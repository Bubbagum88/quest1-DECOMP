// module-slam part 6 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009ef7b0  map::at  [tag]
//   009f2e2c  map::at  [tag]
//   009f3a14  map::at  [tag]
//   009f4794  map::at  [tag]
//   009f67f0  map::at  [tag]
//   009fb9f0  map::at  [tag]
//   009ff784  map::at  [tag]

// ==== 009ef7b0  FUN_009ef7b0  size=7364

void FUN_009ef7b0(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 *****pppppuVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  undefined8 ****ppppuVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  code *pcVar25;
  uint *puVar26;
  undefined8 *****pppppuVar27;
  long lVar28;
  long *plVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  uint *puVar32;
  uint *puVar33;
  int iVar34;
  ulong uVar35;
  uint *puVar36;
  undefined8 *puVar37;
  uint *puVar38;
  undefined8 *****pppppuVar39;
  ulong uVar40;
  ulong uVar41;
  long *plVar42;
  undefined8 uVar43;
  int *piVar44;
  long lVar45;
  undefined8 ****ppppuVar46;
  long *plVar47;
  ulong uVar48;
  int *piVar49;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 ****local_220;
  undefined8 ****local_218;
  long local_210;
  int local_208;
  uint uStack_204;
  undefined8 local_200;
  long local_1f8;
  undefined1 *local_1f0;
  long *plStack_1e8;
  int local_1e0;
  int iStack_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined1 auStack_1c0 [8];
  long *local_1b8;
  undefined1 auStack_1a8 [8];
  undefined8 local_1a0;
  undefined8 local_190;
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  long *local_80;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  FUN_009f16a0();
  lVar22 = *param_3;
  lVar21 = param_3[1] - lVar22;
  local_f0 = lVar21 >> 3;
  if ((lVar21 == -8) || ((lVar22 == 0 && (local_e8 = 0, lVar21 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  piVar49 = (int *)(param_1 + 0x370);
  local_e8 = lVar22;
  FUN_009e7a34(param_2,&local_f0,param_4,piVar49,param_1 + 0x374,param_1 + 0x378,param_1 + 0x37c,
               param_1 + 0x380,param_1 + 900);
  plVar47 = (long *)(param_1 + 0xd0);
  lVar22 = *plVar47;
  uVar35 = param_3[1] - *param_3;
  uVar48 = (long)(uVar35 * 0x20000000) >> 0x20;
  lVar21 = (long)(uVar35 * 0x20000000) >> 0x1d;
  if ((ulong)(*(long *)(param_1 + 0xe0) - lVar22 >> 3) < uVar48) {
    lVar28 = *(long *)(param_1 + 0xd8);
    lVar18 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),lVar21,4);
    puVar31 = *(undefined8 **)(param_1 + 0xd0);
    puVar23 = *(undefined8 **)(param_1 + 0xd8);
    puVar24 = (undefined8 *)(lVar18 + (lVar28 - lVar22));
    puVar30 = puVar24;
    while (puVar23 != puVar31) {
      puVar23 = puVar23 + -1;
      puVar30 = puVar30 + -1;
      *puVar30 = *puVar23;
      *puVar23 = 0xffffffffffffffff;
    }
    *(undefined8 **)(param_1 + 0xd0) = puVar30;
    *(undefined8 **)(param_1 + 0xd8) = puVar24;
    *(ulong *)(param_1 + 0xe0) = lVar18 + uVar48 * 8;
  }
  plVar29 = (long *)(param_1 + 0xb0);
  lVar22 = *plVar29;
  if ((ulong)(*(long *)(param_1 + 0xc0) - lVar22 >> 3) < uVar48) {
    lVar18 = *(long *)(param_1 + 0xb8);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 200),lVar21,4);
    puVar31 = *(undefined8 **)(param_1 + 0xb0);
    puVar23 = *(undefined8 **)(param_1 + 0xb8);
    puVar24 = (undefined8 *)(lVar21 + (lVar18 - lVar22));
    puVar30 = puVar24;
    while (puVar23 != puVar31) {
      puVar23 = puVar23 + -1;
      puVar30 = puVar30 + -1;
      *puVar30 = *puVar23;
      *puVar23 = 0xffffffffffffffff;
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar30;
    *(undefined8 **)(param_1 + 0xb8) = puVar24;
    *(ulong *)(param_1 + 0xc0) = lVar21 + uVar48 * 8;
  }
  puVar24 = (undefined8 *)param_3[1];
  if ((undefined8 *)*param_3 != puVar24) {
    puVar23 = *(undefined8 **)(param_1 + 0xd8);
    puVar31 = (undefined8 *)*param_3;
    do {
      while (*(undefined8 **)(param_1 + 0xe0) <= puVar23) {
        puVar30 = (undefined8 *)*plVar47;
        lVar22 = (long)puVar23 - (long)puVar30 >> 3;
        uVar48 = lVar22 + 1;
        if (uVar48 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar47);
        }
        lVar21 = (long)*(undefined8 **)(param_1 + 0xe0) - (long)puVar30;
        uVar40 = lVar21 >> 2;
        if (uVar48 <= uVar40) {
          uVar48 = uVar40;
        }
        if (0xffffffffffffffe < (ulong)(lVar21 >> 3)) {
          uVar48 = 0x1fffffffffffffff;
        }
        if (uVar48 == 0) {
          lVar21 = 0;
        }
        else {
          lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar48 << 3,4);
          puVar30 = *(undefined8 **)(param_1 + 0xd0);
          puVar23 = *(undefined8 **)(param_1 + 0xd8);
        }
        puVar1 = (undefined8 *)(lVar21 + lVar22 * 8);
        *puVar1 = *puVar31;
        puVar37 = puVar1;
        while (puVar23 != puVar30) {
          puVar23 = puVar23 + -1;
          puVar37 = puVar37 + -1;
          *puVar37 = *puVar23;
          *puVar23 = 0xffffffffffffffff;
        }
        *(undefined8 **)(param_1 + 0xd0) = puVar37;
        *(undefined8 **)(param_1 + 0xd8) = puVar1 + 1;
        *(ulong *)(param_1 + 0xe0) = lVar21 + uVar48 * 8;
        puVar31 = puVar31 + 1;
        puVar23 = puVar1 + 1;
        if (puVar31 == puVar24) goto LAB_009efa14;
      }
      puVar30 = puVar31 + 1;
      *puVar23 = *puVar31;
      *(undefined8 **)(param_1 + 0xd8) = puVar23 + 1;
      puVar23 = puVar23 + 1;
      puVar31 = puVar30;
    } while (puVar30 != puVar24);
  }
LAB_009efa14:
  if (0 < (int)(uVar35 >> 3)) {
    uVar48 = 0;
    do {
      if ((*(ulong *)(*param_4 + (uVar48 >> 3 & 0x1ffffffffffffff8)) >> (uVar48 & 0x3f) & 1) != 0) {
        puVar24 = *(undefined8 **)(param_1 + 0xb8);
        lVar22 = *param_3;
        if (puVar24 < *(undefined8 **)(param_1 + 0xc0)) {
          *puVar24 = *(undefined8 *)(lVar22 + uVar48 * 8);
          *(undefined8 **)(param_1 + 0xb8) = puVar24 + 1;
        }
        else {
          puVar31 = (undefined8 *)*plVar29;
          lVar21 = (long)puVar24 - (long)puVar31 >> 3;
          uVar40 = lVar21 + 1;
          if (uVar40 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar29);
          }
          lVar18 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)puVar31;
          uVar41 = lVar18 >> 2;
          if (uVar40 <= uVar41) {
            uVar40 = uVar41;
          }
          if (0xffffffffffffffe < (ulong)(lVar18 >> 3)) {
            uVar40 = 0x1fffffffffffffff;
          }
          if (uVar40 == 0) {
            lVar18 = 0;
          }
          else {
            lVar18 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar40 << 3,4);
            puVar31 = *(undefined8 **)(param_1 + 0xb0);
            puVar24 = *(undefined8 **)(param_1 + 0xb8);
          }
          puVar23 = (undefined8 *)(lVar18 + lVar21 * 8);
          *puVar23 = *(undefined8 *)(lVar22 + uVar48 * 8);
          puVar30 = puVar23;
          while (puVar24 != puVar31) {
            puVar24 = puVar24 + -1;
            puVar30 = puVar30 + -1;
            *puVar30 = *puVar24;
            *puVar24 = 0xffffffffffffffff;
          }
          *(undefined8 **)(param_1 + 0xb0) = puVar30;
          *(undefined8 **)(param_1 + 0xb8) = puVar23 + 1;
          *(ulong *)(param_1 + 0xc0) = lVar18 + uVar40 * 8;
        }
      }
      uVar48 = uVar48 + 1;
    } while (uVar48 != (uVar35 >> 3 & 0xffffffff));
  }
  FUN_00745448(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),&local_f0);
  FUN_00745448(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),&local_f0);
  FUN_009e7e30(auStack_1a8,*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),&local_f0
              );
                    /* try { // try from 009efb40 to 009efb4b has its CatchHandler @ 009f148c */
  FUN_009e7e30(auStack_1c0,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),&local_f0
              );
  lVar22 = *(long *)(param_1 + 0xf0);
  uVar48 = (ulong)*(int *)(param_1 + 0x374);
  if ((ulong)((*(long *)(param_1 + 0x100) - lVar22 >> 4) * -0x5555555555555555) < uVar48) {
    lVar45 = *(long *)(param_1 + 0xf8);
                    /* try { // try from 009efb84 to 009efd8b has its CatchHandler @ 009f149c */
    lVar19 = FUN_009b1504(*(undefined8 *)(param_1 + 0x108),uVar48 * 0x30,0x10);
    lVar18 = *(long *)(param_1 + 0xf0);
    lVar28 = *(long *)(param_1 + 0xf8);
    lVar45 = lVar45 - lVar22;
    lVar22 = lVar19 + lVar45;
    lVar21 = lVar22;
    if (lVar28 != lVar18) {
      lVar45 = lVar45 >> 4;
      lVar21 = 0;
      do {
        lVar2 = lVar28 + lVar21;
        lVar3 = lVar19 + lVar45 * 0x10 + lVar21;
        lVar21 = lVar21 + -0x30;
        *(undefined1 *)(lVar3 + -0x30) = *(undefined1 *)(lVar2 + -0x30);
        uVar43 = *(undefined8 *)(lVar2 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(lVar3 + -0x20) = uVar43;
        uVar43 = *(undefined8 *)(lVar2 + -0x10);
        *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar2 + -8);
        *(undefined8 *)(lVar3 + -0x10) = uVar43;
      } while (lVar18 - lVar28 != lVar21);
      lVar21 = lVar19 + lVar45 * 0x10 + lVar21;
    }
    *(long *)(param_1 + 0xf0) = lVar21;
    *(long *)(param_1 + 0xf8) = lVar22;
    *(ulong *)(param_1 + 0x100) = lVar19 + uVar48 * 0x30;
  }
  lVar22 = *(long *)(param_1 + 0x2f8);
  uVar48 = (ulong)*(int *)(param_1 + 0x37c);
  if ((ulong)(*(long *)(param_1 + 0x308) - lVar22 >> 2) < uVar48) {
    lVar18 = *(long *)(param_1 + 0x300);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0x310),uVar48 << 2,4);
    puVar32 = *(uint **)(param_1 + 0x2f8);
    puVar36 = *(uint **)(param_1 + 0x300);
    puVar33 = (uint *)(lVar21 + (lVar18 - lVar22));
    puVar26 = puVar33;
    while (puVar36 != puVar32) {
      puVar36 = puVar36 + -1;
      puVar26 = puVar26 + -1;
      *puVar26 = *puVar26 & 0x80000000 | *puVar36 & 0x7fffffff;
      *puVar36 = *puVar36 | 0x7fffffff;
    }
    *(uint **)(param_1 + 0x2f8) = puVar26;
    *(uint **)(param_1 + 0x300) = puVar33;
    *(ulong *)(param_1 + 0x308) = lVar21 + uVar48 * 4;
  }
  lVar22 = *(long *)(param_1 + 0x110);
  uVar48 = (ulong)*(int *)(param_1 + 0x378);
  if ((ulong)(*(long *)(param_1 + 0x120) - lVar22 >> 5) < uVar48) {
    lVar45 = *(long *)(param_1 + 0x118);
    lVar19 = FUN_009b1504(*(undefined8 *)(param_1 + 0x128),uVar48 << 5,0x10);
    lVar18 = *(long *)(param_1 + 0x110);
    lVar28 = *(long *)(param_1 + 0x118);
    uVar35 = lVar45 - lVar22;
    lVar21 = lVar19 + uVar35;
    if (lVar28 != lVar18) {
      uVar40 = uVar35;
      if ((long)uVar35 < 0) {
        uVar40 = 0xffffffffffffffff;
      }
      uVar41 = lVar22 - lVar45;
      if (0 < (long)uVar40) {
        uVar40 = 1;
      }
      uVar5 = uVar41;
      if ((long)uVar41 <= (long)uVar35) {
        uVar5 = uVar35;
      }
      lVar21 = 0;
      do {
        lVar22 = lVar28 + lVar21;
        lVar45 = lVar19 + uVar40 * (uVar5 >> 5) * 0x20 + lVar21;
        lVar21 = lVar21 + -0x20;
        *(undefined1 *)(lVar45 + -0x20) = *(undefined1 *)(lVar22 + -0x20);
        uVar43 = *(undefined8 *)(lVar22 + -0x10);
        *(undefined8 *)(lVar45 + -8) = *(undefined8 *)(lVar22 + -8);
        *(undefined8 *)(lVar45 + -0x10) = uVar43;
      } while (lVar18 - lVar28 != lVar21);
      uVar40 = uVar35;
      if ((long)uVar35 < 0) {
        uVar40 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar40) {
        uVar40 = 1;
      }
      if ((long)uVar41 <= (long)uVar35) {
        uVar41 = uVar35;
      }
      lVar21 = lVar19 + uVar40 * (uVar41 >> 5) * 0x20 + lVar21;
    }
    lVar22 = uVar48 * 0x20;
    uVar48 = (ulong)*(int *)(param_1 + 0x378);
    *(long *)(param_1 + 0x110) = lVar21;
    *(ulong *)(param_1 + 0x118) = lVar19 + uVar35;
    *(long *)(param_1 + 0x120) = lVar19 + lVar22;
  }
  lVar22 = *(long *)(param_1 + 0x130);
  if ((ulong)(*(long *)(param_1 + 0x140) - lVar22 >> 4) < uVar48) {
    lVar18 = *(long *)(param_1 + 0x138);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0x148),uVar48 << 4,4);
    puVar6 = *(undefined1 **)(param_1 + 0x130);
    puVar4 = (undefined1 *)(lVar21 + (lVar18 - lVar22));
    puVar9 = *(undefined1 **)(param_1 + 0x138);
    puVar10 = puVar4;
    while (puVar9 != puVar6) {
      puVar10[-0x10] = puVar9[-0x10];
      uVar43 = *(undefined8 *)(puVar9 + -0xc);
      *(undefined4 *)(puVar10 + -4) = *(undefined4 *)(puVar9 + -4);
      *(undefined8 *)(puVar10 + -0xc) = uVar43;
      puVar9 = puVar9 + -0x10;
      puVar10 = puVar10 + -0x10;
    }
    *(undefined1 **)(param_1 + 0x130) = puVar10;
    *(undefined1 **)(param_1 + 0x138) = puVar4;
    *(ulong *)(param_1 + 0x140) = lVar21 + uVar48 * 0x10;
  }
  local_1d0 = 0xffffffffffffffff;
  local_1c8 = 0xffffffffffffffff;
                    /* try { // try from 009efde4 to 009efdef has its CatchHandler @ 009f1488 */
  FUN_00cba09c(param_2,*plVar29,&local_1d0);
                    /* try { // try from 009efdf4 to 009efe47 has its CatchHandler @ 009f1498 */
  uVar14 = FUN_016deb68(param_2[0xc]);
  plVar47 = (long *)param_2[0x12];
  lVar22 = param_2[0xc];
  if (plVar47 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar47) {
    local_120[0] = &local_140;
    (**(code **)(*plVar47 + 0x18))(plVar47,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar47 + 0x10))();
  }
  FUN_007da144(&local_f0,uVar14,lVar22,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_009efe84:
    (*pcVar25)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_009efe84;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (uint)((ulong)local_f0 >> 0x20);
  local_138 = (undefined4)local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 009efec0 to 009efeeb has its CatchHandler @ 009f1484 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  lVar22 = local_e0;
  uVar14 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 009eff14 to 009eff3f has its CatchHandler @ 009f1480 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(&local_190,uVar14,lVar22,&local_a0);
  if (&local_a0 == local_80) {
    pcVar25 = *(code **)(*local_80 + 0x20);
LAB_009eff7c:
    (*pcVar25)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar25 = *(code **)(*local_80 + 0x28);
    goto LAB_009eff7c;
  }
  if (local_140 != (uint)local_190) {
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 009effe4 to 009effef has its CatchHandler @ 009f1570 */
      iVar15 = (**(code **)(*param_2 + 0x30))(param_2,&local_a0);
      if (*(char *)(param_2[0x14] + (long)iVar15 * 0xd0 + 0xc2) != '\0') {
        local_220 = *(undefined8 *****)(param_2[0x14] + (long)iVar15 * 0xd0 + 0x80);
                    /* try { // try from 009f001c to 009f0027 has its CatchHandler @ 009f14c0 */
        iVar15 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_220);
        local_1f8 = *(long *)(param_2[0x52] + (long)iVar15 * 0x150 + 0x70);
        local_1d8 = local_1d0;
                    /* try { // try from 009f0044 to 009f0053 has its CatchHandler @ 009f14c4 */
        uVar48 = FUN_00cbad20(param_2,&local_1f8,&local_1d8);
        if ((uVar48 & 1) != 0) {
          local_1c8 = local_a0;
        }
      }
                    /* try { // try from 009f0068 to 009f00a3 has its CatchHandler @ 009f1594 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1f8 = CONCAT44(local_1f8._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009f1460 to 009f1463 has its CatchHandler @ 009f14b0 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1f8);
        uStack_13c = (uint)local_a0;
        local_138 = (undefined4)(local_a0 >> 0x20);
      }
    } while (local_140 != (uint)local_190);
  }
  if (alStack_170 == local_150) {
    pcVar25 = *(code **)(*local_150 + 0x20);
LAB_009f00bc:
    (*pcVar25)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar25 = *(code **)(*local_150 + 0x28);
    goto LAB_009f00bc;
  }
  if (local_120 == local_100) {
    pcVar25 = *(code **)(*local_100 + 8);
LAB_009f00ec:
    (*pcVar25)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar25 = *(code **)(*local_100 + 10);
    goto LAB_009f00ec;
  }
  if (alStack_d0 == local_b0) {
    pcVar25 = *(code **)(*local_b0 + 0x20);
LAB_009f011c:
    (*pcVar25)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar25 = *(code **)(*local_b0 + 0x28);
    goto LAB_009f011c;
  }
  puVar11 = PTR_DAT_0199ab30;
  lVar22 = *(long *)(param_1 + 0xb0);
  lVar18 = *(long *)(param_1 + 0xb8);
  puVar24 = (undefined8 *)(param_1 + 0x2f8);
  lVar21 = lVar22;
  if (lVar22 != lVar18) {
    plVar47 = param_2 + 0x56;
    do {
                    /* try { // try from 009f0170 to 009f017b has its CatchHandler @ 009f1588 */
      iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,lVar22);
      lVar21 = param_2[0x6c];
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199ab28), iVar34 != 0))
      {
        *(undefined8 *)puVar11 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      lVar21 = lVar21 + (long)iVar15 * 0xc0;
      piVar44 = (int *)(lVar21 + 0x9c);
      iVar15 = *piVar44;
      iVar34 = *(int *)(lVar21 + 0xa0);
      if (iVar15 != *(int *)puVar11) goto LAB_009f01b8;
      while (iVar34 != *(int *)(puVar11 + 4)) {
LAB_009f01b8:
        do {
                    /* try { // try from 009f01c0 to 009f01cb has its CatchHandler @ 009f1668 */
          uVar48 = (**(code **)(*param_2 + 0x38))(param_2,&local_1c8);
          uVar16 = (uint)uVar48;
          if ((((int)uVar16 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar16)) ||
             ((*(ulong *)(param_2[4] + (ulong)(uVar16 >> 6) * 8) >> (uVar48 & 0x3f) & 1) == 0)) {
LAB_009f024c:
            if (*(char *)(param_1 + 0xb) != '\0') {
                    /* try { // try from 009f025c to 009f0267 has its CatchHandler @ 009f1650 */
              iVar17 = (**(code **)(*plVar47 + 0x30))(plVar47,lVar22);
              if ((*(int *)(param_2[0x6c] + (long)iVar17 * 0xc0 + 0xa8) == iVar15) &&
                 (*(int *)(param_2[0x6c] + (long)iVar17 * 0xc0 + 0xac) == iVar34))
              goto LAB_009f0294;
            }
            uVar43 = 0;
          }
          else {
            if (*(int *)(param_2[8] + (long)(int)local_1c8 * 4) != local_1c8._4_4_)
            goto LAB_009f024c;
                    /* try { // try from 009f0210 to 009f021b has its CatchHandler @ 009f1638 */
            iVar17 = (**(code **)(*param_2 + 0x38))(param_2,&local_1c8);
            if ((iVar15 != *(int *)(param_2[0x14] + (long)iVar17 * 0xd0 + 0x80)) ||
               (iVar34 != *(int *)(param_2[0x14] + (long)iVar17 * 0xd0 + 0x84))) goto LAB_009f024c;
LAB_009f0294:
            uVar43 = 1;
            *piVar49 = *piVar49 + -1;
          }
                    /* try { // try from 009f02b4 to 009f02c3 has its CatchHandler @ 009f1668 */
          local_1e0 = iVar15;
          iStack_1dc = iVar34;
          FUN_009f1788(param_1,param_2,&local_1e0,uVar43);
          piVar44 = (int *)(param_2[0x47] + (long)*piVar44 * 8);
          iVar15 = *piVar44;
          iVar34 = piVar44[1];
        } while (iVar15 != *(int *)puVar11);
      }
                    /* try { // try from 009f02ec to 009f02f7 has its CatchHandler @ 009f1580 */
      iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,lVar22);
      local_f0 = *(long *)(param_2[0x6c] + (long)iVar15 * 0xc0 + 0xa8);
                    /* try { // try from 009f0318 to 009f0323 has its CatchHandler @ 009f1584 */
      iVar15 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_f0);
      puVar33 = (uint *)PTR_DAT_0199aaf0;
      lVar21 = param_2[0x52];
      if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199aae8), iVar34 != 0))
      {
        *puVar33 = *puVar33 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199aae8);
      }
      for (puVar36 = (uint *)(lVar21 + (long)iVar15 * 0x150 + 0xa4);
          ((*puVar33 ^ *puVar36) & 0x7fffffff) != 0;
          puVar36 = (uint *)(param_2[0xc9] + ((ulong)*puVar36 & 0x1fffff) * 4)) {
        local_140 = *puVar36 & 0x7fffffff;
                    /* try { // try from 009f039c to 009f03a7 has its CatchHandler @ 009f1658 */
        iVar15 = (**(code **)(param_2[0xbe] + 0x30))(param_2 + 0xbe,&local_140);
        if (*(char *)(param_2[0xcd] + (long)iVar15 * 0xb0 + 0xad) == '\0') {
          puVar26 = *(uint **)(param_1 + 0x300);
          if (puVar26 < *(uint **)(param_1 + 0x308)) {
            *puVar26 = *puVar26 & 0x80000000 | local_140 & 0x7fffffff;
            *(uint **)(param_1 + 0x300) = puVar26 + 1;
          }
          else {
            puVar33 = (uint *)*puVar24;
            lVar21 = (long)puVar26 - (long)puVar33 >> 2;
            uVar48 = lVar21 + 1;
            if (uVar48 >> 0x3e != 0) {
                    /* try { // try from 009f142c to 009f1433 has its CatchHandler @ 009f1634 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar24);
            }
            lVar28 = (long)*(uint **)(param_1 + 0x308) - (long)puVar33;
            uVar35 = lVar28 >> 1;
            if (uVar48 <= uVar35) {
              uVar48 = uVar35;
            }
            if (0x1ffffffffffffffe < (ulong)(lVar28 >> 2)) {
              uVar48 = 0x3fffffffffffffff;
            }
            if (uVar48 == 0) {
              lVar28 = 0;
            }
            else {
                    /* try { // try from 009f0414 to 009f041b has its CatchHandler @ 009f1630 */
              lVar28 = FUN_009b1504(*(undefined8 *)(param_1 + 0x310),uVar48 << 2,4);
              puVar33 = *(uint **)(param_1 + 0x2f8);
              puVar26 = *(uint **)(param_1 + 0x300);
            }
            puVar32 = (uint *)(lVar28 + lVar21 * 4);
            *puVar32 = *puVar32 & 0x80000000 | local_140 & 0x7fffffff;
            puVar38 = puVar32;
            while (puVar26 != puVar33) {
              puVar26 = puVar26 + -1;
              puVar38 = puVar38 + -1;
              *puVar38 = *puVar38 & 0x80000000 | *puVar26 & 0x7fffffff;
              *puVar26 = *puVar26 | 0x7fffffff;
            }
            *(uint **)(param_1 + 0x2f8) = puVar38;
            *(uint **)(param_1 + 0x300) = puVar32 + 1;
            *(ulong *)(param_1 + 0x308) = lVar28 + uVar48 * 4;
            puVar33 = (uint *)PTR_DAT_0199aaf0;
          }
        }
      }
      lVar22 = lVar22 + 8;
    } while (lVar22 != lVar18);
    lVar22 = *(long *)(param_1 + 0xb8);
    lVar21 = *(long *)(param_1 + 0xb0);
  }
  puVar12 = PTR_DAT_0199b7a8;
  local_1f0 = auStack_1a8;
  local_1f8 = param_1;
  plStack_1e8 = param_2;
  if (lVar21 != lVar22) {
    do {
                    /* try { // try from 009f053c to 009f0547 has its CatchHandler @ 009f1578 */
      iVar15 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,lVar21);
      local_f0 = *(long *)(param_2[0x6c] + (long)iVar15 * 0xc0 + 0xa8);
                    /* try { // try from 009f0564 to 009f056f has its CatchHandler @ 009f157c */
      iVar15 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_f0);
      lVar18 = param_2[0x52];
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199b7b0), iVar34 != 0))
      {
        *(undefined8 *)puVar12 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      puVar33 = (uint *)(lVar18 + (long)iVar15 * 0x150 + 0x110);
      while( true ) {
        if ((*puVar33 == *(uint *)puVar12) && (puVar33[1] == *(uint *)(puVar12 + 4))) break;
                    /* try { // try from 009f05d8 to 009f05e3 has its CatchHandler @ 009f1660 */
        local_140 = *puVar33;
        uStack_13c = puVar33[1];
        iVar15 = (**(code **)(param_2[0x7e] + 0x30))(param_2 + 0x7e,&local_140);
        local_190 = *(undefined8 *)(param_2[0x8c] + (long)iVar15 * 0x120 + 0x30);
                    /* try { // try from 009f05f8 to 009f0623 has its CatchHandler @ 009f1664 */
        uVar48 = FUN_009f1d90(&local_1f8,&local_190);
        if ((uVar48 & 1) != 0) {
          local_200 = local_190;
          FUN_009f1788(param_1,param_2,&local_200,1);
        }
        puVar33 = (uint *)(param_2[0x89] + (long)(int)*puVar33 * 8);
      }
      lVar21 = lVar21 + 8;
    } while (lVar21 != lVar22);
  }
  if (*(char *)(param_1 + 10) != '\0') {
    piVar49 = *(int **)(param_1 + 0xd0);
    piVar44 = *(int **)(param_1 + 0xd8);
    if (piVar49 != piVar44) {
      plVar47 = param_2 + 0x3c;
LAB_009f0698:
      if (local_1b8 != (long *)0x0) {
        iVar15 = *piVar49;
        plVar29 = local_1b8;
        do {
          iVar34 = *(int *)((long)plVar29 + 0x1c);
          bVar8 = (uint)piVar49[1] < *(uint *)(plVar29 + 4);
          if (iVar15 != iVar34) {
            bVar8 = iVar15 < iVar34;
          }
          if (!bVar8) {
            bVar8 = *(uint *)(plVar29 + 4) < (uint)piVar49[1];
            if (iVar15 != iVar34) {
              bVar8 = iVar34 < iVar15;
            }
            if (!bVar8) goto LAB_009f0688;
            plVar29 = plVar29 + 1;
          }
          plVar29 = (long *)*plVar29;
        } while (plVar29 != (long *)0x0);
      }
                    /* try { // try from 009f0700 to 009f070b has its CatchHandler @ 009f14b8 */
      iVar15 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,piVar49);
      lVar22 = param_2[0x6c] + (long)iVar15 * 0xc0;
      puVar33 = (uint *)(lVar22 + 0xa8);
      local_140 = *puVar33;
      uStack_13c = *(uint *)(lVar22 + 0xac);
      local_f0 = *(long *)puVar33;
                    /* try { // try from 009f0734 to 009f073f has its CatchHandler @ 009f14b4 */
      iVar15 = (**(code **)(*plVar47 + 0x38))(plVar47,&local_140);
      lVar22 = param_2[0x52];
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199b7b0), iVar34 != 0))
      {
        *(undefined8 *)puVar12 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      puVar33 = (uint *)(lVar22 + (long)iVar15 * 0x150 + 0x110);
      while( true ) {
        if ((*puVar33 == *(uint *)puVar12) && (puVar33[1] == *(uint *)(puVar12 + 4))) break;
                    /* try { // try from 009f07a4 to 009f07af has its CatchHandler @ 009f1648 */
        local_140 = *puVar33;
        uStack_13c = puVar33[1];
        iVar15 = (**(code **)(param_2[0x7e] + 0x30))(param_2 + 0x7e,&local_140);
        local_190 = *(undefined8 *)(param_2[0x8c] + (long)iVar15 * 0x120 + 0x30);
                    /* try { // try from 009f07cc to 009f07d7 has its CatchHandler @ 009f1644 */
        uVar48 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_190);
        uVar16 = (uint)uVar48;
        if ((-1 < (int)uVar16) &&
           ((uVar16 < *(uint *)((long)param_2 + 0x21c) &&
            ((*(ulong *)(param_2[0x40] + (ulong)(uVar16 >> 6) * 8) >> (uVar48 & 0x3f) & 1) != 0))))
        {
          iVar15 = *(int *)(param_2[0x44] + (long)(int)(uint)local_190 * 4);
          if (iVar15 == local_190._4_4_) {
            local_a0 = CONCAT44(iVar15,(uint)local_190);
                    /* try { // try from 009f0824 to 009f082f has its CatchHandler @ 009f1590 */
            iVar15 = (**(code **)(*plVar47 + 0x38))(plVar47,&local_a0);
            if (local_1b8 != (long *)0x0) {
              lVar22 = param_2[0x52] + (long)iVar15 * 0x150;
              iVar15 = *(int *)(lVar22 + 0x70);
              uVar16 = *(uint *)(lVar22 + 0x74);
              plVar29 = local_1b8;
              do {
                iVar34 = *(int *)((long)plVar29 + 0x1c);
                bVar8 = uVar16 < *(uint *)(plVar29 + 4);
                if (iVar15 != iVar34) {
                  bVar8 = iVar15 < iVar34;
                }
                if (!bVar8) {
                  bVar8 = *(uint *)(plVar29 + 4) < uVar16;
                  if (iVar15 != iVar34) {
                    bVar8 = iVar34 < iVar15;
                  }
                  if (!bVar8) {
                    plVar29 = *(long **)(param_1 + 0x2d0);
                    goto joined_r0x009f08a4;
                  }
                  plVar29 = plVar29 + 1;
                }
                plVar29 = (long *)*plVar29;
              } while (plVar29 != (long *)0x0);
            }
          }
        }
        puVar33 = (uint *)(param_2[0x89] + (long)(int)*puVar33 * 8);
      }
      goto LAB_009f0688;
    }
  }
