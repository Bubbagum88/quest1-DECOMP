// module-slam part 92 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ad1de0  FUN_00ad1de0  [none]
//   00ad1f3c  FUN_00ad1f3c  [none]
//   00ad26b0  FUN_00ad26b0  [none]
//   00ad2990  FUN_00ad2990  [none]
//   00ad2b0c  FUN_00ad2b0c  [none]
//   00ad2b14  FUN_00ad2b14  [none]
//   00ad2c38  FUN_00ad2c38  [none]
//   00ad30f0  FUN_00ad30f0  [none]
//   00ad3878  FUN_00ad3878  [none]
//   00ad39d4  FUN_00ad39d4  [none]
//   00ad3e20  FUN_00ad3e20  [none]
//   00ad3f94  FUN_00ad3f94  [none]
//   00ad3fb8  FUN_00ad3fb8  [none]
//   00ad4114  FUN_00ad4114  [none]
//   00ad4270  FUN_00ad4270  [none]
//   00ad4a38  FUN_00ad4a38  [none]
//   00ad4b30  FUN_00ad4b30  [none]
//   00ad4b68  FUN_00ad4b68  [none]
//   00ad4b8c  FUN_00ad4b8c  [none]
//   00ad4b94  FUN_00ad4b94  [none]
//   00ad4bdc  FUN_00ad4bdc  [none]
//   00ad4be8  FUN_00ad4be8  [none]
//   00ad4f0c  FUN_00ad4f0c  [none]
//   00ad501c  FUN_00ad501c  [none]
//   00ad5054  FUN_00ad5054  [none]
//   00ad5078  FUN_00ad5078  [none]
//   00ad5080  FUN_00ad5080  [none]
//   00ad50c8  FUN_00ad50c8  [none]
//   00ad50d4  FUN_00ad50d4  [none]
//   00ad53ec  FUN_00ad53ec  [none]
//   00ad5424  FUN_00ad5424  [none]
//   00ad5448  FUN_00ad5448  [none]
//   00ad5450  FUN_00ad5450  [none]
//   00ad5498  FUN_00ad5498  [none]
//   00ad54a4  FUN_00ad54a4  [none]
//   00ad57d0  FUN_00ad57d0  [none]
//   00ad5808  FUN_00ad5808  [none]
//   00ad582c  FUN_00ad582c  [none]
//   00ad5834  FUN_00ad5834  [none]
//   00ad587c  FUN_00ad587c  [none]
//   00ad5888  FUN_00ad5888  [none]
//   00ad5e50  FUN_00ad5e50  [none]
//   00ad60d8  FUN_00ad60d8  [none]
//   00ad62a8  FUN_00ad62a8  [none]
//   00ad62e4  FUN_00ad62e4  [none]
//   00ad64e4  FUN_00ad64e4  [none]
//   00ad67d4  FUN_00ad67d4  [none]
//   00ad681c  FUN_00ad681c  [none]
//   00ad6870  FUN_00ad6870  [none]
//   00ad68b4  FUN_00ad68b4  [none]
//   00ad6b70  FUN_00ad6b70  [none]
//   00ad7020  FUN_00ad7020  [none]
//   00ad7118  FUN_00ad7118  [none]
//   00ad7ec8  FUN_00ad7ec8  [none]
//   00ad7fc0  FUN_00ad7fc0  [none]
//   00ad7fec  FUN_00ad7fec  [none]
//   00ad8980  FUN_00ad8980  [none]
//   00ad89b8  FUN_00ad89b8  [none]
//   00ad8b2c  FUN_00ad8b2c  [none]
//   00ad8b74  FUN_00ad8b74  [none]
//   00ad8be0  FUN_00ad8be0  [none]
//   00ad8c14  FUN_00ad8c14  [none]
//   00ad8c24  FUN_00ad8c24  [none]
//   00ad8c64  FUN_00ad8c64  [none]
//   00ad8c9c  FUN_00ad8c9c  [none]
//   00ada040  FUN_00ada040  [none]
//   00ada3e4  FUN_00ada3e4  [none]
//   00ada99c  FUN_00ada99c  [none]
//   00adaadc  FUN_00adaadc  [none]
//   00adaca8  FUN_00adaca8  [none]
//   00adb778  FUN_00adb778  [none]
//   00adb8e8  FUN_00adb8e8  [none]
//   00adbd44  FUN_00adbd44  [none]

// ==== 00ad1de0  FUN_00ad1de0  size=348

void FUN_00ad1de0(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *local_28;
  long lStack_20;
  int local_14;
  
  plVar5 = *(long **)(param_1 + 0x50);
  plVar3 = *(long **)(param_1 + 0x58);
  if (plVar5 == plVar3) {
    lVar8 = 0;
  }
  else {
    uVar6 = (long)plVar3 + (-0x18 - (long)plVar5);
    if (uVar6 < 0x60) {
      iVar4 = 0;
    }
    else {
      uVar6 = uVar6 / 0x18;
      uVar1 = uVar6 + 1;
      uVar2 = 4;
      if ((uVar1 & 3) != 0) {
        uVar2 = uVar1 & 3;
      }
      plVar7 = plVar5 + 6;
      iVar4 = 0;
      iVar9 = 0;
      plVar5 = plVar5 + (uVar1 - uVar2) * 3;
      lVar8 = (uVar6 - uVar2) + 1;
      iVar10 = 0;
      iVar11 = 0;
      do {
        lVar12 = plVar7[1];
        lVar13 = plVar7[4];
        lVar14 = plVar7[-5];
        lVar15 = plVar7[-2];
        plVar7[-5] = plVar7[-6];
        plVar7[-2] = plVar7[-3];
        plVar7[1] = *plVar7;
        plVar7[4] = plVar7[3];
        lVar8 = lVar8 + -4;
        iVar10 = iVar10 + (int)((ulong)(lVar12 - *plVar7) >> 2);
        iVar11 = iVar11 + (int)((ulong)(lVar13 - plVar7[3]) >> 2);
        iVar4 = iVar4 + (int)((ulong)(lVar14 - plVar7[-6]) >> 2);
        iVar9 = iVar9 + (int)((ulong)(lVar15 - plVar7[-3]) >> 2);
        plVar7 = plVar7 + 0xc;
      } while (lVar8 != 0);
      iVar4 = iVar10 + iVar4 + iVar11 + iVar9;
    }
    do {
      lVar8 = *plVar5;
      lVar12 = plVar5[1];
      plVar5[1] = lVar8;
      plVar5 = plVar5 + 3;
      iVar4 = iVar4 + (int)((ulong)(lVar12 - lVar8) >> 2);
    } while (plVar3 != plVar5);
    lVar8 = (long)iVar4;
  }
  local_28 = &local_14;
  local_14 = 0;
  lStack_20 = param_1;
  iVar4 = FUN_00ad1f3c(param_1 + 0x48,&local_28);
  if (2 < (*(uint *)(PTR_PTR_0199c160 + 0x10) & 0xf)) {
    FUN_00871130(PTR_PTR_0199c160,3,"{} removed, {} inserted descriptors ({} re-quantized).",0x36,
                 lVar8,(long)iVar4,(long)local_14);
  }
  return;
}


// ==== 00ad1f3c  FUN_00ad1f3c  size=1720

int FUN_00ad1f3c(long *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  undefined8 uVar21;
  uint *__ptr;
  ulong uVar22;
  long *plVar23;
  uint *puVar24;
  int iVar25;
  uint local_1b0 [2];
  uint local_1a8 [2];
  uint local_1a0 [2];
  ushort local_198 [4];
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
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar17 = *param_1;
  uVar7 = FUN_016deb68(*(undefined8 *)(lVar17 + 0x250));
  plVar10 = *(long **)(lVar17 + 0x280);
  uVar21 = *(undefined8 *)(lVar17 + 0x250);
  if (plVar10 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(lVar17 + 0x260) == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_007291b0(local_f0,uVar7,uVar21,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00ad2010:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00ad2010;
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
                    /* try { // try from 00ad204c to 00ad2077 has its CatchHandler @ 00ad25f8 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00ad20a0 to 00ad20cb has its CatchHandler @ 00ad25f4 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar7,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_00ad2108:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_00ad2108;
  }
  puVar6 = PTR_DAT_0199b7a0;
  if (local_140 == local_190[0]) {
    iVar25 = 0;
  }
  else {
    iVar25 = 0;
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
      lVar17 = *param_1;
                    /* try { // try from 00ad217c to 00ad2187 has its CatchHandler @ 00ad2600 */
      iVar8 = (**(code **)(*(long *)(lVar17 + 0x1e0) + 0x30))(lVar17 + 0x1e0,local_a0);
      lVar18 = *(long *)(lVar17 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01999780), iVar9 != 0)) {
        *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      for (puVar19 = (uint *)(lVar18 + (long)iVar8 * 0x150 + 0xa4);
          ((*(uint *)PTR_DAT_01999788 ^ *puVar19) & 0x7fffffff) != 0;
          puVar19 = (uint *)(*(long *)(lVar17 + 0x648) + ((ulong)*puVar19 & 0x1fffff) * 4)) {
        local_1a0[0] = *puVar19 & 0x7fffffff;
        lVar18 = *param_1;
                    /* try { // try from 00ad21f8 to 00ad2203 has its CatchHandler @ 00ad2608 */
        iVar8 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x38))(lVar18 + 0x5f0,local_1a0);
        lVar20 = *(long *)(lVar18 + 0x668);
        if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b798), iVar9 != 0))
        {
          *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b798);
        }
        puVar1 = (uint *)(lVar20 + (long)iVar8 * 0xb0 + 0x8c);
        uVar3 = *puVar1;
        uVar2 = *(uint *)puVar6 ^ uVar3;
        while ((uVar2 & 0x7fffffff) != 0) {
          local_1a8[0] = uVar3 & 0x7fffffff;
          lVar20 = *param_1;
                    /* try { // try from 00ad22b0 to 00ad22bb has its CatchHandler @ 00ad2614 */
          iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))((long *)(lVar20 + 0xc0),local_1a8);
          if (*(long *)(lVar20 + 0x180) == *(long *)(lVar20 + 0x188)) {
            if (*(short *)(*(long *)(lVar20 + 0x168) + (long)iVar8 * 8) == (short)param_1[5])
            goto LAB_00ad231c;
          }
          else {
            uVar14 = *(ulong *)(lVar20 + 0x1c8);
            if (uVar14 != 0) {
              uVar14 = *(ulong *)(*(long *)(lVar20 + 0x1b0) +
                                 ((ulong)(long)iVar8 >> 3 & 0x1ffffffffffffff8)) >>
                       ((long)iVar8 & 0x3fU) & 1;
            }
            if (*(short *)(*(long *)(lVar20 + 0x180) + uVar14 * 8) == (short)param_1[5]) {
LAB_00ad231c:
              local_1b0[0] = local_1b0[0] & 0x80000000 | local_1a8[0] & 0x7fffffff;
              lVar20 = *param_1;
                    /* try { // try from 00ad2340 to 00ad2407 has its CatchHandler @ 00ad2610 */
              iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))
                                ((long *)(lVar20 + 0xc0),local_1b0);
              uVar4 = *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2);
              if (uVar4 == 0xffff) {
                lVar16 = *(long *)(lVar20 + 0x130);
                uVar21 = param_2[1];
                *(int *)*param_2 = *(int *)*param_2 + 1;
                FUN_015aa2e0(local_198,uVar21,lVar16 + (long)iVar8 * 0x20);
                *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2) = local_198[0];
                uVar4 = local_198[0];
              }
              plVar10 = (long *)(param_1[1] + (ulong)uVar4 * 0x18);
              plVar23 = plVar10 + 1;
              __ptr = (uint *)*plVar23;
              if (__ptr == (uint *)plVar10[2]) {
                puVar24 = (uint *)*plVar10;
                uVar22 = (long)__ptr - (long)puVar24 >> 2;
                uVar14 = uVar22 + 1;
                if (uVar14 >> 0x3e != 0) {
                    /* try { // try from 00ad25d8 to 00ad25eb has its CatchHandler @ 00ad260c */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(plVar10);
                }
                uVar12 = (long)__ptr - (long)puVar24 >> 1;
                if (uVar14 <= uVar12) {
                  uVar14 = uVar12;
                }
                if (0x1ffffffffffffffe < uVar22) {
                  uVar14 = 0x3fffffffffffffff;
                }
                if (uVar14 == 0) {
                  lVar20 = 0;
                }
                else {
                  if (uVar14 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar20 = FUN_0068b3fc(uVar14 << 2);
                }
                puVar13 = (uint *)(lVar20 + uVar22 * 4);
                puVar15 = puVar13 + 1;
                *puVar13 = *puVar13 & 0x80000000 | local_1a8[0] & 0x7fffffff;
                if (__ptr != puVar24) {
                  do {
                    __ptr = __ptr + -1;
                    puVar13 = puVar13 + -1;
                    *puVar13 = *puVar13 & 0x80000000 | *__ptr & 0x7fffffff;
                    *__ptr = *__ptr | 0x7fffffff;
                  } while (puVar24 != __ptr);
                  __ptr = (uint *)*plVar10;
                }
                *plVar10 = (long)puVar13;
                *plVar23 = (long)puVar15;
                plVar10[2] = lVar20 + uVar14 * 4;
                if (__ptr != (uint *)0x0) {
                  free(__ptr);
                }
              }
              else {
                *__ptr = *__ptr & 0x80000000 | local_1a8[0] & 0x7fffffff;
                *plVar23 = (long)(__ptr + 1);
              }
              iVar25 = iVar25 + 1;
              param_1[4] = param_1[4] + 1;
            }
          }
          puVar1 = (uint *)(*(long *)(lVar18 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
          uVar3 = *puVar1;
          uVar2 = *(uint *)puVar6 ^ uVar3;
        }
      }
                    /* try { // try from 00ad24b0 to 00ad24eb has its CatchHandler @ 00ad2604 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1a0[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ad25ec to 00ad25ef has its CatchHandler @ 00ad25fc */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,local_1a0);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00ad253c:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00ad253c;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_00ad256c:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_00ad256c;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00ad25a0;
    pcVar11 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar11)();
LAB_00ad25a0:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar25;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad26b0  FUN_00ad26b0  size=736

void FUN_00ad26b0(long param_1,undefined8 param_2,undefined8 param_3,uint *param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 in_x7;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  int iVar16;
  long *plVar17;
  long *plVar18;
  
  iVar16 = (int)param_2;
  if (iVar16 == 0) {
    return;
  }
  uVar3 = *param_4;
  plVar17 = (long *)(param_1 + 0x78);
  uVar8 = (long)*(int *)(DAT_019c0c78 + 0x10) * (long)iVar16;
  lVar5 = *(long *)(param_1 + 0x80);
  uVar10 = lVar5 - *plVar17 >> 1;
  if (uVar10 < uVar8) {
    FUN_00797898(plVar17,uVar8 - uVar10);
    lVar6 = *(long *)(param_1 + 0x80);
  }
  else {
    lVar6 = lVar5;
    if (uVar8 < uVar10) {
      lVar6 = *plVar17 + uVar8 * 2;
      uVar8 = lVar5 - lVar6;
      if (uVar8 != 0) {
        memset((void *)(lVar5 + (uVar8 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
               uVar8 & 0xfffffffffffffffe);
      }
      *(long *)(param_1 + 0x80) = lVar6;
    }
  }
  lVar6 = lVar6 - *plVar17;
  if ((lVar6 != -2) && ((*plVar17 != 0 || (lVar6 == 0)))) {
    FUN_015aa1dc(param_1,param_2,param_3,lVar6 >> 1);
    plVar17 = (long *)(param_1 + 0x90);
    uVar10 = (ulong)(int)(uVar3 * iVar16);
    uVar8 = *(long *)(param_1 + 0x98) - *plVar17 >> 2;
    if (uVar8 < uVar10) {
      FUN_00791130(plVar17,uVar10 - uVar8);
    }
    else if (uVar10 < uVar8) {
      *(ulong *)(param_1 + 0x98) = *plVar17 + uVar10 * 4;
    }
    plVar18 = (long *)(param_1 + 0xa8);
    uVar8 = *(long *)(param_1 + 0xb0) - *plVar18 >> 2;
    if (uVar8 < uVar10) {
      FUN_006f596c(plVar18,uVar10 - uVar8);
    }
    else if (uVar10 < uVar8) {
      *(ulong *)(param_1 + 0xb0) = *plVar18 + uVar10 * 4;
    }
    lVar5 = *(long *)(param_1 + 0x78);
    lVar6 = *(long *)(param_1 + 0x80) - lVar5;
    if ((lVar6 != -2) && ((lVar5 != 0 || (lVar6 == 0)))) {
      lVar1 = *(long *)(param_1 + 0xa8);
      lVar7 = *(long *)(param_1 + 0xb0) - lVar1;
      if ((lVar7 != -4) && ((lVar1 != 0 || (lVar7 == 0)))) {
        lVar2 = *(long *)(param_1 + 0x90);
        lVar11 = *(long *)(param_1 + 0x98) - lVar2;
        if ((lVar11 != -4) && ((lVar2 != 0 || (lVar11 == 0)))) {
          FUN_00a7b238(param_1 + 0x48,param_2,param_3,lVar6 >> 1,lVar5,lVar7 >> 2,lVar1,in_x7,
                       lVar11 >> 2,lVar2);
          if (iVar16 == 0) {
            return;
          }
          uVar8 = 0;
          if (uVar3 == 0) {
            lVar5 = *(long *)(param_4 + 8);
            uVar10 = (ulong)iVar16;
            if (uVar10 < 2) {
              uVar10 = 1;
            }
            while( true ) {
              *(undefined4 *)(lVar5 + uVar8 * 4) = 0;
              lVar5 = *(long *)(param_4 + 8);
              iVar16 = *(int *)(lVar5 + uVar8 * 4);
              if ((iVar16 == -1) || ((*(long *)(param_4 + 2) == 0 && (iVar16 != 0)))) break;
              uVar8 = uVar8 + 1;
              if (uVar10 == uVar8) {
                return;
              }
            }
          }
          else {
            uVar13 = (ulong)(int)uVar3;
            uVar12 = (ulong)iVar16;
            uVar10 = uVar13;
            if (uVar13 < 2) {
              uVar10 = 1;
            }
            lVar5 = 0;
            uVar9 = 0;
            if (uVar12 < 2) {
              uVar12 = 1;
            }
            while( true ) {
              *(uint *)(*(long *)(param_4 + 8) + uVar9 * 4) = uVar3;
              iVar16 = *(int *)(*(long *)(param_4 + 8) + uVar9 * 4);
              if (iVar16 == -1) break;
              if ((*(long *)(param_4 + 2) == 0) && (iVar16 != 0)) break;
              uVar14 = 0;
              puVar15 = (uint *)(*(long *)(param_4 + 2) + lVar5 * (ulong)*param_4 + 4);
              do {
                uVar4 = *(uint *)(*plVar17 + uVar8 + uVar14 * 4);
                if ((~uVar4 & 0x1fffff) == 0) {
                  *(int *)(*(long *)(param_4 + 8) + uVar9 * 4) = (int)uVar14;
                  break;
                }
                lVar6 = uVar14 * 4;
                uVar14 = uVar14 + 1;
                puVar15[-1] = *(uint *)(*plVar18 + uVar8 + lVar6);
                *puVar15 = *puVar15 & 0x80000000 | uVar4 & 0x7fffffff;
                puVar15 = puVar15 + 2;
              } while (uVar10 != uVar14);
              uVar9 = uVar9 + 1;
              lVar5 = lVar5 + 8;
              uVar8 = uVar8 + uVar13 * 4;
              if (uVar9 == uVar12) {
                return;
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


// ==== 00ad2990  FUN_00ad2990  size=380

ulong FUN_00ad2990(long param_1)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined8 uVar18;
  undefined2 uVar19;
  undefined8 uVar20;
  
  lVar10 = *(long *)(param_1 + 0x48);
  puVar3 = *(uint **)(lVar10 + 0x5f8);
  puVar11 = *(uint **)(lVar10 + 0x600);
  if (puVar3 == puVar11) {
    iVar15 = 0;
  }
  else {
    lVar12 = *(long *)(lVar10 + 0x610);
    uVar14 = (ulong)((long)puVar11 + (-4 - (long)puVar3)) >> 2;
    uVar13 = *(long *)(lVar10 + 0x618) - lVar12 >> 3;
    iVar15 = 0;
    if (uVar14 != 0) {
      uVar14 = uVar14 + 1;
      uVar2 = uVar14 & 0x7ffffffffffffffe;
      iVar16 = 0;
      puVar4 = puVar3 + 1;
      uVar5 = uVar2;
      do {
        if (uVar13 == puVar4[-1] + 1) {
          iVar6 = *(int *)(lVar10 + 0x628);
        }
        else {
          iVar6 = 0;
        }
        uVar8 = ~*(ulong *)(lVar12 + (ulong)puVar4[-1] * 8);
        uVar9 = ~*(ulong *)(lVar12 + (ulong)*puVar4 * 8);
        if (uVar13 == *puVar4 + 1) {
          iVar7 = *(int *)(lVar10 + 0x628);
        }
        else {
          iVar7 = 0;
        }
        uVar18 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar8 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar8 >> 8)),POPCOUNT((char)uVar8))))))));
        uVar20 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar9 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar9 >> 8)),POPCOUNT((char)uVar9))))))));
        uVar17 = NEON_uaddlv(uVar18,1);
        uVar19 = NEON_uaddlv(uVar20,1);
        uVar5 = uVar5 - 2;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar17) - iVar6) + iVar15;
        iVar16 = ((int)CONCAT62((int6)((ulong)uVar20 >> 0x10),uVar19) - iVar7) + iVar16;
        puVar4 = puVar4 + 2;
      } while (uVar5 != 0);
      iVar15 = iVar16 + iVar15;
      puVar3 = puVar3 + uVar2;
      if (uVar14 == uVar2) goto LAB_00ad2a90;
    }
    do {
      uVar14 = ~*(ulong *)(lVar12 + (ulong)*puVar3 * 8);
      uVar18 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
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
      uVar17 = NEON_uaddlv(uVar18,1);
      iVar16 = (int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar17);
      if (uVar13 == *puVar3 + 1) {
        iVar16 = iVar16 - *(int *)(lVar10 + 0x628);
      }
      puVar3 = puVar3 + 1;
      iVar15 = iVar16 + iVar15;
    } while (puVar11 != puVar3);
  }
LAB_00ad2a90:
  uVar1 = *(int *)(lVar10 + 0x62c) - iVar15;
  uVar14 = *(ulong *)(param_1 + 0x68) & 0xffffffff;
  if ((int)uVar1 < 1) {
    return uVar14 | (ulong)uVar1 << 0x20;
  }
  return uVar14 | (ulong)uVar1 << 0x20;
}


// ==== 00ad2b0c  FUN_00ad2b0c  size=8

undefined4 FUN_00ad2b0c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}


// ==== 00ad2b14  FUN_00ad2b14  size=292

float FUN_00ad2b14(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  plVar3 = *(long **)(param_1 + 0x50);
  plVar5 = *(long **)(param_1 + 0x58);
  if (plVar3 == plVar5) {
    fVar19 = 0.0;
    goto LAB_00ad2bfc;
  }
  uVar9 = (long)plVar5 + (-0x18 - (long)plVar3);
  if (uVar9 < 0x30) {
    uVar11 = 0;
    plVar10 = plVar3;
    uVar15 = 0;
LAB_00ad2bd4:
    do {
      plVar18 = plVar10 + 3;
      uVar14 = plVar10[1] - *plVar10 >> 2;
      uVar9 = uVar14;
      if (uVar14 <= uVar15) {
        uVar9 = uVar15;
      }
      uVar11 = uVar11 + uVar14 * uVar14;
      plVar10 = plVar18;
      uVar15 = uVar9;
    } while (plVar5 != plVar18);
  }
  else {
    uVar9 = uVar9 / 0x18 + 1;
    uVar17 = uVar9 & 0x1ffffffffffffffe;
    lVar12 = 0;
    lVar13 = 0;
    plVar10 = plVar3 + uVar17 * 3;
    plVar18 = plVar3 + 4;
    uVar11 = uVar17;
    uVar14 = 0;
    uVar16 = 0;
    do {
      plVar1 = plVar18 + -4;
      plVar4 = plVar18 + -3;
      plVar2 = plVar18 + -1;
      lVar6 = *plVar18;
      plVar18 = plVar18 + 6;
      uVar8 = *plVar4 - *plVar1 >> 2;
      uVar7 = lVar6 - *plVar2 >> 2;
      uVar15 = uVar8;
      if (uVar8 <= uVar14) {
        uVar15 = uVar14;
      }
      lVar12 = lVar12 + uVar8 * uVar8;
      lVar13 = lVar13 + uVar7 * uVar7;
      if (uVar7 <= uVar16) {
        uVar7 = uVar16;
      }
      uVar11 = uVar11 - 2;
      uVar14 = uVar15;
      uVar16 = uVar7;
    } while (uVar11 != 0);
    if (uVar15 <= uVar7) {
      uVar15 = uVar7;
    }
    uVar11 = lVar13 + lVar12;
    if (uVar9 != uVar17) goto LAB_00ad2bd4;
  }
  fVar19 = (float)uVar11;
LAB_00ad2bfc:
  fVar20 = (float)(ulong)(((long)plVar5 - (long)plVar3 >> 3) * -0x5555555555555555);
  fVar21 = (float)*(ulong *)(param_1 + 0x68) / fVar20;
  return SQRT(fVar19 / fVar20 - fVar21 * fVar21) / fVar21;
}


