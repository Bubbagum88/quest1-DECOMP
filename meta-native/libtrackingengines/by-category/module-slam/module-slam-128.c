// module-slam part 128 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00cc1f7c  FUN_00cc1f7c  [none]
//   00cc2404  FUN_00cc2404  [none]
//   00cc2c50  FUN_00cc2c50  [none]
//   00cc2d7c  FUN_00cc2d7c  [none]
//   00cc2ffc  FUN_00cc2ffc  [none]
//   00cc3324  FUN_00cc3324  [none]
//   00cc3a7c  FUN_00cc3a7c  [none]
//   00cc3ba8  FUN_00cc3ba8  [none]
//   00cc3d00  FUN_00cc3d00  [none]
//   00cc3e1c  FUN_00cc3e1c  [none]
//   00cc3e4c  FUN_00cc3e4c  [none]
//   00cc3e68  FUN_00cc3e68  [none]
//   00cc3ecc  FUN_00cc3ecc  [none]
//   00cc3f14  FUN_00cc3f14  [none]
//   00cc3f20  FUN_00cc3f20  [none]
//   00cc3f50  FUN_00cc3f50  [none]
//   00cc3f6c  FUN_00cc3f6c  [none]
//   00cc3fb4  FUN_00cc3fb4  [none]
//   00cc3fc0  FUN_00cc3fc0  [none]
//   00cc3ff4  FUN_00cc3ff4  [none]
//   00cc4014  FUN_00cc4014  [none]
//   00cc405c  FUN_00cc405c  [none]
//   00cc4068  FUN_00cc4068  [none]
//   00cc409c  FUN_00cc409c  [none]
//   00cc40bc  FUN_00cc40bc  [none]
//   00cc4104  FUN_00cc4104  [none]
//   00cc4110  FUN_00cc4110  [none]
//   00cc41cc  FUN_00cc41cc  [none]
//   00cc4500  FUN_00cc4500  [none]
//   00cc4984  FUN_00cc4984  [none]
//   00cc4998  FUN_00cc4998  [none]
//   00cc49b0  FUN_00cc49b0  [none]
//   00cc4a60  FUN_00cc4a60  [none]
//   00cc4c1c  FUN_00cc4c1c  [none]
//   00cc4ccc  FUN_00cc4ccc  [none]
//   00cc4e04  FUN_00cc4e04  [none]
//   00cc5038  FUN_00cc5038  [none]
//   00cc5214  FUN_00cc5214  [none]
//   00ce344c  FUN_00ce344c  [none]
//   00ce34bc  FUN_00ce34bc  [none]
//   00ce34f4  FUN_00ce34f4  [none]
//   00ce3538  FUN_00ce3538  [none]
//   00ce3540  FUN_00ce3540  [none]
//   00ce3840  FUN_00ce3840  [none]
//   00ce3848  FUN_00ce3848  [none]
//   00ce391c  FUN_00ce391c  [none]
//   00ce394c  FUN_00ce394c  [none]
//   00ce3954  FUN_00ce3954  [none]
//   00ce3a88  FUN_00ce3a88  [none]
//   00ce3aa4  FUN_00ce3aa4  [none]
//   00ce3bec  FUN_00ce3bec  [none]
//   00ce3d1c  FUN_00ce3d1c  [none]
//   00ce403c  FUN_00ce403c  [none]
//   00ce4358  FUN_00ce4358  [none]
//   00ce43f0  FUN_00ce43f0  [none]
//   00ce4478  FUN_00ce4478  [none]
//   00ce4488  FUN_00ce4488  [none]
//   00ce4498  FUN_00ce4498  [none]
//   00ce44a0  FUN_00ce44a0  [none]
//   00ce4710  FUN_00ce4710  [none]
//   00ce475c  FUN_00ce475c  [none]
//   00ce486c  FUN_00ce486c  [none]
//   00ce4f38  FUN_00ce4f38  [none]
//   00ce5124  FUN_00ce5124  [none]
//   00ce5280  FUN_00ce5280  [none]
//   00ce5ca8  FUN_00ce5ca8  [none]
//   00ce5d38  FUN_00ce5d38  [none]
//   00ce5fd0  FUN_00ce5fd0  [none]
//   00ce6008  FUN_00ce6008  [none]
//   00ce6218  FUN_00ce6218  [none]
//   00ce6490  FUN_00ce6490  [none]
//   00ce69b8  FUN_00ce69b8  [none]
//   00ce6b18  FUN_00ce6b18  [none]
//   00ce6be8  FUN_00ce6be8  [none]
//   00ce6d00  FUN_00ce6d00  [none]
//   00ce6da0  FUN_00ce6da0  [none]
//   00ce6edc  FUN_00ce6edc  [none]
//   00ce70a0  FUN_00ce70a0  [none]
//   00ce7164  FUN_00ce7164  [none]
//   00ce7464  FUN_00ce7464  [none]
//   00ce7528  FUN_00ce7528  [none]
//   00ce75f8  FUN_00ce75f8  [none]
//   00ce7a5c  FUN_00ce7a5c  [none]
//   00ce7ae8  FUN_00ce7ae8  [none]
//   00ce7c1c  FUN_00ce7c1c  [none]
//   00ce7d5c  FUN_00ce7d5c  [none]
//   00ce811c  FUN_00ce811c  [none]
//   00ce8150  FUN_00ce8150  [none]
//   00ce81f0  FUN_00ce81f0  [none]
//   00ce826c  FUN_00ce826c  [none]

// ==== 00cc1f7c  FUN_00cc1f7c  size=980

void FUN_00cc1f7c(long *param_1,int *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_1b0;
  uint local_1a8;
  undefined4 uStack_1a4;
  long local_1a0;
  uint local_198;
  undefined4 uStack_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar3 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,param_3);
  uVar8 = *(undefined8 *)(param_1[0x6c] + (long)iVar3 * 0xc0 + 0xa8);
  uVar4 = FUN_016deb68(param_1[0xc]);
  plVar5 = (long *)param_1[0x12];
  lVar7 = param_1[0xc];
  if (plVar5 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar5) {
    local_120[0] = &local_140;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar5 + 0x10))(plVar5);
  }
  FUN_007da144(local_f0,uVar4,lVar7,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar6 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00cc206c:
    (*pcVar6)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar6 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00cc206c;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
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
                    /* try { // try from 00cc20a8 to 00cc20d3 has its CatchHandler @ 00cc2354 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar4 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00cc20fc to 00cc2127 has its CatchHandler @ 00cc2350 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar4,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar6 = *(code **)(*local_80 + 0x20);
LAB_00cc2164:
    (*pcVar6)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar6 = *(code **)(*local_80 + 0x28);
    goto LAB_00cc2164;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00cc21c8 to 00cc21d3 has its CatchHandler @ 00cc2360 */
      iVar3 = (**(code **)(*param_1 + 0x30))(param_1,local_a0);
      lVar7 = param_1[0x14] + (long)iVar3 * 0xd0;
      uVar1 = *(uint *)(lVar7 + 0x80);
      uVar4 = *(undefined4 *)(lVar7 + 0x84);
                    /* try { // try from 00cc21f0 to 00cc21fb has its CatchHandler @ 00cc2364 */
      local_198 = uVar1;
      uStack_194 = uVar4;
      iVar3 = (**(code **)(param_1[0x3c] + 0x38))(param_1 + 0x3c,&local_198);
      if ((*(int *)(param_1[0x52] + (long)iVar3 * 0x150 + 0x70) == *param_2) &&
         (*(int *)(param_1[0x52] + (long)iVar3 * 0x150 + 0x74) == param_2[1])) {
        local_1a0 = local_a0[0];
                    /* try { // try from 00cc2240 to 00cc2257 has its CatchHandler @ 00cc2358 */
        local_1b0 = uVar8;
        local_1a8 = uVar1;
        uStack_1a4 = uVar4;
        FUN_00cc197c(param_1,&local_1a0,&local_1a8,&local_1b0,0);
      }
                    /* try { // try from 00cc2260 to 00cc229b has its CatchHandler @ 00cc2368 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_198 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cc2348 to 00cc234b has its CatchHandler @ 00cc235c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_198);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar6 = *(code **)(*local_150 + 0x20);
LAB_00cc22b4:
    (*pcVar6)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar6 = *(code **)(*local_150 + 0x28);
    goto LAB_00cc22b4;
  }
  if (local_120 == local_100) {
    pcVar6 = *(code **)(*local_100 + 8);
LAB_00cc22e4:
    (*pcVar6)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar6 = *(code **)(*local_100 + 10);
    goto LAB_00cc22e4;
  }
  if (alStack_d0 == local_b0) {
    pcVar6 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00cc2318;
    pcVar6 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar6)();
LAB_00cc2318:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc2404  FUN_00cc2404  size=1828

void FUN_00cc2404(ulong *param_1,long *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong *__ptr;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  code *pcVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong *puVar14;
  char cVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  ulong unaff_d8;
  float fVar24;
  ulong local_1f0;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  uint local_1c0 [2];
  ulong *local_1b8;
  ulong *local_1b0;
  ulong *local_1a8;
  undefined8 local_1a0 [4];
  long alStack_180 [4];
  long *local_160;
  undefined8 local_150;
  undefined4 local_148;
  long local_140;
  long *local_130 [4];
  long **local_110;
  char local_100;
  undefined7 uStack_ff;
  undefined4 local_f8;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  long local_e0;
  float local_d8;
  long *local_c0;
  ulong local_b0 [4];
  ulong *local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  local_1b8 = (ulong *)0x0;
  local_1b0 = (ulong *)0x0;
  local_1a8 = (ulong *)0x0;
                    /* try { // try from 00cc2448 to 00cc249b has its CatchHandler @ 00cc2b54 */
  uVar5 = FUN_016deb68(param_2[0xc]);
  plVar7 = (long *)param_2[0x12];
  lVar13 = param_2[0xc];
  if (plVar7 == (long *)0x0) {
    local_130[0] = (long *)0x0;
  }
  else if (param_2 + 0xe == plVar7) {
    local_130[0] = &local_150;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_150);
  }
  else {
    local_130[0] = (long *)(**(code **)(*plVar7 + 0x10))();
  }
  FUN_007da144(&local_100,uVar5,lVar13,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar8 = *(code **)(*local_130[0] + 0x20);
LAB_00cc24d8:
    (*pcVar8)();
  }
  else if (local_130[0] != (long *)0x0) {
    pcVar8 = *(code **)(*local_130[0] + 0x28);
    goto LAB_00cc24d8;
  }
  local_140 = CONCAT44(fStack_ec,local_f0);
  local_150._0_4_ = (uint)CONCAT71(uStack_ff,local_100);
  local_150._4_4_ = (undefined4)((uint7)uStack_ff >> 0x18);
  local_148 = local_f8;
  if (local_c0 == (long *)0x0) {
    local_110 = (long **)0x0;
  }
  else if (&local_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)(*local_c0 + 0x18))();
  }
  else {
                    /* try { // try from 00cc2514 to 00cc253f has its CatchHandler @ 00cc2b30 */
    local_110 = (long **)(**(code **)(*local_c0 + 0x10))();
  }
  lVar13 = CONCAT44(fStack_ec,local_f0);
  uVar5 = *(undefined4 *)(lVar13 + 0x34);
  if (local_c0 == (long *)0x0) {
    local_90 = (ulong *)0x0;
  }
  else if (&local_e0 == local_c0) {
    local_90 = local_b0;
    (**(code **)(*local_c0 + 0x18))(local_c0,local_b0);
  }
  else {
                    /* try { // try from 00cc2568 to 00cc2593 has its CatchHandler @ 00cc2b2c */
    local_90 = (ulong *)(**(code **)(*local_c0 + 0x10))();
  }
  local_1f0 = FUN_007da144(local_1a0,uVar5,lVar13,local_b0);
  if (local_b0 == local_90) {
    pcVar8 = *(code **)(*local_90 + 0x20);
LAB_00cc25d0:
    local_1f0 = (*pcVar8)();
  }
  else if (local_90 != (ulong *)0x0) {
    pcVar8 = *(code **)(*local_90 + 0x28);
    goto LAB_00cc25d0;
  }
  if ((uint)local_150 == (uint)local_1a0[0]) {
    bVar3 = false;
    bVar4 = false;
  }
  else {
    bVar4 = false;
    bVar3 = false;
    plVar7 = param_2 + 0x3c;
    do {
      local_b0[0] = CONCAT44(local_148,local_150._4_4_);
                    /* try { // try from 00cc2654 to 00cc265f has its CatchHandler @ 00cc2b84 */
      iVar6 = (**(code **)(*param_2 + 0x30))(param_2,local_b0);
      if (*(char *)(param_2[0x14] + (long)iVar6 * 0xd0 + 0xc2) == '\0') {
                    /* try { // try from 00cc26d0 to 00cc26db has its CatchHandler @ 00cc2b78 */
        iVar6 = (**(code **)(*param_2 + 0x30))(param_2,local_b0);
        local_1d0 = *(undefined8 *)(param_2[0x14] + (long)iVar6 * 0xd0 + 0x80);
                    /* try { // try from 00cc26f8 to 00cc2703 has its CatchHandler @ 00cc2b70 */
        iVar6 = (**(code **)(param_2[0x3c] + 0x38))(plVar7,&local_1d0);
        local_1c8 = *(undefined8 *)(param_2[0x52] + (long)iVar6 * 0x150 + 0x70);
        local_1e0 = *param_3;
                    /* try { // try from 00cc2728 to 00cc275b has its CatchHandler @ 00cc2b80 */
        iVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,&local_1e0);
        local_1d8 = *(undefined8 *)(param_2[0x52] + (long)iVar6 * 0x150 + 0x70);
        FUN_00cba9e4(local_1c0,param_2,&local_1c8,&local_1d8);
                    /* try { // try from 00cc2764 to 00cc276f has its CatchHandler @ 00cc2b74 */
        iVar6 = (**(code **)(*param_2 + 0x30))(param_2,local_b0);
        puVar14 = local_1b0;
        puVar12 = local_1b8;
        cVar15 = *(char *)(param_2[0x14] + (long)iVar6 * 0xd0 + 0xc1);
        if (local_1c0[0] == 0xffffffff) {
          if (cVar15 == '\0') {
            cVar15 = -!bVar4;
            if (!bVar4) {
              bVar4 = true;
            }
            local_1f0 = local_1f0 ^
                        (local_1f0 ^ local_b0[0]) &
                        CONCAT17(cVar15,CONCAT16(cVar15,CONCAT15(cVar15,CONCAT14(cVar15,CONCAT13(
                                                  cVar15,CONCAT12(cVar15,CONCAT11(cVar15,cVar15)))))
                                                ));
          }
          else {
            cVar15 = -!bVar3;
            unaff_d8 = unaff_d8 ^
                       (unaff_d8 ^ local_b0[0]) &
                       CONCAT17(cVar15,CONCAT16(cVar15,CONCAT15(cVar15,CONCAT14(cVar15,CONCAT13(
                                                  cVar15,CONCAT12(cVar15,CONCAT11(cVar15,cVar15)))))
                                               ));
            if (!bVar3) {
              bVar3 = true;
            }
          }
        }
        else if (cVar15 == '\0') {
          if (local_1b0 == local_1a8) {
            uVar11 = (long)local_1b0 - (long)local_1b8 >> 3;
            uVar1 = uVar11 + 1;
            if (uVar1 >> 0x3d != 0) goto LAB_00cc2b10;
            uVar9 = (long)local_1b0 - (long)local_1b8 >> 2;
            if (uVar1 <= uVar9) {
              uVar1 = uVar9;
            }
            if (0xffffffffffffffe < uVar11) {
              uVar1 = 0x1fffffffffffffff;
            }
            if (uVar1 == 0) {
              lVar13 = 0;
            }
            else {
              if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00cc2850 to 00cc2853 has its CatchHandler @ 00cc2b28 */
              lVar13 = FUN_0068b3fc(uVar1 << 3);
            }
            puVar10 = (ulong *)(lVar13 + uVar11 * 8);
            local_1b0 = puVar10 + 1;
            *puVar10 = local_b0[0];
            __ptr = puVar14;
            while (puVar14 != puVar12) {
              puVar14 = puVar14 + -1;
              puVar10 = puVar10 + -1;
              *puVar10 = *puVar14;
              *puVar14 = 0xffffffffffffffff;
              __ptr = local_1b8;
            }
            local_1a8 = (ulong *)(lVar13 + uVar1 * 8);
            local_1b8 = puVar10;
            if (__ptr != (ulong *)0x0) {
              free(__ptr);
            }
          }
          else {
            *local_1b0 = local_b0[0];
            local_1b0 = local_1b0 + 1;
          }
        }
      }
                    /* try { // try from 00cc267c to 00cc26b7 has its CatchHandler @ 00cc2b88 */
      local_150._0_4_ = FUN_016debec(local_140,(uint)local_150);
      if ((uint)local_150 < *(uint *)(local_140 + 0x34)) {
        local_1c0[0] = (uint)local_150;
        if (local_110 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cc2ae4 to 00cc2ae7 has its CatchHandler @ 00cc2b7c */
          FUN_0069f780();
        }
        (*(code *)(*local_110)[6])(local_b0,local_110,local_1c0);
        local_150._4_4_ = (undefined4)local_b0[0];
        local_148 = (undefined4)(local_b0[0] >> 0x20);
      }
    } while ((uint)local_150 != (uint)local_1a0[0]);
  }
  if (alStack_180 == local_160) {
    pcVar8 = *(code **)(*local_160 + 0x20);
LAB_00cc28cc:
    (*pcVar8)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar8 = *(code **)(*local_160 + 0x28);
    goto LAB_00cc28cc;
  }
  if (local_130 == local_110) {
    pcVar8 = (code *)(*local_110)[4];
LAB_00cc28fc:
    (*pcVar8)();
  }
  else if (local_110 != (long **)0x0) {
    pcVar8 = (code *)(*local_110)[5];
    goto LAB_00cc28fc;
  }
  if (&local_e0 == local_c0) {
    pcVar8 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_00cc2930;
    pcVar8 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar8)();
