// module-slam part 11 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00723b2c  FUN_00723b2c  [none]
//   00724bdc  FUN_00724bdc  [none]
//   00724e4c  FUN_00724e4c  [none]
//   00724ef0  FUN_00724ef0  [none]
//   00725018  FUN_00725018  [none]
//   007251a8  FUN_007251a8  [none]
//   007253bc  FUN_007253bc  [none]
//   00725cf0  FUN_00725cf0  [none]
//   00725ecc  FUN_00725ecc  [none]
//   00726c20  FUN_00726c20  [none]
//   0072711c  FUN_0072711c  [none]
//   00727f4c  FUN_00727f4c  [none]
//   00728468  FUN_00728468  [none]
//   0072864c  FUN_0072864c  [none]
//   00728708  FUN_00728708  [none]
//   007287f4  FUN_007287f4  [none]
//   007288f8  FUN_007288f8  [none]
//   007289e8  FUN_007289e8  [none]
//   00728ac8  FUN_00728ac8  [none]
//   00728b88  FUN_00728b88  [none]
//   00728be4  FUN_00728be4  [none]
//   00728e14  FUN_00728e14  [none]
//   00728eb8  FUN_00728eb8  [none]
//   00729038  FUN_00729038  [none]
//   00729060  FUN_00729060  [none]
//   007291b0  FUN_007291b0  [none]
//   00729278  FUN_00729278  [none]
//   0072afdc  FUN_0072afdc  [none]
//   0072b39c  FUN_0072b39c  [none]
//   0072b510  FUN_0072b510  [none]
//   0072b544  FUN_0072b544  [none]
//   0072b6f4  FUN_0072b6f4  [none]
//   0072b7ec  FUN_0072b7ec  [none]
//   0072b89c  FUN_0072b89c  [none]
//   0072b8d0  FUN_0072b8d0  [none]
//   0072ba44  FUN_0072ba44  [none]
//   0072ba78  FUN_0072ba78  [none]
//   0072c7a0  FUN_0072c7a0  [none]
//   0072df7c  FUN_0072df7c  [none]
//   0072e03c  FUN_0072e03c  [none]
//   0072e0e0  FUN_0072e0e0  [none]
//   0072e1b0  FUN_0072e1b0  [none]
//   0072e9a8  FUN_0072e9a8  [none]
//   0072ed50  FUN_0072ed50  [none]
//   0072f09c  FUN_0072f09c  [none]
//   0072f1bc  FUN_0072f1bc  [none]
//   0072f214  FUN_0072f214  [none]
//   0072f26c  FUN_0072f26c  [none]
//   0072f2c4  FUN_0072f2c4  [none]
//   0072f318  FUN_0072f318  [none]
//   0072f370  FUN_0072f370  [none]
//   0072f3b4  FUN_0072f3b4  [none]
//   0072f40c  FUN_0072f40c  [none]
//   0072f450  FUN_0072f450  [none]
//   0072f494  FUN_0072f494  [none]
//   0072f4ec  FUN_0072f4ec  [none]
//   0072f544  FUN_0072f544  [none]
//   0072f588  FUN_0072f588  [none]
//   0072f5dc  FUN_0072f5dc  [none]
//   0072f630  FUN_0072f630  [none]
//   0072f754  FUN_0072f754  [none]
//   0072f76c  FUN_0072f76c  [none]
//   0072f864  FUN_0072f864  [none]
//   0072f924  FUN_0072f924  [none]
//   0072f998  FUN_0072f998  [none]
//   0072fb5c  FUN_0072fb5c  [none]
//   0072fb9c  FUN_0072fb9c  [none]
//   0072fbdc  FUN_0072fbdc  [none]
//   0072fc1c  FUN_0072fc1c  [none]
//   0072fc5c  FUN_0072fc5c  [none]
//   0072fc9c  FUN_0072fc9c  [none]
//   0072fcdc  FUN_0072fcdc  [none]
//   0072fd1c  FUN_0072fd1c  [none]
//   0072fd34  FUN_0072fd34  [none]
//   0072fd4c  FUN_0072fd4c  [none]
//   0072fd64  FUN_0072fd64  [none]
//   0072fd7c  FUN_0072fd7c  [none]
//   0072fd94  FUN_0072fd94  [none]
//   0072fdac  FUN_0072fdac  [none]
//   0072fdc4  FUN_0072fdc4  [none]
//   0072fe0c  FUN_0072fe0c  [none]
//   007300ac  FUN_007300ac  [none]
//   007300e0  FUN_007300e0  [none]
//   007303d0  FUN_007303d0  [none]
//   00730550  FUN_00730550  [none]
//   00730584  FUN_00730584  [none]
//   0073075c  FUN_0073075c  [none]
//   0073082c  FUN_0073082c  [none]
//   00730958  FUN_00730958  [none]

// ==== 00723b2c  FUN_00723b2c  size=4032

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00723b2c(undefined8 *param_1,undefined *param_2,long *param_3,ulong param_4)

{
  undefined *puVar1;
  long *plVar2;
  ulong *puVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  void **ppvVar8;
  int *piVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  code *pcVar21;
  float *pfVar22;
  float *pfVar23;
  ulong uVar24;
  int *piVar25;
  float *pfVar26;
  int *piVar27;
  ulong uVar28;
  float *pfVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  float *pfVar34;
  float *pfVar35;
  ulong uVar36;
  ulong uVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar41;
  undefined8 uVar42;
  undefined1 auVar43 [16];
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  float *local_118;
  float *local_110;
  float *local_108;
  int *local_100;
  int *piStack_f8;
  int *local_f0;
  undefined8 local_e8;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined8 *******local_c8;
  undefined8 *******local_c0;
  undefined8 local_b8;
  float *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 local_98;
  void **local_90;
  undefined **local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  auVar43 = FUN_00b94a00(param_2 + 0xb80);
  lVar17 = auVar43._8_8_;
  lVar20 = auVar43._0_8_;
  if (lVar20 == 0 && lVar17 == 0) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019b5538 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019b5538), iVar12 != 0)) {
        DAT_019b5648 = _UNK_0040ef08;
        DAT_019b5640 = _DAT_0040ef00;
        DAT_019b5650 = 0;
        FUN_01921464(&DAT_019b5538);
      }
      lVar17 = FUN_018f5418();
      lVar20 = DAT_019b5640;
      if ((lVar17 < DAT_019b5640) ||
         (lVar17 = FUN_0192a4f0(DAT_019b5640,DAT_019b5648 + lVar17), lVar17 != lVar20)) {
        FUN_0192a790(1,&DAT_019b5650);
      }
      else {
        uVar13 = FUN_0192a640(0,&DAT_019b5650);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Invalid activeRootNodeUuid",0x20,
                     "vegamapper.select_l1s_to_export",0x1f,uVar13);
      }
    }
    uVar16 = FUN_018047fc();
    if ((uVar16 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid activeRootNodeUuid",0x1a);
    }
  }
  else {
    uVar16 = (**(code **)(*(long *)(param_2 + 0x380) + 0x30))(param_2 + 0x380,param_3);
    uVar11 = (uint)uVar16;
    if (((((int)uVar11 < 0) || (*(uint *)(param_2 + 0x3bc) <= uVar11)) ||
        ((*(ulong *)(*(long *)(param_2 + 0x3a0) + (ulong)(uVar11 >> 6) * 8) >> (uVar16 & 0x3f) & 1)
         == 0)) ||
       (*(int *)(*(long *)(param_2 + 0x3c0) + (long)(int)*param_3 * 4) !=
        *(int *)((long)param_3 + 4))) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019b5540 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019b5540), iVar12 != 0)) {
          DAT_019b5670 = 0;
          DAT_019b5668 = _UNK_0040ef08;
          DAT_019b5660 = _DAT_0040ef00;
          FUN_01921464(&DAT_019b5540);
        }
        lVar17 = FUN_018f5418();
        lVar20 = DAT_019b5660;
        if ((lVar17 < DAT_019b5660) ||
           (lVar17 = FUN_0192a4f0(DAT_019b5660,DAT_019b5668 + lVar17), lVar17 != lVar20)) {
          FUN_0192a790(1,&DAT_019b5670);
        }
        else {
          uVar13 = FUN_0192a640(0,&DAT_019b5670);
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Invalid referenceL1",0x19,
                       "vegamapper.select_l1s_to_export",0x1f,uVar13);
        }
      }
      uVar16 = FUN_018047fc();
      if ((uVar16 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid referenceL1",0x13);
      }
    }
    else {
      puVar1 = param_2 + 0xd0;
      local_e8 = 0xffffffffffffffff;
      FUN_00cba09c(puVar1,param_3,&local_e8);
      plVar2 = (long *)(param_2 + 0x380);
      iVar12 = (**(code **)(*(long *)(param_2 + 0x380) + 0x30))(plVar2,&local_e8);
      plVar18 = (long *)(*(long *)(param_2 + 0x430) + (long)iVar12 * 0xc0);
      if ((*plVar18 == lVar20) && (plVar18[1] == lVar17)) {
        local_100 = (int *)0x0;
        piStack_f8 = (int *)0x0;
        local_f0 = (int *)0x0;
        iVar12 = *(int *)(param_2 + 0x4c);
        if (iVar12 != 0) {
          if (iVar12 < 0) {
                    /* try { // try from 00724a8c to 00724a97 has its CatchHandler @ 00724bb8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00723c3c to 00723c3f has its CatchHandler @ 00724bb8 */
          piStack_f8 = (int *)FUN_0068b3fc((long)iVar12 << 3);
          local_f0 = piStack_f8 + (long)iVar12 * 2;
        }
        uVar11 = *(uint *)(param_2 + 0x1f2c);
        if (*(int *)(param_2 + 0x1f34) == 0) {
          uVar16 = (ulong)(uVar11 + 1);
        }
        else if ((int)uVar11 < 1) {
          uVar16 = 0;
        }
        else {
          uVar24 = 0;
          do {
            uVar16 = uVar24;
            if (-1 < *(int *)(*(long *)(param_2 + 0x1f38) + uVar24 * 4)) break;
            uVar24 = uVar24 + 1;
            uVar16 = (ulong)uVar11;
          } while (uVar11 != uVar24);
        }
        local_100 = piStack_f8;
        if (uVar11 + 1 != (int)uVar16) {
          plVar18 = (long *)(param_2 + 0x2b0);
          do {
            uVar24 = uVar16 & 0xffffffff;
            local_a0 = (undefined *)
                       (uVar24 | (ulong)*(uint *)(*(long *)(param_2 + 0x1f38) +
                                                 (-(uVar24 >> 0x1f) & 0xfffffffc00000000 |
                                                 uVar24 << 2)) << 0x20);
            iVar12 = (int)uVar16;
            local_98 = *(undefined8 ********)(*(long *)(param_2 + 0x24e0) + (long)iVar12 * 0x1e0);
                    /* try { // try from 00723f8c to 00723f97 has its CatchHandler @ 00724bc0 */
            uVar16 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar18,&local_98);
            uVar14 = (uint)uVar16;
            if (((-1 < (int)uVar14) && (uVar14 < *(uint *)(param_2 + 0x2ec))) &&
               ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar14 >> 6) * 8) >>
                 (uVar16 & 0x3f) & 1) != 0)) {
                    /* try { // try from 00723fd4 to 00723fdf has its CatchHandler @ 00724bbc */
              if ((*(int *)(*(long *)(param_2 + 0x2f0) + (long)(int)local_98 * 4) == local_98._4_4_)
                 && (iVar15 = FUN_00b8c5e0(param_2 + 0x1f28,&local_a0), iVar15 - 1U < 2)) {
                local_c8 = local_98;
                    /* try { // try from 00723ffc to 00724007 has its CatchHandler @ 00724bb0 */
                iVar15 = (**(code **)(*plVar18 + 0x38))(plVar18,&local_c8);
                local_140 = *(undefined8 *)
                             (*(long *)(param_2 + 0x360) + (long)iVar15 * 0x150 + 0x70);
                    /* try { // try from 0072401c to 0072402b has its CatchHandler @ 00724bb4 */
                FUN_00cba09c(puVar1,&local_140,&local_e8);
                    /* try { // try from 00724038 to 00724043 has its CatchHandler @ 00724bac */
                iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_e8);
                piVar27 = piStack_f8;
                piVar9 = local_100;
                plVar19 = (long *)(*(long *)(param_2 + 0x430) + (long)iVar15 * 0xc0);
                if ((*plVar19 == lVar20) && (plVar19[1] == lVar17)) {
                  if (piStack_f8 < local_f0) {
                    *(undefined8 *)piStack_f8 = local_140;
                    piStack_f8 = piStack_f8 + 2;
                  }
                  else {
                    lVar30 = (long)piStack_f8 - (long)local_100 >> 3;
                    uVar16 = lVar30 + 1;
                    if (uVar16 >> 0x3d != 0) {
                    /* try { // try from 00724a98 to 00724aab has its CatchHandler @ 00724b54 */
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_100);
                    }
                    uVar24 = (long)local_f0 - (long)local_100 >> 2;
                    if (uVar16 <= uVar24) {
                      uVar16 = uVar24;
                    }
                    if (0xffffffffffffffe < (ulong)((long)local_f0 - (long)local_100 >> 3)) {
                      uVar16 = 0x1fffffffffffffff;
                    }
                    if (uVar16 == 0) {
                      lVar31 = 0;
                    }
                    else {
                      if (uVar16 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_0068f970(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                    /* try { // try from 007240d4 to 007240d7 has its CatchHandler @ 00724bb4 */
                      lVar31 = FUN_0068b3fc(uVar16 << 3);
                    }
                    piVar25 = (int *)(lVar31 + lVar30 * 8);
                    piStack_f8 = piVar25 + 2;
                    *(undefined8 *)piVar25 = local_140;
                    piVar7 = piVar27;
                    while (piVar27 != piVar9) {
                      piVar27 = piVar27 + -2;
                      piVar25 = piVar25 + -2;
                      *(undefined8 *)piVar25 = *(undefined8 *)piVar27;
                      piVar27[0] = -1;
                      piVar27[1] = -1;
                      piVar7 = local_100;
                    }
                    local_f0 = (int *)(lVar31 + uVar16 * 8);
                    local_100 = piVar25;
                    if (piVar7 != (int *)0x0) {
                      free(piVar7);
                    }
                  }
                }
              }
            }
            iVar5 = *(int *)(param_2 + 0x1f2c);
            iVar15 = iVar5;
            if ((long)iVar5 <= (long)iVar12) {
              iVar15 = iVar12;
            }
            iVar15 = iVar15 + 1;
            uVar24 = (long)iVar12 + 1;
            do {
              uVar16 = uVar24;
              if ((long)iVar5 <= (long)(uVar16 - 1)) goto LAB_00723f54;
              uVar24 = uVar16 + 1;
            } while (*(int *)(*(long *)(param_2 + 0x1f38) + uVar16 * 4) < 0);
            iVar15 = (int)(uVar16 + 1) + -1;
LAB_00723f54:
          } while (uVar11 + 1 != iVar15);
          if (local_100 != piStack_f8) {
            piVar27 = local_100;
LAB_0072419c:
            if ((*piVar27 != (int)*param_3) || (piVar27[1] != *(int *)((long)param_3 + 4)))
            goto LAB_00724190;
            if (piStack_f8 != piVar27) {
              if (((param_2[0x48] == '\0') || ((param_4 & 1) == 0)) ||
                 ((ulong)(long)*(int *)(param_2 + 0x4c) <=
                  (ulong)((long)piStack_f8 - (long)local_100 >> 3))) goto LAB_00724998;
                    /* try { // try from 007241d8 to 007241df has its CatchHandler @ 00724b38 */
              local_118 = (float *)FUN_0068b3fc(0x78);
              local_108 = local_118 + 0x1e;
              local_110 = local_118;
                    /* try { // try from 007241f8 to 00724203 has its CatchHandler @ 00724b3c */
              iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
              if (*(char *)(*(long *)(param_2 + 0x430) + (long)iVar12 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00724ac0 to 00724acf has its CatchHandler @ 00724b3c */
                FUN_0191138c(&local_a0,
                             "Attempted to access the value of an uninitialized optional object.");
                local_a0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00724ae0 to 00724ae7 has its CatchHandler @ 00724aec */
                FUN_006be334(&local_a0);
                goto LAB_00724ae8;
              }
              lVar20 = *(long *)(param_2 + 0x430) + (long)iVar12 * 0xc0;
              uStack_138 = *(undefined8 *)(lVar20 + 0x28);
              local_140 = *(undefined8 *)(lVar20 + 0x20);
              local_128 = *(undefined4 *)(lVar20 + 0x38);
              local_130 = *(undefined8 *)(lVar20 + 0x30);
              local_148 = local_e8;
                    /* try { // try from 00724244 to 0072424b has its CatchHandler @ 00724b34 */
              local_80 = (undefined **)FUN_0068b3fc(0x28);
              *local_80 = (undefined *)&PTR_FUN_01931100;
              local_80[1] = param_2;
              local_80[2] = (undefined *)&local_100;
              local_80[3] = (undefined *)&local_118;
              local_80[4] = (undefined *)&local_140;
                    /* try { // try from 00724270 to 00724283 has its CatchHandler @ 00724b00 */
              FUN_00cbfcf4(puVar1,&local_148,&local_a0);
              if (&local_a0 == local_80) {
                pcVar21 = *(code **)(*local_80 + 0x20);
LAB_00724308:
                (*pcVar21)();
              }
              else if (local_80 != (undefined **)0x0) {
                pcVar21 = *(code **)(*local_80 + 0x28);
                goto LAB_00724308;
              }
              pfVar34 = local_110;
              pfVar35 = local_118;
                    /* try { // try from 00724310 to 00724313 has its CatchHandler @ 00724afc */
              uVar16 = FUN_016ec6a0();
              if ((uVar16 & 1) == 0) {
                FUN_00742dac(pfVar35,pfVar34);
                goto LAB_00724894;
              }
              lVar20 = (long)pfVar34 - (long)pfVar35;
              local_c8 = (undefined8 *******)0x0;
              local_c0 = (undefined8 *******)0x0;
              local_b8 = 0;
              local_e0 = (void *)0x0;
              local_d8 = (void *)0x0;
              local_d0 = 0;
              if (lVar20 < 0x18) goto LAB_00724874;
              if (0x17f < lVar20) {
                uVar24 = (lVar20 >> 2) * -0x5555555555555555;
                uVar16 = 0;
                local_98 = &local_c8;
                local_90 = &local_e0;
                local_a0 = (undefined *)CONCAT44(local_a0._4_4_,7);
                uVar32 = uVar24;
                do {
                  uVar28 = uVar32 >> 1;
                  uVar16 = uVar32 & 1 | uVar16;
                  bVar10 = 0x3f < uVar32;
                  uVar32 = uVar28;
                } while (bVar10);
                uVar16 = uVar16 + uVar28;
                do {
                  ppvVar8 = local_90;
                  pfVar26 = pfVar35 + 3;
                  if (pfVar26 == pfVar34) {
                    uVar32 = 1;
                  }
                  else {
                    fVar38 = pfVar35[3];
                    fVar39 = *pfVar35;
                    if (fVar39 <= fVar38) {
                      pfVar26 = pfVar35 + 6;
                      do {
                        pfVar22 = pfVar26;
                        if (pfVar34 <= pfVar22) break;
                        bVar10 = fVar38 <= *pfVar22;
                        pfVar26 = pfVar22 + 3;
                        fVar38 = *pfVar22;
                      } while (bVar10);
                    }
                    else {
                      pfVar23 = pfVar26;
                      uVar32 = 1;
                      do {
                        uVar28 = uVar32;
                        pfVar29 = pfVar23;
                        pfVar22 = pfVar29 + 3;
                        if (pfVar34 <= pfVar22) break;
                        fVar41 = pfVar29[3];
                        bVar10 = fVar41 < fVar38;
                        pfVar23 = pfVar29 + 3;
                        uVar32 = uVar28 + 1;
                        fVar38 = fVar41;
                      } while (bVar10);
                      *pfVar35 = *pfVar29;
                      *pfVar29 = fVar39;
                      uVar40 = *(undefined8 *)(pfVar35 + 1);
                      *(undefined8 *)(pfVar35 + 1) = *(undefined8 *)(pfVar29 + 1);
                      *(undefined8 *)(pfVar29 + 1) = uVar40;
                      if (2 < uVar28) {
                        pfVar29 = pfVar29 + -3;
                        do {
                          fVar38 = *pfVar26;
                          *pfVar26 = *pfVar29;
                          *pfVar29 = fVar38;
                          uVar40 = *(undefined8 *)(pfVar26 + 1);
                          pfVar26[1] = -NAN;
                          pfVar26[2] = -NAN;
                          pfVar26[1] = pfVar29[1];
                          pfVar26[2] = pfVar29[2];
                          *(undefined8 *)(pfVar29 + 1) = uVar40;
                          pfVar26 = pfVar26 + 3;
                          pfVar29 = pfVar29 + -3;
                        } while (pfVar26 < pfVar29);
                      }
                    }
                    uVar32 = ((long)pfVar22 - (long)pfVar35 >> 2) * -0x5555555555555555;
                  }
                  uVar28 = uVar32;
                  if ((long)uVar32 < (long)uVar16) {
                    uVar28 = uVar16;
                    if ((long)uVar24 <= (long)uVar16) {
                      uVar28 = uVar24;
                    }
                    pfVar26 = pfVar35 + uVar32 * 3 + 3;
                    if (uVar32 != 0) {
                      pfVar26 = pfVar35 + uVar32 * 3;
                    }
                    for (; pfVar26 < pfVar35 + uVar28 * 3; pfVar26 = pfVar26 + 3) {
                      fVar38 = *pfVar26;
                      uVar40 = *(undefined8 *)(pfVar26 + 1);
                      pfVar26[1] = -NAN;
                      pfVar26[2] = -NAN;
                      pfVar23 = pfVar26;
                      pfVar22 = pfVar35;
                      if ((long)pfVar26 - (long)pfVar35 != 0) {
                        uVar32 = ((long)pfVar26 - (long)pfVar35 >> 2) * -0x5555555555555555;
                        do {
                          uVar37 = uVar32 >> 1;
                          uVar36 = uVar32 + ~uVar37;
                          uVar32 = uVar37;
                          if (pfVar22[uVar37 * 3] <= fVar38) {
                            pfVar22 = pfVar22 + uVar37 * 3 + 3;
                            uVar32 = uVar36;
                          }
                        } while (uVar32 != 0);
                      }
                      while (pfVar22 < pfVar23) {
                        uVar42 = *(undefined8 *)(pfVar23 + -2);
                        pfVar23[-2] = -NAN;
                        pfVar23[-1] = -NAN;
                        *pfVar23 = pfVar23[-3];
                        *(undefined8 *)(pfVar23 + 1) = uVar42;
                        pfVar23 = pfVar23 + -3;
                      }
                      *pfVar22 = fVar38;
                      *(undefined8 *)(pfVar22 + 1) = uVar40;
                    }
                  }
                  puVar3 = (ulong *)local_90[1];
                  local_b0 = pfVar35;
                  uStack_a8 = uVar28;
                  if (puVar3 < local_90[2]) {
                    puVar3[1] = uVar28;
                    *puVar3 = (ulong)pfVar35;
                    local_90[1] = puVar3 + 2;
                  }
                  else {
                    /* try { // try from 00724654 to 0072465f has its CatchHandler @ 00724b44 */
                    FUN_00732258(local_90,&local_b0);
                  }
                  pvVar4 = *ppvVar8;
                  lVar20 = (long)ppvVar8[1] - (long)pvVar4;
                  while (uVar32 = lVar20 >> 4, 1 < uVar32) {
                    uVar37 = auVar43._8_8_;
                    uVar36 = auVar43._0_8_;
                    lVar17 = uVar32 - 2;
                    if (lVar20 < 0x21) {
                      lVar31 = *(long *)((long)pvVar4 + lVar17 * 0x10 + 8);
                      lVar30 = *(long *)((long)pvVar4 + uVar32 * 0x10 + -8);
LAB_0072470c:
                      if (lVar30 < lVar31) break;
                      uVar37 = uVar37 & 0xffffffffffff0000;
                      FUN_00741dbc(&local_a0,lVar17,uVar37);
                    }
                    else {
                      lVar31 = *(long *)((long)pvVar4 + lVar17 * 0x10 + 8);
                      lVar30 = *(long *)((long)pvVar4 + uVar32 * 0x10 + -8);
                      lVar33 = *(long *)((long)pvVar4 + (uVar32 - 3) * 0x10 + 8);
                      if ((lVar30 + lVar31 < lVar33) &&
                         ((lVar20 < 0x31 ||
                          (lVar31 + lVar33 < *(long *)((long)pvVar4 + uVar32 * 0x10 + -0x38)))))
                      goto LAB_0072470c;
                      lVar20 = uVar32 - 3;
                      if (lVar30 <= lVar33) {
                        lVar20 = lVar17;
                      }
                      uVar36 = uVar36 & 0xffffffffffff0000;
                    /* try { // try from 00724684 to 00724723 has its CatchHandler @ 00724b5c */
                      FUN_00741dbc(&local_a0,lVar20,uVar36);
                    }
                    auVar43._8_8_ = uVar37;
                    auVar43._0_8_ = uVar36;
                    pvVar4 = *local_90;
                    ppvVar8 = local_90;
                    lVar20 = (long)local_90[1] - (long)pvVar4;
                  }
                  uVar24 = uVar24 - uVar28;
                  pfVar35 = pfVar35 + uVar28 * 3;
                } while (uVar24 != 0);
                pvVar4 = *ppvVar8;
                lVar20 = (long)ppvVar8[1] - (long)pvVar4;
                while (uVar16 = lVar20 >> 4, 1 < uVar16) {
                  lVar17 = uVar16 - 2;
                  if ((0x20 < lVar20) &&
                     (lVar17 = uVar16 - 3,
                     *(long *)((long)pvVar4 + uVar16 * 0x10 + -8) <=
                     *(long *)((long)pvVar4 + (uVar16 - 3) * 0x10 + 8))) {
                    lVar17 = uVar16 - 2;
                  }
                  pfVar34 = (float *)((ulong)pfVar34 & 0xffffffffffff0000);
                    /* try { // try from 00724768 to 00724773 has its CatchHandler @ 00724b40 */
                  FUN_00741dbc(&local_a0,lVar17,pfVar34);
                  pvVar4 = *local_90;
                  lVar20 = (long)local_90[1] - (long)pvVar4;
                }
                goto LAB_00724874;
              }
              pfVar26 = pfVar35 + 3;
              if (pfVar26 == pfVar34) goto LAB_00724874;
              fVar38 = pfVar35[3];
              fVar39 = *pfVar35;
              if (fVar39 <= fVar38) {
                pfVar26 = pfVar35 + 6;
                goto LAB_00724798;
              }
              pfVar22 = pfVar35 + 6;
              uVar16 = 1;
              goto LAB_00724360;
            }
          }
        }