LAB_009f0af8:
                    /* try { // try from 009f0b00 to 009f0b07 has its CatchHandler @ 009f14a0 */
  FUN_00a00238(*(undefined8 *)(param_1 + 0x2f8),*(undefined8 *)(param_1 + 0x300),&local_f0);
  if (*(char *)(param_1 + 6) == '\0') goto LAB_009f11d4;
  local_218 = (undefined8 *****)0x0;
  local_210 = 0;
  local_220 = &local_218;
                    /* try { // try from 009f0b24 to 009f0b77 has its CatchHandler @ 009f1494 */
  uVar14 = FUN_016deb68(param_2[0x4a]);
  plVar47 = (long *)param_2[0x50];
  lVar22 = param_2[0x4a];
  if (plVar47 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0x4c == plVar47) {
    local_120[0] = &local_140;
    (**(code **)(*plVar47 + 0x18))(plVar47,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar47 + 0x10))();
  }
  FUN_007291b0(&local_f0,uVar14,lVar22,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_009f0bb4:
    (*pcVar25)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_009f0bb4;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (uint)((ulong)local_f0 >> 0x20);
  local_138 = (undefined4)local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 009f0bf0 to 009f0c1b has its CatchHandler @ 009f1478 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar14 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 009f0c44 to 009f0c6f has its CatchHandler @ 009f1474 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(&local_190,uVar14,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar25 = *(code **)(*local_80 + 0x20);
LAB_009f0cac:
    (*pcVar25)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar25 = *(code **)(*local_80 + 0x28);
    goto LAB_009f0cac;
  }
  if (local_140 != (uint)local_190) {
    plVar47 = param_2 + 0x3c;
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 009f0d24 to 009f0d2f has its CatchHandler @ 009f14bc */
      iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_a0);
      if (*(int *)(param_2[0x52] + (long)iVar15 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 009f0d50 to 009f0e27 has its CatchHandler @ 009f14d0 */
        iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_a0);
        iVar15 = (**(code **)(param_2[0x8f] + 0x30))
                           (param_2 + 0x8f,param_2[0x52] + (long)iVar15 * 0x150 + 0x11c);
        piVar49 = (int *)(param_2[0x97] + (long)iVar15 * 400 + 0x30);
        pppppuVar39 = &local_218;
        pppppuVar27 = &local_218;
        if ((undefined8 *****)local_218 != (undefined8 *****)0x0) {
          iVar34 = *piVar49;
          uVar16 = *(uint *)(param_2[0x97] + (long)iVar15 * 400 + 0x34);
          pppppuVar13 = (undefined8 *****)local_218;
          do {
            while( true ) {
              pppppuVar39 = pppppuVar13;
              iVar15 = *(int *)((long)pppppuVar39 + 0x1c);
              bVar8 = uVar16 < *(uint *)(pppppuVar39 + 4);
              if (iVar34 != iVar15) {
                bVar8 = iVar34 < iVar15;
              }
              if (!bVar8) break;
              pppppuVar13 = (undefined8 *****)*pppppuVar39;
              pppppuVar27 = pppppuVar39;
              if ((undefined8 *****)*pppppuVar39 == (undefined8 *****)0x0) {
                ppppuVar46 = *pppppuVar39;
                if (ppppuVar46 != (undefined8 ****)0x0) goto LAB_009f0e88;
                goto LAB_009f0e20;
              }
            }
            bVar8 = *(uint *)(pppppuVar39 + 4) < uVar16;
            if (iVar34 != iVar15) {
              bVar8 = iVar15 < iVar34;
            }
            if (!bVar8) break;
            pppppuVar27 = pppppuVar39 + 1;
            pppppuVar13 = (undefined8 *****)*pppppuVar27;
          } while ((undefined8 *****)*pppppuVar27 != (undefined8 *****)0x0);
        }
        ppppuVar46 = *pppppuVar27;
        if (ppppuVar46 == (undefined8 ****)0x0) {
LAB_009f0e20:
          ppppuVar46 = (undefined8 ****)FUN_0068b3fc(0x30);
          uVar43 = *(undefined8 *)piVar49;
          *(undefined8 *)((long)ppppuVar46 + 0x24) = 0xffffffffffffffff;
          *ppppuVar46 = (undefined8 ***)0x0;
          ppppuVar46[1] = (undefined8 ***)0x0;
          ppppuVar46[2] = pppppuVar39;
          *(undefined8 *)((long)ppppuVar46 + 0x1c) = uVar43;
          *pppppuVar27 = ppppuVar46;
          ppppuVar20 = ppppuVar46;
          if ((undefined8 *****)*local_220 != (undefined8 *****)0x0) {
            ppppuVar20 = *pppppuVar27;
            local_220 = (undefined8 ****)*local_220;
          }
          FUN_0068b434(local_218,ppppuVar20);
          local_210 = local_210 + 1;
        }
LAB_009f0e88:
        *(ulong *)((long)ppppuVar46 + 0x24) = local_a0;
      }
                    /* try { // try from 009f0e98 to 009f0ed3 has its CatchHandler @ 009f14d4 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1d8 = CONCAT44(local_1d8._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009f146c to 009f146f has its CatchHandler @ 009f14ac */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1d8);
        uStack_13c = (uint)local_a0;
        local_138 = (undefined4)(local_a0 >> 0x20);
      }
    } while (local_140 != (uint)local_190);
  }
  if (alStack_170 == local_150) {
    pcVar25 = *(code **)(*local_150 + 0x20);
LAB_009f0ee0:
    (*pcVar25)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar25 = *(code **)(*local_150 + 0x28);
    goto LAB_009f0ee0;
  }
  if (local_120 == local_100) {
    pcVar25 = *(code **)(*local_100 + 8);
LAB_009f0f10:
    (*pcVar25)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar25 = *(code **)(*local_100 + 10);
    goto LAB_009f0f10;
  }
  if (alStack_d0 == local_b0) {
    pcVar25 = *(code **)(*local_b0 + 0x20);
LAB_009f0f40:
    (*pcVar25)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar25 = *(code **)(*local_b0 + 0x28);
    goto LAB_009f0f40;
  }
  lVar22 = *(long *)(param_1 + 0xb0);
  lVar21 = *(long *)(param_1 + 0xb8);
  if (lVar22 != lVar21) {
    plVar47 = param_2 + 0x3c;
    do {
                    /* try { // try from 009f0f84 to 009f0f8f has its CatchHandler @ 009f14cc */
      iVar15 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,lVar22);
      lVar18 = param_2[0x6c];
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199ab28), iVar34 != 0))
      {
        *(undefined8 *)puVar11 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      plVar29 = (long *)(lVar18 + (long)iVar15 * 0xc0 + 0x9c);
LAB_009f0fc4:
      if (((int)*plVar29 != *(int *)puVar11) ||
         (*(int *)((long)plVar29 + 4) != *(int *)(puVar11 + 4))) {
                    /* try { // try from 009f0ff0 to 009f0ffb has its CatchHandler @ 009f1654 */
        local_f0 = *plVar29;
        iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_f0);
        if (*(int *)(param_2[0x52] + (long)iVar15 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 009f101c to 009f1047 has its CatchHandler @ 009f165c */
          iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_f0);
          iVar15 = (**(code **)(param_2[0x8f] + 0x30))
                             (param_2 + 0x8f,param_2[0x52] + (long)iVar15 * 0x150 + 0x11c);
          uVar43 = *(undefined8 *)(param_2[0x97] + (long)iVar15 * 400 + 0x30);
          local_140 = (uint)uVar43;
          uStack_13c = (uint)((ulong)uVar43 >> 0x20);
                    /* try { // try from 009f105c to 009f1087 has its CatchHandler @ 009f164c */
          uVar48 = FUN_009f1d90(&local_1f8,&local_140);
          if ((uVar48 & 1) != 0) {
            local_228 = CONCAT44(uStack_13c,local_140);
            FUN_009f1788(param_1,param_2,&local_228,1);
          }
        }
        if ((undefined8 *****)local_218 != (undefined8 *****)0x0) {
          pppppuVar39 = (undefined8 *****)local_218;
          do {
            iVar15 = *(int *)((long)pppppuVar39 + 0x1c);
            bVar8 = local_f0._4_4_ < *(uint *)(pppppuVar39 + 4);
            if ((int)local_f0 != iVar15) {
              bVar8 = (int)local_f0 < iVar15;
            }
            if (!bVar8) {
              bVar8 = *(uint *)(pppppuVar39 + 4) < local_f0._4_4_;
              if ((int)local_f0 != iVar15) {
                bVar8 = iVar15 < (int)local_f0;
              }
              pppppuVar27 = (undefined8 *****)local_218;
              if (!bVar8) goto LAB_009f10f8;
              pppppuVar39 = pppppuVar39 + 1;
            }
            pppppuVar39 = (undefined8 *****)*pppppuVar39;
          } while (pppppuVar39 != (undefined8 *****)0x0);
        }
        goto LAB_009f0fb8;
      }
      lVar22 = lVar22 + 8;
    } while (lVar22 != lVar21);
  }
  FUN_0068cfac(&local_220,local_218);
  if (*(char *)(param_1 + 6) != '\0') {
                    /* try { // try from 009f11bc to 009f11df has its CatchHandler @ 009f14a0 */
    FUN_009f1f20(param_1,param_2);
    FUN_009f215c(param_1,param_2);
  }
LAB_009f11d4:
  FUN_009f2654(param_1,param_2);
  iVar34 = (int)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 4) * -0x55555555;
  iVar15 = iVar34 - *(int *)(param_1 + 0x370);
  if (iVar15 == 0) {
    *(undefined1 *)(*(long *)(param_1 + 0xf0) + (long)(iVar34 + -1) * 0x30) = 1;
  }
  if (2 < (*(uint *)(PTR_PTR_0199b7b8 + 0x10) & 0xf)) {
                    /* try { // try from 009f12a8 to 009f12cb has its CatchHandler @ 009f147c */
    FUN_00a00fd8(PTR_PTR_0199b7b8,3,
                 "Total: neighbor {} L1s, adjust {} L1s. KRs {}  Points {}  Cameras {}  OutsideFixedKR {}  AdjustKR {}  Imus {}"
                 ,0x6d,*(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0) >> 3,
                 *(long *)(param_1 + 0xb8) - *(long *)(param_1 + 0xb0) >> 3,
                 (*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 4) * -0x5555555555555555,
                 *(long *)(param_1 + 0x300) - *(long *)(param_1 + 0x2f8) >> 2,
                 *(long *)(param_1 + 0x118) - *(long *)(param_1 + 0x110) >> 5,(long)iVar15,
                 (long)*(int *)(param_1 + 0x370),
                 (*(long *)(param_1 + 0x2a8) - *(long *)(param_1 + 0x2a0) >> 6) *
                 -0x79435e50d79435e5);
  }
                    /* try { // try from 009f12cc to 009f13cf has its CatchHandler @ 009f158c */
  FUN_009f2cc4(param_1,param_2);
  if (*(char *)(param_1 + 0x68) != '\0') {
    if (*(long **)(param_1 + 0x2c8) != (long *)(param_1 + 0x2d0)) {
      lVar22 = *(long *)(param_1 + 0xf0);
      plVar47 = *(long **)(param_1 + 0x2c8);
      do {
        lVar21 = (long)*(int *)((long)plVar47 + 0x24);
        if (*(char *)(lVar22 + lVar21 * 0x30) != '\0') {
          lVar18 = lVar22 + lVar21 * 0x30;
          if (*(char *)(param_1 + 0x340) == '\0') {
            uVar43 = *(undefined8 *)(lVar18 + 0x10);
            lVar22 = lVar22 + lVar21 * 0x30;
            *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(lVar18 + 0x18);
            *(undefined8 *)(param_1 + 0x350) = uVar43;
            uVar14 = *(undefined4 *)(lVar22 + 0x28);
            uVar43 = *(undefined8 *)(lVar22 + 0x20);
            *(undefined1 *)(param_1 + 0x340) = 1;
            *(undefined4 *)(param_1 + 0x368) = uVar14;
            *(undefined8 *)(param_1 + 0x360) = uVar43;
          }
          else {
            uVar43 = *(undefined8 *)(lVar18 + 0x10);
            lVar22 = lVar22 + lVar21 * 0x30;
            *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(lVar18 + 0x18);
            *(undefined8 *)(param_1 + 0x350) = uVar43;
            *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(lVar22 + 0x20);
            *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(lVar22 + 0x24);
            *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(lVar22 + 0x28);
          }
          FUN_009f2e2c(param_1);
          goto LAB_009f13d0;
        }
        plVar29 = (long *)plVar47[1];
        if ((long *)plVar47[1] == (long *)0x0) {
          plVar29 = plVar47 + 2;
          plVar42 = (long *)*plVar29;
          if ((long *)*plVar42 != plVar47) {
            do {
              lVar21 = *plVar29;
              plVar29 = (long *)(lVar21 + 0x10);
              plVar42 = (long *)*plVar29;
            } while (*plVar42 != lVar21);
          }
        }
        else {
          do {
            plVar42 = plVar29;
            plVar29 = (long *)*plVar42;
          } while ((long *)*plVar42 != (long *)0x0);
        }
        plVar47 = plVar42;
      } while (plVar42 != (long *)(param_1 + 0x2d0));
    }
                    /* try { // try from 009f1434 to 009f144f has its CatchHandler @ 009f158c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error"," This should not happen -- at least fixing one KR",0x31);
  }
LAB_009f13d0:
  FUN_0068cfac(auStack_1c0,local_1b8);
  FUN_0068cfac(auStack_1a8,local_1a0);
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x009f08a4:
  if (plVar29 == (long *)0x0) goto LAB_009f08a8;
  iVar15 = *(int *)((long)plVar29 + 0x1c);
  bVar8 = local_f0._4_4_ < *(uint *)(plVar29 + 4);
  if ((int)local_f0 != iVar15) {
    bVar8 = (int)local_f0 < iVar15;
  }
  if (!bVar8) {
    bVar8 = *(uint *)(plVar29 + 4) < local_f0._4_4_;
    if ((int)local_f0 != iVar15) {
      bVar8 = iVar15 < (int)local_f0;
    }
    if (!bVar8) goto LAB_009f08c0;
    plVar29 = plVar29 + 1;
  }
  plVar29 = (long *)*plVar29;
  goto joined_r0x009f08a4;
LAB_009f08a8:
  local_208 = (int)local_f0;
  uStack_204 = local_f0._4_4_;
                    /* try { // try from 009f08ac to 009f08bf has its CatchHandler @ 009f14a4 */
  FUN_009f1788(param_1,param_2,&local_208,1);
LAB_009f08c0:
                    /* try { // try from 009f08c8 to 009f08d3 has its CatchHandler @ 009f14a8 */
  iVar15 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_f0);
  lVar22 = param_2[0x52];
  if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199aae8), iVar34 != 0)) {
    *(uint *)PTR_DAT_0199aaf0 = *(uint *)PTR_DAT_0199aaf0 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199aae8);
  }
  puVar33 = (uint *)(lVar22 + (long)iVar15 * 0x150 + 0xa4);
  uVar16 = *puVar33;
  puVar36 = (uint *)PTR_DAT_0199aaf0;
  while (((*puVar36 ^ uVar16) & 0x7fffffff) != 0) {
    local_a0 = CONCAT44(local_a0._4_4_,uVar16) & 0xffffffff7fffffff;
                    /* try { // try from 009f09a0 to 009f09ab has its CatchHandler @ 009f163c */
    iVar15 = (**(code **)(param_2[0xbe] + 0x30))(param_2 + 0xbe,&local_a0);
    if (*(char *)(param_2[0xcd] + (long)iVar15 * 0xb0 + 0xad) == '\0') {
      puVar26 = *(uint **)(param_1 + 0x300);
      if (puVar26 < *(uint **)(param_1 + 0x308)) {
        *puVar26 = *puVar26 & 0x80000000 | (uint)local_a0 & 0x7fffffff;
        *(uint **)(param_1 + 0x300) = puVar26 + 1;
      }
      else {
        puVar36 = (uint *)*puVar24;
        lVar22 = (long)puVar26 - (long)puVar36 >> 2;
        uVar48 = lVar22 + 1;
        if (uVar48 >> 0x3e != 0) {
                    /* try { // try from 009f1450 to 009f1457 has its CatchHandler @ 009f1574 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar24);
        }
        lVar21 = (long)*(uint **)(param_1 + 0x308) - (long)puVar36;
        uVar35 = lVar21 >> 1;
        if (uVar48 <= uVar35) {
          uVar48 = uVar35;
        }
        if (0x1ffffffffffffffe < (ulong)(lVar21 >> 2)) {
          uVar48 = 0x3fffffffffffffff;
        }
        if (uVar48 == 0) {
          lVar21 = 0;
        }
        else {
                    /* try { // try from 009f0a18 to 009f0a1f has its CatchHandler @ 009f14c8 */
          lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0x310),uVar48 << 2,4);
          puVar36 = *(uint **)(param_1 + 0x2f8);
          puVar26 = *(uint **)(param_1 + 0x300);
        }
        puVar32 = (uint *)(lVar21 + lVar22 * 4);
        *puVar32 = *puVar32 & 0x80000000 | (uint)local_a0 & 0x7fffffff;
        puVar38 = puVar32;
        while (puVar26 != puVar36) {
          puVar26 = puVar26 + -1;
          puVar38 = puVar38 + -1;
          *puVar38 = *puVar38 & 0x80000000 | *puVar26 & 0x7fffffff;
          *puVar26 = *puVar26 | 0x7fffffff;
        }
        *(uint **)(param_1 + 0x2f8) = puVar38;
        *(uint **)(param_1 + 0x300) = puVar32 + 1;
        *(ulong *)(param_1 + 0x308) = lVar21 + uVar48 * 4;
        puVar36 = (uint *)PTR_DAT_0199aaf0;
      }
    }
    puVar33 = (uint *)(param_2[0xc9] + ((ulong)*puVar33 & 0x1fffff) * 4);
    uVar16 = *puVar33;
  }
LAB_009f0688:
  piVar49 = piVar49 + 2;
  if (piVar49 == piVar44) goto LAB_009f0af8;
  goto LAB_009f0698;
LAB_009f10f8:
  iVar15 = *(int *)((long)pppppuVar27 + 0x1c);
  bVar8 = local_f0._4_4_ < *(uint *)(pppppuVar27 + 4);
  if ((int)local_f0 != iVar15) {
    bVar8 = (int)local_f0 < iVar15;
  }
  if (bVar8) {
    pppppuVar27 = (undefined8 *****)*pppppuVar27;
  }
  else {
    bVar8 = *(uint *)(pppppuVar27 + 4) < local_f0._4_4_;
    if ((int)local_f0 != iVar15) {
      bVar8 = iVar15 < (int)local_f0;
    }
    if (!bVar8) goto LAB_009f1144;
    pppppuVar27 = (undefined8 *****)pppppuVar27[1];
  }
  if (pppppuVar27 == (undefined8 *****)0x0) goto LAB_009f141c;
  goto LAB_009f10f8;
LAB_009f1144:
  if (pppppuVar27 == (undefined8 *****)0x0) {
LAB_009f141c:
                    /* try { // try from 009f141c to 009f1427 has its CatchHandler @ 009f1670 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  local_140 = (uint)*(undefined8 *)((long)pppppuVar27 + 0x24);
  uStack_13c = (uint)((ulong)*(undefined8 *)((long)pppppuVar27 + 0x24) >> 0x20);
                    /* try { // try from 009f1150 to 009f117b has its CatchHandler @ 009f1640 */
  uVar48 = FUN_009f1d90(&local_1f8,&local_140);
  if ((uVar48 & 1) != 0) {
    local_230 = CONCAT44(uStack_13c,local_140);
    FUN_009f1788(param_1,param_2,&local_230,1);
  }
LAB_009f0fb8:
  plVar29 = (long *)(param_2[0x47] + (long)(int)*plVar29 * 8);
  goto LAB_009f0fc4;
}


// ==== 009f2e2c  FUN_009f2e2c  size=1380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f2e2c(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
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
  undefined1 auVar26 [16];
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
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_80;
  undefined8 uStack_78;
  
  if (*(char *)(param_1 + 0x340) == '\0') {
    FUN_0191138c(&local_a0,"Attempted to access the value of an uninitialized optional object.");
    local_a0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f3374 to 009f337b has its CatchHandler @ 009f337c */
    uVar13 = FUN_006be334(&local_a0);
                    /* catch() { ... } // from try @ 009f3374 with catch @ 009f337c */
    FUN_01923760(&local_a0);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar13);
  }
  fVar21 = *(float *)(param_1 + 0x364);
  fVar16 = -(float)*(undefined8 *)(param_1 + 0x350);
  fVar17 = -(float)((ulong)*(undefined8 *)(param_1 + 0x350) >> 0x20);
  fVar19 = -*(float *)(param_1 + 0x358);
  fVar18 = *(float *)(param_1 + 0x35c);
  fVar20 = *(float *)(param_1 + 0x368);
  fVar23 = *(float *)(param_1 + 0x360);
  lVar3 = *(long *)(param_1 + 0x168);
  lVar4 = *(long *)(param_1 + 0x170);
  auVar26._0_4_ = fVar16 * fVar16;
  auVar26._4_4_ = fVar17 * fVar17;
  auVar26._8_4_ = fVar19 * fVar19;
  auVar26._12_4_ = fVar18 * fVar18;
  auVar31 = NEON_ext(auVar26,auVar26,8,1);
  fVar24 = SQRT(auVar26._0_4_ + auVar26._4_4_ + auVar31._0_4_ + auVar31._4_4_);
  fVar16 = fVar16 / fVar24;
  fVar17 = fVar17 / fVar24;
  fVar19 = fVar19 / fVar24;
  fVar18 = fVar18 / fVar24;
  fVar24 = fVar21 * fVar19 - fVar20 * fVar17;
  auVar31._4_4_ = fVar17;
  auVar31._0_4_ = fVar16;
  auVar31._8_4_ = fVar19;
  auVar31._12_4_ = fVar18;
  auVar43._4_4_ = fVar17;
  auVar43._0_4_ = fVar16;
  auVar43._8_4_ = fVar19;
  auVar43._12_4_ = fVar18;
  auVar31 = NEON_ext(auVar31,auVar43,8,1);
  fVar25 = fVar20 * fVar16 - fVar23 * fVar19;
  fVar24 = fVar24 + fVar24;
  fVar27 = fVar23 * fVar17 - fVar21 * fVar16;
  fVar25 = fVar25 + fVar25;
  fVar27 = fVar27 + fVar27;
  fVar23 = (fVar24 * fVar18 - fVar23) + (fVar27 * fVar17 - fVar25 * fVar19);
  fVar21 = (fVar24 * fVar19 - fVar27 * fVar16) + (fVar25 * fVar18 - fVar21);
  fVar24 = (fVar25 * fVar16 - fVar24 * fVar17) + (fVar27 * fVar18 - fVar20);
  auVar37._4_4_ = fVar17;
  auVar37._0_4_ = fVar16;
  auVar37._8_4_ = fVar19;
  auVar37._12_4_ = fVar18;
  auVar11._4_4_ = fVar17;
  auVar11._0_4_ = fVar16;
  auVar11._8_4_ = fVar19;
  auVar11._12_4_ = fVar18;
  auVar43 = NEON_ext(auVar37,auVar11,4,1);