LAB_00cc2930:
  puVar14 = local_1b0;
  if ((!bVar4) && (local_1f0 = unaff_d8, !bVar3)) {
    if (local_1b8 == local_1b0) {
      local_1f0 = 0xffffffffffffffff;
    }
    else {
      fVar23 = 0.0;
      local_1f0 = 0xffffffffffffffff;
      puVar12 = local_1b8;
      do {
                    /* try { // try from 00cc29c8 to 00cc29d3 has its CatchHandler @ 00cc2b58 */
        iVar6 = (**(code **)(*param_2 + 0x30))(param_2,puVar12);
        local_1a0[0] = *(undefined8 *)(param_2[0x14] + (long)iVar6 * 0xd0 + 0x80);
        local_150._0_4_ = (uint)*param_3;
        local_150._4_4_ = (undefined4)((ulong)*param_3 >> 0x20);
                    /* try { // try from 00cc29f0 to 00cc2a03 has its CatchHandler @ 00cc2b5c */
        FUN_00cbb388(&local_100,param_2,&local_150,local_1a0);
        if (local_100 == '\0') {
                    /* try { // try from 00cc2ae8 to 00cc2af7 has its CatchHandler @ 00cc2b50 */
          FUN_0191138c(&local_150,
                       "Attempted to access the value of an uninitialized optional object.");
          local_150 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00cc2b08 to 00cc2b0f has its CatchHandler @ 00cc2b38 */
          FUN_006be334(&local_150);
LAB_00cc2b10:
                    /* try { // try from 00cc2b10 to 00cc2b23 has its CatchHandler @ 00cc2b34 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1b8);
        }
                    /* try { // try from 00cc2a14 to 00cc2a1f has its CatchHandler @ 00cc2b60 */
        iVar6 = (**(code **)(*param_2 + 0x30))(param_2,puVar12);
        lVar13 = param_2[0x14] + (long)iVar6 * 0xd0;
        uVar19 = *(undefined8 *)(lVar13 + 0x70);
        fVar18 = *(float *)(lVar13 + 0x78);
        fVar17 = (float)((ulong)uVar19 >> 0x20);
        fVar16 = (float)uVar19;
        fVar24 = local_f0 * fVar17 - fStack_ec * fVar16;
        dVar21 = (double)CONCAT44(fStack_e8 * fVar16,fStack_ec * fVar18) -
                 (double)CONCAT44(local_f0 * fVar18,fStack_e8 * fVar17);
        fVar24 = fVar24 + fVar24;
        fVar20 = SUB84(dVar21,0);
        fVar22 = (float)((ulong)dVar21 >> 0x20);
        fVar20 = fVar20 + fVar20;
        fVar22 = fVar22 + fVar22;
        dVar21 = (double)CONCAT44(fStack_e8 * fVar20,fStack_ec * fVar24) -
                 (double)CONCAT44(local_f0 * fVar24,fStack_e8 * fVar22);
        fVar16 = (float)local_e0 + fVar16 + fVar20 * local_e4 + SUB84(dVar21,0);
        fVar17 = (float)((ulong)local_e0 >> 0x20) +
                 fVar17 + fVar22 * local_e4 + (float)((ulong)dVar21 >> 0x20);
        fVar18 = local_d8 + (local_f0 * fVar22 - fStack_ec * fVar20) + local_e4 + fVar24 * fVar18;
        fVar18 = SQRT(fVar16 * fVar16 + fVar18 + fVar18 * fVar17 * fVar17);
        if (fVar23 < fVar18) {
          local_1f0 = *puVar12;
          fVar23 = fVar18;
        }
        puVar12 = puVar12 + 1;
      } while (puVar14 != puVar12);
    }
  }
  *param_1 = local_1f0;
  if (local_1b8 != (ulong *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc2c50  FUN_00cc2c50  size=244

void FUN_00cc2c50(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  long lVar1;
  code *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  double local_80;
  double dStack_78;
  double local_70;
  int local_68;
  undefined **local_60;
  code *pcStack_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_98 = *param_3;
  uStack_94 = param_3[1];
  local_60 = &PTR_FUN_019470b0;
  pcStack_58 = FUN_00cc2d7c;
  puStack_48 = &local_90;
  local_50 = 0;
  dStack_78 = 0.0;
  local_70 = 0.0;
  local_80 = 0.0;
  local_68 = 0;
                    /* try { // try from 00cc2cac to 00cc2cb7 has its CatchHandler @ 00cc2d44 */
  local_90 = param_2;
  local_88 = local_98;
  uStack_84 = uStack_94;
  local_40 = &local_60;
  FUN_00cbfcf4(param_2,&local_98,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00cc2ce0;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_00cc2ce0:
  dVar3 = local_70;
  dVar4 = dStack_78;
  dVar5 = local_80;
  if (0 < local_68) {
    dVar5 = (double)local_68;
    dVar3 = local_70 / dVar5;
    dVar4 = dStack_78 / dVar5;
    dVar5 = local_80 / dVar5;
  }
  *param_1 = CONCAT44((float)dVar4,(float)dVar5);
  *(float *)(param_1 + 1) = (float)dVar3;
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cc2d7c  FUN_00cc2d7c  size=640

void FUN_00cc2d7c(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  double dVar24;
  float fVar25;
  int local_a8;
  int iStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar10 = *param_1;
  iVar8 = (**(code **)(*(long *)(lVar10 + 0x2b0) + 0x38))(lVar10 + 0x2b0);
  FUN_00cba274(&local_a0,*param_1,param_2,param_1 + 1);
  puVar7 = PTR_DAT_0199a7d8;
  lVar9 = *param_1;
  piVar11 = (int *)(*(long *)(lVar10 + 0x360) + (long)iVar8 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199a7f0), iVar8 != 0)) {
    *(undefined8 *)puVar7 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  while( true ) {
    if ((*piVar11 == *(int *)puVar7) && (piVar11[1] == *(int *)(puVar7 + 4))) break;
    lVar10 = *param_1;
    local_a8 = *piVar11;
    iStack_a4 = piVar11[1];
    iVar8 = (**(code **)(*(long *)(lVar10 + 0x1e0) + 0x38))(lVar10 + 0x1e0,&local_a8);
    lVar12 = *param_1;
    lVar10 = *(long *)(lVar10 + 0x290) + (long)iVar8 * 0x150;
    fVar13 = *(float *)(lVar10 + 0x50);
    fVar14 = *(float *)(lVar10 + 0x54);
    fVar18 = *(float *)(lVar10 + 0x58);
    fVar16 = *(float *)(lVar10 + 0x5c);
    fVar21 = ((fStack_94 * fVar16 - local_a0 * fVar13) - fVar14 * fStack_9c) - fVar18 * local_98;
    fVar15 = (fStack_9c + fVar18 * (fVar16 + local_a0 * fStack_94 * fVar13)) - local_98 * fVar14;
    fVar19 = (fVar13 + local_98 * (fVar16 + fStack_9c * fStack_94 * fVar14)) - fVar18 * local_a0;
    fVar13 = (local_a0 + fVar14 * (fVar16 + local_98 * fStack_94 * fVar18)) - fStack_9c * fVar13;
    fVar14 = fVar15 * fVar15;
    fVar16 = fVar19 * fVar19;
    auVar17._4_4_ = fVar16;
    auVar17._0_4_ = fVar14;
    auVar17._8_4_ = fVar13 * fVar13;
    auVar17._12_4_ = fVar21 * fVar21;
    auVar22._4_4_ = fVar16;
    auVar22._0_4_ = fVar14;
    auVar22._8_4_ = fVar13 * fVar13;
    auVar22._12_4_ = fVar21 * fVar21;
    auVar17 = NEON_ext(auVar17,auVar22,8,1);
    fVar14 = SQRT(fVar14 + fVar16 + auVar17._0_4_ + auVar17._4_4_);
    fVar15 = fVar15 / fVar14;
    fVar19 = fVar19 / fVar14;
    fVar21 = fVar21 / fVar14;
    uVar2 = CONCAT44(fVar21,fVar13 / fVar14);
    uVar20 = CONCAT44(fVar19,fVar15);
    iVar8 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x38))(lVar12 + 0x1e0,&local_a8);
    auVar6._8_8_ = uVar2;
    auVar6._0_8_ = uVar20;
    auVar5._8_8_ = uVar2;
    auVar5._0_8_ = uVar20;
    auVar4._8_8_ = uVar2;
    auVar4._0_8_ = uVar20;
    auVar3._8_8_ = uVar2;
    auVar3._0_8_ = uVar20;
    lVar10 = *(long *)(lVar12 + 0x290) + (long)iVar8 * 0x150;
    fVar14 = *(float *)(lVar10 + 0xe0);
    uVar20 = *(undefined8 *)(lVar10 + 0xd8);
    auVar22 = NEON_ext(auVar3,auVar4,8,1);
    auVar17 = NEON_ext(auVar5,auVar6,4,1);
    fVar13 = (float)uVar20;
    fVar16 = (float)((ulong)uVar20 >> 0x20);
    dVar24 = (double)CONCAT44(fVar13 * auVar17._4_4_,fVar14 * auVar17._0_4_) -
             (double)CONCAT44(fVar14 * fVar15,auVar22._0_4_ * fVar16);
    fVar18 = fVar16 * fVar15 - fVar19 * fVar13;
    fVar23 = SUB84(dVar24,0);
    fVar25 = (float)((ulong)dVar24 >> 0x20);
    fVar23 = fVar23 + fVar23;
    fVar25 = fVar25 + fVar25;
    fVar18 = fVar18 + fVar18;
    dVar24 = (double)CONCAT44(auVar17._4_4_ * fVar23,auVar17._0_4_ * fVar18) -
             (double)CONCAT44(fVar15 * fVar18,auVar22._0_4_ * fVar25);
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    param_1[4] = (long)((double)param_1[4] +
                       (double)((fVar15 * fVar25 - fVar19 * fVar23) + fVar14 + fVar18 * fVar21));
    param_1[3] = (long)((double)param_1[3] +
                       (double)(fVar16 + fVar25 * fVar21 + (float)((ulong)dVar24 >> 0x20)));
    param_1[2] = (long)((double)param_1[2] + (double)(fVar13 + fVar23 * fVar21 + SUB84(dVar24,0)));
    piVar11 = (int *)(*(long *)(lVar9 + 0x238) + (long)*piVar11 * 8);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cc2ffc  FUN_00cc2ffc  size=808

undefined8 FUN_00cc2ffc(long param_1,undefined4 param_2,int *param_3,ulong param_4,byte *param_5)

{
  long *plVar1;
  byte bVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  int *piVar9;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 local_a8;
  int local_a0 [2];
  undefined8 local_98;
  uint local_90 [2];
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  
  plVar1 = (long *)(param_1 + 0x680);
  local_88[0] = param_2;
  uVar6 = (**(code **)(*(long *)(param_1 + 0x680) + 0x38))(plVar1,local_88);
  local_90[0] = *(uint *)(*(long *)(param_1 + 0x6d8) +
                         (-(uVar6 >> 0x1f & 1) & 0xfffffff800000000 | (uVar6 & 0xffffffff) << 3)) &
                0x7fffffff;
  uVar6 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0,local_90);
  uVar4 = (uint)uVar6;
  if (((((int)uVar4 < 0) || (*(uint *)(param_1 + 0x62c) <= uVar4)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) == 0
      )) || (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)local_90[0] & 0x1fffff) * 4) !=
             (local_90[0] >> 0x15 & 0x3ff))) {
    pcVar7 = "invalid ptHandle";
LAB_00cc3174:
    FUN_01912490(param_5,pcVar7);
  }
  else {
    local_98 = 0;
    iVar5 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0,local_90);
    puVar3 = PTR_DAT_0199ada8;
    piVar9 = (int *)(*(long *)(param_1 + 0x668) + (long)iVar5 * 0xb0 + 0x90);
    if (((*PTR_DAT_0199adb0 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199adb0), iVar5 != 0)) {
      *(undefined4 *)puVar3 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199adb0);
    }
    iVar5 = *piVar9;
    if (iVar5 == *(int *)puVar3) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      do {
        local_b8 = iVar5;
        local_a0[0] = iVar5;
        FUN_00cb8590(&local_80,param_1,local_a0);
        if ((*param_3 == (int)local_80) && (param_3[1] == local_80._4_4_)) {
          iVar5 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))
                            ((long *)(param_1 + 0x6f0),&local_b8);
          lVar8 = (long)*(char *)(*(long *)(param_1 + 0x790) + (long)iVar5 * 0x40 + 0x3c);
          if (*(char *)((long)local_90 + lVar8 + -8) != '\0') {
            pcVar7 = "duplicate residuals from the same key image to the observed point";
            goto LAB_00cc3174;
          }
          uVar4 = uVar4 + 1;
          *(undefined1 *)((long)local_90 + lVar8 + -8) = 1;
        }
        piVar9 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar9 * 4);
        iVar5 = *piVar9;
      } while (iVar5 != *(int *)puVar3);
    }
    if ((param_4 & 1) == 0) {
      return 1;
    }
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,local_88);
    bVar2 = *(byte *)(*(long *)(param_1 + 0x6d8) + (long)iVar5 * 8 + 4);
    if (uVar4 == bVar2) {
      if (bVar2 == 0) {
        pcVar7 = "observedCount = 0";
        goto LAB_00cc3174;
      }
      plVar1 = (long *)(param_1 + 0x1e0);
      iVar5 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(plVar1,param_3);
      if (*(int *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + (long)(int)uVar4 * 4 + 0x7c)
          != -1) {
        return 1;
      }
      iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,param_3);
      local_80 = (ulong)(uint)bVar2;
      local_70 = (ulong)*(uint *)(*(long *)(param_1 + 0x290) + (long)iVar5 * 0x150 + 0xa0);
      uStack_78 = 0;
      uStack_68 = 0;
      FUN_018808a0(&local_b8,"observedCount = {}, validKeyImageCount = {}",0x2b,0x11,&local_80);
      bVar2 = *param_5;
    }
    else {
      local_80 = (ulong)(uint)bVar2;
      local_70 = (ulong)uVar4;
      uStack_78 = 0;
      uStack_68 = 0;
      FUN_018808a0(&local_b8,"observedCount {} != keyImageCount {}",0x24,0x11,&local_80);
      bVar2 = *param_5;
    }
    if ((bVar2 & 1) != 0) {
      free(*(void **)(param_5 + 0x10));
    }
    *(undefined8 *)(param_5 + 0x10) = local_a8;
    *(undefined8 *)(param_5 + 8) = uStack_b0;
    *(ulong *)param_5 = CONCAT44(uStack_b4,local_b8);
  }
  return 0;
}


// ==== 00cc3324  FUN_00cc3324  size=1608

void FUN_00cc3324(int *param_1,long param_2,ulong *param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  code *pcVar16;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  uint *puVar20;
  int iVar21;
  ulong uVar22;
  undefined8 uVar23;
  int iVar24;
  int iVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined8 uVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  byte local_1f0 [8];
  ulong local_1e8;
  void *local_1e0;
  ulong local_1d8;
  ulong local_1d0;
  void *local_1c8;
  int local_1c0;
  int iStack_1bc;
  ulong local_1b8 [2];
  void *local_1a8;
  uint local_1a0 [8];
  long alStack_180 [4];
  long *local_160;
  uint local_150;
  int iStack_14c;
  int local_148;
  long local_140;
  uint *local_130 [4];
  uint **local_110;
  undefined1 local_100 [8];
  int local_f8;
  long local_f0;
  long alStack_e0 [4];
  long *local_c0;
  char local_b0;
  undefined7 uStack_af;
  undefined8 local_90;
  float local_88;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  puVar11 = *(uint **)(param_2 + 0x890);
  puVar17 = *(uint **)(param_2 + 0x898);
  if (puVar11 == puVar17) {
    iVar10 = 0;
  }
  else {
    lVar14 = *(long *)(param_2 + 0x8a8);
    iVar24 = *(int *)(param_2 + 0x8c0);
    uVar19 = (ulong)((long)puVar17 + (-4 - (long)puVar11)) >> 2;
    uVar18 = *(long *)(param_2 + 0x8b0) - lVar14 >> 3;
    iVar10 = 0;
    if (uVar19 == 0) goto LAB_00cc342c;
    uVar19 = uVar19 + 1;
    uVar22 = uVar19 & 0x7ffffffffffffffe;
    iVar21 = 0;
    puVar20 = puVar11 + uVar22;
    puVar11 = puVar11 + 1;
    uVar12 = uVar22;
    do {
      puVar1 = puVar11 + -1;
      uVar2 = *puVar11;
      puVar11 = puVar11 + 2;
      iVar25 = iVar24;
      if (uVar18 != *puVar1 + 1) {
        iVar25 = 0;
      }
      uVar13 = ~*(ulong *)(lVar14 + (ulong)*puVar1 * 8);
      uVar23 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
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
      uVar13 = ~*(ulong *)(lVar14 + (ulong)uVar2 * 8);
      uVar26 = NEON_uaddlv(uVar23,1);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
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
      uVar27 = NEON_uaddlv(uVar28,1);
      iVar9 = iVar24;
      if (uVar18 != uVar2 + 1) {
        iVar9 = 0;
      }
      uVar12 = uVar12 - 2;
      iVar10 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar26) - iVar25) + iVar10;
      iVar21 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar27) - iVar9) + iVar21;
    } while (uVar12 != 0);
    bVar7 = uVar19 == uVar22;
    while (iVar10 = iVar21 + iVar10, puVar11 = puVar20, !bVar7) {
LAB_00cc342c:
      puVar20 = puVar11 + 1;
      iVar21 = iVar24;
      if (uVar18 != *puVar11 + 1) {
        iVar21 = 0;
      }
      uVar19 = ~*(ulong *)(lVar14 + (ulong)*puVar11 * 8);
      uVar23 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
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
      uVar26 = NEON_uaddlv(uVar23,1);
      iVar21 = (int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar26) - iVar21;
      bVar7 = puVar17 == puVar20;
    }
  }
  if (*(int *)(param_2 + 0x8c4) != iVar10) {
    uVar8 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
    plVar15 = *(long **)(param_2 + 0x280);
    uVar23 = *(undefined8 *)(param_2 + 0x250);
    if (plVar15 == (long *)0x0) {
      local_130[0] = (uint *)0x0;
    }
    else if ((long *)(param_2 + 0x260) == plVar15) {
      local_130[0] = &local_150;
      (**(code **)(*plVar15 + 0x18))(plVar15,&local_150);
    }
    else {
      local_130[0] = (uint *)(**(code **)(*plVar15 + 0x10))(plVar15);
    }
    FUN_007291b0(local_100,uVar8,uVar23,&local_150);
    if (&local_150 == local_130[0]) {
      pcVar16 = *(code **)(*(long *)local_130[0] + 0x20);
LAB_00cc3508:
      (*pcVar16)();
    }
    else if (local_130[0] != (uint *)0x0) {
      pcVar16 = *(code **)(*(long *)local_130[0] + 0x28);
      goto LAB_00cc3508;
    }
    local_150 = local_100._0_4_;
    iStack_14c = local_100._4_4_;
    local_148 = local_f8;
    local_140 = local_f0;
    if (local_c0 == (long *)0x0) {
      local_110 = (uint **)0x0;
    }
    else if (alStack_e0 == local_c0) {
      local_110 = local_130;
      (**(code **)(*local_c0 + 0x18))();
    }
    else {
                    /* try { // try from 00cc3544 to 00cc356f has its CatchHandler @ 00cc3970 */
      local_110 = (uint **)(**(code **)(*local_c0 + 0x10))();
    }
    uVar8 = *(undefined4 *)(local_f0 + 0x34);
    if (local_c0 == (long *)0x0) {
      local_90 = (long *)0x0;
    }
    else if (alStack_e0 == local_c0) {
      local_90 = (long *)&local_b0;
      (**(code **)(*local_c0 + 0x18))(local_c0,&local_b0);
    }
    else {
                    /* try { // try from 00cc3598 to 00cc35c3 has its CatchHandler @ 00cc396c */
      local_90 = (long *)(**(code **)(*local_c0 + 0x10))();
    }
    FUN_007291b0(local_1a0,uVar8,local_f0,&local_b0);
    if ((long *)&local_b0 == local_90) {
      pcVar16 = *(code **)(*local_90 + 0x20);
LAB_00cc3600:
      (*pcVar16)();
    }
    else if (local_90 != (long *)0x0) {
      pcVar16 = *(code **)(*local_90 + 0x28);
      goto LAB_00cc3600;
    }
    puVar6 = PTR_PTR_0199e978;
    if (local_150 == local_1a0[0]) {
      iVar21 = -1;
      puVar29 = &DAT_7fefffffffffffff;
      iVar25 = -1;
    }
    else {
      plVar15 = (long *)(param_2 + 0x1e0);
      puVar30 = &DAT_7fefffffffffffff;
      iVar10 = -1;
      iVar24 = -1;
      do {
        local_1c0 = iStack_14c;
        iStack_1bc = local_148;
        puVar29 = puVar30;
        iVar21 = iVar10;
        iVar25 = iVar24;
                    /* try { // try from 00cc36b0 to 00cc36bb has its CatchHandler @ 00cc39dc */
        if ((((int)*param_3 != iStack_14c) || (*(int *)((long)param_3 + 4) != local_148)) &&
           (iVar9 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_1c0),
           0 < *(int *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x10c))) {
          local_1b8[0] = CONCAT44(iStack_1bc,local_1c0);
          local_1d8 = *param_3;
                    /* try { // try from 00cc36e4 to 00cc36f7 has its CatchHandler @ 00cc39d4 */
          FUN_00cbb388(&local_b0,param_2,local_1b8,&local_1d8);
          if (local_b0 == '\0') {
            if ((puVar6[0x10] & 0xe) != 0) {
                    /* try { // try from 00cc379c to 00cc37bb has its CatchHandler @ 00cc39d0 */
              iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_1c0);
              FUN_0071614c(local_1b8,*(long *)(param_2 + 0x290) + (long)iVar10 * 0x150);
                    /* try { // try from 00cc37bc to 00cc37d3 has its CatchHandler @ 00cc3974 */
              FUN_01911fec(&local_1d8,local_1b8,0,8,local_1b8);
              if ((local_1b8[0] & 1) != 0) {
                free(local_1a8);
              }
                    /* try { // try from 00cc37ec to 00cc380b has its CatchHandler @ 00cc39b8 */
              iVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,param_3);
              FUN_0071614c(local_1b8,*(long *)(param_2 + 0x290) + (long)iVar10 * 0x150);
                    /* try { // try from 00cc380c to 00cc3823 has its CatchHandler @ 00cc39a0 */
              FUN_01911fec(local_1f0,local_1b8,0,8,local_1b8);
              if ((local_1b8[0] & 1) != 0) {
                free(local_1a8);
              }
              uVar19 = local_1d8 >> 1 & 0x7f;
              pvVar4 = (void *)((ulong)&local_1d8 | 1);
              if ((local_1d8 & 1) != 0) {
                uVar19 = local_1d0;
                pvVar4 = local_1c8;
              }
              uVar18 = (ulong)(local_1f0[0] >> 1);
              pvVar5 = (void *)((ulong)local_1f0 | 1);
              if ((local_1f0[0] & 1) != 0) {
                uVar18 = local_1e8;
                pvVar5 = local_1e0;
              }
                    /* try { // try from 00cc3864 to 00cc387b has its CatchHandler @ 00cc398c */
              FUN_006df068(puVar6,2,"Relative pose for kr {} and {} is null",0x26,pvVar4,uVar19,
                           pvVar5,uVar18);
              if ((local_1f0[0] & 1) != 0) {
                free(local_1e0);
              }
              if ((local_1d8 & 1) != 0) {
                free(local_1c8);
              }
            }
          }
          else {
            puVar29 = (undefined1 *)
                      (double)SQRT((float)local_90 +
                                   (float)local_90 *
                                   (local_90._4_4_ + local_90._4_4_ * local_88 * local_88));
            iVar21 = local_1c0;
            iVar25 = iStack_1bc;
            if ((double)puVar30 <= (double)puVar29) {
              puVar29 = puVar30;
              iVar21 = iVar10;
              iVar25 = iVar24;
            }
          }
        }
                    /* try { // try from 00cc373c to 00cc3777 has its CatchHandler @ 00cc39e0 */
        local_150 = FUN_016debec(local_140,local_150);
        if (local_150 < *(uint *)(local_140 + 0x34)) {
          local_1b8[0] = CONCAT44(local_1b8[0]._4_4_,local_150);
          if (local_110 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cc3964 to 00cc3967 has its CatchHandler @ 00cc39d8 */
            FUN_0069f780();
          }
          (**(code **)(*local_110 + 0xc))(&local_b0,local_110,local_1b8);
          iStack_14c = (int)CONCAT71(uStack_af,local_b0);
          local_148 = (int)((uint7)uStack_af >> 0x18);
        }
        puVar30 = puVar29;
        iVar10 = iVar21;
        iVar24 = iVar25;
      } while (local_150 != local_1a0[0]);
    }
    if (alStack_180 == local_160) {
      pcVar16 = *(code **)(*local_160 + 0x20);
LAB_00cc38a8:
      (*pcVar16)();
    }
    else if (local_160 != (long *)0x0) {
      pcVar16 = *(code **)(*local_160 + 0x28);
      goto LAB_00cc38a8;
    }
    if (local_130 == local_110) {
      pcVar16 = *(code **)(*local_110 + 8);
LAB_00cc38d8:
      (*pcVar16)();
    }
    else if (local_110 != (uint **)0x0) {
      pcVar16 = *(code **)(*local_110 + 10);
      goto LAB_00cc38d8;
    }
    if (alStack_e0 == local_c0) {
      pcVar16 = *(code **)(*local_c0 + 0x20);
LAB_00cc3908:
      (*pcVar16)();
    }
    else if (local_c0 != (long *)0x0) {
      pcVar16 = *(code **)(*local_c0 + 0x28);
      goto LAB_00cc3908;
    }
    if (iVar21 != -1) {
      *param_1 = iVar21;
      goto LAB_00cc3928;
    }
  }
  iVar25 = -1;
  *param_1 = -1;
  puVar29 = (undefined1 *)0x0;
LAB_00cc3928:
  param_1[1] = iVar25;
  *(undefined1 **)(param_1 + 2) = puVar29;
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc3a7c  FUN_00cc3a7c  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cc3a7c(undefined8 *param_1,undefined8 *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *local_38;
  void *local_30;
  undefined8 local_28;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  if (*param_3 != '\0') {
    uVar2 = *(undefined8 *)(param_3 + 0x10);
    param_1[5] = *(undefined8 *)(param_3 + 0x18);
    param_1[4] = uVar2;
    uVar1 = *(undefined4 *)(param_3 + 0x28);
    uVar2 = *(undefined8 *)(param_3 + 0x20);
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined4 *)(param_1 + 7) = uVar1;
    param_1[6] = uVar2;
  }
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0x11] = 0xffffffffffffffff;
  param_1[0x10] = 0xffffffffffffffff;
  param_1[0x13] = 0xffffffffffffffff;
  param_1[0x12] = 0xffffffffffffffff;
  param_1[0x15] = 0xffffffff00000000;
  uVar3 = _UNK_004137b8;
  uVar2 = _DAT_004137b0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined8 *)((long)param_1 + 100) = uVar3;
  *(undefined8 *)((long)param_1 + 0x5c) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(uint *)((long)param_1 + 0xa4) = *(uint *)((long)param_1 + 0xa4) | 0x7fffffff;
  local_38 = (void *)0x0;
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00cc3b08 to 00cc3b0f has its CatchHandler @ 00cc3b6c */
  FUN_00c3a970(param_1 + 0x17,&local_38);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  param_1[0x1a] = 0xffffffffffffffff;
  uVar3 = _UNK_00411948;
  uVar2 = _DAT_00411940;
  param_1[0x1b] = 0;
  param_1[0x21] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x23] = uVar3;
  param_1[0x22] = uVar2;
  uVar3 = _UNK_00411d58;
  uVar2 = _DAT_00411d50;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x27] = uVar3;
  param_1[0x26] = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


// ==== 00cc3ba8  FUN_00cc3ba8  size=344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cc3ba8(int *param_1,long param_2,undefined8 *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined2 uVar13;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar1 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar6 = 0x40;
    if ((ulong)(uVar1 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar6 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar11 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 8);
    uVar8 = ~uVar11;
    uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    uVar11 = 1L << (uVar8 & 0x3f) | uVar11;
    uVar12 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar13 = NEON_uaddlv(uVar12,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 8) = uVar11;
    if (iVar6 == (int)CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar13)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    lVar7 = *(long *)(param_2 + 0xb0);
    uVar12 = *param_3;
    iVar6 = (int)uVar8 + uVar1 * 0x40;
    puVar3 = (undefined8 *)(lVar7 + (long)iVar6 * 0xc0);
    puVar3[1] = param_3[1];
    *puVar3 = uVar12;
    puVar9 = (undefined1 *)(lVar7 + (long)iVar6 * 0xc0 + 0x10);
    *puVar9 = 0;
    lVar5 = (long)iVar6;
    if (*param_4 != '\0') {
      uVar12 = *(undefined8 *)(param_4 + 0x10);
      lVar10 = lVar7 + lVar5 * 0xc0;
      *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(param_4 + 0x18);
      *(undefined8 *)(lVar10 + 0x20) = uVar12;
      uVar12 = *(undefined8 *)(param_4 + 0x20);
      *(undefined4 *)(lVar10 + 0x38) = *(undefined4 *)(param_4 + 0x28);
      *(undefined8 *)(lVar10 + 0x30) = uVar12;
      *puVar9 = 1;
    }
    lVar7 = lVar7 + lVar5 * 0xc0;
    *(undefined8 *)(lVar7 + 0x40) = 0xffffffff;
    *(undefined8 *)(lVar7 + 0xa4) = 0xffffffff00000000;
    uVar4 = _UNK_004137b8;
    uVar12 = _DAT_004137b0;
    *(undefined8 *)(lVar7 + 0x90) = 0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 0x98) = 0xffffffffffffffff;
    *(undefined4 *)(lVar7 + 0xa0) = 0xffffffff;
    *(undefined8 *)(lVar7 + 0x58) = 0;
    *(undefined8 *)(lVar7 + 0x60) = 0;
    *(undefined8 *)(lVar7 + 0x50) = 0;
    *(undefined4 *)(lVar7 + 0x68) = 0;
    *(undefined8 *)(lVar7 + 0x80) = 0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 0x74) = uVar4;
    *(undefined8 *)(lVar7 + 0x6c) = uVar12;
    *(undefined8 *)(lVar7 + 0xac) = 0xffffffff;
    *(undefined8 *)(*(long *)(param_2 + 0x58) + lVar5 * 8) = 0xffffffffffffffff;
    iVar2 = *(int *)(*(long *)(param_2 + 0x40) + lVar5 * 4);
    *param_1 = iVar6;
    param_1[1] = iVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 00cc3d00  FUN_00cc3d00  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cc3d00(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *local_130;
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
  
  puStack_128 = PTR_FUN_01998938;
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_138 = *param_5;
  local_f0 = &local_e8;
  *param_5 = 0xffffffffffffffff;
  local_130 = &local_138;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00cc3d8c to 00cc3db7 has its CatchHandler @ 00cc3dfc */
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3f,&local_130,0);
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


// ==== 00cc3e1c  FUN_00cc3e1c  size=48

void FUN_00cc3e1c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199e988 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00cc3e4c  FUN_00cc3e4c  size=28

void FUN_00cc3e4c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199e988 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00cc3e68  FUN_00cc3e68  size=100

bool FUN_00cc3e68(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_18;
  
  local_18 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar2 = *(long *)(param_1 + 8);
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x2b0) + 0x38))(lVar2 + 0x2b0,&local_18);
  return *(int *)(*(long *)(lVar2 + 0x360) + (long)iVar1 * 0xc0 + 0x90) ==
         **(int **)(param_1 + 0x10);
}