LAB_007242a4:
        if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
          local_a0 = (undefined *)*param_3;
                    /* try { // try from 007242c0 to 007242df has its CatchHandler @ 00724b58 */
          FUN_0074144c(PTR_PTR_01998560,2,"referenceL1 {} is not in selectedL1s. Skip MapExport",
                       0x34,&local_a0);
        }
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        if (local_100 != (int *)0x0) {
          piStack_f8 = local_100;
          free(local_100);
        }
        goto LAB_00723dd8;
      }
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019b5548 & 1) == 0) && (iVar12 = FUN_0192134c(&DAT_019b5548), iVar12 != 0)) {
          DAT_019b5688 = _UNK_0040ef08;
          DAT_019b5680 = _DAT_0040ef00;
          DAT_019b5690 = 0;
          FUN_01921464(&DAT_019b5548);
        }
        lVar17 = FUN_018f5418();
        lVar20 = DAT_019b5680;
        if ((lVar17 < DAT_019b5680) ||
           (lVar17 = FUN_0192a4f0(DAT_019b5680,DAT_019b5688 + lVar17), lVar17 != lVar20)) {
          FUN_0192a790(1,&DAT_019b5690);
        }
        else {
          uVar13 = FUN_0192a640(0,&DAT_019b5690);
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Mismatching referenceL1 and activeRootNode",0x30,
                       "vegamapper.select_l1s_to_export",0x1f,uVar13);
        }
      }
      uVar16 = FUN_018047fc();
      if ((uVar16 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Mismatching referenceL1 and activeRootNode",0x2a);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  goto LAB_00723dd8;
LAB_00724190:
  piVar27 = piVar27 + 2;
  if (piStack_f8 == piVar27) goto LAB_007242a4;
  goto LAB_0072419c;
  while( true ) {
    bVar10 = fVar38 <= *pfVar23;
    pfVar22 = pfVar23 + 3;
    uVar16 = uVar24 + 1;
    fVar38 = *pfVar23;
    if (bVar10) break;
LAB_00724360:
    uVar24 = uVar16;
    pfVar23 = pfVar22;
    if (pfVar34 <= pfVar23) break;
  }
  *pfVar35 = pfVar23[-3];
  pfVar23[-3] = fVar39;
  uVar40 = *(undefined8 *)(pfVar35 + 1);
  *(undefined8 *)(pfVar35 + 1) = *(undefined8 *)(pfVar23 + -2);
  *(undefined8 *)(pfVar23 + -2) = uVar40;
  if (2 < uVar24) {
    pfVar22 = pfVar23 + -6;
    do {
      fVar38 = *pfVar26;
      *pfVar26 = *pfVar22;
      *pfVar22 = fVar38;
      uVar40 = *(undefined8 *)(pfVar26 + 1);
      pfVar26[1] = -NAN;
      pfVar26[2] = -NAN;
      pfVar26[1] = pfVar22[1];
      pfVar26[2] = pfVar22[2];
      *(undefined8 *)(pfVar22 + 1) = uVar40;
      pfVar26 = pfVar26 + 3;
      pfVar22 = pfVar22 + -3;
    } while (pfVar26 < pfVar22);
  }
  goto LAB_007247b8;
  while( true ) {
    bVar10 = *pfVar23 < fVar38;
    pfVar26 = pfVar23 + 3;
    fVar38 = *pfVar23;
    if (bVar10) break;
LAB_00724798:
    pfVar23 = pfVar26;
    if (pfVar34 <= pfVar23) break;
  }
LAB_007247b8:
  pfVar26 = pfVar23 + 3;
  if (pfVar23 != pfVar35) {
    pfVar26 = pfVar23;
  }
  for (; pfVar26 < pfVar34; pfVar26 = pfVar26 + 3) {
    fVar38 = *pfVar26;
    uVar40 = *(undefined8 *)(pfVar26 + 1);
    pfVar26[1] = -NAN;
    pfVar26[2] = -NAN;
    pfVar23 = pfVar26;
    pfVar22 = pfVar35;
    if ((long)pfVar26 - (long)pfVar35 != 0) {
      uVar16 = ((long)pfVar26 - (long)pfVar35 >> 2) * -0x5555555555555555;
      do {
        uVar32 = uVar16 >> 1;
        uVar24 = uVar16 + ~uVar32;
        uVar16 = uVar32;
        if (pfVar22[uVar32 * 3] <= fVar38) {
          pfVar22 = pfVar22 + uVar32 * 3 + 3;
          uVar16 = uVar24;
        }
      } while (uVar16 != 0);
    }
    while (pfVar22 < pfVar23) {
      uVar42 = *(undefined8 *)(pfVar23 + -2);
      pfVar23[-2] = -NAN;
      pfVar23[-1] = -NAN;
      *pfVar23 = pfVar23[-3];
      *(undefined8 *)(pfVar23 + 1) = uVar42;
      pfVar23 = pfVar23 + -3;
    }
    *pfVar22 = fVar38;
    *(undefined8 *)(pfVar22 + 1) = uVar40;
  }
LAB_00724874:
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (undefined8 *******)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
LAB_00724894:
  pfVar34 = local_118;
  if (local_118 != local_110) {
    do {
      piVar27 = piStack_f8;
      piVar9 = local_100;
      uVar16 = (long)piStack_f8 - (long)local_100 >> 3;
      if ((ulong)(long)*(int *)(param_2 + 0x4c) <= uVar16) break;
      if (piStack_f8 == local_f0) {
        uVar24 = uVar16 + 1;
        if (uVar24 >> 0x3d != 0) {
                    /* try { // try from 00724aac to 00724abf has its CatchHandler @ 00724b4c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_100);
        }
        uVar32 = (long)piStack_f8 - (long)local_100 >> 2;
        if (uVar24 <= uVar32) {
          uVar24 = uVar32;
        }
        if (0xffffffffffffffe < uVar16) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 == 0) {
          lVar20 = 0;
        }
        else {
          if (uVar24 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00724920 to 00724923 has its CatchHandler @ 00724b48 */
          lVar20 = FUN_0068b3fc(uVar24 << 3);
        }
        piVar25 = (int *)(lVar20 + uVar16 * 8);
        piStack_f8 = piVar25 + 2;
        *(undefined8 *)piVar25 = *(undefined8 *)(pfVar34 + 1);
        piVar7 = piVar27;
        while (piVar27 != piVar9) {
          piVar27 = piVar27 + -2;
          piVar25 = piVar25 + -2;
          *(undefined8 *)piVar25 = *(undefined8 *)piVar27;
          piVar27[0] = -1;
          piVar27[1] = -1;
          piVar7 = local_100;
        }
        local_f0 = (int *)(lVar20 + uVar24 * 8);
        local_100 = piVar25;
        if (piVar7 != (int *)0x0) {
          free(piVar7);
        }
      }
      else {
        *(undefined8 *)piStack_f8 = *(undefined8 *)(pfVar34 + 1);
        piStack_f8 = piStack_f8 + 2;
      }
      pfVar34 = pfVar34 + 3;
    } while (pfVar34 != local_110);
  }
  if (local_118 != (float *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
LAB_00724998:
  piVar9 = piStack_f8;
  piVar27 = local_100;
                    /* try { // try from 0072499c to 007249c3 has its CatchHandler @ 00724bb8 */
  uVar16 = FUN_016ec6a0();
  if ((uVar16 & 1) == 0) {
    FUN_00745448(piVar27,piVar9,&local_a0);
  }
  else {
    FUN_007437c0(piVar27,piVar9);
  }
  param_1[1] = piStack_f8;
  *param_1 = local_100;
  param_1[2] = local_f0;
LAB_00723dd8:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_00724ae8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00724bdc  FUN_00724bdc  size=624

void FUN_00724bdc(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    lVar7 = *(long *)(param_1 + 0x2980);
    lVar9 = lVar7 + 0xc;
    FUN_01910b30(lVar9);
    uVar8 = *(undefined8 *)(lVar7 + 0x50);
    FUN_01910b6c(lVar9);
    lVar7 = *(long *)(param_1 + 0x2998);
    lVar9 = lVar7 + 0xc;
    FUN_01910b30(lVar9);
    uVar10 = *(undefined8 *)(lVar7 + 0x50);
    FUN_01910b6c(lVar9);
    lVar7 = *(long *)(param_1 + 0x29e0);
    lVar9 = lVar7 + 0xc;
    FUN_01910b30(lVar9);
    uVar11 = *(undefined8 *)(lVar7 + 0x50);
    FUN_01910b6c(lVar9);
    FUN_0073fa30(PTR_PTR_01998560,3,
                 "Before emptyAllQueuedTasks: Queue Lengths ---\n\t[Write] {} [TrackerToSlam] {} [Read] {}\n"
                 ,0x57,uVar8,uVar10,uVar11);
  }
  lVar9 = *(long *)(param_1 + 0x2980);
  FUN_01910b30(lVar9 + 0xc);
  *(long *)(lVar9 + 0x58) = *(long *)(lVar9 + 0x58) + *(long *)(lVar9 + 0x50);
  if (*(long *)(lVar9 + 0x50) != 0) {
    lVar7 = *(long *)(lVar9 + 0x48);
    do {
      plVar5 = (long *)(*(long *)(lVar9 + 0x38) + lVar7 * 0x30);
      plVar4 = (long *)plVar5[4];
      if (plVar5 == plVar4) {
        pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00724cb4:
        (*pcVar6)();
      }
      else if (plVar4 != (long *)0x0) {
        pcVar6 = *(code **)(*plVar4 + 0x28);
        goto LAB_00724cb4;
      }
      uVar1 = *(long *)(lVar9 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(lVar9 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(lVar9 + 0x40);
      }
      lVar3 = *(long *)(lVar9 + 0x50) + -1;
      lVar7 = uVar1 - uVar2;
      *(long *)(lVar9 + 0x48) = lVar7;
      *(long *)(lVar9 + 0x50) = lVar3;
    } while (lVar3 != 0);
  }
  FUN_01910b6c(lVar9 + 0xc);
  lVar9 = *(long *)(param_1 + 0x29b0);
  FUN_01910b30(lVar9 + 8);
  *(byte *)(lVar9 + 0x50) = *(byte *)(lVar9 + 0x50) & 0xfe;
  FUN_01910b6c(lVar9 + 8);
  lVar9 = *(long *)(param_1 + 0x2998);
  FUN_01910b30(lVar9 + 0xc);
  *(long *)(lVar9 + 0x58) = *(long *)(lVar9 + 0x58) + *(long *)(lVar9 + 0x50);
  if (*(long *)(lVar9 + 0x50) != 0) {
    lVar7 = *(long *)(lVar9 + 0x48);
    do {
      lVar7 = *(long *)(lVar9 + 0x38) + lVar7 * 0x10;
      __ptr = *(void **)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = 0;
      if (__ptr != (void *)0x0) {
        FUN_0072f998(__ptr);
        free(__ptr);
      }
      uVar1 = *(long *)(lVar9 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(lVar9 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(lVar9 + 0x40);
      }
      lVar3 = *(long *)(lVar9 + 0x50) + -1;
      lVar7 = uVar1 - uVar2;
      *(long *)(lVar9 + 0x48) = lVar7;
      *(long *)(lVar9 + 0x50) = lVar3;
    } while (lVar3 != 0);
  }
  FUN_01910b6c(lVar9 + 0xc);
  lVar9 = *(long *)(param_1 + 0x29e0);
  FUN_01910b30(lVar9 + 0xc);
  *(long *)(lVar9 + 0x58) = *(long *)(lVar9 + 0x58) + *(long *)(lVar9 + 0x50);
  if (*(long *)(lVar9 + 0x50) != 0) {
    lVar7 = *(long *)(lVar9 + 0x48);
    do {
      plVar5 = (long *)(*(long *)(lVar9 + 0x38) + lVar7 * 0x30);
      plVar4 = (long *)plVar5[4];
      if (plVar5 == plVar4) {
        pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00724de0:
        (*pcVar6)();
      }
      else if (plVar4 != (long *)0x0) {
        pcVar6 = *(code **)(*plVar4 + 0x28);
        goto LAB_00724de0;
      }
      uVar1 = *(long *)(lVar9 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(lVar9 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(lVar9 + 0x40);
      }
      lVar3 = *(long *)(lVar9 + 0x50) + -1;
      lVar7 = uVar1 - uVar2;
      *(long *)(lVar9 + 0x48) = lVar7;
      *(long *)(lVar9 + 0x50) = lVar3;
    } while (lVar3 != 0);
  }
  FUN_01910b6c(lVar9 + 0xc);
  FUN_007287f4(param_1);
  return;
}


// ==== 00724e4c  FUN_00724e4c  size=160

undefined8 FUN_00724e4c(undefined8 param_1,char *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
                    /* try { // try from 00724e60 to 00724e63 has its CatchHandler @ 00724eec */
  FUN_00736fb4();
  if (*param_2 != '\0') {
    if (param_2[0x20] != '\0') {
      if ((param_2[0x40] & 1U) != 0) {
        free(*(void **)(param_2 + 0x50));
      }
      param_2[0x20] = '\0';
    }
    pvVar2 = *(void **)(param_2 + 8);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = pvVar2;
      pvVar1 = *(void **)(param_2 + 0x10);
      if (*(void **)(param_2 + 0x10) != pvVar2) {
        do {
          pvVar3 = (void *)((long)pvVar1 + -0x30);
          if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar1 + -8));
          }
          pvVar1 = pvVar3;
        } while (pvVar2 != pvVar3);
        pvVar3 = *(void **)(param_2 + 8);
      }
      *(void **)(param_2 + 0x10) = pvVar2;
      free(pvVar3);
    }
    *param_2 = '\0';
  }
  return param_1;
}


// ==== 00724ef0  FUN_00724ef0  size=296

void FUN_00724ef0(undefined1 *param_1,char *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  if (*param_2 != '\0') {
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    param_1[0x20] = 0;
    if (param_2[0x20] != '\0') {
      uVar5 = *(undefined8 *)(param_2 + 0x30);
      uVar4 = *(undefined8 *)(param_2 + 0x28);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar5;
      *(undefined8 *)(param_1 + 0x28) = uVar4;
      uVar5 = *(undefined8 *)(param_2 + 0x48);
      uVar4 = *(undefined8 *)(param_2 + 0x40);
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
      *(undefined8 *)(param_1 + 0x48) = uVar5;
      *(undefined8 *)(param_1 + 0x40) = uVar4;
      param_2[0x48] = '\0';
      param_2[0x49] = '\0';
      param_2[0x4a] = '\0';
      param_2[0x4b] = '\0';
      param_2[0x4c] = '\0';
      param_2[0x4d] = '\0';
      param_2[0x4e] = '\0';
      param_2[0x4f] = '\0';
      param_2[0x50] = '\0';
      param_2[0x51] = '\0';
      param_2[0x52] = '\0';
      param_2[0x53] = '\0';
      param_2[0x54] = '\0';
      param_2[0x55] = '\0';
      param_2[0x56] = '\0';
      param_2[0x57] = '\0';
      param_2[0x40] = '\0';
      param_2[0x41] = '\0';
      param_2[0x42] = '\0';
      param_2[0x43] = '\0';
      param_2[0x44] = '\0';
      param_2[0x45] = '\0';
      param_2[0x46] = '\0';
      param_2[0x47] = '\0';
      param_1[0x20] = 1;
      if (param_2[0x20] != '\0') {
        if ((param_2[0x40] & 1U) != 0) {
          free(*(void **)(param_2 + 0x50));
        }
        param_2[0x20] = '\0';
      }
    }
    *param_1 = 1;
    if (*param_2 != '\0') {
      if (param_2[0x20] != '\0') {
        if ((param_2[0x40] & 1U) != 0) {
          free(*(void **)(param_2 + 0x50));
        }
        param_2[0x20] = '\0';
      }
      pvVar2 = *(void **)(param_2 + 8);
      if (pvVar2 != (void *)0x0) {
        pvVar3 = pvVar2;
        pvVar1 = *(void **)(param_2 + 0x10);
        if (*(void **)(param_2 + 0x10) != pvVar2) {
          do {
            pvVar3 = (void *)((long)pvVar1 + -0x30);
            if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar1 + -8));
            }
            pvVar1 = pvVar3;
          } while (pvVar2 != pvVar3);
          pvVar3 = *(void **)(param_2 + 8);
        }
        *(void **)(param_2 + 0x10) = pvVar2;
        free(pvVar3);
      }
      *param_2 = '\0';
    }
  }
  return;
}


// ==== 00725018  FUN_00725018  size=344

void FUN_00725018(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  long local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_5 & 1) == 0) {
    local_60 = (long *)FUN_0068b3fc(0x28);
    local_60[2] = param_3;
    local_60[3] = param_4;
    local_60[4] = param_1;
    *local_60 = (long)&PTR_FUN_01930ed0;
    local_60[1] = param_2;
                    /* try { // try from 0072510c to 0072511b has its CatchHandler @ 00725170 */
    FUN_0071a7c0(param_1,&local_80);
    if (&local_80 == local_60) {
      pcVar3 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (long *)0x0) goto LAB_00725144;
      pcVar3 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar3)();
  }
  else {
    uVar2 = FUN_009004cc(param_1 + 0x2708,param_2,param_3,param_4,param_1 + 0xd0,param_1 + 0xb80);
    if (*(char *)(param_1 + 0x38) != '\0') {
      local_80 = param_2;
      lStack_78 = param_3;
      (**(code **)(**(long **)(param_1 + 0x2c50) + 0x58))(*(long **)(param_1 + 0x2c50),&local_80);
    }
    if ((uVar2 & 1) == 0 && (PTR_PTR_01998560[0x10] & 0xe) != 0) {
      FUN_00731834(PTR_PTR_01998560,2,"Failed to load map {}",0x15,param_2,param_3);
    }
    FUN_0098a584(param_1 + 0xb80,param_1 + 0xd0,1);
  }
LAB_00725144:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007251a8  FUN_007251a8  size=444

