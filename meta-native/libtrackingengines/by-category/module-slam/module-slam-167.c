// module-slam part 167 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f3ac98  FUN_00f3ac98  [none]
//   00f3bd4c  FUN_00f3bd4c  [none]
//   00f3c7cc  FUN_00f3c7cc  [none]
//   00f3c91c  FUN_00f3c91c  [none]
//   00f3cf84  FUN_00f3cf84  [none]
//   00f3d0b8  FUN_00f3d0b8  [none]
//   00f3d360  FUN_00f3d360  [none]
//   00f3de74  FUN_00f3de74  [none]
//   00f3e4bc  FUN_00f3e4bc  [none]
//   00f3e5f8  FUN_00f3e5f8  [none]
//   00f3e938  FUN_00f3e938  [none]
//   00f3f2c0  FUN_00f3f2c0  [none]
//   00f3f548  FUN_00f3f548  [none]
//   00f40af8  FUN_00f40af8  [none]
//   00f40c88  FUN_00f40c88  [none]
//   00f40d1c  FUN_00f40d1c  [none]

// ==== 00f3ac98  FUN_00f3ac98  size=3924

void FUN_00f3ac98(long *param_1)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  int iVar8;
  long **pplVar9;
  long lVar10;
  ushort *puVar11;
  ushort *puVar12;
  long *plVar13;
  ushort *puVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  void *__s;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  ushort *puVar26;
  uint uVar27;
  ushort *puVar28;
  ulong unaff_x25;
  ulong unaff_x26;
  ushort *puVar29;
  long *plVar30;
  int iVar31;
  long lVar32;
  long *local_d0;
  ushort *puStack_c8;
  undefined8 local_c0;
  long *local_b0;
  ushort *puStack_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long **pplStack_78;
  long **local_70;
  
  iVar8 = (int)param_1[10];
  if (iVar8 == 0) {
    plVar30 = (long *)0x0;
LAB_00f3b8c4:
                    /* try { // try from 00f3b8c4 to 00f3b8cb has its CatchHandler @ 00f3bc40 */
    FUN_00f3e938(param_1);
    uVar7 = (ulong)*(int *)((long)param_1 + 0x2b3c);
    __s = (void *)(param_1[0x562] + (long)(int)param_1[0x560] * 4 + uVar7 * -4);
    uVar22 = uVar7;
    if ((((ulong)__s & 3) == 0) &&
       (uVar22 = (ulong)-((uint)__s >> 2) & 3, (long)uVar7 <= (long)uVar22)) {
      uVar22 = uVar7;
    }
    uVar23 = uVar7 - uVar22;
    uVar18 = uVar23 + 3;
    if (-1 < (long)uVar23) {
      uVar18 = uVar23;
    }
    if (0 < (long)uVar22) {
      memset(__s,0,uVar22 << 2);
    }
    lVar10 = (uVar18 & 0xfffffffffffffffc) + uVar22;
    if (3 < (long)uVar23) {
      lVar25 = lVar10;
      if ((long)uVar23 < 8) {
        lVar25 = uVar22 + 4;
      }
      memset((void *)((long)__s + uVar22 * 4),0,(lVar25 + ~uVar22) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar10 < (long)uVar7) {
      memset((void *)((long)__s + lVar10 * 4),0,((long)uVar23 % 4) * 4);
    }
    if (plVar30 == (long *)0x0) {
      return;
    }
  }
  else {
    puVar11 = (ushort *)((long)param_1 + 0x279c);
    lVar25 = param_1[0x4f4];
    lVar24 = *(long *)(*param_1 + 0x10);
    lVar10 = lVar24 + 8;
    uVar4 = FUN_007f0050();
    plVar5 = (long *)FUN_016f173c(uVar4,(long)(short)lVar25 * 8 + 0x28,8,&local_80,0);
    *plVar5 = lVar24;
    plVar5[1] = (long)(short)lVar25;
    plVar30 = plVar5 + 5;
    plVar5[3] = (long)pplStack_78;
    plVar5[2] = local_80;
    plVar5[4] = (long)local_70;
    uVar1 = *puVar11;
    uVar2 = (uint)(short)uVar1;
    if ((short)param_1[0x4f4] == 0) {
      puVar28 = (ushort *)(ulong)(uVar2 + 1);
      if ((uVar2 + 1 & 0xffff) != (uVar2 + 1 & 0xffff)) goto LAB_00f3b0e8;
LAB_00f3ada0:
      uVar22 = 0;
      iVar31 = 0;
    }
    else {
      if ((int)uVar2 < 1) {
        puVar28 = (ushort *)0x0;
        if ((uVar2 + 1 & 0xffff) != 0) goto LAB_00f3b0e8;
        goto LAB_00f3ada0;
      }
      puVar28 = (ushort *)0x0;
      do {
        if (-1 < *(short *)(param_1[0x4f5] + (long)puVar28 * 2)) {
          if ((uVar2 + 1 & 0xffff) == (uint)(ushort)puVar28) goto LAB_00f3ada0;
          goto LAB_00f3b0e8;
        }
        puVar28 = (ushort *)((long)puVar28 + 1);
      } while ((ushort *)(ulong)uVar1 != puVar28);
      puVar28 = (ushort *)(ulong)uVar2;
      if ((uVar2 + 1 & 0xffff) == (uint)uVar1) goto LAB_00f3ada0;
LAB_00f3b0e8:
      iVar31 = 0;
      uVar22 = 0;
      unaff_x25 = 0;
      do {
        unaff_x26 = param_1[0x4f2];
        lVar32 = (long)(short)puVar28;
        lVar25 = unaff_x26 + lVar32 * 0x90;
                    /* try { // try from 00f3b118 to 00f3b11f has its CatchHandler @ 00f3bce8 */
        if ((*(long *)(lVar25 + 0x70) == 0) && (uVar7 = FUN_0104c7a8(lVar25), (uVar7 & 1) != 0)) {
          plVar30[uVar22] = lVar25;
          uVar22 = uVar22 + 1;
          iVar31 = iVar31 + (uint)*(byte *)(unaff_x26 + lVar32 * 0x90 + 0x8c);
        }
        else {
          *(undefined1 *)(unaff_x26 + lVar32 * 0x90 + 0x8c) = 0;
        }
        do {
          uVar27 = (uint)puVar28;
          uVar2 = (uint)(short)((short)puVar28 + 1);
          puVar28 = (ushort *)(ulong)uVar2;
          if ((int)(short)*puVar11 < (int)uVar2) break;
        } while (*(short *)(param_1[0x4f5] + (long)(int)uVar2 * 2) < 0);
      } while ((uint)uVar1 != (uVar27 & 0xffff));
    }
                    /* try { // try from 00f3ada8 to 00f3add3 has its CatchHandler @ 00f3bce4 */
    uVar7 = FUN_016ec6a0();
    plVar21 = plVar30 + uVar22;
    if ((uVar7 & 1) == 0) {
      FUN_00f3c91c(plVar30,plVar21);
      if ((ulong)(long)iVar8 < uVar22) goto LAB_00f3af08;
LAB_00f3b884:
      if (uVar22 == 0) goto LAB_00f3b8c4;
    }
    else {
      uVar4 = FUN_007f0050(lVar10);
      lVar25 = (long)plVar21 - (long)plVar30;
      plVar6 = (long *)FUN_016f173c(uVar4,lVar25 + 0x28,8,&local_80,0);
      puVar28 = (ushort *)(lVar25 >> 3);
      local_b0 = plVar6 + 5;
      *plVar6 = lVar24;
      plVar6[1] = (long)puVar28;
      plVar6[4] = (long)local_70;
      plVar6[3] = (long)pplStack_78;
      plVar6[2] = local_80;
      local_a0 = 0;
      puStack_a8 = puVar28;
                    /* try { // try from 00f3ae00 to 00f3ae1f has its CatchHandler @ 00f3bc4c */
      uVar4 = FUN_007f0050(lVar10);
      plVar6 = (long *)FUN_016f173c(uVar4,lVar25 * 2 + 0x28,8,&local_98,0);
      *plVar6 = lVar24;
      plVar6[1] = (long)puVar28;
      plVar6[4] = local_88;
      plVar6[3] = lStack_90;
      plVar6[2] = local_98;
      local_d0 = plVar6 + 5;
      puStack_c8 = puVar28;
      local_c0 = 0;
      if (0xf < lVar25) {
        if (lVar25 < 0x100) {
          if (plVar21 != plVar5 + 6) {
            if ((*(char *)(plVar5[6] + 0x8c) == '\0') ||
               (lVar25 = *plVar30, *(char *)(lVar25 + 0x8c) != '\0')) {
              plVar6 = plVar5 + 7;
              while ((plVar6 < plVar21 &&
                     ((*(char *)(*plVar6 + 0x8c) == '\0' || (*(char *)(plVar6[-1] + 0x8c) != '\0')))
                     )) {
                plVar6 = plVar6 + 1;
              }
            }
            else {
              uVar7 = uVar22;
              if ((long)uVar22 < 3) {
                uVar7 = 2;
              }
              uVar18 = 0;
              plVar20 = plVar5 + uVar7 + 4;
              uVar23 = 1;
              plVar6 = plVar5 + 7;
              do {
                plVar13 = plVar6;
                plVar6 = plVar5 + uVar7 + 5;
                uVar17 = uVar7 - 1;
                if (uVar7 - 2 == uVar18) goto LAB_00f3bae4;
                if (*(char *)(*plVar13 + 0x8c) == '\0') {
                  plVar20 = plVar30 + uVar23;
                  plVar6 = plVar30 + uVar23 + 1;
                  uVar17 = uVar23;
                  goto LAB_00f3bae4;
                }
                uVar18 = uVar18 + 1;
                uVar23 = uVar23 + 1;
                plVar6 = plVar13 + 1;
              } while (*(char *)(plVar13[-1] + 0x8c) == '\0');
              plVar20 = plVar13 + -1;
              plVar6 = plVar13;
              uVar17 = uVar18;
LAB_00f3bae4:
              *plVar30 = *plVar20;
              *plVar20 = lVar25;
              if (2 < uVar17) {
                plVar20 = plVar5 + 7;
                plVar13 = plVar30 + (uVar17 - 1);
                do {
                  lVar25 = plVar20[-1];
                  plVar20[-1] = *plVar13;
                  *plVar13 = lVar25;
                  bVar3 = plVar20 < plVar13 + -1;
                  plVar20 = plVar20 + 1;
                  plVar13 = plVar13 + -1;
                } while (bVar3);
              }
            }
            plVar20 = plVar6 + 1;
            if (plVar6 != plVar30) {
              plVar20 = plVar6;
            }
            for (; plVar20 < plVar21; plVar20 = plVar20 + 1) {
              lVar25 = *plVar20;
              plVar13 = plVar20;
              plVar6 = plVar30;
              if ((long)plVar20 - (long)plVar30 != 0) {
                uVar7 = (long)plVar20 - (long)plVar30 >> 3;
                if (*(char *)(lVar25 + 0x8c) == '\0') {
                  do {
                    uVar18 = uVar7 >> 1;
                    uVar7 = uVar7 + ~uVar18;
                    plVar6 = plVar6 + uVar18 + 1;
                  } while (uVar7 != 0);
                }
                else {
                  do {
                    uVar23 = uVar7 >> 1;
                    uVar18 = uVar7 + ~uVar23;
                    uVar7 = uVar23;
                    if (*(char *)(plVar6[uVar23] + 0x8c) != '\0') {
                      plVar6 = plVar6 + uVar23 + 1;
                      uVar7 = uVar18;
                    }
                  } while (uVar7 != 0);
                }
              }
              while (plVar6 < plVar13) {
                *plVar13 = plVar13[-1];
                plVar13 = plVar13 + -1;
              }
              *plVar6 = lVar25;
            }
          }
        }
        else {
          uVar7 = 0;
          local_80 = CONCAT44(local_80._4_4_,7);
          pplStack_78 = &local_b0;
          local_70 = &local_d0;
          puVar11 = puVar28;
          do {
            puVar29 = (ushort *)((ulong)puVar11 >> 1);
            uVar7 = (ulong)puVar11 & 1 | uVar7;
            bVar3 = (ushort *)0x3f < puVar11;
            puVar11 = puVar29;
          } while (bVar3);
          pplVar9 = &local_d0;
          puVar29 = (ushort *)(uVar7 + (long)puVar29);
          plVar6 = plVar30;
          do {
            if (plVar6 + 1 == plVar21) {
              puVar11 = (ushort *)0x1;
              if (1 < (long)puVar29) goto LAB_00f3b2a8;
            }
            else {
              if ((*(char *)(plVar6[1] + 0x8c) == '\0') ||
                 (lVar25 = *plVar6, *(char *)(lVar25 + 0x8c) != '\0')) {
                plVar20 = plVar6 + 2;
                while ((plVar20 < plVar21 &&
                       ((*(char *)(*plVar20 + 0x8c) == '\0' ||
                        (*(char *)(plVar20[-1] + 0x8c) != '\0'))))) {
                  plVar20 = plVar20 + 1;
                }
              }
              else {
                plVar13 = plVar6 + 2;
                uVar7 = 1;
                plVar15 = plVar13;
                do {
                  plVar20 = plVar15;
                  uVar18 = uVar7;
                  if ((plVar21 <= plVar20) || (*(char *)(*plVar20 + 0x8c) == '\0')) break;
                  uVar7 = uVar18 + 1;
                  plVar15 = plVar20 + 1;
                } while (*(char *)(plVar20[-1] + 0x8c) == '\0');
                *plVar6 = plVar20[-1];
                plVar20[-1] = lVar25;
                if (2 < uVar18) {
                  plVar15 = plVar20 + -2;
                  do {
                    lVar25 = plVar13[-1];
                    plVar13[-1] = *plVar15;
                    *plVar15 = lVar25;
                    bVar3 = plVar13 < plVar15 + -1;
                    plVar13 = plVar13 + 1;
                    plVar15 = plVar15 + -1;
                  } while (bVar3);
                }
              }
              puVar11 = (ushort *)((long)plVar20 - (long)plVar6 >> 3);
              if ((long)puVar11 < (long)puVar29) {
LAB_00f3b2a8:
                puVar12 = puVar29;
                if ((long)puVar28 <= (long)puVar29) {
                  puVar12 = puVar28;
                }
                plVar20 = plVar6 + (long)puVar11 + 1;
                if (puVar11 != (ushort *)0x0) {
                  plVar20 = plVar6 + (long)puVar11;
                }
                for (; puVar11 = puVar12, plVar20 < plVar6 + (long)puVar12; plVar20 = plVar20 + 1) {
                  lVar25 = *plVar20;
                  plVar15 = plVar20;
                  plVar13 = plVar6;
                  if ((long)plVar20 - (long)plVar6 != 0) {
                    uVar7 = (long)plVar20 - (long)plVar6 >> 3;
                    if (*(char *)(lVar25 + 0x8c) == '\0') {
                      do {
                        uVar18 = uVar7 >> 1;
                        uVar7 = uVar7 + ~uVar18;
                        plVar13 = plVar13 + uVar18 + 1;
                      } while (uVar7 != 0);
                    }
                    else {
                      do {
                        uVar23 = uVar7 >> 1;
                        uVar18 = uVar7 + ~uVar23;
                        uVar7 = uVar23;
                        if (*(char *)(plVar13[uVar23] + 0x8c) != '\0') {
                          plVar13 = plVar13 + uVar23 + 1;
                          uVar7 = uVar18;
                        }
                      } while (uVar7 != 0);
                    }
                  }
                  while (plVar13 < plVar15) {
                    *plVar15 = plVar15[-1];
                    plVar15 = plVar15 + -1;
                  }
                  *plVar13 = lVar25;
                  pplVar9 = local_70;
                }
              }
            }
            plVar20 = pplVar9[2];
            plVar13 = *pplVar9;
            pplVar9[2] = (long *)((long)plVar20 + 1);
            plVar13[(long)plVar20 * 2] = (long)plVar6;
            (plVar13 + (long)plVar20 * 2)[1] = (long)puVar11;
            plVar20 = pplVar9[2];
            while ((long *)0x1 < plVar20) {
              lVar25 = (long)plVar20 - 2;
              if (lVar25 < 1) {
                lVar16 = (*pplVar9)[lVar25 * 2 + 1];
                lVar32 = (*pplVar9)[(long)plVar20 * 2 + -1];
LAB_00f3b430:
                if (lVar32 < lVar16) break;
                uVar7 = unaff_x25 & 0xffffffffffff0000;
                lVar16 = lVar25;
                unaff_x25 = uVar7;
              }
              else {
                plVar13 = *pplVar9;
                lVar16 = plVar13[lVar25 * 2 + 1];
                lVar32 = plVar13[(long)plVar20 * 2 + -1];
                lVar19 = plVar13[((long)plVar20 - 3U) * 2 + 1];
                if ((lVar32 + lVar16 < lVar19) &&
                   ((lVar25 < 2 || (lVar16 + lVar19 < plVar13[(long)plVar20 * 2 + -7]))))
                goto LAB_00f3b430;
                uVar7 = unaff_x26 & 0xffffffffffff0000;
                lVar16 = (long)plVar20 - 3U;
                unaff_x26 = uVar7;
                if (lVar32 <= lVar19) {
                  lVar16 = lVar25;
                }
              }
              FUN_00f3bd4c(&local_80,lVar16,uVar7);
              pplVar9 = local_70;
              plVar20 = local_70[2];
            }
            puVar28 = (ushort *)((long)puVar28 - (long)puVar11);
            plVar6 = plVar6 + (long)puVar11;
          } while (puVar28 != (ushort *)0x0);
          puVar28 = (ushort *)0x0;
          plVar6 = local_70[2];
          while ((long *)0x1 < plVar6) {
            lVar32 = (long)plVar6 - 2;
            lVar25 = lVar32;
            if ((0 < lVar32) &&
               (lVar25 = (long)plVar6 - 3U,
               (*local_70)[(long)plVar6 * 2 + -1] <= (*local_70)[((long)plVar6 - 3U) * 2 + 1])) {
              lVar25 = lVar32;
            }
            unaff_x25 = unaff_x25 & 0xffffffffffff0000;
            FUN_00f3bd4c(&local_80,lVar25,unaff_x25);
            plVar6 = local_70[2];
          }
        }
      }
      plVar6 = local_d0;
      local_c0 = 0;
      local_d0 = (long *)0x0;
      if (plVar6 != (long *)0x0) {
        local_70 = (long **)plVar6[-1];
        pplStack_78 = (long **)plVar6[-2];
        local_80 = plVar6[-3];
        lVar25 = plVar6[-5];
        plVar6 = &local_80;
        do {
          plVar20 = (long *)plVar6[2];
                    /* try { // try from 00f3ae80 to 00f3ae8f has its CatchHandler @ 00f3bd44 */
          uVar4 = FUN_007f0050(lVar25 + 8);
          FUN_016f194c(uVar4,plVar6);
          plVar6 = plVar20;
        } while (plVar20 != (long *)0x0);
      }
      plVar6 = local_b0;
      local_a0 = 0;
      local_b0 = (long *)0x0;
      if (plVar6 != (long *)0x0) {
        local_70 = (long **)plVar6[-1];
        pplStack_78 = (long **)plVar6[-2];
        local_80 = plVar6[-3];
        lVar25 = plVar6[-5];
        plVar6 = &local_80;
        do {
          plVar20 = (long *)plVar6[2];
                    /* try { // try from 00f3aec8 to 00f3aed7 has its CatchHandler @ 00f3bd40 */
          uVar4 = FUN_007f0050(lVar25 + 8);
          FUN_016f194c(uVar4,plVar6);
          plVar6 = plVar20;
        } while (plVar20 != (long *)0x0);
      }
      if (uVar22 <= (ulong)(long)iVar8) goto LAB_00f3b884;
LAB_00f3af08:
                    /* try { // try from 00f3af08 to 00f3af33 has its CatchHandler @ 00f3bce4 */
      uVar7 = FUN_016ec6a0();
      plVar6 = plVar30 + iVar31;
      if ((uVar7 & 1) != 0) {
        uVar4 = FUN_007f0050(lVar10);
        lVar25 = (long)plVar21 - (long)plVar6;
        plVar20 = (long *)FUN_016f173c(uVar4,lVar25 + 0x28,8,&local_80,0);
        puVar29 = (ushort *)(lVar25 >> 3);
        local_b0 = plVar20 + 5;
        *plVar20 = lVar24;
        plVar20[1] = (long)puVar29;
        plVar20[4] = (long)local_70;
        plVar20[3] = (long)pplStack_78;
        plVar20[2] = local_80;
        local_a0 = 0;
        puStack_a8 = puVar29;
                    /* try { // try from 00f3af60 to 00f3af7f has its CatchHandler @ 00f3bbec */
        uVar4 = FUN_007f0050(lVar10);
        plVar20 = (long *)FUN_016f173c(uVar4,lVar25 * 2 + 0x28,8,&local_98,0);
        *plVar20 = lVar24;
        plVar20[1] = (long)puVar29;
        plVar20[4] = local_88;
        plVar20[3] = lStack_90;
        plVar20[2] = local_98;
        local_d0 = plVar20 + 5;
        puStack_c8 = puVar29;
        local_c0 = 0;
        if (0xf < lVar25) {
          if (lVar25 < 0x100) {
            if (plVar6 + 1 != plVar21) {
              lVar10 = *plVar6;
              iVar8 = *(int *)(plVar6[1] + 0x10);
              if (*(int *)(lVar10 + 0x10) < iVar8) {
                plVar13 = plVar5 + (long)iVar31 + 7;
                uVar7 = 1;
                do {
                  uVar18 = uVar7;
                  plVar20 = plVar13;
                  if (plVar21 <= plVar20) break;
                  bVar3 = iVar8 < *(int *)(*plVar20 + 0x10);
                  plVar13 = plVar20 + 1;
                  uVar7 = uVar18 + 1;
                  iVar8 = *(int *)(*plVar20 + 0x10);
                } while (bVar3);
                *plVar6 = plVar20[-1];
                plVar20[-1] = lVar10;
                if (2 < uVar18) {
                  plVar5 = plVar5 + (long)iVar31 + 7;
                  plVar13 = plVar20 + -2;
                  do {
                    lVar10 = plVar5[-1];
                    plVar5[-1] = *plVar13;
                    *plVar13 = lVar10;
                    bVar3 = plVar5 < plVar13 + -1;
                    plVar5 = plVar5 + 1;
                    plVar13 = plVar13 + -1;
                  } while (bVar3);
                }
              }
              else {
                plVar5 = plVar5 + (long)iVar31 + 7;
                do {
                  plVar20 = plVar5;
                  if (plVar21 <= plVar20) break;
                  bVar3 = *(int *)(*plVar20 + 0x10) <= iVar8;
                  plVar5 = plVar20 + 1;
                  iVar8 = *(int *)(*plVar20 + 0x10);
                } while (bVar3);
              }
              plVar5 = plVar20 + 1;
              if (plVar20 != plVar6) {
                plVar5 = plVar20;
              }
              for (; plVar5 < plVar21; plVar5 = plVar5 + 1) {
                lVar10 = *plVar5;
                plVar13 = plVar5;
                plVar20 = plVar6;
                if ((long)plVar5 - (long)plVar6 != 0) {
                  uVar7 = (long)plVar5 - (long)plVar6 >> 3;
                  do {
                    uVar23 = uVar7 >> 1;
                    uVar18 = uVar7 + ~uVar23;
                    uVar7 = uVar23;
                    if (*(int *)(lVar10 + 0x10) <= *(int *)(plVar20[uVar23] + 0x10)) {
                      plVar20 = plVar20 + uVar23 + 1;
                      uVar7 = uVar18;
                    }
                  } while (uVar7 != 0);
                }
                while (plVar20 < plVar13) {
                  *plVar13 = plVar13[-1];
                  plVar13 = plVar13 + -1;
                }
                *plVar20 = lVar10;
              }
            }
          }
          else {
            uVar7 = 0;
            local_80 = CONCAT44(local_80._4_4_,7);
            pplStack_78 = &local_b0;
            local_70 = &local_d0;
            puVar12 = puVar29;
            do {
              puVar14 = (ushort *)((ulong)puVar12 >> 1);
              uVar7 = (ulong)puVar12 & 1 | uVar7;
              bVar3 = (ushort *)0x3f < puVar12;
              puVar12 = puVar14;
            } while (bVar3);
            pplVar9 = &local_d0;
            puVar14 = (ushort *)(uVar7 + (long)puVar14);
            do {
              if (plVar6 + 1 == plVar21) {
                puVar12 = (ushort *)0x1;
                if (1 < (long)puVar14) goto LAB_00f3b5bc;
              }
              else {
                lVar10 = *plVar6;
                plVar5 = plVar6 + 2;
                iVar8 = *(int *)(plVar6[1] + 0x10);
                if (*(int *)(lVar10 + 0x10) < iVar8) {
                  plVar13 = plVar5;
                  uVar7 = 1;
                  do {
                    uVar18 = uVar7;
                    plVar20 = plVar13;
                    if (plVar21 <= plVar20) break;
                    bVar3 = iVar8 < *(int *)(*plVar20 + 0x10);
                    plVar13 = plVar20 + 1;
                    uVar7 = uVar18 + 1;
                    iVar8 = *(int *)(*plVar20 + 0x10);
                  } while (bVar3);
                  *plVar6 = plVar20[-1];
                  plVar20[-1] = lVar10;
                  if (2 < uVar18) {
                    plVar13 = plVar20 + -2;
                    do {
                      lVar10 = plVar5[-1];
                      plVar5[-1] = *plVar13;
                      *plVar13 = lVar10;
                      bVar3 = plVar5 < plVar13 + -1;
                      plVar5 = plVar5 + 1;
                      plVar13 = plVar13 + -1;
                    } while (bVar3);
                  }
                }
                else {
                  do {
                    plVar20 = plVar5;
                    if (plVar21 <= plVar20) break;
                    bVar3 = *(int *)(*plVar20 + 0x10) <= iVar8;
                    plVar5 = plVar20 + 1;
                    iVar8 = *(int *)(*plVar20 + 0x10);
                  } while (bVar3);
                }
                puVar12 = (ushort *)((long)plVar20 - (long)plVar6 >> 3);
                if ((long)puVar12 < (long)puVar14) {
LAB_00f3b5bc:
                  puVar26 = puVar14;
                  if ((long)puVar29 <= (long)puVar14) {
                    puVar26 = puVar29;
                  }
                  plVar5 = plVar6 + (long)puVar12 + 1;
                  if (puVar12 != (ushort *)0x0) {
                    plVar5 = plVar6 + (long)puVar12;
                  }
                  for (; puVar12 = puVar26, plVar5 < plVar6 + (long)puVar26; plVar5 = plVar5 + 1) {
                    lVar10 = *plVar5;
                    plVar13 = plVar5;
                    plVar20 = plVar6;
                    if ((long)plVar5 - (long)plVar6 != 0) {
                      uVar7 = (long)plVar5 - (long)plVar6 >> 3;
                      do {
                        uVar23 = uVar7 >> 1;
                        uVar18 = uVar7 + ~uVar23;
                        uVar7 = uVar23;
                        if (*(int *)(lVar10 + 0x10) <= *(int *)(plVar20[uVar23] + 0x10)) {
                          plVar20 = plVar20 + uVar23 + 1;
                          uVar7 = uVar18;
                        }
                      } while (uVar7 != 0);
                    }
                    while (plVar20 < plVar13) {
                      *plVar13 = plVar13[-1];
                      plVar13 = plVar13 + -1;
                    }
                    *plVar20 = lVar10;
                    pplVar9 = local_70;
                  }
                }
              }
              plVar5 = pplVar9[2];
              plVar20 = *pplVar9;
              pplVar9[2] = (long *)((long)plVar5 + 1);
              plVar20[(long)plVar5 * 2] = (long)plVar6;
              (plVar20 + (long)plVar5 * 2)[1] = (long)puVar12;
              plVar5 = pplVar9[2];
              while ((long *)0x1 < plVar5) {
                lVar10 = (long)plVar5 - 2;
                if (lVar10 < 1) {
                  lVar24 = (*pplVar9)[lVar10 * 2 + 1];
                  lVar25 = (*pplVar9)[(long)plVar5 * 2 + -1];
LAB_00f3b734:
                  if (lVar25 < lVar24) break;
                  puVar26 = (ushort *)((ulong)puVar11 & 0xffffffffffff0000);
                  lVar24 = lVar10;
                  puVar11 = puVar26;
                }
                else {
                  plVar20 = *pplVar9;
                  lVar24 = plVar20[lVar10 * 2 + 1];
                  lVar25 = plVar20[(long)plVar5 * 2 + -1];
                  lVar32 = plVar20[((long)plVar5 - 3U) * 2 + 1];
                  if ((lVar25 + lVar24 < lVar32) &&
                     ((lVar10 < 2 || (lVar24 + lVar32 < plVar20[(long)plVar5 * 2 + -7]))))
                  goto LAB_00f3b734;
                  puVar26 = (ushort *)((ulong)puVar28 & 0xffffffffffff0000);
                  lVar24 = (long)plVar5 - 3U;
                  puVar28 = puVar26;
                  if (lVar25 <= lVar32) {
                    lVar24 = lVar10;
                  }
                }
                FUN_00f3d360(&local_80,lVar24,puVar26);
                pplVar9 = local_70;
                plVar5 = local_70[2];
              }
              puVar29 = (ushort *)((long)puVar29 - (long)puVar12);
              plVar6 = plVar6 + (long)puVar12;
            } while (puVar29 != (ushort *)0x0);
            plVar5 = local_70[2];
            while ((long *)0x1 < plVar5) {
              lVar25 = (long)plVar5 - 2;
              lVar10 = lVar25;
              if ((0 < lVar25) &&
                 (lVar10 = (long)plVar5 - 3U,
                 (*local_70)[(long)plVar5 * 2 + -1] <= (*local_70)[((long)plVar5 - 3U) * 2 + 1])) {
                lVar10 = lVar25;
              }
              plVar21 = (long *)((ulong)plVar21 & 0xffffffffffff0000);
              FUN_00f3d360(&local_80,lVar10,plVar21);
              plVar5 = local_70[2];
            }
          }
        }
        plVar5 = local_d0;
        local_c0 = 0;
        local_d0 = (long *)0x0;
        if (plVar5 != (long *)0x0) {
          local_70 = (long **)plVar5[-1];
          pplStack_78 = (long **)plVar5[-2];
          local_80 = plVar5[-3];
          lVar10 = plVar5[-5];
          plVar5 = &local_80;
          do {
            plVar21 = (long *)plVar5[2];
                    /* try { // try from 00f3b824 to 00f3b833 has its CatchHandler @ 00f3bd3c */
            uVar4 = FUN_007f0050(lVar10 + 8);
            FUN_016f194c(uVar4,plVar5);
            plVar5 = plVar21;
          } while (plVar21 != (long *)0x0);
        }
        plVar5 = local_b0;
        local_a0 = 0;
        local_b0 = (long *)0x0;
        if (plVar5 != (long *)0x0) {
          local_70 = (long **)plVar5[-1];
          pplStack_78 = (long **)plVar5[-2];
          local_80 = plVar5[-3];
          lVar10 = plVar5[-5];
          plVar5 = &local_80;
          do {
            plVar21 = (long *)plVar5[2];
                    /* try { // try from 00f3b86c to 00f3b87b has its CatchHandler @ 00f3bd38 */
            uVar4 = FUN_007f0050(lVar10 + 8);
            FUN_016f194c(uVar4,plVar5);
            plVar5 = plVar21;
          } while (plVar21 != (long *)0x0);
        }
        goto LAB_00f3b884;
      }
      FUN_00f3de74(plVar6,plVar21);
    }
                    /* try { // try from 00f3b890 to 00f3b8bf has its CatchHandler @ 00f3bca0 */
    FUN_00fe1620(param_1 + 0x55e);
    if (uVar22 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    FUN_00f3a744(param_1,uVar22,plVar30);
    FUN_00f3e938(param_1);
    FUN_00fe19c4(param_1 + 0x55e);
  }
  local_70 = (long **)plVar30[-1];
  pplStack_78 = (long **)plVar30[-2];
  local_80 = plVar30[-3];
  lVar10 = plVar30[-5];
  plVar30 = &local_80;
  do {
    plVar5 = (long *)plVar30[2];
                    /* try { // try from 00f3ba2c to 00f3ba3b has its CatchHandler @ 00f3bd48 */
    uVar4 = FUN_007f0050(lVar10 + 8);
    FUN_016f194c(uVar4,plVar30);
    plVar30 = plVar5;
  } while (plVar5 != (long *)0x0);
  return;
}


// ==== 00f3bd4c  FUN_00f3bd4c  size=2688

void FUN_00f3bd4c(int *param_1,long param_2,undefined2 param_3)

{
  ulong uVar1;
  size_t sVar2;
  size_t __n;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  
  lVar11 = **(long **)(param_1 + 4);
  lVar16 = (*(long **)(param_1 + 4))[2];
  plVar8 = (long *)(lVar11 + param_2 * 0x10);
  plVar10 = (long *)(lVar11 + (param_2 + 1) * 0x10);
  plVar19 = (long *)*plVar8;
  uVar15 = plVar8[1];
  plVar7 = (long *)*plVar10;
  lVar11 = plVar10[1];
  plVar8[1] = lVar11 + uVar15;
  if (lVar16 + -3 == param_2) {
    lVar16 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar21 = *(undefined8 *)(lVar16 + 0x20);
    puVar3 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar3[1] = *(undefined8 *)(lVar16 + 0x28);
    *puVar3 = uVar21;
  }
  *(long *)(*(long *)(param_1 + 4) + 0x10) = *(long *)(*(long *)(param_1 + 4) + 0x10) + -1;
  lVar16 = *plVar7;
  if (*(char *)(lVar16 + 0x8c) == '\0') {
    if ((long)uVar15 < 2) {
LAB_00f3be4c:
      uVar13 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar13 = uVar17;
        uVar5 = uVar13 << 1 | 1;
        uVar17 = uVar15;
        if (0 < (long)uVar5) {
          uVar17 = uVar5;
        }
      } while ((long)uVar17 < (long)uVar15);
    }
LAB_00f3be54:
    uVar5 = uVar15;
    if ((long)uVar17 <= (long)uVar15) {
      uVar5 = uVar17;
    }
  }
  else {
    if (*(char *)(*plVar19 + 0x8c) != '\0') {
      if (((long)uVar15 < 2) || (*(char *)(plVar19[1] + 0x8c) == '\0')) goto LAB_00f3be4c;
      uVar17 = 1;
      do {
        uVar13 = uVar17;
        uVar5 = uVar13 << 1 | 1;
        uVar17 = uVar15;
        if (0 < (long)uVar5) {
          uVar17 = uVar5;
        }
      } while (((long)uVar17 < (long)uVar15) && (*(char *)(plVar19[uVar17] + 0x8c) != '\0'));
      goto LAB_00f3be54;
    }
    uVar13 = 0xffffffffffffffff;
    uVar5 = 0;
  }
  plVar8 = plVar19 + uVar13 + 1;
  lVar20 = (long)plVar19 + (uVar5 * 8 - (long)plVar8);
  if (lVar20 != 0) {
    uVar17 = lVar20 >> 3;
    if (*(char *)(lVar16 + 0x8c) == '\0') {
      do {
        uVar5 = uVar17 >> 1;
        uVar17 = uVar17 + ~uVar5;
        plVar8 = plVar8 + uVar5 + 1;
      } while (uVar17 != 0);
    }
    else {
      do {
        uVar13 = uVar17 >> 1;
        uVar5 = uVar17 + ~uVar13;
        uVar17 = uVar13;
        if (*(char *)(plVar8[uVar13] + 0x8c) != '\0') {
          plVar8 = plVar8 + uVar13 + 1;
          uVar17 = uVar5;
        }
      } while (uVar17 != 0);
    }
  }
  uVar15 = uVar15 - ((long)plVar8 - (long)plVar19 >> 3);
  if (uVar15 == 0) {
    return;
  }
  uVar17 = uVar15 - 1;
  uVar5 = FUN_00f3c7cc(plVar8[uVar17],plVar7,lVar11,lVar11 + -1,param_3);
  if (uVar5 == 0) {
    return;
  }
  if ((long)uVar5 < (long)uVar15) {
    if (uVar15 == 1) {
LAB_00f3c270:
      lVar11 = *plVar8;
      sVar2 = (long)plVar7 + (uVar5 * 8 - (long)(plVar8 + 1));
      if (sVar2 != 0) {
        memmove(plVar8,plVar8 + 1,sVar2);
      }
      *(long *)((long)plVar8 + sVar2) = lVar11;
      return;
    }
    if (uVar5 != 1) {
      plVar10 = *(long **)(param_1 + 2);
      uVar14 = plVar10[2];
      uVar13 = uVar5;
      if (uVar14 <= uVar5) {
        uVar13 = uVar14;
      }
      if ((uVar13 != 0) && (*(long *)*plVar10 = lVar16, uVar13 != 1)) {
        uVar12 = 1;
        do {
          lVar11 = uVar12 * 8;
          plVar19 = plVar7 + uVar12;
          uVar12 = uVar12 + 1;
          *(long *)(*plVar10 + lVar11) = *plVar19;
        } while (uVar13 != uVar12);
      }
      uVar12 = uVar5 * 8;
      plVar10[2] = uVar5;
      if (uVar14 < uVar5) {
        uVar14 = uVar12;
        if ((long)uVar12 < 0) {
          uVar14 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar14) {
          uVar14 = 1;
        }
        uVar1 = uVar5 * -8;
        if (uVar5 * -0x10 == 0 || (long)(uVar5 * -0x10) < 0 != SBORROW8(uVar5 * -8,uVar12)) {
          uVar1 = uVar12;
        }
        do {
          lVar11 = uVar13 * 8;
          plVar19 = plVar7 + uVar13;
          uVar13 = uVar13 + 1;
          *(long *)(*plVar10 + lVar11) = *plVar19;
        } while (uVar14 * (uVar1 >> 3) - uVar13 != 0);
      }
      plVar10 = plVar8 + uVar15;
      lVar11 = **(long **)(param_1 + 2);
      plVar6 = plVar7 + (uVar5 - 1) + -1;
      plVar7[uVar5 - 1] = plVar10[-1];
      plVar19 = (long *)(lVar11 + (uVar12 - 8));
      iVar4 = *param_1;
LAB_00f3bfcc:
      iVar9 = iVar4;
      lVar16 = 0;
      lVar11 = 0;
      plVar10 = plVar10 + -2;
      do {
        while ((plVar7 = plVar6, *(char *)(*plVar19 + 0x8c) == '\0' ||
               (*(char *)(*plVar10 + 0x8c) != '\0'))) {
          uVar5 = uVar5 - 1;
          plVar18 = plVar7 + -1;
          *plVar7 = *plVar19;
          plVar19 = plVar19 + -1;
          if (uVar5 == 1) {
            plVar10 = plVar10 + 1;
            goto LAB_00f3c66c;
          }
          lVar16 = 0;
          lVar11 = lVar11 + 1;
          plVar6 = plVar18;
          if (iVar9 <= lVar11) goto LAB_00f3c044;
        }
        uVar17 = uVar17 - 1;
        plVar6 = plVar7 + -1;
        *plVar7 = *plVar10;
        if (uVar17 == 0) goto LAB_00f3c6d4;
        lVar11 = 0;
        lVar16 = lVar16 + 1;
        plVar10 = plVar10 + -1;
      } while (lVar16 < iVar9);
LAB_00f3c044:
      plVar6 = plVar7 + -1;
      plVar7 = plVar10 + 1;
      iVar4 = iVar9;
LAB_00f3c050:
      iVar9 = iVar4;
      plVar10 = plVar7;
      lVar16 = *plVar19;
      lVar11 = uVar17 - 1;
      uVar15 = uVar17;
      if ((*(char *)(lVar16 + 0x8c) != '\0') && (*(char *)(plVar8[lVar11] + 0x8c) == '\0')) {
        if (((long)uVar17 < 2) || (*(char *)(plVar8[uVar17 - 2] + 0x8c) != '\0')) {
          uVar15 = 0;
          uVar13 = 1;
        }
        else {
          uVar13 = 1;
          do {
            uVar15 = uVar13;
            uVar14 = uVar15 << 1 | 1;
            uVar13 = uVar17;
            if (0 < (long)uVar14) {
              uVar13 = uVar14;
            }
          } while (((long)uVar13 < (long)uVar17) &&
                  (*(char *)(plVar8[lVar11 - uVar13] + 0x8c) == '\0'));
        }
        uVar14 = uVar17;
        if ((long)uVar13 <= (long)uVar17) {
          uVar14 = uVar13;
        }
        uVar15 = lVar11 - uVar15;
        lVar11 = lVar11 - uVar14;
      }
      plVar7 = plVar8 + lVar11 + 1;
      lVar11 = (long)plVar8 + (uVar15 * 8 - (long)plVar7);
      if (lVar11 != 0) {
        uVar15 = lVar11 >> 3;
        if (*(char *)(lVar16 + 0x8c) == '\0') {
          do {
            uVar13 = uVar15 >> 1;
            uVar15 = uVar15 + ~uVar13;
            plVar7 = plVar7 + uVar13 + 1;
          } while (uVar15 != 0);
        }
        else {
          do {
            uVar14 = uVar15 >> 1;
            uVar13 = uVar15 + ~uVar14;
            uVar15 = uVar14;
            if (*(char *)(plVar7[uVar14] + 0x8c) != '\0') {
              plVar7 = plVar7 + uVar14 + 1;
              uVar15 = uVar13;
            }
          } while (uVar15 != 0);
        }
      }
      uVar15 = (long)plVar7 - (long)plVar8 >> 3;
      lVar11 = uVar17 - uVar15;
      if (lVar11 == 0) {
LAB_00f3c15c:
        plVar18 = plVar6 + -1;
        *plVar6 = lVar16;
        uVar15 = uVar5 - 1;
        plVar19 = plVar19 + -1;
        if (uVar15 == 1) goto LAB_00f3c66c;
        plVar7 = plVar10 + -1;
        lVar20 = *plVar7;
        uVar5 = FUN_00f3c7cc(lVar20,**(undefined8 **)(param_1 + 2),uVar15,uVar5 - 2);
        lVar16 = uVar15 - uVar5;
        if (lVar16 == 0) {
          *plVar18 = lVar20;
          uVar5 = uVar15;
          plVar6 = plVar6 + -2;
        }
        else {
          plVar6 = plVar18 + -lVar16;
          plVar19 = plVar19 + -lVar16;
          if (lVar16 * 8 != 0) {
            memmove(plVar6 + 1,plVar19 + 1,lVar16 * 8);
          }
          if ((long)uVar5 < 2) goto LAB_00f3c6d4;
          *plVar6 = *plVar7;
          plVar6 = plVar6 + -1;
        }
        if (uVar17 == 1) {
          uVar17 = 0;
          plVar10 = plVar7;
          goto LAB_00f3c6d4;
        }
        uVar17 = uVar17 - 1;
        iVar4 = iVar9 + -1;
        if ((6 < lVar11) || (6 < lVar16)) goto LAB_00f3c050;
        iVar4 = 2;
        if (0 < iVar9) {
          iVar4 = iVar9 + 1;
        }
        goto LAB_00f3bfcc;
      }
      plVar6 = plVar6 + -lVar11;
      plVar10 = plVar10 + -lVar11;
      if (lVar11 * 8 != 0) {
        memmove(plVar6 + 1,plVar10,lVar11 * 8);
      }
      if ((long)plVar7 - (long)plVar8 != 0) {
        lVar16 = *plVar19;
        uVar17 = uVar15;
        goto LAB_00f3c15c;
      }
      uVar17 = 0;
LAB_00f3c6d4:
      if (0 < iVar9) {
        iVar9 = 1;
      }
      *param_1 = iVar9;
      if (uVar5 == 0) {
        return;
      }
      plVar18 = plVar6;
      if (uVar5 != 1) {
        plVar7 = (long *)**(undefined8 **)(param_1 + 2);
        plVar6 = plVar6 + (1 - uVar5);
        uVar15 = uVar5;
LAB_00f3c7ac:
        memmove(plVar6,plVar7,uVar15 << 3);
        return;
      }
LAB_00f3c6ec:
      if (uVar17 * 8 != 0) {
        memmove(plVar18 + (1 - uVar17),plVar10 + -uVar17,uVar17 * 8);
      }
      plVar18[-uVar17] = *plVar19;
      return;
    }
  }
  else {
    if (uVar15 == 1) goto LAB_00f3c270;
    uVar5 = uVar5 - 1;
    if (uVar5 != 0) {
      plVar10 = *(long **)(param_1 + 2);
      uVar13 = plVar10[2];
      uVar17 = uVar15;
      if (uVar13 <= uVar15) {
        uVar17 = uVar13;
      }
      if (uVar17 != 0) {
        uVar14 = 0;
        do {
          lVar11 = uVar14 * 8;
          plVar19 = plVar8 + uVar14;
          uVar14 = uVar14 + 1;
          *(long *)(*plVar10 + lVar11) = *plVar19;
        } while (uVar17 != uVar14);
      }
      plVar10[2] = uVar15;
      if (uVar13 < uVar15) {
        uVar14 = uVar15 * 8;
        uVar13 = uVar14;
        if ((long)uVar14 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar12 = uVar15 * -8;
        if (uVar15 * -0x10 == 0 || (long)(uVar15 * -0x10) < 0 != SBORROW8(uVar15 * -8,uVar14)) {
          uVar12 = uVar14;
        }
        do {
          lVar11 = uVar17 * 8;
          plVar19 = plVar8 + uVar17;
          uVar17 = uVar17 + 1;
          *(long *)(*plVar10 + lVar11) = *plVar19;
        } while (uVar13 * (uVar12 >> 3) - uVar17 != 0);
      }
      plVar10 = (long *)**(long **)(param_1 + 2);
      plVar19 = plVar7 + 1;
      plVar18 = plVar8 + 1;
      *plVar8 = *plVar7;
      iVar4 = *param_1;
      do {
        iVar9 = iVar4;
        lVar11 = 0;
        lVar16 = 0;
        plVar7 = plVar18;
        plVar8 = plVar19;
        uVar17 = uVar5;
        do {
          while( true ) {
            iVar4 = iVar9;
            if ((*(char *)(*plVar8 + 0x8c) != '\0') && (*(char *)(*plVar10 + 0x8c) == '\0')) break;
            uVar15 = uVar15 - 1;
            plVar18 = plVar7 + 1;
            *plVar7 = *plVar10;
            plVar10 = plVar10 + 1;
            if (uVar15 == 1) goto LAB_00f3c69c;
            lVar16 = 0;
            lVar11 = lVar11 + 1;
            plVar7 = plVar18;
            if (iVar9 <= lVar11) goto LAB_00f3c3d0;
          }
          lVar11 = 0;
          plVar18 = plVar7 + 1;
          *plVar7 = *plVar8;
          uVar17 = uVar17 - 1;
          plVar8 = plVar8 + 1;
          plVar7 = plVar10;
          if (uVar17 == 0) goto LAB_00f3c748;
          lVar16 = lVar16 + 1;
          plVar7 = plVar18;
        } while (lVar16 < iVar9);
LAB_00f3c3d0:
        do {
          iVar9 = iVar4;
          lVar11 = *plVar8;
          if (*(char *)(lVar11 + 0x8c) == '\0') {
            if ((long)uVar15 < 2) {
LAB_00f3c45c:
              uVar14 = 0;
              uVar5 = 1;
            }
            else {
              uVar5 = 1;
              do {
                uVar14 = uVar5;
                uVar13 = uVar14 << 1 | 1;
                uVar5 = uVar15;
                if (0 < (long)uVar13) {
                  uVar5 = uVar13;
                }
              } while ((long)uVar5 < (long)uVar15);
            }
LAB_00f3c464:
            uVar13 = uVar15;
            if ((long)uVar5 <= (long)uVar15) {
              uVar13 = uVar5;
            }
          }
          else {
            if (*(char *)(*plVar10 + 0x8c) != '\0') {
              if (((long)uVar15 < 2) || (*(char *)(plVar10[1] + 0x8c) == '\0')) goto LAB_00f3c45c;
              uVar5 = 1;
              do {
                uVar14 = uVar5;
                uVar13 = uVar14 << 1 | 1;
                uVar5 = uVar15;
                if (0 < (long)uVar13) {
                  uVar5 = uVar13;
                }
              } while (((long)uVar5 < (long)uVar15) && (*(char *)(plVar10[uVar5] + 0x8c) != '\0'));
              goto LAB_00f3c464;
            }
            uVar14 = 0xffffffffffffffff;
            uVar13 = 0;
          }
          plVar7 = plVar10 + uVar14 + 1;
          lVar16 = (long)plVar10 + (uVar13 * 8 - (long)plVar7);
          if (lVar16 != 0) {
            uVar5 = lVar16 >> 3;
            if (*(char *)(lVar11 + 0x8c) == '\0') {
              do {
                uVar13 = uVar5 >> 1;
                uVar5 = uVar5 + ~uVar13;
                plVar7 = plVar7 + uVar13 + 1;
              } while (uVar5 != 0);
            }
            else {
              do {
                uVar14 = uVar5 >> 1;
                uVar13 = uVar5 + ~uVar14;
                uVar5 = uVar14;
                if (*(char *)(plVar7[uVar14] + 0x8c) != '\0') {
                  plVar7 = plVar7 + uVar14 + 1;
                  uVar5 = uVar13;
                }
              } while (uVar5 != 0);
            }
          }
          sVar2 = (long)plVar7 - (long)plVar10;
          if (sVar2 != 0) {
            plVar6 = plVar18 + ((long)sVar2 >> 3);
            memmove(plVar18,plVar10,sVar2);
            uVar15 = uVar15 - ((long)sVar2 >> 3);
            if ((long)uVar15 < 2) goto LAB_00f3c74c;
            lVar11 = *plVar8;
            plVar18 = plVar6;
            plVar10 = plVar7;
          }
          plVar7 = plVar10;
          plVar6 = plVar18 + 1;
          *plVar18 = lVar11;
          uVar5 = uVar17 - 1;
          plVar19 = plVar8 + 1;
          if (uVar5 == 0) {
            uVar17 = 0;
            plVar8 = plVar19;
            goto LAB_00f3c74c;
          }
          lVar11 = *plVar7;
          if ((*(char *)(*plVar19 + 0x8c) == '\0') || (*(char *)(lVar11 + 0x8c) != '\0')) {
            uVar14 = 0xffffffffffffffff;
            uVar13 = 0;
          }
          else {
            if (((long)uVar17 < 3) || (*(char *)(plVar8[2] + 0x8c) == '\0')) {
              uVar14 = 0;
              uVar13 = 1;
            }
            else {
              uVar13 = 1;
              do {
                uVar14 = uVar13;
                uVar12 = uVar14 << 1 | 1;
                uVar13 = uVar5;
                if (0 < (long)uVar12) {
                  uVar13 = uVar12;
                }
              } while (((long)uVar13 < (long)uVar5) && (*(char *)(plVar19[uVar13] + 0x8c) != '\0'));
            }
            if ((long)uVar17 <= (long)uVar13) {
              uVar13 = uVar5;
            }
          }
          plVar8 = plVar19 + uVar14 + 1;
          lVar16 = (long)plVar19 + (uVar13 * 8 - (long)plVar8);
          if (lVar16 != 0) {
            uVar17 = lVar16 >> 3;
            do {
              uVar13 = uVar17 >> 1;
              if ((*(char *)(plVar8[uVar13] + 0x8c) != '\0') && (*(char *)(lVar11 + 0x8c) == '\0'))
              {
                plVar8 = plVar8 + uVar13 + 1;
                uVar13 = uVar17 + ~uVar13;
              }
              uVar17 = uVar13;
            } while (uVar13 != 0);
          }
          __n = (long)plVar8 - (long)plVar19;
          if (__n != 0) {
            lVar11 = (long)__n >> 3;
            plVar8 = plVar19 + lVar11;
            memmove(plVar6,plVar19,__n);
            uVar5 = uVar5 - lVar11;
            plVar18 = plVar6 + lVar11;
            if (uVar5 == 0) goto LAB_00f3c748;
            lVar11 = *plVar7;
            plVar6 = plVar18;
            plVar19 = plVar8;
          }
          uVar15 = uVar15 - 1;
          plVar18 = plVar6 + 1;
          *plVar6 = lVar11;
          plVar10 = plVar7 + 1;
          plVar8 = plVar19;
          uVar17 = uVar5;
          if (uVar15 == 1) goto LAB_00f3c69c;
          iVar4 = iVar9 + -1;
        } while ((0x30 < (long)sVar2) || (0x30 < (long)__n));
        iVar4 = 2;
        if (0 < iVar9) {
          iVar4 = iVar9 + 1;
        }
      } while( true );
    }
  }
  sVar2 = (long)plVar7 - (long)plVar8;
  if (sVar2 != 0) {
    memmove((void *)((long)plVar7 + (8 - sVar2)),plVar8,sVar2);
  }
  *plVar8 = lVar16;
  return;
LAB_00f3c748:
  uVar17 = 0;
  plVar6 = plVar18;
LAB_00f3c74c:
  if (0 < iVar9) {
    iVar9 = 1;
  }
  *param_1 = iVar9;
  if (uVar15 == 0) {
    return;
  }
  if (uVar15 == 1) goto LAB_00f3c768;
  goto LAB_00f3c7ac;
LAB_00f3c66c:
  if (0 < iVar9) {
    iVar9 = 1;
  }
  *param_1 = iVar9;
  goto LAB_00f3c6ec;
LAB_00f3c69c:
  if (0 < iVar9) {
    iVar9 = 1;
  }
  *param_1 = iVar9;
  plVar6 = plVar18;
  plVar7 = plVar10;
LAB_00f3c768:
  if (uVar17 != 0) {
    memmove(plVar6,plVar8,uVar17 << 3);
  }
  plVar6[uVar17] = *plVar7;
  return;
}


// ==== 00f3c7cc  FUN_00f3c7cc  size=336

long FUN_00f3c7cc(long param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if ((*(char *)(*(long *)(param_2 + param_4 * 8) + 0x8c) == '\0') ||
     (*(char *)(param_1 + 0x8c) != '\0')) {
    uVar4 = param_4 + 1;
    if (param_4 < 1) {
      uVar5 = 0;
      uVar6 = 1;
    }
    else {
      uVar5 = 0;
      uVar6 = 1;
      do {
        if ((*(char *)(*(long *)(param_2 + (param_4 - uVar6) * 8) + 0x8c) != '\0') &&
           (*(char *)(param_1 + 0x8c) == '\0')) break;
        uVar5 = uVar6 << 1 | 1;
        uVar1 = uVar4;
        if (0 < (long)uVar5) {
          uVar1 = uVar5;
        }
        uVar5 = uVar6;
        uVar6 = uVar1;
      } while ((long)uVar1 <= param_4);
    }
    if ((long)uVar6 <= (long)uVar4) {
      uVar4 = uVar6;
    }
    uVar4 = -uVar4;
    uVar5 = -uVar5;
  }
  else {
    uVar5 = param_3 - param_4;
    if (((long)uVar5 < 2) || (*(char *)(*(long *)(param_2 + param_4 * 8 + 8) + 0x8c) == '\0')) {
      uVar4 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar4 = uVar6;
        uVar1 = uVar4 << 1 | 1;
        uVar6 = uVar5;
        if (0 < (long)uVar1) {
          uVar6 = uVar1;
        }
      } while (((long)uVar6 < (long)uVar5) &&
              (*(char *)(*(long *)(param_2 + (uVar6 + param_4) * 8) + 0x8c) != '\0'));
    }
    if ((long)uVar6 <= (long)uVar5) {
      uVar5 = uVar6;
    }
  }
  plVar3 = (long *)(param_2 + (param_4 + uVar4) * 8 + 8);
  lVar2 = (param_2 + (param_4 + uVar5) * 8) - (long)plVar3;
  if (lVar2 != 0) {
    uVar4 = lVar2 >> 3;
    do {
      uVar5 = uVar4 >> 1;
      if ((*(char *)(plVar3[uVar5] + 0x8c) != '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
        plVar3 = plVar3 + uVar5 + 1;
        uVar5 = uVar4 + ~uVar5;
      }
      uVar4 = uVar5;
    } while (uVar5 != 0);
  }
  return (long)plVar3 - param_2 >> 3;
}


// ==== 00f3c91c  FUN_00f3c91c  size=1640

void FUN_00f3c91c(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  char cVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
LAB_00f3c93c:
  plVar11 = param_2 + -1;
  plVar13 = param_2 + -2;
  plVar7 = param_1;
LAB_00f3c948:
  param_1 = plVar7;
  lVar8 = (long)param_2 - (long)param_1;
  uVar5 = lVar8 >> 3;
  switch(uVar5) {
  case 0:
  case 1:
    goto switchD_00f3cd38_caseD_0;
  case 2:
    if (*(char *)(param_2[-1] + 0x8c) == '\0') {
      return;
    }
    lVar8 = *param_1;
    if (*(char *)(lVar8 + 0x8c) != '\0') {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = lVar8;
    return;
  case 3:
    lVar8 = param_1[1];
    if (*(char *)(lVar8 + 0x8c) != '\0') {
      lVar9 = *param_1;
      if (*(char *)(lVar9 + 0x8c) != '\0') {
        return;
      }
      *param_1 = lVar8;
      param_1[1] = lVar9;
      if (*(char *)(param_2[-1] + 0x8c) == '\0') {
        return;
      }
      if (*(char *)(lVar9 + 0x8c) != '\0') {
        return;
      }
      param_1[1] = param_2[-1];
      param_2[-1] = lVar9;
      return;
    }
    if (*(char *)(param_2[-1] + 0x8c) == '\0') {
      return;
    }
    param_1[1] = param_2[-1];
    param_2[-1] = lVar8;
    lVar8 = param_1[1];
    break;
  case 4:
    FUN_00f3cf84(param_1,param_1 + 1,param_1 + 2,plVar11);
    return;
  case 5:
    plVar7 = param_1 + 1;
    plVar11 = param_1 + 2;
    plVar13 = param_1 + 3;
    FUN_00f3cf84(param_1,plVar7,plVar11,plVar13);
    if (*(char *)(param_2[-1] + 0x8c) == '\0') {
      return;
    }
    lVar8 = *plVar13;
    if (*(char *)(lVar8 + 0x8c) != '\0') {
      return;
    }
    *plVar13 = param_2[-1];
    param_2[-1] = lVar8;
    lVar8 = *plVar13;
    if (*(char *)(lVar8 + 0x8c) == '\0') {
      return;
    }
    lVar9 = *plVar11;
    if (*(char *)(lVar9 + 0x8c) != '\0') {
      return;
    }
    *plVar11 = lVar8;
    *plVar13 = lVar9;
    if (*(char *)(lVar8 + 0x8c) == '\0') {
      return;
    }
    lVar9 = *plVar7;
    if (*(char *)(lVar9 + 0x8c) != '\0') {
      return;
    }
    *plVar7 = lVar8;
    *plVar11 = lVar9;
    break;
  default:
    goto switchD_00f3cd38_default;
  }
  if (*(char *)(lVar8 + 0x8c) == '\0') {
    return;
  }
  lVar9 = *param_1;
  if (*(char *)(lVar9 + 0x8c) != '\0') {
    return;
  }
  *param_1 = lVar8;
  param_1[1] = lVar9;
  return;
switchD_00f3cd38_default:
  if (lVar8 < 0xf8) {
    lVar8 = param_1[1];
    if (*(char *)(lVar8 + 0x8c) == '\0') {
      lVar9 = param_1[2];
      if (*(char *)(lVar9 + 0x8c) != '\0') {
        param_1[1] = lVar9;
        param_1[2] = lVar8;
        if ((*(char *)(lVar9 + 0x8c) != '\0') && (lVar8 = *param_1, *(char *)(lVar8 + 0x8c) == '\0')
           ) {
          *param_1 = lVar9;
          param_1[1] = lVar8;
        }
      }
    }
    else {
      lVar9 = *param_1;
      if (*(char *)(lVar9 + 0x8c) == '\0') {
        *param_1 = lVar8;
        param_1[1] = lVar9;
        if ((*(char *)(param_1[2] + 0x8c) != '\0') && (*(char *)(lVar9 + 0x8c) == '\0')) {
          param_1[1] = param_1[2];
          param_1[2] = lVar9;
        }
      }
    }
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar8 = 0;
    plVar7 = param_1 + 2;
    plVar11 = param_1 + 3;
    goto LAB_00f3cf20;
  }
  uVar3 = uVar5;
  if ((long)uVar5 < 0) {
    uVar3 = uVar5 + 1;
  }
  plVar7 = (long *)((long)param_1 + (uVar3 & 0x3ffffffffffffffe) * 4);
  plVar6 = plVar13;
  if (lVar8 < 0x1f39) {
    lVar8 = *plVar7;
    if (*(char *)(lVar8 + 0x8c) == '\0') {
      if (*(char *)(*plVar11 + 0x8c) == '\0') goto LAB_00f3ca70;
      *plVar7 = *plVar11;
      *plVar11 = lVar8;
      if ((*(char *)(*plVar7 + 0x8c) == '\0') || (lVar8 = *param_1, *(char *)(lVar8 + 0x8c) != '\0')
         ) {
LAB_00f3ca5c:
        iVar2 = 1;
        lVar8 = *param_1;
        cVar12 = *(char *)(lVar8 + 0x8c);
        goto joined_r0x00f3ca7c;
      }
      *param_1 = *plVar7;
      *plVar7 = lVar8;
    }
    else {
      lVar9 = *param_1;
      if (*(char *)(lVar9 + 0x8c) != '\0') {
LAB_00f3ca70:
        iVar2 = 0;
        lVar8 = *param_1;
        cVar12 = *(char *)(lVar8 + 0x8c);
        goto joined_r0x00f3ca7c;
      }
      *param_1 = lVar8;
      *plVar7 = lVar9;
      if (*(char *)(*plVar11 + 0x8c) == '\0') {
        iVar4 = 1;
        goto LAB_00f3c9cc;
      }
      if (*(char *)(lVar9 + 0x8c) != '\0') goto LAB_00f3ca5c;
      *plVar7 = *plVar11;
      *plVar11 = lVar9;
    }
    iVar2 = 2;
    lVar8 = *param_1;
    cVar12 = *(char *)(lVar8 + 0x8c);
    iVar4 = 2;
    if (cVar12 != '\0') goto LAB_00f3ca80;
    cVar12 = '\0';
joined_r0x00f3ca94:
    for (; param_1 != plVar6; plVar6 = plVar6 + -1) {
      if ((*(char *)(*plVar6 + 0x8c) != '\0') && (*(char *)(*plVar7 + 0x8c) == '\0')) {
        iVar2 = iVar2 + 1;
        *param_1 = *plVar6;
        *plVar6 = lVar8;
        plVar10 = param_1 + 1;
        if (plVar10 < plVar6) goto LAB_00f3cb24;
        goto LAB_00f3cb8c;
      }
    }
    if (cVar12 == '\0') {
      return;
    }
    plVar6 = param_1 + 1;
    if (*(char *)(*plVar11 + 0x8c) != '\0') {
      if (plVar6 == plVar11) {
        return;
      }
      plVar6 = param_1 + 2;
      while (lVar8 = plVar6[-1], *(char *)(lVar8 + 0x8c) != '\0') {
        plVar6 = plVar6 + 1;
        if (param_2 == plVar6) {
          return;
        }
      }
      plVar6[-1] = *plVar11;
      *plVar11 = lVar8;
    }
    plVar10 = plVar11;
    if (plVar6 == plVar11) {
      return;
    }
    while( true ) {
      do {
        plVar7 = plVar6;
        lVar8 = *plVar7;
        plVar6 = plVar7 + 1;
      } while (*(char *)(lVar8 + 0x8c) != '\0');
      do {
        plVar10 = plVar10 + -1;
      } while (*(char *)(*plVar10 + 0x8c) == '\0');
      if (plVar10 <= plVar7) break;
      *plVar7 = *plVar10;
      *plVar10 = lVar8;
    }
    goto LAB_00f3c948;
  }
  uVar3 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar3 = uVar5;
  }
  lVar8 = (uVar3 & 0x7ffffffffffffffc) * 2;
  plVar10 = (long *)((long)param_1 + lVar8);
  plVar1 = (long *)((long)plVar7 + lVar8);
  iVar2 = FUN_00f3cf84(param_1,plVar10,plVar7,plVar1);
  if (*(char *)(*plVar11 + 0x8c) == '\0') {
    lVar8 = *param_1;
    cVar12 = *(char *)(lVar8 + 0x8c);
  }
  else {
    lVar8 = *plVar1;
    iVar4 = iVar2;
    if (*(char *)(lVar8 + 0x8c) == '\0') {
      *plVar1 = *plVar11;
      *plVar11 = lVar8;
      iVar4 = iVar2 + 1;
      if ((*(char *)(*plVar1 + 0x8c) != '\0') && (lVar8 = *plVar7, *(char *)(lVar8 + 0x8c) == '\0'))
      {
        *plVar7 = *plVar1;
        *plVar1 = lVar8;
        iVar4 = iVar2 + 2;
        if ((*(char *)(*plVar7 + 0x8c) != '\0') &&
           (lVar8 = *plVar10, *(char *)(lVar8 + 0x8c) == '\0')) {
          *plVar10 = *plVar7;
          *plVar7 = lVar8;
          iVar4 = iVar2 + 3;
          if ((*(char *)(*plVar10 + 0x8c) != '\0') &&
             (lVar8 = *param_1, *(char *)(lVar8 + 0x8c) == '\0')) {
            *param_1 = *plVar10;
            *plVar10 = lVar8;
            iVar2 = iVar2 + 4;
            lVar8 = *param_1;
            cVar12 = *(char *)(lVar8 + 0x8c);
            iVar4 = iVar2;
            if (cVar12 != '\0') goto LAB_00f3ca80;
            cVar12 = '\0';
            goto joined_r0x00f3ca94;
          }
        }
      }
    }
LAB_00f3c9cc:
    lVar8 = *param_1;
    cVar12 = *(char *)(lVar8 + 0x8c);
    iVar2 = iVar4;
  }
joined_r0x00f3ca7c:
  iVar4 = iVar2;
  if (cVar12 == '\0') goto joined_r0x00f3ca94;
LAB_00f3ca80:
  iVar2 = iVar4;
  if (*(char *)(*plVar7 + 0x8c) != '\0') goto joined_r0x00f3ca94;
  plVar10 = param_1 + 1;
  plVar6 = plVar11;
  if (plVar10 < plVar11) {
LAB_00f3cb24:
    lVar8 = param_1[1];
    cVar12 = *(char *)(lVar8 + 0x8c);
    plVar10 = param_1 + 1;
    while( true ) {
      if ((cVar12 != '\0') && (*(char *)(*plVar7 + 0x8c) == '\0')) {
        do {
          plVar10 = plVar10 + 1;
          lVar8 = *plVar10;
        } while (*(char *)(lVar8 + 0x8c) != '\0');
      }
      do {
        do {
          plVar6 = plVar6 + -1;
        } while (*(char *)(*plVar6 + 0x8c) == '\0');
      } while (*(char *)(*plVar7 + 0x8c) != '\0');
      if (plVar6 < plVar10) break;
      *plVar10 = *plVar6;
      *plVar6 = lVar8;
      iVar2 = iVar2 + 1;
      plVar1 = plVar6;
      if (plVar7 != plVar10) {
        plVar1 = plVar7;
      }
      lVar8 = plVar10[1];
      cVar12 = *(char *)(lVar8 + 0x8c);
      plVar7 = plVar1;
      plVar10 = plVar10 + 1;
    }
  }
LAB_00f3cb8c:
  if (((plVar10 == plVar7) || (*(char *)(*plVar7 + 0x8c) == '\0')) ||
     (lVar8 = *plVar10, *(char *)(lVar8 + 0x8c) != '\0')) {
    if (iVar2 == 0) goto LAB_00f3cbb0;
    goto LAB_00f3ccbc;
  }
  *plVar10 = *plVar7;
  *plVar7 = lVar8;
  if (iVar2 != -1) goto LAB_00f3ccbc;
LAB_00f3cbb0:
  uVar5 = FUN_00f3d0b8(param_1,plVar10);
  uVar3 = FUN_00f3d0b8(plVar10 + 1,param_2);
  if ((uVar3 & 1) == 0) goto code_r0x00f3cbd4;
  param_2 = plVar10;
  if ((uVar5 & 1) != 0) {
    return;
  }
  goto LAB_00f3c93c;
LAB_00f3cf20:
  lVar9 = *plVar11;
  if ((*(char *)(lVar9 + 0x8c) != '\0') &&
     (lVar15 = *plVar7, lVar14 = lVar8, *(char *)(lVar15 + 0x8c) == '\0')) {
    do {
      *(long *)((long)param_1 + lVar14 + 0x18) = lVar15;
      plVar13 = param_1;
      if (lVar14 == -0x10) break;
      if (*(char *)(lVar9 + 0x8c) == '\0') {
        plVar13 = (long *)((long)param_1 + lVar14 + 0x10);
        break;
      }
      lVar15 = *(long *)((long)param_1 + lVar14 + 8);
      plVar13 = plVar7;
      lVar14 = lVar14 + -8;
      plVar7 = plVar7 + -1;
    } while (*(char *)(lVar15 + 0x8c) == '\0');
    *plVar13 = lVar9;
  }
  plVar13 = plVar11 + 1;
  lVar8 = lVar8 + 8;
  plVar7 = plVar11;
  plVar11 = plVar13;
  if (plVar13 == param_2) {
switchD_00f3cd38_caseD_0:
    return;
  }
  goto LAB_00f3cf20;
code_r0x00f3cbd4:
  plVar7 = plVar10 + 1;
  if ((uVar5 & 1) == 0) {
LAB_00f3ccbc:
    if ((long)param_2 - (long)plVar10 <= (long)plVar10 - (long)param_1) {
      FUN_00f3c91c(plVar10 + 1,param_2);
      param_2 = plVar10;
      goto LAB_00f3c93c;
    }
    FUN_00f3c91c(param_1,plVar10);
    plVar7 = plVar10 + 1;
  }
  goto LAB_00f3c948;
}


// ==== 00f3cf84  FUN_00f3cf84  size=308

int FUN_00f3cf84(long *param_1,long *param_2,long *param_3,long *param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  lVar3 = *param_2;
  if (*(char *)(lVar3 + 0x8c) == '\0') {
    if (*(char *)(*param_3 + 0x8c) != '\0') {
      *param_2 = *param_3;
      *param_3 = lVar3;
      if ((*(char *)(*param_2 + 0x8c) != '\0') &&
         (lVar3 = *param_1, *(char *)(lVar3 + 0x8c) == '\0')) {
        *param_1 = *param_2;
        *param_2 = lVar3;
        lVar3 = *param_4;
        cVar1 = *(char *)(lVar3 + 0x8c);
        goto joined_r0x00f3d078;
      }
      goto LAB_00f3d000;
    }
  }
  else {
    lVar5 = *param_1;
    if (*(char *)(lVar5 + 0x8c) == '\0') {
      *param_1 = lVar3;
      *param_2 = lVar5;
      if ((*(char *)(*param_3 + 0x8c) != '\0') && (*(char *)(lVar5 + 0x8c) == '\0')) {
        *param_2 = *param_3;
        *param_3 = lVar5;
        lVar3 = *param_4;
        cVar1 = *(char *)(lVar3 + 0x8c);
joined_r0x00f3d078:
        iVar4 = 2;
        goto joined_r0x00f3d020;
      }
LAB_00f3d000:
      iVar4 = 1;
      lVar3 = *param_4;
      cVar1 = *(char *)(lVar3 + 0x8c);
      goto joined_r0x00f3d020;
    }
  }
  iVar4 = 0;
  lVar3 = *param_4;
  cVar1 = *(char *)(lVar3 + 0x8c);
joined_r0x00f3d020:
  if ((cVar1 == '\0') || (lVar5 = *param_3, *(char *)(lVar5 + 0x8c) != '\0')) {
    return iVar4;
  }
  *param_3 = lVar3;
  *param_4 = lVar5;
  iVar2 = iVar4 + 1;
  if ((*(char *)(*param_3 + 0x8c) != '\0') && (lVar3 = *param_2, *(char *)(lVar3 + 0x8c) == '\0')) {
    *param_2 = *param_3;
    *param_3 = lVar3;
    iVar2 = iVar4 + 2;
    if ((*(char *)(*param_2 + 0x8c) != '\0') && (lVar3 = *param_1, *(char *)(lVar3 + 0x8c) == '\0'))
    {
      *param_1 = *param_2;
      *param_2 = lVar3;
      return iVar4 + 3;
    }
  }
  return iVar2;
}


// ==== 00f3d0b8  FUN_00f3d0b8  size=680

uint FUN_00f3d0b8(long *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  long *plVar3;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar4;
  
  uVar5 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_00f3d0f4_caseD_0;
  case 2:
    if ((*(char *)(param_2[-1] + 0x8c) != '\0') &&
       (lVar8 = *param_1, *(char *)(lVar8 + 0x8c) == '\0')) {
      *param_1 = param_2[-1];
LAB_00f3d114:
      param_2[-1] = lVar8;
    }
    break;
  case 3:
    lVar6 = param_1[1];
    if (*(char *)(lVar6 + 0x8c) == '\0') {
      if (*(char *)(param_2[-1] + 0x8c) != '\0') {
        param_1[1] = param_2[-1];
        param_2[-1] = lVar6;
        lVar6 = param_1[1];
        cVar1 = *(char *)(lVar6 + 0x8c);
joined_r0x00f3d228:
        if ((cVar1 != '\0') && (lVar8 = *param_1, *(char *)(lVar8 + 0x8c) == '\0')) {
          *param_1 = lVar6;
          param_1[1] = lVar8;
        }
      }
    }
    else {
      lVar8 = *param_1;
      if (*(char *)(lVar8 + 0x8c) == '\0') {
        *param_1 = lVar6;
        param_1[1] = lVar8;
        if ((*(char *)(param_2[-1] + 0x8c) != '\0') && (*(char *)(lVar8 + 0x8c) == '\0')) {
          param_1[1] = param_2[-1];
          goto LAB_00f3d114;
        }
      }
    }
    break;
  case 4:
    FUN_00f3cf84(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    plVar4 = param_1 + 1;
    plVar3 = param_1 + 2;
    plVar9 = param_1 + 3;
    FUN_00f3cf84(param_1,plVar4,plVar3,plVar9);
    if ((*(char *)(param_2[-1] + 0x8c) != '\0') &&
       (lVar6 = *plVar9, *(char *)(lVar6 + 0x8c) == '\0')) {
      *plVar9 = param_2[-1];
      param_2[-1] = lVar6;
      lVar6 = *plVar9;
      if ((*(char *)(lVar6 + 0x8c) != '\0') && (lVar8 = *plVar3, *(char *)(lVar8 + 0x8c) == '\0')) {
        *plVar3 = lVar6;
        *plVar9 = lVar8;
        if ((*(char *)(lVar6 + 0x8c) != '\0') && (lVar8 = *plVar4, *(char *)(lVar8 + 0x8c) == '\0'))
        {
          *plVar4 = lVar6;
          *plVar3 = lVar8;
          cVar1 = *(char *)(lVar6 + 0x8c);
          goto joined_r0x00f3d228;
        }
      }
    }
    break;
  default:
    lVar6 = param_1[1];
    plVar4 = param_1 + 2;
    if (*(char *)(lVar6 + 0x8c) == '\0') {
      lVar8 = *plVar4;
      if (*(char *)(lVar8 + 0x8c) != '\0') {
        param_1[1] = lVar8;
        param_1[2] = lVar6;
        if ((*(char *)(lVar8 + 0x8c) != '\0') && (lVar6 = *param_1, *(char *)(lVar6 + 0x8c) == '\0')
           ) {
          *param_1 = lVar8;
          param_1[1] = lVar6;
        }
      }
    }
    else {
      lVar8 = *param_1;
      if (*(char *)(lVar8 + 0x8c) == '\0') {
        *param_1 = lVar6;
        param_1[1] = lVar8;
        if ((*(char *)(param_1[2] + 0x8c) != '\0') && (*(char *)(lVar8 + 0x8c) == '\0')) {
          param_1[1] = param_1[2];
          param_1[2] = lVar8;
        }
      }
    }
    if (param_1 + 3 != param_2) {
      lVar6 = 0;
      iVar7 = 0;
      plVar3 = plVar4;
      plVar9 = param_1 + 3;
      do {
        plVar4 = plVar9;
        lVar8 = *plVar4;
        if ((*(char *)(lVar8 + 0x8c) != '\0') &&
           (lVar11 = *plVar3, lVar10 = lVar6, *(char *)(lVar11 + 0x8c) == '\0')) {
          do {
            *(long *)((long)param_1 + lVar10 + 0x18) = lVar11;
            plVar9 = param_1;
            if (lVar10 == -0x10) break;
            if (*(char *)(lVar8 + 0x8c) == '\0') {
              plVar9 = (long *)((long)param_1 + lVar10 + 0x10);
              break;
            }
            lVar11 = *(long *)((long)param_1 + lVar10 + 8);
            plVar9 = plVar3;
            lVar10 = lVar10 + -8;
            plVar3 = plVar3 + -1;
          } while (*(char *)(lVar11 + 0x8c) == '\0');
          iVar7 = iVar7 + 1;
          *plVar9 = lVar8;
          if (iVar7 == 8) {
            uVar5 = 0;
            uVar2 = (uint)(plVar4 + 1 == param_2);
            goto LAB_00f3d2fc;
          }
        }
        lVar6 = lVar6 + 8;
        plVar3 = plVar4;
        plVar9 = plVar4 + 1;
      } while (plVar4 + 1 != param_2);
    }
    uVar2 = (uint)plVar4;
    uVar5 = 1;
LAB_00f3d2fc:
    uVar5 = uVar5 | uVar2;
    goto switchD_00f3d0f4_caseD_0;
  }
  uVar5 = 1;
switchD_00f3d0f4_caseD_0:
  return uVar5 & 1;
}


// ==== 00f3d360  FUN_00f3d360  size=2836

void FUN_00f3d360(int *param_1,long param_2)

{
  int iVar1;
  size_t sVar2;
  size_t __n;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 uVar24;
  
  lVar9 = **(long **)(param_1 + 4);
  lVar13 = (*(long **)(param_1 + 4))[2];
  plVar6 = (long *)(lVar9 + param_2 * 0x10);
  plVar11 = (long *)(lVar9 + (param_2 + 1) * 0x10);
  plVar8 = (long *)*plVar6;
  uVar17 = plVar6[1];
  plVar5 = (long *)*plVar11;
  uVar10 = plVar11[1];
  plVar6[1] = uVar10 + uVar17;
  if (lVar13 + -3 == param_2) {
    lVar9 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar24 = *(undefined8 *)(lVar9 + 0x20);
    puVar3 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar3[1] = *(undefined8 *)(lVar9 + 0x28);
    *puVar3 = uVar24;
  }
  *(long *)(*(long *)(param_1 + 4) + 0x10) = *(long *)(*(long *)(param_1 + 4) + 0x10) + -1;
  lVar9 = *plVar5;
  iVar1 = *(int *)(lVar9 + 0x10);
  if (*(int *)(*plVar8 + 0x10) < iVar1) {
    uVar14 = 0xffffffffffffffff;
    uVar21 = 0;
  }
  else {
    if (((long)uVar17 < 2) || (*(int *)(plVar8[1] + 0x10) < iVar1)) {
      uVar14 = 0;
      uVar15 = 1;
    }
    else {
      uVar15 = 1;
      do {
        uVar14 = uVar15;
        uVar21 = uVar14 << 1 | 1;
        uVar15 = uVar17;
        if (0 < (long)uVar21) {
          uVar15 = uVar21;
        }
      } while (((long)uVar15 < (long)uVar17) && (iVar1 <= *(int *)(plVar8[uVar15] + 0x10)));
    }
    uVar21 = uVar17;
    if ((long)uVar15 <= (long)uVar17) {
      uVar21 = uVar15;
    }
  }
  plVar6 = plVar8 + uVar14 + 1;
  lVar13 = (long)plVar8 + (uVar21 * 8 - (long)plVar6);
  if (lVar13 != 0) {
    uVar15 = lVar13 >> 3;
    do {
      uVar21 = uVar15 >> 1;
      uVar14 = uVar15 + ~uVar21;
      uVar15 = uVar21;
      if (iVar1 <= *(int *)(plVar6[uVar21] + 0x10)) {
        plVar6 = plVar6 + uVar21 + 1;
        uVar15 = uVar14;
      }
    } while (uVar15 != 0);
  }
  uVar15 = uVar17 - ((long)plVar6 - (long)plVar8 >> 3);
  if (uVar15 == 0) {
    return;
  }
  uVar14 = uVar15 - 1;
  lVar13 = uVar10 - 1;
  iVar1 = *(int *)(plVar6[uVar14] + 0x10);
  if (*(int *)(plVar5[lVar13] + 0x10) <= iVar1) {
    if (((long)uVar10 < 2) || (iVar1 < *(int *)(plVar5[uVar10 - 2] + 0x10))) {
      uVar22 = 0;
      uVar21 = 1;
    }
    else {
      uVar21 = 1;
      do {
        uVar22 = uVar21;
        uVar23 = uVar22 << 1 | 1;
        uVar21 = uVar10;
        if (0 < (long)uVar23) {
          uVar21 = uVar23;
        }
      } while (((long)uVar21 < (long)uVar10) && (*(int *)(plVar5[lVar13 - uVar21] + 0x10) <= iVar1))
      ;
    }
    uVar23 = uVar10;
    if ((long)uVar21 <= (long)uVar10) {
      uVar23 = uVar21;
    }
    uVar10 = lVar13 - uVar22;
    lVar13 = lVar13 - uVar23;
  }
  plVar11 = plVar5 + lVar13 + 1;
  lVar13 = (long)plVar5 + (uVar10 * 8 - (long)plVar11);
  if (lVar13 != 0) {
    uVar10 = lVar13 >> 3;
    plVar16 = plVar11;
    do {
      uVar21 = uVar10 >> 1;
      plVar11 = plVar16 + uVar21 + 1;
      uVar10 = uVar10 + ~uVar21;
      if (*(int *)(plVar16[uVar21] + 0x10) <= iVar1) {
        plVar11 = plVar16;
        uVar10 = uVar21;
      }
      plVar16 = plVar11;
    } while (uVar10 != 0);
  }
  uVar10 = (long)plVar11 - (long)plVar5;
  if (uVar10 == 0) {
    return;
  }
  uVar21 = (long)uVar10 >> 3;
  if ((long)uVar21 < (long)uVar15) {
    if (uVar15 == 1) {
LAB_00f3d8f4:
      lVar9 = *plVar6;
      sVar2 = (long)plVar5 + (uVar21 * 8 - (long)(plVar6 + 1));
      if (sVar2 != 0) {
        memmove(plVar6,plVar6 + 1,sVar2);
      }
      *(long *)((long)plVar6 + sVar2) = lVar9;
      return;
    }
    if (uVar10 != 8) {
      plVar11 = *(long **)(param_1 + 2);
      uVar22 = plVar11[2];
      uVar15 = uVar21;
      if (uVar22 <= uVar21) {
        uVar15 = uVar22;
      }
      if ((uVar15 != 0) && (*(long *)*plVar11 = lVar9, uVar15 != 1)) {
        uVar23 = 1;
        do {
          lVar9 = uVar23 * 8;
          plVar16 = plVar5 + uVar23;
          uVar23 = uVar23 + 1;
          *(long *)(*plVar11 + lVar9) = *plVar16;
        } while (uVar15 != uVar23);
      }
      plVar11[2] = uVar21;
      if (uVar22 < uVar21) {
        uVar22 = uVar10;
        if ((long)uVar10 < 0) {
          uVar22 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar22) {
          uVar22 = 1;
        }
        if (uVar21 * -8 - uVar10 != 0 && (long)uVar10 <= (long)(uVar21 * -8)) {
          uVar10 = uVar21 * -8;
        }
        do {
          lVar9 = uVar15 * 8;
          plVar16 = plVar5 + uVar15;
          uVar15 = uVar15 + 1;
          *(long *)(*plVar11 + lVar9) = *plVar16;
        } while (uVar22 * (uVar10 >> 3) - uVar15 != 0);
      }
      plVar8 = plVar8 + uVar17;
      lVar9 = **(long **)(param_1 + 2);
      plVar4 = plVar5 + (uVar21 - 1) + -1;
      plVar5[uVar21 - 1] = plVar8[-1];
      plVar11 = (long *)(lVar9 + uVar21 * 8 + -8);
      iVar1 = *param_1;
LAB_00f3d5e8:
      iVar7 = iVar1;
      lVar9 = 0;
      lVar13 = 0;
      plVar8 = plVar8 + -2;
      do {
        while( true ) {
          plVar5 = plVar4;
          if (*(int *)(*plVar11 + 0x10) <= *(int *)(*plVar8 + 0x10)) break;
          uVar14 = uVar14 - 1;
          plVar4 = plVar5 + -1;
          *plVar5 = *plVar8;
          if (uVar14 == 0) goto LAB_00f3dd78;
          lVar13 = 0;
          lVar9 = lVar9 + 1;
          plVar8 = plVar8 + -1;
          if (iVar7 <= lVar9) goto LAB_00f3d660;
        }
        uVar21 = uVar21 - 1;
        plVar16 = plVar5 + -1;
        *plVar5 = *plVar11;
        plVar11 = plVar11 + -1;
        if (uVar21 == 1) {
          plVar8 = plVar8 + 1;
          goto LAB_00f3dd30;
        }
        lVar9 = 0;
        lVar13 = lVar13 + 1;
        plVar4 = plVar16;
      } while (lVar13 < iVar7);
LAB_00f3d660:
      plVar4 = plVar5 + -1;
      plVar5 = plVar8 + 1;
      iVar1 = iVar7;
LAB_00f3d664:
      iVar7 = iVar1;
      plVar8 = plVar5;
      lVar12 = uVar14 - 1;
      lVar13 = *plVar11;
      iVar1 = *(int *)(lVar13 + 0x10);
      lVar9 = lVar12;
      uVar17 = uVar14;
      if (*(int *)(plVar6[lVar12] + 0x10) < iVar1) {
        if (((long)uVar14 < 2) || (iVar1 <= *(int *)(plVar6[uVar14 - 2] + 0x10))) {
          uVar17 = 0;
          uVar10 = 1;
        }
        else {
          uVar10 = 1;
          do {
            uVar17 = uVar10;
            uVar15 = uVar17 << 1 | 1;
            uVar10 = uVar14;
            if (0 < (long)uVar15) {
              uVar10 = uVar15;
            }
          } while (((long)uVar10 < (long)uVar14) &&
                  (*(int *)(plVar6[lVar12 - uVar10] + 0x10) < iVar1));
        }
        uVar15 = uVar14;
        if ((long)uVar10 <= (long)uVar14) {
          uVar15 = uVar10;
        }
        lVar9 = lVar12 - uVar15;
        uVar17 = lVar12 - uVar17;
      }
      plVar5 = plVar6 + lVar9 + 1;
      lVar9 = (long)plVar6 + (uVar17 * 8 - (long)plVar5);
      if (lVar9 != 0) {
        uVar17 = lVar9 >> 3;
        do {
          uVar15 = uVar17 >> 1;
          uVar10 = uVar17 + ~uVar15;
          uVar17 = uVar15;
          if (iVar1 <= *(int *)(plVar5[uVar15] + 0x10)) {
            plVar5 = plVar5 + uVar15 + 1;
            uVar17 = uVar10;
          }
        } while (uVar17 != 0);
      }
      uVar17 = (long)plVar5 - (long)plVar6 >> 3;
      lVar9 = uVar14 - uVar17;
      if (lVar9 == 0) {
LAB_00f3d77c:
        plVar16 = plVar4 + -1;
        *plVar4 = lVar13;
        uVar17 = uVar21 - 1;
        plVar11 = plVar11 + -1;
        if (uVar17 == 1) goto LAB_00f3dd30;
        plVar5 = plVar8 + -1;
        lVar18 = uVar21 - 2;
        iVar1 = *(int *)(*plVar5 + 0x10);
        lVar12 = **(long **)(param_1 + 2);
        uVar10 = uVar17;
        lVar13 = lVar18;
        if (*(int *)(*(long *)(lVar12 + lVar18 * 8) + 0x10) <= iVar1) {
          if (((long)uVar21 < 3) ||
             (iVar1 < *(int *)(*(long *)(lVar12 + uVar21 * 8 + -0x18) + 0x10))) {
            uVar10 = 0;
            uVar15 = 1;
          }
          else {
            uVar15 = 1;
            do {
              uVar10 = uVar15;
              uVar22 = uVar10 << 1 | 1;
              uVar15 = uVar17;
              if (0 < (long)uVar22) {
                uVar15 = uVar22;
              }
            } while (((long)uVar15 <= lVar18) &&
                    (*(int *)(*(long *)(lVar12 + (lVar18 - uVar15) * 8) + 0x10) <= iVar1));
          }
          if ((long)uVar21 <= (long)uVar15) {
            uVar15 = uVar17;
          }
          lVar13 = lVar18 - uVar15;
          uVar10 = lVar18 - uVar10;
        }
        plVar20 = (long *)(lVar12 + lVar13 * 8 + 8);
        lVar13 = (lVar12 + uVar10 * 8) - (long)plVar20;
        if (lVar13 != 0) {
          uVar10 = lVar13 >> 3;
          plVar19 = plVar20;
          do {
            uVar15 = uVar10 >> 1;
            plVar20 = plVar19 + uVar15 + 1;
            uVar10 = uVar10 + ~uVar15;
            if (*(int *)(plVar19[uVar15] + 0x10) <= iVar1) {
              plVar20 = plVar19;
              uVar10 = uVar15;
            }
            plVar19 = plVar20;
          } while (uVar10 != 0);
        }
        uVar21 = (long)plVar20 - lVar12 >> 3;
        lVar13 = uVar17 - uVar21;
        if (lVar13 == 0) {
          *plVar16 = *plVar5;
          uVar21 = uVar17;
          plVar4 = plVar4 + -2;
        }
        else {
          plVar4 = plVar16 + -lVar13;
          plVar11 = plVar11 + -lVar13;
          if (lVar13 * 8 != 0) {
            memmove(plVar4 + 1,plVar11 + 1,lVar13 * 8);
          }
          if ((long)plVar20 - lVar12 < 0x10) goto LAB_00f3dd78;
          *plVar4 = *plVar5;
          plVar4 = plVar4 + -1;
        }
        if (uVar14 == 1) {
          uVar14 = 0;
          plVar8 = plVar5;
          goto LAB_00f3dd78;
        }
        uVar14 = uVar14 - 1;
        iVar1 = iVar7 + -1;
        if ((6 < lVar9) || (6 < lVar13)) goto LAB_00f3d664;
        iVar1 = 2;
        if (0 < iVar7) {
          iVar1 = iVar7 + 1;
        }
        goto LAB_00f3d5e8;
      }
      plVar4 = plVar4 + -lVar9;
      plVar8 = plVar8 + -lVar9;
      if (lVar9 * 8 != 0) {
        memmove(plVar4 + 1,plVar8,lVar9 * 8);
      }
      if ((long)plVar5 - (long)plVar6 != 0) {
        lVar13 = *plVar11;
        uVar14 = uVar17;
        goto LAB_00f3d77c;
      }
      uVar14 = 0;
LAB_00f3dd78:
      if (0 < iVar7) {
        iVar7 = 1;
      }
      *param_1 = iVar7;
      if (uVar21 == 0) {
        return;
      }
      plVar16 = plVar4;
      if (uVar21 != 1) {
        plVar5 = (long *)**(undefined8 **)(param_1 + 2);
        plVar4 = plVar4 + (1 - uVar21);
        uVar15 = uVar21;
        goto LAB_00f3de54;
      }
      goto LAB_00f3dd90;
    }
  }
  else {
    if (uVar15 == 1) goto LAB_00f3d8f4;
    if (uVar10 != 8) {
      plVar8 = *(long **)(param_1 + 2);
      uVar10 = plVar8[2];
      uVar17 = uVar15;
      if (uVar10 <= uVar15) {
        uVar17 = uVar10;
      }
      if (uVar17 != 0) {
        uVar14 = 0;
        do {
          lVar9 = uVar14 * 8;
          plVar11 = plVar6 + uVar14;
          uVar14 = uVar14 + 1;
          *(long *)(*plVar8 + lVar9) = *plVar11;
        } while (uVar17 != uVar14);
      }
      plVar8[2] = uVar15;
      if (uVar10 < uVar15) {
        uVar14 = uVar15 * 8;
        uVar10 = uVar14;
        if ((long)uVar14 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        uVar22 = uVar15 * -8;
        if (uVar15 * -0x10 == 0 || (long)(uVar15 * -0x10) < 0 != SBORROW8(uVar15 * -8,uVar14)) {
          uVar22 = uVar14;
        }
        do {
          lVar9 = uVar17 * 8;
          plVar11 = plVar6 + uVar17;
          uVar17 = uVar17 + 1;
          *(long *)(*plVar8 + lVar9) = *plVar11;
        } while (uVar10 * (uVar22 >> 3) - uVar17 != 0);
      }
      uVar21 = uVar21 - 1;
      plVar8 = (long *)**(long **)(param_1 + 2);
      plVar11 = plVar5 + 1;
      plVar16 = plVar6 + 1;
      *plVar6 = *plVar5;
      iVar1 = *param_1;
      do {
        iVar7 = iVar1;
        lVar13 = 0;
        lVar9 = 0;
        plVar5 = plVar16;
        plVar6 = plVar11;
        uVar17 = uVar21;
        do {
          while( true ) {
            iVar1 = iVar7;
            if (*(int *)(*plVar6 + 0x10) <= *(int *)(*plVar8 + 0x10)) break;
            lVar13 = 0;
            plVar16 = plVar5 + 1;
            *plVar5 = *plVar6;
            uVar17 = uVar17 - 1;
            plVar6 = plVar6 + 1;
            plVar5 = plVar8;
            if (uVar17 == 0) goto LAB_00f3ddf4;
            lVar9 = lVar9 + 1;
            plVar5 = plVar16;
            if (iVar7 <= lVar9) goto LAB_00f3dafc;
          }
          uVar15 = uVar15 - 1;
          plVar16 = plVar5 + 1;
          *plVar5 = *plVar8;
          plVar8 = plVar8 + 1;
          if (uVar15 == 1) goto LAB_00f3dd58;
          lVar9 = 0;
          lVar13 = lVar13 + 1;
          plVar5 = plVar16;
        } while (lVar13 < iVar7);
LAB_00f3dafc:
        do {
          iVar7 = iVar1;
          lVar9 = *plVar6;
          iVar1 = *(int *)(lVar9 + 0x10);
          if (*(int *)(*plVar8 + 0x10) < iVar1) {
            uVar14 = 0xffffffffffffffff;
            uVar21 = 0;
          }
          else {
            if (((long)uVar15 < 2) || (*(int *)(plVar8[1] + 0x10) < iVar1)) {
              uVar14 = 0;
              uVar10 = 1;
            }
            else {
              uVar10 = 1;
              do {
                uVar14 = uVar10;
                uVar21 = uVar14 << 1 | 1;
                uVar10 = uVar15;
                if (0 < (long)uVar21) {
                  uVar10 = uVar21;
                }
              } while (((long)uVar10 < (long)uVar15) && (iVar1 <= *(int *)(plVar8[uVar10] + 0x10)));
            }
            uVar21 = uVar15;
            if ((long)uVar10 <= (long)uVar15) {
              uVar21 = uVar10;
            }
          }
          plVar11 = plVar8 + uVar14 + 1;
          lVar13 = (long)plVar8 + (uVar21 * 8 - (long)plVar11);
          if (lVar13 != 0) {
            uVar10 = lVar13 >> 3;
            do {
              uVar21 = uVar10 >> 1;
              uVar14 = uVar10 + ~uVar21;
              uVar10 = uVar21;
              if (iVar1 <= *(int *)(plVar11[uVar21] + 0x10)) {
                plVar11 = plVar11 + uVar21 + 1;
                uVar10 = uVar14;
              }
            } while (uVar10 != 0);
          }
          sVar2 = (long)plVar11 - (long)plVar8;
          plVar5 = plVar8;
          if (sVar2 != 0) {
            lVar9 = (long)sVar2 >> 3;
            plVar5 = plVar8 + lVar9;
            plVar4 = plVar16 + lVar9;
            memmove(plVar16,plVar8,sVar2);
            uVar15 = uVar15 - lVar9;
            if ((long)uVar15 < 2) goto LAB_00f3ddf8;
            lVar9 = *plVar6;
            plVar16 = plVar4;
          }
          plVar4 = plVar16 + 1;
          *plVar16 = lVar9;
          uVar21 = uVar17 - 1;
          plVar11 = plVar6 + 1;
          if (uVar21 == 0) {
            uVar17 = 0;
            plVar6 = plVar11;
            goto LAB_00f3ddf8;
          }
          lVar9 = *plVar5;
          iVar1 = *(int *)(lVar9 + 0x10);
          if (iVar1 < *(int *)(*plVar11 + 0x10)) {
            if (((long)uVar17 < 3) || (*(int *)(plVar6[2] + 0x10) <= iVar1)) {
              uVar14 = 0;
              uVar10 = 1;
            }
            else {
              uVar10 = 1;
              do {
                uVar14 = uVar10;
                uVar22 = uVar14 << 1 | 1;
                uVar10 = uVar21;
                if (0 < (long)uVar22) {
                  uVar10 = uVar22;
                }
              } while (((long)uVar10 < (long)uVar21) && (iVar1 < *(int *)(plVar11[uVar10] + 0x10)));
            }
            if ((long)uVar17 <= (long)uVar10) {
              uVar10 = uVar21;
            }
          }
          else {
            uVar14 = 0xffffffffffffffff;
            uVar10 = 0;
          }
          plVar8 = plVar11 + uVar14 + 1;
          lVar13 = (long)plVar11 + (uVar10 * 8 - (long)plVar8);
          if (lVar13 != 0) {
            uVar17 = lVar13 >> 3;
            plVar6 = plVar8;
            do {
              uVar10 = uVar17 >> 1;
              plVar8 = plVar6 + uVar10 + 1;
              uVar17 = uVar17 + ~uVar10;
              if (*(int *)(plVar6[uVar10] + 0x10) <= iVar1) {
                plVar8 = plVar6;
                uVar17 = uVar10;
              }
              plVar6 = plVar8;
            } while (uVar17 != 0);
          }
          __n = (long)plVar8 - (long)plVar11;
          if (__n != 0) {
            lVar9 = (long)__n >> 3;
            plVar6 = plVar11 + lVar9;
            memmove(plVar4,plVar11,__n);
            uVar21 = uVar21 - lVar9;
            plVar16 = plVar4 + lVar9;
            if (uVar21 == 0) goto LAB_00f3ddf4;
            lVar9 = *plVar5;
            plVar4 = plVar16;
            plVar11 = plVar6;
          }
          uVar15 = uVar15 - 1;
          plVar16 = plVar4 + 1;
          *plVar4 = lVar9;
          plVar8 = plVar5 + 1;
          plVar6 = plVar11;
          uVar17 = uVar21;
          if (uVar15 == 1) goto LAB_00f3dd58;
          iVar1 = iVar7 + -1;
        } while ((0x30 < (long)sVar2) || (0x30 < (long)__n));
        iVar1 = 2;
        if (0 < iVar7) {
          iVar1 = iVar7 + 1;
        }
      } while( true );
    }
  }
  sVar2 = (long)plVar5 - (long)plVar6;
  if (sVar2 != 0) {
    memmove((void *)((long)plVar5 + (8 - sVar2)),plVar6,sVar2);
  }
  *plVar6 = lVar9;
  return;
LAB_00f3dd58:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  plVar4 = plVar16;
  plVar5 = plVar8;
  goto LAB_00f3de10;
LAB_00f3dd30:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
LAB_00f3dd90:
  if (uVar14 * 8 != 0) {
    memmove(plVar16 + (1 - uVar14),plVar8 + -uVar14,uVar14 * 8);
  }
  plVar16[-uVar14] = *plVar11;
  return;
LAB_00f3ddf4:
  uVar17 = 0;
  plVar4 = plVar16;
LAB_00f3ddf8:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  if (uVar15 == 0) {
    return;
  }
  if (uVar15 != 1) {
LAB_00f3de54:
    memmove(plVar4,plVar5,uVar15 << 3);
    return;
  }
LAB_00f3de10:
  if (uVar17 != 0) {
    memmove(plVar4,plVar6,uVar17 << 3);
  }
  plVar4[uVar17] = *plVar5;
  return;
}


// ==== 00f3de74  FUN_00f3de74  size=1608

void FUN_00f3de74(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  
LAB_00f3de94:
  plVar8 = param_2 + -1;
  plVar14 = param_1;
LAB_00f3dea0:
  param_1 = plVar14;
  lVar9 = (long)param_2 - (long)param_1;
  uVar5 = lVar9 >> 3;
  switch(uVar5) {
  case 0:
  case 1:
    goto switchD_00f3e24c_caseD_0;
  case 2:
    lVar9 = *param_1;
    if (*(int *)(lVar9 + 0x10) < *(int *)(param_2[-1] + 0x10)) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar9;
      return;
    }
    return;
  case 3:
    lVar9 = *param_1;
    lVar10 = param_1[1];
    lVar12 = param_2[-1];
    iVar3 = *(int *)(lVar10 + 0x10);
    if (iVar3 <= *(int *)(lVar9 + 0x10)) {
      if (*(int *)(lVar12 + 0x10) <= iVar3) {
        return;
      }
      param_1[1] = lVar12;
      param_2[-1] = lVar10;
      lVar9 = *param_1;
      if (*(int *)(lVar9 + 0x10) < *(int *)(param_1[1] + 0x10)) {
        *param_1 = param_1[1];
        param_1[1] = lVar9;
        return;
      }
      return;
    }
    if (iVar3 < *(int *)(lVar12 + 0x10)) {
      *param_1 = lVar12;
      param_2[-1] = lVar9;
      return;
    }
    *param_1 = lVar10;
    param_1[1] = lVar9;
    if (*(int *)(lVar9 + 0x10) < *(int *)(param_2[-1] + 0x10)) {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar9;
      return;
    }
    return;
  case 4:
    FUN_00f3e4bc(param_1,param_1 + 1,param_1 + 2,plVar8);
    return;
  case 5:
    plVar14 = param_1 + 2;
    plVar8 = param_1 + 3;
    FUN_00f3e4bc(param_1,param_1 + 1,plVar14,plVar8);
    lVar9 = param_1[3];
    if (*(int *)(param_2[-1] + 0x10) <= *(int *)(lVar9 + 0x10)) {
      return;
    }
    *plVar8 = param_2[-1];
    param_2[-1] = lVar9;
    lVar9 = *plVar8;
    lVar10 = *plVar14;
    if (*(int *)(lVar9 + 0x10) <= *(int *)(lVar10 + 0x10)) {
      return;
    }
    *plVar14 = lVar9;
    *plVar8 = lVar10;
    lVar10 = param_1[1];
    if (*(int *)(lVar9 + 0x10) <= *(int *)(lVar10 + 0x10)) {
      return;
    }
    lVar12 = *param_1;
    param_1[1] = lVar9;
    param_1[2] = lVar10;
    if (*(int *)(lVar9 + 0x10) <= *(int *)(lVar12 + 0x10)) {
      return;
    }
    *param_1 = lVar9;
    param_1[1] = lVar12;
    return;
  default:
    if (0xf7 < lVar9) {
      uVar4 = uVar5;
      if ((long)uVar5 < 0) {
        uVar4 = uVar5 + 1;
      }
      plVar14 = (long *)((long)param_1 + (uVar4 & 0x3ffffffffffffffe) * 4);
      if (lVar9 < 0x1f39) {
        lVar10 = *plVar14;
        lVar9 = *param_1;
        lVar12 = *plVar8;
        iVar3 = *(int *)(lVar10 + 0x10);
        if (*(int *)(lVar9 + 0x10) < iVar3) {
          if (iVar3 < *(int *)(lVar12 + 0x10)) {
            *param_1 = lVar12;
            *plVar8 = lVar9;
            iVar3 = 1;
          }
          else {
            *param_1 = lVar10;
            *plVar14 = lVar9;
            if (*(int *)(*plVar8 + 0x10) <= *(int *)(lVar9 + 0x10)) goto LAB_00f3e038;
            *plVar14 = *plVar8;
            *plVar8 = lVar9;
LAB_00f3e028:
            iVar3 = 2;
          }
        }
        else if (iVar3 < *(int *)(lVar12 + 0x10)) {
          *plVar14 = lVar12;
          *plVar8 = lVar10;
          lVar9 = *param_1;
          if (*(int *)(lVar9 + 0x10) < *(int *)(*plVar14 + 0x10)) {
            *param_1 = *plVar14;
            *plVar14 = lVar9;
            goto LAB_00f3e028;
          }
LAB_00f3e038:
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        uVar4 = uVar5 + 3;
        if (-1 < (long)uVar5) {
          uVar4 = uVar5;
        }
        lVar9 = (uVar4 & 0x7ffffffffffffffc) * 2;
        plVar7 = (long *)((long)param_1 + lVar9);
        plVar11 = (long *)((long)plVar14 + lVar9);
        iVar3 = FUN_00f3e4bc(param_1,plVar7,plVar14,plVar11);
        lVar9 = *plVar11;
        if (*(int *)(lVar9 + 0x10) < *(int *)(*plVar8 + 0x10)) {
          *plVar11 = *plVar8;
          *plVar8 = lVar9;
          lVar9 = *plVar14;
          if (*(int *)(lVar9 + 0x10) < *(int *)(*plVar11 + 0x10)) {
            *plVar14 = *plVar11;
            *plVar11 = lVar9;
            lVar9 = *plVar7;
            if (*(int *)(lVar9 + 0x10) < *(int *)(*plVar14 + 0x10)) {
              *plVar7 = *plVar14;
              *plVar14 = lVar9;
              lVar9 = *param_1;
              if (*(int *)(lVar9 + 0x10) < *(int *)(*plVar7 + 0x10)) {
                *param_1 = *plVar7;
                *plVar7 = lVar9;
                iVar3 = iVar3 + 4;
              }
              else {
                iVar3 = iVar3 + 3;
              }
            }
            else {
              iVar3 = iVar3 + 2;
            }
          }
          else {
            iVar3 = iVar3 + 1;
          }
        }
      }
      lVar9 = *param_1;
      iVar1 = *(int *)(lVar9 + 0x10);
      plVar7 = param_2 + -2;
      plVar11 = plVar14;
      if (iVar1 <= *(int *)(*plVar14 + 0x10)) break;
      plVar7 = param_1 + 1;
      plVar6 = plVar8;
      if (plVar7 < plVar8) goto LAB_00f3e0cc;
      goto LAB_00f3e0ac;
    }
    lVar9 = *param_1;
    lVar10 = param_1[1];
    lVar13 = param_1[2];
    iVar3 = *(int *)(lVar10 + 0x10);
    lVar12 = lVar13;
    if (*(int *)(lVar9 + 0x10) < iVar3) {
      if (iVar3 < *(int *)(lVar13 + 0x10)) {
        *param_1 = lVar13;
      }
      else {
        *param_1 = lVar10;
        param_1[1] = lVar9;
        if (*(int *)(lVar13 + 0x10) <= *(int *)(lVar9 + 0x10)) goto LAB_00f3e428;
        param_1[1] = lVar13;
      }
      param_1[2] = lVar9;
      lVar12 = lVar9;
    }
    else if (iVar3 < *(int *)(lVar13 + 0x10)) {
      param_1[1] = lVar13;
      param_1[2] = lVar10;
      lVar12 = lVar10;
      if (*(int *)(lVar9 + 0x10) < *(int *)(lVar13 + 0x10)) {
        *param_1 = lVar13;
        param_1[1] = lVar9;
      }
    }
LAB_00f3e428:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar9 = 0x18;
    plVar14 = param_1 + 3;
    goto LAB_00f3e438;
  }
  while (plVar6 = plVar7, param_1 != plVar6) {
    plVar7 = plVar6 + -1;
    if (*(int *)(*plVar14 + 0x10) < *(int *)(*plVar6 + 0x10)) goto code_r0x00f3e094;
  }
  plVar7 = param_1 + 1;
  if (iVar1 <= *(int *)(*plVar8 + 0x10)) {
    if (plVar7 == plVar8) {
      return;
    }
    plVar7 = param_1 + 2;
    while (lVar9 = plVar7[-1], iVar1 <= *(int *)(lVar9 + 0x10)) {
      plVar7 = plVar7 + 1;
      if (param_2 == plVar7) {
        return;
      }
    }
    plVar7[-1] = *plVar8;
    *plVar8 = lVar9;
  }
  plVar11 = plVar8;
  if (plVar7 == plVar8) {
    return;
  }
  while( true ) {
    do {
      plVar14 = plVar7;
      plVar7 = plVar14 + 1;
      lVar9 = *plVar14;
    } while (*(int *)(*param_1 + 0x10) <= *(int *)(lVar9 + 0x10));
    do {
      plVar11 = plVar11 + -1;
    } while (*(int *)(*plVar11 + 0x10) < *(int *)(*param_1 + 0x10));
    if (plVar11 <= plVar14) break;
    *plVar14 = *plVar11;
    *plVar11 = lVar9;
  }
  goto LAB_00f3dea0;
code_r0x00f3e094:
  *param_1 = *plVar6;
  *plVar6 = lVar9;
  iVar3 = iVar3 + 1;
  plVar7 = param_1 + 1;
  if (plVar7 < plVar6) {
LAB_00f3e0cc:
    while( true ) {
      plVar14 = plVar11;
      plVar15 = plVar7 + -1;
      do {
        plVar7 = plVar15;
        plVar15 = plVar7 + 1;
        lVar9 = *plVar15;
      } while (*(int *)(*plVar14 + 0x10) < *(int *)(lVar9 + 0x10));
      plVar7 = plVar7 + 2;
      do {
        plVar6 = plVar6 + -1;
      } while (*(int *)(*plVar6 + 0x10) <= *(int *)(*plVar14 + 0x10));
      if (plVar6 < plVar15) break;
      *plVar15 = *plVar6;
      *plVar6 = lVar9;
      iVar3 = iVar3 + 1;
      plVar11 = plVar6;
      if (plVar14 != plVar15) {
        plVar11 = plVar14;
      }
    }
    if (plVar15 == plVar14) goto LAB_00f3e134;
  }
  else {
LAB_00f3e0ac:
    plVar15 = param_1 + 1;
    if (plVar15 == plVar14) goto LAB_00f3e134;
  }
  lVar9 = *plVar15;
  if (*(int *)(lVar9 + 0x10) < *(int *)(*plVar14 + 0x10)) {
    iVar3 = iVar3 + 1;
    *plVar15 = *plVar14;
    *plVar14 = lVar9;
  }
LAB_00f3e134:
  if (iVar3 == 0) {
    uVar5 = FUN_00f3e5f8(param_1,plVar15);
    uVar4 = FUN_00f3e5f8(plVar15 + 1,param_2);
    if ((uVar4 & 1) != 0) goto LAB_00f3e22c;
    plVar14 = plVar15 + 1;
    if ((uVar5 & 1) != 0) goto LAB_00f3dea0;
  }
  if ((long)param_2 - (long)plVar15 <= (long)plVar15 - (long)param_1) {
    FUN_00f3de74(plVar15 + 1,param_2);
    param_2 = plVar15;
    goto LAB_00f3de94;
  }
  FUN_00f3de74(param_1,plVar15);
  plVar14 = plVar15 + 1;
  goto LAB_00f3dea0;
LAB_00f3e22c:
  param_2 = plVar15;
  if ((uVar5 & 1) != 0) {
    return;
  }
  goto LAB_00f3de94;
LAB_00f3e438:
  lVar13 = *plVar14;
  lVar10 = lVar9;
  if (*(int *)(lVar12 + 0x10) < *(int *)(lVar13 + 0x10)) {
    do {
      lVar2 = lVar10 + -8;
      *(long *)((long)param_1 + lVar10) = lVar12;
      plVar8 = param_1;
      if (lVar2 == 0) goto LAB_00f3e484;
      lVar12 = *(long *)((long)param_1 + lVar10 + -0x10);
      lVar10 = lVar2;
    } while (*(int *)(lVar12 + 0x10) < *(int *)(lVar13 + 0x10));
    plVar8 = (long *)((long)param_1 + lVar2);
LAB_00f3e484:
    *plVar8 = lVar13;
  }
  if (plVar14 + 1 == param_2) {
switchD_00f3e24c_caseD_0:
    return;
  }
  lVar12 = *plVar14;
  lVar9 = lVar9 + 8;
  plVar14 = plVar14 + 1;
  goto LAB_00f3e438;
}


// ==== 00f3e4bc  FUN_00f3e4bc  size=316

int FUN_00f3e4bc(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_2;
  lVar3 = *param_1;
  lVar2 = *param_3;
  iVar1 = *(int *)(lVar4 + 0x10);
  if (*(int *)(lVar3 + 0x10) < iVar1) {
    if (iVar1 < *(int *)(lVar2 + 0x10)) {
      *param_1 = lVar2;
      *param_3 = lVar3;
      iVar1 = 1;
    }
    else {
      *param_1 = lVar4;
      *param_2 = lVar3;
      lVar2 = *param_3;
      if (*(int *)(lVar3 + 0x10) < *(int *)(lVar2 + 0x10)) {
        iVar1 = 2;
        *param_2 = lVar2;
        *param_3 = lVar3;
      }
      else {
        iVar1 = 1;
        lVar3 = lVar2;
      }
    }
  }
  else if (iVar1 < *(int *)(lVar2 + 0x10)) {
    *param_2 = lVar2;
    *param_3 = lVar4;
    lVar3 = *param_1;
    if (*(int *)(lVar3 + 0x10) < *(int *)(*param_2 + 0x10)) {
      *param_1 = *param_2;
      *param_2 = lVar3;
      iVar1 = 2;
      lVar3 = *param_3;
    }
    else {
      iVar1 = 1;
      lVar3 = lVar4;
    }
  }
  else {
    iVar1 = 0;
    lVar3 = lVar2;
  }
  if (*(int *)(lVar3 + 0x10) < *(int *)(*param_4 + 0x10)) {
    *param_3 = *param_4;
    *param_4 = lVar3;
    lVar3 = *param_2;
    if (*(int *)(*param_3 + 0x10) <= *(int *)(lVar3 + 0x10)) {
      return iVar1 + 1;
    }
    *param_2 = *param_3;
    *param_3 = lVar3;
    lVar3 = *param_1;
    if (*(int *)(*param_2 + 0x10) <= *(int *)(lVar3 + 0x10)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    *param_1 = *param_2;
    *param_2 = lVar3;
  }
  return iVar1;
}


// ==== 00f3e5f8  FUN_00f3e5f8  size=768

uint FUN_00f3e5f8(ulong *param_1,ulong *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  uVar3 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_00f3e634_caseD_0;
  case 2:
    uVar7 = *param_1;
    if (*(int *)(uVar7 + 0x10) < *(int *)(param_2[-1] + 0x10)) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar7;
      uVar3 = 1;
      goto switchD_00f3e634_caseD_0;
    }
    break;
  case 3:
    uVar7 = *param_1;
    uVar11 = param_1[1];
    uVar4 = param_2[-1];
    iVar1 = *(int *)(uVar11 + 0x10);
    if (*(int *)(uVar7 + 0x10) < iVar1) {
      if (iVar1 < *(int *)(uVar4 + 0x10)) {
        *param_1 = uVar4;
      }
      else {
        *param_1 = uVar11;
        param_1[1] = uVar7;
        if (*(int *)(param_2[-1] + 0x10) <= *(int *)(uVar7 + 0x10)) break;
        param_1[1] = param_2[-1];
      }
      param_2[-1] = uVar7;
      uVar3 = 1;
      goto switchD_00f3e634_caseD_0;
    }
    if (iVar1 < *(int *)(uVar4 + 0x10)) {
      param_1[1] = uVar4;
      param_2[-1] = uVar11;
      uVar7 = *param_1;
      if (*(int *)(uVar7 + 0x10) < *(int *)(param_1[1] + 0x10)) {
        *param_1 = param_1[1];
        param_1[1] = uVar7;
        uVar3 = 1;
        goto switchD_00f3e634_caseD_0;
      }
    }
    break;
  case 4:
    FUN_00f3e4bc(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    uVar3 = 1;
    goto switchD_00f3e634_caseD_0;
  case 5:
    puVar9 = param_1 + 2;
    puVar5 = param_1 + 3;
    FUN_00f3e4bc(param_1,param_1 + 1,puVar9,puVar5);
    uVar7 = param_1[3];
    if (*(int *)(uVar7 + 0x10) < *(int *)(param_2[-1] + 0x10)) {
      *puVar5 = param_2[-1];
      param_2[-1] = uVar7;
      uVar7 = *puVar5;
      uVar11 = *puVar9;
      if (*(int *)(uVar11 + 0x10) < *(int *)(uVar7 + 0x10)) {
        *puVar9 = uVar7;
        *puVar5 = uVar11;
        uVar11 = param_1[1];
        if (*(int *)(uVar11 + 0x10) < *(int *)(uVar7 + 0x10)) {
          uVar4 = *param_1;
          param_1[1] = uVar7;
          param_1[2] = uVar11;
          if (*(int *)(uVar4 + 0x10) < *(int *)(uVar7 + 0x10)) {
            *param_1 = uVar7;
            param_1[1] = uVar4;
          }
        }
      }
    }
    break;
  default:
    uVar7 = *param_1;
    uVar11 = param_1[1];
    uVar8 = param_1[2];
    iVar1 = *(int *)(uVar11 + 0x10);
    uVar4 = uVar8;
    if (*(int *)(uVar7 + 0x10) < iVar1) {
      if (iVar1 < *(int *)(uVar8 + 0x10)) {
        *param_1 = uVar8;
      }
      else {
        *param_1 = uVar11;
        param_1[1] = uVar7;
        if (*(int *)(uVar8 + 0x10) <= *(int *)(uVar7 + 0x10)) goto joined_r0x00f3e834;
        param_1[1] = uVar8;
      }
      param_1[2] = uVar7;
      uVar4 = uVar7;
    }
    else if (iVar1 < *(int *)(uVar8 + 0x10)) {
      param_1[1] = uVar8;
      param_1[2] = uVar11;
      uVar4 = uVar11;
      if (*(int *)(uVar7 + 0x10) < *(int *)(uVar8 + 0x10)) {
        *param_1 = uVar8;
        param_1[1] = uVar7;
      }
    }
joined_r0x00f3e834:
    if (param_1 + 3 != param_2) {
      uVar7 = 0;
      lVar10 = 0x18;
      puVar9 = param_1 + 3;
      do {
        uVar11 = *puVar9;
        lVar12 = lVar10;
        if (*(int *)(uVar4 + 0x10) < *(int *)(uVar11 + 0x10)) {
          do {
            lVar2 = lVar12 + -8;
            *(ulong *)((long)param_1 + lVar12) = uVar4;
            puVar5 = param_1;
            if (lVar2 == 0) goto LAB_00f3e88c;
            uVar4 = *(ulong *)((long)param_1 + lVar12 + -0x10);
            lVar12 = lVar2;
          } while (*(int *)(uVar4 + 0x10) < *(int *)(uVar11 + 0x10));
          puVar5 = (ulong *)((long)param_1 + lVar2);
LAB_00f3e88c:
          uVar3 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar3;
          *puVar5 = uVar11;
          if (uVar3 == 8) {
            uVar3 = 0;
            uVar6 = (uint)(puVar9 + 1 == param_2);
            goto LAB_00f3e8e0;
          }
        }
        if (puVar9 + 1 == param_2) break;
        uVar4 = *puVar9;
        lVar10 = lVar10 + 8;
        puVar9 = puVar9 + 1;
      } while( true );
    }
    uVar6 = (uint)uVar7;
    uVar3 = 1;
LAB_00f3e8e0:
    uVar3 = uVar3 | uVar6;
    goto switchD_00f3e634_caseD_0;
  }
  uVar3 = 1;
switchD_00f3e634_caseD_0:
  return uVar3 & 1;
}


// ==== 00f3e938  FUN_00f3e938  size=2336

void FUN_00f3e938(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *__s;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  float *pfVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  undefined **ppuVar31;
  undefined **ppuVar32;
  long lVar33;
  long *plVar34;
  ulong uVar35;
  long *plVar36;
  long lVar37;
  ulong uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar46;
  float fVar47;
  undefined1 auVar44 [16];
  float fVar48;
  undefined1 auVar45 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  long lVar58;
  long local_1d8;
  long lStack_1d0;
  long local_1c0;
  undefined8 uStack_1b8;
  float *local_1b0;
  ulong uStack_1a8;
  undefined4 local_198;
  long local_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 *local_158;
  undefined8 local_150;
  long local_148;
  long lStack_140;
  long local_130;
  undefined8 uStack_128;
  long local_120;
  long lStack_118;
  long *local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  undefined1 auStack_e0 [8];
  undefined8 *local_d8;
  undefined **ppuStack_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 auStack_b8 [2];
  undefined8 local_a8;
  undefined *local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_78;
  
  FUN_00d00fa4(&local_108,*(undefined8 *)(*param_1 + 0x10),(long)*(int *)((long)param_1 + 0x2b3c),1)
  ;
  plVar34 = local_108;
  local_120 = *local_108;
  lStack_118 = local_108[1];
                    /* try { // try from 00f3e990 to 00f3e99b has its CatchHandler @ 00f3f268 */
  FUN_00fdd614(param_1 + 0x55e,&local_120);
  local_130 = 0;
  uStack_128 = 0;
  local_148 = *plVar34;
  lStack_140 = plVar34[1];
                    /* try { // try from 00f3e9b8 to 00f3e9c7 has its CatchHandler @ 00f3f250 */
  FUN_0104da5c(param_1 + 0x54f,&local_148,(int)param_1[7],0);
  if (local_130 != 0) {
    free(*(void **)(local_130 + -8));
  }
  if ((((*(char *)((long)param_1 + 0x4dc) == '\0') || ((char)param_1[9] == '\0')) ||
      (param_1[10] != 0)) ||
     ((*(char *)((long)param_1 + 0x49) != '\0' ||
      (plVar36 = param_1 + 0x4e2, (char)*plVar36 == '\0')))) goto LAB_00f3e9f8;
  local_150 = 0;
  if (((int)param_1[0x55a] == -1) || (param_1[0x4e9] == -1)) goto LAB_00f3f168;
  lVar18 = param_1[0x54f] +
           (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
                    /* try { // try from 00f3eadc to 00f3eae7 has its CatchHandler @ 00f3f1f4 */
  iVar12 = FUN_00f3f2c0((int)param_1[0x4ea],(long)(int)param_1[0x55a],
                        *(long *)(lVar18 + 0x28) +
                        (long)*(int *)(lVar18 + 0x30) *
                        (long)*(int *)(*(long *)(lVar18 + 0x10) + (long)*(int *)(lVar18 + 0x20) * 4
                                      + -4) + 0x180,param_1[0x4e9],param_1 + 0x4e3,&local_150);
  if (iVar12 == 0) goto LAB_00f3e9f8;
  __s = (void *)*plVar34;
  uVar3 = plVar34[1];
  uVar35 = uVar3 + 3;
  if (-1 < (long)uVar3) {
    uVar35 = uVar3;
  }
  uVar38 = uVar35 & 0xfffffffffffffffc;
  if (3 < (long)uVar3) {
    uVar21 = uVar38;
    if ((long)uVar38 < 5) {
      uVar21 = 4;
    }
    memset(__s,0,uVar21 << 2);
  }
  if ((long)uVar38 < (long)uVar3) {
    memset((void *)((long)__s + uVar38 * 4),0,uVar3 * 4 + ((long)uVar35 >> 2) * -0x10);
  }
  lVar18 = param_1[0x54f] +
           (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  lVar22 = param_1[0x21e];
  lVar33 = (long)*(int *)(*(long *)(lVar18 + 0x28) +
                         (long)*(int *)(lVar18 + 0x30) * (long)**(int **)(lVar18 + 0x10));
  lVar19 = *plVar34;
  uVar35 = lVar22 * 6;
                    /* try { // try from 00f3eb98 to 00f3eba7 has its CatchHandler @ 00f3f1f0 */
  FUN_00d0050c(&local_158,*(undefined8 *)(*param_1 + 0x10),uVar35,uVar35);
  puVar23 = local_158;
                    /* try { // try from 00f3ebac to 00f3ec27 has its CatchHandler @ 00f3f1f8 */
  FUN_00fddef4(param_1 + 0x55e);
  local_90 = (long)*(int *)(puVar23 + 1);
  local_78 = ((long *)param_1[0x561])[2];
  lVar18 = ((long)(int)param_1[0x560] - (long)*(int *)((long)param_1 + 0x2b3c)) + lVar33;
  local_a0 = (undefined *)
             (param_1[0x563] + (long)(int)param_1[0x560] * 4 +
              (long)*(int *)((long)param_1 + 0x2b3c) * -4 + lVar33 * 4);
  lStack_88 = *(long *)param_1[0x561] + lVar18 * 4 + local_78 * lVar18 * 4;
  auStack_b8[0] = *puVar23;
  local_a8 = puVar23[2];
  local_d8 = auStack_b8;
  ppuStack_d0 = &local_a0;
  local_c8 = auStack_e0;
  local_c0 = puVar23;
  FUN_00f44000(&local_d8);
  if ((char)*plVar36 == '\0') {
                    /* try { // try from 00f3f16c to 00f3f17b has its CatchHandler @ 00f3f1ec */
    FUN_0191138c(&local_a0,"Attempted to access the value of an uninitialized optional object.");
    local_a0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f3f18c to 00f3f193 has its CatchHandler @ 00f3f1dc */
    FUN_006be334(&local_a0);
LAB_00f3f194:
                    /* try { // try from 00f3f194 to 00f3f1a3 has its CatchHandler @ 00f3f1fc */
    FUN_0191138c(&local_a0,"Attempted to access the value of an uninitialized optional object.");
    local_a0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00f3f1b4 to 00f3f1bb has its CatchHandler @ 00f3f1d8 */
    uVar15 = FUN_006be334(&local_a0);
    puVar23 = local_158;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00f3f0d0 with catch @ 00f3f1bc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00f3ecb0 with catch @ 00f3f1fc
                       catch(type#1 @ 00000000) { ... } // from try @ 00f3f194 with catch @ 00f3f1fc
                        */
    local_158 = (undefined8 *)0x0;
    if (puVar23 != (undefined8 *)0x0) {
      lStack_f8 = puVar23[-2];
      local_100 = puVar23[-3];
      local_f0 = puVar23[-1];
      lVar18 = puVar23[-5];
      plVar34 = &local_100;
      do {
        plVar36 = (long *)plVar34[2];
                    /* try { // try from 00f3f22c to 00f3f23b has its CatchHandler @ 00f3f248 */
        uVar17 = FUN_007f0050(lVar18 + 8);
        FUN_016f194c(uVar17,plVar34);
        plVar34 = plVar36;
      } while (plVar36 != (long *)0x0);
    }
    plVar34 = local_108;
    local_108 = (long *)0x0;
    if (plVar34 != (long *)0x0) {
      lStack_f8 = plVar34[-2];
      local_100 = plVar34[-3];
      local_f0 = plVar34[-1];
      lVar18 = plVar34[-5];
      plVar34 = &local_100;
      do {
        plVar36 = (long *)plVar34[2];
                    /* try { // try from 00f3f298 to 00f3f2a7 has its CatchHandler @ 00f3f2b8 */
        uVar17 = FUN_007f0050(lVar18 + 8);
        FUN_016f194c(uVar17,plVar34);
        plVar34 = plVar36;
      } while (plVar36 != (long *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar15);
  }
  lVar18 = param_1[0x55a];
  if ((int)lVar18 == -1) {
LAB_00f3f168:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar58 = param_1[0x4ea];
  lVar25 = param_1[0x54f] +
           (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar37 = *(long *)(lVar25 + 0x28);
  iVar12 = *(int *)(lVar25 + 0x30);
  uVar15 = *(undefined8 *)(*param_1 + 0x10);
  iVar4 = *(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
  local_180 = *local_158;
  uStack_170 = local_158[2];
  uStack_178 = local_158[1];
  local_168 = local_158[2];
                    /* try { // try from 00f3ecb0 to 00f3ed23 has its CatchHandler @ 00f3f1fc */
  uVar13 = FUN_016975f0(param_1 + 0xa6);
  if ((char)*plVar36 == '\0') goto LAB_00f3f194;
  if (param_1[0x4e9] == -1) goto LAB_00f3f168;
  pfVar20 = (float *)(lVar19 + lVar33 * 4);
  local_198 = 8;
  local_184 = 0x3fb47ae1;
  local_18c = DAT_004186e0;
  local_1b0 = pfVar20;
  uStack_1a8 = uVar35;
  local_194 = lVar58;
  uVar14 = FUN_00f3f548(uVar15,(long)(int)lVar18,lVar37 + (long)iVar4 * (long)iVar12 + 0x180,
                        &local_180,uVar13,param_1[0x4e9],param_1 + 0x4e3,&local_198,&local_1b0);
  uVar3 = uVar35 + 3;
  uVar38 = uVar3;
  uVar21 = uVar35 + 7;
  if (-1 < (long)uVar35) {
    uVar38 = uVar35;
    uVar21 = uVar35;
  }
  uVar21 = uVar21 & 0xfffffffffffffff8;
  uVar38 = uVar38 & 0xfffffffffffffffc;
  if (uVar3 < 7) {
    fVar39 = *pfVar20;
    fVar42 = ABS(fVar39);
    if (1 < (long)uVar35) {
      lVar18 = uVar35 - 1;
      pfVar26 = (float *)(lVar19 + lVar33 * 4);
      fVar40 = fVar42;
      do {
        pfVar26 = pfVar26 + 1;
        fVar42 = ABS(*pfVar26);
        if (ABS(*pfVar26) <= fVar40) {
          fVar42 = fVar40;
        }
        lVar18 = lVar18 + -1;
        fVar40 = fVar42;
      } while (lVar18 != 0);
    }
  }
  else {
    fVar39 = (float)*(undefined8 *)pfVar20;
    auVar45._0_4_ = ABS(fVar39);
    auVar45._4_4_ = ABS((float)((ulong)*(undefined8 *)pfVar20 >> 0x20));
    auVar45._8_4_ = ABS((float)*(undefined8 *)(pfVar20 + 2));
    auVar45._12_4_ = ABS((float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20));
    if (7 < (long)uVar35) {
      auVar49._0_4_ = ABS(pfVar20[4]);
      auVar49._4_4_ = ABS(pfVar20[5]);
      auVar49._8_4_ = ABS(pfVar20[6]);
      auVar49._12_4_ = ABS(pfVar20[7]);
      if (0xf < (long)uVar35) {
        lVar18 = 8;
        puVar23 = (undefined8 *)(lVar19 + lVar33 * 4 + 0x30);
        do {
          puVar1 = puVar23 + -2;
          puVar5 = puVar23 + -1;
          puVar6 = puVar23 + 1;
          uVar15 = *puVar23;
          lVar18 = lVar18 + 8;
          puVar23 = puVar23 + 4;
          auVar9._4_4_ = ABS((float)((ulong)*puVar1 >> 0x20));
          auVar9._0_4_ = ABS((float)*puVar1);
          auVar9._8_4_ = ABS((float)*puVar5);
          auVar9._12_4_ = ABS((float)((ulong)*puVar5 >> 0x20));
          auVar45 = NEON_fmax(auVar45,auVar9,4);
          auVar10._4_4_ = ABS((float)((ulong)uVar15 >> 0x20));
          auVar10._0_4_ = ABS((float)uVar15);
          auVar10._8_4_ = ABS((float)*puVar6);
          auVar10._12_4_ = ABS((float)((ulong)*puVar6 >> 0x20));
          auVar49 = NEON_fmax(auVar49,auVar10,4);
        } while (lVar18 < (long)uVar21);
      }
      auVar45 = NEON_fmax(auVar45,auVar49,4);
      if ((long)uVar21 < (long)uVar38) {
        pfVar26 = pfVar20 + uVar21;
        auVar50._0_4_ = ABS(*pfVar26);
        auVar50._4_4_ = ABS(pfVar26[1]);
        auVar50._8_4_ = ABS(pfVar26[2]);
        auVar50._12_4_ = ABS(pfVar26[3]);
        auVar45 = NEON_fmax(auVar45,auVar50,4);
      }
    }
    auVar49 = NEON_ext(auVar45,auVar45,8,1);
    auVar44._8_8_ = auVar45._8_8_;
    uVar15 = NEON_fmaxp(auVar45._0_8_,auVar49._0_8_,4);
    auVar44._0_8_ = NEON_fmaxp(uVar15,uVar15,4);
    fVar42 = (float)auVar44._0_8_;
    if ((long)(uVar38 + lVar22 * -6) < 0 != SBORROW8(uVar38,uVar35)) {
      lVar18 = (long)uVar35 % 4;
      pfVar26 = (float *)(lVar19 + (uVar38 + lVar33) * 4);
      do {
        fVar42 = ABS(*pfVar26);
        if (ABS(*pfVar26) <= auVar44._0_4_) {
          fVar42 = auVar44._0_4_;
        }
        auVar44 = ZEXT416((uint)fVar42);
        lVar18 = lVar18 + -1;
        pfVar26 = pfVar26 + 1;
      } while (lVar18 != 0);
    }
  }
  if (1e-05 < fVar42 && ((uVar14 ^ 0xffffffff) & 1) == 0) {
    if (*(float *)(param_1 + 0x9c) < fVar42) {
      uVar24 = uVar35;
      if ((((ulong)pfVar20 & 3) == 0) &&
         (uVar24 = (ulong)-((uint)pfVar20 >> 2) & 3,
         (long)(uVar24 + lVar22 * -6) < 0 == SBORROW8(uVar24,uVar35))) {
        uVar24 = uVar35;
      }
      uVar27 = uVar35 - uVar24;
      uVar2 = uVar27 + 3;
      if (-1 < (long)uVar27) {
        uVar2 = uVar27;
      }
      fVar42 = *(float *)(param_1 + 0x9c) / fVar42;
      uVar29 = uVar24 - 1;
      if ((0 < (long)uVar24) && (*pfVar20 = fVar42 * fVar39, uVar29 != 0)) {
        if (uVar29 < 8) {
          uVar28 = 1;
        }
        else {
          uVar30 = uVar29 & 0xfffffffffffffff8;
          uVar28 = uVar30 | 1;
          puVar23 = (undefined8 *)(lVar19 + lVar33 * 4 + 0x14);
          uVar16 = uVar30;
          do {
            uVar16 = uVar16 - 8;
            auVar51._0_8_ =
                 CONCAT44(fVar42 * *(float *)((long)puVar23 + -0xc),
                          fVar42 * *(float *)(puVar23 + -2));
            auVar51._8_4_ = fVar42 * *(float *)(puVar23 + -1);
            auVar51._12_4_ = fVar42 * *(float *)((long)puVar23 + -4);
            puVar23[-1] = auVar51._8_8_;
            puVar23[-2] = auVar51._0_8_;
            puVar23[1] = CONCAT44(fVar42 * (float)((ulong)puVar23[1] >> 0x20),
                                  fVar42 * (float)puVar23[1]);
            *puVar23 = CONCAT44(fVar42 * (float)((ulong)*puVar23 >> 0x20),fVar42 * (float)*puVar23);
            puVar23 = puVar23 + 4;
          } while (uVar16 != 0);
          if (uVar29 == uVar30) goto LAB_00f3ef1c;
        }
        lVar18 = uVar24 - uVar28;
        pfVar26 = (float *)(lVar19 + (uVar28 + lVar33) * 4);
        do {
          lVar18 = lVar18 + -1;
          *pfVar26 = fVar42 * *pfVar26;
          pfVar26 = pfVar26 + 1;
        } while (lVar18 != 0);
      }
LAB_00f3ef1c:
      lVar18 = (uVar2 & 0xfffffffffffffffc) + uVar24;
      if (3 < (long)uVar27) {
        pfVar26 = (float *)(lVar19 + (uVar24 + lVar33) * 4);
        uVar29 = uVar24;
        do {
          uVar29 = uVar29 + 4;
          auVar52._0_8_ = CONCAT44(fVar42 * pfVar26[1],fVar42 * *pfVar26);
          auVar52._8_4_ = fVar42 * pfVar26[2];
          auVar52._12_4_ = fVar42 * pfVar26[3];
          *(long *)(pfVar26 + 2) = auVar52._8_8_;
          *(undefined8 *)pfVar26 = auVar52._0_8_;
          pfVar26 = pfVar26 + 4;
        } while ((long)uVar29 < lVar18);
      }
      if (lVar18 + lVar22 * -6 < 0 != SBORROW8(lVar18,uVar35)) {
        uVar27 = (long)uVar27 % 4;
        if (7 < uVar27) {
          uVar29 = uVar27 & 0xfffffffffffffff8;
          lVar18 = lVar18 + uVar29;
          puVar23 = (undefined8 *)
                    (lVar19 + (uVar24 + (uVar2 & 0xfffffffffffffffc) + lVar33) * 4 + 0x10);
          uVar24 = uVar29;
          do {
            uVar24 = uVar24 - 8;
            auVar53._0_8_ =
                 CONCAT44(fVar42 * *(float *)((long)puVar23 + -0xc),
                          fVar42 * *(float *)(puVar23 + -2));
            auVar53._8_4_ = fVar42 * *(float *)(puVar23 + -1);
            auVar53._12_4_ = fVar42 * *(float *)((long)puVar23 + -4);
            puVar23[-1] = auVar53._8_8_;
            puVar23[-2] = auVar53._0_8_;
            puVar23[1] = CONCAT44(fVar42 * (float)((ulong)puVar23[1] >> 0x20),
                                  fVar42 * (float)puVar23[1]);
            *puVar23 = CONCAT44(fVar42 * (float)((ulong)*puVar23 >> 0x20),fVar42 * (float)*puVar23);
            puVar23 = puVar23 + 4;
          } while (uVar24 != 0);
          if (uVar27 == uVar29) goto LAB_00f3efd4;
        }
        lVar25 = lVar18 + lVar22 * -6;
        pfVar26 = (float *)(lVar19 + (lVar18 + lVar33) * 4);
        do {
          bVar11 = lVar25 != -1;
          lVar25 = lVar25 + 1;
          *pfVar26 = fVar42 * *pfVar26;
          pfVar26 = pfVar26 + 1;
        } while (bVar11);
      }
    }
LAB_00f3efd4:
    if ((PTR_PTR_019a2a88[0x10] & 0xe) != 0) {
      if (uVar35 == 0) {
        fVar39 = 0.0;
      }
      else if (uVar3 < 7) {
        fVar39 = *pfVar20 * *pfVar20;
        if (1 < (long)uVar35) {
          lVar18 = uVar35 - 1;
          pfVar20 = (float *)(lVar19 + lVar33 * 4);
          do {
            pfVar20 = pfVar20 + 1;
            lVar18 = lVar18 + -1;
            fVar39 = *pfVar20 + *pfVar20 * fVar39;
          } while (lVar18 != 0);
        }
      }
      else {
        fVar40 = (float)*(undefined8 *)(pfVar20 + 2);
        fVar41 = (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
        fVar39 = (float)*(undefined8 *)pfVar20;
        fVar42 = (float)((ulong)*(undefined8 *)pfVar20 >> 0x20);
        fVar39 = fVar39 * fVar39;
        fVar42 = fVar42 * fVar42;
        fVar40 = fVar40 * fVar40;
        fVar41 = fVar41 * fVar41;
        if (7 < (long)uVar35) {
          fVar43 = pfVar20[4] * pfVar20[4];
          fVar46 = pfVar20[5] * pfVar20[5];
          fVar47 = pfVar20[6] * pfVar20[6];
          fVar48 = pfVar20[7] * pfVar20[7];
          if (0xf < (long)uVar35) {
            lVar18 = 8;
            puVar23 = (undefined8 *)(lVar19 + lVar33 * 4 + 0x30);
            do {
              auVar45 = *(undefined1 (*) [16])(puVar23 + -2);
              fVar56 = (float)puVar23[1];
              fVar57 = (float)((ulong)puVar23[1] >> 0x20);
              fVar54 = (float)*puVar23;
              fVar55 = (float)((ulong)*puVar23 >> 0x20);
              lVar18 = lVar18 + 8;
              puVar23 = puVar23 + 4;
              fVar39 = fVar39 + auVar45._0_4_ * auVar45._0_4_;
              fVar42 = fVar42 + auVar45._4_4_ * auVar45._4_4_;
              fVar40 = fVar40 + auVar45._8_4_ * auVar45._8_4_;
              fVar41 = fVar41 + auVar45._12_4_ * auVar45._12_4_;
              fVar43 = fVar43 + fVar54 * fVar54;
              fVar46 = fVar46 + fVar55 * fVar55;
              fVar47 = fVar47 + fVar56 * fVar56;
              fVar48 = fVar48 + fVar57 * fVar57;
            } while (lVar18 < (long)uVar21);
          }
          fVar39 = fVar43 + fVar39;
          fVar42 = fVar46 + fVar42;
          fVar40 = fVar47 + fVar40;
          fVar41 = fVar48 + fVar41;
          if ((long)uVar21 < (long)uVar38) {
            pfVar20 = pfVar20 + uVar21;
            fVar39 = fVar39 + *pfVar20 * *pfVar20;
            fVar42 = fVar42 + pfVar20[1] * pfVar20[1];
            fVar40 = fVar40 + pfVar20[2] * pfVar20[2];
            fVar41 = fVar41 + pfVar20[3] * pfVar20[3];
          }
        }
        auVar7._4_4_ = fVar42;
        auVar7._0_4_ = fVar39;
        auVar7._8_4_ = fVar40;
        auVar7._12_4_ = fVar41;
        auVar8._4_4_ = fVar42;
        auVar8._0_4_ = fVar39;
        auVar8._8_4_ = fVar40;
        auVar8._12_4_ = fVar41;
        auVar45 = NEON_ext(auVar7,auVar8,8,1);
        fVar39 = fVar39 + fVar42 + auVar45._0_4_ + auVar45._4_4_;
        if ((long)(uVar38 + lVar22 * -6) < 0 != SBORROW8(uVar38,uVar35)) {
          lVar18 = (long)uVar35 % 4;
          pfVar20 = (float *)(lVar19 + (uVar38 + lVar33) * 4);
          do {
            lVar18 = lVar18 + -1;
            fVar39 = *pfVar20 + *pfVar20 * fVar39;
            pfVar20 = pfVar20 + 1;
          } while (lVar18 != 0);
        }
      }
                    /* try { // try from 00f3f0d0 to 00f3f0eb has its CatchHandler @ 00f3f1bc */
      FUN_006e05c4(SUB84((double)SQRT(fVar39),0),PTR_PTR_019a2a88,2,
                   "Clamping calibration. Correction norm: {}",0x29);
    }
    local_1c0 = 0;
    uStack_1b8 = 0;
    local_1d8 = *plVar34;
    lStack_1d0 = plVar34[1];
                    /* try { // try from 00f3f100 to 00f3f10f has its CatchHandler @ 00f3f1c0 */
    FUN_0104da5c(param_1 + 0x54f,&local_1d8,(int)param_1[7],1);
    if (local_1c0 != 0) {
      free(*(void **)(local_1c0 + -8));
    }
  }
  puVar23 = local_158;
  local_158 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    local_90 = puVar23[-1];
    lStack_98 = puVar23[-2];
    local_a0 = (undefined *)puVar23[-3];
    lVar18 = puVar23[-5];
    ppuVar31 = &local_a0;
    do {
      ppuVar32 = (undefined **)ppuVar31[2];
                    /* try { // try from 00f3f14c to 00f3f15b has its CatchHandler @ 00f3f24c */
      uVar15 = FUN_007f0050(lVar18 + 8);
      FUN_016f194c(uVar15,ppuVar31);
      ppuVar31 = ppuVar32;
    } while (ppuVar32 != (undefined **)0x0);
  }
LAB_00f3e9f8:
  plVar34 = local_108;
  local_108 = (long *)0x0;
  if (plVar34 != (long *)0x0) {
    local_90 = plVar34[-1];
    lStack_98 = plVar34[-2];
    local_a0 = (undefined *)plVar34[-3];
    lVar18 = plVar34[-5];
    ppuVar31 = &local_a0;
    do {
      ppuVar32 = (undefined **)ppuVar31[2];
                    /* try { // try from 00f3ea24 to 00f3ea33 has its CatchHandler @ 00f3f2bc */
      uVar15 = FUN_007f0050(lVar18 + 8);
      FUN_016f194c(uVar15,ppuVar31);
      ppuVar31 = ppuVar32;
    } while (ppuVar32 != (undefined **)0x0);
  }
  return;
}


// ==== 00f3f2c0  FUN_00f3f2c0  size=648

int FUN_00f3f2c0(float param_1,float param_2,ulong param_3,long param_4,undefined8 param_5,
                long param_6,ulong *param_7)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  float fVar26;
  undefined1 auVar25 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  
  *param_7 = *param_7 & 0xffffffffffff0000;
  if (param_3 == 0) {
    iVar9 = 0;
  }
  else {
    lVar10 = 0;
    uVar11 = 0;
    iVar9 = 0;
    uVar13 = (ulong)(param_2 < 0.0);
    do {
      iVar12 = (int)uVar13;
      if (uVar11 + (param_2 < 0.0) < param_3) {
        pfVar1 = (float *)(param_4 + uVar11 * 0x20);
        pfVar7 = (float *)(param_6 + uVar11 * 0xc);
        puVar6 = (undefined8 *)(param_6 + 4 + uVar13 * 0xc);
        pfVar8 = (float *)(param_4 + 0xc + uVar13 * 0x20);
        do {
          if (uVar11 == uVar13) {
            uVar20 = *(undefined8 *)(pfVar7 + 1);
            uVar23 = *(undefined8 *)(pfVar1 + 4);
            fVar15 = (float)uVar23;
            fVar18 = (float)((ulong)uVar23 >> 0x20);
            fVar19 = pfVar1[6];
            fVar17 = *pfVar7 * *pfVar7;
            fVar14 = (float)uVar20;
            fVar16 = (float)((ulong)uVar20 >> 0x20);
            uVar23 = CONCAT44(fVar16 * fVar16,fVar14 * fVar14);
            fVar14 = param_2;
          }
          else {
            fVar14 = -(float)*(undefined8 *)(pfVar8 + -3);
            fVar15 = -(float)((ulong)*(undefined8 *)(pfVar8 + -3) >> 0x20);
            fVar18 = -pfVar8[-1];
            fVar16 = *pfVar8;
            uVar23 = *(undefined8 *)(pfVar7 + 1);
            fVar19 = fVar14 * fVar14;
            fVar27 = fVar15 * fVar15;
            fVar17 = *pfVar7 - *(float *)((long)puVar6 + -4);
            fVar21 = (float)uVar23 - (float)*puVar6;
            fVar22 = (float)((ulong)uVar23 >> 0x20) - (float)((ulong)*puVar6 >> 0x20);
            auVar4._4_4_ = fVar27;
            auVar4._0_4_ = fVar19;
            auVar4._8_4_ = fVar18 * fVar18;
            auVar4._12_4_ = fVar16 * fVar16;
            auVar5._4_4_ = fVar27;
            auVar5._0_4_ = fVar19;
            auVar5._8_4_ = fVar18 * fVar18;
            auVar5._12_4_ = fVar16 * fVar16;
            auVar24 = NEON_ext(auVar4,auVar5,8,1);
            fVar19 = SQRT(fVar19 + fVar27 + auVar24._0_4_ + auVar24._4_4_);
            fVar28 = pfVar8[1];
            fVar14 = fVar14 / fVar19;
            fVar15 = fVar15 / fVar19;
            fVar18 = fVar18 / fVar19;
            fVar16 = fVar16 / fVar19;
            auVar24._4_4_ = fVar15;
            auVar24._0_4_ = fVar14;
            auVar24._8_4_ = fVar18;
            auVar24._12_4_ = fVar16;
            auVar25._4_4_ = fVar15;
            auVar25._0_4_ = fVar14;
            auVar25._8_4_ = fVar18;
            auVar25._12_4_ = fVar16;
            auVar24 = NEON_ext(auVar24,auVar25,8,1);
            fVar19 = (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20);
            auVar2._4_4_ = fVar15;
            auVar2._0_4_ = fVar14;
            auVar2._8_4_ = fVar18;
            auVar2._12_4_ = fVar16;
            auVar3._4_4_ = fVar15;
            auVar3._0_4_ = fVar14;
            auVar3._8_4_ = fVar18;
            auVar3._12_4_ = fVar16;
            auVar25 = NEON_ext(auVar2,auVar3,4,1);
            fVar18 = (float)*(undefined8 *)(pfVar8 + 2);
            fVar27 = fVar28 * fVar15 - fVar18 * fVar14;
            dVar32 = (double)CONCAT44(fVar19 * fVar14,fVar18 * auVar24._0_4_) -
                     (double)CONCAT44(fVar28 * auVar25._4_4_,fVar19 * auVar25._0_4_);
            fVar27 = fVar27 + fVar27;
            fVar29 = SUB84(dVar32,0);
            fVar29 = fVar29 + fVar29;
            fVar31 = (float)((ulong)dVar32 >> 0x20);
            fVar31 = fVar31 + fVar31;
            dVar32 = (double)CONCAT44(auVar25._4_4_ * fVar29,auVar25._0_4_ * fVar27) -
                     (double)CONCAT44(fVar14 * fVar27,auVar24._0_4_ * fVar31);
            fVar30 = *pfVar1;
            fVar28 = -fVar28 + fVar29 * fVar16 + SUB84(dVar32,0);
            fVar26 = -fVar18 + fVar31 * fVar16 + (float)((ulong)dVar32 >> 0x20);
            fVar14 = (fVar14 * fVar31 - fVar15 * fVar29) + (fVar27 * fVar16 - fVar19);
            fVar19 = (float)*(undefined8 *)(pfVar1 + 1);
            fVar16 = pfVar1[3];
            fVar27 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
            fVar29 = fVar30 * fVar26 - fVar19 * fVar28;
            dVar32 = (double)CONCAT44(fVar27 * fVar28,fVar19 * fVar14) -
                     (double)CONCAT44(fVar30 * fVar14,fVar27 * fVar26);
            fVar29 = fVar29 + fVar29;
            fVar15 = SUB84(dVar32,0);
            fVar18 = (float)((ulong)dVar32 >> 0x20);
            fVar15 = fVar15 + fVar15;
            fVar18 = fVar18 + fVar18;
            uVar23 = *(undefined8 *)(pfVar1 + 4);
            dVar32 = (double)CONCAT44(fVar27 * fVar15,fVar19 * fVar29) -
                     (double)CONCAT44(fVar30 * fVar29,fVar27 * fVar18);
            fVar17 = fVar17 * fVar17;
            fVar19 = pfVar1[6] + (fVar30 * fVar18 - fVar19 * fVar15) + fVar16 + fVar29 * fVar14;
            fVar15 = (float)uVar23 + fVar28 + fVar15 * fVar16 + SUB84(dVar32,0);
            fVar18 = (float)((ulong)uVar23 >> 0x20) +
                     fVar26 + fVar18 * fVar16 + (float)((ulong)dVar32 >> 0x20);
            uVar23 = CONCAT44(fVar22 * fVar22,fVar21 * fVar21);
            fVar14 = param_1;
          }
          uVar20 = NEON_rev64(uVar23,4);
          if (fVar14 <= ABS(SQRT(fVar17 + (float)uVar23 + (float)uVar20) -
                            SQRT(fVar15 * fVar15 + fVar19 + fVar19 * fVar18 * fVar18))) {
            iVar9 = iVar9 + 1;
            *param_7 = *param_7 | 1L << (lVar10 + uVar13 & 0x3f);
          }
          uVar13 = uVar13 + 1;
          puVar6 = (undefined8 *)((long)puVar6 + 0xc);
          pfVar8 = pfVar8 + 8;
        } while (uVar13 < param_3);
      }
      uVar11 = uVar11 + 1;
      uVar13 = (ulong)(iVar12 + 1);
      lVar10 = lVar10 + param_3;
    } while (uVar11 != param_3);
  }
  return iVar9;
}


// ==== 00f3f548  FUN_00f3f548  size=5268

/* WARNING: Type propagation algorithm not settling */

byte FUN_00f3f548(undefined8 param_1,uint param_2,float *param_3,float ***param_4,int param_5,
                 undefined8 param_6,undefined8 param_7,int *param_8,long *param_9)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  float **ppfVar5;
  undefined4 uVar6;
  char cVar7;
  byte bVar8;
  long lVar9;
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
  float *pfVar25;
  long *plVar26;
  long lVar27;
  bool bVar28;
  int iVar29;
  float ***pppfVar30;
  undefined1 (*pauVar31) [16];
  undefined4 *puVar32;
  undefined8 *puVar33;
  float *pfVar34;
  float **ppfVar35;
  long lVar36;
  float **ppfVar37;
  ulong uVar38;
  undefined8 uVar39;
  float **ppfVar40;
  float *pfVar41;
  undefined8 uVar42;
  float **ppfVar43;
  float **ppfVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  char *pcVar48;
  float **ppfVar49;
  undefined8 *puVar50;
  float ****ppppfVar51;
  int iVar52;
  ulong uVar53;
  float ****ppppfVar54;
  long lVar55;
  float fVar56;
  float fVar57;
  float fVar68;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar69;
  undefined8 uVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  float fVar79;
  undefined1 auVar80 [16];
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  double dVar85;
  float fVar86;
  float fVar87;
  undefined1 auVar88 [16];
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  double dVar93;
  float fVar94;
  float fVar95;
  float ***local_508;
  float ****ppppfStack_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 local_4d8;
  undefined8 local_4c8;
  float ****local_4c0;
  undefined8 uStack_4b8;
  float ****local_4b0;
  float ****ppppfStack_4a8;
  undefined8 local_4a0;
  float ****local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  long local_460;
  long lStack_458;
  long local_448;
  undefined8 uStack_440;
  long local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 local_418;
  long *local_408;
  float ***local_400;
  ulong uStack_3f8;
  float **local_3f0;
  undefined8 local_3e8;
  long local_3d0;
  undefined8 local_3c0;
  float ***local_3b8;
  float **local_3b0;
  float **local_3a8;
  undefined8 local_3a0;
  undefined8 local_388;
  long local_380;
  long local_378;
  undefined8 local_370;
  undefined1 (*local_368) [16];
  undefined1 (*local_360) [16];
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 local_2f0;
  float afStack_2e8 [2];
  undefined4 local_2e0;
  float local_2d0;
  undefined8 uStack_2cc;
  float fStack_2c4;
  undefined8 local_2c0;
  float local_2b8 [38];
  long local_220;
  undefined2 local_210;
  undefined1 local_200 [8];
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  float local_1e8 [38];
  long local_150;
  undefined8 local_140 [3];
  float local_128 [2];
  undefined8 local_120 [3];
  float local_108 [18];
  long local_c0;
  long local_a8;
  
  lVar9 = tpidr_el0;
  local_a8 = *(long *)(lVar9 + 0x28);
  local_c0 = 0;
  if (0 < (int)param_2) {
    local_c0 = 1;
    lVar36 = (ulong)param_2 - 1;
    local_140[1] = *(undefined8 *)(param_3 + 2);
    local_140[0] = *(undefined8 *)param_3;
    local_128[0] = param_3[6];
    local_140[2] = *(undefined8 *)(param_3 + 4);
    if (lVar36 != 0) {
      pfVar34 = param_3 + 0xc;
      do {
        lVar55 = local_c0;
        lVar36 = lVar36 + -1;
        local_c0 = local_c0 + 1;
        uVar42 = *(undefined8 *)(pfVar34 + -4);
        local_140[lVar55 * 4 + 1] = *(undefined8 *)(pfVar34 + -2);
        local_140[lVar55 * 4] = uVar42;
        uVar42 = *(undefined8 *)pfVar34;
        local_128[lVar55 * 8] = pfVar34[2];
        *(undefined8 *)(local_128 + lVar55 * 8 + -2) = uVar42;
        pfVar34 = pfVar34 + 8;
      } while (lVar36 != 0);
    }
  }
  local_150 = 1;
  local_210 = 0x101;
  uStack_1f8 = *(undefined8 *)(param_3 + 2);
  local_200 = (undefined1  [8])*(undefined8 *)param_3;
  local_1f0 = *(undefined8 *)(param_3 + 4);
  local_1e8[0] = param_3[6];
  if (param_5 == 1) {
    if (1 < (int)param_2) {
      lVar36 = (ulong)param_2 - 1;
      pfVar34 = param_3 + 0xe;
      do {
        lVar27 = local_150;
        fVar79 = param_3[5];
        fVar78 = param_3[6];
        fVar84 = -*param_3;
        fVar56 = -(float)*(undefined8 *)(param_3 + 1);
        fVar68 = -(float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
        fVar86 = param_3[3];
        fVar82 = param_3[4];
        fVar83 = pfVar34[-4];
        fVar75 = pfVar34[-3];
        fVar57 = pfVar34[-6];
        fVar81 = pfVar34[-5];
        auVar71._0_4_ = fVar84 * fVar84;
        auVar71._4_4_ = fVar56 * fVar56;
        auVar71._8_4_ = fVar68 * fVar68;
        auVar71._12_4_ = fVar86 * fVar86;
        auVar88 = NEON_ext(auVar71,auVar71,8,1);
        fVar69 = SQRT(auVar71._0_4_ + auVar71._4_4_ + auVar88._0_4_ + auVar88._4_4_);
        fVar84 = fVar84 / fVar69;
        fVar56 = fVar56 / fVar69;
        fVar68 = fVar68 / fVar69;
        fVar86 = fVar86 / fVar69;
        fVar87 = fVar79 * fVar68 - fVar78 * fVar56;
        fVar89 = fVar78 * fVar84 - fVar82 * fVar68;
        fVar90 = fVar82 * fVar56 - fVar79 * fVar84;
        fVar87 = fVar87 + fVar87;
        fVar89 = fVar89 + fVar89;
        fVar90 = fVar90 + fVar90;
        fVar69 = (fVar75 * fVar84 + fVar57 * fVar86 + fVar81 * fVar68) - fVar83 * fVar56;
        fVar94 = (fVar75 * fVar56 + fVar81 * fVar86 + fVar83 * fVar84) - fVar57 * fVar68;
        fVar95 = (fVar83 * fVar86 + fVar75 * fVar68 + fVar57 * fVar56) - fVar81 * fVar84;
        fVar92 = ((fVar75 * fVar86 - fVar57 * fVar84) - fVar81 * fVar56) - fVar83 * fVar68;
        fVar78 = (fVar89 * fVar84 - fVar87 * fVar56) + (fVar90 * fVar86 - fVar78);
        fVar82 = (fVar87 * fVar86 - fVar82) + (fVar90 * fVar56 - fVar89 * fVar68);
        fVar56 = (fVar87 * fVar68 - fVar90 * fVar84) + (fVar89 * fVar86 - fVar79);
        fVar79 = fVar69 * fVar69;
        fVar91 = fVar94 * fVar94;
        fVar87 = fVar83 * fVar82 - fVar57 * fVar78;
        fVar89 = fVar57 * fVar56 - fVar81 * fVar82;
        auVar88._4_4_ = fVar91;
        auVar88._0_4_ = fVar79;
        auVar88._8_4_ = fVar95 * fVar95;
        auVar88._12_4_ = fVar92 * fVar92;
        auVar80._4_4_ = fVar91;
        auVar80._0_4_ = fVar79;
        auVar80._8_4_ = fVar95 * fVar95;
        auVar80._12_4_ = fVar92 * fVar92;
        auVar88 = NEON_ext(auVar88,auVar80,8,1);
        fVar87 = fVar87 + fVar87;
        fVar84 = fVar81 * fVar78 - fVar83 * fVar56;
        fVar89 = fVar89 + fVar89;
        fVar84 = fVar84 + fVar84;
        fVar86 = pfVar34[-2];
        fVar90 = pfVar34[-1];
        fVar68 = *pfVar34;
        fVar79 = SQRT(fVar79 + fVar91 + auVar88._0_4_ + auVar88._4_4_);
        lVar36 = lVar36 + -1;
        lVar55 = local_150 * 0x30;
        lVar1 = local_150 * 0x18;
        auVar72._0_8_ = CONCAT44(fVar94 / fVar79,fVar69 / fVar79);
        auVar72._8_4_ = fVar95 / fVar79;
        auVar72._12_4_ = fVar92 / fVar79;
        local_150 = local_150 + 1;
        (&local_210)[lVar1] = 0x101;
        local_1e8[lVar27 * 0xc + -2] =
             fVar86 + fVar75 + fVar84 * fVar82 + (fVar81 * fVar89 - fVar83 * fVar87);
        local_1e8[lVar27 * 0xc + -1] =
             fVar90 + fVar75 + fVar87 * fVar56 + (fVar83 * fVar84 - fVar57 * fVar89);
        local_1e8[lVar27 * 0xc] =
             fVar68 + (fVar57 * fVar87 - fVar81 * fVar84) + fVar75 + fVar89 * fVar78;
        (&uStack_1f8)[lVar27 * 6] = auVar72._8_8_;
        *(undefined8 *)(local_200 + lVar55) = auVar72._0_8_;
        pfVar34 = pfVar34 + 8;
      } while (lVar36 != 0);
    }
  }
  else if (1 < (int)param_2) {
    param_3 = param_3 + 0xe;
    lVar55 = (ulong)param_2 - 2;
    lVar36 = 1;
    while( true ) {
      uVar42 = *(undefined8 *)(param_3 + -6);
      uVar70 = *(undefined8 *)(param_3 + -4);
      uVar39 = *(undefined8 *)(param_3 + -2);
      fVar56 = *param_3;
      local_150 = lVar36 + 1;
      (&local_210)[lVar36 * 0x18] = 0x101;
      (&uStack_1f8)[lVar36 * 6] = uVar70;
      *(undefined8 *)(local_200 + lVar36 * 0x30) = uVar42;
      *(undefined8 *)(local_1e8 + lVar36 * 0xc + -2) = uVar39;
      local_1e8[lVar36 * 0xc] = fVar56;
      if (lVar55 == 0) break;
      param_3 = param_3 + 8;
      lVar55 = lVar55 + -1;
      lVar36 = local_150;
    }
  }
  lVar36 = (local_150 * 0x30 >> 4) * -0x5555555555555555;
  local_220 = lVar36;
  if ((local_150 * 3 & 0xfffffffffffffffU) != 0) {
    puVar33 = &local_1f0;
    puVar50 = &local_2c0;
    do {
      puVar2 = puVar33 + -4;
      uVar42 = puVar33[-2];
      uVar70 = puVar33[-1];
      uVar39 = *puVar33;
      uVar6 = *(undefined4 *)(puVar33 + 1);
      lVar36 = lVar36 + -1;
      puVar33 = puVar33 + 6;
      *(undefined2 *)(puVar50 + -4) = *(undefined2 *)puVar2;
      puVar50[-1] = uVar70;
      puVar50[-2] = uVar42;
      *(undefined4 *)(puVar50 + 1) = uVar6;
      *puVar50 = uVar39;
      puVar50 = puVar50 + 6;
    } while (lVar36 != 0);
  }
  ppfVar49 = param_4[1];
  ppfVar5 = param_4[2];
  if ((long)ppfVar5 * (long)ppfVar49 == 0) {
    fVar56 = 0.0;
    iVar52 = *param_8;
  }
  else {
    ppfVar35 = *param_4;
    ppfVar37 = param_4[3];
    ppfVar40 = (float **)((long)ppfVar5 + 3U);
    if (-1 < (long)ppfVar5) {
      ppfVar40 = ppfVar5;
    }
    if ((float **)((long)ppfVar5 + 3U) < (float **)0x7) {
      lVar36 = (long)ppfVar5 - 1;
      auVar58 = ZEXT416((uint)(*(float *)ppfVar35 * *(float *)ppfVar35));
      ppfVar40 = ppfVar35;
      if (lVar36 != 0 && 0 < (long)ppfVar5) {
        do {
          fVar56 = *(float *)((long)ppfVar40 + 4);
          lVar36 = lVar36 + -1;
          auVar58._0_4_ = fVar56 + fVar56 * auVar58._0_4_;
          ppfVar40 = (float **)((long)ppfVar40 + 4);
        } while (lVar36 != 0);
      }
      if ((0 < (long)ppfVar5) && (1 < (long)ppfVar49)) {
        if ((long)ppfVar49 < 3) {
          ppfVar49 = (float **)0x2;
        }
        ppfVar40 = (float **)0x1;
        do {
          ppfVar35 = (float **)((long)ppfVar35 + (long)ppfVar37 * 4);
          ppfVar43 = ppfVar35;
          ppfVar44 = ppfVar5;
          do {
            ppfVar44 = (float **)((long)ppfVar44 - 1);
            auVar58._0_4_ = *(float *)ppfVar43 + *(float *)ppfVar43 * auVar58._0_4_;
            ppfVar43 = (float **)((long)ppfVar43 + 4);
          } while (ppfVar44 != (float **)0x0);
          ppfVar40 = (float **)((long)ppfVar40 + 1);
        } while (ppfVar40 != ppfVar49);
      }
    }
    else {
      auVar59._0_4_ = *(float *)ppfVar35 * *(float *)ppfVar35;
      auVar59._4_4_ = *(float *)((long)ppfVar35 + 4) * *(float *)((long)ppfVar35 + 4);
      auVar59._8_4_ = *(float *)(ppfVar35 + 1) * *(float *)(ppfVar35 + 1);
      auVar59._12_4_ = *(float *)((long)ppfVar35 + 0xc) * *(float *)((long)ppfVar35 + 0xc);
      if ((long)ppfVar49 < 1) {
        auVar88 = NEON_ext(auVar59,auVar59,8,1);
        fVar56 = auVar59._0_4_ + auVar59._4_4_ + auVar88._0_4_ + auVar88._4_4_;
        iVar52 = *param_8;
        goto joined_r0x00f409cc;
      }
      ppfVar44 = (float **)0x0;
      uVar46 = (ulong)ppfVar40 & 0xfffffffffffffffc;
      ppfVar40 = ppfVar35;
      do {
        lVar36 = (ulong)(ppfVar44 == (float **)0x0) * 4;
        if (lVar36 < (long)uVar46) {
          pauVar31 = (undefined1 (*) [16])(ppfVar40 + (ulong)(ppfVar44 == (float **)0x0) * 2);
          auVar88 = auVar59;
          do {
            auVar80 = *pauVar31;
            lVar36 = lVar36 + 4;
            auVar59._0_4_ = auVar88._0_4_ + auVar80._0_4_ * auVar80._0_4_;
            auVar59._4_4_ = auVar88._4_4_ + auVar80._4_4_ * auVar80._4_4_;
            auVar59._8_4_ = auVar88._8_4_ + auVar80._8_4_ * auVar80._8_4_;
            auVar59._12_4_ = auVar88._12_4_ + auVar80._12_4_ * auVar80._12_4_;
            pauVar31 = pauVar31 + 1;
            auVar88 = auVar59;
          } while (lVar36 < (long)uVar46);
        }
        ppfVar44 = (float **)((long)ppfVar44 + 1);
        ppfVar40 = (float **)((long)ppfVar40 + (long)ppfVar37 * 4);
      } while (ppfVar44 != ppfVar49);
      auVar88 = NEON_ext(auVar59,auVar59,8,1);
      fVar56 = auVar59._0_4_ + auVar59._4_4_;
      fVar57 = auVar88._0_4_ + auVar88._4_4_;
      auVar58._4_4_ = fVar56 + fVar57;
      auVar58._0_4_ = fVar56 + fVar57;
      auVar58._8_8_ = 0;
      if ((long)uVar46 < (long)ppfVar5) {
        ppfVar40 = (float **)0x0;
        pfVar34 = (float *)((long)ppfVar35 + uVar46 * 4);
        lVar36 = (long)ppfVar5 % 4;
        pfVar41 = pfVar34;
        do {
          do {
            lVar36 = lVar36 + -1;
            auVar58._0_4_ = *pfVar34 + *pfVar34 * auVar58._0_4_;
            pfVar34 = pfVar34 + 1;
          } while (lVar36 != 0);
          ppfVar40 = (float **)((long)ppfVar40 + 1);
          pfVar34 = pfVar41 + (long)ppfVar37;
          lVar36 = (long)ppfVar5 % 4;
          pfVar41 = pfVar34;
        } while (ppfVar40 != ppfVar49);
      }
    }
    fVar56 = auVar58._0_4_;
    iVar52 = *param_8;
  }
joined_r0x00f409cc:
  if (iVar52 < 1) {
    bVar8 = 0;
joined_r0x00f40968:
    if (0 < (int)param_2) {
      uVar46 = 0;
      pcVar48 = (char *)&local_210;
      lVar36 = 0x28;
      do {
        pfVar34 = (float *)(*param_9 + (uVar46 & 0xfffffffe) * 4);
        if (*pcVar48 != '\0') {
          *pfVar34 = *(float *)(pcVar48 + 0x20) - *(float *)((long)afStack_2e8 + lVar36);
          pfVar34[1] = *(float *)(pcVar48 + 0x24) - *(float *)((long)afStack_2e8 + lVar36 + 4);
          pfVar34[2] = *(float *)(pcVar48 + 0x28) - *(float *)((long)&local_2e0 + lVar36);
        }
        if (pcVar48[1] != '\0') {
          fVar57 = *(float *)(pcVar48 + 0x1c);
          fVar78 = -(float)*(undefined8 *)(&local_2d0 + uVar46 * 2);
          fVar79 = -(float)((ulong)*(undefined8 *)(&local_2d0 + uVar46 * 2) >> 0x20);
          fVar81 = -*(float *)((long)afStack_2e8 + lVar36 + -8);
          fVar82 = *(float *)((long)afStack_2e8 + lVar36 + -4);
          fVar69 = *(float *)(pcVar48 + 0x10);
          fVar56 = fVar78 * fVar78;
          fVar68 = fVar79 * fVar79;
          auVar23._4_4_ = fVar68;
          auVar23._0_4_ = fVar56;
          auVar23._8_4_ = fVar81 * fVar81;
          auVar23._12_4_ = fVar82 * fVar82;
          auVar24._4_4_ = fVar68;
          auVar24._0_4_ = fVar56;
          auVar24._8_4_ = fVar81 * fVar81;
          auVar24._12_4_ = fVar82 * fVar82;
          auVar88 = NEON_ext(auVar23,auVar24,8,1);
          fVar56 = SQRT(fVar56 + fVar68 + auVar88._0_4_ + auVar88._4_4_);
          fVar78 = fVar78 / fVar56;
          fVar79 = fVar79 / fVar56;
          fVar81 = fVar81 / fVar56;
          fVar82 = fVar82 / fVar56;
          fVar56 = (float)*(undefined8 *)(pcVar48 + 0x14);
          fVar75 = (float)((ulong)*(undefined8 *)(pcVar48 + 0x14) >> 0x20);
          auVar14._4_4_ = fVar79;
          auVar14._0_4_ = fVar78;
          auVar14._8_4_ = fVar81;
          auVar14._12_4_ = fVar82;
          auVar15._4_4_ = fVar79;
          auVar15._0_4_ = fVar78;
          auVar15._8_4_ = fVar81;
          auVar15._12_4_ = fVar82;
          auVar88 = NEON_ext(auVar14,auVar15,8,1);
          auVar16._4_4_ = fVar79;
          auVar16._0_4_ = fVar78;
          auVar16._8_4_ = fVar81;
          auVar16._12_4_ = fVar82;
          auVar17._4_4_ = fVar79;
          auVar17._0_4_ = fVar78;
          auVar17._8_4_ = fVar81;
          auVar17._12_4_ = fVar82;
          auVar80 = NEON_ext(auVar16,auVar17,4,1);
          dVar85 = (double)CONCAT44(fVar79 * fVar57 + fVar56 * fVar82 + fVar75 * fVar78,
                                    fVar78 * fVar57 + fVar69 * fVar82 + fVar56 * auVar88._0_4_) -
                   (double)CONCAT44(fVar69 * auVar80._4_4_,fVar75 * auVar80._0_4_);
          fVar68 = (fVar57 * fVar81 + fVar75 * fVar82 + fVar69 * fVar79) - fVar56 * fVar78;
          fVar75 = ((fVar57 * fVar82 - fVar69 * fVar78) - fVar56 * fVar79) - fVar75 * fVar81;
          fVar57 = SUB84(dVar85,0);
          auVar67._0_4_ = fVar57 * fVar57;
          fVar69 = (float)((ulong)dVar85 >> 0x20);
          auVar67._4_4_ = fVar69 * fVar69;
          auVar67._8_4_ = fVar68 * fVar68;
          auVar67._12_4_ = fVar75 * fVar75;
          auVar88 = NEON_ext(auVar67,auVar67,8,1);
          fVar56 = SQRT(auVar67._0_4_ + auVar67._4_4_ + auVar88._0_4_ + auVar88._4_4_);
          fVar57 = fVar57 / fVar56;
          fVar69 = fVar69 / fVar56;
          fVar68 = fVar68 / fVar56;
          fVar75 = fVar75 / fVar56;
          fVar56 = fVar57 * fVar57 + fVar68 * fVar68 + fVar69 * fVar69;
          if (fVar56 < 9.9999994e-11) {
            fVar75 = 2.0 / fVar75 + (fVar56 * -0.6666667) / (fVar75 * fVar75 * fVar75);
          }
          else {
            if (1e-05 <= ABS(fVar75)) {
              fVar75 = atanf(SQRT(fVar56) / fVar75);
              fVar75 = fVar75 + fVar75;
            }
            else if (fVar75 <= 0.0) {
              fVar75 = -3.1415927;
            }
            else {
              fVar75 = 3.1415927;
            }
            fVar75 = fVar75 / SQRT(fVar56);
          }
          lVar55 = 0;
          if (*pcVar48 != '\0') {
            lVar55 = 0xc;
          }
          *(undefined8 *)((long)pfVar34 + lVar55) = CONCAT44(fVar69 * fVar75,fVar57 * fVar75);
          *(float *)((undefined8 *)((long)pfVar34 + lVar55) + 1) = fVar68 * fVar75;
        }
        uVar46 = uVar46 + 6;
        pcVar48 = pcVar48 + 0x30;
        lVar36 = lVar36 + 0x30;
      } while (((ulong)param_2 + (ulong)param_2 * 2) * 2 - uVar46 != 0);
    }
    if (*(long *)(lVar9 + 0x28) == local_a8) {
      return bVar8;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar52 = 0;
  bVar8 = 0;
  uVar46 = (ulong)(uint)(SQRT(fVar56) / (float)(long)ppfVar5);
  uVar42 = 0;
  lVar36 = ((ulong)param_2 + (ulong)param_2 * 2) * 0x10;
  do {
    local_358 = 0;
    if (local_c0 == -1) {
LAB_00f409d4:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    iVar29 = FUN_00f3f2c0(local_c0,local_140,param_6,param_7,&local_358);
    if (iVar29 == 0) {
      bVar8 = 1;
      goto joined_r0x00f40968;
    }
    uVar53 = (ulong)iVar29;
    iVar29 = (int)param_4[2];
    uVar3 = iVar29 + 3;
    uVar4 = iVar29 + 6;
    if (-1 < (int)uVar3) {
      uVar4 = uVar3;
    }
    FUN_00d0050c(&local_360,param_1,(long)param_4[2] + uVar53,(long)(int)(uVar4 & 0xfffffffc));
                    /* try { // try from 00f3fb40 to 00f3fb4f has its CatchHandler @ 00f40a3c */
    FUN_00d00fa4(&local_368,param_1,(long)param_4[2] + uVar53,1);
    ppfVar49 = param_4[2];
    local_2f0 = ppfVar49;
    if (0 < (int)param_2) {
      lVar55 = 0;
      uVar47 = 0;
      do {
        cVar7 = *(char *)((long)&local_2e0 + lVar55);
        lVar1 = (uVar47 & 0xfffffffe) * 4;
        puVar33 = (undefined8 *)((long)&local_350 + lVar1);
        if (cVar7 != '\0') {
          uVar70 = *(undefined8 *)((long)local_1e8 + lVar55 + -8);
          fVar56 = *(float *)((long)local_2b8 + lVar55);
          fVar57 = *(float *)((long)local_1e8 + lVar55);
          *puVar33 = CONCAT44((float)((ulong)*(undefined8 *)((long)&local_2c0 + lVar55) >> 0x20) -
                              (float)((ulong)uVar70 >> 0x20),
                              (float)*(undefined8 *)((long)&local_2c0 + lVar55) - (float)uVar70);
          *(float *)((long)&uStack_348 + lVar1) = fVar56 - fVar57;
        }
        if (*(char *)((long)&local_2e0 + lVar55 + 1) != '\0') {
          fVar57 = *(float *)((long)&fStack_2c4 + lVar55);
          fVar69 = *(float *)((long)&local_2d0 + lVar55);
          fVar78 = -(float)*(undefined8 *)(local_200 + lVar55);
          fVar79 = -(float)((ulong)*(undefined8 *)(local_200 + lVar55) >> 0x20);
          fVar81 = -*(float *)((long)&uStack_1f8 + lVar55);
          fVar82 = *(float *)((long)&uStack_1f8 + lVar55 + 4);
          fVar56 = (float)*(undefined8 *)((long)&uStack_2cc + lVar55);
          fVar75 = (float)((ulong)*(undefined8 *)((long)&uStack_2cc + lVar55) >> 0x20);
          fVar68 = fVar78 * fVar78;
          fVar83 = fVar79 * fVar79;
          auVar21._4_4_ = fVar83;
          auVar21._0_4_ = fVar68;
          auVar21._8_4_ = fVar81 * fVar81;
          auVar21._12_4_ = fVar82 * fVar82;
          auVar22._4_4_ = fVar83;
          auVar22._0_4_ = fVar68;
          auVar22._8_4_ = fVar81 * fVar81;
          auVar22._12_4_ = fVar82 * fVar82;
          auVar88 = NEON_ext(auVar21,auVar22,8,1);
          fVar68 = SQRT(fVar68 + fVar83 + auVar88._0_4_ + auVar88._4_4_);
          fVar78 = fVar78 / fVar68;
          fVar79 = fVar79 / fVar68;
          fVar81 = fVar81 / fVar68;
          fVar82 = fVar82 / fVar68;
          auVar10._4_4_ = fVar79;
          auVar10._0_4_ = fVar78;
          auVar10._8_4_ = fVar81;
          auVar10._12_4_ = fVar82;
          auVar11._4_4_ = fVar79;
          auVar11._0_4_ = fVar78;
          auVar11._8_4_ = fVar81;
          auVar11._12_4_ = fVar82;
          auVar88 = NEON_ext(auVar10,auVar11,8,1);
          auVar12._4_4_ = fVar79;
          auVar12._0_4_ = fVar78;
          auVar12._8_4_ = fVar81;
          auVar12._12_4_ = fVar82;
          auVar13._4_4_ = fVar79;
          auVar13._0_4_ = fVar78;
          auVar13._8_4_ = fVar81;
          auVar13._12_4_ = fVar82;
          auVar80 = NEON_ext(auVar12,auVar13,4,1);
          dVar85 = (double)CONCAT44(fVar79 * fVar57 + fVar56 * fVar82 + fVar75 * fVar78,
                                    fVar78 * fVar57 + fVar69 * fVar82 + fVar56 * auVar88._0_4_) -
                   (double)CONCAT44(fVar69 * auVar80._4_4_,fVar75 * auVar80._0_4_);
          fVar68 = (fVar57 * fVar81 + fVar75 * fVar82 + fVar69 * fVar79) - fVar56 * fVar78;
          fVar75 = ((fVar57 * fVar82 - fVar69 * fVar78) - fVar56 * fVar79) - fVar75 * fVar81;
          fVar57 = SUB84(dVar85,0);
          auVar60._0_4_ = fVar57 * fVar57;
          fVar69 = (float)((ulong)dVar85 >> 0x20);
          auVar60._4_4_ = fVar69 * fVar69;
          auVar60._8_4_ = fVar68 * fVar68;
          auVar60._12_4_ = fVar75 * fVar75;
          auVar88 = NEON_ext(auVar60,auVar60,8,1);
          fVar56 = SQRT(auVar60._0_4_ + auVar60._4_4_ + auVar88._0_4_ + auVar88._4_4_);
          fVar57 = fVar57 / fVar56;
          fVar69 = fVar69 / fVar56;
          fVar68 = fVar68 / fVar56;
          fVar75 = fVar75 / fVar56;
          fVar56 = fVar57 * fVar57 + fVar68 * fVar68 + fVar69 * fVar69;
          if (fVar56 < 9.9999994e-11) {
            fVar75 = 2.0 / fVar75 + (fVar56 * -0.6666667) / (fVar75 * fVar75 * fVar75);
          }
          else {
            if (1e-05 <= ABS(fVar75)) {
              fVar75 = atanf(SQRT(fVar56) / fVar75);
              fVar75 = fVar75 + fVar75;
            }
            else if (fVar75 <= 0.0) {
              fVar75 = -3.1415927;
            }
            else {
              fVar75 = 3.1415927;
            }
            fVar75 = fVar75 / SQRT(fVar56);
          }
          lVar1 = 0;
          if (cVar7 != '\0') {
            lVar1 = 0xc;
          }
          puVar33 = (undefined8 *)((long)puVar33 + lVar1);
          *puVar33 = CONCAT44(fVar69 * fVar75,fVar57 * fVar75);
          *(float *)(puVar33 + 1) = fVar68 * fVar75;
        }
        lVar55 = lVar55 + 0x30;
        uVar47 = uVar47 + 6;
      } while (lVar36 - lVar55 != 0);
    }
    local_3b8 = *(float ****)*local_368;
    local_378 = SUB168(*local_368,8);
    local_3a0 = SUB168(*local_368,0);
    local_388 = 0;
                    /* try { // try from 00f3fd80 to 00f3fd8f has its CatchHandler @ 00f40a38 */
    local_4b0 = (float ****)param_4;
    ppppfStack_4a8 = (float ****)&local_350;
    local_3b0 = ppfVar49;
    FUN_00f44e7c(&local_3b8,&local_4b0,&local_400);
    local_498 = &local_3b8;
    ppppfStack_4a8 = &local_400;
    local_4b0 = &local_508;
    local_4a0 = (float ****)&local_4c0;
    local_3b0 = param_4[2];
    local_508 = *(float ****)*local_360;
    local_4f8 = *(undefined8 *)local_360[1];
    local_3a0 = SUB168(*local_360,0);
    local_380 = 0;
    local_378 = 0;
    local_400 = (float ***)*param_4;
    local_3f0 = param_4[3];
                    /* try { // try from 00f3fdf8 to 00f3fdff has its CatchHandler @ 00f40a48 */
    local_3b8 = local_508;
    local_3a8 = local_3b0;
    local_370 = local_4f8;
    FUN_00f44fcc(&local_4b0);
    local_498 = &local_3b8;
    local_4b0 = &local_400;
    ppppfStack_4a8 = &local_508;
    local_4a0 = (float ****)&local_4c0;
    local_3b0 = *(float ***)(*local_360 + 8);
    local_3a8 = (float **)((long)(int)(uVar4 & 0xfffffffc) - (long)param_4[2]);
    local_378 = *(long *)local_360[1] - (long)local_3a8;
    local_400 = (float ***)(*(long *)*local_360 + local_378 * 4);
    local_3f0 = *(float ***)local_360[1];
    local_508 = (float ***)((ulong)local_508 & 0xffffffff00000000);
    local_3a0 = SUB168(*local_360,0);
    local_380 = 0;
                    /* try { // try from 00f3fe7c to 00f3fe83 has its CatchHandler @ 00f40a44 */
    local_3b8 = local_400;
    local_370 = local_3f0;
    FUN_00f451a4(&local_4b0);
    local_3a8 = param_4[2];
    local_380 = *(long *)(*local_360 + 8) - uVar53;
    local_3b8 = (float ***)(*(long *)*local_360 + *(long *)local_360[1] * local_380 * 4);
    local_370 = *(undefined8 *)local_360[1];
    local_3a0 = *(undefined8 *)*local_360;
    local_378 = 0;
    local_3d0 = *(long *)(*local_368 + 8) - uVar53;
    local_400 = (float ***)(*(long *)*local_368 + local_3d0 * 4);
    local_3c0 = SUB168(*local_368,8);
    local_3e8 = SUB168(*local_368,0);
    uStack_3f8 = uVar53;
    local_3b0 = (float **)uVar53;
    if (local_c0 == -1) goto LAB_00f409d4;
                    /* try { // try from 00f3ff0c to 00f3ff2f has its CatchHandler @ 00f40a34 */
    auVar76._8_8_ = uVar42;
    auVar76._0_8_ = uVar46;
    fVar56 = (float)uVar46;
    FUN_00f4417c(param_8[1],param_8[2],auVar76,fVar56,local_c0,local_140,param_5,param_6,param_7,
                 &local_358,&local_3b8,&local_400);
    pauVar31 = local_368;
    uVar47 = uStack_3f8 + 3;
    uVar38 = uStack_3f8 + 7;
    if (-1 < (long)uStack_3f8) {
      uVar47 = uStack_3f8;
      uVar38 = uStack_3f8;
    }
    if (uStack_3f8 + 3 < 7) {
      fVar57 = ABS(*(float *)local_400);
      if (1 < (long)uStack_3f8) {
        lVar55 = uStack_3f8 - 1;
        pppfVar30 = local_400;
        fVar68 = fVar57;
        do {
          pppfVar30 = (float ***)((long)pppfVar30 + 4);
          fVar57 = ABS(*(float *)pppfVar30);
          if (ABS(*(float *)pppfVar30) <= fVar68) {
            fVar57 = fVar68;
          }
          lVar55 = lVar55 + -1;
          fVar68 = fVar57;
        } while (lVar55 != 0);
      }
    }
    else {
      uVar47 = uVar47 & 0xfffffffffffffffc;
      auVar61._0_4_ = ABS(*(float *)local_400);
      auVar61._4_4_ = ABS(*(float *)((long)local_400 + 4));
      auVar61._8_4_ = ABS(*(float *)(local_400 + 1));
      auVar61._12_4_ = ABS(*(float *)((long)local_400 + 0xc));
      if (7 < (long)uStack_3f8) {
        uVar38 = uVar38 & 0xfffffffffffffff8;
        auVar73._0_4_ = ABS(*(float *)(local_400 + 2));
        auVar73._4_4_ = ABS(*(float *)((long)local_400 + 0x14));
        auVar73._8_4_ = ABS(*(float *)(local_400 + 3));
        auVar73._12_4_ = ABS(*(float *)((long)local_400 + 0x1c));
        if ((long)uStack_3f8 < 0x10) {
          auVar61 = NEON_fmax(auVar61,auVar73,4);
        }
        else {
          ppfVar49 = (float **)(local_400 + 6);
          lVar55 = 8;
          do {
            ppfVar5 = ppfVar49 + -2;
            pfVar41 = (float *)((long)ppfVar49 + -0xc);
            ppfVar35 = ppfVar49 + -1;
            pfVar25 = (float *)((long)ppfVar49 + -4);
            ppfVar40 = ppfVar49 + 1;
            pfVar34 = *ppfVar49;
            lVar55 = lVar55 + 8;
            ppfVar49 = ppfVar49 + 4;
            auVar77._0_4_ = ABS(*(float *)ppfVar5);
            auVar77._4_4_ = ABS(*pfVar41);
            auVar77._8_4_ = ABS(*(float *)ppfVar35);
            auVar77._12_4_ = ABS(*pfVar25);
            auVar61 = NEON_fmax(auVar61,auVar77,4);
            auVar18._4_4_ = ABS((float)((ulong)pfVar34 >> 0x20));
            auVar18._0_4_ = ABS(SUB84(pfVar34,0));
            auVar18._8_4_ = ABS(SUB84(*ppfVar40,0));
            auVar18._12_4_ = ABS((float)((ulong)*ppfVar40 >> 0x20));
            auVar73 = NEON_fmax(auVar73,auVar18,4);
          } while (lVar55 < (long)uVar38);
          auVar61 = NEON_fmax(auVar61,auVar73,4);
        }
        if ((long)uVar38 < (long)uVar47) {
          pfVar34 = (float *)((long)local_400 + uVar38 * 4);
          auVar74._0_4_ = ABS(*pfVar34);
          auVar74._4_4_ = ABS(pfVar34[1]);
          auVar74._8_4_ = ABS(pfVar34[2]);
          auVar74._12_4_ = ABS(pfVar34[3]);
          auVar61 = NEON_fmax(auVar61,auVar74,4);
        }
      }
      auVar88 = NEON_ext(auVar61,auVar61,8,1);
      auVar62._8_8_ = auVar61._8_8_;
      uVar70 = NEON_fmaxp(auVar61._0_8_,auVar88._0_8_,4);
      auVar62._0_8_ = NEON_fmaxp(uVar70,uVar70,4);
      fVar57 = (float)auVar62._0_8_;
      if ((long)uVar47 < (long)uStack_3f8) {
        lVar55 = (long)uStack_3f8 % 4;
        pfVar34 = (float *)((long)local_400 + uVar47 * 4);
        do {
          fVar57 = ABS(*pfVar34);
          if (ABS(*pfVar34) <= auVar62._0_4_) {
            fVar57 = auVar62._0_4_;
          }
          auVar62 = ZEXT416((uint)fVar57);
          lVar55 = lVar55 + -1;
          pfVar34 = pfVar34 + 1;
        } while (lVar55 != 0);
      }
    }
    if (fVar56 * (float)param_8[4] <= fVar57) {
      fVar57 = (float)param_8[5];
                    /* try { // try from 00f400f0 to 00f400ff has its CatchHandler @ 00f40a30 */
      FUN_00d00fa4(&local_408,param_1,(long)param_4[2] + uVar53,1);
      auVar88 = NEON_fmov(0x3f800000,4);
      puVar33 = (undefined8 *)*local_408;
      uVar53 = local_408[1];
      uVar46 = uVar53 + 3;
      if (-1 < (long)uVar53) {
        uVar46 = uVar53;
      }
      uVar46 = uVar46 & 0xfffffffffffffffc;
      uVar42 = auVar88._0_8_;
      uVar70 = auVar88._8_8_;
      if (3 < (long)uVar53) {
        lVar55 = 0;
        puVar50 = puVar33;
        do {
          lVar55 = lVar55 + 4;
          puVar50[1] = uVar70;
          *puVar50 = uVar42;
          puVar50 = puVar50 + 2;
        } while (lVar55 < (long)uVar46);
      }
      uVar47 = (long)uVar53 % 4;
      if (uVar47 != 0 && (long)uVar46 <= (long)uVar53) {
        if (7 < uVar47) {
          uVar45 = uVar47 & 0xfffffffffffffff8;
          lVar55 = uVar46 * 4;
          uVar46 = uVar46 + uVar45;
          puVar50 = (undefined8 *)((long)puVar33 + lVar55 + 0x10);
          uVar38 = uVar45;
          do {
            puVar50[-1] = uVar70;
            puVar50[-2] = uVar42;
            puVar50[1] = uVar70;
            *puVar50 = uVar42;
            uVar38 = uVar38 - 8;
            puVar50 = puVar50 + 4;
          } while (uVar38 != 0);
          if (uVar47 == uVar45) goto LAB_00f401ac;
        }
        lVar55 = uVar53 - uVar46;
        puVar32 = (undefined4 *)((long)puVar33 + uVar46 * 4);
        do {
          lVar55 = lVar55 + -1;
          *puVar32 = 0x3f800000;
          puVar32 = puVar32 + 1;
        } while (lVar55 != 0);
      }
LAB_00f401ac:
      local_430 = *(long *)*local_360;
      uStack_420 = SUB168(*(undefined1 (*) [16])(*local_360 + 8),8);
      uStack_428 = SUB168(*(undefined1 (*) [16])(*local_360 + 8),0);
      local_418 = *(undefined8 *)local_360[1];
      local_448 = *(long *)*local_368;
      uStack_440 = *(undefined8 *)(*local_368 + 8);
      local_460 = *local_408;
      lStack_458 = local_408[1];
                    /* try { // try from 00f401f0 to 00f401ff has its CatchHandler @ 00f409e0 */
      FUN_0142ef64(&local_430,&local_448,&local_460,param_4[2]);
      ppppfStack_500 = (float ****)param_4[2];
      local_4c0 = *(float *****)*local_360;
      uStack_4b8 = *(undefined8 *)(*local_360 + 8);
      local_4b0 = *(float *****)*local_360;
      local_4a0 = ppppfStack_500;
      uStack_490 = uStack_4b8;
      local_488 = *(undefined8 *)local_360[1];
      local_478 = 0;
      uStack_470 = 0;
      local_468 = *(undefined8 *)local_360[1];
      local_508 = *(float ****)*local_368;
      local_4c8 = SUB168(*local_368,8);
      local_4f0 = SUB168(*local_368,0);
      local_4d8 = 0;
      ppppfStack_4a8 = ppppfStack_500;
      local_498 = local_4c0;
      if (ppppfStack_500 != (float ****)0x0) {
                    /* try { // try from 00f40260 to 00f4026b has its CatchHandler @ 00f409dc */
        FUN_00f4532c(&local_4b0,&local_508);
      }
      plVar26 = local_408;
      if (0 < (int)param_2) {
        lVar55 = 0;
        uVar46 = 0;
        pfVar34 = local_128;
        do {
          cVar7 = *(char *)((long)&local_210 + lVar55);
          pfVar41 = (float *)(*(long *)*local_368 + (uVar46 & 0xfffffffe) * 4);
          if (cVar7 != '\0') {
            *(float *)((long)local_1e8 + lVar55 + -8) =
                 *pfVar41 + *(float *)((long)local_1e8 + lVar55 + -8);
            *(float *)((long)local_1e8 + lVar55 + -4) =
                 pfVar41[1] + *(float *)((long)local_1e8 + lVar55 + -4);
            *(float *)((long)local_1e8 + lVar55) = pfVar41[2] + *(float *)((long)local_1e8 + lVar55)
            ;
          }
          if (*(char *)((long)&local_210 + lVar55 + 1) != '\0') {
            lVar1 = 0;
            if (cVar7 != '\0') {
              lVar1 = 0xc;
            }
            pfVar41 = (float *)((long)pfVar41 + lVar1);
            fVar75 = *pfVar41;
            fVar68 = fVar75 + fVar75 * (pfVar41[1] + pfVar41[1] * pfVar41[2] * pfVar41[2]);
            fVar78 = fVar68 * fVar68;
            fVar79 = fVar68 * fVar78;
            fVar69 = fVar68 * fVar79 +
                     (fVar79 + (fVar78 + (fVar68 + -0.010416667) * 0.00026041668) * -1.5500992e-06)
                     * 5.382289e-09;
            fVar75 = fVar75 * fVar69;
            local_4a0 = (float ****)CONCAT44(local_4a0._4_4_,fVar75);
            fVar81 = pfVar41[1] * fVar69;
            fVar84 = *(float *)(local_200 + lVar55);
            fVar87 = *(float *)(local_200 + lVar55 + 4);
            fVar86 = *(float *)((long)&uStack_1f8 + lVar55);
            fVar82 = *(float *)((long)&uStack_1f8 + lVar55 + 4);
            local_4a0 = (float ****)CONCAT44(fVar81,fVar75);
            fVar68 = fVar68 * fVar79 +
                     (fVar79 + (fVar78 + (fVar68 + -0.125) * 0.0026041667) * -2.170139e-05) *
                     9.68812e-08;
            fVar69 = pfVar41[2] * fVar69;
            fVar78 = ((fVar82 * fVar68 - fVar84 * fVar75) - fVar81 * fVar87) - fVar69 * fVar86;
            fVar83 = (fVar86 + fVar81 * (fVar84 + fVar68 * fVar82 * fVar75)) - fVar69 * fVar87;
            fVar79 = (fVar84 + fVar69 * (fVar87 + fVar68 * fVar82 * fVar81)) - fVar75 * fVar86;
            fVar68 = (fVar87 + fVar75 * (fVar68 + fVar86 * fVar82 * fVar69)) - fVar81 * fVar84;
            auVar63._0_4_ = fVar83 * fVar83;
            auVar63._4_4_ = fVar79 * fVar79;
            auVar63._8_4_ = fVar68 * fVar68;
            auVar63._12_4_ = fVar78 * fVar78;
            auVar88 = NEON_ext(auVar63,auVar63,8,1);
            fVar69 = SQRT(auVar63._0_4_ + auVar63._4_4_ + auVar88._0_4_ + auVar88._4_4_);
            *(float *)((long)local_1e8 + lVar55 + -8) = fVar68 / fVar69;
            *(float *)((long)local_1e8 + lVar55 + -4) = fVar78 / fVar69;
            *(float *)(local_200 + lVar55) = fVar83 / fVar69;
            *(float *)(local_200 + lVar55 + 4) = fVar79 / fVar69;
            local_4b0 = (float ****)&local_4a0;
          }
          if (lVar55 == 0) {
            local_140[1] = uStack_1f8;
            local_140[0] = local_200;
            local_140[2] = local_1f0;
            local_128[0] = local_1e8[0];
          }
          else if (param_5 == 1) {
            fVar83 = *(float *)((long)&uStack_1f8 + lVar55 + 4);
            fVar86 = *(float *)(local_200 + lVar55);
            fVar89 = (float)*(undefined8 *)(local_200 + lVar55 + 4);
            fVar84 = (float)((ulong)*(undefined8 *)(local_200 + lVar55 + 4) >> 0x20);
            fVar68 = local_200._0_4_;
            fVar69 = local_200._4_4_;
            dVar93 = (double)CONCAT44(fVar69 * fVar83 + fVar89 * uStack_1f8._4_4_ + fVar84 * fVar68,
                                      fVar68 * fVar83 + fVar86 * uStack_1f8._4_4_ +
                                      fVar89 * (float)uStack_1f8) -
                     (double)CONCAT44(fVar86 * (float)uStack_1f8,fVar69 * fVar84);
            fVar82 = (float)((ulong)local_1f0 >> 0x20);
            fVar81 = (float)local_1f0;
            fVar75 = fVar86 * fVar82 - fVar89 * fVar81;
            dVar85 = (double)CONCAT44(fVar84 * fVar81,fVar89 * local_1e8[0]) -
                     (double)CONCAT44(fVar86 * local_1e8[0],fVar84 * fVar82);
            fVar90 = ((fVar83 * uStack_1f8._4_4_ - fVar86 * fVar68) - fVar89 * fVar69) -
                     (float)uStack_1f8 * fVar84;
            fVar68 = (fVar83 * (float)uStack_1f8 + uStack_1f8._4_4_ * fVar84 + fVar86 * fVar69) -
                     fVar68 * fVar89;
            fVar75 = fVar75 + fVar75;
            fVar78 = SUB84(dVar85,0);
            fVar78 = fVar78 + fVar78;
            fVar79 = (float)((ulong)dVar85 >> 0x20);
            fVar79 = fVar79 + fVar79;
            uVar42 = *(undefined8 *)((long)local_1e8 + lVar55 + -8);
            fVar91 = SUB84(dVar93,0);
            fVar69 = fVar91 * fVar91;
            fVar92 = (float)((ulong)dVar93 >> 0x20);
            fVar87 = fVar92 * fVar92;
            dVar85 = (double)CONCAT44(fVar84 * fVar78,fVar89 * fVar75) -
                     (double)CONCAT44(fVar86 * fVar75,fVar84 * fVar79);
            auVar19._4_4_ = fVar87;
            auVar19._0_4_ = fVar69;
            auVar19._8_4_ = fVar68 * fVar68;
            auVar19._12_4_ = fVar90 * fVar90;
            auVar20._4_4_ = fVar87;
            auVar20._0_4_ = fVar69;
            auVar20._8_4_ = fVar68 * fVar68;
            auVar20._12_4_ = fVar90 * fVar90;
            auVar88 = NEON_ext(auVar19,auVar20,8,1);
            fVar84 = *(float *)((long)local_1e8 + lVar55);
            *(ulong *)(pfVar34 + -2) =
                 CONCAT44((float)((ulong)uVar42 >> 0x20) +
                          fVar82 + fVar79 * fVar83 + (float)((ulong)dVar85 >> 0x20),
                          (float)uVar42 + fVar81 + fVar78 * fVar83 + SUB84(dVar85,0));
            fVar69 = SQRT(fVar69 + fVar87 + auVar88._0_4_ + auVar88._4_4_);
            pfVar34[-2] = fVar68 / fVar69;
            pfVar34[-1] = fVar90 / fVar69;
            pfVar34[-6] = fVar91 / fVar69;
            pfVar34[-5] = fVar92 / fVar69;
            *pfVar34 = fVar84 + (fVar86 * fVar79 - fVar89 * fVar78) + fVar83 + fVar75 * local_1e8[0]
            ;
          }
          else {
            uVar42 = *(undefined8 *)(local_200 + lVar55);
            uVar70 = *(undefined8 *)((long)local_1e8 + lVar55 + -8);
            fVar68 = *(float *)((long)local_1e8 + lVar55);
            *(undefined8 *)(pfVar34 + -4) = *(undefined8 *)((long)&uStack_1f8 + lVar55);
            *(undefined8 *)(pfVar34 + -6) = uVar42;
            *(undefined8 *)(pfVar34 + -2) = uVar70;
            *pfVar34 = fVar68;
          }
          lVar55 = lVar55 + 0x30;
          uVar46 = uVar46 + 6;
          pfVar34 = pfVar34 + 8;
        } while (lVar36 - lVar55 != 0);
      }
      ppfVar49 = param_4[2];
      if (ppfVar49 == (float **)0x0) {
        auVar64 = ZEXT816(0);
      }
      else {
        pfVar34 = *(float **)*local_368;
        ppfVar5 = (float **)((long)ppfVar49 + 3U);
        ppfVar40 = (float **)((long)ppfVar49 + 7);
        if (-1 < (long)ppfVar49) {
          ppfVar5 = ppfVar49;
          ppfVar40 = ppfVar49;
        }
        if ((float **)((long)ppfVar49 + 3U) < (float **)0x7) {
          auVar64 = ZEXT416((uint)(*pfVar34 * *pfVar34));
          if (1 < (long)ppfVar49) {
            lVar55 = (long)ppfVar49 - 1;
            do {
              pfVar34 = pfVar34 + 1;
              lVar55 = lVar55 + -1;
              auVar64._0_4_ = *pfVar34 + *pfVar34 * auVar64._0_4_;
            } while (lVar55 != 0);
          }
        }
        else {
          uVar46 = (ulong)ppfVar5 & 0xfffffffffffffffc;
          auVar65._0_4_ = *pfVar34 * *pfVar34;
          auVar65._4_4_ = pfVar34[1] * pfVar34[1];
          auVar65._8_4_ = pfVar34[2] * pfVar34[2];
          auVar65._12_4_ = pfVar34[3] * pfVar34[3];
          if (7 < (long)ppfVar49) {
            uVar53 = (ulong)ppfVar40 & 0xfffffffffffffff8;
            fVar68 = pfVar34[4] * pfVar34[4];
            fVar69 = pfVar34[5] * pfVar34[5];
            fVar75 = pfVar34[6] * pfVar34[6];
            fVar78 = pfVar34[7] * pfVar34[7];
            auVar66 = auVar65;
            if (0xf < (long)ppfVar49) {
              pfVar41 = pfVar34 + 0xc;
              lVar55 = 8;
              do {
                auVar88 = *(undefined1 (*) [16])(pfVar41 + -4);
                fVar82 = (float)*(undefined8 *)(pfVar41 + 2);
                fVar83 = (float)((ulong)*(undefined8 *)(pfVar41 + 2) >> 0x20);
                fVar79 = (float)*(undefined8 *)pfVar41;
                fVar81 = (float)((ulong)*(undefined8 *)pfVar41 >> 0x20);
                lVar55 = lVar55 + 8;
                pfVar41 = pfVar41 + 8;
                auVar66._0_4_ = auVar65._0_4_ + auVar88._0_4_ * auVar88._0_4_;
                auVar66._4_4_ = auVar65._4_4_ + auVar88._4_4_ * auVar88._4_4_;
                auVar66._8_4_ = auVar65._8_4_ + auVar88._8_4_ * auVar88._8_4_;
                auVar66._12_4_ = auVar65._12_4_ + auVar88._12_4_ * auVar88._12_4_;
                fVar68 = fVar68 + fVar79 * fVar79;
                fVar69 = fVar69 + fVar81 * fVar81;
                fVar75 = fVar75 + fVar82 * fVar82;
                fVar78 = fVar78 + fVar83 * fVar83;
                auVar65 = auVar66;
              } while (lVar55 < (long)uVar53);
            }
            auVar65._0_4_ = fVar68 + auVar66._0_4_;
            auVar65._4_4_ = fVar69 + auVar66._4_4_;
            auVar65._8_4_ = fVar75 + auVar66._8_4_;
            auVar65._12_4_ = fVar78 + auVar66._12_4_;
            if ((long)uVar53 < (long)uVar46) {
              pfVar41 = pfVar34 + uVar53;
              auVar65._0_4_ = auVar65._0_4_ + *pfVar41 * *pfVar41;
              auVar65._4_4_ = auVar65._4_4_ + pfVar41[1] * pfVar41[1];
              auVar65._8_4_ = auVar65._8_4_ + pfVar41[2] * pfVar41[2];
              auVar65._12_4_ = auVar65._12_4_ + pfVar41[3] * pfVar41[3];
            }
          }
          auVar88 = NEON_ext(auVar65,auVar65,8,1);
          fVar68 = auVar65._0_4_ + auVar65._4_4_;
          fVar69 = auVar88._0_4_ + auVar88._4_4_;
          auVar64._4_4_ = fVar68 + fVar69;
          auVar64._0_4_ = fVar68 + fVar69;
          auVar64._8_8_ = 0;
          if ((long)uVar46 < (long)ppfVar49) {
            lVar55 = (long)ppfVar49 % 4;
            pfVar34 = pfVar34 + uVar46;
            do {
              lVar55 = lVar55 + -1;
              auVar64._0_4_ = *pfVar34 + *pfVar34 * auVar64._0_4_;
              pfVar34 = pfVar34 + 1;
            } while (lVar55 != 0);
          }
        }
      }
      local_408 = (long *)0x0;
      bVar28 = auVar64._0_4_ < (float)param_8[3];
      iVar29 = 0x19;
      if (!bVar28) {
        iVar29 = 0;
      }
      if (plVar26 != (long *)0x0) {
        local_4a0 = (float ****)plVar26[-1];
        ppppfStack_4a8 = SUB168(*(undefined1 (*) [16])(plVar26 + -3),8);
        local_4b0 = SUB168(*(undefined1 (*) [16])(plVar26 + -3),0);
        lVar55 = plVar26[-5];
        ppppfVar54 = (float ****)&local_4b0;
        do {
          ppppfVar51 = (float ****)ppppfVar54[2];
                    /* try { // try from 00f4069c to 00f406ab has its CatchHandler @ 00f40aec */
          uVar42 = FUN_007f0050(lVar55 + 8);
          FUN_016f194c(uVar42,ppppfVar54);
          ppppfVar54 = ppppfVar51;
        } while (ppppfVar51 != (float ****)0x0);
      }
      pauVar31 = local_368;
      uVar46 = (ulong)(uint)(fVar56 * fVar57);
      uVar42 = 0;
      bVar8 = bVar8 | bVar28;
      local_368 = (undefined1 (*) [16])0x0;
      if (pauVar31 == (undefined1 (*) [16])0x0) goto LAB_00f406d8;
LAB_00f40094:
      local_368 = (undefined1 (*) [16])0x0;
      uStack_340 = *(undefined8 *)(pauVar31[-1] + 8);
      uStack_348 = SUB168(*(undefined1 (*) [16])(pauVar31[-2] + 8),8);
      local_350 = SUB168(*(undefined1 (*) [16])(pauVar31[-2] + 8),0);
      lVar55 = *(long *)(pauVar31[-3] + 8);
      puVar33 = &local_350;
      do {
        puVar50 = (undefined8 *)puVar33[2];
                    /* try { // try from 00f400b4 to 00f400c3 has its CatchHandler @ 00f40af4 */
        uVar70 = FUN_007f0050(lVar55 + 8);
        FUN_016f194c(uVar70,puVar33);
        pauVar31 = local_360;
        puVar33 = puVar50;
      } while (puVar50 != (undefined8 *)0x0);
      local_360 = (undefined1 (*) [16])0x0;
      if (pauVar31 == (undefined1 (*) [16])0x0) goto LAB_00f400dc;
LAB_00f406e4:
      local_360 = (undefined1 (*) [16])0x0;
      uStack_340 = *(undefined8 *)(pauVar31[-1] + 8);
      uStack_348 = SUB168(*(undefined1 (*) [16])(pauVar31[-2] + 8),8);
      local_350 = SUB168(*(undefined1 (*) [16])(pauVar31[-2] + 8),0);
      lVar55 = *(long *)(pauVar31[-3] + 8);
      puVar33 = &local_350;
      do {
        puVar50 = (undefined8 *)puVar33[2];
                    /* try { // try from 00f40704 to 00f40713 has its CatchHandler @ 00f40af0 */
        uVar70 = FUN_007f0050(lVar55 + 8);
        FUN_016f194c(uVar70,puVar33);
        puVar33 = puVar50;
      } while (puVar50 != (undefined8 *)0x0);
    }
    else {
      iVar29 = 0x19;
      bVar8 = 1;
      local_368 = (undefined1 (*) [16])0x0;
      if (pauVar31 != (undefined1 (*) [16])0x0) goto LAB_00f40094;
LAB_00f406d8:
      pauVar31 = local_360;
      local_368 = (undefined1 (*) [16])0x0;
      local_360 = (undefined1 (*) [16])0x0;
      if (pauVar31 != (undefined1 (*) [16])0x0) goto LAB_00f406e4;
LAB_00f400dc:
      local_360 = (undefined1 (*) [16])0x0;
    }
    if ((iVar29 != 0) || (iVar52 = iVar52 + 1, *param_8 <= iVar52)) goto joined_r0x00f40968;
  } while( true );
}


// ==== 00f40af8  FUN_00f40af8  size=400

void FUN_00f40af8(long param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  
  puVar4 = PTR_DAT_0199e030;
  lVar7 = *(long *)(param_1 + 0x2a78) +
          (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  if (((ulong)(long)*(int *)(lVar7 + 0x20) < *(ulong *)(param_1 + 8)) ||
     (*(char *)(*(long *)(lVar7 + 0x28) +
                (long)*(int *)(lVar7 + 0x30) *
                (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x20) * 4 + -4) +
               0x131) != '\0')) {
    return;
  }
  lVar6 = FUN_00f4aeac();
  lVar8 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar4 * 4);
  lVar7 = *(long *)(param_1 + 0x2a78) + lVar8 * 0x40;
  iVar1 = *(int *)(lVar7 + 0x20);
  if (1 < iVar1) {
    sVar3 = *(short *)(param_1 + 0x1ac);
    lVar10 = *(long *)(lVar7 + 0x28) + (long)*(int *)(lVar7 + 0x30) * (long)**(int **)(lVar7 + 0x10)
    ;
    if (lVar6 == lVar10) {
      uVar9 = 0xffffffff;
      iVar11 = (int)sVar3;
    }
    else {
      iVar11 = *(int *)(lVar10 + 0x134);
      uVar9 = -(uint)(sVar3 <= iVar11);
      if (sVar3 <= iVar11) {
        iVar11 = (int)sVar3;
      }
    }
    if (iVar1 != 2) {
      uVar12 = 1;
      do {
        lVar10 = *(long *)(lVar7 + 0x28) +
                 (long)*(int *)(lVar7 + 0x30) * (long)(*(int **)(lVar7 + 0x10))[uVar12];
        uVar5 = uVar9;
        iVar2 = iVar11;
        if (lVar6 != lVar10) {
          iVar2 = *(int *)(lVar10 + 0x134);
          uVar5 = (uint)uVar12;
          if (iVar11 <= iVar2) {
            uVar5 = uVar9;
            iVar2 = iVar11;
          }
        }
        iVar11 = iVar2;
        uVar9 = uVar5;
        uVar12 = uVar12 + 1;
      } while (iVar1 - 1 != uVar12);
    }
    if (-1 < (int)uVar9) {
      lVar7 = *(long *)(param_1 + 0x2a78) + lVar8 * 0x40;
      lVar7 = *(long *)(lVar7 + 0x28) +
              (long)*(int *)(lVar7 + 0x30) *
              (long)*(int *)(*(long *)(lVar7 + 0x10) + (ulong)uVar9 * 4);
      goto LAB_00f40c74;
    }
  }
  lVar8 = *(long *)(lVar7 + 0x28) + (long)*(int *)(lVar7 + 0x30) * (long)**(int **)(lVar7 + 0x10);
  if (lVar6 != lVar8) {
    *(undefined1 *)(lVar8 + 0x130) = 1;
    return;
  }
  lVar7 = *(long *)(lVar7 + 0x28) +
          (long)(*(int **)(lVar7 + 0x10))[1] * (long)*(int *)(lVar7 + 0x30);
LAB_00f40c74:
  *(undefined1 *)(lVar7 + 0x130) = 1;
  return;
}


// ==== 00f40c88  FUN_00f40c88  size=148

void FUN_00f40c88(long *param_1,long param_2,long param_3,uint param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_2 + 0x2798);
  if ((param_4 & 1) == 0) {
    lVar3 = 0;
    lVar2 = 0;
  }
  else {
    lVar3 = FUN_00f238d0(param_2);
    lVar2 = (long)iVar1;
  }
  if ((param_5 & 1) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = (long)*(int *)(param_2 + 0x148);
  }
  lVar5 = *(long *)(param_2 + 0x1dc0);
  lVar6 = *(long *)(param_2 + 0x170);
  *param_1 = (long)iVar1;
  param_1[1] = lVar2;
  param_1[2] = lVar2;
  param_1[3] = lVar3 + lVar2 * param_3;
  param_1[0xf] = lVar6;
  param_1[0x10] = 0x10;
  param_1[4] = lVar4;
  param_1[5] = lVar5;
  param_1[6] = lVar6;
  param_1[7] = lVar6;
  param_1[8] = lVar6;
  param_1[9] = lVar6;
  param_1[10] = lVar6;
  param_1[0xb] = lVar6;
  param_1[0xc] = lVar6;
  param_1[0xd] = lVar6;
  param_1[0xe] = lVar6;
  return;
}


// ==== 00f40d1c  FUN_00f40d1c  size=1040

bool FUN_00f40d1c(long param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  double dVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  
  puVar4 = PTR_DAT_0199e030;
  fVar8 = -(float)*(undefined8 *)(param_1 + 0x71e0);
  fVar9 = -(float)((ulong)*(undefined8 *)(param_1 + 0x71e0) >> 0x20);
  fVar11 = -*(float *)(param_1 + 0x71e8);
  fVar14 = *(float *)(param_1 + 0x71f0);
  fVar10 = *(float *)(param_1 + 0x71ec);
  lVar7 = *(long *)(param_1 + 0x2a78) +
          (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  fVar21 = (float)*(undefined8 *)(param_1 + 0x71f4);
  auVar13._0_4_ = fVar8 * fVar8;
  auVar13._4_4_ = fVar9 * fVar9;
  auVar13._8_4_ = fVar11 * fVar11;
  auVar13._12_4_ = fVar10 * fVar10;
  auVar23 = NEON_ext(auVar13,auVar13,8,1);
  fVar12 = SQRT(auVar13._0_4_ + auVar13._4_4_ + auVar23._0_4_ + auVar23._4_4_);
  fVar8 = fVar8 / fVar12;
  fVar9 = fVar9 / fVar12;
  fVar11 = fVar11 / fVar12;
  fVar10 = fVar10 / fVar12;
  fVar18 = (float)((ulong)*(undefined8 *)(param_1 + 0x71f4) >> 0x20);
  auVar23._4_4_ = fVar9;
  auVar23._0_4_ = fVar8;
  auVar23._8_4_ = fVar11;
  auVar23._12_4_ = fVar10;
  auVar1._4_4_ = fVar9;
  auVar1._0_4_ = fVar8;
  auVar1._8_4_ = fVar11;
  auVar1._12_4_ = fVar10;
  auVar23 = NEON_ext(auVar23,auVar1,8,1);
  fVar27 = auVar23._0_4_;
  lVar7 = *(long *)(lVar7 + 0x28) +
          (long)*(int *)(lVar7 + 0x30) *
          (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x20) * 4 + -4);
  fVar24 = fVar14 * fVar9 - fVar21 * fVar8;
  fVar26 = *(float *)(lVar7 + 0x28);
  fVar24 = fVar24 + fVar24;
  dVar17 = (double)CONCAT44(fVar18 * fVar8,fVar21 * fVar27) -
           (double)CONCAT44(fVar14 * fVar11,fVar18 * fVar9);
  fVar15 = SUB84(dVar17,0);
  fVar19 = (float)((ulong)dVar17 >> 0x20);
  fVar15 = fVar15 + fVar15;
  fVar19 = fVar19 + fVar19;
  fVar12 = (float)*(undefined8 *)(lVar7 + 0x20);
  fVar28 = (float)((ulong)*(undefined8 *)(lVar7 + 0x20) >> 0x20);
  dVar22 = (double)CONCAT44(fVar11 * fVar15,fVar9 * fVar24) -
           (double)CONCAT44(fVar8 * fVar24,fVar27 * fVar19);
  fVar30 = fVar8 * fVar28;
  dVar17 = (double)CONCAT44(fVar11 * fVar12,fVar9 * fVar26) -
           (double)CONCAT44(fVar8 * fVar26,fVar27 * fVar28);
  fVar25 = fVar30 - fVar9 * fVar12;
  fVar16 = SUB84(dVar17,0);
  fVar20 = (float)((ulong)dVar17 >> 0x20);
  fVar16 = fVar16 + fVar16;
  fVar20 = fVar20 + fVar20;
  fVar25 = fVar25 + fVar25;
  uVar29 = NEON_ext(CONCAT44(fVar20,fVar16),CONCAT44((fVar30 - fVar30) + (fVar30 - fVar30),fVar25),4
                    ,1);
  dVar17 = (double)CONCAT44(fVar11 * fVar16,fVar9 * fVar25) -
           (double)CONCAT44(fVar8 * (float)((ulong)uVar29 >> 0x20),fVar27 * (float)uVar29);
  fVar12 = -fVar14 + fVar15 * fVar10 + SUB84(dVar22,0) + fVar12 + fVar16 * fVar10 + SUB84(dVar17,0);
  fVar21 = -fVar21 + fVar19 * fVar10 + (float)((ulong)dVar22 >> 0x20) +
           fVar28 + fVar20 * fVar10 + (float)((ulong)dVar17 >> 0x20);
  fVar14 = (fVar8 * fVar19 - fVar9 * fVar15) + (fVar24 * fVar10 - fVar18) +
           (fVar8 * fVar20 - fVar9 * fVar16) + fVar26 + fVar10 * fVar25;
  if (SQRT(fVar12 * fVar12 + fVar14 + fVar14 * fVar21 * fVar21) <= *(float *)(param_1 + 0x490)) {
    fVar15 = *(float *)(lVar7 + 0x18);
    fVar21 = *(float *)(lVar7 + 0x1c);
    fVar12 = (float)*(undefined8 *)(lVar7 + 0x10);
    fVar14 = (float)((ulong)*(undefined8 *)(lVar7 + 0x10) >> 0x20);
    dVar17 = (double)CONCAT44(fVar14 * fVar10 + fVar9 * fVar21 + fVar11 * fVar12,
                              fVar12 * fVar10 + fVar8 * fVar21 + fVar9 * fVar15) -
             (double)CONCAT44(fVar8 * fVar15,fVar27 * fVar14);
    fVar27 = (fVar15 * fVar10 + fVar21 * fVar11 + fVar8 * fVar14) - fVar9 * fVar12;
    fVar11 = ((fVar21 * fVar10 - fVar8 * fVar12) - fVar9 * fVar14) - fVar15 * fVar11;
    fVar8 = SUB84(dVar17,0);
    fVar21 = fVar8 * fVar8;
    fVar9 = (float)((ulong)dVar17 >> 0x20);
    fVar12 = fVar9 * fVar9;
    auVar2._4_4_ = fVar12;
    auVar2._0_4_ = fVar21;
    auVar2._8_4_ = fVar27 * fVar27;
    auVar2._12_4_ = fVar11 * fVar11;
    auVar3._4_4_ = fVar12;
    auVar3._0_4_ = fVar21;
    auVar3._8_4_ = fVar27 * fVar27;
    auVar3._12_4_ = fVar11 * fVar11;
    auVar23 = NEON_ext(auVar2,auVar3,8,1);
    fVar21 = SQRT(fVar21 + fVar12 + auVar23._0_4_ + auVar23._4_4_);
    fVar8 = fVar8 / fVar21;
    fVar9 = fVar9 / fVar21;
    fVar27 = fVar27 / fVar21;
    fVar11 = fVar11 / fVar21;
    fVar21 = fVar8 * fVar8 + fVar27 * fVar27 + fVar9 * fVar9;
    if (9.9999994e-11 <= fVar21) {
      if (1e-05 <= ABS(fVar11)) {
        fVar12 = atanf(SQRT(fVar21) / fVar11);
        fVar12 = fVar12 + fVar12;
      }
      else if (fVar11 <= 0.0) {
        fVar12 = -3.1415927;
      }
      else {
        fVar12 = 3.1415927;
      }
      fVar12 = fVar12 / SQRT(fVar21);
    }
    else {
      fVar12 = 2.0 / fVar11 + (fVar21 * -0.6666667) / (fVar11 * fVar11 * fVar11);
    }
    bVar5 = *(float *)(param_1 + 0x494) <
            SQRT(fVar8 * fVar12 +
                 fVar8 * fVar12 *
                 (fVar9 * fVar12 + fVar9 * fVar12 * fVar27 * fVar12 * fVar27 * fVar12));
    if (*(char *)(param_1 + 0x7204) == '\0') goto LAB_00f41064;
LAB_00f40edc:
    cVar6 = '\x01';
    if (!bVar5 && (param_2 & 1) == 0) goto LAB_00f410e0;
    *(undefined1 *)(param_1 + 0x7204) = 0;
    *(undefined4 *)(param_1 + 0x7200) = 1;
    if (*(char *)(param_1 + 0x489) != '\0') {
      *(undefined1 *)(param_1 + 0x2b48) = 0;
    }
    FUN_00f607f0(param_1 + 8,param_1 + 0x2a78);
    cVar6 = *(char *)(param_1 + 0x7204);
    if (cVar6 != '\0') goto LAB_00f410e0;
  }
  else {
    bVar5 = true;
    if (*(char *)(param_1 + 0x7204) != '\0') goto LAB_00f40edc;
LAB_00f41064:
    if (*(int *)(param_1 + 0x7200) < *(int *)(param_1 + 0x48c)) {
      *(int *)(param_1 + 0x7200) = *(int *)(param_1 + 0x7200) + 1;
    }
    else if (!bVar5 && (param_2 & 1) == 0) {
      if (*(char *)(param_1 + 0x489) != '\0') {
        *(undefined1 *)(param_1 + 0x2b48) = 1;
      }
      FUN_00f6098c(param_1 + 0x2a78);
      cVar6 = '\x01';
      *(undefined1 *)(param_1 + 0x7204) = 1;
      goto LAB_00f410e0;
    }
  }
  cVar6 = '\0';
  lVar7 = *(long *)(param_1 + 0x2a78) +
          (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar4 * 4) * 0x40;
  lVar7 = *(long *)(lVar7 + 0x28) +
          (long)*(int *)(lVar7 + 0x30) *
          (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x20) * 4 + -4);
  uVar29 = *(undefined8 *)(lVar7 + 0x10);
  *(undefined8 *)(param_1 + 0x71e8) = *(undefined8 *)(lVar7 + 0x18);
  *(undefined8 *)(param_1 + 0x71e0) = uVar29;
  *(undefined4 *)(param_1 + 0x71f0) = *(undefined4 *)(lVar7 + 0x20);
  *(undefined4 *)(param_1 + 0x71f4) = *(undefined4 *)(lVar7 + 0x24);
  *(undefined4 *)(param_1 + 0x71f8) = *(undefined4 *)(lVar7 + 0x28);
LAB_00f410e0:
  return cVar6 != '\0';
}