// ==== 00ad2c38  FUN_00ad2c38  size=860

void FUN_00ad2c38(long param_1,long param_2,int param_3,int *param_4)

{
  uint *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  size_t sVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  int iVar20;
  ulong uVar21;
  long *plVar22;
  char *__s;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int *local_70;
  long lStack_68;
  int local_5c;
  undefined8 local_58;
  
  local_58 = 0;
  FUN_015aa3d4(param_1,param_3,*(undefined4 *)(DAT_019c0c90 + 0x10),&local_58);
  plVar22 = (long *)(param_1 + 0x48);
  *plVar22 = param_2;
                    /* try { // try from 00ad2c8c to 00ad2c93 has its CatchHandler @ 00ad2e24 */
  FUN_00ad4a38(param_1 + 0x50,*(undefined4 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(short *)(param_1 + 0x70) = (short)param_3;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(short *)(param_1 + 0xc0) = (short)param_3;
  puVar8 = PTR_PTR_0199c160;
  if (2 < (*(uint *)(PTR_PTR_0199c160 + 0x10) & 0xf)) {
    uVar7 = param_3 - 1;
    if ((8 < (uVar7 & 0xffff)) || ((0x19bU >> (ulong)(uVar7 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00ad2dfc to 00ad2e1b has its CatchHandler @ 00ad2e20 */
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,param_3);
    }
    __s = (&PTR_s_freak32_019334c0)[(short)uVar7];
    iVar10 = *(int *)(param_1 + 8);
    sVar12 = strlen(__s);
                    /* try { // try from 00ad2d0c to 00ad2d2f has its CatchHandler @ 00ad2e1c */
    FUN_006e9650(PTR_PTR_0199c160,3,"{} BIVF initialized with {} words.",0x22,__s,sVar12,
                 (long)iVar10);
  }
  puVar13 = *(uint **)(param_2 + 200);
  puVar6 = *(uint **)(param_2 + 0xd0);
  if (puVar13 == puVar6) {
    iVar10 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0xe0);
    iVar11 = *(int *)(param_2 + 0xf8);
    uVar18 = (ulong)((long)puVar6 + (-4 - (long)puVar13)) >> 2;
    uVar17 = *(long *)(param_2 + 0xe8) - lVar5 >> 3;
    iVar10 = 0;
    if (uVar18 == 0) goto LAB_00ad2e2c;
    uVar18 = uVar18 + 1;
    uVar21 = uVar18 & 0x7ffffffffffffffe;
    iVar20 = 0;
    puVar19 = puVar13 + uVar21;
    puVar13 = puVar13 + 1;
    uVar14 = uVar21;
    do {
      puVar1 = puVar13 + -1;
      uVar7 = *puVar13;
      puVar13 = puVar13 + 2;
      iVar3 = iVar11;
      if (uVar17 != *puVar1 + 1) {
        iVar3 = 0;
      }
      uVar15 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar15 = ~*(ulong *)(lVar5 + (ulong)uVar7 * 8);
      uVar23 = NEON_uaddlv(uVar25,1);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar24 = NEON_uaddlv(uVar26,1);
      iVar4 = iVar11;
      if (uVar17 != uVar7 + 1) {
        iVar4 = 0;
      }
      uVar14 = uVar14 - 2;
      iVar10 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar3) + iVar10;
      iVar20 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar4) + iVar20;
    } while (uVar14 != 0);
    bVar9 = uVar18 == uVar21;
    while (iVar10 = iVar20 + iVar10, puVar13 = puVar19, !bVar9) {
LAB_00ad2e2c:
      puVar19 = puVar13 + 1;
      iVar20 = iVar11;
      if (uVar17 != *puVar13 + 1) {
        iVar20 = 0;
      }
      uVar18 = ~*(ulong *)(lVar5 + (ulong)*puVar13 * 8);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar23 = NEON_uaddlv(uVar25,1);
      iVar20 = (int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar20;
      bVar9 = puVar6 == puVar19;
    }
  }
  if (*(int *)(param_2 + 0xfc) != iVar10) {
    local_5c = 0;
    lStack_68 = param_1;
    if (*param_4 == -1) {
      local_70 = &local_5c;
                    /* try { // try from 00ad2f1c to 00ad2f27 has its CatchHandler @ 00ad2fa8 */
      iVar10 = FUN_00ad30f0(plVar22,&local_70);
      if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad2f3c to 00ad2f57 has its CatchHandler @ 00ad2fa4 */
        FUN_006e48d0(PTR_PTR_0199c160,3,"Inserted {} descriptors entire VegaMap",0x26,(long)iVar10);
      }
    }
    else {
      plVar2 = (long *)(param_2 + 0x2b0);
                    /* try { // try from 00ad2e88 to 00ad2e93 has its CatchHandler @ 00ad2fb8 */
      iVar10 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,param_4);
      local_70 = &local_5c;
                    /* try { // try from 00ad2eac to 00ad2eb7 has its CatchHandler @ 00ad2fb4 */
      iVar10 = FUN_00ad3878(plVar22,*(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0,&local_70);
      if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad2ed4 to 00ad2f0f has its CatchHandler @ 00ad2fb0 */
        iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,param_4);
        puVar16 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar11 * 0xc0);
        FUN_00ad4f0c(PTR_PTR_0199c160,3,"Inserted {} descriptors for tree {}",0x23,(long)iVar10,
                     *puVar16,puVar16[1]);
      }
    }
    if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad2f6c to 00ad2f87 has its CatchHandler @ 00ad2fac */
      FUN_006e48d0(PTR_PTR_0199c160,3,"Quantized {} descriptors",0x18,(long)local_5c);
    }
  }
  return;
}


// ==== 00ad30f0  FUN_00ad30f0  size=1740

