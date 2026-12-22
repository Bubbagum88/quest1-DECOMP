// module-slam part 100 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b37fe8  FUN_00b37fe8  [none]
//   00b3884c  FUN_00b3884c  [none]
//   00b38d64  FUN_00b38d64  [none]
//   00b38e00  FUN_00b38e00  [none]
//   00b38ed4  FUN_00b38ed4  [none]
//   00b3afec  FUN_00b3afec  [none]
//   00b3b848  FUN_00b3b848  [none]
//   00b3bac8  FUN_00b3bac8  [none]
//   00b3c670  FUN_00b3c670  [none]
//   00b3ce14  FUN_00b3ce14  [none]
//   00b3d720  FUN_00b3d720  [none]
//   00b3d8ac  FUN_00b3d8ac  [none]
//   00b3d988  FUN_00b3d988  [none]
//   00b3dac0  FUN_00b3dac0  [none]
//   00b3dc24  FUN_00b3dc24  [none]
//   00b3dd68  FUN_00b3dd68  [none]
//   00b3df0c  FUN_00b3df0c  [none]
//   00b3dfd0  FUN_00b3dfd0  [none]
//   00b3e524  FUN_00b3e524  [none]
//   00b3e618  FUN_00b3e618  [none]
//   00b3e874  FUN_00b3e874  [none]
//   00b3ea48  FUN_00b3ea48  [none]
//   00b3ec20  FUN_00b3ec20  [none]

// ==== 00b37fe8  FUN_00b37fe8  size=1632

void FUN_00b37fe8(undefined8 *param_1,undefined8 param_2,long param_3,long *param_4)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  void *pvVar9;
  undefined *puVar10;
  undefined *puVar11;
  void *pvVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  void *pvVar17;
  uint *puVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  uint *puVar25;
  int iVar26;
  ulong uVar27;
  int *piVar28;
  undefined8 *puVar29;
  int *piVar30;
  int *piVar31;
  undefined2 uVar32;
  undefined2 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int local_108;
  int iStack_104;
  int local_100 [2];
  undefined1 local_f8;
  undefined1 uStack_f7;
  undefined2 uStack_f6;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined1 local_e8;
  byte bStack_e7;
  byte bStack_e6;
  byte bStack_e5;
  uint uStack_e4;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  void *pvStack_c8;
  void *local_c0;
  void *pvStack_b8;
  ushort local_b0;
  int local_a8 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  undefined1 local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  iVar14 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))(param_3 + 0x2b0,param_2);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  piVar28 = (int *)PTR_DAT_0199a7d8;
  puVar18 = *(uint **)(param_3 + 0x890);
  puVar21 = *(uint **)(param_3 + 0x898);
  if (puVar18 == puVar21) {
    iVar16 = 0;
  }
  else {
    lVar22 = *(long *)(param_3 + 0x8a8);
    iVar7 = *(int *)(param_3 + 0x8c0);
    uVar24 = (ulong)((long)puVar21 + (-4 - (long)puVar18)) >> 2;
    uVar23 = *(long *)(param_3 + 0x8b0) - lVar22 >> 3;
    iVar16 = 0;
    if (uVar24 == 0) goto LAB_00b38118;
    uVar24 = uVar24 + 1;
    uVar27 = uVar24 & 0x7ffffffffffffffe;
    iVar26 = 0;
    puVar25 = puVar18 + uVar27;
    puVar18 = puVar18 + 1;
    uVar19 = uVar27;
    do {
      puVar1 = puVar18 + -1;
      uVar15 = *puVar18;
      puVar18 = puVar18 + 2;
      iVar5 = iVar7;
      if (uVar23 != *puVar1 + 1) {
        iVar5 = 0;
      }
      uVar20 = ~*(ulong *)(lVar22 + (ulong)*puVar1 * 8);
      uVar34 = CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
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
      uVar20 = ~*(ulong *)(lVar22 + (ulong)uVar15 * 8);
      uVar32 = NEON_uaddlv(uVar34,1);
      uVar35 = CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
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
      uVar33 = NEON_uaddlv(uVar35,1);
      iVar6 = iVar7;
      if (uVar23 != uVar15 + 1) {
        iVar6 = 0;
      }
      uVar19 = uVar19 - 2;
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar5) + iVar16;
      iVar26 = ((int)CONCAT62((int6)((ulong)uVar35 >> 0x10),uVar33) - iVar6) + iVar26;
    } while (uVar19 != 0);
    bVar13 = uVar24 == uVar27;
    while (iVar16 = iVar26 + iVar16, puVar18 = puVar25, !bVar13) {
LAB_00b38118:
      puVar25 = puVar18 + 1;
      iVar26 = iVar7;
      if (uVar23 != *puVar18 + 1) {
        iVar26 = 0;
      }
      uVar24 = ~*(ulong *)(lVar22 + (ulong)*puVar18 * 8);
      uVar34 = CONCAT17(POPCOUNT((char)(uVar24 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar24 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar24 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar24 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar24 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar24 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar24
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar24)
                                                                             )))))));
      uVar32 = NEON_uaddlv(uVar34,1);
      iVar26 = (int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar26;
      bVar13 = puVar21 == puVar25;
    }
  }
  if (*(int *)(param_3 + 0x8c4) != iVar16) {
    piVar30 = (int *)(*(long *)(param_3 + 0x360) + (long)iVar14 * 0xc0 + 0x9c);
    if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199a7f0), iVar14 != 0)) {
      *(undefined8 *)piVar28 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199a7f0);
    }
    puVar11 = PTR_DAT_0199b450;
    puVar10 = PTR_DAT_0199b440;
    plVar2 = (long *)(param_3 + 0x1e0);
    plVar3 = (long *)(param_3 + 0x888);
    plVar4 = (long *)(param_3 + 0x8f8);
    while( true ) {
      if ((*piVar30 == *piVar28) && (piVar30[1] == piVar28[1])) break;
                    /* try { // try from 00b38238 to 00b38243 has its CatchHandler @ 00b386b0 */
      local_108 = *piVar30;
      iStack_104 = piVar30[1];
      iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_108);
      if (0 < *(int *)(*(long *)(param_3 + 0x290) + (long)iVar14 * 0x150 + 0x10c)) {
                    /* try { // try from 00b38264 to 00b3826f has its CatchHandler @ 00b386ac */
        iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_108);
        local_88 = (void *)0x0;
        local_80 = (void *)0x0;
        local_78 = (void *)0x0;
        puVar29 = (undefined8 *)(*(long *)(param_3 + 0x290) + (long)iVar14 * 0x150);
        uStack_98 = puVar29[1];
        local_a0 = *puVar29;
        local_90 = 0;
        local_70 = 1;
        if (((*PTR_DAT_0199b438 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199b438), iVar14 != 0)
           ) {
          *(undefined4 *)puVar10 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199b438);
        }
        for (piVar28 = (int *)(puVar29 + 0x21); *piVar28 != *(int *)puVar10;
            piVar28 = (int *)(*(long *)(param_3 + 0x8c8) + (long)*piVar28 * 4)) {
                    /* try { // try from 00b382e8 to 00b382f3 has its CatchHandler @ 00b386f4 */
          local_a8[0] = *piVar28;
          uVar24 = (**(code **)(*plVar3 + 0x38))(plVar3,local_a8);
          uVar15 = (uint)uVar24;
          if (((-1 < (int)uVar15) && (uVar15 < *(uint *)(param_3 + 0x8c4))) &&
             ((*(ulong *)(*(long *)(param_3 + 0x8a8) + (ulong)(uVar15 >> 6) * 8) >> (uVar24 & 0x3f)
              & 1) != 0)) {
                    /* try { // try from 00b38320 to 00b3832b has its CatchHandler @ 00b386e0 */
            iVar14 = (**(code **)(*plVar3 + 0x38))(plVar3,local_a8);
            local_b0 = 0;
            pvStack_c8 = (void *)0x0;
            local_d0 = (void *)0x0;
            pvStack_b8 = (void *)0x0;
            local_c0 = (void *)0x0;
            uStack_d8 = 0;
            local_e0 = 0;
            if (param_4 == (long *)0x0) {
                    /* try { // try from 00b38390 to 00b38397 has its CatchHandler @ 00b386c4 */
              FUN_019134d4(&local_f8,
                           *(undefined8 *)(*(long *)(param_3 + 0x8e0) + (long)iVar14 * 0x18 + 8));
              if ((local_e0 & 1) != 0) {
                free(local_d0);
              }
            }
            else {
                    /* try { // try from 00b3835c to 00b38363 has its CatchHandler @ 00b386dc */
              (**(code **)(*param_4 + 8))
                        (param_4,*(undefined8 *)
                                  (*(long *)(param_3 + 0x8e0) + (long)iVar14 * 0x18 + 8));
                    /* try { // try from 00b38364 to 00b3836b has its CatchHandler @ 00b386d8 */
              FUN_019134d4(&local_f8);
              if ((local_e0 & 1) != 0) {
                free(local_d0);
              }
            }
            local_d0 = (void *)CONCAT44(uStack_e4,
                                        CONCAT13(bStack_e5,
                                                 CONCAT12(bStack_e6,CONCAT11(bStack_e7,local_e8))));
            local_e0 = CONCAT44(uStack_f4,CONCAT22(uStack_f6,CONCAT11(uStack_f7,local_f8)));
            uStack_d8 = uStack_f0;
            local_b0 = local_b0 | 1;
            lVar22 = *(long *)(param_3 + 0x8e0);
            if (((*PTR_DAT_0199b448 & 1) == 0) &&
               (iVar16 = FUN_0192134c(PTR_DAT_0199b448), iVar16 != 0)) {
              *(undefined4 *)puVar11 = 0xffffffff;
              FUN_01921464(PTR_DAT_0199b448);
            }
            for (piVar31 = (int *)(lVar22 + (long)iVar14 * 0x18 + 0x10); pvVar12 = local_80,
                *piVar31 != *(int *)puVar11;
                piVar31 = (int *)(*(long *)(param_3 + 0x938) + (long)*piVar31 * 4)) {
                    /* try { // try from 00b38420 to 00b3842b has its CatchHandler @ 00b3870c */
              local_100[0] = *piVar31;
              uVar24 = (**(code **)(*plVar4 + 0x38))(plVar4,local_100);
              uVar15 = (uint)uVar24;
              if (((-1 < (int)uVar15) && (uVar15 < *(uint *)(param_3 + 0x934))) &&
                 ((*(ulong *)(*(long *)(param_3 + 0x918) + (ulong)(uVar15 >> 6) * 8) >>
                   (uVar24 & 0x3f) & 1) != 0)) {
                local_f8 = 0;
                uStack_f6 = 0;
                uStack_f0 = 0;
                local_e8 = 0;
                bStack_e7 = 0;
                bStack_e6 = 0;
                bStack_e5 = 0;
                uStack_e4._0_1_ = 0;
                    /* try { // try from 00b3846c to 00b38477 has its CatchHandler @ 00b38708 */
                iVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,local_100);
                pvVar12 = local_c0;
                puVar29 = (undefined8 *)(*(long *)(param_3 + 0x950) + (long)iVar14 * 0x10);
                local_f8 = *(undefined1 *)((long)puVar29 + 10);
                bStack_e7 = bStack_e7 | 1;
                bStack_e6 = bStack_e6 | 1;
                uStack_f6 = *(undefined2 *)(puVar29 + 1);
                uStack_f0 = *puVar29;
                bStack_e5 = bStack_e5 | 1;
                local_e8 = *(undefined1 *)((long)puVar29 + 0xb);
                uStack_e4 = CONCAT31(uStack_e4._1_3_,(undefined1)uStack_e4) | 1;
                if (local_c0 < pvStack_b8) {
                    /* try { // try from 00b384dc to 00b384e7 has its CatchHandler @ 00b386e4 */
                  FUN_00ee59e0(local_c0,&local_f8);
                  local_c0 = (void *)((long)pvVar12 + 0x18);
                }
                else {
                    /* try { // try from 00b383ec to 00b383f7 has its CatchHandler @ 00b386f0 */
                  FUN_00b3dc24(&pvStack_c8,&local_f8);
                }
              }
            }
            if (local_80 < local_78) {
                    /* try { // try from 00b38500 to 00b3850b has its CatchHandler @ 00b386cc */
              FUN_00ee5f40(local_80,&local_e0);
              local_80 = (void *)((long)pvVar12 + 0x38);
            }
            else {
                    /* try { // try from 00b38518 to 00b38523 has its CatchHandler @ 00b386c8 */
              FUN_00b3dd68(&local_88,&local_e0);
            }
            if (pvStack_c8 != (void *)0x0) {
              local_c0 = pvStack_c8;
              free(pvStack_c8);
            }
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
          }
        }
        uVar24 = param_1[1];
        if (uVar24 < (ulong)param_1[2]) {
          FUN_00ee668c(uVar24,&local_a0);
          param_1[1] = uVar24 + 0x38;
        }
        else {
                    /* try { // try from 00b38598 to 00b385a3 has its CatchHandler @ 00b38648 */
          FUN_00b422a0(param_1,&local_a0);
        }
        pvVar12 = local_88;
        piVar28 = (int *)PTR_DAT_0199a7d8;
        pvVar17 = local_80;
        if (local_88 != (void *)0x0) {
          while (pvVar9 = pvVar17, pvVar9 != pvVar12) {
            pvVar17 = *(void **)((long)pvVar9 + -0x20);
            if (pvVar17 != (void *)0x0) {
              *(void **)((long)pvVar9 + -0x18) = pvVar17;
              free(pvVar17);
            }
            pvVar17 = (void *)((long)pvVar9 + -0x38);
            if ((*(byte *)((long)pvVar9 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar9 + -0x28));
            }
          }
          local_80 = pvVar12;
          free(local_88);
          piVar28 = (int *)PTR_DAT_0199a7d8;
        }
      }
      piVar30 = (int *)(*(long *)(param_3 + 0x238) + (long)*piVar30 * 8);
    }
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b3884c  FUN_00b3884c  size=1240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b3884c(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  float local_120;
  float fStack_11c;
  float local_118;
  undefined1 local_114;
  undefined2 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined5 local_d0;
  undefined3 uStack_cb;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined2 local_c0;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  iVar8 = (**(code **)(*param_3 + 0x38))(param_3,param_2);
  plVar1 = param_3 + 0x3c;
  local_158 = *(undefined8 *)(param_3[0x14] + (long)iVar8 * 0xd0 + 0x80);
  local_f0 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_cb = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  uStack_d8 = DAT_00415c70._8_8_;
  local_e0 = (undefined8)DAT_00415c70;
                    /* try { // try from 00b388f0 to 00b388fb has its CatchHandler @ 00b38d34 */
  iVar9 = (**(code **)(param_3[0x3c] + 0x38))(plVar1,&local_158);
  lVar12 = (long)iVar8;
  puVar3 = (undefined8 *)(param_3[0x52] + (long)iVar9 * 0x150);
  local_100 = *puVar3;
  uStack_f8 = puVar3[1];
  local_f0 = 0;
  lVar10 = param_3[0x14] + lVar12 * 0xd0;
  local_c8 = *(undefined4 *)(lVar10 + 0x78);
  local_c4 = 0;
  uStack_d8 = SUB168(*(undefined1 (*) [16])(lVar10 + 0x60),8);
  local_e0 = SUB168(*(undefined1 (*) [16])(lVar10 + 0x60),0);
  local_d0 = (undefined5)*(undefined8 *)(lVar10 + 0x70);
  uStack_cb = (undefined3)((ulong)*(undefined8 *)(lVar10 + 0x70) >> 0x28);
                    /* try { // try from 00b38944 to 00b3894f has its CatchHandler @ 00b38d30 */
  FUN_00b4245c(param_1,&local_100);
                    /* try { // try from 00b38958 to 00b38963 has its CatchHandler @ 00b38d2c */
  iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_158);
  local_160 = *(undefined8 *)(param_3[0x52] + (long)iVar8 * 0x150 + 0x70);
                    /* try { // try from 00b38980 to 00b3898b has its CatchHandler @ 00b38d28 */
  iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_158);
  plVar1 = param_3 + 0x56;
  lVar11 = param_3[0x14] + lVar12 * 0xd0;
  fVar13 = *(float *)(lVar11 + 0x74);
  fVar18 = *(float *)(lVar11 + 0x78);
  lVar10 = param_3[0x52] + (long)iVar8 * 0x150;
  fVar21 = *(float *)(lVar10 + 0x50);
  fVar22 = *(float *)(lVar10 + 0x54);
  fVar14 = *(float *)(lVar11 + 0x70);
  fVar25 = *(float *)(lVar11 + 0x60);
  fVar23 = *(float *)(lVar11 + 100);
  fVar26 = *(float *)(lVar10 + 0x58);
  fVar27 = *(float *)(lVar10 + 0x5c);
  fVar28 = *(float *)(lVar11 + 0x68);
  fVar24 = *(float *)(lVar11 + 0x6c);
  fVar15 = *(float *)(lVar10 + 0x60);
  fVar19 = *(float *)(lVar10 + 100);
  fVar16 = *(float *)(lVar10 + 0x68);
                    /* try { // try from 00b389e0 to 00b389eb has its CatchHandler @ 00b38d24 */
  (**(code **)(param_3[0x56] + 0x38))(plVar1,&local_160);
  if ((int)local_160 != -1) {
    local_170 = (fVar22 + fVar28 * (fVar24 + fVar21 * fVar27 * fVar25)) - fVar26 * fVar23;
    fStack_16c = (fVar25 + fVar26 * (fVar24 + fVar22 * fVar27 * fVar23)) - fVar28 * fVar21;
    fStack_168 = (fVar21 + fVar23 * (fVar24 + fVar26 * fVar27 * fVar28)) - fVar22 * fVar25;
    fStack_164 = ((fVar27 * fVar24 - fVar21 * fVar25) - fVar23 * fVar22) - fVar28 * fVar26;
    fVar24 = fVar26 * fVar14 - fVar21 * fVar18;
    fVar23 = fVar22 * fVar18 - fVar26 * fVar13;
    fVar25 = fVar21 * fVar13 - fVar22 * fVar14;
    fVar24 = fVar24 + fVar24;
    fVar23 = fVar23 + fVar23;
    fVar25 = fVar25 + fVar25;
    fVar15 = fVar15 + fVar27 + fVar23 * fVar14 + (fVar22 * fVar25 - fVar26 * fVar24);
    fVar19 = fVar19 + fVar27 + fVar24 * fVar13 + (fVar26 * fVar23 - fVar21 * fVar25);
    fVar16 = fVar16 + (fVar21 * fVar24 - fVar22 * fVar23) + fVar27 + fVar25 * fVar18;
    auVar17._0_4_ = local_170 * local_170;
    auVar17._4_4_ = fStack_16c * fStack_16c;
    auVar17._8_4_ = fStack_168 * fStack_168;
    auVar17._12_4_ = fStack_164 * fStack_164;
    auVar20 = NEON_ext(auVar17,auVar17,8,1);
    fVar13 = SQRT(auVar17._0_4_ + auVar17._4_4_ + auVar20._0_4_ + auVar20._4_4_);
    local_170 = local_170 / fVar13;
    fStack_16c = fStack_16c / fVar13;
    fStack_168 = fStack_168 / fVar13;
    fStack_164 = fStack_164 / fVar13;
    do {
                    /* try { // try from 00b38c20 to 00b38c2b has its CatchHandler @ 00b38d48 */
      iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_160);
      uStack_128 = CONCAT44(fStack_164,fStack_168);
      local_130 = CONCAT44(fStack_16c,local_170);
      lVar10 = param_1[1];
      local_110 = 0;
      auVar17 = *(undefined1 (*) [16])(param_3[0x6c] + (long)iVar8 * 0xc0);
      local_140 = 0;
      uStack_148 = auVar17._8_8_;
      local_150 = auVar17._0_8_;
      local_114 = 0;
      local_120 = fVar15;
      fStack_11c = fVar19;
      local_118 = fVar16;
      if (lVar10 == param_1[2]) {
                    /* try { // try from 00b38ae8 to 00b38af3 has its CatchHandler @ 00b38d38 */
        FUN_00b4245c(param_1,&local_150);
      }
      else {
                    /* try { // try from 00b38c7c to 00b38c87 has its CatchHandler @ 00b38d3c */
        FUN_00ec75f8(lVar10,&local_150);
        param_1[1] = lVar10 + 0x50;
      }
      auVar7._4_4_ = fStack_16c;
      auVar7._0_4_ = local_170;
      auVar7._8_4_ = fStack_168;
      auVar6._4_4_ = fStack_16c;
      auVar6._0_4_ = local_170;
      auVar6._8_4_ = fStack_168;
      lVar10 = param_3[0x6c] + (long)iVar8 * 0xc0;
      fVar21 = *(float *)(lVar10 + 0x68);
      fVar24 = *(float *)(lVar10 + 0x6c);
      auVar6._12_4_ = fStack_164;
      auVar7._12_4_ = fStack_164;
      auVar17 = NEON_ext(auVar6,auVar7,8,1);
      fVar14 = (float)*(undefined8 *)(lVar10 + 0x60);
      fVar18 = (float)((ulong)*(undefined8 *)(lVar10 + 0x60) >> 0x20);
      dVar29 = (double)CONCAT44(fVar18 * fStack_164 + fStack_16c * fVar24 + local_170 * fVar21,
                                fVar14 * fStack_164 + local_170 * fVar24 + auVar17._0_4_ * fVar18) -
               (double)CONCAT44(fStack_168 * fVar14,fStack_16c * fVar21);
      fVar13 = ((fVar24 * fStack_164 - local_170 * fVar14) - fStack_16c * fVar18) -
               fVar21 * fStack_168;
      fVar27 = fVar19 * fVar14 - fVar15 * fVar18;
      fVar26 = fVar16 * fVar18 - fVar21 * fVar19;
      fVar25 = fVar15 * fVar21 - fVar16 * fVar14;
      fVar27 = fVar27 + fVar27;
      fVar26 = fVar26 + fVar26;
      fVar25 = fVar25 + fVar25;
      fStack_168 = (fStack_16c * fVar14 + fVar21 * fStack_164 + fVar24 * fStack_168) -
                   local_170 * fVar18;
      local_170 = SUB84(dVar29,0);
      fVar22 = local_170 * local_170;
      fStack_16c = (float)((ulong)dVar29 >> 0x20);
      fVar23 = fStack_16c * fStack_16c;
      local_160 = *(undefined8 *)(lVar10 + 0x80);
      fVar15 = *(float *)(lVar10 + 0x70) +
               fVar24 + fVar26 * fVar15 + (fVar27 * fVar18 - fVar25 * fVar21);
      auVar20._4_4_ = fVar23;
      auVar20._0_4_ = fVar22;
      auVar20._8_4_ = fStack_168 * fStack_168;
      auVar20._12_4_ = fVar13 * fVar13;
      auVar5._4_4_ = fVar23;
      auVar5._0_4_ = fVar22;
      auVar5._8_4_ = fStack_168 * fStack_168;
      auVar5._12_4_ = fVar13 * fVar13;
      auVar17 = NEON_ext(auVar20,auVar5,8,1);
      fStack_164 = SQRT(fVar22 + fVar23 + auVar17._0_4_ + auVar17._4_4_);
      fVar19 = *(float *)(lVar10 + 0x74) +
               fVar24 + fVar25 * fVar19 + (fVar21 * fVar26 - fVar27 * fVar14);
      local_170 = local_170 / fStack_164;
      fStack_16c = fStack_16c / fStack_164;
      fStack_168 = fStack_168 / fStack_164;
      fStack_164 = fVar13 / fStack_164;
      fVar16 = *(float *)(lVar10 + 0x78) +
               fVar24 + fVar27 * fVar16 + (fVar25 * fVar14 - fVar26 * fVar18);
    } while ((int)local_160 != -1);
  }
  lVar10 = param_3[0x14] + lVar12 * 0xd0;
  uVar2 = *(undefined1 *)(lVar10 + 0xc0);
  *(byte *)((long)param_1 + 0x1b) = *(byte *)((long)param_1 + 0x1b) | 1;
  *(undefined1 *)(param_1 + 3) = uVar2;
  uVar2 = *(undefined1 *)(lVar10 + 0xc1);
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  *(undefined1 *)((long)param_1 + 0x19) = uVar2;
  uVar2 = *(undefined1 *)(lVar10 + 0xc2);
  *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 1;
  *(undefined1 *)((long)param_1 + 0x1a) = uVar2;
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b38d64  FUN_00b38d64  size=136