void FUN_007251a8(long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  short *psVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  short *psVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  undefined1 auStack_e0 [128];
  undefined *local_60;
  undefined *local_58;
  void *local_50;
  long lStack_48;
  undefined **local_40;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (*(long *)(param_1 + 0x26e8) == 0) goto LAB_0072533c;
  pvVar5 = *(void **)(param_1 + 0x26f0);
  uVar7 = *(long *)(param_1 + 0x26f8) - (long)pvVar5;
  if (0 < (long)uVar7) {
    uVar7 = uVar7 >> 3;
    pvVar5 = memset(pvVar5,0xff,(uVar7 - (uVar7 != 0)) * 8 + 8);
  }
  psVar3 = *(short **)(param_2 + 0x60);
  for (psVar8 = *(short **)(param_2 + 0x58); psVar8 != psVar3; psVar8 = psVar8 + 4) {
    *(undefined8 *)(*(long *)(param_1 + 0x26f0) + (long)*psVar8 * 8) = *(undefined8 *)psVar8;
  }
  lVar2 = *(long *)(param_2 + 0x40);
  lVar9 = *(long *)(param_2 + 0x48) - lVar2;
  if ((lVar9 == -0x40) || ((pvVar5 = *(void **)(param_1 + 0x26e8), lVar2 == 0 && (lVar9 != 0)))) {
LAB_0072535c:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(pvVar5);
  }
  lVar6 = *(long *)(param_1 + 0x26f0);
  lVar11 = *(long *)(param_1 + 0x26f8) - lVar6;
  if ((lVar11 == -8) || ((lVar6 == 0 && (lVar11 != 0)))) goto LAB_0072535c;
  lStack_48 = param_1 + 0x16d0;
  local_60 = PTR_DAT_019987a0 + 0x10;
  local_50 = (void *)0x0;
                    /* try { // try from 00725294 to 007252a7 has its CatchHandler @ 0072537c */
  local_58 = PTR_FUN_019987a8;
  local_40 = &local_60;
  FUN_00ce865c(auStack_e0,pvVar5,0,0,lVar9 >> 6,lVar2,lVar11 >> 3,lVar6,&local_60);
  if (&local_60 == local_40) {
    pcVar10 = *(code **)(*local_40 + 0x20);
LAB_007252cc:
    (*pcVar10)();
  }
  else if (local_40 != (undefined **)0x0) {
    pcVar10 = *(code **)(*local_40 + 0x28);
    goto LAB_007252cc;
  }
  if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
    FUN_00ce81f0(&local_60,auStack_e0);
    puVar1 = (undefined *)((ulong)local_60 >> 1 & 0x7f);
    pvVar5 = (void *)((ulong)&local_60 | 1);
    if (((ulong)local_60 & 1) != 0) {
      puVar1 = local_58;
      pvVar5 = local_50;
    }
                    /* try { // try from 00725310 to 0072532b has its CatchHandler @ 00725364 */
    FUN_0069cf20(PTR_PTR_01998560,2,"{}",2,pvVar5,puVar1);
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
LAB_0072533c:
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007253bc  FUN_007253bc  size=2012

undefined4 FUN_007253bc(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  ulong *puVar4;
  long lVar5;
  void *pvVar6;
  undefined *puVar7;
  long *plVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 local_1b0;
  long *local_1a0;
  long *local_198;
  long *local_190;
  long *local_188;
  undefined1 local_180 [16];
  void *local_170;
  undefined8 local_168;
  int local_160;
  int iStack_15c;
  undefined1 local_158 [16];
  void *local_148;
  void *local_140;
  undefined1 local_130 [16];
  long *local_120;
  long *local_118;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  long *local_f0;
  long *local_e8;
  void *local_e0;
  undefined1 auStack_b0 [72];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar15 = param_1 + 0xb80;
  FUN_00b949c0(&local_120,lVar15);
                    /* try { // try from 007253fc to 00725403 has its CatchHandler @ 00725c90 */
  local_130 = FUN_00b94a00(lVar15);
  lVar1 = param_1 + 0xd0;
  lVar14 = param_1 + 0x1f28;
                    /* try { // try from 00725414 to 00725427 has its CatchHandler @ 00725c88 */
  FUN_00982260(&local_148,lVar1,param_2,lVar14);
                    /* try { // try from 0072542c to 00725433 has its CatchHandler @ 00725c84 */
  local_158 = FUN_00982484(&local_148,*(undefined1 *)(param_1 + 0x3d));
  if (*(long *)(param_1 + 0x2c50) != 0) {
                    /* try { // try from 00725440 to 0072545b has its CatchHandler @ 00725c40 */
    FUN_00989a60(&local_f0,lVar1,lVar14,param_2,local_158);
    local_110 = 0;
    uStack_108 = 0;
    lVar16 = *(long *)(param_2 + 400);
    if (*(long *)(param_2 + 0x198) == lVar16) {
      local_1b0 = 0xffffffffffffffff;
    }
    else {
      uVar17 = 0;
      plVar2 = (long *)(param_1 + 0x2b0);
      local_1b0 = 0xffffffffffffffff;
      do {
        local_180._0_8_ = *(ulong *)(lVar16 + uVar17 * 8);
                    /* try { // try from 007254b8 to 007254c3 has its CatchHandler @ 00725ca0 */
        iVar10 = FUN_00b8c5e0(lVar14,local_180);
        if (iVar10 == 3) {
                    /* try { // try from 007254cc to 007254ef has its CatchHandler @ 00725ca4 */
          FUN_00b8c98c(&local_160,lVar14,local_180);
          uVar13 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_160);
          uVar11 = (uint)uVar13;
          if ((((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_1 + 0x2ec))) &&
              ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f)
               & 1) != 0)) &&
             (*(int *)(*(long *)(param_1 + 0x2f0) + (long)local_160 * 4) == iStack_15c)) {
                    /* try { // try from 00725534 to 0072553f has its CatchHandler @ 00725c3c */
            iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_160);
            local_1b0 = CONCAT44(iStack_15c,local_160);
            puVar4 = (ulong *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0x150);
            uStack_108 = puVar4[1];
            local_110 = *puVar4;
          }
        }
        lVar16 = *(long *)(param_2 + 400);
        uVar17 = uVar17 + 1;
      } while (uVar17 < (ulong)(*(long *)(param_2 + 0x198) - lVar16 >> 3));
    }
                    /* try { // try from 00725558 to 007255af has its CatchHandler @ 00725c98 */
    uVar17 = (**(code **)(**(long **)(param_1 + 0x2c50) + 0x88))
                       (*(long **)(param_1 + 0x2c50),local_158);
    if ((uVar17 & 1) != 0) {
      lVar14 = FUN_00cb5624(lVar1);
      if (*(char *)(lVar14 + 0x60) != '\0') {
        local_168 = local_1b0;
        FUN_00952b80(lVar1,param_2 + 0x58,&local_168);
      }
      (**(code **)(**(long **)(param_1 + 0x2c50) + 0x78))
                (*(long **)(param_1 + 0x2c50),param_2,local_158,&local_110,&local_f0,auStack_b0);
    }
  }
                    /* try { // try from 007255b4 to 007255c3 has its CatchHandler @ 00725c9c */
  uVar12 = FUN_00b9706c(param_1 + 0xc58,param_2,local_130,local_158);
  switch(uVar12) {
  case 0:
                    /* try { // try from 007255ec to 007255f3 has its CatchHandler @ 00725c30 */
    local_e8 = (long *)FUN_0068b3fc(0x58);
    local_e8[2] = 0;
    puVar7 = PTR_DAT_019987b0;
    local_e8[10] = 0;
    local_e8[9] = 0;
    *local_e8 = (long)(puVar7 + 0x10);
    local_e8[1] = 0;
    local_f0 = local_e8 + 3;
    local_e8[4] = 0;
    *local_f0 = 0;
    local_e8[6] = 0;
    local_e8[5] = 0;
    local_e8[8] = 0;
    local_e8[7] = 0;
    *(undefined4 *)(local_e8 + 10) = 0x3f800000;
                    /* try { // try from 00725630 to 0072563b has its CatchHandler @ 00725c24 */
    local_180 = FUN_00b95c44(lVar15,&local_f0,*(undefined1 *)(param_1 + 0x60));
    plVar2 = local_e8;
    if (local_e8 != (long *)0x0) {
      lVar14 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1);
      if (lVar14 == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
    }
                    /* try { // try from 00725670 to 0072567b has its CatchHandler @ 00725c20 */
    FUN_00b949c0(&local_f0,lVar15);
    plVar8 = local_e8;
    local_120 = local_f0;
    plVar2 = local_118;
    local_f0 = (long *)0x0;
    local_e8 = (long *)0x0;
    local_118 = plVar8;
    if (plVar2 != (long *)0x0) {
      lVar15 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
      if (lVar15 == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
    }
    plVar2 = local_e8;
    if (local_e8 == (long *)0x0) {
LAB_007256d0:
      if (local_180._0_8_ != 0 || local_180._8_8_ != 0) {
LAB_007256dc:
        if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 007256f4 to 007256ff has its CatchHandler @ 00725bac */
          FUN_0071614c(&local_f0,local_180);
                    /* try { // try from 00725700 to 00725717 has its CatchHandler @ 00725ba8 */
          FUN_01911fec(&local_110,&local_f0,0,8,&local_f0);
          if (((ulong)local_f0 & 1) != 0) {
            free(local_e0);
          }
          uVar17 = local_110 >> 1 & 0x7f;
          pvVar3 = (void *)((ulong)&local_110 | 1);
          if ((local_110 & 1) != 0) {
            uVar17 = uStack_108;
            pvVar3 = local_100;
          }
                    /* try { // try from 00725748 to 00725763 has its CatchHandler @ 00725b98 */
          FUN_0069cf20(PTR_PTR_01998560,3,"== Evicting Map Context {} ==",0x1d,pvVar3,uVar17);
          if ((local_110 & 1) != 0) {
            free(local_100);
          }
        }
                    /* try { // try from 0072577c to 00725783 has its CatchHandler @ 00725c1c */
        FUN_00984d28(lVar1,local_180._0_8_,local_180._8_8_);
      }
    }
    else {
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1);
      if (lVar15 != 0) goto LAB_007256d0;
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      if (local_180._0_8_ != 0 || local_180._8_8_ != 0) goto LAB_007256dc;
    }
    puVar7 = PTR_PTR_01998560;
    uVar11 = *(uint *)(PTR_PTR_01998560 + 0x10);
    if (2 < (uVar11 & 0xf)) {
                    /* try { // try from 007257a0 to 007257b3 has its CatchHandler @ 00725be0 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "== Initializing a new Map Context ==",0x24);
      uVar11 = *(uint *)(puVar7 + 0x10);
    }
    if (((uVar11 & 0xe) != 0) && (*(char *)(param_1 + 0x60) != '\0')) {
                    /* try { // try from 007257cc to 007257df has its CatchHandler @ 00725bb0 */
      thunk_FUN_01849690(2,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                         "Force the new map context to be persistent!",0x2b);
    }
    break;
  case 1:
                    /* try { // try from 007257e4 to 007257ef has its CatchHandler @ 00725c34 */
    FUN_00b95754(lVar15,local_158);
                    /* try { // try from 007257f0 to 007257fb has its CatchHandler @ 00725c2c */
    FUN_00b949c0(&local_f0,lVar15);
    plVar8 = local_e8;
    local_120 = local_f0;
    plVar2 = local_118;
    local_f0 = (long *)0x0;
    local_e8 = (long *)0x0;
    local_118 = plVar8;
    if (plVar2 != (long *)0x0) {
      lVar15 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
      if (lVar15 == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
    }
    plVar2 = local_e8;
    if (local_e8 != (long *)0x0) {
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1);
      if (lVar15 == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
    }
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00725880 to 0072588b has its CatchHandler @ 00725c14 */
      FUN_0071614c(&local_f0,local_130);
                    /* try { // try from 0072588c to 007258a3 has its CatchHandler @ 00725bfc */
      FUN_01911fec(&local_110,&local_f0,0,8,&local_f0);
      if (((ulong)local_f0 & 1) != 0) {
        free(local_e0);
      }
                    /* try { // try from 007258b8 to 007258bf has its CatchHandler @ 00725be4 */
      FUN_0071614c(&local_f0,local_120);
                    /* try { // try from 007258c0 to 007258d7 has its CatchHandler @ 00725bc8 */
      FUN_01911fec(local_180,&local_f0,0,8,&local_f0);
      if (((ulong)local_f0 & 1) != 0) {
        free(local_e0);
      }
      bVar9 = (local_110 & 1) != 0;
      pvVar3 = (void *)((ulong)&local_110 | 1);
      if (bVar9) {
        pvVar3 = local_100;
      }
      uVar17 = local_110 >> 1 & 0x7f;
      if (bVar9) {
        uVar17 = uStack_108;
      }
      uVar13 = (ulong)local_180._0_8_ >> 1 & 0x7f;
      pvVar6 = (void *)((ulong)local_180 | 1);
      if ((local_180._0_8_ & 1) != 0) {
        uVar13 = local_180._8_8_;
        pvVar6 = local_170;
      }
                    /* try { // try from 00725928 to 00725943 has its CatchHandler @ 00725bb4 */
      FUN_006df068(PTR_PTR_01998560,3,"== Switching Map Context from {} to {} ==",0x29,pvVar3,uVar17
                   ,pvVar6,uVar13);
      if ((local_180._0_8_ & 1) != 0) {
        free(local_170);
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
    }
    break;
  case 2:
    goto switchD_007255e8_caseD_2;
  case 3:
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00725984 to 00725997 has its CatchHandler @ 00725c18 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "== Same Map Context, New Tracker Session ==",0x2b);
    }
    break;
  default:
                    /* try { // try from 00725b74 to 00725b93 has its CatchHandler @ 00725c38 */
    FUN_0074032c(0,"Fatal error","Invalid Switch Condition: {}",0x1c,uVar12);
    goto LAB_00725b94;
  }
  local_190 = local_120;
  local_188 = local_118;
  if (local_118 != (long *)0x0) {
    FUN_0192a820(1,local_118 + 1);
  }
                    /* try { // try from 007259b8 to 007259c3 has its CatchHandler @ 00725c4c */
  FUN_0091f0c0(param_1 + 0x16d0,&local_190);
  plVar2 = local_188;
  if (local_188 != (long *)0x0) {
    lVar15 = FUN_0192a880(0xffffffffffffffff,local_188 + 1);
    if (lVar15 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  local_1a0 = local_120;
  local_198 = local_118;
  if (local_118 != (long *)0x0) {
    FUN_0192a820(1,local_118 + 1);
  }
                    /* try { // try from 00725a14 to 00725a1f has its CatchHandler @ 00725c44 */
  FUN_0093ea00(param_1 + 0x2580,&local_1a0);
  plVar2 = local_198;
  if (local_198 != (long *)0x0) {
    lVar15 = FUN_0192a880(0xffffffffffffffff,local_198 + 1);
    if (lVar15 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  **(undefined8 **)(param_1 + 0x2f00) = 0xffffffff00000000;
  lVar15 = *(long *)(param_2 + 0x198) - *(long *)(param_2 + 400);
  if ((lVar15 != -8) && ((*(long *)(param_2 + 400) != 0 || (lVar15 == 0)))) {
    if ((*(long *)(param_2 + 0x1b0) - *(long *)(param_2 + 0x1a8) != -1) &&
       ((*(long *)(param_2 + 0x1a8) != 0 || (*(long *)(param_2 + 0x1b0) == 0)))) {
                    /* try { // try from 00725a90 to 00725a97 has its CatchHandler @ 00725c9c */
      FUN_00b8d154(lVar15 >> 3);
      if (*(long *)(param_1 + 0x26e8) != 0) {
        uVar17 = *(long *)(param_1 + 0x26f8) - (long)*(void **)(param_1 + 0x26f0);
        if (0 < (long)uVar17) {
          uVar17 = uVar17 >> 3;
          memset(*(void **)(param_1 + 0x26f0),0xff,(uVar17 - (uVar17 != 0)) * 8 + 8);
        }
      }
switchD_007255e8_caseD_2:
      if (local_148 != (void *)0x0) {
        local_140 = local_148;
        free(local_148);
      }
      plVar2 = local_118;
      if (local_118 != (long *)0x0) {
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_118 + 1);
        if (lVar15 == 0) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
      }
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return uVar12;
      }
LAB_00725b94:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00725cf0  FUN_00725cf0  size=420

void FUN_00725cf0(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_38;
  
  if (*(char *)(param_2 + 0x39) == '\0') {
    plVar2 = (long *)0x0;
  }
  else {
    plVar2 = (long *)FUN_0068b3fc(0x18);
    plVar2[1] = 0;
    plVar2[2] = 0;
    *plVar2 = 0;
    if (*(char *)(param_2 + 0x11) == '\0') {
      lVar6 = *(long *)(param_3 + 0x620) - *(long *)(param_3 + 0x618);
      if (lVar6 == 0) goto LAB_00725da0;
      lVar6 = lVar6 >> 4;
      if ((ulong)(lVar6 * -0x5555555555555555) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(lVar6 * -0x5555555555555554);
      lVar6 = lVar3 + lVar6 * -0x5555555555555554;
    }
    else {
      lVar6 = *(long *)(param_3 + 0x78) - *(long *)(param_3 + 0x70);
      if (lVar6 == 0) goto LAB_00725da0;
      if (lVar6 < 0) {
                    /* try { // try from 00725e7c to 00725e93 has its CatchHandler @ 00725e94 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00725d48 to 00725d93 has its CatchHandler @ 00725e94 */
      lVar3 = FUN_0068b3fc(lVar6);
      lVar6 = lVar3 + (lVar6 >> 2) * 4;
    }
    *plVar2 = lVar3;
    plVar2[1] = lVar3;
    plVar2[2] = lVar6;
  }
LAB_00725da0:
  lVar6 = param_2 + 0x16d0;
                    /* try { // try from 00725da8 to 00725dbf has its CatchHandler @ 00725ea0 */
  FUN_008bf694(&local_38,lVar6,param_4,param_3,plVar2);
                    /* try { // try from 00725dc8 to 00725dd7 has its CatchHandler @ 00725e9c */
  uVar1 = FUN_0091e784(lVar6,plVar2);
  plVar4 = *(long **)PTR_DAT_01997910;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00725df0 to 00725e57 has its CatchHandler @ 00725ea4 */
    (**(code **)(*plVar4 + 0x100))(plVar4,uVar1);
  }
  if ((int)local_38 != -1) {
    FUN_00b96b28(param_2 + 0xb80);
    if (*(char *)(param_2 + 0x17) != '\0') {
      FUN_0091f12c(lVar6);
    }
    if (*(char *)(param_2 + 0x18) != '\0') {
      FUN_0091f1d0(lVar6);
    }
  }
  lVar3 = FUN_00cb5624(param_2 + 0xd0);
  if (*(char *)(lVar3 + 0x60) != '\0') {
    uVar5 = FUN_008c1284(lVar6);
    FUN_00952738(param_2 + 0xd0,uVar5,param_3);
  }
  param_1[1] = plVar2;
  *param_1 = local_38;
  return;
}


// ==== 00725ecc  FUN_00725ecc  size=3084

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00725ecc(long param_1,long param_2,long param_3,int *param_4,undefined8 param_5)

{
  int *piVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  void *pvVar11;
  bool bVar12;
  bool bVar13;
  char *pcVar14;
  bool bVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  ulong uVar19;
  long *plVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar28;
  ulong uVar29;
  int *piVar30;
  float fVar31;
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
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  float unaff_s8;
  float unaff_s9;
  float unaff_s10;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  double dVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  long local_1b8;
  byte local_1b0 [16];
  void *local_1a0;
  byte local_198 [16];
  void *local_188;
  void *local_180;
  void *pvStack_178;
  void *local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 local_148 [16];
  long local_138;
  long lStack_130;
  undefined8 local_128;
  void *local_120;
  void *pvStack_118;
  char *local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  void *local_d0;
  undefined7 uStack_c8;
  undefined1 uStack_c1;
  undefined7 local_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  long local_a8;
  void *pvVar27;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar26 = param_1 + 0x2cb0;
  uVar19 = FUN_00954454(lVar26);
  if (((uVar19 & 1) == 0) || (plVar20 = (long *)FUN_00954474(lVar26), *plVar20 == plVar20[1])) {
    bVar13 = false;
    lVar23 = *(long *)(param_1 + 0x2eb0);
  }
  else {
    uVar21 = FUN_00954474(lVar26);
    FUN_00728e14(&local_d0,uVar21);
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00725f7c to 00725f97 has its CatchHandler @ 00726b88 */
      FUN_0069c7cc(PTR_PTR_01998560,3,"Scheduling loadSubmapList with {} L1s",0x25,
                   CONCAT17(uStack_c1,uStack_c8) - (long)local_d0 >> 4);
    }
    pvVar27 = local_d0;
    uStack_108 = *(undefined8 *)(param_2 + 0x28);
    pvStack_118 = (void *)CONCAT17(uStack_c1,uStack_c8);
    local_110 = (char *)CONCAT17(uStack_b9,local_c0);
    local_d0 = (void *)0x0;
    uStack_c8 = 0;
    uStack_c1 = 0;
    local_c0 = 0;
    uStack_b9 = 0;
    local_120 = pvVar27;
                    /* try { // try from 00725fc0 to 00725fc7 has its CatchHandler @ 00726bac */
    local_100 = param_1;
    FUN_007288f8(&local_120,param_1 + 0xd0);
    if (pvVar27 != (void *)0x0) {
      free(pvVar27);
    }
    if (local_d0 != (void *)0x0) {
      uStack_c8 = SUB87(local_d0,0);
      uStack_c1 = (undefined1)((ulong)local_d0 >> 0x38);
      free(local_d0);
    }
    bVar13 = true;
    lVar23 = *(long *)(param_1 + 0x2eb0);
  }
  if (lVar23 != 0) {
    uVar19 = FUN_00954434(lVar26);
    if ((uVar19 & 1) == 0) {
      uVar19 = FUN_0095447c(lVar26);
      if ((uVar19 & 1) == 0) {
        bVar15 = false;
      }
      else {
        FUN_0095449c(&local_120,lVar26);
        bVar15 = local_120 != pvStack_118;
        if (local_120 != (void *)0x0) {
          pvStack_118 = local_120;
          free(local_120);
        }
      }
    }
    else {
      bVar15 = true;
    }
    local_128 = *(undefined8 *)param_4;
    local_138 = param_1;
    lStack_130 = param_1;
                    /* try { // try from 00726060 to 00726063 has its CatchHandler @ 00726c10 */
    local_148 = FUN_00b94a00(param_1 + 0xb80);
    if (local_148._0_8_ == 0 && local_148._8_8_ == 0) goto LAB_00726698;
    piVar30 = *(int **)(param_3 + 0x78);
    piVar1 = *(int **)(param_3 + 0x80);
    if (piVar30 == piVar1) {
LAB_007260ac:
      if (piVar30 == piVar1) goto LAB_0072645c;
      local_150 = *(undefined8 *)(piVar30 + 2);
                    /* try { // try from 007260c8 to 007260cf has its CatchHandler @ 00726b80 */
      uVar19 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0,&local_150);
      uVar16 = (uint)uVar19;
      if ((((int)uVar16 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar16)) ||
         ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar16 >> 6) * 8) >> (uVar19 & 0x3f) & 1)
          == 0)) goto LAB_00726698;
      if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_150 * 4) != local_150._4_4_)
      goto LAB_00726698;
      fVar33 = (float)piVar30[10];
      unaff_s10 = (float)piVar30[8];
      fVar31 = (float)piVar30[9];
      fVar37 = *(float *)(param_3 + 0x40);
      fVar53 = *(float *)(param_3 + 0x44);
      fVar49 = (float)piVar30[4];
      fVar51 = (float)piVar30[5];
      unaff_s9 = *(float *)(param_3 + 0x48);
      fVar50 = *(float *)(param_3 + 0x4c);
      fVar34 = *(float *)(param_3 + 0x50);
      unaff_s8 = (float)piVar30[6];
      fVar52 = (float)piVar30[7];
      local_1e0 = CONCAT44(local_1e0._4_4_,fVar37);
      fVar38 = *(float *)(param_3 + 0x54);
      fVar35 = *(float *)(param_3 + 0x58);
      local_160 = 0xffffffffffffffff;
      uStack_158 = local_150;
                    /* try { // try from 00726148 to 00726157 has its CatchHandler @ 00726b74 */
      FUN_00cba174(param_1 + 0xd0,&uStack_158,&local_160);
      plVar20 = (long *)(param_1 + 0x380);
                    /* try { // try from 00726164 to 0072616f has its CatchHandler @ 00726b70 */
      iVar17 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(plVar20,&local_160);
      plVar24 = (long *)(*(long *)(param_1 + 0x430) + (long)iVar17 * 0xc0);
      if ((*plVar24 != local_148._0_8_) || (plVar24[1] != local_148._8_8_)) {
        if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
                    /* try { // try from 00726520 to 0072653f has its CatchHandler @ 00726b68 */
          iVar17 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0,&local_150);
          FUN_0071614c(&local_120,*(long *)(param_1 + 0x360) + (long)iVar17 * 0x150);
                    /* try { // try from 00726540 to 00726557 has its CatchHandler @ 00726b30 */
          FUN_01911fec(&local_180,&local_120,0,8,&local_120);
          if (((ulong)local_120 & 1) != 0) {
            free(local_110);
          }
                    /* try { // try from 00726570 to 0072658f has its CatchHandler @ 00726b4c */
          iVar17 = (**(code **)(*plVar20 + 0x30))(plVar20,&local_160);
          FUN_0071614c(&local_120,*(long *)(param_1 + 0x430) + (long)iVar17 * 0xc0);
                    /* try { // try from 00726590 to 007265a7 has its CatchHandler @ 00726b18 */
          FUN_01911fec(local_198,&local_120,0,8,&local_120);
          if (((ulong)local_120 & 1) != 0) {
            free(local_110);
          }
                    /* try { // try from 007265b8 to 007265c3 has its CatchHandler @ 00726b04 */
          FUN_0071614c(&local_120,local_148);
                    /* try { // try from 007265c4 to 007265db has its CatchHandler @ 00726aec */
          FUN_01911fec(local_1b0,&local_120,0,8,&local_120);
          if (((ulong)local_120 & 1) != 0) {
            free(local_110);
          }
          pvVar27 = (void *)((ulong)local_180 >> 1 & 0x7f);
          pvVar11 = (void *)((ulong)&local_180 | 1);
          if (((ulong)local_180 & 1) != 0) {
            pvVar27 = pvStack_178;
            pvVar11 = local_170;
          }
                    /* try { // try from 00726650 to 00726673 has its CatchHandler @ 00726ad8 */
          FUN_007404b8(PTR_PTR_01998560,2,
                       "Mismatch rootNode of submapKr and active map context at processLocalization.anchorSubmap: {}  priKr: {} -> root {}  active map root {}"
                       ,0x86,*(undefined8 *)piVar30,pvVar11,pvVar27);
          if ((local_1b0[0] & 1) != 0) {
            free(local_1a0);
          }
          if ((local_198[0] & 1) != 0) {
            free(local_188);
          }
          if (((byte)local_180 & 1) != 0) {
            free(local_170);
          }
        }
        goto LAB_00726698;
      }
      plVar24 = *(long **)(param_1 + 0x2a88);
                    /* try { // try from 007261ac to 007261df has its CatchHandler @ 00726b6c */
      iVar17 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(plVar20,&local_160);
      (**(code **)(*plVar24 + 0x110))
                (&local_120,plVar24,param_1 + 0xd0,*(long *)(param_1 + 0x430) + (long)iVar17 * 0xc0,
                 &uStack_158);
      if ((char)local_120 == '\0') {
        bVar12 = false;
      }
      else {
        fVar36 = ((fVar50 * fVar52 - fVar37 * fVar49) - fVar51 * fVar53) - unaff_s8 * unaff_s9;
        fVar45 = unaff_s9 * unaff_s10 - fVar37 * fVar33;
        fVar47 = fVar37 * fVar31 - fVar53 * unaff_s10;
        fVar45 = fVar45 + fVar45;
        fVar32 = (fVar53 + unaff_s8 * (fVar52 + fVar37 * fVar50 * fVar49)) - unaff_s9 * fVar51;
        fVar39 = (fVar49 + unaff_s9 * (fVar52 + fVar53 * fVar50 * fVar51)) - unaff_s8 * fVar37;
        fVar40 = fVar53 * fVar33 - unaff_s9 * fVar31;
        fVar47 = fVar47 + fVar47;
        fVar40 = fVar40 + fVar40;
        fVar49 = (fVar37 + fVar51 * (fVar52 + unaff_s9 * fVar50 * unaff_s8)) - fVar53 * fVar49;
        fVar57 = -(float)local_100;
        fVar59 = -(float)((ulong)local_100 >> 0x20);
        fVar51 = -(float)uStack_f8;
        fVar52 = fVar32 * fVar32;
        fVar41 = fVar39 * fVar39;
        auVar62._4_4_ = fVar41;
        auVar62._0_4_ = fVar52;
        auVar62._8_4_ = fVar49 * fVar49;
        auVar62._12_4_ = fVar36 * fVar36;
        auVar6._4_4_ = fVar41;
        auVar6._0_4_ = fVar52;
        auVar6._8_4_ = fVar49 * fVar49;
        auVar6._12_4_ = fVar36 * fVar36;
        auVar43 = NEON_ext(auVar62,auVar6,8,1);
        auVar44._0_4_ = fVar57 * fVar57;
        auVar44._4_4_ = fVar59 * fVar59;
        auVar44._8_4_ = fVar51 * fVar51;
        auVar44._12_4_ = uStack_f8._4_4_ * uStack_f8._4_4_;
        fVar52 = SQRT(fVar52 + fVar41 + auVar43._0_4_ + auVar43._4_4_);
        auVar43 = NEON_ext(auVar44,auVar44,8,1);
        fVar32 = fVar32 / fVar52;
        fVar39 = fVar39 / fVar52;
        fVar49 = fVar49 / fVar52;
        fVar36 = fVar36 / fVar52;
        fVar52 = SQRT(auVar44._0_4_ + auVar44._4_4_ + auVar43._0_4_ + auVar43._4_4_);
        uStack_b9 = (undefined1)uStack_108;
        uStack_b8 = (undefined7)((ulong)uStack_108 >> 8);
        uStack_c1 = SUB81(local_110,0);
        local_c0 = (undefined7)((ulong)local_110 >> 8);
        fVar57 = fVar57 / fVar52;
        fVar59 = fVar59 / fVar52;
        fVar51 = fVar51 / fVar52;
        fVar52 = uStack_f8._4_4_ / fVar52;
        auVar7._4_4_ = fVar59;
        auVar7._0_4_ = fVar57;
        auVar7._8_4_ = fVar51;
        auVar7._12_4_ = fVar52;
        auVar8._4_4_ = fVar59;
        auVar8._0_4_ = fVar57;
        auVar8._8_4_ = fVar51;
        auVar8._12_4_ = fVar52;
        auVar62 = NEON_ext(auVar7,auVar8,8,1);
        auVar43._4_4_ = fVar39;
        auVar43._0_4_ = fVar32;
        auVar43._8_4_ = fVar49;
        auVar43._12_4_ = fVar36;
        auVar56._4_4_ = fVar39;
        auVar56._0_4_ = fVar32;
        auVar56._8_4_ = fVar49;
        auVar56._12_4_ = fVar36;
        auVar43 = NEON_ext(auVar43,auVar56,8,1);
        auVar63._4_4_ = fVar39;
        auVar63._0_4_ = fVar32;
        auVar63._8_4_ = fVar49;
        auVar63._12_4_ = fVar36;
        auVar5._4_4_ = fVar39;
        auVar5._0_4_ = fVar32;
        auVar5._8_4_ = fVar49;
        auVar5._12_4_ = fVar36;
        auVar56 = NEON_ext(auVar63,auVar5,4,1);
        auVar9._4_4_ = fVar59;
        auVar9._0_4_ = fVar57;
        auVar9._8_4_ = fVar51;
        auVar9._12_4_ = fVar52;
        auVar10._4_4_ = fVar59;
        auVar10._0_4_ = fVar57;
        auVar10._8_4_ = fVar51;
        auVar10._12_4_ = fVar52;
        auVar63 = NEON_ext(auVar9,auVar10,4,1);
        dVar61 = (double)CONCAT44(fVar59 * fVar36 + fVar39 * fVar52 + auVar56._4_4_ * fVar57,
                                  fVar57 * fVar36 + fVar32 * fVar52 + auVar56._0_4_ * auVar62._0_4_)
                 - (double)CONCAT44(fVar32 * auVar63._4_4_,auVar43._0_4_ * auVar63._0_4_);
        fVar58 = local_f0._4_4_ * fVar51 - (float)local_e8 * fVar59;
        fVar60 = (float)local_e8 * fVar57 - (float)local_f0 * fVar51;
        fVar55 = (float)local_f0 * fVar59 - local_f0._4_4_ * fVar57;
        fVar58 = fVar58 + fVar58;
        fVar60 = fVar60 + fVar60;
        fVar55 = fVar55 + fVar55;
        fVar54 = ((fVar36 * fVar52 - fVar32 * fVar57) - fVar39 * fVar59) - fVar49 * fVar51;
        fVar41 = (fVar36 * fVar51 + fVar49 * fVar52 + fVar32 * fVar59) - fVar39 * fVar57;
        fVar42 = (fVar58 * fVar52 - (float)local_f0) + (fVar55 * fVar59 - fVar60 * fVar51);
        fVar48 = (fVar58 * fVar51 - fVar55 * fVar57) + (fVar60 * fVar52 - local_f0._4_4_);
        fVar51 = (fVar60 * fVar57 - fVar58 * fVar59) + (fVar55 * fVar52 - (float)local_e8);
        fVar58 = SUB84(dVar61,0);
        auVar46._0_4_ = fVar58 * fVar58;
        fVar60 = (float)((ulong)dVar61 >> 0x20);
        auVar46._4_4_ = fVar60 * fVar60;
        auVar46._8_4_ = fVar41 * fVar41;
        auVar46._12_4_ = fVar54 * fVar54;
        auVar43 = NEON_ext(auVar46,auVar46,8,1);
        fVar57 = fVar51 * fVar39 - fVar48 * fVar49;
        fVar59 = fVar42 * fVar49 - fVar51 * fVar32;
        fVar55 = fVar48 * fVar32 - fVar42 * fVar39;
        fVar57 = fVar57 + fVar57;
        fVar59 = fVar59 + fVar59;
        fVar55 = fVar55 + fVar55;
        fVar52 = SQRT(auVar46._0_4_ + auVar46._4_4_ + auVar43._0_4_ + auVar43._4_4_);
        uStack_1d8 = CONCAT44(fVar54 / fVar52,fVar41 / fVar52);
        local_1e0 = CONCAT44(fVar60 / fVar52,fVar58 / fVar52);
        unaff_s8 = fVar34 + fVar50 + fVar40 * unaff_s10 + (fVar53 * fVar47 - unaff_s9 * fVar45) +
                   fVar42 + fVar57 * fVar36 + (fVar55 * fVar39 - fVar59 * fVar49);
        unaff_s9 = fVar38 + fVar50 + fVar45 * fVar31 + (unaff_s9 * fVar40 - fVar37 * fVar47) +
                   fVar48 + fVar59 * fVar36 + (fVar57 * fVar49 - fVar55 * fVar32);
        unaff_s10 = fVar35 + (fVar37 * fVar45 - fVar53 * fVar40) + fVar50 + fVar47 * fVar33 +
                    (fVar59 * fVar32 - fVar57 * fVar39) + fVar51 + fVar55 * fVar36;
        bVar12 = true;
      }
    }
    else {
      do {
        if ((*piVar30 == *(int *)(param_3 + 0x94)) && (piVar30[1] == *(int *)(param_3 + 0x98)))
        goto LAB_007260ac;
        piVar30 = piVar30 + 0xc;
      } while (piVar1 != piVar30);
LAB_0072645c:
      if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
        if ((DAT_019b5530 & 1) == 0) {
          iVar17 = FUN_0192134c(&DAT_019b5530);
          if (iVar17 != 0) {
            DAT_019b5630 = 0;
            DAT_019b5628 = _UNK_00416538;
            DAT_019b5620 = _DAT_00416530;
            FUN_01921464(&DAT_019b5530);
          }
        }
        lVar22 = FUN_018f5418();
        lVar23 = DAT_019b5620;
        if (DAT_019b5620 <= lVar22) {
          lVar22 = FUN_0192a4f0(DAT_019b5620,DAT_019b5628 + lVar22);
          if (lVar22 == lVar23) {
            uVar18 = FUN_0192a640(0,&DAT_019b5630);
                    /* try { // try from 007264cc to 007264e7 has its CatchHandler @ 00726b78 */
            FUN_006bebd8(PTR_PTR_01998560,2,
                         "{}No submap for tracked pose, cannot add anchor data to AdditionalFramesetFeatureData"
                         ,0x55,uVar18);
            goto LAB_00726698;
          }
        }
        FUN_0192a790(1,&DAT_019b5630);
      }