int FUN_00ad30f0(long *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  int iVar21;
  undefined8 uVar22;
  uint *puVar23;
  uint *__ptr;
  ulong uVar24;
  long *plVar25;
  uint local_1b0 [2];
  uint local_1a8 [2];
  uint local_1a0 [2];
  ushort local_198 [4];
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
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar17 = *param_1;
  uVar7 = FUN_016deb68(*(undefined8 *)(lVar17 + 0x250));
  plVar10 = *(long **)(lVar17 + 0x280);
  uVar22 = *(undefined8 *)(lVar17 + 0x250);
  if (plVar10 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(lVar17 + 0x260) == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_007291b0(local_f0,uVar7,uVar22,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00ad31c4:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00ad31c4;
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
                    /* try { // try from 00ad3200 to 00ad322b has its CatchHandler @ 00ad37c0 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00ad3254 to 00ad327f has its CatchHandler @ 00ad37bc */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar7,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_00ad32bc:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_00ad32bc;
  }
  puVar6 = PTR_DAT_0199b7a0;
  if (local_140 == local_190[0]) {
    iVar21 = 0;
  }
  else {
    iVar21 = 0;
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
      lVar17 = *param_1;
                    /* try { // try from 00ad3330 to 00ad333b has its CatchHandler @ 00ad37c8 */
      iVar8 = (**(code **)(*(long *)(lVar17 + 0x1e0) + 0x30))(lVar17 + 0x1e0,local_a0);
      lVar18 = *(long *)(lVar17 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01999780), iVar9 != 0)) {
        *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      for (puVar19 = (uint *)(lVar18 + (long)iVar8 * 0x150 + 0xa4);
          ((*(uint *)PTR_DAT_01999788 ^ *puVar19) & 0x7fffffff) != 0;
          puVar19 = (uint *)(*(long *)(lVar17 + 0x648) + ((ulong)*puVar19 & 0x1fffff) * 4)) {
        local_1a0[0] = *puVar19 & 0x7fffffff;
        lVar18 = *param_1;
                    /* try { // try from 00ad33ac to 00ad33b7 has its CatchHandler @ 00ad37d0 */
        iVar8 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x38))(lVar18 + 0x5f0,local_1a0);
        lVar20 = *(long *)(lVar18 + 0x668);
        if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b798), iVar9 != 0))
        {
          *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b798);
        }
        puVar1 = (uint *)(lVar20 + (long)iVar8 * 0xb0 + 0x8c);
        uVar3 = *puVar1;
        uVar2 = *(uint *)puVar6 ^ uVar3;
        while ((uVar2 & 0x7fffffff) != 0) {
          local_1a8[0] = uVar3 & 0x7fffffff;
          lVar20 = *param_1;
                    /* try { // try from 00ad3468 to 00ad3473 has its CatchHandler @ 00ad37dc */
          iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))((long *)(lVar20 + 0xc0),local_1a8);
          if (*(long *)(lVar20 + 0x180) == *(long *)(lVar20 + 0x188)) {
            if (*(short *)(*(long *)(lVar20 + 0x168) + (long)iVar8 * 8) == (short)param_1[5])
            goto LAB_00ad34d4;
          }
          else {
            uVar14 = *(ulong *)(lVar20 + 0x1c8);
            if (uVar14 != 0) {
              uVar14 = *(ulong *)(*(long *)(lVar20 + 0x1b0) +
                                 ((ulong)(long)iVar8 >> 3 & 0x1ffffffffffffff8)) >>
                       ((long)iVar8 & 0x3fU) & 1;
            }
            if (*(short *)(*(long *)(lVar20 + 0x180) + uVar14 * 8) == (short)param_1[5]) {
LAB_00ad34d4:
              local_1b0[0] = local_1b0[0] & 0x80000000 | local_1a8[0] & 0x7fffffff;
              lVar20 = *param_1;
                    /* try { // try from 00ad34fc to 00ad35cb has its CatchHandler @ 00ad37d8 */
              iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))
                                ((long *)(lVar20 + 0xc0),local_1b0);
              uVar4 = *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2);
              if (uVar4 == 0xffff) {
                lVar16 = *(long *)(lVar20 + 0x130);
                uVar22 = param_2[1];
                *(int *)*param_2 = *(int *)*param_2 + 1;
                FUN_015aa9d0(local_198,uVar22,lVar16 + (long)iVar8 * 0x28);
                *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2) = local_198[0];
                uVar4 = local_198[0];
              }
              plVar10 = (long *)(param_1[1] + (ulong)uVar4 * 0x18);
              plVar25 = plVar10 + 1;
              __ptr = (uint *)*plVar25;
              if (__ptr == (uint *)plVar10[2]) {
                puVar23 = (uint *)*plVar10;
                uVar24 = (long)__ptr - (long)puVar23 >> 2;
                uVar14 = uVar24 + 1;
                if (uVar14 >> 0x3e != 0) {
                    /* try { // try from 00ad37a0 to 00ad37b3 has its CatchHandler @ 00ad37d4 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(plVar10);
                }
                uVar12 = (long)__ptr - (long)puVar23 >> 1;
                if (uVar14 <= uVar12) {
                  uVar14 = uVar12;
                }
                if (0x1ffffffffffffffe < uVar24) {
                  uVar14 = 0x3fffffffffffffff;
                }
                if (uVar14 == 0) {
                  lVar20 = 0;
                }
                else {
                  if (uVar14 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar20 = FUN_0068b3fc(uVar14 << 2);
                }
                puVar13 = (uint *)(lVar20 + uVar24 * 4);
                puVar15 = puVar13 + 1;
                *puVar13 = *puVar13 & 0x80000000 | local_1a8[0] & 0x7fffffff;
                if (__ptr != puVar23) {
                  do {
                    __ptr = __ptr + -1;
                    puVar13 = puVar13 + -1;
                    *puVar13 = *puVar13 & 0x80000000 | *__ptr & 0x7fffffff;
                    *__ptr = *__ptr | 0x7fffffff;
                  } while (puVar23 != __ptr);
                  __ptr = (uint *)*plVar10;
                }
                *plVar10 = (long)puVar13;
                *plVar25 = (long)puVar15;
                plVar10[2] = lVar20 + uVar14 * 4;
                if (__ptr != (uint *)0x0) {
                  free(__ptr);
                }
              }
              else {
                *__ptr = *__ptr & 0x80000000 | local_1a8[0] & 0x7fffffff;
                *plVar25 = (long)(__ptr + 1);
              }
              iVar21 = iVar21 + 1;
              param_1[4] = param_1[4] + 1;
            }
          }
          puVar1 = (uint *)(*(long *)(lVar18 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
          uVar3 = *puVar1;
          uVar2 = *(uint *)puVar6 ^ uVar3;
        }
      }
                    /* try { // try from 00ad3678 to 00ad36b3 has its CatchHandler @ 00ad37cc */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1a0[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ad37b4 to 00ad37b7 has its CatchHandler @ 00ad37c4 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,local_1a0);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00ad3704:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00ad3704;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_00ad3734:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_00ad3734;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00ad3768;
    pcVar11 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar11)();
LAB_00ad3768:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar21;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad3878  FUN_00ad3878  size=292

void FUN_00ad3878(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  undefined4 local_74;
  undefined *local_70;
  long *plStack_68;
  undefined8 local_60;
  undefined4 *puStack_58;
  undefined **local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_74 = 0;
  FUN_00cb7e38(&local_80,*param_1);
  lVar7 = *param_1;
  uVar5 = (**(code **)(*(long *)(lVar7 + 0x2b0) + 0x30))(lVar7 + 0x2b0,&local_80);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(lVar7 + 0x2ec) <= uVar3)) ||
      ((*(ulong *)(*(long *)(lVar7 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0))
     || (iVar1 = *(int *)(*(long *)(lVar7 + 0x2f0) + (long)local_80 * 4), iVar1 != iStack_7c)) {
    uVar4 = 0;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
    goto LAB_00ad3998;
  }
  local_88 = local_80;
  puStack_58 = &local_74;
  local_70 = PTR_DAT_0199c198 + 0x10;
                    /* try { // try from 00ad3928 to 00ad3933 has its CatchHandler @ 00ad399c */
  iStack_84 = iVar1;
  plStack_68 = param_1;
  local_60 = param_3;
  local_50 = &local_70;
  FUN_00cbf7fc(*param_1,&local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar6 = *(code **)(*local_50 + 0x20);
LAB_00ad3980:
    (*pcVar6)();
  }
  else if (local_50 != (undefined **)0x0) {
    pcVar6 = *(code **)(*local_50 + 0x28);
    goto LAB_00ad3980;
  }
  uVar4 = local_74;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00ad3998:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00ad39d4  FUN_00ad39d4  size=1008

ulong FUN_00ad39d4(long param_1,ulong param_2,uint *param_3)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  uint *puVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  uint *puVar15;
  undefined8 *puVar16;
  uint local_d0 [2];
  uint *local_c8;
  uint *local_c0;
  uint *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  char local_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
    uVar8 = 0;
  }
  else {
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    if (0x666666666666666 < param_2) {
                    /* try { // try from 00ad3db4 to 00ad3dbf has its CatchHandler @ 00ad3dc8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00ad3a30 to 00ad3a33 has its CatchHandler @ 00ad3dc8 */
    local_b0 = (undefined8 *)FUN_0068b3fc(param_2 * 0x28);
    local_a0 = local_b0 + param_2 * 5;
    lVar12 = param_2 * 4;
    local_c8 = (uint *)0x0;
    local_c0 = (uint *)0x0;
    local_b8 = (uint *)0x0;
    local_a8 = local_b0;
                    /* try { // try from 00ad3a50 to 00ad3a57 has its CatchHandler @ 00ad3dc4 */
    local_c8 = (uint *)FUN_0068b3fc(lVar12);
    local_b8 = local_c8 + param_2;
    local_c0 = local_c8;
    do {
                    /* try { // try from 00ad3a98 to 00ad3aa7 has its CatchHandler @ 00ad3de4 */
      FUN_00ad3e20(local_98,param_1 + 0x48,param_3);
      if (local_98[0] != '\0') {
        if (local_a8 < local_a0) {
          local_a8[4] = local_70;
          local_a8[1] = uStack_88;
          *local_a8 = local_90;
          local_a8[3] = uStack_78;
          local_a8[2] = uStack_80;
          local_a8 = local_a8 + 5;
        }
        else {
                    /* try { // try from 00ad3ad8 to 00ad3afb has its CatchHandler @ 00ad3de0 */
          FUN_007bb894(&local_b0,&local_90);
        }
        if (local_c0 < local_b8) {
          *local_c0 = *local_c0 & 0x80000000 | *param_3 & 0x7fffffff;
          local_c0 = local_c0 + 1;
        }
        else {
          FUN_007b054c(&local_c8,param_3);
        }
      }
      lVar12 = lVar12 + -4;
      param_3 = param_3 + 1;
    } while (lVar12 != 0);
    if (local_b0 == local_a8) {
      uVar8 = 0;
      puVar15 = local_c8;
      puVar11 = local_c0;
    }
    else {
      lVar12 = *(long *)(param_1 + 0x80);
      lVar7 = (long)local_a8 - (long)local_b0 >> 3;
      uVar8 = lVar7 * -0x3333333333333333;
      uVar9 = lVar12 - *(long *)(param_1 + 0x78) >> 1;
      if (uVar8 < uVar9 || uVar8 - uVar9 == 0) {
        if (uVar8 < uVar9) {
          lVar7 = *(long *)(param_1 + 0x78) + lVar7 * -0x6666666666666666;
          uVar8 = lVar12 - lVar7;
          if (uVar8 != 0) {
            memset((void *)(lVar12 + (uVar8 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                   uVar8 & 0xfffffffffffffffe);
          }
          *(long *)(param_1 + 0x80) = lVar7;
        }
      }
      else {
                    /* try { // try from 00ad3b34 to 00ad3b3b has its CatchHandler @ 00ad3dc4 */
        FUN_00797898(param_1 + 0x78,uVar8 - uVar9);
      }
      lVar12 = (long)local_a8 - (long)local_b0;
      if ((lVar12 == -0x28) || ((local_b0 == (undefined8 *)0x0 && (lVar12 != 0)))) {
LAB_00ad3d9c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar7 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78);
      if ((lVar7 == -2) || ((*(long *)(param_1 + 0x78) == 0 && (lVar7 != 0)))) goto LAB_00ad3d9c;
                    /* try { // try from 00ad3bcc to 00ad3bd3 has its CatchHandler @ 00ad3dc4 */
      FUN_015aa1dc(param_1,(lVar12 >> 3) * -0x3333333333333333,local_b0,lVar7 >> 1);
      if (local_c0 == local_c8) {
        uVar8 = 0;
        puVar15 = local_c0;
        puVar11 = local_c0;
      }
      else {
        uVar8 = 0;
        do {
          local_d0[0] = local_d0[0] & 0x80000000 | local_c8[uVar8] & 0x7fffffff;
          uVar1 = *(ushort *)(*(long *)(param_1 + 0x78) + uVar8 * 2);
          lVar12 = *(long *)(param_1 + 0x48);
          plVar10 = (long *)(lVar12 + 0xc0);
                    /* try { // try from 00ad3c50 to 00ad3ccb has its CatchHandler @ 00ad3ddc */
          iVar3 = (**(code **)(*plVar10 + 0x30))(plVar10,local_d0);
          *(ushort *)(*(long *)(lVar12 + 0x150) + (long)iVar3 * 2) = uVar1;
          lVar12 = *(long *)(param_1 + 0x50) + (ulong)uVar1 * 0x18;
          puVar16 = (undefined8 *)(lVar12 + 8);
          puVar11 = (uint *)*puVar16;
          plVar10 = (long *)(lVar12 + 0x10);
          if (puVar11 == (uint *)*plVar10) {
            plVar13 = (long *)(*(long *)(param_1 + 0x50) + (ulong)uVar1 * 0x18);
            puVar15 = (uint *)*plVar13;
            uVar14 = (long)puVar11 - (long)puVar15 >> 2;
            uVar9 = uVar14 + 1;
            if (uVar9 >> 0x3e != 0) {
                    /* try { // try from 00ad3da0 to 00ad3db3 has its CatchHandler @ 00ad3dd8 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar13);
            }
            uVar4 = (long)puVar11 - (long)puVar15 >> 1;
            if (uVar9 <= uVar4) {
              uVar9 = uVar4;
            }
            if (0x1ffffffffffffffe < uVar14) {
              uVar9 = 0x3fffffffffffffff;
            }
            if (uVar9 == 0) {
              lVar12 = 0;
            }
            else {
              if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar12 = FUN_0068b3fc(uVar9 << 2);
            }
            puVar5 = (uint *)(lVar12 + uVar14 * 4);
            puVar6 = puVar5 + 1;
            *puVar5 = *puVar5 & 0x80000000 | local_d0[0] & 0x7fffffff;
            if (puVar11 != puVar15) {
              do {
                puVar11 = puVar11 + -1;
                puVar5 = puVar5 + -1;
                *puVar5 = *puVar5 & 0x80000000 | *puVar11 & 0x7fffffff;
                *puVar11 = *puVar11 | 0x7fffffff;
              } while (puVar15 != puVar11);
              puVar11 = (uint *)*plVar13;
            }
            *plVar13 = (long)puVar5;
            *puVar16 = puVar6;
            *plVar10 = lVar12 + uVar9 * 4;
            if (puVar11 != (uint *)0x0) {
              free(puVar11);
            }
          }
          else {
            *puVar11 = *puVar11 & 0x80000000 | local_d0[0] & 0x7fffffff;
            *puVar16 = puVar11 + 1;
          }
          uVar8 = uVar8 + 1;
          *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x68) + 1;
          puVar15 = local_c8;
          puVar11 = local_c0;
        } while (uVar8 < (ulong)((long)local_c0 - (long)local_c8 >> 2));
      }
    }
    local_c0 = puVar15;
    if (local_c0 != (uint *)0x0) {
      free(local_c0);
      puVar11 = local_c0;
    }
    local_c0 = puVar11;
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar8 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad3e20  FUN_00ad3e20  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ad3e20(undefined1 *param_1,long *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar10 = *param_2;
  uVar5 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))();
  puVar2 = PTR_DAT_0199c1a8;
  puVar1 = PTR_PTR_0199c178;
  uVar3 = (uint)uVar5;
  if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar10 + 0xfc))) &&
      ((*(ulong *)(*(long *)(lVar10 + 0xe0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0))
     && (*(uint *)(*(long *)(lVar10 + 0x100) + ((ulong)*param_3 & 0x1fffff) * 4) ==
         (*param_3 >> 0x15 & 0x3ff))) {
    lVar10 = *param_2;
    plVar8 = (long *)(lVar10 + 0xc0);
    iVar4 = (**(code **)(*plVar8 + 0x30))(plVar8,param_3);
    puVar6 = (undefined8 *)(*(long *)(lVar10 + 0x130) + (long)iVar4 * 0x28);
    uVar7 = puVar6[4];
    uVar14 = puVar6[1];
    uVar13 = *puVar6;
    uVar12 = puVar6[3];
    uVar11 = puVar6[2];
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x28) = uVar7;
    *(undefined8 *)(param_1 + 0x20) = uVar12;
    *(undefined8 *)(param_1 + 0x18) = uVar11;
    *(undefined8 *)(param_1 + 0x10) = uVar14;
    *(undefined8 *)(param_1 + 8) = uVar13;
    return;
  }
  if ((PTR_PTR_0199c178[0x10] & 0xe) != 0) {
    if (((*PTR_DAT_0199c1a0 & 1) == 0) &&
       (iVar4 = FUN_0192134c(PTR_DAT_0199c1a0), uVar7 = _DAT_0040fba0, iVar4 != 0)) {
      *(undefined8 *)(puVar2 + 8) = _UNK_0040fba8;
      *(undefined8 *)puVar2 = uVar7;
      FUN_01921464(PTR_DAT_0199c1a0);
    }
    lVar10 = FUN_018f5418();
    lVar9 = *(long *)puVar2;
    if (lVar9 <= lVar10) {
      lVar10 = FUN_0192a4f0(lVar9,*(long *)(puVar2 + 8) + lVar10,puVar2);
      if (lVar10 == lVar9) {
        thunk_FUN_01849690(2,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Tried to get using invalid Descriptor Handle!",0x2d);
      }
    }
  }
  *param_1 = 0;
  return;
}


// ==== 00ad3f94  FUN_00ad3f94  size=36

undefined8 FUN_00ad3f94(long param_1,undefined8 param_2)

{
  long local_8;
  
  local_8 = param_1;
  FUN_00ad3fb8(param_1 + 0x48,param_2,&local_8);
  return 0;
}


// ==== 00ad3fb8  FUN_00ad3fb8  size=292

void FUN_00ad3fb8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  undefined4 local_74;
  undefined *local_70;
  long *plStack_68;
  undefined8 local_60;
  undefined4 *puStack_58;
  undefined **local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_74 = 0;
  FUN_00cb7e38(&local_80,*param_1);
  lVar7 = *param_1;
  uVar5 = (**(code **)(*(long *)(lVar7 + 0x2b0) + 0x30))(lVar7 + 0x2b0,&local_80);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(lVar7 + 0x2ec) <= uVar3)) ||
      ((*(ulong *)(*(long *)(lVar7 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0))
     || (iVar1 = *(int *)(*(long *)(lVar7 + 0x2f0) + (long)local_80 * 4), iVar1 != iStack_7c)) {
    uVar4 = 0;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
    goto LAB_00ad40d8;
  }
  local_88 = local_80;
  puStack_58 = &local_74;
  local_70 = PTR_DAT_0199c1b0 + 0x10;
                    /* try { // try from 00ad4068 to 00ad4073 has its CatchHandler @ 00ad40dc */
  iStack_84 = iVar1;
  plStack_68 = param_1;
  local_60 = param_3;
  local_50 = &local_70;
  FUN_00cbf7fc(*param_1,&local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar6 = *(code **)(*local_50 + 0x20);
LAB_00ad40c0:
    (*pcVar6)();
  }
  else if (local_50 != (undefined **)0x0) {
    pcVar6 = *(code **)(*local_50 + 0x28);
    goto LAB_00ad40c0;
  }
  uVar4 = local_74;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00ad40d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00ad4114  FUN_00ad4114  size=348

void FUN_00ad4114(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *local_28;
  long lStack_20;
  int local_14;
  
  plVar5 = *(long **)(param_1 + 0x50);
  plVar3 = *(long **)(param_1 + 0x58);
  if (plVar5 == plVar3) {
    lVar8 = 0;
  }
  else {
    uVar6 = (long)plVar3 + (-0x18 - (long)plVar5);
    if (uVar6 < 0x60) {
      iVar4 = 0;
    }
    else {
      uVar6 = uVar6 / 0x18;
      uVar1 = uVar6 + 1;
      uVar2 = 4;
      if ((uVar1 & 3) != 0) {
        uVar2 = uVar1 & 3;
      }
      plVar7 = plVar5 + 6;
      iVar4 = 0;
      iVar9 = 0;
      plVar5 = plVar5 + (uVar1 - uVar2) * 3;
      lVar8 = (uVar6 - uVar2) + 1;
      iVar10 = 0;
      iVar11 = 0;
      do {
        lVar12 = plVar7[1];
        lVar13 = plVar7[4];
        lVar14 = plVar7[-5];
        lVar15 = plVar7[-2];
        plVar7[-5] = plVar7[-6];
        plVar7[-2] = plVar7[-3];
        plVar7[1] = *plVar7;
        plVar7[4] = plVar7[3];
        lVar8 = lVar8 + -4;
        iVar10 = iVar10 + (int)((ulong)(lVar12 - *plVar7) >> 2);
        iVar11 = iVar11 + (int)((ulong)(lVar13 - plVar7[3]) >> 2);
        iVar4 = iVar4 + (int)((ulong)(lVar14 - plVar7[-6]) >> 2);
        iVar9 = iVar9 + (int)((ulong)(lVar15 - plVar7[-3]) >> 2);
        plVar7 = plVar7 + 0xc;
      } while (lVar8 != 0);
      iVar4 = iVar10 + iVar4 + iVar11 + iVar9;
    }
    do {
      lVar8 = *plVar5;
      lVar12 = plVar5[1];
      plVar5[1] = lVar8;
      plVar5 = plVar5 + 3;
      iVar4 = iVar4 + (int)((ulong)(lVar12 - lVar8) >> 2);
    } while (plVar3 != plVar5);
    lVar8 = (long)iVar4;
  }
  local_28 = &local_14;
  local_14 = 0;
  lStack_20 = param_1;
  iVar4 = FUN_00ad4270(param_1 + 0x48,&local_28);
  if (2 < (*(uint *)(PTR_PTR_0199c160 + 0x10) & 0xf)) {
    FUN_00871130(PTR_PTR_0199c160,3,"{} removed, {} inserted descriptors ({} re-quantized).",0x36,
                 lVar8,(long)iVar4,(long)local_14);
  }
  return;
}


// ==== 00ad4270  FUN_00ad4270  size=1740

int FUN_00ad4270(long *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  int iVar21;
  undefined8 uVar22;
  uint *puVar23;
  uint *__ptr;
  ulong uVar24;
  long *plVar25;
  uint local_1b0 [2];
  uint local_1a8 [2];
  uint local_1a0 [2];
  ushort local_198 [4];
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
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar17 = *param_1;
  uVar7 = FUN_016deb68(*(undefined8 *)(lVar17 + 0x250));
  plVar10 = *(long **)(lVar17 + 0x280);
  uVar22 = *(undefined8 *)(lVar17 + 0x250);
  if (plVar10 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(lVar17 + 0x260) == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_007291b0(local_f0,uVar7,uVar22,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00ad4344:
    (*pcVar11)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00ad4344;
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
                    /* try { // try from 00ad4380 to 00ad43ab has its CatchHandler @ 00ad4940 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00ad43d4 to 00ad43ff has its CatchHandler @ 00ad493c */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar7,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_00ad443c:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_00ad443c;
  }
  puVar6 = PTR_DAT_0199b7a0;
  if (local_140 == local_190[0]) {
    iVar21 = 0;
  }
  else {
    iVar21 = 0;
    do {
      local_a0[0] = CONCAT44(local_138,uStack_13c);
      lVar17 = *param_1;
                    /* try { // try from 00ad44b0 to 00ad44bb has its CatchHandler @ 00ad4948 */
      iVar8 = (**(code **)(*(long *)(lVar17 + 0x1e0) + 0x30))(lVar17 + 0x1e0,local_a0);
      lVar18 = *(long *)(lVar17 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01999780), iVar9 != 0)) {
        *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      for (puVar19 = (uint *)(lVar18 + (long)iVar8 * 0x150 + 0xa4);
          ((*(uint *)PTR_DAT_01999788 ^ *puVar19) & 0x7fffffff) != 0;
          puVar19 = (uint *)(*(long *)(lVar17 + 0x648) + ((ulong)*puVar19 & 0x1fffff) * 4)) {
        local_1a0[0] = *puVar19 & 0x7fffffff;
        lVar18 = *param_1;
                    /* try { // try from 00ad452c to 00ad4537 has its CatchHandler @ 00ad4950 */
        iVar8 = (**(code **)(*(long *)(lVar18 + 0x5f0) + 0x38))(lVar18 + 0x5f0,local_1a0);
        lVar20 = *(long *)(lVar18 + 0x668);
        if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199b798), iVar9 != 0))
        {
          *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b798);
        }
        puVar1 = (uint *)(lVar20 + (long)iVar8 * 0xb0 + 0x8c);
        uVar3 = *puVar1;
        uVar2 = *(uint *)puVar6 ^ uVar3;
        while ((uVar2 & 0x7fffffff) != 0) {
          local_1a8[0] = uVar3 & 0x7fffffff;
          lVar20 = *param_1;
                    /* try { // try from 00ad45e8 to 00ad45f3 has its CatchHandler @ 00ad495c */
          iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))((long *)(lVar20 + 0xc0),local_1a8);
          if (*(long *)(lVar20 + 0x180) == *(long *)(lVar20 + 0x188)) {
            if (*(short *)(*(long *)(lVar20 + 0x168) + (long)iVar8 * 8) == (short)param_1[5])
            goto LAB_00ad4654;
          }
          else {
            uVar14 = *(ulong *)(lVar20 + 0x1c8);
            if (uVar14 != 0) {
              uVar14 = *(ulong *)(*(long *)(lVar20 + 0x1b0) +
                                 ((ulong)(long)iVar8 >> 3 & 0x1ffffffffffffff8)) >>
                       ((long)iVar8 & 0x3fU) & 1;
            }
            if (*(short *)(*(long *)(lVar20 + 0x180) + uVar14 * 8) == (short)param_1[5]) {
LAB_00ad4654:
              local_1b0[0] = local_1b0[0] & 0x80000000 | local_1a8[0] & 0x7fffffff;
              lVar20 = *param_1;
                    /* try { // try from 00ad467c to 00ad474b has its CatchHandler @ 00ad4958 */
              iVar8 = (**(code **)(*(long *)(lVar20 + 0xc0) + 0x30))
                                ((long *)(lVar20 + 0xc0),local_1b0);
              uVar4 = *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2);
              if (uVar4 == 0xffff) {
                lVar16 = *(long *)(lVar20 + 0x130);
                uVar22 = param_2[1];
                *(int *)*param_2 = *(int *)*param_2 + 1;
                FUN_015aa9d0(local_198,uVar22,lVar16 + (long)iVar8 * 0x28);
                *(ushort *)(*(long *)(lVar20 + 0x150) + (long)iVar8 * 2) = local_198[0];
                uVar4 = local_198[0];
              }
              plVar10 = (long *)(param_1[1] + (ulong)uVar4 * 0x18);
              plVar25 = plVar10 + 1;
              __ptr = (uint *)*plVar25;
              if (__ptr == (uint *)plVar10[2]) {
                puVar23 = (uint *)*plVar10;
                uVar24 = (long)__ptr - (long)puVar23 >> 2;
                uVar14 = uVar24 + 1;
                if (uVar14 >> 0x3e != 0) {
                    /* try { // try from 00ad4920 to 00ad4933 has its CatchHandler @ 00ad4954 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(plVar10);
                }
                uVar12 = (long)__ptr - (long)puVar23 >> 1;
                if (uVar14 <= uVar12) {
                  uVar14 = uVar12;
                }
                if (0x1ffffffffffffffe < uVar24) {
                  uVar14 = 0x3fffffffffffffff;
                }
                if (uVar14 == 0) {
                  lVar20 = 0;
                }
                else {
                  if (uVar14 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar20 = FUN_0068b3fc(uVar14 << 2);
                }
                puVar13 = (uint *)(lVar20 + uVar24 * 4);
                puVar15 = puVar13 + 1;
                *puVar13 = *puVar13 & 0x80000000 | local_1a8[0] & 0x7fffffff;
                if (__ptr != puVar23) {
                  do {
                    __ptr = __ptr + -1;
                    puVar13 = puVar13 + -1;
                    *puVar13 = *puVar13 & 0x80000000 | *__ptr & 0x7fffffff;
                    *__ptr = *__ptr | 0x7fffffff;
                  } while (puVar23 != __ptr);
                  __ptr = (uint *)*plVar10;
                }
                *plVar10 = (long)puVar13;
                *plVar25 = (long)puVar15;
                plVar10[2] = lVar20 + uVar14 * 4;
                if (__ptr != (uint *)0x0) {
                  free(__ptr);
                }
              }
              else {
                *__ptr = *__ptr & 0x80000000 | local_1a8[0] & 0x7fffffff;
                *plVar25 = (long)(__ptr + 1);
              }
              iVar21 = iVar21 + 1;
              param_1[4] = param_1[4] + 1;
            }
          }
          puVar1 = (uint *)(*(long *)(lVar18 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
          uVar3 = *puVar1;
          uVar2 = *(uint *)puVar6 ^ uVar3;
        }
      }
                    /* try { // try from 00ad47f8 to 00ad4833 has its CatchHandler @ 00ad494c */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1a0[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ad4934 to 00ad4937 has its CatchHandler @ 00ad4944 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,local_1a0);
        uStack_13c = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00ad4884:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00ad4884;
  }
  if (local_120 == local_100) {
    pcVar11 = *(code **)(*local_100 + 8);
LAB_00ad48b4:
    (*pcVar11)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_100 + 10);
    goto LAB_00ad48b4;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00ad48e8;
    pcVar11 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar11)();
LAB_00ad48e8:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar21;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad4a38  FUN_00ad4a38  size=160

void FUN_00ad4a38(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00ad4ad0 to 00ad4ad7 has its CatchHandler @ 00ad4ad8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ad4a74 to 00ad4a7b has its CatchHandler @ 00ad4ad8 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00ad4b30  FUN_00ad4b30  size=56

void FUN_00ad4b30(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c170 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ad4b68  FUN_00ad4b68  size=36

void FUN_00ad4b68(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c170 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ad4b8c  FUN_00ad4b8c  size=8

void FUN_00ad4b8c(long param_1)

{
  FUN_00ad4be8(param_1 + 8);
  return;
}


// ==== 00ad4b94  FUN_00ad4b94  size=72

long FUN_00ad4b94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper17VegaInver_0199c1c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper17VegaInver_0199c1c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ad4bdc  FUN_00ad4bdc  size=12

undefined * FUN_00ad4bdc(void)

{
  return PTR_PTR_0199c1d0;
}


// ==== 00ad4be8  FUN_00ad4be8  size=804

void FUN_00ad4be8(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  uint *__ptr;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  long *plVar20;
  uint local_78 [2];
  uint local_70 [2];
  ushort local_68 [4];
  
  plVar16 = (long *)*param_1;
  lVar17 = *plVar16;
  iVar7 = (**(code **)(*(long *)(lVar17 + 0x5f0) + 0x30))(lVar17 + 0x5f0);
  puVar6 = PTR_DAT_0199b7a0;
  puVar1 = (uint *)(*(long *)(lVar17 + 0x668) + (long)iVar7 * 0xb0 + 0x8c);
  if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199b798), iVar7 != 0)) {
    *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b798);
  }
  local_70[0] = *puVar1;
  uVar2 = *(uint *)puVar6 ^ local_70[0];
  do {
    if ((uVar2 & 0x7fffffff) == 0) {
      return;
    }
    local_70[0] = local_70[0] & 0x7fffffff;
    lVar13 = *plVar16;
    iVar7 = (**(code **)(*(long *)(lVar13 + 0xc0) + 0x30))((long *)(lVar13 + 0xc0),local_70);
    if (*(long *)(lVar13 + 0x180) == *(long *)(lVar13 + 0x188)) {
      if (*(short *)(*(long *)(lVar13 + 0x168) + (long)iVar7 * 8) == (short)plVar16[5])
      goto LAB_00ad4d40;
    }
    else {
      uVar10 = *(ulong *)(lVar13 + 0x1c8);
      if (uVar10 != 0) {
        uVar10 = *(ulong *)(*(long *)(lVar13 + 0x1b0) +
                           ((ulong)(long)iVar7 >> 3 & 0x1ffffffffffffff8)) >> ((long)iVar7 & 0x3fU)
                 & 1;
      }
      if (*(short *)(*(long *)(lVar13 + 0x180) + uVar10 * 8) == (short)plVar16[5]) {
LAB_00ad4d40:
        local_78[0] = local_78[0] & 0x80000000 | local_70[0] & 0x7fffffff;
        lVar13 = *plVar16;
        puVar14 = (undefined8 *)param_1[1];
        iVar7 = (**(code **)(*(long *)(lVar13 + 0xc0) + 0x30))((long *)(lVar13 + 0xc0),local_78);
        uVar5 = *(ushort *)(*(long *)(lVar13 + 0x150) + (long)iVar7 * 2);
        if (uVar5 == 0xffff) {
          piVar3 = (int *)*puVar14;
          uVar4 = puVar14[1];
          lVar12 = *(long *)(lVar13 + 0x130);
          *piVar3 = *piVar3 + 1;
          FUN_015aa2e0(local_68,uVar4,lVar12 + (long)iVar7 * 0x20);
          *(ushort *)(*(long *)(lVar13 + 0x150) + (long)iVar7 * 2) = local_68[0];
          uVar5 = local_68[0];
        }
        plVar15 = (long *)(plVar16[1] + (ulong)uVar5 * 0x18);
        plVar20 = plVar15 + 1;
        __ptr = (uint *)*plVar20;
        if (__ptr == (uint *)plVar15[2]) {
          puVar19 = (uint *)*plVar15;
          uVar18 = (long)__ptr - (long)puVar19 >> 2;
          uVar10 = uVar18 + 1;
          if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar15);
          }
          uVar8 = (long)__ptr - (long)puVar19 >> 1;
          if (uVar10 <= uVar8) {
            uVar10 = uVar8;
          }
          if (0x1ffffffffffffffe < uVar18) {
            uVar10 = 0x3fffffffffffffff;
          }
          if (uVar10 == 0) {
            lVar13 = 0;
          }
          else {
            if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar13 = FUN_0068b3fc(uVar10 << 2);
          }
          puVar9 = (uint *)(lVar13 + uVar18 * 4);
          puVar11 = puVar9 + 1;
          *puVar9 = *puVar9 & 0x80000000 | local_70[0] & 0x7fffffff;
          if (__ptr != puVar19) {
            do {
              __ptr = __ptr + -1;
              puVar9 = puVar9 + -1;
              *puVar9 = *puVar9 & 0x80000000 | *__ptr & 0x7fffffff;
              *__ptr = *__ptr | 0x7fffffff;
            } while (puVar19 != __ptr);
            __ptr = (uint *)*plVar15;
          }
          *plVar15 = (long)puVar9;
          *plVar20 = (long)puVar11;
          plVar15[2] = lVar13 + uVar10 * 4;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
        else {
          *__ptr = *__ptr & 0x80000000 | local_70[0] & 0x7fffffff;
          *plVar20 = (long)(__ptr + 1);
        }
        plVar16[4] = plVar16[4] + 1;
        *(int *)param_1[2] = *(int *)param_1[2] + 1;
      }
    }
    puVar1 = (uint *)(*(long *)(lVar17 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
    local_70[0] = *puVar1;
    uVar2 = *(uint *)puVar6 ^ local_70[0];
  } while( true );
}


// ==== 00ad4f0c  FUN_00ad4f0c  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ad4f0c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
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
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ad4f8c to 00ad4fb7 has its CatchHandler @ 00ad4ffc */
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf3,&local_130,0);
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


// ==== 00ad501c  FUN_00ad501c  size=56

void FUN_00ad501c(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c190 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ad5054  FUN_00ad5054  size=36

void FUN_00ad5054(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c190 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ad5078  FUN_00ad5078  size=8

void FUN_00ad5078(long param_1)

{
  FUN_00ad50d4(param_1 + 8);
  return;
}


// ==== 00ad5080  FUN_00ad5080  size=72

long FUN_00ad5080(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper17VegaInver_0199c1d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper17VegaInver_0199c1d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ad50c8  FUN_00ad50c8  size=12

undefined * FUN_00ad50c8(void)

{
  return PTR_PTR_0199c1e0;
}


// ==== 00ad50d4  FUN_00ad50d4  size=792

void FUN_00ad50d4(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  uint *__ptr;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  long *plVar17;
  uint local_78 [2];
  uint local_70 [2];
  ushort local_68 [4];
  
  plVar13 = (long *)*param_1;
  lVar14 = *plVar13;
  iVar5 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x30))(lVar14 + 0x5f0);
  puVar4 = PTR_DAT_0199b7a0;
  puVar1 = (uint *)(*(long *)(lVar14 + 0x668) + (long)iVar5 * 0xb0 + 0x8c);
  if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199b798), iVar5 != 0)) {
    *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b798);
  }
  local_70[0] = *puVar1;
  uVar2 = *(uint *)puVar4 ^ local_70[0];
  do {
    if ((uVar2 & 0x7fffffff) == 0) {
      return;
    }
    local_70[0] = local_70[0] & 0x7fffffff;
    lVar10 = *plVar13;
    iVar5 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))((long *)(lVar10 + 0xc0),local_70);
    if (*(long *)(lVar10 + 0x180) == *(long *)(lVar10 + 0x188)) {
      if (*(short *)(*(long *)(lVar10 + 0x168) + (long)iVar5 * 8) == (short)plVar13[5])
      goto LAB_00ad522c;
    }
    else {
      uVar8 = *(ulong *)(lVar10 + 0x1c8);
      if (uVar8 != 0) {
        uVar8 = *(ulong *)(*(long *)(lVar10 + 0x1b0) +
                          ((ulong)(long)iVar5 >> 3 & 0x1ffffffffffffff8)) >> ((long)iVar5 & 0x3fU) &
                1;
      }
      if (*(short *)(*(long *)(lVar10 + 0x180) + uVar8 * 8) == (short)plVar13[5]) {
LAB_00ad522c:
        local_78[0] = local_78[0] & 0x80000000 | local_70[0] & 0x7fffffff;
        lVar10 = *plVar13;
        puVar11 = (undefined8 *)param_1[1];
        iVar5 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))((long *)(lVar10 + 0xc0),local_78);
        uVar3 = *(ushort *)(*(long *)(lVar10 + 0x150) + (long)iVar5 * 2);
        if (uVar3 == 0xffff) {
          FUN_015aa2e0(local_68,*puVar11,*(long *)(lVar10 + 0x130) + (long)iVar5 * 0x20);
          *(ushort *)(*(long *)(lVar10 + 0x150) + (long)iVar5 * 2) = local_68[0];
          uVar3 = local_68[0];
        }
        plVar12 = (long *)(plVar13[1] + (ulong)uVar3 * 0x18);
        plVar17 = plVar12 + 1;
        __ptr = (uint *)*plVar17;
        if (__ptr == (uint *)plVar12[2]) {
          puVar16 = (uint *)*plVar12;
          uVar15 = (long)__ptr - (long)puVar16 >> 2;
          uVar8 = uVar15 + 1;
          if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar12);
          }
          uVar6 = (long)__ptr - (long)puVar16 >> 1;
          if (uVar8 <= uVar6) {
            uVar8 = uVar6;
          }
          if (0x1ffffffffffffffe < uVar15) {
            uVar8 = 0x3fffffffffffffff;
          }
          if (uVar8 == 0) {
            lVar10 = 0;
          }
          else {
            if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar10 = FUN_0068b3fc(uVar8 << 2);
          }
          puVar7 = (uint *)(lVar10 + uVar15 * 4);
          puVar9 = puVar7 + 1;
          *puVar7 = *puVar7 & 0x80000000 | local_70[0] & 0x7fffffff;
          if (__ptr != puVar16) {
            do {
              __ptr = __ptr + -1;
              puVar7 = puVar7 + -1;
              *puVar7 = *puVar7 & 0x80000000 | *__ptr & 0x7fffffff;
              *__ptr = *__ptr | 0x7fffffff;
            } while (puVar16 != __ptr);
            __ptr = (uint *)*plVar12;
          }
          *plVar12 = (long)puVar7;
          *plVar17 = (long)puVar9;
          plVar12[2] = lVar10 + uVar8 * 4;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
        else {
          *__ptr = *__ptr & 0x80000000 | local_70[0] & 0x7fffffff;
          *plVar17 = (long)(__ptr + 1);
        }
        plVar13[4] = plVar13[4] + 1;
        *(int *)param_1[2] = *(int *)param_1[2] + 1;
      }
    }
    puVar1 = (uint *)(*(long *)(lVar14 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
    local_70[0] = *puVar1;
    uVar2 = *(uint *)puVar4 ^ local_70[0];
  } while( true );
}


// ==== 00ad53ec  FUN_00ad53ec  size=56

void FUN_00ad53ec(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c198 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ad5424  FUN_00ad5424  size=36

void FUN_00ad5424(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c198 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ad5448  FUN_00ad5448  size=8

void FUN_00ad5448(long param_1)

{
  FUN_00ad54a4(param_1 + 8);
  return;
}


// ==== 00ad5450  FUN_00ad5450  size=72

long FUN_00ad5450(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper17VegaInver_0199c1e8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper17VegaInver_0199c1e8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ad5498  FUN_00ad5498  size=12

undefined * FUN_00ad5498(void)

{
  return PTR_PTR_0199c1f0;
}


// ==== 00ad54a4  FUN_00ad54a4  size=812

void FUN_00ad54a4(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  uint *__ptr;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  long *plVar20;
  uint local_78 [2];
  uint local_70 [2];
  ushort local_68 [4];
  
  plVar16 = (long *)*param_1;
  lVar17 = *plVar16;
  iVar7 = (**(code **)(*(long *)(lVar17 + 0x5f0) + 0x30))(lVar17 + 0x5f0);
  puVar6 = PTR_DAT_0199b7a0;
  puVar1 = (uint *)(*(long *)(lVar17 + 0x668) + (long)iVar7 * 0xb0 + 0x8c);
  if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199b798), iVar7 != 0)) {
    *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b798);
  }
  local_70[0] = *puVar1;
  uVar2 = *(uint *)puVar6 ^ local_70[0];
  do {
    if ((uVar2 & 0x7fffffff) == 0) {
      return;
    }
    local_70[0] = local_70[0] & 0x7fffffff;
    lVar13 = *plVar16;
    iVar7 = (**(code **)(*(long *)(lVar13 + 0xc0) + 0x30))((long *)(lVar13 + 0xc0),local_70);
    if (*(long *)(lVar13 + 0x180) == *(long *)(lVar13 + 0x188)) {
      if (*(short *)(*(long *)(lVar13 + 0x168) + (long)iVar7 * 8) == (short)plVar16[5])
      goto LAB_00ad55fc;
    }
    else {
      uVar10 = *(ulong *)(lVar13 + 0x1c8);
      if (uVar10 != 0) {
        uVar10 = *(ulong *)(*(long *)(lVar13 + 0x1b0) +
                           ((ulong)(long)iVar7 >> 3 & 0x1ffffffffffffff8)) >> ((long)iVar7 & 0x3fU)
                 & 1;
      }
      if (*(short *)(*(long *)(lVar13 + 0x180) + uVar10 * 8) == (short)plVar16[5]) {
LAB_00ad55fc:
        local_78[0] = local_78[0] & 0x80000000 | local_70[0] & 0x7fffffff;
        lVar13 = *plVar16;
        puVar14 = (undefined8 *)param_1[1];
        iVar7 = (**(code **)(*(long *)(lVar13 + 0xc0) + 0x30))((long *)(lVar13 + 0xc0),local_78);
        uVar5 = *(ushort *)(*(long *)(lVar13 + 0x150) + (long)iVar7 * 2);
        if (uVar5 == 0xffff) {
          piVar3 = (int *)*puVar14;
          uVar4 = puVar14[1];
          lVar12 = *(long *)(lVar13 + 0x130);
          *piVar3 = *piVar3 + 1;
          FUN_015aa9d0(local_68,uVar4,lVar12 + (long)iVar7 * 0x28);
          *(ushort *)(*(long *)(lVar13 + 0x150) + (long)iVar7 * 2) = local_68[0];
          uVar5 = local_68[0];
        }
        plVar15 = (long *)(plVar16[1] + (ulong)uVar5 * 0x18);
        plVar20 = plVar15 + 1;
        __ptr = (uint *)*plVar20;
        if (__ptr == (uint *)plVar15[2]) {
          puVar19 = (uint *)*plVar15;
          uVar18 = (long)__ptr - (long)puVar19 >> 2;
          uVar10 = uVar18 + 1;
          if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar15);
          }
          uVar8 = (long)__ptr - (long)puVar19 >> 1;
          if (uVar10 <= uVar8) {
            uVar10 = uVar8;
          }
          if (0x1ffffffffffffffe < uVar18) {
            uVar10 = 0x3fffffffffffffff;
          }
          if (uVar10 == 0) {
            lVar13 = 0;
          }
          else {
            if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar13 = FUN_0068b3fc(uVar10 << 2);
          }
          puVar9 = (uint *)(lVar13 + uVar18 * 4);
          puVar11 = puVar9 + 1;
          *puVar9 = *puVar9 & 0x80000000 | local_70[0] & 0x7fffffff;
          if (__ptr != puVar19) {
            do {
              __ptr = __ptr + -1;
              puVar9 = puVar9 + -1;
              *puVar9 = *puVar9 & 0x80000000 | *__ptr & 0x7fffffff;
              *__ptr = *__ptr | 0x7fffffff;
            } while (puVar19 != __ptr);
            __ptr = (uint *)*plVar15;
          }
          *plVar15 = (long)puVar9;
          *plVar20 = (long)puVar11;
          plVar15[2] = lVar13 + uVar10 * 4;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
        else {
          *__ptr = *__ptr & 0x80000000 | local_70[0] & 0x7fffffff;
          *plVar20 = (long)(__ptr + 1);
        }
        plVar16[4] = plVar16[4] + 1;
        *(int *)param_1[2] = *(int *)param_1[2] + 1;
      }
    }
    puVar1 = (uint *)(*(long *)(lVar17 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
    local_70[0] = *puVar1;
    uVar2 = *(uint *)puVar6 ^ local_70[0];
  } while( true );
}


// ==== 00ad57d0  FUN_00ad57d0  size=56

void FUN_00ad57d0(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c1b0 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00ad5808  FUN_00ad5808  size=36

void FUN_00ad5808(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c1b0 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00ad582c  FUN_00ad582c  size=8

void FUN_00ad582c(long param_1)

{
  FUN_00ad5888(param_1 + 8);
  return;
}


// ==== 00ad5834  FUN_00ad5834  size=72

long FUN_00ad5834(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper17VegaInver_0199c1f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper17VegaInver_0199c1f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ad587c  FUN_00ad587c  size=12

undefined * FUN_00ad587c(void)

{
  return PTR_PTR_0199c200;
}


// ==== 00ad5888  FUN_00ad5888  size=796

void FUN_00ad5888(undefined8 *param_1)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  uint *__ptr;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  long *plVar17;
  uint local_78 [2];
  uint local_70 [2];
  ushort local_68 [4];
  
  plVar13 = (long *)*param_1;
  lVar14 = *plVar13;
  iVar5 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x30))(lVar14 + 0x5f0);
  puVar4 = PTR_DAT_0199b7a0;
  puVar1 = (uint *)(*(long *)(lVar14 + 0x668) + (long)iVar5 * 0xb0 + 0x8c);
  if (((*PTR_DAT_0199b798 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199b798), iVar5 != 0)) {
    *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b798);
  }
  local_70[0] = *puVar1;
  uVar2 = *(uint *)puVar4 ^ local_70[0];
  do {
    if ((uVar2 & 0x7fffffff) == 0) {
      return;
    }
    local_70[0] = local_70[0] & 0x7fffffff;
    lVar10 = *plVar13;
    iVar5 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))((long *)(lVar10 + 0xc0),local_70);
    if (*(long *)(lVar10 + 0x180) == *(long *)(lVar10 + 0x188)) {
      if (*(short *)(*(long *)(lVar10 + 0x168) + (long)iVar5 * 8) == (short)plVar13[5])
      goto LAB_00ad59e0;
    }
    else {
      uVar8 = *(ulong *)(lVar10 + 0x1c8);
      if (uVar8 != 0) {
        uVar8 = *(ulong *)(*(long *)(lVar10 + 0x1b0) +
                          ((ulong)(long)iVar5 >> 3 & 0x1ffffffffffffff8)) >> ((long)iVar5 & 0x3fU) &
                1;
      }
      if (*(short *)(*(long *)(lVar10 + 0x180) + uVar8 * 8) == (short)plVar13[5]) {
LAB_00ad59e0:
        local_78[0] = local_78[0] & 0x80000000 | local_70[0] & 0x7fffffff;
        lVar10 = *plVar13;
        puVar11 = (undefined8 *)param_1[1];
        iVar5 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))((long *)(lVar10 + 0xc0),local_78);
        uVar3 = *(ushort *)(*(long *)(lVar10 + 0x150) + (long)iVar5 * 2);
        if (uVar3 == 0xffff) {
          FUN_015aa9d0(local_68,*puVar11,*(long *)(lVar10 + 0x130) + (long)iVar5 * 0x28);
          *(ushort *)(*(long *)(lVar10 + 0x150) + (long)iVar5 * 2) = local_68[0];
          uVar3 = local_68[0];
        }
        plVar12 = (long *)(plVar13[1] + (ulong)uVar3 * 0x18);
        plVar17 = plVar12 + 1;
        __ptr = (uint *)*plVar17;
        if (__ptr == (uint *)plVar12[2]) {
          puVar16 = (uint *)*plVar12;
          uVar15 = (long)__ptr - (long)puVar16 >> 2;
          uVar8 = uVar15 + 1;
          if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar12);
          }
          uVar6 = (long)__ptr - (long)puVar16 >> 1;
          if (uVar8 <= uVar6) {
            uVar8 = uVar6;
          }
          if (0x1ffffffffffffffe < uVar15) {
            uVar8 = 0x3fffffffffffffff;
          }
          if (uVar8 == 0) {
            lVar10 = 0;
          }
          else {
            if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar10 = FUN_0068b3fc(uVar8 << 2);
          }
          puVar7 = (uint *)(lVar10 + uVar15 * 4);
          puVar9 = puVar7 + 1;
          *puVar7 = *puVar7 & 0x80000000 | local_70[0] & 0x7fffffff;
          if (__ptr != puVar16) {
            do {
              __ptr = __ptr + -1;
              puVar7 = puVar7 + -1;
              *puVar7 = *puVar7 & 0x80000000 | *__ptr & 0x7fffffff;
              *__ptr = *__ptr | 0x7fffffff;
            } while (puVar16 != __ptr);
            __ptr = (uint *)*plVar12;
          }
          *plVar12 = (long)puVar7;
          *plVar17 = (long)puVar9;
          plVar12[2] = lVar10 + uVar8 * 4;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
        else {
          *__ptr = *__ptr & 0x80000000 | local_70[0] & 0x7fffffff;
          *plVar17 = (long)(__ptr + 1);
        }
        plVar13[4] = plVar13[4] + 1;
        *(int *)param_1[2] = *(int *)param_1[2] + 1;
      }
    }
    puVar1 = (uint *)(*(long *)(lVar14 + 0x118) + ((ulong)*puVar1 & 0x1fffff) * 4);
    local_70[0] = *puVar1;
    uVar2 = *(uint *)puVar4 ^ local_70[0];
  } while( true );
}