void FUN_00b38d64(undefined8 *param_1,undefined8 *param_2)

{
  void *__ptr;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  FUN_00edca04(param_1);
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  uVar3 = param_2[4];
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = uVar3;
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
                    /* try { // try from 00b38d9c to 00b38da3 has its CatchHandler @ 00b38dec */
  FUN_00c3a364(&local_40,param_2 + 9);
  __ptr = (void *)param_1[10];
  if (__ptr != (void *)0x0) {
    param_1[0xb] = __ptr;
    free(__ptr);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  param_1[0xc] = local_30;
  param_1[0xb] = uStack_38;
  param_1[10] = local_40;
  *(byte *)((long)param_1 + 0x7a) = *(byte *)((long)param_1 + 0x7a) | 1;
  return;
}


// ==== 00b38e00  FUN_00b38e00  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00b38e00(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong local_30;
  undefined8 uStack_28;
  char *local_20;
  
  if (((DAT_019c34f8 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019c34f8), iVar5 != 0)) {
                    /* try { // try from 00b38e40 to 00b38e47 has its CatchHandler @ 00b38ebc */
    local_20 = (char *)FUN_0068b3fc(0x30);
    uStack_28 = _UNK_00411908;
    local_30 = _DAT_00411900;
    uVar4 = s_01000000_0000_0000_0000_00000000_003ba76b._24_8_;
    uVar3 = s_01000000_0000_0000_0000_00000000_003ba76b._16_8_;
    uVar2 = s_01000000_0000_0000_0000_00000000_003ba76b._8_8_;
    uVar1 = s_01000000_0000_0000_0000_00000000_003ba76b._0_8_;
    local_20[0x20] = '0';
    local_20[0x21] = '0';
    local_20[0x22] = '0';
    local_20[0x23] = '0';
    *(undefined8 *)(local_20 + 8) = uVar2;
    *(undefined8 *)local_20 = uVar1;
    *(undefined8 *)(local_20 + 0x18) = uVar4;
    *(undefined8 *)(local_20 + 0x10) = uVar3;
    local_20[0x24] = '\0';
                    /* try { // try from 00b38e74 to 00b38e83 has its CatchHandler @ 00b38ea4 */
    FUN_007a501c(&DAT_019c3500,&local_30);
    if ((local_30 & 1) != 0) {
      free(local_20);
    }
    FUN_01921464(&DAT_019c34f8);
  }
  return _DAT_019c3500;
}


// ==== 00b38ed4  FUN_00b38ed4  size=7572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00b38ed4(long *param_1,long *param_2,long param_3,long *param_4,long *param_5,long *param_6,
            long param_7,undefined8 *param_8,byte param_9,byte param_10,byte param_11,byte param_12,
            long param_13,long *param_14,long *param_15,undefined8 *param_16)

{
  long *plVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [8];
  long *plVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined1 auVar17 [8];
  bool bVar18;
  bool bVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  void *pvVar25;
  ulong *puVar26;
  long *plVar27;
  long lVar28;
  void *pvVar29;
  void *pvVar30;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int extraout_w1_03;
  int extraout_w1_04;
  int extraout_w1_05;
  int extraout_w1_06;
  int extraout_w1_07;
  int extraout_w1_08;
  ulong uVar31;
  long *plVar32;
  long lVar33;
  undefined8 *puVar34;
  int iVar35;
  ulong uVar36;
  long *plVar37;
  long lVar38;
  long *plVar39;
  undefined4 uVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  long lVar43;
  long *plVar44;
  void *pvVar45;
  void *pvVar46;
  void *pvVar47;
  long *plVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  float fVar57;
  double dVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  double dVar65;
  float fVar66;
  float fVar67;
  double dVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  uint local_52c;
  long *local_468;
  long *local_460;
  undefined8 local_458;
  void *local_450;
  void *pvStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  void *local_430;
  void *local_428;
  undefined8 local_420;
  undefined1 local_418;
  void *local_410;
  void *pvStack_408;
  undefined8 local_400;
  undefined8 *puStack_3f8;
  undefined8 *local_3f0;
  undefined8 uStack_3e8;
  void *local_3e0;
  undefined3 local_3d8;
  undefined5 uStack_3d5;
  undefined3 uStack_3d0;
  undefined8 uStack_3cd;
  long *local_3b8 [9];
  long local_370;
  long lStack_368;
  void *local_338;
  void *local_330;
  void *local_328;
  undefined1 local_320;
  long local_318;
  undefined1 local_310 [8];
  undefined8 uStack_308;
  long *local_300;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  undefined8 uStack_2e8;
  void *local_2e0;
  float local_2d8;
  uint uStack_2d4;
  undefined2 uStack_2d0;
  undefined1 uStack_2ce;
  undefined8 uStack_2cd;
  undefined8 local_220;
  undefined8 local_218;
  undefined1 local_210;
  undefined4 local_208;
  undefined2 local_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 local_1f0;
  undefined8 *local_1e0;
  undefined8 uStack_1d8;
  undefined5 local_1d0;
  undefined3 uStack_1cb;
  undefined5 uStack_1c8;
  undefined2 local_1c0;
  long *local_1b0;
  long *local_1a8;
  long *local_1a0;
  long local_f8;
  long local_f0;
  long local_e0;
  long local_d8;
  long *local_c0;
  long *plStack_b8;
  undefined1 local_b0;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar3 = param_4 + param_3;
  uVar24 = FUN_016ec6a0();
  local_310 = (undefined1  [8])param_4;
  uStack_308 = plVar3;
  local_300 = plVar3;
  local_1b0 = param_4;
  local_1a8 = plVar3;
  local_1a0 = param_4;
  if ((uVar24 & 1) == 0) {
    FUN_00b3fdf0(&local_1b0,local_310,local_3b8);
    uVar24 = FUN_016ec6a0();
    if ((uVar24 & 1) != 0) goto LAB_00b38fcc;
LAB_00b38f60:
    uStack_308 = param_6 + (long)param_5;
    local_310 = (undefined1  [8])param_6;
    local_300 = uStack_308;
    local_1b0 = param_6;
    local_1a8 = uStack_308;
    local_1a0 = param_6;
    FUN_00b3fdf0(&local_1b0,local_310,local_3b8);
    auVar54._8_8_ = uStack_308;
    auVar54._0_8_ = local_310;
  }
  else {
    FUN_00b3df0c(&local_1b0,local_310);
    uVar24 = FUN_016ec6a0();
    if ((uVar24 & 1) == 0) goto LAB_00b38f60;
LAB_00b38fcc:
    uStack_308 = param_6 + (long)param_5;
    local_310 = (undefined1  [8])param_6;
    local_300 = uStack_308;
    local_1b0 = param_6;
    local_1a8 = uStack_308;
    local_1a0 = param_6;
    FUN_00b40d8c(&local_1b0,local_310);
    auVar54._8_8_ = uStack_308;
    auVar54._0_8_ = local_310;
  }
  if ((param_11 & 1) != 0) {
    FUN_00edca04(&local_1b0);
                    /* try { // try from 00b39000 to 00b3900f has its CatchHandler @ 00b3ad90 */
    FUN_00cb5624(param_2);
    FUN_00b38d64(local_310);
    FUN_00edcb0c(&local_1b0,local_310);
    FUN_00edca20(local_310);
                    /* try { // try from 00b39024 to 00b39027 has its CatchHandler @ 00b3ad20 */
    _local_310 = FUN_00b38e00();
                    /* try { // try from 00b3903c to 00b3904b has its CatchHandler @ 00b3ad1c */
    (**(code **)(*param_1 + 0xc0))(local_3b8,param_1,local_310,&local_1b0);
    plVar48 = local_3b8[0];
    local_3b8[0] = (long *)0x0;
                    /* try { // try from 00b39054 to 00b3905b has its CatchHandler @ 00b3acc8 */
    FUN_00901734(plVar48);
    plVar1 = local_3b8[0];
    if (plVar48 != (long *)0x0) {
      lVar43 = FUN_0192a880(0xffffffffffffffff,plVar48 + 1);
      plVar1 = local_3b8[0];
      if (lVar43 == 0) {
        (**(code **)(*plVar48 + 0x10))(plVar48);
        plVar1 = local_3b8[0];
      }
    }
    local_3b8[0] = plVar1;
    if (plVar1 != (long *)0x0) {
      lVar43 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1);
      if (lVar43 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
      }
    }
    if (extraout_w1 != 0) {
      if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b390b0 to 00b390cb has its CatchHandler @ 00b3aca0 */
        FUN_0073c878(PTR_PTR_0199d1e0,1,"mapSettings failed to save. Global graphNode uid: {} ",0x35
                     ,local_310,local_310._8_8_);
      }
      FUN_00edca20(&local_1b0);
      uVar40 = 0;
      goto LAB_00b3abc0;
    }
    FUN_00edca20(&local_1b0);
    auVar54 = _local_310;
  }
  _local_310 = auVar54;
  FUN_00ee0db8(&local_1b0);
  local_330 = (void *)0x0;
  local_338 = (void *)0x0;
  local_320 = 0;
  local_328 = (void *)0x0;
                    /* try { // try from 00b39130 to 00b39137 has its CatchHandler @ 00b3ad40 */
  FUN_00ecf740(local_3b8);
  uVar15 = _UNK_00415c78;
  puVar34 = _DAT_00415c70;
  local_1f8 = 0;
  local_200 = 0;
  local_1f0 = 0;
  local_430 = (void *)0x0;
  local_428 = (void *)0x0;
  local_418 = 0;
  local_420 = 0;
  local_218 = 0;
  local_220 = 0;
  local_210 = 0;
  local_208 = 0;
  uStack_3cd = 0;
  uStack_3d0 = 0;
  local_3d8 = 0;
  uStack_3d5 = 0;
  local_3e0 = (void *)0x0;
  puStack_3f8 = (undefined8 *)0x0;
  local_400 = 0;
  uStack_3e8 = 0;
  local_3f0 = (undefined8 *)0x0;
  pvStack_408 = (void *)0x0;
  local_410 = (void *)0x0;
  pvStack_448 = (void *)0x0;
  local_450 = (void *)0x0;
  uStack_438 = 0;
  uStack_440 = 0;
  uStack_1d8 = _UNK_00415c78;
  local_1e0 = _DAT_00415c70;
  local_1d0 = 0;
  uStack_1cb = 0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  local_204 = 0;
  if (param_16 == (undefined8 *)0x0) {
    local_52c = 0;
  }
  else {
                    /* try { // try from 00b391c8 to 00b391cb has its CatchHandler @ 00b3acb8 */
    local_52c = (**(code **)*param_16)();
    local_52c = local_52c ^ 1;
  }
  if (param_3 != 0) {
    plVar1 = param_2 + 0x56;
    plVar48 = param_2 + 0x6c;
    plVar11 = param_14 + 5;
    plVar44 = param_4;
    do {
                    /* try { // try from 00b39280 to 00b3928b has its CatchHandler @ 00b3adcc */
      uVar24 = (**(code **)(*plVar1 + 0x38))(plVar1,plVar44);
      uVar21 = (uint)uVar24;
      if (((((int)uVar21 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar21)) ||
          ((*(ulong *)(param_2[0x5a] + (ulong)(uVar21 >> 6) * 8) >> (uVar24 & 0x3f) & 1) == 0)) ||
         (*(int *)(param_2[0x5e] + (long)(int)*plVar44 * 4) != *(int *)((long)plVar44 + 4))) {
        if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b3a710 to 00b3a723 has its CatchHandler @ 00b3ac9c */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d1e0,*(undefined8 *)(PTR_PTR_0199d1e0 + 8)
                             ,"Map node is not valid.",0x16);
        }
        goto LAB_00b3aa88;
      }
                    /* try { // try from 00b392d0 to 00b392df has its CatchHandler @ 00b3adb4 */
      iVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,plVar44);
      lVar43 = *plVar48;
      lVar28 = (long)iVar20;
      iVar20 = *(int *)(lVar43 + (long)iVar20 * 0xc0 + 0x90);
      if (iVar20 < 2) {
LAB_00b3942c:
        if (iVar20 == 1) {
          if ((param_12 & 1) == 0) {
                    /* try { // try from 00b394a8 to 00b394b7 has its CatchHandler @ 00b3acb4 */
            FUN_00b349a4(local_310,plVar44,param_2);
            FUN_00ee4b24(&local_410,local_310);
            if (local_2e0 != (void *)0x0) {
              local_2d8 = SUB84(local_2e0,0);
              uStack_2d4 = (uint)((ulong)local_2e0 >> 0x20);
              free(local_2e0);
            }
            puVar41 = local_2f8;
            puVar42 = local_2f0;
            auVar12 = _local_310;
            if (local_2f8 != (undefined8 *)0x0) {
              while (puVar14 = puVar42, puVar14 != puVar41) {
                puVar42 = puVar14 + -4;
                pvVar30 = (void *)*puVar42;
                if (pvVar30 != (void *)0x0) {
                  puVar14[-3] = pvVar30;
                  _local_310 = auVar12;
                  free(pvVar30);
                  auVar12 = _local_310;
                }
              }
              goto LAB_00b39524;
            }
          }
          else {
            uStack_2cd = 0;
            uStack_2d0 = 0;
            uStack_2ce = 0;
            uStack_2e8 = 0;
            local_2f0 = (undefined8 *)0x0;
            local_2d8 = 0.0;
            uStack_2d4 = 0;
            local_2e0 = (void *)0x0;
            uStack_308 = (long *)0x0;
            local_310 = (undefined1  [8])0x0;
            local_2f8 = (undefined8 *)0x0;
            local_300 = (long *)0x0;
            FUN_00ee4b24(&local_410,local_310);
            if (local_2e0 != (void *)0x0) {
              local_2d8 = SUB84(local_2e0,0);
              uStack_2d4 = (uint)((ulong)local_2e0 >> 0x20);
              free(local_2e0);
            }
            puVar41 = local_2f8;
            puVar42 = local_2f0;
            auVar12 = _local_310;
            if (local_2f8 != (undefined8 *)0x0) {
              while (puVar42 != puVar41) {
                pvVar30 = (void *)puVar42[-4];
                if (pvVar30 != (void *)0x0) {
                  puVar42[-3] = pvVar30;
                  free(pvVar30);
                }
                auVar12._8_8_ = uStack_308;
                auVar12._0_8_ = local_310;
                puVar42 = puVar42 + -4;
              }
LAB_00b39524:
              local_2f0 = puVar41;
              _local_310 = auVar12;
              free(local_2f8);
            }
          }
          if (local_310 != (undefined1  [8])0x0) {
            uStack_308 = (long *)local_310;
            free((void *)local_310);
          }
          lVar43 = *plVar48;
          piVar2 = (int *)(lVar43 + lVar28 * 0xc0 + 0x80);
                    /* try { // try from 00b39560 to 00b3956b has its CatchHandler @ 00b3ad8c */
          uVar24 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar2);
          bVar19 = false;
          uVar21 = (uint)uVar24;
          if ((-1 < (int)uVar21) && (uVar21 < *(uint *)((long)param_2 + 0x2ec))) {
            if ((*(ulong *)(param_2[0x5a] + (ulong)(uVar21 >> 6) * 8) >> (uVar24 & 0x3f) & 1) == 0)
            {
              bVar19 = false;
            }
            else {
              bVar19 = *(int *)(param_2[0x5e] + (long)*piVar2 * 4) ==
                       *(int *)(lVar43 + lVar28 * 0xc0 + 0x84);
            }
          }
          local_b0 = 1;
                    /* try { // try from 00b395dc to 00b395f3 has its CatchHandler @ 00b3ad88 */
          local_c0 = param_5;
          plStack_b8 = param_6;
          FUN_00b36c18(local_310,plVar44,param_2,&local_c0);
          FUN_00ee0fcc(&local_1b0,local_310);
          FUN_00ee0dfc(local_310);
                    /* try { // try from 00b39608 to 00b39617 has its CatchHandler @ 00b3ad84 */
          FUN_00b37d24(local_310,plVar44,param_2);
          FUN_00ecdedc(&local_338,local_310);
          if (local_310 != (undefined1  [8])0x0) {
            uStack_308 = (long *)local_310;
            free((void *)local_310);
          }
          if (bVar19) {
                    /* try { // try from 00b39650 to 00b3965b has its CatchHandler @ 00b3acb0 */
            iVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,plVar44);
            uStack_2d0 = 0;
            lVar43 = *plVar48 + (long)iVar20 * 0xc0;
            uStack_308 = *(long **)(lVar43 + 0x58);
            local_310 = *(undefined1 (*) [8])(lVar43 + 0x50);
            local_300 = (long *)((ulong)local_300 & 0xffffffffffffff00);
            uStack_2e8 = *(undefined8 *)(lVar43 + 0x68);
            local_2f0 = *(undefined8 **)(lVar43 + 0x60);
            local_2e0 = *(void **)(lVar43 + 0x70);
            local_2d8 = *(float *)(lVar43 + 0x78);
            uStack_2d4 = uStack_2d4 & 0xffffff00;
            FUN_00edce08(&local_200,local_310);
          }
          if ((local_52c & 1) == 0) {
                    /* try { // try from 00b396a4 to 00b396b7 has its CatchHandler @ 00b3acac */
            FUN_00b37fe8(local_310,plVar44,param_2,param_16);
            FUN_00ee6bcc(&local_430,local_310);
            auVar10 = local_310;
            auVar54 = _local_310;
            lVar43 = (long)uStack_308;
            if (local_310 != (undefined1  [8])0x0) {
              while( true ) {
                lVar33 = local_310._8_8_;
                if ((undefined1  [8])lVar43 == auVar10) break;
                pvVar30 = *(void **)(lVar33 + -0x20);
                _local_310 = auVar54;
                if (pvVar30 != (void *)0x0) {
                  pvVar25 = pvVar30;
                  pvVar47 = *(void **)(lVar33 + -0x18);
                  if (*(void **)(lVar33 + -0x18) != pvVar30) {
                    do {
                      pvVar25 = *(void **)((long)pvVar47 + -0x20);
                      _local_310 = auVar54;
                      if (pvVar25 != (void *)0x0) {
                        *(void **)((long)pvVar47 + -0x18) = pvVar25;
                        free(pvVar25);
                      }
                      pvVar25 = (void *)((long)pvVar47 + -0x38);
                      auVar54 = _local_310;
                      if ((*(byte *)((long)pvVar47 + -0x38) & 1) != 0) {
                        free(*(void **)((long)pvVar47 + -0x28));
                        auVar54 = _local_310;
                      }
                      pvVar47 = pvVar25;
                    } while (pvVar30 != pvVar25);
                    pvVar25 = *(void **)(lVar33 + -0x20);
                  }
                  *(void **)(lVar33 + -0x18) = pvVar30;
                  _local_310 = auVar54;
                  free(pvVar25);
                }
                auVar13._8_8_ = lVar33 + -0x38;
                auVar13._0_8_ = local_310;
                auVar54 = _local_310;
                _local_310 = auVar13;
                lVar43 = lVar33 + -0x38;
              }
              uStack_308 = (long *)auVar10;
              free((void *)local_310);
            }
          }
          if (*(int *)(*plVar48 + lVar28 * 0xc0 + 0xa8) == -1) {
            if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b3a84c to 00b3a85f has its CatchHandler @ 00b3ac88 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d1e0,
                                 *(undefined8 *)(PTR_PTR_0199d1e0 + 8),"primaryKr is null.",0x12);
            }
            goto LAB_00b3aa88;
          }
                    /* try { // try from 00b39788 to 00b39793 has its CatchHandler @ 00b3ad80 */
          FUN_00cb8418(local_310,param_2);
          uVar40 = local_310._0_4_;
          if (local_310._0_4_ != -1) {
                    /* try { // try from 00b397a4 to 00b397b7 has its CatchHandler @ 00b3acc4 */
            FUN_00b35014(local_310,plVar44,param_2,param_9 & 1,param_10 & 1);
            FUN_00ecfa30(local_3b8,local_310);
            FUN_00ecf75c(local_310);
          }
          if (param_14 != (long *)0x0) {
            if (local_d8 != local_e0) {
              uVar24 = 0;
              iVar20 = 0;
              do {
                    /* try { // try from 00b39860 to 00b39863 has its CatchHandler @ 00b3ae24 */
                puVar26 = (ulong *)FUN_008b5b6c(local_e0 + uVar24 * 0x130);
                plVar37 = (long *)*plVar11;
                if (plVar37 == (long *)0x0) {
LAB_00b397f4:
                  FUN_00edf8a4(local_e0 + uVar24 * 0x130,local_d8 + -0x130);
                  lVar43 = local_d8 + -0x130;
                  FUN_0068f824(lVar43);
                  iVar20 = iVar20 + -1;
                  local_d8 = lVar43;
                }
                else {
                  uVar36 = *puVar26;
                  plVar39 = plVar11;
                  do {
                    bVar18 = (ulong)plVar37[5] < puVar26[1];
                    if (plVar37[4] != uVar36) {
                      bVar18 = (ulong)plVar37[4] < uVar36;
                    }
                    lVar43 = 8;
                    if (!bVar18) {
                      lVar43 = 0;
                      plVar39 = plVar37;
                    }
                    plVar37 = *(long **)((long)plVar37 + lVar43);
                  } while (plVar37 != (long *)0x0);
                  if (plVar39 == plVar11) goto LAB_00b397f4;
                  bVar18 = puVar26[1] < (ulong)plVar39[5];
                  if (uVar36 != plVar39[4]) {
                    bVar18 = uVar36 < (ulong)plVar39[4];
                  }
                  if (bVar18) goto LAB_00b397f4;
                }
                iVar20 = iVar20 + 1;
                uVar24 = (ulong)iVar20;
                uVar36 = (local_d8 - local_e0 >> 4) * -0x79435e50d79435e5;
              } while (uVar24 <= uVar36 && uVar36 - uVar24 != 0);
            }
            if (local_f0 != local_f8) {
              uVar24 = 0;
              iVar20 = 0;
              do {
                    /* try { // try from 00b39944 to 00b39947 has its CatchHandler @ 00b3ae20 */
                puVar26 = (ulong *)FUN_0068f824(local_f8 + uVar24 * 0xf0);
                plVar37 = (long *)*plVar11;
                if (plVar37 == (long *)0x0) {
LAB_00b398e8:
                  FUN_00ede8bc(local_f8 + uVar24 * 0xf0,local_f0 + -0xf0);
                  lVar43 = local_f0 + -0xf0;
                  FUN_0068f824(lVar43);
                  iVar20 = iVar20 + -1;
                  local_f0 = lVar43;
                }
                else {
                  uVar36 = *puVar26;
                  plVar39 = plVar11;
                  do {
                    bVar18 = (ulong)plVar37[5] < puVar26[1];
                    if (plVar37[4] != uVar36) {
                      bVar18 = (ulong)plVar37[4] < uVar36;
                    }
                    lVar43 = 8;
                    if (!bVar18) {
                      lVar43 = 0;
                      plVar39 = plVar37;
                    }
                    plVar37 = *(long **)((long)plVar37 + lVar43);
                  } while (plVar37 != (long *)0x0);
                  if (plVar39 == plVar11) goto LAB_00b398e8;
                  bVar18 = puVar26[1] < (ulong)plVar39[5];
                  if (uVar36 != plVar39[4]) {
                    bVar18 = uVar36 < (ulong)plVar39[4];
                  }
                  if (bVar18) goto LAB_00b398e8;
                }
                iVar20 = iVar20 + 1;
                uVar24 = (ulong)iVar20;
                uVar36 = (local_f0 - local_f8 >> 4) * -0x1111111111111111;
              } while (uVar24 <= uVar36 && uVar36 - uVar24 != 0);
            }
            if (local_330 != local_338) {
              uVar24 = 0;
              iVar20 = 0;
              do {
                    /* try { // try from 00b39a28 to 00b39a2b has its CatchHandler @ 00b3ae1c */
                plVar27 = (long *)FUN_0068f824((void *)((long)local_338 + uVar24 * 0x50));
                plVar37 = (long *)param_14[1];
                plVar39 = plVar37 + *param_14 * 2;
                if (*param_14 == 0) {
LAB_00b39a64:
                  if (plVar37 == plVar39) goto LAB_00b399d0;
                }
                else {
                  do {
                    if ((*plVar37 == *plVar27) && (plVar37[1] == plVar27[1])) goto LAB_00b39a64;
                    plVar37 = plVar37 + 2;
                  } while (plVar37 != plVar39);
LAB_00b399d0:
                  FUN_00edce08((void *)((long)local_338 + uVar24 * 0x50),(long)local_330 + -0x50);
                  iVar20 = iVar20 + -1;
                  local_330 = (void *)((long)local_330 + -0x50);
                }
                iVar20 = iVar20 + 1;
                uVar24 = (ulong)iVar20;
                uVar36 = ((long)local_330 - (long)local_338 >> 4) * -0x3333333333333333;
              } while (uVar24 <= uVar36 && uVar36 - uVar24 != 0);
            }
            if (lStack_368 != local_370) {
              uVar24 = 0;
              lVar43 = lStack_368;
              lVar33 = local_370;
              do {
                plVar37 = (long *)(lVar33 + uVar24 * 0x20);
                plVar39 = plVar37 + 1;
                lVar38 = *plVar37;
                if (*plVar39 != lVar38) {
                  uVar36 = 0;
                  iVar20 = 0;
                  do {
                    /* try { // try from 00b39b20 to 00b39b23 has its CatchHandler @ 00b3ae88 */
                    puVar26 = (ulong *)FUN_0068f824(lVar38 + uVar36 * 0x90);
                    plVar27 = (long *)*plVar11;
                    if (plVar27 == (long *)0x0) {
LAB_00b39acc:
                      FUN_00ecd7f0(*plVar37 + uVar36 * 0x90,*plVar39 + -0x90);
                      lVar43 = *plVar39 + -0x90;
                      FUN_0068f824(lVar43);
                      iVar20 = iVar20 + -1;
                      *plVar39 = lVar43;
                    }
                    else {
                      uVar31 = *puVar26;
                      plVar32 = plVar11;
                      do {
                        bVar18 = (ulong)plVar27[5] < puVar26[1];
                        if (plVar27[4] != uVar31) {
                          bVar18 = (ulong)plVar27[4] < uVar31;
                        }
                        lVar43 = 8;
                        if (!bVar18) {
                          lVar43 = 0;
                          plVar32 = plVar27;
                        }
                        plVar27 = *(long **)((long)plVar27 + lVar43);
                      } while (plVar27 != (long *)0x0);
                      if (plVar32 == plVar11) goto LAB_00b39acc;
                      bVar18 = puVar26[1] < (ulong)plVar32[5];
                      if (uVar31 != plVar32[4]) {
                        bVar18 = uVar31 < (ulong)plVar32[4];
                      }
                      if (bVar18) goto LAB_00b39acc;
                      lVar43 = *plVar39;
                    }
                    lVar38 = *plVar37;
                    iVar20 = iVar20 + 1;
                    uVar36 = (ulong)iVar20;
                    uVar31 = (lVar43 - lVar38 >> 4) * -0x71c71c71c71c71c7;
                    lVar43 = lStack_368;
                    lVar33 = local_370;
                  } while (uVar36 <= uVar31 && uVar31 - uVar36 != 0);
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 < (ulong)(lVar43 - lVar33 >> 5));
            }
            local_458 = *plVar44;
            if (param_14[2] != 0) {
              lVar43 = param_14[2] * 0x10 + -0x10;
              plVar39 = (long *)param_14[3];
              plVar37 = plVar39 + 1;
              iVar20 = (int)*plVar39;
              iVar35 = (int)local_458;
              if (iVar20 != (int)local_458) goto LAB_00b39c28;
LAB_00b39bf0:
              iVar22 = *(int *)((long)plVar37 + -4);
              iVar35 = (int)local_458;
              if (iVar22 != local_458._4_4_) goto LAB_00b39c28;
              plVar27 = plVar37;
              iVar20 = iVar22;
              if (((int)*plVar37 == (int)local_458) && (*(int *)((long)plVar37 + 4) == iVar22)) {
                    /* try { // try from 00b3abf8 to 00b3ac23 has its CatchHandler @ 00b3ae8c */
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(1,"!(nodePair.first == hostNode && nodePair.second == hostNode)",
                             &DAT_0040e0d9,0);
              }
              do {
                plVar32 = plVar27;
                if (iVar20 != iVar22) {
                  plVar32 = plVar39;
                }
                do {
                  local_318 = *plVar32;
                  uStack_308 = (long *)0x0;
                  local_310 = (undefined1  [8])0x0;
                  local_300 = (long *)((ulong)local_300 & 0xffffffffffffff00);
                  uStack_2e8 = uVar15;
                  local_2f0 = puVar34;
                  uStack_2d0 = 0;
                    /* try { // try from 00b39c8c to 00b39eef has its CatchHandler @ 00b3ae28 */
                  iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_318);
                  puVar41 = (undefined8 *)(param_2[0x6c] + (long)iVar20 * 0xc0);
                  uStack_308 = (long *)puVar41[1];
                  local_310 = (undefined1  [8])*puVar41;
                  local_300 = (long *)((ulong)local_300 & 0xffffffffffffff00);
                  iVar20 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_318);
                  if (*(char *)(*plVar48 + (long)iVar20 * 0xc0 + 0x10) == '\0') {
LAB_00b3ac3c:
                    /* try { // try from 00b3ac3c to 00b3ac4b has its CatchHandler @ 00b3ae8c */
                    FUN_0191138c(&local_c0,
                                 "Attempted to access the value of an uninitialized optional object."
                                );
                    local_c0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b3ac5c to 00b3ac63 has its CatchHandler @ 00b3adb8 */
                    FUN_006be334(&local_c0);
                    goto LAB_00b3ac64;
                  }
                  lVar33 = *plVar48 + (long)iVar20 * 0xc0;
                  fVar56 = -*(float *)(lVar33 + 0x20);
                  fVar49 = -*(float *)(lVar33 + 0x24);
                  fVar50 = -*(float *)(lVar33 + 0x28);
                  uVar7 = *(undefined8 *)(lVar33 + 0x34);
                  fVar51 = *(float *)(lVar33 + 0x30);
                  fVar59 = *(float *)(lVar33 + 0x2c);
                  iVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_458);
                  if (*(char *)(*plVar48 + (long)iVar20 * 0xc0 + 0x10) == '\0') {
                    FUN_0191138c(&local_c0,
                                 "Attempted to access the value of an uninitialized optional object."
                                );
                    local_c0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b3ac34 to 00b3ac3b has its CatchHandler @ 00b3adbc */
                    FUN_006be334(&local_c0);
                    goto LAB_00b3ac3c;
                  }
                  lVar33 = *plVar48 + (long)iVar20 * 0xc0;
                  fVar60 = *(float *)(lVar33 + 0x28);
                  fVar57 = *(float *)(lVar33 + 0x2c);
                  fVar52 = fVar56 * fVar56;
                  fVar53 = fVar49 * fVar49;
                  auVar5._4_4_ = fVar53;
                  auVar5._0_4_ = fVar52;
                  auVar5._8_4_ = fVar50 * fVar50;
                  auVar5._12_4_ = fVar59 * fVar59;
                  auVar6._4_4_ = fVar53;
                  auVar6._0_4_ = fVar52;
                  auVar6._8_4_ = fVar50 * fVar50;
                  auVar6._12_4_ = fVar59 * fVar59;
                  auVar54 = NEON_ext(auVar5,auVar6,8,1);
                  fVar64 = (float)*(undefined8 *)(lVar33 + 0x20);
                  fVar67 = (float)((ulong)*(undefined8 *)(lVar33 + 0x20) >> 0x20);
                  fVar52 = SQRT(fVar52 + fVar53 + auVar54._0_4_ + auVar54._4_4_);
                  auVar55._0_4_ = fVar56 / fVar52;
                  auVar55._4_4_ = fVar49 / fVar52;
                  auVar55._8_4_ = fVar50 / fVar52;
                  auVar55._12_4_ = fVar59 / fVar52;
                  fVar52 = *(float *)(lVar33 + 0x38);
                  fVar69 = ((auVar55._12_4_ * fVar57 - auVar55._0_4_ * fVar64) -
                           auVar55._4_4_ * fVar67) - fVar60 * auVar55._8_4_;
                  auVar54 = NEON_ext(auVar55,auVar55,4,1);
                  fVar49 = (float)*(undefined8 *)(lVar33 + 0x30);
                  fVar53 = (float)((ulong)*(undefined8 *)(lVar33 + 0x30) >> 0x20);
                  fVar50 = auVar54._0_4_;
                  fVar56 = auVar54._4_4_;
                  auVar54 = NEON_ext(auVar55,auVar55,8,1);
                  fVar61 = auVar54._0_4_;
                  dVar65 = (double)CONCAT44(fVar56 * fVar49,fVar50 * fVar52) -
                           (double)CONCAT44(auVar55._0_4_ * fVar52,fVar61 * fVar53);
                  dVar68 = (double)CONCAT44(fVar67 * auVar55._12_4_ + auVar55._4_4_ * fVar57 +
                                            fVar56 * fVar64,
                                            fVar64 * auVar55._12_4_ + auVar55._0_4_ * fVar57 +
                                            fVar50 * fVar60) -
                           (double)CONCAT44(auVar55._0_4_ * fVar60,fVar61 * fVar67);
                  fVar72 = (float)((ulong)uVar7 >> 0x20);
                  fVar62 = auVar55._0_4_ * fVar53 - auVar55._4_4_ * fVar49;
                  fVar63 = SUB84(dVar65,0);
                  fVar66 = (float)((ulong)dVar65 >> 0x20);
                  fVar63 = fVar63 + fVar63;
                  fVar66 = fVar66 + fVar66;
                  fVar59 = (auVar55._8_4_ + fVar57 * auVar55._12_4_ * fVar60 +
                           auVar55._0_4_ * fVar67) - auVar55._4_4_ * fVar64;
                  fVar71 = (float)uVar7;
                  fVar62 = fVar62 + fVar62;
                  dVar65 = (double)CONCAT44(fVar72 * auVar55._0_4_,fVar71 * fVar61) -
                           (double)CONCAT44(fVar51 * fVar56,fVar72 * fVar50);
                  fVar70 = fVar51 * auVar55._4_4_ - fVar71 * auVar55._0_4_;
                  fVar64 = SUB84(dVar65,0);
                  fVar64 = fVar64 + fVar64;
                  fVar67 = (float)((ulong)dVar65 >> 0x20);
                  fVar67 = fVar67 + fVar67;
                  fVar70 = fVar70 + fVar70;
                  dVar65 = (double)CONCAT44(fVar56 * fVar63,fVar50 * fVar62) -
                           (double)CONCAT44(auVar55._0_4_ * fVar62,fVar61 * fVar66);
                  dVar58 = (double)CONCAT44(fVar56 * fVar64,fVar50 * fVar70) -
                           (double)CONCAT44(auVar55._0_4_ * fVar70,fVar61 * fVar67);
                  fVar57 = SUB84(dVar68,0);
                  fVar50 = fVar57 * fVar57;
                  fVar60 = (float)((ulong)dVar68 >> 0x20);
                  fVar56 = fVar60 * fVar60;
                  auVar8._4_4_ = fVar56;
                  auVar8._0_4_ = fVar50;
                  auVar8._8_4_ = fVar59 * fVar59;
                  auVar8._12_4_ = fVar69 * fVar69;
                  auVar9._4_4_ = fVar56;
                  auVar9._0_4_ = fVar50;
                  auVar9._8_4_ = fVar59 * fVar59;
                  auVar9._12_4_ = fVar69 * fVar69;
                  auVar54 = NEON_ext(auVar8,auVar9,8,1);
                  local_2e0 = (void *)CONCAT44(-fVar71 + fVar67 * auVar55._12_4_ +
                                               (float)((ulong)dVar58 >> 0x20) +
                                               fVar53 + fVar66 * auVar55._12_4_ +
                                               (float)((ulong)dVar65 >> 0x20),
                                               -fVar51 + fVar64 * auVar55._12_4_ + SUB84(dVar58,0) +
                                               fVar49 + fVar63 * auVar55._12_4_ + SUB84(dVar65,0));
                  fVar49 = SQRT(fVar50 + fVar56 + auVar54._0_4_ + auVar54._4_4_);
                  local_2d8 = (auVar55._0_4_ * fVar67 - auVar55._4_4_ * fVar64) +
                              (auVar55._12_4_ * fVar70 - fVar72) +
                              (auVar55._0_4_ * fVar66 - auVar55._4_4_ * fVar63) +
                              auVar55._12_4_ + fVar62 * fVar52;
                  uStack_2e8 = CONCAT44(fVar69 / fVar49,fVar59 / fVar49);
                  local_2f0 = (undefined8 *)CONCAT44(fVar60 / fVar49,fVar57 / fVar49);
                  uStack_2d4 = uStack_2d4 & 0xffffff00;
                  FUN_00ec75f8(&local_c0,local_310);
                  pvVar30 = local_330;
                  if (local_330 < local_328) {
                    FUN_00ec75f8(local_330,&local_c0);
                    local_330 = (void *)((long)pvVar30 + 0x50);
                  }
                  else {
                    FUN_00951a74(&local_338,&local_c0);
                  }
                  do {
                    do {
                      if (lVar43 == 0) goto LAB_00b39ef8;
                      plVar37 = plVar27 + 2;
                      lVar43 = lVar43 + -0x10;
                      plVar39 = plVar27 + 1;
                      iVar20 = (int)*plVar39;
                      iVar35 = (int)local_458;
                      if (iVar20 == (int)local_458) goto LAB_00b39bf0;
LAB_00b39c28:
                      plVar27 = plVar37;
                    } while ((int)*plVar37 != iVar35);
                  } while (*(int *)((long)plVar37 + 4) != local_458._4_4_);
                  plVar32 = plVar39;
                } while (iVar20 != iVar35);
                iVar22 = *(int *)((long)plVar37 + -4);
                iVar20 = *(int *)((long)plVar37 + 4);
              } while( true );
            }
          }