LAB_00726698:
      bVar12 = false;
    }
    plVar20 = (long *)(param_1 + 0x2b0);
                    /* try { // try from 007266a8 to 007266b3 has its CatchHandler @ 00726c0c */
    uVar19 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar20,param_4);
    uVar16 = (uint)uVar19;
    if ((((int)uVar16 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar16)) ||
       (((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar16 >> 6) * 8) >> (uVar19 & 0x3f) & 1)
         == 0 || (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*param_4 * 4) != param_4[1])))) {
      local_180 = (void *)0x0;
      pvStack_178 = (void *)0x0;
LAB_00726748:
      if (pvStack_178 != (void *)0x0) goto LAB_00726750;
    }
    else {
                    /* try { // try from 00726708 to 00726713 has its CatchHandler @ 00726b7c */
      iVar17 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_4);
      puVar3 = (ulong *)(*(long *)(param_1 + 0x360) + (long)iVar17 * 0x150);
      pvStack_178 = (void *)puVar3[1];
      local_180 = (void *)*puVar3;
      if (local_180 == (void *)0x0) goto LAB_00726748;
LAB_00726750:
      uVar19 = *(ulong *)(param_1 + 12000);
      uVar25 = *(ulong *)(param_1 + 0x2ee8);
      if (uVar19 == uVar25) {
        uVar29 = *(long *)(param_1 + 0x2ef0) + 1;
        uVar2 = 0;
        if (uVar19 != 0) {
          uVar2 = uVar29 / uVar19;
        }
        lVar23 = uVar29 - uVar2 * uVar19;
        *(long *)(param_1 + 0x2ef0) = lVar23;
      }
      else {
        lVar23 = *(long *)(param_1 + 0x2ef0);
        uVar19 = uVar19 + 1;
        *(ulong *)(param_1 + 12000) = uVar19;
      }
      uVar29 = (uVar19 + lVar23) - 1;
      uVar19 = 0;
      if (uVar25 != 0) {
        uVar19 = uVar29 / uVar25;
      }
      puVar3 = (ulong *)(*(long *)(param_1 + 0x2ed8) + (uVar29 - uVar19 * uVar25) * 0x10);
      puVar3[1] = (ulong)pvStack_178;
      *puVar3 = (ulong)local_180;
    }
    pcVar14 = local_110;
    pvStack_118 = pvStack_178;
    local_120 = local_180;
    local_110 = (char *)((ulong)local_110 & 0xffffffffffffff00);
    if (bVar12) {
      uStack_f8 = CONCAT71(uStack_b8,uStack_b9);
      local_100 = CONCAT71(local_c0,uStack_c1);
      local_e8 = uStack_1d8;
      local_f0 = local_1e0;
      local_110 = (char *)CONCAT71(SUB87(pcVar14,1),1);
      local_e0 = unaff_s8;
      local_dc = unaff_s9;
      local_d8 = unaff_s10;
    }
                    /* try { // try from 007267e8 to 0072680b has its CatchHandler @ 00726c14 */
    FUN_009570f0(&local_1b8,*(undefined8 *)(param_1 + 0x2eb0),param_2,bVar15,param_5,&lStack_130,
                 FUN_00731be4,&local_138,FUN_00731cf4,&local_120,FUN_00731d28);
                    /* try { // try from 00726810 to 00726813 has its CatchHandler @ 00726bf8 */
    FUN_006b4a24(local_1b8);
    if (local_1b8 != 0) {
      FUN_00fd90b4();
      local_1b8 = 0;
    }
    if (*(char *)(param_1 + 0x57) != '\0') {
                    /* try { // try from 00726834 to 0072688b has its CatchHandler @ 00726c14 */
      uVar19 = (**(code **)(*plVar20 + 0x30))(plVar20,param_4);
      uVar16 = (uint)uVar19;
      if ((((-1 < (int)uVar16) && (uVar16 < *(uint *)(param_1 + 0x2ec))) &&
          ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar16 >> 6) * 8) >> (uVar19 & 0x3f) & 1
           ) != 0)) && (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*param_4 * 4) == param_4[1])) {
        FUN_00728eb8(param_1,param_2 + 0x28,&local_180);
      }
    }
  }
  uVar19 = FUN_00954434(lVar26);
  if ((uVar19 & 1) == 0) {
    uVar19 = FUN_0095447c(lVar26);
    if ((uVar19 & 1) != 0) goto LAB_00726920;
    if (bVar13) goto LAB_007269f8;
LAB_00726a1c:
    uVar21 = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x2c58) + 8) = 0;
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "Scheduling coarse localization.",0x1f);
    }
    uVar21 = *(undefined8 *)(param_1 + 0x2c48);
    uVar18 = *(undefined4 *)(param_1 + 0x90);
    FUN_00954654(&local_120,lVar26);
                    /* try { // try from 007268dc to 007268ef has its CatchHandler @ 00726bd8 */
    FUN_00b08b38(uVar21,param_2,uVar18,&local_120);
    if (local_120 != (void *)0x0) {
      pvStack_118 = local_120;
      free(local_120);
    }
    uVar19 = FUN_0095447c(lVar26);
    if ((uVar19 & 1) != 0) {
      bVar13 = true;
LAB_00726920:
      FUN_0095449c(&local_d0,lVar26);
      pvVar27 = (void *)CONCAT17(uStack_c1,uStack_c8);
      if (local_d0 != pvVar27) {
        if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
          local_120 = local_d0;
          local_110 = ", ";
          uStack_108 = 2;
                    /* try { // try from 00726964 to 00726983 has its CatchHandler @ 00726b84 */
          pvStack_118 = pvVar27;
          FUN_00740c18(PTR_PTR_01998560,3,"Scheduling localization on root nodes {}.",0x29,
                       &local_120);
          pvVar27 = (void *)CONCAT17(uStack_c1,uStack_c8);
        }
        lVar26 = (long)pvVar27 - (long)local_d0;
        if ((lVar26 == -0x10) || ((local_d0 == (void *)0x0 && (lVar26 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
                    /* try { // try from 007269a8 to 007269af has its CatchHandler @ 00726ba4 */
        FUN_0098bda0(&local_120,param_1 + 0xd0,param_1 + 0xb80,lVar26 >> 4);
                    /* try { // try from 007269bc to 007269cb has its CatchHandler @ 00726b8c */
        (**(code **)(**(long **)(param_1 + 0x2c50) + 0x70))
                  (*(long **)(param_1 + 0x2c50),param_2,&local_d0,&local_120);
        if (local_120 != (void *)0x0) {
          pvStack_118 = local_120;
          free(local_120);
        }
        bVar13 = true;
      }
      if (local_d0 != (void *)0x0) {
        uStack_c8 = SUB87(local_d0,0);
        uStack_c1 = (undefined1)((ulong)local_d0 >> 0x38);
        free(local_d0);
      }
      if (!bVar13) goto LAB_00726a1c;
    }
LAB_007269f8:
    puVar28 = *(undefined8 **)(param_1 + 0x2c58);
    uVar21 = 1;
    if (*(char *)(puVar28 + 1) == '\0') {
      *(undefined1 *)(puVar28 + 1) = 1;
      *puVar28 = *(undefined8 *)(param_2 + 0x28);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar21);
  }
  return;
}


// ==== 00726c20  FUN_00726c20  size=1276

void FUN_00726c20(long param_1,long *param_2,long param_3,long *param_4,long param_5)

{
  long *plVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  if (param_5 == param_3) {
    lVar12 = 0;
  }
  else {
    lVar12 = ((long)param_4 - (long)param_2 >> 3) * 0x55 +
             (param_5 - *param_4 >> 4) * -0x5555555555555555 +
             (param_3 - *param_2 >> 4) * 0x5555555555555555;
  }
  uVar9 = *(ulong *)(param_1 + 0x20);
  puVar8 = *(undefined8 **)(param_1 + 8);
  plVar3 = puVar8 + uVar9 / 0x55;
  plVar1 = plVar3;
  if (*(undefined8 **)(param_1 + 0x10) == puVar8) {
    lVar4 = 0;
    if (param_3 != 0) goto LAB_00726cc4;
  }
  else {
    lVar4 = *plVar3 + (uVar9 % 0x55) * 0x30;
    if (param_3 != lVar4) {
LAB_00726cc4:
      lVar6 = lVar4 - *plVar3 >> 4;
      uVar11 = ((long)param_2 - (long)plVar3 >> 3) * 0x55 +
               (param_3 - *param_2 >> 4) * -0x5555555555555555 + lVar6 * 0x5555555555555555;
      if (uVar11 == 0) {
        bVar2 = true;
        param_3 = lVar4;
      }
      else {
        uVar7 = uVar11 + lVar6 * -0x5555555555555555;
        if ((long)uVar7 < 1) {
          lVar10 = 0x54 - uVar7;
          lVar6 = SUB168(SEXT816(lVar10) * SEXT816(-0x6060606060606061),8);
          plVar1 = plVar3 + ((lVar6 >> 5) - (lVar6 >> 0x3f));
          bVar2 = false;
          param_3 = *plVar1 + ((lVar10 / 0x55) * 0x55 - lVar10) * 0x30 + 0xfc0;
        }
        else {
          bVar2 = false;
          plVar1 = plVar3 + uVar7 / 0x55;
          param_3 = plVar3[uVar7 / 0x55] + (uVar7 % 0x55) * 0x30;
        }
      }
      goto joined_r0x00726d7c;
    }
  }
  uVar11 = 0;
  bVar2 = true;
joined_r0x00726d7c:
  if (0 < lVar12) {
    uVar7 = lVar12 + (param_3 - *plVar1 >> 4) * -0x5555555555555555;
    if ((ulong)(*(long *)(param_1 + 0x28) - lVar12) >> 1 < uVar11) {
      if ((long)uVar7 < 1) {
        lVar4 = 0x54 - uVar7;
        lVar6 = SUB168(SEXT816(lVar4) * SEXT816(-0x6060606060606061),8);
        plVar3 = plVar1 + ((lVar6 >> 5) - (lVar6 >> 0x3f));
        lVar6 = *plVar3;
        uVar7 = ((lVar4 / 0x55) * 0x55 - lVar4) + 0x54;
      }
      else {
        plVar3 = plVar1 + uVar7 / 0x55;
        lVar6 = *plVar3;
        uVar7 = uVar7 % 0x55;
      }
      uVar9 = *(long *)(param_1 + 0x28) + uVar9;
      if (*(undefined8 **)(param_1 + 0x10) == puVar8) {
        lVar4 = 0;
      }
      else {
        lVar4 = puVar8[uVar9 / 0x55] + (uVar9 % 0x55) * 0x30;
      }
      FUN_0073cee8(plVar3,lVar6 + uVar7 * 0x30,puVar8 + uVar9 / 0x55,lVar4,plVar1,param_3);
      puVar8 = *(undefined8 **)(param_1 + 8);
      lVar6 = *(long *)(param_1 + 0x10);
      uVar9 = *(ulong *)(param_1 + 0x20);
      lVar12 = *(long *)(param_1 + 0x28) - lVar12;
      lVar4 = 0;
      if (lVar6 - (long)puVar8 != 0) {
        lVar4 = (lVar6 - (long)puVar8 >> 3) * 0x55 + -1;
      }
      *(long *)(param_1 + 0x28) = lVar12;
      uVar7 = lVar4 - (lVar12 + uVar9);
      while (0xa9 < uVar7) {
        free(*(void **)(lVar6 + -8));
        puVar8 = *(undefined8 **)(param_1 + 8);
        uVar9 = *(ulong *)(param_1 + 0x20);
        lVar6 = *(long *)(param_1 + 0x10) + -8;
        lVar12 = 0;
        if (lVar6 - (long)puVar8 != 0) {
          lVar12 = (lVar6 - (long)puVar8 >> 3) * 0x55 + -1;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar7 = lVar12 - (*(long *)(param_1 + 0x28) + uVar9);
      }
    }
    else {
      if ((long)uVar7 < 1) {
        lVar6 = 0x54 - uVar7;
        lVar10 = SUB168(SEXT816(lVar6) * SEXT816(-0x6060606060606061),8);
        plVar5 = plVar1 + ((lVar10 >> 5) - (lVar10 >> 0x3f));
        lVar6 = *plVar5 + ((lVar6 / 0x55) * 0x55 - lVar6) * 0x30 + 0xfc0;
      }
      else {
        plVar5 = plVar1 + uVar7 / 0x55;
        lVar6 = *plVar5 + (uVar7 % 0x55) * 0x30;
      }
      FUN_0073cd58(plVar3,lVar4,plVar1,param_3,plVar5,lVar6);
      uVar9 = *(long *)(param_1 + 0x20) + lVar12;
      *(ulong *)(param_1 + 0x20) = uVar9;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) - lVar12;
      if (uVar9 < 0xaa) {
        puVar8 = *(undefined8 **)(param_1 + 8);
      }
      else {
        puVar8 = *(undefined8 **)(param_1 + 8);
        do {
          free((void *)*puVar8);
          uVar9 = *(long *)(param_1 + 0x20) - 0x55;
          puVar8 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
          *(undefined8 **)(param_1 + 8) = puVar8;
          *(ulong *)(param_1 + 0x20) = uVar9;
        } while (0xa9 < uVar9);
      }
    }
  }
  if (*(undefined8 **)(param_1 + 0x10) == puVar8) {
    lVar12 = 0;
  }
  else {
    lVar12 = puVar8[uVar9 / 0x55] + (uVar9 % 0x55) * 0x30;
  }
  if (bVar2) {
    return;
  }
  if ((long)(uVar11 + (lVar12 - puVar8[uVar9 / 0x55] >> 4) * -0x5555555555555555) < 1) {
    return;
  }
  return;
}


// ==== 0072711c  FUN_0072711c  size=3176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0072711c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  ulong *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  void *pvVar19;
  undefined8 uVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  int *piVar31;
  int *piVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  double dVar58;
  float fVar59;
  float fVar60;
  float fVar62;
  undefined1 auVar61 [16];
  float fVar63;
  float fVar65;
  double dVar64;
  long *local_3c8;
  long local_388;
  long *local_380;
  undefined1 local_378 [8];
  long *local_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined4 local_2e8;
  long *local_2e0;
  long *plStack_2d8;
  long *local_2d0;
  long *plStack_2c8;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined1 auStack_2a8 [8];
  long local_2a0;
  long *local_298;
  undefined4 local_290 [2];
  undefined8 local_288;
  undefined1 local_280;
  char local_260 [16];
  undefined1 auStack_250 [488];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_290[0] = 0x12e000a;
  local_288 = 0x7ffffffe;
  local_280 = 0;
  FUN_00f16a28(local_290);
  local_260[0] = '\0';
  if (*(long **)(param_1 + 0x2c50) == (long *)0x0) {
    local_3c8 = (long *)0x0;
LAB_007271ec:
    puVar28 = *(undefined8 **)(param_1 + 0x2d68);
    puVar29 = *(undefined8 **)(param_1 + 0x2d70);
    puVar30 = puVar29;
    if (puVar28 == puVar29) goto LAB_0072728c;
LAB_007271fc:
    do {
                    /* try { // try from 0072720c to 00727213 has its CatchHandler @ 00727ea4 */
      uVar18 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                         ((long *)(param_1 + 0x2b0),puVar28 + 1);
      uVar13 = (uint)uVar18;
      puVar30 = puVar29;
      if ((((int)uVar13 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar13)) ||
         (((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar13 >> 6) * 8) >> (uVar18 & 0x3f) & 1
           ) == 0 ||
          (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*(int *)(puVar28 + 1) * 4) !=
           *(int *)((long)puVar28 + 0xc))))) goto LAB_0072728c;
      puVar28 = puVar28 + 5;
    } while (puVar29 != puVar28);
  }
  else {
                    /* try { // try from 00727194 to 0072719b has its CatchHandler @ 00727e8c */
    (**(code **)(**(long **)(param_1 + 0x2c50) + 0x38))(&local_2d0);
    plVar21 = local_2d0;
    local_3c8 = plStack_2c8;
                    /* try { // try from 007271c0 to 007271df has its CatchHandler @ 00727e48 */
    if (((local_2d0 == (long *)0x0) || (*local_2d0 == local_2d0[1])) ||
       (uVar18 = FUN_0095447c(param_1 + 0x2cb0), (uVar18 & 1) == 0)) goto LAB_007271ec;
    if (local_260[0] != '\0') {
      FUN_0073da9c(auStack_250,plVar21);
      goto LAB_007271ec;
    }
                    /* try { // try from 0072726c to 00727273 has its CatchHandler @ 00727e48 */
    FUN_0073e99c(auStack_250,plVar21);
    local_260[0] = '\x01';
    puVar28 = *(undefined8 **)(param_1 + 0x2d68);
    puVar29 = *(undefined8 **)(param_1 + 0x2d70);
    puVar30 = puVar29;
    if (puVar28 != puVar29) goto LAB_007271fc;
LAB_0072728c:
    puVar29 = puVar28;
    if ((puVar29 != puVar30) && (puVar28 = puVar29 + 5, puVar28 != puVar30)) {
      do {
                    /* try { // try from 007272e4 to 007272eb has its CatchHandler @ 00727eb0 */
        uVar18 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                           ((long *)(param_1 + 0x2b0),puVar28 + 1);
        uVar13 = (uint)uVar18;
        if ((((-1 < (int)uVar13) && (uVar13 < *(uint *)(param_1 + 0x2ec))) &&
            ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar13 >> 6) * 8) >> (uVar18 & 0x3f) &
             1) != 0)) &&
           (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*(int *)(puVar28 + 1) * 4) ==
            *(int *)((long)puVar28 + 0xc))) {
          *puVar29 = *puVar28;
          *(undefined4 *)(puVar29 + 1) = *(undefined4 *)(puVar28 + 1);
          *(undefined4 *)((long)puVar29 + 0xc) = *(undefined4 *)((long)puVar28 + 0xc);
          puVar28[1] = 0xffffffffffffffff;
          pvVar19 = (void *)puVar29[2];
          if (pvVar19 != (void *)0x0) {
            puVar29[3] = pvVar19;
            free(pvVar19);
            puVar29[2] = 0;
            puVar29[3] = 0;
            puVar29[4] = 0;
          }
          puVar29[2] = puVar28[2];
          puVar29[3] = puVar28[3];
          puVar29[4] = puVar28[4];
          puVar29 = puVar29 + 5;
          puVar28[2] = 0;
          puVar28[3] = 0;
          puVar28[4] = 0;
        }
        puVar28 = puVar28 + 5;
      } while (puVar30 != puVar28);
    }
  }
  puVar28 = *(undefined8 **)(param_1 + 0x2d70);
  if (puVar29 != *(undefined8 **)(param_1 + 0x2d70)) {
    do {
      pvVar19 = (void *)puVar28[-3];
      puVar30 = puVar28 + -5;
      if (pvVar19 != (void *)0x0) {
        puVar28[-2] = pvVar19;
        free(pvVar19);
      }
      puVar28 = puVar30;
    } while (puVar29 != puVar30);
    *(undefined8 **)(param_1 + 0x2d70) = puVar29;
  }
  lVar22 = *(long *)(param_1 + 0x2d68);
  lVar23 = (long)puVar29 - lVar22;
  if ((lVar23 == -0x28) || ((lVar22 == 0 && (lVar23 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar25 = param_1 + 0x2580;
                    /* try { // try from 007273d0 to 0072741f has its CatchHandler @ 00727e98 */
  uVar13 = FUN_009443c0(lVar25,param_2,param_3,param_4,param_5,param_6,
                        (lVar23 >> 3) * -0x3333333333333333,lVar22,local_260);
  if ((uVar13 & 1) != 0) {
    if (*(char *)(param_1 + 0x11) == '\0') {
      uVar20 = FUN_008c1284(param_1 + 0x16d0);
      FUN_009412b8(lVar25,uVar20);
    }
                    /* try { // try from 00727420 to 0072742b has its CatchHandler @ 00727e88 */
    FUN_009443b0(&local_2a0,lVar25);
    if (*(char *)(local_2a0 + 0x50) == '\0') {
      iVar2 = -1;
      iVar15 = -1;
      piVar31 = *(int **)(local_2a0 + 0x18);
      piVar32 = *(int **)(local_2a0 + 0x20);
      if (piVar31 != piVar32) goto LAB_00727468;
    }
    else {
      iVar15 = *(int *)(local_2a0 + 0x60);
      iVar2 = *(int *)(local_2a0 + 100);
      piVar31 = *(int **)(local_2a0 + 0x18);
      piVar32 = *(int **)(local_2a0 + 0x20);
      if (piVar31 != piVar32) {
LAB_00727468:
        do {
          if ((*piVar31 != iVar15) || (piVar31[1] != iVar2)) {
                    /* try { // try from 00727554 to 00727563 has its CatchHandler @ 00727eac */
            FUN_00b8c98c(auStack_2a8,param_1 + 0x1f28,piVar31);
            local_2b0 = 0xffffffffffffffff;
                    /* try { // try from 0072756c to 0072757b has its CatchHandler @ 00727ea8 */
            FUN_00cba174(param_1 + 0xd0,auStack_2a8,&local_2b0);
            plVar21 = *(long **)(param_1 + 0x2a88);
                    /* try { // try from 00727588 to 007275bb has its CatchHandler @ 00727eb8 */
            iVar14 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(param_1 + 0x380,&local_2b0);
            (**(code **)(*plVar21 + 0x108))
                      (&local_2d0,plVar21,param_1 + 0xd0,
                       *(long *)(param_1 + 0x430) + (long)iVar14 * 0xc0,auStack_2a8);
            lVar22 = local_2a0;
            plStack_2d8 = plStack_2c8;
            local_2e0 = local_2d0;
            uVar20 = *(undefined8 *)piVar31;
            local_2f0 = local_2c0;
            local_2e8 = local_2b8;
            uStack_300 = 0;
            local_2f8 = 0;
            local_310 = 0;
            local_308 = 0;
            local_320 = 0;
            uStack_318 = 0;
            uStack_330 = 0;
            local_328 = 0;
            local_340 = 0;
            local_338 = 0;
            local_350 = 0;
            uStack_348 = 0;
            uStack_360 = 0;
            local_358 = 0;
            local_368 = 0;
            puVar28 = *(undefined8 **)(local_2a0 + 0x38);
            if (puVar28 < *(undefined8 **)(local_2a0 + 0x40)) {
              *puVar28 = 0x7ffffffe7ffffffe;
              puVar28[1] = uVar20;
              puVar28[3] = plStack_2c8;
              puVar28[2] = local_2d0;
              *(undefined4 *)(puVar28 + 6) = 0x3f800000;
              *(undefined4 *)(puVar28 + 5) = local_2b8;
              puVar28[4] = local_2c0;
              *(undefined4 *)((long)puVar28 + 0x4c) = 0x3f800000;
              *(undefined8 *)((long)puVar28 + 0x44) = 0;
              *(undefined8 *)((long)puVar28 + 0x3c) = 0;
              *(undefined8 *)((long)puVar28 + 0x34) = 0;
              *(undefined4 *)(puVar28 + 0xd) = 0x3f800000;
              puVar28[0xc] = 0;
              puVar28[0xb] = 0;
              puVar28[10] = 0;
              *(undefined4 *)((long)puVar28 + 0x84) = 0x3f800000;
              *(undefined8 *)((long)puVar28 + 0x7c) = 0;
              *(undefined8 *)((long)puVar28 + 0x74) = 0;
              *(undefined8 *)((long)puVar28 + 0x6c) = 0;
              *(undefined4 *)(puVar28 + 0x14) = 0x3f800000;
              puVar28[0x13] = 0;
              puVar28[0x12] = 0;
              puVar28[0x11] = 0;
              *(undefined4 *)((long)puVar28 + 0xbc) = 0x3f800000;
              *(undefined8 *)((long)puVar28 + 0xb4) = 0;
              *(undefined8 *)((long)puVar28 + 0xac) = 0;
              *(undefined8 *)((long)puVar28 + 0xa4) = 0;
              *(undefined8 **)(local_2a0 + 0x38) = puVar28 + 0x18;
            }
            else {
              lVar23 = (long)puVar28 - *(long *)(local_2a0 + 0x30) >> 6;
              uVar18 = lVar23 * -0x5555555555555555 + 1;
              plVar21 = (long *)(local_2a0 + 0x30);
              if (0x155555555555555 < uVar18) {
                    /* try { // try from 00727d28 to 00727d2f has its CatchHandler @ 00727ea0 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(plVar21);
              }
              lVar25 = (long)*(undefined8 **)(local_2a0 + 0x40) - *(long *)(local_2a0 + 0x30) >> 6;
              uVar26 = lVar25 * 0x5555555555555556;
              if (uVar18 <= uVar26) {
                uVar18 = uVar26;
              }
              if (0xaaaaaaaaaaaaa9 < (ulong)(lVar25 * -0x5555555555555555)) {
                uVar18 = 0x155555555555555;
              }
              if (uVar18 == 0) {
                lVar25 = 0;
              }
              else {
                    /* try { // try from 00727688 to 0072768f has its CatchHandler @ 00727e9c */
                lVar25 = FUN_0073e26c(local_2a0 + 0x40,uVar18);
              }
              puVar29 = (undefined8 *)(lVar25 + lVar23 * 0x40);
              *puVar29 = 0x7ffffffe7ffffffe;
              puVar29[1] = uVar20;
              puVar29[3] = plStack_2d8;
              puVar29[2] = local_2e0;
              *(undefined4 *)(puVar29 + 6) = 0x3f800000;
              *(undefined4 *)(puVar29 + 5) = local_2e8;
              puVar29[4] = local_2f0;
              *(undefined4 *)((long)puVar29 + 0x4c) = 0x3f800000;
              *(undefined8 *)((long)puVar29 + 0x44) = local_2f8;
              *(undefined8 *)((long)puVar29 + 0x3c) = uStack_300;
              *(undefined8 *)((long)puVar29 + 0x34) = local_308;
              *(undefined4 *)(puVar29 + 0xd) = 0x3f800000;
              puVar29[0xc] = local_310;
              puVar29[0xb] = uStack_318;
              puVar29[10] = local_320;
              *(undefined4 *)((long)puVar29 + 0x84) = 0x3f800000;
              *(undefined8 *)((long)puVar29 + 0x7c) = local_328;
              *(undefined8 *)((long)puVar29 + 0x74) = uStack_330;
              *(undefined8 *)((long)puVar29 + 0x6c) = local_338;
              *(undefined4 *)(puVar29 + 0x14) = 0x3f800000;
              puVar29[0x13] = local_340;
              puVar29[0x12] = uStack_348;
              puVar29[0x11] = local_350;
              *(undefined4 *)((long)puVar29 + 0xbc) = 0x3f800000;
              *(undefined8 *)((long)puVar29 + 0xb4) = local_358;
              *(undefined8 *)((long)puVar29 + 0xac) = uStack_360;
              *(undefined8 *)((long)puVar29 + 0xa4) = local_368;
              lVar23 = *(long *)(lVar22 + 0x30);
              lVar27 = *(long *)(lVar22 + 0x38);
              puVar28 = puVar29;
              if (lVar27 != lVar23) {
                do {
                  uVar20 = *(undefined8 *)(lVar27 + -0xc0);
                  puVar28[-0x17] = *(undefined8 *)(lVar27 + -0xb8);
                  puVar28[-0x18] = uVar20;
                  uVar20 = *(undefined8 *)(lVar27 + -0xb0);
                  puVar28[-0x15] = *(undefined8 *)(lVar27 + -0xa8);
                  puVar28[-0x16] = uVar20;
                  uVar20 = *(undefined8 *)(lVar27 + -0xa0);
                  *(undefined4 *)(puVar28 + -0x13) = *(undefined4 *)(lVar27 + -0x98);
                  puVar28[-0x14] = uVar20;
                  uVar12 = *(undefined8 *)(lVar27 + -0x60);
                  uVar9 = *(undefined8 *)(lVar27 + -0x48);
                  uVar20 = *(undefined8 *)(lVar27 + -0x50);
                  uVar40 = *(undefined8 *)(lVar27 + -0x78);
                  uVar39 = *(undefined8 *)(lVar27 + -0x80);
                  uVar42 = *(undefined8 *)(lVar27 + -0x68);
                  uVar53 = *(undefined8 *)(lVar27 + -0x70);
                  puVar28[-0xb] = *(undefined8 *)(lVar27 + -0x58);
                  puVar28[-0xc] = uVar12;
                  puVar28[-9] = uVar9;
                  puVar28[-10] = uVar20;
                  puVar28[-0xf] = uVar40;
                  puVar28[-0x10] = uVar39;
                  puVar28[-0xd] = uVar42;
                  puVar28[-0xe] = uVar53;
                  uVar12 = *(undefined8 *)(lVar27 + -0x20);
                  uVar9 = *(undefined8 *)(lVar27 + -8);
                  uVar20 = *(undefined8 *)(lVar27 + -0x10);
                  uVar40 = *(undefined8 *)(lVar27 + -0x38);
                  uVar39 = *(undefined8 *)(lVar27 + -0x40);
                  uVar42 = *(undefined8 *)(lVar27 + -0x28);
                  uVar53 = *(undefined8 *)(lVar27 + -0x30);
                  puVar28[-3] = *(undefined8 *)(lVar27 + -0x18);
                  puVar28[-4] = uVar12;
                  puVar28[-1] = uVar9;
                  puVar28[-2] = uVar20;
                  puVar28[-7] = uVar40;
                  puVar28[-8] = uVar39;
                  puVar28[-5] = uVar42;
                  puVar28[-6] = uVar53;
                  puVar30 = (undefined8 *)(lVar27 + -0x88);
                  uVar20 = *(undefined8 *)(lVar27 + -0x90);
                  lVar27 = lVar27 + -0xc0;
                  puVar28[-0x11] = *puVar30;
                  puVar28[-0x12] = uVar20;
                  puVar28 = puVar28 + -0x18;
                } while (lVar23 != lVar27);
                lVar23 = *plVar21;
              }
              *(undefined8 **)(lVar22 + 0x30) = puVar28;
              *(undefined8 **)(lVar22 + 0x38) = puVar29 + 0x18;
              *(ulong *)(lVar22 + 0x40) = lVar25 + uVar18 * 0xc0;
              if (lVar23 != 0) {
                free(*(void **)(lVar23 + -8));
              }
            }
          }
          piVar31 = piVar31 + 0xc;
        } while (piVar31 != piVar32);
      }
    }
    local_370 = local_298;
    if (local_298 != (long *)0x0) {
      FUN_0192a820(1,local_298 + 1);
    }
                    /* try { // try from 007277fc to 00727803 has its CatchHandler @ 00727e50 */
    FUN_0097a1e4(local_378);
    plVar21 = local_370;
    if ((local_370 == (long *)0x0) ||
       (lVar22 = FUN_0192a880(0xffffffffffffffff,local_370 + 1), lVar22 != 0)) {
      cVar3 = *(char *)(param_1 + 0x9b);
    }
    else {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
      cVar3 = *(char *)(param_1 + 0x9b);
    }
    if ((cVar3 != '\0') &&
       (*(long *)(local_2a0 + 0x20) - (long)*(undefined8 **)(local_2a0 + 0x18) == 0x30)) {
      local_308 = **(undefined8 **)(local_2a0 + 0x18);
      if (((-1 < *(int *)(param_2 + 0x94)) && (-1 < *(int *)(param_2 + 0x98))) &&
         ((*(int *)(param_2 + 0x94) != (int)local_308 ||
          (*(int *)(param_2 + 0x98) != (int)((ulong)local_308 >> 0x20))))) {
                    /* try { // try from 0072786c to 00727877 has its CatchHandler @ 00727d9c */
        FUN_00b8c98c(&local_320,param_1 + 0x1f28,&local_308);
        plVar21 = (long *)(param_1 + 0x2b0);
                    /* try { // try from 00727884 to 0072788f has its CatchHandler @ 00727da4 */
        iVar15 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar21,&local_320);
        if (*(char *)(*(long *)(param_1 + 0x360) + (long)iVar15 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 00727d30 to 00727d3f has its CatchHandler @ 00727da4 */
          FUN_0191138c(&local_2d0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_2d0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00727d50 to 00727d57 has its CatchHandler @ 00727d88 */
          FUN_006be334(&local_2d0);
        }
        else {
          lVar22 = *(long *)(param_1 + 0x360) + (long)iVar15 * 0x150;
          fVar41 = -*(float *)(lVar22 + 0x20);
          fVar33 = -*(float *)(lVar22 + 0x24);
          fVar34 = -*(float *)(lVar22 + 0x28);
          uVar20 = *(undefined8 *)(lVar22 + 0x34);
          fVar35 = *(float *)(lVar22 + 0x30);
          fVar43 = *(float *)(lVar22 + 0x2c);
                    /* try { // try from 007278f4 to 007278fb has its CatchHandler @ 00727da0 */
          iVar15 = (**(code **)(*plVar21 + 0x30))(plVar21,param_2 + 0x9c);
          uVar40 = _UNK_00415c98;
          uVar39 = _DAT_00415c90;
          uVar12 = _UNK_0040e638;
          uVar9 = _DAT_0040e630;
          if (*(char *)(*(long *)(param_1 + 0x360) + (long)iVar15 * 0x150 + 0x10) != '\0') {
            lVar22 = *(long *)(param_1 + 0x360) + (long)iVar15 * 0x150;
            fVar36 = fVar41 * fVar41;
            fVar37 = fVar33 * fVar33;
            auVar48._4_4_ = fVar37;
            auVar48._0_4_ = fVar36;
            auVar48._8_4_ = fVar34 * fVar34;
            auVar48._12_4_ = fVar43 * fVar43;
            auVar61._4_4_ = fVar37;
            auVar61._0_4_ = fVar36;
            auVar61._8_4_ = fVar34 * fVar34;
            auVar61._12_4_ = fVar43 * fVar43;
            auVar48 = NEON_ext(auVar48,auVar61,8,1);
            fVar50 = *(float *)(lVar22 + 0x28);
            fVar49 = *(float *)(lVar22 + 0x2c);
            fVar36 = SQRT(fVar36 + fVar37 + auVar48._0_4_ + auVar48._4_4_);
            fVar52 = *(float *)(lVar22 + 0x38);
            uVar53 = *(undefined8 *)(lVar22 + 0x30);
            fVar41 = fVar41 / fVar36;
            fVar33 = fVar33 / fVar36;
            fVar34 = fVar34 / fVar36;
            fVar43 = fVar43 / fVar36;
            fVar38 = (float)*(undefined8 *)(lVar22 + 0x20);
            fVar47 = (float)((ulong)*(undefined8 *)(lVar22 + 0x20) >> 0x20);
            *(undefined8 *)(param_2 + 0x128) = 0;
            *(undefined8 *)(param_2 + 0x120) = 0;
            *(undefined8 *)(param_2 + 0x138) = uVar12;
            *(undefined8 *)(param_2 + 0x130) = uVar9;
            *(undefined8 *)(param_2 + 0x148) = 0;
            *(undefined8 *)(param_2 + 0x140) = 0;
            *(undefined8 *)(param_2 + 0x158) = uVar40;
            *(undefined8 *)(param_2 + 0x150) = uVar39;
            uVar12 = _UNK_004137b8;
            uVar9 = _DAT_004137b0;
            fVar36 = (float)uVar53;
            fVar54 = (float)((ulong)uVar53 >> 0x20);
            auVar5._4_4_ = fVar33;
            auVar5._0_4_ = fVar41;
            auVar5._8_4_ = fVar34;
            auVar5._12_4_ = fVar43;
            auVar6._4_4_ = fVar33;
            auVar6._0_4_ = fVar41;
            auVar6._8_4_ = fVar34;
            auVar6._12_4_ = fVar43;
            auVar48 = NEON_ext(auVar5,auVar6,8,1);
            auVar7._4_4_ = fVar33;
            auVar7._0_4_ = fVar41;
            auVar7._8_4_ = fVar34;
            auVar7._12_4_ = fVar43;
            auVar8._4_4_ = fVar33;
            auVar8._0_4_ = fVar41;
            auVar8._8_4_ = fVar34;
            auVar8._12_4_ = fVar43;
            auVar61 = NEON_ext(auVar7,auVar8,4,1);
            fVar65 = (float)((ulong)uVar20 >> 0x20);
            fVar56 = auVar48._0_4_;
            fVar60 = auVar61._0_4_;
            fVar62 = auVar61._4_4_;
            dVar45 = (double)CONCAT44(fVar62 * fVar36,fVar60 * fVar52) -
                     (double)CONCAT44(fVar41 * fVar52,fVar56 * fVar54);
            fVar37 = (float)uVar20;
            fVar63 = fVar35 * fVar33 - fVar37 * fVar41;
            dVar64 = (double)CONCAT44(fVar65 * fVar41,fVar37 * fVar56) -
                     (double)CONCAT44(fVar35 * fVar62,fVar65 * fVar60);
            fVar55 = ((fVar43 * fVar49 - fVar41 * fVar38) - fVar33 * fVar47) - fVar50 * fVar34;
            fVar44 = SUB84(dVar45,0);
            fVar46 = (float)((ulong)dVar45 >> 0x20);
            fVar44 = fVar44 + fVar44;
            fVar46 = fVar46 + fVar46;
            fVar51 = fVar41 * fVar54 - fVar33 * fVar36;
            fVar63 = fVar63 + fVar63;
            fVar51 = fVar51 + fVar51;
            dVar58 = (double)CONCAT44(fVar43 * fVar47 + fVar33 * fVar49 + fVar62 * fVar38,
                                      fVar43 * fVar38 + fVar41 * fVar49 + fVar60 * fVar50) -
                     (double)CONCAT44(fVar41 * fVar50,fVar56 * fVar47);
            fVar50 = (fVar34 + fVar49 * fVar43 * fVar50 + fVar41 * fVar47) - fVar33 * fVar38;
            fVar47 = SUB84(dVar64,0);
            fVar47 = fVar47 + fVar47;
            fVar49 = (float)((ulong)dVar64 >> 0x20);
            fVar49 = fVar49 + fVar49;
            *(undefined8 *)(param_2 + 0x168) = 0;
            *(undefined8 *)(param_2 + 0x160) = 0;
            *(undefined8 *)(param_2 + 0x178) = uVar12;
            *(undefined8 *)(param_2 + 0x170) = uVar9;
            uVar39 = _UNK_00415c78;
            uVar20 = _DAT_00415c70;
            dVar45 = (double)CONCAT44(fVar62 * fVar47,fVar60 * fVar63) -
                     (double)CONCAT44(fVar41 * fVar63,fVar56 * fVar49);
            fVar57 = SUB84(dVar58,0);
            fVar34 = fVar57 * fVar57;
            fVar59 = (float)((ulong)dVar58 >> 0x20);
            fVar38 = fVar59 * fVar59;
            auVar10._4_4_ = fVar38;
            auVar10._0_4_ = fVar34;
            auVar10._8_4_ = fVar50 * fVar50;
            auVar10._12_4_ = fVar55 * fVar55;
            auVar11._4_4_ = fVar38;
            auVar11._0_4_ = fVar34;
            auVar11._8_4_ = fVar50 * fVar50;
            auVar11._12_4_ = fVar55 * fVar55;
            auVar48 = NEON_ext(auVar10,auVar11,8,1);
            *(float *)(param_2 + 0xf8) =
                 (fVar41 * fVar49 - fVar33 * fVar47) + (fVar63 * fVar43 - fVar65) +
                 (fVar41 * fVar46 - fVar33 * fVar44) + fVar43 + fVar51 * fVar52;
            dVar58 = (double)CONCAT44(fVar62 * fVar44,fVar60 * fVar51) -
                     (double)CONCAT44(fVar41 * fVar51,fVar56 * fVar46);
            fVar33 = SQRT(fVar34 + fVar38 + auVar48._0_4_ + auVar48._4_4_);
            *(undefined8 *)(param_2 + 0xd0) = local_308;
            *(undefined8 *)(param_2 + 0xd8) = *(undefined8 *)(param_2 + 0x94);
            *(undefined8 *)(param_2 + 0x108) = uVar12;
            *(undefined8 *)(param_2 + 0x100) = uVar9;
            *(undefined8 *)(param_2 + 0x118) = uVar39;
            *(undefined8 *)(param_2 + 0x110) = uVar20;
            *(ulong *)(param_2 + 0xf0) =
                 CONCAT44(-fVar37 + fVar49 * fVar43 + (float)((ulong)dVar45 >> 0x20) +
                          fVar54 + fVar43 * fVar46 + (float)((ulong)dVar58 >> 0x20),
                          -fVar35 + fVar47 * fVar43 + SUB84(dVar45,0) +
                          fVar36 + fVar43 * fVar44 + SUB84(dVar58,0));
            *(ulong *)(param_2 + 0xe8) = CONCAT44(fVar55 / fVar33,fVar50 / fVar33);
            *(ulong *)(param_2 + 0xe0) = CONCAT44(fVar59 / fVar33,fVar57 / fVar33);
            *(undefined8 *)(param_2 + 0x188) = uVar39;
            *(undefined8 *)(param_2 + 0x180) = uVar20;
            if (*(char *)(param_2 + 0xc0) == '\0') {
              *(undefined1 *)(param_2 + 0xc0) = 1;
            }
                    /* try { // try from 00727af0 to 00727af3 has its CatchHandler @ 00727d98 */
            (**(code **)(**(long **)(param_1 + 0x2a88) + 0xe8))();
            goto LAB_00727b18;
          }
        }
                    /* try { // try from 00727d58 to 00727d67 has its CatchHandler @ 00727da0 */
        FUN_0191138c(&local_2d0,"Attempted to access the value of an uninitialized optional object."
                    );
        local_2d0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00727d78 to 00727d7f has its CatchHandler @ 00727d84 */
        FUN_006be334(&local_2d0);
        goto LAB_00727d80;
      }
    }
LAB_00727b18:
    if (**(int **)(param_1 + 0x2f00) == (*(int **)(param_1 + 0x2f00))[1]) {
      *(undefined1 *)(local_2a0 + 0x1d8) = 0;
    }
    else {
      *(undefined1 *)(local_2a0 + 0x1d8) = 1;
      (*(undefined4 **)(param_1 + 0x2f00))[1] = **(undefined4 **)(param_1 + 0x2f00);
    }
    uVar17 = *(uint *)(param_1 + 0x26d8);
    puVar1 = (ulong *)(param_1 + 0x26d8);
    local_2d0 = (long *)CONCAT44(local_2d0._4_4_,uVar17);
    if ((uVar17 & 0xfffffa80) == 0) {
      uVar16 = FUN_0192a4c0(uVar17,uVar17 + 0x800,puVar1);
      if (uVar16 != uVar17) {
        local_2d0 = (long *)CONCAT44(local_2d0._4_4_,uVar16);
        goto LAB_00727b80;
      }
    }
    else {
LAB_00727b80:
                    /* try { // try from 00727b80 to 00727b93 has its CatchHandler @ 00727e4c */
      FUN_0073f1d0(puVar1,&local_2d0,0,&local_308);
    }
    plVar21 = *(long **)(param_1 + 0x26d0);
    if (plVar21 == (long *)0x0) {
LAB_00727bf0:
      if ((*puVar1 & 0x300) == 0) goto LAB_00727c08;
LAB_00727bfc:
                    /* try { // try from 00727bfc to 00727c03 has its CatchHandler @ 00727e44 */
      uVar18 = FUN_01437120(puVar1);
      if ((uVar18 & 1) == 0) goto LAB_00727c08;
    }
    else {
      plVar24 = *(long **)(param_1 + 0x26e0);
      if (plVar24 != (long *)0x0) {
                    /* try { // try from 00727bb0 to 00727bb7 has its CatchHandler @ 00727da8 */
        (**(code **)(*plVar24 + 0x18))(plVar24,local_2a0);
        plVar21 = *(long **)(param_1 + 0x26d0);
      }
      local_380 = local_298;
      local_388 = local_2a0;
      local_2a0 = 0;
      local_298 = (long *)0x0;
                    /* try { // try from 00727bd0 to 00727bd7 has its CatchHandler @ 00727db0 */
      (**(code **)(*plVar21 + 0x10))(plVar21,&local_388);
      plVar21 = local_380;
      if ((local_380 == (long *)0x0) ||
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_380 + 1), lVar22 != 0)) goto LAB_00727bf0;
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
      if ((*puVar1 & 0x300) != 0) goto LAB_00727bfc;
LAB_00727c08:
      uVar17 = FUN_0192a7f0(0xfffff800,puVar1);
      if (((uVar17 & 0xfffff810) == 0x810) &&
         (uVar17 = FUN_0192a8b0(0x10,puVar1), (uVar17 >> 4 & 1) != 0)) {
                    /* try { // try from 00727d14 to 00727d23 has its CatchHandler @ 00727e44 */
        FUN_01609de8(puVar1,0x7fffffff,0x10);
      }
    }
    plVar21 = local_298;
    if ((local_298 != (long *)0x0) &&
       (lVar22 = FUN_0192a880(0xffffffffffffffff,local_298 + 1), lVar22 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
    }
  }
  if ((local_3c8 != (long *)0x0) &&
     (lVar22 = FUN_0192a880(0xffffffffffffffff,local_3c8 + 1), lVar22 == 0)) {
    (**(code **)(*local_3c8 + 0x10))(local_3c8);
    FUN_01910a4c(local_3c8);
  }
  if (local_260[0] != '\0') {
    FUN_00731b2c(auStack_250);
  }
                    /* try { // try from 00727c98 to 00727c9f has its CatchHandler @ 00727e94 */
  FUN_00f16bdc(local_290);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar13 & 1;
  }
LAB_00727d80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00727f4c  FUN_00727f4c  size=1300

bool FUN_00727f4c(long param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  char local_84 [4];
  undefined8 local_80;
  double local_78;
  double dStack_70;
  double local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined *local_50 [2];
  
  plVar10 = (long *)FUN_008c132c(param_1 + 0x16d0);
  local_58 = (undefined *)*plVar10;
  plVar10 = (long *)(param_1 + 0x2b0);
  uVar11 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar10,&local_58);
  uVar8 = (uint)uVar11;
  if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x2ec))) &&
     ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar11 & 0x3f) & 1) != 0
     )) {
    if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_58 * 4) == local_58._4_4_) {
      lVar1 = param_1 + 0xd0;
      local_60 = 0xffffffffffffffff;
      FUN_00cba174(lVar1,&local_58,&local_60);
      local_80 = local_60;
      FUN_00cc0dd4(&local_a0,lVar1,&local_80);
      local_78 = (double)local_a0;
      local_68 = (double)local_98;
      dStack_70 = (double)fStack_9c;
      if (((DAT_004188b0 < ABS(local_78)) || (DAT_004188b0 < ABS(dStack_70))) ||
         (DAT_004188b0 < ABS(local_68))) {
        pcVar2 = (char *)(param_1 + 0x27d8);
        local_84[0] = '\0';
        local_50[0] = local_58;
        FUN_00be4aa0(&local_a0,param_1 + 0x2760,lVar1,local_50,&local_78,local_84);
        if (local_84[0] != '\0') {
          if (*pcVar2 != '\0') {
            *pcVar2 = '\0';
          }
          FUN_01910b30(param_1 + 0x27e8);
          if (*(char *)(param_1 + 0x2810) != '\0') {
            *(undefined1 *)(param_1 + 0x2810) = 0;
          }
          FUN_01910b6c(param_1 + 0x27e8);
        }
        bVar7 = 0.0 < local_90;
        if (local_90 <= 0.0) {
          return bVar7;
        }
        fStack_94 = -fStack_94;
        *(ulong *)(param_1 + 0x27dc) = CONCAT44(fStack_9c * fStack_94,local_a0 * fStack_94);
        *(float *)(param_1 + 0x27e4) = local_98 * fStack_94;
        if (*pcVar2 == '\0') {
          *pcVar2 = '\x01';
        }
        uVar11 = (**(code **)(*plVar10 + 0x30))(plVar10,param_2 + 0x10);
        uVar8 = (uint)uVar11;
        if ((int)uVar8 < 0) {
          return bVar7;
        }
        if (*(uint *)(param_1 + 0x2ec) <= uVar8) {
          return bVar7;
        }
        if ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar11 & 0x3f) & 1
            ) == 0) {
          return bVar7;
        }
        if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*(int *)(param_2 + 0x10) * 4) !=
            *(int *)(param_2 + 0x14)) {
          return bVar7;
        }
        lVar1 = param_1 + 0x27e8;
        FUN_01910b30(lVar1);
                    /* try { // try from 00728184 to 007283fb has its CatchHandler @ 00728454 */
        iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_2 + 0x10);
        if (*(char *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0x150 + 0x10) == '\0') {
          FUN_0191138c(local_50,"Attempted to access the value of an uninitialized optional object."
                      );
          local_50[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0072840c to 00728413 has its CatchHandler @ 00728444 */
          FUN_006be334(local_50);
        }
        else if (*pcVar2 != '\0') {
          lVar13 = *(long *)(param_1 + 0x360) + (long)iVar9 * 0x150;
          fVar14 = *(float *)(param_2 + 0x2c);
          fVar18 = -(float)*(undefined8 *)(lVar13 + 0x20);
          fVar19 = -(float)((ulong)*(undefined8 *)(lVar13 + 0x20) >> 0x20);
          fVar21 = -*(float *)(lVar13 + 0x28);
          fVar20 = *(float *)(lVar13 + 0x2c);
          fVar15 = *(float *)(param_2 + 0x20);
          fVar26 = fVar18 * fVar18;
          fVar27 = fVar19 * fVar19;
          auVar3._4_4_ = fVar27;
          auVar3._0_4_ = fVar26;
          auVar3._8_4_ = fVar21 * fVar21;
          auVar3._12_4_ = fVar20 * fVar20;
          auVar4._4_4_ = fVar27;
          auVar4._0_4_ = fVar26;
          auVar4._8_4_ = fVar21 * fVar21;
          auVar4._12_4_ = fVar20 * fVar20;
          auVar38 = NEON_ext(auVar3,auVar4,8,1);
          fVar26 = SQRT(fVar26 + fVar27 + auVar38._0_4_ + auVar38._4_4_);
          fVar29 = *(float *)(lVar13 + 0x30);
          fVar18 = fVar18 / fVar26;
          fVar19 = fVar19 / fVar26;
          fVar21 = fVar21 / fVar26;
          fVar20 = fVar20 / fVar26;
          fVar16 = (float)((ulong)*(undefined8 *)(param_2 + 0x24) >> 0x20);
          fVar27 = (float)*(undefined8 *)(param_2 + 0x24);
          auVar38._4_4_ = fVar19;
          auVar38._0_4_ = fVar18;
          auVar38._8_4_ = fVar21;
          auVar38._12_4_ = fVar20;
          auVar37._4_4_ = fVar19;
          auVar37._0_4_ = fVar18;
          auVar37._8_4_ = fVar21;
          auVar37._12_4_ = fVar20;
          auVar38 = NEON_ext(auVar38,auVar37,8,1);
          fVar25 = auVar38._0_4_;
          fVar31 = (float)((ulong)*(undefined8 *)(lVar13 + 0x34) >> 0x20);
          dVar23 = (double)CONCAT44(fVar19 * fVar14 + fVar27 * fVar20 + fVar16 * fVar18,
                                    fVar18 * fVar14 + fVar15 * fVar20 + fVar27 * fVar25) -
                   (double)CONCAT44(fVar15 * fVar21,fVar19 * fVar16);
          fVar36 = SUB84(dVar23,0);
          fVar28 = (float)((ulong)dVar23 >> 0x20);
          fVar26 = (float)*(undefined8 *)(lVar13 + 0x34);
          fVar30 = fVar29 * fVar19 - fVar26 * fVar18;
          dVar23 = (double)CONCAT44(fVar31 * fVar18,fVar26 * fVar25) -
                   (double)CONCAT44(fVar29 * fVar21,fVar31 * fVar19);
          fVar30 = fVar30 + fVar30;
          fVar35 = ((fVar14 * fVar20 - fVar15 * fVar18) - fVar27 * fVar19) - fVar21 * fVar16;
          fVar22 = SUB84(dVar23,0);
          fVar24 = (float)((ulong)dVar23 >> 0x20);
          fVar22 = fVar22 + fVar22;
          fVar24 = fVar24 + fVar24;
          fVar33 = (fVar20 * fVar16 + fVar14 * fVar21 + fVar15 * fVar19) - fVar18 * fVar27;
          dVar23 = (double)CONCAT44(fVar21 * fVar22,fVar19 * fVar30) -
                   (double)CONCAT44(fVar18 * fVar30,fVar25 * fVar24);
          fVar21 = fVar36 * fVar36;
          fVar32 = fVar28 * fVar28;
          fVar29 = -fVar29 + fVar22 * fVar20 + SUB84(dVar23,0);
          fVar25 = -fVar26 + fVar24 * fVar20 + (float)((ulong)dVar23 >> 0x20);
          auVar5._4_4_ = fVar32;
          auVar5._0_4_ = fVar21;
          auVar5._8_4_ = fVar33 * fVar33;
          auVar5._12_4_ = fVar35 * fVar35;
          auVar6._4_4_ = fVar32;
          auVar6._0_4_ = fVar21;
          auVar6._8_4_ = fVar33 * fVar33;
          auVar6._12_4_ = fVar35 * fVar35;
          auVar38 = NEON_ext(auVar5,auVar6,8,1);
          fVar24 = (fVar18 * fVar24 - fVar19 * fVar22) + (fVar30 * fVar20 - fVar31);
          fVar30 = fVar15 * fVar25 - fVar27 * fVar29;
          fVar26 = SQRT(fVar21 + fVar32 + auVar38._0_4_ + auVar38._4_4_);
          dVar23 = (double)CONCAT44(fVar16 * fVar29,fVar27 * fVar24) -
                   (double)CONCAT44(fVar15 * fVar24,fVar16 * fVar25);
          fVar30 = fVar30 + fVar30;
          fVar31 = *(float *)(param_1 + 0x27e4);
          auVar34._0_4_ = fVar36 / fVar26;
          auVar34._4_4_ = fVar28 / fVar26;
          auVar34._8_4_ = fVar33 / fVar26;
          auVar34._12_4_ = fVar35 / fVar26;
          fVar20 = (float)*(undefined8 *)(param_1 + 0x27dc);
          fVar22 = (float)((ulong)*(undefined8 *)(param_1 + 0x27dc) >> 0x20);
          fVar36 = SUB84(dVar23,0);
          fVar26 = (float)((ulong)dVar23 >> 0x20);
          fVar36 = fVar36 + fVar36;
          fVar26 = fVar26 + fVar26;
          fVar19 = *(float *)(param_2 + 0x38);
          dVar23 = (double)CONCAT44(fVar16 * fVar36,fVar27 * fVar30) -
                   (double)CONCAT44(fVar15 * fVar30,fVar16 * fVar26);
          auVar37 = NEON_ext(auVar34,auVar34,4,1);
          auVar38 = NEON_ext(auVar34,auVar34,8,1);
          fVar21 = auVar34._0_4_ * fVar22 - auVar34._4_4_ * fVar20;
          dVar17 = (double)CONCAT44(auVar37._4_4_ * fVar20,auVar37._0_4_ * fVar31) -
                   (double)CONCAT44(auVar34._0_4_ * fVar31,auVar38._0_4_ * fVar22);
          fVar21 = fVar21 + fVar21;
          fVar16 = SUB84(dVar17,0);
          fVar18 = (float)((ulong)dVar17 >> 0x20);
          fVar16 = fVar16 + fVar16;
          fVar18 = fVar18 + fVar18;
          dVar17 = (double)CONCAT44(auVar37._4_4_ * fVar16,auVar37._0_4_ * fVar21) -
                   (double)CONCAT44(auVar34._0_4_ * fVar21,auVar38._0_4_ * fVar18);
          *(ulong *)(param_1 + 0x2814) =
               CONCAT44(fVar25 + fVar14 * fVar26 + (float)((ulong)dVar23 >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20) +
                        fVar22 + fVar18 * auVar34._12_4_ + (float)((ulong)dVar17 >> 0x20),
                        fVar29 + fVar14 * fVar36 + SUB84(dVar23,0) +
                        (float)*(undefined8 *)(param_2 + 0x30) +
                        fVar20 + fVar16 * auVar34._12_4_ + SUB84(dVar17,0));
          *(float *)(param_1 + 0x281c) =
               (fVar15 * fVar26 - fVar27 * fVar36) + fVar14 + fVar30 * fVar24 + fVar19 +
               (auVar34._0_4_ * fVar18 - auVar34._4_4_ * fVar16) + fVar31 + fVar21 * auVar34._12_4_;
          if (*(char *)(param_1 + 0x2810) == '\0') {
            *(undefined1 *)(param_1 + 0x2810) = 1;
          }
          FUN_01910b6c(lVar1);
          return bVar7;
        }
                    /* try { // try from 00728414 to 00728423 has its CatchHandler @ 00728440 */
        FUN_0191138c(local_50,"Attempted to access the value of an uninitialized optional object.");
        local_50[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00728434 to 0072843b has its CatchHandler @ 0072843c */
        uVar12 = FUN_006be334(local_50);
                    /* catch() { ... } // from try @ 00728434 with catch @ 0072843c */
                    /* catch() { ... } // from try @ 0072840c with catch @ 00728444 */
        FUN_01923760(local_50);
        FUN_01910b6c(lVar1);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar12);
      }
    }
  }
  return false;
}