joined_r0x009f2f20:
  if (lVar3 == lVar4) {
    lVar4 = *(long *)(param_1 + 0xf8);
    for (lVar3 = *(long *)(param_1 + 0xf0); lVar3 != lVar4; lVar3 = lVar3 + 0x30) {
      fVar22 = *(float *)(lVar3 + 0x18);
      fVar27 = *(float *)(lVar3 + 0x1c);
      fVar30 = *(float *)(lVar3 + 0x24);
      fVar29 = *(float *)(lVar3 + 0x28);
      fVar32 = *(float *)(lVar3 + 0x20);
      fVar20 = (float)*(undefined8 *)(lVar3 + 0x10);
      fVar25 = (float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20);
      fVar28 = ((fVar18 * fVar27 - fVar16 * fVar20) - fVar17 * fVar25) - fVar22 * fVar19;
      dVar41 = (double)CONCAT44(fVar18 * fVar25 + fVar17 * fVar27 + auVar43._4_4_ * fVar20,
                                fVar18 * fVar20 + fVar16 * fVar27 + auVar43._0_4_ * fVar22) -
               (double)CONCAT44(fVar16 * fVar22,auVar31._0_4_ * fVar25);
      fVar34 = SUB84(dVar41,0);
      fVar35 = (float)((ulong)dVar41 >> 0x20);
      fVar33 = fVar19 * fVar32 - fVar16 * fVar29;
      fVar36 = fVar17 * fVar29 - fVar19 * fVar30;
      fVar38 = fVar16 * fVar30 - fVar17 * fVar32;
      fVar33 = fVar33 + fVar33;
      fVar36 = fVar36 + fVar36;
      fVar38 = fVar38 + fVar38;
      fVar25 = (fVar19 + fVar27 * fVar18 * fVar22 + fVar16 * fVar25) - fVar17 * fVar20;
      fVar20 = fVar34 * fVar34;
      fVar27 = fVar35 * fVar35;
      auVar7._4_4_ = fVar27;
      auVar7._0_4_ = fVar20;
      auVar7._8_4_ = fVar25 * fVar25;
      auVar7._12_4_ = fVar28 * fVar28;
      auVar8._4_4_ = fVar27;
      auVar8._0_4_ = fVar20;
      auVar8._8_4_ = fVar25 * fVar25;
      auVar8._12_4_ = fVar28 * fVar28;
      auVar37 = NEON_ext(auVar7,auVar8,8,1);
      *(float *)(lVar3 + 0x20) =
           fVar23 + fVar18 + fVar36 * fVar32 + (fVar17 * fVar38 - fVar19 * fVar33);
      *(float *)(lVar3 + 0x24) =
           fVar21 + fVar18 + fVar33 * fVar30 + (fVar19 * fVar36 - fVar16 * fVar38);
      fVar20 = SQRT(fVar20 + fVar27 + auVar37._0_4_ + auVar37._4_4_);
      *(float *)(lVar3 + 0x28) =
           fVar24 + (fVar16 * fVar33 - fVar17 * fVar36) + fVar18 + fVar38 * fVar29;
      *(ulong *)(lVar3 + 0x18) = CONCAT44(fVar28 / fVar20,fVar25 / fVar20);
      *(ulong *)(lVar3 + 0x10) = CONCAT44(fVar35 / fVar20,fVar34 / fVar20);
    }
    fVar24 = *(float *)(param_1 + 0x158);
    fVar20 = *(float *)(param_1 + 0x15c);
    fVar21 = *(float *)(param_1 + 0x154);
    fVar23 = fVar17 * fVar20 - fVar19 * fVar24;
    fVar25 = fVar19 * fVar21 - fVar16 * fVar20;
    fVar27 = fVar16 * fVar24 - fVar17 * fVar21;
    fVar23 = fVar23 + fVar23;
    fVar25 = fVar25 + fVar25;
    fVar27 = fVar27 + fVar27;
    fVar20 = (fVar16 * fVar25 - fVar17 * fVar23) + fVar18 + fVar27 * fVar20;
    fVar16 = fVar18 + fVar25 * fVar24 + (fVar19 * fVar23 - fVar16 * fVar27);
    fVar24 = fVar18 + fVar23 * fVar21 + (fVar17 * fVar27 - fVar19 * fVar25);
    *(float *)(param_1 + 0x158) = fVar16;
    *(float *)(param_1 + 0x154) = fVar24;
    *(float *)(param_1 + 0x15c) = fVar20;
    *(float *)(param_1 + 0x160) = SQRT(fVar24 + fVar24 * (fVar16 + fVar16 * fVar20 * fVar20));
    return;
  }
  plVar14 = *(long **)(param_1 + 0x2d0);
  if (plVar14 != (long *)0x0) {
    fVar25 = *(float *)(lVar3 + 0x30);
    fVar22 = *(float *)(lVar3 + 0x34);
    iVar1 = *(int *)(lVar3 + 4);
    fVar28 = 1.0 / *(float *)(lVar3 + 0x40);
    fVar27 = *(float *)(lVar3 + 0x38) + *(float *)(lVar3 + 0x38);
    fVar20 = fVar28 * (fVar25 + fVar27 * (fVar22 + fVar22) * *(float *)(lVar3 + 0x3c));
    fVar27 = fVar28 * (fVar22 * fVar27 - (fVar25 + fVar25) * *(float *)(lVar3 + 0x3c));
    fVar28 = fVar28 * (1.0 - (fVar25 + (fVar25 + fVar25) * fVar22 * (fVar22 + fVar22)));
    do {
      iVar2 = *(int *)((long)plVar14 + 0x1c);
      bVar12 = *(uint *)(lVar3 + 8) < *(uint *)(plVar14 + 4);
      if (iVar1 != iVar2) {
        bVar12 = iVar1 < iVar2;
      }
      if (bVar12) {
        plVar14 = (long *)*plVar14;
      }
      else {
        bVar12 = *(uint *)(plVar14 + 4) < *(uint *)(lVar3 + 8);
        if (iVar1 != iVar2) {
          bVar12 = iVar2 < iVar1;
        }
        if (!bVar12) goto LAB_009f2fe8;
        plVar14 = (long *)plVar14[1];
      }
      if (plVar14 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009f3348;
LAB_009f2fe8:
  if (plVar14 == (long *)0x0) {
LAB_009f3348:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar15 = *(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar14 + 0x24) * 0x30;
  fVar32 = *(float *)(lVar15 + 0x18);
  fVar29 = *(float *)(lVar15 + 0x1c);
  fVar36 = *(float *)(lVar15 + 0x24);
  fVar33 = *(float *)(lVar15 + 0x28);
  fVar38 = *(float *)(lVar15 + 0x20);
  fVar25 = (float)*(undefined8 *)(lVar15 + 0x10);
  fVar22 = (float)((ulong)*(undefined8 *)(lVar15 + 0x10) >> 0x20);
  dVar41 = (double)CONCAT44(fVar18 * fVar22 + fVar17 * fVar29 + auVar43._4_4_ * fVar25,
                            fVar18 * fVar25 + fVar16 * fVar29 + auVar43._0_4_ * fVar32) -
           (double)CONCAT44(fVar16 * fVar32,auVar31._0_4_ * fVar22);
  fVar30 = (fVar19 + fVar29 * fVar18 * fVar32 + fVar16 * fVar22) - fVar17 * fVar25;
  fVar42 = fVar19 * fVar38 - fVar16 * fVar33;
  fVar22 = ((fVar18 * fVar29 - fVar16 * fVar25) - fVar17 * fVar22) - fVar32 * fVar19;
  fVar25 = fVar16 * fVar36 - fVar17 * fVar38;
  fVar42 = fVar42 + fVar42;
  fVar39 = fVar17 * fVar33 - fVar19 * fVar36;
  fVar25 = fVar25 + fVar25;
  fVar39 = fVar39 + fVar39;
  fVar32 = SUB84(dVar41,0);
  fVar29 = fVar32 * fVar32;
  fVar35 = (float)((ulong)dVar41 >> 0x20);
  fVar34 = fVar35 * fVar35;
  auVar9._4_4_ = fVar34;
  auVar9._0_4_ = fVar29;
  auVar9._8_4_ = fVar30 * fVar30;
  auVar9._12_4_ = fVar22 * fVar22;
  auVar10._4_4_ = fVar34;
  auVar10._0_4_ = fVar29;
  auVar10._8_4_ = fVar30 * fVar30;
  auVar10._12_4_ = fVar22 * fVar22;
  auVar37 = NEON_ext(auVar9,auVar10,8,1);
  fVar29 = SQRT(fVar29 + fVar34 + auVar37._0_4_ + auVar37._4_4_);
  fVar32 = fVar32 / fVar29;
  fVar35 = fVar35 / fVar29;
  fVar30 = fVar30 / fVar29;
  fVar22 = fVar22 / fVar29;
  fVar40 = fVar27 * fVar32 - fVar20 * fVar35;
  fVar34 = fVar20 * fVar30 - fVar28 * fVar32;
  fVar40 = fVar40 + fVar40;
  fVar29 = fVar28 * fVar35 - fVar27 * fVar30;
  fVar34 = fVar34 + fVar34;
  fVar29 = fVar29 + fVar29;
  local_a8 = fVar24 + (fVar16 * fVar42 - fVar17 * fVar39) + fVar18 + fVar25 * fVar33 +
             (fVar34 * fVar32 - fVar29 * fVar35) + fVar28 + fVar40 * fVar22;
  fStack_ac = fVar21 + fVar18 + fVar42 * fVar36 + (fVar19 * fVar39 - fVar16 * fVar25) +
              fVar27 + fVar34 * fVar22 + (fVar29 * fVar30 - fVar40 * fVar32);
  local_b0 = fVar23 + fVar18 + fVar39 * fVar38 + (fVar17 * fVar25 - fVar19 * fVar42) +
             fVar20 + fVar29 * fVar22 + (fVar40 * fVar35 - fVar34 * fVar30);
  fVar20 = 1.0 / SQRT(local_b0 + local_b0 * (fStack_ac + fStack_ac * local_a8 * local_a8));
  local_b0 = local_b0 * fVar20;
  fStack_ac = fStack_ac * fVar20;
  local_a8 = local_a8 * fVar20;
  local_98 = _DAT_00412ae0;
  uStack_90 = _UNK_00412ae8;
  FUN_00a01a40(&local_80,&local_a0,&local_b0);
  *(float *)(lVar3 + 0x40) = fVar20;
  fVar20 = (float)local_80;
  fVar28 = fVar20 * fVar20;
  fVar25 = (float)((ulong)local_80 >> 0x20);
  fVar29 = fVar25 * fVar25;
  fVar27 = (float)uStack_78;
  fVar22 = (float)((ulong)uStack_78 >> 0x20);
  auVar5._4_4_ = fVar29;
  auVar5._0_4_ = fVar28;
  auVar5._8_4_ = fVar27 * fVar27;
  auVar5._12_4_ = fVar22 * fVar22;
  auVar6._4_4_ = fVar29;
  auVar6._0_4_ = fVar28;
  auVar6._8_4_ = fVar27 * fVar27;
  auVar6._12_4_ = fVar22 * fVar22;
  auVar37 = NEON_ext(auVar5,auVar6,8,1);
  fVar28 = SQRT(fVar28 + fVar29 + auVar37._0_4_ + auVar37._4_4_);
  *(ulong *)(lVar3 + 0x38) = CONCAT44(fVar22 / fVar28,fVar27 / fVar28);
  *(ulong *)(lVar3 + 0x30) = CONCAT44(fVar25 / fVar28,fVar20 / fVar28);
  lVar3 = lVar3 + 0x60;
  goto joined_r0x009f2f20;
}


// ==== 009f3a14  FUN_009f3a14  size=3456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f3a14(undefined1 *param_1,char *param_2,long param_3,long param_4,undefined4 param_5,
                 uint param_6,uint param_7)

{
  char *pcVar1;
  ulong uVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  char *pcVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  char *pcVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  long lVar46;
  undefined1 auVar47 [16];
  long lVar48;
  float fVar49;
  undefined1 auStack_130 [8];
  undefined8 local_128 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  float *local_100 [2];
  undefined8 local_f0;
  undefined1 *local_e0 [3];
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  long local_b0 [3];
  undefined1 local_98 [8];
  float local_90;
  undefined8 local_88;
  int local_80 [2];
  int local_78;
  uint local_74;
  undefined4 local_68;
  uint local_64;
  
  *param_1 = 0;
  local_68 = param_5;
  local_64 = param_7;
  iVar10 = (**(code **)(*(long *)(param_3 + 0x6f0) + 0x30))(param_3 + 0x6f0,&local_68);
  lVar29 = (long)iVar10;
  iVar10 = *(int *)(*(long *)(param_3 + 0x790) + lVar29 * 0x40 + 0x34);
  if (iVar10 == -1) {
    piVar13 = (int *)(param_4 + 4);
  }
  else {
    iVar11 = (**(code **)(*(long *)(param_3 + 0x3f0) + 0x30))(param_3 + 0x3f0);
    piVar13 = (int *)(*(long *)(param_3 + 0x460) + (long)iVar11 * 0x120 + 0x30);
  }
  local_78 = *piVar13;
  local_74 = piVar13[1];
  plVar14 = *(long **)(param_2 + 0x2d0);
  if (plVar14 != (long *)0x0) {
    iVar11 = *(int *)(param_4 + 4);
    plVar21 = plVar14;
    do {
      while( true ) {
        iVar12 = *(int *)((long)plVar21 + 0x1c);
        bVar9 = *(uint *)(param_4 + 8) < *(uint *)(plVar21 + 4);
        if (iVar11 != iVar12) {
          bVar9 = iVar11 < iVar12;
        }
        if (bVar9) break;
        bVar9 = *(uint *)(plVar21 + 4) < *(uint *)(param_4 + 8);
        if (iVar11 != iVar12) {
          bVar9 = iVar12 < iVar11;
        }
        if (!bVar9) {
          if (plVar21 != (long *)0x0) {
            iVar11 = *(int *)((long)plVar21 + 0x24);
            lVar32 = *(long *)(param_2 + 0xf0);
            lVar26 = lVar32 + (long)iVar11 * 0x30;
            goto LAB_009f3b3c;
          }
          goto LAB_009f3b84;
        }
        plVar21 = (long *)plVar21[1];
        if (plVar21 == (long *)0x0) goto LAB_009f3b84;
      }
      plVar21 = (long *)*plVar21;
    } while (plVar21 != (long *)0x0);
  }
  goto LAB_009f3b84;
LAB_009f3be4:
  do {
    if (local_80[0] <= *(int *)(pcVar23 + 0x1c)) {
      pcVar17 = pcVar23;
    }
    pcVar23 = *(char **)(pcVar23 + (ulong)(*(int *)(pcVar23 + 0x1c) < local_80[0]) * 8);
  } while (pcVar23 != (char *)0x0);
  if ((pcVar17 == pcVar1) || (local_80[0] < *(int *)(pcVar17 + 0x1c))) {
LAB_009f3c10:
    pcVar17 = pcVar1;
  }
  pfVar3 = (float *)(*(long *)(param_3 + 0x790) + lVar29 * 0x40);
  local_88 = *(long *)(pfVar3 + 4);
  lVar27 = (long)*(int *)(pcVar17 + 0x20);
  lVar31 = *(long *)(param_2 + 0x110);
  lVar28 = *(long *)(param_2 + 0x130);
  fVar40 = *pfVar3;
  fVar33 = pfVar3[1];
  uVar37 = *(undefined8 *)(pfVar3 + 2);
  uVar8 = NEON_rev64(uVar37,4);
  fVar43 = (float)((ulong)uVar37 >> 0x20);
  fVar42 = fVar40 + fVar40 * fVar33 * fVar33;
  fVar33 = fVar33 * (float)uVar8 + (float)uVar37 * fVar40;
  fVar43 = (float)uVar37 * (float)((ulong)uVar8 >> 0x20) + fVar43 * fVar43;
  if ((NAN(fVar42) || NAN(fVar33)) || (NAN(fVar43))) {
    *(undefined8 *)(param_1 + 8) = 0x40f86a0000000000;
    *param_1 = 1;
  }
  else {
    auVar6._4_4_ = 0;
    auVar6._0_4_ = fVar42;
    auVar6._8_4_ = fVar42;
    auVar6._12_4_ = fVar33;
    auVar7._4_4_ = fVar43;
    auVar7._0_4_ = fVar33;
    auVar7._8_8_ = 0;
    auVar47 = NEON_ext(auVar6,auVar7,8,1);
    if (param_2[4] == '\0') {
      if (param_2[5] == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error",
                     "Invalid configuration. Cannot use input measurements on unit plane for pixel-based optimization."
                     ,0x60);
      }
      lVar29 = 0;
    }
    else if (param_2[5] == '\0') {
      iVar12 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))(param_3 + 0x7c0,local_80);
      lVar29 = *(long *)(*(long *)(param_3 + 0x800) + (long)iVar12 * 0x30 + 0x20);
    }
    else {
      iVar12 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))(param_3 + 0x7c0,local_80);
      plVar14 = *(long **)(*(long *)(param_3 + 0x800) + (long)iVar12 * 0x30 + 0x20);
      local_b0[0] = *(long *)(param_3 + 0x790) + lVar29 * 0x40 + 0x10;
      (**(code **)(*plVar14 + 0x108))(local_98,plVar14,local_b0);
      iVar12 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))(param_3 + 0x7c0,local_80);
      plVar14 = *(long **)(*(long *)(param_3 + 0x800) + (long)iVar12 * 0x30 + 0x20);
      local_100[0] = &local_c8;
      local_f0 = 2;
      local_128[0] = 0;
      uStack_110 = _UNK_00412ae8;
      local_118 = _DAT_00412ae0;
      local_e0[0] = local_98;
      (**(code **)(*plVar14 + 0xe8))(auStack_130,plVar14,local_e0,local_100,local_128);
      local_88 = CONCAT44(local_98._4_4_ / local_90,local_98._0_4_ / local_90);
      fVar49 = local_c8 + local_90 * (local_c0 + local_b8 * 0.0 * 0.0);
      fVar40 = fStack_c4 + local_90 * (fStack_bc + fStack_b4 * 0.0 * 0.0);
      fVar41 = local_c8 + (local_c0 + local_90 * local_b8 * 0.0) * 0.0;
      fVar36 = fStack_c4 + (fStack_bc + local_90 * fStack_b4 * 0.0) * 0.0;
      fVar44 = fVar49 + fVar33 * fVar40 * fVar43;
      fVar45 = fVar41 + fVar33 * fVar36 * fVar43;
      fVar43 = fVar49 + fVar42 * fVar40 * fVar33;
      fVar42 = fVar42 + fVar41 * fVar33 * fVar36;
      auVar47._0_4_ = fVar49 + fVar43 * fVar40 * fVar44;
      auVar47._4_4_ = fVar49 + fVar42 * fVar40 * fVar45;
      auVar47._8_4_ = fVar41 + fVar43 * fVar36 * fVar44;
      lVar29 = 0;
      auVar47._12_4_ = fVar41 + fVar42 * fVar36 * fVar45;
    }
    lVar46 = auVar47._0_8_;
    lVar4 = lVar31 + lVar27 * 0x20;
    lVar25 = lVar32 + lVar30 * 0x30;
    lVar5 = lVar28 + lVar27 * 0x10;
    lVar48 = auVar47._8_8_;
    if (((param_6 & 1) == 0) || ((local_64 & 1) == 0)) {
      if ((param_6 & 1) == 0) {
        if ((local_64 & 1) == 0) {
          if (iVar10 == -1) {
            FUN_009f876c(&local_c8,lVar31 + lVar27 * 0x20 + 0x10,lVar28 + lVar27 * 0x10 + 4,
                         param_4 + 0x30,&local_88,lVar29,0,0,0);
          }
          else {
            FUN_009f7d54(&local_c8,lVar32 + lVar30 * 0x30 + 0x10,lVar32 + (long)iVar11 * 0x30 + 0x10
                         ,lVar31 + lVar27 * 0x20 + 0x10,lVar28 + lVar27 * 0x10 + 4,param_4 + 0x30,
                         &local_88,lVar29,0,0,0,0,0);
          }
        }
        else {
          FUN_009f766c(&local_c8,lVar32 + lVar30 * 0x30 + 0x10,lVar31 + lVar27 * 0x20 + 0x10,
                       lVar28 + lVar27 * 0x10 + 4,param_4 + 0x30,&local_88,lVar29,0,0,0,0);
        }
        *param_1 = 1;
        *(double *)(param_1 + 8) =
             (double)(fStack_c4 * auVar47._4_4_ + local_c8 * auVar47._0_4_ +
                     local_c8 * (fStack_c4 * auVar47._12_4_ + local_c8 * auVar47._8_4_) * fStack_c4)
        ;
      }
      else {
        if (*param_2 == '\0') {
          if (iVar10 == -1) {
            plVar14 = *(long **)(param_2 + 0x1d0);
            lVar26 = lVar31 + lVar27 * 0x20 + 0x10;
            lVar32 = lVar28 + lVar27 * 0x10 + 4;
            if (plVar14 < *(long **)(param_2 + 0x1d8)) {
              *plVar14 = 0;
              plVar14[5] = 0;
              plVar14[6] = lVar26;
              plVar14[7] = lVar32;
              *(long **)(param_2 + 0x1d0) = plVar14 + 8;
            }
            else {
              plVar21 = *(long **)(param_2 + 0x1c8);
              lVar30 = (long)plVar14 - (long)plVar21 >> 6;
              uVar2 = lVar30 + 1;
              if (uVar2 >> 0x3a != 0) goto LAB_009f4790;
              lVar27 = (long)*(long **)(param_2 + 0x1d8) - (long)plVar21;
              uVar24 = lVar27 >> 5;
              if (uVar2 <= uVar24) {
                uVar2 = uVar24;
              }
              if (0x1fffffffffffffe < (ulong)(lVar27 >> 6)) {
                uVar2 = 0x3ffffffffffffff;
              }
              if (uVar2 == 0) {
                lVar27 = 0;
                plVar20 = plVar14;
              }
              else {
                lVar27 = FUN_009b1504(*(undefined8 *)(param_2 + 0x1e0),uVar2 << 6,0x10);
                plVar21 = *(long **)(param_2 + 0x1c8);
                plVar20 = *(long **)(param_2 + 0x1d0);
              }
              plVar14 = (long *)(lVar27 + lVar30 * 0x40);
              *plVar14 = 0;
              plVar14[5] = 0;
              plVar14[6] = lVar26;
              plVar14[7] = lVar32;
              plVar22 = plVar14;
              if (plVar20 != plVar21) {
                lVar26 = 0;
                do {
                  lVar32 = lVar26 + -0x40;
                  *(undefined8 *)((long)plVar14 + lVar26 + -0x40) =
                       *(undefined8 *)((long)plVar20 + lVar26 + -0x40);
                  uVar8 = *(undefined8 *)((long)plVar20 + lVar26 + -0x30);
                  *(undefined8 *)((long)plVar14 + lVar26 + -0x28) =
                       *(undefined8 *)((long)plVar20 + lVar26 + -0x28);
                  *(undefined8 *)((long)plVar14 + lVar26 + -0x30) = uVar8;
                  *(undefined8 *)((long)plVar14 + lVar26 + -0x20) =
                       *(undefined8 *)((long)plVar20 + lVar26 + -0x20);
                  uVar37 = *(undefined8 *)((long)plVar20 + lVar26 + -0x10);
                  uVar8 = *(undefined8 *)((long)plVar20 + lVar26 + -0x18);
                  *(undefined8 *)((long)plVar14 + lVar26 + -8) =
                       *(undefined8 *)((long)plVar20 + lVar26 + -8);
                  *(undefined8 *)((long)plVar14 + lVar26 + -0x10) = uVar37;
                  *(undefined8 *)((long)plVar14 + lVar26 + -0x18) = uVar8;
                  lVar26 = lVar32;
                } while ((long)plVar21 - (long)plVar20 != lVar32);
                plVar22 = (long *)((long)plVar14 + lVar32);
              }
              *(long **)(param_2 + 0x1c8) = plVar22;
              *(long **)(param_2 + 0x1d0) = plVar14 + 8;
              *(ulong *)(param_2 + 0x1d8) = lVar27 + uVar2 * 0x40;
            }
            plVar14[5] = lVar29;
            plVar14[3] = lVar48;
            plVar14[2] = lVar46;
            *plVar14 = param_4 + 0x20;
            plVar14[4] = local_88;
            return;
          }
          plVar14 = *(long **)(param_2 + 0x1b0);
          lVar32 = lVar31 + lVar27 * 0x20 + 0x10;
          lVar30 = lVar28 + lVar27 * 0x10 + 4;
          if (plVar14 < *(long **)(param_2 + 0x1b8)) {
            *plVar14 = 0;
            plVar14[1] = 0;
            plVar14[2] = 0;
            plVar14[7] = 0;
            plVar14[8] = lVar32;
            plVar14[9] = lVar30;
            *(long **)(param_2 + 0x1b0) = plVar14 + 10;
          }
          else {
            plVar21 = *(long **)(param_2 + 0x1a8);
            lVar27 = (long)plVar14 - (long)plVar21 >> 4;
            uVar2 = lVar27 * -0x3333333333333333 + 1;
            if (0x333333333333333 < uVar2) goto LAB_009f4790;
            lVar28 = (long)*(long **)(param_2 + 0x1b8) - (long)plVar21 >> 4;
            uVar24 = lVar28 * -0x6666666666666666;
            if (uVar2 <= uVar24) {
              uVar2 = uVar24;
            }
            if (0x199999999999998 < (ulong)(lVar28 * -0x3333333333333333)) {
              uVar2 = 0x333333333333333;
            }
            if (uVar2 == 0) {
              lVar28 = 0;
              plVar20 = plVar14;
            }
            else {
              lVar28 = FUN_009b1504(*(undefined8 *)(param_2 + 0x1c0),uVar2 * 0x50,0x10);
              plVar21 = *(long **)(param_2 + 0x1a8);
              plVar20 = *(long **)(param_2 + 0x1b0);
            }
            plVar14 = (long *)(lVar28 + lVar27 * 0x10);
            *plVar14 = 0;
            plVar14[1] = 0;
            plVar14[2] = 0;
            plVar14[7] = 0;
            plVar14[8] = lVar32;
            plVar14[9] = lVar30;
            plVar22 = plVar14;
            if (plVar20 != plVar21) {
              lVar32 = 0;
              do {
                uVar37 = *(undefined8 *)((long)plVar20 + lVar32 + -0x48);
                uVar8 = *(undefined8 *)((long)plVar20 + lVar32 + -0x50);
                lVar30 = lVar32 + -0x50;
                *(undefined8 *)((long)plVar14 + lVar32 + -0x40) =
                     *(undefined8 *)((long)plVar20 + lVar32 + -0x40);
                *(undefined8 *)((long)plVar14 + lVar32 + -0x48) = uVar37;
                *(undefined8 *)((long)plVar14 + lVar32 + -0x50) = uVar8;
                uVar8 = *(undefined8 *)((long)plVar20 + lVar32 + -0x30);
                *(undefined8 *)((long)plVar14 + lVar32 + -0x28) =
                     *(undefined8 *)((long)plVar20 + lVar32 + -0x28);
                *(undefined8 *)((long)plVar14 + lVar32 + -0x30) = uVar8;
                *(undefined8 *)((long)plVar14 + lVar32 + -0x20) =
                     *(undefined8 *)((long)plVar20 + lVar32 + -0x20);
                uVar37 = *(undefined8 *)((long)plVar20 + lVar32 + -0x10);
                uVar8 = *(undefined8 *)((long)plVar20 + lVar32 + -0x18);
                *(undefined8 *)((long)plVar14 + lVar32 + -8) =
                     *(undefined8 *)((long)plVar20 + lVar32 + -8);
                *(undefined8 *)((long)plVar14 + lVar32 + -0x10) = uVar37;
                *(undefined8 *)((long)plVar14 + lVar32 + -0x18) = uVar8;
                lVar32 = lVar30;
              } while ((long)plVar21 - (long)plVar20 != lVar30);
              plVar22 = (long *)((long)plVar14 + lVar30);
            }
            *(long **)(param_2 + 0x1a8) = plVar22;
            *(long **)(param_2 + 0x1b0) = plVar14 + 10;
            *(ulong *)(param_2 + 0x1b8) = lVar28 + uVar2 * 0x50;
          }
          plVar14[7] = lVar29;
          plVar14[5] = lVar48;
          plVar14[4] = lVar46;
          uVar34 = (undefined4)local_88;
          uVar35 = (undefined4)((ulong)local_88 >> 0x20);
          *plVar14 = lVar25;
          plVar14[1] = lVar26;
        }
        else {
          if (iVar10 != -1) {
            plVar14 = *(long **)(param_2 + 0x210);
            if (plVar14 < *(long **)(param_2 + 0x218)) {
              plVar14[7] = 0;
              plVar14[6] = 0;
              plVar14[9] = 0;
              plVar14[8] = 0;
              plVar14[3] = 0;
              plVar14[2] = 0;
              plVar14[5] = 0;
              plVar14[4] = 0;
              plVar14[1] = 0;
              *plVar14 = 0;
              *(long **)(param_2 + 0x210) = plVar14 + 10;
            }
            else {
              plVar21 = *(long **)(param_2 + 0x208);
              lVar32 = (long)plVar14 - (long)plVar21 >> 4;
              uVar2 = lVar32 * -0x3333333333333333 + 1;
              if (0x333333333333333 < uVar2) goto LAB_009f4790;
              lVar30 = (long)*(long **)(param_2 + 0x218) - (long)plVar21 >> 4;
              uVar24 = lVar30 * -0x6666666666666666;
              if (uVar2 <= uVar24) {
                uVar2 = uVar24;
              }
              if (0x199999999999998 < (ulong)(lVar30 * -0x3333333333333333)) {
                uVar2 = 0x333333333333333;
              }
              if (uVar2 == 0) {
                lVar30 = 0;
                plVar20 = plVar14;
              }
              else {
                lVar30 = FUN_009b1504(*(undefined8 *)(param_2 + 0x220),uVar2 * 0x50,0x10);
                plVar21 = *(long **)(param_2 + 0x208);
                plVar20 = *(long **)(param_2 + 0x210);
              }
              plVar14 = (long *)(lVar30 + lVar32 * 0x10);
              plVar14[7] = 0;
              plVar14[6] = 0;
              plVar14[9] = 0;
              plVar14[8] = 0;
              plVar14[3] = 0;
              plVar14[2] = 0;
              plVar14[5] = 0;
              plVar14[4] = 0;
              plVar14[1] = 0;
              *plVar14 = 0;
              plVar22 = plVar14;
              if (plVar20 != plVar21) {
                lVar32 = 0;
                do {
                  uVar39 = *(undefined8 *)((long)plVar20 + lVar32 + -0x48);
                  uVar38 = *(undefined8 *)((long)plVar20 + lVar32 + -0x50);
                  uVar37 = *(undefined8 *)((long)plVar20 + lVar32 + -0x38);
                  uVar8 = *(undefined8 *)((long)plVar20 + lVar32 + -0x40);
                  lVar27 = lVar32 + -0x50;
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x30) =
                       *(undefined8 *)((long)plVar20 + lVar32 + -0x30);
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x48) = uVar39;
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x50) = uVar38;
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x38) = uVar37;
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x40) = uVar8;
                  uVar8 = *(undefined8 *)((long)plVar20 + lVar32 + -0x20);
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x18) =
                       *(undefined8 *)((long)plVar20 + lVar32 + -0x18);
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x20) = uVar8;
                  *(undefined8 *)((long)plVar14 + lVar32 + -0x10) =
                       *(undefined8 *)((long)plVar20 + lVar32 + -0x10);
                  *(undefined8 *)((long)plVar14 + lVar32 + -8) =
                       *(undefined8 *)((long)plVar20 + lVar32 + -8);
                  lVar32 = lVar27;
                } while ((long)plVar21 - (long)plVar20 != lVar27);
                plVar22 = (long *)((long)plVar14 + lVar27);
              }
              *(long **)(param_2 + 0x208) = plVar22;
              *(long **)(param_2 + 0x210) = plVar14 + 10;
              *(ulong *)(param_2 + 0x218) = lVar30 + uVar2 * 0x50;
            }
            plVar14[9] = lVar29;
            plVar14[7] = lVar48;
            plVar14[6] = lVar46;
            plVar14[2] = lVar4;
            plVar14[3] = lVar5;
            *plVar14 = lVar25;
            plVar14[1] = lVar26;
            plVar14[8] = local_88;
            plVar14[4] = param_4 + 0x20;
            return;
          }
          plVar14 = *(long **)(param_2 + 0x230);
          if (plVar14 < *(long **)(param_2 + 0x238)) {
            plVar14[5] = 0;
            plVar14[4] = 0;
            plVar14[7] = 0;
            plVar14[6] = 0;
            plVar14[1] = 0;
            *plVar14 = 0;
            plVar14[3] = 0;
            plVar14[2] = 0;
            *(long **)(param_2 + 0x230) = plVar14 + 8;
          }
          else {
            plVar21 = *(long **)(param_2 + 0x228);
            lVar26 = (long)plVar14 - (long)plVar21 >> 6;
            uVar2 = lVar26 + 1;
            if (uVar2 >> 0x3a != 0) goto LAB_009f4790;
            lVar32 = (long)*(long **)(param_2 + 0x238) - (long)plVar21;
            uVar24 = lVar32 >> 5;
            if (uVar2 <= uVar24) {
              uVar2 = uVar24;
            }
            if (0x1fffffffffffffe < (ulong)(lVar32 >> 6)) {
              uVar2 = 0x3ffffffffffffff;
            }
            if (uVar2 == 0) {
              lVar32 = 0;
              plVar20 = plVar14;
            }
            else {
              lVar32 = FUN_009b1504(*(undefined8 *)(param_2 + 0x240),uVar2 << 6,0x10);
              plVar21 = *(long **)(param_2 + 0x228);
              plVar20 = *(long **)(param_2 + 0x230);
            }
            plVar14 = (long *)(lVar32 + lVar26 * 0x40);
            plVar14[5] = 0;
            plVar14[4] = 0;
            plVar14[7] = 0;
            plVar14[6] = 0;
            plVar14[1] = 0;
            *plVar14 = 0;
            plVar14[3] = 0;
            plVar14[2] = 0;
            plVar22 = plVar14;
            if (plVar20 != plVar21) {
              lVar26 = 0;
              do {
                uVar37 = *(undefined8 *)((long)plVar20 + lVar26 + -0x38);
                uVar8 = *(undefined8 *)((long)plVar20 + lVar26 + -0x40);
                lVar30 = lVar26 + -0x40;
                *(undefined8 *)((long)plVar14 + lVar26 + -0x30) =
                     *(undefined8 *)((long)plVar20 + lVar26 + -0x30);
                *(undefined8 *)((long)plVar14 + lVar26 + -0x38) = uVar37;
                *(undefined8 *)((long)plVar14 + lVar26 + -0x40) = uVar8;
                uVar8 = *(undefined8 *)((long)plVar20 + lVar26 + -0x20);
                *(undefined8 *)((long)plVar14 + lVar26 + -0x18) =
                     *(undefined8 *)((long)plVar20 + lVar26 + -0x18);
                *(undefined8 *)((long)plVar14 + lVar26 + -0x20) = uVar8;
                *(undefined8 *)((long)plVar14 + lVar26 + -0x10) =
                     *(undefined8 *)((long)plVar20 + lVar26 + -0x10);
                *(undefined8 *)((long)plVar14 + lVar26 + -8) =
                     *(undefined8 *)((long)plVar20 + lVar26 + -8);
                lVar26 = lVar30;
              } while ((long)plVar21 - (long)plVar20 != lVar30);
              plVar22 = (long *)((long)plVar14 + lVar30);
            }
            *(long **)(param_2 + 0x228) = plVar22;
            *(long **)(param_2 + 0x230) = plVar14 + 8;
            *(ulong *)(param_2 + 0x238) = lVar32 + uVar2 * 0x40;
          }
          plVar14[7] = lVar29;
          plVar14[5] = lVar48;
          plVar14[4] = lVar46;
          uVar34 = (undefined4)local_88;
          uVar35 = (undefined4)((ulong)local_88 >> 0x20);
          *plVar14 = lVar4;
          plVar14[1] = lVar5;
        }
        plVar14[6] = CONCAT44(uVar35,uVar34);
        plVar14[2] = param_4 + 0x20;
      }
    }
    else if (*param_2 == '\0') {
      puVar15 = *(undefined8 **)(param_2 + 0x1f0);
      lVar26 = lVar31 + lVar27 * 0x20 + 0x10;
      lVar32 = lVar28 + lVar27 * 0x10 + 4;
      if (puVar15 < *(undefined8 **)(param_2 + 0x1f8)) {
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[5] = 0;
        puVar15[6] = lVar26;
        puVar15[7] = lVar32;
        puVar15 = puVar15 + 8;
        *(undefined8 **)(param_2 + 0x1f0) = puVar15;
      }
      else {
        puVar18 = *(undefined8 **)(param_2 + 0x1e8);
        lVar30 = (long)puVar15 - (long)puVar18 >> 6;
        uVar2 = lVar30 + 1;
        if (uVar2 >> 0x3a != 0) goto LAB_009f4790;
        lVar27 = (long)*(undefined8 **)(param_2 + 0x1f8) - (long)puVar18;
        uVar24 = lVar27 >> 5;
        if (uVar2 <= uVar24) {
          uVar2 = uVar24;
        }
        if (0x1fffffffffffffe < (ulong)(lVar27 >> 6)) {
          uVar2 = 0x3ffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar27 = 0;
        }
        else {
          lVar27 = FUN_009b1504(*(undefined8 *)(param_2 + 0x200),uVar2 << 6,0x10);
          puVar18 = *(undefined8 **)(param_2 + 0x1e8);
          puVar15 = *(undefined8 **)(param_2 + 0x1f0);
        }
        puVar19 = (undefined8 *)(lVar27 + lVar30 * 0x40);
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19[5] = 0;
        puVar19[6] = lVar26;
        puVar19[7] = lVar32;
        puVar16 = puVar19;
        if (puVar15 != puVar18) {
          lVar26 = 0;
          do {
            uVar8 = *(undefined8 *)((long)puVar15 + lVar26 + -0x40);
            lVar32 = lVar26 + -0x40;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x38) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -0x38);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x40) = uVar8;
            uVar8 = *(undefined8 *)((long)puVar15 + lVar26 + -0x30);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x28) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -0x28);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x30) = uVar8;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x20) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -0x20);
            uVar37 = *(undefined8 *)((long)puVar15 + lVar26 + -0x10);
            uVar8 = *(undefined8 *)((long)puVar15 + lVar26 + -0x18);
            *(undefined8 *)((long)puVar19 + lVar26 + -8) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -8);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x10) = uVar37;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x18) = uVar8;
            lVar26 = lVar32;
          } while ((long)puVar18 - (long)puVar15 != lVar32);
          puVar16 = (undefined8 *)((long)puVar19 + lVar32);
        }
        puVar15 = puVar19 + 8;
        *(undefined8 **)(param_2 + 0x1e8) = puVar16;
        *(undefined8 **)(param_2 + 0x1f0) = puVar15;
        *(ulong *)(param_2 + 0x1f8) = lVar27 + uVar2 * 0x40;
      }
      puVar15[-3] = lVar29;
      puVar15[-5] = lVar48;
      puVar15[-6] = lVar46;
      *(undefined4 *)(puVar15 + -4) = (undefined4)local_88;
      puVar15[-8] = lVar25;
      puVar15[-7] = param_4 + 0x20;
      *(undefined4 *)((long)puVar15 + -0x1c) = local_88._4_4_;
    }
    else {
      puVar15 = *(undefined8 **)(param_2 + 0x250);
      if (puVar15 < *(undefined8 **)(param_2 + 600)) {
        puVar19 = puVar15 + 8;
        puVar15[5] = 0;
        puVar15[4] = 0;
        puVar15[7] = 0;
        puVar15[6] = 0;
        puVar15[1] = 0;
        *puVar15 = 0;
        puVar15[3] = 0;
        puVar15[2] = 0;
        *(undefined8 **)(param_2 + 0x250) = puVar19;
      }
      else {
        puVar18 = *(undefined8 **)(param_2 + 0x248);
        lVar26 = (long)puVar15 - (long)puVar18 >> 6;
        uVar2 = lVar26 + 1;
        if (uVar2 >> 0x3a != 0) {
LAB_009f4790:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8();
        }
        lVar32 = (long)*(undefined8 **)(param_2 + 600) - (long)puVar18;
        uVar24 = lVar32 >> 5;
        if (uVar2 <= uVar24) {
          uVar2 = uVar24;
        }
        if (0x1fffffffffffffe < (ulong)(lVar32 >> 6)) {
          uVar2 = 0x3ffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar32 = 0;
        }
        else {
          lVar32 = FUN_009b1504(*(undefined8 *)(param_2 + 0x260),uVar2 << 6,0x10);
          puVar18 = *(undefined8 **)(param_2 + 0x248);
          puVar15 = *(undefined8 **)(param_2 + 0x250);
        }
        puVar19 = (undefined8 *)(lVar32 + lVar26 * 0x40);
        puVar19[5] = 0;
        puVar19[4] = 0;
        puVar19[7] = 0;
        puVar19[6] = 0;
        puVar19[1] = 0;
        *puVar19 = 0;
        puVar19[3] = 0;
        puVar19[2] = 0;
        puVar16 = puVar19;
        if (puVar15 != puVar18) {
          lVar26 = 0;
          do {
            uVar38 = *(undefined8 *)((long)puVar15 + lVar26 + -0x40);
            uVar37 = *(undefined8 *)((long)puVar15 + lVar26 + -0x28);
            uVar8 = *(undefined8 *)((long)puVar15 + lVar26 + -0x30);
            lVar30 = lVar26 + -0x40;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x38) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -0x38);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x40) = uVar38;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x28) = uVar37;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x30) = uVar8;
            uVar8 = *(undefined8 *)((long)puVar15 + lVar26 + -0x20);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x18) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -0x18);
            *(undefined8 *)((long)puVar19 + lVar26 + -0x20) = uVar8;
            *(undefined8 *)((long)puVar19 + lVar26 + -0x10) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -0x10);
            *(undefined8 *)((long)puVar19 + lVar26 + -8) =
                 *(undefined8 *)((long)puVar15 + lVar26 + -8);
            lVar26 = lVar30;
          } while ((long)puVar18 - (long)puVar15 != lVar30);
          puVar16 = (undefined8 *)((long)puVar19 + lVar30);
        }
        puVar19 = puVar19 + 8;
        *(undefined8 **)(param_2 + 0x248) = puVar16;
        *(undefined8 **)(param_2 + 0x250) = puVar19;
        *(ulong *)(param_2 + 600) = lVar32 + uVar2 * 0x40;
      }
      puVar19[-1] = lVar29;
      puVar19[-3] = lVar48;
      puVar19[-4] = lVar46;
      *(undefined4 *)(puVar19 + -2) = (undefined4)local_88;
      puVar19[-8] = lVar25;
      puVar19[-7] = lVar4;
      puVar19[-6] = lVar5;
      puVar19[-5] = param_4 + 0x20;
      *(undefined4 *)((long)puVar19 + -0xc) = local_88._4_4_;
    }
  }
  return;