LAB_00b39ef8:
          if (param_13 != 0) {
                    /* try { // try from 00b39efc to 00b39f37 has its CatchHandler @ 00b3adb0 */
            FUN_00ec1204(param_13,&local_410);
            FUN_00ec12dc(param_13,&local_1b0);
            if (uVar40 != -1) {
              FUN_00ec13a8(param_13,local_3b8);
            }
            FUN_00ec15f8(param_13,&local_430);
          }
                    /* try { // try from 00b39f58 to 00b39f63 has its CatchHandler @ 00b3ad7c */
          (**(code **)(*param_1 + 0x98))(local_310,param_1,*plVar48 + lVar28 * 0xc0,&local_410);
          auVar10 = local_310;
          local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b39f6c to 00b39f73 has its CatchHandler @ 00b3ad58 */
          FUN_00901734(auVar10);
          if ((auVar10 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0)) {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          auVar10 = local_310;
          if ((local_310 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0))
          {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          if (extraout_w1_01 != 0) {
            if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
              puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3a88c to 00b3a8a7 has its CatchHandler @ 00b3ac84 */
              FUN_0073c878(PTR_PTR_0199d1e0,1,"relocData failed to save. mapNode {}",0x24,*puVar34,
                           puVar34[1]);
            }
            goto LAB_00b3aa88;
          }
                    /* try { // try from 00b39fe4 to 00b39fef has its CatchHandler @ 00b3ad54 */
          (**(code **)(*param_1 + 0x70))(local_310,param_1,*plVar48 + lVar28 * 0xc0,&local_1b0);
          auVar10 = local_310;
          local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b39ff8 to 00b39fff has its CatchHandler @ 00b3ad50 */
          FUN_00901734(auVar10);
          if ((auVar10 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0)) {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          auVar10 = local_310;
          if ((local_310 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0))
          {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          if (extraout_w1_02 != 0) {
            if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
              puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3a8d4 to 00b3a8ef has its CatchHandler @ 00b3ac80 */
              FUN_0073c878(PTR_PTR_0199d1e0,1,"pgData failed to save. mapNode uid: {}",0x26,*puVar34
                           ,puVar34[1]);
            }
            goto LAB_00b3aa88;
          }
                    /* try { // try from 00b3a070 to 00b3a07b has its CatchHandler @ 00b3ad4c */
          (**(code **)(*param_1 + 0x88))(local_310,param_1,*plVar48 + lVar28 * 0xc0,&local_338);
          auVar10 = local_310;
          local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b3a084 to 00b3a08b has its CatchHandler @ 00b3ad48 */
          FUN_00901734(auVar10);
          if ((auVar10 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0)) {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          auVar10 = local_310;
          if ((local_310 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0))
          {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          if (extraout_w1_03 != 0) {
            if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
              puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3a91c to 00b3a937 has its CatchHandler @ 00b3ac7c */
              FUN_0073c878(PTR_PTR_0199d1e0,1,"graphEdgesData failed to save. mapNode uid: {}",0x2e,
                           *puVar34,puVar34[1]);
            }
            goto LAB_00b3aa88;
          }
          if (bVar19) {
                    /* try { // try from 00b3a104 to 00b3a10f has its CatchHandler @ 00b3aca8 */
            (**(code **)(*param_1 + 0x80))(local_310,param_1,*plVar48 + lVar28 * 0xc0,&local_200);
            auVar10 = local_310;
            local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b3a118 to 00b3a11f has its CatchHandler @ 00b3aca4 */
            FUN_00901734(auVar10);
            if ((auVar10 != (undefined1  [8])0x0) &&
               (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0))
            {
              (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
            }
            auVar10 = local_310;
            if ((local_310 != (undefined1  [8])0x0) &&
               (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0
               )) {
              (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
            }
            if (extraout_w1_04 != 0) {
              if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3aa3c to 00b3aa57 has its CatchHandler @ 00b3ac6c */
                FUN_0073c878(PTR_PTR_0199d1e0,1,"parentData failed to save. mapNode uid: {}",0x2a,
                             *puVar34,puVar34[1]);
              }
              goto LAB_00b3aa88;
            }
          }
          if (uVar40 != -1) {
                    /* try { // try from 00b3a19c to 00b3a1a7 has its CatchHandler @ 00b3acc0 */
            (**(code **)(*param_1 + 0x78))(local_310,param_1,*plVar48 + lVar28 * 0xc0,local_3b8);
            auVar10 = local_310;
            local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b3a1b0 to 00b3a1b7 has its CatchHandler @ 00b3acbc */
            FUN_00901734(auVar10);
            if ((auVar10 != (undefined1  [8])0x0) &&
               (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0))
            {
              (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
            }
            auVar10 = local_310;
            if ((local_310 != (undefined1  [8])0x0) &&
               (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0
               )) {
              (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
            }
            if (extraout_w1_05 != 0) {
              if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3a9f4 to 00b3aa0f has its CatchHandler @ 00b3ac70 */
                FUN_0073c878(PTR_PTR_0199d1e0,1,"baData failed to save. mapNode uid: {}",0x26,
                             *puVar34,puVar34[1]);
              }
              goto LAB_00b3aa88;
            }
          }
                    /* try { // try from 00b3a228 to 00b3a233 has its CatchHandler @ 00b3ad3c */
          (**(code **)(*param_1 + 0xa0))(local_310,param_1,*plVar48 + lVar28 * 0xc0,&local_430);
          auVar10 = local_310;
          local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b3a23c to 00b3a243 has its CatchHandler @ 00b3ad38 */
          FUN_00901734(auVar10);
          if ((auVar10 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0)) {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          auVar10 = local_310;
          if ((local_310 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0))
          {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          if (extraout_w1_06 != 0) {
            if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
              puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3a964 to 00b3a97f has its CatchHandler @ 00b3ac78 */
              FUN_0073c878(PTR_PTR_0199d1e0,1,"wifiFingerprintData failed to save. mapNode uid: {}",
                           0x33,*puVar34,puVar34[1]);
            }
            goto LAB_00b3aa88;
          }
        }
      }
      else if (*(int *)(lVar43 + lVar28 * 0xc0 + 0x80) != -1) {
        if ((*(long *)(lVar43 + lVar28 * 0xc0 + 0x50) == 0) &&
           (*(long *)(lVar43 + lVar28 * 0xc0 + 0x58) == 0)) {
          if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b3aa74 to 00b3aa87 has its CatchHandler @ 00b3ac68 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d1e0,
                               *(undefined8 *)(PTR_PTR_0199d1e0 + 8),
                               "parentEdge target uid is invalid.",0x21);
          }
        }
        else {
                    /* try { // try from 00b39338 to 00b39343 has its CatchHandler @ 00b3ad34 */
          iVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,plVar44);
          uStack_2d0 = 0;
          lVar43 = *plVar48 + (long)iVar20 * 0xc0;
          uStack_308 = *(long **)(lVar43 + 0x58);
          local_310 = *(undefined1 (*) [8])(lVar43 + 0x50);
          local_300 = (long *)((ulong)local_300 & 0xffffffffffffff00);
          uStack_2e8 = *(undefined8 *)(lVar43 + 0x68);
          local_2f0 = *(undefined8 **)(lVar43 + 0x60);
          local_2e0 = *(void **)(lVar43 + 0x70);
          local_2d8 = *(float *)(lVar43 + 0x78);
          uStack_2d4 = uStack_2d4 & 0xffffff00;
          FUN_00edce08(&local_200,local_310);
                    /* try { // try from 00b393a0 to 00b393ab has its CatchHandler @ 00b3ad30 */
          (**(code **)(*param_1 + 0x80))(local_310,param_1,*plVar48 + lVar28 * 0xc0,&local_200);
          auVar10 = local_310;
          local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b393b4 to 00b393bb has its CatchHandler @ 00b3ad2c */
          FUN_00901734(auVar10);
          if ((auVar10 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0)) {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          auVar10 = local_310;
          if ((local_310 != (undefined1  [8])0x0) &&
             (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar43 == 0))
          {
            (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
          }
          if (extraout_w1_00 == 0) {
            iVar20 = *(int *)(*plVar48 + lVar28 * 0xc0 + 0x90);
            goto LAB_00b3942c;
          }
          if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
            puVar34 = (undefined8 *)(*plVar48 + lVar28 * 0xc0);
                    /* try { // try from 00b3a9ac to 00b3a9c7 has its CatchHandler @ 00b3ac74 */
            FUN_0073c878(PTR_PTR_0199d1e0,1,"parentData failed to save. mapNode uid: {} ",0x2b,
                         *puVar34,puVar34[1]);
          }
        }
        goto LAB_00b3aa88;
      }
      plVar44 = plVar44 + 1;
    } while (plVar44 != plVar3);
  }
  if (param_5 != (long *)0x0) {
    lVar43 = (long)param_5 << 3;
    do {
      local_318 = *param_6;
                    /* try { // try from 00b3a2d8 to 00b3a2f7 has its CatchHandler @ 00b3ae18 */
      uVar24 = (**(code **)(*param_2 + 0x38))(param_2,&local_318);
      plStack_b8 = (long *)(uVar24 & 0xffffffff);
      local_c0 = param_2;
      uVar24 = FUN_00acdbe4(&local_c0);
      if (((uVar24 & 1) == 0) &&
         (*(char *)(local_c0[0x14] + (long)(int)plStack_b8 * 0xd0 + 0xc0) != '\0')) {
                    /* try { // try from 00b3a318 to 00b3a327 has its CatchHandler @ 00b3ada4 */
        FUN_00b3884c(local_310,&local_318,param_2);
        FUN_00ec80b8(&local_450,local_310);
        if (local_310 != (undefined1  [8])0x0) {
          uStack_308 = (long *)local_310;
          free((void *)local_310);
        }
                    /* try { // try from 00b3a364 to 00b3a36f has its CatchHandler @ 00b3adac */
        (**(code **)(*param_1 + 0xb8))
                  (local_310,param_1,local_c0[0x14] + (long)(int)plStack_b8 * 0xd0,&local_450);
        auVar10 = local_310;
        local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b3a378 to 00b3a37f has its CatchHandler @ 00b3ada8 */
        FUN_00901734(auVar10);
        if ((auVar10 != (undefined1  [8])0x0) &&
           (lVar28 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar28 == 0)) {
          (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
        }
        auVar10 = local_310;
        if ((local_310 != (undefined1  [8])0x0) &&
           (lVar28 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_310 + 8)), lVar28 == 0)) {
          (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
        }
        if (extraout_w1_07 != 0) {
          if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
            puVar34 = (undefined8 *)(local_c0[0x14] + (long)(int)plStack_b8 * 0xd0);
                    /* try { // try from 00b3a7c0 to 00b3a7db has its CatchHandler @ 00b3ac8c */
            FUN_007367c0(PTR_PTR_0199d1e0,1,"anchorData failed to save. anchor uid: {}",0x29,
                         *puVar34,puVar34[1]);
          }
          goto LAB_00b3aa88;
        }
      }
      lVar43 = lVar43 + -8;
      param_6 = param_6 + 1;
    } while (lVar43 != 0);
  }
  puVar16 = PTR_DAT_0199bd50;
  if (param_7 != 0) {
    param_7 = param_7 << 6;
    do {
      local_2f8 = (undefined8 *)((ulong)local_2f8 & 0xffff000000000000);
      uStack_308 = (long *)param_8[1];
      local_310 = (undefined1  [8])*param_8;
      local_300 = (long *)((ulong)local_300 & 0xffffffffffffff00);
      if ((puVar16[0x10] & 1) != 0) {
        local_2f8 = (undefined8 *)CONCAT44(local_2f8._4_4_,*(undefined4 *)(param_8 + 2));
      }
      FUN_00edb1f4(&local_220,local_310);
                    /* try { // try from 00b3a424 to 00b3a433 has its CatchHandler @ 00b3add0 */
      (**(code **)(*param_1 + 0xa8))(local_310,param_1,param_8,&local_220);
      auVar17 = local_310;
      local_310 = (undefined1  [8])0x0;
                    /* try { // try from 00b3a43c to 00b3a443 has its CatchHandler @ 00b3add4 */
      FUN_00901734(auVar17);
      auVar10 = local_310;
      if ((auVar17 != (undefined1  [8])0x0) &&
         (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar17 + 8)), auVar10 = local_310
         , lVar43 == 0)) {
        (**(code **)(*(long *)auVar17 + 0x10))(auVar17);
        auVar10 = local_310;
      }
      local_310 = auVar10;
      if ((auVar10 != (undefined1  [8])0x0) &&
         (lVar43 = FUN_0192a880(0xffffffffffffffff,(long *)((long)auVar10 + 8)), lVar43 == 0)) {
        (**(code **)(*(long *)auVar10 + 0x10))(auVar10);
      }
      if (extraout_w1_08 != 0) {
        if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b3a740 to 00b3a75b has its CatchHandler @ 00b3ac98 */
          FUN_0073c878(PTR_PTR_0199d1e0,1,"mapMetaData failed to save. metaData uid: {}",0x2c,
                       *param_8,param_8[1]);
        }
        goto LAB_00b3aa88;
      }
      param_7 = param_7 + -0x40;
      param_8 = param_8 + 8;
    } while (param_7 != 0);
  }
  puVar16 = PTR_DAT_0199a7d8;
  if (param_15 != (long *)0x0) {
    if (param_3 != 0) {
      iVar20 = 0;
      iVar35 = 0;
      plVar1 = param_2 + 0x56;
LAB_00b3a4fc:
                    /* try { // try from 00b3a504 to 00b3a50f has its CatchHandler @ 00b3ad28 */
      uVar24 = (**(code **)(*plVar1 + 0x38))(plVar1,param_4);
      uVar21 = (uint)uVar24;
      if ((((-1 < (int)uVar21) && (uVar21 < *(uint *)((long)param_2 + 0x2ec))) &&
          ((*(ulong *)(param_2[0x5a] + (ulong)(uVar21 >> 6) * 8) >> (uVar24 & 0x3f) & 1) != 0)) &&
         (*(int *)(param_2[0x5e] + (long)(int)*param_4 * 4) == *(int *)((long)param_4 + 4)))
      goto code_r0x00b3a54c;
      if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b3a778 to 00b3a78b has its CatchHandler @ 00b3ac94 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d1e0,*(undefined8 *)(PTR_PTR_0199d1e0 + 8),
                           "mapNode is not vaild.",0x15);
      }