// ==== 00728468  FUN_00728468  size=484

void FUN_00728468(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 local_b0;
  undefined8 local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  undefined8 local_88;
  char local_80;
  undefined7 uStack_7f;
  float local_78;
  undefined1 auStack_70 [40];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  puVar1 = (undefined8 *)(param_2 + 0x10);
  uVar5 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,puVar1);
  uVar4 = (uint)uVar5;
  if (((((int)uVar4 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar4)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*(int *)(param_2 + 0x10) * 4) !=
             *(int *)(param_2 + 0x14))) {
    if ((PTR_PTR_01998560[0x10] & 0xe) == 0) goto LAB_007285d4;
    uVar7 = *(undefined8 *)PTR_PTR_01998560;
    uVar8 = *(undefined8 *)(PTR_PTR_01998560 + 8);
    pcVar9 = "Failed GeoAligning trackedPose parent key rig handle is not valid!";
    uVar6 = 2;
    uVar10 = 0x42;
  }
  else {
    lVar2 = param_1 + 0xd0;
    local_88 = 0xffffffffffffffff;
    FUN_00cba174(lVar2,puVar1,&local_88);
    local_a8 = local_88;
    FUN_00cc0dd4(&local_80,lVar2,&local_a8);
    local_a0 = (double)(float)CONCAT71(uStack_7f,local_80);
    dStack_98 = (double)(float)((uint7)uStack_7f >> 0x18);
    local_90 = (double)local_78;
    FUN_0091dfd4(&local_80,param_1 + 0x16d0,param_2);
    if (local_80 == '\0') {
      if ((PTR_PTR_01998560[0x10] & 0xe) == 0) goto LAB_007285d4;
      uVar7 = *(undefined8 *)PTR_PTR_01998560;
      uVar8 = *(undefined8 *)(PTR_PTR_01998560 + 8);
      pcVar9 = "Failed GeoAligning T_streaming_odom is nullopt!";
      uVar6 = 2;
      uVar10 = 0x2f;
    }
    else {
      local_b0 = *puVar1;
      uVar5 = FUN_00be7788(param_1 + 0x2d80,lVar2,&local_b0,auStack_70,&local_a0);
      if ((uVar5 & 1) == 0) {
        if ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) == 0) goto LAB_007285d4;
        uVar7 = *(undefined8 *)PTR_PTR_01998560;
        uVar8 = *(undefined8 *)(PTR_PTR_01998560 + 8);
        pcVar9 = "Failed GeoAligning Vega Map!";
        uVar6 = 2;
        uVar10 = 0x1c;
      }
      else {
        if ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf) < 3) goto LAB_007285d4;
        uVar7 = *(undefined8 *)PTR_PTR_01998560;
        uVar8 = *(undefined8 *)(PTR_PTR_01998560 + 8);
        pcVar9 = "Successfully GeoAligned Vega Map!";
        uVar6 = 3;
        uVar10 = 0x21;
      }
    }
  }
  thunk_FUN_01849690(uVar6,uVar7,uVar8,pcVar9,uVar10);