// ==== 00ad5e50  FUN_00ad5e50  size=524

void FUN_00ad5e50(void *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  double *pdVar10;
  ulong uVar11;
  float *pfVar12;
  undefined8 *puVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *local_1b8;
  undefined4 local_1b0 [4];
  double local_1a0 [32];
  ulong local_a0;
  double local_90;
  undefined4 local_88;
  undefined8 local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *(long *)((long)param_1 + 0x40) = param_2;
  if ((param_2 != 0) && (memset(param_1,0,param_2 << 4), *(long *)((long)param_1 + 0x40) != 0)) {
    uVar15 = 0;
    puVar16 = (undefined8 *)(param_3 + 0x18);
    lVar17 = param_3 + 0x10;
    puVar1 = PTR_DAT_01998350 + 0x10;
    do {
      puVar6 = (undefined4 *)(param_3 + uVar15 * 0xb0);
      local_1b0[0] = *puVar6;
      uVar7 = *(ulong *)(puVar6 + 0x24);
      local_a0 = uVar7;
      if (0 < (long)uVar7) {
        if (uVar7 < 4) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar7 & 0xfffffffffffffffc;
          uVar11 = uVar9;
          puVar13 = puVar16;
          pdVar10 = local_1a0 + 2;
          do {
            uVar18 = puVar13[-1];
            uVar19 = *puVar13;
            uVar11 = uVar11 - 4;
            puVar13 = puVar13 + 2;
            pdVar10[-1] = (double)(float)((ulong)uVar18 >> 0x20);
            pdVar10[-2] = (double)(float)uVar18;
            pdVar10[1] = (double)(float)((ulong)uVar19 >> 0x20);
            *pdVar10 = (double)(float)uVar19;
            pdVar10 = pdVar10 + 4;
          } while (uVar11 != 0);
          if (uVar7 == uVar9) goto LAB_00ad5f6c;
        }
        lVar8 = uVar7 - uVar9;
        pdVar10 = local_1a0 + uVar9;
        pfVar12 = (float *)(lVar17 + uVar9 * 4);
        do {
          lVar8 = lVar8 + -1;
          *pdVar10 = (double)*pfVar12;
          pdVar10 = pdVar10 + 1;
          pfVar12 = pfVar12 + 1;
        } while (lVar8 != 0);
      }
LAB_00ad5f6c:
      lVar8 = param_3 + uVar15 * 0xb0;
      local_90 = (double)*(float *)(lVar8 + 0xa0);
      local_88 = *(undefined4 *)(lVar8 + 0xa4);
      local_80 = *(undefined8 *)(lVar8 + 0xa8);
                    /* try { // try from 00ad5f8c to 00ad5f9b has its CatchHandler @ 00ad6078 */
      FUN_00ad60d8(&local_1b8,local_1b0,1);
      plVar4 = local_1b8;
      if (local_1b8 == (long *)0x0) {
        plVar5 = (long *)0x0;
      }
      else {
                    /* try { // try from 00ad5fa4 to 00ad5fab has its CatchHandler @ 00ad605c */
        plVar5 = (long *)FUN_0068b3fc(0x20);
        *plVar5 = (long)puVar1;
        plVar5[1] = 0;
        plVar5[2] = 0;
        plVar5[3] = (long)plVar4;
      }
      plVar2 = (long *)((long)param_1 + uVar15 * 0x10);
      plVar14 = (long *)plVar2[1];
      local_1b8 = (long *)0x0;
      *plVar2 = (long)plVar4;
      plVar2[1] = (long)plVar5;
      plVar4 = local_1b8;
      if ((plVar14 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), plVar4 = local_1b8, lVar8 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_01910a4c(plVar14);
        plVar4 = local_1b8;
      }
      local_1b8 = (long *)0x0;
      if (plVar4 != (long *)0x0) {
        local_1b8 = (long *)0x0;
        (**(code **)(*plVar4 + 8))();
      }
      uVar15 = uVar15 + 1;
      puVar16 = puVar16 + 0x16;
      lVar17 = lVar17 + 0xb0;
    } while (uVar15 < *(ulong *)((long)param_1 + 0x40));
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ad60d8  FUN_00ad60d8  size=292

void FUN_00ad60d8(undefined8 *param_1,undefined4 *param_2,uint param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_50;
  long *local_48;
  
  uVar2 = *param_2;
  lVar6 = *(long *)(param_2 + 0x44);
  uVar3 = param_2[0x4a];
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* try { // try from 00ad61f4 to 00ad61fb has its CatchHandler @ 00ad6280 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_60);
    }
                    /* try { // try from 00ad6118 to 00ad611f has its CatchHandler @ 00ad6280 */
    local_60 = (void *)FUN_0068b3fc(lVar6 << 3);
    pvVar1 = (void *)((long)local_60 + lVar6 * 8);
    local_50 = pvVar1;
    memcpy(local_60,param_2 + 4,lVar6 << 3);
    local_58 = pvVar1;
  }
  lVar6 = *(long *)(param_2 + 0x4c);
  local_70 = lVar6;
                    /* try { // try from 00ad6144 to 00ad614b has its CatchHandler @ 00ad6254 */
  local_68 = (long *)FUN_0068b3fc(0x20);
  puVar4 = PTR_DAT_0199c240;
  local_68[2] = 0;
  local_68[3] = lVar6;
  *local_68 = (long)(puVar4 + 0x10);
  local_68[1] = 0;
                    /* try { // try from 00ad6164 to 00ad617f has its CatchHandler @ 00ad621c */
  FUN_016bddc8(&local_48,uVar2,uVar3,&local_60,param_3 & 1,&local_70);
  plVar5 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
                    /* try { // try from 00ad61d0 to 00ad61d3 has its CatchHandler @ 00ad61fc */
  (**(code **)(*local_48 + 0xb8))(*(undefined8 *)(param_2 + 0x48));
  *param_1 = local_48;
  return;
}


// ==== 00ad62a8  FUN_00ad62a8  size=60

bool FUN_00ad62a8(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  
  if (param_1 == 0) {
    return true;
  }
  param_1 = param_1 * 0x20;
  plVar1 = (long *)(param_2 + 8);
  do {
    param_1 = param_1 + -0x20;
    lVar2 = *plVar1;
    if (lVar2 == 0) break;
    plVar1 = plVar1 + 4;
  } while (param_1 != 0);
  return lVar2 != 0;
}


// ==== 00ad62e4  FUN_00ad62e4  size=512

void FUN_00ad62e4(undefined1 (*param_1) [16],ulong param_2,undefined1 (*param_3) [16],
                 undefined8 param_4,undefined1 (*param_5) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  float *pfVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  uint uVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  uint uVar23;
  float fVar24;
  uint uVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar38;
  undefined1 in_q7 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar51;
  float fVar52;
  undefined1 in_q16 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar53;
  undefined1 in_q17 [16];
  undefined1 auVar54 [16];
  undefined1 in_q18 [16];
  undefined1 auVar58 [16];
  undefined1 auVar62 [16];
  undefined1 auVar43 [16];
  undefined1 auVar48 [16];
  undefined1 auVar44 [16];
  undefined1 auVar49 [16];
  undefined1 auVar45 [16];
  undefined1 auVar50 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  
  if (param_2 != 0) {
    if (param_2 < 5) {
      lVar5 = 0;
    }
    else {
      lVar5 = 0;
      if ((param_3 + param_2 * 2 + -1 <= param_5 ||
           (undefined1 (*) [16])(*param_5 + param_2 * 8) <= param_3) &&
         ((undefined1 (*) [16])(*param_1 + 1) <= param_5 ||
          (undefined1 (*) [16])(*param_5 + param_2 * 8) <= param_1)) {
        uVar3 = 4;
        if ((param_2 & 3) != 0) {
          uVar3 = param_2 & 3;
        }
        lVar5 = param_2 - uVar3;
        lVar7 = lVar5;
        pauVar8 = param_3;
        pauVar10 = param_5;
        do {
          pauVar1 = pauVar8 + 6;
          uVar13 = (undefined4)((ulong)*(undefined8 *)*pauVar1 >> 0x20);
          auVar15 = pauVar8[4];
          pauVar2 = pauVar8 + 2;
          uVar21 = (undefined4)((ulong)*(undefined8 *)*pauVar2 >> 0x20);
          auVar4 = *pauVar8;
          fVar28 = *(float *)(*param_1 + 8);
          auVar42._4_12_ = in_q16._4_12_;
          auVar42._0_4_ = auVar15._0_4_;
          uVar11 = auVar15._4_4_;
          auVar44._12_4_ = in_q16._12_4_;
          auVar44._0_8_ = auVar42._0_8_;
          auVar44._8_4_ = uVar11;
          auVar43._8_8_ = auVar44._8_8_;
          auVar43._4_4_ = SUB124(*(undefined1 (*) [12])*pauVar1,0);
          auVar43._0_4_ = auVar15._0_4_;
          auVar45._0_12_ = auVar43._0_12_;
          auVar45._12_4_ = SUB124(*(undefined1 (*) [12])*pauVar1,4);
          auVar58._4_12_ = in_q18._4_12_;
          auVar58._0_4_ = uVar11;
          auVar60._12_4_ = in_q18._12_4_;
          auVar60._0_8_ = auVar58._0_8_;
          auVar60._8_4_ = auVar15._12_4_;
          auVar59._8_8_ = auVar60._8_8_;
          auVar59._4_4_ = uVar13;
          auVar59._0_4_ = uVar11;
          auVar61._0_12_ = auVar59._0_12_;
          auVar61._12_4_ = uVar13;
          auVar17._4_12_ = in_q7._4_12_;
          auVar17._0_4_ = auVar4._0_4_;
          uVar11 = auVar4._4_4_;
          auVar62._12_4_ = in_q7._12_4_;
          auVar62._0_8_ = auVar17._0_8_;
          auVar62._8_4_ = uVar11;
          auVar37._8_8_ = auVar62._8_8_;
          auVar37._4_4_ = SUB124(*(undefined1 (*) [12])*pauVar2,0);
          auVar37._0_4_ = auVar4._0_4_;
          auVar36._0_12_ = auVar37._0_12_;
          auVar36._12_4_ = SUB124(*(undefined1 (*) [12])*pauVar2,4);
          auVar54._4_12_ = in_q17._4_12_;
          auVar54._0_4_ = uVar11;
          auVar56._12_4_ = in_q17._12_4_;
          auVar56._0_8_ = auVar54._0_8_;
          auVar56._8_4_ = auVar4._12_4_;
          auVar55._8_8_ = auVar56._8_8_;
          auVar55._4_4_ = uVar21;
          auVar55._0_4_ = uVar11;
          auVar57._0_12_ = auVar55._0_12_;
          auVar57._12_4_ = uVar21;
          auVar46 = NEON_ext(auVar15,auVar45,8,1);
          auVar62 = NEON_ext(auVar15,auVar61,8,1);
          auVar37 = NEON_ext(auVar46,auVar36,8,1);
          auVar47._4_12_ = auVar46._4_12_;
          auVar47._0_4_ = auVar15._8_4_;
          auVar49._12_4_ = auVar46._12_4_;
          auVar49._0_8_ = auVar47._0_8_;
          auVar49._8_4_ = auVar15._12_4_;
          auVar48._8_8_ = auVar49._8_8_;
          auVar48._4_4_ = SUB124(*(undefined1 (*) [12])*pauVar1,8);
          auVar48._0_4_ = auVar15._8_4_;
          auVar50._0_12_ = auVar48._0_12_;
          auVar50._12_4_ = (int)((ulong)*(undefined8 *)(pauVar8[6] + 8) >> 0x20);
          auVar17 = NEON_ext(auVar57,auVar4,8,1);
          auVar62 = NEON_ext(auVar62,auVar57,8,1);
          auVar46._0_12_ = auVar15._0_12_;
          auVar46._12_4_ = (int)*(undefined8 *)(pauVar8[6] + 8);
          auVar17 = NEON_ext(auVar50,auVar17,8,1);
          in_q7 = NEON_ext(auVar37,auVar37,8,1);
          auVar37 = NEON_ext(auVar62,auVar62,8,1);
          auVar15._4_4_ = SUB124(*(undefined1 (*) [12])*pauVar2,8);
          auVar15._0_4_ = auVar4._8_4_;
          auVar15._8_4_ = auVar4._12_4_;
          auVar15._12_4_ = (int)((ulong)*(undefined8 *)(pauVar8[2] + 8) >> 0x20);
          auVar15 = NEON_ext(auVar46,auVar15,8,1);
          auVar15 = NEON_ext(auVar15,auVar15,8,1);
          fVar40 = auVar37._0_4_;
          fVar51 = auVar37._4_4_;
          fVar52 = auVar37._8_4_;
          fVar53 = auVar37._12_4_;
          fVar30 = (float)*(undefined8 *)(*param_1 + 4);
          fVar35 = in_q7._0_4_;
          fVar41 = in_q7._4_4_;
          fVar38 = in_q7._8_4_;
          fVar39 = in_q7._12_4_;
          fVar12 = auVar15._0_4_;
          fVar16 = auVar15._4_4_;
          fVar14 = auVar15._8_4_;
          fVar20 = auVar15._12_4_;
          fVar18 = fVar40 * fVar28 - fVar12 * fVar30;
          fVar22 = fVar51 * fVar28 - fVar16 * fVar30;
          fVar24 = fVar52 * fVar28 - fVar14 * fVar30;
          fVar26 = fVar53 * fVar28 - fVar20 * fVar30;
          fVar34 = (float)*(undefined8 *)*param_1;
          in_q17._0_4_ = fVar35 * fVar30 - fVar40 * fVar34;
          in_q17._4_4_ = fVar41 * fVar30 - fVar51 * fVar34;
          in_q17._8_4_ = fVar38 * fVar30 - fVar52 * fVar34;
          in_q17._12_4_ = fVar39 * fVar30 - fVar53 * fVar34;
          fVar29 = fVar12 * fVar34 - fVar35 * fVar28;
          fVar31 = fVar16 * fVar34 - fVar41 * fVar28;
          fVar32 = fVar14 * fVar34 - fVar38 * fVar28;
          fVar33 = fVar20 * fVar34 - fVar39 * fVar28;
          fVar18 = fVar18 + fVar18;
          fVar22 = fVar22 + fVar22;
          fVar24 = fVar24 + fVar24;
          fVar26 = fVar26 + fVar26;
          auVar15 = NEON_ext(auVar17,auVar17,8,1);
          fVar29 = fVar29 + fVar29;
          fVar31 = fVar31 + fVar31;
          fVar32 = fVar32 + fVar32;
          fVar33 = fVar33 + fVar33;
          in_q16._0_4_ = fVar12 * fVar18 - fVar35 * (in_q17._0_4_ + in_q17._0_4_);
          in_q16._4_4_ = fVar16 * fVar22 - fVar41 * (in_q17._4_4_ + in_q17._4_4_);
          in_q16._8_4_ = fVar14 * fVar24 - fVar38 * (in_q17._8_4_ + in_q17._8_4_);
          in_q16._12_4_ = fVar20 * fVar26 - fVar39 * (in_q17._12_4_ + in_q17._12_4_);
          in_q18._0_4_ = fVar30 + auVar15._0_4_ * fVar29;
          in_q18._4_4_ = fVar30 + auVar15._4_4_ * fVar31;
          in_q18._8_4_ = fVar30 + auVar15._8_4_ * fVar32;
          in_q18._12_4_ = fVar30 + auVar15._12_4_ * fVar33;
          fVar28 = in_q18._0_4_ + in_q16._0_4_;
          fVar30 = in_q18._4_4_ + in_q16._4_4_;
          fVar35 = in_q18._8_4_ + in_q16._8_4_;
          fVar41 = in_q18._12_4_ + in_q16._12_4_;
          fVar12 = fVar34 + auVar15._0_4_ * fVar18 +
                   (fVar40 * (in_q17._0_4_ + in_q17._0_4_) - fVar12 * fVar29);
          fVar16 = fVar34 + auVar15._4_4_ * fVar22 +
                   (fVar51 * (in_q17._4_4_ + in_q17._4_4_) - fVar16 * fVar31);
          fVar14 = fVar34 + auVar15._8_4_ * fVar24 +
                   (fVar52 * (in_q17._8_4_ + in_q17._8_4_) - fVar14 * fVar32);
          fVar20 = fVar34 + auVar15._12_4_ * fVar26 +
                   (fVar53 * (in_q17._12_4_ + in_q17._12_4_) - fVar20 * fVar33);
          fVar18 = fVar28 * fVar28 + fVar12 * fVar12;
          fVar22 = fVar30 * fVar30 + fVar16 * fVar16;
          fVar24 = fVar35 * fVar35 + fVar14 * fVar14;
          fVar26 = fVar41 * fVar41 + fVar20 * fVar20;
          uVar19 = -(uint)(0.0 < fVar18);
          uVar23 = -(uint)(0.0 < fVar22);
          uVar25 = -(uint)(0.0 < fVar24);
          uVar27 = -(uint)(0.0 < fVar26);
          fVar18 = SQRT(fVar18);
          fVar22 = SQRT(fVar22);
          fVar24 = SQRT(fVar24);
          fVar26 = SQRT(fVar26);
          fVar29 = fVar12 / fVar18;
          fVar31 = fVar16 / fVar22;
          fVar32 = fVar14 / fVar24;
          fVar33 = fVar20 / fVar26;
          lVar7 = lVar7 + -4;
          *(uint *)*pauVar10 = (uint)fVar29 ^ ((uint)fVar29 ^ (uint)fVar12) & ~uVar19;
          *(uint *)(*pauVar10 + 4) =
               (uint)fVar28 ^ ((uint)fVar28 ^ (uint)(fVar28 / fVar18)) & uVar19;
          *(uint *)(*pauVar10 + 8) = (uint)fVar31 ^ ((uint)fVar31 ^ (uint)fVar16) & ~uVar23;
          *(uint *)(*pauVar10 + 0xc) =
               (uint)fVar30 ^ ((uint)fVar30 ^ (uint)(fVar30 / fVar22)) & uVar23;
          *(uint *)pauVar10[1] = (uint)fVar32 ^ ((uint)fVar32 ^ (uint)fVar14) & ~uVar25;
          *(uint *)(pauVar10[1] + 4) =
               (uint)fVar35 ^ ((uint)fVar35 ^ (uint)(fVar35 / fVar24)) & uVar25;
          *(uint *)(pauVar10[1] + 8) = (uint)fVar33 ^ ((uint)fVar33 ^ (uint)fVar20) & ~uVar27;
          *(uint *)(pauVar10[1] + 0xc) =
               (uint)fVar41 ^ ((uint)fVar41 ^ (uint)(fVar41 / fVar26)) & uVar27;
          pauVar10 = pauVar10 + 2;
          pauVar8 = pauVar8 + 8;
        } while (lVar7 != 0);
      }
    }
    lVar7 = param_2 - lVar5;
    pfVar6 = (float *)(param_3[lVar5 * 2] + 8);
    pfVar9 = (float *)(*param_5 + lVar5 * 8 + 4);
    do {
      fVar16 = *(float *)(*param_1 + 4);
      fVar20 = pfVar6[-1];
      fVar14 = *pfVar6;
      fVar28 = *(float *)*(undefined1 (*) [16])(pfVar6 + -2);
      fVar30 = *(float *)*param_1;
      fVar12 = fVar20 * *(float *)(*param_1 + 8) - fVar14 * fVar16;
      fVar35 = fVar14 * fVar30 - *(float *)(*param_1 + 8) * fVar28;
      fVar41 = fVar16 * fVar28 - fVar20 * fVar30;
      fVar41 = fVar41 + fVar41;
      fVar12 = fVar12 + fVar12;
      fVar35 = fVar35 + fVar35;
      fVar16 = pfVar6[1] + fVar35 * fVar16 + (fVar14 * fVar12 - fVar28 * fVar41);
      fVar12 = pfVar6[1] + fVar12 * fVar30 + (fVar20 * fVar41 - fVar14 * fVar35);
      fVar14 = fVar12 + fVar12 * fVar16 * fVar16;
      if (0.0 < fVar14) {
        fVar14 = SQRT(fVar14);
        fVar12 = fVar12 / fVar14;
        fVar16 = fVar16 / fVar14;
      }
      pfVar9[-1] = fVar12;
      *pfVar9 = fVar16;
      lVar7 = lVar7 + -1;
      pfVar6 = pfVar6 + 8;
      pfVar9 = pfVar9 + 2;
    } while (lVar7 != 0);
  }
  return;
}