LAB_00b3aa88:
      uVar40 = 0;
      goto joined_r0x00b3aa90;
    }
    iVar35 = 0;
    iVar20 = 0;
LAB_00b3a7e8:
    if (2 < (*(uint *)(PTR_PTR_0199d1e0 + 0x10) & 0xf)) {
                    /* try { // try from 00b3a808 to 00b3a823 has its CatchHandler @ 00b3ac90 */
      FUN_006e0b30(PTR_PTR_0199d1e0,3,
                   "Saved Keypoint Cache data into Vega Flat File, for {} out of {} keyrigs",0x47,
                   (long)iVar20,(long)iVar35);
    }
  }
  uVar40 = 1;
joined_r0x00b3aa90:
  if (local_450 != (void *)0x0) {
    pvStack_448 = local_450;
    free(local_450);
  }
  pvVar30 = local_430;
  pvVar25 = local_428;
  if (local_430 != (void *)0x0) {
    while (pvVar47 = pvVar25, pvVar47 != pvVar30) {
      pvVar45 = *(void **)((long)pvVar47 + -0x20);
      pvVar25 = (void *)((long)pvVar47 + -0x38);
      if (pvVar45 != (void *)0x0) {
        pvVar29 = pvVar45;
        pvVar46 = *(void **)((long)pvVar47 + -0x18);
        if (*(void **)((long)pvVar47 + -0x18) != pvVar45) {
          do {
            pvVar29 = *(void **)((long)pvVar46 + -0x20);
            if (pvVar29 != (void *)0x0) {
              *(void **)((long)pvVar46 + -0x18) = pvVar29;
              free(pvVar29);
            }
            pvVar29 = (void *)((long)pvVar46 + -0x38);
            if ((*(byte *)((long)pvVar46 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar46 + -0x28));
            }
            pvVar46 = pvVar29;
          } while (pvVar45 != pvVar29);
          pvVar29 = *(void **)((long)pvVar47 + -0x20);
        }
        *(void **)((long)pvVar47 + -0x18) = pvVar45;
        free(pvVar29);
      }
    }
    local_428 = pvVar30;
    free(local_430);
  }
  if (local_3e0 != (void *)0x0) {
    local_3d8 = SUB83(local_3e0,0);
    uStack_3d5 = (undefined5)((ulong)local_3e0 >> 0x18);
    free(local_3e0);
  }
  puVar34 = puStack_3f8;
  puVar41 = local_3f0;
  if (puStack_3f8 != (undefined8 *)0x0) {
    while (puVar42 = puVar41, puVar42 != puVar34) {
      puVar41 = puVar42 + -4;
      pvVar30 = (void *)*puVar41;
      if (pvVar30 != (void *)0x0) {
        puVar42[-3] = pvVar30;
        free(pvVar30);
      }
    }
    local_3f0 = puVar34;
    free(puStack_3f8);
  }
  if (local_410 != (void *)0x0) {
    pvStack_408 = local_410;
    free(local_410);
  }
  FUN_00ecf75c(local_3b8);
  if (local_338 != (void *)0x0) {
    local_330 = local_338;
    free(local_338);
  }
  FUN_00ee0dfc(&local_1b0);
LAB_00b3abc0:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar40;
  }
LAB_00b3ac64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00b3a54c:
                    /* try { // try from 00b3a554 to 00b3a55f has its CatchHandler @ 00b3ad24 */
  iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,param_4);
  lVar43 = param_2[0x6c];
  if ((*PTR_DAT_0199a7f0 & 1) == 0) {
    iVar23 = FUN_0192134c(PTR_DAT_0199a7f0);
    if (iVar23 != 0) {
      *(undefined8 *)puVar16 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199a7f0);
    }
  }
  plVar48 = (long *)(lVar43 + (long)iVar22 * 0xc0 + 0x9c);
  while( true ) {
    if (((int)*plVar48 == *(int *)puVar16) && (*(int *)((long)plVar48 + 4) == *(int *)(puVar16 + 4))
       ) break;
                    /* try { // try from 00b3a5e0 to 00b3a5eb has its CatchHandler @ 00b3ae80 */
    local_318 = *plVar48;
    iVar22 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_318);
    local_c0 = (long *)(param_2[0x52] + (long)iVar22 * 0x150);
    plStack_b8 = (long *)local_c0[1];
    local_c0 = (long *)*local_c0;
                    /* try { // try from 00b3a604 to 00b3a613 has its CatchHandler @ 00b3ae84 */
    (**(code **)(*param_15 + 0xb8))(&local_460,param_15,&local_c0);
    plVar44 = local_460;
    local_460 = (long *)0x0;
                    /* try { // try from 00b3a61c to 00b3a627 has its CatchHandler @ 00b3ae2c */
    FUN_00b40e50(local_310,plVar44);
    plVar11 = local_460;
    if (plVar44 != (long *)0x0) {
      lVar43 = FUN_0192a880(0xffffffffffffffff,plVar44 + 1);
      plVar11 = local_460;
      if (lVar43 == 0) {
        (**(code **)(*plVar44 + 0x10))(plVar44);
        plVar11 = local_460;
      }
    }
    local_460 = plVar11;
    if (plVar11 != (long *)0x0) {
      lVar43 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1);
      if (lVar43 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
      }
    }
    if ((int)uStack_308 == 0) {
                    /* try { // try from 00b3a694 to 00b3a6a3 has its CatchHandler @ 00b3ae08 */
      (**(code **)(*param_1 + 200))(&local_468,param_1,&local_c0,&local_300);
      plVar11 = local_468;
      if (local_468 != (long *)0x0) {
        lVar43 = FUN_0192a880(0xffffffffffffffff,local_468 + 1);
        if (lVar43 == 0) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
        }
      }
      iVar20 = iVar20 + 1;
    }
    iVar35 = iVar35 + 1;
    FUN_00ed6cec(&local_300);
    plVar48 = (long *)(param_2[0x47] + (long)(int)*plVar48 * 8);
  }
  param_4 = param_4 + 1;
  if (param_4 == plVar3) goto LAB_00b3a7e8;
  goto LAB_00b3a4fc;
}


// ==== 00b3afec  FUN_00b3afec  size=1780

uint FUN_00b3afec(undefined8 param_1,long *param_2,undefined8 *param_3,byte param_4,
                 undefined8 param_5,long param_6,long param_7,byte param_8,byte param_9,
                 undefined8 param_10,long *param_11)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  void *local_1c0;
  void *local_1b8;
  undefined8 local_1b0;
  void *local_1a8;
  void *local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long *local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined8 local_f0;
  void **local_e8;
  long *local_e0;
  void **ppvStack_d8;
  long *local_d0;
  undefined8 local_c8;
  long **local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_1a8 = (void *)0x0;
  local_1a0 = (void *)0x0;
  local_198 = 0;
  local_1c0 = (void *)0x0;
  local_1b8 = (void *)0x0;
  local_1b0 = 0;
  local_1d8 = (long *)0x0;
  local_1d0 = (long *)0x0;
  local_1c8 = (long *)0x0;
  local_1e0 = *param_3;
  local_e8 = &local_1a8;
  local_f0 = &PTR_FUN_01941320;
  ppvStack_d8 = &local_1c0;
                    /* try { // try from 00b3b070 to 00b3b07f has its CatchHandler @ 00b3b6f4 */
  local_e0 = param_2;
  local_d0 = &local_f0;
  FUN_00cbfcf4(param_2,&local_1e0,&local_f0);
  if (&local_f0 == local_d0) {
    pcVar11 = *(code **)(*local_d0 + 0x20);
LAB_00b3b0a4:
    (*pcVar11)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar11 = *(code **)(*local_d0 + 0x28);
    goto LAB_00b3b0a4;
  }
  if (param_6 != 0) {
    lVar13 = param_7 + param_6 * 0x10;
    do {
                    /* try { // try from 00b3b0d4 to 00b3b0e3 has its CatchHandler @ 00b3b7f4 */
      FUN_00cb7eb8(&local_f0,param_2,param_7);
      plVar9 = local_1d0;
      plVar3 = local_1d8;
      uVar5 = (undefined4)local_f0;
      uVar4 = local_f0._4_4_;
      if (local_1d0 < local_1c8) {
        *(undefined4 *)local_1d0 = (undefined4)local_f0;
        *(undefined4 *)((long)local_1d0 + 4) = local_f0._4_4_;
        local_1d0 = local_1d0 + 1;
      }
      else {
        lVar16 = (long)local_1d0 - (long)local_1d8 >> 3;
        uVar10 = lVar16 + 1;
        if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00b3b6b0 to 00b3b6c3 has its CatchHandler @ 00b3b7f0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1d8);
        }
        uVar15 = (long)local_1c8 - (long)local_1d8 >> 2;
        if (uVar10 <= uVar15) {
          uVar10 = uVar15;
        }
        if (0xffffffffffffffe < (ulong)((long)local_1c8 - (long)local_1d8 >> 3)) {
          uVar10 = 0x1fffffffffffffff;
        }
        if (uVar10 == 0) {
          lVar8 = 0;
        }
        else {
          if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00b3b138 to 00b3b13b has its CatchHandler @ 00b3b750 */
          lVar8 = FUN_0068b3fc(uVar10 << 3);
        }
        local_1d0 = (long *)(lVar8 + lVar16 * 8);
        *(undefined4 *)local_1d0 = uVar5;
        *(undefined4 *)((long)local_1d0 + 4) = uVar4;
        plVar14 = local_1d0;
        plVar2 = plVar9;
        while (plVar9 != plVar3) {
          plVar9 = plVar9 + -1;
          plVar14 = plVar14 + -1;
          *plVar14 = *plVar9;
          *plVar9 = -1;
          plVar2 = local_1d8;
        }
        local_1c8 = (long *)(lVar8 + uVar10 * 8);
        local_1d0 = local_1d0 + 1;
        local_1d8 = plVar14;
        if (plVar2 != (long *)0x0) {
          free(plVar2);
        }
      }
      param_7 = param_7 + 0x10;
    } while (param_7 != lVar13);
    goto LAB_00b3b568;
  }
                    /* try { // try from 00b3b198 to 00b3b1eb has its CatchHandler @ 00b3b6e8 */
  uVar5 = FUN_016deb68(param_2[0xc]);
  plVar9 = (long *)param_2[0x12];
  lVar13 = param_2[0xc];
  if (plVar9 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar9) {
    local_120[0] = &local_140;
    (**(code **)(*plVar9 + 0x18))(plVar9,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar9 + 0x10))();
  }
  FUN_00901380(&local_f0,uVar5,lVar13,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b3b228:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b3b228;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = local_e8._0_4_;
  local_130 = local_e0;
  if (local_b0 == (long **)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (&local_d0 == local_b0) {
    local_100 = local_120;
    (*(code *)(*local_b0)[3])();
  }
  else {
                    /* try { // try from 00b3b264 to 00b3b28f has its CatchHandler @ 00b3b6e4 */
    local_100 = (uint **)(*(code *)(*local_b0)[2])();
  }
  plVar9 = local_e0;
  uVar5 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long **)0x0) {
    local_80 = (long *)0x0;
  }
  else if (&local_d0 == local_b0) {
    local_80 = local_a0;
    (*(code *)(*local_b0)[3])(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b3b2b8 to 00b3b2e3 has its CatchHandler @ 00b3b6e0 */
    local_80 = (long *)(*(code *)(*local_b0)[2])();
  }
  FUN_00901380(local_190,uVar5,plVar9,local_a0);
  if (local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_00b3b320:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_00b3b320;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b3b38c to 00b3b397 has its CatchHandler @ 00b3b744 */
      iVar6 = (**(code **)(*param_2 + 0x38))(param_2,local_a0);
      local_1f0 = *(undefined8 *)(param_2[0x14] + (long)iVar6 * 0xd0 + 0x80);
                    /* try { // try from 00b3b3b4 to 00b3b3bf has its CatchHandler @ 00b3b748 */
      iVar6 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_1f0);
      local_1e8 = *(undefined8 *)(param_2[0x52] + (long)iVar6 * 0x150 + 0x70);
      local_1f8 = *param_3;
                    /* try { // try from 00b3b3dc to 00b3b3eb has its CatchHandler @ 00b3b74c */
      uVar10 = FUN_00cbad20(param_2,&local_1e8,&local_1f8);
      plVar9 = local_1d0;
      plVar3 = local_1d8;
      if ((uVar10 & 1) != 0) {
        if (local_1d0 == local_1c8) {
          uVar15 = (long)local_1d0 - (long)local_1d8 >> 3;
          uVar10 = uVar15 + 1;
          if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00b3b6c8 to 00b3b6db has its CatchHandler @ 00b3b73c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1d8);
          }
          uVar12 = (long)local_1d0 - (long)local_1d8 >> 2;
          if (uVar10 <= uVar12) {
            uVar10 = uVar12;
          }
          if (0xffffffffffffffe < uVar15) {
            uVar10 = 0x1fffffffffffffff;
          }
          if (uVar10 == 0) {
            lVar13 = 0;
          }
          else {
            if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00b3b450 to 00b3b453 has its CatchHandler @ 00b3b6ec */
            lVar13 = FUN_0068b3fc(uVar10 << 3);
          }
          plVar14 = (long *)(lVar13 + uVar15 * 8);
          local_1d0 = plVar14 + 1;
          *plVar14 = local_a0[0];
          plVar2 = plVar9;
          while (plVar9 != plVar3) {
            plVar9 = plVar9 + -1;
            plVar14 = plVar14 + -1;
            *plVar14 = *plVar9;
            *plVar9 = -1;
            plVar2 = local_1d8;
          }
          local_1c8 = (long *)(lVar13 + uVar10 * 8);
          local_1d8 = plVar14;
          if (plVar2 != (long *)0x0) {
            free(plVar2);
          }
        }
        else {
          *local_1d0 = local_a0[0];
          local_1d0 = local_1d0 + 1;
        }
      }
                    /* try { // try from 00b3b4b0 to 00b3b4eb has its CatchHandler @ 00b3b754 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_1e8 = CONCAT44(local_1e8._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b3b6c4 to 00b3b6c7 has its CatchHandler @ 00b3b740 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_1e8);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00b3b504:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00b3b504;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_00b3b534:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_00b3b534;
  }
  if (&local_d0 == local_b0) {
    pcVar11 = (code *)(*local_b0)[4];
  }
  else {
    if (local_b0 == (long **)0x0) goto LAB_00b3b568;
    pcVar11 = (code *)(*local_b0)[5];
  }
  (*pcVar11)();
LAB_00b3b568:
  lVar13 = (long)local_1a0 - (long)local_1a8;
  if ((lVar13 != -0x10) && ((local_1a8 != (void *)0x0 || (lVar13 == 0)))) {
                    /* try { // try from 00b3b584 to 00b3b597 has its CatchHandler @ 00b3b6f0 */
    FUN_00b3b848(&local_f0,param_2,lVar13 >> 4,local_1a8,0,0);
    lVar13 = (long)local_1b8 - (long)local_1c0;
    if ((lVar13 != -8) &&
       ((((local_1c0 != (void *)0x0 || (lVar13 == 0)) &&
         (lVar16 = (long)local_1d0 - (long)local_1d8, lVar16 != -8)) &&
        ((local_1d8 != (long *)0x0 || (lVar16 == 0)))))) {
                    /* try { // try from 00b3b5dc to 00b3b633 has its CatchHandler @ 00b3b728 */
      uVar7 = FUN_00b38ed4(param_1,param_2,lVar13 >> 3,local_1c0,lVar16 >> 3,local_1d8,0,0,
                           param_4 & 1,param_9 & 1,param_8 & 1,0,param_5,&local_f0,param_10,param_11
                          );
      if (param_11 != (long *)0x0) {
        (**(code **)(*param_11 + 0x10))(param_11);
      }
      FUN_0068cfac(&local_d0,local_c8);
      if (local_1d8 != (long *)0x0) {
        local_1d0 = local_1d8;
        free(local_1d8);
      }
      if (local_1c0 != (void *)0x0) {
        local_1b8 = local_1c0;
        free(local_1c0);
      }
      if (local_1a8 != (void *)0x0) {
        local_1a0 = local_1a8;
        free(local_1a8);
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return uVar7 & 1;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b3b848  FUN_00b3b848  size=608

void FUN_00b3b848(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  long *plVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  long *plVar16;
  ulong *puVar17;
  int local_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  plVar11 = param_1 + 5;
  *plVar11 = 0;
  plVar12 = param_1 + 4;
  *plVar12 = (long)plVar11;
  param_1[6] = 0;
  puVar3 = PTR_DAT_0199a7d8;
  if (param_3 != 0) {
    lVar1 = param_4 + param_3 * 0x10;
    do {
                    /* try { // try from 00b3b8c8 to 00b3b8d7 has its CatchHandler @ 00b3baac */
      FUN_00cb7e38(auStack_68,param_2,param_4);
                    /* try { // try from 00b3b8e4 to 00b3b8ef has its CatchHandler @ 00b3baa8 */
      iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),auStack_68)
      ;
      lVar13 = *(long *)(param_2 + 0x360);
      if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199a7f0), iVar7 != 0)) {
        *(undefined8 *)puVar3 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199a7f0);
      }
      piVar15 = (int *)(lVar13 + (long)iVar6 * 0xc0 + 0x9c);
      while( true ) {
        if ((*piVar15 == *(int *)puVar3) && (piVar15[1] == *(int *)(puVar3 + 4))) break;
                    /* try { // try from 00b3b95c to 00b3ba13 has its CatchHandler @ 00b3bab0 */
        local_70 = *piVar15;
        iStack_6c = piVar15[1];
        iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))
                          ((long *)(param_2 + 0x1e0),&local_70);
        puVar17 = (ulong *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150);
        plVar14 = plVar11;
        plVar16 = plVar11;
        if ((long *)*plVar11 != (long *)0x0) {
          uVar9 = *puVar17;
          uVar10 = *(ulong *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 8);
          plVar4 = (long *)*plVar11;
          do {
            while( true ) {
              plVar14 = plVar4;
              uVar2 = plVar14[4];
              bVar5 = uVar10 < (ulong)plVar14[5];
              if (uVar9 != uVar2) {
                bVar5 = uVar9 < uVar2;
              }
              if (!bVar5) break;
              plVar4 = (long *)*plVar14;
              plVar16 = plVar14;
              if ((long *)*plVar14 == (long *)0x0) {
                lVar13 = *plVar14;
                goto joined_r0x00b3ba04;
              }
            }
            bVar5 = (ulong)plVar14[5] < uVar10;
            if (uVar9 != uVar2) {
              bVar5 = uVar2 < uVar9;
            }
            if (!bVar5) break;
            plVar16 = plVar14 + 1;
            plVar4 = (long *)*plVar16;
          } while ((long *)*plVar16 != (long *)0x0);
        }
        lVar13 = *plVar16;
joined_r0x00b3ba04:
        if (lVar13 == 0) {
          puVar8 = (undefined8 *)FUN_0068b3fc(0x30);
          uVar10 = puVar17[1];
          uVar9 = *puVar17;
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = plVar14;
          puVar8[5] = uVar10;
          puVar8[4] = uVar9;
          *plVar16 = (long)puVar8;
          if (*(long *)*plVar12 != 0) {
            *plVar12 = *(long *)*plVar12;
            puVar8 = (undefined8 *)*plVar16;
          }
          FUN_0068b434(param_1[5],puVar8);
          param_1[6] = param_1[6] + 1;
        }
        piVar15 = (int *)(*(long *)(param_2 + 0x238) + (long)*piVar15 * 8);
      }
      param_4 = param_4 + 0x10;
    } while (param_4 != lVar1);
  }
  return;
}


// ==== 00b3bac8  FUN_00b3bac8  size=2484