// ==== 00cc3ecc  FUN_00cc3ecc  size=72

long FUN_00cc3ecc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper19getLnNode_0199e9f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper19getLnNode_0199e9f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00cc3f14  FUN_00cc3f14  size=12

undefined * FUN_00cc3f14(void)

{
  return PTR_PTR_0199ea00;
}


// ==== 00cc3f20  FUN_00cc3f20  size=48

void FUN_00cc3f20(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199e990 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00cc3f50  FUN_00cc3f50  size=28

void FUN_00cc3f50(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199e990 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00cc3f6c  FUN_00cc3f6c  size=72

long FUN_00cc3f6c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper19getLnNode_0199ea08) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper19getLnNode_0199ea08),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00cc3fb4  FUN_00cc3fb4  size=12

undefined * FUN_00cc3fb4(void)

{
  return PTR_PTR_0199ea10;
}


// ==== 00cc3fc0  FUN_00cc3fc0  size=52

void FUN_00cc3fc0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01947000;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00cc3ff4  FUN_00cc3ff4  size=32

void FUN_00cc3ff4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01947000;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 00cc4014  FUN_00cc4014  size=72

long FUN_00cc4014(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "NSt6__ndk16__bindIMZN10perception6mapper25getMeanGravityInStreamingERKNS2_7VegaMapENS1_19VersionedHandleImplINS2_12GraphNodeSoAELb1EEEE7VisitorFvS8_EJPS9_RKNS_12placeholders4__phILi1EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMZN10perception6mapper25getMeanGravityInStreamingERKNS2_7VegaMapENS1_19VersionedHandleImplINS2_12GraphNodeSoAELb1EEEE7VisitorFvS8_EJPS9_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00cc405c  FUN_00cc405c  size=12

undefined * FUN_00cc405c(void)

{
  return &DAT_01947088;
}


// ==== 00cc4068  FUN_00cc4068  size=52

void FUN_00cc4068(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_019470b0;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00cc409c  FUN_00cc409c  size=32

void FUN_00cc409c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_019470b0;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 00cc40bc  FUN_00cc40bc  size=72

long FUN_00cc40bc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "NSt6__ndk16__bindIMZN10perception6mapper24getMeanGravityInRootNodeERKNS2_7VegaMapENS1_19VersionedHandleImplINS2_12GraphNodeSoAELb1EEEE7VisitorFvS8_EJPS9_RKNS_12placeholders4__phILi1EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMZN10perception6mapper24getMeanGravityInRootNodeERKNS2_7VegaMapENS1_19VersionedHandleImplINS2_12GraphNodeSoAELb1EEEE7VisitorFvS8_EJPS9_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00cc4104  FUN_00cc4104  size=12

undefined * FUN_00cc4104(void)

{
  return &DAT_01947138;
}


// ==== 00cc4110  FUN_00cc4110  size=124

void FUN_00cc4110(undefined8 *param_1,long param_2)

{
  byte bVar1;
  
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (param_1 == (undefined8 *)(param_2 + 8)) {
    bVar1 = 1;
  }
  else {
                    /* try { // try from 00cc4140 to 00cc4147 has its CatchHandler @ 00cc4190 */
    FUN_006e18bc(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
    bVar1 = *(byte *)(param_1 + 6) | 1;
  }
  *(byte *)(param_1 + 6) = bVar1;
  if (param_1 + 3 != (undefined8 *)(param_2 + 0x20)) {
                    /* try { // try from 00cc4170 to 00cc4173 has its CatchHandler @ 00cc418c */
    FUN_006e1e38(param_1 + 3,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  }
  *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) | 1;
  return;
}


// ==== 00cc41cc  FUN_00cc41cc  size=776

void FUN_00cc41cc(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *__ptr;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  void *local_58;
  void *local_50;
  void *local_40;
  void *local_38;
  
  FUN_00eb80ac(param_1);
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar9 = param_2[3];
  uVar8 = param_2[2];
  uVar10 = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[3] = uVar9;
  param_1[2] = uVar8;
  *(undefined4 *)(param_1 + 4) = uVar10;
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)((long)param_2 + 0x24);
  uVar5 = param_2[5];
  param_1[7] = param_2[6];
  param_1[6] = uVar5;
  param_1[8] = *(undefined8 *)((long)param_2 + 0x124);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)((long)param_2 + 300);
  uVar3 = *(undefined2 *)(param_2 + 0x26);
  *(ulong *)((long)param_1 + 0xe2) = *(ulong *)((long)param_1 + 0xe2) | 0x101010101010101;
  *(undefined2 *)((long)param_1 + 0x4c) = uVar3;
  uVar1 = *(undefined1 *)(param_2 + 0x24);
  *(byte *)((long)param_1 + 0xea) = *(byte *)((long)param_1 + 0xea) | 1;
  *(undefined1 *)((long)param_1 + 0x4e) = uVar1;
                    /* try { // try from 00cc4250 to 00cc4257 has its CatchHandler @ 00cc44ec */
  FUN_00cc4110(&local_58,param_2 + 0x12);
  FUN_00eb6f50(param_1 + 0x11,&local_58);
  *(byte *)((long)param_1 + 0xec) = *(byte *)((long)param_1 + 0xec) | 1;
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
                    /* try { // try from 00cc4294 to 00cc429b has its CatchHandler @ 00cc44e8 */
  FUN_00cc4110(&local_58,param_2 + 7);
  FUN_00eb6f50(param_1 + 10,&local_58);
  *(byte *)((long)param_1 + 0xeb) = *(byte *)((long)param_1 + 0xeb) | 1;
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  if (*(short *)((long)param_2 + 0x132) != 0) {
    *(short *)(param_1 + 0x1c) = *(short *)((long)param_2 + 0x132);
    *(byte *)((long)param_1 + 0xee) = *(byte *)((long)param_1 + 0xee) | 1;
  }
                    /* try { // try from 00cc42ec to 00cc42f3 has its CatchHandler @ 00cc44e4 */
  __ptr = (undefined4 *)FUN_0068b3fc(0xa0);
  bVar2 = *(byte *)((long)param_1 + 0xdd);
  uVar7 = NEON_ucvtf((uint)*(byte *)(param_2 + 0x1d));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xe9));
  *__ptr = uVar7;
  __ptr[1] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xea));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xeb));
  __ptr[2] = uVar7;
  __ptr[3] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xec));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xed));
  __ptr[4] = uVar7;
  __ptr[5] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xee));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xef));
  __ptr[6] = uVar7;
  __ptr[7] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)(param_2 + 0x1e));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf1));
  __ptr[8] = uVar7;
  __ptr[9] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf2));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf3));
  __ptr[10] = uVar7;
  __ptr[0xb] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf4));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf5));
  __ptr[0xc] = uVar7;
  __ptr[0xd] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf6));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf7));
  __ptr[0xe] = uVar7;
  __ptr[0xf] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)(param_2 + 0x1f));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xf9));
  __ptr[0x10] = uVar7;
  __ptr[0x11] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xfa));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xfb));
  __ptr[0x12] = uVar7;
  __ptr[0x13] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xfc));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xfd));
  __ptr[0x14] = uVar7;
  __ptr[0x15] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xfe));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0xff));
  __ptr[0x16] = uVar7;
  __ptr[0x17] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)(param_2 + 0x20));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x101));
  __ptr[0x18] = uVar7;
  __ptr[0x19] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x102));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x103));
  __ptr[0x1a] = uVar7;
  __ptr[0x1b] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x104));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x105));
  __ptr[0x1c] = uVar7;
  __ptr[0x1d] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x106));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x107));
  __ptr[0x1e] = uVar7;
  __ptr[0x1f] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)(param_2 + 0x21));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x109));
  __ptr[0x20] = uVar7;
  __ptr[0x21] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x10a));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x10b));
  __ptr[0x22] = uVar7;
  __ptr[0x23] = uVar10;
  uVar7 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x10c));
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x10d));
  __ptr[0x24] = uVar7;
  __ptr[0x25] = uVar10;
  uVar10 = NEON_ucvtf((uint)*(byte *)((long)param_2 + 0x10e));
  __ptr[0x26] = uVar10;
  bVar4 = *(byte *)((long)param_2 + 0x10f);
  *(undefined4 *)(param_1 + 0x1b) = 0x28;
  *(byte *)((long)param_1 + 0xdd) = bVar2 | 1;
  uVar10 = NEON_ucvtf((uint)bVar4);
  __ptr[0x27] = uVar10;
                    /* try { // try from 00cc44a8 to 00cc44af has its CatchHandler @ 00cc44d4 */
  FUN_006e18bc(param_1 + 0x18,__ptr,__ptr + 0x28);
  *(byte *)((long)param_1 + 0xdc) = *(byte *)((long)param_1 + 0xdc) | 1;
  free(__ptr);
  return;
}


// ==== 00cc4500  FUN_00cc4500  size=1040

void FUN_00cc4500(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 local_88 [2];
  void *local_80;
  void *pvStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  FUN_00d1ddcc(param_1);
                    /* try { // try from 00cc4520 to 00cc4527 has its CatchHandler @ 00cc4910 */
  puVar3 = (undefined8 *)FUN_0068f824(param_2);
  uVar4 = *puVar3;
  param_1[1] = puVar3[1];
  *param_1 = uVar4;
  uVar4 = puVar3[2];
  param_1[3] = puVar3[3];
  param_1[2] = uVar4;
  uVar8 = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar3 + 4);
  *(undefined4 *)((long)param_1 + 0x24) = uVar8;
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  param_1[6] = *(undefined8 *)(param_2 + 0x38);
  param_1[5] = uVar4;
  *(undefined8 *)((long)param_1 + 0x124) = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)((long)param_1 + 300) = *(undefined4 *)(param_2 + 0x48);
  *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x4e);
                    /* try { // try from 00cc4570 to 00cc459f has its CatchHandler @ 00cc4918 */
  uVar4 = FUN_00eb8164(param_2);
  uVar5 = FUN_0068f824();
  uVar4 = FUN_008f5830(uVar4);
  FUN_00d330cc(local_88,uVar5,uVar4);
  pvVar6 = (void *)param_1[0x13];
  *(undefined4 *)(param_1 + 0x12) = local_88[0];
  if (pvVar6 != (void *)0x0) {
    param_1[0x14] = pvVar6;
    free(pvVar6);
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
  }
  uVar4 = local_70;
  pvVar1 = pvStack_78;
  pvVar6 = local_80;
  local_80 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  local_70 = 0;
  param_1[0x14] = pvVar1;
  param_1[0x13] = pvVar6;
  param_1[0x15] = uVar4;
  pvVar6 = (void *)param_1[0x16];
  if (pvVar6 != (void *)0x0) {
    param_1[0x17] = pvVar6;
    free(pvVar6);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
  }
  uVar2 = local_58;
  uVar5 = uStack_60;
  uVar4 = local_68;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  param_1[0x17] = uVar5;
  param_1[0x16] = uVar4;
  param_1[0x18] = uVar2;
  param_1[0x1c] = uStack_38;
  param_1[0x1b] = uStack_40;
  param_1[0x1a] = uStack_48;
  param_1[0x19] = local_50;
  if (local_80 != (void *)0x0) {
    pvStack_78 = local_80;
    free(local_80);
  }
                    /* try { // try from 00cc4638 to 00cc4667 has its CatchHandler @ 00cc4914 */
  uVar4 = FUN_00eb815c(param_2);
  uVar5 = FUN_0068f824();
  uVar4 = FUN_008f5830(uVar4);
  FUN_00d330cc(local_88,uVar5,uVar4);
  pvVar6 = (void *)param_1[8];
  *(undefined4 *)(param_1 + 7) = local_88[0];
  if (pvVar6 != (void *)0x0) {
    param_1[9] = pvVar6;
    free(pvVar6);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  uVar4 = local_70;
  pvVar1 = pvStack_78;
  pvVar6 = local_80;
  local_80 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  local_70 = 0;
  param_1[9] = pvVar1;
  param_1[8] = pvVar6;
  param_1[10] = uVar4;
  pvVar6 = (void *)param_1[0xb];
  if (pvVar6 != (void *)0x0) {
    param_1[0xc] = pvVar6;
    free(pvVar6);
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  uVar2 = local_58;
  uVar5 = uStack_60;
  uVar4 = local_68;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  param_1[0xc] = uVar5;
  param_1[0xb] = uVar4;
  param_1[0xd] = uVar2;
  param_1[0xf] = uStack_48;
  param_1[0xe] = local_50;
  param_1[0x11] = uStack_38;
  param_1[0x10] = uStack_40;
  if (local_80 != (void *)0x0) {
    pvStack_78 = local_80;
    free(local_80);
  }
  *(ushort *)((long)param_1 + 0x132) =
       -(*(byte *)(param_2 + 0xee) & 1) & *(ushort *)(param_2 + 0xe0);
  *(undefined1 *)(param_1 + 0x21) = 3;
  pfVar7 = *(float **)(param_2 + 0xc0);
  *(char *)(param_1 + 0x1d) = (char)(int)*pfVar7;
  *(char *)((long)param_1 + 0xe9) = (char)(int)pfVar7[1];
  *(char *)((long)param_1 + 0xea) = (char)(int)pfVar7[2];
  *(char *)((long)param_1 + 0xeb) = (char)(int)pfVar7[3];
  *(char *)((long)param_1 + 0xec) = (char)(int)pfVar7[4];
  *(char *)((long)param_1 + 0xed) = (char)(int)pfVar7[5];
  *(char *)((long)param_1 + 0xee) = (char)(int)pfVar7[6];
  *(char *)((long)param_1 + 0xef) = (char)(int)pfVar7[7];
  *(char *)(param_1 + 0x1e) = (char)(int)pfVar7[8];
  *(char *)((long)param_1 + 0xf1) = (char)(int)pfVar7[9];
  *(char *)((long)param_1 + 0xf2) = (char)(int)pfVar7[10];
  *(char *)((long)param_1 + 0xf3) = (char)(int)pfVar7[0xb];
  *(char *)((long)param_1 + 0xf4) = (char)(int)pfVar7[0xc];
  *(char *)((long)param_1 + 0xf5) = (char)(int)pfVar7[0xd];
  *(char *)((long)param_1 + 0xf6) = (char)(int)pfVar7[0xe];
  *(char *)((long)param_1 + 0xf7) = (char)(int)pfVar7[0xf];
  *(char *)(param_1 + 0x1f) = (char)(int)pfVar7[0x10];
  *(char *)((long)param_1 + 0xf9) = (char)(int)pfVar7[0x11];
  *(char *)((long)param_1 + 0xfa) = (char)(int)pfVar7[0x12];
  *(char *)((long)param_1 + 0xfb) = (char)(int)pfVar7[0x13];
  *(char *)((long)param_1 + 0xfc) = (char)(int)pfVar7[0x14];
  *(char *)((long)param_1 + 0xfd) = (char)(int)pfVar7[0x15];
  *(char *)((long)param_1 + 0xfe) = (char)(int)pfVar7[0x16];
  *(char *)((long)param_1 + 0xff) = (char)(int)pfVar7[0x17];
  *(char *)(param_1 + 0x20) = (char)(int)pfVar7[0x18];
  *(char *)((long)param_1 + 0x101) = (char)(int)pfVar7[0x19];
  *(char *)((long)param_1 + 0x102) = (char)(int)pfVar7[0x1a];
  *(char *)((long)param_1 + 0x103) = (char)(int)pfVar7[0x1b];
  *(char *)((long)param_1 + 0x104) = (char)(int)pfVar7[0x1c];
  *(char *)((long)param_1 + 0x105) = (char)(int)pfVar7[0x1d];
  *(char *)((long)param_1 + 0x106) = (char)(int)pfVar7[0x1e];
  *(char *)((long)param_1 + 0x107) = (char)(int)pfVar7[0x1f];
  *(char *)(param_1 + 0x21) = (char)(int)pfVar7[0x20];
  *(char *)((long)param_1 + 0x109) = (char)(int)pfVar7[0x21];
  *(char *)((long)param_1 + 0x10a) = (char)(int)pfVar7[0x22];
  *(char *)((long)param_1 + 0x10b) = (char)(int)pfVar7[0x23];
  *(char *)((long)param_1 + 0x10c) = (char)(int)pfVar7[0x24];
  *(char *)((long)param_1 + 0x10d) = (char)(int)pfVar7[0x25];
  *(char *)((long)param_1 + 0x10e) = (char)(int)pfVar7[0x26];
  *(char *)((long)param_1 + 0x10f) = (char)(int)pfVar7[0x27];
  return;
}


// ==== 00cc4984  FUN_00cc4984  size=20

void FUN_00cc4984(long *param_1,long param_2)

{
  *param_1 = (long)(PTR_DAT_0199ea18 + 0x10);
  param_1[1] = param_2;
  return;
}


// ==== 00cc4998  FUN_00cc4998  size=24

long FUN_00cc4998(long param_1,int param_2)

{
  return **(long **)(param_1 + 8) + (long)param_2 * 0x138;
}


// ==== 00cc49b0  FUN_00cc49b0  size=176

void FUN_00cc49b0(long param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_170 [64];
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00d1ddcc(auStack_170);
  FUN_00cc4a60(**(long **)(param_1 + 8) + (long)param_2 * 0x138,auStack_170);
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc4a60  FUN_00cc4a60  size=444

undefined8 * FUN_00cc4a60(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar2 = *param_2;
  uVar5 = param_1[1];
  uVar3 = *param_1;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  param_2[1] = uVar5;
  *param_2 = uVar3;
  uVar2 = param_2[2];
  uVar5 = param_1[3];
  uVar3 = param_1[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar2;
  param_2[3] = uVar5;
  param_2[2] = uVar3;
  uVar4 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar4;
  uVar3 = *(undefined8 *)((long)param_2 + 0x2c);
  uVar2 = *(undefined8 *)((long)param_2 + 0x24);
  pvVar1 = (void *)param_1[8];
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined8 *)((long)param_1 + 0x2c) = uVar3;
  *(undefined8 *)((long)param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    free(pvVar1);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  pvVar1 = (void *)param_1[0xb];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = pvVar1;
    free(pvVar1);
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  uVar3 = param_2[0xf];
  uVar2 = param_2[0xe];
  uVar5 = param_2[0x10];
  pvVar1 = (void *)param_1[0x13];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar5;
  param_1[0xf] = uVar3;
  param_1[0xe] = uVar2;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  if (pvVar1 != (void *)0x0) {
    param_1[0x14] = pvVar1;
    free(pvVar1);
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
  }
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = pvVar1;
    free(pvVar1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
  }
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  uVar2 = param_2[0x1b];
  uVar5 = param_2[0x1a];
  uVar3 = param_2[0x19];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1b] = uVar2;
  param_1[0x1a] = uVar5;
  param_1[0x19] = uVar3;
  uVar2 = *(undefined8 *)((long)param_2 + 0x124);
  uVar5 = param_2[0x20];
  uVar3 = param_2[0x1f];
  uVar7 = param_2[0x22];
  uVar6 = param_2[0x21];
  uVar9 = param_2[0x24];
  uVar8 = param_2[0x23];
  *(undefined8 *)((long)param_1 + 300) = *(undefined8 *)((long)param_2 + 300);
  *(undefined8 *)((long)param_1 + 0x124) = uVar2;
  param_1[0x20] = uVar5;
  param_1[0x1f] = uVar3;
  param_1[0x22] = uVar7;
  param_1[0x21] = uVar6;
  param_1[0x24] = uVar9;
  param_1[0x23] = uVar8;
  uVar2 = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar2;
  return param_1;
}


// ==== 00cc4c1c  FUN_00cc4c1c  size=124

void FUN_00cc4c1c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auStack_160 [240];
  undefined1 local_70 [8];
  undefined1 auStack_68 [72];
  
  (**(code **)*param_2)();
  FUN_00cc41cc(auStack_160);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_70[0] = 1;
                    /* try { // try from 00cc4c50 to 00cc4c5b has its CatchHandler @ 00cc4c98 */
  FUN_014cc034(auStack_68,local_70);
                    /* try { // try from 00cc4c5c to 00cc4c77 has its CatchHandler @ 00cc4ca0 */
  FUN_00cc4e04(auStack_160,auStack_68,1);
  FUN_014ccadc(auStack_68,param_1);
  FUN_014cc064(auStack_68);
  FUN_00eb80f8(auStack_160);
  return;
}


// ==== 00cc4ccc  FUN_00cc4ccc  size=272

void FUN_00cc4ccc(undefined8 *param_1,undefined4 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_260 [240];
  undefined1 auStack_170 [64];
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_00eb80ac(auStack_260);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_014cb7ac(auStack_170,0,pbVar2,pbVar2 + uVar1);
                    /* try { // try from 00cc4d24 to 00cc4d33 has its CatchHandler @ 00cc4de8 */
  FUN_00cc5038(auStack_170,auStack_260,0);
  FUN_014cb7d8(auStack_170);
                    /* try { // try from 00cc4d44 to 00cc4d4f has its CatchHandler @ 00cc4de0 */
  uVar4 = (**(code **)*param_1)(param_1,param_2);
                    /* try { // try from 00cc4d54 to 00cc4d5f has its CatchHandler @ 00cc4ddc */
  FUN_00cc4500(auStack_170,auStack_260);
  FUN_00cc4a60(uVar4,auStack_170);
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  FUN_00eb80f8(auStack_260);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc4e04  FUN_00cc4e04  size=372

void FUN_00cc4e04(undefined8 param_1,long param_2,undefined4 param_3)

{
  void *__ptr;
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  char local_88;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_5e;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_a0);
  local_98 = 0;
  local_90 = 0;
  local_88 = '\0';
  local_68 = 0;
  local_5e = 0;
  local_60 = 2;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffffffff;
  if (param_2 != 0) {
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if (puVar2 != &local_98) {
      local_98 = *puVar2;
      local_90 = puVar2[1];
      local_88 = *(char *)(puVar2 + 2);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_98;
    }
  }
  local_78 = 0x3fc0;
  local_80 = param_2;
  local_70 = param_3;
                    /* try { // try from 00cc4ea0 to 00cc4eab has its CatchHandler @ 00cc4f78 */
  FUN_00eb76fc(param_1,auStack_a0);
  lVar3 = local_48;
  __ptr = pvStack_50;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar1 = FUN_008f6e28();
    if ((uVar1 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar3 << 1,0);
    }
  }
  if (local_88 != '\0') {
    plVar4 = *(long **)(local_80 + 0x20);
    if (*(long *)(local_80 + 0x18) != *plVar4) {
      lVar5 = *plVar4 - *(long *)(local_80 + 0x18);
      lVar3 = *(long *)(*(long *)(local_80 + 0x10) + 8);
      *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + lVar5;
      plVar4 = *(long **)(local_80 + 0x20);
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + lVar5;
      *(long *)(local_80 + 0x18) = *(long *)(local_80 + 0x18) + lVar5;
    }
    if (plVar4 != (long *)(local_80 + 0x28)) {
      *(long *)(local_80 + 0x28) = *plVar4;
      *(long *)(local_80 + 0x30) = plVar4[1];
      *(char *)(local_80 + 0x38) = (char)plVar4[2];
      *plVar4 = 0;
      plVar4[1] = 0;
      *(undefined1 *)(plVar4 + 2) = 0;
      *(long **)(local_80 + 0x20) = (long *)(local_80 + 0x28);
    }
  }
  return;
}


// ==== 00cc5038  FUN_00cc5038  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00cc5038(long param_1,undefined8 param_2,undefined4 param_3)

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
                    /* try { // try from 00cc50c4 to 00cc50cf has its CatchHandler @ 00cc5130 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00eb6ff8(param_2,auStack_a8);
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


// ==== 00cc5214  FUN_00cc5214  size=64

void FUN_00cc5214(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  *(undefined8 *)(lVar1 + 0x90) = *param_2;
  uVar2 = param_2[2];
  *(undefined8 *)(lVar1 + 0xa8) = param_2[3];
  *(undefined8 *)(lVar1 + 0xa0) = uVar2;
  uVar2 = param_2[4];
  *(undefined8 *)(lVar1 + 0xb8) = param_2[5];
  *(undefined8 *)(lVar1 + 0xb0) = uVar2;
  uVar2 = param_2[6];
  *(undefined8 *)(lVar1 + 200) = param_2[7];
  *(undefined8 *)(lVar1 + 0xc0) = uVar2;
  uVar2 = param_2[8];
  *(undefined8 *)(lVar1 + 0xd8) = param_2[9];
  *(undefined8 *)(lVar1 + 0xd0) = uVar2;
  uVar2 = param_2[10];
  *(undefined8 *)(lVar1 + 0xe8) = param_2[0xb];
  *(undefined8 *)(lVar1 + 0xe0) = uVar2;
  *(undefined8 *)(lVar1 + 0xf0) = param_2[0xc];
  return;
}


// ==== 00ce344c  FUN_00ce344c  size=92

void FUN_00ce344c(long *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_0199ea80 + 0x10);
  lVar1 = FUN_0068b3fc(0xa0);
                    /* try { // try from 00ce3484 to 00ce3493 has its CatchHandler @ 00ce34a8 */
  FUN_00ce403c(lVar1,param_2,param_3,param_4 & 1);
  param_1[1] = lVar1;
  return;
}