LAB_007285d4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0072864c  FUN_0072864c  size=144

void FUN_0072864c(long param_1,undefined1 *param_2)

{
  long lVar1;
  ulong uVar2;
  int local_28 [2];
  undefined1 local_20 [8];
  int local_18 [2];
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_2 + 4) == 0) {
    local_20[0] = *param_2;
    local_28[0] = 0;
    lVar1 = *(long *)(param_1 + 8);
  }
  else {
    local_18[0] = *(int *)(param_2 + 4);
    FUN_0072b7ec(local_28,local_18);
    lVar1 = *(long *)(param_1 + 8);
  }
  if (lVar1 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
                    /* try { // try from 00728688 to 007286c3 has its CatchHandler @ 007286dc */
      FUN_006b9af8(*(undefined8 *)(param_1 + 8),local_28);
      if (local_28[0] == 1) {
        FUN_018f5594(local_20);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00728708  FUN_00728708  size=144

void FUN_00728708(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_38 [2];
  undefined1 auStack_30 [8];
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_38[0] = 0;
                    /* try { // try from 00728720 to 00728727 has its CatchHandler @ 007287c8 */
  (**(code **)(*param_2 + 0x10))(&local_28);
                    /* try { // try from 00728728 to 00728737 has its CatchHandler @ 00728798 */
  FUN_006b4284(&local_20,&local_28,local_38);
  uVar4 = uStack_18;
  uVar3 = local_20;
  local_20 = 0;
  uStack_18 = 0;
  plVar1 = (long *)(local_28 & 0xfffffffffffffffc);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  if ((plVar1 != (long *)0x0) && (uVar2 = local_28 & 3, local_28 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_38[0] != 1) {
    return;
  }
  FUN_018f5594(auStack_30);
  return;
}


// ==== 007287f4  FUN_007287f4  size=260

void FUN_007287f4(long param_1)

{
  ulong uVar1;
  
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "Cleaning transient internal states",0x22);
  }
  FUN_00b8c4cc(param_1 + 0x1f28);
  thunk_FUN_0091f284(param_1 + 0x16d0);
  FUN_0093ea74(param_1 + 0x2580);
  *(undefined8 *)(param_1 + 0xc68) = 0;
  *(undefined8 *)(param_1 + 0xc60) = 0;
  *(undefined8 *)(param_1 + 0xc58) = 0;
  FUN_00b0df2c(param_1 + 0x2660);
  if (*(char *)(param_1 + 0x27d8) != '\0') {
    *(char *)(param_1 + 0x27d8) = '\0';
  }
  FUN_01910b30(param_1 + 0x27e8);
  if (*(char *)(param_1 + 0x2810) != '\0') {
    *(undefined1 *)(param_1 + 0x2810) = 0;
  }
  FUN_01910b6c(param_1 + 0x27e8);
  if (*(long *)(param_1 + 0x26e8) != 0) {
    uVar1 = *(long *)(param_1 + 0x26f8) - (long)*(void **)(param_1 + 0x26f0);
    if (0 < (long)uVar1) {
      uVar1 = uVar1 >> 3;
      memset(*(void **)(param_1 + 0x26f0),0xff,(uVar1 - (uVar1 != 0)) * 8 + 8);
      return;
    }
  }
  return;
}


// ==== 007288f8  FUN_007288f8  size=240

void FUN_007288f8(long *param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_1;
  lVar3 = param_1[1] - lVar1;
  if ((lVar3 == -0x10) || ((lVar4 = param_1[4], lVar1 == 0 && (lVar3 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar2 = FUN_009006e4(lVar4 + 0x2708,lVar3 >> 4,lVar1,param_2,lVar4 + 0xb80);
  if (*(char *)(lVar4 + 0x38) != '\0') {
    (**(code **)(**(long **)(lVar4 + 0x2c50) + 0x60))();
  }
  if ((uVar2 & 1) == 0 && (PTR_PTR_01998560[0x10] & 0xe) != 0) {
    FUN_0069c7cc(PTR_PTR_01998560,2,"Failed to load a list of {} submaps",0x23,
                 param_1[1] - *param_1 >> 4);
  }
  FUN_0098a584(lVar4 + 0xb80,param_2,1);
  if ((uVar2 & 1) != 0) {
    FUN_00954644(lVar4 + 0x2cb0,param_1[3]);
    return;
  }
  return;
}


// ==== 007289e8  FUN_007289e8  size=180

/* WARNING: Removing unreachable block (ram,0x00728a54) */

void FUN_007289e8(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40;
  char local_38 [8];
  long local_30;
  long local_28;
  
  FUN_0073fe24(local_38);
  lVar3 = local_28;
  lVar2 = local_30;
  cVar1 = local_38[0];
  local_30 = 0;
  local_28 = 0;
  local_38[0] = '\0';
  local_50[0] = 0;
  local_48 = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *param_1 = lVar3;
  *(char *)(param_1 + 1) = cVar1;
  param_1[2] = lVar2;
  local_40 = 0;
  FUN_0072b6f4(local_50);
                    /* try { // try from 00728a40 to 00728a47 has its CatchHandler @ 00728ab4 */
  FUN_006b91d4(0);
                    /* try { // try from 00728a5c to 00728a5f has its CatchHandler @ 00728aa0 */
  FUN_006b91d4(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
    local_28 = 0;
  }
  if (local_30 != 0) {
    if (local_38[0] == '\0') {
      FUN_00fd90b4();
    }
                    /* try { // try from 00728a88 to 00728a8b has its CatchHandler @ 00728a9c */
    FUN_006b9a28(local_30);
  }
  return;
}


// ==== 00728ac8  FUN_00728ac8  size=192

void FUN_00728ac8(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  long lVar5;
  
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "Flushing trackerToSlamQueue",0x1b);
  }
  lVar5 = *(long *)(param_1 + 0x2998);
  FUN_01910b30(lVar5 + 0xc);
  *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + *(long *)(lVar5 + 0x50);
  if (*(long *)(lVar5 + 0x50) != 0) {
    lVar4 = *(long *)(lVar5 + 0x48);
    do {
      lVar4 = *(long *)(lVar5 + 0x38) + lVar4 * 0x10;
      __ptr = *(void **)(lVar4 + 8);
      *(undefined8 *)(lVar4 + 8) = 0;
      if (__ptr != (void *)0x0) {
        FUN_0072f998(__ptr);
        free(__ptr);
      }
      uVar1 = *(long *)(lVar5 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(lVar5 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(lVar5 + 0x40);
      }
      lVar3 = *(long *)(lVar5 + 0x50) + -1;
      lVar4 = uVar1 - uVar2;
      *(long *)(lVar5 + 0x48) = lVar4;
      *(long *)(lVar5 + 0x50) = lVar3;
    } while (lVar3 != 0);
  }
  FUN_01910b6c(lVar5 + 0xc);
  return;
}


// ==== 00728b88  FUN_00728b88  size=92

void FUN_00728b88(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_01910b30(param_2 + 0x27e8);
  *param_1 = 0;
  if (*(char *)(param_2 + 0x2810) != '\0') {
    uVar1 = *(undefined4 *)(param_2 + 0x281c);
    uVar2 = *(undefined8 *)(param_2 + 0x2814);
    *param_1 = 1;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    *(undefined8 *)(param_1 + 4) = uVar2;
  }
  FUN_01910b6c(param_2 + 0x27e8);
  return;
}


// ==== 00728be4  FUN_00728be4  size=444

void FUN_00728be4(long *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined1 (*param_6) [12],undefined8 param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_c8;
  int iStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  int local_98;
  int iStack_94;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined1 local_70;
  int local_48;
  int iStack_44;
  
  local_80[0] = 0x12f000a;
  local_78 = 0x7ffffffe;
  local_70 = 0;
  FUN_00f16a28(local_80);
  local_90[0] = 3;
                    /* try { // try from 00728c40 to 00728c43 has its CatchHandler @ 00728da8 */
  local_88 = FUN_017653d8();
  lVar1 = param_2 + 0xd0;
                    /* try { // try from 00728c4c to 00728c6f has its CatchHandler @ 00728df4 */
  FUN_00cb7f38(&local_48,lVar1,param_4);
  uVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_48);
  uVar6 = (uint)uVar7;
  if (((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_2 + 0x2ec))) &&
     ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar6 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)
     ) {
    iStack_c4 = *(int *)(*(long *)(param_2 + 0x2f0) + (long)local_48 * 4);
    if (iStack_c4 == iStack_44) goto LAB_00728d10;
  }
  auVar5 = *(undefined1 (*) [12])(param_6[1] + 4);
  auVar2._12_4_ = (int)((ulong)*(undefined8 *)(*param_6 + 8) >> 0x20);
  auVar2._0_12_ = *param_6;
  fVar9 = (float)SUB128(*param_6,0);
  fVar10 = (float)auVar2._8_8_;
  auVar4._12_4_ = (int)((ulong)*(double *)param_6[2] >> 0x20);
  auVar4._0_12_ = auVar5;
  fVar11 = (float)auVar5._0_8_;
  fVar11 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 +
                fVar11 * fVar11 + (float)auVar4._8_8_ * (float)auVar4._8_8_);
  uStack_b8 = CONCAT44((float)*(double *)param_6[2] / fVar11,
                       (float)*(double *)*(undefined1 (*) [12])(param_6[1] + 4) / fVar11);
  local_c0 = CONCAT44(fVar10 / fVar11,fVar9 / fVar11);
  auVar3._12_4_ = (int)((ulong)*(undefined8 *)(param_6[3] + 4) >> 0x20);
  auVar3._0_12_ = *(undefined1 (*) [12])(param_6[2] + 8);
  local_b0 = CONCAT44((float)auVar3._8_8_,(float)SUB128(*(undefined1 (*) [12])(param_6[2] + 8),0));
  local_a8 = (float)*(double *)param_6[4];
                    /* try { // try from 00728cf8 to 00728d07 has its CatchHandler @ 00728da0 */
  FUN_0098518c(&local_98,lVar1,*param_3,param_3[1],&local_c0);
  local_48 = local_98;
  iStack_44 = iStack_94;
  iStack_c4 = iStack_94;
LAB_00728d10:
                    /* try { // try from 00728d1c to 00728d3b has its CatchHandler @ 00728df4 */
  local_c8 = local_48;
  FUN_009414f0(param_1,param_2 + 0x2580,param_3,param_5,param_6,param_7,&local_c8,1);
  if (*param_1 != 0) {
    plVar8 = *(long **)(param_2 + 0x2c50);
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00728d54 to 00728d73 has its CatchHandler @ 00728db0 */
      (**(code **)(*plVar8 + 0x90))(plVar8,param_3);
    }
    FUN_00b0e008(param_2 + 0x2660,lVar1,param_2 + 0x1f28);
  }
  FUN_0097a058(local_90);
                    /* try { // try from 00728d7c to 00728d83 has its CatchHandler @ 00728da4 */
  FUN_00f16bdc(local_80);
  return;
}