// ==== 00ad64e4  FUN_00ad64e4  size=656

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ad64e4(long *param_1,long *param_2,undefined8 *param_3,int *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 local_228 [2];
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_200 [2];
  undefined8 local_1f0;
  undefined8 *local_1e0;
  undefined8 local_1d4;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0 [2];
  undefined8 local_1b0;
  double *local_1a0 [2];
  double *local_190 [4];
  double local_170;
  double dStack_168;
  double local_160;
  double local_158;
  long *local_148;
  void *local_140;
  void *pvStack_138;
  long local_130;
  undefined4 local_120 [4];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*param_4 == 0x13) {
    FUN_00738bb8(&local_140,param_2);
    uStack_e8 = *(undefined8 *)(param_4 + 0xe);
    local_f0 = *(undefined8 *)(param_4 + 0xc);
    uStack_d8 = *(undefined8 *)(param_4 + 0x12);
    uStack_e0 = *(undefined8 *)(param_4 + 0x10);
    uStack_108 = *(undefined8 *)(param_4 + 6);
    local_110 = *(undefined8 *)(param_4 + 4);
    uStack_f8 = *(undefined8 *)(param_4 + 10);
    uStack_100 = *(undefined8 *)(param_4 + 8);
    uStack_a8 = *(undefined8 *)(param_4 + 0x1e);
    local_b0 = *(undefined8 *)(param_4 + 0x1c);
    uStack_98 = *(undefined8 *)(param_4 + 0x22);
    uStack_a0 = *(undefined8 *)(param_4 + 0x20);
    uStack_c8 = *(undefined8 *)(param_4 + 0x16);
    local_d0 = *(undefined8 *)(param_4 + 0x14);
    uStack_b8 = *(undefined8 *)(param_4 + 0x1a);
    uStack_c0 = *(undefined8 *)(param_4 + 0x18);
    local_90 = *(undefined8 *)(param_4 + 0x24);
    uStack_78 = *(undefined8 *)(param_4 + 0x2a);
    local_80 = *(undefined8 *)(param_4 + 0x28);
    local_120[0] = 4;
                    /* try { // try from 00ad6570 to 00ad657f has its CatchHandler @ 00ad6774 */
    FUN_0091bd2c(&local_148,local_120,0);
    puVar4 = PTR_PTR_0199c230;
    uVar3 = _UNK_00412ae8;
    uVar2 = _DAT_00412ae0;
    lVar9 = *param_2;
    if (param_2[1] != lVar9) {
      lVar10 = 0;
      uVar11 = 0;
      do {
        local_160 = (double)*(float *)(lVar9 + lVar10);
        local_158 = (double)((float *)(lVar9 + lVar10))[1];
        local_1c0[0] = 0;
        local_1b0 = 2;
                    /* try { // try from 00ad661c to 00ad662b has its CatchHandler @ 00ad6790 */
        local_1a0[0] = &local_170;
        local_190[0] = &local_160;
        uVar8 = (**(code **)(*(long *)*param_3 + 0x110))
                          ((long *)*param_3,local_190,local_1a0,local_1c0);
        if ((uVar8 & 1) == 0) {
          if ((puVar4[0x10] & 0xf) != 0) {
                    /* try { // try from 00ad66b4 to 00ad66cb has its CatchHandler @ 00ad6784 */
            FUN_006e0c30(SUB84(local_160,0),local_158,puVar4,1,"Point ({}, {}) outside of image",
                         0x1f);
          }
        }
        else {
          local_1cc = 0x3f800000;
          local_1d4 = CONCAT44((float)dStack_168,(float)local_170);
          local_200[0] = 0;
          local_1f0 = 2;
          local_228[0] = 0;
          uStack_210 = uVar3;
          local_218 = uVar2;
                    /* try { // try from 00ad6664 to 00ad6677 has its CatchHandler @ 00ad6788 */
          local_1e0 = &local_1d4;
          (**(code **)(*local_148 + 0xe8))(&local_1c8,local_148,&local_1e0,local_200,local_228);
          if ((ulong)((long)pvStack_138 - (long)local_140 >> 4) <= uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_140);
          }
          *(undefined4 *)((long)local_140 + lVar10) = local_1c8;
          if ((ulong)((long)pvStack_138 - (long)local_140 >> 4) <= uVar11) {
                    /* try { // try from 00ad6760 to 00ad676f has its CatchHandler @ 00ad678c */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_140);
          }
          *(undefined4 *)((long)local_140 + lVar10 + 4) = uStack_1c4;
        }
        lVar9 = *param_2;
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 0x10;
      } while (uVar11 < (ulong)(param_2[1] - lVar9 >> 4));
    }
    lVar9 = local_130;
    pvVar7 = pvStack_138;
    pvVar6 = local_140;
    plVar5 = local_148;
    local_140 = (void *)0x0;
    pvStack_138 = (void *)0x0;
    local_130 = 0;
    local_148 = (long *)0x0;
    param_1[1] = (long)pvVar7;
    *param_1 = (long)pvVar6;
    param_1[2] = lVar9;
    if ((plVar5 != (long *)0x0) && ((**(code **)(*plVar5 + 8))(), local_140 != (void *)0x0)) {
      pvStack_138 = local_140;
      free(local_140);
    }
  }
  else {
    FUN_00738bb8(param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ad67d4  FUN_00ad67d4  size=72

long FUN_00ad67d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception11createModelIdEEN_0199c248) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception11createModelIdEEN_0199c248),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00ad681c  FUN_00ad681c  size=84

void FUN_00ad681c(undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(PTR_DAT_0199c250 + 0x10);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(PTR_DAT_0199c258 + 0x10);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(PTR_DAT_0199c260 + 0x10);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(PTR_DAT_0199c268 + 0x10);
  param_1[8] = *(undefined4 *)(PTR_DAT_01998250 + 0x10);
  return;
}


// ==== 00ad6870  FUN_00ad6870  size=68

void FUN_00ad6870(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined1 auStack_48 [40];
  
  FUN_0172a3fc(auStack_48);
  FUN_00ad68b4(param_1,param_2,param_3 & 1,auStack_48);
  return;
}


// ==== 00ad68b4  FUN_00ad68b4  size=296

void FUN_00ad68b4(undefined8 *param_1,undefined8 *param_2,byte param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_98 [60];
  undefined4 local_5c;
  undefined1 auStack_50 [32];
  long *local_28;
  
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar4 = param_2[3];
  uVar2 = param_2[2];
  param_1[4] = param_2[4];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[3] = uVar4;
  param_1[2] = uVar2;
  *(byte *)(param_1 + 5) = param_3 & 1;
  uVar2 = FUN_0068b3fc(0x40);
                    /* try { // try from 00ad68f0 to 00ad68f3 has its CatchHandler @ 00ad69fc */
  FUN_016989f8();
  param_1[6] = uVar2;
                    /* try { // try from 00ad68f8 to 00ad6917 has its CatchHandler @ 00ad6af8 */
  FUN_015c8390(auStack_50);
  FUN_00b5c1e4(param_1 + 7,auStack_50,*(undefined1 *)(param_1 + 5),param_1[6],0);
                    /* try { // try from 00ad6918 to 00ad694b has its CatchHandler @ 00ad6a24 */
  uVar1 = FUN_0172a4a0(param_4);
  if (*(int *)(PTR_DAT_0199c270 + 0x10) == 0) {
    plVar3 = (long *)FUN_0068b3fc(0x80);
                    /* try { // try from 00ad6950 to 00ad6957 has its CatchHandler @ 00ad69dc */
    FUN_016257c8(plVar3,uVar1);
    local_28 = plVar3;
  }
  else {
    FUN_015c8140(&local_28,uVar1);
  }
                    /* try { // try from 00ad695c to 00ad6983 has its CatchHandler @ 00ad6a04 */
  FUN_016dc6fc(auStack_98);
  local_5c = 0;
  FUN_00b02794(param_1 + 0x24,param_4,&local_28,auStack_98,0);
  plVar3 = local_28;
  local_28 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
                    /* try { // try from 00ad69a0 to 00ad69a3 has its CatchHandler @ 00ad69ec */
  FUN_00b59360(param_1 + 0x96);
  param_1[0xa6] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  param_1[0x99] = 0;
  param_1[0x98] = 0;
  return;
}


// ==== 00ad6b70  FUN_00ad6b70  size=1200

void FUN_00ad6b70(undefined8 param_1,ulong param_2,long param_3,long param_4,char *param_5,
                 double *param_6,double *param_7,undefined8 param_8,ulong param_9,
                 undefined4 *param_10,long param_11,long param_12,long param_13,undefined8 *param_14
                 )