// ==== 00ce34bc  FUN_00ce34bc  size=56

void FUN_00ce34bc(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199ea80 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00ce44a0(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ce34f4  FUN_00ce34f4  size=68

void FUN_00ce34f4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199ea80 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00ce44a0(__ptr);
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00ce3538  FUN_00ce3538  size=8

void FUN_00ce3538(long param_1)

{
  FUN_00ce3540(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00ce3540  FUN_00ce3540  size=648

void FUN_00ce3540(long param_1)

{
  ushort *puVar1;
  ushort uVar2;
  undefined *puVar3;
  long *plVar4;
  ushort uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  ushort *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 auStack_88 [8];
  byte local_80;
  void *local_70;
  long *local_68;
  
  FUN_01910b30(param_1 + 0x50);
                    /* try { // try from 00ce3570 to 00ce3577 has its CatchHandler @ 00ce37f8 */
  FUN_01910b30(param_1 + 0x78);
  if (*(char *)(param_1 + 0x31) == '\0') {
    if ((*(char *)(param_1 + 0x30) == '\0') && ((PTR_DAT_0199b0f8[0x10] & 1) == 0)) {
                    /* try { // try from 00ce35d0 to 00ce35d3 has its CatchHandler @ 00ce37c8 */
      FUN_00e11534(*(undefined8 *)(param_1 + 0x10));
    }
    puVar10 = (undefined8 *)(param_1 + 0x20);
    plVar11 = (long *)(param_1 + 0x18);
    FUN_006e06c0(plVar11,*puVar10);
    *(undefined8 **)(param_1 + 0x18) = puVar10;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 00ce35f0 to 00ce35f3 has its CatchHandler @ 00ce37cc */
    uVar5 = FUN_0167664c();
    puVar3 = PTR_DAT_0199b0f8;
    puVar12 = *(ushort **)(param_1 + 0x38);
    puVar1 = *(ushort **)(param_1 + 0x40);
    if (puVar12 != puVar1) {
      do {
                    /* try { // try from 00ce3640 to 00ce3647 has its CatchHandler @ 00ce3824 */
        if (((*puVar12 != uVar5) ||
            (((puVar3[0x10] & 1) == 0 && (*(char *)(param_1 + 0x30) == '\0')))) &&
           (uVar7 = FUN_01676638(puVar12), (uVar7 & 1) != 0)) {
                    /* try { // try from 00ce3650 to 00ce3653 has its CatchHandler @ 00ce3820 */
          uVar6 = FUN_0167e054(*puVar12);
                    /* try { // try from 00ce3658 to 00ce365f has its CatchHandler @ 00ce381c */
          FUN_00de2fe4(auStack_88);
                    /* try { // try from 00ce3660 to 00ce366f has its CatchHandler @ 00ce3804 */
          FUN_00de27fc(&local_68,uVar6,auStack_88);
          puVar14 = puVar10;
          puVar9 = puVar10;
          if ((undefined8 *)*puVar10 == (undefined8 *)0x0) {
LAB_00ce36c4:
            puVar13 = (undefined8 *)*puVar14;
          }
          else {
            puVar14 = (undefined8 *)(param_1 + 0x20);
            puVar13 = (undefined8 *)*puVar10;
            do {
              while (puVar9 = puVar13, *(ushort *)(puVar9 + 4) <= *puVar12) {
                if (*puVar12 <= *(ushort *)(puVar9 + 4)) goto LAB_00ce36c4;
                puVar14 = puVar9 + 1;
                puVar13 = (undefined8 *)*puVar14;
                if ((undefined8 *)*puVar14 == (undefined8 *)0x0) goto LAB_00ce36c4;
              }
              puVar14 = puVar9;
              puVar13 = (undefined8 *)*puVar9;
            } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
            puVar13 = (undefined8 *)*puVar9;
          }
          if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 00ce36cc to 00ce36d3 has its CatchHandler @ 00ce37d8 */
            puVar13 = (undefined8 *)FUN_0068b3fc(0x30);
            uVar2 = *puVar12;
            puVar13[5] = 0;
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = puVar9;
            *(ushort *)(puVar13 + 4) = uVar2;
            *puVar14 = puVar13;
            puVar9 = puVar13;
            if (*(long *)*plVar11 != 0) {
              *plVar11 = *(long *)*plVar11;
              puVar9 = (undefined8 *)*puVar14;
            }
            FUN_0068b434(*(undefined8 *)(param_1 + 0x20),puVar9);
            *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
          }
          plVar4 = local_68;
          local_68 = (long *)0x0;
          plVar8 = (long *)puVar13[5];
          puVar13[5] = plVar4;
          if (plVar8 == (long *)0x0) {
            local_68 = (long *)0x0;
          }
          else {
            (**(code **)(*plVar8 + 8))();
            plVar4 = local_68;
            local_68 = (long *)0x0;
            if (plVar4 != (long *)0x0) {
              (**(code **)(*plVar4 + 8))();
            }
          }
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        puVar12 = puVar12 + 1;
      } while (puVar12 != puVar1);
    }
    *(undefined1 *)(param_1 + 0x31) = 1;
  }
  else if ((PTR_PTR_0199ea70[0x10] & 0xf) != 0) {
                    /* try { // try from 00ce3598 to 00ce35ab has its CatchHandler @ 00ce37d0 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199ea70,*(undefined8 *)(PTR_PTR_0199ea70 + 8),
                       "FeatureExtractor already started!",0x21);
  }
  FUN_01910b6c(param_1 + 0x78);
  FUN_01910b6c(param_1 + 0x50);
  return;
}


// ==== 00ce3840  FUN_00ce3840  size=8

void FUN_00ce3840(long param_1)

{
  FUN_00ce3848(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00ce3848  FUN_00ce3848  size=172

void FUN_00ce3848(long param_1)

{
  FUN_01910b30(param_1 + 0x50);
                    /* try { // try from 00ce3864 to 00ce386b has its CatchHandler @ 00ce3908 */
  FUN_01910b30(param_1 + 0x78);
  if (*(char *)(param_1 + 0x31) == '\0') {
    if ((PTR_PTR_0199ea70[0x10] & 0xf) != 0) {
                    /* try { // try from 00ce38c8 to 00ce38db has its CatchHandler @ 00ce38f8 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199ea70,*(undefined8 *)(PTR_PTR_0199ea70 + 8),
                         "FeatureExtractor never started!",0x1f);
    }
  }
  else {
    if ((*(char *)(param_1 + 0x30) == '\0') && ((PTR_DAT_0199b0f8[0x10] & 1) == 0)) {
                    /* try { // try from 00ce3890 to 00ce3893 has its CatchHandler @ 00ce38f4 */
      FUN_00e115b0(*(undefined8 *)(param_1 + 0x10));
    }
    FUN_006e06c0(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 **)(param_1 + 0x18) = (undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x31) = 0;
  }
  FUN_01910b6c(param_1 + 0x78);
  FUN_01910b6c(param_1 + 0x50);
  return;
}


// ==== 00ce391c  FUN_00ce391c  size=48

long FUN_00ce391c(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(*(long *)(param_1 + 8) + 0x38);
  lVar2 = *(long *)(*(long *)(param_1 + 8) + 0x40) - lVar1;
  if ((lVar2 != -2) && ((lVar1 != 0 || (lVar2 == 0)))) {
    return lVar2 >> 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ce394c  FUN_00ce394c  size=8

void FUN_00ce394c(long param_1)

{
  FUN_00ce3954(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00ce3954  FUN_00ce3954  size=280

void FUN_00ce3954(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  
  FUN_01910b30(param_1 + 0x50);
  if ((*(char *)(param_1 + 0x30) == '\0') && ((PTR_DAT_0199b0f8[0x10] & 1) == 0)) {
    if (*(char *)(param_1 + 0x31) != '\x01') {
                    /* try { // try from 00ce3a50 to 00ce3a6b has its CatchHandler @ 00ce3a74 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(started)",&DAT_0040e0d9,0);
    }
    puVar2 = *(undefined8 **)(param_1 + 8);
    if (*(char *)(puVar2 + 1) == '\0') {
      iVar1 = 0;
      if (*(int *)((long)puVar2 + 0xc) != 0x7fffffff) {
        iVar1 = *(int *)((long)puVar2 + 0xc) + 1;
      }
      *(int *)((long)puVar2 + 0xc) = iVar1;
    }
                    /* try { // try from 00ce39d0 to 00ce3a03 has its CatchHandler @ 00ce3a6c */
    FUN_00e22bc0(*puVar2);
    FUN_00e115d8(0,*(undefined8 *)(param_1 + 0x10),param_2,param_3,param_4,param_5,
                 *(undefined4 *)(PTR_DAT_0199ea88 + 0x10),0,param_8,0,0);
  }
  else if ((PTR_PTR_0199ea70[0x10] & 0xf) != 0) {
                    /* try { // try from 00ce3a20 to 00ce3a33 has its CatchHandler @ 00ce3a70 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199ea70,*(undefined8 *)(PTR_PTR_0199ea70 + 8),
                       "Cannot extract corners in FCV mode.",0x23);
  }
  FUN_01910b6c(param_1 + 0x50);
  return;
}


// ==== 00ce3a88  FUN_00ce3a88  size=28

void FUN_00ce3a88(long param_1)

{
  FUN_00ce3aa4(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00ce3aa4  FUN_00ce3aa4  size=300

void FUN_00ce3aa4(undefined8 *param_1,ushort param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  FUN_01910b30(param_1 + 0xf);
  if (*(char *)((long)param_1 + 0x31) != '\x01') {
                    /* try { // try from 00ce3bb4 to 00ce3bcf has its CatchHandler @ 00ce3bd8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(started)",&DAT_0040e0d9,0);
  }
  puVar2 = (undefined8 *)*param_1;
  if (*(char *)(puVar2 + 1) == '\0') {
    iVar1 = 0;
    if (*(int *)((long)puVar2 + 0xc) != 0x7fffffff) {
      iVar1 = *(int *)((long)puVar2 + 0xc) + 1;
    }
    *(int *)((long)puVar2 + 0xc) = iVar1;
  }
                    /* try { // try from 00ce3b20 to 00ce3b23 has its CatchHandler @ 00ce3bd4 */
  FUN_00e22bc0(*puVar2);
  puVar4 = param_1 + 4;
  puVar3 = (undefined8 *)*puVar4;
  puVar2 = puVar4;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if (*(ushort *)(puVar3 + 4) >= param_2) {
        puVar2 = puVar3;
      }
      puVar3 = (undefined8 *)puVar3[*(ushort *)(puVar3 + 4) < param_2];
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar2 != puVar4) && (*(ushort *)(puVar2 + 4) <= param_2)) goto LAB_00ce3b60;
  }
  puVar2 = puVar4;
LAB_00ce3b60:
                    /* try { // try from 00ce3b64 to 00ce3b8f has its CatchHandler @ 00ce3bd0 */
  FUN_00ce3bec(puVar2[5],param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_01910b6c(param_1 + 0xf);
  return;
}


// ==== 00ce3bec  FUN_00ce3bec  size=304

void FUN_00ce3bec(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,undefined4 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15)

{
  undefined2 *puVar1;
  long lVar2;
  long local_218;
  long lStack_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  long lStack_1f0;
  undefined1 local_1e8 [54];
  undefined2 local_1b2 [181];
  long local_48;
  
  local_48 = param_2;
  if (param_2 != 0) {
    puVar1 = local_1b2;
    lVar2 = param_2;
    do {
      *(undefined8 *)(puVar1 + -0x1b) = 0x101000000000000;
      *(undefined8 *)(puVar1 + -0x17) = 0;
      *(undefined8 *)(puVar1 + -0x14) = 0;
      puVar1[-0x10] = 0x101;
      *(undefined8 *)(puVar1 + -0xf) = 0;
      *(undefined8 *)(puVar1 + -0xc) = 0;
      puVar1[-8] = 0x101;
      *(undefined8 *)(puVar1 + -7) = 0;
      *(undefined8 *)(puVar1 + -4) = 0;
      *puVar1 = 0x101;
      *(undefined8 *)(puVar1 + 4) = 0;
      *(undefined8 *)(puVar1 + 1) = 0;
      puVar1[8] = 0x101;
      *(undefined8 *)(puVar1 + 9) = 0;
      *(undefined8 *)(puVar1 + 0xc) = 0;
      puVar1[0x10] = 0x101;
      *(undefined8 *)(puVar1 + 0x11) = 0;
      *(undefined8 *)(puVar1 + 0x15) = 0;
      lVar2 = lVar2 + -1;
      puVar1 = puVar1 + 0x34;
    } while (lVar2 != 0);
  }
  lStack_210 = param_3 + param_2 * 8;
  local_218 = param_3;
  local_208 = lStack_210;
  lStack_200 = param_3;
  local_1f8 = lStack_210;
  lStack_1f0 = param_3;
  FUN_00ce3d1c(&lStack_200,&local_218,local_1e8);
  if (local_48 != -1) {
    (**(code **)(*param_1 + 0x10))
              (param_1,local_48,local_1e8,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ce3d1c  FUN_00ce3d1c  size=800

void FUN_00ce3d1c(long param_1,long param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined1 uVar9;
  long lVar10;
  undefined1 uVar11;
  int iVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined4 local_128;
  undefined2 local_124;
  undefined8 local_120;
  undefined6 uStack_118;
  undefined2 uStack_112;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined6 uStack_100;
  undefined2 local_fa;
  undefined6 uStack_f8;
  undefined2 local_f2;
  undefined6 uStack_f0;
  undefined2 local_ea;
  undefined6 uStack_e8;
  undefined2 local_e2;
  undefined6 uStack_e0;
  undefined2 local_da;
  undefined6 uStack_d8;
  undefined2 local_d2;
  undefined6 uStack_d0;
  undefined2 local_ca;
  undefined8 local_c8;
  undefined6 local_b8;
  undefined2 uStack_b2;
  undefined6 uStack_b0;
  undefined6 local_a8;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  undefined6 local_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined6 local_88;
  undefined2 uStack_82;
  undefined6 uStack_80;
  undefined6 local_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x10);
  if (plVar5 != *(long **)(param_2 + 0x10)) {
    do {
      lVar8 = *plVar5;
      if (lVar8 == 0) {
        uVar6 = 0;
        uVar4 = 0;
        uVar21 = 1;
        uVar22 = 1;
        uVar20 = 1;
        uVar19 = 1;
        uVar18 = 1;
        uVar17 = 1;
        uVar16 = 1;
        uVar15 = 1;
        uVar14 = 1;
        uVar13 = 1;
        uVar11 = 1;
        uVar9 = 1;
        local_124 = 0;
        local_128 = 0;
        local_78 = 0;
        uStack_72 = 0;
        uStack_70 = 0;
        local_88 = 0;
        uStack_82 = 0;
        uStack_80 = 0;
        local_98 = 0;
        uStack_92 = 0;
        uStack_90 = 0;
        local_a8 = 0;
        uStack_a2 = 0;
        uStack_a0 = 0;
        local_b8 = 0;
        uStack_b2 = 0;
        uStack_b0 = 0;
        uVar7 = 0;
      }
      else {
        local_120 = 0x101000000000000;
        uStack_110._0_6_ = 0;
        uStack_118 = 0;
        uStack_112 = 0;
        uStack_110._6_2_ = 0x101;
        uStack_100 = 0;
        uStack_108._0_6_ = 0;
        uStack_108._6_2_ = 0;
        local_fa = 0x101;
        uStack_f0 = 0;
        uStack_f8 = 0;
        local_f2 = 0;
        local_ea = 0x101;
        uStack_e0 = 0;
        uStack_e8 = 0;
        local_e2 = 0;
        local_da = 0x101;
        uStack_d0 = 0;
        uStack_d8 = 0;
        local_d2 = 0;
        local_ca = 0x101;
        local_c8 = 0;
        iVar12 = *(int *)(lVar8 + 0x78);
        uVar4 = *(int *)(lVar8 + 0x70) - iVar12;
        if ((int)uVar4 < 1) {
LAB_00ce3f18:
          uVar20 = 1;
          uVar19 = 1;
          uVar18 = 1;
          uVar17 = 1;
          uVar16 = 1;
          uVar15 = 1;
          uVar14 = 1;
          uVar13 = 1;
          uVar11 = 1;
          uVar9 = 1;
        }
        else {
          puVar2 = (undefined8 *)(lVar8 + 0x10 + (long)iVar12 * 0x10);
          uVar6 = puVar2[1];
          local_120 = *puVar2;
          uStack_118 = (undefined6)uVar6;
          uStack_112 = (undefined2)((ulong)uVar6 >> 0x30);
          if (uVar4 == 1) goto LAB_00ce3f18;
          lVar10 = (ulong)uVar4 - 1;
          puVar2 = &local_120;
          do {
            iVar12 = iVar12 + 1;
            puVar1 = (undefined8 *)(lVar8 + 0x10 + (long)iVar12 * 0x10);
            uVar6 = *puVar1;
            lVar10 = lVar10 + -1;
            puVar2[3] = puVar1[1];
            puVar2[2] = uVar6;
            puVar2 = puVar2 + 2;
          } while (lVar10 != 0);
          uVar20 = uStack_110._6_1_;
          uVar19 = uStack_110._7_1_;
          uVar18 = (undefined1)local_fa;
          uVar17 = local_fa._1_1_;
          uVar16 = (undefined1)local_ea;
          uVar15 = local_ea._1_1_;
          uVar14 = (undefined1)local_da;
          uVar13 = local_da._1_1_;
          uVar11 = (undefined1)local_ca;
          uVar9 = local_ca._1_1_;
        }
        local_128 = (undefined4)local_120;
        local_124 = local_120._4_2_;
        local_78 = uStack_118;
        uStack_72 = uStack_112;
        uStack_70 = (undefined6)uStack_110;
        local_88 = (undefined6)uStack_108;
        uStack_82 = uStack_108._6_2_;
        uStack_80 = uStack_100;
        local_98 = uStack_f8;
        uStack_92 = local_f2;
        uStack_90 = uStack_f0;
        local_a8 = uStack_e8;
        uStack_a2 = local_e2;
        uStack_a0 = uStack_e0;
        local_b8 = uStack_d8;
        uStack_b2 = local_d2;
        uStack_b0 = uStack_d0;
        uVar7 = *(undefined4 *)(lVar8 + 0xa0);
        uVar6 = local_c8;
        uVar21 = local_120._6_1_;
        uVar22 = local_120._7_1_;
      }
      *(undefined1 *)((long)param_3 + 6) = uVar21;
      *(undefined1 *)((long)param_3 + 7) = uVar22;
      *(undefined2 *)(param_3 + 1) = local_124;
      *param_3 = local_128;
      *(undefined1 *)((long)param_3 + 0x16) = uVar20;
      *(undefined1 *)((long)param_3 + 0x17) = uVar19;
      *(ulong *)((long)param_3 + 0xe) = CONCAT62(uStack_70,uStack_72);
      *(ulong *)(param_3 + 2) = CONCAT26(uStack_72,local_78);
      *(undefined1 *)((long)param_3 + 0x26) = uVar18;
      *(undefined1 *)((long)param_3 + 0x27) = uVar17;
      *(ulong *)((long)param_3 + 0x1e) = CONCAT62(uStack_80,uStack_82);
      *(ulong *)(param_3 + 6) = CONCAT26(uStack_82,local_88);
      *(undefined1 *)((long)param_3 + 0x36) = uVar16;
      *(undefined1 *)((long)param_3 + 0x37) = uVar15;
      *(ulong *)((long)param_3 + 0x2e) = CONCAT62(uStack_90,uStack_92);
      *(ulong *)(param_3 + 10) = CONCAT26(uStack_92,local_98);
      *(undefined1 *)((long)param_3 + 0x46) = uVar14;
      *(undefined1 *)((long)param_3 + 0x47) = uVar13;
      *(ulong *)((long)param_3 + 0x3e) = CONCAT62(uStack_a0,uStack_a2);
      *(ulong *)(param_3 + 0xe) = CONCAT26(uStack_a2,local_a8);
      *(undefined1 *)((long)param_3 + 0x56) = uVar11;
      *(undefined1 *)((long)param_3 + 0x57) = uVar9;
      *(undefined8 *)(param_3 + 0x16) = uVar6;
      *(ulong *)((long)param_3 + 0x4e) = CONCAT62(uStack_b0,uStack_b2);
      *(ulong *)(param_3 + 0x12) = CONCAT26(uStack_b2,local_b8);
      param_3[0x18] = uVar4;
      param_3[0x19] = uVar7;
      param_3 = param_3 + 0x1a;
      plVar5 = (long *)(*(long *)(param_1 + 0x10) + 8);
      *(long **)(param_1 + 0x10) = plVar5;
    } while (plVar5 != *(long **)(param_2 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ce403c  FUN_00ce403c  size=552

void FUN_00ce403c(undefined8 *param_1,long param_2,undefined2 *param_3,byte param_4)

{
  undefined2 *puVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ulong uVar13;
  undefined2 *puVar14;
  long lVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  long *local_48;
  undefined2 *puVar7;
  
  uVar8 = FUN_00e14df0();
  puVar9 = (undefined8 *)FUN_0068b3fc(0x10);
  puVar5 = PTR_DAT_01998170;
  bVar3 = PTR_DAT_01998170[0x10];
  *puVar9 = uVar8;
  *(byte *)(puVar9 + 1) = bVar3 & 1;
  *(uint *)((long)puVar9 + 0xc) = -(bVar3 & 1);
  *param_1 = puVar9;
                    /* try { // try from 00ce4094 to 00ce40a3 has its CatchHandler @ 00ce42ac */
  uVar8 = FUN_00e14d24();
  puVar9 = (undefined8 *)FUN_0068b3fc(0x10);
  bVar3 = puVar5[0x10];
  *puVar9 = uVar8;
  *(byte *)(puVar9 + 1) = bVar3 & 1;
  *(uint *)((long)puVar9 + 0xc) = -(bVar3 & 1);
  param_1[1] = puVar9;
                    /* try { // try from 00ce40c0 to 00ce40c7 has its CatchHandler @ 00ce4298 */
  plVar10 = (long *)FUN_0068b3fc(0x40);
  puVar5 = PTR_DAT_0199ea90;
  plVar10[2] = 0;
  plVar10[3] = 0;
  plVar10[6] = 0;
  plVar10[7] = 0;
  plVar10[5] = 0;
  *(undefined1 *)(plVar10 + 4) = 1;
  *plVar10 = (long)(puVar5 + 0x10);
  plVar10[1] = 0;
  bVar3 = PTR_DAT_0199ea98[0x10];
                    /* try { // try from 00ce40fc to 00ce4103 has its CatchHandler @ 00ce428c */
  uVar8 = FUN_0068b3fc(0x118);
                    /* try { // try from 00ce4114 to 00ce411b has its CatchHandler @ 00ce4268 */
  local_48 = plVar10;
  FUN_00e11270(uVar8,&local_48,(bVar3 & 1) << 1);
  plVar10 = local_48;
  param_1[2] = uVar8;
  local_48 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))();
  }
  param_1[4] = 0;
  param_1[3] = param_1 + 4;
  *(byte *)(param_1 + 6) = param_4 & 1;
  param_1[5] = 0;
  *(undefined1 *)((long)param_1 + 0x31) = 0;
  puVar9 = param_1 + 7;
  param_1[8] = 0;
  *puVar9 = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  if (param_2 == 0) {
                    /* try { // try from 00ce4248 to 00ce4263 has its CatchHandler @ 00ce42c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(infos.empty())",&DAT_0040e0d9,0);
  }
                    /* try { // try from 00ce4180 to 00ce418b has its CatchHandler @ 00ce4264 */
  FUN_0085fa64(puVar9,param_2);
  puVar11 = (undefined2 *)*puVar9;
  uVar13 = param_2 * 8 - 8;
  puVar12 = param_3;
  if ((0x7f < uVar13) &&
     ((param_3 + param_2 * 4 + -3 <= puVar11 ||
      ((undefined2 *)((long)puVar11 + (uVar13 >> 2) + 2) <= param_3)))) {
    uVar13 = (uVar13 >> 3) + 1;
    uVar2 = 0x10;
    if ((uVar13 & 0xf) != 0) {
      uVar2 = uVar13 & 0xf;
    }
    lVar15 = uVar13 - uVar2;
    puVar14 = param_3 + 0x20;
    lVar4 = lVar15 * 4;
    puVar1 = puVar11 + lVar15;
    puVar9 = (undefined8 *)(puVar11 + 8);
    do {
      uVar16 = *puVar14;
      uVar17 = puVar14[4];
      uVar18 = puVar14[8];
      uVar19 = puVar14[0xc];
      uVar20 = puVar14[0x10];
      uVar21 = puVar14[0x14];
      uVar22 = puVar14[0x18];
      uVar23 = puVar14[0x1c];
      uVar24 = puVar14[-0x20];
      uVar25 = puVar14[-0x1c];
      uVar26 = puVar14[-0x18];
      uVar27 = puVar14[-0x14];
      puVar11 = puVar14 + -0x10;
      puVar12 = puVar14 + -0xc;
      puVar6 = puVar14 + -8;
      puVar7 = puVar14 + -4;
      puVar14 = puVar14 + 0x40;
      lVar15 = lVar15 + -0x10;
      puVar9[-1] = CONCAT26(*puVar7,CONCAT24(*puVar6,CONCAT22(*puVar12,*puVar11)));
      puVar9[-2] = CONCAT26(uVar27,CONCAT24(uVar26,CONCAT22(uVar25,uVar24)));
      puVar9[1] = CONCAT26(uVar23,CONCAT24(uVar22,CONCAT22(uVar21,uVar20)));
      *puVar9 = CONCAT26(uVar19,CONCAT24(uVar18,CONCAT22(uVar17,uVar16)));
      puVar9 = puVar9 + 4;
      puVar11 = puVar1;
      puVar12 = param_3 + lVar4;
    } while (lVar15 != 0);
  }
  do {
    puVar14 = puVar12 + 4;
    *puVar11 = *puVar12;
    puVar11 = puVar11 + 1;
    puVar12 = puVar14;
  } while (param_3 + param_2 * 4 != puVar14);
  return;
}


// ==== 00ce4358  FUN_00ce4358  size=152

void FUN_00ce4358(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = (void *)param_1[5];
  *param_1 = (long)(PTR_DAT_0199ea90 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[2];
    if ((void *)param_1[2] == pvVar1) {
      param_1[2] = (long)pvVar1;
      free(pvVar1);
      return;
    }
    do {
      __ptr = *(void **)((long)pvVar2 + -0x20);
      pvVar3 = (void *)((long)pvVar2 + -0x28);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x18) = __ptr;
        free(__ptr);
      }
      pvVar2 = pvVar3;
    } while (pvVar1 != pvVar3);
    param_1[2] = (long)pvVar1;
    free((void *)param_1[1]);
    return;
  }
  return;
}


// ==== 00ce43f0  FUN_00ce43f0  size=136

void FUN_00ce43f0(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar1 = (void *)param_1[5];
  *param_1 = (long)(PTR_DAT_0199ea90 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = pvVar1;
    pvVar3 = (void *)param_1[2];
    if ((void *)param_1[2] != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x20);
        pvVar4 = (void *)((long)pvVar3 + -0x28);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x18) = pvVar2;
          free(pvVar2);
        }
        pvVar3 = pvVar4;
      } while (pvVar1 != pvVar4);
      pvVar2 = (void *)param_1[1];
    }
    param_1[2] = (long)pvVar1;
    free(pvVar2);
  }
  free(param_1);
  return;
}


// ==== 00ce4478  FUN_00ce4478  size=16

void FUN_00ce4478(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_015a2a78(param_1,param_2,param_4,param_3);
  return;
}


// ==== 00ce4488  FUN_00ce4488  size=16

void FUN_00ce4488(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_015a2ba0(param_1,param_2,param_4,param_3);
  return;
}


// ==== 00ce4498  FUN_00ce4498  size=8

undefined1  [16] FUN_00ce4498(void)

{
  return ZEXT816(0xbf800000);
}


// ==== 00ce44a0  FUN_00ce44a0  size=136

void FUN_00ce44a0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_01910d74(param_1 + 0xf);
  FUN_01910d74(param_1 + 10);
  pvVar1 = (void *)param_1[7];
  if (pvVar1 != (void *)0x0) {
    param_1[8] = pvVar1;
    free(pvVar1);
  }
  FUN_006e06c0(param_1 + 3,param_1[4]);
  pvVar1 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00e1144c(pvVar1);
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00ce4710  FUN_00ce4710  size=56

void FUN_00ce4710(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0xc);
                    /* try { // try from 00ce4730 to 00ce4737 has its CatchHandler @ 00ce4748 */
  FUN_00ce475c(*(undefined8 *)(param_1 + 0x38),param_2);
  FUN_01910b6c(param_1 + 0xc);
  return;
}


// ==== 00ce475c  FUN_00ce475c  size=272

void FUN_00ce475c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = *(int *)(param_1 + 0x2ac);
  fVar3 = (float)*(ulong *)(param_2 + 0x290);
  fVar4 = fVar3;
  if (*(float *)(param_1 + 0x298) <= fVar3) {
    fVar4 = *(float *)(param_1 + 0x298);
  }
  *(float *)(param_1 + 0x298) = fVar4;
  fVar4 = fVar3;
  if (fVar3 <= *(float *)(param_1 + 0x29c)) {
    fVar4 = *(float *)(param_1 + 0x29c);
  }
  iVar1 = iVar2 + 1;
  *(float *)(param_1 + 0x29c) = fVar4;
  *(int *)(param_1 + 0x2ac) = iVar1;
  *(float *)(param_1 + 0x2a0) = *(float *)(param_1 + 0x2a0) + fVar3;
  if (iVar2 == 0) {
    *(float *)(param_1 + 0x2a4) = fVar3;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  else {
    fVar5 = fVar3 - *(float *)(param_1 + 0x2a4);
    fVar4 = *(float *)(param_1 + 0x2a4) + fVar5 / (float)iVar1;
    *(float *)(param_1 + 0x2a8) = fVar5 + (fVar3 - fVar4) * *(float *)(param_1 + 0x2a8);
    *(float *)(param_1 + 0x2a4) = fVar4;
  }
  iVar2 = *(int *)(param_1 + 0x2c4);
  fVar3 = (float)*(double *)(param_2 + 0x288);
  fVar4 = fVar3;
  if (*(float *)(param_1 + 0x2b0) <= fVar3) {
    fVar4 = *(float *)(param_1 + 0x2b0);
  }
  *(float *)(param_1 + 0x2b0) = fVar4;
  fVar4 = fVar3;
  if (fVar3 <= *(float *)(param_1 + 0x2b4)) {
    fVar4 = *(float *)(param_1 + 0x2b4);
  }
  iVar1 = iVar2 + 1;
  *(float *)(param_1 + 0x2b4) = fVar4;
  *(int *)(param_1 + 0x2c4) = iVar1;
  *(float *)(param_1 + 0x2b8) = *(float *)(param_1 + 0x2b8) + fVar3;
  if (iVar2 == 0) {
    *(float *)(param_1 + 700) = fVar3;
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  else {
    fVar5 = fVar3 - *(float *)(param_1 + 700);
    fVar4 = *(float *)(param_1 + 700) + fVar5 / (float)iVar1;
    *(float *)(param_1 + 0x2c0) = fVar5 + (fVar3 - fVar4) * *(float *)(param_1 + 0x2c0);
    *(float *)(param_1 + 700) = fVar4;
  }
  FUN_00ce486c(param_1);
  *(undefined1 *)(param_1 + 0x428) = 1;
  return;
}


// ==== 00ce486c  FUN_00ce486c  size=1740

byte * FUN_00ce486c(byte *param_1,undefined8 *param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  byte *pbVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar6 = param_2[1];
  uVar3 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar6;
  *(undefined8 *)param_1 = uVar3;
  *(undefined2 *)param_2 = 0;
  uVar3 = param_2[3];
  pbVar4 = param_1 + 0x28;
  pvVar1 = *(void **)pbVar4;
  *(undefined8 *)(param_1 + 0x20) = param_2[4];
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x30) = param_2[6];
  *(undefined8 *)(param_1 + 0x38) = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  pbVar4 = param_1 + 0x40;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    param_1[0x52] = 0;
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    param_1[0x56] = 0;
    param_1[0x57] = 0;
  }
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x48) = param_2[9];
  *(undefined8 *)(param_1 + 0x50) = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  pbVar4 = param_1 + 0x58;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
    param_1[0x6c] = 0;
    param_1[0x6d] = 0;
    param_1[0x6e] = 0;
    param_1[0x6f] = 0;
  }
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x60) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x68) = param_2[0xd];
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  pbVar4 = param_1 + 0x70;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x78) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
    param_1[0x80] = 0;
    param_1[0x81] = 0;
    param_1[0x82] = 0;
    param_1[0x83] = 0;
    param_1[0x84] = 0;
    param_1[0x85] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
  }
  *(undefined8 *)(param_1 + 0x70) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  *(undefined8 *)(param_1 + 0x80) = param_2[0x10];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  pbVar4 = param_1 + 0x88;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x90) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x90] = 0;
    param_1[0x91] = 0;
    param_1[0x92] = 0;
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    param_1[0x95] = 0;
    param_1[0x96] = 0;
    param_1[0x97] = 0;
    param_1[0x98] = 0;
    param_1[0x99] = 0;
    param_1[0x9a] = 0;
    param_1[0x9b] = 0;
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = 0;
    param_1[0x9f] = 0;
  }
  *(undefined8 *)(param_1 + 0x88) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x90) = param_2[0x12];
  *(undefined8 *)(param_1 + 0x98) = param_2[0x13];
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  pbVar4 = param_1 + 0xa0;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa8) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xa8] = 0;
    param_1[0xa9] = 0;
    param_1[0xaa] = 0;
    param_1[0xab] = 0;
    param_1[0xac] = 0;
    param_1[0xad] = 0;
    param_1[0xae] = 0;
    param_1[0xaf] = 0;
    param_1[0xb0] = 0;
    param_1[0xb1] = 0;
    param_1[0xb2] = 0;
    param_1[0xb3] = 0;
    param_1[0xb4] = 0;
    param_1[0xb5] = 0;
    param_1[0xb6] = 0;
    param_1[0xb7] = 0;
  }
  *(undefined8 *)(param_1 + 0xa0) = param_2[0x14];
  *(undefined8 *)(param_1 + 0xa8) = param_2[0x15];
  *(undefined8 *)(param_1 + 0xb0) = param_2[0x16];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  pbVar4 = param_1 + 0xb8;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xc0] = 0;
    param_1[0xc1] = 0;
    param_1[0xc2] = 0;
    param_1[0xc3] = 0;
    param_1[0xc4] = 0;
    param_1[0xc5] = 0;
    param_1[0xc6] = 0;
    param_1[199] = 0;
    param_1[200] = 0;
    param_1[0xc9] = 0;
    param_1[0xca] = 0;
    param_1[0xcb] = 0;
    param_1[0xcc] = 0;
    param_1[0xcd] = 0;
    param_1[0xce] = 0;
    param_1[0xcf] = 0;
  }
  *(undefined8 *)(param_1 + 0xb8) = param_2[0x17];
  *(undefined8 *)(param_1 + 0xc0) = param_2[0x18];
  *(undefined8 *)(param_1 + 200) = param_2[0x19];
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  pbVar4 = param_1 + 0xd0;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xd8] = 0;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    param_1[0xdb] = 0;
    param_1[0xdc] = 0;
    param_1[0xdd] = 0;
    param_1[0xde] = 0;
    param_1[0xdf] = 0;
    param_1[0xe0] = 0;
    param_1[0xe1] = 0;
    param_1[0xe2] = 0;
    param_1[0xe3] = 0;
    param_1[0xe4] = 0;
    param_1[0xe5] = 0;
    param_1[0xe6] = 0;
    param_1[0xe7] = 0;
  }
  *(undefined8 *)(param_1 + 0xd0) = param_2[0x1a];
  *(undefined8 *)(param_1 + 0xd8) = param_2[0x1b];
  *(undefined8 *)(param_1 + 0xe0) = param_2[0x1c];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  pbVar4 = param_1 + 0xe8;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf0) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xf0] = 0;
    param_1[0xf1] = 0;
    param_1[0xf2] = 0;
    param_1[0xf3] = 0;
    param_1[0xf4] = 0;
    param_1[0xf5] = 0;
    param_1[0xf6] = 0;
    param_1[0xf7] = 0;
    param_1[0xf8] = 0;
    param_1[0xf9] = 0;
    param_1[0xfa] = 0;
    param_1[0xfb] = 0;
    param_1[0xfc] = 0;
    param_1[0xfd] = 0;
    param_1[0xfe] = 0;
    param_1[0xff] = 0;
  }
  *(undefined8 *)(param_1 + 0xe8) = param_2[0x1d];
  *(undefined8 *)(param_1 + 0xf0) = param_2[0x1e];
  *(undefined8 *)(param_1 + 0xf8) = param_2[0x1f];
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  pvVar1 = *(void **)(param_1 + 0x100);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x108) = pvVar1;
    free(pvVar1);
    param_1[0x100] = 0;
    param_1[0x101] = 0;
    param_1[0x102] = 0;
    param_1[0x103] = 0;
    param_1[0x104] = 0;
    param_1[0x105] = 0;
    param_1[0x106] = 0;
    param_1[0x107] = 0;
    param_1[0x108] = 0;
    param_1[0x109] = 0;
    param_1[0x10a] = 0;
    param_1[0x10b] = 0;
    param_1[0x10c] = 0;
    param_1[0x10d] = 0;
    param_1[0x10e] = 0;
    param_1[0x10f] = 0;
    param_1[0x110] = 0;
    param_1[0x111] = 0;
    param_1[0x112] = 0;
    param_1[0x113] = 0;
    param_1[0x114] = 0;
    param_1[0x115] = 0;
    param_1[0x116] = 0;
    param_1[0x117] = 0;
  }
  *(undefined8 *)(param_1 + 0x100) = param_2[0x20];
  *(undefined8 *)(param_1 + 0x108) = param_2[0x21];
  *(undefined8 *)(param_1 + 0x110) = param_2[0x22];
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  pvVar1 = *(void **)(param_1 + 0x118);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x120) = pvVar1;
    free(pvVar1);
    param_1[0x118] = 0;
    param_1[0x119] = 0;
    param_1[0x11a] = 0;
    param_1[0x11b] = 0;
    param_1[0x11c] = 0;
    param_1[0x11d] = 0;
    param_1[0x11e] = 0;
    param_1[0x11f] = 0;
    param_1[0x120] = 0;
    param_1[0x121] = 0;
    param_1[0x122] = 0;
    param_1[0x123] = 0;
    param_1[0x124] = 0;
    param_1[0x125] = 0;
    param_1[0x126] = 0;
    param_1[0x127] = 0;
    param_1[0x128] = 0;
    param_1[0x129] = 0;
    param_1[0x12a] = 0;
    param_1[299] = 0;
    param_1[300] = 0;
    param_1[0x12d] = 0;
    param_1[0x12e] = 0;
    param_1[0x12f] = 0;
  }
  *(undefined8 *)(param_1 + 0x118) = param_2[0x23];
  *(undefined8 *)(param_1 + 0x120) = param_2[0x24];
  *(undefined8 *)(param_1 + 0x128) = param_2[0x25];
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  pvVar1 = *(void **)(param_1 + 0x130);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x138) = pvVar1;
    free(pvVar1);
    param_1[0x130] = 0;
    param_1[0x131] = 0;
    param_1[0x132] = 0;
    param_1[0x133] = 0;
    param_1[0x134] = 0;
    param_1[0x135] = 0;
    param_1[0x136] = 0;
    param_1[0x137] = 0;
    param_1[0x138] = 0;
    param_1[0x139] = 0;
    param_1[0x13a] = 0;
    param_1[0x13b] = 0;
    param_1[0x13c] = 0;
    param_1[0x13d] = 0;
    param_1[0x13e] = 0;
    param_1[0x13f] = 0;
    param_1[0x140] = 0;
    param_1[0x141] = 0;
    param_1[0x142] = 0;
    param_1[0x143] = 0;
    param_1[0x144] = 0;
    param_1[0x145] = 0;
    param_1[0x146] = 0;
    param_1[0x147] = 0;
  }
  *(undefined8 *)(param_1 + 0x130) = param_2[0x26];
  *(undefined8 *)(param_1 + 0x138) = param_2[0x27];
  *(undefined8 *)(param_1 + 0x140) = param_2[0x28];
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  pvVar1 = *(void **)(param_1 + 0x148);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x150) = pvVar1;
    free(pvVar1);
    param_1[0x148] = 0;
    param_1[0x149] = 0;
    param_1[0x14a] = 0;
    param_1[0x14b] = 0;
    param_1[0x14c] = 0;
    param_1[0x14d] = 0;
    param_1[0x14e] = 0;
    param_1[0x14f] = 0;
    param_1[0x150] = 0;
    param_1[0x151] = 0;
    param_1[0x152] = 0;
    param_1[0x153] = 0;
    param_1[0x154] = 0;
    param_1[0x155] = 0;
    param_1[0x156] = 0;
    param_1[0x157] = 0;
    param_1[0x158] = 0;
    param_1[0x159] = 0;
    param_1[0x15a] = 0;
    param_1[0x15b] = 0;
    param_1[0x15c] = 0;
    param_1[0x15d] = 0;
    param_1[0x15e] = 0;
    param_1[0x15f] = 0;
  }
  *(undefined8 *)(param_1 + 0x148) = param_2[0x29];
  *(undefined8 *)(param_1 + 0x150) = param_2[0x2a];
  *(undefined8 *)(param_1 + 0x158) = param_2[0x2b];
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  pvVar1 = *(void **)(param_1 + 0x160);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x168) = pvVar1;
    free(pvVar1);
    param_1[0x160] = 0;
    param_1[0x161] = 0;
    param_1[0x162] = 0;
    param_1[0x163] = 0;
    param_1[0x164] = 0;
    param_1[0x165] = 0;
    param_1[0x166] = 0;
    param_1[0x167] = 0;
    param_1[0x168] = 0;
    param_1[0x169] = 0;
    param_1[0x16a] = 0;
    param_1[0x16b] = 0;
    param_1[0x16c] = 0;
    param_1[0x16d] = 0;
    param_1[0x16e] = 0;
    param_1[0x16f] = 0;
    param_1[0x170] = 0;
    param_1[0x171] = 0;
    param_1[0x172] = 0;
    param_1[0x173] = 0;
    param_1[0x174] = 0;
    param_1[0x175] = 0;
    param_1[0x176] = 0;
    param_1[0x177] = 0;
  }
  *(undefined8 *)(param_1 + 0x160) = param_2[0x2c];
  *(undefined8 *)(param_1 + 0x168) = param_2[0x2d];
  *(undefined8 *)(param_1 + 0x170) = param_2[0x2e];
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  pvVar1 = *(void **)(param_1 + 0x178);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x180) = pvVar1;
    free(pvVar1);
    param_1[0x178] = 0;
    param_1[0x179] = 0;
    param_1[0x17a] = 0;
    param_1[0x17b] = 0;
    param_1[0x17c] = 0;
    param_1[0x17d] = 0;
    param_1[0x17e] = 0;
    param_1[0x17f] = 0;
    param_1[0x180] = 0;
    param_1[0x181] = 0;
    param_1[0x182] = 0;
    param_1[0x183] = 0;
    param_1[0x184] = 0;
    param_1[0x185] = 0;
    param_1[0x186] = 0;
    param_1[0x187] = 0;
    param_1[0x188] = 0;
    param_1[0x189] = 0;
    param_1[0x18a] = 0;
    param_1[0x18b] = 0;
    param_1[0x18c] = 0;
    param_1[0x18d] = 0;
    param_1[0x18e] = 0;
    param_1[399] = 0;
  }
  *(undefined8 *)(param_1 + 0x178) = param_2[0x2f];
  *(undefined8 *)(param_1 + 0x180) = param_2[0x30];
  *(undefined8 *)(param_1 + 0x188) = param_2[0x31];
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  pvVar1 = *(void **)(param_1 + 400);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x198) = pvVar1;
    free(pvVar1);
    param_1[400] = 0;
    param_1[0x191] = 0;
    param_1[0x192] = 0;
    param_1[0x193] = 0;
    param_1[0x194] = 0;
    param_1[0x195] = 0;
    param_1[0x196] = 0;
    param_1[0x197] = 0;
    param_1[0x198] = 0;
    param_1[0x199] = 0;
    param_1[0x19a] = 0;
    param_1[0x19b] = 0;
    param_1[0x19c] = 0;
    param_1[0x19d] = 0;
    param_1[0x19e] = 0;
    param_1[0x19f] = 0;
    param_1[0x1a0] = 0;
    param_1[0x1a1] = 0;
    param_1[0x1a2] = 0;
    param_1[0x1a3] = 0;
    param_1[0x1a4] = 0;
    param_1[0x1a5] = 0;
    param_1[0x1a6] = 0;
    param_1[0x1a7] = 0;
  }
  *(undefined8 *)(param_1 + 400) = param_2[0x32];
  *(undefined8 *)(param_1 + 0x198) = param_2[0x33];
  *(undefined8 *)(param_1 + 0x1a0) = param_2[0x34];
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  pvVar1 = *(void **)(param_1 + 0x1a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1b0) = pvVar1;
    free(pvVar1);
    param_1[0x1a8] = 0;
    param_1[0x1a9] = 0;
    param_1[0x1aa] = 0;
    param_1[0x1ab] = 0;
    param_1[0x1ac] = 0;
    param_1[0x1ad] = 0;
    param_1[0x1ae] = 0;
    param_1[0x1af] = 0;
    param_1[0x1b0] = 0;
    param_1[0x1b1] = 0;
    param_1[0x1b2] = 0;
    param_1[0x1b3] = 0;
    param_1[0x1b4] = 0;
    param_1[0x1b5] = 0;
    param_1[0x1b6] = 0;
    param_1[0x1b7] = 0;
    param_1[0x1b8] = 0;
    param_1[0x1b9] = 0;
    param_1[0x1ba] = 0;
    param_1[0x1bb] = 0;
    param_1[0x1bc] = 0;
    param_1[0x1bd] = 0;
    param_1[0x1be] = 0;
    param_1[0x1bf] = 0;
  }
  *(undefined8 *)(param_1 + 0x1a8) = param_2[0x35];
  *(undefined8 *)(param_1 + 0x1b0) = param_2[0x36];
  *(undefined8 *)(param_1 + 0x1b8) = param_2[0x37];
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  pvVar1 = *(void **)(param_1 + 0x1c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1c8) = pvVar1;
    free(pvVar1);
    param_1[0x1c0] = 0;
    param_1[0x1c1] = 0;
    param_1[0x1c2] = 0;
    param_1[0x1c3] = 0;
    param_1[0x1c4] = 0;
    param_1[0x1c5] = 0;
    param_1[0x1c6] = 0;
    param_1[0x1c7] = 0;
    param_1[0x1c8] = 0;
    param_1[0x1c9] = 0;
    param_1[0x1ca] = 0;
    param_1[0x1cb] = 0;
    param_1[0x1cc] = 0;
    param_1[0x1cd] = 0;
    param_1[0x1ce] = 0;
    param_1[0x1cf] = 0;
    param_1[0x1d0] = 0;
    param_1[0x1d1] = 0;
    param_1[0x1d2] = 0;
    param_1[0x1d3] = 0;
    param_1[0x1d4] = 0;
    param_1[0x1d5] = 0;
    param_1[0x1d6] = 0;
    param_1[0x1d7] = 0;
  }
  *(undefined8 *)(param_1 + 0x1c0) = param_2[0x38];
  *(undefined8 *)(param_1 + 0x1c8) = param_2[0x39];
  *(undefined8 *)(param_1 + 0x1d0) = param_2[0x3a];
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  pvVar1 = *(void **)(param_1 + 0x1d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1e0) = pvVar1;
    free(pvVar1);
    param_1[0x1d8] = 0;
    param_1[0x1d9] = 0;
    param_1[0x1da] = 0;
    param_1[0x1db] = 0;
    param_1[0x1dc] = 0;
    param_1[0x1dd] = 0;
    param_1[0x1de] = 0;
    param_1[0x1df] = 0;
    param_1[0x1e0] = 0;
    param_1[0x1e1] = 0;
    param_1[0x1e2] = 0;
    param_1[0x1e3] = 0;
    param_1[0x1e4] = 0;
    param_1[0x1e5] = 0;
    param_1[0x1e6] = 0;
    param_1[0x1e7] = 0;
    param_1[0x1e8] = 0;
    param_1[0x1e9] = 0;
    param_1[0x1ea] = 0;
    param_1[0x1eb] = 0;
    param_1[0x1ec] = 0;
    param_1[0x1ed] = 0;
    param_1[0x1ee] = 0;
    param_1[0x1ef] = 0;
  }
  *(undefined8 *)(param_1 + 0x1d8) = param_2[0x3b];
  *(undefined8 *)(param_1 + 0x1e0) = param_2[0x3c];
  *(undefined8 *)(param_1 + 0x1e8) = param_2[0x3d];
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  pvVar1 = *(void **)(param_1 + 0x1f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1f8) = pvVar1;
    free(pvVar1);
    param_1[0x1f0] = 0;
    param_1[0x1f1] = 0;
    param_1[0x1f2] = 0;
    param_1[499] = 0;
    param_1[500] = 0;
    param_1[0x1f5] = 0;
    param_1[0x1f6] = 0;
    param_1[0x1f7] = 0;
    param_1[0x1f8] = 0;
    param_1[0x1f9] = 0;
    param_1[0x1fa] = 0;
    param_1[0x1fb] = 0;
    param_1[0x1fc] = 0;
    param_1[0x1fd] = 0;
    param_1[0x1fe] = 0;
    param_1[0x1ff] = 0;
    param_1[0x200] = 0;
    param_1[0x201] = 0;
    param_1[0x202] = 0;
    param_1[0x203] = 0;
    param_1[0x204] = 0;
    param_1[0x205] = 0;
    param_1[0x206] = 0;
    param_1[0x207] = 0;
  }
  *(undefined8 *)(param_1 + 0x1f0) = param_2[0x3e];
  *(undefined8 *)(param_1 + 0x1f8) = param_2[0x3f];
  *(undefined8 *)(param_1 + 0x200) = param_2[0x40];
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x40] = 0;
  pvVar1 = *(void **)(param_1 + 0x208);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x210) = pvVar1;
    free(pvVar1);
    param_1[0x208] = 0;
    param_1[0x209] = 0;
    param_1[0x20a] = 0;
    param_1[0x20b] = 0;
    param_1[0x20c] = 0;
    param_1[0x20d] = 0;
    param_1[0x20e] = 0;
    param_1[0x20f] = 0;
    param_1[0x210] = 0;
    param_1[0x211] = 0;
    param_1[0x212] = 0;
    param_1[0x213] = 0;
    param_1[0x214] = 0;
    param_1[0x215] = 0;
    param_1[0x216] = 0;
    param_1[0x217] = 0;
    param_1[0x218] = 0;
    param_1[0x219] = 0;
    param_1[0x21a] = 0;
    param_1[0x21b] = 0;
    param_1[0x21c] = 0;
    param_1[0x21d] = 0;
    param_1[0x21e] = 0;
    param_1[0x21f] = 0;
  }
  *(undefined8 *)(param_1 + 0x208) = param_2[0x41];
  *(undefined8 *)(param_1 + 0x210) = param_2[0x42];
  *(undefined8 *)(param_1 + 0x218) = param_2[0x43];
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  uVar3 = param_2[0x44];
  *(undefined8 *)(param_1 + 0x225) = *(undefined8 *)((long)param_2 + 0x225);
  pvVar1 = *(void **)(param_1 + 0x230);
  *(undefined8 *)(param_1 + 0x220) = uVar3;
  if (pvVar1 != (void *)0x0) {
    pbVar4 = param_1 + 0x230;
    pvVar5 = pvVar1;
    pvVar2 = *(void **)(param_1 + 0x238);
    if (*(void **)(param_1 + 0x238) != pvVar1) {
      do {
        pvVar5 = (void *)((long)pvVar2 + -0x48);
        if ((*(byte *)((long)pvVar2 + -0x20) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -0x10));
        }
        pvVar2 = pvVar5;
      } while (pvVar1 != pvVar5);
      pvVar5 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 0x238) = pvVar1;
    free(pvVar5);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x238] = 0;
    param_1[0x239] = 0;
    param_1[0x23a] = 0;
    param_1[0x23b] = 0;
    param_1[0x23c] = 0;
    param_1[0x23d] = 0;
    param_1[0x23e] = 0;
    param_1[0x23f] = 0;
    param_1[0x240] = 0;
    param_1[0x241] = 0;
    param_1[0x242] = 0;
    param_1[0x243] = 0;
    param_1[0x244] = 0;
    param_1[0x245] = 0;
    param_1[0x246] = 0;
    param_1[0x247] = 0;
  }
  *(undefined8 *)(param_1 + 0x230) = param_2[0x46];
  *(undefined8 *)(param_1 + 0x238) = param_2[0x47];
  *(undefined8 *)(param_1 + 0x240) = param_2[0x48];
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  param_2[0x48] = 0;
  uVar3 = param_2[0x49];
  *(undefined8 *)(param_1 + 0x250) = param_2[0x4a];
  *(undefined8 *)(param_1 + 0x248) = uVar3;
  pbVar4 = param_1 + 600;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x260) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x260] = 0;
    param_1[0x261] = 0;
    param_1[0x262] = 0;
    param_1[0x263] = 0;
    param_1[0x264] = 0;
    param_1[0x265] = 0;
    param_1[0x266] = 0;
    param_1[0x267] = 0;
    param_1[0x268] = 0;
    param_1[0x269] = 0;
    param_1[0x26a] = 0;
    param_1[0x26b] = 0;
    param_1[0x26c] = 0;
    param_1[0x26d] = 0;
    param_1[0x26e] = 0;
    param_1[0x26f] = 0;
  }
  *(undefined8 *)(param_1 + 600) = param_2[0x4b];
  *(undefined8 *)(param_1 + 0x260) = param_2[0x4c];
  *(undefined8 *)(param_1 + 0x268) = param_2[0x4d];
  param_2[0x4b] = 0;
  param_2[0x4c] = 0;
  param_2[0x4d] = 0;
  pvVar1 = *(void **)(param_1 + 0x270);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x278) = pvVar1;
    free(pvVar1);
    param_1[0x270] = 0;
    param_1[0x271] = 0;
    param_1[0x272] = 0;
    param_1[0x273] = 0;
    param_1[0x274] = 0;
    param_1[0x275] = 0;
    param_1[0x276] = 0;
    param_1[0x277] = 0;
    param_1[0x278] = 0;
    param_1[0x279] = 0;
    param_1[0x27a] = 0;
    param_1[0x27b] = 0;
    param_1[0x27c] = 0;
    param_1[0x27d] = 0;
    param_1[0x27e] = 0;
    param_1[0x27f] = 0;
    param_1[0x280] = 0;
    param_1[0x281] = 0;
    param_1[0x282] = 0;
    param_1[0x283] = 0;
    param_1[0x284] = 0;
    param_1[0x285] = 0;
    param_1[0x286] = 0;
    param_1[0x287] = 0;
  }
  *(undefined8 *)(param_1 + 0x270) = param_2[0x4e];
  *(undefined8 *)(param_1 + 0x278) = param_2[0x4f];
  *(undefined8 *)(param_1 + 0x280) = param_2[0x50];
  param_2[0x4e] = 0;
  param_2[0x4f] = 0;
  param_2[0x50] = 0;
  uVar3 = param_2[0x51];
  *(undefined8 *)(param_1 + 0x290) = param_2[0x52];
  *(undefined8 *)(param_1 + 0x288) = uVar3;
  return param_1;
}