LAB_009f3b3c:
  do {
    iVar12 = *(int *)((long)plVar14 + 0x1c);
    bVar9 = local_74 < *(uint *)(plVar14 + 4);
    if (local_78 != iVar12) {
      bVar9 = local_78 < iVar12;
    }
    if (bVar9) {
      plVar14 = (long *)*plVar14;
    }
    else {
      bVar9 = *(uint *)(plVar14 + 4) < local_74;
      if (local_78 != iVar12) {
        bVar9 = iVar12 < local_78;
      }
      if (!bVar9) {
        if (plVar14 != (long *)0x0) {
          lVar30 = (long)*(int *)((long)plVar14 + 0x24);
          iVar12 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,&local_78);
          local_80[0] = *(int *)(*(long *)(param_3 + 0x290) + (long)iVar12 * 0x150 +
                                 (long)*(char *)(*(long *)(param_3 + 0x790) + lVar29 * 0x40 + 0x3c)
                                 * 4 + 0x80);
          pcVar1 = param_2 + 0x2e8;
          pcVar23 = *(char **)(param_2 + 0x2e8);
          pcVar17 = pcVar1;
          if (pcVar23 != (char *)0x0) goto LAB_009f3be4;
          goto LAB_009f3c10;
        }
        break;
      }
      plVar14 = (long *)plVar14[1];
    }
  } while (plVar14 != (long *)0x0);