uint FUN_00b3bac8(undefined8 param_1,long *param_2,ulong param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,long param_7,long param_8,undefined8 param_9,byte param_10,
                 byte param_11,byte param_12,byte param_13,undefined8 param_14,undefined8 param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  undefined8 *__ptr;
  uint *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  code *pcVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  uint *puVar19;
  ulong uVar20;
  ulong uVar21;
  int *piVar22;
  ulong uVar23;
  long lVar24;
  uint *puVar25;
  undefined8 uVar26;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined8 local_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  uint *local_1d8;
  uint *local_1d0;
  uint *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  uint local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  long local_e0;
  long lStack_d0;
  undefined8 local_c8;
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!l1Nodes.empty()",&DAT_0040e0d9,0);
  }
  local_1a8 = (undefined8 *)0x0;
  local_1a0 = (undefined8 *)0x0;
  local_198 = (undefined8 *)0x0;
  local_1c0 = (undefined8 *)0x0;
  local_1b8 = (undefined8 *)0x0;
  local_1b0 = (undefined8 *)0x0;
  local_1d8 = (uint *)0x0;
  local_1d0 = (uint *)0x0;
  local_1c8 = (uint *)0x0;
  if (param_3 >> 0x3c != 0) {
                    /* try { // try from 00b3c444 to 00b3c44f has its CatchHandler @ 00b3c508 */
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
                    /* try { // try from 00b3bb34 to 00b3bb37 has its CatchHandler @ 00b3c508 */
  local_1a8 = (undefined8 *)FUN_0068b3fc(param_3 << 4);
  uVar23 = param_3 * 8;
  lVar24 = 0;
  lVar18 = param_4 + uVar23;
  local_198 = local_1a8 + param_3 * 2;
  local_1a0 = local_1a8;
  do {
                    /* try { // try from 00b3bbb8 to 00b3bbdb has its CatchHandler @ 00b3c634 */
    iVar9 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,param_4 + lVar24);
    puVar14 = (undefined8 *)(param_2[0x6c] + (long)iVar9 * 0xc0);
    if (local_1a0 < local_198) {
      uVar26 = *puVar14;
      local_1a0[1] = puVar14[1];
      *local_1a0 = uVar26;
      local_1a0 = local_1a0 + 2;
    }
    else {
      FUN_00732258(&local_1a8);
    }
    lVar24 = lVar24 + 8;
  } while (uVar23 - lVar24 != 0);
                    /* try { // try from 00b3bbec to 00b3bbf7 has its CatchHandler @ 00b3c4d8 */
  iVar9 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,param_4);
  puVar14 = local_1b8;
  puVar7 = local_1c0;
  lVar24 = param_2[0x6c] + (long)iVar9 * 0xc0;
  uVar1 = *(undefined4 *)(lVar24 + 0x80);
  uVar2 = *(undefined4 *)(lVar24 + 0x84);
  if (local_1b8 < local_1b0) {
    *(undefined4 *)local_1b8 = uVar1;
    *(undefined4 *)((long)local_1b8 + 4) = uVar2;
    local_1b8 = local_1b8 + 1;
  }
  else {
    lVar24 = (long)local_1b8 - (long)local_1c0 >> 3;
    uVar20 = lVar24 + 1;
    if (uVar20 >> 0x3d != 0) {
                    /* try { // try from 00b3c450 to 00b3c463 has its CatchHandler @ 00b3c4e8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1c0);
    }
    uVar21 = (long)local_1b0 - (long)local_1c0 >> 2;
    if (uVar20 <= uVar21) {
      uVar20 = uVar21;
    }
    if (0xffffffffffffffe < (ulong)((long)local_1b0 - (long)local_1c0 >> 3)) {
      uVar20 = 0x1fffffffffffffff;
    }
    if (uVar20 == 0) {
      lVar12 = 0;
    }
    else {
      if (uVar20 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00b3bc78 to 00b3bc7b has its CatchHandler @ 00b3c4e8 */
      lVar12 = FUN_0068b3fc(uVar20 << 3);
    }
    puVar17 = (undefined8 *)(lVar12 + lVar24 * 8);
    local_1b0 = (undefined8 *)(lVar12 + uVar20 * 8);
    local_1b8 = puVar17 + 1;
    *(undefined4 *)puVar17 = uVar1;
    *(undefined4 *)((long)puVar17 + 4) = uVar2;
    __ptr = puVar14;
    while (puVar14 != puVar7) {
      puVar14 = puVar14 + -1;
      puVar17 = puVar17 + -1;
      *puVar17 = *puVar14;
      *puVar14 = 0xffffffffffffffff;
      __ptr = local_1c0;
    }
    local_1c0 = puVar17;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
                    /* try { // try from 00b3bcec to 00b3bcfb has its CatchHandler @ 00b3c4c8 */
  local_208 = param_4;
  lStack_200 = lVar18;
  local_1f8 = lVar18;
  local_1f0 = param_4;
  lStack_1e8 = lVar18;
  local_1e0 = param_4;
  FUN_00b3c670(&local_1c0,local_1b8,&local_1f0,&local_208);
  if (param_7 != 0) {
    lVar24 = param_8 + param_7 * 0x10;
    do {
                    /* try { // try from 00b3bd34 to 00b3bd43 has its CatchHandler @ 00b3c604 */
      FUN_00cb7eb8(&local_f0,param_2,param_8);
                    /* try { // try from 00b3bd4c to 00b3bd57 has its CatchHandler @ 00b3c614 */
      iVar9 = (**(code **)(*param_2 + 0x30))(param_2,&local_f0);
      uVar26 = *(undefined8 *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0x80);
      local_140 = (uint)uVar26;
      uStack_13c = (uint)((ulong)uVar26 >> 0x20);
                    /* try { // try from 00b3bd74 to 00b3bd7f has its CatchHandler @ 00b3c624 */
      iVar9 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_140);
      uVar8 = uStack_ec;
      uVar11 = local_f0;
      puVar25 = local_1d0;
      puVar6 = local_1d8;
      lVar18 = param_2[0x52] + (long)iVar9 * 0x150;
      uVar20 = uVar23;
      piVar22 = (int *)(param_4 + 4);
      do {
        if ((piVar22[-1] == *(int *)(lVar18 + 0x70)) && (*piVar22 == *(int *)(lVar18 + 0x74))) {
          if (uVar20 != 0) {
            if (local_1d0 < local_1c8) {
              *local_1d0 = local_f0;
              local_1d0[1] = uStack_ec;
              local_1d0 = local_1d0 + 2;
            }
            else {
              lVar18 = (long)local_1d0 - (long)local_1d8 >> 3;
              uVar20 = lVar18 + 1;
              if (uVar20 >> 0x3d != 0) {
                    /* try { // try from 00b3c430 to 00b3c443 has its CatchHandler @ 00b3c51c */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_1d8);
              }
              uVar21 = (long)local_1c8 - (long)local_1d8 >> 2;
              if (uVar20 <= uVar21) {
                uVar20 = uVar21;
              }
              if (0xffffffffffffffe < (ulong)((long)local_1c8 - (long)local_1d8 >> 3)) {
                uVar20 = 0x1fffffffffffffff;
              }
              if (uVar20 == 0) {
                lVar12 = 0;
              }
              else {
                if (uVar20 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00b3be20 to 00b3be23 has its CatchHandler @ 00b3c4f8 */
                lVar12 = FUN_0068b3fc(uVar20 << 3);
              }
              local_1d0 = (uint *)(lVar12 + lVar18 * 8);
              *local_1d0 = uVar11;
              local_1d0[1] = uVar8;
              puVar19 = local_1d0;
              puVar5 = puVar25;
              while (puVar25 != puVar6) {
                puVar25 = puVar25 + -2;
                puVar19 = puVar19 + -2;
                *(undefined8 *)puVar19 = *(undefined8 *)puVar25;
                puVar25[0] = 0xffffffff;
                puVar25[1] = 0xffffffff;
                puVar5 = local_1d8;
              }
              local_1c8 = (uint *)(lVar12 + uVar20 * 8);
              local_1d0 = local_1d0 + 2;
              local_1d8 = puVar19;
              if (puVar5 != (uint *)0x0) {
                free(puVar5);
              }
            }
          }
          break;
        }
        uVar20 = uVar20 - 8;
        piVar22 = piVar22 + 2;
      } while (uVar20 != 0);
      param_8 = param_8 + 0x10;
    } while (param_8 != lVar24);
    goto LAB_00b3c2dc;
  }
                    /* try { // try from 00b3be90 to 00b3beff has its CatchHandler @ 00b3c48c */
  uVar10 = FUN_016deb68(param_2[0xc]);
  plVar13 = (long *)param_2[0x12];
  lVar24 = param_2[0xc];
  if (plVar13 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar13) {
    local_120[0] = &local_140;
    (**(code **)(*plVar13 + 0x18))(plVar13,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar13 + 0x10))();
  }
  FUN_00901380(&local_f0,uVar10,lVar24,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b3bf40:
    (*pcVar15)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar15 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b3bf40;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (&lStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b3bf7c to 00b3bfa7 has its CatchHandler @ 00b3c484 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar10 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (&lStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b3bfd0 to 00b3bffb has its CatchHandler @ 00b3c480 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901380(local_190,uVar10,local_e0,local_a0);
  if (local_a0 == local_80) {
    (**(code **)(*local_80 + 0x20))();
    if (local_140 != local_190[0]) goto LAB_00b3c08c;
  }
  else {
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 0x28))();
    }
    if (local_140 != local_190[0]) {
LAB_00b3c08c:
      do {
        local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b3c0bc to 00b3c0c7 has its CatchHandler @ 00b3c52c */
        iVar9 = (**(code **)(*param_2 + 0x38))(param_2,local_a0);
        local_210 = *(undefined8 *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0x80);
                    /* try { // try from 00b3c0e4 to 00b3c0ef has its CatchHandler @ 00b3c530 */
        iVar9 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_210);
        lVar24 = param_2[0x52] + (long)iVar9 * 0x150;
        piVar22 = (int *)(lVar24 + 0x70);
        iVar9 = *piVar22;
        iVar3 = *(int *)(lVar24 + 0x74);
        local_210 = *(undefined8 *)piVar22;
                    /* try { // try from 00b3c108 to 00b3c117 has its CatchHandler @ 00b3c534 */
        local_218 = uVar1;
        uStack_214 = uVar2;
        uVar21 = FUN_00cbad20(param_2,&local_210,&local_218);
        puVar25 = local_1d0;
        puVar6 = local_1d8;
        uVar20 = uVar23;
        piVar22 = (int *)(param_4 + 4);
        uVar21 = uVar21 & 1;
        while (uVar21 != 0) {
          if ((piVar22[-1] == iVar9) && (*piVar22 == iVar3)) {
            if (uVar20 != 0) {
              if (local_1d0 == local_1c8) {
                uVar21 = (long)local_1d0 - (long)local_1d8 >> 3;
                uVar20 = uVar21 + 1;
                if (uVar20 >> 0x3d != 0) {
                    /* try { // try from 00b3c464 to 00b3c477 has its CatchHandler @ 00b3c488 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_1d8);
                }
                uVar16 = (long)local_1d0 - (long)local_1d8 >> 2;
                if (uVar20 <= uVar16) {
                  uVar20 = uVar16;
                }
                if (0xffffffffffffffe < uVar21) {
                  uVar20 = 0x1fffffffffffffff;
                }
                if (uVar20 == 0) {
                  lVar24 = 0;
                }
                else {
                  if (uVar20 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00b3c1b8 to 00b3c1bb has its CatchHandler @ 00b3c47c */
                  lVar24 = FUN_0068b3fc(uVar20 << 3);
                }
                puVar19 = (uint *)(lVar24 + uVar21 * 8);
                local_1d0 = puVar19 + 2;
                *(long *)puVar19 = local_a0[0];
                puVar5 = puVar25;
                while (puVar25 != puVar6) {
                  puVar25 = puVar25 + -2;
                  puVar19 = puVar19 + -2;
                  *(undefined8 *)puVar19 = *(undefined8 *)puVar25;
                  puVar25[0] = 0xffffffff;
                  puVar25[1] = 0xffffffff;
                  puVar5 = local_1d8;
                }
                local_1c8 = (uint *)(lVar24 + uVar20 * 8);
                local_1d8 = puVar19;
                if (puVar5 != (uint *)0x0) {
                  free(puVar5);
                }
              }
              else {
                *(long *)local_1d0 = local_a0[0];
                local_1d0 = local_1d0 + 2;
              }
            }
            break;
          }
          piVar22 = piVar22 + 2;
          uVar20 = uVar20 - 8;
          uVar21 = uVar20;
        }
                    /* try { // try from 00b3c224 to 00b3c25f has its CatchHandler @ 00b3c538 */
        local_140 = FUN_016debec(local_130,local_140);
        if (local_140 < *(uint *)(local_130 + 0x34)) {
          local_210 = CONCAT44(local_210._4_4_,local_140);
          if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b3c42c to 00b3c42f has its CatchHandler @ 00b3c518 */
            FUN_0069f780();
          }
          (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_210);
          uStack_13c = (uint)local_a0[0];
          local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
        }
      } while (local_140 != local_190[0]);
    }
  }
  if (alStack_170 == local_150) {
    pcVar15 = *(code **)(*local_150 + 0x20);
LAB_00b3c278:
    (*pcVar15)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar15 = *(code **)(*local_150 + 0x28);
    goto LAB_00b3c278;
  }
  if (local_120 == local_100) {
    pcVar15 = *(code **)(*local_100 + 8);
LAB_00b3c2a8:
    (*pcVar15)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar15 = *(code **)(*local_100 + 10);
    goto LAB_00b3c2a8;
  }
  if (&lStack_d0 == local_b0) {
    pcVar15 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00b3c2dc;
    pcVar15 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar15)();