// ==== 00ce4f38  FUN_00ce4f38  size=492

void FUN_00ce4f38(byte *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = *(void **)(param_1 + 0x270);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x278) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 600);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x260) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x230);
  if (pvVar1 != (void *)0x0) {
    pvVar3 = pvVar1;
    pvVar2 = *(void **)(param_1 + 0x238);
    if (*(void **)(param_1 + 0x238) != pvVar1) {
      do {
        pvVar3 = (void *)((long)pvVar2 + -0x48);
        if ((*(byte *)((long)pvVar2 + -0x20) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -0x10));
        }
        pvVar2 = pvVar3;
      } while (pvVar1 != pvVar3);
      pvVar3 = *(void **)(param_1 + 0x230);
    }
    *(void **)(param_1 + 0x238) = pvVar1;
    free(pvVar3);
  }
  pvVar1 = *(void **)(param_1 + 0x208);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x210) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1f8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1e0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1c8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1b0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 400);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x198) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x178);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x180) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x160);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x168) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x148);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x150) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x130);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x138) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x118);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x120) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x100);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x108) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xe8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x88);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x90) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x70);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x78) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x58);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar1;
    free(pvVar1);
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 00ce5124  FUN_00ce5124  size=348

void FUN_00ce5124(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  
  __ptr = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__ptr >> 2) * -0x5555555555555555) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar6 = (long)__ptr - (long)puVar9 >> 2;
    uVar1 = lVar6 * -0x5555555555555555 + param_2;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)puVar9 >> 2;
    uVar7 = lVar3 * 0x5555555555555556;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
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
    puVar4 = (undefined8 *)(lVar3 + lVar6 * 4);
    lVar6 = (long)puVar4 + ((param_2 * 0xc) / 0xc) * 0xc;
    puVar5 = puVar4;
    if (__ptr != puVar9) {
      do {
        puVar8 = (undefined8 *)((long)__ptr + -0xc);
        uVar2 = *(undefined4 *)((long)__ptr + -4);
        puVar4 = (undefined8 *)((long)puVar5 + -0xc);
        *puVar4 = *puVar8;
        *(undefined4 *)((long)puVar5 + -4) = uVar2;
        puVar5 = puVar4;
        __ptr = puVar8;
      } while (puVar9 != puVar8);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar4;
    param_1[1] = lVar6;
    param_1[2] = lVar3 + uVar1 * 0xc;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)__ptr + ((param_2 * 0xc) / 0xc) * 0xc;
  }
  return;
}