// ==== 00728e14  FUN_00728e14  size=132

void FUN_00728e14(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 00728e90 to 00728e97 has its CatchHandler @ 00728e98 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00728e40 to 00728e47 has its CatchHandler @ 00728e98 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00728eb8  FUN_00728eb8  size=268

/* WARNING: Type propagation algorithm not settling */

void FUN_00728eb8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long local_c8 [7];
  undefined *local_90;
  code *local_88;
  char local_80 [8];
  undefined8 local_78;
  undefined1 local_70;
  undefined8 local_6f;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  long local_58;
  code *local_40;
  code *local_38;
  undefined7 uStack_30;
  undefined1 local_29;
  undefined7 uStack_28;
  undefined1 uStack_21;
  undefined7 uStack_20;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  local_70 = *(undefined1 *)(param_1 + 0x58);
  uStack_21 = (undefined1)param_3[1];
  uStack_20 = (undefined7)((ulong)param_3[1] >> 8);
  local_29 = (undefined1)*param_3;
  uStack_28 = (undefined7)((ulong)*param_3 >> 8);
  local_6f = CONCAT17(local_29,uStack_30);
  uStack_67 = uStack_28;
  uStack_60 = uStack_21;
  local_40 = FUN_00745f68;
  local_38 = (code *)PTR_FUN_019987b8;
  local_78 = *param_2;
  local_80[0] = '\x01';
  local_c8[2] = 0;
  local_c8[1] = 0;
  local_c8[4] = 0;
  local_c8[3] = 0;
  local_c8[6] = 0;
  local_c8[5] = 0;
  local_90 = PTR_FUN_019987c0;
  local_88 = (code *)0x0;
                    /* try { // try from 00728f34 to 00728f4f has its CatchHandler @ 00728fd8 */
  uStack_5f = uStack_20;
  local_58 = param_1;
  FUN_00958984(local_c8,*(undefined8 *)(param_1 + 0x2eb0),&local_70,local_80,4,local_c8 + 1);
                    /* try { // try from 00728f54 to 00728f57 has its CatchHandler @ 00728fc4 */
  FUN_006b4a24(local_c8[0]);
  if (local_c8[0] != 0) {
    FUN_00fd90b4();
    local_c8[0] = 0;
  }
  if (local_88 != (code *)0x0) {
    (*local_88)(1,local_c8 + 1,0);
  }
  if (local_80[0] != '\0') {
    local_80[0] = '\0';
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(1,&local_70,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00729038  FUN_00729038  size=40

void FUN_00729038(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x2a90);
  *param_1 = *(undefined8 *)(param_2 + 0x2a88);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 00729060  FUN_00729060  size=336

undefined8 * FUN_00729060(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  
  uVar4 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar4;
  uVar4 = param_2[2];
  uVar1 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0;
  plVar3 = (long *)param_1[3];
  param_1[2] = uVar4;
  param_1[3] = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar4 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar4;
  uVar4 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = uVar4;
  uVar4 = param_2[8];
  uVar1 = param_2[9];
  param_2[8] = 0;
  param_2[9] = 0;
  plVar3 = (long *)param_1[9];
  param_1[8] = uVar4;
  param_1[9] = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar4 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar4;
  uVar4 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar4;
  uVar4 = param_2[0xe];
  uVar1 = param_2[0xf];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  plVar3 = (long *)param_1[0xf];
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar4 = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar4;
  uVar4 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar4;
  uVar4 = param_2[0x14];
  uVar1 = param_2[0x15];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  plVar3 = (long *)param_1[0x15];
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar4 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar4;
  return param_1;
}


// ==== 007291b0  FUN_007291b0  size=176

void FUN_007291b0(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 0072920c to 00729213 has its CatchHandler @ 00729260 */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 00729238 to 0072925f has its CatchHandler @ 00729264 */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 00729278  FUN_00729278  size=168

void FUN_00729278(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar1 = pvVar2;
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar2) {
    do {
      pvVar1 = *(void **)((long)pvVar3 + -0x88);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x80) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar3 + -0xa0);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x98) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar3 + -0xe0);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0xd8) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar3 + -0xf8);
      pvVar4 = (void *)((long)pvVar3 + -0x138);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0xf0) = pvVar1;
        free(pvVar1);
      }
      pvVar3 = pvVar4;
    } while (pvVar2 != pvVar4);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(pvVar1);
  return;
}


// ==== 0072afdc  FUN_0072afdc  size=156

void FUN_0072afdc(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 6);
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
  }
                    /* try { // try from 0072b034 to 0072b03b has its CatchHandler @ 0072b078 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 0072b39c  FUN_0072b39c  size=180

void FUN_0072b39c(char *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  if (param_1[0x10] != '\0') {
    puVar1 = PTR_DAT_01997b68 + 0x10;
    plVar4 = (long *)FUN_01920e78(0x10);
    *plVar4 = (long)puVar1;
    *(undefined4 *)(plVar4 + 1) = 3;
                    /* try { // try from 0072b438 to 0072b44b has its CatchHandler @ 0072b454 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar4,PTR_DAT_01997b70,PTR_FUN_01997430);
  }
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar3 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 0072b3d8 to 0072b3db has its CatchHandler @ 0072b450 */
    FUN_0072b5fc(lVar3);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0072b510  FUN_0072b510  size=48

void FUN_0072b510(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 0072b530 to 0072b533 has its CatchHandler @ 0072b540 */
    FUN_0072b5fc(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 0072b544  FUN_0072b544  size=132

void FUN_0072b544(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    uVar5 = *(undefined8 *)(param_2 + 4);
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 0x98) = uVar5;
    *(undefined8 *)(param_1 + 0x90) = uVar4;
  }
                    /* try { // try from 0072b584 to 0072b58b has its CatchHandler @ 0072b5c8 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 0072b6f4  FUN_0072b6f4  size=164

void FUN_0072b6f4(char *param_1)

{
  ulong uVar1;
  long lVar2;
  int local_30 [2];
  undefined1 auStack_28 [8];
  undefined4 local_18 [2];
  
  if (param_1[0x10] != '\0') {
    local_18[0] = 3;
                    /* try { // try from 0072b714 to 0072b71f has its CatchHandler @ 0072b79c */
    FUN_0072b7ec(local_30,local_18);
    if (*(long *)(param_1 + 8) == 0) {
                    /* try { // try from 0072b778 to 0072b77f has its CatchHandler @ 0072b7b0 */
      FUN_006b60c0();
LAB_0072b77c:
                    /* WARNING: Subroutine does not return */
      FUN_006b6160();
    }
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) != 0) goto LAB_0072b77c;
                    /* try { // try from 0072b734 to 0072b73b has its CatchHandler @ 0072b7b0 */
    FUN_006b9af8(*(undefined8 *)(param_1 + 8),local_30);
    if (local_30[0] == 1) {
      FUN_018f5594(auStack_28);
      lVar2 = *(long *)(param_1 + 8);
      goto joined_r0x0072b74c;
    }
  }
  lVar2 = *(long *)(param_1 + 8);
joined_r0x0072b74c:
  if (lVar2 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 0072b760 to 0072b763 has its CatchHandler @ 0072b798 */
    FUN_006b9a28(lVar2);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 0072b7ec  FUN_0072b7ec  size=96

void FUN_0072b7ec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar2 = PTR_DAT_01997b68;
  uVar1 = *param_1;
  *param_1 = 6;
  plVar3 = (long *)FUN_01920e78(0x10);
  *plVar3 = (long)(puVar2 + 0x10);
  *(undefined4 *)(plVar3 + 1) = uVar1;
                    /* try { // try from 0072b838 to 0072b84b has its CatchHandler @ 0072b84c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 0072b89c  FUN_0072b89c  size=48

void FUN_0072b89c(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 0072b8bc to 0072b8bf has its CatchHandler @ 0072b8cc */
    FUN_006b9a28(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 0072b8d0  FUN_0072b8d0  size=180

void FUN_0072b8d0(char *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  if (param_1[0x10] != '\0') {
    puVar1 = PTR_DAT_01997b68 + 0x10;
    plVar4 = (long *)FUN_01920e78(0x10);
    *plVar4 = (long)puVar1;
    *(undefined4 *)(plVar4 + 1) = 3;
                    /* try { // try from 0072b96c to 0072b97f has its CatchHandler @ 0072b988 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar4,PTR_DAT_01997b70,PTR_FUN_01997430);
  }
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar3 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 0072b90c to 0072b90f has its CatchHandler @ 0072b984 */
    FUN_0072bba4(lVar3);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0072ba44  FUN_0072ba44  size=48

void FUN_0072ba44(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 0072ba64 to 0072ba67 has its CatchHandler @ 0072ba74 */
    FUN_0072bba4(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 0072ba78  FUN_0072ba78  size=248

void FUN_0072ba78(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x90) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 4);
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if ((char)param_2[4] != '\0') {
      uVar4 = *(undefined8 *)(param_2 + 0xc);
      uVar6 = *(undefined8 *)(param_2 + 10);
      uVar5 = *(undefined8 *)(param_2 + 8);
      *(undefined1 *)(param_1 + 0xd0) = 0;
      *(undefined8 *)(param_1 + 0xc0) = uVar4;
      *(undefined8 *)(param_1 + 0xb8) = uVar6;
      *(undefined8 *)(param_1 + 0xb0) = uVar5;
      if ((char)param_2[0x10] != '\0') {
        uVar4 = *(undefined8 *)(param_2 + 0x14);
        *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0x16);
        *(undefined8 *)(param_1 + 0xe0) = uVar4;
        uVar4 = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0x1a);
        *(undefined8 *)(param_1 + 0xf0) = uVar4;
        iVar2 = param_2[0x1e];
        uVar4 = *(undefined8 *)(param_2 + 0x1c);
        *(undefined1 *)(param_1 + 0xd0) = 1;
        *(int *)(param_1 + 0x108) = iVar2;
        *(undefined8 *)(param_1 + 0x100) = uVar4;
        if ((char)param_2[0x10] != '\0') {
          *(undefined1 *)(param_2 + 0x10) = 0;
        }
      }
      *(undefined1 *)(param_1 + 0xa0) = 1;
      if ((char)param_2[4] != '\0') {
        if ((char)param_2[0x10] != '\0') {
          *(undefined1 *)(param_2 + 0x10) = 0;
        }
        *(undefined1 *)(param_2 + 4) = 0;
      }
    }
    *(int *)(param_1 + 0x110) = param_2[0x20];
  }
                    /* try { // try from 0072bb2c to 0072bb33 has its CatchHandler @ 0072bb70 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 0072c7a0  FUN_0072c7a0  size=96

void FUN_0072c7a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar2 = PTR_DAT_01997b68;
  uVar1 = *param_1;
  *param_1 = 6;
  plVar3 = (long *)FUN_01920e78(0x10);
  *plVar3 = (long)(puVar2 + 0x10);
  *(undefined4 *)(plVar3 + 1) = uVar1;
                    /* try { // try from 0072c7ec to 0072c7ff has its CatchHandler @ 0072c800 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 0072df7c  FUN_0072df7c  size=192

void FUN_0072df7c(undefined8 *param_1)

{
  void *pvVar1;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  pvVar1 = (void *)param_1[0x23];
  if (pvVar1 != (void *)0x0) {
    param_1[0x24] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x20];
  if (pvVar1 != (void *)0x0) {
    param_1[0x21] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1e] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1b] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x17];
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x14];
  if (pvVar1 != (void *)0x0) {
    param_1[0x15] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 0072e03c  FUN_0072e03c  size=164

void FUN_0072e03c(undefined8 param_1,long param_2,long param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_0072e1b0(param_2,param_3);
  *(undefined8 *)(param_2 + 0x188) = 0;
  *(undefined8 *)(param_2 + 400) = 0;
  *(undefined8 *)(param_2 + 0x180) = 0;
  *(undefined8 *)(param_2 + 0x180) = *(undefined8 *)(param_3 + 0x180);
  *(undefined8 *)(param_2 + 0x188) = *(undefined8 *)(param_3 + 0x188);
  *(undefined8 *)(param_2 + 400) = *(undefined8 *)(param_3 + 400);
  *(undefined8 *)(param_3 + 0x180) = 0;
  *(undefined8 *)(param_3 + 0x188) = 0;
  *(undefined8 *)(param_3 + 400) = 0;
  uVar2 = *(undefined8 *)(param_3 + 0x1a8);
  uVar4 = *(undefined8 *)(param_3 + 0x1a0);
  uVar3 = *(undefined8 *)(param_3 + 0x198);
  *(undefined8 *)(param_2 + 0x1b0) = *(undefined8 *)(param_3 + 0x1b0);
  *(undefined8 *)(param_2 + 0x1a8) = uVar2;
  *(undefined8 *)(param_2 + 0x1a0) = uVar4;
  *(undefined8 *)(param_2 + 0x198) = uVar3;
  *(undefined8 *)(param_2 + 0x1b8) = *(undefined8 *)(param_3 + 0x1b8);
  uVar1 = *(undefined1 *)(param_3 + 0x1c0);
  *(undefined8 *)(param_3 + 0x1b8) = 0xffffffffffffffff;
  *(undefined1 *)(param_3 + 0x1c0) = 0;
  *(undefined1 *)(param_2 + 0x1c0) = uVar1;
  uVar2 = *(undefined8 *)(param_3 + 0x1c8);
  *(undefined8 *)(param_3 + 0x1c8) = 0;
  *(undefined8 *)(param_2 + 0x1c8) = uVar2;
  *(undefined1 *)(param_2 + 0x1d0) = *(undefined1 *)(param_3 + 0x1d0);
  *(undefined1 *)(param_3 + 0x1d0) = 0;
  return;
}


// ==== 0072e0e0  FUN_0072e0e0  size=176

void FUN_0072e0e0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  param_2[2] = param_3[2];
  uVar2 = param_3[4];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_2[5] = param_3[5];
  param_2[4] = uVar2;
  uVar2 = param_3[6];
  *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_3 + 7);
  param_2[6] = uVar2;
                    /* try { // try from 0072e138 to 0072e13b has its CatchHandler @ 0072e190 */
  FUN_0072e1b0(param_2 + 8,param_3 + 8);
  uVar4 = param_3[0x38];
  uVar3 = param_3[0x3b];
  uVar2 = param_3[0x3a];
  param_2[0x39] = param_3[0x39];
  param_2[0x38] = uVar4;
  param_2[0x3b] = uVar3;
  param_2[0x3a] = uVar2;
  uVar1 = *(undefined1 *)(param_3 + 0x3c);
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x3d] = 0;
  *(undefined1 *)(param_2 + 0x3c) = uVar1;
  param_2[0x3d] = param_3[0x3d];
  param_2[0x3e] = param_3[0x3e];
  param_2[0x3f] = param_3[0x3f];
  uVar2 = param_3[0x40];
  uVar4 = param_3[0x43];
  uVar3 = param_3[0x42];
  param_3[0x3d] = 0;
  param_3[0x3e] = 0;
  param_3[0x3f] = 0;
  param_2[0x41] = param_3[0x41];
  param_2[0x40] = uVar2;
  param_2[0x43] = uVar4;
  param_2[0x42] = uVar3;
  uVar2 = param_3[0x44];
  param_2[0x45] = param_3[0x45];
  param_2[0x44] = uVar2;
  return;
}