{
  double *pdVar1;
  undefined4 *puVar2;
  long *plVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  undefined8 *puVar6;
  void *__src;
  char *pcVar7;
  char *pcVar8;
  size_t __n;
  ulong uVar9;
  double dVar10;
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
  double dVar32;
  double dVar33;
  undefined4 local_c8;
  undefined4 uStack_c4;
  long lStack_c0;
  long *local_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (param_2 != 0) {
    uVar9 = 0;
    do {
      lVar4 = param_3 + uVar9 * 0x78;
      *(undefined8 *)(param_11 + uVar9 * 8) = **(undefined8 **)(lVar4 + 0x30);
      lVar5 = *(long *)(lVar4 + 0x30);
      dVar10 = *param_6;
      dVar11 = param_6[1];
      dVar14 = param_6[2];
      dVar13 = param_6[3];
      dVar17 = param_6[6];
      dVar19 = *(double *)(lVar5 + 0x10);
      dVar23 = *(double *)(lVar5 + 0x18);
      dVar25 = *(double *)(lVar5 + 0x20);
      dVar21 = *(double *)(lVar5 + 0x28);
      dVar30 = dVar25 * param_6[4] - dVar19 * dVar17;
      dVar32 = dVar19 * param_6[5] - dVar23 * param_6[4];
      dVar33 = dVar23 * dVar17 - dVar25 * param_6[5];
      dVar15 = (dVar21 * dVar10 + dVar19 * dVar13 + dVar14 * dVar23) - dVar25 * dVar11;
      dVar27 = ((dVar21 * dVar13 - dVar19 * dVar10) - dVar11 * dVar23) - dVar14 * dVar25;
      dVar12 = (dVar21 * dVar11 + dVar23 * dVar13 + dVar25 * dVar10) - dVar14 * dVar19;
      dVar33 = dVar33 + dVar33;
      dVar30 = dVar30 + dVar30;
      dVar18 = (dVar21 * dVar14 + dVar25 * dVar13 + dVar11 * dVar19) - dVar23 * dVar10;
      dVar32 = dVar32 + dVar32;
      dVar13 = param_7[6];
      dVar10 = *param_7;
      dVar29 = param_7[1];
      dVar11 = param_7[2];
      dVar31 = param_7[3];
      dVar14 = SQRT(dVar18 * dVar18 + dVar15 * dVar15 + dVar27 * dVar27 + dVar12 * dVar12);
      dVar15 = dVar15 / dVar14;
      dVar12 = dVar12 / dVar14;
      dVar18 = dVar18 / dVar14;
      dVar27 = dVar27 / dVar14;
      dVar26 = param_7[5] * dVar15 - param_7[4] * dVar12;
      dVar24 = dVar13 * dVar12 - param_7[5] * dVar18;
      dVar20 = param_7[4] * dVar18 - dVar13 * dVar15;
      dVar28 = ((dVar31 * dVar27 - dVar10 * dVar15) - dVar29 * dVar12) - dVar11 * dVar18;
      dVar22 = (dVar29 * dVar27 + dVar31 * dVar12 + dVar10 * dVar18) - dVar11 * dVar15;
      dVar16 = (dVar10 * dVar27 + dVar31 * dVar15 + dVar11 * dVar12) - dVar29 * dVar18;
      dVar29 = (dVar11 * dVar27 + dVar31 * dVar18 + dVar29 * dVar15) - dVar10 * dVar12;
      dVar26 = dVar26 + dVar26;
      dVar24 = dVar24 + dVar24;
      dVar20 = dVar20 + dVar20;
      dVar14 = *(double *)(lVar5 + 0x40) +
               dVar17 + dVar32 * dVar21 + (dVar19 * dVar30 - dVar23 * dVar33) +
               dVar13 + dVar26 * dVar27 + (dVar15 * dVar20 - dVar12 * dVar24);
      dVar13 = SQRT(dVar29 * dVar29 + dVar16 * dVar16 + dVar28 * dVar28 + dVar22 * dVar22);
      dVar12 = *(double *)(lVar5 + 0x30) +
               param_6[4] + dVar33 * dVar21 + (dVar23 * dVar32 - dVar25 * dVar30) +
               param_7[4] + dVar24 * dVar27 + (dVar26 * dVar12 - dVar18 * dVar20);
      dVar32 = *(double *)(lVar5 + 0x38) +
               param_6[5] + dVar30 * dVar21 + (dVar25 * dVar33 - dVar32 * dVar19) +
               param_7[5] + dVar20 * dVar27 + (dVar18 * dVar24 - dVar26 * dVar15);
      dVar28 = dVar28 / dVar13;
      dVar10 = -dVar16 / dVar13;
      dVar11 = -dVar22 / dVar13;
      dVar33 = -(dVar29 / dVar13);
      dVar13 = SQRT(dVar10 * dVar10 + dVar33 * dVar33 + dVar11 * dVar11 + dVar28 * dVar28);
      dVar10 = dVar10 / dVar13;
      dVar11 = dVar11 / dVar13;
      dVar33 = dVar33 / dVar13;
      dVar28 = dVar28 / dVar13;
      dVar30 = dVar32 * dVar33 - dVar14 * dVar11;
      dVar15 = dVar14 * dVar10 - dVar12 * dVar33;
      dVar13 = dVar12 * dVar11 - dVar32 * dVar10;
      dVar13 = dVar13 + dVar13;
      dVar30 = dVar30 + dVar30;
      dVar15 = dVar15 + dVar15;
      pdVar1 = (double *)(param_13 + uVar9 * 0x40);
      pdVar1[1] = dVar11;
      *pdVar1 = dVar10;
      pdVar1[3] = dVar28;
      pdVar1[2] = dVar33;
      pdVar1[5] = -dVar32 + dVar15 * dVar28 + (dVar33 * dVar30 - dVar13 * dVar10);
      pdVar1[4] = -dVar12 + dVar30 * dVar28 + (dVar13 * dVar11 - dVar33 * dVar15);
      pdVar1[6] = (dVar13 * dVar28 - dVar14) + (dVar10 * dVar15 - dVar11 * dVar30);
      lVar5 = param_4;
      pcVar8 = param_5;
      pcVar7 = param_5;
      if (param_4 != 0) {
        do {
          pcVar8 = pcVar7;
          if (uVar9 == ((long)*pcVar7 & 0xffffffffU)) break;
          lVar5 = lVar5 + -1;
          pcVar8 = param_5 + param_4;
          pcVar7 = pcVar7 + 1;
        } while (lVar5 != 0);
      }
      FUN_015c7b6c(&local_c8,lVar4,3);
      lVar5 = lStack_c0;
      if (lStack_c0 != 0) {
        FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)iStack_b0 * 4);
      }
      plVar3 = local_b8;
      if ((local_b8 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar4 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      if ((pcVar8 != param_5 + param_4) && (lVar5 != 0)) {
        FUN_00ad7020(&local_c8,lVar5);
        puVar6 = (undefined8 *)(param_12 + uVar9 * 0x68);
        puVar6[3] = CONCAT44(uStack_ac,iStack_b0);
        puVar6[2] = local_b8;
        puVar6[5] = uStack_a0;
        puVar6[4] = local_a8;
        puVar6[1] = lStack_c0;
        *puVar6 = CONCAT44(uStack_c4,local_c8);
        puVar6[0xc] = local_68;
        puVar6[9] = uStack_80;
        puVar6[8] = local_88;
        puVar6[0xb] = uStack_70;
        puVar6[10] = local_78;
        puVar6[7] = uStack_90;
        puVar6[6] = local_98;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_2);
  }
  __src = (void *)*param_14;
  lVar5 = param_9 * 4;
  if ((ulong)(param_14[2] - (long)__src >> 2) < param_9) {
    if (param_9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_14[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(lVar5);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_14 = __dest;
    param_14[1] = (long)__dest + __n;
    param_14[2] = (void *)((long)__dest + lVar5);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  else if (param_9 == 0) {
    return;
  }
  do {
    while( true ) {
      local_c8 = *param_10;
      puVar2 = (undefined4 *)param_14[1];
      if (puVar2 < (undefined4 *)param_14[2]) break;
      FUN_006c160c(param_14,&local_c8);
      lVar5 = lVar5 + -4;
      param_10 = param_10 + 1;
      if (lVar5 == 0) {
        return;
      }
    }
    *puVar2 = local_c8;
    param_14[1] = puVar2 + 1;
    lVar5 = lVar5 + -4;
    param_10 = param_10 + 1;
  } while (lVar5 != 0);
  return;
}


// ==== 00ad7020  FUN_00ad7020  size=248

void FUN_00ad7020(ulong *param_1,long param_2)

{
  uint6 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint6 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong local_60;
  undefined6 uStack_58;
  undefined2 uStack_52;
  ulong uStack_50;
  undefined6 local_48;
  undefined2 uStack_42;
  undefined6 local_40;
  undefined2 uStack_3a;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  undefined2 local_2a;
  undefined6 uStack_28;
  undefined2 local_22;
  undefined6 uStack_20;
  undefined2 uStack_1a;
  undefined6 uStack_18;
  undefined2 uStack_12;
  undefined6 uStack_10;
  undefined2 local_a;
  ulong local_8;
  
  local_48 = 0;
  uStack_42 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uStack_32 = 0;
  uStack_30 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  local_22 = 0;
  uStack_10 = 0;
  uStack_18 = 0;
  uStack_12 = 0;
  local_8 = 0;
  local_60 = 0x101000000000000;
  uStack_58 = 0;
  uStack_52 = 0;
  uStack_3a = 0x101;
  local_2a = 0x101;
  uStack_1a = 0x101;
  local_a = 0x101;
  iVar5 = *(int *)(param_2 + 0x78);
  uVar3 = *(int *)(param_2 + 0x70) - iVar5;
  if (0 < (int)uVar3) {
    puVar1 = (uint6 *)(param_2 + 0x10 + (long)iVar5 * 0x10);
    uVar7 = *(undefined8 *)(puVar1 + 1);
    local_60 = (ulong)*puVar1 | 0x101000000000000;
    uStack_58 = (undefined6)uVar7;
    uStack_52 = (undefined2)((ulong)uVar7 >> 0x30);
    if (uVar3 != 1) {
      puVar6 = (undefined8 *)&stack0xffffffffffffffb8;
      lVar8 = (ulong)uVar3 - 1;
      do {
        iVar5 = iVar5 + 1;
        puVar1 = (uint6 *)(param_2 + 0x10 + (long)iVar5 * 0x10);
        uVar4 = *puVar1;
        lVar8 = lVar8 + -1;
        *puVar6 = *(undefined8 *)(puVar1 + 1);
        puVar6[-1] = (ulong)uVar4 | 0x101000000000000;
        puVar6 = puVar6 + 2;
      } while (lVar8 != 0);
    }
  }
  param_1[1] = CONCAT26(uStack_52,uStack_58);
  *param_1 = local_60;
  param_1[3] = CONCAT26(uStack_42,local_48);
  param_1[2] = 0x101000000000000;
  param_1[9] = CONCAT26(uStack_12,uStack_18);
  param_1[8] = CONCAT26(uStack_1a,uStack_20);
  param_1[0xb] = local_8;
  param_1[10] = CONCAT26(local_a,uStack_10);
  param_1[5] = CONCAT26(uStack_32,uStack_38);
  param_1[4] = CONCAT26(uStack_3a,local_40);
  param_1[7] = CONCAT26(local_22,uStack_28);
  param_1[6] = CONCAT26(local_2a,uStack_30);
  uVar2 = *(undefined4 *)(param_2 + 0xa0);
  *(uint *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)((long)param_1 + 100) = uVar2;
  return;
}


// ==== 00ad7118  FUN_00ad7118  size=3092

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00ad7118(int *param_1,uint param_2,long param_3,long param_4,char *param_5,ulong param_6,
                  double *param_7,undefined1 (*param_8) [16],undefined8 param_9,long param_10,
                  undefined8 *param_11,undefined8 *param_12,undefined8 *param_13,double *param_14)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  uint *puVar20;
  ulong unaff_x23;
  long *plVar21;
  uint *puVar22;
  long *plVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  undefined1 auVar41 [16];
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  float fVar51;
  float fVar52;
  double dVar53;
  double dVar54;
  float fVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  float fVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  float fVar63;
  void *local_360;
  void *pvStack_358;
  undefined8 local_350;
  void *local_340;
  void *pvStack_338;
  undefined8 local_330;
  undefined8 *local_320;
  undefined8 *puStack_318;
  long local_310 [9];
  long local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  float local_2b0;
  float fStack_2ac;
  float local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_260;
  long lStack_258;
  long local_250;
  long local_248;
  long local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  ulong uStack_210;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 local_1c8;
  char local_1c0;
  char local_1b0;
  char local_1a0;
  undefined1 local_190 [32];
  double adStack_170 [28];
  long local_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if ((param_6 & 1) == 0) {
    if ((param_11 != (undefined8 *)0x0) && (param_12 != (undefined8 *)0x0)) {
      puVar22 = *(uint **)(param_1 + 0x132);
      for (puVar19 = *(uint **)(param_1 + 0x130); puVar19 != puVar22; puVar19 = puVar19 + 0x10) {
        while( true ) {
          puVar16 = (undefined8 *)param_11[1];
          if (puVar16 < (undefined8 *)param_11[2]) {
            uVar35 = *(undefined8 *)puVar19;
            *(short *)(puVar16 + 1) = (short)puVar19[2];
            *puVar16 = uVar35;
            *(undefined8 *)((long)puVar16 + 0xc) = *(undefined8 *)(puVar19 + 3);
            uVar35 = *(undefined8 *)(puVar19 + 5);
            *(uint *)((long)puVar16 + 0x1c) = puVar19[7];
            *(undefined8 *)((long)puVar16 + 0x14) = uVar35;
            uVar35 = *(undefined8 *)(puVar19 + 8);
            puVar16[5] = *(undefined8 *)(puVar19 + 10);
            puVar16[4] = uVar35;
            uVar35 = *(undefined8 *)(puVar19 + 0xc);
            *(uint *)(puVar16 + 7) = puVar19[0xe];
            puVar16[6] = uVar35;
            param_11[1] = puVar16 + 8;
          }
          else {
            FUN_00ad89b8(param_11,puVar19);
          }
          unaff_x23 = unaff_x23 & 0xffffffff00000000 | (ulong)*puVar19;
          uVar4 = FUN_01698dac(*(undefined8 *)(param_1 + 0xc),unaff_x23,
                               *(undefined8 *)(param_1 + 0x1a));
          local_2c0 = CONCAT44(local_2c0._4_4_,uVar4);
          puVar2 = (uint *)param_12[1];
          if ((uint *)param_12[2] <= puVar2) break;
          puVar20 = puVar19 + 0x10;
          *puVar2 = *puVar19;
          puVar2[1] = uVar4;
          param_12[1] = puVar2 + 2;
          puVar19 = puVar20;
          if (puVar22 == puVar20) goto LAB_00ad72a8;
        }
        FUN_0099038c(param_12,puVar19,&local_2c0);
      }
    }
LAB_00ad72a8:
    uVar17 = 1;
    uVar18 = (ulong)(*(long *)(param_1 + 0x132) - *(long *)(param_1 + 0x130)) >> 6;
    goto LAB_00ad7ca0;
  }
  lVar14 = (long)(int)param_2;
  local_90 = lVar14;
  if (param_2 == 0) {
    local_2c8 = lVar14;
  }
  else {
    lVar9 = (long)(int)param_2;
    pdVar12 = adStack_170;
    do {
      pdVar12[-4] = 0.0;
      pdVar12[-3] = 0.0;
      pdVar12[-2] = 0.0;
      pdVar12[-1] = 1.0;
      pdVar12[1] = 0.0;
      pdVar12[2] = 0.0;
      *pdVar12 = 0.0;
      lVar9 = lVar9 + -1;
      pdVar12 = pdVar12 + 8;
    } while (lVar9 != 0);
    local_2c8 = lVar14;
    memset(local_310 + 1,0,(long)((ulong)param_2 << 0x20) >> 0x1c);
    if (0 < (int)param_2) {
      uVar17 = (ulong)param_2;
      plVar21 = (long *)(param_3 + 0x30);
      plVar15 = local_310;
      pdVar12 = adStack_170;
      do {
        plVar15 = (long *)((long)plVar15 + 0x10);
        lVar9 = *plVar21;
        dVar26 = *param_7;
        dVar61 = param_7[1];
        dVar49 = param_7[2];
        dVar43 = param_7[3];
        dVar57 = param_7[6];
        dVar46 = *(double *)(lVar9 + 0x10);
        dVar50 = *(double *)(lVar9 + 0x18);
        dVar53 = *(double *)(lVar9 + 0x20);
        dVar48 = *(double *)(lVar9 + 0x28);
        dVar60 = dVar53 * param_7[4] - dVar46 * dVar57;
        dVar44 = dVar46 * param_7[5] - dVar50 * param_7[4];
        dVar42 = (dVar48 * dVar26 + dVar46 * dVar43 + dVar49 * dVar50) - dVar53 * dVar61;
        dVar58 = (dVar48 * dVar49 + dVar53 * dVar43 + dVar61 * dVar46) - dVar50 * dVar26;
        dVar45 = param_7[5];
        dVar47 = param_7[4];
        dVar62 = dVar50 * dVar57 - dVar53 * param_7[5];
        dVar44 = dVar44 + dVar44;
        dVar62 = dVar62 + dVar62;
        dVar60 = dVar60 + dVar60;
        dVar56 = ((dVar48 * dVar43 - dVar46 * dVar26) - dVar61 * dVar50) - dVar49 * dVar53;
        dVar26 = (dVar48 * dVar61 + dVar50 * dVar43 + dVar53 * dVar26) - dVar49 * dVar46;
        dVar43 = *(double *)(lVar9 + 0x38);
        dVar61 = *(double *)(lVar9 + 0x30);
        dVar54 = *(double *)(lVar9 + 0x40);
        dVar49 = SQRT(dVar58 * dVar58 + dVar42 * dVar42 + dVar56 * dVar56 + dVar26 * dVar26);
        pdVar12[-3] = dVar26 / dVar49;
        pdVar12[-4] = dVar42 / dVar49;
        pdVar12[-1] = dVar56 / dVar49;
        pdVar12[-2] = dVar58 / dVar49;
        pdVar12[1] = dVar43 + dVar45 + dVar60 * dVar48 + (dVar53 * dVar62 - dVar44 * dVar46);
        *pdVar12 = dVar61 + dVar47 + dVar62 * dVar48 + (dVar50 * dVar44 - dVar53 * dVar60);
        pdVar12[2] = dVar54 + dVar57 + dVar44 * dVar48 + (dVar46 * dVar60 - dVar50 * dVar62);
        if ((long *)*plVar21 == (long *)0x0) {
          plVar23 = (long *)*plVar15;
          plVar15[-1] = 0;
          *plVar15 = 0;
        }
        else {
          lVar10 = plVar21[1];
          lVar9 = *(long *)*plVar21;
          if (lVar10 != 0) {
            FUN_0192a820(1,lVar10 + 8);
          }
          plVar23 = (long *)*plVar15;
          plVar15[-1] = lVar9;
          *plVar15 = lVar10;
        }
        if ((plVar23 != (long *)0x0) &&
           (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar23 + 1), lVar9 == 0)) {
          (**(code **)(*plVar23 + 0x10))(plVar23);
          FUN_01910a4c(plVar23);
        }
        uVar17 = uVar17 - 1;
        plVar21 = plVar21 + 0xf;
        pdVar12 = pdVar12 + 8;
      } while (uVar17 != 0);
    }
  }
  if ((local_2c8 == -1) || (local_90 == -1)) {
LAB_00ad7ce0:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  piVar1 = param_1 + 300;
                    /* try { // try from 00ad7478 to 00ad7487 has its CatchHandler @ 00ad7d74 */
  FUN_00b5757c(piVar1,local_2c8,local_310 + 1,local_90,local_190);
  local_2c0 = CONCAT71(local_2c0._1_7_,1);
  uStack_2b8 = 0xffffffffffffffff;
  local_2b0 = -NAN;
  uStack_288 = *(undefined8 *)(param_8[1] + 8);
  uStack_290 = *(undefined8 *)param_8[1];
  uStack_298 = SUB168(*param_8,8);
  local_2a0 = SUB168(*param_8,0);
  uStack_278 = *(undefined8 *)(param_8[2] + 8);
  local_280 = *(undefined8 *)param_8[2];
  local_270 = *(undefined8 *)param_8[3];
  lVar10 = *(long *)(param_1 + 0x130);
  lVar9 = *(long *)(param_1 + 0x132) - lVar10;
  lStack_258 = lVar9 >> 6;
  local_260 = 0;
  if ((lVar9 == -0x40) || ((local_250 = lVar10, lVar10 == 0 && (lVar9 != 0)))) goto LAB_00ad7ce0;
  lVar10 = *(long *)(param_1 + 0x136);
  lVar9 = *(long *)(param_1 + 0x138) - lVar10;
  local_248 = lVar9 >> 6;
  if ((lVar9 == -0x40) || ((local_240 = lVar10, lVar10 == 0 && (lVar9 != 0)))) goto LAB_00ad7ce0;
  uStack_210 = 0;
  local_218 = 0;
  uStack_220 = 0;
  local_228 = 0;
  uStack_230 = 0;
  local_238 = 0;
                    /* try { // try from 00ad7528 to 00ad7537 has its CatchHandler @ 00ad7d64 */
  FUN_00b57780(piVar1,&local_2c0,param_1 + 0x142,param_1 + 0x148,0x1f);
                    /* try { // try from 00ad7538 to 00ad753f has its CatchHandler @ 00ad7d54 */
  dVar26 = (double)FUN_00b58ed8(piVar1);
  local_2b0 = 0.0;
  fStack_2ac = 0.0;
  local_2a8 = 0.0;
  uStack_210 = uStack_210 & 0xffffffffffffff00;
  local_1b0 = '\0';
  local_1a0 = '\0';
  local_1c8 = 0;
  local_1d8 = (undefined8 *)0x0;
  local_1d0 = (undefined8 *)0x0;
  uStack_2b8 = _UNK_00415c78;
  local_2c0 = _DAT_00415c70;
  local_1c0 = '\0';
                    /* try { // try from 00ad7574 to 00ad7583 has its CatchHandler @ 00ad7d44 */
  FUN_00b58ee4(piVar1,&local_2c0);
  fVar40 = local_2a8;
  fVar38 = fStack_2ac;
  fVar28 = local_2b0;
  fVar31 = *(float *)((long)local_1d8 + 0xc);
  uVar39 = *local_1d8;
  fVar32 = *(float *)(local_1d8 + 1);
  uVar35 = *(undefined8 *)((long)local_1d8 + 0x14);
  fVar33 = *(float *)(local_1d8 + 2);
  fVar34 = -(float)local_2c0;
  fVar36 = -(float)((ulong)local_2c0 >> 0x20);
  fVar24 = -(float)uStack_2b8;
  if (param_14 != (double *)0x0) {
    *param_14 = dVar26;
  }
  fVar37 = *(float *)((ulong)&local_2c0 | 0xc);
                    /* try { // try from 00ad75e8 to 00ad75ef has its CatchHandler @ 00ad7d34 */
  FUN_00ad7ec8(&local_320,lVar14);
  local_340 = (void *)0x0;
  pvStack_338 = (void *)0x0;
  local_330 = 0;
  local_360 = (void *)0x0;
  pvStack_358 = (void *)0x0;
  local_350 = 0;
  lVar14 = *(long *)(param_1 + 0x142);
  lVar9 = *(long *)(param_1 + 0x144) - lVar14;
  if ((lVar9 == -0x14) || ((lVar14 == 0 && (lVar9 != 0)))) goto LAB_00ad7ce0;
  lVar10 = *(long *)(param_1 + 0x148);
  lVar11 = *(long *)(param_1 + 0x14a) - lVar10;
  if ((lVar11 == -4) ||
     ((((lVar10 == 0 && (lVar11 != 0)) ||
       (lVar13 = (long)puStack_318 - (long)local_320, lVar13 == -0x18)) ||
      ((local_320 == (undefined8 *)0x0 && (lVar13 != 0)))))) goto LAB_00ad7ce0;
                    /* try { // try from 00ad767c to 00ad768b has its CatchHandler @ 00ad7d30 */
  FUN_00ce75f8(param_1 + 0xe,(lVar9 >> 2) * -0x3333333333333333,lVar14,lVar11 >> 2,lVar10,
               (lVar13 >> 3) * -0x5555555555555555,local_320,&local_360,&local_340);
  lVar14 = *(long *)(param_1 + 0x144) - *(long *)(param_1 + 0x142);
  if ((lVar14 == -0x14) || ((*(long *)(param_1 + 0x142) == 0 && (lVar14 != 0)))) goto LAB_00ad7ce0;
                    /* try { // try from 00ad76b8 to 00ad7a37 has its CatchHandler @ 00ad7d84 */
  fVar25 = (float)FUN_015f1aec((lVar14 >> 2) * -0x3333333333333333);
  auVar29._0_4_ = fVar34 * fVar34;
  auVar29._4_4_ = fVar36 * fVar36;
  auVar29._8_4_ = fVar24 * fVar24;
  auVar29._12_4_ = fVar37 * fVar37;
  auVar41 = NEON_ext(auVar29,auVar29,8,1);
  fVar27 = SQRT(auVar29._0_4_ + auVar29._4_4_ + auVar41._0_4_ + auVar41._4_4_);
  auVar41._0_4_ = fVar34 / fVar27;
  auVar41._4_4_ = fVar36 / fVar27;
  auVar41._8_4_ = fVar24 / fVar27;
  auVar41._12_4_ = fVar37 / fVar27;
  auVar29 = NEON_ext(auVar41,auVar41,8,1);
  fVar59 = (float)((ulong)uVar35 >> 0x20);
  fVar24 = (float)uVar35;
  fVar34 = auVar29._0_4_;
  auVar29 = NEON_ext(auVar41,auVar41,4,1);
  fVar36 = fVar28 * auVar41._4_4_ - fVar38 * auVar41._0_4_;
  fVar51 = auVar41._4_4_ * fVar59 - auVar41._8_4_ * fVar24;
  dVar58 = (double)CONCAT44(fVar40 * auVar41._0_4_,fVar38 * fVar34) -
           (double)CONCAT44(fVar28 * auVar29._4_4_,fVar40 * auVar29._0_4_);
  dVar61 = (double)CONCAT44(auVar41._0_4_ * fVar24,fVar34 * fVar33) -
           (double)CONCAT44(auVar41._4_4_ * fVar33,auVar41._0_4_ * fVar59);
  fVar36 = fVar36 + fVar36;
  fVar51 = fVar51 + fVar51;
  fVar37 = SUB84(dVar58,0);
  fVar37 = fVar37 + fVar37;
  fVar27 = (float)((ulong)dVar58 >> 0x20);
  fVar27 = fVar27 + fVar27;
  fVar52 = SUB84(dVar61,0);
  fVar52 = fVar52 + fVar52;
  fVar55 = (float)((ulong)dVar61 >> 0x20);
  fVar55 = fVar55 + fVar55;
  dVar61 = (double)CONCAT44(auVar41._0_4_ * fVar27,fVar34 * fVar37) -
           (double)CONCAT44(auVar41._4_4_ * fVar37,auVar41._0_4_ * fVar36);
  dVar58 = (double)CONCAT44(auVar41._0_4_ * fVar52,fVar34 * fVar51) -
           (double)CONCAT44(auVar41._4_4_ * fVar51,auVar41._0_4_ * fVar55);
  fVar38 = SUB84(dVar61,0) + -fVar38 + fVar27 * auVar41._12_4_ +
           fVar24 + fVar52 * auVar41._12_4_ + SUB84(dVar58,0);
  fVar40 = (float)((ulong)dVar61 >> 0x20) + -fVar40 + fVar36 * auVar41._12_4_ +
           fVar59 + fVar55 * auVar41._12_4_ + (float)((ulong)dVar58 >> 0x20);
  if (NAN(fVar40) || NAN(fVar38)) {
LAB_00ad7960:
    if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                         "No validation due to NaN",0x18);
    }
LAB_00ad7b7c:
    uVar17 = 0;
    lVar14 = *(long *)(param_1 + 0x144);
    lVar9 = *(long *)(param_1 + 0x142);
  }
  else {
    fVar63 = (float)((ulong)uVar39 >> 0x20);
    fVar24 = (float)uVar39;
    fVar59 = (auVar41._12_4_ * fVar24 + fVar31 * auVar41._0_4_ + fVar32 * auVar41._4_4_) -
             auVar41._8_4_ * fVar63;
    dVar58 = (double)CONCAT44(fVar32 * auVar41._12_4_ + auVar29._4_4_ * fVar31 +
                              fVar63 * auVar41._0_4_,
                              fVar63 * auVar41._12_4_ + auVar29._0_4_ * fVar31 + fVar24 * fVar34) -
             (double)CONCAT44(fVar24 * auVar41._4_4_,auVar41._0_4_ * fVar32);
    fVar34 = SUB84(dVar58,0);
    fVar24 = ((fVar31 * auVar41._12_4_ - auVar41._0_4_ * fVar24) - auVar41._4_4_ * fVar63) -
             fVar32 * auVar41._8_4_;
    fVar31 = (float)((ulong)dVar58 >> 0x20);
    dVar61 = (double)((auVar41._12_4_ * fVar37 - fVar28) +
                      (fVar36 * auVar41._4_4_ - auVar41._8_4_ * fVar27) +
                     fVar33 + fVar51 * auVar41._12_4_ +
                     (auVar41._4_4_ * fVar55 - auVar41._8_4_ * fVar52));
    auVar30._0_4_ = fVar59 * fVar59;
    auVar30._4_4_ = fVar34 * fVar34;
    auVar30._8_4_ = fVar31 * fVar31;
    auVar30._12_4_ = fVar24 * fVar24;
    auVar29 = NEON_ext(auVar30,auVar30,8,1);
    fVar28 = SQRT(auVar30._0_4_ + auVar30._4_4_ + auVar29._0_4_ + auVar29._4_4_);
    dVar45 = (double)(fVar31 / fVar28);
    dVar42 = (double)(fVar24 / fVar28);
    dVar58 = (double)(fVar59 / fVar28);
    dVar47 = (double)(fVar34 / fVar28);
    dVar43 = SQRT(dVar45 * dVar45 + dVar58 * dVar58 + dVar42 * dVar42 + dVar47 * dVar47);
    dVar58 = dVar58 / dVar43;
    dVar47 = dVar47 / dVar43;
    dVar49 = dVar47 + dVar47;
    dVar57 = (dVar58 + dVar58) * dVar58;
    if (NAN(1.0 - (dVar57 + dVar49 * dVar47)) || NAN(dVar61)) goto LAB_00ad7960;
    dVar45 = dVar45 / dVar43;
    dVar42 = dVar42 / dVar43;
    dVar43 = dVar45 + dVar45;
    dVar62 = (dVar58 + dVar58) * dVar42;
    if ((NAN(dVar43 * dVar47 - dVar62) || NAN(dVar43 * dVar58 + dVar49 * dVar42)) ||
       (NAN(dVar43 * dVar47 + dVar62) || NAN(1.0 - (dVar57 + dVar43 * dVar45)))) goto LAB_00ad7960;
    if ((NAN(dVar49 * dVar58 - dVar43 * dVar42) || NAN(dVar43 * dVar58 - dVar49 * dVar42)) ||
       (NAN(1.0 - (dVar49 * dVar47 + dVar43 * dVar45)) || NAN(dVar49 * dVar58 + dVar43 * dVar42)))
    goto LAB_00ad7960;
    iVar7 = (int)(*(long *)(param_1 + 0x144) - *(long *)(param_1 + 0x142) >> 2) * -0x33333333;
    if (iVar7 < *param_1) {
      if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
        FUN_006e0b30(PTR_PTR_019971a8,3,"No validation due to too few inliers: num_inliers: {} < {}"
                     ,0x3a,(long)iVar7);
      }
      goto LAB_00ad7b7c;
    }
    if ((double)fVar25 < *(double *)(param_1 + 6)) {
      if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
        FUN_006e0c30(PTR_PTR_019971a8,3,"No validation due to small area: ({} px^2 < {} px^2)",0x34)
        ;
      }
      goto LAB_00ad7b7c;
    }
    if ((double)iVar7 /
        (double)(int)((ulong)(*(long *)(param_1 + 0x132) - *(long *)(param_1 + 0x130)) >> 6) <
        *(double *)(param_1 + 4)) {
      if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
        FUN_006e0c30(PTR_PTR_019971a8,3,"No validation due to low inliers-to-matches ratio: {} < {}"
                     ,0x3a);
      }
      goto LAB_00ad7b7c;
    }
    if (*(double *)(param_1 + 2) <= dVar26) {
      if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
                    /* try { // try from 00ad7b5c to 00ad7b7b has its CatchHandler @ 00ad7d84 */
        FUN_006e0c30(dVar26,PTR_PTR_019971a8,3,
                     "No validation due to pose_estimator_pixel_error: ({}) >= max_pose_error ({})",
                     0x4c);
      }
      goto LAB_00ad7b7c;
    }
    *(double *)(*param_8 + 8) = dVar47;
    *(double *)*param_8 = dVar58;
    *(double *)(param_8[1] + 8) = dVar42;
    *(double *)param_8[1] = dVar45;
    *(double *)(param_8[2] + 8) = (double)fVar38;
    *(double *)param_8[2] = dVar61;
    *(double *)param_8[3] = (double)fVar40;
                    /* try { // try from 00ad7a6c to 00ad7a6f has its CatchHandler @ 00ad7d2c */
    auVar29 = (**(code **)(**(long **)(param_1 + 0x40) + 0x20))();
    if ((auVar29._0_8_ != 0) && (param_4 != 0)) {
      do {
        param_4 = param_4 + -1;
        *(undefined4 *)(param_10 + (long)*param_5 * 4) =
             *(undefined4 *)(auVar29._8_8_ + (long)*param_5 * 4);
        param_5 = param_5 + 1;
      } while (param_4 != 0);
    }
    if ((param_11 != (undefined8 *)0x0) && (param_12 != (undefined8 *)0x0)) {
      pvVar5 = (void *)*param_11;
      if (pvVar5 != (void *)0x0) {
        param_11[1] = pvVar5;
        free(pvVar5);
        *param_11 = 0;
        param_11[1] = 0;
        param_11[2] = 0;
      }
      param_11[1] = pvStack_338;
      *param_11 = local_340;
      param_11[2] = local_330;
      local_340 = (void *)0x0;
      pvStack_338 = (void *)0x0;
      local_330 = 0;
      pvVar5 = (void *)*param_12;
      if (pvVar5 != (void *)0x0) {
        param_12[1] = pvVar5;
        free(pvVar5);
        *param_12 = 0;
        param_12[1] = 0;
        param_12[2] = 0;
      }
      param_12[1] = pvStack_358;
      *param_12 = local_360;
      param_12[2] = local_350;
      local_360 = (void *)0x0;
      pvStack_358 = (void *)0x0;
      local_350 = 0;
    }
    if (param_13 != (undefined8 *)0x0) {
      puVar16 = (undefined8 *)*param_13;
      if (puVar16 != (undefined8 *)0x0) {
        puVar8 = (undefined8 *)param_13[1];
        puVar6 = puVar16;
        if (puVar8 != puVar16) {
          do {
            puVar6 = puVar8 + -3;
            pvVar5 = (void *)*puVar6;
            if (pvVar5 != (void *)0x0) {
              puVar8[-2] = pvVar5;
              free(pvVar5);
            }
            puVar8 = puVar6;
          } while (puVar16 != puVar6);
          puVar6 = (undefined8 *)*param_13;
        }
        param_13[1] = puVar16;
        free(puVar6);
        *param_13 = 0;
        param_13[1] = 0;
        param_13[2] = 0;
      }
      param_13[1] = puStack_318;
      *param_13 = local_320;
      param_13[2] = local_310[0];
      local_320 = (undefined8 *)0x0;
      puStack_318 = (undefined8 *)0x0;
      local_310[0] = 0;
    }
    uVar17 = 1;
    lVar14 = *(long *)(param_1 + 0x144);
    lVar9 = *(long *)(param_1 + 0x142);
  }
  if (local_360 != (void *)0x0) {
    pvStack_358 = local_360;
    free(local_360);
  }
  if (local_340 != (void *)0x0) {
    pvStack_338 = local_340;
    free(local_340);
  }
  puVar16 = local_320;
  puVar6 = puStack_318;
  if (local_320 != (undefined8 *)0x0) {
    while (puVar8 = puVar6, puVar8 != puVar16) {
      puVar6 = puVar8 + -3;
      pvVar5 = (void *)*puVar6;
      if (pvVar5 != (void *)0x0) {
        puVar8[-2] = pvVar5;
        free(pvVar5);
      }
    }
    puStack_318 = puVar16;
    free(local_320);
  }
  if (local_1a0 != '\0') {
    local_1a0 = '\0';
  }
  if (local_1b0 != '\0') {
    local_1b0 = '\0';
  }
  if (local_1c0 != '\0') {
    local_1c0 = '\0';
  }
  if (local_1d8 != (undefined8 *)0x0) {
    local_1d0 = local_1d8;
    free(local_1d8);
  }
  uVar18 = (lVar14 - lVar9 >> 2) * -0x3333333333333333;
  if (local_2c8 != 0) {
    plVar21 = local_310 + local_2c8 * 2;
    lVar14 = local_2c8;
    do {
      plVar15 = (long *)*plVar21;
      if ((plVar15 != (long *)0x0) &&
         (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar9 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_01910a4c(plVar15);
      }
      lVar14 = lVar14 + -1;
      plVar21 = plVar21 + -2;
    } while (lVar14 != 0);
  }
  local_2c8 = 0;
LAB_00ad7ca0:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return uVar17 | uVar18 << 0x20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ad7ec8  FUN_00ad7ec8  size=160

void FUN_00ad7ec8(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00ad7f60 to 00ad7f67 has its CatchHandler @ 00ad7f68 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ad7f04 to 00ad7f0b has its CatchHandler @ 00ad7f68 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00ad7fc0  FUN_00ad7fc0  size=44

void FUN_00ad7fc0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199c278 + 0x10);
  if ((undefined8 *)param_1[5] != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00ad7fe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)param_1[5])();
    return;
  }
  return;
}