LAB_009f3b84:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 009f4794  FUN_009f4794  size=8204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f4794(undefined1 param_1 [16],char *param_2,long param_3,uint param_4,uint param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  long *plVar7;
  char cVar8;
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
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  bool bVar31;
  undefined *puVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  void *pvVar36;
  long lVar37;
  long lVar38;
  long *plVar39;
  long *plVar40;
  undefined *puVar41;
  long *plVar42;
  long *plVar43;
  float *pfVar44;
  long *plVar45;
  ulong uVar46;
  long *plVar47;
  long *plVar48;
  long *plVar49;
  int *piVar50;
  long *plVar51;
  long lVar52;
  long lVar53;
  undefined8 *puVar54;
  long *plVar55;
  uint uVar56;
  long lVar57;
  ulong uVar58;
  long lVar59;
  int *piVar60;
  long *plVar61;
  undefined4 *puVar62;
  float fVar63;
  float fVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  double dVar67;
  double dVar68;
  undefined1 auVar69 [16];
  double dVar72;
  double dVar73;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  undefined4 uVar77;
  float fVar78;
  double dVar79;
  undefined1 auVar80 [16];
  double dVar82;
  undefined1 auVar81 [16];
  float fVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  undefined1 auVar94 [16];
  float fVar95;
  double dVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  double dVar99;
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  float unaff_s8;
  float fVar102;
  undefined8 unaff_d9;
  float fVar103;
  double dVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  double dVar109;
  float fVar110;
  undefined1 auVar111 [16];
  float fVar112;
  float fVar115;
  double dVar113;
  double dVar114;
  float fVar116;
  float fVar117;
  double dVar118;
  double dVar119;
  float fVar121;
  undefined1 auVar120 [16];
  float fVar122;
  float fVar124;
  double dVar123;
  double dVar125;
  undefined8 local_190;
  float local_170;
  double dStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  double dStack_148;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  int local_108;
  uint uStack_104;
  undefined4 local_100 [2];
  undefined8 local_f8;
  int local_f0 [2];
  int local_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  long local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  
  local_170 = param_1._0_4_;
  plVar55 = (long *)(param_2 + 0x2d0);
  if (*(long **)(param_2 + 0x2c8) != plVar55) {
    plVar42 = (long *)(param_3 + 0x2b0);
    uVar66 = DAT_00415c70._8_8_;
    uVar65 = (undefined8)DAT_00415c70;
    local_190 = param_1._0_8_;
    plVar47 = *(long **)(param_2 + 0x2c8);
    fVar63 = local_170;
LAB_009f4820:
    piVar60 = (int *)((long)plVar47 + 0x1c);
    iVar33 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))((long *)(param_3 + 0x1e0),piVar60);
    lVar52 = (long)iVar33;
    iVar33 = (**(code **)(*plVar42 + 0x30))
                       (plVar42,*(long *)(param_3 + 0x290) + (long)iVar33 * 0x150 + 0x70);
    lVar57 = (long)*(int *)((long)plVar47 + 0x24);
    lVar59 = *(long *)(param_2 + 0xf0);
    lVar37 = *(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0;
    iVar33 = *(int *)(lVar37 + 0xa8);
    uVar3 = *(uint *)(lVar37 + 0xac);
    lVar37 = lVar59 + lVar57 * 0x30;
    pfVar44 = (float *)(lVar37 + 0x10);
    if (param_2[6] != '\0') {
      fVar64 = *(float *)(param_2 + 0x15c);
      fVar121 = (float)*(undefined8 *)(param_2 + 0x154);
      fVar105 = (float)((ulong)*(undefined8 *)(param_2 + 0x154) >> 0x20);
      if ((DAT_00418a30 < (double)SQRT(fVar121 * fVar121 + fVar64 + fVar64 * fVar105 * fVar105)) &&
         (param_2[0x150] == '\0')) {
        lVar38 = lVar59 + lVar57 * 0x30;
        fVar74 = -(float)*(undefined8 *)pfVar44;
        fVar76 = -(float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
        fVar102 = -*(float *)(lVar38 + 0x18);
        fVar75 = *(float *)(lVar38 + 0x1c);
        auVar97._0_4_ = fVar74 * fVar74;
        auVar97._4_4_ = fVar76 * fVar76;
        auVar97._8_4_ = fVar102 * fVar102;
        auVar97._12_4_ = fVar75 * fVar75;
        auVar69 = NEON_ext(auVar97,auVar97,8,1);
        fVar89 = SQRT(auVar97._0_4_ + auVar97._4_4_ + auVar69._0_4_ + auVar69._4_4_);
        fVar74 = fVar74 / fVar89;
        fVar76 = fVar76 / fVar89;
        fVar102 = fVar102 / fVar89;
        fVar75 = fVar75 / fVar89;
        auVar69._4_4_ = fVar76;
        auVar69._0_4_ = fVar74;
        auVar69._8_4_ = fVar102;
        auVar69._12_4_ = fVar75;
        auVar98._4_4_ = fVar76;
        auVar98._0_4_ = fVar74;
        auVar98._8_4_ = fVar102;
        auVar98._12_4_ = fVar75;
        auVar69 = NEON_ext(auVar69,auVar98,4,1);
        auVar111._4_4_ = fVar76;
        auVar111._0_4_ = fVar74;
        auVar111._8_4_ = fVar102;
        auVar111._12_4_ = fVar75;
        auVar27._4_4_ = fVar76;
        auVar27._0_4_ = fVar74;
        auVar27._8_4_ = fVar102;
        auVar27._12_4_ = fVar75;
        auVar98 = NEON_ext(auVar111,auVar27,8,1);
        fVar83 = fVar105 * fVar74 - fVar121 * fVar76;
        dVar118 = (double)CONCAT44(fVar121 * auVar69._4_4_,fVar64 * auVar69._0_4_) -
                  (double)CONCAT44(fVar64 * fVar74,fVar105 * auVar98._0_4_);
        fVar83 = fVar83 + fVar83;
        fVar89 = SUB84(dVar118,0);
        fVar102 = (float)((ulong)dVar118 >> 0x20);
        fVar89 = fVar89 + fVar89;
        fVar102 = fVar102 + fVar102;
        dVar118 = (double)CONCAT44(auVar69._4_4_ * fVar89,auVar69._0_4_ * fVar83) -
                  (double)CONCAT44(fVar74 * fVar83,auVar98._0_4_ * fVar102);
        lVar38 = *(long *)(param_3 + 0x290) + lVar52 * 0x150;
        *(ulong *)(lVar38 + 0xd8) =
             CONCAT44(fVar105 + fVar102 * fVar75 + (float)((ulong)dVar118 >> 0x20),
                      fVar121 + fVar89 * fVar75 + SUB84(dVar118,0));
        *(float *)(lVar38 + 0xe0) = (fVar74 * fVar102 - fVar76 * fVar89) + fVar64 + fVar83 * fVar75;
      }
    }
    if ((param_5 & 1) != 0) {
      lVar53 = lVar59 + lVar57 * 0x30;
      lVar38 = *(long *)(param_3 + 0x290) + lVar52 * 0x150;
      fVar64 = (float)*(undefined8 *)(lVar37 + 0x18);
      fVar102 = (float)((ulong)*(undefined8 *)(lVar37 + 0x18) >> 0x20);
      fVar121 = (float)*(undefined8 *)pfVar44;
      fVar105 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
      puVar54 = (undefined8 *)(lVar53 + 0x20);
      fVar74 = fVar121 * fVar121;
      fVar76 = fVar105 * fVar105;
      puVar62 = (undefined4 *)(lVar53 + 0x28);
      uVar77 = *puVar62;
      *(undefined8 *)(lVar38 + 0x30) = *puVar54;
      auVar21._4_4_ = fVar76;
      auVar21._0_4_ = fVar74;
      auVar21._8_4_ = fVar64 * fVar64;
      auVar21._12_4_ = fVar102 * fVar102;
      auVar22._4_4_ = fVar76;
      auVar22._0_4_ = fVar74;
      auVar22._8_4_ = fVar64 * fVar64;
      auVar22._12_4_ = fVar102 * fVar102;
      auVar69 = NEON_ext(auVar21,auVar22,8,1);
      fVar74 = SQRT(fVar74 + fVar76 + auVar69._0_4_ + auVar69._4_4_);
      *(ulong *)(lVar38 + 0x28) = CONCAT44(fVar102 / fVar74,fVar64 / fVar74);
      *(ulong *)(lVar38 + 0x20) = CONCAT44(fVar105 / fVar74,fVar121 / fVar74);
      *(undefined4 *)(lVar38 + 0x38) = uVar77;
      if (*(char *)(lVar38 + 0x10) == '\0') {
        *(char *)(lVar38 + 0x10) = '\x01';
        iVar34 = *piVar60;
      }
      else {
        iVar34 = *piVar60;
      }
      if ((iVar34 == iVar33) && (*(uint *)(plVar47 + 4) == uVar3)) {
        iVar34 = (**(code **)(*plVar42 + 0x30))
                           (plVar42,*(long *)(param_3 + 0x290) + lVar52 * 0x150 + 0x70);
        lVar38 = *(long *)(param_3 + 0x360) + (long)iVar34 * 0xc0;
        fVar64 = (float)*(undefined8 *)(lVar37 + 0x18);
        fVar102 = (float)((ulong)*(undefined8 *)(lVar37 + 0x18) >> 0x20);
        fVar121 = (float)*(undefined8 *)pfVar44;
        fVar105 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
        uVar77 = *puVar62;
        auVar80._0_4_ = fVar121 * fVar121;
        auVar80._4_4_ = fVar105 * fVar105;
        auVar80._8_4_ = fVar64 * fVar64;
        auVar80._12_4_ = fVar102 * fVar102;
        *(undefined8 *)(lVar38 + 0x30) = *puVar54;
        auVar69 = NEON_ext(auVar80,auVar80,8,1);
        fVar74 = SQRT(auVar80._0_4_ + auVar80._4_4_ + auVar69._0_4_ + auVar69._4_4_);
        *(ulong *)(lVar38 + 0x28) = CONCAT44(fVar102 / fVar74,fVar64 / fVar74);
        *(ulong *)(lVar38 + 0x20) = CONCAT44(fVar105 / fVar74,fVar121 / fVar74);
        *(undefined4 *)(lVar38 + 0x38) = uVar77;
        if (*(char *)(lVar38 + 0x10) == '\0') {
          *(char *)(lVar38 + 0x10) = '\x01';
        }
      }
    }
    if ((*piVar60 == iVar33) && (*(uint *)(plVar47 + 4) == uVar3)) {
      lVar38 = *(long *)(param_3 + 0x290) + lVar52 * 0x150;
      *(undefined8 *)(lVar38 + 0x58) = uVar66;
      *(undefined8 *)(lVar38 + 0x50) = uVar65;
      *(undefined8 *)(lVar38 + 0x60) = 0;
      *(undefined4 *)(lVar38 + 0x68) = 0;
      if (param_2[0xc] == '\0') {
        plVar39 = (long *)plVar47[1];
      }
      else {
        local_b0 = *(undefined **)(*(long *)(param_3 + 0x290) + lVar52 * 0x150 + 0x70);
        iVar33 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_b0);
        local_b8 = *(long *)(*(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0 + 0x80);
        iVar33 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_b8);
        cVar8 = *(char *)(*(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0 + 0x10);
        if (cVar8 != '\0') {
          lVar52 = *(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0;
          unaff_s8 = *(float *)(lVar52 + 0x28);
          local_170 = *(float *)(lVar52 + 0x2c);
          fVar63 = *(float *)(lVar52 + 0x30);
          unaff_d9 = *(undefined8 *)(lVar52 + 0x20);
          local_190 = *(undefined8 *)(lVar52 + 0x34);
        }
                    /* try { // try from 009f4b78 to 009f4b83 has its CatchHandler @ 009f6790 */
        iVar33 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_b0);
        if (cVar8 == '\0') {
LAB_009f6750:
                    /* try { // try from 009f6750 to 009f675f has its CatchHandler @ 009f678c */
          FUN_0191138c(&local_d0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f6770 to 009f6777 has its CatchHandler @ 009f677c */
          uVar65 = FUN_006be334(&local_d0);
                    /* catch() { ... } // from try @ 009f5088 with catch @ 009f6778 */
                    /* catch() { ... } // from try @ 009f5188 with catch @ 009f67cc */
          if (local_d0 == (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar65);
          }
          local_c8 = local_d0;
          free(local_d0);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar65);
        }
        fVar74 = -(float)unaff_d9;
        fVar76 = -(float)((ulong)unaff_d9 >> 0x20);
        fVar75 = -unaff_s8;
        fVar121 = *pfVar44;
        fVar105 = *(float *)(lVar37 + 0x14);
        fVar64 = *(float *)(lVar37 + 0x18);
        fVar102 = *(float *)(lVar37 + 0x1c);
        auVar94._0_4_ = fVar74 * fVar74;
        auVar94._4_4_ = fVar76 * fVar76;
        auVar94._8_4_ = fVar75 * fVar75;
        auVar94._12_4_ = local_170 * local_170;
        auVar69 = NEON_ext(auVar94,auVar94,8,1);
        auVar100._0_4_ = fVar121 * fVar121;
        auVar100._4_4_ = fVar105 * fVar105;
        auVar100._8_4_ = fVar64 * fVar64;
        auVar100._12_4_ = fVar102 * fVar102;
        auVar98 = NEON_ext(auVar100,auVar100,8,1);
        fVar89 = SQRT(auVar94._0_4_ + auVar94._4_4_ + auVar69._0_4_ + auVar69._4_4_);
        fVar74 = fVar74 / fVar89;
        fVar76 = fVar76 / fVar89;
        fVar75 = fVar75 / fVar89;
        fVar89 = local_170 / fVar89;
        lVar59 = lVar59 + lVar57 * 0x30;
        fVar95 = SQRT(auVar100._0_4_ + auVar100._4_4_ + auVar98._0_4_ + auVar98._4_4_);
        auVar9._4_4_ = fVar76;
        auVar9._0_4_ = fVar74;
        auVar9._8_4_ = fVar75;
        auVar9._12_4_ = fVar89;
        auVar10._4_4_ = fVar76;
        auVar10._0_4_ = fVar74;
        auVar10._8_4_ = fVar75;
        auVar10._12_4_ = fVar89;
        auVar69 = NEON_ext(auVar9,auVar10,8,1);
        fVar124 = (float)((ulong)local_190 >> 0x20);
        fVar78 = *(float *)(lVar59 + 0x20);
        uVar28 = *(undefined8 *)(lVar59 + 0x24);
        fVar83 = (float)uVar28;
        fVar117 = (float)((ulong)uVar28 >> 0x20);
        fVar115 = auVar69._0_4_;
        auVar11._4_4_ = fVar76;
        auVar11._0_4_ = fVar74;
        auVar11._8_4_ = fVar75;
        auVar11._12_4_ = fVar89;
        auVar12._4_4_ = fVar76;
        auVar12._0_4_ = fVar74;
        auVar12._8_4_ = fVar75;
        auVar12._12_4_ = fVar89;
        auVar98 = NEON_ext(auVar11,auVar12,4,1);
        auVar87._0_4_ = fVar121 / fVar95;
        auVar87._4_4_ = fVar105 / fVar95;
        auVar87._8_4_ = fVar64 / fVar95;
        auVar87._12_4_ = fVar102 / fVar95;
        fVar122 = (float)local_190;
        dVar118 = (double)CONCAT44(fVar124 * fVar74,fVar122 * fVar115) -
                  (double)CONCAT44(fVar63 * auVar98._4_4_,fVar124 * auVar98._0_4_);
        auVar69 = NEON_ext(auVar87,auVar87,8,1);
        dVar104 = (double)CONCAT44(fVar83 * fVar74,fVar78 * fVar115) -
                  (double)CONCAT44(fVar78 * fVar76,fVar74 * fVar117);
        auVar111 = NEON_ext(auVar87,auVar87,4,1);
        dVar90 = (double)CONCAT44(auVar87._4_4_ * fVar89 + fVar76 * auVar87._12_4_ +
                                  auVar98._4_4_ * auVar87._0_4_,
                                  auVar87._0_4_ * fVar89 + fVar74 * auVar87._12_4_ +
                                  auVar98._0_4_ * auVar69._0_4_) -
                 (double)CONCAT44(fVar74 * auVar111._4_4_,fVar115 * auVar111._0_4_);
        fVar112 = fVar63 * fVar76 - fVar122 * fVar74;
        fVar110 = (fVar89 * auVar87._8_4_ + fVar75 * auVar87._12_4_ + fVar74 * auVar87._4_4_) -
                  fVar76 * auVar87._0_4_;
        fVar112 = fVar112 + fVar112;
        fVar116 = SUB84(dVar118,0);
        fVar121 = (float)((ulong)dVar118 >> 0x20);
        fVar116 = fVar116 + fVar116;
        fVar121 = fVar121 + fVar121;
        fVar106 = ((fVar89 * auVar87._12_4_ - fVar74 * auVar87._0_4_) - fVar76 * auVar87._4_4_) -
                  fVar75 * auVar87._8_4_;
        dVar118 = (double)CONCAT44(fVar74 * fVar121,fVar115 * fVar116) -
                  (double)CONCAT44(fVar76 * fVar116,fVar74 * fVar112);
        fVar64 = fVar76 * fVar117 - fVar83 * fVar75;
        fVar103 = SUB84(dVar104,0);
        fVar105 = (float)((ulong)dVar104 >> 0x20);
        fVar103 = fVar103 + fVar103;
        fVar105 = fVar105 + fVar105;
        fVar64 = fVar64 + fVar64;
        fVar102 = SUB84(dVar90,0);
        fVar107 = fVar102 * fVar102;
        fVar95 = (float)((ulong)dVar90 >> 0x20);
        fVar108 = fVar95 * fVar95;
        dVar90 = (double)CONCAT44(fVar74 * fVar103,fVar115 * fVar64) -
                 (double)CONCAT44(fVar76 * fVar64,fVar74 * fVar105);
        auVar29._4_4_ = fVar108;
        auVar29._0_4_ = fVar107;
        auVar29._8_4_ = fVar110 * fVar110;
        auVar29._12_4_ = fVar106 * fVar106;
        auVar30._4_4_ = fVar108;
        auVar30._0_4_ = fVar107;
        auVar30._8_4_ = fVar110 * fVar110;
        auVar30._12_4_ = fVar106 * fVar106;
        auVar69 = NEON_ext(auVar29,auVar30,8,1);
        lVar37 = *(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0;
        *(float *)(lVar37 + 0x70) =
             (fVar89 * fVar116 - fVar63) + (fVar112 * fVar76 - fVar75 * fVar121) +
             fVar78 + fVar64 * fVar89 + (fVar76 * fVar105 - fVar75 * fVar103);
        fVar64 = SQRT(fVar107 + fVar108 + auVar69._0_4_ + auVar69._4_4_);
        *(ulong *)(lVar37 + 0x68) = CONCAT44(fVar106 / fVar64,fVar110 / fVar64);
        *(ulong *)(lVar37 + 0x60) = CONCAT44(fVar95 / fVar64,fVar102 / fVar64);
        *(ulong *)(lVar37 + 0x74) =
             CONCAT44((float)((ulong)dVar118 >> 0x20) + -fVar124 + fVar112 * fVar89 +
                      fVar117 + fVar105 * fVar89 + (float)((ulong)dVar90 >> 0x20),
                      SUB84(dVar118,0) + -fVar122 + fVar121 * fVar89 +
                      fVar83 + fVar103 * fVar89 + SUB84(dVar90,0));
        plVar39 = (long *)plVar47[1];
      }
    }
    else {
      plVar43 = (long *)*plVar55;
      plVar39 = plVar43;
      if (plVar43 == (long *)0x0) {
        plVar39 = (long *)plVar47[1];
      }
      else {
        do {
          iVar34 = *(int *)((long)plVar39 + 0x1c);
          bVar31 = uVar3 < *(uint *)(plVar39 + 4);
          if (iVar33 != iVar34) {
            bVar31 = iVar33 < iVar34;
          }
          if (!bVar31) {
            bVar31 = *(uint *)(plVar39 + 4) < uVar3;
            if (iVar33 != iVar34) {
              bVar31 = iVar34 < iVar33;
            }
            if (!bVar31) goto LAB_009f4db4;
            plVar39 = plVar39 + 1;
          }
          plVar39 = (long *)*plVar39;
        } while (plVar39 != (long *)0x0);
        plVar39 = (long *)plVar47[1];
      }
    }
    goto joined_r0x009f4e24;
  }
LAB_009f5058:
  puVar41 = PTR_DAT_0199b7a8;
  if (param_2[0xc] == '\0') {
    plVar42 = *(long **)(param_2 + 0xb0);
    plVar47 = *(long **)(param_2 + 0xb8);
    if (plVar42 != plVar47) {
      plVar39 = (long *)(param_3 + 0x380);
      plVar43 = (long *)(param_3 + 0x2b0);
      plVar40 = (long *)(param_3 + 0x1e0);
      plVar51 = (long *)(param_3 + 0x3f0);
      do {
        plVar61 = *(long **)(param_2 + 0xd0);
        plVar7 = *(long **)(param_2 + 0xd8);
        if (plVar61 != plVar7) {
LAB_009f5aac:
          if (((int)*plVar42 == (int)*plVar61) &&
             (*(int *)((long)plVar42 + 4) == *(int *)((long)plVar61 + 4))) goto LAB_009f5aa0;
          local_b0 = (undefined *)*plVar61;
          local_d0 = (undefined *)*plVar42;
          local_e0 = FUN_00cb8018(param_3,&local_d0,&local_b0);
          local_d0 = (undefined *)*plVar61;
          local_b0 = (undefined *)*plVar42;
          local_e8 = FUN_00cb8018(param_3,&local_d0,&local_b0);
          if (local_e0 != -1) {
            iVar33 = (**(code **)(*plVar43 + 0x30))(plVar43,plVar42);
            lVar37 = *(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0;
            plVar45 = (long *)(lVar37 + 0xa8);
            iVar33 = *(int *)plVar45;
            uVar3 = *(uint *)(lVar37 + 0xac);
            puVar32 = (undefined *)*plVar45;
            iVar34 = (**(code **)(*plVar43 + 0x30))(plVar43,plVar61);
            plVar45 = (long *)*plVar55;
            if (plVar45 != (long *)0x0) {
              lVar37 = *(long *)(param_3 + 0x360) + (long)iVar34 * 0xc0;
              iVar34 = *(int *)(lVar37 + 0xa8);
              uVar56 = *(uint *)(lVar37 + 0xac);
              plVar48 = plVar45;
              do {
                iVar35 = *(int *)((long)plVar48 + 0x1c);
                bVar31 = uVar56 < *(uint *)(plVar48 + 4);
                if (iVar34 != iVar35) {
                  bVar31 = iVar34 < iVar35;
                }
                if (!bVar31) {
                  bVar31 = *(uint *)(plVar48 + 4) < uVar56;
                  if (iVar34 != iVar35) {
                    bVar31 = iVar35 < iVar34;
                  }
                  plVar49 = plVar45;
                  if (!bVar31) goto LAB_009f5bcc;
                  plVar48 = plVar48 + 1;
                }
                plVar48 = (long *)*plVar48;
              } while (plVar48 != (long *)0x0);
            }
            local_d0 = (undefined *)0xffffffffffffffff;
            local_b0 = puVar32;
            iVar34 = (**(code **)(*plVar40 + 0x38))(plVar40,&local_b0);
            lVar37 = *(long *)(param_3 + 0x290);
            if (((*PTR_DAT_0199b7b0 & 1) == 0) &&
               (iVar35 = FUN_0192134c(PTR_DAT_0199b7b0), iVar35 != 0)) {
              *(undefined8 *)puVar41 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199b7b0);
            }
            plVar45 = (long *)(lVar37 + (long)iVar34 * 0x150 + 0x110);
            uVar56 = 0xffffffff;
            while( true ) {
              if (((int)*plVar45 == *(int *)puVar41) &&
                 (*(int *)((long)plVar45 + 4) == *(int *)(puVar41 + 4))) break;
              local_b0 = (undefined *)*plVar45;
              iVar34 = (**(code **)(*plVar51 + 0x30))(plVar51,&local_b0);
              plVar48 = (long *)*plVar55;
              if (plVar48 != (long *)0x0) {
                lVar37 = *(long *)(param_3 + 0x460) + (long)iVar34 * 0x120;
                plVar49 = (long *)(lVar37 + 0x30);
                iVar34 = *(int *)plVar49;
                uVar4 = *(uint *)(lVar37 + 0x34);
                pvVar36 = (void *)*plVar49;
                do {
                  iVar35 = *(int *)((long)plVar48 + 0x1c);
                  bVar31 = uVar4 < *(uint *)(plVar48 + 4);
                  if (iVar34 != iVar35) {
                    bVar31 = iVar34 < iVar35;
                  }
                  if (!bVar31) {
                    bVar31 = *(uint *)(plVar48 + 4) < uVar4;
                    if (iVar34 != iVar35) {
                      bVar31 = iVar35 < iVar34;
                    }
                    if (!bVar31) {
                      local_b8 = *plVar49;
                      iVar34 = (**(code **)(*plVar40 + 0x38))(plVar40,&local_b8);
                      if (((*(int *)(*(long *)(param_3 + 0x290) + (long)iVar34 * 0x150 + 0x70) ==
                            (int)*plVar61) &&
                          (*(int *)(*(long *)(param_3 + 0x290) + (long)iVar34 * 0x150 + 0x74) ==
                           *(int *)((long)plVar61 + 4))) &&
                         (iVar34 = (**(code **)(*plVar51 + 0x30))(plVar51,&local_b0),
                         (int)uVar56 <
                         (int)(uint)*(ushort *)
                                     (*(long *)(param_3 + 0x460) + (long)iVar34 * 0x120 + 0x114))) {
                        iVar34 = (**(code **)(*plVar51 + 0x30))(plVar51,&local_b0);
                        uVar56 = (uint)*(ushort *)
                                        (*(long *)(param_3 + 0x460) + (long)iVar34 * 0x120 + 0x114);
                        local_d0 = (undefined *)pvVar36;
                      }
                      break;
                    }
                    plVar48 = plVar48 + 1;
                  }
                  plVar48 = (long *)*plVar48;
                } while (plVar48 != (long *)0x0);
              }
              plVar45 = (long *)(*(long *)(param_3 + 0x448) + (long)(int)*plVar45 * 8);
            }
            if ((int)local_d0 != -1) {
              plVar45 = (long *)*plVar55;
              if (plVar45 != (long *)0x0) {
                plVar48 = plVar45;
                do {
                  iVar34 = *(int *)((long)plVar48 + 0x1c);
                  bVar31 = local_d0._4_4_ < *(uint *)(plVar48 + 4);
                  if ((int)local_d0 != iVar34) {
                    bVar31 = (int)local_d0 < iVar34;
                  }
                  if (bVar31) {
                    plVar48 = (long *)*plVar48;
                  }
                  else {
                    bVar31 = *(uint *)(plVar48 + 4) < local_d0._4_4_;
                    if ((int)local_d0 != iVar34) {
                      bVar31 = iVar34 < (int)local_d0;
                    }
                    if (!bVar31) goto LAB_009f5e40;
                    plVar48 = (long *)plVar48[1];
                  }
                  if (plVar48 == (long *)0x0) break;
                } while( true );
              }
              goto LAB_009f66f4;
            }
          }
          goto LAB_009f5aa0;
        }
LAB_009f57dc:
        plVar42 = plVar42 + 1;
      } while (plVar42 != plVar47);
    }
  }
  else {
    local_b8 = -1;
    FUN_00cba09c(param_3,*(undefined8 *)(param_2 + 0xb0),&local_b8);
    local_d0 = (undefined *)0x0;
    local_c8 = (undefined *)0x0;
    local_c0 = 0;
    local_d8 = local_b8;
                    /* try { // try from 009f5088 to 009f509b has its CatchHandler @ 009f6778 */
    FUN_00cb7244(param_3,&local_d8,1,&local_d0);
    pvVar36 = local_d0;
    if (1 < (int)((ulong)((long)local_c8 - (long)local_d0) >> 3)) {
      lVar37 = 0;
      plVar42 = (long *)(param_3 + 0x2b0);
      plVar47 = (long *)(param_3 + 0x1e0);
      plVar39 = (long *)(param_3 + 0x380);
      uVar58 = 1;
      puVar41 = local_c8;
      do {
        piVar60 = (int *)((long)pvVar36 + lVar37 * 8);
        local_e0 = *piVar60;
        iStack_dc = piVar60[1];
        piVar60 = *(int **)(param_2 + 0xb0);
        piVar5 = *(int **)(param_2 + 0xb8);
        uVar46 = uVar58;
        if (piVar60 == piVar5) {
LAB_009f512c:
          if (lVar37 + 1U < (ulong)((long)puVar41 - (long)pvVar36 >> 3)) {
LAB_009f5158:
            do {
              piVar1 = (int *)((long)pvVar36 + uVar46 * 8);
              local_e8 = *piVar1;
              iStack_e4 = piVar1[1];
              if ((local_e0 != local_e8) || (iStack_dc != iStack_e4)) {
                if (piVar60 == piVar5) {
                  piVar50 = *(int **)(param_2 + 0xb0);
                  piVar6 = *(int **)(param_2 + 0xb8);
                  if (piVar50 == piVar6) {
LAB_009f5334:
                    if (piVar50 != piVar6) goto LAB_009f517c;
                  }
                  else {
                    do {
                      if ((*piVar50 == local_e8) && (piVar50[1] == iStack_e4)) goto LAB_009f5334;
                      piVar50 = piVar50 + 2;
                    } while (piVar6 != piVar50);
                  }
                }
                else {
LAB_009f517c:
                  local_b0 = (undefined *)CONCAT44(iStack_dc,local_e0);
                    /* try { // try from 009f5188 to 009f5197 has its CatchHandler @ 009f67cc */
                  local_f8 = *(undefined8 *)piVar1;
                  local_f0[0] = FUN_00cb8018(param_3,&local_b0,&local_f8);
                  local_b0 = (undefined *)CONCAT44(iStack_e4,local_e8);
                  local_f8 = CONCAT44(iStack_dc,local_e0);
                    /* try { // try from 009f51a8 to 009f51b7 has its CatchHandler @ 009f67c8 */
                  local_100[0] = FUN_00cb8018(param_3,&local_b0,&local_f8);
                  pvVar36 = local_d0;
                  puVar41 = local_c8;
                  if (local_f0[0] != -1) {
                    /* try { // try from 009f51d0 to 009f51db has its CatchHandler @ 009f67c4 */
                    iVar33 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_e0);
                    local_f8 = *(undefined8 *)
                                (*(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0 + 0xa8);
                    /* try { // try from 009f51f8 to 009f5203 has its CatchHandler @ 009f67c0 */
                    iVar33 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_e8);
                    lVar59 = *(long *)(param_3 + 0x360) + (long)iVar33 * 0xc0;
                    local_108 = *(int *)(lVar59 + 0xa8);
                    uStack_104 = *(uint *)(lVar59 + 0xac);
                    plVar43 = (long *)*plVar55;
                    if (plVar43 == (long *)0x0) {
LAB_009f5280:
                      plVar40 = plVar55;
                    }
                    else {
                      plVar40 = plVar55;
                      plVar51 = plVar43;
                      do {
                        bVar31 = *(uint *)(plVar51 + 4) < local_f8._4_4_;
                        if (*(int *)((long)plVar51 + 0x1c) != (int)local_f8) {
                          bVar31 = *(int *)((long)plVar51 + 0x1c) < (int)local_f8;
                        }
                        lVar59 = 8;
                        if (!bVar31) {
                          lVar59 = 0;
                          plVar40 = plVar51;
                        }
                        plVar51 = *(long **)((long)plVar51 + lVar59);
                      } while (plVar51 != (long *)0x0);
                      if (plVar40 == plVar55) goto LAB_009f5280;
                      bVar31 = local_f8._4_4_ < *(uint *)(plVar40 + 4);
                      if ((int)local_f8 != *(int *)((long)plVar40 + 0x1c)) {
                        bVar31 = (int)local_f8 < *(int *)((long)plVar40 + 0x1c);
                      }
                      if (bVar31) goto LAB_009f5280;
                    }
                    plVar51 = plVar55;
                    if (plVar43 == (long *)0x0) {
LAB_009f52e0:
                      plVar51 = plVar55;
                    }
                    else {
                      do {
                        bVar31 = *(uint *)(plVar43 + 4) < uStack_104;
                        if (*(int *)((long)plVar43 + 0x1c) != local_108) {
                          bVar31 = *(int *)((long)plVar43 + 0x1c) < local_108;
                        }
                        lVar59 = 8;
                        if (!bVar31) {
                          lVar59 = 0;
                          plVar51 = plVar43;
                        }
                        plVar43 = *(long **)((long)plVar43 + lVar59);
                      } while (plVar43 != (long *)0x0);
                      if (plVar51 == plVar55) goto LAB_009f52e0;
                      bVar31 = uStack_104 < *(uint *)(plVar51 + 4);
                      if (local_108 != *(int *)((long)plVar51 + 0x1c)) {
                        bVar31 = local_108 < *(int *)((long)plVar51 + 0x1c);
                      }
                      if (bVar31) goto LAB_009f52e0;
                    }
                    if ((plVar40 != plVar55) ||
                       (pvVar36 = local_d0, puVar41 = local_c8, plVar51 != plVar55)) {
                      if (plVar40 == plVar55) {
                    /* try { // try from 009f5378 to 009f5383 has its CatchHandler @ 009f67b4 */
                        iVar33 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_f8);
                        if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar33 * 0x150 + 0x10) !=
                            '\0') {
                          lVar59 = *(long *)(param_3 + 0x290) + (long)iVar33 * 0x150;
                          fVar63 = (float)*(undefined8 *)(lVar59 + 0x20);
                          fVar121 = (float)((ulong)*(undefined8 *)(lVar59 + 0x20) >> 0x20);
                          uVar65 = *(undefined8 *)(lVar59 + 0x28);
                          puVar54 = (undefined8 *)(lVar59 + 0x30);
                          pfVar44 = (float *)(lVar59 + 0x38);
                          goto LAB_009f53ac;
                        }
LAB_009f6728:
                    /* try { // try from 009f6728 to 009f6737 has its CatchHandler @ 009f6798 */
                        FUN_0191138c(&local_b0,
                                     "Attempted to access the value of an uninitialized optional object."
                                    );
                        local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f6748 to 009f674f has its CatchHandler @ 009f6794 */
                        FUN_006be334(&local_b0);
                        goto LAB_009f6750;
                      }
                      lVar59 = *(long *)(param_2 + 0xf0) +
                               (long)*(int *)((long)plVar40 + 0x24) * 0x30;
                      fVar63 = (float)*(undefined8 *)(lVar59 + 0x10);
                      fVar121 = (float)((ulong)*(undefined8 *)(lVar59 + 0x10) >> 0x20);
                      uVar65 = *(undefined8 *)(lVar59 + 0x18);
                      puVar54 = (undefined8 *)(lVar59 + 0x20);
                      pfVar44 = (float *)(lVar59 + 0x28);
LAB_009f53ac:
                      dVar90 = (double)(float)uVar65;
                      dVar72 = (double)(float)((ulong)uVar65 >> 0x20);
                      dVar118 = (double)fVar63;
                      dVar104 = (double)fVar121;
                      dVar92 = SQRT(dVar90 * dVar90 + dVar118 * dVar118 +
                                    dVar72 * dVar72 + dVar104 * dVar104);
                      dVar118 = dVar118 / dVar92;
                      dVar104 = dVar104 / dVar92;
                      dVar90 = dVar90 / dVar92;
                      dVar72 = dVar72 / dVar92;
                      uVar65 = *puVar54;
                      fVar63 = *pfVar44;
                      if (plVar51 == plVar55) {
                    /* try { // try from 009f5414 to 009f541f has its CatchHandler @ 009f67b0 */
                        iVar33 = (**(code **)(*plVar47 + 0x30))(plVar47,&local_108);
                        if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar33 * 0x150 + 0x10) ==
                            '\0') {
                    /* try { // try from 009f6700 to 009f670f has its CatchHandler @ 009f67ac */
                          FUN_0191138c(&local_b0,
                                       "Attempted to access the value of an uninitialized optional object."
                                      );
                          local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f6720 to 009f6727 has its CatchHandler @ 009f679c */
                          FUN_006be334(&local_b0);
                          goto LAB_009f6728;
                        }
                        lVar59 = *(long *)(param_3 + 0x290) + (long)iVar33 * 0x150;
                        fVar121 = (float)*(undefined8 *)(lVar59 + 0x20);
                        fVar105 = (float)((ulong)*(undefined8 *)(lVar59 + 0x20) >> 0x20);
                        uVar66 = *(undefined8 *)(lVar59 + 0x28);
                        puVar54 = (undefined8 *)(lVar59 + 0x30);
                        pfVar44 = (float *)(lVar59 + 0x38);
                      }
                      else {
                        lVar59 = *(long *)(param_2 + 0xf0) +
                                 (long)*(int *)((long)plVar51 + 0x24) * 0x30;
                        fVar121 = (float)*(undefined8 *)(lVar59 + 0x10);
                        fVar105 = (float)((ulong)*(undefined8 *)(lVar59 + 0x10) >> 0x20);
                        uVar66 = *(undefined8 *)(lVar59 + 0x18);
                        puVar54 = (undefined8 *)(lVar59 + 0x20);
                        pfVar44 = (float *)(lVar59 + 0x28);
                      }
                      dVar67 = (double)(float)uVar66;
                      dVar73 = (double)(float)((ulong)uVar66 >> 0x20);
                      dVar92 = (double)fVar121;
                      dVar86 = (double)fVar105;
                      dVar93 = SQRT(dVar67 * dVar67 + dVar92 * dVar92 +
                                    dVar73 * dVar73 + dVar86 * dVar86);
                      dVar73 = dVar73 / dVar93;
                      uVar66 = *puVar54;
                      fVar121 = *pfVar44;
                    /* try { // try from 009f5488 to 009f5493 has its CatchHandler @ 009f67bc */
                      iVar33 = (**(code **)(*plVar39 + 0x30))(plVar39,local_f0);
                      dVar79 = (double)(float)uVar66;
                      dVar82 = (double)(float)((ulong)uVar66 >> 0x20);
                      dVar99 = (double)fVar121;
                      dVar84 = -(dVar92 / dVar93);
                      dVar96 = -(dVar67 / dVar93);
                      dVar91 = -(dVar86 / dVar93);
                      dVar92 = SQRT(dVar96 * dVar96 + dVar84 * dVar84 +
                                    dVar73 * dVar73 + dVar91 * dVar91);
                      dVar84 = dVar84 / dVar92;
                      dVar91 = dVar91 / dVar92;
                      dVar96 = dVar96 / dVar92;
                      dVar73 = dVar73 / dVar92;
                      dVar125 = dVar99 * dVar84 - dVar96 * dVar79;
                      dVar119 = dVar79 * dVar91 - dVar82 * dVar84;
                      dVar92 = (double)(float)uVar65;
                      dVar86 = (double)(float)((ulong)uVar65 >> 0x20);
                      dVar68 = (double)fVar63;
                      dVar109 = dVar82 * dVar96 - dVar99 * dVar91;
                      dVar123 = dVar68 * dVar91 - dVar86 * dVar96;
                      dVar113 = dVar96 * dVar92 - dVar68 * dVar84;
                      dVar114 = ((dVar72 * dVar73 - dVar118 * dVar84) - dVar104 * dVar91) -
                                dVar90 * dVar96;
                      dVar85 = (dVar118 * dVar73 + dVar72 * dVar84 + dVar90 * dVar91) -
                               dVar104 * dVar96;
                      dVar93 = (dVar90 * dVar73 + dVar72 * dVar96 + dVar104 * dVar84) -
                               dVar118 * dVar91;
                      dVar67 = dVar86 * dVar84 - dVar92 * dVar91;
                      dVar109 = dVar109 + dVar109;
                      dVar125 = dVar125 + dVar125;
                      dVar90 = (dVar118 * dVar96 + dVar104 * dVar73 + dVar72 * dVar91) -
                               dVar90 * dVar84;
                      dVar119 = dVar119 + dVar119;
                      dVar67 = dVar67 + dVar67;
                      dVar123 = dVar123 + dVar123;
                      dVar113 = dVar113 + dVar113;
                      dVar68 = (dVar119 * dVar73 - dVar99) + (dVar84 * dVar125 - dVar91 * dVar109) +
                               dVar68 + dVar67 * dVar73 + (dVar84 * dVar113 - dVar91 * dVar123);
                      dVar118 = SQRT(dVar93 * dVar93 + dVar85 * dVar85 +
                                     dVar114 * dVar114 + dVar90 * dVar90);
                      dVar72 = -dVar79 + dVar109 * dVar73 + (dVar119 * dVar91 - dVar96 * dVar125) +
                               dVar92 + dVar123 * dVar73 + (dVar67 * dVar91 - dVar96 * dVar113);
                      dVar92 = -dVar82 + dVar125 * dVar73 + (dVar96 * dVar109 - dVar119 * dVar84) +
                               dVar86 + dVar113 * dVar73 + (dVar96 * dVar123 - dVar67 * dVar84);
                      dVar93 = dVar93 / dVar118;
                      dVar114 = dVar114 / dVar118;
                      fVar63 = (float)(dVar85 / dVar118);
                      fVar105 = (float)(dVar90 / dVar118);
                      fVar121 = SQRT(fVar63 * fVar63 + fVar105 * fVar105 +
                                     (float)dVar93 * (float)dVar93 + (float)dVar114 * (float)dVar114
                                    );
                      auVar81._0_8_ = CONCAT44(fVar105 / fVar121,fVar63 / fVar121);
                      auVar81._8_4_ = (float)dVar93 / fVar121;
                      auVar81._12_4_ = (float)dVar114 / fVar121;
                      lVar59 = *(long *)(param_3 + 0x3d8) + (long)iVar33 * 0x40;
                      *(long *)(lVar59 + 0x18) = auVar81._8_8_;
                      *(undefined8 *)(lVar59 + 0x10) = auVar81._0_8_;
                      *(float *)(lVar59 + 0x20) = (float)dVar72;
                      *(float *)(lVar59 + 0x24) = (float)dVar92;
                      *(float *)(lVar59 + 0x28) = (float)dVar68;
                    /* try { // try from 009f5688 to 009f5693 has its CatchHandler @ 009f67b8 */
                      iVar33 = (**(code **)(*plVar39 + 0x30))(plVar39,local_100);
                      dVar90 = -(dVar90 / dVar118);
                      dVar118 = -(dVar85 / dVar118);
                      dVar93 = -dVar93;
                      dVar104 = SQRT(dVar118 * dVar118 + dVar93 * dVar93 +
                                     dVar90 * dVar90 + dVar114 * dVar114);
                      dVar118 = dVar118 / dVar104;
                      dVar90 = dVar90 / dVar104;
                      dVar93 = dVar93 / dVar104;
                      dVar114 = dVar114 / dVar104;
                      dVar73 = dVar68 * dVar118 - dVar72 * dVar93;
                      dVar86 = dVar92 * dVar93 - dVar68 * dVar90;
                      dVar99 = dVar72 * dVar90 - dVar92 * dVar118;
                      fVar121 = (float)dVar118;
                      fVar105 = (float)dVar90;
                      dVar99 = dVar99 + dVar99;
                      dVar86 = dVar86 + dVar86;
                      dVar73 = dVar73 + dVar73;
                      fVar63 = SQRT(fVar121 * fVar121 + fVar105 * fVar105 +
                                    (float)dVar93 * (float)dVar93 + (float)dVar114 * (float)dVar114)
                      ;
                      dVar104 = -dVar72 + dVar86 * dVar114 + (dVar99 * dVar90 - dVar93 * dVar73);
                      dVar72 = -dVar92 + dVar73 * dVar114 + (dVar93 * dVar86 - dVar99 * dVar118);
                      auVar70._0_8_ = CONCAT44(fVar105 / fVar63,fVar121 / fVar63);
                      auVar70._8_4_ = (float)dVar93 / fVar63;
                      auVar70._12_4_ = (float)dVar114 / fVar63;
                      auVar23._8_4_ = SUB84(dVar72,0);
                      auVar23._0_8_ = dVar104;
                      auVar23._12_4_ = (int)((ulong)dVar72 >> 0x20);
                      lVar59 = *(long *)(param_3 + 0x3d8) + (long)iVar33 * 0x40;
                      *(long *)(lVar59 + 0x18) = auVar70._8_8_;
                      *(undefined8 *)(lVar59 + 0x10) = auVar70._0_8_;
                      *(ulong *)(lVar59 + 0x20) = CONCAT44((float)auVar23._8_8_,(float)dVar104);
                      *(float *)(lVar59 + 0x28) =
                           (float)((dVar99 * dVar114 - dVar68) +
                                  (dVar118 * dVar73 - dVar90 * dVar86));
                      pvVar36 = local_d0;
                      puVar41 = local_c8;
                    }
                  }
                }
              }
              uVar46 = uVar46 + 1;
            } while (uVar46 < (ulong)((long)puVar41 - (long)pvVar36 >> 3));
          }
        }
        else {
          do {
            if ((*piVar60 == local_e0) && (piVar60[1] == iStack_dc)) goto LAB_009f512c;
            piVar60 = piVar60 + 2;
          } while (piVar5 != piVar60);
          piVar60 = piVar5;
          if (lVar37 + 1U < (ulong)((long)puVar41 - (long)pvVar36 >> 3)) goto LAB_009f5158;
        }
        lVar37 = lVar37 + 1;
        uVar58 = uVar58 + 1;
      } while (lVar37 < ((long)puVar41 - (long)pvVar36) * 0x20000000 + -0x100000000 >> 0x20);
    }
    if (pvVar36 != (void *)0x0) {
      local_c8 = (undefined *)pvVar36;
      free(pvVar36);
    }
  }
  dVar118 = DAT_00418a30;
  lVar37 = *(long *)(param_2 + 0x168);
  if (*(long *)(param_2 + 0x170) != lVar37) {
    lVar52 = 0;
    uVar58 = 0;
    lVar59 = 0x30;
    do {
      lVar57 = lVar37 + lVar59;
      if ((*(char *)(lVar57 + 0x20) != '\0') && (*(char *)(lVar57 + -0x10) == '\0')) {
        pfVar44 = (float *)(lVar37 + lVar59);
        iVar33 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))
                           ((long *)(param_3 + 0x5f0),pfVar44 + -0xc);
        fVar63 = *pfVar44;
        fVar121 = pfVar44[1];
        fVar75 = pfVar44[4];
        fVar105 = pfVar44[2] + pfVar44[2];
        fVar102 = fVar121 * fVar105 - (fVar63 + fVar63) * pfVar44[3];
        fVar74 = fVar63 + fVar105 * (fVar121 + fVar121) * pfVar44[3];
        fVar76 = 1.0 - (fVar63 + (fVar63 + fVar63) * fVar121 * (fVar121 + fVar121));
        fVar105 = asinf(fVar102);
        fVar64 = atan2f(fVar74,fVar76);
        sincosf(fVar64,&fStack_114,&local_118);
        fVar121 = fStack_114;
        fVar63 = local_118;
        sincosf(fVar105,&fStack_10c,&local_110);
        lVar37 = *(long *)(param_3 + 0x668) + (long)iVar33 * 0xb0;
        *(float *)(lVar37 + 0x54) = fVar74;
        *(float *)(lVar37 + 0x58) = fVar102;
        *(float *)(lVar37 + 0x5c) = fVar76;
        *(float *)(lVar37 + 0x60) = fVar64;
        *(float *)(lVar37 + 100) = fVar105;
        *(float *)(lVar37 + 0x68) = fVar75;
        *(float *)(lVar37 + 0x6c) = local_110 * fVar63;
        *(undefined4 *)(lVar37 + 0x70) = 0;
        *(float *)(lVar37 + 0x74) = fVar121 * -local_110;
        *(float *)(lVar37 + 0x78) = fVar121 * -fStack_10c;
        *(float *)(lVar37 + 0x7c) = local_110;
        *(float *)(lVar37 + 0x80) = fVar63 * -fStack_10c;
        if ((param_4 & 1) != 0) {
          puVar54 = (undefined8 *)(*(long *)(param_2 + 0x318) + lVar52);
          uVar65 = *puVar54;
          puVar2 = (undefined8 *)(*(long *)(param_3 + 0x668) + (long)iVar33 * 0xb0);
          puVar2[1] = puVar54[1];
          *puVar2 = uVar65;
          uVar65 = puVar54[2];
          puVar2[3] = puVar54[3];
          puVar2[2] = uVar65;
          *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar54 + 4);
          pfVar44 = (float *)(*(long *)(param_3 + 0x668) + (long)iVar33 * 0xb0);
          if ((double)(*pfVar44 + pfVar44[4] + pfVar44[8]) < dVar118) {
            *(undefined1 *)(lVar57 + 0x20) = 0;
          }
        }
      }
      lVar37 = *(long *)(param_2 + 0x168);
      uVar58 = uVar58 + 1;
      lVar59 = lVar59 + 0x60;
      lVar52 = lVar52 + 0x24;
      uVar46 = (*(long *)(param_2 + 0x170) - lVar37 >> 5) * -0x5555555555555555;
    } while (uVar58 <= uVar46 && uVar46 - uVar58 != 0);
  }
  if (*param_2 != '\0') {
    if (*(long **)(param_2 + 0x2e0) != (long *)(param_2 + 0x2e8)) {
      plVar55 = *(long **)(param_2 + 0x2e0);
      do {
        local_d0 = (undefined *)CONCAT44(local_d0._4_4_,*(undefined4 *)((long)plVar55 + 0x1c));
        lVar37 = *(long *)(param_2 + 0x130) + (long)(int)plVar55[4] * 0x10;
        fVar121 = *(float *)(lVar37 + 4);
        auVar69 = *(undefined1 (*) [16])
                   (*(long *)(param_2 + 0x110) + (long)(int)plVar55[4] * 0x20 + 0x10);
        uVar65 = *(undefined8 *)(lVar37 + 8);
        iVar33 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))
                           ((long *)(param_3 + 0x7c0),&local_d0);
        local_160._0_4_ = auVar69._0_4_;
        local_160._4_4_ = auVar69._4_4_;
        uStack_158._0_4_ = auVar69._8_4_;
        uStack_158._4_4_ = auVar69._12_4_;
        local_150._0_4_ = (float)uVar65;
        local_150._4_4_ = (float)((ulong)uVar65 >> 0x20);
        fVar63 = (float)local_160 * (float)local_160;
        fVar105 = local_160._4_4_ * local_160._4_4_;
        auVar13._4_4_ = fVar105;
        auVar13._0_4_ = fVar63;
        auVar13._8_4_ = (float)uStack_158 * (float)uStack_158;
        auVar13._12_4_ = uStack_158._4_4_ * uStack_158._4_4_;
        auVar14._4_4_ = fVar105;
        auVar14._0_4_ = fVar63;
        auVar14._8_4_ = (float)uStack_158 * (float)uStack_158;
        auVar14._12_4_ = uStack_158._4_4_ * uStack_158._4_4_;
        auVar69 = NEON_ext(auVar13,auVar14,8,1);
        fVar63 = SQRT(fVar63 + fVar105 + auVar69._0_4_ + auVar69._4_4_);
        uStack_158._4_4_ = uStack_158._4_4_ / fVar63;
        fVar105 = -((float)local_160 / fVar63);
        fVar102 = -(local_160._4_4_ / fVar63);
        fVar74 = -((float)uStack_158 / fVar63);
        fVar63 = fVar105 * fVar105;
        fVar64 = fVar102 * fVar102;
        auVar15._4_4_ = fVar64;
        auVar15._0_4_ = fVar63;
        auVar15._8_4_ = fVar74 * fVar74;
        auVar15._12_4_ = uStack_158._4_4_ * uStack_158._4_4_;
        auVar16._4_4_ = fVar64;
        auVar16._0_4_ = fVar63;
        auVar16._8_4_ = fVar74 * fVar74;
        auVar16._12_4_ = uStack_158._4_4_ * uStack_158._4_4_;
        auVar69 = NEON_ext(auVar15,auVar16,8,1);
        fVar63 = SQRT(fVar63 + fVar64 + auVar69._0_4_ + auVar69._4_4_);
        fVar105 = fVar105 / fVar63;
        fVar102 = fVar102 / fVar63;
        fVar74 = fVar74 / fVar63;
        uStack_158._4_4_ = uStack_158._4_4_ / fVar63;
        auVar17._4_4_ = fVar102;
        auVar17._0_4_ = fVar105;
        auVar17._8_4_ = fVar74;
        auVar17._12_4_ = uStack_158._4_4_;
        auVar18._4_4_ = fVar102;
        auVar18._0_4_ = fVar105;
        auVar18._8_4_ = fVar74;
        auVar18._12_4_ = uStack_158._4_4_;
        auVar69 = NEON_ext(auVar17,auVar18,8,1);
        auVar19._4_4_ = fVar102;
        auVar19._0_4_ = fVar105;
        auVar19._8_4_ = fVar74;
        auVar19._12_4_ = uStack_158._4_4_;
        auVar20._4_4_ = fVar102;
        auVar20._0_4_ = fVar105;
        auVar20._8_4_ = fVar74;
        auVar20._12_4_ = uStack_158._4_4_;
        auVar98 = NEON_ext(auVar19,auVar20,4,1);
        dVar118 = (double)CONCAT44(local_150._4_4_ * fVar105,(float)local_150 * auVar69._0_4_) -
                  (double)CONCAT44(fVar121 * auVar98._4_4_,local_150._4_4_ * auVar98._0_4_);
        fVar64 = fVar121 * fVar102 - (float)local_150 * fVar105;
        fVar64 = fVar64 + fVar64;
        fVar76 = SUB84(dVar118,0);
        fVar63 = (float)((ulong)dVar118 >> 0x20);
        fVar76 = fVar76 + fVar76;
        fVar63 = fVar63 + fVar63;
        puVar54 = (undefined8 *)(*(long *)(param_3 + 0x800) + (long)iVar33 * 0x30);
        dVar118 = (double)CONCAT44(fVar105 * fVar63,auVar69._0_4_ * fVar76) -
                  (double)CONCAT44(fVar102 * fVar76,fVar105 * fVar64);
        puVar54[1] = CONCAT44(uStack_158._4_4_,fVar74);
        *puVar54 = CONCAT44(fVar102,fVar105);
        *(float *)(puVar54 + 2) =
             (uStack_158._4_4_ * fVar76 - fVar121) + (fVar64 * fVar102 - fVar74 * fVar63);
        *(ulong *)((long)puVar54 + 0x14) =
             CONCAT44((float)((ulong)dVar118 >> 0x20) + -local_150._4_4_ + fVar64 * uStack_158._4_4_
                      ,SUB84(dVar118,0) + -(float)local_150 + fVar63 * uStack_158._4_4_);
        plVar42 = (long *)plVar55[1];
        if ((long *)plVar55[1] == (long *)0x0) {
          plVar42 = plVar55 + 2;
          plVar47 = (long *)*plVar42;
          if ((long *)*plVar47 != plVar55) {
            do {
              lVar37 = *plVar42;
              plVar42 = (long *)(lVar37 + 0x10);
              plVar47 = (long *)*plVar42;
            } while (*plVar47 != lVar37);
          }
        }
        else {
          do {
            plVar47 = plVar42;
            plVar42 = (long *)*plVar47;
          } while ((long *)*plVar47 != (long *)0x0);
        }
        plVar55 = plVar47;
      } while (plVar47 != (long *)(param_2 + 0x2e8));
    }
  }
  return;