LAB_00b3c2dc:
  lVar24 = (long)local_1a0 - (long)local_1a8;
  if ((lVar24 != -0x10) && ((local_1a8 != (undefined8 *)0x0 || (lVar24 == 0)))) {
                    /* try { // try from 00b3c2f8 to 00b3c307 has its CatchHandler @ 00b3c4b8 */
    FUN_00b3b848(&local_f0,param_2,lVar24 >> 4,local_1a8,param_5,param_6);
    lVar24 = (long)local_1b8 - (long)local_1c0;
    if ((lVar24 != -8) &&
       ((((local_1c0 != (undefined8 *)0x0 || (lVar24 == 0)) &&
         (lVar18 = (long)local_1d0 - (long)local_1d8, lVar18 != -8)) &&
        ((local_1d8 != (uint *)0x0 || (lVar18 == 0)))))) {
                    /* try { // try from 00b3c340 to 00b3c393 has its CatchHandler @ 00b3c49c */
      uVar11 = FUN_00b38ed4(param_1,param_2,lVar24 >> 3,local_1c0,lVar18 >> 3,local_1d8,0,0,
                            param_11 & 1,param_13 & 1,param_12 & 1,param_10 & 1,param_9,&local_f0,
                            param_14,param_15);
      FUN_0068cfac(&lStack_d0,local_c8);
      if (local_1d8 != (uint *)0x0) {
        local_1d0 = local_1d8;
        free(local_1d8);
      }
      if (local_1c0 != (undefined8 *)0x0) {
        local_1b8 = local_1c0;
        free(local_1c0);
      }
      if (local_1a8 != (undefined8 *)0x0) {
        local_1a0 = local_1a8;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return uVar11 & 1;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b3c670  FUN_00b3c670  size=1956

undefined8 * FUN_00b3c670(ulong *param_1,undefined8 *param_2,long param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  puVar23 = *(undefined8 **)(param_3 + 0x10);
  puVar19 = *(undefined8 **)(param_4 + 0x10);
  uVar22 = (long)puVar19 - (long)puVar23;
  if ((long)uVar22 < 1) {
    return param_2;
  }
  puVar6 = (undefined8 *)param_1[1];
  uVar20 = *param_1;
  lVar24 = (long)uVar22 >> 3;
  uVar21 = (long)param_2 - uVar20;
  if (lVar24 <= (long)(param_1[2] - (long)puVar6) >> 3) {
    uVar10 = (long)puVar6 - (long)param_2;
    puVar14 = puVar19;
    puVar11 = puVar6;
    if ((long)uVar10 >> 3 < lVar24) {
      puVar14 = puVar23 + ((long)uVar10 >> 3);
      if (puVar14 == puVar19) {
        param_1[1] = (ulong)puVar6;
      }
      else {
        uVar9 = uVar10;
        if ((long)uVar10 < 0) {
          uVar9 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar9) {
          uVar9 = 1;
        }
        uVar13 = uVar21;
        if ((long)uVar21 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar18 = uVar20 - (long)param_2;
        if ((long)(uVar20 - (long)param_2) <= (long)uVar21) {
          uVar18 = uVar21;
        }
        uVar18 = (uVar20 + uVar13 * (uVar18 >> 3) * 8) - (long)puVar6;
        uVar13 = uVar10;
        if ((long)uVar10 <= (long)uVar18) {
          uVar13 = uVar18;
        }
        uVar9 = uVar9 * (uVar13 >> 3);
        uVar13 = (long)puVar19 + (~uVar9 * 8 - (long)puVar23);
        puVar8 = puVar6;
        puVar12 = puVar14;
        if (uVar13 < 0x38) {
LAB_00b3c7d0:
          do {
            puVar3 = puVar12 + 1;
            puVar11 = puVar8 + 1;
            *puVar8 = *puVar12;
            puVar8 = puVar11;
            puVar12 = puVar3;
          } while (puVar19 != puVar3);
        }
        else {
          uVar13 = (uVar13 >> 3) + 1;
          uVar18 = uVar13 & 0x3ffffffffffffff8;
          puVar11 = puVar6 + uVar18;
          puVar8 = puVar6 + 4;
          puVar12 = puVar23 + uVar9 + 4;
          uVar9 = uVar18;
          do {
            uVar27 = puVar12[-4];
            uVar26 = puVar12[-1];
            uVar25 = puVar12[-2];
            uVar31 = puVar12[1];
            uVar30 = *puVar12;
            uVar29 = puVar12[3];
            uVar28 = puVar12[2];
            uVar9 = uVar9 - 8;
            puVar8[-3] = puVar12[-3];
            puVar8[-4] = uVar27;
            puVar8[-1] = uVar26;
            puVar8[-2] = uVar25;
            puVar8[1] = uVar31;
            *puVar8 = uVar30;
            puVar8[3] = uVar29;
            puVar8[2] = uVar28;
            puVar8 = puVar8 + 8;
            puVar12 = puVar12 + 8;
          } while (uVar9 != 0);
          puVar8 = puVar11;
          puVar12 = puVar14 + uVar18;
          if (uVar13 != uVar18) goto LAB_00b3c7d0;
        }
        param_1[1] = (ulong)puVar11;
      }
      if ((long)uVar10 < 1) {
        return param_2;
      }
    }
    puVar8 = puVar11 + -lVar24;
    uVar10 = (long)puVar11 - (long)(param_2 + lVar24);
    puVar12 = puVar11;
    if (puVar8 < puVar6) {
      uVar9 = uVar21;
      if ((long)uVar21 < 0) {
        uVar9 = 0xffffffffffffffff;
      }
      uVar13 = uVar20 - (long)param_2;
      if (0 < (long)uVar9) {
        uVar9 = 1;
      }
      uVar18 = uVar13;
      if ((long)uVar13 <= (long)uVar21) {
        uVar18 = uVar21;
      }
      uVar17 = uVar10;
      if ((long)uVar10 < 0) {
        uVar17 = 0xffffffffffffffff;
      }
      lVar24 = uVar9 * (uVar18 >> 3);
      if (0 < (long)uVar17) {
        uVar17 = 1;
      }
      uVar9 = uVar22;
      if ((long)uVar22 < 0) {
        uVar9 = 0xffffffffffffffff;
      }
      uVar18 = (long)puVar23 - (long)puVar19;
      if (0 < (long)uVar9) {
        uVar9 = 1;
      }
      uVar16 = uVar18;
      if ((long)uVar18 <= (long)uVar22) {
        uVar16 = uVar22;
      }
      uVar16 = (lVar24 * 8 + uVar20 + uVar9 * (uVar16 >> 3) * 8) - (long)puVar11;
      if ((long)uVar16 <= (long)uVar10) {
        uVar16 = uVar10;
      }
      uVar16 = (long)puVar6 + ~uVar20 + (lVar24 + uVar17 * (uVar16 >> 3)) * -8;
      puVar3 = puVar11;
      if (0x37 < uVar16) {
        uVar1 = uVar21;
        if ((long)uVar21 < 0) {
          uVar1 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar1) {
          uVar1 = 1;
        }
        if ((long)uVar13 <= (long)uVar21) {
          uVar13 = uVar21;
        }
        uVar2 = uVar10;
        if ((long)uVar10 < 0) {
          uVar2 = 0xffffffffffffffff;
        }
        lVar5 = uVar1 * (uVar13 >> 3);
        if (0 < (long)uVar2) {
          uVar2 = 1;
        }
        uVar13 = uVar22;
        if ((long)uVar22 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar1 = uVar18;
        if ((long)uVar18 <= (long)uVar22) {
          uVar1 = uVar22;
        }
        uVar13 = (uVar20 + lVar5 * 8 + uVar13 * (uVar1 >> 3) * 8) - (long)puVar11;
        if ((long)uVar13 <= (long)uVar10) {
          uVar13 = uVar10;
        }
        lVar4 = uVar2 * (uVar13 >> 3);
        uVar13 = (long)puVar6 + ~uVar20 + (lVar5 + lVar4) * -8 >> 3;
        if (((undefined8 *)(uVar20 + (uVar13 + lVar5 + lVar4) * 8 + 8) <= puVar11) ||
           (puVar11 + uVar13 + 1 <= puVar8)) {
          uVar13 = (uVar16 >> 3) + 1;
          if ((long)uVar18 <= (long)uVar22) {
            uVar18 = uVar22;
          }
          uVar9 = (uVar20 + lVar24 * 8 + uVar9 * (uVar18 >> 3) * 8) - (long)puVar11;
          if ((long)uVar9 <= (long)uVar10) {
            uVar9 = uVar10;
          }
          uVar18 = uVar13 & 0x3ffffffffffffff8;
          puVar8 = puVar8 + uVar18;
          puVar12 = puVar11 + uVar18;
          puVar3 = puVar11 + 4;
          puVar15 = (undefined8 *)(uVar20 + (lVar24 + uVar17 * (uVar9 >> 3)) * 8 + 0x20);
          uVar9 = uVar18;
          do {
            uVar25 = puVar15[-4];
            uVar27 = puVar15[-1];
            uVar26 = puVar15[-2];
            uVar29 = puVar15[1];
            uVar28 = *puVar15;
            uVar31 = puVar15[3];
            uVar30 = puVar15[2];
            uVar9 = uVar9 - 8;
            puVar3[-3] = puVar15[-3];
            puVar3[-4] = uVar25;
            puVar3[-1] = uVar27;
            puVar3[-2] = uVar26;
            puVar3[1] = uVar29;
            *puVar3 = uVar28;
            puVar3[3] = uVar31;
            puVar3[2] = uVar30;
            puVar15[-3] = 0xffffffffffffffff;
            puVar15[-4] = 0xffffffffffffffff;
            puVar15[-1] = 0xffffffffffffffff;
            puVar15[-2] = 0xffffffffffffffff;
            puVar15[1] = 0xffffffffffffffff;
            *puVar15 = 0xffffffffffffffff;
            puVar15[3] = 0xffffffffffffffff;
            puVar15[2] = 0xffffffffffffffff;
            puVar3 = puVar3 + 8;
            puVar15 = puVar15 + 8;
          } while (uVar9 != 0);
          puVar3 = puVar12;
          if (uVar13 == uVar18) goto LAB_00b3cc40;
        }
      }
      do {
        puVar12 = puVar3 + 1;
        *puVar3 = *puVar8;
        puVar15 = puVar8 + 1;
        *puVar8 = 0xffffffffffffffff;
        puVar8 = puVar15;
        puVar3 = puVar12;
      } while (puVar15 < puVar6);
    }
LAB_00b3cc40:
    param_1[1] = (ulong)puVar12;
    if (uVar10 != 0) {
      uVar9 = uVar10;
      if ((long)uVar10 < 0) {
        uVar9 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar9) {
        uVar9 = 1;
      }
      uVar13 = uVar21;
      if ((long)uVar21 < 0) {
        uVar13 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar13) {
        uVar13 = 1;
      }
      uVar18 = uVar20 - (long)param_2;
      if ((long)(uVar20 - (long)param_2) <= (long)uVar21) {
        uVar18 = uVar21;
      }
      uVar17 = uVar22;
      if ((long)uVar22 < 0) {
        uVar17 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar17) {
        uVar17 = 1;
      }
      uVar16 = (long)puVar23 - (long)puVar19;
      if ((long)puVar23 - (long)puVar19 <= (long)uVar22) {
        uVar16 = uVar22;
      }
      uVar22 = (uVar20 + uVar13 * (uVar18 >> 3) * 8 + uVar17 * (uVar16 >> 3) * 8) - (long)puVar11;
      if ((long)uVar22 <= (long)uVar10) {
        uVar22 = uVar10;
      }
      puVar7 = (undefined4 *)((long)puVar11 + -4);
      lVar24 = uVar9 * (uVar22 >> 3) * 8;
      do {
        lVar5 = lVar24 + -8;
        puVar7[-1] = *(undefined4 *)((long)param_2 + lVar24 + -8);
        *puVar7 = *(undefined4 *)((long)param_2 + lVar24 + -4);
        *(undefined8 *)((long)param_2 + lVar24 + -8) = 0xffffffffffffffff;
        puVar7 = puVar7 + -2;
        lVar24 = lVar5;
      } while (lVar5 != 0);
    }
    puVar23 = *(undefined8 **)(param_3 + 0x10);
    if (puVar23 == puVar14) {
      return param_2;
    }
    uVar22 = (long)puVar14 + (-8 - (long)puVar23);
    puVar19 = param_2;
    if (0x37 < uVar22) {
      uVar22 = uVar22 >> 3;
      uVar10 = uVar21;
      if ((long)uVar21 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar9 = uVar20 - (long)param_2;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar13 = uVar9;
      if ((long)uVar9 <= (long)uVar21) {
        uVar13 = uVar21;
      }
      if ((puVar23 + uVar22 + 1 <= param_2) ||
         ((undefined8 *)(uVar20 + (uVar22 + uVar10 * (uVar13 >> 3)) * 8 + 8) <= puVar23)) {
        uVar10 = uVar21;
        if ((long)uVar21 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        if ((long)uVar9 <= (long)uVar21) {
          uVar9 = uVar21;
        }
        uVar21 = uVar22 + 1 & 0x3ffffffffffffff8;
        puVar19 = puVar23 + 4;
        puVar23 = puVar23 + uVar21;
        puVar6 = (undefined8 *)(uVar20 + uVar10 * (uVar9 >> 3) * 8 + 0x20);
        uVar20 = uVar21;
        do {
          uVar27 = puVar19[-4];
          uVar26 = puVar19[-1];
          uVar25 = puVar19[-2];
          uVar31 = puVar19[1];
          uVar30 = *puVar19;
          uVar29 = puVar19[3];
          uVar28 = puVar19[2];
          uVar20 = uVar20 - 8;
          puVar6[-3] = puVar19[-3];
          puVar6[-4] = uVar27;
          puVar6[-1] = uVar26;
          puVar6[-2] = uVar25;
          puVar6[1] = uVar31;
          *puVar6 = uVar30;
          puVar6[3] = uVar29;
          puVar6[2] = uVar28;
          puVar19 = puVar19 + 8;
          puVar6 = puVar6 + 8;
        } while (uVar20 != 0);
        puVar19 = param_2 + uVar21;
        if (uVar22 + 1 == uVar21) {
          return param_2;
        }
      }
    }
    do {
      puVar6 = puVar23 + 1;
      *puVar19 = *puVar23;
      puVar23 = puVar6;
      puVar19 = puVar19 + 1;
    } while (puVar14 != puVar6);
    return param_2;
  }
  uVar10 = lVar24 + ((long)((long)puVar6 - uVar20) >> 3);
  if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - uVar20;
  uVar9 = lVar5 >> 2;
  if (uVar10 <= uVar9) {
    uVar10 = uVar9;
  }
  if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
    uVar10 = 0x1fffffffffffffff;
  }
  if (uVar10 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar10 << 3);
  }
  uVar9 = (long)puVar23 - (long)puVar19;
  puVar19 = (undefined8 *)(lVar5 + ((long)uVar21 >> 3) * 8);
  uVar13 = uVar22;
  if ((long)uVar22 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar18 = uVar9;
  if ((long)uVar9 <= (long)uVar22) {
    uVar18 = uVar22;
  }
  uVar13 = uVar13 * (uVar18 >> 3) * 8 - 8;
  puVar6 = puVar19 + lVar24;
  puVar14 = puVar19;
  if (uVar13 < 0x38) {
LAB_00b3c960:
    do {
      puVar11 = puVar14 + 1;
      *puVar14 = *puVar23;
      puVar23 = puVar23 + 1;
      puVar14 = puVar11;
    } while (puVar6 != puVar11);
  }
  else {
    uVar13 = (uVar13 >> 3) + 1;
    uVar18 = uVar21;
    if ((long)uVar21 < 0) {
      uVar18 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar18) {
      uVar18 = 1;
    }
    uVar17 = uVar20 - (long)param_2;
    if ((long)(uVar20 - (long)param_2) <= (long)uVar21) {
      uVar17 = uVar21;
    }
    uVar16 = uVar13 & 0x3ffffffffffffff8;
    puVar14 = puVar23 + 4;
    puVar11 = (undefined8 *)(lVar5 + uVar18 * (uVar17 >> 3) * 8 + 0x20);
    uVar18 = uVar16;
    do {
      uVar27 = puVar14[-4];
      uVar26 = puVar14[-1];
      uVar25 = puVar14[-2];
      uVar31 = puVar14[1];
      uVar30 = *puVar14;
      uVar29 = puVar14[3];
      uVar28 = puVar14[2];
      uVar18 = uVar18 - 8;
      puVar11[-3] = puVar14[-3];
      puVar11[-4] = uVar27;
      puVar11[-1] = uVar26;
      puVar11[-2] = uVar25;
      puVar11[1] = uVar31;
      *puVar11 = uVar30;
      puVar11[3] = uVar29;
      puVar11[2] = uVar28;
      puVar14 = puVar14 + 8;
      puVar11 = puVar11 + 8;
    } while (uVar18 != 0);
    puVar23 = puVar23 + uVar16;
    puVar14 = puVar19 + uVar16;
    if (uVar13 != uVar16) goto LAB_00b3c960;
  }
  puVar11 = (undefined8 *)*param_1;
  puVar23 = puVar19;
  puVar14 = param_2;
  if (puVar11 != param_2) {
    do {
      puVar14 = puVar14 + -1;
      puVar23 = puVar23 + -1;
      *puVar23 = *puVar14;
      *puVar14 = 0xffffffffffffffff;
    } while (puVar11 != puVar14);
  }
  puVar14 = (undefined8 *)param_1[1];
  if (puVar14 != param_2) {
    uVar13 = uVar21;
    if ((long)uVar21 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    uVar18 = uVar20 - (long)param_2;
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar17 = uVar18;
    if ((long)uVar18 <= (long)uVar21) {
      uVar17 = uVar21;
    }
    uVar13 = uVar13 * (uVar17 >> 3);
    uVar17 = (long)puVar14 + (~uVar13 * 8 - uVar20);
    puVar11 = puVar6;
    if (0x37 < uVar17) {
      uVar16 = uVar21;
      if ((long)uVar21 < 0) {
        uVar16 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar16) {
        uVar16 = 1;
      }
      if ((long)uVar18 <= (long)uVar21) {
        uVar18 = uVar21;
      }
      uVar21 = uVar22;
      if ((long)uVar22 < 0) {
        uVar21 = 0xffffffffffffffff;
      }
      uVar16 = uVar16 * (uVar18 >> 3);
      if (0 < (long)uVar21) {
        uVar21 = 1;
      }
      lVar24 = uVar16 + ((long)puVar14 + (~uVar16 * 8 - uVar20) >> 3);
      uVar18 = uVar9;
      if ((long)uVar9 <= (long)uVar22) {
        uVar18 = uVar22;
      }
      if (((undefined8 *)(uVar20 + lVar24 * 8 + 8) <= puVar6) ||
         ((undefined8 *)(lVar5 + (lVar24 + uVar21 * (uVar18 >> 3)) * 8 + 8) <= param_2)) {
        uVar21 = (uVar17 >> 3) + 1;
        uVar17 = uVar21 & 0x3ffffffffffffff8;
        puVar6 = puVar6 + uVar17;
        param_2 = param_2 + uVar17;
        uVar18 = uVar22;
        if ((long)uVar22 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        if ((long)uVar9 <= (long)uVar22) {
          uVar9 = uVar22;
        }
        puVar11 = (undefined8 *)(lVar5 + (uVar13 + uVar18 * (uVar9 >> 3)) * 8 + 0x20);
        uVar22 = uVar17;
        puVar8 = (undefined8 *)(uVar20 + uVar13 * 8 + 0x20);
        do {
          uVar25 = puVar8[-4];
          uVar27 = puVar8[-1];
          uVar26 = puVar8[-2];
          uVar29 = puVar8[1];
          uVar28 = *puVar8;
          uVar31 = puVar8[3];
          uVar30 = puVar8[2];
          uVar22 = uVar22 - 8;
          puVar11[-3] = puVar8[-3];
          puVar11[-4] = uVar25;
          puVar11[-1] = uVar27;
          puVar11[-2] = uVar26;
          puVar11[1] = uVar29;
          *puVar11 = uVar28;
          puVar11[3] = uVar31;
          puVar11[2] = uVar30;
          puVar8[-3] = 0xffffffffffffffff;
          puVar8[-4] = 0xffffffffffffffff;
          puVar8[-1] = 0xffffffffffffffff;
          puVar8[-2] = 0xffffffffffffffff;
          puVar8[1] = 0xffffffffffffffff;
          *puVar8 = 0xffffffffffffffff;
          puVar8[3] = 0xffffffffffffffff;
          puVar8[2] = 0xffffffffffffffff;
          puVar11 = puVar11 + 8;
          puVar8 = puVar8 + 8;
        } while (uVar22 != 0);
        puVar11 = puVar6;
        if (uVar21 == uVar17) goto LAB_00b3cae8;
      }
    }
    do {
      puVar6 = puVar11 + 1;
      *puVar11 = *param_2;
      puVar8 = param_2 + 1;
      *param_2 = 0xffffffffffffffff;
      puVar11 = puVar6;
      param_2 = puVar8;
    } while (puVar14 != puVar8);
  }
LAB_00b3cae8:
  __ptr = (void *)*param_1;
  *param_1 = (ulong)puVar23;
  param_1[1] = (ulong)puVar6;
  param_1[2] = lVar5 + uVar10 * 8;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar19;
}


// ==== 00b3ce14  FUN_00b3ce14  size=2024

uint FUN_00b3ce14(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 byte param_5,byte param_6,byte param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *__ptr;
  long *plVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  long *plVar12;
  ulong uVar13;
  code *pcVar14;
  ulong uVar15;
  undefined **ppuVar16;
  uint *puVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  int iVar24;
  ulong uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 local_1b8;
  void *local_1b0;
  void *local_1a8;
  void *local_1a0;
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
  undefined **local_f0;
  void **local_e8;
  long local_e0;
  undefined ***local_d0 [4];
  undefined ****local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_00cb7e38(&local_198,param_3,param_4);
  local_1b0 = (void *)0x0;
  local_1a8 = (void *)0x0;
  local_1a0 = (void *)0x0;
  puVar11 = (uint *)param_3[0x57];
  puVar17 = (uint *)param_3[0x58];
  if (puVar11 == puVar17) {
    iVar9 = 0;
  }
  else {
    lVar20 = param_3[0x5a];
    iVar4 = (int)param_3[0x5d];
    uVar22 = (ulong)((long)puVar17 + (-4 - (long)puVar11)) >> 2;
    uVar21 = param_3[0x5b] - lVar20 >> 3;
    iVar9 = 0;
    if (uVar22 == 0) goto LAB_00b3cf3c;
    uVar22 = uVar22 + 1;
    uVar25 = uVar22 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar11 + uVar25;
    puVar11 = puVar11 + 1;
    uVar15 = uVar25;
    do {
      puVar1 = puVar11 + -1;
      uVar10 = *puVar11;
      puVar11 = puVar11 + 2;
      iVar2 = iVar4;
      if (uVar21 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar13 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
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
      uVar13 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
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
      uVar27 = NEON_uaddlv(uVar29,1);
      iVar3 = iVar4;
      if (uVar21 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar9 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar2) + iVar9;
      iVar24 = ((int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar3) + iVar24;
    } while (uVar15 != 0);
    bVar7 = uVar22 == uVar25;
    while (iVar9 = iVar24 + iVar9, puVar11 = puVar23, !bVar7) {
LAB_00b3cf3c:
      puVar23 = puVar11 + 1;
      iVar24 = iVar4;
      if (uVar21 != *puVar11 + 1) {
        iVar24 = 0;
      }
      uVar22 = ~*(ulong *)(lVar20 + (ulong)*puVar11 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      iVar24 = (int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar24;
      bVar7 = puVar17 == puVar23;
    }
  }
  iVar9 = *(int *)((long)param_3 + 0x2ec) - iVar9;
  if (iVar9 != 0) {
    if (iVar9 < 0) {
                    /* try { // try from 00b3d0c4 to 00b3d0cf has its CatchHandler @ 00b3d104 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b3cf88 to 00b3cf8b has its CatchHandler @ 00b3d104 */
    local_1a8 = (void *)FUN_0068b3fc((long)iVar9 << 3);
    local_1a0 = (void *)((long)local_1a8 + (long)iVar9 * 8);
  }
  local_e8 = &local_1b0;
  local_f0 = &PTR_FUN_019413a0;
  local_1b8 = local_198;
                    /* try { // try from 00b3cfb8 to 00b3cfc7 has its CatchHandler @ 00b3d0d0 */
  local_1b0 = local_1a8;
  local_d0[0] = &local_f0;
  FUN_00cbfcf4(param_3,&local_1b8,&local_f0);
  if (&local_f0 == local_d0[0]) {
    pcVar14 = (code *)(*local_d0[0])[4];
LAB_00b3cfec:
    (*pcVar14)();
  }
  else if (local_d0[0] != (undefined ***)0x0) {
    pcVar14 = (code *)(*local_d0[0])[5];
    goto LAB_00b3cfec;
  }
  local_1d0 = (long *)0x0;
  local_1c8 = (long *)0x0;
  local_1c0 = (long *)0x0;
  puVar11 = (uint *)param_3[1];
  puVar17 = (uint *)param_3[2];
  if (puVar11 == puVar17) {
    iVar9 = 0;
  }
  else {
    lVar20 = param_3[4];
    iVar4 = (int)param_3[7];
    uVar22 = (ulong)((long)puVar17 + (-4 - (long)puVar11)) >> 2;
    uVar21 = param_3[5] - lVar20 >> 3;
    iVar9 = 0;
    if (uVar22 == 0) goto LAB_00b3d10c;
    uVar22 = uVar22 + 1;
    uVar25 = uVar22 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar11 + uVar25;
    puVar11 = puVar11 + 1;
    uVar15 = uVar25;
    do {
      puVar1 = puVar11 + -1;
      uVar10 = *puVar11;
      puVar11 = puVar11 + 2;
      iVar2 = iVar4;
      if (uVar21 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar13 = ~*(ulong *)(lVar20 + (ulong)*puVar1 * 8);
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
      uVar13 = ~*(ulong *)(lVar20 + (ulong)uVar10 * 8);
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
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
      uVar27 = NEON_uaddlv(uVar29,1);
      iVar3 = iVar4;
      if (uVar21 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar15 = uVar15 - 2;
      iVar9 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar2) + iVar9;
      iVar24 = ((int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar3) + iVar24;
    } while (uVar15 != 0);
    bVar7 = uVar22 == uVar25;
    while (iVar9 = iVar24 + iVar9, puVar11 = puVar23, !bVar7) {
LAB_00b3d10c:
      puVar23 = puVar11 + 1;
      iVar24 = iVar4;
      if (uVar21 != *puVar11 + 1) {
        iVar24 = 0;
      }
      uVar22 = ~*(ulong *)(lVar20 + (ulong)*puVar11 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      iVar24 = (int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar24;
      bVar7 = puVar17 == puVar23;
    }
  }
  iVar9 = *(int *)((long)param_3 + 0x3c) - iVar9;
  if (iVar9 != 0) {
    if (iVar9 < 0) {
                    /* try { // try from 00b3d628 to 00b3d633 has its CatchHandler @ 00b3d648 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b3d158 to 00b3d15b has its CatchHandler @ 00b3d648 */
    local_1c8 = (long *)FUN_0068b3fc((long)iVar9 << 3);
    local_1c0 = local_1c8 + iVar9;
  }
  local_1d0 = local_1c8;
                    /* try { // try from 00b3d16c to 00b3d1bf has its CatchHandler @ 00b3d640 */
  uVar8 = FUN_016deb68(param_3[0xc]);
  plVar12 = (long *)param_3[0x12];
  lVar20 = param_3[0xc];
  if (plVar12 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_3 + 0xe == plVar12) {
    local_120[0] = &local_140;
    (**(code **)(*plVar12 + 0x18))(plVar12,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar12 + 0x10))();
  }
  FUN_00901380(&local_f0,uVar8,lVar20,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar14 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00b3d1fc:
    (*pcVar14)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar14 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00b3d1fc;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = local_e8._0_4_;
  local_130 = local_e0;
  if (local_b0 == (undefined ****)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (local_d0 == local_b0) {
    local_100 = local_120;
    (*(code *)(*local_b0)[3])();
  }
  else {
                    /* try { // try from 00b3d238 to 00b3d263 has its CatchHandler @ 00b3d63c */
    local_100 = (uint **)(*(code *)(*local_b0)[2])();
  }
  uVar8 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (undefined ****)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_d0 == local_b0) {
    local_80 = local_a0;
    (*(code *)(*local_b0)[3])(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b3d28c to 00b3d2b7 has its CatchHandler @ 00b3d638 */
    local_80 = (long *)(*(code *)(*local_b0)[2])();
  }
  FUN_00901380(local_190,uVar8,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar14 = *(code **)(*local_80 + 0x20);
LAB_00b3d2f4:
    (*pcVar14)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar14 = *(code **)(*local_80 + 0x28);
    goto LAB_00b3d2f4;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00b3d370 to 00b3d37b has its CatchHandler @ 00b3d658 */
      iVar9 = (**(code **)(*param_3 + 0x38))(param_3,local_a0);
      local_1e0 = *(undefined8 *)(param_3[0x14] + (long)iVar9 * 0xd0 + 0x80);
                    /* try { // try from 00b3d398 to 00b3d3a3 has its CatchHandler @ 00b3d65c */
      iVar9 = (**(code **)(param_3[0x3c] + 0x38))(param_3 + 0x3c,&local_1e0);
      local_1d8 = *(undefined8 *)(param_3[0x52] + (long)iVar9 * 0x150 + 0x70);
      local_1e8 = local_198;
                    /* try { // try from 00b3d3c0 to 00b3d3cf has its CatchHandler @ 00b3d660 */
      uVar22 = FUN_00cbad20(param_3,&local_1d8,&local_1e8);
      plVar12 = local_1c8;
      plVar6 = local_1d0;
      if ((uVar22 & 1) != 0) {
        if (local_1c8 == local_1c0) {
          uVar21 = (long)local_1c8 - (long)local_1d0 >> 3;
          uVar22 = uVar21 + 1;
          if (uVar22 >> 0x3d != 0) {
                    /* try { // try from 00b3d614 to 00b3d627 has its CatchHandler @ 00b3d650 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1d0);
          }
          uVar15 = (long)local_1c8 - (long)local_1d0 >> 2;
          if (uVar22 <= uVar15) {
            uVar22 = uVar15;
          }
          if (0xffffffffffffffe < uVar21) {
            uVar22 = 0x1fffffffffffffff;
          }
          if (uVar22 == 0) {
            lVar20 = 0;
          }
          else {
            if (uVar22 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00b3d430 to 00b3d433 has its CatchHandler @ 00b3d644 */
            lVar20 = FUN_0068b3fc(uVar22 << 3);
          }
          plVar18 = (long *)(lVar20 + uVar21 * 8);
          local_1c8 = plVar18 + 1;
          *plVar18 = local_a0[0];
          __ptr = plVar12;
          while (plVar12 != plVar6) {
            plVar12 = plVar12 + -1;
            plVar18 = plVar18 + -1;
            *plVar18 = *plVar12;
            *plVar12 = -1;
            __ptr = local_1d0;
          }
          local_1c0 = (long *)(lVar20 + uVar22 * 8);
          local_1d0 = plVar18;
          if (__ptr != (long *)0x0) {
            free(__ptr);
          }
        }
        else {
          *local_1c8 = local_a0[0];
          local_1c8 = local_1c8 + 1;
        }
      }
                    /* try { // try from 00b3d490 to 00b3d4cb has its CatchHandler @ 00b3d664 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1d8 = CONCAT44(local_1d8._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b3d610 to 00b3d613 has its CatchHandler @ 00b3d654 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_1d8);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar14 = *(code **)(*local_150 + 0x20);
LAB_00b3d4d8:
    (*pcVar14)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar14 = *(code **)(*local_150 + 0x28);
    goto LAB_00b3d4d8;
  }
  if (local_120 == local_100) {
    pcVar14 = *(code **)(*local_100 + 8);
LAB_00b3d508:
    (*pcVar14)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar14 = *(code **)(*local_100 + 10);
    goto LAB_00b3d508;
  }
  if (local_d0 == local_b0) {
    ppuVar16 = (*local_b0)[4];
  }
  else {
    if (local_b0 == (undefined ****)0x0) goto LAB_00b3d53c;
    ppuVar16 = (*local_b0)[5];
  }
  (*(code *)ppuVar16)();
LAB_00b3d53c:
  lVar20 = (long)local_1a8 - (long)local_1b0;
  if (((lVar20 == -8) ||
      (((local_1b0 == (void *)0x0 && (lVar20 != 0)) ||
       (lVar19 = (long)local_1c8 - (long)local_1d0, lVar19 == -8)))) ||
     ((local_1d0 == (long *)0x0 && (lVar19 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00b3d574 to 00b3d5af has its CatchHandler @ 00b3d648 */
  uVar10 = FUN_00b38ed4(param_2,param_3,lVar20 >> 3,local_1b0,lVar19 >> 3,local_1d0,1,param_4,
                        param_5 & 1,param_6 & 1,param_7 & 1,0,0,0,0,0);
  if (local_1d0 != (long *)0x0) {
    local_1c8 = local_1d0;
    free(local_1d0);
  }
  if (local_1b0 != (void *)0x0) {
    local_1a8 = local_1b0;
    free(local_1b0);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar10 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b3d720  FUN_00b3d720  size=372

void FUN_00b3d720(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 5;
  uVar4 = lVar3 * -0x6666666666666666;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xcccccccccccccb < (ulong)(lVar3 * -0x3333333333333333)) {
    uVar1 = 0x199999999999999;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x199999999999999 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0xa0);
  }
  lVar6 = lVar3 + lVar5 * 0x20;
                    /* try { // try from 00b3d7bc to 00b3d7c7 has its CatchHandler @ 00b3d894 */
  FUN_00ec98c8(lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0xa0;
  lVar5 = lVar6 + 0xa0;
  if (pvVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0xa0;
      pvVar7 = (void *)((long)pvVar7 + -0xa0);
      FUN_00ec98f0(lVar6,pvVar7);
    } while (__ptr != pvVar7);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (pvVar2 = pvVar7, pvVar2 != __ptr) {
      pvVar7 = *(void **)((long)pvVar2 + -0x80);
      if (pvVar7 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x78) = pvVar7;
        free(pvVar7);
      }
      __ptr_00 = *(void **)((long)pvVar2 + -0x98);
      pvVar7 = (void *)((long)pvVar2 + -0xa0);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x90) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b3d8ac  FUN_00b3d8ac  size=216

void FUN_00b3d8ac(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *__ptr;
  long lVar5;
  
  pvVar3 = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)pvVar3 >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar4 = (void *)param_1[1];
    lVar2 = FUN_0068b3fc(param_2 * 0x20);
    lVar1 = lVar2 + ((long)pvVar4 - (long)pvVar3);
    __ptr = pvVar3;
    lVar5 = lVar1;
    if ((long)pvVar4 - (long)pvVar3 != 0) {
      do {
        lVar5 = lVar5 + -0x20;
        pvVar4 = (void *)((long)pvVar4 + -0x20);
        FUN_00933290(lVar5,pvVar4);
      } while (pvVar3 != pvVar4);
      pvVar3 = (void *)param_1[1];
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar5;
    param_1[1] = lVar1;
    param_1[2] = lVar2 + param_2 * 0x20;
    while (__ptr != pvVar3) {
      pvVar3 = (void *)((long)pvVar3 + -0x20);
                    /* try { // try from 00b3d93c to 00b3d943 has its CatchHandler @ 00b3d984 */
      FUN_00f1ef24(pvVar3);
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00b3d988  FUN_00b3d988  size=312

void FUN_00b3d988(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  ulong uVar4;
  byte *__ptr;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar6 = lVar3 + lVar5 * 0x20;
  lVar3 = lVar3 + uVar1 * 0x20;
  FUN_00ec9624(lVar6,param_2);
  __ptr = (byte *)*param_1;
  pbVar7 = (byte *)param_1[1];
  lVar5 = lVar6 + 0x20;
  if (pbVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x20;
      pbVar7 = pbVar7 + -0x20;
      FUN_00ec9624(lVar6,pbVar7);
    } while (__ptr != pbVar7);
    __ptr = (byte *)*param_1;
    pbVar7 = (byte *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (pbVar2 = pbVar7, pbVar2 != __ptr) {
      pbVar7 = pbVar2 + -0x20;
      if ((*pbVar7 & 1) != 0) {
        free(*(void **)(pbVar2 + -0x10));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b3dac0  FUN_00b3dac0  size=356

void FUN_00b3dac0(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x71c71c71c71c71c7 + 1;
  if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xe38e38e38e38e2 < (ulong)(lVar2 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x1c71c71c71c71c7;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x90);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  lVar2 = lVar2 + uVar1 * 0x90;
  FUN_00ecd77c(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x90;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x90;
      pvVar6 = (void *)((long)pvVar6 + -0x90);
      FUN_00ecd77c(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x90);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b3dc24  FUN_00b3dc24  size=300

void FUN_00b3dc24(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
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
  lVar5 = lVar2 + lVar4 * 8;
                    /* try { // try from 00b3dcc0 to 00b3dccb has its CatchHandler @ 00b3dd50 */
  FUN_00ee59e0(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x18;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x18;
      pvVar6 = (void *)((long)pvVar6 + -0x18);
      FUN_00ee59f4(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x18;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b3dd68  FUN_00b3dd68  size=396

void FUN_00b3dd68(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1 >> 3;
  uVar4 = lVar3 * -0x2492492492492492;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x249249249249248 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x38);
  }
  lVar6 = lVar3 + lVar5 * 8;
                    /* try { // try from 00b3de1c to 00b3de27 has its CatchHandler @ 00b3def4 */
  FUN_00ee5f40(lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x38;
  lVar5 = lVar6 + 0x38;
  if (pvVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x38;
      pvVar7 = (void *)((long)pvVar7 + -0x38);
      FUN_00ee6030(lVar6,pvVar7);
    } while (__ptr != pvVar7);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (pvVar2 = pvVar7, pvVar2 != __ptr) {
      pvVar7 = *(void **)((long)pvVar2 + -0x20);
      if (pvVar7 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x18) = pvVar7;
        free(pvVar7);
      }
      pvVar7 = (void *)((long)pvVar2 + -0x38);
      if ((*(byte *)((long)pvVar2 + -0x38) & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b3df0c  FUN_00b3df0c  size=132

void FUN_00b3df0c(undefined8 *param_1,undefined8 *param_2)

{
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_40 = param_2[2];
                    /* try { // try from 00b3df4c to 00b3df63 has its CatchHandler @ 00b3df90 */
  FUN_00b3dfd0(&local_68,&local_80,&local_30,&local_50,0);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00b3dfd0  FUN_00b3dfd0  size=1364

void FUN_00b3dfd0(undefined8 param_1,long *param_2,undefined8 *param_3,ulong param_4,ulong param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  ulong unaff_x20;
  uint *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 local_70;
  undefined8 uStack_68;
  uint *local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  puVar7 = *(uint **)(param_4 + 0x10);
  puVar19 = (uint *)param_3[2];
  lVar10 = (long)puVar7 - (long)puVar19;
  if (0xf < lVar10) {
    if (0xff < lVar10) {
      uVar18 = lVar10 >> 3;
      uVar15 = 0;
      local_a0 = CONCAT44(local_a0._4_4_,7);
      uVar20 = uVar18;
      do {
        uVar13 = uVar20 >> 1;
        uVar15 = uVar20 & 1 | uVar15;
        bVar1 = 0x3f < uVar20;
        uVar20 = uVar13;
      } while (bVar1);
      uVar22 = param_3[1];
      uVar21 = *param_3;
      uVar15 = uVar15 + uVar13;
      puVar8 = puVar19 + 2;
      uStack_98 = param_1;
      local_90 = param_2;
      if (puVar8 == puVar7) goto LAB_00b3e1cc;
LAB_00b3e124:
      uVar12 = puVar19[2];
      uVar2 = *puVar19;
      uVar4 = puVar19[1];
      bVar1 = puVar19[3] < uVar4;
      if (uVar12 != uVar2) {
        bVar1 = (int)uVar12 < (int)uVar2;
      }
      if (bVar1) {
        uVar20 = 1;
        puVar17 = puVar19;
        do {
          puVar14 = puVar17;
          uVar13 = uVar20;
          puVar9 = puVar14 + 4;
          if (puVar7 <= puVar9) break;
          uVar3 = puVar14[4];
          bVar1 = puVar14[5] < puVar14[3];
          if (uVar3 != uVar12) {
            bVar1 = (int)uVar3 < (int)uVar12;
          }
          uVar20 = uVar13 + 1;
          puVar17 = puVar14 + 2;
          uVar12 = uVar3;
        } while (bVar1);
        *(undefined8 *)puVar19 = *(undefined8 *)(puVar14 + 2);
        puVar14[2] = uVar2;
        puVar14[3] = uVar4;
        if (2 < uVar13) {
          do {
            uVar12 = *puVar8;
            uVar2 = puVar8[1];
            puVar8[0] = 0xffffffff;
            puVar8[1] = 0xffffffff;
            *puVar8 = *puVar14;
            puVar8[1] = puVar14[1];
            puVar7 = puVar14 + -2;
            *puVar14 = uVar12;
            puVar14[1] = uVar2;
            puVar8 = puVar8 + 2;
            puVar14 = puVar7;
          } while (puVar8 < puVar7);
        }
      }
      else {
        puVar8 = puVar19 + 5;
        do {
          puVar9 = puVar8 + -1;
          if (puVar7 <= puVar9) break;
          uVar2 = puVar8[-1];
          uVar4 = *puVar8;
          puVar17 = puVar8 + -2;
          puVar8 = puVar8 + 2;
          bVar1 = uVar4 < *puVar17;
          if (uVar2 != uVar12) {
            bVar1 = (int)uVar2 < (int)uVar12;
          }
          uVar12 = uVar2;
        } while (!bVar1);
      }
      uVar20 = (long)puVar9 - (long)puVar19 >> 3;
      uVar13 = uVar20;
      if ((long)uVar15 <= (long)uVar20) goto LAB_00b3e258;
      do {
        uVar20 = uVar15;
        if ((long)uVar18 <= (long)uVar15) {
          uVar20 = uVar18;
        }
        puVar7 = puVar19 + uVar13 * 2 + 2;
        if (uVar13 != 0) {
          puVar7 = puVar19 + uVar13 * 2;
        }
        for (; puVar7 < puVar19 + uVar20 * 2; puVar7 = puVar7 + 2) {
          uVar12 = *puVar7;
          uVar2 = puVar7[1];
          puVar7[0] = 0xffffffff;
          puVar7[1] = 0xffffffff;
          puVar9 = puVar7;
          puVar8 = puVar19;
          if ((long)puVar7 - (long)puVar19 != 0) {
            uVar13 = (long)puVar7 - (long)puVar19 >> 3;
            do {
              uVar16 = uVar13 >> 1;
              puVar17 = puVar8 + uVar16 * 2;
              bVar1 = uVar2 < puVar17[1];
              if (uVar12 != *puVar17) {
                bVar1 = (int)uVar12 < (int)*puVar17;
              }
              if (!bVar1) {
                puVar8 = puVar17 + 2;
                uVar16 = uVar13 + ~uVar16;
              }
              uVar13 = uVar16;
            } while (uVar13 != 0);
          }
          while (puVar8 < puVar9) {
            puVar17 = puVar9 + -2;
            *(undefined8 *)puVar9 = *(undefined8 *)puVar17;
            puVar17[0] = 0xffffffff;
            puVar17[1] = 0xffffffff;
            puVar9 = puVar17;
          }
          *puVar8 = uVar12;
          puVar8[1] = uVar2;
          local_50 = uVar21;
          uStack_48 = uVar22;
        }
LAB_00b3e258:
        do {
          puVar5 = (undefined8 *)local_90[1];
          local_70 = uVar21;
          uStack_68 = uVar22;
          local_60 = puVar19;
          uStack_58 = uVar20;
          if (puVar5 < (undefined8 *)local_90[2]) {
            puVar5[1] = uVar22;
            *puVar5 = uVar21;
            puVar5[3] = uVar20;
            puVar5[2] = puVar19;
            local_90[1] = (long)(puVar5 + 4);
          }
          else {
            FUN_007a4828(local_90,&local_70);
          }
          unaff_x20 = unaff_x20 & 0xffffffffffff0000 | param_5 & 0xffff;
          FUN_00b3e524(&local_a0,unaff_x20);
          uVar18 = uVar18 - uVar20;
          if (uVar18 == 0) {
            lVar10 = *local_90;
            lVar11 = local_90[1] - lVar10;
            while (uVar15 = lVar11 >> 5, 1 < uVar15) {
              lVar6 = uVar15 - 2;
              if ((0x40 < lVar11) &&
                 (lVar6 = uVar15 - 3,
                 *(long *)(lVar10 + uVar15 * 0x20 + -8) <=
                 *(long *)(lVar10 + (uVar15 - 3) * 0x20 + 0x18))) {
                lVar6 = uVar15 - 2;
              }
              param_4 = param_4 & 0xffffffffffff0000 | param_5 & 0xffff;
              FUN_00b3e618(&local_a0,lVar6,param_4);
              lVar10 = *local_90;
              lVar11 = local_90[1] - lVar10;
            }
            return;
          }
          puVar7 = *(uint **)(param_4 + 0x10);
          puVar19 = puVar19 + uVar20 * 2;
          puVar8 = puVar19 + 2;
          if (puVar8 != puVar7) goto LAB_00b3e124;
LAB_00b3e1cc:
          uVar20 = 1;
          uVar13 = uVar20;
        } while ((long)uVar15 < 2);
      } while( true );
    }
    puVar8 = puVar19 + 2;
    if (puVar8 == puVar7) {
      if (puVar7 <= puVar8) {
        return;
      }
    }
    else {
      uVar12 = puVar19[2];
      uVar2 = *puVar19;
      uVar4 = puVar19[1];
      bVar1 = puVar19[3] < uVar4;
      if (uVar12 != uVar2) {
        bVar1 = (int)uVar12 < (int)uVar2;
      }
      if (bVar1) {
        uVar15 = 1;
        puVar17 = puVar19;
        do {
          puVar14 = puVar17;
          uVar18 = uVar15;
          puVar9 = puVar14 + 4;
          if (puVar7 <= puVar9) break;
          uVar3 = puVar14[4];
          bVar1 = puVar14[5] < puVar14[3];
          if (uVar3 != uVar12) {
            bVar1 = (int)uVar3 < (int)uVar12;
          }
          uVar15 = uVar18 + 1;
          puVar17 = puVar14 + 2;
          uVar12 = uVar3;
        } while (bVar1);
        *(undefined8 *)puVar19 = *(undefined8 *)(puVar14 + 2);
        puVar14[2] = uVar2;
        puVar14[3] = uVar4;
        if (2 < uVar18) {
          do {
            uVar12 = *puVar8;
            uVar2 = puVar8[1];
            puVar8[0] = 0xffffffff;
            puVar8[1] = 0xffffffff;
            *puVar8 = *puVar14;
            puVar8[1] = puVar14[1];
            puVar7 = puVar14 + -2;
            *puVar14 = uVar12;
            puVar14[1] = uVar2;
            puVar8 = puVar8 + 2;
            puVar14 = puVar7;
          } while (puVar8 < puVar7);
        }
      }
      else {
        puVar8 = puVar19 + 5;
        do {
          puVar9 = puVar8 + -1;
          if (puVar7 <= puVar9) break;
          uVar2 = puVar8[-1];
          uVar4 = *puVar8;
          puVar17 = puVar8 + -2;
          puVar8 = puVar8 + 2;
          bVar1 = uVar4 < *puVar17;
          if (uVar2 != uVar12) {
            bVar1 = (int)uVar2 < (int)uVar12;
          }
          uVar12 = uVar2;
        } while (!bVar1);
      }
      lVar10 = (long)puVar9 - (long)puVar19;
      puVar19 = (uint *)param_3[2];
      puVar7 = *(uint **)(param_4 + 0x10);
      puVar9 = (uint *)((long)puVar19 + lVar10);
      puVar8 = puVar9 + 2;
      if (lVar10 != 0) {
        puVar8 = puVar9;
      }
      if (puVar7 <= puVar8) {
        return;
      }
    }
    do {
      uVar12 = *puVar8;
      uVar2 = puVar8[1];
      puVar8[0] = 0xffffffff;
      puVar8[1] = 0xffffffff;
      puVar17 = puVar8;
      puVar9 = puVar19;
      if ((long)puVar8 - (long)puVar19 != 0) {
        uVar15 = (long)puVar8 - (long)puVar19 >> 3;
        do {
          uVar18 = uVar15 >> 1;
          puVar14 = puVar9 + uVar18 * 2;
          bVar1 = uVar2 < puVar14[1];
          if (uVar12 != *puVar14) {
            bVar1 = (int)uVar12 < (int)*puVar14;
          }
          if (!bVar1) {
            puVar9 = puVar14 + 2;
            uVar18 = uVar15 + ~uVar18;
          }
          uVar15 = uVar18;
        } while (uVar15 != 0);
      }
      while (puVar9 < puVar17) {
        puVar14 = puVar17 + -2;
        *(undefined8 *)puVar17 = *(undefined8 *)puVar14;
        puVar14[0] = 0xffffffff;
        puVar14[1] = 0xffffffff;
        puVar17 = puVar14;
      }
      puVar8 = puVar8 + 2;
      *puVar9 = uVar12;
      puVar9[1] = uVar2;
    } while (puVar8 < puVar7);
  }
  return;
}


// ==== 00b3e524  FUN_00b3e524  size=244

void FUN_00b3e524(long param_1,ulong param_2)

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
  uVar3 = lVar4 >> 5;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x41) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
LAB_00b3e5ec:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x20 + 0x18);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x61 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x20 + -0x68)))))
        goto LAB_00b3e5ec;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00b3e618(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 5;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00b3e618  FUN_00b3e618  size=604

void FUN_00b3e618(long param_1,long param_2,undefined2 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  bool bVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_130;
  undefined8 uStack_128;
  int *local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  int *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  int *local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar7 = **(long **)(param_1 + 0x10);
  lVar13 = (*(long **)(param_1 + 0x10))[1];
  puVar1 = (undefined8 *)(lVar7 + param_2 * 0x20);
  puVar2 = (undefined8 *)(lVar7 + (param_2 + 1) * 0x20);
  uStack_88 = puVar1[1];
  local_90 = *puVar1;
  uStack_a8 = puVar2[1];
  local_b0 = *puVar2;
  piVar8 = (int *)puVar1[2];
  uVar10 = puVar1[3];
  piVar9 = (int *)puVar2[2];
  lVar11 = puVar2[3];
  puVar1[3] = lVar11 + uVar10;
  if ((lVar13 - lVar7 >> 5) + -3 == param_2) {
    lVar7 = **(long **)(param_1 + 0x10) + param_2 * 0x20;
    uVar20 = *(undefined8 *)(lVar7 + 0x40);
    uVar19 = *(undefined8 *)(lVar7 + 0x58);
    uVar18 = *(undefined8 *)(lVar7 + 0x50);
    puVar1 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x20);
    puVar1[1] = *(undefined8 *)(lVar7 + 0x48);
    *puVar1 = uVar20;
    puVar1[3] = uVar19;
    puVar1[2] = uVar18;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x20;
  iVar4 = *piVar9;
  uVar6 = piVar9[1];
  bVar12 = uVar6 < (uint)piVar8[1];
  if (iVar4 != *piVar8) {
    bVar12 = iVar4 < *piVar8;
  }
  if (bVar12) {
    uVar14 = 0xffffffffffffffff;
    uVar15 = 0;
    goto LAB_00b3e704;
  }
  if ((long)uVar10 < 2) {
LAB_00b3e6f4:
    uVar14 = 0;
    uVar16 = 1;
  }
  else {
    bVar12 = uVar6 < (uint)piVar8[3];
    if (iVar4 != piVar8[2]) {
      bVar12 = iVar4 < piVar8[2];
    }
    if (bVar12) goto LAB_00b3e6f4;
    uVar16 = 1;
    do {
      uVar14 = uVar16;
      uVar15 = uVar14 << 1 | 1;
      uVar16 = uVar10;
      if (0 < (long)uVar15) {
        uVar16 = uVar15;
      }
      if ((long)uVar10 <= (long)uVar16) break;
      iVar5 = piVar8[uVar16 * 2];
      bVar12 = uVar6 < (uint)(piVar8 + uVar16 * 2)[1];
      if (iVar4 != iVar5) {
        bVar12 = iVar4 < iVar5;
      }
    } while (!bVar12);
  }
  uVar15 = uVar10;
  if ((long)uVar16 <= (long)uVar10) {
    uVar15 = uVar16;
  }
LAB_00b3e704:
  piVar17 = piVar8 + uVar14 * 2 + 2;
  lVar7 = (long)piVar8 + (uVar15 * 8 - (long)piVar17);
  if (lVar7 != 0) {
    uVar15 = lVar7 >> 3;
    do {
      uVar14 = uVar15 >> 1;
      piVar3 = piVar17 + uVar14 * 2;
      bVar12 = uVar6 < (uint)piVar3[1];
      if (iVar4 != *piVar3) {
        bVar12 = iVar4 < *piVar3;
      }
      if (!bVar12) {
        piVar17 = piVar3 + 2;
        uVar14 = uVar15 + ~uVar14;
      }
      uVar15 = uVar14;
      local_50 = local_90;
      uStack_48 = uStack_88;
    } while (uVar15 != 0);
  }
  lVar7 = uVar10 - ((long)piVar17 - (long)piVar8 >> 3);
  if ((lVar7 != 0) &&
     (local_a0 = piVar9, local_80 = local_b0, uStack_78 = uStack_a8, local_70 = local_90,
     uStack_68 = uStack_88, local_60 = local_90, uStack_58 = uStack_88,
     lVar13 = FUN_00b3ea48(param_1,piVar17 + lVar7 * 2 + -2,&local_b0,lVar11,lVar11 + -1,param_3),
     lVar13 != 0)) {
    if (lVar13 < lVar7) {
      uStack_108 = uStack_68;
      local_110 = local_70;
      uStack_128 = uStack_78;
      local_130 = local_80;
      local_120 = piVar9;
      local_100 = piVar17;
      FUN_00b3f41c(param_1,&local_110,lVar7,&local_130,lVar13,param_3);
    }
    else {
      uStack_c8 = uStack_68;
      local_d0 = local_70;
      uStack_e8 = uStack_78;
      local_f0 = local_80;
      local_e0 = piVar9;
      local_c0 = piVar17;
      FUN_00b3ec20(param_1,&local_d0,lVar7,&local_f0,lVar13,param_3);
    }
  }
  return;
}


// ==== 00b3e874  FUN_00b3e874  size=468

long FUN_00b3e874(undefined8 param_1,int *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar8 = *(long *)(param_3 + 0x10);
  iVar4 = *param_2;
  uVar6 = param_2[1];
  piVar9 = (int *)(lVar8 + param_5 * 8);
  iVar5 = *piVar9;
  bVar7 = uVar6 < (uint)piVar9[1];
  if (iVar4 != iVar5) {
    bVar7 = iVar4 < iVar5;
  }
  if (!bVar7) {
    uVar11 = param_4 - param_5;
    if ((long)uVar11 < 2) {
LAB_00b3e94c:
      uVar12 = 0;
      uVar10 = 1;
    }
    else {
      lVar1 = lVar8 + param_5 * 8;
      iVar5 = *(int *)(lVar1 + 8);
      bVar7 = uVar6 < *(uint *)(lVar1 + 0xc);
      if (iVar4 != iVar5) {
        bVar7 = iVar4 < iVar5;
      }
      if (bVar7) goto LAB_00b3e94c;
      uVar10 = 1;
      do {
        uVar12 = uVar10;
        uVar3 = uVar12 << 1 | 1;
        uVar10 = uVar11;
        if (0 < (long)uVar3) {
          uVar10 = uVar3;
        }
        if ((long)uVar11 <= (long)uVar10) break;
        piVar9 = (int *)(lVar8 + (uVar10 + param_5) * 8);
        iVar5 = *piVar9;
        bVar7 = uVar6 < (uint)piVar9[1];
        if (iVar4 != iVar5) {
          bVar7 = iVar4 < iVar5;
        }
      } while (!bVar7);
    }
    if ((long)uVar10 <= (long)uVar11) {
      uVar11 = uVar10;
    }
    goto LAB_00b3e980;
  }
  uVar12 = param_5 + 1;
  if (param_5 < 1) {
LAB_00b3e968:
    uVar10 = 0;
    uVar11 = 1;
  }
  else {
    lVar1 = lVar8 + param_5 * 8;
    iVar5 = *(int *)(lVar1 + -8);
    bVar7 = uVar6 < *(uint *)(lVar1 + -4);
    if (iVar4 != iVar5) {
      bVar7 = iVar4 < iVar5;
    }
    if (!bVar7) goto LAB_00b3e968;
    uVar11 = 1;
    do {
      uVar10 = uVar11;
      uVar3 = uVar10 << 1 | 1;
      uVar11 = uVar12;
      if (0 < (long)uVar3) {
        uVar11 = uVar3;
      }
      if (param_5 < (long)uVar11) break;
      piVar9 = (int *)(lVar8 + (param_5 - uVar11) * 8);
      iVar5 = *piVar9;
      bVar7 = uVar6 < (uint)piVar9[1];
      if (iVar4 != iVar5) {
        bVar7 = iVar4 < iVar5;
      }
    } while (bVar7);
  }
  if ((long)uVar11 <= (long)uVar12) {
    uVar12 = uVar11;
  }
  uVar12 = -uVar12;
  uVar11 = -uVar10;
LAB_00b3e980:
  piVar9 = (int *)(lVar8 + (param_5 + uVar12) * 8 + 8);
  lVar1 = (lVar8 + (param_5 + uVar11) * 8) - (long)piVar9;
  if (lVar1 != 0) {
    uVar11 = lVar1 >> 3;
    do {
      uVar12 = uVar11 >> 1;
      piVar2 = piVar9 + uVar12 * 2;
      bVar7 = uVar6 < (uint)piVar2[1];
      if (iVar4 != *piVar2) {
        bVar7 = iVar4 < *piVar2;
      }
      if (!bVar7) {
        piVar9 = piVar2 + 2;
        uVar12 = uVar11 + ~uVar12;
      }
      uVar11 = uVar12;
    } while (uVar11 != 0);
  }
  return (long)piVar9 - lVar8 >> 3;
}


// ==== 00b3ea48  FUN_00b3ea48  size=472

long FUN_00b3ea48(undefined8 param_1,int *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar8 = *(long *)(param_3 + 0x10);
  iVar4 = *param_2;
  uVar6 = param_2[1];
  piVar10 = (int *)(lVar8 + param_5 * 8);
  iVar5 = *piVar10;
  bVar7 = (uint)piVar10[1] < uVar6;
  if (iVar5 != iVar4) {
    bVar7 = iVar5 < iVar4;
  }
  if (!bVar7) {
    uVar11 = param_5 + 1;
    if (param_5 < 1) {
LAB_00b3eb20:
      uVar12 = 0;
      uVar9 = 1;
    }
    else {
      lVar1 = lVar8 + param_5 * 8;
      iVar5 = *(int *)(lVar1 + -8);
      bVar7 = *(uint *)(lVar1 + -4) < uVar6;
      if (iVar5 != iVar4) {
        bVar7 = iVar5 < iVar4;
      }
      if (bVar7) goto LAB_00b3eb20;
      uVar9 = 1;
      do {
        uVar12 = uVar9;
        uVar3 = uVar12 << 1 | 1;
        uVar9 = uVar11;
        if (0 < (long)uVar3) {
          uVar9 = uVar3;
        }
        if (param_5 < (long)uVar9) break;
        piVar10 = (int *)(lVar8 + (param_5 - uVar9) * 8);
        iVar5 = *piVar10;
        bVar7 = (uint)piVar10[1] < uVar6;
        if (iVar5 != iVar4) {
          bVar7 = iVar5 < iVar4;
        }
      } while (!bVar7);
    }
    if ((long)uVar9 <= (long)uVar11) {
      uVar11 = uVar9;
    }
    uVar11 = -uVar11;
    uVar9 = -uVar12;
    goto LAB_00b3eb54;
  }
  uVar9 = param_4 - param_5;
  if ((long)uVar9 < 2) {
LAB_00b3eb3c:
    uVar11 = 0;
    uVar12 = 1;
  }
  else {
    lVar1 = lVar8 + param_5 * 8;
    iVar5 = *(int *)(lVar1 + 8);
    bVar7 = *(uint *)(lVar1 + 0xc) < uVar6;
    if (iVar5 != iVar4) {
      bVar7 = iVar5 < iVar4;
    }
    if (!bVar7) goto LAB_00b3eb3c;
    uVar12 = 1;
    do {
      uVar11 = uVar12;
      uVar3 = uVar11 << 1 | 1;
      uVar12 = uVar9;
      if (0 < (long)uVar3) {
        uVar12 = uVar3;
      }
      if ((long)uVar9 <= (long)uVar12) break;
      piVar10 = (int *)(lVar8 + (uVar12 + param_5) * 8);
      iVar5 = *piVar10;
      bVar7 = (uint)piVar10[1] < uVar6;
      if (iVar5 != iVar4) {
        bVar7 = iVar5 < iVar4;
      }
    } while (bVar7);
  }
  if ((long)uVar12 <= (long)uVar9) {
    uVar9 = uVar12;
  }
LAB_00b3eb54:
  piVar10 = (int *)(lVar8 + (uVar11 + param_5) * 8 + 8);
  lVar1 = (lVar8 + (uVar9 + param_5) * 8) - (long)piVar10;
  if (lVar1 != 0) {
    uVar11 = lVar1 >> 3;
    do {
      uVar9 = uVar11 >> 1;
      piVar2 = piVar10 + uVar9 * 2;
      bVar7 = (uint)piVar2[1] < uVar6;
      if (*piVar2 != iVar4) {
        bVar7 = *piVar2 < iVar4;
      }
      if (bVar7) {
        piVar10 = piVar2 + 2;
        uVar9 = uVar11 + ~uVar9;
      }
      uVar11 = uVar9;
    } while (uVar11 != 0);
  }
  return (long)piVar10 - lVar8 >> 3;
}


// ==== 00b3ec20  FUN_00b3ec20  size=2044

void FUN_00b3ec20(int *param_1,undefined8 *param_2,ulong param_3,long param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined8 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  
  if (param_3 == 1) {
    puVar10 = (undefined8 *)param_2[2];
    uVar28 = *puVar10;
    puVar13 = (undefined8 *)(*(long *)(param_4 + 0x10) + param_5 * 8);
    *puVar10 = 0xffffffffffffffff;
    if (puVar10 + 1 != puVar13) {
      do {
        puVar16 = puVar10 + 1;
        puVar17 = puVar10 + 2;
        *(undefined4 *)puVar10 = *(undefined4 *)puVar16;
        *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar10 + 0xc);
        *puVar16 = 0xffffffffffffffff;
        puVar10 = puVar16;
      } while (puVar17 != puVar13);
      *puVar16 = uVar28;
      return;
    }
    *puVar10 = uVar28;
    return;
  }
  uVar26 = param_5 - 1;
  if (uVar26 == 0) {
    puVar13 = *(undefined8 **)(param_4 + 0x10);
    puVar10 = (undefined8 *)param_2[2];
    uVar28 = *puVar13;
    *puVar13 = 0xffffffffffffffff;
    while (puVar10 != puVar13) {
      puVar17 = puVar13 + -1;
      *(undefined4 *)puVar13 = *(undefined4 *)puVar17;
      *(undefined4 *)((long)puVar13 + 4) = *(undefined4 *)((long)puVar13 + -4);
      *puVar17 = 0xffffffffffffffff;
      puVar13 = puVar17;
    }
    *puVar10 = uVar28;
    return;
  }
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_40 = param_2[2];
  local_60 = local_40 + param_3 * 8;
  local_50 = local_70;
  uStack_48 = uStack_68;
  FUN_00b3fa58(*(undefined8 *)(param_1 + 2),&local_50,&local_70);
  piVar11 = (int *)**(undefined8 **)(param_1 + 2);
  puVar13 = *(undefined8 **)(param_4 + 0x10);
  puVar20 = (undefined4 *)param_2[2];
  *puVar20 = *(undefined4 *)puVar13;
  puVar20[1] = *(undefined4 *)((long)puVar13 + 4);
  *puVar13 = 0xffffffffffffffff;
  piVar15 = (int *)(puVar13 + 1);
  piVar14 = puVar20 + 2;
  iVar22 = *param_1;
LAB_00b3ed58:
  iVar21 = iVar22;
  uVar23 = 0;
  uVar25 = 0;
  piVar12 = piVar11;
  piVar7 = piVar14;
  do {
    iVar22 = *piVar15;
    iVar2 = *piVar12;
    bVar5 = (uint)piVar15[1] < (uint)piVar12[1];
    if (iVar22 != iVar2) {
      bVar5 = iVar22 < iVar2;
    }
    if (bVar5) {
      *piVar7 = iVar22;
      uVar25 = 0;
      uVar26 = uVar26 - 1;
      piVar7[1] = piVar15[1];
      piVar18 = piVar15 + 2;
      piVar15[0] = -1;
      piVar15[1] = -1;
      piVar19 = piVar7 + 2;
      if (uVar26 == 0) goto LAB_00b3f274;
      uVar23 = uVar23 + 1;
      piVar11 = piVar12;
      piVar15 = piVar18;
    }
    else {
      *piVar7 = iVar2;
      param_3 = param_3 - 1;
      piVar7[1] = piVar12[1];
      piVar11 = piVar12 + 2;
      piVar12[0] = -1;
      piVar12[1] = -1;
      piVar14 = piVar7 + 2;
      if (param_3 == 1) goto LAB_00b3f240;
      uVar23 = 0;
      uVar25 = uVar25 + 1;
    }
    piVar14 = piVar7 + 2;
    piVar12 = piVar11;
    piVar18 = piVar15;
    piVar7 = piVar14;
    iVar22 = iVar21;
  } while ((long)(uVar25 | uVar23) < (long)iVar21);
LAB_00b3ee30:
  iVar21 = iVar22;
  uVar25 = uVar26;
  iVar22 = *piVar18;
  uVar3 = piVar18[1];
  bVar5 = uVar3 < (uint)piVar11[1];
  if (iVar22 != *piVar11) {
    bVar5 = iVar22 < *piVar11;
  }
  if (bVar5) {
    uVar23 = 0xffffffffffffffff;
    uVar27 = 0;
  }
  else {
    if ((long)param_3 < 2) {
LAB_00b3ee84:
      uVar23 = 0;
      uVar26 = 1;
    }
    else {
      bVar5 = uVar3 < (uint)piVar11[3];
      if (iVar22 != piVar11[2]) {
        bVar5 = iVar22 < piVar11[2];
      }
      if (bVar5) goto LAB_00b3ee84;
      uVar26 = 1;
      do {
        uVar23 = uVar26;
        uVar27 = uVar23 << 1 | 1;
        uVar26 = param_3;
        if (0 < (long)uVar27) {
          uVar26 = uVar27;
        }
        if ((long)param_3 <= (long)uVar26) break;
        iVar2 = piVar11[uVar26 * 2];
        bVar5 = uVar3 < (uint)(piVar11 + uVar26 * 2)[1];
        if (iVar22 != iVar2) {
          bVar5 = iVar22 < iVar2;
        }
      } while (!bVar5);
    }
    uVar27 = param_3;
    if ((long)uVar26 <= (long)param_3) {
      uVar27 = uVar26;
    }
  }
  piVar15 = piVar11 + uVar23 * 2 + 2;
  lVar6 = (long)piVar11 + (uVar27 * 8 - (long)piVar15);
  if (lVar6 != 0) {
    uVar26 = lVar6 >> 3;
    do {
      uVar27 = uVar26 >> 1;
      piVar12 = piVar15 + uVar27 * 2;
      uVar23 = uVar26 + ~uVar27;
      bVar5 = uVar3 < (uint)piVar12[1];
      if (iVar22 != *piVar12) {
        bVar5 = iVar22 < *piVar12;
      }
      uVar26 = uVar27;
      if (!bVar5) {
        piVar15 = piVar12 + 2;
        uVar26 = uVar23;
      }
    } while (uVar26 != 0);
  }
  uVar23 = (long)piVar15 - (long)piVar11;
  piVar12 = piVar11;
  piVar19 = piVar14;
  if (uVar23 != 0) {
    uVar26 = uVar23;
    if ((long)uVar23 < 0) {
      uVar26 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar26) {
      uVar26 = 1;
    }
    uVar27 = (long)piVar11 - (long)piVar15;
    if ((long)piVar11 - (long)piVar15 <= (long)uVar23) {
      uVar27 = uVar23;
    }
    lVar24 = (long)uVar23 >> 3;
    piVar12 = piVar11 + lVar24 * 2;
    piVar19 = piVar14 + lVar24 * 2;
    lVar6 = uVar26 * (uVar27 >> 3) * 8;
    do {
      puVar20 = (undefined4 *)((long)piVar14 + lVar6 + -8);
      lVar4 = lVar6 + -8;
      *puVar20 = *(undefined4 *)((long)piVar11 + lVar6 + -8);
      puVar20[1] = *(undefined4 *)((long)piVar11 + lVar6 + -4);
      *(undefined8 *)((long)piVar11 + lVar6 + -8) = 0xffffffffffffffff;
      lVar6 = lVar4;
    } while (lVar4 != 0);
    param_3 = param_3 - lVar24;
    if ((long)param_3 < 2) goto LAB_00b3f274;
    iVar22 = *piVar18;
  }
  *piVar19 = iVar22;
  piVar11 = piVar18 + 2;
  uVar26 = uVar25 - 1;
  piVar19[1] = piVar18[1];
  piVar14 = piVar19 + 2;
  piVar18[0] = -1;
  piVar18[1] = -1;
  if (uVar26 != 0) {
    iVar22 = *piVar12;
    uVar3 = piVar12[1];
    bVar5 = (uint)piVar18[3] < uVar3;
    if (piVar18[2] != iVar22) {
      bVar5 = piVar18[2] < iVar22;
    }
    if (bVar5) {
      if ((long)uVar25 < 3) {
LAB_00b3f02c:
        uVar8 = 0;
        uVar27 = 1;
      }
      else {
        bVar5 = (uint)piVar18[5] < uVar3;
        if (piVar18[4] != iVar22) {
          bVar5 = piVar18[4] < iVar22;
        }
        if (!bVar5) goto LAB_00b3f02c;
        uVar27 = 1;
        do {
          uVar8 = uVar27;
          uVar9 = uVar8 << 1 | 1;
          uVar27 = uVar26;
          if (0 < (long)uVar9) {
            uVar27 = uVar9;
          }
          if ((long)uVar26 <= (long)uVar27) break;
          iVar2 = piVar11[uVar27 * 2];
          bVar5 = (uint)(piVar11 + uVar27 * 2)[1] < uVar3;
          if (iVar2 != iVar22) {
            bVar5 = iVar2 < iVar22;
          }
        } while (bVar5);
      }
      if ((long)uVar25 <= (long)uVar27) {
        uVar27 = uVar26;
      }
    }
    else {
      uVar8 = 0xffffffffffffffff;
      uVar27 = 0;
    }
    piVar7 = piVar11 + uVar8 * 2 + 2;
    lVar6 = (long)piVar11 + (uVar27 * 8 - (long)piVar7);
    if (lVar6 != 0) {
      uVar25 = lVar6 >> 3;
      do {
        uVar27 = uVar25 >> 1;
        piVar15 = piVar7 + uVar27 * 2;
        bVar5 = (uint)piVar15[1] < uVar3;
        if (*piVar15 != iVar22) {
          bVar5 = *piVar15 < iVar22;
        }
        if (bVar5) {
          piVar7 = piVar15 + 2;
          uVar27 = uVar25 + ~uVar27;
        }
        uVar25 = uVar27;
      } while (uVar25 != 0);
    }
    uVar25 = (long)piVar7 - (long)piVar11;
    piVar15 = piVar11;
    if (uVar25 != 0) {
      uVar27 = uVar25;
      if ((long)uVar25 < 0) {
        uVar27 = 0xffffffffffffffff;
      }
      uVar8 = (long)piVar11 - (long)piVar7;
      if (0 < (long)uVar27) {
        uVar27 = 1;
      }
      uVar9 = uVar25;
      if ((long)uVar25 <= (long)uVar8) {
        uVar9 = uVar8;
      }
      lVar6 = (long)uVar25 >> 3;
      uVar27 = uVar27 * (uVar9 >> 3) * 8 - 8;
      piVar15 = piVar18 + lVar6 * 2 + 2;
      piVar7 = piVar14;
      if (uVar27 < 0x38) {
LAB_00b3f1a4:
        do {
          *piVar7 = *piVar11;
          piVar7[1] = piVar11[1];
          piVar19 = piVar11 + 2;
          piVar11[0] = -1;
          piVar11[1] = -1;
          piVar7 = piVar7 + 2;
          piVar11 = piVar19;
        } while (piVar19 != piVar15);
      }
      else {
        uVar9 = uVar25;
        if ((long)uVar25 < 0) {
          uVar9 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar9) {
          uVar9 = 1;
        }
        uVar1 = uVar25;
        if ((long)uVar25 <= (long)uVar8) {
          uVar1 = uVar8;
        }
        lVar24 = uVar9 * (uVar1 >> 3);
        if ((piVar14 < piVar18 + lVar24 * 2 + 2) && (piVar11 < piVar19 + lVar24 * 2 + 2))
        goto LAB_00b3f1a4;
        uVar27 = (uVar27 >> 3) + 1;
        uVar9 = uVar27 & 0x3ffffffffffffff8;
        piVar11 = piVar11 + uVar9 * 2;
        piVar7 = piVar19 + 10;
        uVar8 = uVar9;
        piVar19 = piVar18 + 10;
        do {
          uVar28 = *(undefined8 *)(piVar19 + -8);
          uVar30 = *(undefined8 *)(piVar19 + -2);
          uVar29 = *(undefined8 *)(piVar19 + -4);
          uVar32 = *(undefined8 *)(piVar19 + 2);
          uVar31 = *(undefined8 *)piVar19;
          uVar34 = *(undefined8 *)(piVar19 + 6);
          uVar33 = *(undefined8 *)(piVar19 + 4);
          uVar8 = uVar8 - 8;
          *(undefined8 *)(piVar7 + -6) = *(undefined8 *)(piVar19 + -6);
          *(undefined8 *)(piVar7 + -8) = uVar28;
          *(undefined8 *)(piVar7 + -2) = uVar30;
          *(undefined8 *)(piVar7 + -4) = uVar29;
          *(undefined8 *)(piVar7 + 2) = uVar32;
          *(undefined8 *)piVar7 = uVar31;
          *(undefined8 *)(piVar7 + 6) = uVar34;
          *(undefined8 *)(piVar7 + 4) = uVar33;
          piVar19[-6] = -1;
          piVar19[-5] = -1;
          piVar19[-8] = -1;
          piVar19[-7] = -1;
          piVar19[-2] = -1;
          piVar19[-1] = -1;
          piVar19[-4] = -1;
          piVar19[-3] = -1;
          piVar19[2] = -1;
          piVar19[3] = -1;
          piVar19[0] = -1;
          piVar19[1] = -1;
          piVar19[6] = -1;
          piVar19[7] = -1;
          piVar19[4] = -1;
          piVar19[5] = -1;
          piVar7 = piVar7 + 0x10;
          piVar19 = piVar19 + 0x10;
        } while (uVar8 != 0);
        piVar7 = piVar14 + uVar9 * 2;
        if (uVar27 != uVar9) goto LAB_00b3f1a4;
      }
      uVar26 = uVar26 - lVar6;
      piVar14 = piVar14 + lVar6 * 2;
      if (uVar26 == 0) {
        uVar25 = 0;
        piVar19 = piVar14;
        piVar18 = piVar15;
        goto LAB_00b3f274;
      }
    }
    param_3 = param_3 - 1;
    *piVar14 = *piVar12;
    piVar14[1] = piVar12[1];
    piVar11 = piVar12 + 2;
    piVar12[0] = -1;
    piVar12[1] = -1;
    piVar14 = piVar14 + 2;
    if (param_3 == 1) goto LAB_00b3f240;
    piVar18 = piVar15;
    iVar22 = iVar21 + -1;
    if ((0x30 < (long)uVar23) || (0x30 < (long)uVar25)) goto LAB_00b3ee30;
    iVar22 = 2;
    if (0 < iVar21) {
      iVar22 = iVar21 + 1;
    }
    goto LAB_00b3ed58;
  }
  uVar25 = 0;
  piVar19 = piVar14;
  piVar18 = piVar11;
LAB_00b3f274:
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
  if (param_3 != 1) {
    if (param_3 == 0) {
      return;
    }
    uVar26 = param_3 * 8 - 8;
    piVar15 = piVar12;
    if ((0x37 < uVar26) &&
       ((piVar12 + param_3 * 2 <= piVar19 || (piVar19 + param_3 * 2 <= piVar12)))) {
      uVar26 = (uVar26 >> 3) + 1;
      uVar25 = uVar26 & 0x3ffffffffffffff8;
      piVar14 = piVar19 + 8;
      piVar19 = piVar19 + uVar25 * 2;
      piVar15 = piVar12 + uVar25 * 2;
      piVar11 = piVar12 + 8;
      uVar23 = uVar25;
      do {
        uVar28 = *(undefined8 *)(piVar11 + -8);
        uVar30 = *(undefined8 *)(piVar11 + -2);
        uVar29 = *(undefined8 *)(piVar11 + -4);
        uVar32 = *(undefined8 *)(piVar11 + 2);
        uVar31 = *(undefined8 *)piVar11;
        uVar34 = *(undefined8 *)(piVar11 + 6);
        uVar33 = *(undefined8 *)(piVar11 + 4);
        uVar23 = uVar23 - 8;
        *(undefined8 *)(piVar14 + -6) = *(undefined8 *)(piVar11 + -6);
        *(undefined8 *)(piVar14 + -8) = uVar28;
        *(undefined8 *)(piVar14 + -2) = uVar30;
        *(undefined8 *)(piVar14 + -4) = uVar29;
        *(undefined8 *)(piVar14 + 2) = uVar32;
        *(undefined8 *)piVar14 = uVar31;
        *(undefined8 *)(piVar14 + 6) = uVar34;
        *(undefined8 *)(piVar14 + 4) = uVar33;
        piVar11[-6] = -1;
        piVar11[-5] = -1;
        piVar11[-8] = -1;
        piVar11[-7] = -1;
        piVar11[-2] = -1;
        piVar11[-1] = -1;
        piVar11[-4] = -1;
        piVar11[-3] = -1;
        piVar11[2] = -1;
        piVar11[3] = -1;
        piVar11[0] = -1;
        piVar11[1] = -1;
        piVar11[6] = -1;
        piVar11[7] = -1;
        piVar11[4] = -1;
        piVar11[5] = -1;
        piVar14 = piVar14 + 0x10;
        piVar11 = piVar11 + 0x10;
      } while (uVar23 != 0);
      if (uVar26 == uVar25) {
        return;
      }
    }
    do {
      *piVar19 = *piVar15;
      piVar19[1] = piVar15[1];
      piVar14 = piVar15 + 2;
      piVar15[0] = -1;
      piVar15[1] = -1;
      piVar19 = piVar19 + 2;
      piVar15 = piVar14;
    } while (piVar14 != piVar12 + param_3 * 2);
    return;
  }
LAB_00b3f288:
  if (uVar25 != 0) {
    uVar26 = uVar25 * 8 - 8;
    piVar14 = piVar18;
    piVar15 = piVar19;
    if ((0x37 < uVar26) && ((piVar18 + uVar25 * 2 <= piVar19 || (piVar19 + uVar25 * 2 <= piVar18))))
    {
      uVar26 = (uVar26 >> 3) + 1;
      uVar27 = uVar26 & 0x3ffffffffffffff8;
      piVar14 = piVar18 + uVar27 * 2;
      piVar15 = piVar19 + uVar27 * 2;
      uVar23 = uVar27;
      piVar11 = piVar19 + 8;
      piVar7 = piVar18 + 8;
      do {
        uVar28 = *(undefined8 *)(piVar7 + -8);
        uVar30 = *(undefined8 *)(piVar7 + -2);
        uVar29 = *(undefined8 *)(piVar7 + -4);
        uVar32 = *(undefined8 *)(piVar7 + 2);
        uVar31 = *(undefined8 *)piVar7;
        uVar34 = *(undefined8 *)(piVar7 + 6);
        uVar33 = *(undefined8 *)(piVar7 + 4);
        uVar23 = uVar23 - 8;
        *(undefined8 *)(piVar11 + -6) = *(undefined8 *)(piVar7 + -6);
        *(undefined8 *)(piVar11 + -8) = uVar28;
        *(undefined8 *)(piVar11 + -2) = uVar30;
        *(undefined8 *)(piVar11 + -4) = uVar29;
        *(undefined8 *)(piVar11 + 2) = uVar32;
        *(undefined8 *)piVar11 = uVar31;
        *(undefined8 *)(piVar11 + 6) = uVar34;
        *(undefined8 *)(piVar11 + 4) = uVar33;
        piVar7[-6] = -1;
        piVar7[-5] = -1;
        piVar7[-8] = -1;
        piVar7[-7] = -1;
        piVar7[-2] = -1;
        piVar7[-1] = -1;
        piVar7[-4] = -1;
        piVar7[-3] = -1;
        piVar7[2] = -1;
        piVar7[3] = -1;
        piVar7[0] = -1;
        piVar7[1] = -1;
        piVar7[6] = -1;
        piVar7[7] = -1;
        piVar7[4] = -1;
        piVar7[5] = -1;
        piVar11 = piVar11 + 0x10;
        piVar7 = piVar7 + 0x10;
      } while (uVar23 != 0);
      if (uVar26 == uVar27) goto LAB_00b3f33c;
    }
    do {
      *piVar15 = *piVar14;
      piVar15[1] = piVar14[1];
      piVar11 = piVar14 + 2;
      piVar14[0] = -1;
      piVar14[1] = -1;
      piVar15 = piVar15 + 2;
      piVar14 = piVar11;
    } while (piVar11 != piVar18 + uVar25 * 2);
  }
LAB_00b3f33c:
  piVar19[uVar25 * 2] = *piVar12;
  (piVar19 + uVar25 * 2)[1] = piVar12[1];
  piVar12[0] = -1;
  piVar12[1] = -1;
  return;
LAB_00b3f240:
  uVar25 = uVar26;
  if (0 < iVar21) {
    iVar21 = 1;
  }
  *param_1 = iVar21;
  piVar12 = piVar11;
  piVar19 = piVar14;
  piVar18 = piVar15;
  goto LAB_00b3f288;
}