// ==== 00ce5280  FUN_00ce5280  size=2420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce5280(uint param_1,uint param_2,double param_3,undefined *param_4,ulong param_5,
                 long param_6,uint param_7,undefined4 param_8,ulong param_9,long param_10,
                 ulong param_11,int param_12,ulong param_13,byte param_14,uint param_15)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  double dVar10;
  double dVar11;
  undefined1 *puVar12;
  undefined4 local_754;
  undefined *local_750;
  undefined1 *local_748;
  char *local_740;
  undefined1 *puStack_738;
  undefined8 **local_730;
  undefined *puStack_728;
  ulong local_720;
  undefined8 uStack_718;
  ulong local_710;
  undefined8 uStack_708;
  undefined *local_700;
  undefined1 *local_6f8;
  undefined1 *local_6f0;
  undefined8 local_6e8;
  undefined8 **local_6e0;
  undefined8 *local_6d0;
  undefined1 *local_6c8;
  undefined1 *local_6c0;
  undefined1 *puStack_6b8;
  undefined1 auStack_6b0 [504];
  undefined8 *local_4b8;
  undefined1 *local_4b0;
  undefined1 *local_4a8;
  undefined1 *puStack_4a0;
  undefined1 auStack_498 [504];
  undefined8 *local_2a0;
  undefined1 *local_298;
  undefined1 *local_290;
  undefined1 *puStack_288;
  undefined1 auStack_280 [504];
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  local_6d0 = (undefined8 *)(PTR_DAT_01997380 + 0x10);
  puStack_6b8 = _UNK_00416128;
  local_6c0 = _DAT_00416120;
  puStack_4a0 = _UNK_00416128;
  local_4a8 = _DAT_00416120;
  puStack_288 = _UNK_00416128;
  local_290 = _DAT_00416120;
  if ((param_14 & 1) == 0) {
    if ((param_7 & 0xff) < 4) {
      uVar7 = -((ulong)(param_7 >> 7) & 1) & 0xfffffffffffff800 | ((ulong)param_7 & 0xff) << 3;
      puStack_738 = *(undefined1 **)(&DAT_00417830 + uVar7);
      local_740 = *(char **)((long)&PTR_s_no_tracking_01949578 + uVar7);
    }
    else {
      local_740 = "Unknown";
      puStack_738 = (undefined1 *)0x7;
    }
  }
  else {
    local_740 = "Media";
    puStack_738 = (undefined1 *)0x5;
  }
  local_754 = param_8;
  local_6c8 = auStack_6b0;
  local_4b8 = local_6d0;
  local_4b0 = auStack_498;
  local_2a0 = local_6d0;
  local_298 = auStack_280;
  if (2 < param_15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce5bec to 00ce5bef has its CatchHandler @ 00ce5c38 */
    abort();
  }
  uVar7 = -(ulong)(param_15 >> 0x1f) & 0xfffffff800000000 | (ulong)param_15 << 3;
  local_750 = *(undefined **)((long)&PTR_s_SuperVega_01949598 + uVar7);
  local_748 = *(undefined1 **)(&DAT_00464498 + uVar7);
  local_730 = (undefined8 **)&local_754;
  local_720 = param_11 & 0xffffffff;
  local_6e0 = &local_6d0;
  puStack_728 = PTR_FUN_0199eab0;
  local_700 = PTR_DAT_01997928 + 0x10;
  local_710 = (ulong)(uint)((float)param_12 * 0.0009765625);
  uStack_718 = 0;
  uStack_708 = 0;
  local_6f0 = (undefined1 *)0x0;
  local_6e8 = 0;
                    /* try { // try from 00ce53f8 to 00ce5617 has its CatchHandler @ 00ce5c38 */
  FUN_0068fde8(&local_700,"Mode={},Status={},{},Inl={},Mem={:.1f}",0x26,0x91fdd,&local_750,0);
  if ((ABS(param_3) != INFINITY) && (!NAN(ABS(param_3)))) {
    local_6f8 = (undefined1 *)0x0;
    local_750 = PTR_DAT_01997928 + 0x10;
    local_730 = &local_6d0;
    local_700 = (undefined *)(param_3 * 1000.0);
    local_740 = local_6c0;
    puStack_738 = local_6c0;
    FUN_0068fde8(&local_750,",Jit={:.1f}mm",0xd,10,&local_700,0);
    if (param_3 <= DAT_00418840) {
      if (DAT_00418e80 < param_3) {
        local_730 = &local_4b8;
        local_740 = local_4a8;
        puStack_738 = local_4a8;
        local_750 = PTR_DAT_01997928 + 0x10;
        FUN_0068fde8(&local_750,"Position High jitter warning. ",0x1e,0,&local_700,0);
      }
    }
    else {
      local_730 = &local_2a0;
      local_740 = local_290;
      puStack_738 = local_290;
      local_750 = PTR_DAT_01997928 + 0x10;
      FUN_0068fde8(&local_750,"Position Jitter is critically high! ",0x24,0,&local_700,0);
    }
  }
  if ((ABS((double)param_4) != INFINITY) && (!NAN(ABS((double)param_4)))) {
    local_6f8 = (undefined1 *)0x0;
    local_730 = &local_6d0;
    local_740 = local_6c0;
    puStack_738 = local_6c0;
    local_750 = PTR_DAT_01997928 + 0x10;
    local_700 = param_4;
    FUN_0068fde8(&local_750,",OriJit={:.3f}deg",0x11,10,&local_700,0);
  }
  local_700 = (undefined *)(ulong)param_1;
  local_6f0 = (undefined1 *)(ulong)param_2;
  local_6f8 = (undefined1 *)0x0;
  local_6e8 = 0;
  local_740 = local_6c0;
  puStack_738 = local_6c0;
  puVar1 = PTR_DAT_01997928 + 0x10;
  local_750 = puVar1;
  local_730 = &local_6d0;
  FUN_0068fde8(&local_750,",Issues(Cam/min={:3.1f},IMU/min={:3.1f})",0x28,0x99,&local_700,0);
  local_740 = local_6c0;
  puStack_738 = local_6c0;
  local_750 = puVar1;
  local_730 = &local_6d0;
  FUN_0068fde8(&local_750,",Exp=",5,0,&local_700,0);
  if (param_5 != 0) {
    puVar9 = (undefined8 *)(param_6 + 0x18);
    uVar7 = 0;
    puVar1 = PTR_DAT_01997928 + 0x10;
    do {
      dVar11 = (double)puVar9[-1];
      puVar12 = (undefined1 *)*puVar9;
      local_6f8 = (undefined1 *)0x0;
      local_700 = (undefined *)(dVar11 * 1000.0);
      local_6e8 = 0;
      local_740 = local_6c0;
      puStack_738 = local_6c0;
                    /* try { // try from 00ce56a8 to 00ce575b has its CatchHandler @ 00ce5c3c */
      local_750 = puVar1;
      local_730 = &local_6d0;
      local_6f0 = puVar12;
      FUN_0068fde8(&local_750,"({:.1f}ms,g={:.1f}",0x12,0xaa,&local_700,0);
      if (uVar7 < param_9) {
        dVar10 = *(double *)(param_10 + uVar7 * 8);
        local_6f0 = &DAT_7ff8000000000000;
        if ((dVar11 != 0.0) && ((double)puVar12 != 0.0)) {
          local_6f0 = (undefined1 *)(dVar10 / (dVar11 * (double)puVar12));
        }
        local_6e8 = 0;
        local_700 = (undefined *)(ulong)(uint)(int)dVar10;
        local_6f8 = (undefined1 *)0x0;
        local_740 = local_6c0;
        puStack_738 = local_6c0;
        local_750 = PTR_DAT_01997928 + 0x10;
        local_730 = &local_6d0;
        FUN_0068fde8(&local_750,",I={},Ir={:.1f}",0xf,0xa1,&local_700,0);
      }
      puVar12 = local_6c0 + 1;
      if (puStack_6b8 < puVar12) {
        (*(code *)*local_6d0)(&local_6d0);
        puVar12 = local_6c0 + 1;
      }
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 0xe;
      local_6c8[(long)local_6c0] = 0x29;
      local_6c0 = puVar12;
    } while (param_5 != uVar7);
  }
  if ((int)param_13 == 1) {
    local_730 = &local_4b8;
    local_740 = local_4a8;
    puStack_738 = local_4a8;
    local_750 = PTR_DAT_01997928 + 0x10;
    FUN_0068fde8(&local_750,"Images too bright, ",0x13,0,&local_700,0);
  }
  else if ((int)param_13 == 2) {
    local_730 = &local_4b8;
    local_740 = local_4a8;
    puStack_738 = local_4a8;
    local_750 = PTR_DAT_01997928 + 0x10;
                    /* try { // try from 00ce579c to 00ce592b has its CatchHandler @ 00ce5c38 */
    FUN_0068fde8(&local_750,"Images too dark, ",0x11,0,&local_700,0);
  }
  if ((param_13 & 0xff0000000000) != 0) {
    local_730 = &local_4b8;
    local_740 = local_4a8;
    puStack_738 = local_4a8;
    local_750 = PTR_DAT_01997928 + 0x10;
    FUN_0068fde8(&local_750,"Flicker detected, ",0x12,0,&local_700,0);
  }
  if ((param_13 & 0xff000000000000) != 0) {
    local_730 = &local_4b8;
    local_740 = local_4a8;
    puStack_738 = local_4a8;
    local_750 = PTR_DAT_01997928 + 0x10;
    FUN_0068fde8(&local_750,"Environment trending to dark, ",0x1e,0,&local_700,0);
  }
  puVar3 = local_6c0;
  puVar12 = local_6c8;
  puVar1 = PTR_PTR_019971a8;
  if (((param_7 & 0xfe) == 2) || ((param_14 & 1) != 0)) {
    if ((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf) < 3) goto LAB_00ce5a10;
    if (&DAT_00000016 < local_6c0) {
      puVar2 = local_6c0 + 0x10;
                    /* try { // try from 00ce5998 to 00ce599f has its CatchHandler @ 00ce5c38 */
      puVar8 = (undefined1 *)FUN_0068b3fc((ulong)puVar2 & 0xfffffffffffffff0);
      local_750 = (undefined *)((ulong)puVar2 & 0xfffffffffffffff0 | 1);
      local_748 = puVar3;
      local_740 = puVar8;
LAB_00ce59b0:
      memcpy(puVar8,puVar12,(size_t)puVar3);
    }
    else {
      puVar8 = (undefined1 *)((ulong)&local_750 | 1);
      local_750 = (undefined *)CONCAT71(local_750._1_7_,(char)((int)local_6c0 << 1));
      if (local_6c0 != (undefined1 *)0x0) goto LAB_00ce59b0;
    }
    puVar8[(long)puVar3] = 0;
    puVar12 = (undefined1 *)((ulong)local_750 >> 1 & 0x7f);
    pcVar4 = (undefined1 *)((ulong)&local_750 | 1);
    if (((ulong)local_750 & 1) != 0) {
      puVar12 = local_748;
      pcVar4 = local_740;
    }
                    /* try { // try from 00ce59e4 to 00ce59ff has its CatchHandler @ 00ce5bf4 */
    FUN_0069cf20(PTR_PTR_019971a8,3,"{}",2,pcVar4,puVar12);
LAB_00ce5a00:
    if (((ulong)local_750 & 1) != 0) {
      free(local_740);
    }
  }
  else if ((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xe) != 0) {
    if (&DAT_00000016 < local_6c0) {
      puVar2 = local_6c0 + 0x10;
      puVar8 = (undefined1 *)FUN_0068b3fc((ulong)puVar2 & 0xfffffffffffffff0);
      local_750 = (undefined *)((ulong)puVar2 & 0xfffffffffffffff0 | 1);
      local_748 = puVar3;
      local_740 = puVar8;
LAB_00ce593c:
      memcpy(puVar8,puVar12,(size_t)puVar3);
    }
    else {
      puVar8 = (undefined1 *)((ulong)&local_750 | 1);
      local_750 = (undefined *)CONCAT71(local_750._1_7_,(char)((int)local_6c0 << 1));
      if (local_6c0 != (undefined1 *)0x0) goto LAB_00ce593c;
    }
    puVar8[(long)puVar3] = 0;
    puVar12 = (undefined1 *)((ulong)local_750 >> 1 & 0x7f);
    pcVar4 = (undefined1 *)((ulong)&local_750 | 1);
    if (((ulong)local_750 & 1) != 0) {
      puVar12 = local_748;
      pcVar4 = local_740;
    }
                    /* try { // try from 00ce5970 to 00ce598b has its CatchHandler @ 00ce5c00 */
    FUN_0069cf20(PTR_PTR_019971a8,2,"{}",2,pcVar4,puVar12);
    goto LAB_00ce5a00;
  }
LAB_00ce5a10:
  puVar3 = local_290;
  puVar12 = local_298;
  if (((local_290 == (undefined1 *)0x0) && (local_4a8 == (undefined1 *)0x0)) ||
     ((puVar1[0x10] & 0xe) == 0)) goto LAB_00ce5b5c;
  if (&DAT_00000016 < local_290) {
    puVar2 = local_290 + 0x10;
                    /* try { // try from 00ce5a58 to 00ce5a5f has its CatchHandler @ 00ce5c38 */
    puVar8 = (undefined1 *)FUN_0068b3fc((ulong)puVar2 & 0xfffffffffffffff0);
    local_750 = (undefined *)((ulong)puVar2 & 0xfffffffffffffff0 | 1);
    local_748 = puVar3;
    local_740 = puVar8;
LAB_00ce5a70:
    memcpy(puVar8,puVar12,(size_t)puVar3);
  }
  else {
    puVar8 = (undefined1 *)((ulong)&local_750 | 1);
    local_750 = (undefined *)CONCAT71(local_750._1_7_,(char)((int)local_290 << 1));
    if (local_290 != (undefined1 *)0x0) goto LAB_00ce5a70;
  }
  puVar2 = local_4a8;
  puVar12 = local_4b0;
  puVar8[(long)puVar3] = 0;
  if (&DAT_00000016 < local_4a8) {
    puVar3 = local_4a8 + 0x10;
                    /* try { // try from 00ce5ab4 to 00ce5abb has its CatchHandler @ 00ce5bf8 */
    puVar8 = (undefined1 *)FUN_0068b3fc((ulong)puVar3 & 0xfffffffffffffff0);
    local_700 = (undefined *)((ulong)puVar3 & 0xfffffffffffffff0 | 1);
    local_6f8 = puVar2;
    local_6f0 = puVar8;
LAB_00ce5acc:
    memcpy(puVar8,puVar12,(size_t)puVar2);
  }
  else {
    puVar8 = (undefined1 *)((ulong)&local_700 | 1);
    local_700 = (undefined *)CONCAT71(local_700._1_7_,(char)((int)local_4a8 << 1));
    if (local_4a8 != (undefined1 *)0x0) goto LAB_00ce5acc;
  }
  puVar8[(long)puVar2] = 0;
  bVar6 = ((ulong)local_750 & 1) != 0;
  pcVar4 = (undefined1 *)((ulong)&local_750 | 1);
  if (bVar6) {
    pcVar4 = local_740;
  }
  puVar12 = (undefined1 *)((ulong)local_750 >> 1 & 0x7f);
  if (bVar6) {
    puVar12 = local_748;
  }
  puVar3 = (undefined1 *)((ulong)local_700 >> 1 & 0x7f);
  puVar2 = (undefined1 *)((ulong)&local_700 | 1);
  if (((ulong)local_700 & 1) != 0) {
    puVar3 = local_6f8;
    puVar2 = local_6f0;
  }
                    /* try { // try from 00ce5b20 to 00ce5b3b has its CatchHandler @ 00ce5c10 */
  FUN_006df068(PTR_PTR_019971a8,2,&DAT_003664d7,4,pcVar4,puVar12,puVar2,puVar3);
  if (((ulong)local_700 & 1) != 0) {
    free(local_6f0);
  }
  if (((ulong)local_750 & 1) != 0) {
    free(local_740);
  }
LAB_00ce5b5c:
  puVar1 = PTR_DAT_01997380;
  puVar9 = (undefined8 *)(PTR_DAT_01997380 + 0x10);
  local_2a0 = puVar9;
  if (local_298 != auStack_280) {
    free(local_298);
  }
  local_4b8 = puVar9;
  if (local_4b0 != auStack_498) {
    free(local_4b0);
  }
  local_6d0 = (undefined8 *)(puVar1 + 0x10);
  if (local_6c8 != auStack_6b0) {
    free(local_6c8);
  }
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ce5ca8  FUN_00ce5ca8  size=144