LAB_009f4db4:
  iVar34 = *(int *)((long)plVar43 + 0x1c);
  bVar31 = uVar3 < *(uint *)(plVar43 + 4);
  if (iVar33 != iVar34) {
    bVar31 = iVar33 < iVar34;
  }
  if (bVar31) {
    plVar43 = (long *)*plVar43;
  }
  else {
    bVar31 = *(uint *)(plVar43 + 4) < uVar3;
    if (iVar33 != iVar34) {
      bVar31 = iVar34 < iVar33;
    }
    if (!bVar31) goto LAB_009f4e2c;
    plVar43 = (long *)plVar43[1];
  }
  if (plVar43 == (long *)0x0) goto LAB_009f66f4;
  goto LAB_009f4db4;
LAB_009f4e2c:
  if (plVar43 == (long *)0x0) {
LAB_009f66f4:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar59 = lVar59 + lVar57 * 0x30;
  fVar121 = (float)*(undefined8 *)pfVar44;
  fVar102 = (float)((ulong)*(undefined8 *)pfVar44 >> 0x20);
  lVar37 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar43 + 0x24) * 0x30;
  fVar74 = *(float *)(lVar59 + 0x18);
  fVar75 = *(float *)(lVar59 + 0x1c);
  fVar105 = -(float)*(undefined8 *)(lVar37 + 0x10);
  fVar64 = -(float)((ulong)*(undefined8 *)(lVar37 + 0x10) >> 0x20);
  fVar89 = -*(float *)(lVar37 + 0x18);
  fVar76 = *(float *)(lVar37 + 0x1c);
  fVar83 = *(float *)(lVar59 + 0x28);
  auVar120._0_4_ = fVar105 * fVar105;
  auVar120._4_4_ = fVar64 * fVar64;
  auVar120._8_4_ = fVar89 * fVar89;
  auVar120._12_4_ = fVar76 * fVar76;
  auVar69 = NEON_ext(auVar120,auVar120,8,1);
  fVar117 = SQRT(auVar120._0_4_ + auVar120._4_4_ + auVar69._0_4_ + auVar69._4_4_);
  fVar95 = *(float *)(lVar37 + 0x20);
  auVar101._0_4_ = fVar105 / fVar117;
  auVar101._4_4_ = fVar64 / fVar117;
  auVar101._8_4_ = fVar89 / fVar117;
  auVar101._12_4_ = fVar76 / fVar117;
  auVar69 = NEON_ext(auVar101,auVar101,8,1);
  auVar98 = NEON_ext(auVar101,auVar101,4,1);
  fVar105 = (float)*(undefined8 *)(lVar59 + 0x20);
  fVar89 = (float)((ulong)*(undefined8 *)(lVar59 + 0x20) >> 0x20);
  fVar112 = auVar98._0_4_;
  fVar116 = auVar98._4_4_;
  fVar110 = auVar69._0_4_;
  fVar107 = (float)((ulong)*(undefined8 *)(lVar37 + 0x24) >> 0x20);
  dVar90 = (double)CONCAT44(fVar116 * fVar105,fVar112 * fVar83) -
           (double)CONCAT44(auVar101._0_4_ * fVar83,fVar110 * fVar89);
  fVar106 = (float)*(undefined8 *)(lVar37 + 0x24);
  dVar104 = (double)CONCAT44(fVar107 * auVar101._0_4_,fVar106 * fVar110) -
            (double)CONCAT44(fVar95 * fVar116,fVar107 * fVar112);
  fVar103 = fVar95 * auVar101._4_4_ - fVar106 * auVar101._0_4_;
  fVar76 = ((fVar75 * auVar101._12_4_ - fVar121 * auVar101._0_4_) - fVar102 * auVar101._4_4_) -
           fVar74 * auVar101._8_4_;
  fVar64 = (fVar121 * auVar101._12_4_ + fVar75 * auVar101._0_4_ + fVar74 * auVar101._4_4_) -
           fVar102 * auVar101._8_4_;
  dVar118 = (double)CONCAT44(fVar74 * auVar101._12_4_ + fVar116 * fVar75 + fVar102 * auVar101._0_4_,
                             fVar102 * auVar101._12_4_ + fVar112 * fVar75 + fVar121 * fVar110) -
            (double)CONCAT44(fVar121 * auVar101._4_4_,fVar74 * auVar101._0_4_);
  fVar117 = auVar101._0_4_ * fVar89 - auVar101._4_4_ * fVar105;
  fVar103 = fVar103 + fVar103;
  fVar78 = SUB84(dVar90,0);
  fVar121 = (float)((ulong)dVar90 >> 0x20);
  fVar78 = fVar78 + fVar78;
  fVar121 = fVar121 + fVar121;
  fVar102 = SUB84(dVar118,0);
  fVar117 = fVar117 + fVar117;
  fVar108 = SUB84(dVar104,0);
  fVar115 = (float)((ulong)dVar104 >> 0x20);
  fVar108 = fVar108 + fVar108;
  fVar115 = fVar115 + fVar115;
  fVar74 = (float)((ulong)dVar118 >> 0x20);
  auVar88._0_4_ = fVar64 * fVar64;
  auVar88._4_4_ = fVar102 * fVar102;
  auVar88._8_4_ = fVar74 * fVar74;
  auVar88._12_4_ = fVar76 * fVar76;
  dVar90 = (double)CONCAT44(fVar116 * fVar78,fVar112 * fVar117) -
           (double)CONCAT44(auVar101._0_4_ * fVar117,fVar110 * fVar121);
  dVar118 = (double)CONCAT44(fVar116 * fVar108,fVar112 * fVar103) -
            (double)CONCAT44(auVar101._0_4_ * fVar103,fVar110 * fVar115);
  auVar69 = NEON_ext(auVar88,auVar88,8,1);
  lVar37 = *(long *)(param_3 + 0x290) + lVar52 * 0x150;
  *(ulong *)(lVar37 + 0x60) =
       CONCAT44(-fVar106 + fVar115 * auVar101._12_4_ + (float)((ulong)dVar118 >> 0x20) +
                fVar89 + fVar121 * auVar101._12_4_ + (float)((ulong)dVar90 >> 0x20),
                -fVar95 + fVar108 * auVar101._12_4_ + SUB84(dVar118,0) +
                fVar105 + fVar78 * auVar101._12_4_ + SUB84(dVar90,0));
  fVar105 = SQRT(auVar88._0_4_ + auVar88._4_4_ + auVar69._0_4_ + auVar69._4_4_);
  fVar64 = fVar64 / fVar105;
  fVar102 = fVar102 / fVar105;
  fVar74 = fVar74 / fVar105;
  fVar76 = fVar76 / fVar105;
  fVar105 = fVar64 * fVar64;
  fVar75 = fVar102 * fVar102;
  auVar25._4_4_ = fVar75;
  auVar25._0_4_ = fVar105;
  auVar25._8_4_ = fVar74 * fVar74;
  auVar25._12_4_ = fVar76 * fVar76;
  auVar26._4_4_ = fVar75;
  auVar26._0_4_ = fVar105;
  auVar26._8_4_ = fVar74 * fVar74;
  auVar26._12_4_ = fVar76 * fVar76;
  auVar69 = NEON_ext(auVar25,auVar26,8,1);
  fVar105 = SQRT(fVar105 + fVar75 + auVar69._0_4_ + auVar69._4_4_);
  *(ulong *)(lVar37 + 0x58) = CONCAT44(fVar76 / fVar105,fVar74 / fVar105);
  *(ulong *)(lVar37 + 0x50) = CONCAT44(fVar102 / fVar105,fVar64 / fVar105);
  *(float *)(lVar37 + 0x68) =
       (auVar101._0_4_ * fVar115 - auVar101._4_4_ * fVar108) + (fVar103 * auVar101._12_4_ - fVar107)
       + (auVar101._0_4_ * fVar121 - auVar101._4_4_ * fVar78) + fVar83 + fVar117 * auVar101._12_4_;
  plVar39 = (long *)plVar47[1];
joined_r0x009f4e24:
  if (plVar39 == (long *)0x0) {
    plVar39 = plVar47 + 2;
    plVar43 = (long *)*plVar39;
    if ((long *)*plVar43 != plVar47) {
      do {
        lVar37 = *plVar39;
        plVar39 = (long *)(lVar37 + 0x10);
        plVar43 = (long *)*plVar39;
      } while (*plVar43 != lVar37);
    }
  }
  else {
    do {
      plVar43 = plVar39;
      plVar39 = (long *)*plVar43;
    } while ((long *)*plVar43 != (long *)0x0);
  }
  plVar47 = plVar43;
  if (plVar43 == plVar55) goto LAB_009f5058;
  goto LAB_009f4820;
LAB_009f5bcc:
  iVar35 = *(int *)((long)plVar49 + 0x1c);
  bVar31 = uVar56 < *(uint *)(plVar49 + 4);
  if (iVar34 != iVar35) {
    bVar31 = iVar34 < iVar35;
  }
  if (bVar31) {
    plVar49 = (long *)*plVar49;
  }
  else {
    bVar31 = *(uint *)(plVar49 + 4) < uVar56;
    if (iVar34 != iVar35) {
      bVar31 = iVar35 < iVar34;
    }
    if (!bVar31) goto LAB_009f61f8;
    plVar49 = (long *)plVar49[1];
  }
  if (plVar49 == (long *)0x0) goto LAB_009f66f4;
  goto LAB_009f5bcc;
LAB_009f61f8:
  if (plVar49 != (long *)0x0) {
    lVar37 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar49 + 0x24) * 0x30;
    dVar72 = (double)(float)*(undefined8 *)(lVar37 + 0x18);
    dVar92 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x18) >> 0x20);
    dVar118 = (double)(float)*(undefined8 *)(lVar37 + 0x10);
    dVar104 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x10) >> 0x20);
    dVar73 = (double)(float)*(undefined8 *)(lVar37 + 0x20);
    dVar99 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x20) >> 0x20);
    dVar90 = SQRT(dVar72 * dVar72 + dVar118 * dVar118 + dVar92 * dVar92 + dVar104 * dVar104);
    dVar92 = dVar92 / dVar90;
    dVar118 = -dVar118 / dVar90;
    dVar104 = -dVar104 / dVar90;
    dVar90 = -(dVar72 / dVar90);
    dVar72 = SQRT(dVar118 * dVar118 + dVar90 * dVar90 + dVar104 * dVar104 + dVar92 * dVar92);
    dVar86 = (double)*(float *)(lVar37 + 0x28);
    dVar118 = dVar118 / dVar72;
    dVar104 = dVar104 / dVar72;
    dVar90 = dVar90 / dVar72;
    dVar92 = dVar92 / dVar72;
    dVar93 = dVar90 * dVar99 - dVar86 * dVar104;
    dVar72 = dVar86 * dVar118 - dVar90 * dVar73;
    dVar67 = dVar104 * dVar73 - dVar118 * dVar99;
    dVar93 = dVar93 + dVar93;
    dVar72 = dVar72 + dVar72;
    dVar67 = dVar67 + dVar67;
    do {
      iVar34 = *(int *)((long)plVar45 + 0x1c);
      bVar31 = uVar3 < *(uint *)(plVar45 + 4);
      if (iVar33 != iVar34) {
        bVar31 = iVar33 < iVar34;
      }
      if (bVar31) {
        plVar45 = (long *)*plVar45;
      }
      else {
        bVar31 = *(uint *)(plVar45 + 4) < uVar3;
        if (iVar33 != iVar34) {
          bVar31 = iVar34 < iVar33;
        }
        if (!bVar31) goto LAB_009f5808;
        plVar45 = (long *)plVar45[1];
      }
      if (plVar45 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009f66f4;
LAB_009f5808:
  if (plVar45 == (long *)0x0) goto LAB_009f66f4;
  lVar37 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar45 + 0x24) * 0x30;
  dVar84 = (double)(float)*(undefined8 *)(lVar37 + 0x18);
  dVar85 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x18) >> 0x20);
  dVar79 = (double)(float)*(undefined8 *)(lVar37 + 0x10);
  dVar82 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x10) >> 0x20);
  dVar68 = (double)(float)*(undefined8 *)(lVar37 + 0x20);
  dVar114 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x20) >> 0x20);
  dVar91 = (double)*(float *)(lVar37 + 0x28);
  dVar109 = dVar104 * dVar91 - dVar90 * dVar114;
  dVar125 = dVar90 * dVar68 - dVar91 * dVar118;
  dVar96 = SQRT(dVar84 * dVar84 + dVar79 * dVar79 + dVar85 * dVar85 + dVar82 * dVar82);
  dVar119 = dVar118 * dVar114 - dVar104 * dVar68;
  dVar109 = dVar109 + dVar109;
  dVar125 = dVar125 + dVar125;
  dVar119 = dVar119 + dVar119;
  dVar79 = dVar79 / dVar96;
  dVar82 = dVar82 / dVar96;
  dVar84 = dVar84 / dVar96;
  dVar85 = dVar85 / dVar96;
  local_150 = -dVar73 + dVar93 * dVar92 + (dVar67 * dVar104 - dVar90 * dVar72) +
              dVar68 + dVar92 * dVar109 + (dVar104 * dVar119 - dVar90 * dVar125);
  dStack_148 = -dVar99 + dVar72 * dVar92 + (dVar90 * dVar93 - dVar67 * dVar118) +
               dVar114 + dVar92 * dVar125 + (dVar90 * dVar109 - dVar119 * dVar118);
  dStack_168 = ((dVar92 * dVar85 - dVar118 * dVar79) - dVar104 * dVar82) - dVar90 * dVar84;
  dVar73 = (dVar92 * dVar84 + dVar90 * dVar85 + dVar118 * dVar82) - dVar104 * dVar79;
  local_160 = (dVar92 * dVar79 + dVar118 * dVar85 + dVar104 * dVar84) - dVar90 * dVar82;
  uStack_158 = (dVar90 * dVar79 + dVar92 * dVar82 + dVar104 * dVar85) - dVar118 * dVar84;
  dVar90 = SQRT(dVar73 * dVar73 + local_160 * local_160 +
                dStack_168 * dStack_168 + uStack_158 * uStack_158);
  local_160 = local_160 / dVar90;
  uStack_158 = uStack_158 / dVar90;
  dVar73 = dVar73 / dVar90;
  dStack_168 = dStack_168 / dVar90;
  dVar118 = (dVar67 * dVar92 - dVar86) + (dVar118 * dVar72 - dVar104 * dVar93) +
            dVar91 + dVar119 * dVar92 + (dVar118 * dVar125 - dVar104 * dVar109);
  iVar33 = (**(code **)(*plVar39 + 0x30))(plVar39,&local_e0);
  goto LAB_009f593c;