// ==== 00ad7fec  FUN_00ad7fec  size=2004

undefined8
FUN_00ad7fec(long param_1,undefined8 *param_2,ulong param_3,undefined8 param_4,undefined4 *param_5,
            undefined8 param_6,undefined8 param_7,uint param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 *param_16)

{
  long *plVar1;
  size_t __n;
  long lVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long *plVar5;
  void *pvVar6;
  long *__ptr;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uStack_5c8;
  long local_5c0;
  ulong uStack_5b8;
  ulong *local_5b0;
  undefined1 local_5a8;
  long local_5a0;
  ulong uStack_598;
  ulong *local_590;
  undefined1 local_588;
  long *local_580;
  ulong uStack_578;
  long local_570;
  ulong uStack_568;
  ulong *local_560;
  undefined1 local_558;
  long local_550;
  ulong uStack_548;
  ulong *local_540;
  undefined1 local_538;
  long *local_530;
  ulong uStack_528;
  long local_520;
  ulong uStack_518;
  ulong *local_510;
  undefined1 local_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined *local_4f0;
  undefined1 local_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined *local_4d0;
  undefined1 local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined *local_4b0;
  undefined1 local_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined *local_490;
  undefined1 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined *local_470;
  undefined1 local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined *local_450;
  undefined1 local_448;
  undefined8 local_418;
  long local_400;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3b8;
  void *local_3b0;
  void *local_3a8;
  void *local_3a0;
  void *local_398;
  void *local_390;
  undefined8 local_388;
  undefined1 local_380 [54];
  undefined2 local_34a [181];
  long local_1e0;
  undefined1 auStack_1d8 [32];
  long local_1b8;
  undefined *local_1b0;
  undefined *local_1a8;
  undefined8 *local_1a0;
  long *local_198;
  undefined **local_188;
  undefined8 local_160 [28];
  long local_80;
  long local_68;
  
  puVar4 = PTR_PTR_019971a8;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x28) != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"useSubmap_",
                 "ImageBasedPoseValidator configured to use Viper::Map but Submap version called!",
                 0x4f);
  }
  lVar8 = param_1;
  if (((2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) && ((DAT_019c0db0 & 1) == 0)) &&
     (lVar8 = FUN_0192134c(&DAT_019c0db0), (int)lVar8 != 0)) {
    DAT_019c0d9c = 1;
    FUN_01921464(&DAT_019c0db0);
    lVar8 = thunk_FUN_01849690(3,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                               "Using submap based localization validator",0x29);
  }
  lVar7 = (long)(int)param_3;
  local_1e0 = lVar7;
  local_1b8 = lVar7;
  local_80 = lVar7;
  if ((param_3 & 0xffffffff) != 0) {
    puVar10 = local_34a;
    lVar13 = lVar7;
    do {
      *(undefined8 *)(puVar10 + -0x1b) = 0x101000000000000;
      *(undefined8 *)(puVar10 + -0x17) = 0;
      *(undefined8 *)(puVar10 + -0x14) = 0;
      puVar10[-0x10] = 0x101;
      *(undefined8 *)(puVar10 + -0xf) = 0;
      *(undefined8 *)(puVar10 + -0xc) = 0;
      puVar10[-8] = 0x101;
      *(undefined8 *)(puVar10 + -7) = 0;
      *(undefined8 *)(puVar10 + -4) = 0;
      *puVar10 = 0x101;
      *(undefined8 *)(puVar10 + 4) = 0;
      *(undefined8 *)(puVar10 + 1) = 0;
      puVar10[8] = 0x101;
      *(undefined8 *)(puVar10 + 9) = 0;
      *(undefined8 *)(puVar10 + 0xc) = 0;
      puVar10[0x10] = 0x101;
      *(undefined8 *)(puVar10 + 0x11) = 0;
      *(undefined8 *)(puVar10 + 0x15) = 0;
      lVar13 = lVar13 + -1;
      puVar10 = puVar10 + 0x34;
    } while (lVar13 != 0);
    puVar9 = local_160;
    do {
      puVar9[-4] = 0;
      puVar9[-3] = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0x3ff0000000000000;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      lVar7 = lVar7 + -1;
      puVar9 = puVar9 + 8;
    } while (lVar7 != 0);
  }
  local_390 = (void *)0x0;
  local_398 = (void *)0x0;
  local_388 = 0;
                    /* try { // try from 00ad8138 to 00ad816f has its CatchHandler @ 00ad8940 */
  FUN_00ad6b70(lVar8,param_3,param_4,param_6,param_7,param_9);
  if (param_16 != (undefined8 *)0x0) {
    *param_16 = 0xbff0000000000000;
  }
                    /* try { // try from 00ad8180 to 00ad8193 has its CatchHandler @ 00ad8928 */
  plVar5 = (long *)FUN_0068b3fc(0x20);
  plVar5[1] = 0;
  __n = (long)local_390 - (long)local_398;
  local_3a0 = (void *)0x0;
  *plVar5 = (long)&PTR_FUN_0193f5e0;
  plVar5[2] = 0;
  plVar5[3] = (long)param_2;
  local_3b0 = (void *)0x0;
  local_3a8 = (void *)0x0;
  if (__n == 0) {
    pvVar6 = (void *)0x0;
  }
  else {
    if ((long)__n < 0) {
                    /* try { // try from 00ad8760 to 00ad8767 has its CatchHandler @ 00ad8960 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_3b0);
    }
                    /* try { // try from 00ad81d8 to 00ad81df has its CatchHandler @ 00ad8960 */
    pvVar6 = (void *)FUN_0068b3fc(__n);
    local_3a0 = (void *)((long)pvVar6 + ((long)__n >> 2) * 4);
    local_3b0 = pvVar6;
    memset(pvVar6,0xff,__n);
    local_3a8 = (void *)(__n + (long)pvVar6);
  }
  local_500 = *param_2;
  lVar8 = (long)local_3a8 - (long)pvVar6;
  if ((lVar8 != -4) && ((pvVar6 != (void *)0x0 || (lVar8 == 0)))) {
    lVar7 = param_1 + 0x38;
                    /* try { // try from 00ad8238 to 00ad824f has its CatchHandler @ 00ad8920 */
    FUN_00ce6da0(lVar7,&local_500,lVar8 >> 2,pvVar6,0,0);
    FUN_0192a820(1,plVar5 + 1);
    local_188 = &local_1a8;
    local_1a8 = PTR_DAT_0199c280 + 0x10;
    local_1b0 = PTR_DAT_0199c288 + 0x10;
                    /* try { // try from 00ad8290 to 00ad829b has its CatchHandler @ 00ad88f4 */
    local_1a0 = param_2;
    local_198 = plVar5;
    FUN_00b5c3a0(lVar7,&local_1b0);
    local_1b0 = PTR_DAT_0199c278 + 0x10;
    if (local_188 != (undefined **)0x0) {
      (**(code **)*local_188)();
    }
    local_3b8 = *param_2;
                    /* try { // try from 00ad82c8 to 00ad82cf has its CatchHandler @ 00ad88ec */
    __ptr = (long *)FUN_0068b3fc(8);
    *__ptr = param_1 + 0xf8;
    local_400 = local_80;
    if (local_80 != 0) {
      puVar9 = local_160;
      lVar8 = local_80;
      puVar11 = &local_4e0;
      do {
        puVar3 = puVar9 + -3;
        uVar15 = puVar9[-4];
        uVar17 = puVar9[-1];
        uVar16 = puVar9[-2];
        uVar19 = puVar9[1];
        uVar18 = *puVar9;
        uVar12 = puVar9[2];
        lVar8 = lVar8 + -1;
        puVar9 = puVar9 + 8;
        puVar11[-3] = *puVar3;
        puVar11[-4] = uVar15;
        puVar11[-1] = uVar17;
        puVar11[-2] = uVar16;
        puVar11[2] = uVar12;
        puVar11[1] = uVar19;
        *puVar11 = uVar18;
        puVar11 = puVar11 + 8;
      } while (lVar8 != 0);
    }
                    /* try { // try from 00ad831c to 00ad8327 has its CatchHandler @ 00ad889c */
    pvVar6 = (void *)FUN_0068b3fc(0x110);
    *(long *)((long)pvVar6 + 0x100) = local_400;
    if (local_400 != 0) {
      puVar9 = &local_4e0;
      lVar8 = local_400;
      puVar11 = (undefined8 *)((long)pvVar6 + 0x20);
      do {
        puVar3 = puVar9 + -3;
        uVar15 = puVar9[-4];
        uVar17 = puVar9[-1];
        uVar16 = puVar9[-2];
        uVar19 = puVar9[1];
        uVar18 = *puVar9;
        uVar12 = puVar9[2];
        lVar8 = lVar8 + -1;
        puVar9 = puVar9 + 8;
        puVar11[-3] = *puVar3;
        puVar11[-4] = uVar15;
        puVar11[-1] = uVar17;
        puVar11[-2] = uVar16;
        puVar11[2] = uVar12;
        puVar11[1] = uVar19;
        *puVar11 = uVar18;
        puVar11 = puVar11 + 8;
      } while (lVar8 != 0);
    }
    if ((local_1b8 != -1) && (local_1e0 != -1)) {
                    /* try { // try from 00ad8390 to 00ad83c7 has its CatchHandler @ 00ad8888 */
      FUN_00b02b54(param_1 + 0x120,*param_5,1,&local_3b8,1,__ptr,1,pvVar6,local_1b8,auStack_1d8,
                   local_1e0,local_380,1);
      local_500 = 0;
      uStack_4f8 = 0;
      local_4e8 = 1;
      local_4e0 = 0;
      uStack_4d8 = 0;
      local_4c8 = 1;
      local_4c0 = 0;
      uStack_4b8 = 0;
      local_4a8 = 1;
      local_4a0 = 0;
      uStack_498 = 0;
      local_488 = 1;
      local_478 = 0;
      local_480 = 0;
      local_468 = 1;
      local_458 = 0;
      local_460 = 0;
      local_4d0 = PTR_DAT_0199b180;
      local_448 = 1;
      local_3d0 = 0;
      local_418 = 0;
      local_3e8 = 0;
      local_3d8 = 0;
      local_3e0 = 0;
      local_3c8 = 0;
      local_490 = PTR_DAT_0199b1d0;
      local_4f0 = PTR_DAT_0199b178;
      local_4b0 = PTR_DAT_0199b188;
      local_470 = PTR_DAT_0199b190;
      local_450 = PTR_DAT_0199b1e0;
      local_550 = 0;
      uStack_548 = 0;
      local_540 = (ulong *)PTR_DAT_0199b178;
      local_538 = 1;
      local_520 = *(long *)(param_1 + 0x4c0);
      uVar14 = (long)*(int *)(param_1 + 0x20) * (long)(int)param_3;
      uStack_518 = *(long *)(param_1 + 0x4c8) - local_520 >> 6;
      local_530 = (long *)(param_1 + 0x4c0);
      uStack_528 = uStack_518;
      if (uStack_518 < uVar14) {
                    /* try { // try from 00ad84a0 to 00ad84a3 has its CatchHandler @ 00ad87dc */
        FUN_0096570c(local_530,uVar14 - uStack_518);
        local_520 = *local_530;
        uStack_518 = local_530[1] - local_520 >> 6;
      }
      local_538 = 0;
      local_508 = 0;
      local_5a0 = 0;
      uStack_598 = 0;
      local_540 = &uStack_528;
      local_590 = (ulong *)PTR_DAT_0199c290;
      local_588 = 1;
      local_570 = *(long *)(param_1 + 0x4d8);
      local_580 = (long *)(param_1 + 0x4d8);
      uStack_568 = *(long *)(param_1 + 0x4e0) - local_570 >> 6;
      uStack_578 = uStack_568;
      local_550 = local_520;
      uStack_548 = uStack_518;
      local_510 = local_540;
      if (uStack_568 < uVar14) {
                    /* try { // try from 00ad8510 to 00ad8513 has its CatchHandler @ 00ad87d4 */
        FUN_0096570c(local_580,uVar14 - uStack_568);
        local_570 = *local_580;
        uStack_568 = local_580[1] - local_570 >> 6;
      }
      local_590 = &uStack_578;
      local_588 = 0;
      local_558 = 0;
      local_5c0 = *(long *)(param_1 + 0x4f0);
      plVar1 = (long *)(param_1 + 0x4f0);
      uStack_5b8 = *(long *)(param_1 + 0x4f8) - local_5c0 >> 2;
      uStack_5c8 = uStack_5b8;
      local_5a0 = local_570;
      uStack_598 = uStack_568;
      local_560 = local_590;
      if (uStack_5b8 < (ulong)(long)*(int *)(param_1 + 0x20)) {
                    /* try { // try from 00ad8578 to 00ad857f has its CatchHandler @ 00ad87cc */
        FUN_006f596c(plVar1,(long)*(int *)(param_1 + 0x20) - uStack_5b8);
        local_5c0 = *plVar1;
        uStack_5b8 = *(long *)(param_1 + 0x4f8) - local_5c0 >> 2;
      }
      local_5b0 = &uStack_5c8;
      local_5a8 = 0;
                    /* try { // try from 00ad85b8 to 00ad85d7 has its CatchHandler @ 00ad87ec */
      FUN_00b03780(param_1 + 0x120,&local_520,&local_570,&local_5c0,&local_500,0,0);
      uVar14 = *(long *)(param_1 + 0x4f8) - *plVar1 >> 2;
      if (uStack_5c8 < uVar14 || uStack_5c8 - uVar14 == 0) {
        if (uStack_5c8 < uVar14) {
          *(ulong *)(param_1 + 0x4f8) = *plVar1 + uStack_5c8 * 4;
        }
      }
      else {
                    /* try { // try from 00ad85f4 to 00ad85f7 has its CatchHandler @ 00ad87c8 */
        FUN_006f596c(plVar1,uStack_5c8 - uVar14);
      }
      uVar14 = local_580[1] - *local_580 >> 6;
      if (uStack_578 < uVar14 || uStack_578 - uVar14 == 0) {
        if (uStack_578 < uVar14) {
          local_580[1] = *local_580 + uStack_578 * 0x40;
        }
      }
      else {
                    /* try { // try from 00ad8620 to 00ad8623 has its CatchHandler @ 00ad87c4 */
        FUN_0096570c(local_580,uStack_578 - uVar14);
      }
      uVar14 = local_530[1] - *local_530 >> 6;
      if (uStack_528 < uVar14 || uStack_528 - uVar14 == 0) {
        if (uStack_528 < uVar14) {
          local_530[1] = *local_530 + uStack_528 * 0x40;
        }
      }
      else {
                    /* try { // try from 00ad864c to 00ad864f has its CatchHandler @ 00ad87c0 */
        FUN_0096570c(local_530,uStack_528 - uVar14);
      }
                    /* try { // try from 00ad866c to 00ad869f has its CatchHandler @ 00ad87e8 */
      uVar12 = FUN_00ad7118(param_1,param_3,param_4,param_6,param_7,param_8 & 1,param_9,param_10,
                            param_11,param_12,param_13,param_14,param_15,param_16);
      *(undefined8 *)((long)pvVar6 + 0x100) = 0;
      free(pvVar6);
      free(__ptr);
      if (local_3b0 != (void *)0x0) {
        local_3a8 = local_3b0;
        free(local_3b0);
      }
                    /* try { // try from 00ad86c8 to 00ad86cf has its CatchHandler @ 00ad87e0 */
      FUN_00b5c2d4(lVar7);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
      if (lVar8 == 0) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      if (local_398 != (void *)0x0) {
        local_390 = local_398;
        free(local_398);
      }
      local_80 = 0;
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar12;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ad8980  FUN_00ad8980  size=56

void FUN_00ad8980(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199c278 + 0x10);
  if ((undefined8 *)param_1[5] != (undefined8 *)0x0) {
    (*(code *)**(undefined8 **)param_1[5])();
  }
  free(param_1);
  return;
}


// ==== 00ad89b8  FUN_00ad89b8  size=372

void FUN_00ad89b8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar3 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)pvVar3 >> 5;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 6);
  }
  uVar6 = *param_2;
  puVar5 = (undefined8 *)(lVar4 + lVar9 * 0x40);
  *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_2 + 1);
  *puVar5 = uVar6;
  *(undefined8 *)((long)puVar5 + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
  uVar6 = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined4 *)((long)puVar5 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
  *(undefined8 *)((long)puVar5 + 0x14) = uVar6;
  uVar6 = param_2[4];
  puVar5[5] = param_2[5];
  puVar5[4] = uVar6;
  uVar6 = param_2[6];
  *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(param_2 + 7);
  puVar2 = puVar5 + 8;
  puVar5[6] = uVar6;
  if (__ptr != pvVar3) {
    lVar9 = 0;
    do {
      uVar6 = *(undefined8 *)((long)__ptr + lVar9 + -0x40);
      lVar8 = lVar9 + -0x40;
      *(undefined2 *)((long)puVar5 + lVar9 + -0x38) = *(undefined2 *)((long)__ptr + lVar9 + -0x38);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x40) = uVar6;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x34) = *(undefined8 *)((long)__ptr + lVar9 + -0x34);
      uVar6 = *(undefined8 *)((long)__ptr + lVar9 + -0x2c);
      *(undefined4 *)((long)puVar5 + lVar9 + -0x24) = *(undefined4 *)((long)__ptr + lVar9 + -0x24);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x2c) = uVar6;
      uVar6 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = uVar6;
      uVar6 = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar9 + -8) = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x10) = uVar6;
      lVar9 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar8);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ad8b2c  FUN_00ad8b2c  size=72

long FUN_00ad8b2c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper23ImageBasedPoseValidator3runERKN10perception4slam10SubmapDataIfEEN3gsl4spanIKNS_10VideoFrameELm18446744073709551615EEERKNS1_6IdTmplIjNS2_13FrameSetIdTagELb0EEENS8_IKaLm18446744073709551615EEEbRKN6Sophus3SE3IdLi0EEERSL_NS8_INS_9RelaxedIdIiNS_13ViperKeyframeELb0EEELm18446744073709551615EEEPNSt6__ndk16vectorINS2_16TrackMeasurementIfEENST_9allocatorISW_EEEEPNSU_INS2_26TrackToMapPointAssociationENSX_IS11_EEEEPNSU_INSU_INSP_IiNS_10ViperPointELb0EEENSX_IS16_EEEENSX_IS18_EEEEPdE4$_23"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper23ImageBasedPoseValidator3runERKN10perception4slam10SubmapDataIfEEN3gsl4spanIKNS_10VideoFrameELm18446744073709551615EEERKNS1_6IdTmplIjNS2_13FrameSetIdTagELb0EEENS8_IKaLm18446744073709551615EEEbRKN6Sophus3SE3IdLi0EEERSL_NS8_INS_9RelaxedIdIiNS_13ViperKeyframeELb0EEELm18446744073709551615EEEPNSt6__ndk16vectorINS2_16TrackMeasurementIfEENST_9allocatorISW_EEEEPNSU_INS2_26TrackToMapPointAssociationENSX_IS11_EEEEPNSU_INSU_INSP_IiNS_10ViperPointELb0EEENSX_IS16_EEEENSX_IS18_EEEEPdE4$_23"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00ad8b74  FUN_00ad8b74  size=108