void FUN_00ce5ca8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00ce5d38(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00ce5d38  FUN_00ce5d38  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00ce5d38(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00ce5d8c to 00ce5d93 has its CatchHandler @ 00ce5fa8 */
  local_290 = auStack_278;
  FUN_00ce5fd0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00ce5f38;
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
                    /* try { // try from 00ce5e10 to 00ce5fa3 has its CatchHandler @ 00ce5fac */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00ce5e78:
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
    goto LAB_00ce5e78;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00ce5f14:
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
    goto LAB_00ce5f14;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00ce5f38:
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


// ==== 00ce5fd0  FUN_00ce5fd0  size=56

void FUN_00ce5fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_90 [72];
  undefined8 local_48;
  
  local_48 = param_3;
  FUN_018f6ed4(auStack_90);
  FUN_0192a96c(PTR_DAT_01997cc0);
  return;
}


// ==== 00ce6008  FUN_00ce6008  size=384

void FUN_00ce6008(long param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  long in_x10;
  undefined8 *unaff_x19;
  int *unaff_x20;
  char *__s;
  long unaff_x21;
  long lVar4;
  long *plVar5;
  long lStack0000000000000010;
  long lStack0000000000000018;
  undefined8 in_stack_000000a0;
  undefined4 in_stack_000000a8;
  long lStack00000000000000b0;
  
  lStack00000000000000b0 = param_1 + 0x10;
  lStack0000000000000010 = in_x10 + 0x18;
  lStack0000000000000018 = in_x10 + 0x40;
                    /* try { // try from 00ce6028 to 00ce6033 has its CatchHandler @ 00ce61ac */
  FUN_018f68dc(&stack0x00000018,&stack0x000000b0);
  in_stack_000000a0 = 0;
  in_stack_000000a8 = 0xffffffff;
  if (unaff_x21 != 0) {
    lVar4 = *(long *)(lStack0000000000000010 + -0x18);
                    /* try { // try from 00ce604c to 00ce6057 has its CatchHandler @ 00ce6190 */
    FUN_01881648(&stack0x000000f8);
                    /* try { // try from 00ce6060 to 00ce606b has its CatchHandler @ 00ce6188 */
    FUN_018f668c(&stack0x00000008,(undefined1 *)((long)&stack0x00000010 + lVar4));
                    /* try { // try from 00ce606c to 00ce609f has its CatchHandler @ 00ce6194 */
    FUN_018f6604(&stack0x00000108,(undefined1 *)((long)&stack0x00000010 + lVar4));
    FUN_0190cce0(&stack0x00000108);
    plVar5 = *(long **)(&stack0x00000038 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_0190cccc(&stack0x00000100,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1);
      FUN_0190cce0(&stack0x00000100);
    }
    FUN_0190cce0(&stack0x00000008);
    FUN_0190cce0();
  }
  if (*unaff_x20 - 1U < 4) {
    __s = (&PTR_s_INITIALIZING_01931420)[(int)(*unaff_x20 - 1U)];
  }
  else {
    __s = "UNKNOWN";
  }
  sVar2 = strlen(__s);
                    /* try { // try from 00ce6108 to 00ce6153 has its CatchHandler @ 00ce61bc */
  FUN_01910e40(&stack0x00000010,__s,sVar2);
  lVar4 = *(long *)(lStack0000000000000010 + -0x18);
  *(undefined4 *)(&stack0x00000034 + lVar4) = 5;
  FUN_018f6838((undefined1 *)((long)&stack0x00000010 + lVar4),
               *(undefined4 *)(&stack0x00000030 + lVar4));
  uVar1 = unaff_x19[2];
  uVar3 = unaff_x19[3];
  if (uVar3 < uVar1) {
    (**(code **)*unaff_x19)();
    uVar3 = unaff_x19[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  unaff_x19[2] = uVar3;
  FUN_018f88b8(&stack0x00000010);
  FUN_018f6ec0(&stack0x000000b0);
  return;
}


// ==== 00ce6218  FUN_00ce6218  size=632

undefined8 FUN_00ce6218(undefined8 *param_1,long param_2,int param_3,uint param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  undefined8 uVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  double dVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  if (param_3 < *(int *)(PTR_DAT_0199ead0 + 0x10)) {
    return 4;
  }
  if (-1 < (long)param_1[4]) {
    dVar4 = (double)(*(long *)(param_2 + 0x28) - param_1[4]) / 1000000000.0;
    if (dVar4 < *(double *)(PTR_DAT_0199ead8 + 0x10)) {
      return 4;
    }
    if ((param_4 & 1) == 0) {
      if (*(double *)(PTR_DAT_0199eae0 + 0x10) < dVar4) {
        uVar11 = *(undefined8 *)(param_2 + 0x170);
        param_1[1] = *(undefined8 *)(param_2 + 0x178);
        *param_1 = uVar11;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x180);
        *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0x184);
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x188);
        param_1[4] = *(undefined8 *)(param_2 + 0x28);
        return 0xb;
      }
      fVar5 = -(float)*(undefined8 *)(param_2 + 0x170);
      fVar7 = -(float)((ulong)*(undefined8 *)(param_2 + 0x170) >> 0x20);
      fVar9 = -*(float *)(param_2 + 0x178);
      fVar8 = *(float *)(param_2 + 0x17c);
      fVar14 = *(float *)(param_1 + 3);
      fVar2 = *(float *)(param_2 + 0x180);
      auVar23._0_4_ = fVar5 * fVar5;
      auVar23._4_4_ = fVar7 * fVar7;
      auVar23._8_4_ = fVar9 * fVar9;
      auVar23._12_4_ = fVar8 * fVar8;
      auVar24 = NEON_ext(auVar23,auVar23,8,1);
      fVar21 = SQRT(auVar23._0_4_ + auVar23._4_4_ + auVar24._0_4_ + auVar24._4_4_);
      fVar5 = fVar5 / fVar21;
      fVar7 = fVar7 / fVar21;
      fVar9 = fVar9 / fVar21;
      fVar8 = fVar8 / fVar21;
      fVar17 = (float)((ulong)*(undefined8 *)(param_2 + 0x184) >> 0x20);
      fVar21 = (float)*(undefined8 *)(param_2 + 0x184);
      auVar24._4_4_ = fVar7;
      auVar24._0_4_ = fVar5;
      auVar24._8_4_ = fVar9;
      auVar24._12_4_ = fVar8;
      auVar1._4_4_ = fVar7;
      auVar1._0_4_ = fVar5;
      auVar1._8_4_ = fVar9;
      auVar1._12_4_ = fVar8;
      auVar24 = NEON_ext(auVar24,auVar1,8,1);
      fVar6 = (float)param_1[2];
      fVar13 = (float)((ulong)param_1[2] >> 0x20);
      fVar22 = auVar24._0_4_;
      fVar3 = fVar2 * fVar7 - fVar21 * fVar5;
      fVar3 = fVar3 + fVar3;
      dVar16 = (double)CONCAT44(fVar17 * fVar5,fVar21 * fVar22) -
               (double)CONCAT44(fVar2 * fVar9,fVar17 * fVar7);
      dVar4 = (double)CONCAT44(fVar9 * fVar6,fVar14 * fVar7) -
              (double)CONCAT44(fVar14 * fVar5,fVar13 * fVar22);
      fVar20 = fVar5 * fVar13;
      fVar15 = SUB84(dVar16,0);
      fVar18 = (float)((ulong)dVar16 >> 0x20);
      fVar15 = fVar15 + fVar15;
      fVar18 = fVar18 + fVar18;
      fVar10 = SUB84(dVar4,0);
      fVar12 = (float)((ulong)dVar4 >> 0x20);
      fVar10 = fVar10 + fVar10;
      fVar12 = fVar12 + fVar12;
      fVar19 = fVar20 - fVar7 * fVar6;
      fVar19 = fVar19 + fVar19;
      dVar16 = (double)CONCAT44(fVar9 * fVar15,fVar7 * fVar3) -
               (double)CONCAT44(fVar5 * fVar3,fVar22 * fVar18);
      uVar11 = NEON_ext(CONCAT44(fVar12,fVar10),
                        CONCAT44((fVar20 - fVar20) + (fVar20 - fVar20),fVar19),4,1);
      dVar4 = (double)CONCAT44(fVar9 * fVar10,fVar7 * fVar19) -
              (double)CONCAT44(fVar5 * (float)((ulong)uVar11 >> 0x20),fVar22 * (float)uVar11);
      fVar3 = (fVar5 * fVar18 - fVar7 * fVar15) + (fVar3 * fVar8 - fVar17) +
              (fVar5 * fVar12 - fVar7 * fVar10) + fVar14 + fVar8 * fVar19;
      fVar6 = -fVar2 + fVar15 * fVar8 + SUB84(dVar16,0) + fVar6 + fVar10 * fVar8 + SUB84(dVar4,0);
      fVar21 = -fVar21 + fVar18 * fVar8 + (float)((ulong)dVar16 >> 0x20) +
               fVar13 + fVar12 * fVar8 + (float)((ulong)dVar4 >> 0x20);
      if (*(double *)(PTR_DAT_0199eae8 + 0x10) <
          (double)SQRT(fVar6 * fVar6 + fVar3 + fVar3 * fVar21 * fVar21)) {
        uVar11 = *(undefined8 *)(param_2 + 0x170);
        param_1[1] = *(undefined8 *)(param_2 + 0x178);
        *param_1 = uVar11;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x180);
        *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0x184);
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x188);
        param_1[4] = *(undefined8 *)(param_2 + 0x28);
        return 0xd;
      }
      return 2;
    }
  }
  uVar11 = *(undefined8 *)(param_2 + 0x170);
  param_1[1] = *(undefined8 *)(param_2 + 0x178);
  *param_1 = uVar11;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x180);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0x184);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x188);
  param_1[4] = *(undefined8 *)(param_2 + 0x28);
  return 10;
}


// ==== 00ce6490  FUN_00ce6490  size=524

void FUN_00ce6490(long param_1,short *param_2,long param_3,short *param_4,long param_5,
                 short *param_6,long param_7,undefined4 *param_8,long param_9)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(undefined8 *)(param_9 + 0x78) = *(undefined8 *)(param_9 + 0x70);
  if (param_3 != 0) {
    param_3 = param_3 << 2;
    do {
      if ((-1 < *param_4) && (-1 < param_4[1])) {
        puVar1 = *(undefined4 **)(param_9 + 0x78);
        if (puVar1 < *(undefined4 **)(param_9 + 0x80)) {
          *puVar1 = *(undefined4 *)param_4;
          *(undefined4 **)(param_9 + 0x78) = puVar1 + 1;
        }
        else {
          FUN_006c160c((undefined8 *)(param_9 + 0x70),param_4);
        }
      }
      param_3 = param_3 + -4;
      param_4 = param_4 + 2;
    } while (param_3 != 0);
  }
  *(undefined8 *)(param_9 + 0x658) = *(undefined8 *)(param_9 + 0x650);
  if (param_5 != 0) {
    param_5 = param_5 << 2;
    do {
      if ((-1 < *param_6) && (-1 < param_6[1])) {
        puVar1 = *(undefined4 **)(param_9 + 0x658);
        if (puVar1 < *(undefined4 **)(param_9 + 0x660)) {
          *puVar1 = *(undefined4 *)param_6;
          *(undefined4 **)(param_9 + 0x658) = puVar1 + 1;
        }
        else {
          FUN_006c160c(param_9 + 0x650,param_6);
        }
      }
      param_5 = param_5 + -4;
      param_6 = param_6 + 2;
    } while (param_5 != 0);
  }
  puVar1 = *(undefined4 **)(param_9 + 0x668);
  *(undefined4 **)(param_9 + 0x670) = puVar1;
  if (param_7 == 0) {
LAB_00ce65e8:
    if ((PTR_DAT_01997720[0x10] & 1) != 0) {
      *(undefined8 *)(param_9 + 0x620) = *(undefined8 *)(param_9 + 0x618);
      if (param_1 != 0) {
        param_1 = param_1 * 0x30;
        do {
          if ((-1 < *param_2) && (-1 < param_2[1])) {
            puVar2 = *(undefined8 **)(param_9 + 0x620);
            if (puVar2 < *(undefined8 **)(param_9 + 0x628)) {
              uVar6 = *(undefined8 *)(param_2 + 8);
              uVar5 = *(undefined8 *)(param_2 + 0x14);
              uVar4 = *(undefined8 *)(param_2 + 0x10);
              uVar8 = *(undefined8 *)(param_2 + 4);
              uVar7 = *(undefined8 *)param_2;
              puVar2[3] = *(undefined8 *)(param_2 + 0xc);
              puVar2[2] = uVar6;
              puVar2[5] = uVar5;
              puVar2[4] = uVar4;
              puVar2[1] = uVar8;
              *puVar2 = uVar7;
              *(undefined8 **)(param_9 + 0x620) = puVar2 + 6;
            }
            else {
              FUN_008d7be0(param_9 + 0x618,param_2);
            }
          }
          param_1 = param_1 + -0x30;
          param_2 = param_2 + 0x18;
        } while (param_1 != 0);
      }
      if ((PTR_DAT_0199b0f8[0x10] & 1) != 0) {
        *(undefined8 *)(param_9 + 0x90) = *(undefined8 *)(param_9 + 0x88);
      }
    }
    return;
  }
  lVar3 = param_7 * 4 + -4;
  if (*(undefined4 **)(param_9 + 0x678) <= puVar1) goto LAB_00ce65bc;
  do {
    *puVar1 = *param_8;
    *(undefined4 **)(param_9 + 0x670) = puVar1 + 1;
    while( true ) {
      if (lVar3 == 0) goto LAB_00ce65e8;
      puVar1 = *(undefined4 **)(param_9 + 0x670);
      param_8 = param_8 + 1;
      lVar3 = lVar3 + -4;
      if (puVar1 < *(undefined4 **)(param_9 + 0x678)) break;
LAB_00ce65bc:
      FUN_006c160c(param_9 + 0x668,param_8);
    }
  } while( true );
}


// ==== 00ce69b8  FUN_00ce69b8  size=280

void FUN_00ce69b8(undefined8 *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 local_18;
  
  if ((*PTR_DAT_0199dad0 & 1) == 0) {
    iVar1 = FUN_0192134c(PTR_DAT_0199dad0);
    puVar4 = PTR_DAT_0199dad8;
    if (iVar1 != 0) {
      puVar3 = (undefined8 *)(PTR_DAT_0199dad8 + 8);
      *puVar3 = 0;
      *(undefined8 *)(puVar4 + 0x10) = 0;
      *(undefined8 **)puVar4 = puVar3;
      __cxa_atexit(PTR_FUN_0199dae8,puVar4,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199dad0);
    }
  }
  puVar4 = *(undefined **)(PTR_DAT_0199dad8 + 8);
  if (puVar4 != (undefined *)0x0) {
    param_2 = param_2 & 1;
    puVar2 = PTR_DAT_0199dad8 + 8;
    do {
      if ((int)param_2 <= *(int *)(puVar4 + 0x20)) {
        puVar2 = puVar4;
      }
      puVar4 = *(undefined **)(puVar4 + (ulong)(*(int *)(puVar4 + 0x20) < (int)param_2) * 8);
    } while (puVar4 != (undefined *)0x0);
    if ((puVar2 != PTR_DAT_0199dad8 + 8) && (*(int *)(puVar2 + 0x20) <= (int)param_2)) {
      *param_1 = 0;
                    /* try { // try from 00ce6a3c to 00ce6a43 has its CatchHandler @ 00ce6ad0 */
      (**(code **)(**(long **)(puVar2 + 0x28) + 0x10))(&local_18,*(long **)(puVar2 + 0x28),param_3);
      *param_1 = local_18;
      return;
    }
  }
  *param_1 = 0;
  return;
}


// ==== 00ce6b18  FUN_00ce6b18  size=176

void FUN_00ce6b18(long *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *__s;
  size_t __n;
  
  puVar2 = PTR_DAT_0199bcc0;
  *(undefined4 *)(param_1 + 2) = 0;
  puVar3 = PTR_DAT_0199eb28;
  *param_1 = (long)(puVar2 + 0x10);
  param_1[1] = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(puVar3 + 0x10);
  iVar1 = *(int *)(PTR_DAT_01998250 + 0x10);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (iVar1 != 0) {
    __n = (size_t)iVar1;
    if (iVar1 < 0) {
                    /* try { // try from 00ce6bc0 to 00ce6bc7 has its CatchHandler @ 00ce6bc8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
                    /* try { // try from 00ce6b74 to 00ce6b7b has its CatchHandler @ 00ce6bc8 */
    __s = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)__s;
    param_1[5] = (long)__s + __n;
    memset(__s,0,__n);
    param_1[4] = (long)__s + __n;
  }
  param_1[6] = -1;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = param_3;
  return;
}


// ==== 00ce6be8  FUN_00ce6be8  size=280

void FUN_00ce6be8(long param_1)

{
  void *__ptr;
  size_t __n;
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  lVar1 = *(long *)(param_1 + 0x98);
  if (lVar1 * 0x18 != 0) {
    uVar2 = lVar1 * 0x18 - 0x18;
    puVar6 = (undefined8 *)(param_1 + 0x38);
    puVar3 = puVar6;
    if (0x2f < uVar2) {
      uVar2 = uVar2 / 0x18 + 1;
      uVar4 = uVar2 & 0x1ffffffffffffffe;
      puVar3 = (undefined8 *)(param_1 + 0x58);
      uVar5 = uVar4;
      do {
        uVar5 = uVar5 - 2;
        puVar3[-3] = puVar3[-4];
        *puVar3 = puVar3[-1];
        puVar3 = puVar3 + 6;
      } while (uVar5 != 0);
      puVar3 = puVar6 + uVar4 * 3;
      if (uVar2 == uVar4) goto LAB_00ce6c84;
    }
    do {
      puVar3[1] = *puVar3;
      puVar3 = puVar3 + 3;
    } while (puVar3 != puVar6 + lVar1 * 3);
  }
LAB_00ce6c84:
  FUN_016990c0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x30),0);
  __n = *(long *)(param_1 + 0x20) - (long)*(void **)(param_1 + 0x18);
  if (0 < (long)__n) {
    memset(*(void **)(param_1 + 0x18),0,__n);
  }
  lVar1 = *(long *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xa0);
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)(param_1 + lVar1 * 0x18 + 0x28);
    do {
      __ptr = (void *)puVar6[-1];
      if (__ptr != (void *)0x0) {
        *puVar6 = __ptr;
        free(__ptr);
      }
      lVar1 = lVar1 + -1;
      puVar6 = puVar6 + -3;
    } while (lVar1 != 0);
  }
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  return;
}


// ==== 00ce6d00  FUN_00ce6d00  size=160

void FUN_00ce6d00(long param_1,undefined8 param_2,int param_3)

{
  void *__ptr;
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  uVar1 = *(ulong *)(param_1 + 0x98);
  uVar2 = (ulong)param_3;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(int *)(param_1 + 0x10) = param_3;
  if (uVar2 < uVar1) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 0x28);
    lVar4 = uVar1 - (long)param_3;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
      }
      lVar4 = lVar4 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar4 != 0);
  }
  *(ulong *)(param_1 + 0x98) = uVar2;
  if (uVar1 <= uVar2 && uVar2 - uVar1 != 0) {
    memset((void *)(param_1 + uVar1 * 0x18 + 0x38),0,(uVar2 - uVar1) * 0x18);
    return;
  }
  return;
}


// ==== 00ce6da0  FUN_00ce6da0  size=316

void FUN_00ce6da0(long *param_1,undefined8 *param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  if (((int)param_1[6] < 0) || (*(int *)((long)param_1 + 0x34) < 0)) {
    (**(code **)(*param_1 + 0x10))(param_1);
    (**(code **)(*param_1 + 0x18))(param_1,*param_2,param_3,param_4);
    puVar1 = PTR_PTR_0199eb18;
    if (1 < param_3) {
      FUN_00ce6edc(param_1,param_5,param_6);
      return;
    }
    if ((PTR_PTR_0199eb18[0x10] & 0xe) == 0) {
      return;
    }
    if ((DAT_019c8d58 & 1) != 0) {
      return;
    }
    iVar2 = FUN_0192134c(&DAT_019c8d58);
    if (iVar2 == 0) {
      return;
    }
    DAT_019c8d50 = 1;
    FUN_01921464(&DAT_019c8d58);
    uVar4 = *(undefined8 *)puVar1;
    uVar5 = *(undefined8 *)(puVar1 + 8);
    pcVar6 = "Not setting inliers! Fix tracked in T58668682";
    uVar3 = 2;
    uVar7 = 0x2d;
  }
  else {
    if ((PTR_PTR_0199eb18[0x10] & 0xf) == 0) {
      return;
    }
    uVar4 = *(undefined8 *)PTR_PTR_0199eb18;
    uVar5 = *(undefined8 *)(PTR_PTR_0199eb18 + 8);
    pcVar6 = "You shouldn\'t start map tracking without stopping map tracking before!";
    uVar3 = 1;
    uVar7 = 0x46;
  }
  thunk_FUN_01849690(uVar3,uVar4,uVar5,pcVar6,uVar7);
  return;
}


// ==== 00ce6edc  FUN_00ce6edc  size=452

void FUN_00ce6edc(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  uint *puVar5;
  void *__ptr;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_64;
  
  if (param_2 == 0) {
    return;
  }
  lVar6 = 0;
  do {
    plVar1 = (long *)(param_3 + lVar6 * 0x18);
    plVar2 = (long *)(param_1 + 0x38 + lVar6 * 0x18);
    __ptr = (void *)*plVar2;
    plVar8 = plVar2 + 1;
    *plVar8 = (long)__ptr;
    plVar9 = plVar2 + 2;
    lVar4 = plVar1[1] - *plVar1;
    uVar7 = lVar4 >> 2;
    if ((ulong)(*plVar9 - (long)__ptr >> 2) < uVar7) {
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc();
      *plVar2 = lVar4;
      *plVar8 = lVar4;
      *plVar9 = lVar4 + uVar7 * 4;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    puVar10 = (undefined4 *)*plVar1;
    puVar11 = (undefined4 *)plVar1[1];
joined_r0x00ce6f8c:
    if (puVar10 != puVar11) {
      do {
        uVar7 = FUN_01698d94(*(undefined8 *)(param_1 + 8));
        if ((uVar7 & 1) != 0) {
          if ((PTR_PTR_0199eb18[0x10] & 0xe) == 0) {
            return;
          }
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199eb18,*(undefined8 *)(PTR_PTR_0199eb18 + 8)
                             ,"The track table is full, throwing away all remaining map points",0x3f
                            );
          return;
        }
        uVar3 = *puVar10;
        local_64 = FUN_01699318(*(undefined8 *)(param_1 + 8),uVar3);
        if (((local_64 | local_64 >> 0x10) >> 0xf & 1) == 0) {
          puVar5 = (uint *)*plVar8;
          if (puVar5 != (uint *)*plVar9) goto LAB_00ce7020;
        }
        else {
          local_64 = FUN_01698ee0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x30),uVar3
                                 );
          *(char *)(*(long *)(param_1 + 0x18) + (long)(short)local_64) =
               *(char *)(param_1 + 0x14) + '\x01';
          puVar5 = (uint *)*plVar8;
          if (puVar5 != (uint *)*plVar9) goto LAB_00ce7020;
        }
        FUN_006c160c(plVar2,&local_64);
        puVar10 = puVar10 + 1;
        if (puVar11 == puVar10) break;
      } while( true );
    }
    lVar6 = lVar6 + 1;
    if (lVar6 == param_2) {
      return;
    }
  } while( true );
LAB_00ce7020:
  *puVar5 = local_64;
  *plVar8 = (long)(puVar5 + 1);
  puVar10 = puVar10 + 1;
  goto joined_r0x00ce6f8c;
}


// ==== 00ce70a0  FUN_00ce70a0  size=196

void FUN_00ce70a0(long param_1,long param_2,short *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if (param_2 != 0) {
    psVar1 = param_3 + param_2 * 4;
    do {
      uVar3 = FUN_01698fc4(*(undefined8 *)(param_1 + 8),param_3,*(undefined8 *)(param_1 + 0x30));
      if ((uVar3 & 1) != 0) {
        *(char *)(*(long *)(param_1 + 0x18) + (long)*param_3) =
             (char)*(undefined4 *)(param_1 + 0x14);
        lVar4 = param_1 + 0x38;
        for (lVar5 = *(long *)(param_1 + 0x98) * 0x18; lVar5 != 0; lVar5 = lVar5 + -0x18) {
          while (puVar2 = *(undefined4 **)(lVar4 + 8), puVar2 == *(undefined4 **)(lVar4 + 0x10)) {
            FUN_006c160c(lVar4,param_3);
            lVar5 = lVar5 + -0x18;
            lVar4 = lVar4 + 0x18;
            if (lVar5 == 0) goto LAB_00ce70c8;
          }
          *puVar2 = *(undefined4 *)param_3;
          *(undefined4 **)(lVar4 + 8) = puVar2 + 1;
          lVar4 = lVar4 + 0x18;
        }
      }
LAB_00ce70c8:
      param_3 = param_3 + 4;
    } while (param_3 != psVar1);
  }
  return;
}