LAB_009f5e40:
  if (plVar48 != (long *)0x0) {
    lVar37 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar48 + 0x24) * 0x30;
    dVar72 = (double)(float)*(undefined8 *)(lVar37 + 0x18);
    dVar92 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x18) >> 0x20);
    dVar118 = (double)(float)*(undefined8 *)(lVar37 + 0x10);
    dVar104 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x10) >> 0x20);
    dVar73 = (double)(float)*(undefined8 *)(lVar37 + 0x20);
    dVar99 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x20) >> 0x20);
    dVar90 = SQRT(dVar72 * dVar72 + dVar118 * dVar118 + dVar92 * dVar92 + dVar104 * dVar104);
    dVar92 = dVar92 / dVar90;
    dVar118 = -dVar118 / dVar90;
    dVar104 = -dVar104 / dVar90;
    dVar90 = -(dVar72 / dVar90);
    dVar72 = SQRT(dVar118 * dVar118 + dVar90 * dVar90 + dVar104 * dVar104 + dVar92 * dVar92);
    dVar86 = (double)*(float *)(lVar37 + 0x28);
    dVar118 = dVar118 / dVar72;
    dVar104 = dVar104 / dVar72;
    dVar90 = dVar90 / dVar72;
    dVar92 = dVar92 / dVar72;
    dVar93 = dVar90 * dVar99 - dVar86 * dVar104;
    dVar72 = dVar86 * dVar118 - dVar90 * dVar73;
    dVar67 = dVar104 * dVar73 - dVar118 * dVar99;
    dVar93 = dVar93 + dVar93;
    dVar72 = dVar72 + dVar72;
    dVar67 = dVar67 + dVar67;
    do {
      iVar34 = *(int *)((long)plVar45 + 0x1c);
      bVar31 = uVar3 < *(uint *)(plVar45 + 4);
      if (iVar33 != iVar34) {
        bVar31 = iVar33 < iVar34;
      }
      if (bVar31) {
        plVar45 = (long *)*plVar45;
      }
      else {
        bVar31 = *(uint *)(plVar45 + 4) < uVar3;
        if (iVar33 != iVar34) {
          bVar31 = iVar34 < iVar33;
        }
        if (!bVar31) goto LAB_009f5f7c;
        plVar45 = (long *)plVar45[1];
      }
      if (plVar45 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009f66f4;
LAB_009f5f7c:
  if (plVar45 == (long *)0x0) goto LAB_009f66f4;
  lVar37 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar45 + 0x24) * 0x30;
  dVar91 = (double)(float)*(undefined8 *)(lVar37 + 0x18);
  dVar96 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x18) >> 0x20);
  dVar82 = (double)(float)*(undefined8 *)(lVar37 + 0x10);
  dVar85 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x10) >> 0x20);
  dVar68 = (double)(float)*(undefined8 *)(lVar37 + 0x20);
  dVar79 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x20) >> 0x20);
  dVar109 = (double)*(float *)(lVar37 + 0x28);
  dVar125 = dVar104 * dVar109 - dVar90 * dVar79;
  dVar119 = dVar90 * dVar68 - dVar109 * dVar118;
  dVar114 = SQRT(dVar91 * dVar91 + dVar82 * dVar82 + dVar96 * dVar96 + dVar85 * dVar85);
  dVar113 = dVar118 * dVar79 - dVar104 * dVar68;
  dVar125 = dVar125 + dVar125;
  dVar119 = dVar119 + dVar119;
  dVar113 = dVar113 + dVar113;
  dVar82 = dVar82 / dVar114;
  dVar85 = dVar85 / dVar114;
  dVar91 = dVar91 / dVar114;
  dVar96 = dVar96 / dVar114;
  dVar114 = -dVar73 + dVar93 * dVar92 + (dVar67 * dVar104 - dVar90 * dVar72) +
            dVar68 + dVar92 * dVar125 + (dVar104 * dVar113 - dVar90 * dVar119);
  dVar79 = -dVar99 + dVar72 * dVar92 + (dVar90 * dVar93 - dVar67 * dVar118) +
           dVar79 + dVar92 * dVar119 + (dVar90 * dVar125 - dVar113 * dVar118);
  dVar68 = ((dVar92 * dVar96 - dVar118 * dVar82) - dVar104 * dVar85) - dVar90 * dVar91;
  dVar99 = (dVar92 * dVar91 + dVar90 * dVar96 + dVar118 * dVar85) - dVar104 * dVar82;
  dVar84 = (dVar92 * dVar82 + dVar118 * dVar96 + dVar104 * dVar91) - dVar90 * dVar85;
  dVar82 = (dVar90 * dVar82 + dVar92 * dVar85 + dVar104 * dVar96) - dVar118 * dVar91;
  dVar90 = SQRT(dVar99 * dVar99 + dVar84 * dVar84 + dVar68 * dVar68 + dVar82 * dVar82);
  dVar84 = dVar84 / dVar90;
  dVar82 = dVar82 / dVar90;
  dVar99 = dVar99 / dVar90;
  dVar68 = dVar68 / dVar90;
  dVar85 = (dVar67 * dVar92 - dVar86) + (dVar118 * dVar72 - dVar104 * dVar93) +
           dVar109 + dVar113 * dVar92 + (dVar118 * dVar119 - dVar104 * dVar125);
  iVar33 = (**(code **)(*plVar40 + 0x30))(plVar40,&local_d0);
  lVar37 = *(long *)(param_3 + 0x290) + (long)iVar33 * 0x150;
  dVar104 = (double)(float)*(undefined8 *)(lVar37 + 0x58);
  dVar72 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x58) >> 0x20);
  dVar93 = (double)(float)*(undefined8 *)(lVar37 + 0x50);
  dVar67 = (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x50) >> 0x20);
  dVar118 = SQRT(dVar104 * dVar104 + dVar93 * dVar93 + dVar72 * dVar72 + dVar67 * dVar67);
  dVar104 = dVar104 / dVar118;
  dVar72 = dVar72 / dVar118;
  dVar93 = dVar93 / dVar118;
  dVar67 = dVar67 / dVar118;
  dVar92 = dVar85 * dVar67 - dVar79 * dVar104;
  dVar86 = dVar114 * dVar104 - dVar85 * dVar93;
  dStack_168 = ((dVar72 * dVar68 - dVar93 * dVar84) - dVar67 * dVar82) - dVar104 * dVar99;
  dVar118 = dVar79 * dVar93 - dVar114 * dVar67;
  dVar118 = dVar118 + dVar118;
  uStack_158 = (dVar104 * dVar84 + dVar72 * dVar82 + dVar67 * dVar68) - dVar93 * dVar99;
  dVar92 = dVar92 + dVar92;
  dVar86 = dVar86 + dVar86;
  dVar73 = (dVar72 * dVar99 + dVar104 * dVar68 + dVar93 * dVar82) - dVar67 * dVar84;
  local_160 = (dVar72 * dVar84 + dVar93 * dVar68 + dVar67 * dVar99) - dVar104 * dVar82;
  dVar90 = SQRT(dVar73 * dVar73 + local_160 * local_160 +
                dStack_168 * dStack_168 + uStack_158 * uStack_158);
  local_150 = dVar114 + dVar92 * dVar72 + (dVar118 * dVar67 - dVar104 * dVar86) +
              (double)(float)*(undefined8 *)(lVar37 + 0x60);
  dStack_148 = dVar79 + dVar86 * dVar72 + (dVar104 * dVar92 - dVar118 * dVar93) +
               (double)(float)((ulong)*(undefined8 *)(lVar37 + 0x60) >> 0x20);
  local_160 = local_160 / dVar90;
  uStack_158 = uStack_158 / dVar90;
  dVar73 = dVar73 / dVar90;
  dStack_168 = dStack_168 / dVar90;
  dVar118 = dVar85 + dVar118 * dVar72 + (dVar93 * dVar86 - dVar67 * dVar92) +
            (double)*(float *)(lVar37 + 0x68);
  iVar33 = (**(code **)(*plVar39 + 0x30))(plVar39,&local_e0);
LAB_009f593c:
  fVar63 = (float)local_160;
  fVar105 = (float)uStack_158;
  fVar121 = SQRT(fVar63 * fVar63 + fVar105 * fVar105 +
                 (float)dVar73 * (float)dVar73 + (float)dStack_168 * (float)dStack_168);
  lVar37 = *(long *)(param_3 + 0x3d8) + (long)iVar33 * 0x40;
  *(ulong *)(lVar37 + 0x18) = CONCAT44((float)dStack_168 / fVar121,(float)dVar73 / fVar121);
  *(ulong *)(lVar37 + 0x10) = CONCAT44(fVar105 / fVar121,fVar63 / fVar121);
  *(float *)(lVar37 + 0x20) = (float)local_150;
  *(float *)(lVar37 + 0x24) = (float)dStack_148;
  *(float *)(lVar37 + 0x28) = (float)dVar118;
  iVar33 = (**(code **)(*plVar39 + 0x30))(plVar39,&local_e8);
  uStack_158 = -uStack_158;
  local_160 = -local_160;
  dVar73 = -dVar73;
  dVar90 = SQRT(local_160 * local_160 + dVar73 * dVar73 +
                uStack_158 * uStack_158 + dStack_168 * dStack_168);
  local_160 = local_160 / dVar90;
  uStack_158 = uStack_158 / dVar90;
  dVar73 = dVar73 / dVar90;
  dStack_168 = dStack_168 / dVar90;
  dVar92 = dVar118 * local_160 - local_150 * dVar73;
  dVar72 = dStack_148 * dVar73 - dVar118 * uStack_158;
  dVar86 = local_150 * uStack_158 - dStack_148 * local_160;
  fVar121 = (float)local_160;
  fVar105 = (float)uStack_158;
  dVar86 = dVar86 + dVar86;
  dVar72 = dVar72 + dVar72;
  dVar92 = dVar92 + dVar92;
  fVar63 = SQRT(fVar121 * fVar121 + fVar105 * fVar105 +
                (float)dVar73 * (float)dVar73 + (float)dStack_168 * (float)dStack_168);
  dVar90 = -local_150 + dVar72 * dStack_168 + (dVar86 * uStack_158 - dVar73 * dVar92);
  dVar104 = -dStack_148 + dVar92 * dStack_168 + (dVar73 * dVar72 - dVar86 * local_160);
  auVar71._0_8_ = CONCAT44(fVar105 / fVar63,fVar121 / fVar63);
  auVar71._8_4_ = (float)dVar73 / fVar63;
  auVar71._12_4_ = (float)dStack_168 / fVar63;
  auVar24._8_4_ = SUB84(dVar104,0);
  auVar24._0_8_ = dVar90;
  auVar24._12_4_ = (int)((ulong)dVar104 >> 0x20);
  lVar37 = *(long *)(param_3 + 0x3d8) + (long)iVar33 * 0x40;
  *(long *)(lVar37 + 0x18) = auVar71._8_8_;
  *(undefined8 *)(lVar37 + 0x10) = auVar71._0_8_;
  *(ulong *)(lVar37 + 0x20) = CONCAT44((float)auVar24._8_8_,(float)dVar90);
  *(float *)(lVar37 + 0x28) =
       (float)((dVar86 * dStack_168 - dVar118) + (local_160 * dVar92 - uStack_158 * dVar72));
LAB_009f5aa0:
  plVar61 = plVar61 + 1;
  if (plVar61 == plVar7) goto LAB_009f57dc;
  goto LAB_009f5aac;
}


// ==== 009f67f0  FUN_009f67f0  size=1248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f67f0(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined8 uVar18;
  undefined1 auVar17 [16];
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
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  if (*(char *)(param_1 + 0x340) == '\0') {
    FUN_0191138c(&local_a0,"Attempted to access the value of an uninitialized optional object.");
    local_a0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f6cb4 to 009f6cbb has its CatchHandler @ 009f6cbc */
    uVar10 = FUN_006be334(&local_a0);
                    /* catch() { ... } // from try @ 009f6cb4 with catch @ 009f6cbc */
    FUN_01923760(&local_a0);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar10);
  }
  lVar3 = *(long *)(param_1 + 0xf8);
  fVar27 = *(float *)(param_1 + 0x350);
  fVar28 = *(float *)(param_1 + 0x354);
  fVar29 = *(float *)(param_1 + 0x358);
  fVar30 = *(float *)(param_1 + 0x35c);
  fVar31 = *(float *)(param_1 + 0x360);
  fVar32 = *(float *)(param_1 + 0x364);
  fVar33 = *(float *)(param_1 + 0x368);
  for (lVar13 = *(long *)(param_1 + 0xf0); lVar13 != lVar3; lVar13 = lVar13 + 0x30) {
    fVar14 = *(float *)(lVar13 + 0x10);
    fVar19 = *(float *)(lVar13 + 0x14);
    fVar21 = *(float *)(lVar13 + 0x18);
    fVar20 = *(float *)(lVar13 + 0x1c);
    fVar35 = *(float *)(lVar13 + 0x20);
    fVar34 = *(float *)(lVar13 + 0x24);
    fVar23 = *(float *)(lVar13 + 0x28);
    fVar24 = ((fVar30 * fVar20 - fVar27 * fVar14) - fVar19 * fVar28) - fVar21 * fVar29;
    fVar22 = (fVar29 + fVar14 * (fVar28 + fVar20 * fVar30 * fVar19)) - fVar21 * fVar27;
    fVar15 = (fVar27 + fVar19 * (fVar29 + fVar20 * fVar30 * fVar21)) - fVar14 * fVar28;
    fVar26 = fVar29 * fVar35 - fVar27 * fVar23;
    fVar19 = (fVar28 + fVar21 * (fVar27 + fVar20 * fVar30 * fVar14)) - fVar19 * fVar29;
    fVar20 = fVar27 * fVar34 - fVar28 * fVar35;
    fVar26 = fVar26 + fVar26;
    fVar25 = fVar28 * fVar23 - fVar29 * fVar34;
    fVar20 = fVar20 + fVar20;
    fVar25 = fVar25 + fVar25;
    fVar14 = fVar19 * fVar19;
    fVar21 = fVar22 * fVar22;
    *(float *)(lVar13 + 0x20) =
         fVar31 + fVar30 + fVar25 * fVar35 + (fVar28 * fVar20 - fVar29 * fVar26);
    *(float *)(lVar13 + 0x24) =
         fVar32 + fVar30 + fVar26 * fVar34 + (fVar29 * fVar25 - fVar27 * fVar20);
    auVar16._4_4_ = fVar21;
    auVar16._0_4_ = fVar14;
    auVar16._8_4_ = fVar15 * fVar15;
    auVar16._12_4_ = fVar24 * fVar24;
    auVar6._4_4_ = fVar21;
    auVar6._0_4_ = fVar14;
    auVar6._8_4_ = fVar15 * fVar15;
    auVar6._12_4_ = fVar24 * fVar24;
    auVar16 = NEON_ext(auVar16,auVar6,8,1);
    fVar14 = SQRT(fVar14 + fVar21 + auVar16._0_4_ + auVar16._4_4_);
    *(float *)(lVar13 + 0x28) =
         fVar33 + (fVar27 * fVar26 - fVar28 * fVar25) + fVar30 + fVar20 * fVar23;
    *(float *)(lVar13 + 0x20) = fVar15 / fVar14;
    *(float *)(lVar13 + 0x24) = fVar24 / fVar14;
    *(float *)(lVar13 + 0x10) = fVar19 / fVar14;
    *(float *)(lVar13 + 0x14) = fVar22 / fVar14;
  }
  lVar13 = *(long *)(param_1 + 0x168);
  lVar3 = *(long *)(param_1 + 0x170);
  if (lVar13 == lVar3) {
LAB_009f6be4:
    fVar31 = *(float *)(param_1 + 0x158);
    fVar32 = *(float *)(param_1 + 0x15c);
    fVar33 = *(float *)(param_1 + 0x154);
    fVar14 = fVar28 * fVar32 - fVar29 * fVar31;
    fVar15 = fVar29 * fVar33 - fVar27 * fVar32;
    fVar19 = fVar27 * fVar31 - fVar28 * fVar33;
    fVar14 = fVar14 + fVar14;
    fVar15 = fVar15 + fVar15;
    fVar19 = fVar19 + fVar19;
    fVar32 = (fVar27 * fVar15 - fVar28 * fVar14) + fVar30 + fVar19 * fVar32;
    fVar27 = fVar30 + fVar15 * fVar31 + (fVar29 * fVar14 - fVar27 * fVar19);
    fVar28 = fVar30 + fVar14 * fVar33 + (fVar28 * fVar19 - fVar29 * fVar15);
    *(float *)(param_1 + 0x158) = fVar27;
    *(float *)(param_1 + 0x154) = fVar28;
    *(float *)(param_1 + 0x15c) = fVar32;
    *(float *)(param_1 + 0x160) = SQRT(fVar28 + fVar28 * (fVar27 + fVar27 * fVar32 * fVar32));
    return;
  }
  uVar18 = DAT_00412ae0._8_8_;
  uVar10 = (undefined8)DAT_00412ae0;
