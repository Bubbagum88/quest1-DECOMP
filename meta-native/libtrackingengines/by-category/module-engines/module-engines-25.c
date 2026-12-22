// module-engines part 25 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007138f8  map::at  [tag]
//   007a8f94  map::at  [tag]
//   00b4dbf4  map::at  [tag]
//   00c11b50  map::at  [tag]
//   00f1ab80  map::at  [tag]
//   018f5a2c  unique_lock::unlock  [tag]
//   006cded4  unordered_map::at  [tag]
//   00cd5f08  unordered_map::at  [tag]
//   00cd6018  unordered_map::at  [tag]
//   00cd60e4  unordered_map::at  [tag]
//   00cd619c  unordered_map::at  [tag]
//   00cda34c  unordered_map::at  [tag]
//   00cda4ac  unordered_map::at  [tag]
//   00cda68c  unordered_map::at  [tag]
//   00cda864  unordered_map::at  [tag]
//   00cdaa40  unordered_map::at  [tag]
//   00cdac10  unordered_map::at  [tag]
//   00cdad58  unordered_map::at  [tag]
//   00cdb058  unordered_map::at  [tag]
//   00cdb358  unordered_map::at  [tag]
//   00cdb650  unordered_map::at  [tag]
//   00cdb948  unordered_map::at  [tag]
//   00cdbac4  unordered_map::at  [tag]
//   00cdbc28  unordered_map::at  [tag]
//   00cdbd80  unordered_map::at  [tag]
//   00cdbee8  unordered_map::at  [tag]
//   00cdc050  unordered_map::at  [tag]
//   00cdc2c0  unordered_map::at  [tag]
//   00cdc534  unordered_map::at  [tag]
//   00cdc7ac  unordered_map::at  [tag]
//   00cdc9d8  unordered_map::at  [tag]
//   00cdcb24  unordered_map::at  [tag]
//   00cdcc78  unordered_map::at  [tag]
//   00cdcdb4  unordered_map::at  [tag]
//   00cdcef0  unordered_map::at  [tag]
//   00cdd044  unordered_map::at  [tag]
//   00cdd54c  unordered_map::at  [tag]
//   00cdd9ac  unordered_map::at  [tag]
//   00cddec8  unordered_map::at  [tag]
//   00cde000  unordered_map::at  [tag]
//   00cde518  unordered_map::at  [tag]
//   00cde718  unordered_map::at  [tag]
//   00cde924  unordered_map::at  [tag]
//   00cdeb70  unordered_map::at  [tag]
//   00cdedbc  unordered_map::at  [tag]
//   00cdefd0  unordered_map::at  [tag]
//   00cdf1ec  unordered_map::at  [tag]
//   00cdf400  unordered_map::at  [tag]
//   00cdf570  unordered_map::at  [tag]
//   00cdf6dc  unordered_map::at  [tag]
//   00cdf860  unordered_map::at  [tag]
//   00cdf9e4  unordered_map::at  [tag]
//   00cdfb3c  unordered_map::at  [tag]
//   00cdfccc  unordered_map::at  [tag]
//   00cdfebc  unordered_map::at  [tag]
//   00ce00bc  unordered_map::at  [tag]
//   00ce0224  unordered_map::at  [tag]
//   00ce0390  unordered_map::at  [tag]
//   00ce04f4  unordered_map::at  [tag]
//   00ce0658  unordered_map::at  [tag]
//   017292e0  unordered_map::at  [tag]
//   01729644  unordered_map::at  [tag]

// ==== 007138f8  FUN_007138f8  size=1504

void FUN_007138f8(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  long *plVar18;
  void *pvVar19;
  long lVar20;
  long lVar21;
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
  void *local_120;
  void *local_118;
  void *local_110;
  void *local_108;
  void *local_100;
  ulong *local_f0;
  ulong uStack_e8;
  char *local_e0;
  ulong local_d8;
  undefined8 local_d0;
  void *pvStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar12 = param_2[1] - *param_2;
  if ((lVar12 != -0x158) && ((*param_2 != 0 || (lVar12 == 0)))) {
    FUN_00f1ba84(&local_108,(lVar12 >> 3) * -0x7d05f417d05f417d);
    pvVar8 = local_100;
    pvVar7 = local_108;
    pvVar5 = local_108;
    if (local_108 != local_100) {
      lVar12 = (long)local_100 - (long)local_108;
      if ((lVar12 == -0x10) || ((local_108 == (void *)0x0 && (lVar12 != 0)))) goto LAB_00713e84;
                    /* try { // try from 00713990 to 0071399b has its CatchHandler @ 00713ef8 */
      FUN_00f1bd7c(&local_f0,lVar12 >> 4,local_108);
                    /* try { // try from 0071399c to 007139a3 has its CatchHandler @ 00713edc */
      plVar9 = (long *)FUN_0068b3fc(0x30);
      plVar9[2] = 0;
      *plVar9 = (long)(PTR_DAT_01998550 + 0x10);
      plVar9[1] = 0;
      puVar13 = (ulong *)(plVar9 + 3);
      *puVar13 = (ulong)local_f0;
      puVar16 = (ulong *)(plVar9 + 4);
      *puVar16 = uStack_e8;
      plVar9[5] = (long)local_e0;
      if (local_e0 == (char *)0x0) {
        *puVar13 = (ulong)puVar16;
        plVar18 = *(long **)(param_1 + 0x30);
        *(ulong **)(param_1 + 0x28) = puVar13;
        *(long **)(param_1 + 0x30) = plVar9;
      }
      else {
        *(ulong **)(uStack_e8 + 0x10) = puVar16;
        local_f0 = &uStack_e8;
        uStack_e8 = 0;
        plVar18 = *(long **)(param_1 + 0x30);
        *(ulong **)(param_1 + 0x28) = puVar13;
        *(long **)(param_1 + 0x30) = plVar9;
      }
      local_e0 = (char *)0x0;
      if (plVar18 != (long *)0x0) {
        local_e0 = (char *)0x0;
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1);
        if (lVar12 == 0) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
          FUN_01910a4c(plVar18);
        }
      }
      FUN_006f0b1c(&local_f0,uStack_e8);
      uVar14 = *(ulong *)(*(long *)(param_1 + 0x28) + 0x10);
      uVar15 = (param_2[1] - *param_2 >> 3) * -0x7d05f417d05f417d;
      if (uVar14 != uVar15) {
        local_f0 = (ulong *)0x3cf55b;
        local_e0 = "configs.size()";
                    /* try { // try from 00713eb8 to 00713ed3 has its CatchHandler @ 00713f84 */
        uStack_e8 = uVar14;
        local_d8 = uVar15;
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("cameraMap_->size() == configs.size()",&local_f0,&DAT_0040e0d9,0);
      }
                    /* try { // try from 00713a7c to 00713a83 has its CatchHandler @ 00713f00 */
      FUN_0140ffe0();
      lVar10 = FUN_0140fee4();
                    /* try { // try from 00713a8c to 00713a8f has its CatchHandler @ 00713ed8 */
      uVar11 = FUN_00efb054(*(undefined8 *)(param_1 + 0x28));
      lVar21 = param_2[1];
      for (lVar12 = *param_2; lVar12 != lVar21; lVar12 = lVar12 + 0x158) {
        uVar2 = *(uint *)(lVar12 + 0x60);
        lVar20 = -1;
        if (uVar2 == (uint)((ulong)uVar11 >> 0x20)) {
          lVar20 = 1;
        }
        lVar1 = 0;
        if (uVar2 != (uint)uVar11) {
          lVar1 = lVar20;
        }
        if (lVar1 != -1) {
          plVar9 = *(long **)(param_1 + 0x28);
          do {
            plVar9 = *(long **)((long)plVar9 + 8);
            while( true ) {
              if (plVar9 == (long *)0x0) goto LAB_00713e88;
              if ((ulong)plVar9[4] <= (ulong)uVar2) break;
              plVar9 = (long *)*plVar9;
            }
          } while ((ulong)plVar9[4] < (ulong)uVar2);
          if (plVar9 == (long *)0x0) {
LAB_00713e88:
                    /* try { // try from 00713e88 to 00713e93 has its CatchHandler @ 00714004 */
                    /* WARNING: Subroutine does not return */
            FUN_006e0d34("map::at:  key not found");
          }
          lVar17 = plVar9[5];
          lVar20 = lVar10 + lVar1 * 0x80;
          *(uint *)(lVar20 + 0x130) = uVar2;
          dVar31 = *(double *)(lVar17 + 0x18);
          dVar28 = *(double *)(lVar17 + 0x10);
          dVar25 = *(double *)(lVar17 + 0x40);
          dVar23 = -*(double *)(lVar17 + 0x20);
          dVar24 = *(double *)(lVar17 + 0x28);
          dVar27 = *(double *)(lVar17 + 0x38);
          dVar26 = *(double *)(lVar17 + 0x30);
          dVar22 = SQRT(dVar23 * dVar23 + dVar28 * dVar28 + dVar24 * dVar24 + dVar31 * dVar31);
          dVar29 = -dVar28 / dVar22;
          dVar30 = -dVar31 / dVar22;
          dVar23 = dVar23 / dVar22;
          dVar24 = dVar24 / dVar22;
          dVar31 = dVar25 * dVar29 - *(double *)(lVar17 + 0x30) * dVar23;
          dVar22 = *(double *)(lVar17 + 0x38) * dVar23 - dVar25 * dVar30;
          dVar28 = *(double *)(lVar17 + 0x30) * dVar30 - *(double *)(lVar17 + 0x38) * dVar29;
          dVar28 = dVar28 + dVar28;
          dVar22 = dVar22 + dVar22;
          dVar31 = dVar31 + dVar31;
          *(double *)(lVar20 + 200) = dVar30;
          *(double *)(lVar20 + 0xc0) = dVar29;
          *(double *)(lVar20 + 0xd8) = dVar24;
          *(double *)(lVar20 + 0xd0) = dVar23;
          *(double *)(lVar20 + 0xf0) =
               (dVar28 * dVar24 - dVar25) + (dVar29 * dVar31 - dVar30 * dVar22);
          *(double *)(lVar20 + 0xe8) =
               -dVar27 + dVar31 * dVar24 + (dVar23 * dVar22 - dVar28 * dVar29);
          *(double *)(lVar20 + 0xe0) =
               -dVar26 + dVar22 * dVar24 + (dVar28 * dVar30 - dVar23 * dVar31);
                    /* try { // try from 00713bc0 to 00713bcf has its CatchHandler @ 00713f30 */
          thunk_FUN_01911d04(lVar20 + 0x100,*(undefined8 *)(lVar12 + 0xf8),
                             *(undefined8 *)(lVar12 + 0x100));
          thunk_FUN_01911d04(lVar20 + 0x118,*(undefined8 *)(lVar12 + 0x118),
                             *(undefined8 *)(lVar12 + 0x120));
        }
      }
      lVar12 = *(long *)PTR_DAT_01997310;
      pvVar5 = local_108;
      if (lVar12 != 0) {
        local_120 = (void *)0x0;
        local_118 = (void *)0x0;
        local_110 = (void *)0x0;
                    /* try { // try from 00713c0c to 00713c13 has its CatchHandler @ 00713efc */
        FUN_00714078(&local_120,(param_2[1] - *param_2 >> 3) * -0x7d05f417d05f417d);
        lVar21 = *param_2;
        lVar10 = param_2[1];
        if (lVar21 != lVar10) {
LAB_00713c44:
          plVar9 = *(long **)(*(long *)(param_1 + 0x28) + 8);
          if (plVar9 != (long *)0x0) {
            do {
              if ((ulong)*(uint *)(lVar21 + 0x60) < (ulong)plVar9[4]) {
                plVar9 = (long *)*plVar9;
              }
              else {
                if ((ulong)*(uint *)(lVar21 + 0x60) <= (ulong)plVar9[4]) goto LAB_00713c7c;
                plVar9 = (long *)plVar9[1];
              }
              if (plVar9 == (long *)0x0) break;
            } while( true );
          }
          goto LAB_00713e94;
        }
LAB_00713d68:
                    /* try { // try from 00713d68 to 00713d73 has its CatchHandler @ 00713efc */
        FUN_00cc5254(lVar12,&local_120);
        pvVar6 = local_120;
        pvVar5 = local_108;
        pvVar19 = local_118;
        if (local_120 != (void *)0x0) {
          for (; pvVar19 != pvVar6; pvVar19 = (void *)((long)pvVar19 + -0x80)) {
            if ((*(byte *)((long)pvVar19 + -0x68) & 1) == 0) {
              bVar3 = *(byte *)((long)pvVar19 + -0x80);
            }
            else {
              free(*(void **)((long)pvVar19 + -0x58));
              bVar3 = *(byte *)((long)pvVar19 + -0x80);
            }
            if ((bVar3 & 1) != 0) {
              free(*(void **)((long)pvVar19 + -0x70));
            }
          }
          local_118 = pvVar6;
          free(local_120);
          pvVar5 = local_108;
        }
      }
    }
    local_108 = pvVar5;
    pvVar19 = local_100;
    if (pvVar5 != (void *)0x0) {
      while (pvVar19 != pvVar5) {
        plVar9 = *(long **)((long)pvVar19 + -8);
        pvVar19 = (void *)((long)pvVar19 + -0x10);
        if ((plVar9 != (long *)0x0) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar12 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      }
      free(local_108);
    }
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(pvVar7 != pvVar8);
    }
    return;
  }
LAB_00713e84:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
LAB_00713c7c:
  if (plVar9 == (long *)0x0) {
LAB_00713e94:
                    /* try { // try from 00713e94 to 00713e9f has its CatchHandler @ 00713f88 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar20 = plVar9[5];
  pvStack_c8 = (void *)0x0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_e8 = 0;
  local_f0 = (ulong *)0x0;
  local_d8 = 0;
  local_e0 = (char *)0x0;
  local_b0 = 0;
  uStack_a8 = 0x3ff0000000000000;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
                    /* try { // try from 00713ca0 to 00713cb3 has its CatchHandler @ 00713f34 */
  thunk_FUN_01911d04(&local_f0,*(undefined8 *)(lVar21 + 0xf8),*(undefined8 *)(lVar21 + 0x100));
  thunk_FUN_01911d04(&local_d8,*(undefined8 *)(lVar21 + 0x118),*(undefined8 *)(lVar21 + 0x120));
  pvVar5 = local_118;
  local_80 = *(undefined4 *)(lVar21 + 0x60);
  uStack_b8 = *(undefined8 *)(lVar20 + 0x18);
  local_c0 = *(undefined8 *)(lVar20 + 0x10);
  uStack_a8 = *(undefined8 *)(lVar20 + 0x28);
  local_b0 = *(undefined8 *)(lVar20 + 0x20);
  uStack_98 = *(undefined8 *)(lVar20 + 0x38);
  local_a0 = *(undefined8 *)(lVar20 + 0x30);
  local_90 = *(undefined8 *)(lVar20 + 0x40);
  if (local_118 == local_110) {
                    /* try { // try from 00713d2c to 00713d37 has its CatchHandler @ 00713f34 */
    FUN_00714c30(&local_120,&local_f0);
  }
  else {
                    /* try { // try from 00713ce8 to 00713cf3 has its CatchHandler @ 00713f04 */
    FUN_01911874(local_118,&local_f0);
                    /* try { // try from 00713cf8 to 00713cff has its CatchHandler @ 00713f0c */
    FUN_01911874((long)pvVar5 + 0x18,&local_d8);
    local_118 = (void *)((long)pvVar5 + 0x80);
    *(undefined8 *)((long)pvVar5 + 0x38) = uStack_b8;
    *(undefined8 *)((long)pvVar5 + 0x30) = local_c0;
    *(undefined8 *)((long)pvVar5 + 0x48) = uStack_a8;
    *(undefined8 *)((long)pvVar5 + 0x40) = local_b0;
    *(undefined8 *)((long)pvVar5 + 0x60) = local_90;
    *(undefined8 *)((long)pvVar5 + 0x58) = uStack_98;
    *(undefined8 *)((long)pvVar5 + 0x50) = local_a0;
    *(undefined4 *)((long)pvVar5 + 0x70) = local_80;
  }
  if ((local_d8 & 1) != 0) {
    free(pvStack_c8);
  }
  if (((ulong)local_f0 & 1) != 0) {
    free(local_e0);
  }
  lVar21 = lVar21 + 0x158;
  if (lVar21 == lVar10) goto LAB_00713d68;
  goto LAB_00713c44;
}


// ==== 007a8f94  FUN_007a8f94  size=1720

void FUN_007a8f94(undefined8 *param_1,long *param_2,undefined8 *param_3,ulong *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  size_t sVar2;
  undefined8 *puVar3;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  double dVar18;
  undefined8 uVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  char *local_130;
  undefined8 uStack_128;
  char *local_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b8;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  *param_1 = *param_3;
  pcVar6 = (char *)param_3[1];
  sVar2 = param_3[2];
  pcVar5 = (char *)malloc(sVar2 + 1);
  if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar6 = strncpy(pcVar5,pcVar6,sVar2);
  pcVar6[sVar2] = '\0';
  param_1[1] = pcVar6;
  param_1[2] = sVar2;
  param_1[3] = 0;
  param_1[4] = free;
  uVar16 = param_3[6];
  uVar15 = param_3[5];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = uVar16;
  param_1[5] = uVar15;
  if (param_4[1] - *param_4 == 0) goto LAB_007a90e4;
  lVar8 = (long)(param_4[1] - *param_4) >> 2;
  if (0x1555555555555555 < (ulong)(lVar8 * -0x5555555555555555)) {
                    /* try { // try from 007a9640 to 007a9647 has its CatchHandler @ 007a9690 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1 + 7);
  }
                    /* try { // try from 007a9044 to 007a9047 has its CatchHandler @ 007a9690 */
  puVar7 = (undefined8 *)FUN_0068b3fc();
  param_1[7] = puVar7;
  param_1[8] = puVar7;
  param_1[9] = (undefined4 *)((long)puVar7 + lVar8 * 4);
  puVar11 = (undefined8 *)*param_4;
  puVar3 = (undefined8 *)param_4[1];
  puVar10 = puVar7;
  if (puVar11 != puVar3) {
    uVar9 = (long)puVar3 + (-0xc - (long)puVar11);
    if (0x53 < uVar9) {
      uVar9 = uVar9 / 0xc;
      lVar8 = uVar9 * 0xc + 0xc;
      if (((undefined8 *)((long)puVar11 + lVar8) <= puVar7) ||
         ((undefined8 *)((long)puVar7 + lVar8) <= puVar11)) {
        uVar9 = uVar9 + 1;
        uVar12 = uVar9 & 0x3ffffffffffffff8;
        puVar10 = (undefined8 *)((long)puVar7 + uVar12 * 0xc);
        puVar1 = (undefined8 *)((long)puVar11 + uVar12 * 0xc);
        uVar13 = uVar12;
        do {
          uVar19 = *puVar11;
          uVar16 = puVar11[3];
          uVar15 = puVar11[2];
          uVar25 = puVar11[9];
          uVar24 = puVar11[8];
          uVar22 = puVar11[0xb];
          uVar21 = puVar11[10];
          uVar29 = puVar11[5];
          uVar27 = puVar11[4];
          uVar31 = puVar11[7];
          uVar30 = puVar11[6];
          uVar13 = uVar13 - 8;
          puVar7[1] = puVar11[1];
          *puVar7 = uVar19;
          puVar7[3] = uVar16;
          puVar7[2] = uVar15;
          puVar7[9] = uVar25;
          puVar7[8] = uVar24;
          puVar7[0xb] = uVar22;
          puVar7[10] = uVar21;
          puVar7[5] = uVar29;
          puVar7[4] = uVar27;
          puVar7[7] = uVar31;
          puVar7[6] = uVar30;
          puVar7 = puVar7 + 0xc;
          puVar11 = puVar11 + 0xc;
        } while (uVar13 != 0);
        puVar7 = puVar10;
        puVar11 = puVar1;
        if (uVar9 == uVar12) goto LAB_007a90e0;
      }
    }
    do {
      *(undefined4 *)puVar7 = *(undefined4 *)puVar11;
      *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)puVar11 + 4);
      puVar1 = (undefined8 *)((long)puVar11 + 0xc);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar11 + 1);
      puVar10 = (undefined8 *)((long)puVar7 + 0xc);
      puVar7 = puVar10;
      puVar11 = puVar1;
    } while (puVar1 != puVar3);
  }
LAB_007a90e0:
  param_1[8] = puVar10;
LAB_007a90e4:
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  bVar4 = *(byte *)(DAT_019b8fa8 + 0x10);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(byte *)(param_1 + 0x12) = bVar4 & 1;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
                    /* try { // try from 007a9120 to 007a912b has its CatchHandler @ 007a9688 */
  FUN_00d2842c(param_1 + 0x1f,param_5,param_6);
  param_1[0x36] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
                    /* try { // try from 007a913c to 007a9143 has its CatchHandler @ 007a9680 */
  FUN_007a97d8();
                    /* try { // try from 007a9148 to 007a914f has its CatchHandler @ 007a9674 */
  FUN_007a97d8();
                    /* try { // try from 007a9154 to 007a9157 has its CatchHandler @ 007a9670 */
  lVar8 = FUN_00efb054(*param_2);
  uVar9 = (ulong)(int)lVar8;
  uVar13 = lVar8 >> 0x20;
  param_1[0x10] = uVar9;
  param_1[0x11] = uVar13;
  plVar14 = *(long **)(*param_2 + 8);
  if (plVar14 != (long *)0x0) {
    do {
      while (uVar9 < (ulong)plVar14[4]) {
        plVar14 = (long *)*plVar14;
        if (plVar14 == (long *)0x0) goto LAB_007a919c;
      }
      if (uVar9 <= (ulong)plVar14[4]) {
        if (plVar14 != (long *)0x0) {
          auVar34 = FUN_0068b3fc(200);
          lVar8 = auVar34._0_8_;
                    /* try { // try from 007a91bc to 007a91bf has its CatchHandler @ 007a9660 */
          FUN_007ab1bc(lVar8,auVar34._8_8_,plVar14 + 5);
          plVar14 = (long *)param_1[0xd];
          param_1[0xc] = lVar8 + 0x18;
          param_1[0xd] = lVar8;
          if ((plVar14 == (long *)0x0) ||
             (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar8 != 0)) {
            plVar14 = *(long **)(*param_2 + 8);
          }
          else {
            (**(code **)(*plVar14 + 0x10))(plVar14);
            FUN_01910a4c(plVar14);
            plVar14 = *(long **)(*param_2 + 8);
          }
          goto joined_r0x007a91e8;
        }
        break;
      }
      plVar14 = (long *)plVar14[1];
    } while (plVar14 != (long *)0x0);
  }
LAB_007a919c:
                    /* try { // try from 007a919c to 007a91b3 has its CatchHandler @ 007a96bc */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