// ==== 0072e1b0  FUN_0072e1b0  size=524

void FUN_0072e1b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  uVar3 = param_2[0xc];
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar3;
  uVar3 = param_2[0xe];
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  param_1[0xe] = uVar3;
  uVar3 = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar3;
  uVar3 = param_2[0x12];
  uVar1 = *(undefined4 *)(param_2 + 0x13);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  param_1[0x12] = uVar3;
  *(undefined4 *)(param_1 + 0x13) = uVar1;
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  uVar2 = *(undefined2 *)(param_2 + 0x26);
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  param_2[0x23] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x26) = uVar2;
  if (*(char *)(param_2 + 0x28) != '\0') {
    uVar3 = param_2[0x2a];
    param_1[0x2b] = param_2[0x2b];
    param_1[0x2a] = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x2d);
    uVar3 = param_2[0x2c];
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x2d) = uVar1;
    param_1[0x2c] = uVar3;
    if (*(char *)(param_2 + 0x28) != '\0') {
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  return;
}


// ==== 0072e9a8  FUN_0072e9a8  size=404

void FUN_0072e9a8(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *__ptr;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  FUN_01910b30(param_1 + 8);
  uVar15 = *param_2;
  *param_2 = 0;
  __ptr = *(undefined8 **)(param_1 + 0x50);
  plVar2 = (long *)(param_1 + 0x48);
  if (__ptr < *(undefined8 **)(param_1 + 0x58)) {
    puVar4 = __ptr + 1;
    *__ptr = uVar15;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
  }
  else {
    puVar14 = (undefined8 *)*plVar2;
    lVar5 = (long)__ptr - (long)puVar14 >> 3;
    uVar3 = lVar5 + 1;
    if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar2);
    }
    lVar6 = (long)*(undefined8 **)(param_1 + 0x58) - (long)puVar14;
    uVar9 = lVar6 >> 2;
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar3 = 0x1fffffffffffffff;
    }
    if (uVar3 == 0) {
      lVar6 = 0;
    }
    else {
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0072ea40 to 0072eb3b has its CatchHandler @ 0072eb3c */
      lVar6 = FUN_0068b3fc(uVar3 << 3);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar5 * 8);
    puVar4 = puVar7 + 1;
    *puVar7 = uVar15;
    if (__ptr != puVar14) {
      do {
        __ptr = __ptr + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *__ptr;
        *__ptr = 0;
      } while (puVar14 != __ptr);
      __ptr = (undefined8 *)*plVar2;
    }
    *(undefined8 **)(param_1 + 0x48) = puVar7;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
    *(ulong *)(param_1 + 0x58) = lVar6 + uVar3 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar4 = *(undefined8 **)(param_1 + 0x50);
    }
  }
  lVar6 = *plVar2;
  lVar8 = (long)puVar4 - lVar6 >> 3;
  lVar5 = lVar8 + -1;
  if (lVar5 != 0) {
    plVar12 = (long *)(lVar6 + lVar5 * 8);
    plVar10 = (long *)(lVar6 + lVar8 * 8 + -0x10);
    lVar6 = *plVar10;
    lVar11 = *plVar12;
    if (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28)) {
      do {
        *plVar10 = lVar11;
        *plVar12 = lVar6;
        if (lVar8 == 2) break;
        lVar13 = *plVar2;
        lVar11 = lVar13 + lVar8 * 8;
        lVar6 = *(long *)(lVar11 + -0x18);
        lVar11 = *(long *)(lVar11 + -0x10);
        lVar1 = lVar5 * 8;
        lVar5 = lVar5 + -1;
        plVar10 = (long *)(lVar13 + lVar1 + -0x10);
        plVar12 = (long *)(lVar13 + lVar5 * 8);
        lVar8 = lVar8 + -1;
      } while (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28));
    }
  }
  FUN_01910b6c(param_1 + 8);
  return;
}


// ==== 0072ed50  FUN_0072ed50  size=404

void FUN_0072ed50(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *__ptr;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  FUN_01910b30(param_1 + 8);
  uVar15 = *param_2;
  *param_2 = 0;
  __ptr = *(undefined8 **)(param_1 + 0x50);
  plVar2 = (long *)(param_1 + 0x48);
  if (__ptr < *(undefined8 **)(param_1 + 0x58)) {
    puVar4 = __ptr + 1;
    *__ptr = uVar15;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
  }
  else {
    puVar14 = (undefined8 *)*plVar2;
    lVar5 = (long)__ptr - (long)puVar14 >> 3;
    uVar3 = lVar5 + 1;
    if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar2);
    }
    lVar6 = (long)*(undefined8 **)(param_1 + 0x58) - (long)puVar14;
    uVar9 = lVar6 >> 2;
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar3 = 0x1fffffffffffffff;
    }
    if (uVar3 == 0) {
      lVar6 = 0;
    }
    else {
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0072ede8 to 0072eee3 has its CatchHandler @ 0072eee4 */
      lVar6 = FUN_0068b3fc(uVar3 << 3);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar5 * 8);
    puVar4 = puVar7 + 1;
    *puVar7 = uVar15;
    if (__ptr != puVar14) {
      do {
        __ptr = __ptr + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *__ptr;
        *__ptr = 0;
      } while (puVar14 != __ptr);
      __ptr = (undefined8 *)*plVar2;
    }
    *(undefined8 **)(param_1 + 0x48) = puVar7;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
    *(ulong *)(param_1 + 0x58) = lVar6 + uVar3 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar4 = *(undefined8 **)(param_1 + 0x50);
    }
  }
  lVar6 = *plVar2;
  lVar8 = (long)puVar4 - lVar6 >> 3;
  lVar5 = lVar8 + -1;
  if (lVar5 != 0) {
    plVar12 = (long *)(lVar6 + lVar5 * 8);
    plVar10 = (long *)(lVar6 + lVar8 * 8 + -0x10);
    lVar6 = *plVar10;
    lVar11 = *plVar12;
    if (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28)) {
      do {
        *plVar10 = lVar11;
        *plVar12 = lVar6;
        if (lVar8 == 2) break;
        lVar13 = *plVar2;
        lVar11 = lVar13 + lVar8 * 8;
        lVar6 = *(long *)(lVar11 + -0x18);
        lVar11 = *(long *)(lVar11 + -0x10);
        lVar1 = lVar5 * 8;
        lVar5 = lVar5 + -1;
        plVar10 = (long *)(lVar13 + lVar1 + -0x10);
        plVar12 = (long *)(lVar13 + lVar5 * 8);
        lVar8 = lVar8 + -1;
      } while (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28));
    }
  }
  FUN_01910b6c(param_1 + 8);
  return;
}


// ==== 0072f09c  FUN_0072f09c  size=288

void FUN_0072f09c(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar7;
  void *__ptr;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  if (puVar6 != puVar3) {
    uVar7 = *(ulong *)(param_1 + 0x20);
    plVar8 = (long *)((long)puVar3 + (uVar7 >> 6 & 0x3fffffffffffff8));
    uVar1 = *(long *)(param_1 + 0x28) + uVar7;
    puVar9 = (undefined8 *)(*plVar8 + (uVar7 & 0x1ff) * 8);
    puVar2 = (undefined8 *)
             (*(long *)((long)puVar3 + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8);
    if (puVar9 != puVar2) {
      do {
        __ptr = (void *)*puVar9;
        *puVar9 = 0;
        if (__ptr != (void *)0x0) {
          FUN_00ed6cec((long)__ptr + 0x10);
          free(__ptr);
        }
        puVar9 = puVar9 + 1;
        if ((long)puVar9 - *plVar8 == 0x1000) {
          plVar8 = plVar8 + 1;
          puVar9 = (undefined8 *)*plVar8;
        }
      } while (puVar9 != puVar2);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar6 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar5 = (long)puVar6 - (long)puVar3;
  while (uVar1 = lVar5 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar5 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar4 = 0x100;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0x200;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}


// ==== 0072f1bc  FUN_0072f1bc  size=84

void FUN_0072f1bc(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f1dc to 0072f1df has its CatchHandler @ 0072f210 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -0x10));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f214  FUN_0072f214  size=84

void FUN_0072f214(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f234 to 0072f237 has its CatchHandler @ 0072f268 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -0x10));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f26c  FUN_0072f26c  size=84

void FUN_0072f26c(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f28c to 0072f28f has its CatchHandler @ 0072f2c0 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f2c4  FUN_0072f2c4  size=80

void FUN_0072f2c4(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (void *)0x0) {
    if (*(long *)((long)__ptr_00 + 0x60) != 0) {
      *(undefined8 *)((long)__ptr_00 + 0x60) = 0;
                    /* try { // try from 0072f2e4 to 0072f2e7 has its CatchHandler @ 0072f314 */
      (**(code **)((long)__ptr_00 + 0x70))();
    }
    __ptr = *(void **)((long)__ptr_00 + 0x38);
    *(undefined8 *)((long)__ptr_00 + 0x38) = 0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    FUN_01910d74((long)__ptr_00 + 0xc);
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 0072f318  FUN_0072f318  size=84

void FUN_0072f318(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f338 to 0072f33b has its CatchHandler @ 0072f36c */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f370  FUN_0072f370  size=64

void FUN_0072f370(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x40) != 0) {
      *(undefined8 *)((long)__ptr + 0x40) = 0;
                    /* try { // try from 0072f390 to 0072f393 has its CatchHandler @ 0072f3b0 */
      (**(code **)((long)__ptr + 0x50))();
    }
    FUN_01910d74((long)__ptr + 8);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f3b4  FUN_0072f3b4  size=84

void FUN_0072f3b4(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f3d4 to 0072f3d7 has its CatchHandler @ 0072f408 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -0x10));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f40c  FUN_0072f40c  size=64

void FUN_0072f40c(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x38) != 0) {
      *(undefined8 *)((long)__ptr + 0x38) = 0;
                    /* try { // try from 0072f42c to 0072f42f has its CatchHandler @ 0072f44c */
      (**(code **)((long)__ptr + 0x48))();
    }
    FUN_01910d74((long)__ptr + 8);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f450  FUN_0072f450  size=64

void FUN_0072f450(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x38) != 0) {
      *(undefined8 *)((long)__ptr + 0x38) = 0;
                    /* try { // try from 0072f470 to 0072f473 has its CatchHandler @ 0072f490 */
      (**(code **)((long)__ptr + 0x48))();
    }
    FUN_01910d74((long)__ptr + 8);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f494  FUN_0072f494  size=84

void FUN_0072f494(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f4b4 to 0072f4b7 has its CatchHandler @ 0072f4e8 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -8));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f4ec  FUN_0072f4ec  size=84

void FUN_0072f4ec(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x60) != 0) {
      *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 0072f50c to 0072f50f has its CatchHandler @ 0072f540 */
      (**(code **)((long)__ptr + 0x70))();
    }
    lVar1 = *(long *)((long)__ptr + 0x38);
    *(undefined8 *)((long)__ptr + 0x38) = 0;
    if (lVar1 != 0) {
      free((void *)(lVar1 + -0x10));
    }
    FUN_01910d74((long)__ptr + 0xc);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f544  FUN_0072f544  size=64

void FUN_0072f544(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(long *)((long)__ptr + 0x48) != 0) {
      *(undefined8 *)((long)__ptr + 0x48) = 0;
                    /* try { // try from 0072f564 to 0072f567 has its CatchHandler @ 0072f584 */
      (**(code **)((long)__ptr + 0x58))();
    }
    FUN_01910d74((long)__ptr + 8);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0072f588  FUN_0072f588  size=80

void FUN_0072f588(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (void *)0x0) {
    __ptr = *(void **)((long)__ptr_00 + 0x48);
    if (__ptr != (void *)0x0) {
      *(void **)((long)__ptr_00 + 0x50) = __ptr;
      free(__ptr);
    }
    if (*(long *)((long)__ptr_00 + 0x30) != 0) {
      *(undefined8 *)((long)__ptr_00 + 0x30) = 0;
                    /* try { // try from 0072f5b8 to 0072f5bb has its CatchHandler @ 0072f5d8 */
      (**(code **)((long)__ptr_00 + 0x40))();
    }
    FUN_01910d74((long)__ptr_00 + 8);
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 0072f5dc  FUN_0072f5dc  size=80

void FUN_0072f5dc(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (void *)0x0) {
    __ptr = *(void **)((long)__ptr_00 + 0x48);
    if (__ptr != (void *)0x0) {
      *(void **)((long)__ptr_00 + 0x50) = __ptr;
      free(__ptr);
    }
    if (*(long *)((long)__ptr_00 + 0x30) != 0) {
      *(undefined8 *)((long)__ptr_00 + 0x30) = 0;
                    /* try { // try from 0072f60c to 0072f60f has its CatchHandler @ 0072f62c */
      (**(code **)((long)__ptr_00 + 0x40))();
    }
    FUN_01910d74((long)__ptr_00 + 8);
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 0072f630  FUN_0072f630  size=292

void FUN_0072f630(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)param_1[9];
  *param_1 = (long)(PTR_DAT_019987f0 + 0x10);
  if (plVar2 != (long *)0x0) {
    plVar3 = (long *)param_1[10];
    plVar1 = plVar2;
    if (plVar3 != plVar2) {
      do {
        plVar3 = plVar3 + -1;
        plVar1 = (long *)*plVar3;
        *plVar3 = 0;
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
        }
      } while (plVar2 != plVar3);
      plVar1 = (long *)param_1[9];
    }
    param_1[10] = (long)plVar2;
    free(plVar1);
  }
  plVar2 = (long *)param_1[8];
  param_1[8] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[7];
  param_1[7] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[6];
  param_1[6] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[4];
  param_1[4] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[3];
  param_1[3] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar2 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0072f744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 8))();
  return;
}


// ==== 0072f754  FUN_0072f754  size=24

void FUN_0072f754(void *param_1)

{
  FUN_0072f630();
  free(param_1);
  return;
}


// ==== 0072f76c  FUN_0072f76c  size=248

void FUN_0072f76c(long *param_1)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    pvVar1 = (void *)param_1[6];
    uVar2 = 0;
    do {
      if (-1 < *(int *)((long)pvVar1 + uVar2 * 4)) {
        uVar3 = param_1[2];
        if (uVar2 <= uVar3) goto LAB_0072f82c;
        goto LAB_0072f7b4;
      }
      uVar3 = param_1[2];
      uVar2 = uVar2 + 1;
    } while (uVar2 <= uVar3);
    if (uVar2 <= uVar3) {
LAB_0072f82c:
      do {
        if (-1 < *(int *)((long)pvVar1 + uVar2 * 4)) {
          *(undefined4 *)((long)pvVar1 + uVar2 * 4) = 0xffffffff;
          uVar3 = param_1[2];
          param_1[1] = param_1[1] + -1;
          if (uVar3 != 0) {
            do {
              if (-1 < *(int *)(param_1[6] + uVar3 * 4)) break;
              uVar3 = uVar3 - 1;
              param_1[2] = uVar3;
            } while (uVar3 != 0);
          }
        }
        pvVar1 = (void *)param_1[6];
        uVar2 = uVar2 + 1;
      } while (uVar2 <= uVar3);
    }
LAB_0072f7b4:
    param_1[1] = 0;
    param_1[2] = 0;
    if (0 < param_1[7] - (long)pvVar1) {
      uVar2 = (ulong)(param_1[7] - (long)pvVar1) >> 2;
      memset(pvVar1,0xff,(uVar2 - (uVar2 != 0)) * 4 + 4);
    }
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[4] = (long)pvVar1;
  free(pvVar1);
  return;
}


// ==== 0072f864  FUN_0072f864  size=192

void FUN_0072f864(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  param_1[5] = 0;
  lVar3 = (long)puVar1 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar1 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar1 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x12;
  }
  else {
    if (uVar2 != 2) goto LAB_0072f8cc;
    uVar4 = 0x24;
  }
  param_1[4] = uVar4;
LAB_0072f8cc:
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 0072f924  FUN_0072f924  size=116

void FUN_0072f924(undefined8 param_1,long param_2)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_2 + 0x1cc0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x1cc8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_2 + 0x1708);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x1710) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_2 + 0x1150);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x1158) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_2 + 0xb98);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0xba0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_2 + 0x5e0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x5e8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_2 + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_2 + 0x30) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 0072f998  FUN_0072f998  size=452

void FUN_0072f998(long param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  void *__ptr;
  long *plVar4;
  void *pvVar5;
  
  pvVar2 = *(void **)(param_1 + 0x698);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x6a0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x680);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x688) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x668);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x670) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x650);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x658) = pvVar2;
    free(pvVar2);
  }
  puVar1 = PTR_DAT_01997970;
  pvVar2 = *(void **)(param_1 + 0x630);
  if (pvVar2 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x638);
    __ptr = pvVar2;
    if (pvVar5 != pvVar2) {
      do {
        if (*(long *)((long)pvVar5 + -0x18) != 0) {
          FUN_0192a790(0xffffffff,puVar1 + (long)*(int *)((long)pvVar5 + -8) * 4);
        }
        plVar4 = *(long **)((long)pvVar5 + -0x10);
        pvVar5 = (void *)((long)pvVar5 + -0x20);
        if ((plVar4 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
      } while (pvVar2 != pvVar5);
      __ptr = *(void **)(param_1 + 0x630);
    }
    *(void **)(param_1 + 0x638) = pvVar2;
    free(__ptr);
  }
  pvVar2 = *(void **)(param_1 + 0x618);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x620) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x600);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x608) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x1c0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x1c8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x1a8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x1b0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 400);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x198) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xe8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xf0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xd0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xb8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xa0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xa8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x88);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x90) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x70);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x78) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x48) = pvVar2;
  free(pvVar2);
  return;
}


// ==== 0072fb5c  FUN_0072fb5c  size=64

void FUN_0072fb5c(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fb9c  FUN_0072fb9c  size=64

void FUN_0072fb9c(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fbdc  FUN_0072fbdc  size=64

void FUN_0072fbdc(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fc1c  FUN_0072fc1c  size=64

void FUN_0072fc1c(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fc5c  FUN_0072fc5c  size=64

void FUN_0072fc5c(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fc9c  FUN_0072fc9c  size=64

void FUN_0072fc9c(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fcdc  FUN_0072fcdc  size=64

void FUN_0072fcdc(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_2 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 0072fd1c  FUN_0072fd1c  size=24

void FUN_0072fd1c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fd34  FUN_0072fd34  size=24

void FUN_0072fd34(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fd4c  FUN_0072fd4c  size=24

void FUN_0072fd4c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fd64  FUN_0072fd64  size=24

void FUN_0072fd64(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fd7c  FUN_0072fd7c  size=24

void FUN_0072fd7c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fd94  FUN_0072fd94  size=24

void FUN_0072fd94(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fdac  FUN_0072fdac  size=24

void FUN_0072fdac(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  return;
}


// ==== 0072fdc4  FUN_0072fdc4  size=68

void FUN_0072fdc4(long param_1)

{
  undefined1 auStack_18 [8];
  
  if (*(uint *)(param_1 + 0x10) != 0xffffffff) {
                    /* try { // try from 0072fde8 to 0072fdf3 has its CatchHandler @ 0072fe08 */
    (*(code *)(&PTR_FUN_01930620)[*(uint *)(param_1 + 0x10)])(auStack_18,param_1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}


// ==== 0072fe0c  FUN_0072fe0c  size=148

void FUN_0072fe0c(char *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  if (param_1[0x10] == '\0') {
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 0072fe3c to 0072fe3f has its CatchHandler @ 0072fea0 */
      FUN_007301b0(lVar2);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    return;
  }
  puVar1 = PTR_DAT_01997b68 + 0x10;
  plVar3 = (long *)FUN_01920e78(0x10);
  *plVar3 = (long)puVar1;
  *(undefined4 *)(plVar3 + 1) = 3;
                    /* try { // try from 0072fe8c to 0072fe9f has its CatchHandler @ 0072fea4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 007300ac  FUN_007300ac  size=48

void FUN_007300ac(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 007300cc to 007300cf has its CatchHandler @ 007300dc */
    FUN_007301b0(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 007300e0  FUN_007300e0  size=156

void FUN_007300e0(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 6);
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
  }
                    /* try { // try from 00730138 to 0073013f has its CatchHandler @ 0073017c */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 007303d0  FUN_007303d0  size=148

void FUN_007303d0(char *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  if (param_1[0x10] == '\0') {
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 00730400 to 00730403 has its CatchHandler @ 00730464 */
      FUN_0073065c(lVar2);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    return;
  }
  puVar1 = PTR_DAT_01997b68 + 0x10;
  plVar3 = (long *)FUN_01920e78(0x10);
  *plVar3 = (long)puVar1;
  *(undefined4 *)(plVar3 + 1) = 3;
                    /* try { // try from 00730450 to 00730463 has its CatchHandler @ 00730468 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 00730550  FUN_00730550  size=48

void FUN_00730550(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00730570 to 00730573 has its CatchHandler @ 00730580 */
    FUN_0073065c(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 00730584  FUN_00730584  size=164

void FUN_00730584(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    iVar2 = param_2[2];
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(char *)(param_1 + 0x90) = (char)iVar2;
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 8);
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
  }
                    /* try { // try from 007305e4 to 007305eb has its CatchHandler @ 00730628 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 0073075c  FUN_0073075c  size=120

void FUN_0073075c(undefined1 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  if (*param_2 != '\0') {
    FUN_0073082c(param_1 + 8,param_2 + 8);
    param_1[0x20] = 0;
    if (param_2[0x20] != '\0') {
      uVar2 = *(undefined8 *)(param_2 + 0x30);
      uVar1 = *(undefined8 *)(param_2 + 0x28);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      *(undefined8 *)(param_1 + 0x28) = uVar1;
                    /* try { // try from 007307b0 to 007307b3 has its CatchHandler @ 007307d4 */
      FUN_01911874(param_1 + 0x40,param_2 + 0x40);
      param_1[0x20] = 1;
    }
    *param_1 = 1;
  }
  return;
}


// ==== 0073082c  FUN_0073082c  size=200

void FUN_0073082c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 007308ec to 007308f3 has its CatchHandler @ 007308f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00730878 to 0073087b has its CatchHandler @ 007308f4 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + lVar3 * 2);
    puVar5 = (undefined8 *)*param_2;
    puVar1 = (undefined8 *)param_2[1];
    if (puVar5 != puVar1) {
      do {
        puVar4 = puVar2;
        uVar7 = puVar5[1];
        uVar6 = *puVar5;
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
        puVar4[1] = uVar7;
        *puVar4 = uVar6;
                    /* try { // try from 007308b8 to 007308c3 has its CatchHandler @ 007308fc */
        FUN_01911874(puVar4 + 3,puVar5 + 3);
        puVar5 = puVar5 + 6;
        puVar2 = puVar4 + 6;
      } while (puVar5 != puVar1);
      puVar2 = puVar4 + 6;
    }
    param_1[1] = (long)puVar2;
  }
  return;
}


// ==== 00730958  FUN_00730958  size=240

void FUN_00730958(char *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined4 local_78 [2];
  int local_70 [2];
  char local_68 [8];
  void *local_60;
  void *local_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[0x10] != '\0') {
    local_78[0] = 3;
                    /* try { // try from 00730988 to 00730993 has its CatchHandler @ 00730ab4 */
    FUN_00730b74(local_70,local_78);
                    /* try { // try from 00730994 to 0073099f has its CatchHandler @ 00730a4c */
    FUN_00730ac8(param_1,local_70);
    pvVar2 = local_60;
    if (local_70[0] == 0) {
      if ((local_68[0] != '\0') && (local_60 != (void *)0x0)) {
        while (local_58 != pvVar2) {
          FUN_00730d48((void *)((long)local_58 + -0x550));
          local_58 = (void *)((long)local_58 + -0x550);
        }
        local_58 = pvVar2;
        free(local_60);
      }
    }
    else if (local_70[0] == 1) {
      FUN_018f5594(local_68);
    }
  }
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar3 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00730a00 to 00730a03 has its CatchHandler @ 00730a48 */
    FUN_00730e20(lVar3);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