// ==== 00ce7164  FUN_00ce7164  size=768

void FUN_00ce7164(long param_1,long param_2,uint *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong in_x11;
  uint *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ulong in_stack_ffffffffffffff80;
  ulong local_78;
  
  puVar5 = PTR_PTR_0199eb18;
  if (param_2 != 0) {
    lVar13 = (long)param_4 * 0xc;
    puVar11 = param_3;
    lVar12 = param_2;
    do {
      if (*puVar11 != 0) goto LAB_00ce71cc;
      lVar14 = *(long *)(param_1 + 0xa0);
      lVar1 = lVar14 + lVar13;
      in_x11 = in_x11 & 0xffffffff00000000 | (ulong)*(uint *)(lVar1 + 6);
      iVar6 = FUN_01698dac(*(undefined8 *)(param_1 + 8),in_x11,*(undefined8 *)(param_1 + 0x30));
      if (iVar6 < 0) {
        uVar8 = FUN_01699318(*(undefined8 *)(param_1 + 8),*(undefined4 *)(lVar14 + lVar13));
        uVar15 = (uint)uVar8;
        if (((uVar15 | uVar15 >> 0x10) >> 0xf & 1) == 0) {
          sVar3 = *(short *)(lVar14 + lVar13 + 6);
          if ((sVar3 < 0) || (sVar4 = *(short *)(lVar14 + lVar13 + 8), sVar4 < 0)) {
            local_78 = local_78 & 0xffffffff00000000 | uVar8 & 0xffffffff;
            iVar6 = FUN_01698dac(*(undefined8 *)(param_1 + 8),local_78,
                                 *(undefined8 *)(param_1 + 0x30));
            if ((iVar6 < 0) || (*(int *)(lVar14 + lVar13) == iVar6)) {
              in_stack_ffffffffffffff80 =
                   in_stack_ffffffffffffff80 & 0xffffffff00000000 | uVar8 & 0xffffffff;
              uVar10 = FUN_01699388(*(undefined8 *)(param_1 + 8));
              if ((*(int *)(param_1 + 0x30) == (int)uVar10) &&
                 (*(int *)(param_1 + 0x34) == (int)((ulong)uVar10 >> 0x20))) {
                *(uint *)(lVar1 + 6) = uVar15;
                goto LAB_00ce71b4;
              }
              *puVar11 = 0x10;
              if ((puVar5[0x10] & 0xf) != 0) {
                FUN_00ce7c1c(puVar5,1,
                             "Ignoring map point id: {} received in submap: {} for track id: {} since already tracked in submap: {}"
                             ,0x65,*(undefined4 *)(lVar14 + lVar13),*(undefined8 *)(param_1 + 0x30),
                             uVar8 & 0xffffffff,uVar10,in_stack_ffffffffffffff80);
              }
            }
            else {
              *puVar11 = 0x10;
              if ((puVar5[0x10] & 0xf) != 0) {
                uVar2 = *(undefined4 *)(lVar14 + lVar13);
                uVar10 = *(undefined8 *)(param_1 + 0x30);
                goto LAB_00ce73bc;
              }
            }
          }
          else {
            if ((sVar3 == (short)uVar8) && (sVar4 == (short)(uVar8 >> 0x10))) goto LAB_00ce71b4;
            *puVar11 = 0x10;
            if ((puVar5[0x10] & 0xf) != 0) {
              uVar2 = *(undefined4 *)(lVar14 + lVar13);
              uVar10 = *(undefined8 *)(param_1 + 0x30);
LAB_00ce73bc:
              FUN_00ce7ae8(puVar5,1,
                           "Ignoring duplicate map point id: {} received in submap: {} for track id: {}"
                           ,0x4b,uVar2,uVar10,uVar8 & 0xffffffff);
            }
          }
        }
        else {
          uVar8 = FUN_01698d94(*(undefined8 *)(param_1 + 8));
          if ((uVar8 & 1) == 0) {
            iVar6 = *(int *)(PTR_DAT_01998250 + 0x10);
            iVar7 = FUN_00ef4c6c(*(undefined8 *)(param_1 + 8));
            if (*(int *)(PTR_DAT_0199eb30 + 0x10) <= iVar6 - iVar7) {
              uVar9 = FUN_01698ee0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x30),
                                   *(undefined4 *)(lVar14 + lVar13));
              uVar8 = uVar9 & 0xffffffff;
              *(int *)(lVar1 + 6) = (int)uVar9;
              goto LAB_00ce71b4;
            }
            uVar15 = 0x11;
          }
          else {
            uVar15 = 0x12;
          }
          *puVar11 = uVar15;
        }
      }
      else {
        uVar8 = (ulong)*(ushort *)(lVar1 + 6);
LAB_00ce71b4:
        *(char *)(*(long *)(param_1 + 0x18) + (long)(short)uVar8) =
             *(char *)(param_1 + 0x14) + '\x01';
      }
LAB_00ce71cc:
      puVar11 = puVar11 + 1;
      lVar12 = lVar12 + -1;
      lVar13 = lVar13 + 0xc;
    } while (lVar12 != 0);
    lVar13 = *(long *)(param_1 + 0xb8);
    while (lVar13 != 0) {
      uVar15 = *param_3;
      if ((2 < (uVar15 & 0xfffffff7) - 1) &&
         ((0x12 < uVar15 || ((1 << (ulong)(uVar15 & 0x1f) & 0x73000U) == 0)))) {
        FUN_017245dc(*(undefined8 *)(param_1 + 0xb8),
                     *(undefined4 *)(*(long *)(param_1 + 0xa0) + (long)param_4 * 0xc));
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      param_2 = param_2 + -1;
      lVar13 = param_2;
    }
  }
  return;
}


// ==== 00ce7464  FUN_00ce7464  size=196

void FUN_00ce7464(long param_1,long *param_2)

{
  char cVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong unaff_x22;
  uint uVar6;
  
  puVar2 = PTR_DAT_01998250;
  if (0 < *(int *)(PTR_DAT_01998250 + 0x10)) {
    iVar5 = 0;
    do {
      uVar3 = FUN_01698f94(*(undefined8 *)(param_1 + 8),iVar5);
      uVar6 = (uint)uVar3;
      if (((uVar6 | uVar6 >> 0x10) >> 0xf & 1) == 0) {
        cVar1 = *(char *)(*(long *)(param_1 + 0x18) + (uVar3 & 0xffff));
        if ((cVar1 != '\0') &&
           (*(char *)(*(long *)(param_1 + 0x18) + (uVar3 & 0xffff)) = cVar1 + -1, cVar1 == '\x01'))
        {
          unaff_x22 = unaff_x22 & 0xffffffff00000000 | uVar3 & 0xffffffff;
          uVar3 = FUN_01698e0c(*(undefined8 *)(param_1 + 8),unaff_x22,
                               *(undefined8 *)(param_1 + 0x30));
          if ((uVar3 & 1) != 0) {
            lVar4 = *(long *)param_2[2];
            *(long *)param_2[2] = lVar4 + 1;
            *(uint *)(*param_2 + lVar4 * 4) = uVar6;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(puVar2 + 0x10));
  }
  return;
}


// ==== 00ce7528  FUN_00ce7528  size=176

void FUN_00ce7528(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  size_t __n;
  
  if (((PTR_PTR_0199eb18[0x10] & 0xf) != 0) &&
     (((int)param_2[6] != (int)param_3 ||
      (*(int *)((long)param_2 + 0x34) != (int)((ulong)param_3 >> 0x20))))) {
    FUN_00ce7d5c(PTR_PTR_0199eb18,1,
                 "Trying to stop tracking in a map that we are not tracking. Id to stop: {} id of active map: {}"
                 ,0x5e,param_3,param_2[6]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00ce759c to 00ce75a3 has its CatchHandler @ 00ce75d8 */
  FUN_016990c0(param_2[1],param_2[6],param_1);
  __n = param_2[4] - param_2[3];
  if (0 < (long)__n) {
    memset((void *)param_2[3],0,__n);
  }
                    /* try { // try from 00ce75c4 to 00ce75cb has its CatchHandler @ 00ce75d8 */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}


// ==== 00ce75f8  FUN_00ce75f8  size=1124

void FUN_00ce75f8(long param_1,ulong param_2,uint *param_3,long param_4,uint *param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long *param_9)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  uint *puVar12;
  int *piVar13;
  undefined8 uVar14;
  ulong unaff_x21;
  uint *puVar15;
  void *pvVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  int local_68 [2];
  
  if (0 < *(int *)(param_1 + 0x10)) {
    if (param_2 >> 0x3e == 0) {
      unaff_x21 = 0;
      plVar7 = (long *)(param_1 + 0x48);
      plVar10 = (long *)(param_7 + 8);
      do {
        pvVar16 = (void *)plVar10[-1];
        *plVar10 = (long)pvVar16;
        if ((ulong)(plVar10[1] - (long)pvVar16 >> 2) < param_2) {
          lVar3 = FUN_0068b3fc(param_2 << 2);
          plVar10[-1] = lVar3;
          *plVar10 = lVar3;
          plVar10[1] = lVar3 + param_2 * 4;
          if (pvVar16 != (void *)0x0) {
            free(pvVar16);
          }
        }
        pvVar16 = (void *)plVar7[-2];
        plVar7[-1] = (long)pvVar16;
        if ((ulong)(*plVar7 - (long)pvVar16 >> 2) < param_2) {
          lVar3 = FUN_0068b3fc(param_2 << 2);
          plVar7[-2] = lVar3;
          plVar7[-1] = lVar3;
          *plVar7 = lVar3 + param_2 * 4;
          if (pvVar16 != (void *)0x0) {
            free(pvVar16);
          }
        }
        unaff_x21 = unaff_x21 + 1;
        plVar7 = plVar7 + 3;
        plVar10 = plVar10 + 3;
      } while ((long)unaff_x21 < (long)*(int *)(param_1 + 0x10));
    }
    else {
      lVar3 = 0;
      plVar7 = (long *)(param_1 + 0x48);
      plVar10 = (long *)(param_7 + 0x10);
      do {
        plVar10[-1] = plVar10[-2];
        if (((ulong)(*plVar10 - plVar10[-2] >> 2) < param_2) ||
           (plVar7[-1] = plVar7[-2], (ulong)(*plVar7 - plVar7[-2] >> 2) < param_2))
        goto LAB_00ce7a48;
        lVar3 = lVar3 + 1;
        plVar7 = plVar7 + 3;
        plVar10 = plVar10 + 3;
      } while (lVar3 < *(int *)(param_1 + 0x10));
    }
  }
  if (param_9 == (long *)0x0) {
LAB_00ce76e8:
    if (param_2 == 0) goto LAB_00ce792c;
  }
  else {
    pvVar16 = (void *)*param_9;
    param_9[1] = (long)pvVar16;
    if (param_2 <= (ulong)(param_9[2] - (long)pvVar16 >> 6)) goto LAB_00ce76e8;
    if (param_2 >> 0x3a != 0) {
LAB_00ce7a48:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(param_2 * 0x40);
    *param_9 = lVar3;
    param_9[1] = lVar3;
    param_9[2] = lVar3 + param_2 * 0x40;
    if (pvVar16 != (void *)0x0) {
      free(pvVar16);
    }
  }
  uVar18 = NEON_fmov(0xbf800000,4);
  puVar15 = param_3 + param_2 * 5;
  do {
    param_2 = param_2 & 0xffffffff00000000 | (ulong)*param_3;
    iVar2 = FUN_01698dac(*(undefined8 *)(param_1 + 8),param_2,*(undefined8 *)(param_1 + 0x30));
    if (-1 < iVar2) {
      if (param_9 != (long *)0x0) {
        puVar6 = (undefined8 *)param_9[1];
        if (puVar6 < (undefined8 *)param_9[2]) {
          puVar6[1] = 0;
          *puVar6 = 0;
          puVar6[3] = 0;
          puVar6[2] = 0;
          *puVar6 = 0xffffffffffffffff;
          *(undefined1 *)(puVar6 + 1) = 0xff;
          puVar5 = puVar6 + 8;
          puVar6[5] = 0;
          puVar6[4] = 0;
          puVar6[7] = 0;
          puVar6[6] = 0;
          puVar6[6] = uVar18;
          param_9[1] = (long)puVar5;
        }
        else {
          puVar17 = (undefined8 *)*param_9;
          lVar3 = (long)puVar6 - (long)puVar17 >> 6;
          uVar1 = lVar3 + 1;
          if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_9);
          }
          lVar4 = param_9[2] - (long)puVar17;
          uVar11 = lVar4 >> 5;
          if (uVar1 <= uVar11) {
            uVar1 = uVar11;
          }
          if (0x1fffffffffffffe < (ulong)(lVar4 >> 6)) {
            uVar1 = 0x3ffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar4 = 0;
          }
          else {
            if (uVar1 >> 0x3a != 0) goto LAB_00ce7a48;
            lVar4 = FUN_0068b3fc(uVar1 << 6);
          }
          puVar5 = (undefined8 *)(lVar4 + lVar3 * 0x40);
          puVar5[5] = 0;
          puVar5[4] = 0;
          puVar5[7] = 0;
          puVar5[6] = 0;
          puVar5[1] = 0;
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          *puVar5 = 0xffffffffffffffff;
          *(undefined1 *)(puVar5 + 1) = 0xff;
          puVar5[6] = uVar18;
          puVar9 = puVar5;
          if (puVar6 != puVar17) {
            lVar3 = 0;
            do {
              uVar14 = *(undefined8 *)((long)puVar6 + lVar3 + -0x40);
              lVar8 = lVar3 + -0x40;
              *(undefined2 *)((long)puVar5 + lVar3 + -0x38) =
                   *(undefined2 *)((long)puVar6 + lVar3 + -0x38);
              *(undefined8 *)((long)puVar5 + lVar3 + -0x40) = uVar14;
              *(undefined8 *)((long)puVar5 + lVar3 + -0x34) =
                   *(undefined8 *)((long)puVar6 + lVar3 + -0x34);
              uVar14 = *(undefined8 *)((long)puVar6 + lVar3 + -0x2c);
              *(undefined4 *)((long)puVar5 + lVar3 + -0x24) =
                   *(undefined4 *)((long)puVar6 + lVar3 + -0x24);
              *(undefined8 *)((long)puVar5 + lVar3 + -0x2c) = uVar14;
              uVar14 = *(undefined8 *)((long)puVar6 + lVar3 + -0x20);
              *(undefined8 *)((long)puVar5 + lVar3 + -0x18) =
                   *(undefined8 *)((long)puVar6 + lVar3 + -0x18);
              *(undefined8 *)((long)puVar5 + lVar3 + -0x20) = uVar14;
              uVar14 = *(undefined8 *)((long)puVar6 + lVar3 + -0x10);
              *(undefined4 *)((long)puVar5 + lVar3 + -8) =
                   *(undefined4 *)((long)puVar6 + lVar3 + -8);
              *(undefined8 *)((long)puVar5 + lVar3 + -0x10) = uVar14;
              lVar3 = lVar8;
            } while ((long)puVar17 - (long)puVar6 != lVar8);
            puVar6 = (undefined8 *)*param_9;
            puVar9 = (undefined8 *)((long)puVar5 + lVar8);
          }
          puVar5 = puVar5 + 8;
          *param_9 = (long)puVar9;
          param_9[1] = (long)puVar5;
          param_9[2] = lVar4 + uVar1 * 0x40;
          if (puVar6 != (undefined8 *)0x0) {
            free(puVar6);
            puVar5 = (undefined8 *)param_9[1];
          }
        }
        *(uint *)(puVar5 + -8) = *param_3;
        *(char *)(puVar5 + -7) = (char)param_3[1];
        *(undefined1 *)((long)puVar5 + -0x37) = *(undefined1 *)((long)param_3 + 5);
        *(uint *)((long)puVar5 + -0x34) = param_3[2];
        *(uint *)(puVar5 + -6) = param_3[3];
      }
      lVar3 = param_1 + 0x38 + (ulong)(byte)param_3[1] * 0x18;
      puVar6 = (undefined8 *)(lVar3 + 8);
      puVar12 = (uint *)*puVar6;
      if (puVar12 == *(uint **)(lVar3 + 0x10)) {
        FUN_006c160c(param_1 + 0x38 + (ulong)(byte)param_3[1] * 0x18,param_3);
      }
      else {
        *puVar12 = *param_3;
        *puVar6 = puVar12 + 1;
      }
      lVar3 = param_7 + (ulong)(byte)param_3[1] * 0x18;
      puVar6 = (undefined8 *)(lVar3 + 8);
      piVar13 = (int *)*puVar6;
      local_68[0] = iVar2;
      if (piVar13 < *(int **)(lVar3 + 0x10)) {
        *piVar13 = iVar2;
        *puVar6 = piVar13 + 1;
      }
      else {
        FUN_006c160c(param_7 + (ulong)(byte)param_3[1] * 0x18,local_68);
      }
    }
    unaff_x21 = 0;
    param_3 = param_3 + 5;
  } while (param_3 != puVar15);
LAB_00ce792c:
  if ((*(long *)(param_1 + 0xb8) != 0) && (param_4 != 0)) {
    param_4 = param_4 << 2;
    do {
      unaff_x21 = unaff_x21 & 0xffffffff00000000 | (ulong)*param_5;
      iVar2 = FUN_01698dac(*(undefined8 *)(param_1 + 8),unaff_x21,*(undefined8 *)(param_1 + 0x30));
      if (-1 < iVar2) {
        FUN_017246fc(*(undefined8 *)(param_1 + 0xb8),iVar2);
      }
      param_4 = param_4 + -4;
      param_5 = param_5 + 1;
    } while (param_4 != 0);
  }
  return;
}


// ==== 00ce7a5c  FUN_00ce7a5c  size=140

void FUN_00ce7a5c(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  pvVar1 = (void *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_0199bcc0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x15] = (long)pvVar1;
    free(pvVar1);
  }
  lVar2 = param_1[0x13];
  if (lVar2 != 0) {
    plVar3 = param_1 + lVar2 * 3 + 5;
    do {
      pvVar1 = (void *)plVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *plVar3 = (long)pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      plVar3 = plVar3 + -3;
    } while (lVar2 != 0);
  }
  pvVar1 = (void *)param_1[3];
  param_1[0x13] = 0;
  if (pvVar1 != (void *)0x0) {
    param_1[4] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00ce7ae8  FUN_00ce7ae8  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce7ae8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_154;
  undefined8 local_150;
  undefined4 local_148 [2];
  undefined4 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined4 *local_120;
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
  local_140 = local_148;
  local_130 = &local_150;
  local_120 = &local_154;
  puStack_138 = PTR_FUN_0199d238;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_01998980;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199a4c8;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ce7b8c to 00ce7bb7 has its CatchHandler @ 00ce7bfc */
  local_154 = param_7;
  local_150 = param_6;
  local_148[0] = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfff,&local_140,0);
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


// ==== 00ce7c1c  FUN_00ce7c1c  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce7c1c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined4 local_164;
  undefined8 local_160;
  undefined4 local_158 [2];
  undefined4 *local_150;
  undefined *puStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined4 *local_130;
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
  local_120 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_150 = local_158;
  puStack_148 = PTR_FUN_0199d238;
  local_f0 = &local_e8;
  local_130 = &local_164;
  local_140 = &local_160;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199a4c8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_138 = PTR_FUN_01998980;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998980;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ce7ccc to 00ce7cf7 has its CatchHandler @ 00ce7d3c */
  local_170 = param_8;
  local_164 = param_7;
  local_160 = param_6;
  local_158[0] = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xffff,&local_150,0);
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


// ==== 00ce7d5c  FUN_00ce7d5c  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce7d5c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  puStack_128 = PTR_FUN_01998980;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998980;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ce7de4 to 00ce7e0f has its CatchHandler @ 00ce7e54 */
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


// ==== 00ce811c  FUN_00ce811c  size=52

undefined8 FUN_00ce811c(long param_1,long param_2,undefined8 param_3)

{
  if (*(long *)(param_2 + 0x10) != 0) {
    FUN_00eb2be0(*(undefined8 *)(param_1 + 0x70),param_2,1,param_3);
    return 0;
  }
  return 2;
}


// ==== 00ce8150  FUN_00ce8150  size=160

void FUN_00ce8150(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  *param_1 = (long)(PTR_DAT_0199db40 + 0x10);
  FUN_00c00564(param_1 + 7,param_1[8]);
  pvVar2 = (void *)param_1[4];
  if (pvVar2 != (void *)0x0) {
    pvVar4 = pvVar2;
    pvVar3 = (void *)param_1[5];
    if ((void *)param_1[5] != pvVar2) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x20) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x10));
        }
        plVar1 = *(long **)((long)pvVar3 + -0x80);
        pvVar4 = (void *)((long)pvVar3 + -0x80);
        *(undefined8 *)((long)pvVar3 + -0x80) = 0;
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
        }
        pvVar3 = pvVar4;
      } while (pvVar2 != pvVar4);
      pvVar4 = (void *)param_1[4];
    }
    param_1[5] = (long)pvVar2;
    free(pvVar4);
  }
  free(param_1);
  return;
}


// ==== 00ce81f0  FUN_00ce81f0  size=124

void FUN_00ce81f0(long param_1)

{
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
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
  ulong local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined8 uStack_28;
  ulong local_20;
  undefined8 uStack_18;
  
  local_c0 = *(undefined8 *)(param_1 + 0x18);
  local_b0 = *(undefined8 *)(param_1 + 0x20);
  local_a0 = *(undefined8 *)(param_1 + 8);
  local_d0 = *(undefined8 *)(param_1 + 0x10);
  local_80 = *(undefined8 *)(param_1 + 0x50);
  local_70 = *(undefined8 *)(param_1 + 0x58);
  local_60 = *(undefined8 *)(param_1 + 0x40);
  local_90 = *(undefined8 *)(param_1 + 0x48);
  local_50 = (ulong)*(uint *)(param_1 + 0x70);
  local_40 = (ulong)*(uint *)(param_1 + 0x74);
  local_30 = (ulong)*(uint *)(param_1 + 0x78);
  local_20 = (ulong)*(uint *)(param_1 + 0x7c);
  uStack_c8 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_18 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  FUN_018808a0("Tracks Report:\n\tTrack Id Length: {:.0f}, {:.0f}, {:0f}, [max {:0f}]\n\tPoint Id Length: {:.0f}, {:.0f}, {:.0f}, [max {:.0f}]\n\tOverlap Points: {:d} [ratio {:.3f}]\n\tFrames: {:d}\tMeasurements for Deleted: {:d}"
               ,0xcc,0x1191aaaaaaaa,&local_d0);
  return;
}


// ==== 00ce826c  FUN_00ce826c  size=276

void FUN_00ce826c(undefined4 *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_60 [24];
  void *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  *param_1 = 0;
  local_48 = (void *)0x0;
  uStack_40 = 0;
  local_38 = 0;
                    /* try { // try from 00ce8298 to 00ce82a7 has its CatchHandler @ 00ce8384 */
  FUN_0173d930(auStack_60,param_2,param_3,2,1);
                    /* try { // try from 00ce82ac to 00ce82b7 has its CatchHandler @ 00ce8380 */
  FUN_00ce8428(param_1 + 2,(long)param_4,auStack_60);
  if (local_48 != (void *)0x0) {
    free(local_48);
  }
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  if (param_5 == 0) {
    return;
  }
  if (param_5 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1 + 0x12);
  }
  lVar7 = (long)param_5 * 8;
                    /* try { // try from 00ce82f8 to 00ce837f has its CatchHandler @ 00ce8398 */
  puVar2 = (undefined8 *)FUN_0068b3fc(lVar7);
  uVar3 = lVar7 - 8;
  puVar1 = puVar2 + param_5;
  *(undefined8 **)(param_1 + 0x12) = puVar2;
  *(undefined8 **)(param_1 + 0x14) = puVar2;
  *(undefined8 **)(param_1 + 0x16) = puVar1;
  if (0x17 < uVar3) {
    uVar3 = (uVar3 >> 3) + 1;
    uVar4 = uVar3 & 0x3ffffffffffffffc;
    puVar5 = puVar2 + 2;
    puVar2 = puVar2 + uVar4;
    uVar6 = uVar4;
    do {
      puVar5[-1] = 0xffffffff00000000;
      puVar5[-2] = 0xffffffff00000000;
      puVar5[1] = 0xffffffff00000000;
      *puVar5 = 0xffffffff00000000;
      uVar6 = uVar6 - 4;
      puVar5 = puVar5 + 4;
    } while (uVar6 != 0);
    if (uVar3 == uVar4) goto LAB_00ce8360;
  }
  do {
    puVar5 = puVar2 + 1;
    *puVar2 = 0xffffffff00000000;
    puVar2 = puVar5;
  } while (puVar1 != puVar5);
LAB_00ce8360:
  *(undefined8 **)(param_1 + 0x14) = puVar1;
  return;
}