joined_r0x007a91e8:
  if (plVar14 == (long *)0x0) {
LAB_007a923c:
                    /* try { // try from 007a923c to 007a9253 has its CatchHandler @ 007a96b8 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (uVar13 < (ulong)plVar14[4]) {
    plVar14 = (long *)*plVar14;
    goto joined_r0x007a91e8;
  }
  if (uVar13 <= (ulong)plVar14[4]) {
    if (plVar14 != (long *)0x0) {
      auVar34 = FUN_0068b3fc(200);
      lVar8 = auVar34._0_8_;
                    /* try { // try from 007a925c to 007a925f has its CatchHandler @ 007a965c */
      FUN_007ab1bc(lVar8,auVar34._8_8_,plVar14 + 5);
      plVar14 = (long *)param_1[0xf];
      param_1[0xe] = lVar8 + 0x18;
      param_1[0xf] = lVar8;
      if ((plVar14 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar8 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_01910a4c(plVar14);
      }
                    /* try { // try from 007a9298 to 007a929f has its CatchHandler @ 007a96b4 */
      FUN_0140ffe0();
      lVar8 = FUN_0140fee4();
      *(undefined8 *)(lVar8 + 0x78) = *param_3;
      if ((undefined8 *)(lVar8 + 0x78) != param_3) {
        pcVar6 = (char *)param_3[1];
        sVar2 = param_3[2];
        pcVar5 = (char *)malloc(sVar2 + 1);
        if (pcVar5 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007a9648 to 007a964b has its CatchHandler @ 007a96b4 */
          abort();
        }
        pcVar6 = strncpy(pcVar5,pcVar6,sVar2);
        pcVar6[sVar2] = '\0';
        if (*(code **)(lVar8 + 0x98) != (code *)0x0) {
                    /* try { // try from 007a92ec to 007a92ef has its CatchHandler @ 007a964c */
          (**(code **)(lVar8 + 0x98))
                    (*(undefined8 *)(lVar8 + 0x80),*(undefined8 *)(lVar8 + 0x88),
                     *(undefined8 *)(lVar8 + 0x90));
        }
        *(char **)(lVar8 + 0x80) = pcVar5;
        *(size_t *)(lVar8 + 0x88) = sVar2;
        *(undefined8 *)(lVar8 + 0x90) = 0;
        *(code **)(lVar8 + 0x98) = free;
      }
      uVar16 = param_3[6];
      uVar15 = param_3[5];
      *(undefined8 *)(lVar8 + 0xb0) = param_5;
      *(undefined8 *)(lVar8 + 0xb8) = param_6;
      *(undefined8 *)(lVar8 + 0xa8) = uVar16;
      *(undefined8 *)(lVar8 + 0xa0) = uVar15;
      puVar10 = (undefined8 *)*param_4;
      if (param_4[1] - (long)puVar10 != 0x30) {
        lStack_118 = ((long)(param_4[1] - (long)puVar10) >> 2) * -0x5555555555555555;
        local_130 = "kbConfigLog.corners.size()";
        uStack_128 = 4;
        local_120 = "keyboard3dCorners.size()";
                    /* try { // try from 007a9620 to 007a963b has its CatchHandler @ 007a96c0 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("kbConfigLog.corners.size() == keyboard3dCorners.size()",&local_130,
                     &DAT_0040e0d9,0);
      }
      uVar15 = *puVar10;
      fVar17 = *(float *)(puVar10 + 1);
      *(double *)(lVar8 + 0x20) = (double)(float)((ulong)uVar15 >> 0x20);
      *(double *)(lVar8 + 0x18) = (double)(float)uVar15;
      *(double *)(lVar8 + 0x28) = (double)fVar17;
      uVar15 = *(undefined8 *)(*param_4 + 0xc);
      fVar17 = *(float *)(*param_4 + 0x14);
      *(double *)(lVar8 + 0x38) = (double)(float)((ulong)uVar15 >> 0x20);
      *(double *)(lVar8 + 0x30) = (double)(float)uVar15;
      *(double *)(lVar8 + 0x40) = (double)fVar17;
      uVar15 = *(undefined8 *)(*param_4 + 0x18);
      fVar17 = *(float *)(*param_4 + 0x20);
      *(double *)(lVar8 + 0x50) = (double)(float)((ulong)uVar15 >> 0x20);
      *(double *)(lVar8 + 0x48) = (double)(float)uVar15;
      *(double *)(lVar8 + 0x58) = (double)fVar17;
      uVar15 = *(undefined8 *)(*param_4 + 0x24);
      fVar17 = *(float *)(*param_4 + 0x2c);
      *(double *)(lVar8 + 0x68) = (double)(float)((ulong)uVar15 >> 0x20);
      *(double *)(lVar8 + 0x60) = (double)(float)uVar15;
      *(double *)(lVar8 + 0x70) = (double)fVar17;
                    /* try { // try from 007a9388 to 007a938f has its CatchHandler @ 007a96b0 */
      FUN_0140ffe0();
      lVar8 = FUN_0140fee4();
                    /* try { // try from 007a9398 to 007a939f has its CatchHandler @ 007a96ac */
      FUN_00efcdc8(&local_130,param_1[0xc]);
      local_a8 = local_130;
      uStack_a0 = lStack_118;
      local_98 = local_100;
      uStack_90 = uStack_128;
      local_88 = local_110;
      uStack_80 = uStack_f8;
      local_78 = local_120;
      uStack_70 = uStack_108;
      local_68 = local_f0;
                    /* try { // try from 007a93c8 to 007a93d7 has its CatchHandler @ 007a96a8 */
      FUN_00706090(&local_d0,&local_a8);
      dVar20 = -local_c0;
      dVar18 = SQRT(dVar20 * dVar20 + local_d0 * local_d0 +
                    local_b8 * local_b8 + dStack_c8 * dStack_c8);
      dVar26 = -local_d0 / dVar18;
      dVar28 = -dStack_c8 / dVar18;
      dVar20 = dVar20 / dVar18;
      dVar18 = local_b8 / dVar18;
      dVar32 = dStack_e0 * dVar20 - local_d8 * dVar28;
      dVar33 = local_d8 * dVar26 - local_e8 * dVar20;
      dVar23 = local_e8 * dVar28 - dStack_e0 * dVar26;
      dVar23 = dVar23 + dVar23;
      dVar32 = dVar32 + dVar32;
      dVar33 = dVar33 + dVar33;
      *(double *)(lVar8 + 200) = dVar28;
      *(double *)(lVar8 + 0xc0) = dVar26;
      *(double *)(lVar8 + 0xd8) = dVar18;
      *(double *)(lVar8 + 0xd0) = dVar20;
      *(double *)(lVar8 + 0xe8) = -dStack_e0 + dVar33 * dVar18 + (dVar20 * dVar32 - dVar23 * dVar26)
      ;
      *(double *)(lVar8 + 0xe0) = -local_e8 + dVar32 * dVar18 + (dVar23 * dVar28 - dVar20 * dVar33);
      *(double *)(lVar8 + 0xf0) = (dVar23 * dVar18 - local_d8) + (dVar26 * dVar33 - dVar28 * dVar32)
      ;
                    /* try { // try from 007a9488 to 007a948f has its CatchHandler @ 007a96ac */
      FUN_00efcdc8(&local_130,param_1[0xe]);
      local_a8 = local_130;
      uStack_a0 = lStack_118;
      local_98 = local_100;
      uStack_90 = uStack_128;
      local_88 = local_110;
      uStack_80 = uStack_f8;
      local_78 = local_120;
      uStack_70 = uStack_108;
      local_68 = local_f0;
                    /* try { // try from 007a94b8 to 007a94c7 has its CatchHandler @ 007a96a8 */
      FUN_00706090(&local_d0,&local_a8);
      local_c0 = -local_c0;
      dVar18 = SQRT(local_c0 * local_c0 + local_d0 * local_d0 +
                    local_b8 * local_b8 + dStack_c8 * dStack_c8);
      dVar20 = -local_d0 / dVar18;
      dVar23 = -dStack_c8 / dVar18;
      local_c0 = local_c0 / dVar18;
      local_b8 = local_b8 / dVar18;
      dVar26 = dStack_e0 * local_c0 - local_d8 * dVar23;
      dVar28 = local_d8 * dVar20 - local_e8 * local_c0;
      dVar18 = local_e8 * dVar23 - dStack_e0 * dVar20;
      dVar18 = dVar18 + dVar18;
      dVar26 = dVar26 + dVar26;
      dVar28 = dVar28 + dVar28;
      *(double *)(lVar8 + 0x148) = dVar23;
      *(double *)(lVar8 + 0x140) = dVar20;
      *(double *)(lVar8 + 0x158) = local_b8;
      *(double *)(lVar8 + 0x150) = local_c0;
      *(double *)(lVar8 + 0x168) =
           -dStack_e0 + dVar28 * local_b8 + (local_c0 * dVar26 - dVar18 * dVar20);
      *(double *)(lVar8 + 0x160) =
           -local_e8 + dVar26 * local_b8 + (dVar18 * dVar23 - local_c0 * dVar28);
      *(double *)(lVar8 + 0x170) =
           (dVar18 * local_b8 - local_d8) + (dVar20 * dVar28 - dVar23 * dVar26);
      if (*(char *)(param_1 + 0x12) != '\0') {
                    /* try { // try from 007a957c to 007a9583 has its CatchHandler @ 007a96b0 */
        FUN_007a98f0(param_1);
      }
      return;
    }
    goto LAB_007a923c;
  }
  plVar14 = (long *)plVar14[1];
  goto joined_r0x007a91e8;
}


// ==== 00b4dbf4  FUN_00b4dbf4  size=876

void FUN_00b4dbf4(undefined8 *param_1,byte param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[99] = 0xffffffffffffffff;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  param_1[0x73] = 0xffffffffffffffff;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x83] = 0xffffffffffffffff;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0;
  param_1[0x93] = 0xffffffffffffffff;
  param_1[0x96] = 0;
  *(undefined4 *)(param_1 + 0x97) = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0xa3] = 0xffffffffffffffff;
  param_1[0xa6] = 0;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xb3] = 0xffffffffffffffff;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  param_1[0xb5] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  param_1[0xc4] = 0xffffffffffffffff;
  param_1[0xc6] = 0;
  param_1[0xc5] = 0;
  param_1[199] = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  param_1[0xd4] = 0xffffffffffffffff;
  param_1[0xd6] = 0;
  param_1[0xd5] = 0;
  param_1[0xd7] = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  param_1[0xe4] = 0xffffffffffffffff;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  param_1[0xe7] = 0;
  param_1[0xf4] = 0xffffffffffffffff;
  param_1[0xf6] = 0;
  param_1[0xf5] = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  param_1[0xf7] = 0;
  param_1[0x104] = 0xffffffffffffffff;
  param_1[0x106] = 0;
  param_1[0x105] = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  param_1[0x107] = 0;
  param_1[0x114] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x11c) = 0;
  *(undefined2 *)(param_1 + 0x11d) = 0;
  *(undefined2 *)(param_1 + 0x11e) = 0;
  *(undefined2 *)(param_1 + 0x11f) = 0;
  *(undefined2 *)(param_1 + 0x120) = 0;
  *(undefined2 *)(param_1 + 0x121) = 0;
  *(undefined2 *)(param_1 + 0x122) = 0;
  *(undefined2 *)(param_1 + 0x123) = 0;
  *(undefined2 *)(param_1 + 0x124) = 0;
  *(undefined2 *)(param_1 + 0x125) = 0;
  *(undefined2 *)((long)param_1 + 0x92c) = 0x1ff;
  auVar7 = NEON_fmov(0xbf800000,4);
  uVar9 = NEON_fmov(0xbf800000,4);
  param_1[6] = *param_3;
  puVar3 = DAT_019c35d0;
  uVar8 = auVar7._8_8_;
  param_1[1] = uVar8;
  uVar6 = auVar7._0_8_;
  *param_1 = uVar6;
  param_1[2] = uVar9;
  *(undefined8 *)((long)param_1 + 0x44) = uVar8;
  *(undefined8 *)((long)param_1 + 0x3c) = uVar6;
  *(undefined8 *)((long)param_1 + 0x54) = uVar8;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar6;
  *(undefined8 *)((long)param_1 + 100) = uVar8;
  *(undefined8 *)((long)param_1 + 0x5c) = uVar6;
  *(undefined8 *)((long)param_1 + 0x74) = uVar8;
  *(undefined8 *)((long)param_1 + 0x6c) = uVar6;
  *(undefined8 *)((long)param_1 + 0x84) = uVar8;
  *(undefined8 *)((long)param_1 + 0x7c) = uVar6;
  *(undefined4 *)((long)param_1 + 0x8c) = 0xbf800000;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = &DAT_019c35d0;
    puVar5 = puVar3;
    do {
      bVar1 = *(byte *)((long)puVar5 + 0x1c) < param_2;
      if (!bVar1) {
        puVar2 = puVar5;
      }
      puVar5 = (undefined8 *)puVar5[bVar1];
    } while (puVar5 != (undefined8 *)0x0);
    if (((undefined8 **)puVar2 != &DAT_019c35d0) &&
       (puVar5 = puVar3, *(byte *)((long)puVar2 + 0x1c) <= param_2)) {
      do {
        while (param_2 < *(byte *)((long)puVar5 + 0x1c)) {
          puVar5 = (undefined8 *)*puVar5;
          if (puVar5 == (undefined8 *)0x0) goto LAB_00b4df54;
        }
        if (param_2 <= *(byte *)((long)puVar5 + 0x1c)) {
          if (puVar5 != (undefined8 *)0x0) {
            uVar4 = *(undefined4 *)(puVar5 + 4);
            goto LAB_00b4dd94;
          }
          break;
        }
        puVar2 = puVar5 + 1;
        puVar5 = (undefined8 *)*puVar2;
      } while ((undefined8 *)*puVar2 != (undefined8 *)0x0);
      goto LAB_00b4df54;
    }
  }
  uVar4 = 0;
LAB_00b4dd94:
  *(undefined4 *)(param_1 + 7) = uVar4;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[99] = 0xffffffffffffffff;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[0x73] = 0xffffffffffffffff;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x83] = 0xffffffffffffffff;
  param_1[0x86] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x93] = 0xffffffffffffffff;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  *(undefined4 *)(param_1 + 0x97) = 0;
  param_1[0x96] = 0;
  param_1[0xa3] = 0xffffffffffffffff;
  param_1[0xa6] = 0;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xb3] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)((long)param_1 + 0x5a4) = 0;
  param_1[4] = uVar8;
  param_1[3] = uVar6;
  param_1[5] = uVar9;
  param_1[0x13] = uVar8;
  param_1[0x12] = uVar6;
  param_1[0x15] = uVar8;
  param_1[0x14] = uVar6;
  param_1[0x17] = uVar8;
  param_1[0x16] = uVar6;
  param_1[0x19] = uVar8;
  param_1[0x18] = uVar6;
  param_1[0x1b] = uVar8;
  param_1[0x1a] = uVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = &DAT_019c35d0;
    puVar5 = puVar3;
    do {
      bVar1 = *(byte *)((long)puVar5 + 0x1c) < param_2;
      if (!bVar1) {
        puVar2 = puVar5;
      }
      puVar5 = (undefined8 *)puVar5[bVar1];
    } while (puVar5 != (undefined8 *)0x0);
    if (((undefined8 **)puVar2 != &DAT_019c35d0) && (*(byte *)((long)puVar2 + 0x1c) <= param_2)) {
      do {
        while (param_2 < *(byte *)((long)puVar3 + 0x1c)) {
          puVar3 = (undefined8 *)*puVar3;
          if (puVar3 == (undefined8 *)0x0) goto LAB_00b4df54;
        }
        if (param_2 <= *(byte *)((long)puVar3 + 0x1c)) {
          if (puVar3 != (undefined8 *)0x0) {
            uVar4 = *(undefined4 *)(puVar3 + 4);
            goto LAB_00b4de64;
          }
          break;
        }
        puVar3 = (undefined8 *)puVar3[1];
      } while (puVar3 != (undefined8 *)0x0);
LAB_00b4df54:
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
  }
  uVar4 = 0;
LAB_00b4de64:
  *(undefined4 *)(param_1 + 7) = uVar4;
  param_1[0xb5] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  param_1[0xc5] = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  param_1[0xd5] = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  param_1[0xc4] = 0xffffffffffffffff;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  param_1[0xd4] = 0xffffffffffffffff;
  param_1[0xd7] = 0;
  param_1[0xd6] = 0;
  param_1[0xe4] = 0xffffffffffffffff;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe7] = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  param_1[0xf4] = 0xffffffffffffffff;
  param_1[0xf6] = 0;
  param_1[0xf5] = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  param_1[0xf7] = 0;
  param_1[0x104] = 0xffffffffffffffff;
  param_1[0x107] = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  param_1[0x106] = 0;
  param_1[0x105] = 0;
  param_1[0x114] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x115) = 0;
  *(undefined1 *)((long)param_1 + 0x8ac) = 0;
  return;
}


// ==== 00c11b50  FUN_00c11b50  size=348