void FUN_00ad8b74(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[2];
  *param_1 = (long)(PTR_DAT_0199c298 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00ad8be0  FUN_00ad8be0  size=52

undefined8 FUN_00ad8be0(long param_1)

{
  if (*(undefined8 **)(param_1 + 8) != (undefined8 *)0x0) {
    return **(undefined8 **)(param_1 + 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(this->isNull())",&DAT_0040e0d9,0);
}


// ==== 00ad8c14  FUN_00ad8c14  size=16

bool FUN_00ad8c14(long param_1)

{
  return *(long *)(param_1 + 8) == 0;
}


// ==== 00ad8c24  FUN_00ad8c24  size=64

void FUN_00ad8c24(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_2[2] = lVar2;
  *param_2 = (long)(PTR_DAT_0199c280 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00ad8c64  FUN_00ad8c64  size=56

void FUN_00ad8c64(long param_1,long *param_2)

{
  undefined *puVar1;
  
  *param_2 = (long)(PTR_DAT_0199c298 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  puVar1 = PTR_DAT_0199c280;
  param_2[2] = *(long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *param_2 = (long)(puVar1 + 0x10);
  return;
}


// ==== 00ad8c9c  FUN_00ad8c9c  size=80

void FUN_00ad8c9c(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[2];
  *param_1 = (long)(PTR_DAT_0199c298 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00ada040  FUN_00ada040  size=784

undefined1  [16] FUN_00ada040(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 local_e0;
  long *local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar1 = param_1 + 0x608;
  FUN_01910b30(lVar1);
  lVar6 = *(long *)(param_1 + 0x5c8);
  lVar8 = *(long *)(param_1 + 0x5d0);
  if (lVar6 != lVar8) {
    lVar9 = 0;
    lVar10 = lVar8 - lVar6;
    do {
      lVar2 = lVar6 + lVar9;
      if ((*param_2 == *(long *)(lVar2 + 0x10)) && (param_2[1] == *(long *)(lVar2 + 0x18))) {
        lVar8 = *(long *)(lVar6 + lVar9);
        lVar6 = ((long *)(lVar6 + lVar9))[1];
        goto LAB_00ada148;
      }
      if (*(int *)(lVar2 + 0x20) == 2) {
        puVar3 = (undefined8 *)(*(long *)(param_1 + 0x5c8) + lVar9);
        local_b0 = (void *)puVar3[4];
        pvStack_c8 = (void *)puVar3[1];
        local_d0 = (void *)*puVar3;
        local_b8 = (void *)puVar3[3];
        uStack_c0 = puVar3[2];
        uVar12 = *(undefined8 *)(lVar8 + -0x10);
        uVar11 = *(undefined8 *)(lVar8 + -0x18);
        uVar14 = *(undefined8 *)(lVar8 + -0x20);
        uVar13 = *(undefined8 *)(lVar8 + -0x28);
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(lVar8 + -8);
        puVar3[1] = uVar14;
        *puVar3 = uVar13;
        puVar3[3] = uVar12;
        puVar3[2] = uVar11;
        *(void **)(lVar8 + -0x10) = local_b8;
        *(undefined8 *)(lVar8 + -0x18) = uStack_c0;
        *(undefined4 *)(lVar8 + -8) = local_b0._0_4_;
        *(void **)(lVar8 + -0x20) = pvStack_c8;
        *(void **)(lVar8 + -0x28) = local_d0;
        lVar8 = *(long *)(param_1 + 0x5d0) + -0x28;
        *(long *)(param_1 + 0x5d0) = lVar8;
      }
      lVar9 = lVar9 + 0x28;
    } while (lVar10 != lVar9);
    if (lVar8 - *(long *)(param_1 + 0x5c8) == 200) {
      lVar8 = 0;
      lVar6 = 0;
LAB_00ada148:
      FUN_01910b6c(lVar1);
      if (*(long *)(lVar4 + 0x28) == local_58) goto LAB_00ada160;
      goto LAB_00ada330;
    }
  }
  FUN_01910b6c(lVar1);
  local_60 = 0;
  lStack_78 = 0;
  local_80 = 0;
  lStack_68 = 0;
  local_70 = 0;
  uVar5 = FUN_00ada99c(param_1);
  if ((uVar5 & 1) == 0) {
LAB_00ada2cc:
    if (lStack_78 == 0) {
      lVar6 = 0;
      lVar8 = 0;
      if (*(long *)(lVar4 + 0x28) == local_58) goto LAB_00ada160;
      goto LAB_00ada330;
    }
  }
  else {
    lVar6 = param_1 + 0x5b0;
    lVar8 = FUN_00adf8c0(lVar6,param_1 + 0x5a8,lVar6);
    lStack_98 = FUN_00adf8c0(lVar6,param_1 + 0x5a8,lVar6);
    lStack_68 = param_2[1];
    local_70 = *param_2;
    local_60 = 1;
    lStack_88 = param_2[1];
    local_90 = *param_2;
    local_a0 = lVar8;
    local_80 = lVar8;
    lStack_78 = lStack_98;
    if (2 < (*(uint *)(PTR_PTR_019971d8 + 0x10) & 0xf)) {
      FUN_00ae05a4(PTR_PTR_019971d8,3,"Trigger Async Map Import Event: {}  Anchor {}",0x2d,lVar8,
                   lStack_98,local_90,lStack_88);
    }
    local_e0 = *(undefined8 *)(param_1 + 0x150);
    local_d8 = *(long **)(param_1 + 0x158);
    if (local_d8 != (long *)0x0) {
      FUN_0192a820(1,local_d8 + 1);
    }
                    /* try { // try from 00ada258 to 00ada263 has its CatchHandler @ 00ada3a8 */
    FUN_00b22b6c(&local_d0,&local_a0);
                    /* try { // try from 00ada264 to 00ada273 has its CatchHandler @ 00ada360 */
    FUN_00adaca8(param_1,&local_e0,&local_d0);
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_d0 != (void *)0x0) {
      pvStack_c8 = local_d0;
      free(local_d0);
    }
    plVar7 = local_d8;
    if ((local_d8 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    if (local_80 == 0) goto LAB_00ada2cc;
  }
  FUN_01910b30(lVar1);
  plVar7 = *(long **)(param_1 + 0x5d0);
  if (plVar7 == *(long **)(param_1 + 0x5d8)) {
                    /* try { // try from 00ada308 to 00ada313 has its CatchHandler @ 00ada350 */
    FUN_007bb894((long *)(param_1 + 0x5c8),&local_80);
  }
  else {
    plVar7[4] = CONCAT44(uStack_5c,local_60);
    plVar7[1] = lStack_78;
    *plVar7 = local_80;
    plVar7[3] = lStack_68;
    plVar7[2] = local_70;
    *(long **)(param_1 + 0x5d0) = plVar7 + 5;
  }
  FUN_01910b6c(lVar1);
  lVar8 = local_80;
  lVar6 = lStack_78;
  if (*(long *)(lVar4 + 0x28) == local_58) {
LAB_00ada160:
    auVar15._8_8_ = lVar6;
    auVar15._0_8_ = lVar8;
    return auVar15;
  }
LAB_00ada330:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ada3e4  FUN_00ada3e4  size=1224

void FUN_00ada3e4(long param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *__ptr;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  long *plVar16;
  int iVar17;
  void *local_d0;
  void *local_c8;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 local_a0;
  long *local_98;
  ulong local_90;
  ulong uStack_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar8 = FUN_00ada99c();
  puVar6 = PTR_PTR_019971d8;
  if ((uVar8 & 1) != 0) {
    lVar11 = param_1 + 0x5b0;
    uVar8 = FUN_00adf8c0(lVar11,param_1 + 0x5a8,lVar11);
    uVar9 = FUN_00adf8c0(lVar11,param_1 + 0x5a8,lVar11);
    pvVar1 = (void *)(param_1 + 0x608);
    local_80 = (long *)0x0;
    local_78 = (long *)0x0;
    local_70 = (long *)0x0;
    local_90 = uVar8;
    uStack_88 = uVar9;
                    /* try { // try from 00ada460 to 00ada467 has its CatchHandler @ 00ada8b0 */
    FUN_01910b30(pvVar1);
    if (*(long **)(param_1 + 0x578) != (long *)(param_1 + 0x580)) {
      plVar16 = *(long **)(param_1 + 0x578);
      do {
        if (local_78 == local_70) {
                    /* try { // try from 00ada4b4 to 00ada4bb has its CatchHandler @ 00ada8b4 */
          FUN_00732258(&local_80);
        }
        else {
          lVar11 = plVar16[4];
          local_78[1] = plVar16[5];
          *local_78 = lVar11;
          local_78 = local_78 + 2;
        }
        plVar12 = (long *)plVar16[1];
        if ((long *)plVar16[1] == (long *)0x0) {
          plVar12 = plVar16 + 2;
          plVar13 = (long *)*plVar12;
          if ((long *)*plVar13 != plVar16) {
            do {
              lVar11 = *plVar12;
              plVar12 = (long *)(lVar11 + 0x10);
              plVar13 = (long *)*plVar12;
            } while (*plVar13 != lVar11);
          }
        }
        else {
          do {
            plVar13 = plVar12;
            plVar12 = (long *)*plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
        }
        plVar16 = plVar13;
      } while (plVar13 != (long *)(param_1 + 0x580));
    }
    plVar16 = (long *)(param_1 + 0x598);
    plVar14 = *(long **)(param_1 + 0x598);
    plVar13 = plVar16;
    plVar12 = plVar16;
    while (plVar14 != (long *)0x0) {
      while( true ) {
        plVar12 = plVar14;
        uVar2 = plVar12[4];
        bVar7 = uVar9 < (ulong)plVar12[5];
        if (uVar8 != uVar2) {
          bVar7 = uVar8 < uVar2;
        }
        if (!bVar7) break;
        plVar14 = (long *)*plVar12;
        plVar13 = plVar12;
        if ((long *)*plVar12 == (long *)0x0) {
          lVar11 = *plVar12;
          goto joined_r0x00ada58c;
        }
      }
      bVar7 = (ulong)plVar12[5] < uVar9;
      if (uVar8 != uVar2) {
        bVar7 = uVar2 < uVar8;
      }
      if (!bVar7) break;
      plVar13 = plVar12 + 1;
      plVar14 = (long *)*plVar13;
    }
    lVar11 = *plVar13;
joined_r0x00ada58c:
    if (lVar11 == 0) {
                    /* try { // try from 00ada590 to 00ada59b has its CatchHandler @ 00ada8ac */
      puVar10 = (undefined8 *)FUN_0068b3fc(0x30);
      puVar10[4] = uVar8;
      puVar10[5] = uVar9;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = plVar12;
      *plVar13 = (long)puVar10;
      if (**(long **)(param_1 + 0x590) != 0) {
        *(long *)(param_1 + 0x590) = **(long **)(param_1 + 0x590);
        puVar10 = (undefined8 *)*plVar13;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x598),puVar10);
      *(long *)(param_1 + 0x5a0) = *(long *)(param_1 + 0x5a0) + 1;
    }
    FUN_01910b6c(pvVar1);
    iVar17 = 0;
    do {
      if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00ada630 to 00ada64f has its CatchHandler @ 00ada8c4 */
        FUN_00adfb84(puVar6,3,"Notifying Post-Processing Event: {}  Anchors: {}",0x30,uVar8,uVar9,
                     (long)local_78 - (long)local_80 >> 4);
      }
      local_a0 = *(undefined8 *)(param_1 + 0x140);
      local_98 = *(long **)(param_1 + 0x148);
      if (local_98 != (long *)0x0) {
        FUN_0192a820(1,local_98 + 1);
      }
                    /* try { // try from 00ada668 to 00ada673 has its CatchHandler @ 00ada950 */
      FUN_00b228c0(&local_d0,&local_90);
                    /* try { // try from 00ada674 to 00ada683 has its CatchHandler @ 00ada8d0 */
      FUN_00adaadc(param_1,&local_a0,&local_d0);
      puVar10 = local_b8;
      puVar15 = local_b0;
      if (local_b8 != (undefined8 *)0x0) {
        while (puVar5 = puVar15, puVar5 != puVar10) {
          puVar15 = puVar5 + -3;
          __ptr = (void *)*puVar15;
          if (__ptr != (void *)0x0) {
            puVar5[-2] = __ptr;
            free(__ptr);
          }
        }
        local_b0 = puVar10;
        free(local_b8);
      }
      if (local_d0 != (void *)0x0) {
        local_c8 = local_d0;
        free(local_d0);
      }
      plVar12 = local_98;
      if ((local_98 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar11 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
      }
      local_c8 = (void *)CONCAT71(local_c8._1_7_,1);
      local_d0 = pvVar1;
                    /* try { // try from 00ada71c to 00ada723 has its CatchHandler @ 00ada8c8 */
      FUN_01910b30(pvVar1);
      FUN_018f5418();
      lVar11 = FUN_018f5390();
      if (lVar11 == 0) {
        lVar11 = 0;
LAB_00ada7a0:
        lVar11 = lVar11 + 500000000;
      }
      else {
        if (lVar11 < 1) {
          if (-0x20c49ba5e353f8 < lVar11) goto LAB_00ada77c;
          lVar11 = -0x8000000000000000;
          goto LAB_00ada7a0;
        }
        if (lVar11 < 0x20c49ba5e353f8) {
LAB_00ada77c:
          lVar11 = lVar11 * 1000;
          if (lVar11 < 0x7fffffffe2329b00) goto LAB_00ada7a0;
        }
        lVar11 = 0x7fffffffffffffff;
      }
      FUN_018f54d0(param_1 + 0x630,&local_d0,lVar11);
      FUN_018f5418();
      plVar12 = (long *)*plVar16;
      for (; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
        uVar2 = plVar12[4];
        bVar7 = uVar9 < (ulong)plVar12[5];
        if (uVar8 != uVar2) {
          bVar7 = uVar8 < uVar2;
        }
        if (!bVar7) {
          bVar7 = (ulong)plVar12[5] < uVar9;
          if (uVar8 != uVar2) {
            bVar7 = uVar2 < uVar8;
          }
          if (!bVar7) {
            bVar4 = false;
            bVar7 = false;
            goto joined_r0x00ada82c;
          }
          plVar12 = plVar12 + 1;
        }
      }
      bVar4 = true;
      bVar7 = true;
joined_r0x00ada82c:
      if ((char)local_c8 != '\0') {
        FUN_01910b6c(local_d0);
        bVar7 = bVar4;
      }
      iVar17 = iVar17 + 1;
    } while (!bVar7 && iVar17 != 10);
    if (local_80 != (long *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
  }
  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                       "Completed Notifying Post-Processing Event",0x29);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ada99c  FUN_00ada99c  size=320

uint FUN_00ada99c(long param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  puVar1 = PTR_PTR_019971d8;
  if (*(char *)(param_1 + 0x5c0) == '\0') {
    if (2 < (*(uint *)(PTR_PTR_019971d8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                         "Initializing IPC",0x10);
    }
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_40[0] = 0x26;
    iVar2 = FUN_01805470(local_40);
    *(bool *)(param_1 + 0x5c0) = iVar2 == 0;
    if ((iVar2 != 0) && ((puVar1[0x10] & 0xf) != 0)) {
      FUN_00adf208(PTR_PTR_019971d8,1,"Error Initializing IPC, status code: {}",0x27,iVar2);
    }
  }
  if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),"Ensuring SPS Started",
                       0x14);
  }
  uVar3 = FUN_018056f4("com.facebook.spatial_persistence_service",
                       "com.facebook.spatial_persistence_service.AnchorPersistenceService",2);
  if ((uVar3 & 1) == 0) {
    if ((*(uint *)(puVar1 + 0x10) & 0xe) == 0) goto LAB_00adaac8;
    uVar5 = *(undefined8 *)puVar1;
    uVar6 = *(undefined8 *)(puVar1 + 8);
    pcVar7 = "Error Starting SPS";
    uVar4 = 2;
    uVar8 = 0x12;
  }
  else {
    if ((*(uint *)(puVar1 + 0x10) & 0xf) < 3) goto LAB_00adaac8;
    uVar5 = *(undefined8 *)puVar1;
    uVar6 = *(undefined8 *)(puVar1 + 8);
    pcVar7 = "Successfully Started SPS";
    uVar4 = 3;
    uVar8 = 0x18;
  }
  thunk_FUN_01849690(uVar4,uVar5,uVar6,pcVar7,uVar8);
LAB_00adaac8:
  return uVar3 & 1;
}


// ==== 00adaadc  FUN_00adaadc  size=360

bool FUN_00adaadc(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  undefined8 local_78;
  long *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  
  local_58 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
                    /* try { // try from 00adab08 to 00adab0f has its CatchHandler @ 00adac44 */
  FUN_01910c2c(param_1 + 200);
  plVar6 = *(long **)(param_1 + 0x88);
  if (plVar6 != (long *)0x0) {
    do {
                    /* try { // try from 00adab3c to 00adab43 has its CatchHandler @ 00adac4c */
      FUN_006c160c(&local_68);
      while( true ) {
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) goto LAB_00adab60;
        if (local_60 == local_58) break;
        *local_60 = *(undefined4 *)(plVar6 + 5);
        local_60 = local_60 + 1;
      }
    } while( true );
  }
LAB_00adab60:
  FUN_01910c4c(param_1 + 200);
  puVar2 = local_60;
  if (local_68 == local_60) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    puVar5 = local_68;
    do {
      local_78 = *param_2;
      local_70 = (long *)param_2[1];
      uVar1 = *puVar5;
      if (local_70 != (long *)0x0) {
        FUN_0192a820(1,local_70 + 1);
      }
                    /* try { // try from 00adabb0 to 00adabc7 has its CatchHandler @ 00adac5c */
      uVar3 = FUN_00ae0338(param_1,uVar1,&local_78,param_3,0);
      plVar6 = local_70;
      if ((local_70 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar4 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + (~uVar3 & 1);
    } while (puVar2 != puVar5);
  }
  if (local_68 != (undefined4 *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return iVar7 == 0;
}


// ==== 00adaca8  FUN_00adaca8  size=360

bool FUN_00adaca8(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  undefined8 local_78;
  long *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  
  local_58 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
                    /* try { // try from 00adacd4 to 00adacdb has its CatchHandler @ 00adae10 */
  FUN_01910c2c(param_1 + 200);
  plVar6 = *(long **)(param_1 + 0x88);
  if (plVar6 != (long *)0x0) {
    do {
                    /* try { // try from 00adad08 to 00adad0f has its CatchHandler @ 00adae18 */
      FUN_006c160c(&local_68);
      while( true ) {
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) goto LAB_00adad2c;
        if (local_60 == local_58) break;
        *local_60 = *(undefined4 *)(plVar6 + 5);
        local_60 = local_60 + 1;
      }
    } while( true );
  }
LAB_00adad2c:
  FUN_01910c4c(param_1 + 200);
  puVar2 = local_60;
  if (local_68 == local_60) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    puVar5 = local_68;
    do {
      local_78 = *param_2;
      local_70 = (long *)param_2[1];
      uVar1 = *puVar5;
      if (local_70 != (long *)0x0) {
        FUN_0192a820(1,local_70 + 1);
      }
                    /* try { // try from 00adad7c to 00adad93 has its CatchHandler @ 00adae28 */
      uVar3 = FUN_00ae06c4(param_1,uVar1,&local_78,param_3,0);
      plVar6 = local_70;
      if ((local_70 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar4 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + (~uVar3 & 1);
    } while (puVar2 != puVar5);
  }
  if (local_68 != (undefined4 *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return iVar7 == 0;
}


// ==== 00adb778  FUN_00adb778  size=368

void FUN_00adb778(long param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long local_c0 [6];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  undefined1 auStack_60 [16];
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x4e0) + 0x10))(local_c0);
  if (local_c0[0] == -1) {
    if ((PTR_PTR_019971d8[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                         "placeOrGetNearbyAnchor failed: AnchorManagerWrapper placeAnchor call returned an invalid anchorHandle"
                         ,0x65);
    }
    *param_4 = 0;
    *(undefined8 *)(param_4 + 8) = 0;
    puVar3 = (undefined8 *)(param_4 + 0x10);
    pvVar2 = (void *)*puVar3;
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_4 + 0x18) = pvVar2;
      free(pvVar2);
      *puVar3 = 0;
      *(undefined8 *)(param_4 + 0x18) = 0;
      *(undefined8 *)(param_4 + 0x20) = 0;
    }
    *puVar3 = 0;
    *(undefined8 *)(param_4 + 0x18) = 0;
    *(undefined8 *)(param_4 + 0x20) = 0;
    *(undefined4 *)(param_4 + 0x28) = 0xfffffffd;
  }
  else {
    auStack_60 = (**(code **)(**(long **)(param_1 + 0x4e0) + 0x18))
                           (*(long **)(param_1 + 0x4e0),local_c0[0]);
    local_68 = local_c0[0];
    local_70 = 1;
    local_50 = 1;
    FUN_00b1f6bc(&local_90,&local_68);
    *param_4 = 1;
    *(undefined8 *)(param_4 + 8) = local_90;
    pvVar2 = *(void **)(param_4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_4 + 0x18) = pvVar2;
      free(pvVar2);
      *(undefined8 *)(param_4 + 0x10) = 0;
      *(undefined8 *)(param_4 + 0x18) = 0;
      *(undefined8 *)(param_4 + 0x20) = 0;
    }
    *(undefined8 *)(param_4 + 0x18) = uStack_80;
    *(undefined8 *)(param_4 + 0x10) = local_88;
    *(undefined8 *)(param_4 + 0x20) = local_78;
    *(undefined4 *)(param_4 + 0x28) = 1;
    FUN_00adaf20(param_1);
    if (*(long **)(param_1 + 0x560) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x560) + 0x30))();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00adb8e8  FUN_00adb8e8  size=848

/* WARNING: Removing unreachable block (ram,0x00adba48) */

void FUN_00adb8e8(long param_1,undefined8 param_2,long *param_3,undefined1 *param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  bool bVar8;
  void *pvVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  ulong extraout_x16;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  void *pvVar18;
  void *pvVar19;
  void *pvVar20;
  undefined1 auVar21 [16];
  char *local_118;
  char *local_110;
  char *local_108;
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined1 auStack_e8 [16];
  undefined1 local_d0;
  undefined4 local_90;
  char local_78 [8];
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_118 = (char *)0x0;
  local_110 = (char *)0x0;
  local_108 = (char *)0x0;
  lVar3 = param_3[1];
  for (lVar2 = *param_3; lVar2 != lVar3; lVar2 = lVar2 + 0x18) {
    plVar17 = *(long **)(param_1 + 0x4e0);
                    /* try { // try from 00adb974 to 00adb99f has its CatchHandler @ 00adbc50 */
    auVar21 = FUN_01766510(lVar2);
    (**(code **)(*plVar17 + 0x30))(local_78,plVar17,auVar21._0_8_,auVar21._8_8_);
    uVar7 = local_70;
    if (local_78[0] == '\0') {
                    /* try { // try from 00adb9f0 to 00adb9f7 has its CatchHandler @ 00adbc48 */
      auVar21 = FUN_01766510(lVar2);
      local_f0 = 0xffffffffffffffff;
      local_d0 = 0;
      local_100 = 1;
      local_90 = 0xfffffffc;
      auStack_e8 = auVar21;
      if (local_110 != local_108) goto LAB_00adba20;
                    /* try { // try from 00adba70 to 00adba7b has its CatchHandler @ 00adbc40 */
      FUN_00ae0a40(&local_118,&local_100);
    }
    else {
                    /* try { // try from 00adb9b8 to 00adb9bf has its CatchHandler @ 00adbc4c */
      auVar21 = (**(code **)(**(long **)(param_1 + 0x4e0) + 0x18))
                          (*(long **)(param_1 + 0x4e0),local_70);
      local_f0 = uVar7;
      local_d0 = 0;
      local_100 = 1;
      local_90 = 2;
      auStack_e8 = auVar21;
      if (local_110 == local_108) {
                    /* try { // try from 00adb9e0 to 00adb9eb has its CatchHandler @ 00adbc44 */
        FUN_00ae0a40(&local_118,&local_100);
      }
      else {
LAB_00adba20:
        local_d0 = 0;
        local_100 = 1;
        *local_110 = '\0';
        local_110[0x30] = '\0';
        *(undefined1 (*) [16])(local_110 + 0x18) = auStack_e8;
        *(undefined8 *)(local_110 + 0x10) = local_f0;
        *local_110 = '\x01';
        *(undefined4 *)(local_110 + 0x70) = local_90;
        local_110 = local_110 + 0x80;
      }
    }
  }
  *(undefined4 *)(param_4 + 0x20) = 0;
  *param_4 = 1;
                    /* try { // try from 00adba8c to 00adba97 has its CatchHandler @ 00adbc3c */
  FUN_00b20264(&local_100,&local_118);
  puVar16 = (undefined8 *)(param_4 + 8);
  pvVar18 = (void *)*puVar16;
  if (pvVar18 != (void *)0x0) {
    pvVar9 = pvVar18;
    pvVar19 = *(void **)(param_4 + 0x10);
    if (*(void **)(param_4 + 0x10) != pvVar18) {
      do {
        pvVar9 = *(void **)((long)pvVar19 + -0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)((long)pvVar19 + -0x38) = pvVar9;
          free(pvVar9);
        }
        pvVar9 = *(void **)((long)pvVar19 + -0x60);
        pvVar20 = (void *)((long)pvVar19 + -0x70);
        if (pvVar9 != (void *)0x0) {
          *(void **)((long)pvVar19 + -0x58) = pvVar9;
          free(pvVar9);
        }
        pvVar19 = pvVar20;
      } while (pvVar18 != pvVar20);
      pvVar9 = (void *)*puVar16;
    }
    *(void **)(param_4 + 0x10) = pvVar18;
    free(pvVar9);
    *puVar16 = 0;
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0;
  }
  *(undefined8 *)(param_4 + 0x10) = uStack_f8;
  *(ulong *)(param_4 + 8) = CONCAT71(uStack_ff,local_100);
  *(undefined8 *)(param_4 + 0x18) = local_f0;
                    /* try { // try from 00adbb10 to 00adbb17 has its CatchHandler @ 00adbc38 */
  FUN_00adaf20(param_1);
  if (local_118 == (char *)0x0) goto LAB_00adbbcc;
  if ((long)local_110 - (long)local_118 != 0) {
    uVar11 = ((long)local_110 - (long)local_118) - 0x80U >> 7;
    if (uVar11 != 0) {
      uVar11 = uVar11 + 1;
      uVar12 = uVar11 & 0x3fffffffffffffe;
      pcVar13 = local_110 + -0x80;
      pcVar10 = local_118;
      uVar14 = uVar12;
      uVar15 = extraout_x16;
      do {
        cVar4 = *pcVar13;
        if (cVar4 != '\0') {
          uVar15 = (ulong)(byte)pcVar13[0x30];
        }
        cVar5 = pcVar13[-0x80];
        if (cVar5 != '\0') {
          pcVar10 = (char *)(ulong)(byte)pcVar13[-0x50];
        }
        bVar8 = ((ulong)pcVar10 & 0xff) != 0;
        pcVar10 = (char *)(ulong)bVar8;
        if ((cVar4 != '\0') && ((uVar15 & 0xff) != 0)) {
          pcVar13[0x30] = '\0';
        }
        uVar1 = (uint)(cVar5 != '\0' && bVar8);
        uVar15 = (ulong)uVar1;
        if (uVar1 != 0) {
          pcVar13[-0x50] = '\0';
        }
        if (cVar4 != '\0') {
          *pcVar13 = '\0';
        }
        if (cVar5 != '\0') {
          pcVar13[-0x80] = '\0';
        }
        uVar14 = uVar14 - 2;
        pcVar13 = pcVar13 + -0x100;
      } while (uVar14 != 0);
      local_110 = local_110 + uVar12 * -0x80;
      if (uVar11 == uVar12) goto LAB_00adbbc4;
    }
    do {
      pcVar10 = local_110 + -0x80;
      if (*pcVar10 != '\0') {
        if (local_110[-0x50] != '\0') {
          local_110[-0x50] = '\0';
        }
        local_110[-0x80] = '\0';
      }
      local_110 = pcVar10;
    } while (local_118 != pcVar10);
  }
LAB_00adbbc4:
  local_110 = local_118;
  free(local_118);
LAB_00adbbcc:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00adbd44  FUN_00adbd44  size=356

void FUN_00adbd44(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  char local_48 [8];
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_4 = 0;
  plVar7 = *(long **)(param_1 + 0x4e0);
  auVar8 = FUN_01766510(param_3);
  (**(code **)(*plVar7 + 0x30))(local_48,plVar7,auVar8._0_8_,auVar8._8_8_);
  if (local_48[0] == '\0') {
    if ((PTR_PTR_019971d8[0x10] & 0xf) == 0) goto LAB_00adbe80;
    uVar3 = *(undefined8 *)PTR_PTR_019971d8;
    uVar4 = *(undefined8 *)(PTR_PTR_019971d8 + 8);
    pcVar5 = 
    "persistAnchor failed: AnchorManagerWrapper registerAnchor failed, can\'t retrieve anchor handle"
    ;
    uVar6 = 0x5e;
  }
  else {
    auVar8 = (**(code **)(**(long **)(param_1 + 0x4e0) + 0x40))
                       (*(long **)(param_1 + 0x4e0),local_40);
    if ((auVar8._0_8_ == 0 && auVar8._8_8_ == 0) && ((PTR_PTR_019971d8[0x10] & 0xe) != 0)) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                         "persistAnchor: AnchorManagerWrapper makeAnchorPersistent returned an invalid uuid"
                         ,0x51);
    }
    plVar7 = *(long **)(param_1 + 0x4e0);
    auVar8 = FUN_01766510(param_3);
    bVar2 = (**(code **)(*plVar7 + 0x20))(plVar7,auVar8._0_8_,auVar8._8_8_);
    *param_4 = bVar2 & 1;
    if (((bVar2 & 1) != 0) || ((PTR_PTR_019971d8[0x10] & 0xf) == 0)) goto LAB_00adbe80;
    uVar3 = *(undefined8 *)PTR_PTR_019971d8;
    uVar4 = *(undefined8 *)(PTR_PTR_019971d8 + 8);
    pcVar5 = 
    "persistAnchor failed: AnchorManagerWrapper isAnchorPersistent returned false after makeAnchorPersistent"
    ;
    uVar6 = 0x67;
  }
  thunk_FUN_01849690(1,uVar3,uVar4,pcVar5,uVar6);
LAB_00adbe80:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