LAB_009f6954:
  plVar11 = *(long **)(param_1 + 0x2d0);
  if (plVar11 != (long *)0x0) {
    fVar15 = *(float *)(lVar13 + 0x30);
    fVar19 = *(float *)(lVar13 + 0x34);
    iVar1 = *(int *)(lVar13 + 4);
    fVar20 = *(float *)(lVar13 + 0x38) + *(float *)(lVar13 + 0x38);
    fVar14 = 1.0 / *(float *)(lVar13 + 0x40);
    fVar21 = fVar14 * (fVar15 + fVar20 * (fVar19 + fVar19) * *(float *)(lVar13 + 0x3c));
    fVar20 = fVar14 * (fVar19 * fVar20 - (fVar15 + fVar15) * *(float *)(lVar13 + 0x3c));
    fVar14 = fVar14 * (1.0 - (fVar15 + (fVar15 + fVar15) * fVar19 * (fVar19 + fVar19)));
    fVar19 = fVar28 * fVar14 - fVar29 * fVar20;
    fVar22 = fVar27 * fVar20 - fVar28 * fVar21;
    fVar23 = fVar29 * fVar21 - fVar27 * fVar14;
    fVar19 = fVar19 + fVar19;
    fVar22 = fVar22 + fVar22;
    fVar23 = fVar23 + fVar23;
    fVar15 = fVar32 + fVar30 + fVar23 * fVar20 + (fVar29 * fVar19 - fVar27 * fVar22);
    fVar20 = fVar31 + fVar30 + fVar19 * fVar21 + (fVar28 * fVar22 - fVar29 * fVar23);
    fVar14 = fVar33 + (fVar27 * fVar23 - fVar28 * fVar19) + fVar30 + fVar22 * fVar14;
    do {
      iVar2 = *(int *)((long)plVar11 + 0x1c);
      bVar9 = *(uint *)(lVar13 + 8) < *(uint *)(plVar11 + 4);
      if (iVar1 != iVar2) {
        bVar9 = iVar1 < iVar2;
      }
      if (bVar9) {
        plVar11 = (long *)*plVar11;
      }
      else {
        bVar9 = *(uint *)(plVar11 + 4) < *(uint *)(lVar13 + 8);
        if (iVar1 != iVar2) {
          bVar9 = iVar2 < iVar1;
        }
        if (!bVar9) goto LAB_009f6a5c;
        plVar11 = (long *)plVar11[1];
      }
      if (plVar11 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009f6c88;
LAB_009f6a5c:
  if (plVar11 == (long *)0x0) {
LAB_009f6c88:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar12 = *(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar11 + 0x24) * 0x30;
  fVar26 = *(float *)(lVar12 + 0x20);
  fVar23 = -(float)*(undefined8 *)(lVar12 + 0x10);
  fVar24 = -(float)((ulong)*(undefined8 *)(lVar12 + 0x10) >> 0x20);
  fVar19 = -*(float *)(lVar12 + 0x18);
  fVar25 = *(float *)(lVar12 + 0x1c);
  fVar22 = *(float *)(lVar12 + 0x24);
  fVar21 = *(float *)(lVar12 + 0x28);
  fVar34 = fVar23 * fVar23;
  fVar35 = fVar24 * fVar24;
  auVar7._4_4_ = fVar35;
  auVar7._0_4_ = fVar34;
  auVar7._8_4_ = fVar19 * fVar19;
  auVar7._12_4_ = fVar25 * fVar25;
  auVar8._4_4_ = fVar35;
  auVar8._0_4_ = fVar34;
  auVar8._8_4_ = fVar19 * fVar19;
  auVar8._12_4_ = fVar25 * fVar25;
  auVar16 = NEON_ext(auVar7,auVar8,8,1);
  fVar34 = SQRT(fVar34 + fVar35 + auVar16._0_4_ + auVar16._4_4_);
  fVar23 = fVar23 / fVar34;
  fVar24 = fVar24 / fVar34;
  fVar19 = fVar19 / fVar34;
  fVar25 = fVar25 / fVar34;
  fVar37 = fVar14 * fVar24 - fVar15 * fVar19;
  fVar39 = fVar15 * fVar23 - fVar20 * fVar24;
  fVar37 = fVar37 + fVar37;
  fVar38 = fVar20 * fVar19 - fVar14 * fVar23;
  fVar39 = fVar39 + fVar39;
  fVar34 = fVar22 * fVar19 - fVar21 * fVar24;
  fVar35 = fVar21 * fVar23 - fVar26 * fVar19;
  fVar36 = fVar26 * fVar24 - fVar22 * fVar23;
  fVar38 = fVar38 + fVar38;
  fVar34 = fVar34 + fVar34;
  fVar35 = fVar35 + fVar35;
  fVar36 = fVar36 + fVar36;
  local_a8 = (fVar38 * fVar23 - fVar37 * fVar24) + fVar14 + fVar39 * fVar25 +
             (fVar35 * fVar23 - fVar34 * fVar24) + (fVar36 * fVar25 - fVar21);
  fStack_ac = (fVar34 * fVar19 - fVar36 * fVar23) + (fVar35 * fVar25 - fVar22) +
              fVar15 + fVar38 * fVar25 + (fVar37 * fVar19 - fVar39 * fVar23);
  local_b0 = (fVar34 * fVar25 - fVar26) + (fVar36 * fVar24 - fVar35 * fVar19) +
             fVar20 + fVar37 * fVar25 + (fVar39 * fVar24 - fVar38 * fVar19);
  fVar14 = 1.0 / SQRT(local_b0 + local_b0 * (fStack_ac + fStack_ac * local_a8 * local_a8));
  local_b0 = local_b0 * fVar14;
  fStack_ac = fStack_ac * fVar14;
  local_a8 = local_a8 * fVar14;
  local_98 = uVar10;
  uStack_90 = uVar18;
  FUN_00a01a40(&local_80,&local_a0,&local_b0);
  *(float *)(lVar13 + 0x40) = fVar14;
  fVar14 = local_80 * local_80;
  fVar15 = fStack_7c * fStack_7c;
  auVar4._4_4_ = fVar15;
  auVar4._0_4_ = fVar14;
  auVar4._8_4_ = fStack_78 * fStack_78;
  auVar4._12_4_ = fStack_74 * fStack_74;
  auVar5._4_4_ = fVar15;
  auVar5._0_4_ = fVar14;
  auVar5._8_4_ = fStack_78 * fStack_78;
  auVar5._12_4_ = fStack_74 * fStack_74;
  auVar16 = NEON_ext(auVar4,auVar5,8,1);
  fVar14 = SQRT(fVar14 + fVar15 + auVar16._0_4_ + auVar16._4_4_);
  auVar17._0_8_ = CONCAT44(fStack_7c / fVar14,local_80 / fVar14);
  auVar17._8_4_ = fStack_78 / fVar14;
  auVar17._12_4_ = fStack_74 / fVar14;
  *(long *)(lVar13 + 0x38) = auVar17._8_8_;
  *(undefined8 *)(lVar13 + 0x30) = auVar17._0_8_;
  lVar13 = lVar13 + 0x60;
  if (lVar13 == lVar3) goto LAB_009f6be4;
  goto LAB_009f6954;
}


// ==== 009fb9f0  FUN_009fb9f0  size=2124

void FUN_009fb9f0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  double *pdVar13;
  long *plVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined4 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  char *local_e0;
  double dStack_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  
  if (*(double *)(param_2 + 0xb18) != 0.0) {
    uVar22 = SUB84(1.0 / (*(double *)(param_2 + 0xb18) + 1.0),0);
    (**(code **)(**(long **)(param_2 + 0x608) + 0x30))(uVar22);
    (**(code **)(**(long **)(param_2 + 0x638) + 0x30))(uVar22);
    (**(code **)(**(long **)(param_2 + 0x668) + 0x30))(uVar22);
    (**(code **)(**(long **)(param_2 + 0x698) + 0x30))(uVar22);
    (**(code **)(**(long **)(param_2 + 0x6c8) + 0x30))(uVar22);
    *(undefined8 *)(param_2 + 0xb18) = 0;
  }
  lVar18 = *(long *)(param_1 + 0x178);
  lVar6 = *(long *)(param_1 + 0x180);
  lVar20 = lVar6 - lVar18 >> 4;
  lVar21 = *(long *)(param_1 + 0x330) - *(long *)(param_1 + 0x328) >> 2;
  uVar16 = lVar20 * 0x6db6db6db6db6db7;
  bVar5 = uVar16 < (ulong)(lVar21 * -0x71c71c71c71c71c7);
  lVar21 = uVar16 + lVar21 * 0x71c71c71c71c71c7;
  if (bVar5 || lVar21 == 0) {
    if (bVar5) {
      *(long *)(param_1 + 0x330) = *(long *)(param_1 + 0x328) + lVar20 * 0x6db6db6db6db6dbc;
    }
  }
  else {
    FUN_00a21280(param_1 + 0x328,lVar21);
    lVar18 = *(long *)(param_1 + 0x178);
    lVar6 = *(long *)(param_1 + 0x180);
  }
  if (lVar6 == lVar18) {
    return;
  }
  uVar16 = 0;
LAB_009fbb98:
  if ((*(char *)(lVar18 + uVar16 * 0x70 + 0x60) != '\0') &&
     (local_e0 = (char *)(lVar18 + uVar16 * 0x70 + 0x20), *local_e0 == '\0')) {
    lVar6 = FUN_009bdf20(param_2 + 0xc0,&local_e0);
    lVar21 = *(long *)(*(long *)(param_2 + 0x6c8) + 0x10);
    uVar9 = (long)*(int *)(lVar6 + 0x18) - (long)*(int *)(param_2 + 0x100);
    lVar6 = **(long **)(*(long *)(param_2 + 0x6c8) + 0x20);
    piVar11 = *(int **)(lVar6 + uVar9 * 0x20);
    lVar6 = lVar6 + uVar9 * 0x20;
    iVar8 = (int)uVar9;
    if (*(char *)(lVar21 + 2) == '\0') {
      piVar15 = piVar11;
      do {
        piVar11 = piVar15;
        if (piVar11 == *(int **)(lVar6 + 8)) goto LAB_009fbc6c;
        piVar15 = piVar11 + 4;
      } while (*piVar11 != iVar8);
LAB_009fbc38:
      pdVar13 = *(double **)(piVar11 + 2);
      if (pdVar13 == (double *)0x0) goto LAB_009fbc6c;
    }
    else {
      piVar15 = *(int **)(lVar6 + 8);
      lVar6 = (long)piVar15 - (long)piVar11;
      if (lVar6 != 0) {
        uVar17 = lVar6 >> 4;
        piVar12 = piVar11;
        do {
          uVar19 = uVar17 >> 1;
          piVar11 = piVar12 + uVar19 * 4 + 4;
          uVar17 = uVar17 + ~uVar19;
          if (iVar8 <= piVar12[uVar19 * 4]) {
            piVar11 = piVar12;
            uVar17 = uVar19;
          }
          piVar12 = piVar11;
        } while (uVar17 != 0);
      }
      if ((piVar11 != piVar15) && (*piVar11 == iVar8)) goto LAB_009fbc38;
LAB_009fbc6c:
      pdVar13 = (double *)FUN_00a0a58c(lVar21,uVar9,uVar9 & 0xffffffff);
    }
    dVar24 = *pdVar13;
    dVar43 = pdVar13[1];
    dVar4 = pdVar13[6];
    dVar25 = pdVar13[3];
    dVar23 = pdVar13[4];
    dVar3 = pdVar13[7];
    dVar41 = pdVar13[2];
    dVar42 = pdVar13[8];
    lVar6 = lVar18 + uVar16 * 0x70;
    dVar28 = *(double *)(lVar6 + 0x30);
    dVar31 = *(double *)(lVar6 + 0x38);
    dVar32 = *(double *)(lVar6 + 0x40);
    dVar34 = *(double *)(lVar6 + 0x48);
    dVar26 = pdVar13[5];
    dVar37 = dVar31 + dVar31;
    dVar38 = dVar32 + dVar32;
    dVar40 = (dVar28 + dVar28) * dVar34;
    dVar36 = dVar28 * (dVar28 + dVar28);
    dVar27 = 1.0 / *(double *)(lVar6 + 0x50);
    dVar39 = -dVar27;
    dVar29 = (dVar28 * dVar38 + dVar37 * dVar34) * dVar39 * dVar27;
    dVar30 = (dVar31 * dVar38 - dVar40) * dVar39 * dVar27;
    dVar39 = dVar27 * (1.0 - (dVar36 + dVar31 * dVar37)) * dVar39;
    dVar33 = -(dVar28 * dVar37 - dVar38 * dVar34) * dVar27;
    dVar36 = -(1.0 - (dVar36 + dVar32 * dVar38)) * dVar27;
    dVar40 = -(dVar31 * dVar38 + dVar40) * dVar27;
    dVar35 = (1.0 - (dVar31 * dVar37 + dVar32 * dVar38)) * dVar27;
    dVar31 = (dVar28 * dVar37 + dVar38 * dVar34) * dVar27;
    dVar27 = (dVar28 * dVar38 - dVar37 * dVar34) * dVar27;
    dVar34 = dVar39 * dVar31 - dVar30 * dVar27;
    dVar28 = dVar30 * dVar35 - dVar29 * dVar31;
    dVar37 = dVar29 * dVar27 - dVar39 * dVar35;
    dVar32 = 1.0 / (dVar33 * dVar34 + dVar36 * dVar37 + dVar28 * dVar40);
    dVar34 = dVar34 * dVar32;
    dVar37 = dVar37 * dVar32;
    dVar28 = dVar28 * dVar32;
    dVar38 = (dVar30 * dVar40 - dVar39 * dVar36) * dVar32;
    dVar39 = (dVar39 * dVar33 - dVar29 * dVar40) * dVar32;
    dVar29 = (dVar36 * dVar29 - dVar33 * dVar30) * dVar32;
    dVar30 = (dVar36 * dVar27 - dVar40 * dVar31) * dVar32;
    dVar27 = (dVar35 * dVar40 - dVar33 * dVar27) * dVar32;
    dVar32 = (dVar33 * dVar31 - dVar36 * dVar35) * dVar32;
    local_e0 = (char *)(dVar34 * dVar24 + dVar38 * dVar25 + dVar4 * dVar30);
    dStack_d8 = dVar37 * dVar24 + dVar39 * dVar25 + dVar27 * dVar4;
    dStack_d0 = dVar28 * dVar24 + dVar29 * dVar25 + dVar32 * dVar4;
    local_c8 = dVar34 * dVar43 + dVar38 * dVar23 + dVar3 * dVar30;
    dStack_c0 = dVar37 * dVar43 + dVar39 * dVar23 + dVar3 * dVar27;
    dStack_b8 = dVar28 * dVar43 + dVar29 * dVar23 + dVar3 * dVar32;
    local_b0 = dVar34 * dVar41 + dVar38 * dVar26 + dVar42 * dVar30;
    dStack_a8 = dVar37 * dVar41 + dVar39 * dVar26 + dVar27 * dVar42;
    dVar41 = dVar28 * dVar41 + dVar29 * dVar26 + dVar42 * dVar32;
    dVar42 = dVar27 * dVar41 + dStack_b8 * dVar39 + dStack_d0 * dVar37;
    dVar43 = dVar30 * dVar41 + dStack_b8 * dVar38 + dStack_d0 * dVar34;
    dVar25 = (double)local_e0 * dVar37 + local_c8 * dVar39 + local_b0 * dVar27;
    dVar26 = dStack_d8 * dVar37 + dStack_c0 * dVar39 + dStack_a8 * dVar27;
    dVar3 = (double)local_e0 * dVar28 + local_c8 * dVar29 + local_b0 * dVar32;
    dVar23 = dStack_d8 * dVar28 + dStack_c0 * dVar29 + dStack_a8 * dVar32;
    dVar4 = (double)local_e0 * dVar34 + local_c8 * dVar38 + local_b0 * dVar30;
    dVar24 = dStack_d8 * dVar34 + dStack_c0 * dVar38 + dStack_a8 * dVar30;
    dVar41 = dVar32 * dVar41 + dStack_b8 * dVar29 + dStack_d0 * dVar28;
    if (*(char *)(param_1 + 0x68) != '\0') {
      plVar14 = *(long **)(param_1 + 0x2e0);
      if (plVar14 != (long *)0x0) {
        lVar18 = lVar18 + uVar16 * 0x70;
        iVar8 = *(int *)(lVar18 + 4);
        uVar2 = *(uint *)(lVar18 + 8);
        do {
          iVar1 = *(int *)((long)plVar14 + 0x1c);
          bVar5 = uVar2 < *(uint *)(plVar14 + 4);
          if (iVar8 != iVar1) {
            bVar5 = iVar8 < iVar1;
          }
          if (bVar5) {
            plVar14 = (long *)*plVar14;
          }
          else {
            bVar5 = *(uint *)(plVar14 + 4) < uVar2;
            if (iVar8 != iVar1) {
              bVar5 = iVar1 < iVar8;
            }
            if (!bVar5) goto LAB_009fbf84;
            plVar14 = (long *)plVar14[1];
          }
          if (plVar14 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_009fc1f4;
    }
    goto LAB_009fbb44;
  }
  goto LAB_009fbb80;
LAB_009fbf84:
  if (plVar14 == (long *)0x0) {
LAB_009fc1f4:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (*(char *)(param_1 + 0x350) == '\0') {
    FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.");
    local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009fc220 to 009fc227 has its CatchHandler @ 009fc228 */
    uVar7 = FUN_006be334(&local_e0);
                    /* catch() { ... } // from try @ 009fc220 with catch @ 009fc228 */
    FUN_01923760(&local_e0);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar7);
  }
  dVar28 = *(double *)(param_1 + 0x368);
  dVar27 = *(double *)(param_1 + 0x360);
  dVar32 = *(double *)(param_1 + 0x378);
  dVar30 = *(double *)(param_1 + 0x370);
  lVar18 = *(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar14 + 0x24) * 0x50;
  dVar39 = *(double *)(lVar18 + 0x18);
  dVar29 = *(double *)(lVar18 + 0x10);
  dVar40 = *(double *)(lVar18 + 0x28);
  dVar34 = *(double *)(lVar18 + 0x20);
  dVar31 = SQRT(dVar30 * dVar30 + dVar27 * dVar27 + dVar32 * dVar32 + dVar28 * dVar28);
  dVar27 = dVar27 / dVar31;
  dVar28 = dVar28 / dVar31;
  dVar30 = dVar30 / dVar31;
  dVar32 = dVar32 / dVar31;
  dVar31 = SQRT(dVar34 * dVar34 + dVar29 * dVar29 + dVar40 * dVar40 + dVar39 * dVar39);
  dVar40 = dVar40 / dVar31;
  dVar33 = -dVar29 / dVar31;
  dVar36 = -dVar39 / dVar31;
  dVar34 = -(dVar34 / dVar31);
  dVar31 = SQRT(dVar33 * dVar33 + dVar34 * dVar34 + dVar36 * dVar36 + dVar40 * dVar40);
  dVar34 = dVar34 / dVar31;
  dVar40 = dVar40 / dVar31;
  dVar33 = dVar33 / dVar31;
  dVar36 = dVar36 / dVar31;
  dVar29 = ((dVar40 * dVar32 - dVar33 * dVar27) - dVar36 * dVar28) - dVar34 * dVar30;
  dVar31 = (dVar40 * dVar30 + dVar34 * dVar32 + dVar33 * dVar28) - dVar36 * dVar27;
  dVar39 = (dVar40 * dVar27 + dVar33 * dVar32 + dVar36 * dVar30) - dVar34 * dVar28;
  dVar28 = (dVar34 * dVar27 + dVar40 * dVar28 + dVar36 * dVar32) - dVar33 * dVar30;
  dVar27 = SQRT(dVar31 * dVar31 + dVar39 * dVar39 + dVar29 * dVar29 + dVar28 * dVar28);
  dVar39 = dVar39 / dVar27;
  dVar28 = dVar28 / dVar27;
  dVar31 = dVar31 / dVar27;
  dVar29 = dVar29 / dVar27;
  dVar32 = dVar31 + dVar31;
  dVar30 = dVar28 + dVar28;
  dVar36 = (dVar39 + dVar39) * dVar29;
  dVar27 = (dVar39 + dVar39) * dVar39;
  dStack_a8 = dVar32 * dVar28 - dVar36;
  dVar36 = dVar32 * dVar28 + dVar36;
  local_c8 = dVar30 * dVar39 - dVar32 * dVar29;
  dStack_d8 = dVar30 * dVar39 + dVar32 * dVar29;
  dVar33 = 1.0 - (dVar30 * dVar28 + dVar32 * dVar31);
  local_b0 = dVar32 * dVar39 + dVar30 * dVar29;
  dStack_c0 = 1.0 - (dVar27 + dVar32 * dVar31);
  dVar39 = dVar32 * dVar39 - dVar30 * dVar29;
  dVar30 = 1.0 - (dVar27 + dVar30 * dVar28);
  dVar27 = dVar36 * dVar23 + dVar41 * dVar30 + dVar39 * dVar3;
  dVar32 = dVar36 * dVar26 + dVar42 * dVar30 + dVar25 * dVar39;
  dVar29 = dVar43 * dVar30 + dVar36 * dVar24 + dVar39 * dVar4;
  dVar31 = dVar33 * dVar3 + local_c8 * dVar23 + local_b0 * dVar41;
  dVar28 = dStack_d8 * dVar3 + dStack_c0 * dVar23 + dStack_a8 * dVar41;
  dVar34 = dVar33 * dVar25 + local_c8 * dVar26 + local_b0 * dVar42;
  dVar26 = dStack_d8 * dVar25 + dStack_c0 * dVar26 + dStack_a8 * dVar42;
  dVar41 = dVar27 * dVar30 + dVar36 * dVar32 + dVar39 * dVar29;
  dVar42 = dVar33 * dVar4 + local_c8 * dVar24 + local_b0 * dVar43;
  dVar43 = dStack_d8 * dVar4 + dStack_c0 * dVar24 + dStack_a8 * dVar43;
  dVar4 = dVar31 * local_b0 + dVar34 * local_c8 + dVar42 * dVar33;
  dVar3 = dVar30 * dVar31 + dVar36 * dVar34 + dVar39 * dVar42;
  dVar23 = dVar30 * dVar28 + dVar36 * dVar26 + dVar39 * dVar43;
  dVar24 = dVar28 * local_b0 + dVar26 * local_c8 + dVar33 * dVar43;
  dVar25 = dStack_a8 * dVar31 + dStack_c0 * dVar34 + dStack_d8 * dVar42;
  dVar26 = dStack_a8 * dVar28 + dStack_c0 * dVar26 + dStack_d8 * dVar43;
  dVar42 = dVar27 * dStack_a8 + dStack_c0 * dVar32 + dStack_d8 * dVar29;
  dVar43 = dVar27 * local_b0 + dVar32 * local_c8 + dVar29 * dVar33;
LAB_009fbb44:
  puVar10 = (undefined8 *)(*(long *)(param_1 + 0x328) + uVar16 * 0x24);
  *puVar10 = CONCAT44((float)dVar24,(float)dVar4);
  *(float *)(puVar10 + 1) = (float)dVar43;
  *(float *)((long)puVar10 + 0xc) = (float)dVar25;
  *(float *)(puVar10 + 2) = (float)dVar26;
  *(float *)((long)puVar10 + 0x14) = (float)dVar42;
  puVar10[3] = CONCAT44((float)dVar23,(float)dVar3);
  *(float *)(puVar10 + 4) = (float)dVar41;
  lVar18 = *(long *)(param_1 + 0x178);
  lVar6 = *(long *)(param_1 + 0x180);
LAB_009fbb80:
  uVar16 = uVar16 + 1;
  uVar9 = (lVar6 - lVar18 >> 4) * 0x6db6db6db6db6db7;
  if (uVar9 < uVar16 || uVar9 - uVar16 == 0) {
    return;
  }
  goto LAB_009fbb98;
}


// ==== 009ff784  FUN_009ff784  size=2184

void FUN_009ff784(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  long *plVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  undefined8 uVar39;
  double dVar40;
  float fVar41;
  double dVar42;
  undefined8 uVar43;
  double dVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  char *local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  
  if (*(float *)(param_2 + 0xb0c) != 0.0) {
    fVar35 = 1.0 / (*(float *)(param_2 + 0xb0c) + 1.0);
    (**(code **)(**(long **)(param_2 + 0x608) + 0x30))(fVar35);
    (**(code **)(**(long **)(param_2 + 0x638) + 0x30))(fVar35);
    (**(code **)(**(long **)(param_2 + 0x668) + 0x30))(fVar35);
    (**(code **)(**(long **)(param_2 + 0x698) + 0x30))(fVar35);
    (**(code **)(**(long **)(param_2 + 0x6c8) + 0x30))(fVar35);
    *(undefined4 *)(param_2 + 0xb0c) = 0;
  }
  lVar17 = *(long *)(param_1 + 0x168);
  lVar6 = *(long *)(param_1 + 0x170);
  lVar19 = lVar6 - lVar17 >> 5;
  lVar20 = *(long *)(param_1 + 800) - *(long *)(param_1 + 0x318) >> 2;
  uVar15 = lVar19 * -0x5555555555555555;
  bVar5 = uVar15 < (ulong)(lVar20 * -0x71c71c71c71c71c7);
  lVar20 = uVar15 + lVar20 * 0x71c71c71c71c71c7;
  if (bVar5 || lVar20 == 0) {
    if (bVar5) {
      *(long *)(param_1 + 800) = *(long *)(param_1 + 0x318) + lVar19 * 0xc;
    }
  }
  else {
    FUN_00a21280(param_1 + 0x318,lVar20);
    lVar17 = *(long *)(param_1 + 0x168);
    lVar6 = *(long *)(param_1 + 0x170);
  }
  if (lVar6 == lVar17) {
    return;
  }
  uVar15 = 0;
LAB_009ff920:
  if ((*(char *)(lVar17 + uVar15 * 0x60 + 0x50) != '\0') &&
     (local_e0 = (char *)(lVar17 + uVar15 * 0x60 + 0x20), *local_e0 == '\0')) {
    lVar6 = FUN_009bdf20(param_2 + 0xc0,&local_e0);
    lVar20 = *(long *)(*(long *)(param_2 + 0x6c8) + 0x10);
    uVar8 = (long)*(int *)(lVar6 + 0x18) - (long)*(int *)(param_2 + 0x100);
    lVar6 = **(long **)(*(long *)(param_2 + 0x6c8) + 0x20);
    piVar10 = *(int **)(lVar6 + uVar8 * 0x20);
    lVar6 = lVar6 + uVar8 * 0x20;
    iVar7 = (int)uVar8;
    if (*(char *)(lVar20 + 2) == '\0') {
      piVar14 = piVar10;
      do {
        piVar10 = piVar14;
        if (piVar10 == *(int **)(lVar6 + 8)) goto LAB_009ff9f4;
        piVar14 = piVar10 + 4;
      } while (*piVar10 != iVar7);
LAB_009ff9c0:
      pfVar12 = *(float **)(piVar10 + 2);
      if (pfVar12 == (float *)0x0) goto LAB_009ff9f4;
    }
    else {
      piVar14 = *(int **)(lVar6 + 8);
      lVar6 = (long)piVar14 - (long)piVar10;
      if (lVar6 != 0) {
        uVar16 = lVar6 >> 4;
        piVar11 = piVar10;
        do {
          uVar18 = uVar16 >> 1;
          piVar10 = piVar11 + uVar18 * 4 + 4;
          uVar16 = uVar16 + ~uVar18;
          if (iVar7 <= piVar11[uVar18 * 4]) {
            piVar10 = piVar11;
            uVar16 = uVar18;
          }
          piVar11 = piVar10;
        } while (uVar16 != 0);
      }
      if ((piVar10 != piVar14) && (*piVar10 == iVar7)) goto LAB_009ff9c0;
LAB_009ff9f4:
      pfVar12 = (float *)FUN_00a2e558(lVar20,uVar8,uVar8 & 0xffffffff);
    }
    dVar53 = (double)pfVar12[6];
    dVar24 = (double)pfVar12[5];
    dVar54 = (double)pfVar12[1];
    dVar22 = (double)*pfVar12;
    dVar4 = (double)pfVar12[4];
    dVar27 = (double)pfVar12[3];
    dVar3 = (double)pfVar12[7];
    lVar6 = lVar17 + uVar15 * 0x60;
    fVar29 = *(float *)(lVar6 + 0x30);
    fVar33 = *(float *)(lVar6 + 0x34);
    fVar36 = *(float *)(lVar6 + 0x38);
    fVar37 = *(float *)(lVar6 + 0x3c);
    dVar21 = (double)pfVar12[2];
    fVar46 = fVar33 + fVar33;
    fVar47 = fVar36 + fVar36;
    fVar35 = (fVar29 + fVar29) * fVar37;
    fVar41 = fVar29 * (fVar29 + fVar29);
    fVar26 = 1.0 / *(float *)(lVar6 + 0x40);
    fVar48 = -fVar26;
    fVar23 = fVar26 * (1.0 - (fVar41 + fVar33 * fVar46)) * fVar48;
    fVar30 = (fVar29 * fVar46 + fVar47 * fVar37) * fVar26;
    fVar31 = (fVar29 * fVar47 - fVar46 * fVar37) * fVar26;
    fVar32 = (fVar29 * fVar47 + fVar46 * fVar37) * fVar48 * fVar26;
    fVar48 = (fVar33 * fVar47 - fVar35) * fVar48 * fVar26;
    fVar29 = -(fVar29 * fVar46 - fVar47 * fVar37) * fVar26;
    fVar37 = -(1.0 - (fVar41 + fVar36 * fVar47)) * fVar26;
    fVar35 = -(fVar33 * fVar47 + fVar35) * fVar26;
    fVar26 = (1.0 - (fVar33 * fVar46 + fVar36 * fVar47)) * fVar26;
    fVar46 = fVar48 * fVar26 - fVar30 * fVar32;
    fVar41 = fVar31 * fVar32 - fVar23 * fVar26;
    fVar36 = fVar23 * fVar30 - fVar48 * fVar31;
    fVar33 = 1.0 / (fVar46 * fVar35 + fVar41 * fVar37 + fVar36 * fVar29);
    dVar50 = (double)(fVar36 * fVar33);
    dVar38 = (double)((fVar48 * fVar35 - fVar23 * fVar37) * fVar33);
    dVar51 = (double)((fVar37 * fVar31 - fVar30 * fVar35) * fVar33);
    dVar34 = (double)(fVar41 * fVar33);
    dVar42 = (double)((fVar23 * fVar29 - fVar35 * fVar32) * fVar33);
    dVar25 = (double)(fVar46 * fVar33);
    dVar28 = (double)((fVar32 * fVar37 - fVar29 * fVar48) * fVar33);
    dVar49 = (double)((fVar35 * fVar26 - fVar31 * fVar29) * fVar33);
    dVar52 = (double)((fVar29 * fVar30 - fVar26 * fVar37) * fVar33);
    local_e0 = (char *)(dVar50 * dVar22 + dVar38 * dVar27 + dVar51 * dVar53);
    dStack_d8 = dVar34 * dVar22 + dVar42 * dVar27 + dVar49 * dVar53;
    local_d0 = dVar25 * dVar22 + dVar28 * dVar27 + dVar52 * dVar53;
    local_c8 = dVar50 * dVar54 + dVar38 * dVar4 + dVar51 * dVar3;
    dStack_c0 = dVar34 * dVar54 + dVar42 * dVar4 + dVar49 * dVar3;
    dStack_b8 = dVar25 * dVar54 + dVar28 * dVar4 + dVar52 * dVar3;
    dVar54 = (double)pfVar12[8];
    local_b0 = dVar50 * dVar21 + dVar38 * dVar24 + dVar54 * dVar51;
    dStack_a8 = dVar34 * dVar21 + dVar42 * dVar24 + dVar49 * dVar54;
    dVar22 = dVar25 * dVar21 + dVar28 * dVar24 + dVar54 * dVar52;
    dVar54 = dVar22 * dVar51 + dVar38 * dStack_b8 + dVar50 * local_d0;
    dVar53 = dVar22 * dVar49 + dVar42 * dStack_b8 + dVar34 * local_d0;
    dVar27 = (double)local_e0 * dVar34 + local_c8 * dVar42 + local_b0 * dVar49;
    dVar34 = dStack_d8 * dVar34 + dStack_c0 * dVar42 + dStack_a8 * dVar49;
    dVar4 = (double)local_e0 * dVar50 + local_c8 * dVar38 + local_b0 * dVar51;
    dVar24 = dStack_d8 * dVar50 + dStack_c0 * dVar38 + dStack_a8 * dVar51;
    dVar3 = (double)local_e0 * dVar25 + local_c8 * dVar28 + local_b0 * dVar52;
    dVar21 = dStack_d8 * dVar25 + dStack_c0 * dVar28 + dStack_a8 * dVar52;
    dVar22 = dVar22 * dVar52 + dVar28 * dStack_b8 + dVar25 * local_d0;
    if (*(char *)(param_1 + 0x68) != '\0') {
      plVar13 = *(long **)(param_1 + 0x2d0);
      if (plVar13 != (long *)0x0) {
        lVar17 = lVar17 + uVar15 * 0x60;
        iVar7 = *(int *)(lVar17 + 4);
        uVar2 = *(uint *)(lVar17 + 8);
        do {
          iVar1 = *(int *)((long)plVar13 + 0x1c);
          bVar5 = uVar2 < *(uint *)(plVar13 + 4);
          if (iVar7 != iVar1) {
            bVar5 = iVar7 < iVar1;
          }
          if (bVar5) {
            plVar13 = (long *)*plVar13;
          }
          else {
            bVar5 = *(uint *)(plVar13 + 4) < uVar2;
            if (iVar7 != iVar1) {
              bVar5 = iVar1 < iVar7;
            }
            if (!bVar5) goto LAB_009ffd40;
            plVar13 = (long *)plVar13[1];
          }
          if (plVar13 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_009fffc4;
    }
    goto LAB_009ff8cc;
  }
  goto LAB_009ff908;
LAB_009ffd40:
  if (plVar13 == (long *)0x0) {
LAB_009fffc4:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (*(char *)(param_1 + 0x340) == '\0') {
    FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.");
    local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ffff0 to 009ffff7 has its CatchHandler @ 009ffff8 */
    uVar39 = FUN_006be334(&local_e0);
                    /* catch() { ... } // from try @ 009ffff0 with catch @ 009ffff8 */
    FUN_01923760(&local_e0);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar39);
  }
  lVar17 = *(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar13 + 0x24) * 0x30;
  uVar39 = *(undefined8 *)(lVar17 + 0x10);
  uVar43 = *(undefined8 *)(lVar17 + 0x18);
  dVar49 = (double)(float)*(undefined8 *)(param_1 + 0x358);
  dVar51 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x358) >> 0x20);
  dVar25 = (double)(float)*(undefined8 *)(param_1 + 0x350);
  dVar38 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x350) >> 0x20);
  dVar44 = (double)(float)uVar43;
  dVar45 = (double)(float)((ulong)uVar43 >> 0x20);
  dVar28 = (double)(float)uVar39;
  dVar50 = (double)(float)((ulong)uVar39 >> 0x20);
  dVar42 = SQRT(dVar44 * dVar44 + dVar28 * dVar28 + dVar45 * dVar45 + dVar50 * dVar50);
  dVar52 = SQRT(dVar49 * dVar49 + dVar25 * dVar25 + dVar51 * dVar51 + dVar38 * dVar38);
  dVar45 = dVar45 / dVar42;
  dVar25 = dVar25 / dVar52;
  dVar38 = dVar38 / dVar52;
  dVar49 = dVar49 / dVar52;
  dVar51 = dVar51 / dVar52;
  dVar52 = -dVar28 / dVar42;
  dVar40 = -dVar50 / dVar42;
  dVar44 = -(dVar44 / dVar42);
  dVar28 = SQRT(dVar52 * dVar52 + dVar44 * dVar44 + dVar40 * dVar40 + dVar45 * dVar45);
  dVar44 = dVar44 / dVar28;
  dVar45 = dVar45 / dVar28;
  dVar52 = dVar52 / dVar28;
  dVar40 = dVar40 / dVar28;
  dVar42 = ((dVar45 * dVar51 - dVar52 * dVar25) - dVar40 * dVar38) - dVar44 * dVar49;
  dVar28 = (dVar45 * dVar49 + dVar44 * dVar51 + dVar52 * dVar38) - dVar40 * dVar25;
  dVar50 = (dVar45 * dVar25 + dVar52 * dVar51 + dVar40 * dVar49) - dVar44 * dVar38;
  dVar38 = (dVar44 * dVar25 + dVar45 * dVar38 + dVar40 * dVar51) - dVar52 * dVar49;
  dVar25 = SQRT(dVar28 * dVar28 + dVar50 * dVar50 + dVar42 * dVar42 + dVar38 * dVar38);
  dVar50 = dVar50 / dVar25;
  dVar38 = dVar38 / dVar25;
  dVar28 = dVar28 / dVar25;
  dVar42 = dVar42 / dVar25;
  dVar51 = dVar28 + dVar28;
  dVar49 = dVar38 + dVar38;
  dVar40 = (dVar50 + dVar50) * dVar42;
  dVar25 = (dVar50 + dVar50) * dVar50;
  dStack_a8 = dVar51 * dVar38 - dVar40;
  dVar40 = dVar51 * dVar38 + dVar40;
  local_c8 = dVar49 * dVar50 - dVar51 * dVar42;
  dStack_d8 = dVar49 * dVar50 + dVar51 * dVar42;
  dVar52 = 1.0 - (dVar49 * dVar38 + dVar51 * dVar28);
  local_b0 = dVar51 * dVar50 + dVar49 * dVar42;
  dStack_c0 = 1.0 - (dVar25 + dVar51 * dVar28);
  dVar50 = dVar51 * dVar50 - dVar49 * dVar42;
  dVar49 = 1.0 - (dVar25 + dVar49 * dVar38);
  dVar25 = dVar40 * dVar21 + dVar22 * dVar49 + dVar50 * dVar3;
  dVar51 = dVar40 * dVar34 + dVar53 * dVar49 + dVar27 * dVar50;
  dVar42 = dVar54 * dVar49 + dVar40 * dVar24 + dVar50 * dVar4;
  dVar28 = dVar52 * dVar3 + local_c8 * dVar21 + local_b0 * dVar22;
  dVar38 = dStack_d8 * dVar3 + dStack_c0 * dVar21 + dStack_a8 * dVar22;
  dVar44 = dVar52 * dVar27 + local_c8 * dVar34 + local_b0 * dVar53;
  dVar34 = dStack_d8 * dVar27 + dStack_c0 * dVar34 + dStack_a8 * dVar53;
  dVar22 = dVar25 * dVar49 + dVar40 * dVar51 + dVar50 * dVar42;
  dVar53 = dVar52 * dVar4 + local_c8 * dVar24 + local_b0 * dVar54;
  dVar54 = dStack_d8 * dVar4 + dStack_c0 * dVar24 + dStack_a8 * dVar54;
  dVar4 = dVar28 * local_b0 + dVar44 * local_c8 + dVar53 * dVar52;
  dVar3 = dVar49 * dVar28 + dVar40 * dVar44 + dVar50 * dVar53;
  dVar21 = dVar49 * dVar38 + dVar40 * dVar34 + dVar50 * dVar54;
  dVar24 = dVar38 * local_b0 + dVar34 * local_c8 + dVar52 * dVar54;
  dVar27 = dStack_a8 * dVar28 + dStack_c0 * dVar44 + dStack_d8 * dVar53;
  dVar34 = dStack_a8 * dVar38 + dStack_c0 * dVar34 + dStack_d8 * dVar54;
  dVar53 = dVar25 * dStack_a8 + dStack_c0 * dVar51 + dStack_d8 * dVar42;
  dVar54 = dVar25 * local_b0 + dVar51 * local_c8 + dVar42 * dVar52;
LAB_009ff8cc:
  puVar9 = (undefined8 *)(*(long *)(param_1 + 0x318) + uVar15 * 0x24);
  *puVar9 = CONCAT44((float)dVar24,(float)dVar4);
  *(float *)(puVar9 + 1) = (float)dVar54;
  *(float *)((long)puVar9 + 0xc) = (float)dVar27;
  *(float *)(puVar9 + 2) = (float)dVar34;
  *(float *)((long)puVar9 + 0x14) = (float)dVar53;
  puVar9[3] = CONCAT44((float)dVar21,(float)dVar3);
  *(float *)(puVar9 + 4) = (float)dVar22;
  lVar17 = *(long *)(param_1 + 0x168);
  lVar6 = *(long *)(param_1 + 0x170);
LAB_009ff908:
  uVar15 = uVar15 + 1;
  uVar8 = (lVar6 - lVar17 >> 5) * -0x5555555555555555;
  if (uVar8 < uVar15 || uVar8 - uVar15 == 0) {
    return;
  }
  goto LAB_009ff920;
}