long FUN_00c11b50(char *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_28 [8];
  
  if (*param_1 == '\x01') {
                    /* try { // try from 00c11b78 to 00c11b83 has its CatchHandler @ 00c11cb0 */
    plVar1 = (long *)FUN_0068d428(*(undefined8 *)(param_1 + 8),auStack_28,param_2);
    if (*plVar1 == 0) {
                    /* try { // try from 00c11ca4 to 00c11caf has its CatchHandler @ 00c11cb0 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
    return *plVar1 + 0x38;
  }
  uVar2 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c11be4 to 00c11c1f has its CatchHandler @ 00c11dd4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00c11c40;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_68 = uVar4 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00c11c40:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00c11c44 to 00c11c57 has its CatchHandler @ 00c11dac */
  puVar3 = (undefined8 *)FUN_019120fc(&local_68,0,"cannot use at() with ");
  local_40 = puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00c11c74 to 00c11c9f has its CatchHandler @ 00c11d94 */
  FUN_006dc2c0(uVar2,0x130,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00f1ab80  FUN_00f1ab80  size=1984

void FUN_00f1ab80(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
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
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  long local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  plVar6 = *(long **)(param_2 + 8);
  if (plVar6 != (long *)0x0) {
    plVar7 = plVar6;
    do {
      while ((ulong)(long)param_3 < (ulong)plVar7[4]) {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_00f1abd8;
      }
      if ((ulong)(long)param_3 <= (ulong)plVar7[4]) {
        if (plVar7 != (long *)0x0) {
          puVar10 = (undefined8 *)plVar7[5];
          goto LAB_00f1abfc;
        }
        break;
      }
      plVar7 = (long *)plVar7[1];
    } while (plVar7 != (long *)0x0);
  }
LAB_00f1abd8:
                    /* try { // try from 00f1abd8 to 00f1abe3 has its CatchHandler @ 00f1b3e4 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
LAB_00f1abfc:
  do {
    if ((ulong)(long)param_4 < (ulong)plVar6[4]) {
      plVar6 = (long *)*plVar6;
    }
    else {
      if ((ulong)(long)param_4 <= (ulong)plVar6[4]) {
        if (plVar6 != (long *)0x0) {
          puVar9 = (undefined8 *)plVar6[5];
                    /* try { // try from 00f1ac34 to 00f1ac37 has its CatchHandler @ 00f1b3dc */
          iVar4 = (**(code **)(*(long *)*puVar10 + 0x20))();
          if (iVar4 == 4) {
                    /* try { // try from 00f1ac44 to 00f1ac53 has its CatchHandler @ 00f1b3d8 */
            FUN_00f1b450(&local_98,*puVar10);
            plVar6 = (long *)FUN_0068b3fc(0x68);
            plVar6[2] = 0;
            puVar3 = PTR_DAT_019a2908;
            puVar2 = PTR_DAT_01999488;
            plVar7 = (long *)param_1[1];
            puVar1 = PTR_DAT_019a2908 + 0x10;
            *(undefined4 *)(plVar6 + 0xc) = local_58;
            *plVar6 = (long)puVar1;
            plVar6[1] = 0;
            plVar6[9] = CONCAT44(uStack_6c,uStack_70);
            plVar6[8] = CONCAT44(uStack_74,local_78);
            plVar6[0xb] = CONCAT44(uStack_5c,uStack_60);
            plVar6[10] = local_68;
            plVar6[5] = CONCAT44(uStack_8c,uStack_90);
            plVar6[4] = CONCAT44(uStack_94,local_98);
            plVar6[7] = CONCAT44(uStack_7c,uStack_80);
            plVar6[6] = CONCAT44(uStack_84,local_88);
            plVar6[3] = (long)(puVar2 + 0x10);
            *param_1 = plVar6 + 3;
            param_1[1] = plVar6;
            if ((plVar7 != (long *)0x0) &&
               (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0)) {
              (**(code **)(*plVar7 + 0x10))(plVar7);
              FUN_01910a4c(plVar7);
            }
                    /* try { // try from 00f1acd4 to 00f1ace3 has its CatchHandler @ 00f1b3d4 */
            FUN_00f1b450(&local_98,*puVar9);
            plVar6 = (long *)FUN_0068b3fc(0x68);
            plVar8 = (long *)param_1[3];
            *plVar6 = (long)(puVar3 + 0x10);
            plVar6[1] = 0;
            plVar6[2] = 0;
            *(undefined4 *)(plVar6 + 0xc) = local_58;
            plVar6[9] = CONCAT44(uStack_6c,uStack_70);
            plVar6[8] = CONCAT44(uStack_74,local_78);
            plVar6[0xb] = CONCAT44(uStack_5c,uStack_60);
            plVar6[10] = local_68;
            plVar6[5] = CONCAT44(uStack_8c,uStack_90);
            plVar6[4] = CONCAT44(uStack_94,local_98);
            plVar6[7] = CONCAT44(uStack_7c,uStack_80);
            plVar6[6] = CONCAT44(uStack_84,local_88);
            plVar6[3] = (long)(puVar2 + 0x10);
            param_1[2] = plVar6 + 3;
            param_1[3] = plVar6;
            if ((plVar8 == (long *)0x0) ||
               (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 != 0)) goto LAB_00f1aea0;
            (**(code **)(*plVar8 + 0x10))(plVar8);
          }
          else {
                    /* try { // try from 00f1ad5c to 00f1ad63 has its CatchHandler @ 00f1b3d0 */
            (**(code **)(*(long *)*puVar10 + 0x18))(&local_98);
                    /* try { // try from 00f1ad64 to 00f1ad6b has its CatchHandler @ 00f1b3ac */
            plVar6 = (long *)FUN_0068b3fc(0x18);
            puVar1 = PTR_DAT_019a2470;
            lVar5 = CONCAT44(uStack_94,local_98);
            if (lVar5 == 0) {
              plVar7 = (long *)0x0;
            }
            else {
                    /* try { // try from 00f1ad80 to 00f1ad87 has its CatchHandler @ 00f1b350 */
              plVar7 = (long *)FUN_0068b3fc(0x20);
              *plVar7 = (long)(puVar1 + 0x10);
              plVar7[1] = 0;
              plVar7[2] = 0;
              plVar7[3] = lVar5;
            }
            plVar6[2] = (long)plVar7;
            puVar2 = PTR_DAT_019a2910;
            *plVar6 = (long)(PTR_DAT_019a2910 + 0x10);
            plVar6[1] = lVar5;
                    /* try { // try from 00f1adb4 to 00f1adbb has its CatchHandler @ 00f1b36c */
            plVar7 = (long *)FUN_0068b3fc(0x20);
            puVar3 = PTR_DAT_019a2918;
            plVar8 = (long *)param_1[1];
            plVar7[2] = 0;
            plVar7[3] = (long)plVar6;
            *param_1 = plVar6;
            param_1[1] = plVar7;
            *plVar7 = (long)(puVar3 + 0x10);
            plVar7[1] = 0;
            if ((plVar8 != (long *)0x0) &&
               (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0)) {
              (**(code **)(*plVar8 + 0x10))(plVar8);
              FUN_01910a4c(plVar8);
            }
                    /* try { // try from 00f1ae10 to 00f1ae17 has its CatchHandler @ 00f1b368 */
            (**(code **)(*(long *)*puVar9 + 0x18))(&local_98);
                    /* try { // try from 00f1ae18 to 00f1ae1f has its CatchHandler @ 00f1b364 */
            plVar6 = (long *)FUN_0068b3fc(0x18);
            lVar5 = CONCAT44(uStack_94,local_98);
            if (lVar5 == 0) {
              plVar7 = (long *)0x0;
            }
            else {
                    /* try { // try from 00f1ae2c to 00f1ae33 has its CatchHandler @ 00f1b340 */
              plVar7 = (long *)FUN_0068b3fc(0x20);
              *plVar7 = (long)(puVar1 + 0x10);
              plVar7[1] = 0;
              plVar7[2] = 0;
              plVar7[3] = lVar5;
            }
            plVar6[1] = lVar5;
            plVar6[2] = (long)plVar7;
            *plVar6 = (long)(puVar2 + 0x10);
                    /* try { // try from 00f1ae58 to 00f1ae5f has its CatchHandler @ 00f1b360 */
            plVar7 = (long *)FUN_0068b3fc(0x20);
            plVar8 = (long *)param_1[3];
            *plVar7 = (long)(puVar3 + 0x10);
            plVar7[1] = 0;
            plVar7[2] = 0;
            plVar7[3] = (long)plVar6;
            param_1[2] = plVar6;
            param_1[3] = plVar7;
            if ((plVar8 == (long *)0x0) ||
               (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 != 0)) goto LAB_00f1aea0;
            (**(code **)(*plVar8 + 0x10))(plVar8);
          }
          FUN_01910a4c(plVar8);
LAB_00f1aea0:
          dVar20 = (double)puVar10[7];
          dVar16 = (double)puVar10[6];
          dVar27 = (double)puVar10[3];
          dVar13 = (double)puVar10[2];
          dVar21 = -(double)puVar10[4];
          dVar23 = (double)puVar10[5];
          dVar11 = (double)puVar10[8];
          dVar12 = SQRT(dVar21 * dVar21 + dVar13 * dVar13 + dVar23 * dVar23 + dVar27 * dVar27);
          dVar17 = -dVar13 / dVar12;
          dVar19 = -dVar27 / dVar12;
          dVar21 = dVar21 / dVar12;
          dVar23 = dVar23 / dVar12;
          dVar29 = dVar19 * 0.0;
          dVar31 = dVar21 * 0.0;
          dVar24 = dVar11 * dVar17 - (double)puVar10[6] * dVar21;
          dVar13 = dVar17 * 0.0;
          dVar22 = (double)puVar10[7] * dVar21 - dVar11 * dVar19;
          dVar28 = dVar23 * 0.0;
          dVar26 = (double)puVar10[6] * dVar19 - (double)puVar10[7] * dVar17;
          dVar25 = ((dVar28 - dVar17) - dVar29) - dVar31;
          dVar27 = (dVar29 + dVar23 + dVar13) - dVar31;
          dVar26 = dVar26 + dVar26;
          dVar14 = (dVar21 + dVar29 + dVar28) - dVar13;
          dVar12 = (dVar13 - dVar29) + (dVar13 - dVar29);
          dVar22 = dVar22 + dVar22;
          dVar24 = dVar24 + dVar24;
          dVar30 = (dVar13 + dVar31 + dVar28) - dVar19;
          dVar28 = (dVar29 - dVar31) + (dVar29 - dVar31);
          dVar29 = (dVar31 - dVar13) + (dVar31 - dVar13);
          dVar13 = SQRT(dVar30 * dVar30 + dVar27 * dVar27 + dVar25 * dVar25 + dVar14 * dVar14);
          dVar27 = dVar27 / dVar13;
          dVar14 = dVar14 / dVar13;
          dVar30 = dVar30 / dVar13;
          dVar25 = dVar25 / dVar13;
          dVar15 = dVar30 + dVar30;
          dVar31 = dVar14 + dVar14;
          dVar18 = (dVar27 + dVar27) * dVar25;
          dVar13 = (dVar27 + dVar27) * dVar27;
          if (param_1 + 4 != (undefined8 *)&local_98) {
            param_1[9] = (ulong)(uint)(float)(1.0 - (dVar13 + dVar31 * dVar14));
            param_1[8] = CONCAT44((float)(dVar15 * dVar14 - dVar18),
                                  (float)(dVar15 * dVar27 + dVar31 * dVar25));
            param_1[0xb] = CONCAT44(0x3f800000,
                                    (float)((dVar26 * dVar23 - dVar11) +
                                            (dVar17 * dVar24 - dVar19 * dVar22) +
                                           dVar12 * dVar23 + 0.0 +
                                           (dVar17 * dVar29 - dVar19 * dVar28)));
            param_1[10] = CONCAT44((float)(-dVar20 + dVar24 * dVar23 +
                                           (dVar21 * dVar22 - dVar26 * dVar17) +
                                          dVar29 * dVar23 + 0.0 +
                                          (dVar21 * dVar28 - dVar12 * dVar17)),
                                   (float)(-dVar16 + dVar22 * dVar23 +
                                           (dVar26 * dVar19 - dVar21 * dVar24) +
                                          dVar28 * dVar23 + 0.0 +
                                          (dVar12 * dVar19 - dVar21 * dVar29)));
            param_1[5] = (ulong)(uint)(float)(dVar15 * dVar27 - dVar31 * dVar25);
            param_1[4] = CONCAT44((float)(dVar31 * dVar27 + dVar15 * dVar25),
                                  (float)(1.0 - (dVar31 * dVar14 + dVar15 * dVar30)));
            param_1[7] = (ulong)(uint)(float)(dVar15 * dVar14 + dVar18);
            param_1[6] = CONCAT44((float)(1.0 - (dVar13 + dVar15 * dVar30)),
                                  (float)(dVar31 * dVar27 - dVar15 * dVar25));
          }
          dVar16 = (double)puVar9[7];
          dVar31 = (double)puVar9[6];
          dVar21 = (double)puVar9[3];
          dVar13 = (double)puVar9[2];
          dVar17 = -(double)puVar9[4];
          dVar20 = (double)puVar9[5];
          dVar29 = (double)puVar9[8];
          dVar11 = SQRT(dVar17 * dVar17 + dVar13 * dVar13 + dVar20 * dVar20 + dVar21 * dVar21);
          dVar12 = -dVar13 / dVar11;
          dVar28 = -dVar21 / dVar11;
          dVar17 = dVar17 / dVar11;
          dVar20 = dVar20 / dVar11;
          dVar23 = dVar28 * 0.0;
          dVar30 = dVar17 * 0.0;
          dVar15 = dVar29 * dVar12 - (double)puVar9[6] * dVar17;
          dVar13 = dVar12 * 0.0;
          dVar11 = dVar20 * 0.0;
          dVar18 = (double)puVar9[7] * dVar17 - dVar29 * dVar28;
          dVar19 = (double)puVar9[6] * dVar28 - (double)puVar9[7] * dVar12;
          dVar14 = ((dVar11 - dVar12) - dVar23) - dVar30;
          dVar21 = (dVar23 + dVar20 + dVar13) - dVar30;
          dVar18 = dVar18 + dVar18;
          dVar15 = dVar15 + dVar15;
          dVar19 = dVar19 + dVar19;
          dVar27 = (dVar17 + dVar23 + dVar11) - dVar13;
          dVar26 = (dVar13 - dVar23) + (dVar13 - dVar23);
          dVar22 = (dVar23 - dVar30) + (dVar23 - dVar30);
          dVar24 = (dVar30 - dVar13) + (dVar30 - dVar13);
          dVar23 = (dVar13 + dVar30 + dVar11) - dVar28;
          dVar13 = SQRT(dVar23 * dVar23 + dVar21 * dVar21 + dVar14 * dVar14 + dVar27 * dVar27);
          dVar21 = dVar21 / dVar13;
          dVar27 = dVar27 / dVar13;
          dVar23 = dVar23 / dVar13;
          dVar14 = dVar14 / dVar13;
          dVar30 = dVar23 + dVar23;
          dVar11 = dVar27 + dVar27;
          dVar25 = (dVar21 + dVar21) * dVar14;
          dVar13 = (dVar21 + dVar21) * dVar21;
          if (param_1 + 0xc != (undefined8 *)&local_98) {
            param_1[0x11] = (ulong)(uint)(float)(1.0 - (dVar13 + dVar11 * dVar27));
            param_1[0x10] =
                 CONCAT44((float)(dVar30 * dVar27 - dVar25),
                          (float)(dVar30 * dVar21 + dVar11 * dVar14));
            param_1[0x13] =
                 CONCAT44(0x3f800000,
                          (float)((dVar19 * dVar20 - dVar29) + (dVar12 * dVar15 - dVar28 * dVar18) +
                                 dVar26 * dVar20 + 0.0 + (dVar12 * dVar24 - dVar28 * dVar22)));
            param_1[0x12] =
                 CONCAT44((float)(-dVar16 + dVar15 * dVar20 + (dVar17 * dVar18 - dVar19 * dVar12) +
                                 dVar24 * dVar20 + 0.0 + (dVar17 * dVar22 - dVar26 * dVar12)),
                          (float)(-dVar31 + dVar18 * dVar20 + (dVar19 * dVar28 - dVar17 * dVar15) +
                                 dVar22 * dVar20 + 0.0 + (dVar26 * dVar28 - dVar17 * dVar24)));
            param_1[0xd] = (ulong)(uint)(float)(dVar30 * dVar21 - dVar11 * dVar14);
            param_1[0xc] = CONCAT44((float)(dVar11 * dVar21 + dVar30 * dVar14),
                                    (float)(1.0 - (dVar11 * dVar27 + dVar30 * dVar23)));
            param_1[0xf] = (ulong)(uint)(float)(dVar30 * dVar27 + dVar25);
            param_1[0xe] = CONCAT44((float)(1.0 - (dVar13 + dVar30 * dVar23)),
                                    (float)(dVar11 * dVar21 - dVar30 * dVar14));
          }
          return;
        }
        break;
      }
      plVar6 = (long *)plVar6[1];
    }
  } while (plVar6 != (long *)0x0);
                    /* try { // try from 00f1ac14 to 00f1ac1f has its CatchHandler @ 00f1b3e0 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 018f5a2c  FUN_018f5a2c  size=52

void FUN_018f5a2c(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_01910b6c(*param_1);
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(1,"unique_lock::unlock: not locked");
}


// ==== 006cded4  FUN_006cded4  size=1284

void FUN_006cded4(long param_1)

{
  undefined8 *puVar1;
  undefined7 uVar2;
  char cVar3;
  undefined7 uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  void *pvVar13;
  double dVar14;
  double dVar15;
  byte local_70;
  undefined7 uStack_6f;
  char cStack_68;
  undefined7 uStack_67;
  char cStack_60;
  undefined1 uStack_5f;
  undefined6 uStack_5e;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined1 auStack_48 [8];
  
  if (0x95 < (uint)(*(int *)(param_1 + 0x133c) - *(int *)(param_1 + 0x1318))) {
    lVar6 = FUN_017653d8();
    iVar10 = *(int *)(param_1 + 0x133c);
    dVar14 = (double)NEON_ucvtf((ulong)*(uint *)(param_1 + 0x1340));
    dVar15 = (double)lVar6 / 1000000000.0 - *(double *)(param_1 + 0x1348);
    *(double *)(param_1 + 0x1320) = dVar14 / dVar15;
    *(double *)(param_1 + 0x1328) = (double)(uint)(iVar10 - *(int *)(param_1 + 0x1318)) / dVar15;
    if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
      FUN_006e0c30(PTR_PTR_01997ed0,3,
                   "Hand Tracking Processed FPS = {:.1f} Hz / Camera FPS = {:.1f}",0x3d);
      iVar10 = *(int *)(param_1 + 0x133c);
    }
    *(undefined4 *)(param_1 + 0x1340) = 0;
    *(int *)(param_1 + 0x1318) = iVar10;
    *(double *)(param_1 + 0x1348) = (double)lVar6 / 1000000000.0;
    if (*(long *)(param_1 + 0x1218) != 0) {
      lVar6 = *(long *)(param_1 + 0x1218) + 0x218;
      uStack_5f = 0;
      local_70 = 0x20;
      uStack_67 = (undefined7)s_valid_hand_poses_0037c50a._8_8_;
      uVar4 = uStack_67;
      cStack_60 = SUB81(s_valid_hand_poses_0037c50a._8_8_,7);
      cVar5 = cStack_60;
      uStack_6f = (undefined7)s_valid_hand_poses_0037c50a._0_8_;
      uVar2 = uStack_6f;
      cStack_68 = SUB81(s_valid_hand_poses_0037c50a._0_8_,7);
      cVar3 = cStack_68;
                    /* try { // try from 006cdfc4 to 006cdfcf has its CatchHandler @ 006ce3d8 */
      lVar7 = FUN_006dfbb4(lVar6,&local_70);
      if ((local_70 & 1) != 0) {
        free((void *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,cStack_60)));
      }
      if (lVar7 != 0) {
        local_70 = 0x20;
        uStack_5f = 0;
                    /* try { // try from 006cdffc to 006ce007 has its CatchHandler @ 006ce3e8 */
        uStack_6f = uVar2;
        cStack_68 = cVar3;
        uStack_67 = uVar4;
        cStack_60 = cVar5;
        lVar6 = FUN_006dfbb4(lVar6,&local_70);
        if (lVar6 == 0) {
                    /* try { // try from 006ce3c8 to 006ce3d7 has its CatchHandler @ 006ce3e8 */
                    /* WARNING: Subroutine does not return */
          FUN_006e0d34("unordered_map::at: key not found");
        }
        if (*(int *)(lVar6 + 0x428) != 8) {
                    /* WARNING: Subroutine does not return */
          FUN_006db908();
        }
        *(undefined8 *)(param_1 + 0x1334) = *(undefined8 *)(lVar6 + 0x28);
        if ((local_70 & 1) != 0) {
          free((void *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,cStack_60)));
        }
      }
      lVar6 = *(long *)(param_1 + 0x1218);
      if ((lVar6 != 0) && (lVar7 = *(long *)(param_1 + 0x1240), lVar7 != 0)) {
        cStack_68 = 0;
        uStack_67 = 0;
        local_70 = 0;
        uStack_6f = 0;
        uStack_58 = 0;
        cStack_60 = 0;
        uStack_5f = 0;
        uStack_5e = 0;
        local_50 = 0x3f800000;
        if (&local_70 != (byte *)(lVar6 + 0x218)) {
          local_50 = *(undefined4 *)(lVar6 + 0x238);
                    /* try { // try from 006ce074 to 006ce0bb has its CatchHandler @ 006ce3dc */
          FUN_006e0da4(&local_70,*(undefined8 *)(lVar6 + 0x228),0);
          lVar7 = *(long *)(param_1 + 0x1240);
        }
        FUN_00cc77f0(lVar7,&local_70);
        if (*(char *)(param_1 + 0x1280) != '\0') {
          plVar12 = *(long **)(param_1 + 0x1258);
          for (plVar11 = *(long **)(param_1 + 0x1250); plVar11 != plVar12; plVar11 = plVar11 + 2) {
            if (*plVar11 != 0) {
                    /* try { // try from 006ce130 to 006ce137 has its CatchHandler @ 006ce400 */
              FUN_00cc77f0(*plVar11,&local_70);
            }
          }
          plVar12 = *(long **)(param_1 + 0x1270);
          for (plVar11 = *(long **)(param_1 + 0x1268); plVar11 != plVar12; plVar11 = plVar11 + 2) {
            if (*plVar11 != 0) {
                    /* try { // try from 006ce150 to 006ce157 has its CatchHandler @ 006ce3fc */
              FUN_00cc77f0(*plVar11,&local_70);
            }
          }
        }
        FUN_00b61b50(*(undefined8 *)(param_1 + 0x1218));
        puVar1 = (undefined8 *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,cStack_60));
        while (puVar1 != (undefined8 *)0x0) {
          pvVar13 = (void *)*puVar1;
          if (*(uint *)(puVar1 + 0x85) != 0xffffffff) {
                    /* try { // try from 006ce0fc to 006ce103 has its CatchHandler @ 006ce4f4 */
            (*(code *)(&PTR_FUN_0192f050)[*(uint *)(puVar1 + 0x85)])(auStack_48,puVar1 + 5);
          }
          *(undefined4 *)(puVar1 + 0x85) = 0xffffffff;
          if ((*(byte *)(puVar1 + 2) & 1) != 0) {
            free((void *)puVar1[4]);
          }
          free(puVar1);
          puVar1 = (undefined8 *)pvVar13;
        }
        pvVar13 = (void *)CONCAT71(uStack_6f,local_70);
        local_70 = 0;
        uStack_6f = 0;
        if (pvVar13 != (void *)0x0) {
          free(pvVar13);
        }
      }
    }
    if (*(long *)(param_1 + 0x1240) != 0) {
      cStack_68 = 0;
      uStack_67 = 0;
      local_70 = 0;
      uStack_6f = 0;
      uStack_58 = 0;
      cStack_60 = 0;
      uStack_5f = 0;
      uStack_5e = 0;
      local_50 = 0x3f800000;
      lVar6 = *(long *)(param_1 + 0x12f8);
      if (*(char *)(param_1 + 0x1210) == '\x01') {
        if (lVar6 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = FUN_019224f4(lVar6,PTR_DAT_01997f00,PTR_DAT_01997f08,0);
        }
                    /* try { // try from 006ce1e4 to 006ce24b has its CatchHandler @ 006ce3e4 */
        pbVar9 = (byte *)FUN_00c0910c(uVar8);
        if (&local_70 != pbVar9) {
          local_50 = *(undefined4 *)(pbVar9 + 0x20);
          FUN_006e0da4(&local_70,*(undefined8 *)(pbVar9 + 0x10),0);
        }
        FUN_00cc77f0(*(undefined8 *)(param_1 + 0x1240),&local_70);
        if (*(char *)(param_1 + 0x1280) != '\0') {
          plVar12 = *(long **)(param_1 + 0x1258);
          for (plVar11 = *(long **)(param_1 + 0x1250); plVar11 != plVar12; plVar11 = plVar11 + 2) {
            if (*plVar11 != 0) {
                    /* try { // try from 006ce264 to 006ce26b has its CatchHandler @ 006ce474 */
              FUN_00cc77f0(*plVar11,&local_70);
            }
          }
          plVar12 = *(long **)(param_1 + 0x1270);
          for (plVar11 = *(long **)(param_1 + 0x1268); plVar11 != plVar12; plVar11 = plVar11 + 2) {
            if (*plVar11 != 0) {
                    /* try { // try from 006ce284 to 006ce28b has its CatchHandler @ 006ce46c */
              FUN_00cc77f0(*plVar11,&local_70);
            }
          }
        }
        FUN_00c04390(uVar8);
      }
      else {
        if (lVar6 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = FUN_019224f4(lVar6,PTR_DAT_01997f00,PTR_DAT_01997f10,0);
        }
                    /* try { // try from 006ce294 to 006ce2fb has its CatchHandler @ 006ce3e0 */
        pbVar9 = (byte *)FUN_007c471c(uVar8);
        if (&local_70 != pbVar9) {
          local_50 = *(undefined4 *)(pbVar9 + 0x20);
          FUN_006e0da4(&local_70,*(undefined8 *)(pbVar9 + 0x10),0);
        }
        FUN_00cc77f0(*(undefined8 *)(param_1 + 0x1240),&local_70);
        if (*(char *)(param_1 + 0x1280) != '\0') {
          plVar12 = *(long **)(param_1 + 0x1258);
          for (plVar11 = *(long **)(param_1 + 0x1250); plVar11 != plVar12; plVar11 = plVar11 + 2) {
            if (*plVar11 != 0) {
                    /* try { // try from 006ce370 to 006ce377 has its CatchHandler @ 006ce470 */
              FUN_00cc77f0(*plVar11,&local_70);
            }
          }
          plVar12 = *(long **)(param_1 + 0x1270);
          for (plVar11 = *(long **)(param_1 + 0x1268); plVar11 != plVar12; plVar11 = plVar11 + 2) {
            if (*plVar11 != 0) {
                    /* try { // try from 006ce390 to 006ce397 has its CatchHandler @ 006ce468 */
              FUN_00cc77f0(*plVar11,&local_70);
            }
          }
        }
        FUN_007c0db4(uVar8);
      }
      puVar1 = (undefined8 *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,cStack_60));
      while (puVar1 != (undefined8 *)0x0) {
        pvVar13 = (void *)*puVar1;
        if (*(uint *)(puVar1 + 0x85) != 0xffffffff) {
                    /* try { // try from 006ce33c to 006ce343 has its CatchHandler @ 006ce4f8 */
          (*(code *)(&PTR_FUN_0192f050)[*(uint *)(puVar1 + 0x85)])(auStack_48,puVar1 + 5);
        }
        *(undefined4 *)(puVar1 + 0x85) = 0xffffffff;
        if ((*(byte *)(puVar1 + 2) & 1) != 0) {
          free((void *)puVar1[4]);
        }
        free(puVar1);
        puVar1 = (undefined8 *)pvVar13;
      }
      pvVar13 = (void *)CONCAT71(uStack_6f,local_70);
      local_70 = 0;
      uStack_6f = 0;
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
      }
    }
  }
  return;
}


// ==== 00cd5f08  FUN_00cd5f08  size=272

void FUN_00cd5f08(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  
  local_28 = param_1;
  lVar4 = FUN_00cd97fc(param_3,param_1,&DAT_0045ec6f,&local_28,auStack_30);
  if (*(int *)(lVar4 + 0x418) == 0xc) {
    lVar5 = FUN_006dfbb4(param_2,param_1);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar5 + 0x428) == 6) {
      pdVar7 = *(double **)(lVar4 + 0x28);
      pdVar9 = *(double **)(lVar4 + 0x30);
      if (pdVar7 == pdVar9) {
        local_28 = 0;
        FUN_006c2f20((long *)(lVar4 + 0x28),0x10,&local_28);
        pdVar7 = *(double **)(lVar4 + 0x28);
        pdVar9 = *(double **)(lVar4 + 0x30);
      }
      lVar6 = 0;
      iVar1 = 0;
      iVar8 = (int)((ulong)((long)pdVar9 - (long)pdVar7) >> 3);
      if (iVar8 != 0) {
        iVar1 = 0x100 / iVar8;
      }
      *pdVar7 = *pdVar7 + (double)(long)*(int *)(lVar5 + 0x28);
      do {
        lVar10 = *(long *)(lVar4 + 0x28);
        lVar3 = lVar6 * 4;
        lVar6 = lVar6 + 1;
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = (int)lVar6 / iVar1;
        }
        uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        *(double *)(lVar10 + uVar11) =
             *(double *)(lVar10 + uVar11) + (double)(long)*(int *)(lVar5 + 0x2c + lVar3);
      } while (lVar6 != 0xff);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cd6018  FUN_00cd6018  size=200

void FUN_00cd6018(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  float fVar3;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_28 [8];
  
  lVar2 = FUN_006dfbb4(param_2,param_1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) == 1) {
    fVar3 = *(float *)(lVar2 + 0x28);
    if (0.0 < fVar3) {
      local_30 = param_1;
      lVar2 = FUN_00cd97fc(param_3,param_1,&DAT_0045ec6f,&local_30,auStack_38);
      uVar1 = *(uint *)(lVar2 + 0x418);
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 1) {
          *(float *)(lVar2 + 0x28) = fVar3;
          return;
        }
                    /* try { // try from 00cd60a8 to 00cd60af has its CatchHandler @ 00cd60e0 */
        (*(code *)(&PTR_FUN_0192f1a0)[uVar1])(auStack_28);
      }
      *(float *)(lVar2 + 0x28) = fVar3;
      *(undefined4 *)(lVar2 + 0x418) = 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cd60e4  FUN_00cd60e4  size=184

void FUN_00cd60e4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  float fVar2;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  float local_24;
  
  lVar1 = FUN_006dfbb4(param_2,param_1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 1) {
    fVar2 = *(float *)(lVar1 + 0x28);
    local_30 = param_1;
    lVar1 = FUN_00cd97fc(param_3,param_1,&DAT_0045ec6f,&local_30,auStack_38);
    if (*(int *)(lVar1 + 0x418) == 4) {
      if (((0.0 < fVar2) && (ABS(fVar2) != INFINITY)) && (!NAN(ABS(fVar2)))) {
        local_24 = fVar2;
        FUN_0175b2b8(lVar1 + 0x28,&local_24);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cd619c  FUN_00cd619c  size=188

void FUN_00cd619c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  double dVar2;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  float local_24;
  
  lVar1 = FUN_006dfbb4(param_2,param_1);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar2 = *(double *)(lVar1 + 0x28);
    local_30 = param_1;
    lVar1 = FUN_00cd97fc(param_3,param_1,&DAT_0045ec6f,&local_30,auStack_38);
    if (*(int *)(lVar1 + 0x418) == 4) {
      if (((0.0 < dVar2) && (ABS(dVar2) != INFINITY)) && (!NAN(ABS(dVar2)))) {
        local_24 = (float)dVar2;
        FUN_0175b2b8(lVar1 + 0x28,&local_24);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cda34c  FUN_00cda34c  size=172

void FUN_00cda34c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  byte local_38;
  char local_37 [7];
  char cStack_30;
  char acStack_2f [7];
  undefined1 local_28;
  undefined7 uStack_27;
  
  lVar2 = *(long *)(param_1 + 8);
  local_38 = 0x1e;
  local_37 = (char  [7])s_final_hand_size_0039da45._0_7_;
  cStack_30 = s_final_hand_size_0039da45[7];
  acStack_2f = (char  [7])s_final_hand_size_0039da45._8_7_;
  local_28 = 0;
                    /* try { // try from 00cda384 to 00cda3f7 has its CatchHandler @ 00cda3f8 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 1) {
    fVar3 = *(float *)(lVar1 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT71(uStack_27,local_28));
    }
    if (fVar3 <= 0.0) {
      s_final_hand_size_0039da45[0] = (char)s_final_hand_size_0039da45._0_7_;
      s_final_hand_size_0039da45[1] = SUB71(s_final_hand_size_0039da45._0_7_,1);
      s_final_hand_size_0039da45[2] = SUB71(s_final_hand_size_0039da45._0_7_,2);
      s_final_hand_size_0039da45[3] = SUB71(s_final_hand_size_0039da45._0_7_,3);
      s_final_hand_size_0039da45[4] = SUB71(s_final_hand_size_0039da45._0_7_,4);
      s_final_hand_size_0039da45[5] = SUB71(s_final_hand_size_0039da45._0_7_,5);
      s_final_hand_size_0039da45[6] = SUB71(s_final_hand_size_0039da45._0_7_,6);
      s_final_hand_size_0039da45[8] = (char)s_final_hand_size_0039da45._8_7_;
      s_final_hand_size_0039da45[9] = SUB71(s_final_hand_size_0039da45._8_7_,1);
      s_final_hand_size_0039da45[10] = SUB71(s_final_hand_size_0039da45._8_7_,2);
      s_final_hand_size_0039da45[0xb] = SUB71(s_final_hand_size_0039da45._8_7_,3);
      s_final_hand_size_0039da45[0xc] = SUB71(s_final_hand_size_0039da45._8_7_,4);
      s_final_hand_size_0039da45[0xd] = SUB71(s_final_hand_size_0039da45._8_7_,5);
      s_final_hand_size_0039da45[0xe] = SUB71(s_final_hand_size_0039da45._8_7_,6);
      return;
    }
    *(float *)(lVar2 + 0x6a4) = fVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cda4ac  FUN_00cda4ac  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cda4ac(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  int iVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined8 local_28;
  
  lVar15 = *(long *)(param_1 + 0x10);
  local_30 = (char *)FUN_0068b3fc(0x30);
  uStack_38 = _UNK_00411908;
  local_40 = _DAT_00411900;
  uVar7 = s_top_camera_frame_intensity_histo_00392d95._24_8_;
  uVar6 = s_top_camera_frame_intensity_histo_00392d95._16_8_;
  uVar5 = s_top_camera_frame_intensity_histo_00392d95._8_8_;
  uVar4 = s_top_camera_frame_intensity_histo_00392d95._0_8_;
  local_30[0x20] = 'g';
  local_30[0x21] = 'r';
  local_30[0x22] = 'a';
  local_30[0x23] = 'm';
  *(undefined8 *)(local_30 + 8) = uVar5;
  *(undefined8 *)local_30 = uVar4;
  *(undefined8 *)(local_30 + 0x18) = uVar7;
  *(undefined8 *)(local_30 + 0x10) = uVar6;
  local_30[0x24] = '\0';
                    /* try { // try from 00cda4f8 to 00cda5d7 has its CatchHandler @ 00cda5d8 */
  lVar8 = FUN_006dfbb4(param_2,&local_40);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) == 6) {
    pdVar10 = *(double **)(lVar15 + 0x200);
    pdVar12 = *(double **)(lVar15 + 0x208);
    if (pdVar10 == pdVar12) {
      local_28 = 0;
      FUN_006c2f20((long *)(lVar15 + 0x200),0x10,&local_28);
      pdVar12 = *(double **)(lVar15 + 0x208);
      pdVar10 = *(double **)(lVar15 + 0x200);
    }
    lVar9 = 0;
    iVar1 = 0;
    iVar11 = (int)((ulong)((long)pdVar12 - (long)pdVar10) >> 3);
    if (iVar11 != 0) {
      iVar1 = 0x100 / iVar11;
    }
    *pdVar10 = *pdVar10 + (double)(long)*(int *)(lVar8 + 0x28);
    do {
      lVar13 = *(long *)(lVar15 + 0x200);
      lVar3 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (int)lVar9 / iVar1;
      }
      uVar14 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      *(double *)(lVar13 + uVar14) =
           *(double *)(lVar13 + uVar14) + (double)(long)*(int *)(lVar8 + 0x2c + lVar3);
    } while (lVar9 != 0xff);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cda68c  FUN_00cda68c  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cda68c(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined8 local_28;
  
  lVar14 = *(long *)(param_1 + 0x10);
  local_30 = (char *)FUN_0068b3fc(0x30);
  uVar6 = s_top_camera_hand_intensity_histog_00392de2._24_8_;
  uVar5 = s_top_camera_hand_intensity_histog_00392de2._16_8_;
  uVar4 = s_top_camera_hand_intensity_histog_00392de2._0_8_;
  uStack_38 = _UNK_00411928;
  local_40 = _DAT_00411920;
  *(undefined8 *)(local_30 + 8) = s_top_camera_hand_intensity_histog_00392de2._8_8_;
  *(undefined8 *)local_30 = uVar4;
  *(undefined8 *)(local_30 + 0x18) = uVar6;
  *(undefined8 *)(local_30 + 0x10) = uVar5;
  local_30[0x1f] = 'g';
  local_30[0x20] = 'r';
  local_30[0x21] = 'a';
  local_30[0x22] = 'm';
  local_30[0x23] = '\0';
                    /* try { // try from 00cda6d8 to 00cda7af has its CatchHandler @ 00cda7b0 */
  lVar7 = FUN_006dfbb4(param_2,&local_40);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar7 + 0x428) == 6) {
    pdVar9 = *(double **)(lVar14 + 0x1d0);
    pdVar11 = *(double **)(lVar14 + 0x1d8);
    if (pdVar9 == pdVar11) {
      local_28 = 0;
      FUN_006c2f20((long *)(lVar14 + 0x1d0),0x10,&local_28);
      pdVar9 = *(double **)(lVar14 + 0x1d0);
      pdVar11 = *(double **)(lVar14 + 0x1d8);
    }
    lVar8 = 0;
    iVar1 = 0;
    iVar10 = (int)((ulong)((long)pdVar11 - (long)pdVar9) >> 3);
    if (iVar10 != 0) {
      iVar1 = 0x100 / iVar10;
    }
    *pdVar9 = *pdVar9 + (double)(long)*(int *)(lVar7 + 0x28);
    do {
      lVar12 = *(long *)(lVar14 + 0x1d0);
      lVar3 = lVar8 * 4;
      lVar8 = lVar8 + 1;
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (int)lVar8 / iVar1;
      }
      uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      *(double *)(lVar12 + uVar13) =
           *(double *)(lVar12 + uVar13) + (double)(long)*(int *)(lVar7 + 0x2c + lVar3);
    } while (lVar8 != 0xff);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cda864  FUN_00cda864  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cda864(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  int iVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined8 local_28;
  
  lVar15 = *(long *)(param_1 + 0x10);
  local_30 = (char *)FUN_0068b3fc(0x30);
  uVar7 = s_bottom_camera_frame_intensity_hi_00392dba._16_8_;
  uVar6 = s_bottom_camera_frame_intensity_hi_00392dba._0_8_;
  uVar4 = CONCAT17(s_bottom_camera_frame_intensity_hi_00392dba[0x1f],
                   s_bottom_camera_frame_intensity_hi_00392dba._24_7_);
  uVar5 = CONCAT71(s_bottom_camera_frame_intensity_hi_00392dba._32_7_,
                   s_bottom_camera_frame_intensity_hi_00392dba[0x1f]);
  uStack_38 = _UNK_00413c98;
  local_40 = _DAT_00413c90;
  *(undefined8 *)(local_30 + 8) = s_bottom_camera_frame_intensity_hi_00392dba._8_8_;
  *(undefined8 *)local_30 = uVar6;
  *(undefined8 *)(local_30 + 0x18) = uVar4;
  *(undefined8 *)(local_30 + 0x10) = uVar7;
  *(undefined8 *)(local_30 + 0x1f) = uVar5;
  local_30[0x27] = '\0';
                    /* try { // try from 00cda8ac to 00cda98b has its CatchHandler @ 00cda98c */
  lVar8 = FUN_006dfbb4(param_2,&local_40);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) == 6) {
    pdVar10 = *(double **)(lVar15 + 0x218);
    pdVar12 = *(double **)(lVar15 + 0x220);
    if (pdVar10 == pdVar12) {
      local_28 = 0;
      FUN_006c2f20((long *)(lVar15 + 0x218),0x10,&local_28);
      pdVar12 = *(double **)(lVar15 + 0x220);
      pdVar10 = *(double **)(lVar15 + 0x218);
    }
    lVar9 = 0;
    iVar1 = 0;
    iVar11 = (int)((ulong)((long)pdVar12 - (long)pdVar10) >> 3);
    if (iVar11 != 0) {
      iVar1 = 0x100 / iVar11;
    }
    *pdVar10 = *pdVar10 + (double)(long)*(int *)(lVar8 + 0x28);
    do {
      lVar13 = *(long *)(lVar15 + 0x218);
      lVar3 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (int)lVar9 / iVar1;
      }
      uVar14 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      *(double *)(lVar13 + uVar14) =
           *(double *)(lVar13 + uVar14) + (double)(long)*(int *)(lVar8 + 0x2c + lVar3);
    } while (lVar9 != 0xff);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdaa40  FUN_00cdaa40  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cdaa40(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  int iVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined8 local_28;
  
  lVar15 = *(long *)(param_1 + 0x10);
  local_30 = (char *)FUN_0068b3fc(0x30);
  uVar7 = s_bottom_camera_hand_intensity_his_00392e06._16_8_;
  uVar6 = s_bottom_camera_hand_intensity_his_00392e06._0_8_;
  uVar4 = CONCAT26(s_bottom_camera_hand_intensity_his_00392e06._30_2_,
                   s_bottom_camera_hand_intensity_his_00392e06._24_6_);
  uVar5 = CONCAT62(s_bottom_camera_hand_intensity_his_00392e06._32_6_,
                   s_bottom_camera_hand_intensity_his_00392e06._30_2_);
  uStack_38 = _UNK_00411138;
  local_40 = _DAT_00411130;
  *(undefined8 *)(local_30 + 8) = s_bottom_camera_hand_intensity_his_00392e06._8_8_;
  *(undefined8 *)local_30 = uVar6;
  *(undefined8 *)(local_30 + 0x18) = uVar4;
  *(undefined8 *)(local_30 + 0x10) = uVar7;
  *(undefined8 *)(local_30 + 0x1e) = uVar5;
  local_30[0x26] = '\0';
                    /* try { // try from 00cdaa88 to 00cdab5f has its CatchHandler @ 00cdab60 */
  lVar8 = FUN_006dfbb4(param_2,&local_40);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) == 6) {
    pdVar10 = *(double **)(lVar15 + 0x1e8);
    pdVar12 = *(double **)(lVar15 + 0x1f0);
    if (pdVar10 == pdVar12) {
      local_28 = 0;
      FUN_006c2f20((long *)(lVar15 + 0x1e8),0x10,&local_28);
      pdVar10 = *(double **)(lVar15 + 0x1e8);
      pdVar12 = *(double **)(lVar15 + 0x1f0);
    }
    lVar9 = 0;
    iVar1 = 0;
    iVar11 = (int)((ulong)((long)pdVar12 - (long)pdVar10) >> 3);
    if (iVar11 != 0) {
      iVar1 = 0x100 / iVar11;
    }
    *pdVar10 = *pdVar10 + (double)(long)*(int *)(lVar8 + 0x28);
    do {
      lVar13 = *(long *)(lVar15 + 0x1e8);
      lVar3 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (int)lVar9 / iVar1;
      }
      uVar14 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      *(double *)(lVar13 + uVar14) =
           *(double *)(lVar13 + uVar14) + (double)(long)*(int *)(lVar8 + 0x2c + lVar3);
    } while (lVar9 != 0xff);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdac10  FUN_00cdac10  size=152

void FUN_00cdac10(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  lVar3 = *(long *)(param_1 + 8);
  local_38 = 0x24;
  uStack_27 = 0x656d;
  uStack_2f = (undefined7)s_is_low_light_frame_003a1b17._8_8_;
  cStack_28 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  local_37 = (char  [8])s_is_low_light_frame_003a1b17._0_8_;
  uStack_25 = 0;
                    /* try { // try from 00cdac48 to 00cdaca7 has its CatchHandler @ 00cdaca8 */
  lVar2 = FUN_006dfbb4(param_2,&local_38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) == 3) {
    cVar1 = *(char *)(lVar2 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT44(uStack_24,CONCAT13(uStack_25,CONCAT21(uStack_27,cStack_28))));
    }
    if (cVar1 != '\0') {
      *(int *)(lVar3 + 0x684) = *(int *)(lVar3 + 0x684) + 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdad58  FUN_00cdad58  size=548

void FUN_00cdad58(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined5 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  char cVar6;
  char cVar7;
  undefined2 uVar8;
  char cVar9;
  undefined2 uVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  double dVar14;
  float local_60;
  undefined5 uStack_5c;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  byte local_48;
  char local_47 [8];
  undefined5 uStack_3f;
  undefined2 uStack_3a;
  char cStack_38;
  undefined2 uStack_37;
  char cStack_35;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  
  uVar2 = s_hand_irradiance_proxy_0036f343._8_5_;
  uVar1 = s_hand_irradiance_proxy_0036f343._0_8_;
  lVar13 = *(long *)(param_1 + 8);
  local_48 = 0x2a;
  uStack_3f = s_hand_irradiance_proxy_0036f343._8_5_;
  local_47 = (char  [8])s_hand_irradiance_proxy_0036f343._0_8_;
  uStack_3a = (undefined2)s_hand_irradiance_proxy_0036f343._13_3_;
  uVar5 = uStack_3a;
  cStack_38 = SUB31(s_hand_irradiance_proxy_0036f343._13_3_,2);
  cVar6 = cStack_38;
  uStack_37 = (undefined2)s_hand_irradiance_proxy_0036f343._16_5_;
  uVar8 = uStack_37;
  cStack_35 = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,2);
  cVar9 = cStack_35;
  uStack_34 = SUB52(s_hand_irradiance_proxy_0036f343._16_5_,3);
  uVar10 = uStack_34;
  uStack_32 = 0;
                    /* try { // try from 00cdad98 to 00cdadeb has its CatchHandler @ 00cdafa8 */
  lVar12 = FUN_006dfbb4(param_2,&local_48);
  if (lVar12 == 0) {
                    /* try { // try from 00cdaf4c to 00cdaf5b has its CatchHandler @ 00cdafa8 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar12 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  dVar14 = *(double *)(lVar12 + 0x28);
  if (((0.0 < dVar14) && (ABS(dVar14) != INFINITY)) && (!NAN(ABS(dVar14)))) {
    local_60 = (float)dVar14;
    FUN_0175b2b8(lVar13 + 0x230,&local_60);
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,
                          CONCAT16(uStack_32,
                                   CONCAT24(uStack_34,
                                            CONCAT13(cStack_35,CONCAT21(uStack_37,cStack_38))))));
  }
  uVar4 = s_is_low_light_frame_003a1b17._8_8_;
  uVar3 = s_is_low_light_frame_003a1b17._0_8_;
  local_48 = 0x24;
  uStack_37 = 0x656d;
  uStack_3f = (undefined5)s_is_low_light_frame_003a1b17._8_8_;
  uStack_3a = SUB82(s_is_low_light_frame_003a1b17._8_8_,5);
  cStack_38 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  cVar7 = cStack_38;
  local_47[0] = s_is_low_light_frame_003a1b17[0];
  local_47[1] = s_is_low_light_frame_003a1b17[1];
  local_47[2] = s_is_low_light_frame_003a1b17[2];
  local_47[3] = s_is_low_light_frame_003a1b17[3];
  local_47[4] = s_is_low_light_frame_003a1b17[4];
  local_47[5] = s_is_low_light_frame_003a1b17[5];
  local_47[6] = s_is_low_light_frame_003a1b17[6];
  local_47[7] = s_is_low_light_frame_003a1b17[7];
  cStack_35 = 0;
                    /* try { // try from 00cdae24 to 00cdae2f has its CatchHandler @ 00cdaf7c */
  lVar12 = FUN_006dfbb4(param_2,&local_48);
  if (lVar12 == 0) {
    bVar11 = false;
  }
  else {
    uStack_57 = (undefined7)uVar4;
    local_60 = (float)CONCAT31((int3)uVar3,0x24);
    uStack_5c = SUB85(uVar3,3);
    uStack_4f = 0x656d;
    uStack_4d = 0;
                    /* try { // try from 00cdae50 to 00cdae5b has its CatchHandler @ 00cdaf88 */
    cStack_50 = cVar7;
    lVar12 = FUN_006dfbb4(param_2,&local_60);
    if (lVar12 == 0) {
                    /* try { // try from 00cdaf5c to 00cdaf6b has its CatchHandler @ 00cdaf88 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar12 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    bVar11 = *(char *)(lVar12 + 0x28) != '\0';
    if (((uint)local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,cStack_50))));
    }
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,
                          CONCAT16(uStack_32,
                                   CONCAT24(uStack_34,
                                            CONCAT13(cStack_35,CONCAT21(uStack_37,cStack_38))))));
  }
  if (bVar11) {
    local_48 = 0x2a;
    uStack_32 = 0;
    uStack_3f = uVar2;
    local_47 = (char  [8])uVar1;
                    /* try { // try from 00cdaed4 to 00cdaf27 has its CatchHandler @ 00cdaf84 */
    uStack_3a = uVar5;
    cStack_38 = cVar6;
    uStack_37 = uVar8;
    cStack_35 = cVar9;
    uStack_34 = uVar10;
    lVar12 = FUN_006dfbb4(param_2,&local_48);
    if (lVar12 == 0) {
                    /* try { // try from 00cdaf6c to 00cdaf7b has its CatchHandler @ 00cdaf84 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar12 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    dVar14 = *(double *)(lVar12 + 0x28);
    if (((0.0 < dVar14) && (ABS(dVar14) != INFINITY)) && (!NAN(ABS(dVar14)))) {
      local_60 = (float)dVar14;
      FUN_0175b2b8(lVar13 + 0x260,&local_60);
    }
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT17(uStack_31,
                            CONCAT16(uStack_32,
                                     CONCAT24(uStack_34,
                                              CONCAT13(cStack_35,CONCAT21(uStack_37,cStack_38))))));
    }
  }
  return;
}


// ==== 00cdb058  FUN_00cdb058  size=548

void FUN_00cdb058(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined6 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  undefined2 uVar8;
  uint uVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  float local_60;
  undefined5 uStack_5c;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  byte local_48;
  char local_47 [8];
  undefined6 uStack_3f;
  char cStack_39;
  char cStack_38;
  undefined2 uStack_37;
  uint uStack_35;
  undefined1 uStack_31;
  
  uVar2 = s_frame_irradiance_proxy_0036f32c._8_6_;
  uVar1 = s_frame_irradiance_proxy_0036f32c._0_8_;
  lVar12 = *(long *)(param_1 + 8);
  local_48 = 0x2c;
  uStack_3f = s_frame_irradiance_proxy_0036f32c._8_6_;
  local_47 = (char  [8])s_frame_irradiance_proxy_0036f32c._0_8_;
  cStack_39 = (char)s_frame_irradiance_proxy_0036f32c._14_2_;
  cVar5 = cStack_39;
  cStack_38 = SUB21(s_frame_irradiance_proxy_0036f32c._14_2_,1);
  cVar6 = cStack_38;
  uStack_37 = (undefined2)s_frame_irradiance_proxy_0036f32c._16_6_;
  uVar8 = uStack_37;
  uStack_35 = SUB64(s_frame_irradiance_proxy_0036f32c._16_6_,2);
  uVar9 = uStack_35;
  uStack_31 = 0;
                    /* try { // try from 00cdb098 to 00cdb0eb has its CatchHandler @ 00cdb2a8 */
  lVar11 = FUN_006dfbb4(param_2,&local_48);
  if (lVar11 == 0) {
                    /* try { // try from 00cdb24c to 00cdb25b has its CatchHandler @ 00cdb2a8 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar11 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  dVar13 = *(double *)(lVar11 + 0x28);
  if (((0.0 < dVar13) && (ABS(dVar13) != INFINITY)) && (!NAN(ABS(dVar13)))) {
    local_60 = (float)dVar13;
    FUN_0175b2b8(lVar12 + 0x290,&local_60);
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,CONCAT43(uStack_35,CONCAT21(uStack_37,cStack_38))));
  }
  uVar4 = s_is_low_light_frame_003a1b17._8_8_;
  uVar3 = s_is_low_light_frame_003a1b17._0_8_;
  local_48 = 0x24;
  uStack_37 = 0x656d;
  uStack_3f = (undefined6)s_is_low_light_frame_003a1b17._8_8_;
  cStack_39 = SUB81(s_is_low_light_frame_003a1b17._8_8_,6);
  cStack_38 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  cVar7 = cStack_38;
  local_47[0] = s_is_low_light_frame_003a1b17[0];
  local_47[1] = s_is_low_light_frame_003a1b17[1];
  local_47[2] = s_is_low_light_frame_003a1b17[2];
  local_47[3] = s_is_low_light_frame_003a1b17[3];
  local_47[4] = s_is_low_light_frame_003a1b17[4];
  local_47[5] = s_is_low_light_frame_003a1b17[5];
  local_47[6] = s_is_low_light_frame_003a1b17[6];
  local_47[7] = s_is_low_light_frame_003a1b17[7];
  uStack_35 = uStack_35 & 0xffffff00;
                    /* try { // try from 00cdb124 to 00cdb12f has its CatchHandler @ 00cdb27c */
  lVar11 = FUN_006dfbb4(param_2,&local_48);
  if (lVar11 == 0) {
    bVar10 = false;
  }
  else {
    uStack_57 = (undefined7)uVar4;
    local_60 = (float)CONCAT31((int3)uVar3,0x24);
    uStack_5c = SUB85(uVar3,3);
    uStack_4f = 0x656d;
    uStack_4d = 0;
                    /* try { // try from 00cdb150 to 00cdb15b has its CatchHandler @ 00cdb288 */
    cStack_50 = cVar7;
    lVar11 = FUN_006dfbb4(param_2,&local_60);
    if (lVar11 == 0) {
                    /* try { // try from 00cdb25c to 00cdb26b has its CatchHandler @ 00cdb288 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar11 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    bVar10 = *(char *)(lVar11 + 0x28) != '\0';
    if (((uint)local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,cStack_50))));
    }
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,CONCAT43(uStack_35,CONCAT21(uStack_37,cStack_38))));
  }
  if (bVar10) {
    local_48 = 0x2c;
    uStack_31 = 0;
    uStack_3f = uVar2;
    local_47 = (char  [8])uVar1;
                    /* try { // try from 00cdb1d4 to 00cdb227 has its CatchHandler @ 00cdb284 */
    cStack_39 = cVar5;
    cStack_38 = cVar6;
    uStack_37 = uVar8;
    uStack_35 = uVar9;
    lVar11 = FUN_006dfbb4(param_2,&local_48);
    if (lVar11 == 0) {
                    /* try { // try from 00cdb26c to 00cdb27b has its CatchHandler @ 00cdb284 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar11 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    dVar13 = *(double *)(lVar11 + 0x28);
    if (((0.0 < dVar13) && (ABS(dVar13) != INFINITY)) && (!NAN(ABS(dVar13)))) {
      local_60 = (float)dVar13;
      FUN_0175b2b8(lVar12 + 0x2c0,&local_60);
    }
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT17(uStack_31,CONCAT43(uStack_35,CONCAT21(uStack_37,cStack_38))));
    }
  }
  return;
}


// ==== 00cdb358  FUN_00cdb358  size=540

void FUN_00cdb358(long param_1,undefined8 param_2)

{
  undefined6 uVar1;
  undefined2 uVar2;
  undefined6 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  float local_60;
  undefined5 uStack_5c;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  byte local_48;
  undefined6 local_47;
  undefined2 uStack_41;
  undefined6 uStack_3f;
  char cStack_39;
  char cStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  
  uVar3 = s_hand_intensity_0036f4d9._8_6_;
  uVar2 = s_hand_intensity_0036f4d9._6_2_;
  uVar1 = s_hand_intensity_0036f4d9._0_6_;
  lVar9 = *(long *)(param_1 + 8);
  local_48 = 0x1c;
  local_47 = s_hand_intensity_0036f4d9._0_6_;
  uStack_41 = s_hand_intensity_0036f4d9._6_2_;
  uStack_3f = s_hand_intensity_0036f4d9._8_6_;
  cStack_39 = 0;
                    /* try { // try from 00cdb394 to 00cdb3e7 has its CatchHandler @ 00cdb5a0 */
  lVar8 = FUN_006dfbb4(param_2,&local_48);
  if (lVar8 == 0) {
                    /* try { // try from 00cdb544 to 00cdb553 has its CatchHandler @ 00cdb5a0 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  dVar10 = *(double *)(lVar8 + 0x28);
  if (((0.0 < dVar10) && (ABS(dVar10) != INFINITY)) && (!NAN(ABS(dVar10)))) {
    local_60 = (float)dVar10;
    FUN_0175b2b8(lVar9 + 0x2f0,&local_60);
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
  }
  uVar5 = s_is_low_light_frame_003a1b17._8_8_;
  uVar4 = s_is_low_light_frame_003a1b17._0_8_;
  local_48 = 0x24;
  uStack_37 = 0x656d;
  uStack_3f = (undefined6)s_is_low_light_frame_003a1b17._8_8_;
  cStack_39 = SUB81(s_is_low_light_frame_003a1b17._8_8_,6);
  cStack_38 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  cVar6 = cStack_38;
  local_47 = (undefined6)s_is_low_light_frame_003a1b17._0_8_;
  uStack_41 = SUB82(s_is_low_light_frame_003a1b17._0_8_,6);
  uStack_35 = 0;
                    /* try { // try from 00cdb420 to 00cdb42b has its CatchHandler @ 00cdb574 */
  lVar8 = FUN_006dfbb4(param_2,&local_48);
  if (lVar8 == 0) {
    bVar7 = false;
  }
  else {
    uStack_57 = (undefined7)uVar5;
    local_60 = (float)CONCAT31((int3)uVar4,0x24);
    uStack_5c = SUB85(uVar4,3);
    uStack_4f = 0x656d;
    uStack_4d = 0;
                    /* try { // try from 00cdb44c to 00cdb457 has its CatchHandler @ 00cdb580 */
    cStack_50 = cVar6;
    lVar8 = FUN_006dfbb4(param_2,&local_60);
    if (lVar8 == 0) {
                    /* try { // try from 00cdb554 to 00cdb563 has its CatchHandler @ 00cdb580 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar8 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    bVar7 = *(char *)(lVar8 + 0x28) != '\0';
    if (((uint)local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,cStack_50))));
    }
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
  }
  if (bVar7) {
    local_47 = uVar1;
    uStack_41 = uVar2;
    uStack_3f = uVar3;
    local_48 = 0x1c;
    cStack_39 = 0;
                    /* try { // try from 00cdb4cc to 00cdb51f has its CatchHandler @ 00cdb57c */
    lVar8 = FUN_006dfbb4(param_2,&local_48);
    if (lVar8 == 0) {
                    /* try { // try from 00cdb564 to 00cdb573 has its CatchHandler @ 00cdb57c */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar8 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    dVar10 = *(double *)(lVar8 + 0x28);
    if (((0.0 < dVar10) && (ABS(dVar10) != INFINITY)) && (!NAN(ABS(dVar10)))) {
      local_60 = (float)dVar10;
      FUN_0175b2b8(lVar9 + 800,&local_60);
    }
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
    }
  }
  return;
}


// ==== 00cdb650  FUN_00cdb650  size=540

void FUN_00cdb650(long param_1,undefined8 param_2)

{
  undefined7 uVar1;
  char cVar2;
  undefined7 uVar3;
  undefined8 uVar4;
  undefined7 uVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  float local_60;
  undefined5 uStack_5c;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  byte local_48;
  undefined7 local_47;
  char cStack_40;
  undefined7 uStack_3f;
  char cStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  
  uVar3 = s_frame_intensity_0036f4c9._8_7_;
  cVar2 = s_frame_intensity_0036f4c9[7];
  uVar1 = s_frame_intensity_0036f4c9._0_7_;
  lVar9 = *(long *)(param_1 + 8);
  local_48 = 0x1e;
  local_47 = s_frame_intensity_0036f4c9._0_7_;
  cStack_40 = s_frame_intensity_0036f4c9[7];
  uStack_3f = s_frame_intensity_0036f4c9._8_7_;
  cStack_38 = 0;
                    /* try { // try from 00cdb68c to 00cdb6df has its CatchHandler @ 00cdb898 */
  lVar8 = FUN_006dfbb4(param_2,&local_48);
  if (lVar8 == 0) {
                    /* try { // try from 00cdb83c to 00cdb84b has its CatchHandler @ 00cdb898 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  dVar10 = *(double *)(lVar8 + 0x28);
  if (((0.0 < dVar10) && (ABS(dVar10) != INFINITY)) && (!NAN(ABS(dVar10)))) {
    local_60 = (float)dVar10;
    FUN_0175b2b8(lVar9 + 0x350,&local_60);
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
  }
  uVar4 = s_is_low_light_frame_003a1b17._0_8_;
  local_48 = 0x24;
  uStack_37 = 0x656d;
  uStack_3f = (undefined7)s_is_low_light_frame_003a1b17._8_8_;
  uVar5 = uStack_3f;
  cStack_38 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  cVar6 = cStack_38;
  local_47 = (undefined7)s_is_low_light_frame_003a1b17._0_8_;
  cStack_40 = SUB81(s_is_low_light_frame_003a1b17._0_8_,7);
  uStack_35 = 0;
                    /* try { // try from 00cdb718 to 00cdb723 has its CatchHandler @ 00cdb86c */
  lVar8 = FUN_006dfbb4(param_2,&local_48);
  if (lVar8 == 0) {
    bVar7 = false;
  }
  else {
    local_60 = (float)CONCAT31((int3)uVar4,0x24);
    uStack_5c = SUB85(uVar4,3);
    uStack_4f = 0x656d;
    uStack_4d = 0;
                    /* try { // try from 00cdb744 to 00cdb74f has its CatchHandler @ 00cdb878 */
    uStack_57 = uVar5;
    cStack_50 = cVar6;
    lVar8 = FUN_006dfbb4(param_2,&local_60);
    if (lVar8 == 0) {
                    /* try { // try from 00cdb84c to 00cdb85b has its CatchHandler @ 00cdb878 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar8 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    bVar7 = *(char *)(lVar8 + 0x28) != '\0';
    if (((uint)local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,cStack_50))));
    }
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
  }
  if (bVar7) {
    local_47 = uVar1;
    cStack_40 = cVar2;
    uStack_3f = uVar3;
    local_48 = 0x1e;
    cStack_38 = 0;
                    /* try { // try from 00cdb7c4 to 00cdb817 has its CatchHandler @ 00cdb874 */
    lVar8 = FUN_006dfbb4(param_2,&local_48);
    if (lVar8 == 0) {
                    /* try { // try from 00cdb85c to 00cdb86b has its CatchHandler @ 00cdb874 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar8 + 0x428) != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    dVar10 = *(double *)(lVar8 + 0x28);
    if (((0.0 < dVar10) && (ABS(dVar10) != INFINITY)) && (!NAN(ABS(dVar10)))) {
      local_60 = (float)dVar10;
      FUN_0175b2b8(lVar9 + 0x380,&local_60);
    }
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
    }
  }
  return;
}


// ==== 00cdb948  FUN_00cdb948  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cdb948(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  float local_14;
  
  lVar5 = *(long *)(param_1 + 8);
  local_30 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_low_light_recovery_time_sec_003abac9._0_8_;
  uVar2 = CONCAT35(s_low_light_recovery_time_sec_003abac9._16_3_,
                   s_low_light_recovery_time_sec_003abac9._11_5_);
  uVar1 = CONCAT53(s_low_light_recovery_time_sec_003abac9._11_5_,
                   s_low_light_recovery_time_sec_003abac9._8_3_);
  uStack_38 = _UNK_0040f368;
  local_40 = _DAT_0040f360;
  *(undefined8 *)(local_30 + 0x13) = s_low_light_recovery_time_sec_003abac9._19_8_;
  *(undefined8 *)(local_30 + 0xb) = uVar2;
  *(undefined8 *)(local_30 + 8) = uVar1;
  *(undefined8 *)local_30 = uVar3;
  local_30[0x1b] = '\0';
                    /* try { // try from 00cdb990 to 00cdba13 has its CatchHandler @ 00cdba14 */
  lVar4 = FUN_006dfbb4(param_2,&local_40);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar4 + 0x428) == 2) {
    dVar6 = *(double *)(lVar4 + 0x28);
    if (((0.0 <= dVar6) && (ABS(dVar6) != INFINITY)) && (!NAN(ABS(dVar6)))) {
      local_14 = (float)dVar6;
      FUN_0175b2b8(lVar5 + 0x650,&local_14);
    }
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdbac4  FUN_00cdbac4  size=180

void FUN_00cdbac4(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  byte local_30;
  char local_2f [8];
  char acStack_27 [5];
  undefined2 uStack_22;
  char cStack_20;
  char acStack_1f [5];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  float local_14;
  
  lVar2 = *(long *)(param_1 + 8);
  local_30 = 0x2a;
  acStack_27 = (char  [5])s_camera_exposure_duration_sec_003aba8c._15_5_;
  local_2f = (char  [8])s_camera_exposure_duration_sec_003aba8c._7_8_;
  uStack_22 = (undefined2)s_camera_exposure_duration_sec_003aba8c._20_3_;
  cStack_20 = SUB31(s_camera_exposure_duration_sec_003aba8c._20_3_,2);
  acStack_1f = (char  [5])s_camera_exposure_duration_sec_003aba8c._23_5_;
  uStack_1a = 0;
                    /* try { // try from 00cdbaf8 to 00cdbb77 has its CatchHandler @ 00cdbb78 */
  lVar1 = FUN_006dfbb4(param_2,&local_30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((0.0 <= dVar3) && (ABS(dVar3) != INFINITY)) && (!NAN(ABS(dVar3)))) {
      local_14 = (float)dVar3;
      FUN_0175b2b8(lVar2 + 0x3b0,&local_14);
    }
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT17(uStack_19,CONCAT16(uStack_1a,CONCAT51(acStack_1f,cStack_20))));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdbc28  FUN_00cdbc28  size=168

void FUN_00cdbc28(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  byte local_30 [16];
  void *local_20;
  float local_14;
  
  lVar2 = *(long *)(param_1 + 8);
  local_30[0] = 8;
  local_30[1] = 0x67;
  local_30[2] = 0x61;
  local_30[3] = 0x69;
  local_30[4] = 0x6e;
  local_30[5] = 0;
                    /* try { // try from 00cdbc50 to 00cdbccf has its CatchHandler @ 00cdbcd0 */
  lVar1 = FUN_006dfbb4(param_2,local_30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((0.0 < dVar3) && (ABS(dVar3) != INFINITY)) && (!NAN(ABS(dVar3)))) {
      local_14 = (float)dVar3;
      FUN_0175b2b8(lVar2 + 0x3e0,&local_14);
    }
    if ((local_30[0] & 1) != 0) {
      free(local_20);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdbd80  FUN_00cdbd80  size=184

void FUN_00cdbd80(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  byte local_30;
  char local_2f [8];
  undefined7 uStack_27;
  undefined4 uStack_20;
  uint uStack_1c;
  float local_14;
  
  lVar2 = *(long *)(param_1 + 8);
  local_30 = 0x26;
  uStack_27 = (undefined7)s_blurriness_score_lh_00396636._8_8_;
  uStack_20 = CONCAT31(0x686c5f,SUB81(s_blurriness_score_lh_00396636._8_8_,7));
  local_2f = (char  [8])s_blurriness_score_lh_00396636._0_8_;
  uStack_1c = uStack_1c & 0xffffff00;
                    /* try { // try from 00cdbdb8 to 00cdbe37 has its CatchHandler @ 00cdbe38 */
  lVar1 = FUN_006dfbb4(param_2,&local_30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((0.0 < dVar3) && (ABS(dVar3) != INFINITY)) && (!NAN(ABS(dVar3)))) {
      local_14 = (float)dVar3;
      FUN_0175b2b8(lVar2 + 0x410,&local_14);
    }
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT44(uStack_1c,uStack_20));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdbee8  FUN_00cdbee8  size=184

void FUN_00cdbee8(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  byte local_30;
  char local_2f [8];
  undefined7 uStack_27;
  undefined4 uStack_20;
  uint uStack_1c;
  float local_14;
  
  lVar2 = *(long *)(param_1 + 8);
  local_30 = 0x26;
  uStack_27 = (undefined7)s_blurriness_score_rh_00396461._8_8_;
  uStack_20 = CONCAT31(0x68725f,SUB81(s_blurriness_score_rh_00396461._8_8_,7));
  local_2f = (char  [8])s_blurriness_score_rh_00396461._0_8_;
  uStack_1c = uStack_1c & 0xffffff00;
                    /* try { // try from 00cdbf20 to 00cdbf9f has its CatchHandler @ 00cdbfa0 */
  lVar1 = FUN_006dfbb4(param_2,&local_30);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((0.0 < dVar3) && (ABS(dVar3) != INFINITY)) && (!NAN(ABS(dVar3)))) {
      local_14 = (float)dVar3;
      FUN_0175b2b8(lVar2 + 0x440,&local_14);
    }
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT44(uStack_1c,uStack_20));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdc050  FUN_00cdc050  size=380

void FUN_00cdc050(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  float local_78;
  undefined2 uStack_74;
  char acStack_72 [3];
  char acStack_6f [5];
  undefined1 local_6a;
  void *local_68;
  float *local_60;
  float *local_58;
  float *local_48;
  float *local_40;
  
  lVar2 = *(long *)(param_1 + 8);
  local_78 = (float)CONCAT31((int3)s_linear_jitter_00384ca5._0_5_,0x1a);
  uStack_74 = SUB52(s_linear_jitter_00384ca5._0_5_,3);
  acStack_72 = (char  [3])s_linear_jitter_00384ca5._5_3_;
  acStack_6f = (char  [5])s_linear_jitter_00384ca5._8_5_;
  local_6a = 0;
                    /* try { // try from 00cdc08c to 00cdc0bb has its CatchHandler @ 00cdc1e8 */
  lVar1 = FUN_006dfbb4(param_2,&local_78);
  if (lVar1 == 0) {
                    /* try { // try from 00cdc1bc to 00cdc1cb has its CatchHandler @ 00cdc1e8 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) != 9) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  FUN_006e1a08(&local_60,lVar1 + 0x28);
                    /* try { // try from 00cdc0c4 to 00cdc0c7 has its CatchHandler @ 00cdc1cc */
  FUN_006e1a08(&local_48,lVar1 + 0x40);
  pfVar3 = local_60;
  if (((uint)local_78 & 1) != 0) {
    free(local_68);
    pfVar3 = local_60;
  }
  for (; pfVar3 != local_58; pfVar3 = pfVar3 + 1) {
    local_78 = *pfVar3;
    if (((0.0 <= local_78) && (ABS(local_78) != INFINITY)) && (!NAN(ABS(local_78)))) {
                    /* try { // try from 00cdc11c to 00cdc127 has its CatchHandler @ 00cdc200 */
      FUN_0175b2b8(lVar2,&local_78);
    }
  }
  if (local_48 != local_40) {
    pfVar3 = local_48;
    do {
      local_78 = *pfVar3;
      if (((0.0 <= local_78) && (ABS(local_78) != INFINITY)) && (!NAN(ABS(local_78)))) {
                    /* try { // try from 00cdc174 to 00cdc17f has its CatchHandler @ 00cdc1fc */
        FUN_0175b2b8(lVar2 + 0x30,&local_78);
      }
      pfVar3 = pfVar3 + 1;
    } while (local_40 != pfVar3);
  }
  if (local_48 != (float *)0x0) {
    free(local_48);
  }
  if (local_60 != (float *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  return;
}


// ==== 00cdc2c0  FUN_00cdc2c0  size=384

void FUN_00cdc2c0(long param_1,undefined8 param_2)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float local_78;
  undefined4 uStack_74;
  char cStack_70;
  char acStack_6f [7];
  undefined1 local_68;
  undefined7 uStack_67;
  float *local_60;
  float *local_58;
  float *local_48;
  float *local_40;
  
  lVar3 = *(long *)(param_1 + 8);
  local_78 = (float)CONCAT31((int3)s_hand_confidence_003a47d3._0_7_,0x1e);
  uStack_74 = SUB74(s_hand_confidence_003a47d3._0_7_,3);
  cStack_70 = s_hand_confidence_003a47d3[7];
  acStack_6f = (char  [7])s_hand_confidence_003a47d3._8_7_;
  local_68 = 0;
                    /* try { // try from 00cdc2fc to 00cdc32b has its CatchHandler @ 00cdc45c */
  lVar1 = FUN_006dfbb4(param_2,&local_78);
  if (lVar1 == 0) {
                    /* try { // try from 00cdc430 to 00cdc43f has its CatchHandler @ 00cdc45c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 9) {
    FUN_006e1a08(&local_60,lVar1 + 0x28);
                    /* try { // try from 00cdc334 to 00cdc337 has its CatchHandler @ 00cdc440 */
    FUN_006e1a08(&local_48,lVar1 + 0x40);
    if (((uint)local_78 & 1) != 0) {
      free((void *)CONCAT71(uStack_67,local_68));
    }
    if (local_60 != local_58) {
      pfVar2 = local_60;
      do {
        local_78 = *pfVar2;
        if (((0.0 <= local_78) && (ABS(local_78) != INFINITY)) && (!NAN(ABS(local_78)))) {
                    /* try { // try from 00cdc390 to 00cdc39b has its CatchHandler @ 00cdc474 */
          FUN_0175b2b8(lVar3 + 0x60,&local_78);
        }
        pfVar2 = pfVar2 + 1;
      } while (local_58 != pfVar2);
    }
    if (local_48 != local_40) {
      pfVar2 = local_48;
      do {
        local_78 = *pfVar2;
        if (((0.0 <= local_78) && (ABS(local_78) != INFINITY)) && (!NAN(ABS(local_78)))) {
                    /* try { // try from 00cdc3e8 to 00cdc3f3 has its CatchHandler @ 00cdc470 */
          FUN_0175b2b8(lVar3 + 0x90,&local_78);
        }
        pfVar2 = pfVar2 + 1;
      } while (local_40 != pfVar2);
    }
    if (local_48 != (float *)0x0) {
      free(local_48);
    }
    if (local_60 != (float *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdc534  FUN_00cdc534  size=388

void FUN_00cdc534(long param_1,undefined8 param_2)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float local_78;
  undefined5 uStack_74;
  undefined7 uStack_6f;
  undefined4 uStack_68;
  uint uStack_64;
  float *local_60;
  float *local_58;
  float *local_48;
  float *local_40;
  
  lVar3 = *(long *)(param_1 + 8);
  uStack_6f = (undefined7)s_detection_bbox_size_0039d815._8_8_;
  uStack_68 = CONCAT31(0x657a69,SUB81(s_detection_bbox_size_0039d815._8_8_,7));
  local_78 = (float)CONCAT31((int3)s_detection_bbox_size_0039d815._0_8_,0x26);
  uStack_74 = SUB85(s_detection_bbox_size_0039d815._0_8_,3);
  uStack_64 = uStack_64 & 0xffffff00;
                    /* try { // try from 00cdc574 to 00cdc5a3 has its CatchHandler @ 00cdc6d4 */
  lVar1 = FUN_006dfbb4(param_2,&local_78);
  if (lVar1 == 0) {
                    /* try { // try from 00cdc6a8 to 00cdc6b7 has its CatchHandler @ 00cdc6d4 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 9) {
    FUN_006e1a08(&local_60,lVar1 + 0x28);
                    /* try { // try from 00cdc5ac to 00cdc5af has its CatchHandler @ 00cdc6b8 */
    FUN_006e1a08(&local_48,lVar1 + 0x40);
    if (((uint)local_78 & 1) != 0) {
      free((void *)CONCAT44(uStack_64,uStack_68));
    }
    if (local_60 != local_58) {
      pfVar2 = local_60;
      do {
        local_78 = *pfVar2;
        if (((0.0 <= local_78) && (ABS(local_78) != INFINITY)) && (!NAN(ABS(local_78)))) {
                    /* try { // try from 00cdc608 to 00cdc613 has its CatchHandler @ 00cdc6ec */
          FUN_0175b2b8(lVar3 + 0xc0,&local_78);
        }
        pfVar2 = pfVar2 + 1;
      } while (local_58 != pfVar2);
    }
    if (local_48 != local_40) {
      pfVar2 = local_48;
      do {
        local_78 = *pfVar2;
        if (((0.0 <= local_78) && (ABS(local_78) != INFINITY)) && (!NAN(ABS(local_78)))) {
                    /* try { // try from 00cdc660 to 00cdc66b has its CatchHandler @ 00cdc6e8 */
          FUN_0175b2b8(lVar3 + 0xf0,&local_78);
        }
        pfVar2 = pfVar2 + 1;
      } while (local_40 != pfVar2);
    }
    if (local_48 != (float *)0x0) {
      free(local_48);
    }
    if (local_60 != (float *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdc7ac  FUN_00cdc7ac  size=312

void FUN_00cdc7ac(long param_1,undefined8 param_2)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  float local_78;
  undefined2 uStack_74;
  char acStack_72 [3];
  char acStack_6f [5];
  undefined1 local_6a;
  void *local_68;
  ulong *local_60;
  ulong *local_58;
  ulong *local_48;
  ulong *local_40;
  
  lVar3 = *(long *)(param_1 + 8);
  local_78 = (float)CONCAT31((int3)s_num_jlp_crops_0037a3fc._0_5_,0x1a);
  uStack_74 = SUB52(s_num_jlp_crops_0037a3fc._0_5_,3);
  acStack_72 = (char  [3])s_num_jlp_crops_0037a3fc._5_3_;
  acStack_6f = (char  [5])s_num_jlp_crops_0037a3fc._8_5_;
  local_6a = 0;
                    /* try { // try from 00cdc7e8 to 00cdc817 has its CatchHandler @ 00cdc900 */
  lVar1 = FUN_006dfbb4(param_2,&local_78);
  if (lVar1 == 0) {
                    /* try { // try from 00cdc8d4 to 00cdc8e3 has its CatchHandler @ 00cdc900 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) != 0xb) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  FUN_006e1f84(&local_60,lVar1 + 0x28);
                    /* try { // try from 00cdc820 to 00cdc823 has its CatchHandler @ 00cdc8e4 */
  FUN_006e1f84(&local_48,lVar1 + 0x40);
  if (((uint)local_78 & 1) != 0) {
    free(local_68);
  }
  if (local_60 != local_58) {
    puVar2 = local_60;
    do {
      local_78 = (float)*puVar2;
                    /* try { // try from 00cdc850 to 00cdc85b has its CatchHandler @ 00cdc918 */
      FUN_0175b2b8(lVar3 + 0x120,&local_78);
      puVar2 = puVar2 + 1;
    } while (local_58 != puVar2);
  }
  if (local_48 != local_40) {
    puVar2 = local_48;
    do {
      local_78 = (float)*puVar2;
                    /* try { // try from 00cdc884 to 00cdc88f has its CatchHandler @ 00cdc914 */
      FUN_0175b2b8(lVar3 + 0x150,&local_78);
      puVar2 = puVar2 + 1;
    } while (local_40 != puVar2);
  }
  if (local_48 != (ulong *)0x0) {
    free(local_48);
  }
  if (local_60 != (ulong *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  return;
}


// ==== 00cdc9d8  FUN_00cdc9d8  size=156

void FUN_00cdc9d8(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  
  lVar2 = *(long *)(param_1 + 8);
  local_38 = 0x20;
  uStack_2f = (undefined7)s_valid_hand_poses_0037c50a._8_8_;
  cStack_28 = SUB81(s_valid_hand_poses_0037c50a._8_8_,7);
  local_37 = (char  [8])s_valid_hand_poses_0037c50a._0_8_;
  uStack_27 = 0;
                    /* try { // try from 00cdca08 to 00cdca73 has its CatchHandler @ 00cdca74 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 8) {
    uVar3 = *(undefined8 *)(lVar1 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
    }
    *(int *)(lVar2 + 0x68c) = *(int *)(lVar2 + 0x68c) + (int)uVar3;
    *(int *)(lVar2 + 0x690) = *(int *)(lVar2 + 0x690) + (int)((ulong)uVar3 >> 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdcb24  FUN_00cdcb24  size=164

void FUN_00cdcb24(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  byte local_38;
  char local_37 [8];
  char acStack_2f [5];
  undefined2 uStack_2a;
  char cStack_28;
  char acStack_27 [5];
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  lVar2 = *(long *)(param_1 + 8);
  local_38 = 0x2a;
  acStack_2f = (char  [5])s_latency_pipeline_detection_by_tr_0039ad59._25_5_;
  local_37 = (char  [8])s_latency_pipeline_detection_by_tr_0039ad59._17_8_;
  uStack_2a = (undefined2)s_latency_pipeline_detection_by_tr_0039ad59._30_3_;
  cStack_28 = SUB31(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,2);
  acStack_27 = (char  [5])s_latency_pipeline_detection_by_tr_0039ad59._33_5_;
  uStack_22 = 0;
                    /* try { // try from 00cdcb5c to 00cdcbc7 has its CatchHandler @ 00cdcbc8 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 8) {
    uVar3 = *(undefined8 *)(lVar1 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT51(acStack_27,cStack_28))));
    }
    *(int *)(lVar2 + 0x694) = *(int *)(lVar2 + 0x694) + (int)uVar3;
    *(int *)(lVar2 + 0x698) = *(int *)(lVar2 + 0x698) + (int)((ulong)uVar3 >> 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdcc78  FUN_00cdcc78  size=140

void FUN_00cdcc78(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  byte local_28;
  char local_27 [6];
  char acStack_21 [2];
  char acStack_1f [6];
  undefined1 local_19;
  void *local_18;
  
  lVar2 = *(long *)(param_1 + 8);
  local_28 = 0x1c;
  local_27 = (char  [6])s_pipeline_state_0039f206._0_6_;
  acStack_21 = (char  [2])s_pipeline_state_0039f206._6_2_;
  acStack_1f = (char  [6])s_pipeline_state_0039f206._8_6_;
  local_19 = 0;
                    /* try { // try from 00cdccac to 00cdcd03 has its CatchHandler @ 00cdcd04 */
  lVar1 = FUN_006dfbb4(param_2,&local_28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 4) {
    FUN_01912554(lVar2 + 0x12d8,lVar1 + 0x28);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdcdb4  FUN_00cdcdb4  size=140

void FUN_00cdcdb4(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  byte local_28;
  char local_27 [6];
  char acStack_21 [2];
  char acStack_1f [6];
  undefined1 local_19;
  void *local_18;
  
  lVar2 = *(long *)(param_1 + 8);
  local_28 = 0x1c;
  local_27 = (char  [6])s_htengine_state_0039f215._0_6_;
  acStack_21 = (char  [2])s_htengine_state_0039f215._6_2_;
  acStack_1f = (char  [6])s_htengine_state_0039f215._8_6_;
  local_19 = 0;
                    /* try { // try from 00cdcde8 to 00cdce3f has its CatchHandler @ 00cdce40 */
  lVar1 = FUN_006dfbb4(param_2,&local_28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 4) {
    FUN_01912554(lVar2 + 0x12c0,lVar1 + 0x28);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdcef0  FUN_00cdcef0  size=164

void FUN_00cdcef0(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  byte local_38;
  char local_37 [8];
  char acStack_2f [6];
  char cStack_29;
  char cStack_28;
  char acStack_27 [6];
  undefined1 uStack_21;
  
  lVar2 = *(long *)(param_1 + 8);
  local_38 = 0x2c;
  acStack_2f = (char  [6])s_latency_pipeline_detection_by_de_0038f281._25_6_;
  local_37 = (char  [8])s_latency_pipeline_detection_by_de_0038f281._17_8_;
  cStack_29 = (char)s_latency_pipeline_detection_by_de_0038f281._31_2_;
  cStack_28 = SUB21(s_latency_pipeline_detection_by_de_0038f281._31_2_,1);
  acStack_27 = (char  [6])s_latency_pipeline_detection_by_de_0038f281._33_6_;
  uStack_21 = 0;
                    /* try { // try from 00cdcf28 to 00cdcf93 has its CatchHandler @ 00cdcf94 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 8) {
    uVar3 = *(undefined8 *)(lVar1 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT17(uStack_21,CONCAT61(acStack_27,cStack_28)));
    }
    *(int *)(lVar2 + 0x69c) = *(int *)(lVar2 + 0x69c) + (int)uVar3;
    *(int *)(lVar2 + 0x6a0) = *(int *)(lVar2 + 0x6a0) + (int)((ulong)uVar3 >> 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdd044  FUN_00cdd044  size=1052

void FUN_00cdd044(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  float local_148;
  undefined5 uStack_144;
  undefined4 local_13f;
  undefined1 local_13b;
  void *local_138;
  float *local_130;
  float *pfStack_128;
  float *local_118;
  float *pfStack_110;
  float *local_100;
  float *pfStack_f8;
  float *local_e8;
  float *pfStack_e0;
  float *local_d0;
  float *pfStack_c8;
  float *local_b8;
  float *pfStack_b0;
  float *local_a0;
  float *pfStack_98;
  float *local_88;
  float *pfStack_80;
  float *local_70;
  float *pfStack_68;
  float *local_58;
  float *pfStack_50;
  
  lVar2 = *(long *)(param_1 + 8);
  local_13f = 0x73746174;
  local_148 = (float)CONCAT31((int3)s_finger_stats_00379090._0_8_,0x18);
  uStack_144 = SUB85(s_finger_stats_00379090._0_8_,3);
  local_13b = 0;
                    /* try { // try from 00cdd088 to 00cdd0af has its CatchHandler @ 00cdd460 */
  lVar1 = FUN_006dfbb4(param_2,&local_148);
  if (lVar1 == 0) {
                    /* try { // try from 00cdd450 to 00cdd45f has its CatchHandler @ 00cdd460 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 0xe) {
    FUN_006e2ac8(&local_130,lVar1 + 0x28);
    if (((uint)local_148 & 1) != 0) {
      free(local_138);
    }
    if (local_130 != pfStack_128) {
      pfVar3 = local_130;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd108 to 00cdd113 has its CatchHandler @ 00cdd4a0 */
          FUN_0175b2b8(lVar2 + 0x470,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_128 != pfVar3);
    }
    if (local_118 != pfStack_110) {
      pfVar3 = local_118;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd160 to 00cdd16b has its CatchHandler @ 00cdd49c */
          FUN_0175b2b8(lVar2 + 0x4a0,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_110 != pfVar3);
    }
    if (local_100 != pfStack_f8) {
      pfVar3 = local_100;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd1b8 to 00cdd1c3 has its CatchHandler @ 00cdd498 */
          FUN_0175b2b8(lVar2 + 0x4d0,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_f8 != pfVar3);
    }
    if (local_e8 != pfStack_e0) {
      pfVar3 = local_e8;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd210 to 00cdd21b has its CatchHandler @ 00cdd494 */
          FUN_0175b2b8(lVar2 + 0x500,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_e0 != pfVar3);
    }
    if (local_d0 != pfStack_c8) {
      pfVar3 = local_d0;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd268 to 00cdd273 has its CatchHandler @ 00cdd490 */
          FUN_0175b2b8(lVar2 + 0x530,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_c8 != pfVar3);
    }
    if (local_b8 != pfStack_b0) {
      pfVar3 = local_b8;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd2c0 to 00cdd2cb has its CatchHandler @ 00cdd48c */
          FUN_0175b2b8(lVar2 + 0x560,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_b0 != pfVar3);
    }
    if (local_a0 != pfStack_98) {
      pfVar3 = local_a0;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd318 to 00cdd323 has its CatchHandler @ 00cdd488 */
          FUN_0175b2b8(lVar2 + 0x590,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_98 != pfVar3);
    }
    if (local_88 != pfStack_80) {
      pfVar3 = local_88;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd370 to 00cdd37b has its CatchHandler @ 00cdd484 */
          FUN_0175b2b8(lVar2 + 0x5c0,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_80 != pfVar3);
    }
    if (local_70 != pfStack_68) {
      pfVar3 = local_70;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd3c8 to 00cdd3d3 has its CatchHandler @ 00cdd480 */
          FUN_0175b2b8(lVar2 + 0x5f0,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_68 != pfVar3);
    }
    if (local_58 != pfStack_50) {
      pfVar3 = local_58;
      do {
        local_148 = *pfVar3;
        if (((0.0 <= local_148) && (ABS(local_148) != INFINITY)) && (!NAN(ABS(local_148)))) {
                    /* try { // try from 00cdd420 to 00cdd42b has its CatchHandler @ 00cdd47c */
          FUN_0175b2b8(lVar2 + 0x620,&local_148);
        }
        pfVar3 = pfVar3 + 1;
      } while (pfStack_50 != pfVar3);
    }
    FUN_006dbd40(&local_130);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdd54c  FUN_00cdd54c  size=644

void FUN_00cdd54c(long param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *local_98;
  byte *local_90;
  byte *local_80;
  byte *local_78;
  byte local_68;
  char local_67 [8];
  undefined7 uStack_5f;
  char cStack_58;
  undefined4 uStack_57;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined1 auStack_50 [8];
  byte *local_48;
  
  lVar5 = *(long *)(param_1 + 0x10);
  local_68 = 0x28;
  uStack_57 = 0x73746e75;
  uStack_5f = (undefined7)s_tracking_mode_counts_00378599._8_8_;
  cStack_58 = SUB81(s_tracking_mode_counts_00378599._8_8_,7);
  local_67 = (char  [8])s_tracking_mode_counts_00378599._0_8_;
  uStack_53 = 0;
                    /* try { // try from 00cdd590 to 00cdd5bf has its CatchHandler @ 00cdd824 */
  lVar3 = FUN_006dfbb4(param_2,&local_68);
  if (lVar3 == 0) {
                    /* try { // try from 00cdd7c0 to 00cdd7cf has its CatchHandler @ 00cdd824 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar3 + 0x428) != 0xc) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  FUN_006e2334(&local_98,lVar3 + 0x28);
                    /* try { // try from 00cdd5c8 to 00cdd5cb has its CatchHandler @ 00cdd7d0 */
  FUN_006e2334(&local_80,lVar3 + 0x40);
  if ((local_68 & 1) != 0) {
    free((void *)CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT41(uStack_57,cStack_58))));
  }
  if (local_90 != local_98) {
    lVar3 = 0;
    uVar7 = 0;
    do {
                    /* try { // try from 00cdd630 to 00cdd637 has its CatchHandler @ 00cdd840 */
      FUN_01911874(&local_68,local_98 + lVar3);
                    /* try { // try from 00cdd63c to 00cdd653 has its CatchHandler @ 00cdd850 */
      local_48 = &local_68;
      lVar4 = FUN_0076bbd8(lVar5 + 0x180,&local_68,&DAT_0045ec6f,&local_48,auStack_50);
      *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
      if ((local_68 & 1) != 0) {
        free((void *)CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT41(uStack_57,cStack_58))));
      }
      uVar7 = uVar7 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar7 < (ulong)(((long)local_90 - (long)local_98 >> 3) * -0x5555555555555555));
  }
  pbVar6 = local_78;
  if (local_78 != local_80) {
    lVar3 = 0;
    uVar7 = 0;
    do {
                    /* try { // try from 00cdd6c8 to 00cdd6cf has its CatchHandler @ 00cdd838 */
      FUN_01911874(&local_68,local_80 + lVar3);
                    /* try { // try from 00cdd6d4 to 00cdd6eb has its CatchHandler @ 00cdd83c */
      local_48 = &local_68;
      lVar4 = FUN_0076bbd8(lVar5 + 0x1a8,&local_68,&DAT_0045ec6f,&local_48,auStack_50);
      *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 1;
      if ((local_68 & 1) != 0) {
        free((void *)CONCAT26(uStack_52,CONCAT15(uStack_53,CONCAT41(uStack_57,cStack_58))));
      }
      uVar7 = uVar7 + 1;
      lVar3 = lVar3 + 0x18;
      pbVar6 = local_80;
    } while (uVar7 < (ulong)(((long)local_78 - (long)local_80 >> 3) * -0x5555555555555555));
  }
  pbVar1 = pbVar6;
  if (pbVar6 != (byte *)0x0) {
    while (pbVar2 = local_78, pbVar2 != pbVar6) {
      local_78 = pbVar2 + -0x18;
      pbVar1 = local_80;
      if ((*local_78 & 1) != 0) {
        free(*(void **)(pbVar2 + -8));
        pbVar1 = local_80;
      }
    }
    free(pbVar1);
  }
  pbVar6 = local_98;
  if (local_98 != (byte *)0x0) {
    while (pbVar1 = local_90, pbVar1 != pbVar6) {
      local_90 = pbVar1 + -0x18;
      if ((*local_90 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
    }
    local_90 = pbVar6;
    free(local_98);
  }
  return;
}


// ==== 00cdd9ac  FUN_00cdd9ac  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cdd9ac(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  byte *local_50;
  byte *local_48;
  byte *local_38;
  byte *local_30;
  
  lVar8 = *(long *)(param_1 + 8);
  local_60 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_calibration_filter_exit_reason_c_0037854f._16_8_;
  uVar4 = s_calibration_filter_exit_reason_c_0037854f._0_8_;
  uVar1 = CONCAT35(s_calibration_filter_exit_reason_c_0037854f._29_3_,
                   s_calibration_filter_exit_reason_c_0037854f._24_5_);
  uVar2 = CONCAT53(s_calibration_filter_exit_reason_c_0037854f._32_5_,
                   s_calibration_filter_exit_reason_c_0037854f._29_3_);
  uStack_68 = _UNK_00411118;
  local_70 = _DAT_00411110;
  *(undefined8 *)(local_60 + 8) = s_calibration_filter_exit_reason_c_0037854f._8_8_;
  *(undefined8 *)local_60 = uVar4;
  *(undefined8 *)(local_60 + 0x18) = uVar1;
  *(undefined8 *)(local_60 + 0x10) = uVar5;
  *(undefined8 *)(local_60 + 0x1d) = uVar2;
  local_60[0x25] = '\0';
                    /* try { // try from 00cdd9f4 to 00cdda23 has its CatchHandler @ 00cddc0c */
  lVar7 = FUN_006dfbb4(param_2,&local_70);
  if (lVar7 == 0) {
                    /* try { // try from 00cddb0c to 00cddb1b has its CatchHandler @ 00cddc0c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar7 + 0x428) != 0xc) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  FUN_006e2334(&local_50,lVar7 + 0x28);
                    /* try { // try from 00cdda2c to 00cdda33 has its CatchHandler @ 00cddb1c */
  FUN_006e2334(&local_38,lVar7 + 0x40);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
                    /* try { // try from 00cdda48 to 00cdda5b has its CatchHandler @ 00cddb70 */
  FUN_00cddc7c(&local_50,lVar8 + 0x820);
  FUN_00cddc7c(&local_38,lVar8 + 0x838);
  pbVar6 = local_38;
  if (local_38 != (byte *)0x0) {
    while (pbVar3 = local_30, pbVar3 != pbVar6) {
      local_30 = pbVar3 + -0x18;
      if ((*local_30 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
    }
    local_30 = pbVar6;
    free(local_38);
  }
  pbVar6 = local_50;
  if (local_50 != (byte *)0x0) {
    while (pbVar3 = local_48, pbVar3 != pbVar6) {
      local_48 = pbVar3 + -0x18;
      if ((*local_48 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
    }
    local_48 = pbVar6;
    free(local_50);
  }
  return;
}


// ==== 00cddec8  FUN_00cddec8  size=136

void FUN_00cddec8(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  byte local_28;
  char local_27 [8];
  undefined2 local_1f;
  undefined1 local_1d;
  void *local_18;
  
  lVar2 = *(long *)(param_1 + 8);
  local_28 = 0x14;
  local_1f = 0x7365;
  local_27 = (char  [8])s_num_frames_0037c847._0_8_;
  local_1d = 0;
                    /* try { // try from 00cddefc to 00cddf4f has its CatchHandler @ 00cddf50 */
  lVar1 = FUN_006dfbb4(param_2,&local_28);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 0) {
    *(int *)(lVar2 + 0x680) = *(int *)(lVar2 + 0x680) + *(int *)(lVar1 + 0x28);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cde000  FUN_00cde000  size=144

void FUN_00cde000(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  
  lVar3 = *(long *)(param_1 + 8);
  local_38 = 0x20;
  uStack_2f = (undefined7)s_is_dropped_frame_003a1b2a._8_8_;
  cStack_28 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,7);
  local_37 = (char  [8])s_is_dropped_frame_003a1b2a._0_8_;
  uStack_27 = 0;
                    /* try { // try from 00cde030 to 00cde08f has its CatchHandler @ 00cde090 */
  lVar2 = FUN_006dfbb4(param_2,&local_38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) == 3) {
    cVar1 = *(char *)(lVar2 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
    }
    if (cVar1 != '\0') {
      *(int *)(lVar3 + 0x688) = *(int *)(lVar3 + 0x688) + 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cde518  FUN_00cde518  size=288

void FUN_00cde518(long param_1,undefined8 param_2)

{
  undefined7 uVar1;
  char cVar2;
  undefined7 uVar3;
  long lVar4;
  long lVar5;
  byte local_60;
  undefined7 uStack_5f;
  char local_58;
  char acStack_57 [7];
  undefined1 local_50;
  undefined7 uStack_4f;
  byte local_48;
  char local_47 [7];
  char cStack_40;
  char acStack_3f [7];
  undefined1 local_38;
  undefined7 uStack_37;
  float local_28 [2];
  
  uVar3 = s_capture_latency_003706f9._8_7_;
  cVar2 = s_capture_latency_003706f9[7];
  uVar1 = s_capture_latency_003706f9._0_7_;
  local_38 = 0;
  local_48 = 0x1e;
  local_47 = (char  [7])s_capture_latency_003706f9._0_7_;
  cStack_40 = s_capture_latency_003706f9[7];
  acStack_3f = (char  [7])s_capture_latency_003706f9._8_7_;
  local_60 = (byte)&local_48;
  uStack_5f = (undefined7)((ulong)&local_48 >> 8);
                    /* try { // try from 00cde564 to 00cde57b has its CatchHandler @ 00cde638 */
  lVar4 = FUN_00cde100(*(long *)(param_1 + 8) + 0x1298,&local_48,&DAT_0045ec6f,&local_60,local_28);
  if (*(int *)(lVar4 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cde624 to 00cde627 has its CatchHandler @ 00cde638 */
    FUN_006db908();
  }
  uStack_5f = uVar1;
  local_58 = cVar2;
  acStack_57 = (char  [7])uVar3;
  local_60 = 0x1e;
  local_50 = 0;
                    /* try { // try from 00cde5a0 to 00cde5ef has its CatchHandler @ 00cde648 */
  lVar5 = FUN_006dfbb4(param_2,&local_60);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x428) == 1) {
      local_28[0] = *(float *)(lVar5 + 0x28);
      if (((0.0 < local_28[0]) && (ABS(local_28[0]) != INFINITY)) && (!NAN(ABS(local_28[0])))) {
        FUN_0175b2b8(lVar4 + 0x28,local_28);
      }
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT71(uStack_4f,local_50));
      }
      if ((local_48 & 1) != 0) {
        free((void *)CONCAT71(uStack_37,local_38));
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
                    /* try { // try from 00cde628 to 00cde637 has its CatchHandler @ 00cde648 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


// ==== 00cde718  FUN_00cde718  size=300

void FUN_00cde718(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined7 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  byte local_50;
  undefined7 uStack_4f;
  char cStack_48;
  undefined7 uStack_47;
  char cStack_40;
  undefined1 uStack_3f;
  undefined6 uStack_3e;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  float local_18 [2];
  
  uVar1 = s_pipeline_latency_00370709._0_8_;
  uStack_27 = 0;
  local_38 = 0x20;
  uStack_2f = (undefined7)s_pipeline_latency_00370709._8_8_;
  uVar2 = uStack_2f;
  cStack_28 = SUB81(s_pipeline_latency_00370709._8_8_,7);
  cVar3 = cStack_28;
  local_37 = (char  [8])s_pipeline_latency_00370709._0_8_;
  local_50 = (byte)&local_38;
  uStack_4f = (undefined7)((ulong)&local_38 >> 8);
                    /* try { // try from 00cde75c to 00cde773 has its CatchHandler @ 00cde844 */
  lVar4 = FUN_00cde100(*(long *)(param_1 + 8) + 0x1298,&local_38,&DAT_0045ec6f,&local_50,local_18);
  if (*(int *)(lVar4 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cde830 to 00cde833 has its CatchHandler @ 00cde844 */
    FUN_006db908();
  }
  local_50 = 0x20;
  uStack_3f = 0;
  uStack_4f = (undefined7)uVar1;
  cStack_48 = SUB81(uVar1,7);
                    /* try { // try from 00cde798 to 00cde7e7 has its CatchHandler @ 00cde854 */
  uStack_47 = uVar2;
  cStack_40 = cVar3;
  lVar5 = FUN_006dfbb4(param_2,&local_50);
  if (lVar5 == 0) {
                    /* try { // try from 00cde834 to 00cde843 has its CatchHandler @ 00cde854 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar5 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_18[0] = *(float *)(lVar5 + 0x28);
  if (((0.0 < local_18[0]) && (ABS(local_18[0]) != INFINITY)) && (!NAN(ABS(local_18[0])))) {
    FUN_0175b2b8(lVar4 + 0x28,local_18);
  }
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT62(uStack_3e,CONCAT11(uStack_3f,cStack_40)));
  }
  if ((local_38 & 1) == 0) {
    s_pipeline_latency_00370709[0] = (char)s_pipeline_latency_00370709._0_8_;
    s_pipeline_latency_00370709[1] = SUB81(s_pipeline_latency_00370709._0_8_,1);
    s_pipeline_latency_00370709[2] = SUB81(s_pipeline_latency_00370709._0_8_,2);
    s_pipeline_latency_00370709[3] = SUB81(s_pipeline_latency_00370709._0_8_,3);
    s_pipeline_latency_00370709[4] = SUB81(s_pipeline_latency_00370709._0_8_,4);
    s_pipeline_latency_00370709[5] = SUB81(s_pipeline_latency_00370709._0_8_,5);
    s_pipeline_latency_00370709[6] = SUB81(s_pipeline_latency_00370709._0_8_,6);
    s_pipeline_latency_00370709[7] = SUB81(s_pipeline_latency_00370709._0_8_,7);
    s_pipeline_latency_00370709[8] = (char)s_pipeline_latency_00370709._8_8_;
    s_pipeline_latency_00370709[9] = SUB81(s_pipeline_latency_00370709._8_8_,1);
    s_pipeline_latency_00370709[10] = SUB81(s_pipeline_latency_00370709._8_8_,2);
    s_pipeline_latency_00370709[0xb] = SUB81(s_pipeline_latency_00370709._8_8_,3);
    s_pipeline_latency_00370709[0xc] = SUB81(s_pipeline_latency_00370709._8_8_,4);
    s_pipeline_latency_00370709[0xd] = SUB81(s_pipeline_latency_00370709._8_8_,5);
    s_pipeline_latency_00370709[0xe] = SUB81(s_pipeline_latency_00370709._8_8_,6);
    s_pipeline_latency_00370709[0xf] = SUB81(s_pipeline_latency_00370709._8_8_,7);
    return;
  }
  free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
  return;
}


// ==== 00cde924  FUN_00cde924  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cde924(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong **ppuVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong **local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 **local_40;
  undefined8 uStack_38;
  char *local_30;
  float local_28 [2];
  
  lVar9 = *(long *)(param_1 + 8);
  local_30 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411138;
  ppuVar6 = _DAT_00411130;
  uVar5 = s_pipeline_latency_detection_by_tr_0039ad32._16_8_;
  uVar4 = s_pipeline_latency_detection_by_tr_0039ad32._8_8_;
  uVar3 = s_pipeline_latency_detection_by_tr_0039ad32._0_8_;
  uVar1 = CONCAT26(s_pipeline_latency_detection_by_tr_0039ad32._30_2_,
                   s_pipeline_latency_detection_by_tr_0039ad32._24_6_);
  uVar2 = CONCAT62(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,
                   s_pipeline_latency_detection_by_tr_0039ad32._30_2_);
  local_60 = (ulong **)&local_40;
  local_30[0x26] = '\0';
  uStack_38 = uVar7;
  local_40 = ppuVar6;
  *(undefined8 *)(local_30 + 8) = uVar4;
  *(undefined8 *)local_30 = uVar3;
  *(undefined8 *)(local_30 + 0x18) = uVar1;
  *(undefined8 *)(local_30 + 0x10) = uVar5;
  *(undefined8 *)(local_30 + 0x1e) = uVar2;
                    /* try { // try from 00cde984 to 00cde99f has its CatchHandler @ 00cdea90 */
  lVar9 = FUN_00cde100(lVar9 + 0x1298,&local_40,&DAT_0045ec6f,&local_60,local_28);
  if (*(int *)(lVar9 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cdea6c to 00cdea6f has its CatchHandler @ 00cdea90 */
    FUN_006db908();
  }
                    /* try { // try from 00cde9b0 to 00cde9b7 has its CatchHandler @ 00cdea80 */
  local_50 = (char *)FUN_0068b3fc(0x30);
  *(undefined8 *)(local_50 + 0x1e) = uVar2;
  uStack_58 = uVar7;
  local_60 = ppuVar6;
  local_50[0x26] = '\0';
  *(undefined8 *)(local_50 + 8) = uVar4;
  *(undefined8 *)local_50 = uVar3;
  *(undefined8 *)(local_50 + 0x18) = uVar1;
  *(undefined8 *)(local_50 + 0x10) = uVar5;
                    /* try { // try from 00cde9d4 to 00cdea23 has its CatchHandler @ 00cdeaa0 */
  lVar8 = FUN_006dfbb4(param_2,&local_60);
  if (lVar8 == 0) {
                    /* try { // try from 00cdea70 to 00cdea7f has its CatchHandler @ 00cdeaa0 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_28[0] = *(float *)(lVar8 + 0x28);
  if (((0.0 < local_28[0]) && (ABS(local_28[0]) != INFINITY)) && (!NAN(ABS(local_28[0])))) {
    FUN_0175b2b8(lVar9 + 0x28,local_28);
  }
  if (((ulong)local_60 & 1) != 0) {
    free(local_50);
  }
  if (((ulong)local_40 & 1) == 0) {
    s_pipeline_latency_detection_by_tr_0039ad32[0] =
         (char)s_pipeline_latency_detection_by_tr_0039ad32._0_8_;
    s_pipeline_latency_detection_by_tr_0039ad32[1] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,1);
    s_pipeline_latency_detection_by_tr_0039ad32[2] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,2);
    s_pipeline_latency_detection_by_tr_0039ad32[3] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,3);
    s_pipeline_latency_detection_by_tr_0039ad32[4] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,4);
    s_pipeline_latency_detection_by_tr_0039ad32[5] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,5);
    s_pipeline_latency_detection_by_tr_0039ad32[6] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,6);
    s_pipeline_latency_detection_by_tr_0039ad32[7] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._0_8_,7);
    s_pipeline_latency_detection_by_tr_0039ad32[8] =
         (char)s_pipeline_latency_detection_by_tr_0039ad32._8_8_;
    s_pipeline_latency_detection_by_tr_0039ad32[9] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,1);
    s_pipeline_latency_detection_by_tr_0039ad32[10] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,2);
    s_pipeline_latency_detection_by_tr_0039ad32[0xb] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,3);
    s_pipeline_latency_detection_by_tr_0039ad32[0xc] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,4);
    s_pipeline_latency_detection_by_tr_0039ad32[0xd] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,5);
    s_pipeline_latency_detection_by_tr_0039ad32[0xe] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,6);
    s_pipeline_latency_detection_by_tr_0039ad32[0xf] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._8_8_,7);
    s_pipeline_latency_detection_by_tr_0039ad32[0x10] =
         (char)s_pipeline_latency_detection_by_tr_0039ad32._16_8_;
    s_pipeline_latency_detection_by_tr_0039ad32[0x11] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,1);
    s_pipeline_latency_detection_by_tr_0039ad32[0x12] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,2);
    s_pipeline_latency_detection_by_tr_0039ad32[0x13] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,3);
    s_pipeline_latency_detection_by_tr_0039ad32[0x14] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,4);
    s_pipeline_latency_detection_by_tr_0039ad32[0x15] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,5);
    s_pipeline_latency_detection_by_tr_0039ad32[0x16] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,6);
    s_pipeline_latency_detection_by_tr_0039ad32[0x17] =
         SUB81(s_pipeline_latency_detection_by_tr_0039ad32._16_8_,7);
    s_pipeline_latency_detection_by_tr_0039ad32[0x18] =
         (char)s_pipeline_latency_detection_by_tr_0039ad32._24_6_;
    s_pipeline_latency_detection_by_tr_0039ad32[0x19] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._24_6_,1);
    s_pipeline_latency_detection_by_tr_0039ad32[0x1a] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._24_6_,2);
    s_pipeline_latency_detection_by_tr_0039ad32[0x1b] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._24_6_,3);
    s_pipeline_latency_detection_by_tr_0039ad32[0x1c] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._24_6_,4);
    s_pipeline_latency_detection_by_tr_0039ad32[0x1d] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._24_6_,5);
    s_pipeline_latency_detection_by_tr_0039ad32[0x1e] =
         (char)s_pipeline_latency_detection_by_tr_0039ad32._30_2_;
    s_pipeline_latency_detection_by_tr_0039ad32[0x1f] =
         SUB21(s_pipeline_latency_detection_by_tr_0039ad32._30_2_,1);
    s_pipeline_latency_detection_by_tr_0039ad32[0x20] =
         (char)s_pipeline_latency_detection_by_tr_0039ad32._32_6_;
    s_pipeline_latency_detection_by_tr_0039ad32[0x21] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,1);
    s_pipeline_latency_detection_by_tr_0039ad32[0x22] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,2);
    s_pipeline_latency_detection_by_tr_0039ad32[0x23] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,3);
    s_pipeline_latency_detection_by_tr_0039ad32[0x24] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,4);
    s_pipeline_latency_detection_by_tr_0039ad32[0x25] =
         SUB61(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,5);
    return;
  }
  free(local_30);
  return;
}


// ==== 00cdeb70  FUN_00cdeb70  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cdeb70(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong **ppuVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong **local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 **local_40;
  undefined8 uStack_38;
  char *local_30;
  float local_28 [2];
  
  lVar9 = *(long *)(param_1 + 8);
  local_30 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00413c98;
  ppuVar6 = _DAT_00413c90;
  uVar5 = s_pipeline_latency_detection_by_de_0038f259._16_8_;
  uVar4 = s_pipeline_latency_detection_by_de_0038f259._8_8_;
  uVar3 = s_pipeline_latency_detection_by_de_0038f259._0_8_;
  uVar1 = CONCAT17(s_pipeline_latency_detection_by_de_0038f259[0x1f],
                   s_pipeline_latency_detection_by_de_0038f259._24_7_);
  uVar2 = CONCAT71(s_pipeline_latency_detection_by_de_0038f259._32_7_,
                   s_pipeline_latency_detection_by_de_0038f259[0x1f]);
  local_60 = (ulong **)&local_40;
  local_30[0x27] = '\0';
  uStack_38 = uVar7;
  local_40 = ppuVar6;
  *(undefined8 *)(local_30 + 8) = uVar4;
  *(undefined8 *)local_30 = uVar3;
  *(undefined8 *)(local_30 + 0x18) = uVar1;
  *(undefined8 *)(local_30 + 0x10) = uVar5;
  *(undefined8 *)(local_30 + 0x1f) = uVar2;
                    /* try { // try from 00cdebd0 to 00cdebeb has its CatchHandler @ 00cdecdc */
  lVar9 = FUN_00cde100(lVar9 + 0x1298,&local_40,&DAT_0045ec6f,&local_60,local_28);
  if (*(int *)(lVar9 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cdecb8 to 00cdecbb has its CatchHandler @ 00cdecdc */
    FUN_006db908();
  }
                    /* try { // try from 00cdebfc to 00cdec03 has its CatchHandler @ 00cdeccc */
  local_50 = (char *)FUN_0068b3fc(0x30);
  *(undefined8 *)(local_50 + 0x1f) = uVar2;
  uStack_58 = uVar7;
  local_60 = ppuVar6;
  local_50[0x27] = '\0';
  *(undefined8 *)(local_50 + 8) = uVar4;
  *(undefined8 *)local_50 = uVar3;
  *(undefined8 *)(local_50 + 0x18) = uVar1;
  *(undefined8 *)(local_50 + 0x10) = uVar5;
                    /* try { // try from 00cdec20 to 00cdec6f has its CatchHandler @ 00cdecec */
  lVar8 = FUN_006dfbb4(param_2,&local_60);
  if (lVar8 == 0) {
                    /* try { // try from 00cdecbc to 00cdeccb has its CatchHandler @ 00cdecec */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar8 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_28[0] = *(float *)(lVar8 + 0x28);
  if (((0.0 < local_28[0]) && (ABS(local_28[0]) != INFINITY)) && (!NAN(ABS(local_28[0])))) {
    FUN_0175b2b8(lVar9 + 0x28,local_28);
  }
  if (((ulong)local_60 & 1) != 0) {
    free(local_50);
  }
  if (((ulong)local_40 & 1) == 0) {
    s_pipeline_latency_detection_by_de_0038f259[0] =
         (char)s_pipeline_latency_detection_by_de_0038f259._0_8_;
    s_pipeline_latency_detection_by_de_0038f259[1] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,1);
    s_pipeline_latency_detection_by_de_0038f259[2] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,2);
    s_pipeline_latency_detection_by_de_0038f259[3] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,3);
    s_pipeline_latency_detection_by_de_0038f259[4] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,4);
    s_pipeline_latency_detection_by_de_0038f259[5] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,5);
    s_pipeline_latency_detection_by_de_0038f259[6] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,6);
    s_pipeline_latency_detection_by_de_0038f259[7] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._0_8_,7);
    s_pipeline_latency_detection_by_de_0038f259[8] =
         (char)s_pipeline_latency_detection_by_de_0038f259._8_8_;
    s_pipeline_latency_detection_by_de_0038f259[9] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,1);
    s_pipeline_latency_detection_by_de_0038f259[10] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,2);
    s_pipeline_latency_detection_by_de_0038f259[0xb] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,3);
    s_pipeline_latency_detection_by_de_0038f259[0xc] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,4);
    s_pipeline_latency_detection_by_de_0038f259[0xd] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,5);
    s_pipeline_latency_detection_by_de_0038f259[0xe] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,6);
    s_pipeline_latency_detection_by_de_0038f259[0xf] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._8_8_,7);
    s_pipeline_latency_detection_by_de_0038f259[0x10] =
         (char)s_pipeline_latency_detection_by_de_0038f259._16_8_;
    s_pipeline_latency_detection_by_de_0038f259[0x11] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,1);
    s_pipeline_latency_detection_by_de_0038f259[0x12] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,2);
    s_pipeline_latency_detection_by_de_0038f259[0x13] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,3);
    s_pipeline_latency_detection_by_de_0038f259[0x14] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,4);
    s_pipeline_latency_detection_by_de_0038f259[0x15] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,5);
    s_pipeline_latency_detection_by_de_0038f259[0x16] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,6);
    s_pipeline_latency_detection_by_de_0038f259[0x17] =
         SUB81(s_pipeline_latency_detection_by_de_0038f259._16_8_,7);
    s_pipeline_latency_detection_by_de_0038f259[0x18] =
         (char)s_pipeline_latency_detection_by_de_0038f259._24_7_;
    s_pipeline_latency_detection_by_de_0038f259[0x19] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._24_7_,1);
    s_pipeline_latency_detection_by_de_0038f259[0x1a] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._24_7_,2);
    s_pipeline_latency_detection_by_de_0038f259[0x1b] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._24_7_,3);
    s_pipeline_latency_detection_by_de_0038f259[0x1c] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._24_7_,4);
    s_pipeline_latency_detection_by_de_0038f259[0x1d] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._24_7_,5);
    s_pipeline_latency_detection_by_de_0038f259[0x1e] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._24_7_,6);
    s_pipeline_latency_detection_by_de_0038f259[0x20] =
         (char)s_pipeline_latency_detection_by_de_0038f259._32_7_;
    s_pipeline_latency_detection_by_de_0038f259[0x21] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._32_7_,1);
    s_pipeline_latency_detection_by_de_0038f259[0x22] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._32_7_,2);
    s_pipeline_latency_detection_by_de_0038f259[0x23] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._32_7_,3);
    s_pipeline_latency_detection_by_de_0038f259[0x24] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._32_7_,4);
    s_pipeline_latency_detection_by_de_0038f259[0x25] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._32_7_,5);
    s_pipeline_latency_detection_by_de_0038f259[0x26] =
         SUB71(s_pipeline_latency_detection_by_de_0038f259._32_7_,6);
    return;
  }
  free(local_30);
  return;
}


// ==== 00cdedbc  FUN_00cdedbc  size=308

void FUN_00cdedbc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined7 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  byte local_50;
  undefined7 uStack_4f;
  char cStack_48;
  undefined7 uStack_47;
  char cStack_40;
  undefined2 uStack_3f;
  undefined5 uStack_3d;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined2 uStack_27;
  undefined5 uStack_25;
  float local_18 [2];
  
  uVar1 = s_detection_latency_003706bb._0_8_;
  local_38 = 0x22;
  uStack_27 = 0x79;
  uStack_2f = (undefined7)s_detection_latency_003706bb._8_8_;
  uVar2 = uStack_2f;
  cStack_28 = SUB81(s_detection_latency_003706bb._8_8_,7);
  cVar3 = cStack_28;
  local_37 = (char  [8])s_detection_latency_003706bb._0_8_;
  local_50 = (byte)&local_38;
  uStack_4f = (undefined7)((ulong)&local_38 >> 8);
                    /* try { // try from 00cdee04 to 00cdee1b has its CatchHandler @ 00cdeef0 */
  lVar4 = FUN_00cde100(*(long *)(param_1 + 8) + 0x1298,&local_38,&DAT_0045ec6f,&local_50,local_18);
  if (*(int *)(lVar4 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cdeedc to 00cdeedf has its CatchHandler @ 00cdeef0 */
    FUN_006db908();
  }
  local_50 = 0x22;
  uStack_3f = 0x79;
  uStack_4f = (undefined7)uVar1;
  cStack_48 = SUB81(uVar1,7);
                    /* try { // try from 00cdee44 to 00cdee93 has its CatchHandler @ 00cdef00 */
  uStack_47 = uVar2;
  cStack_40 = cVar3;
  lVar5 = FUN_006dfbb4(param_2,&local_50);
  if (lVar5 == 0) {
                    /* try { // try from 00cdeee0 to 00cdeeef has its CatchHandler @ 00cdef00 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar5 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_18[0] = *(float *)(lVar5 + 0x28);
  if (((0.0 < local_18[0]) && (ABS(local_18[0]) != INFINITY)) && (!NAN(ABS(local_18[0])))) {
    FUN_0175b2b8(lVar4 + 0x28,local_18);
  }
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT53(uStack_3d,CONCAT21(uStack_3f,cStack_40)));
  }
  if ((local_38 & 1) == 0) {
    s_detection_latency_003706bb[0] = (char)s_detection_latency_003706bb._0_8_;
    s_detection_latency_003706bb[1] = SUB81(s_detection_latency_003706bb._0_8_,1);
    s_detection_latency_003706bb[2] = SUB81(s_detection_latency_003706bb._0_8_,2);
    s_detection_latency_003706bb[3] = SUB81(s_detection_latency_003706bb._0_8_,3);
    s_detection_latency_003706bb[4] = SUB81(s_detection_latency_003706bb._0_8_,4);
    s_detection_latency_003706bb[5] = SUB81(s_detection_latency_003706bb._0_8_,5);
    s_detection_latency_003706bb[6] = SUB81(s_detection_latency_003706bb._0_8_,6);
    s_detection_latency_003706bb[7] = SUB81(s_detection_latency_003706bb._0_8_,7);
    s_detection_latency_003706bb[8] = (char)s_detection_latency_003706bb._8_8_;
    s_detection_latency_003706bb[9] = SUB81(s_detection_latency_003706bb._8_8_,1);
    s_detection_latency_003706bb[10] = SUB81(s_detection_latency_003706bb._8_8_,2);
    s_detection_latency_003706bb[0xb] = SUB81(s_detection_latency_003706bb._8_8_,3);
    s_detection_latency_003706bb[0xc] = SUB81(s_detection_latency_003706bb._8_8_,4);
    s_detection_latency_003706bb[0xd] = SUB81(s_detection_latency_003706bb._8_8_,5);
    s_detection_latency_003706bb[0xe] = SUB81(s_detection_latency_003706bb._8_8_,6);
    s_detection_latency_003706bb[0xf] = SUB81(s_detection_latency_003706bb._8_8_,7);
    return;
  }
  free((void *)CONCAT53(uStack_25,CONCAT21(uStack_27,cStack_28)));
  return;
}


// ==== 00cdefd0  FUN_00cdefd0  size=316

void FUN_00cdefd0(long param_1,undefined8 param_2)

{
  undefined7 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  byte local_58;
  undefined7 uStack_57;
  undefined4 local_50;
  undefined1 local_4c;
  void *local_48;
  byte local_40;
  undefined7 local_3f;
  undefined4 uStack_38;
  undefined1 local_34;
  void *local_30;
  float local_28 [2];
  
  local_34 = 0;
  local_40 = 0x16;
  local_3f = (undefined7)s_jlp_latency_003706af._0_8_;
  uVar1 = local_3f;
  uStack_38._0_1_ = SUB81(s_jlp_latency_003706af._0_8_,7);
  cVar2 = (char)uStack_38;
  uStack_38 = CONCAT31(0x79636e,(char)uStack_38);
  local_58 = (byte)&local_40;
  uStack_57 = (undefined7)((ulong)&local_40 >> 8);
                    /* try { // try from 00cdf01c to 00cdf033 has its CatchHandler @ 00cdf10c */
  lVar3 = FUN_00cde100(*(long *)(param_1 + 8) + 0x1298,&local_40,&DAT_0045ec6f,&local_58,local_28);
  if (*(int *)(lVar3 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cdf0f8 to 00cdf0fb has its CatchHandler @ 00cdf10c */
    FUN_006db908();
  }
  local_58 = 0x16;
  local_50 = CONCAT31(0x79636e,cVar2);
  local_4c = 0;
                    /* try { // try from 00cdf060 to 00cdf0af has its CatchHandler @ 00cdf11c */
  uStack_57 = uVar1;
  lVar4 = FUN_006dfbb4(param_2,&local_58);
  if (lVar4 == 0) {
                    /* try { // try from 00cdf0fc to 00cdf10b has its CatchHandler @ 00cdf11c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar4 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_28[0] = *(float *)(lVar4 + 0x28);
  if (((0.0 < local_28[0]) && (ABS(local_28[0]) != INFINITY)) && (!NAN(ABS(local_28[0])))) {
    FUN_0175b2b8(lVar3 + 0x28,local_28);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_40 & 1) == 0) {
    s_jlp_latency_003706af[0] = (char)s_jlp_latency_003706af._0_8_;
    s_jlp_latency_003706af[1] = SUB81(s_jlp_latency_003706af._0_8_,1);
    s_jlp_latency_003706af[2] = SUB81(s_jlp_latency_003706af._0_8_,2);
    s_jlp_latency_003706af[3] = SUB81(s_jlp_latency_003706af._0_8_,3);
    s_jlp_latency_003706af[4] = SUB81(s_jlp_latency_003706af._0_8_,4);
    s_jlp_latency_003706af[5] = SUB81(s_jlp_latency_003706af._0_8_,5);
    s_jlp_latency_003706af[6] = SUB81(s_jlp_latency_003706af._0_8_,6);
    s_jlp_latency_003706af[7] = SUB81(s_jlp_latency_003706af._0_8_,7);
    return;
  }
  free(local_30);
  return;
}


// ==== 00cdf1ec  FUN_00cdf1ec  size=308

void FUN_00cdf1ec(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  byte local_58;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 local_4f;
  undefined1 local_4d;
  void *local_48;
  byte local_40;
  char local_3f [8];
  undefined2 local_37;
  undefined1 local_35;
  void *local_30;
  float local_28 [2];
  
  uVar1 = s_ik_latency_003706ee._0_8_;
  local_35 = 0;
  local_40 = 0x14;
  local_37 = 0x7963;
  local_3f = (char  [8])s_ik_latency_003706ee._0_8_;
  local_58 = (byte)&local_40;
  uStack_57 = (undefined7)((ulong)&local_40 >> 8);
                    /* try { // try from 00cdf234 to 00cdf24b has its CatchHandler @ 00cdf320 */
  lVar2 = FUN_00cde100(*(long *)(param_1 + 8) + 0x1298,&local_40,&DAT_0045ec6f,&local_58,local_28);
  if (*(int *)(lVar2 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cdf30c to 00cdf30f has its CatchHandler @ 00cdf320 */
    FUN_006db908();
  }
  uStack_57 = (undefined7)uVar1;
  cStack_50 = SUB81(uVar1,7);
  local_58 = 0x14;
  local_4f = 0x7963;
  local_4d = 0;
                    /* try { // try from 00cdf274 to 00cdf2c3 has its CatchHandler @ 00cdf330 */
  lVar3 = FUN_006dfbb4(param_2,&local_58);
  if (lVar3 == 0) {
                    /* try { // try from 00cdf310 to 00cdf31f has its CatchHandler @ 00cdf330 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar3 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_28[0] = *(float *)(lVar3 + 0x28);
  if (((0.0 < local_28[0]) && (ABS(local_28[0]) != INFINITY)) && (!NAN(ABS(local_28[0])))) {
    FUN_0175b2b8(lVar2 + 0x28,local_28);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_40 & 1) == 0) {
    s_ik_latency_003706ee[0] = (char)s_ik_latency_003706ee._0_8_;
    s_ik_latency_003706ee[1] = SUB81(s_ik_latency_003706ee._0_8_,1);
    s_ik_latency_003706ee[2] = SUB81(s_ik_latency_003706ee._0_8_,2);
    s_ik_latency_003706ee[3] = SUB81(s_ik_latency_003706ee._0_8_,3);
    s_ik_latency_003706ee[4] = SUB81(s_ik_latency_003706ee._0_8_,4);
    s_ik_latency_003706ee[5] = SUB81(s_ik_latency_003706ee._0_8_,5);
    s_ik_latency_003706ee[6] = SUB81(s_ik_latency_003706ee._0_8_,6);
    s_ik_latency_003706ee[7] = SUB81(s_ik_latency_003706ee._0_8_,7);
    return;
  }
  free(local_30);
  return;
}


// ==== 00cdf400  FUN_00cdf400  size=192

void FUN_00cdf400(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  float local_38;
  undefined5 uStack_34;
  undefined7 uStack_2f;
  char cStack_28;
  undefined4 uStack_27;
  undefined1 uStack_23;
  undefined2 uStack_22;
  
  lVar2 = *(long *)(param_1 + 8);
  uStack_27 = 0x79636e65;
  uStack_2f = (undefined7)s_network_load_latency_00370754._8_8_;
  cStack_28 = SUB81(s_network_load_latency_00370754._8_8_,7);
  local_38 = (float)CONCAT31((int3)s_network_load_latency_00370754._0_8_,0x28);
  uStack_34 = SUB85(s_network_load_latency_00370754._0_8_,3);
  uStack_23 = 0;
                    /* try { // try from 00cdf43c to 00cdf447 has its CatchHandler @ 00cdf4c0 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* try { // try from 00cdf4b0 to 00cdf4bf has its CatchHandler @ 00cdf4c0 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((uint)local_38 & 1) != 0) {
      free((void *)CONCAT26(uStack_22,CONCAT15(uStack_23,CONCAT41(uStack_27,cStack_28))));
    }
    local_38 = (float)dVar3;
    if (((0.0 < local_38) && (ABS(local_38) != INFINITY)) && (!NAN(ABS(local_38)))) {
      FUN_0175b2b8(lVar2 + 0x758,&local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdf570  FUN_00cdf570  size=188

void FUN_00cdf570(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  float local_38;
  undefined5 uStack_34;
  char acStack_2f [5];
  undefined2 uStack_2a;
  char cStack_28;
  char acStack_27 [5];
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  lVar2 = *(long *)(param_1 + 8);
  acStack_2f = (char  [5])s_pipeline_load_latency_00370769._8_5_;
  local_38 = (float)CONCAT31((int3)s_pipeline_load_latency_00370769._0_8_,0x2a);
  uStack_34 = SUB85(s_pipeline_load_latency_00370769._0_8_,3);
  uStack_2a = (undefined2)s_pipeline_load_latency_00370769._13_3_;
  cStack_28 = SUB31(s_pipeline_load_latency_00370769._13_3_,2);
  acStack_27 = (char  [5])s_pipeline_load_latency_00370769._16_5_;
  uStack_22 = 0;
                    /* try { // try from 00cdf5a8 to 00cdf5b3 has its CatchHandler @ 00cdf62c */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* try { // try from 00cdf61c to 00cdf62b has its CatchHandler @ 00cdf62c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((uint)local_38 & 1) != 0) {
      free((void *)CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT51(acStack_27,cStack_28))));
    }
    local_38 = (float)dVar3;
    if (((0.0 < local_38) && (ABS(local_38) != INFINITY)) && (!NAN(ABS(local_38)))) {
      FUN_0175b2b8(lVar2 + 0x788,&local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdf6dc  FUN_00cdf6dc  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cdf6dc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  double dVar7;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  
  lVar5 = *(long *)(param_1 + 8);
  local_30 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_pipeline_transition_version12_003b76c0._0_8_;
  uVar2 = CONCAT53(s_pipeline_transition_version12_003b76c0._16_5_,
                   s_pipeline_transition_version12_003b76c0._13_3_);
  uVar1 = CONCAT35(s_pipeline_transition_version12_003b76c0._13_3_,
                   s_pipeline_transition_version12_003b76c0._8_5_);
  uStack_38 = _UNK_004152a8;
  local_40 = _DAT_004152a0;
  *(undefined8 *)(local_30 + 0x15) = s_pipeline_transition_version12_003b76c0._21_8_;
  *(undefined8 *)(local_30 + 0xd) = uVar2;
  *(undefined8 *)(local_30 + 8) = uVar1;
  *(undefined8 *)local_30 = uVar3;
  local_30[0x1d] = '\0';
                    /* try { // try from 00cdf728 to 00cdf733 has its CatchHandler @ 00cdf7b0 */
  lVar4 = FUN_006dfbb4(param_2,&local_40);
  if (lVar4 == 0) {
                    /* try { // try from 00cdf7a0 to 00cdf7af has its CatchHandler @ 00cdf7b0 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar4 + 0x428) == 2) {
    dVar7 = *(double *)(lVar4 + 0x28);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    fVar6 = (float)dVar7;
    local_40 = CONCAT44(local_40._4_4_,fVar6);
    if (((0.0 < fVar6) && (ABS(fVar6) != INFINITY)) && (!NAN(ABS(fVar6)))) {
      FUN_0175b2b8(lVar5 + 0x7b8,&local_40);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdf860  FUN_00cdf860  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cdf860(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  double dVar7;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  
  lVar5 = *(long *)(param_1 + 8);
  local_30 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_pipeline_transition_version21_003b7d63._0_8_;
  uVar2 = CONCAT53(s_pipeline_transition_version21_003b7d63._16_5_,
                   s_pipeline_transition_version21_003b7d63._13_3_);
  uVar1 = CONCAT35(s_pipeline_transition_version21_003b7d63._13_3_,
                   s_pipeline_transition_version21_003b7d63._8_5_);
  uStack_38 = _UNK_004152a8;
  local_40 = _DAT_004152a0;
  *(undefined8 *)(local_30 + 0x15) = s_pipeline_transition_version21_003b7d63._21_8_;
  *(undefined8 *)(local_30 + 0xd) = uVar2;
  *(undefined8 *)(local_30 + 8) = uVar1;
  *(undefined8 *)local_30 = uVar3;
  local_30[0x1d] = '\0';
                    /* try { // try from 00cdf8ac to 00cdf8b7 has its CatchHandler @ 00cdf934 */
  lVar4 = FUN_006dfbb4(param_2,&local_40);
  if (lVar4 == 0) {
                    /* try { // try from 00cdf924 to 00cdf933 has its CatchHandler @ 00cdf934 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar4 + 0x428) == 2) {
    dVar7 = *(double *)(lVar4 + 0x28);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    fVar6 = (float)dVar7;
    local_40 = CONCAT44(local_40._4_4_,fVar6);
    if (((0.0 < fVar6) && (ABS(fVar6) != INFINITY)) && (!NAN(ABS(fVar6)))) {
      FUN_0175b2b8(lVar5 + 0x7e8,&local_40);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdf9e4  FUN_00cdf9e4  size=168

void FUN_00cdf9e4(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  
  lVar4 = *(long *)(param_1 + 8);
  local_38 = 0x20;
  uStack_2f = (undefined7)s_pipeline_version_00390bcb._8_8_;
  cStack_28 = SUB81(s_pipeline_version_00390bcb._8_8_,7);
  local_37 = (char  [8])s_pipeline_version_00390bcb._0_8_;
  uStack_27 = 0;
                    /* try { // try from 00cdfa14 to 00cdfa8b has its CatchHandler @ 00cdfa8c */
  lVar2 = FUN_006dfbb4(param_2,&local_38);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) == 0) {
    iVar1 = *(int *)(lVar2 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
    }
    if (iVar1 == 1) {
      pdVar3 = (double *)(lVar4 + 0x748);
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      pdVar3 = (double *)(lVar4 + 0x750);
    }
    *pdVar3 = *pdVar3 + 1.0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdfb3c  FUN_00cdfb3c  size=224

void FUN_00cdfb3c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float local_38;
  undefined5 uStack_34;
  undefined2 local_2f;
  undefined1 local_2d;
  void *local_28;
  
  lVar2 = *(long *)(param_1 + 8);
  local_2f = 0x6574;
  local_38 = (float)CONCAT31((int3)s_camera_frame_rate_0039f649._7_8_,0x14);
  uStack_34 = SUB85(s_camera_frame_rate_0039f649._7_8_,3);
  local_2d = 0;
                    /* try { // try from 00cdfb74 to 00cdfb7f has its CatchHandler @ 00cdfc1c */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* try { // try from 00cdfc0c to 00cdfc1b has its CatchHandler @ 00cdfc1c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 1) {
    fVar3 = *(float *)(lVar1 + 0x28);
    if (((uint)local_38 & 1) != 0) {
      free(local_28);
    }
    if (((0.0 < fVar3) && (ABS(fVar3) != INFINITY)) && (!NAN(ABS(fVar3)))) {
      local_38 = fVar3;
      FUN_0175b2b8(lVar2 + 0x850,&local_38);
    }
    if (0.0 < fVar3) {
      lVar2 = lVar2 + (ulong)(35.0 <= fVar3) * 4;
      *(int *)(lVar2 + 0x880) = *(int *)(lVar2 + 0x880) + 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00cdfccc  FUN_00cdfccc  size=316

void FUN_00cdfccc(long param_1,undefined8 param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  byte local_48;
  undefined5 local_47;
  undefined3 uStack_42;
  undefined2 local_3f;
  char local_3d;
  undefined2 uStack_3c;
  undefined1 local_3a;
  void *local_38;
  
  lVar3 = *(long *)(param_1 + 8);
  local_48 = 0x14;
  local_3f = 0x6574;
  local_47 = (undefined5)s_camera_frame_rate_0039f649._7_8_;
  uStack_42 = SUB83(s_camera_frame_rate_0039f649._7_8_,5);
  local_3d = 0;
                    /* try { // try from 00cdfd08 to 00cdfd13 has its CatchHandler @ 00cdfe0c */
  lVar2 = FUN_006dfbb4(param_2,&local_48);
  if (lVar2 == 0) {
                    /* try { // try from 00cdfde8 to 00cdfdf7 has its CatchHandler @ 00cdfe0c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  fVar5 = *(float *)(lVar2 + 0x28);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (0.0 < fVar5) {
    uVar4 = (ulong)(35.0 <= fVar5);
    local_48 = 0x1a;
    local_47._0_1_ = s_is_hand_valid_003a73c8[0];
    local_47._1_1_ = s_is_hand_valid_003a73c8[1];
    local_47._2_1_ = s_is_hand_valid_003a73c8[2];
    local_47._3_1_ = s_is_hand_valid_003a73c8[3];
    local_47._4_1_ = s_is_hand_valid_003a73c8[4];
    uStack_42._0_1_ = s_is_hand_valid_003a73c8[5];
    uStack_42._1_1_ = s_is_hand_valid_003a73c8[6];
    uStack_42._2_1_ = s_is_hand_valid_003a73c8[7];
    local_3f = (undefined2)s_is_hand_valid_003a73c8._8_5_;
    local_3d = SUB51(s_is_hand_valid_003a73c8._8_5_,2);
    uStack_3c = SUB52(s_is_hand_valid_003a73c8._8_5_,3);
    local_3a = 0;
                    /* try { // try from 00cdfd74 to 00cdfd7f has its CatchHandler @ 00cdfe08 */
    lVar2 = FUN_006dfbb4(param_2,&local_48);
    if (lVar2 == 0) {
                    /* try { // try from 00cdfdf8 to 00cdfe07 has its CatchHandler @ 00cdfe08 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar2 + 0x428) != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    uVar1 = *(ushort *)(lVar2 + 0x28);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    if ((uVar1 & 0xff) != 0) {
      lVar2 = lVar3 + uVar4 * 4;
      *(int *)(lVar2 + 0x888) = *(int *)(lVar2 + 0x888) + 1;
    }
    if (0xff < uVar1) {
      lVar3 = lVar3 + uVar4 * 4;
      *(int *)(lVar3 + 0x890) = *(int *)(lVar3 + 0x890) + 1;
    }
  }
  return;
}


// ==== 00cdfebc  FUN_00cdfebc  size=332

void FUN_00cdfebc(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  byte local_38;
  char local_37 [8];
  undefined2 uStack_2f;
  char cStack_2d;
  undefined4 uStack_2c;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  
  lVar4 = *(long *)(param_1 + 8);
  local_38 = 0x14;
  uStack_2f = 0x6574;
  local_37 = (char  [8])s_camera_frame_rate_0039f649._7_8_;
  cStack_2d = 0;
                    /* try { // try from 00cdfef8 to 00cdff03 has its CatchHandler @ 00ce000c */
  lVar2 = FUN_006dfbb4(param_2,&local_38);
  if (lVar2 == 0) {
                    /* try { // try from 00cdffe8 to 00cdfff7 has its CatchHandler @ 00ce000c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  fVar5 = *(float *)(lVar2 + 0x28);
  if ((local_38 & 1) != 0) {
    free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
  }
  if (0.0 < fVar5) {
    local_38 = 0x20;
    uStack_27 = 0;
    uStack_2f = (undefined2)s_is_frame_dropped_003a8e36._8_8_;
    cStack_2d = SUB81(s_is_frame_dropped_003a8e36._8_8_,2);
    uStack_2c = SUB84(s_is_frame_dropped_003a8e36._8_8_,3);
    cStack_28 = SUB81(s_is_frame_dropped_003a8e36._8_8_,7);
    local_37[0] = s_is_frame_dropped_003a8e36[0];
    local_37[1] = s_is_frame_dropped_003a8e36[1];
    local_37[2] = s_is_frame_dropped_003a8e36[2];
    local_37[3] = s_is_frame_dropped_003a8e36[3];
    local_37[4] = s_is_frame_dropped_003a8e36[4];
    local_37[5] = s_is_frame_dropped_003a8e36[5];
    local_37[6] = s_is_frame_dropped_003a8e36[6];
    local_37[7] = s_is_frame_dropped_003a8e36[7];
                    /* try { // try from 00cdff4c to 00cdff57 has its CatchHandler @ 00ce0008 */
    lVar2 = FUN_006dfbb4(param_2,&local_38);
    if (lVar2 == 0) {
                    /* try { // try from 00cdfff8 to 00ce0007 has its CatchHandler @ 00ce0008 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar2 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    cVar1 = *(char *)(lVar2 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
    }
    uVar3 = (ulong)(35.0 <= fVar5);
    if (cVar1 == '\0') {
      *(undefined1 *)(lVar4 + uVar3 + 0x8a8) = 0;
    }
    else {
      lVar2 = lVar4 + uVar3 * 4;
      *(int *)(lVar2 + 0x898) = *(int *)(lVar2 + 0x898) + 1;
      if (*(char *)(lVar4 + uVar3 + 0x8a8) == '\0') {
        *(undefined1 *)(lVar4 + uVar3 + 0x8a8) = 1;
      }
      else {
        *(int *)(lVar2 + 0x8a0) = *(int *)(lVar2 + 0x8a0) + 1;
      }
    }
  }
  return;
}


// ==== 00ce00bc  FUN_00ce00bc  size=184

void FUN_00ce00bc(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  float local_38;
  undefined5 uStack_34;
  undefined7 uStack_2f;
  char cStack_28;
  undefined2 uStack_27;
  undefined5 uStack_25;
  
  lVar2 = *(long *)(param_1 + 8);
  uStack_2f = (undefined7)s_pose_pred_latency_00370742._8_8_;
  cStack_28 = SUB81(s_pose_pred_latency_00370742._8_8_,7);
  local_38 = (float)CONCAT31((int3)s_pose_pred_latency_00370742._0_8_,0x22);
  uStack_34 = SUB85(s_pose_pred_latency_00370742._0_8_,3);
  uStack_27 = 0x79;
                    /* try { // try from 00ce00f0 to 00ce00fb has its CatchHandler @ 00ce0174 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* try { // try from 00ce0164 to 00ce0173 has its CatchHandler @ 00ce0174 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((uint)local_38 & 1) != 0) {
      free((void *)CONCAT53(uStack_25,CONCAT21(uStack_27,cStack_28)));
    }
    local_38 = (float)dVar3;
    if (((0.0 < local_38) && (ABS(local_38) != INFINITY)) && (!NAN(ABS(local_38)))) {
      FUN_0175b2b8(lVar2 + 0x6a8,&local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce0224  FUN_00ce0224  size=188

void FUN_00ce0224(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  float local_38;
  undefined5 uStack_34;
  char acStack_2f [6];
  char cStack_29;
  char cStack_28;
  char acStack_27 [6];
  undefined1 uStack_21;
  
  lVar2 = *(long *)(param_1 + 8);
  acStack_2f = (char  [6])s_pose_skel_pred_latency_0037072b._8_6_;
  local_38 = (float)CONCAT31((int3)s_pose_skel_pred_latency_0037072b._0_8_,0x2c);
  uStack_34 = SUB85(s_pose_skel_pred_latency_0037072b._0_8_,3);
  cStack_29 = (char)s_pose_skel_pred_latency_0037072b._14_2_;
  cStack_28 = SUB21(s_pose_skel_pred_latency_0037072b._14_2_,1);
  acStack_27 = (char  [6])s_pose_skel_pred_latency_0037072b._16_6_;
  uStack_21 = 0;
                    /* try { // try from 00ce025c to 00ce0267 has its CatchHandler @ 00ce02e0 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* try { // try from 00ce02d0 to 00ce02df has its CatchHandler @ 00ce02e0 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((uint)local_38 & 1) != 0) {
      free((void *)CONCAT17(uStack_21,CONCAT61(acStack_27,cStack_28)));
    }
    local_38 = (float)dVar3;
    if (((0.0 < local_38) && (ABS(local_38) != INFINITY)) && (!NAN(ABS(local_38)))) {
      FUN_0175b2b8(lVar2 + 0x6d8,&local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce0390  FUN_00ce0390  size=180

void FUN_00ce0390(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  double dVar3;
  float local_38;
  undefined5 uStack_34;
  undefined7 uStack_2f;
  char cStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  
  lVar2 = *(long *)(param_1 + 8);
  uStack_2f = (undefined7)s_resample_latency_0037071a._8_8_;
  cStack_28 = SUB81(s_resample_latency_0037071a._8_8_,7);
  local_38 = (float)CONCAT31((int3)s_resample_latency_0037071a._0_8_,0x20);
  uStack_34 = SUB85(s_resample_latency_0037071a._0_8_,3);
  uStack_27 = 0;
                    /* try { // try from 00ce03c0 to 00ce03cb has its CatchHandler @ 00ce0444 */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* try { // try from 00ce0434 to 00ce0443 has its CatchHandler @ 00ce0444 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar3 = *(double *)(lVar1 + 0x28);
    if (((uint)local_38 & 1) != 0) {
      free((void *)CONCAT62(uStack_26,CONCAT11(uStack_27,cStack_28)));
    }
    local_38 = (float)dVar3;
    if (((0.0 < local_38) && (ABS(local_38) != INFINITY)) && (!NAN(ABS(local_38)))) {
      FUN_0175b2b8(lVar2 + 0x708,&local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce04f4  FUN_00ce04f4  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce04f4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  
  lVar5 = *(long *)(param_1 + 8);
  local_30 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_invalid_pose_emm_inpaint_count_00374bff._0_8_;
  uVar1 = CONCAT62(s_invalid_pose_emm_inpaint_count_00374bff._16_6_,
                   s_invalid_pose_emm_inpaint_count_00374bff._14_2_);
  uVar4 = CONCAT26(s_invalid_pose_emm_inpaint_count_00374bff._14_2_,
                   s_invalid_pose_emm_inpaint_count_00374bff._8_6_);
  uStack_38 = _UNK_00413798;
  local_40 = _DAT_00413790;
  *(undefined8 *)(local_30 + 0x16) = s_invalid_pose_emm_inpaint_count_00374bff._22_8_;
  *(undefined8 *)(local_30 + 0xe) = uVar1;
  *(undefined8 *)(local_30 + 8) = uVar4;
  *(undefined8 *)local_30 = uVar2;
  local_30[0x1e] = '\0';
                    /* try { // try from 00ce053c to 00ce05a7 has its CatchHandler @ 00ce05a8 */
  lVar3 = FUN_006dfbb4(param_2,&local_40);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar3 + 0x428) == 8) {
    uVar4 = *(undefined8 *)(lVar3 + 0x28);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    *(int *)(lVar5 + 0x738) = *(int *)(lVar5 + 0x738) + (int)uVar4;
    *(int *)(lVar5 + 0x73c) = *(int *)(lVar5 + 0x73c) + (int)((ulong)uVar4 >> 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce0658  FUN_00ce0658  size=164

void FUN_00ce0658(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  lVar2 = *(long *)(param_1 + 8);
  local_38 = 0x24;
  uStack_27 = 0x746e;
  uStack_2f = (undefined7)s_invalid_pose_count_00374e35._8_8_;
  cStack_28 = SUB81(s_invalid_pose_count_00374e35._8_8_,7);
  local_37 = (char  [8])s_invalid_pose_count_00374e35._0_8_;
  uStack_25 = 0;
                    /* try { // try from 00ce0690 to 00ce06fb has its CatchHandler @ 00ce06fc */
  lVar1 = FUN_006dfbb4(param_2,&local_38);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 8) {
    uVar3 = *(undefined8 *)(lVar1 + 0x28);
    if ((local_38 & 1) != 0) {
      free((void *)CONCAT44(uStack_24,CONCAT13(uStack_25,CONCAT21(uStack_27,cStack_28))));
    }
    *(int *)(lVar2 + 0x740) = *(int *)(lVar2 + 0x740) + (int)uVar3;
    *(int *)(lVar2 + 0x744) = *(int *)(lVar2 + 0x744) + (int)((ulong)uVar3 >> 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 017292e0  FUN_017292e0  size=856

void FUN_017292e0(uint *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  undefined2 uVar17;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  if (DAT_01a4aa58 != 0) {
    uVar2 = *param_1;
    uVar6 = (ulong)uVar2;
    uVar7 = CONCAT17(POPCOUNT((char)(DAT_01a4aa58 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_01a4aa58 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_01a4aa58 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_01a4aa58 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_01a4aa58 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_01a4aa58 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_01a4aa58 >> 8)),POPCOUNT((char)DAT_01a4aa58)))
                                                  )))));
    uVar17 = NEON_uaddlv(uVar7,1);
    uVar9 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar17) & 0xffffffff;
    iVar8 = (int)DAT_01a4aa58;
    if (uVar9 < 2) {
      uVar14 = (ulong)(iVar8 - 1U & uVar2);
    }
    else {
      uVar14 = uVar6;
      if (DAT_01a4aa58 <= uVar6) {
        uVar14 = 0;
        if (DAT_01a4aa58 != 0) {
          uVar14 = uVar6 / DAT_01a4aa58;
        }
        uVar14 = uVar6 - uVar14 * DAT_01a4aa58;
      }
    }
    plVar10 = *(long **)(DAT_01a4aa50 + uVar14 * 8);
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      uVar11 = DAT_01a4aa58 - 1;
      if (uVar9 < 2) {
        do {
          if (plVar10[1] == uVar6) {
            if (*(uint *)(plVar10 + 2) == uVar2) goto LAB_0172938c;
          }
          else if ((plVar10[1] & uVar11) != uVar14) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar16 = plVar10[1];
          if (uVar16 == uVar6) {
            if (*(uint *)(plVar10 + 2) == uVar2) goto LAB_0172938c;
          }
          else {
            if (DAT_01a4aa58 <= uVar16) {
              uVar3 = 0;
              if (DAT_01a4aa58 != 0) {
                uVar3 = uVar16 / DAT_01a4aa58;
              }
              uVar16 = uVar16 - uVar3 * DAT_01a4aa58;
            }
            if (uVar16 != uVar14) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  goto LAB_01729578;
LAB_0172938c:
  if (uVar9 < 2) {
    uVar14 = (ulong)(iVar8 - 1U & uVar2);
  }
  else {
    uVar14 = uVar6;
    if (DAT_01a4aa58 <= uVar6) {
      uVar14 = 0;
      if (DAT_01a4aa58 != 0) {
        uVar14 = uVar6 / DAT_01a4aa58;
      }
      uVar14 = uVar6 - uVar14 * DAT_01a4aa58;
    }
  }
  plVar15 = *(long **)(DAT_01a4aa50 + uVar14 * 8);
  if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
    puVar12 = (uint *)plVar10[3];
    if (uVar9 < 2) {
      do {
        if (plVar15[1] == uVar6) {
          if (*(uint *)(plVar15 + 2) == uVar2) goto LAB_01729440;
        }
        else if ((plVar15[1] & uVar11) != uVar14) break;
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
    }
    else {
      do {
        uVar16 = plVar15[1];
        if (uVar16 == uVar6) {
          if (*(uint *)(plVar15 + 2) == uVar2) goto LAB_01729440;
        }
        else {
          if (DAT_01a4aa58 <= uVar16) {
            uVar3 = 0;
            if (DAT_01a4aa58 != 0) {
              uVar3 = uVar16 / DAT_01a4aa58;
            }
            uVar16 = uVar16 - uVar3 * DAT_01a4aa58;
          }
          if (uVar16 != uVar14) break;
        }
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
    }
  }
  goto LAB_01729578;
LAB_01729440:
  puVar13 = puVar12;
  for (; (puVar12 != (uint *)plVar15[4] && (puVar13 = puVar12, *puVar12 != param_2));
      puVar12 = puVar12 + 1) {
    puVar13 = (uint *)plVar15[4];
  }
  if (uVar9 < 2) {
    uVar14 = (ulong)(iVar8 - 1U & uVar2);
  }
  else {
    uVar14 = uVar6;
    if (DAT_01a4aa58 <= uVar6) {
      uVar14 = 0;
      if (DAT_01a4aa58 != 0) {
        uVar14 = uVar6 / DAT_01a4aa58;
      }
      uVar14 = uVar6 - uVar14 * DAT_01a4aa58;
    }
  }
  plVar10 = *(long **)(DAT_01a4aa50 + uVar14 * 8);
  if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
    if (uVar9 < 2) {
      do {
        if (plVar10[1] == uVar6) {
          if (*(uint *)(plVar10 + 2) == uVar2) {
LAB_01729518:
            if (puVar13 != (uint *)plVar10[4]) {
              *param_1 = param_2;
              return;
            }
            FUN_01729644(local_38);
                    /* try { // try from 01729594 to 017295a3 has its CatchHandler @ 01729628 */
            FUN_01729644(local_50,param_2);
            bVar5 = (local_38[0] & 1) != 0;
            pvVar1 = (void *)((ulong)local_38 | 1);
            if (bVar5) {
              pvVar1 = local_28;
            }
            uVar6 = (ulong)(local_38[0] >> 1);
            if (bVar5) {
              uVar6 = local_30;
            }
            uVar9 = (ulong)(local_50[0] >> 1);
            pvVar4 = (void *)((ulong)local_50 | 1);
            if ((local_50[0] & 1) != 0) {
              uVar9 = local_48;
              pvVar4 = local_40;
            }
                    /* try { // try from 017295dc to 017295f7 has its CatchHandler @ 017295f8 */
            uVar7 = FUN_00b18f28(1,"success",
                                 "[Transition] Current State {} to Target State {} is not transferable"
                                 ,0x44,pvVar1,uVar6,pvVar4,uVar9);
                    /* catch() { ... } // from try @ 017295dc with catch @ 017295f8 */
            if ((local_50[0] & 1) != 0) {
              free(local_40);
            }
            if ((local_38[0] & 1) != 0) {
              free(local_28);
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar7);
            }
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar7);
          }
        }
        else if ((plVar10[1] & uVar11) != uVar14) break;
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
    else {
      do {
        uVar9 = plVar10[1];
        if (uVar9 == uVar6) {
          if (*(uint *)(plVar10 + 2) == uVar2) goto LAB_01729518;
        }
        else {
          if (DAT_01a4aa58 <= uVar9) {
            uVar11 = 0;
            if (DAT_01a4aa58 != 0) {
              uVar11 = uVar9 / DAT_01a4aa58;
            }
            uVar9 = uVar9 - uVar11 * DAT_01a4aa58;
          }
          if (uVar9 != uVar14) break;
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
  }
LAB_01729578:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


// ==== 01729644  FUN_01729644  size=252

void FUN_01729644(undefined8 param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  if (DAT_01a4aa30 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(DAT_01a4aa30 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_01a4aa30 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_01a4aa30 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_01a4aa30 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_01a4aa30 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_01a4aa30 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_01a4aa30 >> 8)),POPCOUNT((char)DAT_01a4aa30)))
                                                  )))));
    uVar6 = NEON_uaddlv(uVar7,1);
    uVar5 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6) & 0xffffffff;
    uVar2 = (ulong)param_2;
    if (uVar5 < 2) {
      uVar3 = (ulong)((int)DAT_01a4aa30 - 1U & param_2);
    }
    else {
      uVar3 = uVar2;
      if (DAT_01a4aa30 <= uVar2) {
        uVar3 = 0;
        if (DAT_01a4aa30 != 0) {
          uVar3 = uVar2 / DAT_01a4aa30;
        }
        uVar3 = uVar2 - uVar3 * DAT_01a4aa30;
      }
    }
    plVar4 = *(long **)(DAT_01a4aa28 + uVar3 * 8);
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if (uVar5 < 2) {
        do {
          if (plVar4[1] == uVar2) {
            if (*(uint *)(plVar4 + 2) == param_2) {
LAB_01729724:
              FUN_01911874(param_1,plVar4 + 3);
              return;
            }
          }
          else if ((plVar4[1] & DAT_01a4aa30 - 1) != uVar3) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar2) {
            if (*(uint *)(plVar4 + 2) == param_2) goto LAB_01729724;
          }
          else {
            if (DAT_01a4aa30 <= uVar5) {
              uVar1 = 0;
              if (DAT_01a4aa30 != 0) {
                uVar1 = uVar5 / DAT_01a4aa30;
              }
              uVar5 = uVar5 - uVar1 * DAT_01a4aa30;
            }
            if (uVar5 != uVar3) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


