// module-slam part 129 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ce8428  FUN_00ce8428  [none]
//   00ce85b0  FUN_00ce85b0  [none]
//   00ce865c  FUN_00ce865c  [none]
//   00ce8c3c  FUN_00ce8c3c  [none]
//   00ce8ea8  FUN_00ce8ea8  [none]
//   00ce9114  FUN_00ce9114  [none]
//   00ced86c  FUN_00ced86c  [none]
//   00ceefb4  FUN_00ceefb4  [none]
//   00cef1ec  FUN_00cef1ec  [none]
//   00cf7fc0  FUN_00cf7fc0  [none]
//   00cf8124  FUN_00cf8124  [none]
//   00cf86e0  FUN_00cf86e0  [none]
//   00cf883c  FUN_00cf883c  [none]
//   00cfad64  FUN_00cfad64  [none]
//   00cfb124  FUN_00cfb124  [none]
//   00cfc08c  FUN_00cfc08c  [none]
//   00cfc358  FUN_00cfc358  [none]
//   00cfc3f0  FUN_00cfc3f0  [none]
//   00cfc924  FUN_00cfc924  [none]
//   00cfcae4  FUN_00cfcae4  [none]
//   00cfce14  FUN_00cfce14  [none]
//   00cfd144  FUN_00cfd144  [none]
//   00cfd244  FUN_00cfd244  [none]
//   00cfd344  FUN_00cfd344  [none]
//   00cfd490  FUN_00cfd490  [none]
//   00cfd6b4  FUN_00cfd6b4  [none]
//   00cfd958  FUN_00cfd958  [none]
//   00cfdab8  FUN_00cfdab8  [none]
//   00cfdc04  FUN_00cfdc04  [none]
//   00cfde28  FUN_00cfde28  [none]
//   00cfe0cc  FUN_00cfe0cc  [none]
//   00cfe260  FUN_00cfe260  [none]

// ==== 00ce8428  FUN_00ce8428  size=292

void FUN_00ce8428(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x555555555555555 < param_2) {
                    /* try { // try from 00ce8544 to 00ce854b has its CatchHandler @ 00ce854c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ce846c to 00ce846f has its CatchHandler @ 00ce854c */
    puVar3 = (undefined8 *)FUN_0068b3fc(param_2 * 0x30);
    puVar6 = puVar3 + param_2 * 6;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar6;
    uVar7 = param_3[4];
    if (uVar7 == 0) {
      do {
        uVar8 = param_3[1];
        uVar4 = *param_3;
        uVar2 = *(undefined4 *)(param_3 + 2);
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[3] = 0;
        *(undefined4 *)(puVar3 + 2) = uVar2;
        puVar5 = puVar3 + 6;
        puVar3[1] = uVar8;
        *puVar3 = uVar4;
        puVar3 = puVar5;
      } while (puVar5 != puVar6);
    }
    else {
      puVar3 = puVar3 + 3;
      while( true ) {
        uVar2 = *(undefined4 *)(param_3 + 2);
        uVar8 = param_3[1];
        uVar4 = *param_3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined4 *)(puVar3 + -1) = uVar2;
        puVar3[-2] = uVar8;
        puVar3[-3] = uVar4;
        *puVar3 = 0;
        if (uVar7 != 0) {
          if ((long)uVar7 < 0) {
                    /* try { // try from 00ce853c to 00ce8543 has its CatchHandler @ 00ce8554 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar3);
          }
          lVar1 = (uVar7 - 1 >> 6) + 1;
                    /* try { // try from 00ce84c0 to 00ce84eb has its CatchHandler @ 00ce8558 */
          uVar4 = FUN_0068b3fc(lVar1 * 8);
          *puVar3 = uVar4;
          puVar3[1] = 0;
          puVar3[2] = lVar1;
          FUN_007681ac(puVar3,param_3[3],0,param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8),
                       uVar7 & 0x3f);
        }
        if (puVar3 + 3 == puVar6) break;
        uVar7 = param_3[4];
        puVar3 = puVar3 + 6;
      }
    }
    param_1[1] = puVar6;
  }
  return;
}


// ==== 00ce85b0  FUN_00ce85b0  size=172

void FUN_00ce85b0(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(param_1 + 0x48);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x50) = pvVar2;
    free(pvVar2);
  }
  puVar1 = (undefined8 *)*(void **)(param_1 + 0x30);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = *(void **)(param_1 + 0x10);
  if (pvVar3 != pvVar2) {
    do {
      puVar1 = (undefined8 *)((long)pvVar3 + -0x18);
      pvVar3 = (void *)((long)pvVar3 + -0x30);
      if ((void *)*puVar1 != (void *)0x0) {
        free((void *)*puVar1);
      }
    } while (pvVar2 != pvVar3);
    *(void **)(param_1 + 0x10) = pvVar2;
    free(*(void **)(param_1 + 8));
    return;
  }
  *(void **)(param_1 + 0x10) = pvVar2;
  free(pvVar2);
  return;
}


// ==== 00ce865c  FUN_00ce865c  size=1380

void FUN_00ce865c(ulong *param_1,int *param_2,long param_3,ushort *param_4,ulong param_5,
                 undefined2 *param_6,undefined8 param_7,long param_8,long param_9)

{
  ushort *puVar1;
  int *piVar2;
  short *psVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  short sVar9;
  undefined8 *__ptr;
  long *plVar10;
  ulong uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  void *pvVar17;
  long lVar18;
  ushort *puVar19;
  ulong uVar20;
  int iVar21;
  long *plVar22;
  long lVar23;
  float *pfVar24;
  float fVar25;
  undefined1 auVar26 [16];
  int local_cc;
  void *local_c0;
  ulong uStack_b8;
  undefined8 *local_b0;
  ulong uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  ulong uStack_98;
  ulong local_90;
  undefined2 local_7c [2];
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[1] = 0x7ff8000000000000;
  *param_1 = 0x7ff8000000000000;
  param_1[3] = 0x7ff8000000000000;
  param_1[2] = 0x7ff8000000000000;
  param_1[5] = 0x7ff8000000000000;
  param_1[4] = 0x7ff8000000000000;
  param_1[7] = 0x7ff8000000000000;
  param_1[6] = 0x7ff8000000000000;
  param_1[9] = 0x7ff8000000000000;
  param_1[8] = 0x7ff8000000000000;
  param_1[0xb] = 0x7ff8000000000000;
  param_1[10] = 0x7ff8000000000000;
  param_1[0xd] = 0x7ff8000000000000;
  param_1[0xc] = 0x7ff8000000000000;
  lVar18 = *(long *)(param_2 + 4);
  for (lVar15 = *(long *)(param_2 + 2); lVar15 != lVar18; lVar15 = lVar15 + 0x30) {
    FUN_0173d900(lVar15,0);
  }
  piVar2 = param_2 + 8;
  for (plVar22 = *(long **)(param_2 + 0xc); plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
    while( true ) {
      local_c0 = (void *)CONCAT44(local_c0._4_4_,(int)plVar22[2]);
      plVar10 = *(long **)(param_9 + 0x20);
      if (plVar10 == (long *)0x0) goto LAB_00ce8bb0;
      uVar11 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_c0);
      if ((uVar11 & 1) != 0) break;
      plVar10 = (long *)*plVar22;
      FUN_00752240(&local_c0,piVar2,plVar22);
      pvVar17 = local_c0;
      local_c0 = (void *)0x0;
      if (pvVar17 != (void *)0x0) {
        free(pvVar17);
      }
      plVar22 = plVar10;
      if (plVar10 == (long *)0x0) goto LAB_00ce8744;
    }
  }
LAB_00ce8744:
  lVar15 = param_5 << 6;
  if (param_5 == 0) {
    iVar21 = 0;
    local_cc = 0;
  }
  else {
    iVar21 = 0;
    pfVar24 = (float *)(param_6 + 8);
    local_cc = 0;
    lVar18 = lVar15;
    do {
      uVar20 = (ulong)*(ushort *)(pfVar24 + -4);
      sVar9 = *(short *)((long)pfVar24 + -0xe);
      lVar23 = *(long *)(param_2 + 2) + (ulong)*(byte *)(pfVar24 + -2) * 0x30;
      uVar11 = FUN_0173d9ec(lVar23,(int)pfVar24[-1],(int)*pfVar24);
      bVar4 = (uVar11 & 1) == 0;
      if (bVar4) {
        FUN_0173d9a0(lVar23,(int)pfVar24[-1],(int)*pfVar24,1);
      }
      psVar3 = (short *)(*(long *)(param_2 + 0x12) + uVar20 * 8);
      if (*psVar3 == sVar9) {
        iVar14 = *(int *)(psVar3 + 2);
        if (iVar14 < 0) goto LAB_00ce880c;
        *(int *)(psVar3 + 2) = iVar14 + 1;
      }
      else {
LAB_00ce880c:
        *psVar3 = sVar9;
        psVar3[2] = 1;
        psVar3[3] = 0;
      }
      psVar3 = (short *)(param_8 + uVar20 * 8);
      if ((*psVar3 == *(short *)(pfVar24 + -4)) && (psVar3[1] == *(short *)((long)pfVar24 + -0xe)))
      {
        uVar6 = *(undefined4 *)(param_8 + uVar20 * 8 + 4);
        local_78 = (undefined4 *)CONCAT44(local_78._4_4_,uVar6);
        local_c0 = (void *)CONCAT44(local_c0._4_4_,uVar6);
        plVar22 = *(long **)(param_9 + 0x20);
        if (plVar22 == (long *)0x0) {
LAB_00ce8bb0:
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        uVar11 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_c0);
        if ((uVar11 & 1) == 0) {
          local_cc = local_cc + 1;
        }
        else {
          local_c0 = (void *)0x1;
          auVar26 = FUN_00ce8c3c(piVar2,&local_78,&local_78,&local_c0);
          if ((auVar26 & (undefined1  [16])0xff) == (undefined1  [16])0x0) {
            *(int *)(auVar26._0_8_ + 0x14) = *(int *)(auVar26._0_8_ + 0x14) + 1;
          }
        }
      }
      iVar21 = (uint)!bVar4 + iVar21;
      lVar18 = lVar18 + -0x40;
      pfVar24 = pfVar24 + 0x10;
    } while (lVar18 != 0);
  }
  if (param_3 != 0) {
    puVar19 = param_4 + param_3 * 0x18;
    do {
      uVar8 = *param_4;
      puVar1 = (ushort *)(param_8 + (ulong)uVar8 * 8);
      if ((*puVar1 == uVar8) && (puVar1[1] == param_4[1])) {
        local_c0 = (void *)0x1;
        local_78 = (undefined4 *)
                   CONCAT44(local_78._4_4_,*(undefined4 *)(param_8 + (ulong)uVar8 * 8 + 4));
        auVar26 = FUN_00ce8ea8(piVar2,&local_78,&local_78,&local_c0);
        lVar18 = auVar26._0_8_;
        if ((auVar26 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
          *(undefined4 *)(lVar18 + 0x14) = 0;
        }
        piVar12 = *(int **)(param_4 + 0xc);
        piVar5 = *(int **)(param_4 + 0x10);
        if (piVar12 != piVar5) {
          iVar14 = *(int *)(lVar18 + 0x18);
          do {
            iVar7 = *piVar12;
            if (iVar14 < iVar7) {
              *(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + 1;
              *(int *)(lVar18 + 0x18) = iVar7;
              iVar14 = iVar7;
            }
            piVar12 = piVar12 + 5;
          } while (piVar5 != piVar12);
        }
      }
      param_4 = param_4 + 0x18;
    } while (param_4 != puVar19);
  }
  local_78 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  if (param_5 != 0) {
    if (param_5 >> 0x3e != 0) {
                    /* try { // try from 00ce8bb4 to 00ce8bbf has its CatchHandler @ 00ce8bd0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00ce897c to 00ce897f has its CatchHandler @ 00ce8bd0 */
    local_70 = (undefined4 *)FUN_0068b3fc(param_5 << 2);
    local_68 = local_70 + param_5;
  }
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = (undefined8 *)0x0;
  local_a0 = 0x3f800000;
  local_78 = local_70;
  __ptr = local_b0;
  if (param_5 != 0) {
    do {
      local_7c[0] = *param_6;
                    /* try { // try from 00ce89a8 to 00ce89b7 has its CatchHandler @ 00ce8be8 */
      FUN_00ce9114(&local_c0,local_7c,local_7c);
      lVar15 = lVar15 + -0x40;
      param_6 = param_6 + 0x20;
    } while (lVar15 != 0);
    puVar16 = local_b0;
    if (local_b0 == (undefined8 *)0x0) goto LAB_00ce8a28;
    do {
      if (local_70 == local_68) {
                    /* try { // try from 00ce8a04 to 00ce8a0b has its CatchHandler @ 00ce8bd4 */
        FUN_006c160c(&local_78);
      }
      else {
        *local_70 = *(undefined4 *)
                     (*(long *)(param_2 + 0x12) + (ulong)*(ushort *)(puVar16 + 2) * 8 + 4);
        local_70 = local_70 + 1;
      }
      puVar16 = (undefined8 *)*puVar16;
      __ptr = local_b0;
    } while (puVar16 != (undefined8 *)0x0);
  }
  while (__ptr != (undefined8 *)0x0) {
    pvVar17 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar17;
  }
LAB_00ce8a28:
  pvVar17 = local_c0;
  local_c0 = (void *)0x0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  if (local_78 == local_70) {
    local_c0 = (void *)((ulong)local_c0 & 0xffffffff00000000);
    if (local_78 < local_68) {
      local_70 = local_78 + 1;
      *local_78 = 0;
    }
    else {
                    /* try { // try from 00ce8a64 to 00ce8a6f has its CatchHandler @ 00ce8bc0 */
      FUN_006c160c(&local_78,&local_c0);
    }
  }
                    /* try { // try from 00ce8a70 to 00ce8a7b has its CatchHandler @ 00ce8bcc */
  FUN_0074eafc(&local_c0,&local_78);
  param_1[6] = local_90;
  param_1[3] = uStack_a8;
  param_1[2] = (ulong)local_b0;
  param_1[5] = uStack_98;
  param_1[4] = CONCAT44(uStack_9c,local_a0);
  param_1[1] = uStack_b8;
  *param_1 = (ulong)local_c0;
  local_70 = local_78;
  plVar22 = *(long **)(param_2 + 0xc);
  if (plVar22 == (long *)0x0) {
LAB_00ce8af8:
    local_c0 = (void *)((ulong)local_c0 & 0xffffffff00000000);
    if (local_70 < local_68) {
      *local_70 = 0;
      local_70 = local_70 + 1;
    }
    else {
                    /* try { // try from 00ce8b14 to 00ce8b1f has its CatchHandler @ 00ce8bc4 */
      FUN_006c160c(&local_78,&local_c0);
    }
LAB_00ce8b20:
                    /* try { // try from 00ce8b20 to 00ce8b2b has its CatchHandler @ 00ce8bc8 */
    FUN_0074eafc(&local_c0,&local_78);
    *(int *)(param_1 + 0xe) = iVar21;
    param_1[0xd] = local_90;
    param_1[0xc] = uStack_98;
    param_1[0xb] = CONCAT44(uStack_9c,local_a0);
    param_1[10] = uStack_a8;
    param_1[9] = (ulong)local_b0;
    param_1[8] = uStack_b8;
    param_1[7] = (ulong)local_c0;
    if (param_5 == 0) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = (float)iVar21 / (float)param_5;
    }
    *(float *)((long)param_1 + 0x74) = fVar25;
    iVar21 = *param_2;
    *param_2 = iVar21 + 1;
    *(int *)(param_1 + 0xf) = iVar21 + 1;
    *(int *)((long)param_1 + 0x7c) = local_cc;
    if (local_78 != (undefined4 *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    return;
  }
  puVar13 = local_78;
  if (local_78 == local_68) goto LAB_00ce8ac8;
  do {
    local_70 = puVar13 + 1;
    *puVar13 = *(undefined4 *)((long)plVar22 + 0x14);
    while( true ) {
      plVar22 = (long *)*plVar22;
      if (plVar22 == (long *)0x0) {
        if (local_78 != local_70) goto LAB_00ce8b20;
        goto LAB_00ce8af8;
      }
      puVar13 = local_70;
      if (local_70 != local_68) break;
LAB_00ce8ac8:
                    /* try { // try from 00ce8ac8 to 00ce8acf has its CatchHandler @ 00ce8bd8 */
      FUN_006c160c(&local_78);
    }
  } while( true );
}


// ==== 00ce8c3c  FUN_00ce8c3c  size=600

long * FUN_00ce8c3c(long *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  
  uVar8 = param_1[1];
  iVar1 = *param_2;
  uVar9 = (ulong)iVar1;
  if (uVar8 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar10 = NEON_uaddlv(uVar3,1);
    uVar6 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00ce8cc0:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if (*(int *)(plVar7 + 2) == iVar1) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar2 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00ce8cc0;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar2 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((int)plVar7[2] == iVar1) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x20);
  *(undefined4 *)(plVar7 + 2) = *param_3;
  uVar3 = *param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined8 *)((long)plVar7 + 0x14) = uVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00ce8db8 to 00ce8dbf has its CatchHandler @ 00ce8e94 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00ce8e28;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00ce8e28;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00ce8d44;
LAB_00ce8de0:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00ce8e6c;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00ce8e28:
    if (plVar4 == (long *)0x0) goto LAB_00ce8de0;
LAB_00ce8d44:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00ce8e6c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00ce8ea8  FUN_00ce8ea8  size=600

long * FUN_00ce8ea8(long *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  
  uVar8 = param_1[1];
  iVar1 = *param_2;
  uVar9 = (ulong)iVar1;
  if (uVar8 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar10 = NEON_uaddlv(uVar3,1);
    uVar6 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00ce8f2c:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if (*(int *)(plVar7 + 2) == iVar1) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar2 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00ce8f2c;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar2 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((int)plVar7[2] == iVar1) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x20);
  *(undefined4 *)(plVar7 + 2) = *param_3;
  uVar3 = *param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined8 *)((long)plVar7 + 0x14) = uVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00ce9024 to 00ce902b has its CatchHandler @ 00ce9100 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00ce9094;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00ce9094;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00ce8fb0;
LAB_00ce904c:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00ce90d8;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00ce9094:
    if (plVar4 == (long *)0x0) goto LAB_00ce904c;
LAB_00ce8fb0:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00ce90d8:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00ce9114  FUN_00ce9114  size=592

long * FUN_00ce9114(long *param_1,ushort *param_2,undefined2 *param_3)

{
  ushort uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar1 = *param_2;
  uVar8 = (ulong)uVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (int)uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
LAB_00ce9194:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x24))))) {
          if (*(ushort *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00ce9194;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (*(ushort *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x18);
  uVar9 = *param_3;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  *(undefined2 *)(plVar6 + 2) = uVar9;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 00ce9284 to 00ce928b has its CatchHandler @ 00ce9364 */
    FUN_0085fdd4(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = (int)uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00ce92f8;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x00ce92f8;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00ce9210;
LAB_00ce92b0:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_00ce933c;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00ce92f8:
    if (plVar3 == (long *)0x0) goto LAB_00ce92b0;
LAB_00ce9210:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_00ce933c:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 00ced86c  FUN_00ced86c  size=600

long * FUN_00ced86c(long *param_1,ulong *param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar8 = *param_2;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_00ced8f0:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if (plVar6[2] == uVar8) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00ced8f0;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          if (plVar6[2] == uVar8) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x20);
  lVar3 = *param_3;
  plVar6[1] = uVar8;
  plVar6[2] = lVar3;
  uVar1 = *param_4;
  *plVar6 = 0;
  *(undefined4 *)(plVar6 + 3) = uVar1;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 00ced9e8 to 00ced9ef has its CatchHandler @ 00cedac4 */
    FUN_00751e50(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar8;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x00ceda58;
    }
    if (uVar8 < uVar7) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x00ceda58;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00ced974;
LAB_00ceda10:
    plVar4 = param_1 + 2;
    *plVar6 = *plVar4;
    *plVar4 = (long)plVar6;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar6 == 0) goto LAB_00ceda9c;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar4 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x00ceda58:
    if (plVar4 == (long *)0x0) goto LAB_00ceda10;
LAB_00ced974:
    *plVar6 = *plVar4;
  }
  *plVar4 = (long)plVar6;
LAB_00ceda9c:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 00ceefb4  FUN_00ceefb4  size=324

void FUN_00ceefb4(long param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar3 = (**(code **)(**(long **)((long)*(long **)(param_1 + 0xf0) +
                                  *(long *)(**(long **)(param_1 + 0xf0) + -0x18) + 0x28) + 0x60))();
  if (lVar3 != param_3) {
    plVar4 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00cef010 to 00cef01b has its CatchHandler @ 00cef1d0 */
    FUN_019132e8(auStack_98,param_3);
                    /* try { // try from 00cef01c to 00cef02f has its CatchHandler @ 00cef1b0 */
    puVar5 = (undefined8 *)FUN_019120fc(auStack_98,0,"Failed to write ");
    local_70 = puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00cef048 to 00cef057 has its CatchHandler @ 00cef18c */
    puVar5 = (undefined8 *)FUN_01912694(&local_80," bytes to output stream! Wrote ");
    local_50 = puVar5[2];
    uStack_58 = puVar5[1];
    local_60 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00cef070 to 00cef07f has its CatchHandler @ 00cef168 */
    FUN_019132e8(local_b0,lVar3);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar2 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar2 = uStack_a0;
    }
                    /* try { // try from 00cef09c to 00cef0a3 has its CatchHandler @ 00cef144 */
    puVar5 = (undefined8 *)FUN_01911f28(&local_60,uVar2,uVar1);
    local_30 = puVar5[2];
    uStack_38 = puVar5[1];
    local_40 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00cef0c0 to 00cef0f7 has its CatchHandler @ 00cef0f8 */
    FUN_01911438(plVar4,&local_40);
    *plVar4 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar4,PTR_DAT_0199eb58,PTR_FUN_01999b00);
  }
  return;
}


// ==== 00cef1ec  FUN_00cef1ec  size=324

void FUN_00cef1ec(long param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  byte local_b0 [8];
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar3 = (**(code **)(**(long **)((long)*(long **)(param_1 + 200) +
                                  *(long *)(**(long **)(param_1 + 200) + -0x18) + 0x28) + 0x40))();
  if (lVar3 != param_3) {
    plVar4 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00cef248 to 00cef253 has its CatchHandler @ 00cef408 */
    FUN_019132e8(auStack_98,param_3);
                    /* try { // try from 00cef254 to 00cef267 has its CatchHandler @ 00cef3e8 */
    puVar5 = (undefined8 *)FUN_019120fc(auStack_98,0,"Failed to read ");
    local_70 = puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00cef280 to 00cef28f has its CatchHandler @ 00cef3c4 */
    puVar5 = (undefined8 *)FUN_01912694(&local_80," bytes from input stream! Read ");
    local_50 = puVar5[2];
    uStack_58 = puVar5[1];
    local_60 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00cef2a8 to 00cef2b7 has its CatchHandler @ 00cef3a0 */
    FUN_019132e8(local_b0,lVar3);
    uVar1 = (ulong)(local_b0[0] >> 1);
    uVar2 = (ulong)local_b0 | 1;
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      uVar2 = uStack_a0;
    }
                    /* try { // try from 00cef2d4 to 00cef2db has its CatchHandler @ 00cef37c */
    puVar5 = (undefined8 *)FUN_01911f28(&local_60,uVar2,uVar1);
    local_30 = puVar5[2];
    uStack_38 = puVar5[1];
    local_40 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 00cef2f8 to 00cef32f has its CatchHandler @ 00cef330 */
    FUN_01911438(plVar4,&local_40);
    *plVar4 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar4,PTR_DAT_0199eb58,PTR_FUN_01999b00);
  }
  return;
}


// ==== 00cf7fc0  FUN_00cf7fc0  size=356

void FUN_00cf7fc0(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__ptr;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  __ptr = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x5555555555555555) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar5 = (long)__ptr - (long)pvVar7 >> 3;
    uVar2 = lVar5 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar7 >> 3;
    uVar6 = lVar3 * 0x5555555555555556;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar2 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x18);
    }
    lVar4 = lVar3 + lVar5 * 8;
    lVar5 = lVar4 + ((param_2 * 0x18) / 0x18) * 0x18;
    if (__ptr != pvVar7) {
      do {
        puVar1 = (undefined8 *)((long)__ptr + -8);
        uVar9 = *(undefined8 *)((long)__ptr + -0x10);
        uVar8 = *(undefined8 *)((long)__ptr + -0x18);
        __ptr = (void *)((long)__ptr + -0x18);
        *(undefined8 *)(lVar4 + -8) = *puVar1;
        *(undefined8 *)(lVar4 + -0x10) = uVar9;
        *(undefined8 *)(lVar4 + -0x18) = uVar8;
        lVar4 = lVar4 + -0x18;
      } while (pvVar7 != __ptr);
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar4;
    param_1[1] = lVar5;
    param_1[2] = lVar3 + uVar2 * 0x18;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)((long)__ptr + ((param_2 * 0x18) / 0x18) * 0x18);
  }
  return;
}


// ==== 00cf8124  FUN_00cf8124  size=260

void FUN_00cf8124(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  void *__ptr;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  
  __ptr = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)__ptr >> 4) < param_2) {
    pvVar6 = (void *)*param_1;
    lVar7 = (long)__ptr - (long)pvVar6 >> 4;
    uVar1 = lVar7 + param_2;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - (long)pvVar6;
    uVar5 = lVar4 >> 3;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x7fffffffffffffe < (ulong)(lVar4 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 << 4);
    }
    lVar7 = lVar4 + lVar7 * 0x10;
    lVar2 = lVar7 + param_2 * 0x10;
    if (__ptr != pvVar6) {
      do {
        puVar3 = (undefined8 *)((long)__ptr + -8);
        uVar8 = *(undefined8 *)((long)__ptr + -0x10);
        __ptr = (void *)((long)__ptr + -0x10);
        *(undefined8 *)(lVar7 + -8) = *puVar3;
        *(undefined8 *)(lVar7 + -0x10) = uVar8;
        lVar7 = lVar7 + -0x10;
      } while (pvVar6 != __ptr);
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar7;
    param_1[1] = lVar2;
    param_1[2] = lVar4 + uVar1 * 0x10;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)((long)__ptr + param_2 * 0x10);
  }
  return;
}


// ==== 00cf86e0  FUN_00cf86e0  size=348

bool FUN_00cf86e0(long param_1,int *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long local_70;
  int local_64;
  
  if (param_1 != 0) {
    local_64 = 0;
    uVar5 = (ulong)*param_2;
    lVar9 = param_1 + -1;
    cVar3 = *(char *)(param_6 + uVar5);
    iVar2 = 0;
    puVar8 = (undefined8 *)(param_10 + 0x28);
    iVar10 = -1;
    puVar7 = (uint *)(param_2 + 1);
    lVar11 = lVar9;
    while( true ) {
      iVar4 = (int)uVar5;
      puVar6 = (undefined8 *)(param_4 + (long)iVar4 * 0x48);
      uVar12 = *puVar6;
      puVar8[-4] = puVar6[1];
      puVar8[-5] = uVar12;
      puVar8[-3] = puVar6[2];
      uVar12 = puVar6[3];
      puVar8[-1] = puVar6[4];
      puVar8[-2] = uVar12;
      *puVar8 = puVar6[5];
      uVar12 = puVar6[6];
      puVar8[2] = puVar6[7];
      puVar8[1] = uVar12;
      puVar8[3] = puVar6[8];
      if (*(char *)(param_6 + iVar4) != cVar3) {
        local_70 = CONCAT44(local_70._4_4_,iVar10);
        piVar1 = *(int **)(param_7 + 8);
        if (piVar1 < *(int **)(param_7 + 0x10)) {
          *piVar1 = iVar2;
          piVar1[1] = iVar10;
          *(int **)(param_7 + 8) = piVar1 + 2;
        }
        else {
          FUN_00cfd144(param_7,&local_64,&local_70);
        }
        local_64 = iVar10 + 1;
        cVar3 = *(char *)(param_6 + iVar4);
        iVar2 = local_64;
      }
      if (lVar11 == 0) break;
      uVar5 = (ulong)*puVar7;
      iVar10 = iVar10 + 1;
      puVar8 = puVar8 + 9;
      lVar11 = lVar11 + -1;
      puVar7 = puVar7 + 1;
    }
    piVar1 = *(int **)(param_7 + 8);
    if (piVar1 < *(int **)(param_7 + 0x10)) {
      *piVar1 = iVar2;
      piVar1[1] = (int)lVar9;
      *(int **)(param_7 + 8) = piVar1 + 2;
    }
    else {
      local_70 = lVar9;
      FUN_00cfd244(param_7,&local_64,&local_70);
    }
  }
  return param_1 != 0;
}


// ==== 00cf883c  FUN_00cf883c  size=8988

/* WARNING: Removing unreachable block (ram,0x00cf89dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cf883c(long *param_1,double param_2,double *param_3,ulong param_4,long param_5,
                 undefined8 *param_6,long *param_7,double *param_8,double *param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  int *piVar17;
  double dVar18;
  int *piVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar31;
  undefined8 uVar28;
  double dVar29;
  double dVar30;
  undefined8 uVar32;
  double dVar33;
  double dVar34;
  double *pdVar35;
  double *pdVar36;
  double dVar37;
  double dVar38;
  undefined1 *puVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  undefined1 auVar44 [12];
  double local_4e0;
  double dStack_4d8;
  double local_4d0;
  double dStack_4c8;
  double local_4c0;
  double *pdStack_4b8;
  double local_4b0;
  double *local_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  long local_488;
  double *pdStack_480;
  long local_478;
  double *local_470;
  double *local_468;
  double *local_460;
  double *local_458;
  double *local_450;
  double *local_448;
  double *local_440;
  double *local_438;
  double *local_430;
  double *local_428;
  double local_420;
  double *pdStack_418;
  double local_410;
  double local_408;
  double dStack_400;
  double local_3f8;
  double local_3f0;
  double dStack_3e8;
  double local_3e0;
  double local_3d8;
  double dStack_3d0;
  double local_3c8;
  double local_3c0;
  double dStack_3b8;
  double local_3b0;
  double *pdStack_3a8;
  double local_3a0;
  double dStack_398;
  double local_390;
  undefined1 *local_380;
  undefined8 local_378;
  double local_370 [3];
  double *pdStack_358;
  double adStack_350 [4];
  undefined8 local_330;
  double local_328;
  double dStack_320;
  double local_318;
  double local_310;
  double dStack_308;
  double local_300;
  double local_2f8;
  double dStack_2f0;
  double local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  double local_170;
  double adStack_168 [2];
  double *pdStack_158;
  double local_150 [4];
  double local_130;
  double local_128;
  double dStack_120;
  double local_118;
  double local_110;
  double dStack_108;
  double local_100;
  double local_f8;
  double dStack_f0;
  double local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  long local_98;
  
  dVar38 = DAT_00417ec0;
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  local_438 = (double *)0x0;
  local_430 = (double *)0x0;
  local_428 = (double *)0x0;
  lVar23 = *param_1;
  if (param_1[1] != lVar23) {
    uVar22 = 0;
    do {
      pdVar12 = local_428;
      pdVar9 = local_430;
      local_370[0] = cos(*(double *)(lVar23 + uVar22 * 8) * dVar38 * *param_8);
      local_370[0] = 1.0 - local_370[0];
      if (pdVar9 < pdVar12) {
        local_430 = pdVar9 + 1;
        *pdVar9 = local_370[0];
      }
      else {
                    /* try { // try from 00cf88ec to 00cf88f7 has its CatchHandler @ 00cfad54 */
        FUN_0075197c(&local_438,local_370);
      }
      lVar23 = *param_1;
      uVar22 = uVar22 + 1;
    } while (uVar22 < (ulong)(param_1[1] - lVar23 >> 3));
  }
  local_450 = (double *)0x0;
  local_448 = (double *)0x0;
  local_440 = (double *)0x0;
  local_468 = (double *)0x0;
  local_460 = (double *)0x0;
  local_458 = (double *)0x0;
  if (param_2 != 0.0) {
    if (param_4 == 0) {
      lVar23 = (long)param_2 + -1;
      do {
                    /* try { // try from 00cf89f4 to 00cf89fb has its CatchHandler @ 00cfac30 */
        FUN_0075197c(&local_450);
        while( true ) {
          local_370[0] = (1.0 - *local_438) * (1.0 - *local_438);
          if (local_460 < local_458) {
            *local_460 = local_370[0];
            local_460 = local_460 + 1;
          }
          else {
                    /* try { // try from 00cf8a38 to 00cf8a43 has its CatchHandler @ 00cfac34 */
            FUN_0075197c(&local_468,local_370);
          }
          if (lVar23 == 0) goto LAB_00cf8a48;
          lVar23 = lVar23 + -1;
          if (local_440 <= local_448) break;
          *local_448 = *local_438;
          local_448 = local_448 + 1;
        }
      } while( true );
    }
    lVar23 = 0;
    uVar22 = 0;
    while( true ) {
      uVar7 = (uint)uVar22;
      if (*(int *)(param_5 + uVar22 * 8 + 4) < lVar23) {
        uVar7 = uVar7 + 1;
      }
      uVar22 = (ulong)uVar7;
      if (local_448 < local_440) {
        *local_448 = local_438[uVar22];
        local_448 = local_448 + 1;
      }
      else {
                    /* try { // try from 00cf8974 to 00cf897b has its CatchHandler @ 00cfacf8 */
        FUN_0075197c(&local_450);
      }
      local_370[0] = (1.0 - local_438[uVar22]) * (1.0 - local_438[uVar22]);
      if (local_460 < local_458) {
        *local_460 = local_370[0];
        local_460 = local_460 + 1;
      }
      else {
                    /* try { // try from 00cf89a8 to 00cf89b3 has its CatchHandler @ 00cfacfc */
        FUN_0075197c(&local_468,local_370);
      }
      if ((long)param_2 + -1 == lVar23) break;
      lVar23 = lVar23 + 1;
    }
  }
LAB_00cf8a48:
  lVar23 = (long)local_448 - (long)local_450;
  if (((lVar23 == -8) ||
      (((local_450 == (double *)0x0 && (lVar23 != 0)) ||
       (lVar13 = (long)local_460 - (long)local_468, lVar13 == -8)))) ||
     ((local_468 == (double *)0x0 && (lVar13 != 0)))) goto LAB_00cfab50;
  local_488 = lVar23 >> 3;
  local_478 = lVar13 >> 3;
  pdStack_480 = local_450;
  local_470 = local_468;
  iVar21 = SUB84(param_2,0);
  if ((param_6 != (undefined8 *)0x0) &&
     (((*(char *)((long)param_8 + 0x15) != '\0' && (*(char *)((long)param_8 + 0x16) != '\0')) &&
      ((*(char *)(param_8 + 3) == '\0' && (*(int *)(param_8 + 1) <= iVar21)))))) {
                    /* try { // try from 00cf9394 to 00cf93af has its CatchHandler @ 00cfab60 */
    FUN_0176c140(local_370,param_1 + 0xcf,0x3f7eb85200000000,*(undefined8 *)((long)param_8 + 0xc),
                 param_2,param_3,local_478,local_468,param_6);
    param_9[1] = local_370[1];
    *param_9 = local_370[0];
    param_9[3] = (double)pdStack_358;
    param_9[2] = local_370[2];
    dVar38 = DAT_004189a0;
    param_9[5] = adStack_350[1];
    param_9[4] = adStack_350[0];
    param_9[6] = adStack_350[2];
    adStack_168[0] = param_9[1];
    local_170 = *param_9;
    pdStack_158 = (double *)param_9[3];
    adStack_168[1] = param_9[2];
    param_9[9] = dVar38;
    *(undefined4 *)(param_9 + 0xd) = local_330._4_4_;
    local_150[2] = param_9[6];
    local_150[1] = param_9[5];
    local_150[0] = param_9[4];
                    /* try { // try from 00cf93fc to 00cf940f has its CatchHandler @ 00cfab5c */
    FUN_00cfc924(&local_488,param_2,param_3,&local_170,param_9 + 10,param_9 + 8);
    goto LAB_00cfa984;
  }
  lVar23 = param_1[0xc];
  uVar22 = (ulong)iVar21;
  uVar14 = param_1[0xd] - lVar23 >> 2;
  if (uVar22 < uVar14 || uVar22 - uVar14 == 0) {
    if (uVar22 < uVar14) {
      param_1[0xd] = lVar23 + uVar22 * 4;
    }
  }
  else {
                    /* try { // try from 00cf8ad4 to 00cf8ad7 has its CatchHandler @ 00cfab68 */
    FUN_006f596c(param_1 + 0xc,uVar22 - uVar14);
  }
  local_3c0 = 0.0;
  dStack_3b8 = 0.0;
  local_3a0 = 0.0;
  dStack_398 = 0.0;
  local_3b0 = 0.0;
  pdStack_3a8 = (double *)0x3ff0000000000000;
  local_390 = 0.0;
  local_380 = &DAT_7fefffffffffffff;
  local_378 = 0;
  if ((param_6 == (undefined8 *)0x0) || (*(char *)((long)param_8 + 0x15) == '\0')) {
    if ((ulong)(param_1[0xd] - param_1[0xc] >> 2) < 3) goto LAB_00cfa984;
    local_420 = param_2;
    pdStack_418 = param_3;
    if ((*(char *)((long)param_8 + 0x16) == '\0') || (*(char *)((long)param_8 + 0x17) != '\0')) {
      *(undefined4 *)(param_9 + 9) = 0;
      if (1 < param_4) {
        lVar23 = param_1[0xc];
        lVar13 = param_1[0xd] - lVar23;
        if ((lVar13 == -4) || ((lVar23 == 0 && (lVar13 != 0)))) goto LAB_00cfab50;
                    /* try { // try from 00cf8bdc to 00cf8beb has its CatchHandler @ 00cfab64 */
        FUN_00cfce14(&local_170,param_4,param_5,lVar13 >> 2,lVar23,param_1 + 0x1e);
        if (local_a0._0_1_ == '\0') {
          if (local_150[0] != 0.0) {
            if (local_150[0] == 4.94065645841247e-324) {
              uVar22 = 1;
              pdVar12 = pdStack_158;
            }
            else {
              dVar18 = (double)((ulong)local_150[0] & 0xfffffffffffffffe);
              uVar22 = (ulong)local_150[0] & 1;
              pdVar12 = pdStack_158 + (long)dVar18 * 4;
              pdVar9 = pdStack_158 + 4;
              dVar38 = dVar18;
              do {
                if (*(char *)(pdVar9 + -4) != '\0') {
                  *(char *)(pdVar9 + -4) = '\0';
                }
                if (*(char *)pdVar9 != '\0') {
                  *(char *)pdVar9 = '\0';
                }
                dVar38 = (double)((long)dVar38 + -2);
                pdVar9 = pdVar9 + 8;
              } while (dVar38 != 0.0);
              if (local_150[0] == dVar18) goto LAB_00cfa46c;
            }
            do {
              uVar22 = uVar22 - 1;
              if (*(char *)pdVar12 != '\0') {
                *(char *)pdVar12 = '\0';
              }
              pdVar12 = pdVar12 + 4;
            } while (uVar22 != 0);
          }
LAB_00cfa46c:
          if ((local_150[1] == 0.0) || (pdVar9 = pdStack_158, pdStack_158 == local_150 + 2))
          goto LAB_00cfa984;
          goto LAB_00cfab2c;
        }
        local_370[0] = 0.0;
        local_370[1] = 0.0;
        pdStack_358 = (double *)&DAT_3ff0000000000000;
        adStack_350[0] = 0.0;
        adStack_350[1] = 0.0;
        adStack_350[2] = 0.0;
        local_330 = 0.0;
        dStack_320 = 0.0;
        local_328 = 0.0;
        local_300 = 0.0;
        dStack_308 = 0.0;
        dStack_2f0 = 0.0;
        local_2e8 = 0.0;
        local_2c8 = 0;
        local_2d0 = 0;
        local_2c0 = 0;
        local_2b0 = 0;
        local_2a8 = 0;
        local_2a0 = 0;
        local_370[2] = 0.0;
        local_318 = 1.0;
        local_310 = 0.0;
        local_2e0 = 0;
        local_2d8 = 0x3ff0000000000000;
        local_298 = 0x3ff0000000000000;
        local_290 = 0;
        local_280 = 0;
        local_288 = 0;
        iVar21 = 0;
        if (*(int *)(param_8 + 2) < 0) {
          iVar31 = 0;
          dStack_4c8 = 0.0;
          local_4d0 = 0.0;
          pdStack_4b8 = _UNK_004144f8;
          local_4c0 = _DAT_004144f0;
          dVar38 = 0.0;
          puVar39 = &DAT_7fefffffffffffff;
          dStack_4d8 = 0.0;
          local_4e0 = 0.0;
        }
        else {
          iVar25 = SUB84(local_420,0);
          iVar26 = 0;
          iVar24 = 0x7fffffff;
          dStack_4c8 = 0.0;
          local_4d0 = 0.0;
          pdStack_4b8 = _UNK_004144f8;
          local_4c0 = _DAT_004144f0;
          dVar38 = 0.0;
          puVar39 = &DAT_7fefffffffffffff;
          dStack_4d8 = 0.0;
          local_4e0 = 0.0;
          iVar31 = 0;
          do {
            if (((*(int *)((long)param_8 + 0xc) < iVar21) && (iVar24 < iVar21)) &&
               (*(int *)(param_8 + 1) <= iVar26)) break;
                    /* try { // try from 00cf8d08 to 00cf8d27 has its CatchHandler @ 00cfac20 */
            auVar44 = FUN_00cfe0cc(&local_170);
            local_4b0 = auVar44._0_8_;
            local_4a8 = (double *)CONCAT44(local_4a8._4_4_,auVar44._8_4_);
            iVar27 = FUN_00cfe260(&local_420,&local_4b0,local_370);
            lVar23 = (long)iVar27;
            if (param_7 != (long *)0x0) {
              if (iVar27 == 0) {
                pdVar9 = local_370;
              }
              else {
                if (iVar27 == -1) goto LAB_00cfab50;
                pdVar12 = local_370;
                pdVar11 = pdVar12 + lVar23 * 8;
                do {
                    /* try { // try from 00cf8d50 to 00cf8d5b has its CatchHandler @ 00cfac48 */
                  while (uVar22 = (**(code **)(*param_7 + 0x18))(param_7,pdVar12), (uVar22 & 1) == 0
                        ) {
                    pdVar9 = pdVar11 + -8;
                    do {
                      pdVar11 = pdVar9;
                      pdVar9 = pdVar12;
                      if (pdVar12 == pdVar11) goto LAB_00cf8df4;
                    /* try { // try from 00cf8d84 to 00cf8d8f has its CatchHandler @ 00cfac28 */
                      uVar22 = (**(code **)(*param_7 + 0x18))(param_7,pdVar11);
                      pdVar9 = pdVar11 + -8;
                    } while ((uVar22 & 1) == 0);
                    dVar30 = pdVar12[1];
                    dVar18 = *pdVar12;
                    dVar33 = pdVar12[3];
                    dVar29 = pdVar12[2];
                    dVar37 = pdVar12[5];
                    dVar34 = pdVar12[4];
                    dVar40 = pdVar12[6];
                    dVar42 = *pdVar11;
                    bVar6 = pdVar12 == pdVar11 + -8;
                    pdVar12[1] = pdVar11[1];
                    *pdVar12 = dVar42;
                    dVar42 = pdVar11[2];
                    pdVar12[3] = pdVar11[3];
                    pdVar12[2] = dVar42;
                    dVar42 = pdVar11[4];
                    pdVar12[5] = pdVar11[5];
                    pdVar12[4] = dVar42;
                    pdVar12[6] = pdVar11[6];
                    pdVar12 = pdVar12 + 8;
                    pdVar11[1] = dVar30;
                    *pdVar11 = dVar18;
                    pdVar11[3] = dVar33;
                    pdVar11[2] = dVar29;
                    pdVar11[5] = dVar37;
                    pdVar11[4] = dVar34;
                    pdVar11[6] = dVar40;
                    pdVar9 = pdVar11;
                    if (bVar6) goto LAB_00cf8df4;
                  }
                  pdVar12 = pdVar12 + 8;
                  pdVar9 = pdVar11;
                } while (pdVar11 != pdVar12);
              }
LAB_00cf8df4:
              lVar23 = ((long)pdVar9 - (long)local_370) * 0x4000000 >> 0x20;
            }
            pdVar12 = pdStack_418;
            dVar18 = local_420;
            pdVar9 = local_470;
            if (lVar23 != 0) {
              lVar13 = 0;
              do {
                pdVar11 = local_370 + lVar13 * 8;
                if (dVar18 == 0.0) {
                  puVar5 = (undefined1 *)0x0;
                  if (0.0 < (double)puVar39) goto LAB_00cf8f58;
                }
                else {
                  dVar34 = local_370[lVar13 * 8 + 2];
                  pdVar35 = (&pdStack_358)[lVar13 * 8];
                  dVar33 = *pdVar11;
                  dVar29 = local_370[lVar13 * 8 + 1];
                  iVar27 = 0;
                  pdVar16 = pdVar12;
                  pdVar36 = pdVar9;
                  dVar30 = dVar18;
                  do {
                    dVar40 = pdVar16[2];
                    dVar43 = dVar34 * *pdVar16 - dVar33 * dVar40;
                    dVar42 = dVar29 * dVar40 - dVar34 * pdVar16[1];
                    dVar37 = dVar33 * pdVar16[1] - dVar29 * *pdVar16;
                    dVar42 = dVar42 + dVar42;
                    dVar43 = dVar43 + dVar43;
                    dVar37 = dVar37 + dVar37;
                    dVar40 = (adStack_350[lVar13 * 8 + 2] +
                             dVar40 + dVar37 * (double)pdVar35 + (dVar33 * dVar43 - dVar29 * dVar42)
                             ) - pdVar16[8];
                    dVar41 = (adStack_350[lVar13 * 8] +
                             *pdVar16 + (double)pdVar35 * dVar42 +
                             (dVar29 * dVar37 - dVar34 * dVar43)) - pdVar16[6];
                    dVar37 = (adStack_350[lVar13 * 8 + 1] +
                             pdVar16[1] + (double)pdVar35 * dVar43 +
                             (dVar34 * dVar42 - dVar37 * dVar33)) - pdVar16[7];
                    dVar42 = pdVar16[3] * dVar41 + pdVar16[4] * dVar37 + dVar40 * pdVar16[5];
                    dVar30 = (double)((long)dVar30 + -1);
                    iVar27 = iVar27 + (uint)(dVar42 * dVar42 <
                                            *pdVar36 *
                                            (dVar41 * dVar41 + dVar37 * dVar37 + dVar40 * dVar40));
                    pdVar16 = pdVar16 + 9;
                    pdVar36 = pdVar36 + 1;
                  } while (dVar30 != 0.0);
                  puVar5 = (undefined1 *)(double)iVar27;
                  if ((double)iVar27 < (double)puVar39) {
LAB_00cf8f58:
                    puVar39 = puVar5;
                    dStack_4d8 = local_370[lVar13 * 8 + 1];
                    local_4e0 = *pdVar11;
                    pdStack_4b8 = (&pdStack_358)[lVar13 * 8];
                    local_4c0 = local_370[lVar13 * 8 + 2];
                    dVar38 = adStack_350[lVar13 * 8 + 2];
                    dStack_4c8 = adStack_350[lVar13 * 8 + 1];
                    local_4d0 = adStack_350[lVar13 * 8];
                    dVar30 = (double)puVar39 / (double)iVar25;
                    iVar26 = (int)((double)iVar25 - (double)puVar39);
                    if (dVar30 == 0.0) {
                      iVar24 = 0;
                    }
                    else {
                      dVar30 = pow(1.0 - dVar30,3.0);
                      dVar30 = log(1.0 - dVar30);
                      dVar30 = (double)NEON_fminnm(DAT_00418400 / (dVar30 + -2.220446049250313e-16),
                                                   0x41efffffffe00000);
                      iVar24 = (int)dVar30;
                    }
                  }
                }
                lVar13 = lVar13 + 1;
              } while (lVar13 != lVar23);
            }
            iVar27 = iVar31 + 1;
            if (lVar23 != 0) {
              iVar21 = iVar21 + 1;
            }
            bVar6 = iVar31 < *(int *)(param_8 + 2);
            iVar31 = iVar27;
          } while (bVar6);
        }
        dStack_3b8 = dStack_4d8;
        local_3c0 = local_4e0;
        pdStack_3a8 = pdStack_4b8;
        local_3b0 = local_4c0;
        dStack_398 = dStack_4c8;
        local_3a0 = local_4d0;
        local_378 = CONCAT44(iVar21,iVar31);
        if (local_150[0] != 0.0) {
          if (local_150[0] == 4.94065645841247e-324) {
            uVar22 = 1;
            pdVar12 = pdStack_158;
          }
          else {
            dVar30 = (double)((ulong)local_150[0] & 0xfffffffffffffffe);
            uVar22 = (ulong)local_150[0] & 1;
            pdVar12 = pdStack_158 + (long)dVar30 * 4;
            pdVar9 = pdStack_158 + 4;
            dVar18 = dVar30;
            do {
              if (*(char *)(pdVar9 + -4) != '\0') {
                *(char *)(pdVar9 + -4) = '\0';
              }
              if (*(char *)pdVar9 != '\0') {
                *(char *)pdVar9 = '\0';
              }
              dVar18 = (double)((long)dVar18 + -2);
              pdVar9 = pdVar9 + 8;
            } while (dVar18 != 0.0);
            if (local_150[0] == dVar30) goto LAB_00cfa3bc;
          }
          do {
            uVar22 = uVar22 - 1;
            if (*(char *)pdVar12 != '\0') {
              *(char *)pdVar12 = '\0';
            }
            pdVar12 = pdVar12 + 4;
          } while (uVar22 != 0);
        }
LAB_00cfa3bc:
        local_390 = dVar38;
        local_380 = puVar39;
        if ((local_150[1] != 0.0) && (pdVar9 = pdStack_158, pdStack_158 != local_150 + 2))
        goto LAB_00cfaaa0;
        goto LAB_00cfa930;
      }
      piVar1 = (int *)param_1[0xc];
      piVar2 = (int *)param_1[0xd];
      uVar22 = (long)piVar2 - (long)piVar1;
      if ((uVar22 == 0xfffffffffffffffc) || ((piVar1 == (int *)0x0 && (uVar22 != 0))))
      goto LAB_00cfab50;
      if (uVar22 != 0) {
        if (uVar22 - 4 < 0x1c) {
          uVar15 = 0;
          piVar17 = piVar1;
        }
        else {
          uVar14 = (uVar22 - 4 >> 2) + 1;
          uVar15 = uVar14 & 0x7ffffffffffffff8;
          piVar19 = piVar1 + 4;
          piVar17 = piVar1 + uVar15;
          uVar20 = uVar15;
          uVar28 = _DAT_00414930;
          uVar32 = _UNK_00414938;
          do {
            iVar31 = (int)((ulong)uVar28 >> 0x20);
            iVar24 = (int)((ulong)uVar32 >> 0x20);
            *(undefined8 *)(piVar19 + -2) = uVar32;
            *(undefined8 *)(piVar19 + -4) = uVar28;
            *(ulong *)(piVar19 + 2) = CONCAT44(iVar24 + 4,(int)uVar32 + 4);
            *(ulong *)piVar19 = CONCAT44(iVar31 + 4,(int)uVar28 + 4);
            uVar28 = CONCAT44(iVar31 + 8,(int)uVar28 + 8);
            uVar32 = CONCAT44(iVar24 + 8,(int)uVar32 + 8);
            uVar20 = uVar20 - 8;
            piVar19 = piVar19 + 8;
          } while (uVar20 != 0);
          if (uVar14 == uVar15) goto LAB_00cf98d0;
        }
        do {
          piVar19 = piVar17 + 1;
          *piVar17 = (int)uVar15;
          uVar15 = (ulong)((int)uVar15 + 1);
          piVar17 = piVar19;
        } while (piVar2 != piVar19);
      }
LAB_00cf98d0:
      pdStack_358 = (double *)&DAT_3ff0000000000000;
      adStack_350[0] = 0.0;
      local_318 = 1.0;
      local_2d8 = 0x3ff0000000000000;
      local_298 = 0x3ff0000000000000;
      local_370[0] = 0.0;
      local_370[1] = 0.0;
      adStack_350[1] = 0.0;
      adStack_350[2] = 0.0;
      local_330 = 0.0;
      dStack_320 = 0.0;
      local_328 = 0.0;
      local_300 = 0.0;
      dStack_308 = 0.0;
      dStack_2f0 = 0.0;
      local_2e8 = 0.0;
      local_2c8 = 0;
      local_2d0 = 0;
      local_2c0 = 0;
      local_2b0 = 0;
      local_2a8 = 0;
      local_2a0 = 0;
      local_370[2] = 0.0;
      local_310 = 0.0;
      local_2e0 = 0;
      local_290 = 0;
      local_280 = 0;
      local_288 = 0;
      iVar31 = 0;
      if (*(int *)(param_8 + 2) < 0) goto LAB_00cfa2d8;
      iVar27 = 0;
      param_1 = param_1 + 0x1e;
      iVar24 = 0x7fffffff;
      dStack_4c8 = 0.0;
      local_4d0 = 0.0;
      pdStack_4b8 = _UNK_004144f8;
      local_4c0 = _DAT_004144f0;
      dVar38 = 0.0;
      iVar25 = (int)(uVar22 >> 2) + -1;
      puVar39 = &DAT_7fefffffffffffff;
      dStack_4d8 = 0.0;
      local_4e0 = 0.0;
      iVar26 = 0;
      do {
        if (((*(int *)((long)param_8 + 0xc) < iVar31) && (iVar24 < iVar31)) &&
           (*(int *)(param_8 + 1) <= iVar27)) break;
                    /* try { // try from 00cf99f8 to 00cf9a8b has its CatchHandler @ 00cfac40 */
        uVar22 = FUN_00731d68(param_1,0,iVar25);
        uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
        iVar8 = *piVar1;
        *piVar1 = *(int *)((long)piVar1 + uVar22);
        *(int *)((long)piVar1 + uVar22) = iVar8;
        iVar8 = *piVar1;
        uVar22 = FUN_00731d68(param_1,1,iVar25);
        uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
        iVar10 = piVar1[1];
        piVar1[1] = *(int *)((long)piVar1 + uVar22);
        *(int *)((long)piVar1 + uVar22) = iVar10;
        iVar10 = piVar1[1];
        uVar22 = FUN_00731d68(param_1,2,iVar25);
        uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
        iVar3 = piVar1[2];
        local_170 = (double)CONCAT44(iVar10,iVar8);
        piVar1[2] = *(int *)((long)piVar1 + uVar22);
        *(int *)((long)piVar1 + uVar22) = iVar3;
        adStack_168[0] = (double)CONCAT44(adStack_168[0]._4_4_,piVar1[2]);
        iVar8 = FUN_00cfe260(&local_420,&local_170,local_370);
        lVar23 = (long)iVar8;
        if (param_7 != (long *)0x0) {
          if (iVar8 == 0) {
            pdVar9 = local_370;
          }
          else {
            if (iVar8 == -1) goto LAB_00cfab50;
            pdVar12 = local_370;
            pdVar11 = pdVar12 + lVar23 * 8;
            do {
                    /* try { // try from 00cf9ab4 to 00cf9abf has its CatchHandler @ 00cfad00 */
              while (uVar22 = (**(code **)(*param_7 + 0x18))(param_7,pdVar12), (uVar22 & 1) == 0) {
                pdVar9 = pdVar11 + -8;
                do {
                  pdVar11 = pdVar9;
                  pdVar9 = pdVar12;
                  if (pdVar12 == pdVar11) goto LAB_00cf9b58;
                    /* try { // try from 00cf9ae8 to 00cf9af3 has its CatchHandler @ 00cfac3c */
                  uVar22 = (**(code **)(*param_7 + 0x18))(param_7,pdVar11);
                  pdVar9 = pdVar11 + -8;
                } while ((uVar22 & 1) == 0);
                dVar30 = pdVar12[1];
                dVar18 = *pdVar12;
                dVar33 = pdVar12[3];
                dVar29 = pdVar12[2];
                dVar37 = pdVar12[5];
                dVar34 = pdVar12[4];
                dVar40 = pdVar12[6];
                dVar42 = *pdVar11;
                bVar6 = pdVar12 == pdVar11 + -8;
                pdVar12[1] = pdVar11[1];
                *pdVar12 = dVar42;
                dVar42 = pdVar11[2];
                pdVar12[3] = pdVar11[3];
                pdVar12[2] = dVar42;
                dVar42 = pdVar11[4];
                pdVar12[5] = pdVar11[5];
                pdVar12[4] = dVar42;
                pdVar12[6] = pdVar11[6];
                pdVar12 = pdVar12 + 8;
                pdVar11[1] = dVar30;
                *pdVar11 = dVar18;
                pdVar11[3] = dVar33;
                pdVar11[2] = dVar29;
                pdVar11[5] = dVar37;
                pdVar11[4] = dVar34;
                pdVar11[6] = dVar40;
                pdVar9 = pdVar11;
                if (bVar6) goto LAB_00cf9b58;
              }
              pdVar12 = pdVar12 + 8;
              pdVar9 = pdVar11;
            } while (pdVar11 != pdVar12);
          }
LAB_00cf9b58:
          lVar23 = ((long)pdVar9 - (long)local_370) * 0x4000000 >> 0x20;
        }
        pdVar12 = pdStack_418;
        dVar18 = local_420;
        pdVar9 = local_470;
        if (lVar23 != 0) {
          lVar13 = 0;
          do {
            pdVar11 = local_370 + lVar13 * 8;
            if (dVar18 == 0.0) {
              puVar5 = (undefined1 *)0x0;
              if (0.0 < (double)puVar39) goto LAB_00cf9cc4;
            }
            else {
              dVar34 = local_370[lVar13 * 8 + 2];
              pdVar35 = (&pdStack_358)[lVar13 * 8];
              dVar33 = *pdVar11;
              dVar29 = local_370[lVar13 * 8 + 1];
              iVar8 = 0;
              pdVar16 = pdVar12;
              pdVar36 = pdVar9;
              dVar30 = dVar18;
              do {
                dVar40 = pdVar16[2];
                dVar43 = dVar34 * *pdVar16 - dVar33 * dVar40;
                dVar42 = dVar29 * dVar40 - dVar34 * pdVar16[1];
                dVar37 = dVar33 * pdVar16[1] - dVar29 * *pdVar16;
                dVar42 = dVar42 + dVar42;
                dVar43 = dVar43 + dVar43;
                dVar37 = dVar37 + dVar37;
                dVar40 = (adStack_350[lVar13 * 8 + 2] +
                         dVar40 + dVar37 * (double)pdVar35 + (dVar33 * dVar43 - dVar29 * dVar42)) -
                         pdVar16[8];
                dVar41 = (adStack_350[lVar13 * 8] +
                         *pdVar16 + (double)pdVar35 * dVar42 + (dVar29 * dVar37 - dVar34 * dVar43))
                         - pdVar16[6];
                dVar37 = (adStack_350[lVar13 * 8 + 1] +
                         pdVar16[1] + (double)pdVar35 * dVar43 + (dVar34 * dVar42 - dVar37 * dVar33)
                         ) - pdVar16[7];
                dVar42 = pdVar16[3] * dVar41 + pdVar16[4] * dVar37 + dVar40 * pdVar16[5];
                dVar30 = (double)((long)dVar30 + -1);
                iVar8 = iVar8 + (uint)(dVar42 * dVar42 <
                                      *pdVar36 *
                                      (dVar41 * dVar41 + dVar37 * dVar37 + dVar40 * dVar40));
                pdVar16 = pdVar16 + 9;
                pdVar36 = pdVar36 + 1;
              } while (dVar30 != 0.0);
              puVar5 = (undefined1 *)(double)iVar8;
              if ((double)iVar8 < (double)puVar39) {
LAB_00cf9cc4:
                puVar39 = puVar5;
                dStack_4d8 = local_370[lVar13 * 8 + 1];
                local_4e0 = *pdVar11;
                pdStack_4b8 = (&pdStack_358)[lVar13 * 8];
                local_4c0 = local_370[lVar13 * 8 + 2];
                dVar38 = adStack_350[lVar13 * 8 + 2];
                dStack_4c8 = adStack_350[lVar13 * 8 + 1];
                local_4d0 = adStack_350[lVar13 * 8];
                dVar30 = (double)puVar39 / (double)iVar21;
                iVar27 = (int)((double)iVar21 - (double)puVar39);
                if (dVar30 == 0.0) {
                  iVar24 = 0;
                }
                else {
                  dVar30 = pow(1.0 - dVar30,3.0);
                  dVar30 = log(1.0 - dVar30);
                  dVar30 = (double)NEON_fminnm(DAT_00418400 / (dVar30 + -2.220446049250313e-16),
                                               0x41efffffffe00000);
                  iVar24 = (int)dVar30;
                }
              }
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 != lVar23);
        }
        iVar8 = iVar26 + 1;
        if (lVar23 != 0) {
          iVar31 = iVar31 + 1;
        }
        bVar6 = iVar26 < *(int *)(param_8 + 2);
        iVar26 = iVar8;
      } while (bVar6);
    }
    else {
      *(undefined4 *)(param_9 + 9) = 1;
      piVar1 = (int *)param_1[0xc];
      piVar2 = (int *)param_1[0xd];
      uVar22 = (long)piVar2 - (long)piVar1;
      if ((uVar22 == 0xfffffffffffffffc) || ((piVar1 == (int *)0x0 && (uVar22 != 0))))
      goto LAB_00cfab50;
      if (uVar22 != 0) {
        if (uVar22 - 4 < 0x1c) {
          uVar15 = 0;
          piVar17 = piVar1;
        }
        else {
          uVar14 = (uVar22 - 4 >> 2) + 1;
          uVar15 = uVar14 & 0x7ffffffffffffff8;
          piVar19 = piVar1 + 4;
          piVar17 = piVar1 + uVar15;
          uVar20 = uVar15;
          uVar28 = _DAT_00414930;
          uVar32 = _UNK_00414938;
          do {
            iVar31 = (int)((ulong)uVar28 >> 0x20);
            iVar24 = (int)((ulong)uVar32 >> 0x20);
            *(undefined8 *)(piVar19 + -2) = uVar32;
            *(undefined8 *)(piVar19 + -4) = uVar28;
            *(ulong *)(piVar19 + 2) = CONCAT44(iVar24 + 4,(int)uVar32 + 4);
            *(ulong *)piVar19 = CONCAT44(iVar31 + 4,(int)uVar28 + 4);
            uVar28 = CONCAT44(iVar31 + 8,(int)uVar28 + 8);
            uVar32 = CONCAT44(iVar24 + 8,(int)uVar32 + 8);
            uVar20 = uVar20 - 8;
            piVar19 = piVar19 + 8;
          } while (uVar20 != 0);
          if (uVar14 == uVar15) goto LAB_00cf9d9c;
        }
        do {
          piVar19 = piVar17 + 1;
          *piVar17 = (int)uVar15;
          uVar15 = (ulong)((int)uVar15 + 1);
          piVar17 = piVar19;
        } while (piVar2 != piVar19);
      }
LAB_00cf9d9c:
      local_370[2] = 0.0;
      pdStack_358 = (double *)&DAT_3ff0000000000000;
      local_318 = 1.0;
      local_2d8 = 0x3ff0000000000000;
      local_298 = 0x3ff0000000000000;
      local_258 = 0x3ff0000000000000;
      local_218 = 0x3ff0000000000000;
      local_1d8 = 0x3ff0000000000000;
      local_198 = 0x3ff0000000000000;
      local_370[0] = 0.0;
      local_370[1] = 0.0;
      adStack_350[0] = 0.0;
      adStack_350[1] = 0.0;
      adStack_350[2] = 0.0;
      local_330 = 0.0;
      dStack_320 = 0.0;
      local_328 = 0.0;
      local_300 = 0.0;
      dStack_308 = 0.0;
      dStack_2f0 = 0.0;
      local_2e8 = 0.0;
      local_2c8 = 0;
      local_2d0 = 0;
      local_2c0 = 0;
      local_2b0 = 0;
      local_2a8 = 0;
      local_2a0 = 0;
      local_280 = 0;
      local_288 = 0;
      local_268 = 0;
      local_270 = 0;
      local_250 = 0;
      local_248 = 0;
      local_240 = 0;
      local_230 = 0;
      local_220 = 0;
      local_228 = 0;
      local_208 = 0;
      local_200 = 0;
      local_1e8 = 0;
      local_1f0 = 0;
      local_1c8 = 0;
      local_1d0 = 0;
      local_1c0 = 0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_310 = 0.0;
      local_2e0 = 0;
      local_290 = 0;
      local_260 = 0;
      local_210 = 0;
      local_1e0 = 0;
      local_190 = 0;
      local_188 = 0;
      local_180 = 0;
      iVar31 = 0;
      if (*(int *)(param_8 + 2) < 0) {
LAB_00cfa2d8:
        local_280 = 0;
        local_288 = 0;
        local_290 = 0;
        local_298 = 0x3ff0000000000000;
        local_2a0 = 0;
        local_2a8 = 0;
        local_2b0 = 0;
        local_2c0 = 0;
        local_2c8 = 0;
        local_2d0 = 0;
        local_2d8 = 0x3ff0000000000000;
        local_2e0 = 0;
        local_2e8 = 0.0;
        dStack_2f0 = 0.0;
        local_300 = 0.0;
        dStack_308 = 0.0;
        local_310 = 0.0;
        local_318 = 1.0;
        dStack_320 = 0.0;
        local_328 = 0.0;
        local_330 = 0.0;
        adStack_350[2] = 0.0;
        adStack_350[1] = 0.0;
        adStack_350[0] = 0.0;
        pdStack_358 = (double *)&DAT_3ff0000000000000;
        local_370[2] = 0.0;
        local_370[1] = 0.0;
        local_370[0] = 0.0;
        iVar31 = 0;
        dStack_4c8 = 0.0;
        local_4d0 = 0.0;
        pdStack_4b8 = _UNK_004144f8;
        local_4c0 = _DAT_004144f0;
        dVar38 = 0.0;
        puVar39 = &DAT_7fefffffffffffff;
        dStack_4d8 = 0.0;
        local_4e0 = 0.0;
        iVar26 = 0;
      }
      else {
        iVar27 = 0;
        param_1 = param_1 + 0x1e;
        iVar24 = 0x7fffffff;
        dStack_4c8 = 0.0;
        local_4d0 = 0.0;
        pdStack_4b8 = _UNK_004144f8;
        local_4c0 = _DAT_004144f0;
        dVar38 = 0.0;
        iVar25 = (int)(uVar22 >> 2) + -1;
        puVar39 = &DAT_7fefffffffffffff;
        dStack_4d8 = 0.0;
        local_4e0 = 0.0;
        iVar26 = 0;
        do {
          if (((*(int *)((long)param_8 + 0xc) < iVar31) && (iVar24 < iVar31)) &&
             (*(int *)(param_8 + 1) <= iVar27)) break;
                    /* try { // try from 00cf9f34 to 00cfa067 has its CatchHandler @ 00cfac2c */
          uVar22 = FUN_00731d68(param_1,0,iVar25);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = *piVar1;
          *piVar1 = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          iVar10 = *piVar1;
          uVar22 = FUN_00731d68(param_1,1,iVar25);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = piVar1[1];
          piVar1[1] = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          iVar3 = piVar1[1];
          uVar22 = FUN_00731d68(param_1,2,iVar25);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = piVar1[2];
          piVar1[2] = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          pdVar9 = pdStack_418 + (long)iVar10 * 9;
          adStack_168[0] = pdVar9[1];
          local_170 = *pdVar9;
          adStack_168[1] = pdVar9[2];
          local_150[0] = pdVar9[4];
          pdStack_158 = (double *)pdVar9[3];
          local_150[1] = pdVar9[5];
          local_150[3] = pdVar9[7];
          local_150[2] = pdVar9[6];
          local_130 = pdVar9[8];
          pdVar12 = pdStack_418 + (long)iVar3 * 9;
          pdVar9 = pdStack_418 + (long)piVar1[2] * 9;
          dStack_120 = pdVar12[1];
          local_128 = *pdVar12;
          local_118 = pdVar12[2];
          dStack_108 = pdVar12[4];
          local_110 = pdVar12[3];
          local_100 = pdVar12[5];
          dStack_f0 = pdVar12[7];
          local_f8 = pdVar12[6];
          local_e8 = pdVar12[8];
          dStack_d8 = pdVar9[1];
          local_e0 = *pdVar9;
          local_d0 = pdVar9[2];
          dStack_c0 = pdVar9[4];
          local_c8 = pdVar9[3];
          local_b8 = pdVar9[5];
          dStack_a8 = pdVar9[7];
          local_b0 = pdVar9[6];
          local_a0 = pdVar9[8];
          iVar8 = thunk_FUN_01770444(&local_170,local_370);
          lVar23 = (long)iVar8;
          if (param_7 != (long *)0x0) {
            if (iVar8 == 0) {
              pdVar9 = local_370;
            }
            else {
              if (iVar8 == -1) goto LAB_00cfab50;
              pdVar12 = local_370;
              pdVar11 = pdVar12 + lVar23 * 8;
              do {
                    /* try { // try from 00cfa090 to 00cfa09b has its CatchHandler @ 00cfac44 */
                while (uVar22 = (**(code **)(*param_7 + 0x18))(param_7,pdVar12), (uVar22 & 1) == 0)
                {
                  pdVar9 = pdVar11 + -8;
                  do {
                    pdVar11 = pdVar9;
                    pdVar9 = pdVar12;
                    if (pdVar12 == pdVar11) goto LAB_00cfa134;
                    /* try { // try from 00cfa0c4 to 00cfa0cf has its CatchHandler @ 00cfac24 */
                    uVar22 = (**(code **)(*param_7 + 0x18))(param_7,pdVar11);
                    pdVar9 = pdVar11 + -8;
                  } while ((uVar22 & 1) == 0);
                  dVar30 = pdVar12[1];
                  dVar18 = *pdVar12;
                  dVar33 = pdVar12[3];
                  dVar29 = pdVar12[2];
                  dVar37 = pdVar12[5];
                  dVar34 = pdVar12[4];
                  dVar40 = pdVar12[6];
                  dVar42 = *pdVar11;
                  bVar6 = pdVar12 == pdVar11 + -8;
                  pdVar12[1] = pdVar11[1];
                  *pdVar12 = dVar42;
                  dVar42 = pdVar11[2];
                  pdVar12[3] = pdVar11[3];
                  pdVar12[2] = dVar42;
                  dVar42 = pdVar11[4];
                  pdVar12[5] = pdVar11[5];
                  pdVar12[4] = dVar42;
                  pdVar12[6] = pdVar11[6];
                  pdVar12 = pdVar12 + 8;
                  pdVar11[1] = dVar30;
                  *pdVar11 = dVar18;
                  pdVar11[3] = dVar33;
                  pdVar11[2] = dVar29;
                  pdVar11[5] = dVar37;
                  pdVar11[4] = dVar34;
                  pdVar11[6] = dVar40;
                  pdVar9 = pdVar11;
                  if (bVar6) goto LAB_00cfa134;
                }
                pdVar12 = pdVar12 + 8;
                pdVar9 = pdVar11;
              } while (pdVar11 != pdVar12);
            }
LAB_00cfa134:
            lVar23 = ((long)pdVar9 - (long)local_370) * 0x4000000 >> 0x20;
          }
          pdVar12 = pdStack_418;
          dVar18 = local_420;
          pdVar9 = local_470;
          if (lVar23 != 0) {
            lVar13 = 0;
            do {
              pdVar11 = local_370 + lVar13 * 8;
              if (dVar18 == 0.0) {
                puVar5 = (undefined1 *)0x0;
                if (0.0 < (double)puVar39) goto LAB_00cfa2a0;
              }
              else {
                dVar34 = local_370[lVar13 * 8 + 2];
                pdVar35 = (&pdStack_358)[lVar13 * 8];
                dVar33 = *pdVar11;
                dVar29 = local_370[lVar13 * 8 + 1];
                iVar8 = 0;
                pdVar16 = pdVar12;
                pdVar36 = pdVar9;
                dVar30 = dVar18;
                do {
                  dVar40 = pdVar16[2];
                  dVar43 = dVar34 * *pdVar16 - dVar33 * dVar40;
                  dVar42 = dVar29 * dVar40 - dVar34 * pdVar16[1];
                  dVar37 = dVar33 * pdVar16[1] - dVar29 * *pdVar16;
                  dVar42 = dVar42 + dVar42;
                  dVar43 = dVar43 + dVar43;
                  dVar37 = dVar37 + dVar37;
                  dVar40 = (adStack_350[lVar13 * 8 + 2] +
                           dVar40 + dVar37 * (double)pdVar35 + (dVar33 * dVar43 - dVar29 * dVar42))
                           - pdVar16[8];
                  dVar41 = (adStack_350[lVar13 * 8] +
                           *pdVar16 + (double)pdVar35 * dVar42 + (dVar29 * dVar37 - dVar34 * dVar43)
                           ) - pdVar16[6];
                  dVar37 = (adStack_350[lVar13 * 8 + 1] +
                           pdVar16[1] + (double)pdVar35 * dVar43 +
                           (dVar34 * dVar42 - dVar37 * dVar33)) - pdVar16[7];
                  dVar42 = pdVar16[3] * dVar41 + pdVar16[4] * dVar37 + dVar40 * pdVar16[5];
                  dVar30 = (double)((long)dVar30 + -1);
                  iVar8 = iVar8 + (uint)(dVar42 * dVar42 <
                                        *pdVar36 *
                                        (dVar41 * dVar41 + dVar37 * dVar37 + dVar40 * dVar40));
                  pdVar16 = pdVar16 + 9;
                  pdVar36 = pdVar36 + 1;
                } while (dVar30 != 0.0);
                puVar5 = (undefined1 *)(double)iVar8;
                if ((double)iVar8 < (double)puVar39) {
LAB_00cfa2a0:
                  puVar39 = puVar5;
                  dStack_4d8 = local_370[lVar13 * 8 + 1];
                  local_4e0 = *pdVar11;
                  pdStack_4b8 = (&pdStack_358)[lVar13 * 8];
                  local_4c0 = local_370[lVar13 * 8 + 2];
                  dVar38 = adStack_350[lVar13 * 8 + 2];
                  dStack_4c8 = adStack_350[lVar13 * 8 + 1];
                  local_4d0 = adStack_350[lVar13 * 8];
                  dVar30 = (double)puVar39 / (double)iVar21;
                  iVar27 = (int)((double)iVar21 - (double)puVar39);
                  if (dVar30 == 0.0) {
                    iVar24 = 0;
                  }
                  else {
                    dVar30 = pow(1.0 - dVar30,3.0);
                    dVar30 = log(1.0 - dVar30);
                    dVar30 = (double)NEON_fminnm(DAT_00418400 / (dVar30 + -2.220446049250313e-16),
                                                 0x41efffffffe00000);
                    iVar24 = (int)dVar30;
                  }
                }
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 != lVar23);
          }
          iVar8 = iVar26 + 1;
          if (lVar23 != 0) {
            iVar31 = iVar31 + 1;
          }
          bVar6 = iVar26 < *(int *)(param_8 + 2);
          iVar26 = iVar8;
        } while (bVar6);
      }
    }
    dStack_3b8 = dStack_4d8;
    local_3c0 = local_4e0;
    pdStack_3a8 = pdStack_4b8;
    local_3b0 = local_4c0;
    local_378 = CONCAT44(iVar31,iVar26);
    dStack_398 = dStack_4c8;
    local_3a0 = local_4d0;
    local_390 = dVar38;
    local_380 = puVar39;
  }
  else {
    if ((ulong)(param_1[0xd] - param_1[0xc] >> 2) < 2) goto LAB_00cfa984;
    uStack_498 = param_6[1];
    local_4a0 = *param_6;
    local_490 = param_6[2];
    local_4b0 = param_2;
    local_4a8 = param_3;
    if (*(char *)((long)param_8 + 0x16) == '\0') {
      *(undefined4 *)(param_9 + 9) = 2;
      if (1 < param_4) {
        lVar23 = param_1[0xc];
        lVar13 = param_1[0xd] - lVar23;
        if ((lVar13 == -4) || ((lVar23 == 0 && (lVar13 != 0)))) goto LAB_00cfab50;
                    /* try { // try from 00cf8ff8 to 00cf9007 has its CatchHandler @ 00cfab58 */
        FUN_00cfcae4(local_370,param_4,param_5,lVar13 >> 2,lVar23,param_1 + 0x1e);
        if ((char)local_2a0 == '\0') {
          if (adStack_350[0] != 0.0) {
            if (adStack_350[0] == 4.94065645841247e-324) {
              uVar22 = 1;
              pdVar12 = pdStack_358;
            }
            else {
              dVar18 = (double)((ulong)adStack_350[0] & 0xfffffffffffffffe);
              uVar22 = (ulong)adStack_350[0] & 1;
              pdVar12 = pdStack_358 + (long)dVar18 * 4;
              pdVar9 = pdStack_358 + 4;
              dVar38 = dVar18;
              do {
                if (*(char *)(pdVar9 + -4) != '\0') {
                  *(char *)(pdVar9 + -4) = '\0';
                }
                if (*(char *)pdVar9 != '\0') {
                  *(char *)pdVar9 = '\0';
                }
                dVar38 = (double)((long)dVar38 + -2);
                pdVar9 = pdVar9 + 8;
              } while (dVar38 != 0.0);
              if (adStack_350[0] == dVar18) goto LAB_00cfab0c;
            }
            do {
              uVar22 = uVar22 - 1;
              if (*(char *)pdVar12 != '\0') {
                *(char *)pdVar12 = '\0';
              }
              pdVar12 = pdVar12 + 4;
            } while (uVar22 != 0);
          }
LAB_00cfab0c:
          if ((adStack_350[1] == 0.0) || (pdVar9 = pdStack_358, pdStack_358 == adStack_350 + 2))
          goto LAB_00cfa984;
LAB_00cfab2c:
          free(pdVar9);
          goto LAB_00cfa984;
        }
        adStack_168[0] = 0.0;
        local_170 = 0.0;
        local_150[0] = 0.0;
        local_150[1] = 0.0;
        local_150[2] = 0.0;
        local_130 = 0.0;
        dStack_120 = 0.0;
        local_128 = 0.0;
        local_100 = 0.0;
        dStack_108 = 0.0;
        adStack_168[1] = 0.0;
        pdStack_158 = (double *)&DAT_3ff0000000000000;
        local_118 = 1.0;
        local_110 = 0.0;
        if (*(int *)(param_8 + 2) < 0) {
          iVar31 = 0;
          dStack_4c8 = 0.0;
          local_4d0 = 0.0;
          pdStack_4b8 = _UNK_004144f8;
          local_4c0 = _DAT_004144f0;
          iVar21 = 0;
          dVar38 = 0.0;
          puVar39 = &DAT_7fefffffffffffff;
          dStack_4d8 = 0.0;
          local_4e0 = 0.0;
        }
        else {
          iVar25 = SUB84(local_4b0,0);
          iVar21 = 0;
          iVar26 = 0;
          iVar24 = 0x7fffffff;
          dVar38 = 0.0;
          dStack_4c8 = 0.0;
          local_4d0 = 0.0;
          pdStack_4b8 = _UNK_004144f8;
          local_4c0 = _DAT_004144f0;
          puVar39 = &DAT_7fefffffffffffff;
          dStack_4d8 = 0.0;
          local_4e0 = 0.0;
          iVar31 = 0;
          do {
            if (((*(int *)((long)param_8 + 0xc) < iVar21) && (iVar24 < iVar21)) &&
               (*(int *)(param_8 + 1) <= iVar26)) break;
                    /* try { // try from 00cf90fc to 00cf917b has its CatchHandler @ 00cfab6c */
            lVar23 = FUN_00cfd958(local_370);
            pdVar12 = local_4a8 + (long)(int)lVar23 * 9;
            dVar29 = pdVar12[7];
            dVar30 = pdVar12[6];
            pdVar9 = local_4a8 + (lVar23 >> 0x20) * 9;
            pdStack_418 = (double *)pdVar12[1];
            local_420 = *pdVar12;
            local_410 = pdVar12[2];
            dStack_400 = pdVar12[4];
            local_408 = pdVar12[3];
            local_3f8 = pdVar12[5];
            dVar33 = pdVar12[8];
            dStack_3e8 = pdVar9[1];
            local_3f0 = *pdVar9;
            local_3e0 = pdVar9[2];
            dStack_3d0 = pdVar9[4];
            local_3d8 = pdVar9[3];
            local_3c8 = pdVar9[5];
            uVar7 = FUN_016dd870(&local_420,&local_170,&local_4a0);
            pdVar12 = local_470;
            pdVar9 = local_4a8;
            dVar18 = local_4b0;
            if (0 < (int)uVar7) {
              uVar22 = (ulong)uVar7;
              pdVar11 = local_150 + 2;
              do {
                uVar22 = uVar22 - 1;
                pdVar11[-1] = dVar29 + pdVar11[-1];
                pdVar11[-2] = dVar30 + pdVar11[-2];
                *pdVar11 = dVar33 + *pdVar11;
                pdVar11 = pdVar11 + 8;
              } while (uVar22 != 0);
            }
            if (uVar7 != 0) {
              uVar22 = 0;
              do {
                if (dVar18 == 0.0) {
                  puVar5 = (undefined1 *)0x0;
                  if (0.0 < (double)puVar39) goto LAB_00cf9314;
                }
                else {
                  dVar34 = adStack_168[uVar22 * 8 + 1];
                  pdVar36 = (&pdStack_158)[uVar22 * 8];
                  dVar33 = (&local_170)[uVar22 * 8];
                  dVar29 = adStack_168[uVar22 * 8];
                  iVar27 = 0;
                  pdVar11 = pdVar9;
                  pdVar16 = pdVar12;
                  dVar30 = dVar18;
                  do {
                    dVar40 = pdVar11[2];
                    dVar43 = dVar34 * *pdVar11 - dVar33 * dVar40;
                    dVar42 = dVar29 * dVar40 - dVar34 * pdVar11[1];
                    dVar37 = dVar33 * pdVar11[1] - dVar29 * *pdVar11;
                    dVar42 = dVar42 + dVar42;
                    dVar43 = dVar43 + dVar43;
                    dVar37 = dVar37 + dVar37;
                    dVar40 = (local_150[uVar22 * 8 + 2] +
                             dVar40 + dVar37 * (double)pdVar36 + (dVar33 * dVar43 - dVar29 * dVar42)
                             ) - pdVar11[8];
                    dVar41 = (local_150[uVar22 * 8] +
                             *pdVar11 + (double)pdVar36 * dVar42 +
                             (dVar29 * dVar37 - dVar34 * dVar43)) - pdVar11[6];
                    dVar37 = (local_150[uVar22 * 8 + 1] +
                             pdVar11[1] + (double)pdVar36 * dVar43 +
                             (dVar34 * dVar42 - dVar37 * dVar33)) - pdVar11[7];
                    dVar42 = pdVar11[3] * dVar41 + pdVar11[4] * dVar37 + dVar40 * pdVar11[5];
                    dVar30 = (double)((long)dVar30 + -1);
                    iVar27 = iVar27 + (uint)(dVar42 * dVar42 <
                                            *pdVar16 *
                                            (dVar41 * dVar41 + dVar37 * dVar37 + dVar40 * dVar40));
                    pdVar11 = pdVar11 + 9;
                    pdVar16 = pdVar16 + 1;
                  } while (dVar30 != 0.0);
                  puVar5 = (undefined1 *)(double)iVar27;
                  if ((double)iVar27 < (double)puVar39) {
LAB_00cf9314:
                    puVar39 = puVar5;
                    dStack_4c8 = adStack_168[uVar22 * 8];
                    local_4d0 = (&local_170)[uVar22 * 8];
                    pdStack_4b8 = (&pdStack_158)[uVar22 * 8];
                    local_4c0 = adStack_168[uVar22 * 8 + 1];
                    dVar38 = local_150[uVar22 * 8 + 2];
                    dStack_4d8 = local_150[uVar22 * 8 + 1];
                    local_4e0 = local_150[uVar22 * 8];
                    iVar26 = (int)((double)iVar25 - (double)puVar39);
                    dVar30 = (double)puVar39 / (double)iVar25;
                    if (dVar30 == 0.0) {
                      iVar24 = 0;
                    }
                    else {
                      dVar30 = 1.0 - dVar30;
                      dVar30 = log(1.0 - dVar30 * dVar30);
                      dVar30 = (double)NEON_fminnm(DAT_00418400 / (dVar30 + -2.220446049250313e-16),
                                                   0x41efffffffe00000);
                      iVar24 = (int)dVar30;
                    }
                  }
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 < (ulong)(long)(int)uVar7);
            }
            iVar27 = iVar31 + 1;
            if (uVar7 != 0) {
              iVar21 = iVar21 + 1;
            }
            bVar6 = iVar31 < *(int *)(param_8 + 2);
            iVar31 = iVar27;
          } while (bVar6);
        }
        dStack_3b8 = dStack_4c8;
        local_3c0 = local_4d0;
        pdStack_3a8 = pdStack_4b8;
        local_3b0 = local_4c0;
        dStack_398 = dStack_4d8;
        local_3a0 = local_4e0;
        local_378 = CONCAT44(iVar21,iVar31);
        if (adStack_350[0] != 0.0) {
          if (adStack_350[0] == 4.94065645841247e-324) {
            uVar22 = 1;
            pdVar12 = pdStack_358;
          }
          else {
            dVar30 = (double)((ulong)adStack_350[0] & 0xfffffffffffffffe);
            uVar22 = (ulong)adStack_350[0] & 1;
            pdVar12 = pdStack_358 + (long)dVar30 * 4;
            pdVar9 = pdStack_358 + 4;
            dVar18 = dVar30;
            do {
              if (*(char *)(pdVar9 + -4) != '\0') {
                *(char *)(pdVar9 + -4) = '\0';
              }
              if (*(char *)pdVar9 != '\0') {
                *(char *)pdVar9 = '\0';
              }
              dVar18 = (double)((long)dVar18 + -2);
              pdVar9 = pdVar9 + 8;
            } while (dVar18 != 0.0);
            if (adStack_350[0] == dVar30) goto LAB_00cfaa80;
          }
          do {
            uVar22 = uVar22 - 1;
            if (*(char *)pdVar12 != '\0') {
              *(char *)pdVar12 = '\0';
            }
            pdVar12 = pdVar12 + 4;
          } while (uVar22 != 0);
        }
LAB_00cfaa80:
        local_390 = dVar38;
        local_380 = puVar39;
        if ((adStack_350[1] != 0.0) && (pdVar9 = pdStack_358, pdStack_358 != adStack_350 + 2)) {
LAB_00cfaaa0:
          local_3b0 = local_4c0;
          pdStack_3a8 = pdStack_4b8;
          free(pdVar9);
        }
        goto LAB_00cfa930;
      }
      piVar1 = (int *)param_1[0xc];
      piVar2 = (int *)param_1[0xd];
      uVar22 = (long)piVar2 - (long)piVar1;
      if ((uVar22 == 0xfffffffffffffffc) || ((piVar1 == (int *)0x0 && (uVar22 != 0)))) {
LAB_00cfab50:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if (uVar22 != 0) {
        if (uVar22 - 4 < 0x1c) {
          uVar15 = 0;
          piVar17 = piVar1;
        }
        else {
          uVar14 = (uVar22 - 4 >> 2) + 1;
          uVar15 = uVar14 & 0x7ffffffffffffff8;
          piVar19 = piVar1 + 4;
          piVar17 = piVar1 + uVar15;
          uVar20 = uVar15;
          uVar28 = _DAT_00414930;
          uVar32 = _UNK_00414938;
          do {
            iVar31 = (int)((ulong)uVar28 >> 0x20);
            iVar24 = (int)((ulong)uVar32 >> 0x20);
            *(undefined8 *)(piVar19 + -2) = uVar32;
            *(undefined8 *)(piVar19 + -4) = uVar28;
            *(ulong *)(piVar19 + 2) = CONCAT44(iVar24 + 4,(int)uVar32 + 4);
            *(ulong *)piVar19 = CONCAT44(iVar31 + 4,(int)uVar28 + 4);
            uVar28 = CONCAT44(iVar31 + 8,(int)uVar28 + 8);
            uVar32 = CONCAT44(iVar24 + 8,(int)uVar32 + 8);
            uVar20 = uVar20 - 8;
            piVar19 = piVar19 + 8;
          } while (uVar20 != 0);
          if (uVar14 == uVar15) goto LAB_00cfa508;
        }
        do {
          piVar19 = piVar17 + 1;
          *piVar17 = (int)uVar15;
          uVar15 = (ulong)((int)uVar15 + 1);
          piVar17 = piVar19;
        } while (piVar2 != piVar19);
      }
LAB_00cfa508:
      adStack_168[0] = 0.0;
      local_170 = 0.0;
      local_150[0] = 0.0;
      local_150[1] = 0.0;
      local_150[2] = 0.0;
      local_130 = 0.0;
      dStack_120 = 0.0;
      local_128 = 0.0;
      local_100 = 0.0;
      dStack_108 = 0.0;
      adStack_168[1] = 0.0;
      pdStack_158 = (double *)&DAT_3ff0000000000000;
      local_118 = 1.0;
      local_110 = 0.0;
      iVar31 = 0;
      if (*(int *)(param_8 + 2) < 0) {
        iVar24 = 0;
        dStack_4c8 = 0.0;
        local_4d0 = 0.0;
        pdStack_4b8 = _UNK_004144f8;
        local_4c0 = _DAT_004144f0;
        dVar38 = 0.0;
        puVar39 = &DAT_7fefffffffffffff;
        dStack_4d8 = 0.0;
        local_4e0 = 0.0;
      }
      else {
        iVar27 = 0;
        iVar25 = 0x7fffffff;
        dStack_4c8 = 0.0;
        local_4d0 = 0.0;
        pdStack_4b8 = _UNK_004144f8;
        local_4c0 = _DAT_004144f0;
        dVar38 = 0.0;
        iVar26 = (int)(uVar22 >> 2) + -1;
        puVar39 = &DAT_7fefffffffffffff;
        dStack_4d8 = 0.0;
        local_4e0 = 0.0;
        iVar24 = 0;
        do {
          if (((*(int *)((long)param_8 + 0xc) < iVar31) && (iVar25 < iVar31)) &&
             (*(int *)(param_8 + 1) <= iVar27)) break;
                    /* try { // try from 00cfa610 to 00cfa6d7 has its CatchHandler @ 00cfac1c */
          uVar22 = FUN_00731d68(param_1 + 0x1e,0,iVar26);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = *piVar1;
          *piVar1 = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          iVar10 = *piVar1;
          uVar22 = FUN_00731d68(param_1 + 0x1e,1,iVar26);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = piVar1[1];
          piVar1[1] = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          pdVar12 = local_4a8 + (long)iVar10 * 9;
          dVar29 = pdVar12[7];
          dVar30 = pdVar12[6];
          pdVar9 = local_4a8 + (long)piVar1[1] * 9;
          pdStack_418 = (double *)pdVar12[1];
          local_420 = *pdVar12;
          local_410 = pdVar12[2];
          dStack_400 = pdVar12[4];
          local_408 = pdVar12[3];
          local_3f8 = pdVar12[5];
          dVar33 = pdVar12[8];
          dStack_3e8 = pdVar9[1];
          local_3f0 = *pdVar9;
          local_3e0 = pdVar9[2];
          dStack_3d0 = pdVar9[4];
          local_3d8 = pdVar9[3];
          local_3c8 = pdVar9[5];
          uVar7 = FUN_016dd870(&local_420,&local_170,&local_4a0);
          pdVar12 = local_470;
          pdVar9 = local_4a8;
          dVar18 = local_4b0;
          if (0 < (int)uVar7) {
            uVar22 = (ulong)uVar7;
            pdVar11 = local_150 + 2;
            do {
              uVar22 = uVar22 - 1;
              pdVar11[-1] = dVar29 + pdVar11[-1];
              pdVar11[-2] = dVar30 + pdVar11[-2];
              *pdVar11 = dVar33 + *pdVar11;
              pdVar11 = pdVar11 + 8;
            } while (uVar22 != 0);
          }
          if (uVar7 != 0) {
            uVar22 = 0;
            do {
              if (dVar18 == 0.0) {
                puVar5 = (undefined1 *)0x0;
                if (0.0 < (double)puVar39) goto LAB_00cfa874;
              }
              else {
                dVar34 = adStack_168[uVar22 * 8 + 1];
                pdVar36 = (&pdStack_158)[uVar22 * 8];
                dVar33 = (&local_170)[uVar22 * 8];
                dVar29 = adStack_168[uVar22 * 8];
                iVar8 = 0;
                pdVar11 = pdVar9;
                pdVar16 = pdVar12;
                dVar30 = dVar18;
                do {
                  dVar40 = pdVar11[2];
                  dVar43 = dVar34 * *pdVar11 - dVar33 * dVar40;
                  dVar42 = dVar29 * dVar40 - dVar34 * pdVar11[1];
                  dVar37 = dVar33 * pdVar11[1] - dVar29 * *pdVar11;
                  dVar42 = dVar42 + dVar42;
                  dVar43 = dVar43 + dVar43;
                  dVar37 = dVar37 + dVar37;
                  dVar40 = (local_150[uVar22 * 8 + 2] +
                           dVar40 + dVar37 * (double)pdVar36 + (dVar33 * dVar43 - dVar29 * dVar42))
                           - pdVar11[8];
                  dVar41 = (local_150[uVar22 * 8] +
                           *pdVar11 + (double)pdVar36 * dVar42 + (dVar29 * dVar37 - dVar34 * dVar43)
                           ) - pdVar11[6];
                  dVar37 = (local_150[uVar22 * 8 + 1] +
                           pdVar11[1] + (double)pdVar36 * dVar43 +
                           (dVar34 * dVar42 - dVar37 * dVar33)) - pdVar11[7];
                  dVar42 = pdVar11[3] * dVar41 + pdVar11[4] * dVar37 + dVar40 * pdVar11[5];
                  dVar30 = (double)((long)dVar30 + -1);
                  iVar8 = iVar8 + (uint)(dVar42 * dVar42 <
                                        *pdVar16 *
                                        (dVar41 * dVar41 + dVar37 * dVar37 + dVar40 * dVar40));
                  pdVar11 = pdVar11 + 9;
                  pdVar16 = pdVar16 + 1;
                } while (dVar30 != 0.0);
                puVar5 = (undefined1 *)(double)iVar8;
                if ((double)iVar8 < (double)puVar39) {
LAB_00cfa874:
                  puVar39 = puVar5;
                  dStack_4d8 = adStack_168[uVar22 * 8];
                  local_4e0 = (&local_170)[uVar22 * 8];
                  pdStack_4b8 = (&pdStack_158)[uVar22 * 8];
                  local_4c0 = adStack_168[uVar22 * 8 + 1];
                  dVar38 = local_150[uVar22 * 8 + 2];
                  dStack_4c8 = local_150[uVar22 * 8 + 1];
                  local_4d0 = local_150[uVar22 * 8];
                  dVar30 = (double)puVar39 / (double)iVar21;
                  iVar27 = (int)((double)iVar21 - (double)puVar39);
                  if (dVar30 == 0.0) {
                    iVar25 = 0;
                  }
                  else {
                    dVar30 = 1.0 - dVar30;
                    dVar30 = log(1.0 - dVar30 * dVar30);
                    dVar30 = (double)NEON_fminnm(DAT_00418400 / (dVar30 + -2.220446049250313e-16),
                                                 0x41efffffffe00000);
                    iVar25 = (int)dVar30;
                  }
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < (ulong)(long)(int)uVar7);
          }
          iVar8 = iVar24 + 1;
          if (uVar7 != 0) {
            iVar31 = iVar31 + 1;
          }
          bVar6 = iVar24 < *(int *)(param_8 + 2);
          iVar24 = iVar8;
        } while (bVar6);
      }
      dStack_3b8 = dStack_4d8;
      local_3c0 = local_4e0;
      local_4e0 = local_4d0;
      dStack_4d8 = dStack_4c8;
    }
    else {
      *(undefined4 *)(param_9 + 9) = 3;
      piVar1 = (int *)param_1[0xc];
      piVar2 = (int *)param_1[0xd];
      uVar22 = (long)piVar2 - (long)piVar1;
      if ((uVar22 == 0xfffffffffffffffc) || ((piVar1 == (int *)0x0 && (uVar22 != 0))))
      goto LAB_00cfab50;
      if (uVar22 != 0) {
        if (uVar22 - 4 < 0x1c) {
          uVar15 = 0;
          piVar17 = piVar1;
        }
        else {
          uVar14 = (uVar22 - 4 >> 2) + 1;
          uVar15 = uVar14 & 0x7ffffffffffffff8;
          piVar19 = piVar1 + 4;
          piVar17 = piVar1 + uVar15;
          uVar20 = uVar15;
          uVar28 = _DAT_00414930;
          uVar32 = _UNK_00414938;
          do {
            iVar31 = (int)((ulong)uVar28 >> 0x20);
            iVar24 = (int)((ulong)uVar32 >> 0x20);
            *(undefined8 *)(piVar19 + -2) = uVar32;
            *(undefined8 *)(piVar19 + -4) = uVar28;
            *(ulong *)(piVar19 + 2) = CONCAT44(iVar24 + 4,(int)uVar32 + 4);
            *(ulong *)piVar19 = CONCAT44(iVar31 + 4,(int)uVar28 + 4);
            uVar28 = CONCAT44(iVar31 + 8,(int)uVar28 + 8);
            uVar32 = CONCAT44(iVar24 + 8,(int)uVar32 + 8);
            uVar20 = uVar20 - 8;
            piVar19 = piVar19 + 8;
          } while (uVar20 != 0);
          if (uVar14 == uVar15) goto LAB_00cf9490;
        }
        do {
          piVar19 = piVar17 + 1;
          *piVar17 = (int)uVar15;
          uVar15 = (ulong)((int)uVar15 + 1);
          piVar17 = piVar19;
        } while (piVar2 != piVar19);
      }
LAB_00cf9490:
      adStack_168[0] = 0.0;
      local_170 = 0.0;
      local_150[0] = 0.0;
      local_150[1] = 0.0;
      local_150[2] = 0.0;
      local_130 = 0.0;
      dStack_120 = 0.0;
      local_128 = 0.0;
      local_100 = 0.0;
      dStack_108 = 0.0;
      adStack_168[1] = 0.0;
      pdStack_158 = (double *)&DAT_3ff0000000000000;
      local_118 = 1.0;
      local_110 = 0.0;
      if (*(int *)(param_8 + 2) < 0) {
        iVar24 = 0;
        dStack_4c8 = 0.0;
        local_4d0 = 0.0;
        pdStack_4b8 = _UNK_004144f8;
        local_4c0 = _DAT_004144f0;
        iVar31 = 0;
        dVar38 = 0.0;
        puVar39 = &DAT_7fefffffffffffff;
        dStack_4d8 = 0.0;
        local_4e0 = 0.0;
      }
      else {
        iVar31 = 0;
        iVar27 = 0;
        iVar25 = 0x7fffffff;
        dVar38 = 0.0;
        dStack_4c8 = 0.0;
        local_4d0 = 0.0;
        pdStack_4b8 = _UNK_004144f8;
        local_4c0 = _DAT_004144f0;
        iVar26 = (int)(uVar22 >> 2) + -1;
        puVar39 = &DAT_7fefffffffffffff;
        dStack_4d8 = 0.0;
        local_4e0 = 0.0;
        iVar24 = 0;
        do {
          if (((*(int *)((long)param_8 + 0xc) < iVar31) && (iVar25 < iVar31)) &&
             (*(int *)(param_8 + 1) <= iVar27)) break;
                    /* try { // try from 00cf9590 to 00cf966f has its CatchHandler @ 00cfac38 */
          uVar22 = FUN_00731d68(param_1 + 0x1e,0,iVar26);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = *piVar1;
          *piVar1 = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          iVar10 = *piVar1;
          uVar22 = FUN_00731d68(param_1 + 0x1e,1,iVar26);
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          iVar8 = piVar1[1];
          piVar1[1] = *(int *)((long)piVar1 + uVar22);
          *(int *)((long)piVar1 + uVar22) = iVar8;
          pdVar12 = local_4a8 + (long)iVar10 * 9;
          local_370[1] = pdVar12[1];
          local_370[0] = *pdVar12;
          pdVar9 = local_4a8 + (long)piVar1[1] * 9;
          local_370[2] = pdVar12[2];
          adStack_350[0] = pdVar12[4];
          pdStack_358 = (double *)pdVar12[3];
          adStack_350[1] = pdVar12[5];
          adStack_350[3] = pdVar12[7];
          adStack_350[2] = pdVar12[6];
          local_330 = pdVar12[8];
          dStack_320 = pdVar9[1];
          local_328 = *pdVar9;
          local_318 = pdVar9[2];
          dStack_308 = pdVar9[4];
          local_310 = pdVar9[3];
          local_300 = pdVar9[5];
          dStack_2f0 = pdVar9[7];
          local_2f8 = pdVar9[6];
          local_2e8 = pdVar9[8];
          iVar8 = FUN_016dd92c(local_370,&local_170,&local_4a0);
          pdVar12 = local_470;
          pdVar9 = local_4a8;
          dVar18 = local_4b0;
          if (iVar8 != 0) {
            uVar22 = 0;
            do {
              if (dVar18 == 0.0) {
                puVar5 = (undefined1 *)0x0;
                if (0.0 < (double)puVar39) goto LAB_00cf97d8;
              }
              else {
                dVar34 = adStack_168[uVar22 * 8 + 1];
                pdVar36 = (&pdStack_158)[uVar22 * 8];
                dVar33 = (&local_170)[uVar22 * 8];
                dVar29 = adStack_168[uVar22 * 8];
                iVar10 = 0;
                pdVar11 = pdVar9;
                pdVar16 = pdVar12;
                dVar30 = dVar18;
                do {
                  dVar40 = pdVar11[2];
                  dVar43 = dVar34 * *pdVar11 - dVar33 * dVar40;
                  dVar42 = dVar29 * dVar40 - dVar34 * pdVar11[1];
                  dVar37 = dVar33 * pdVar11[1] - dVar29 * *pdVar11;
                  dVar42 = dVar42 + dVar42;
                  dVar43 = dVar43 + dVar43;
                  dVar37 = dVar37 + dVar37;
                  dVar40 = (local_150[uVar22 * 8 + 2] +
                           dVar40 + dVar37 * (double)pdVar36 + (dVar33 * dVar43 - dVar29 * dVar42))
                           - pdVar11[8];
                  dVar41 = (local_150[uVar22 * 8] +
                           *pdVar11 + (double)pdVar36 * dVar42 + (dVar29 * dVar37 - dVar34 * dVar43)
                           ) - pdVar11[6];
                  dVar37 = (local_150[uVar22 * 8 + 1] +
                           pdVar11[1] + (double)pdVar36 * dVar43 +
                           (dVar34 * dVar42 - dVar37 * dVar33)) - pdVar11[7];
                  dVar42 = pdVar11[3] * dVar41 + pdVar11[4] * dVar37 + dVar40 * pdVar11[5];
                  dVar30 = (double)((long)dVar30 + -1);
                  iVar10 = iVar10 + (uint)(dVar42 * dVar42 <
                                          *pdVar16 *
                                          (dVar41 * dVar41 + dVar37 * dVar37 + dVar40 * dVar40));
                  pdVar11 = pdVar11 + 9;
                  pdVar16 = pdVar16 + 1;
                } while (dVar30 != 0.0);
                puVar5 = (undefined1 *)(double)iVar10;
                if ((double)iVar10 < (double)puVar39) {
LAB_00cf97d8:
                  puVar39 = puVar5;
                  dStack_4c8 = adStack_168[uVar22 * 8];
                  local_4d0 = (&local_170)[uVar22 * 8];
                  pdStack_4b8 = (&pdStack_158)[uVar22 * 8];
                  local_4c0 = adStack_168[uVar22 * 8 + 1];
                  dVar38 = local_150[uVar22 * 8 + 2];
                  dStack_4d8 = local_150[uVar22 * 8 + 1];
                  local_4e0 = local_150[uVar22 * 8];
                  iVar27 = (int)((double)iVar21 - (double)puVar39);
                  dVar30 = (double)puVar39 / (double)iVar21;
                  if (dVar30 == 0.0) {
                    iVar25 = 0;
                  }
                  else {
                    dVar30 = 1.0 - dVar30;
                    dVar30 = log(1.0 - dVar30 * dVar30);
                    dVar30 = (double)NEON_fminnm(DAT_00418400 / (dVar30 + -2.220446049250313e-16),
                                                 0x41efffffffe00000);
                    iVar25 = (int)dVar30;
                  }
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < (ulong)(long)iVar8);
          }
          iVar10 = iVar24 + 1;
          if (iVar8 != 0) {
            iVar31 = iVar31 + 1;
          }
          bVar6 = iVar24 < *(int *)(param_8 + 2);
          iVar24 = iVar10;
        } while (bVar6);
      }
      dStack_3b8 = dStack_4c8;
      local_3c0 = local_4d0;
    }
    local_378 = CONCAT44(iVar31,iVar24);
    local_3b0 = local_4c0;
    pdStack_3a8 = pdStack_4b8;
    local_3a0 = local_4e0;
    dStack_398 = dStack_4d8;
    local_390 = dVar38;
    local_380 = puVar39;
  }
LAB_00cfa930:
  if (param_7 != (long *)0x0) {
                    /* try { // try from 00cfa940 to 00cfa983 has its CatchHandler @ 00cfac18 */
    param_7 = (long *)(**(code **)(*param_7 + 0x10))();
  }
  *(int *)((long)param_9 + 0x4c) = (int)param_7;
  *(undefined4 *)(param_9 + 0xd) = (undefined4)local_378;
  param_9[1] = dStack_3b8;
  *param_9 = local_3c0;
  param_9[3] = (double)pdStack_3a8;
  param_9[2] = local_3b0;
  param_9[5] = dStack_398;
  param_9[4] = local_3a0;
  param_9[6] = local_390;
  FUN_00cfc924(&local_488,param_2,param_3,&local_3c0,param_9 + 10,param_9 + 8);
LAB_00cfa984:
  if (local_468 != (double *)0x0) {
    local_460 = local_468;
    free(local_468);
  }
  if (local_450 != (double *)0x0) {
    local_448 = local_450;
    free(local_450);
  }
  if (local_438 != (double *)0x0) {
    local_430 = local_438;
    free(local_438);
  }
  if (*(long *)(lVar4 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cfad64  FUN_00cfad64  size=960

ulong FUN_00cfad64(long param_1,long *param_2,ulong param_3,int *param_4,undefined8 param_5,
                  undefined8 param_6,long param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  bool bVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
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
  long lVar26;
  ulong local_b0;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  if (param_3 == 0) {
    local_b0 = 0xffffffff;
  }
  else {
    puVar1 = (undefined8 *)(param_1 + 0xd0);
    uVar11 = 0;
    uVar12 = 0;
    local_b0 = 0xffffffff;
    do {
      uVar8 = (ulong)*param_4;
      lVar10 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 3;
      bVar5 = uVar8 < (ulong)(lVar10 * -0x71c71c71c71c71c7);
      lVar10 = uVar8 + lVar10 * 0x71c71c71c71c71c7;
      if (bVar5 || lVar10 == 0) {
        if (bVar5) {
          *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + uVar8 * 0x48;
        }
      }
      else {
        FUN_00790f38(param_1 + 0x18,lVar10);
      }
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
      lVar10 = param_2[1] - *param_2;
      if (lVar10 == -0x48) {
LAB_00cfb11c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((*param_2 == 0) && (lVar10 != 0)) goto LAB_00cfb11c;
      if ((param_2[4] - param_2[3] == -1) || ((param_2[3] == 0 && (param_2[4] != 0))))
      goto LAB_00cfb11c;
      lVar26 = *(long *)(param_1 + 0x18);
      if ((*(long *)(param_1 + 0x20) - lVar26 == -0x48) ||
         ((lVar26 == 0 && (*(long *)(param_1 + 0x20) != 0)))) goto LAB_00cfb11c;
      uVar8 = FUN_00cf86e0(*(undefined8 *)param_4,*(undefined8 *)(param_4 + 2),
                           (lVar10 >> 3) * -0x71c71c71c71c71c7);
      if ((uVar8 & 1) != 0) {
        lVar10 = *(long *)(param_1 + 0x18);
        lVar7 = *(long *)(param_1 + 0x20) - lVar10;
        *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xd0);
        if ((lVar7 == -0x48) || ((lVar10 == 0 && (lVar7 != 0)))) goto LAB_00cfb11c;
        lVar2 = *(long *)(param_1 + 0x30);
        lVar9 = *(long *)(param_1 + 0x38) - lVar2;
        if ((lVar9 == -8) || ((lVar2 == 0 && (lVar9 != 0)))) goto LAB_00cfb11c;
        FUN_00cf883c(param_1,(lVar7 >> 3) * -0x71c71c71c71c71c7,lVar10,lVar9 >> 3,lVar2,param_5,
                     param_6,param_7,param_1 + 0x80,lVar26);
        if (((PTR_DAT_01999340[0x10] & 1) == 0) || (param_2[0x11] == param_2[0x10])) {
          if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
            thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971a8,
                               *(undefined8 *)(PTR_PTR_019971a8 + 8),
                               "Skipping post-RANSAC iterative minimization",0x2b);
          }
LAB_00cfafbc:
          FUN_00cfc08c(param_2,*(undefined8 *)param_4,*(undefined8 *)(param_4 + 2),puVar1);
        }
        else {
          uVar8 = FUN_00cfb124(param_1,param_2,*(undefined8 *)param_4,*(undefined8 *)(param_4 + 2),
                               param_1 + 0x80,puVar1);
          if ((uVar8 & 1) == 0) goto LAB_00cfafbc;
        }
        uVar8 = *(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0);
        if ((ulong)(long)(int)uVar12 < (ulong)((long)uVar8 >> 2)) {
          uVar18 = param_8[1];
          uVar17 = *param_8;
          uVar20 = param_8[3];
          uVar19 = param_8[2];
          uVar22 = param_8[5];
          uVar21 = param_8[4];
          uVar16 = param_8[9];
          uVar14 = param_8[8];
          uVar23 = param_8[6];
          uVar25 = param_8[0xb];
          uVar24 = param_8[10];
          uVar13 = param_8[0xc];
          param_8[10] = 0;
          param_8[0xb] = 0;
          param_8[0xc] = 0;
          uVar15 = *(undefined8 *)(param_1 + 0x80);
          uVar3 = *(undefined4 *)(param_8 + 0xd);
          param_8[1] = *(undefined8 *)(param_1 + 0x88);
          *param_8 = uVar15;
          uVar15 = *(undefined8 *)(param_1 + 0x90);
          param_8[3] = *(undefined8 *)(param_1 + 0x98);
          param_8[2] = uVar15;
          uVar15 = *(undefined8 *)(param_1 + 0xa0);
          param_8[5] = *(undefined8 *)(param_1 + 0xa8);
          param_8[4] = uVar15;
          param_8[6] = *(undefined8 *)(param_1 + 0xb0);
          uVar15 = *(undefined8 *)(param_1 + 0xc0);
          param_8[9] = *(undefined8 *)(param_1 + 200);
          param_8[8] = uVar15;
          param_8[10] = *(undefined8 *)(param_1 + 0xd0);
          param_8[0xb] = *(undefined8 *)(param_1 + 0xd8);
          param_8[0xc] = *(undefined8 *)(param_1 + 0xe0);
          *puVar1 = 0;
          *(undefined8 *)(param_1 + 0xd8) = 0;
          *(undefined8 *)(param_1 + 0xe0) = 0;
          *(undefined4 *)(param_8 + 0xd) = *(undefined4 *)(param_1 + 0xe8);
          *(undefined8 *)(param_1 + 0x88) = uVar18;
          *(undefined8 *)(param_1 + 0x80) = uVar17;
          *(undefined8 *)(param_1 + 0x98) = uVar20;
          *(undefined8 *)(param_1 + 0x90) = uVar19;
          *(undefined8 *)(param_1 + 0xa8) = uVar22;
          *(undefined8 *)(param_1 + 0xa0) = uVar21;
          *(undefined8 *)(param_1 + 0xb0) = uVar23;
          *(undefined8 *)(param_1 + 200) = uVar16;
          *(undefined8 *)(param_1 + 0xc0) = uVar14;
          __ptr = *(void **)(param_1 + 0xd0);
          if (__ptr != (void *)0x0) {
            *(void **)(param_1 + 0xd8) = __ptr;
            free(__ptr);
          }
          *(undefined8 *)(param_1 + 0xd8) = uVar25;
          *(undefined8 *)(param_1 + 0xd0) = uVar24;
          *(undefined8 *)(param_1 + 0xe0) = uVar13;
          *(undefined4 *)(param_1 + 0xe8) = uVar3;
          uVar12 = uVar8 >> 2;
          if (((PTR_DAT_0199ed00[0x10] & 1) != 0) && (*(int *)(param_7 + 8) < (int)uVar12)) {
            local_b0 = uVar11 & 0xffffffff;
            break;
          }
          local_b0 = uVar11 & 0xffffffff;
        }
      }
      uVar11 = uVar11 + 1;
      param_4 = param_4 + 4;
    } while (param_3 != uVar11);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_b0;
}


// ==== 00cfb124  FUN_00cfb124  size=3400

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00cfb124(long param_1,long *param_2,long param_3,long param_4,double *param_5,
            undefined8 *param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 *puVar15;
  undefined *puVar16;
  bool bVar17;
  void *__ptr;
  undefined8 uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  undefined8 *puVar24;
  double *pdVar25;
  long *******ppppppplVar26;
  float *pfVar27;
  long ******pppppplVar28;
  long *plVar29;
  long *******ppppppplVar30;
  long *******ppppppplVar31;
  long *plVar32;
  long *plVar33;
  long lVar34;
  int iVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  undefined8 *puVar40;
  ulong uVar41;
  undefined4 uVar42;
  ulong uVar43;
  long lVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  double dVar52;
  double dVar53;
  double dVar55;
  undefined1 auVar54 [16];
  double dVar56;
  float fVar57;
  double dVar58;
  undefined1 auVar59 [16];
  double dVar60;
  double dVar61;
  long local_300;
  long *local_2e8;
  ulong local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8;
  undefined2 local_2b7;
  undefined1 local_2b5;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  float local_298;
  undefined2 local_28c;
  undefined1 local_28a;
  long alStack_288 [4];
  long local_268 [5];
  ulong local_240;
  long local_230;
  long lStack_228;
  long local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  long local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  long lStack_1a8;
  long *******local_198;
  long *******local_190;
  long local_188;
  long local_180;
  long lStack_178;
  float local_170;
  float fStack_16c;
  float fStack_168;
  char local_b0;
  int local_ac;
  int local_a8;
  long local_98;
  undefined8 local_88;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  lVar39 = param_2[0x16];
  lVar34 = param_2[0x17];
  local_188 = 0;
  local_190 = (long *******)0x0;
  puVar40 = *(undefined8 **)(param_1 + 0x750);
  local_198 = (long *******)&local_190;
  puVar24 = *(undefined8 **)(param_1 + 0x758);
  while (puVar15 = puVar24, puVar15 != puVar40) {
    puVar24 = puVar15 + -3;
    __ptr = (void *)*puVar24;
    if (__ptr != (void *)0x0) {
      puVar15[-2] = __ptr;
      free(__ptr);
    }
  }
  lVar36 = *(long *)(param_1 + 0x690);
  *(undefined8 **)(param_1 + 0x758) = puVar40;
                    /* try { // try from 00cfb1c8 to 00cfb1ef has its CatchHandler @ 00cfbe9c */
  uVar18 = FUN_007f0050(lVar36 + 8);
  lVar44 = (long)(int)param_3;
  plVar19 = (long *)FUN_016f173c(uVar18,lVar44 * 0xc + 0x28,8,&local_180,0);
  *plVar19 = lVar36;
  plVar19[1] = lVar44;
  plVar19[4] = CONCAT44(fStack_16c,local_170);
  plVar19[3] = lStack_178;
  plVar19[2] = local_180;
  lVar37 = *(long *)(param_1 + 0x690);
  lVar36 = 0;
  if (lVar34 != lVar39) {
    lVar36 = lVar44;
  }
                    /* try { // try from 00cfb228 to 00cfb24b has its CatchHandler @ 00cfbe94 */
  uVar18 = FUN_007f0050(lVar37 + 8);
  plVar20 = (long *)FUN_016f173c(uVar18,lVar36 * 0x24 + 0x28,8,&local_180,0);
  *plVar20 = lVar37;
  plVar20[1] = lVar36;
  plVar20[4] = CONCAT44(fStack_16c,local_170);
  plVar20[3] = lStack_178;
  plVar20[2] = local_180;
  lVar38 = *(long *)(param_1 + 0x690);
  lVar36 = *param_2;
  lVar37 = param_2[1];
                    /* try { // try from 00cfb278 to 00cfb2b3 has its CatchHandler @ 00cfbe8c */
  uVar18 = FUN_007f0050(lVar38 + 8);
  lVar36 = lVar37 - lVar36 >> 3;
  plVar21 = (long *)FUN_016f173c(uVar18,lVar36 * -0x1c71c71c71c71c70 + 0x30,0x10,&local_230,0);
  *plVar21 = lVar38;
  plVar21[1] = lVar36 * -0x71c71c71c71c71c7;
  plVar21[4] = local_220;
  local_2e8 = plVar21 + 6;
  plVar21[3] = lStack_228;
  plVar21[2] = local_230;
  if (param_3 != 0) {
    lVar36 = 0;
    lVar37 = 0;
    local_300 = 0;
    local_2e0 = 0;
LAB_00cfb360:
    lVar38 = (long)*(int *)(param_4 + lVar36 * 4);
    uVar4 = *(uint *)(param_2[7] + lVar38 * 4);
    uVar7 = uVar4 >> 0x15 & 0x3ff;
    if (local_190 != (long *******)0x0) {
      uVar1 = uVar4 & 0x1fffff;
      ppppppplVar30 = local_190;
      do {
        uVar2 = *(uint *)((long)ppppppplVar30 + 0x1c) & 0x1fffff;
        ppppppplVar31 = (long *******)&local_190;
        ppppppplVar26 = local_190;
        if (uVar1 == uVar2) {
          uVar2 = *(uint *)((long)ppppppplVar30 + 0x1c) >> 0x15 & 0x3ff;
          if (uVar2 <= uVar7) {
            if (uVar2 < uVar7) goto LAB_00cfb388;
            goto LAB_00cfb3cc;
          }
        }
        else if (uVar2 <= uVar1) {
          if (uVar1 <= uVar2) goto LAB_00cfb3cc;
LAB_00cfb388:
          ppppppplVar30 = ppppppplVar30 + 1;
        }
        ppppppplVar30 = (long *******)*ppppppplVar30;
      } while (ppppppplVar30 != (long *******)0x0);
    }
    puVar24 = *(undefined8 **)(param_1 + 0x758);
    if (puVar24 < *(undefined8 **)(param_1 + 0x760)) {
      *puVar24 = 0;
      puVar24[1] = 0;
      puVar24[2] = 0;
      *(undefined8 **)(param_1 + 0x758) = puVar24 + 3;
    }
    else {
                    /* try { // try from 00cfb464 to 00cfb46b has its CatchHandler @ 00cfbeac */
      FUN_007939ac((long *)(param_1 + 0x750));
    }
    pdVar25 = (double *)(*param_2 + lVar38 * 0x48);
    pfVar27 = (float *)((long)(plVar19 + 5) + lVar37 * 0xc);
    *pfVar27 = (float)*pdVar25;
    pfVar27[1] = (float)pdVar25[1];
    pfVar27[2] = (float)pdVar25[2];
    if (lVar34 != lVar39) {
      puVar24 = (undefined8 *)(param_2[0x16] + lVar38 * 0x24);
      uVar46 = puVar24[1];
      uVar18 = *puVar24;
      uVar12 = puVar24[3];
      uVar11 = puVar24[2];
      puVar40 = (undefined8 *)((long)(plVar20 + 5) + local_300 * 0x24);
      local_300 = local_300 + 1;
      *(undefined4 *)(puVar40 + 4) = *(undefined4 *)(puVar24 + 4);
      puVar40[1] = uVar46;
      *puVar40 = uVar18;
      puVar40[3] = uVar12;
      puVar40[2] = uVar11;
    }
    (local_2e8 + local_2e0 * 2)[1] = -1;
    local_2e8[local_2e0 * 2] = -1;
    lVar23 = *(long *)(param_1 + 0x750);
    iVar35 = (int)(*(long *)(param_1 + 0x758) - lVar23 >> 3) * -0x55555555;
    ppppppplVar30 = (long *******)&local_190;
    ppppppplVar31 = (long *******)&local_190;
    if (local_190 == (long *******)0x0) {
LAB_00cfb588:
      pppppplVar28 = *ppppppplVar31;
    }
    else {
      uVar1 = uVar4 & 0x1fffff;
      ppppppplVar26 = local_190;
      do {
        while( true ) {
          ppppppplVar30 = ppppppplVar26;
          uVar2 = *(uint *)((long)ppppppplVar30 + 0x1c) & 0x1fffff;
          if (uVar1 != uVar2) break;
          uVar2 = *(uint *)((long)ppppppplVar30 + 0x1c) >> 0x15 & 0x3ff;
          if (uVar7 < uVar2) goto LAB_00cfb550;
          if (uVar7 <= uVar2) goto LAB_00cfb588;
LAB_00cfb56c:
          ppppppplVar31 = ppppppplVar30 + 1;
          ppppppplVar26 = (long *******)*ppppppplVar31;
          if ((long *******)*ppppppplVar31 == (long *******)0x0) goto LAB_00cfb588;
        }
        if (uVar2 <= uVar1) {
          if (uVar2 < uVar1) goto LAB_00cfb56c;
          goto LAB_00cfb588;
        }
LAB_00cfb550:
        ppppppplVar26 = (long *******)*ppppppplVar30;
        ppppppplVar31 = ppppppplVar30;
      } while ((long *******)*ppppppplVar30 != (long *******)0x0);
      pppppplVar28 = *ppppppplVar30;
    }
    if (pppppplVar28 == (long ******)0x0) {
                    /* try { // try from 00cfb594 to 00cfb59f has its CatchHandler @ 00cfbea4 */
      pppppplVar28 = (long ******)FUN_0068b3fc(0x28);
      *pppppplVar28 = (long *****)0x0;
      pppppplVar28[1] = (long *****)0x0;
      pppppplVar28[2] = (long *****)ppppppplVar30;
      *(uint *)((long)pppppplVar28 + 0x1c) = uVar4 & 0x7fffffff;
      *(int *)(pppppplVar28 + 4) = iVar35 + -1;
      *ppppppplVar31 = pppppplVar28;
      if ((long *******)*local_198 != (long *******)0x0) {
        pppppplVar28 = *ppppppplVar31;
        local_198 = (long *******)*local_198;
      }
      FUN_0068b434(local_190,pppppplVar28);
      local_188 = local_188 + 1;
      lVar23 = *(long *)(param_1 + 0x750);
      iVar35 = (int)(*(long *)(param_1 + 0x758) - lVar23 >> 3) * -0x55555555;
    }
    lVar37 = lVar37 + 1;
    local_2e0 = local_2e0 + 1;
    iVar35 = iVar35 + -1;
    goto LAB_00cfb624;
  }
  lVar37 = 0;
  local_2e0 = 0;
  local_300 = 0;
LAB_00cfb6a8:
  lVar39 = *(long *)(param_1 + 0x690);
                    /* try { // try from 00cfb6b0 to 00cfb6d3 has its CatchHandler @ 00cfbe84 */
  uVar18 = FUN_007f0050(lVar39 + 8);
  plVar22 = (long *)FUN_016f173c(uVar18,((param_3 << 0x20) >> 0x1c) + 0x28,8,&local_230,0);
  *plVar22 = lVar39;
  plVar22[1] = lVar44;
  plVar22[4] = local_220;
  plVar22[3] = lStack_228;
  plVar22[2] = local_230;
  plVar32 = *(long **)(param_1 + 0x750);
  plVar29 = *(long **)(param_1 + 0x758);
  if (plVar32 == plVar29) {
    uVar43 = 0;
  }
  else {
    uVar43 = 0;
    plVar33 = plVar22 + 6;
    do {
      lVar39 = *plVar32;
      lVar34 = plVar32[1] - lVar39;
      plVar33[-1] = (lVar34 >> 4) * -0x5555555555555555;
      if ((lVar34 == -0x30) || ((*plVar33 = lVar39, lVar39 == 0 && (lVar34 != 0))))
      goto LAB_00cfb754;
      plVar32 = plVar32 + 3;
      uVar43 = uVar43 + 1;
      plVar33 = plVar33 + 2;
    } while (plVar32 != plVar29);
  }
  uStack_1b8 = 0;
  local_1c0 = 0;
  lStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  lStack_228 = 0;
  local_230 = 0;
  if (((char)param_2[0x1a] != '\0') && (0.0 < *(double *)(PTR_DAT_0199ed10 + 0x10))) {
    fVar45 = (float)(1.0 / (*(double *)(PTR_DAT_0199ed10 + 0x10) *
                           *(double *)(PTR_DAT_0199ed10 + 0x10)));
    local_1e0 = (ulong)(uint)fVar45 << 0x20;
    lStack_1a8 = (ulong)(uint)fVar45 << 0x20;
  }
  local_240 = 0;
  local_268[0] = 0;
  uVar41 = 0;
  lVar39 = param_2[0x24] << 3;
  if (lVar39 != 0) {
    plVar32 = param_2 + 0x20;
    do {
                    /* try { // try from 00cfb7f0 to 00cfb7f7 has its CatchHandler @ 00cfbf18 */
      (**(code **)(*(long *)*plVar32 + 0x18))(&local_180);
      lVar34 = local_268[0];
      local_240 = uVar41 + 1;
      lVar39 = lVar39 + -8;
      local_268[uVar41 + 1] = local_180;
      uVar41 = local_240;
      plVar32 = plVar32 + 1;
      local_268[0] = local_268[0] + 1;
      alStack_288[lVar34] = local_268[local_240];
    } while (lVar39 != 0);
  }
  if (2 < uVar43) {
    if ((((uVar43 != 0xffffffffffffffff) && (lVar37 != -1)) && (param_2[0x36] != -1)) &&
       (local_268[0] != -1)) {
      local_2d8 = DAT_00418ea0;
      dVar55 = param_5[1];
      dVar56 = *param_5;
      dVar61 = param_5[6];
      dVar53 = -param_5[2];
      dVar49 = param_5[3];
      dVar58 = SQRT(dVar53 * dVar53 + dVar56 * dVar56 + dVar49 * dVar49 + dVar55 * dVar55);
      dVar52 = -dVar56 / dVar58;
      dVar55 = -dVar55 / dVar58;
      dVar53 = dVar53 / dVar58;
      dVar49 = dVar49 / dVar58;
      dVar58 = dVar61 * dVar52 - param_5[4] * dVar53;
      dVar60 = param_5[4] * dVar55 - param_5[5] * dVar52;
      dVar56 = param_5[5] * dVar53 - dVar61 * dVar55;
      fVar50 = (float)dVar52;
      fVar57 = (float)dVar55;
      dVar60 = dVar60 + dVar60;
      local_2d0 = _DAT_00416640;
      uStack_2c8 = _UNK_00416648;
      local_2c0 = 0xf42403f800000;
      dVar56 = dVar56 + dVar56;
      dVar58 = dVar58 + dVar58;
      local_2b8 = 1;
      local_2b7 = local_28c;
      fVar45 = SQRT(fVar50 * fVar50 + fVar57 * fVar57 +
                    (float)dVar53 * (float)dVar53 + (float)dVar49 * (float)dVar49);
      local_298 = (float)((dVar60 * dVar49 - dVar61) + (dVar52 * dVar58 - dVar55 * dVar56));
      uStack_2a8 = CONCAT44((float)dVar49 / fVar45,(float)dVar53 / fVar45);
      local_2b0 = CONCAT44(fVar57 / fVar45,fVar50 / fVar45);
      local_2a0 = CONCAT44((float)(-param_5[5] + dVar58 * dVar49 +
                                  (dVar53 * dVar56 - dVar60 * dVar52)),
                           (float)(-param_5[4] + dVar56 * dVar49 +
                                  (dVar60 * dVar55 - dVar53 * dVar58)));
      local_2b5 = local_28a;
      if (local_300 != -1) {
                    /* try { // try from 00cfb9d8 to 00cfba13 has its CatchHandler @ 00cfbe7c */
        FUN_00cfe34c(&local_180,*(undefined8 *)(param_1 + 0x690),uVar43,plVar22 + 5,lVar37,
                     plVar19 + 5,0,param_2[0x36],param_2 + 0x26,local_268[0],alStack_288,&local_230,
                     &local_2b0,&local_2d8,local_300,plVar20 + 5);
        puVar16 = PTR_PTR_019971a8;
        if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
                    /* try { // try from 00cfba3c to 00cfba57 has its CatchHandler @ 00cfbe74 */
          FUN_00bdfb3c(PTR_PTR_019971a8,3,
                       "Post-RANSAC iterative minimization converged? {}, number of successful features: {}, number of inlier observations: {}"
                       ,0x76,local_b0,(long)local_ac,(long)local_a8);
        }
        if ((local_b0 == '\0') || (local_a8 < *(int *)(PTR_DAT_0199be30 + 0x10))) {
          if (2 < (*(uint *)(puVar16 + 0x10) & 0xf)) {
                    /* try { // try from 00cfba8c to 00cfba9f has its CatchHandler @ 00cfbe70 */
            thunk_FUN_01849690(3,*(undefined8 *)puVar16,*(undefined8 *)(puVar16 + 8),
                               "Keeping RANSAC pose estimate, iterative-minimization result ignored."
                               ,0x44);
          }
          lVar39 = local_98;
          uVar42 = 0;
          local_88 = 0;
          local_98 = 0;
        }
        else {
          fVar57 = -(float)local_180;
          fVar47 = -(float)((ulong)local_180 >> 0x20);
          fVar45 = -(float)lStack_178;
          fVar48 = *(float *)((ulong)&local_180 | 0xc);
          fVar50 = fVar57 * fVar57;
          fVar51 = fVar47 * fVar47;
          auVar13._4_4_ = fVar51;
          auVar13._0_4_ = fVar50;
          auVar13._8_4_ = fVar45 * fVar45;
          auVar13._12_4_ = fVar48 * fVar48;
          auVar14._4_4_ = fVar51;
          auVar14._0_4_ = fVar50;
          auVar14._8_4_ = fVar45 * fVar45;
          auVar14._12_4_ = fVar48 * fVar48;
          auVar54 = NEON_ext(auVar13,auVar14,8,1);
          fVar50 = SQRT(fVar50 + fVar51 + auVar54._0_4_ + auVar54._4_4_);
          fVar57 = fVar57 / fVar50;
          fVar47 = fVar47 / fVar50;
          fVar45 = fVar45 / fVar50;
          fVar48 = fVar48 / fVar50;
          auVar54._4_4_ = fVar47;
          auVar54._0_4_ = fVar57;
          auVar54._8_4_ = fVar45;
          auVar54._12_4_ = fVar48;
          auVar59._4_4_ = fVar47;
          auVar59._0_4_ = fVar57;
          auVar59._8_4_ = fVar45;
          auVar59._12_4_ = fVar48;
          auVar54 = NEON_ext(auVar54,auVar59,8,1);
          dVar61 = (double)fVar57;
          dVar55 = (double)fVar47;
          auVar9._4_4_ = fVar47;
          auVar9._0_4_ = fVar57;
          auVar9._8_4_ = fVar45;
          auVar9._12_4_ = fVar48;
          auVar10._4_4_ = fVar47;
          auVar10._0_4_ = fVar57;
          auVar10._8_4_ = fVar45;
          auVar10._12_4_ = fVar48;
          auVar59 = NEON_ext(auVar9,auVar10,4,1);
          fVar51 = local_170 * fVar47 - fStack_16c * fVar57;
          dVar53 = (double)fVar45;
          dVar49 = (double)fVar48;
          fVar51 = fVar51 + fVar51;
          dVar56 = (double)CONCAT44(fStack_168 * fVar57,fStack_16c * auVar54._0_4_) -
                   (double)CONCAT44(local_170 * auVar59._4_4_,fStack_168 * auVar59._0_4_);
          fVar45 = SUB84(dVar56,0);
          fVar50 = (float)((ulong)dVar56 >> 0x20);
          fVar45 = fVar45 + fVar45;
          fVar50 = fVar50 + fVar50;
          dVar56 = SQRT(dVar53 * dVar53 + dVar61 * dVar61 + dVar49 * dVar49 + dVar55 * dVar55);
          dVar58 = (double)CONCAT44(auVar59._4_4_ * fVar45,auVar59._0_4_ * fVar51) -
                   (double)CONCAT44(fVar57 * fVar51,auVar54._0_4_ * fVar50);
          param_5[1] = dVar55 / dVar56;
          *param_5 = dVar61 / dVar56;
          param_5[3] = dVar49 / dVar56;
          param_5[2] = dVar53 / dVar56;
          param_5[5] = (double)(-fStack_16c + fVar50 * fVar48 + (float)((ulong)dVar58 >> 0x20));
          param_5[4] = (double)(-local_170 + fVar45 * fVar48 + SUB84(dVar58,0));
          param_5[6] = (double)((fVar57 * fVar50 - fVar47 * fVar45) + (fVar51 * fVar48 - fStack_168)
                               );
          if (2 < (*(uint *)(puVar16 + 0x10) & 0xf)) {
                    /* try { // try from 00cfbbd0 to 00cfbbe3 has its CatchHandler @ 00cfbe6c */
            thunk_FUN_01849690(3,*(undefined8 *)puVar16,*(undefined8 *)(puVar16 + 8),
                               "Overwriting RANSAC pose and inlier estimates with iterative-minimization result"
                               ,0x4f);
          }
          param_6[1] = *param_6;
          if (0 < (int)local_2e0) {
            uVar43 = local_240 & 0xffffffff;
            if (0 < (int)local_240) {
              uVar41 = 0;
              do {
                uVar5 = *(ushort *)(local_98 + uVar41 * 2);
                if (uVar5 != 0) {
                  lVar39 = 0;
                  plVar32 = local_2e8;
                  while( true ) {
                    if ((uVar5 & 1) != 0) {
                      puVar3 = (undefined4 *)param_6[1];
                      if (puVar3 < (undefined4 *)param_6[2]) {
                        *puVar3 = (int)*plVar32;
                        param_6[1] = puVar3 + 1;
                      }
                      else {
                    /* try { // try from 00cfbc8c to 00cfbc97 has its CatchHandler @ 00cfbebc */
                        FUN_006c160c(param_6,plVar32);
                      }
                    }
                    if (uVar43 - 1 == lVar39) break;
                    lVar39 = lVar39 + 1;
                    plVar32 = (long *)((long)plVar32 + 4);
                    uVar5 = *(ushort *)(local_98 + uVar41 * 2) >> (ulong)((uint)lVar39 & 0x1f);
                  }
                }
                uVar41 = uVar41 + 1;
                local_2e8 = local_2e8 + 2;
              } while (uVar41 != (local_2e0 & 0xffffffff));
            }
          }
          lVar39 = local_98;
          uVar42 = 1;
          local_88 = 0;
          local_98 = 0;
        }
        local_98 = 0;
        local_88 = 0;
        uVar41 = local_240;
        if (lVar39 != 0) {
          local_88 = 0;
          local_98 = 0;
          uStack_2a8 = *(undefined8 *)(lVar39 + -0x10);
          local_2b0 = *(undefined8 *)(lVar39 + -0x18);
          local_2a0 = *(undefined8 *)(lVar39 + -8);
          lVar39 = *(long *)(lVar39 + -0x28);
          puVar24 = &local_2b0;
          do {
            puVar40 = (undefined8 *)puVar24[2];
                    /* try { // try from 00cfbcd8 to 00cfbce7 has its CatchHandler @ 00cfbf14 */
            uVar18 = FUN_007f0050(lVar39 + 8);
            FUN_016f194c(uVar18,puVar24);
            puVar24 = puVar40;
            uVar41 = local_240;
          } while (puVar40 != (undefined8 *)0x0);
        }
        goto joined_r0x00cfbcf4;
      }
    }
LAB_00cfb754:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if ((PTR_PTR_019971a8[0x10] & 0xf) != 0) {
                    /* try { // try from 00cfb850 to 00cfb863 has its CatchHandler @ 00cfbe78 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971a8,*(undefined8 *)(PTR_PTR_019971a8 + 8),
                       "Failed RANSAC pose refine. At least three observations are needed to estimate pose."
                       ,0x53);
  }
  uVar42 = 0;
joined_r0x00cfbcf4:
  for (; uVar41 != 0; uVar41 = uVar41 - 1) {
    plVar32 = (long *)local_268[uVar41];
    local_268[uVar41] = 0;
    if (plVar32 != (long *)0x0) {
      (**(code **)(*plVar32 + 8))();
    }
  }
  local_170 = (float)plVar22[4];
  fStack_16c = (float)((ulong)plVar22[4] >> 0x20);
  lStack_178 = plVar22[3];
  local_180 = plVar22[2];
  lVar39 = *plVar22;
  plVar32 = &local_180;
  do {
    plVar22 = (long *)plVar32[2];
                    /* try { // try from 00cfbd54 to 00cfbd63 has its CatchHandler @ 00cfc088 */
    uVar18 = FUN_007f0050(lVar39 + 8);
    FUN_016f194c(uVar18,plVar32);
    plVar32 = plVar22;
  } while (plVar22 != (long *)0x0);
  local_170 = (float)plVar21[4];
  fStack_16c = (float)((ulong)plVar21[4] >> 0x20);
  lStack_178 = plVar21[3];
  local_180 = plVar21[2];
  lVar39 = *plVar21;
  plVar21 = &local_180;
  do {
    plVar32 = (long *)plVar21[2];
                    /* try { // try from 00cfbd90 to 00cfbd9f has its CatchHandler @ 00cfc084 */
    uVar18 = FUN_007f0050(lVar39 + 8);
    FUN_016f194c(uVar18,plVar21);
    plVar21 = plVar32;
  } while (plVar32 != (long *)0x0);
  local_170 = (float)plVar20[4];
  fStack_16c = (float)((ulong)plVar20[4] >> 0x20);
  lStack_178 = plVar20[3];
  local_180 = plVar20[2];
  lVar39 = *plVar20;
  plVar20 = &local_180;
  do {
    plVar21 = (long *)plVar20[2];
                    /* try { // try from 00cfbdcc to 00cfbddb has its CatchHandler @ 00cfc080 */
    uVar18 = FUN_007f0050(lVar39 + 8);
    FUN_016f194c(uVar18,plVar20);
    plVar20 = plVar21;
  } while (plVar21 != (long *)0x0);
  local_170 = (float)plVar19[4];
  fStack_16c = (float)((ulong)plVar19[4] >> 0x20);
  lStack_178 = plVar19[3];
  local_180 = plVar19[2];
  lVar39 = *plVar19;
  plVar19 = &local_180;
  do {
    plVar20 = (long *)plVar19[2];
                    /* try { // try from 00cfbe08 to 00cfbe17 has its CatchHandler @ 00cfc07c */
    uVar18 = FUN_007f0050(lVar39 + 8);
    FUN_016f194c(uVar18,plVar19);
    plVar19 = plVar20;
  } while (plVar20 != (long *)0x0);
  FUN_0068cfac(&local_198,local_190);
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar42;
LAB_00cfb3cc:
  do {
    uVar4 = *(uint *)((long)ppppppplVar26 + 0x1c) & 0x1fffff;
    bVar17 = (*(uint *)((long)ppppppplVar26 + 0x1c) >> 0x15 & 0x3ff) < uVar7;
    if (uVar4 != uVar1) {
      bVar17 = uVar4 < uVar1;
    }
    lVar23 = 8;
    if (!bVar17) {
      lVar23 = 0;
      ppppppplVar31 = ppppppplVar26;
    }
    puVar24 = (undefined8 *)((long)ppppppplVar26 + lVar23);
    ppppppplVar26 = (long *******)*puVar24;
  } while ((long *******)*puVar24 != (long *******)0x0);
  if ((long ********)ppppppplVar31 != &local_190) {
    uVar4 = *(uint *)((long)ppppppplVar31 + 0x1c) & 0x1fffff;
    bVar17 = uVar4 <= uVar1;
    if (uVar1 == uVar4) {
      bVar17 = (*(uint *)((long)ppppppplVar31 + 0x1c) >> 0x15 & 0x3ff) <= uVar7;
    }
    if (bVar17) goto LAB_00cfb42c;
  }
  ppppppplVar31 = (long *******)&local_190;
LAB_00cfb42c:
  iVar35 = *(int *)(ppppppplVar31 + 4);
  lVar23 = *(long *)(param_1 + 0x750);
LAB_00cfb624:
  cVar6 = *(char *)(param_2[3] + lVar38);
  puVar24 = (undefined8 *)(param_2[0x10] + lVar38 * 8);
  local_230 = CONCAT71(local_230._1_7_,cVar6);
  fVar45 = (float)(1.0 / (*(double *)(PTR_DAT_0199ed08 + 0x10) *
                         (double)(1 << (ulong)(*(uint *)(param_2[0x13] + lVar38 * 4) & 0x1f))));
  lStack_178 = CONCAT44(lStack_178._4_4_,fVar45);
  lVar38 = lVar23 + (long)iVar35 * 0x18;
  plVar32 = (long *)(lVar38 + 8);
  puVar40 = (undefined8 *)*plVar32;
  if (puVar40 < *(undefined8 **)(lVar38 + 0x10)) {
    uVar18 = *puVar24;
    *(float *)(puVar40 + 2) = fVar45;
    *(float *)((long)puVar40 + 0x14) = fVar45 * 0.0;
    *(float *)(puVar40 + 3) = fVar45 * 0.0;
    *(float *)((long)puVar40 + 0x1c) = fVar45;
    *(char *)(puVar40 + 4) = cVar6;
    *puVar40 = uVar18;
    *plVar32 = (long)(puVar40 + 6);
  }
  else {
                    /* try { // try from 00cfb68c to 00cfb697 has its CatchHandler @ 00cfbeb4 */
    FUN_00d00150(lVar23 + (long)iVar35 * 0x18,puVar24,&local_180,&local_230);
  }
  *(int *)((long)local_2e8 + (long)cVar6 * 4 + (long)iVar35 * 0x10) = (int)lVar36;
  lVar36 = lVar36 + 1;
  if (lVar36 == param_3) goto LAB_00cfb6a8;
  goto LAB_00cfb360;
}


// ==== 00cfc08c  FUN_00cfc08c  size=676

void FUN_00cfc08c(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  uint local_68;
  undefined1 local_64;
  int local_60;
  int *local_58;
  int *local_50;
  int *local_48;
  
  local_48 = (int *)0x0;
  local_58 = (int *)0x0;
  local_50 = (int *)0x0;
  piVar3 = (int *)*param_4;
  piVar7 = (int *)param_4[1];
  lVar6 = (long)piVar7 - (long)piVar3;
  piVar5 = local_58;
  if (lVar6 != 0) {
    uVar8 = lVar6 >> 2;
    if (0x1555555555555555 < uVar8) {
                    /* try { // try from 00cfc324 to 00cfc32f has its CatchHandler @ 00cfc334 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00cfc0dc to 00cfc0e3 has its CatchHandler @ 00cfc334 */
    local_58 = (int *)FUN_0068b3fc(uVar8 * 0xc);
    local_48 = local_58 + uVar8 * 3;
    piVar5 = local_58;
  }
  for (; local_50 = piVar5, piVar3 != piVar7; piVar3 = piVar3 + 1) {
    local_60 = *piVar3;
    lVar6 = (long)*(int *)(param_3 + (long)local_60 * 4);
    local_68 = *(uint *)(*(long *)(param_1 + 0x38) + lVar6 * 4) & 0x1fffff;
    local_64 = *(undefined1 *)(*(long *)(param_1 + 0x18) + lVar6);
                    /* try { // try from 00cfc13c to 00cfc147 has its CatchHandler @ 00cfc33c */
    FUN_00d02650(&local_58,&local_68);
    piVar5 = local_50;
  }
                    /* try { // try from 00cfc158 to 00cfc15b has its CatchHandler @ 00cfc334 */
  FUN_00d0277c(local_58,local_50);
  piVar3 = local_58;
  piVar7 = local_58;
  if (local_58 != local_50) {
    do {
      piVar5 = piVar3;
      piVar3 = piVar5 + 3;
      piVar7 = local_50;
      if (piVar3 == local_50) goto LAB_00cfc23c;
    } while ((*piVar5 != piVar5[3]) || (cVar2 = (char)piVar5[1], cVar2 != (char)piVar5[4]));
    if (piVar5 != local_50) {
      if (piVar5 + 6 != local_50) {
        lVar6 = 0xc;
        piVar7 = piVar5 + 6;
        piVar4 = piVar5;
        if (*piVar5 == *piVar7) goto LAB_00cfc200;
LAB_00cfc1c8:
        iVar1 = piVar7[2];
        piVar5 = piVar4 + 3;
        *(undefined8 *)piVar5 = *(undefined8 *)piVar7;
        piVar4[5] = iVar1;
        if (piVar7 + 3 != local_50) {
          while( true ) {
            cVar2 = (char)piVar5[1];
            lVar6 = lVar6 + 0xc;
            piVar7 = (int *)((long)piVar3 + lVar6);
            piVar4 = piVar5;
            if (*piVar5 != *piVar7) break;
LAB_00cfc200:
            piVar4 = piVar5;
            if ((char)piVar7[1] != cVar2) break;
            if (piVar7 + 3 == local_50) goto LAB_00cfc21c;
          }
          goto LAB_00cfc1c8;
        }
      }
LAB_00cfc21c:
      piVar5 = piVar5 + 3;
      piVar7 = local_50;
      if (piVar5 != local_50) {
        piVar7 = piVar5;
        local_50 = piVar5;
      }
    }
  }
LAB_00cfc23c:
  if ((2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) &&
     (lVar6 = (param_4[1] - *param_4 >> 2) +
              ((long)piVar7 - (long)local_58 >> 2) * 0x5555555555555555, lVar6 != 0)) {
                    /* try { // try from 00cfc27c to 00cfc297 has its CatchHandler @ 00cfc330 */
    FUN_0073fa30(PTR_PTR_019971a8,3,
                 "Removed {} duplicate inliers from the localization result (before: {}, after: {})."
                 ,0x52,lVar6);
    piVar7 = local_50;
  }
  piVar3 = (int *)*param_4;
  param_4[1] = (long)piVar3;
  piVar5 = piVar7;
  if (local_58 != piVar7) {
    piVar5 = local_58 + 3;
    piVar4 = local_58;
    if (piVar3 != (int *)param_4[2]) goto LAB_00cfc2d8;
    do {
                    /* try { // try from 00cfc2e8 to 00cfc2ef has its CatchHandler @ 00cfc338 */
      FUN_006c160c(param_4);
      piVar4 = piVar5;
      while( true ) {
        piVar5 = local_58;
        if (piVar7 == piVar4) goto LAB_00cfc2fc;
        piVar3 = (int *)param_4[1];
        piVar5 = piVar4 + 3;
        if (piVar3 == (int *)param_4[2]) break;
LAB_00cfc2d8:
        *piVar3 = piVar4[2];
        param_4[1] = (long)(piVar3 + 1);
        piVar4 = piVar5;
      }
    } while( true );
  }
LAB_00cfc2fc:
  if (piVar5 != (int *)0x0) {
    local_50 = piVar5;
    free(piVar5);
  }
  return;
}


// ==== 00cfc358  FUN_00cfc358  size=152

void FUN_00cfc358(undefined8 *param_1)

{
  undefined *puVar1;
  
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(PTR_DAT_0199be30 + 0x10);
  puVar1 = PTR_DAT_0199be38;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  *param_1 = *(undefined8 *)(puVar1 + 0x10);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(PTR_DAT_0199be40 + 0x10);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(PTR_DAT_019976a0 + 0x10);
  *(byte *)((long)param_1 + 0x15) = PTR_DAT_0199ed18[0x10] & 1;
  *(byte *)((long)param_1 + 0x16) = PTR_DAT_0199ed20[0x10] & 1;
  *(byte *)((long)param_1 + 0x17) = PTR_DAT_0199ed28[0x10] & 1;
  *(byte *)(param_1 + 3) = PTR_DAT_0199ed30[0x10] & 1;
  return;
}


// ==== 00cfc3f0  FUN_00cfc3f0  size=1044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cfc3f0(long param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  undefined8 uVar15;
  
  FUN_00768108();
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  uVar15 = _UNK_0040fbd8;
  uVar7 = _DAT_0040fbd0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0x3ff0000000000000;
  lVar9 = 4;
  *(undefined4 *)(param_1 + 0x100) = 0x6fcbd068;
  uVar10 = 5;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0x670) = 4;
  *(undefined8 *)(param_1 + 0xf8) = uVar15;
  *(undefined8 *)(param_1 + 0xf0) = uVar7;
  *(undefined8 *)(param_1 + 0x670) = 5;
  do {
    uVar5 = *(uint *)(param_1 + 0xf0 + lVar9 * 4);
    *(uint *)(param_1 + 0xf0 + uVar10 * 4) = (int)uVar10 + (uVar5 ^ uVar5 >> 0x1e) * 0x6c078965;
    lVar9 = *(long *)(param_1 + 0x670);
    uVar10 = lVar9 + 1;
    *(ulong *)(param_1 + 0x670) = uVar10;
  } while (uVar10 < 0x15f);
  uVar4 = *(uint *)(param_1 + 0x668) ^ *(uint *)(param_1 + 0x3a8);
  uVar5 = uVar4 << 1;
  if ((int)uVar4 < 0) {
    uVar5 = uVar5 ^ 0x71dcf;
  }
  uVar5 = *(uint *)(param_1 + 0xf0) & 0xfff80000 | uVar5 & 0x7ffff;
  *(uint *)(param_1 + 0xf0) = uVar5;
  if (uVar5 == 0) {
    lVar9 = 0xf4;
    do {
      if (lVar9 == 0x66c) {
        *(undefined4 *)(param_1 + 0xf0) = 0x80000000;
        break;
      }
      piVar2 = (int *)(param_1 + lVar9);
      lVar9 = lVar9 + 4;
    } while (*piVar2 == 0);
  }
                    /* try { // try from 00cfc508 to 00cfc50f has its CatchHandler @ 00cfc804 */
  FUN_0176c080(param_1 + 0x678);
  puVar6 = PTR_DAT_019980e8;
  *(undefined2 *)(param_1 + 0x6a0) = 0;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(undefined8 *)(param_1 + 0x6a8) = 0;
  puVar3 = PTR_DAT_019980e0 + 0x10;
  *(long *)(param_1 + 0x688) = param_1 + 0x698;
  *(long *)(param_1 + 0x690) = param_1 + 0x700;
  *(undefined **)(param_1 + 0x680) = puVar6 + 0x10;
  *(undefined **)(param_1 + 0x698) = puVar3;
  uVar7 = FUN_0192a880(1,PTR_DAT_019980f0);
  *(undefined8 *)(param_1 + 0x6b8) = uVar7;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  puVar3 = PTR_DAT_019980f8;
  *(long *)(param_1 + 0x6e8) = param_1 + 0x6f0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6c0) = 0;
  *(undefined8 *)(param_1 + 0x6d8) = 0;
  *(undefined8 *)(param_1 + 0x6d0) = 0;
  *(undefined **)(param_1 + 0x700) = puVar3 + 0x10;
  uVar7 = FUN_0192a880(1,PTR_DAT_01998100);
  pvVar12 = *(void **)(param_1 + 0x18);
  *(long *)(param_1 + 0x738) = param_1 + 0x740;
  *(undefined8 *)(param_1 + 0x708) = uVar7;
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(undefined8 *)(param_1 + 0x710) = 0;
  *(undefined8 *)(param_1 + 0x728) = 0;
  *(undefined8 *)(param_1 + 0x720) = 0;
  *(undefined8 *)(param_1 + 0x730) = 0;
  *(undefined8 *)(param_1 + 0x740) = 0;
  *(undefined8 *)(param_1 + 0x750) = 0;
  *(undefined8 *)(param_1 + 0x748) = 0;
  *(undefined8 *)(param_1 + 0x760) = 0;
  *(undefined8 *)(param_1 + 0x758) = 0;
  if ((ulong)((*(long *)(param_1 + 0x28) - (long)pvVar12 >> 3) * -0x71c71c71c71c71c7) < 100) {
    pvVar13 = *(void **)(param_1 + 0x20);
                    /* try { // try from 00cfc608 to 00cfc713 has its CatchHandler @ 00cfc80c */
    lVar8 = FUN_0068b3fc(0x1c20);
    lVar9 = lVar8 + ((long)pvVar13 - (long)pvVar12);
    lVar14 = lVar9;
    lVar11 = lVar9;
    if ((long)pvVar13 - (long)pvVar12 != 0) {
      do {
        uVar15 = *(undefined8 *)((long)pvVar13 + -0x40);
        uVar7 = *(undefined8 *)((long)pvVar13 + -0x48);
        *(undefined8 *)(lVar14 + -0x38) = *(undefined8 *)((long)pvVar13 + -0x38);
        *(undefined8 *)(lVar14 + -0x40) = uVar15;
        *(undefined8 *)(lVar14 + -0x48) = uVar7;
        uVar15 = *(undefined8 *)((long)pvVar13 + -0x28);
        uVar7 = *(undefined8 *)((long)pvVar13 + -0x30);
        lVar11 = lVar14 + -0x48;
        *(undefined8 *)(lVar14 + -0x20) = *(undefined8 *)((long)pvVar13 + -0x20);
        *(undefined8 *)(lVar14 + -0x28) = uVar15;
        *(undefined8 *)(lVar14 + -0x30) = uVar7;
        puVar1 = (undefined8 *)((long)pvVar13 + -8);
        uVar15 = *(undefined8 *)((long)pvVar13 + -0x10);
        uVar7 = *(undefined8 *)((long)pvVar13 + -0x18);
        pvVar13 = (void *)((long)pvVar13 + -0x48);
        *(undefined8 *)(lVar14 + -8) = *puVar1;
        *(undefined8 *)(lVar14 + -0x10) = uVar15;
        *(undefined8 *)(lVar14 + -0x18) = uVar7;
        lVar14 = lVar11;
      } while (pvVar12 != pvVar13);
    }
    *(long *)(param_1 + 0x18) = lVar11;
    *(long *)(param_1 + 0x20) = lVar9;
    *(long *)(param_1 + 0x28) = lVar8 + 0x1c20;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
  }
  pvVar12 = *(void **)(param_1 + 0x30);
  if ((ulong)(*(long *)(param_1 + 0x40) - (long)pvVar12 >> 3) < 5) {
    lVar14 = *(long *)(param_1 + 0x38);
    lVar9 = FUN_0068b3fc(0x28);
    lVar14 = lVar14 - (long)pvVar12;
    if (0 < lVar14) {
      __memcpy_chk(lVar9,pvVar12,lVar14,0x28);
      pvVar12 = *(void **)(param_1 + 0x30);
    }
    *(long *)(param_1 + 0x40) = lVar9 + 0x28;
    *(long *)(param_1 + 0x30) = lVar9;
    *(long *)(param_1 + 0x38) = lVar9 + lVar14;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
  }
  pvVar12 = *(void **)(param_1 + 0xd0);
  if ((ulong)(*(long *)(param_1 + 0xe0) - (long)pvVar12 >> 2) < 0x14) {
    lVar14 = *(long *)(param_1 + 0xd8);
    lVar9 = FUN_0068b3fc(0x50);
    lVar14 = lVar14 - (long)pvVar12;
    if (0 < lVar14) {
      __memcpy_chk(lVar9,pvVar12,lVar14,0x50);
      pvVar12 = *(void **)(param_1 + 0xd0);
    }
    *(long *)(param_1 + 0xd0) = lVar9;
    *(long *)(param_1 + 0xd8) = lVar9 + lVar14;
    *(long *)(param_1 + 0xe0) = lVar9 + 0x50;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
  }
  uVar15 = _UNK_00412648;
  uVar7 = _DAT_00412640;
  uVar10 = 4;
  lVar9 = 3;
  *(undefined8 *)(param_1 + 0x670) = 4;
  *(undefined8 *)(param_1 + 0xf8) = uVar15;
  *(undefined8 *)(param_1 + 0xf0) = uVar7;
  do {
    uVar5 = *(uint *)(param_1 + 0xf0 + lVar9 * 4);
    *(uint *)(param_1 + 0xf0 + uVar10 * 4) = (int)uVar10 + (uVar5 ^ uVar5 >> 0x1e) * 0x6c078965;
    lVar9 = *(long *)(param_1 + 0x670);
    uVar10 = lVar9 + 1;
    *(ulong *)(param_1 + 0x670) = uVar10;
  } while (uVar10 < 0x15f);
  uVar4 = *(uint *)(param_1 + 0x668) ^ *(uint *)(param_1 + 0x3a8);
  uVar5 = uVar4 << 1;
  if ((int)uVar4 < 0) {
    uVar5 = uVar5 ^ 0x71dcf;
  }
  uVar5 = *(uint *)(param_1 + 0xf0) & 0xfff80000 | uVar5 & 0x7ffff;
  *(uint *)(param_1 + 0xf0) = uVar5;
  if (uVar5 == 0) {
    lVar9 = 0xf4;
    do {
      if (lVar9 == 0x66c) {
        *(undefined4 *)(param_1 + 0xf0) = 0x80000000;
        return;
      }
      piVar2 = (int *)(param_1 + lVar9);
      lVar9 = lVar9 + 4;
    } while (*piVar2 == 0);
  }
  return;
}


// ==== 00cfc924  FUN_00cfc924  size=448

void FUN_00cfc924(long param_1,ulong param_2,long param_3,double *param_4,long *param_5,
                 double *param_6)

{
  int *piVar1;
  ulong uVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int local_54;
  
  param_5[1] = *param_5;
  local_54 = 0;
  if (param_2 == 0) {
    dVar14 = 0.0;
  }
  else {
    uVar2 = 0;
    dVar14 = 0.0;
    do {
      pdVar3 = (double *)(param_3 + uVar2 * 0x48);
      dVar7 = *param_4;
      dVar5 = param_4[1];
      dVar8 = pdVar3[2];
      dVar10 = param_4[2];
      dVar11 = param_4[3];
      dVar13 = dVar10 * *pdVar3 - dVar8 * dVar7;
      dVar9 = pdVar3[1] * dVar7 - dVar5 * *pdVar3;
      dVar12 = dVar5 * dVar8 - dVar10 * pdVar3[1];
      dVar9 = dVar9 + dVar9;
      dVar12 = dVar12 + dVar12;
      dVar13 = dVar13 + dVar13;
      dVar6 = (param_4[4] + *pdVar3 + dVar12 * dVar11 + (dVar5 * dVar9 - dVar10 * dVar13)) -
              pdVar3[6];
      dVar10 = (param_4[5] + pdVar3[1] + dVar13 * dVar11 + (dVar10 * dVar12 - dVar9 * dVar7)) -
               pdVar3[7];
      dVar5 = (param_4[6] + dVar8 + dVar9 * dVar11 + (dVar7 * dVar13 - dVar5 * dVar12)) - pdVar3[8];
      dVar7 = dVar6 * dVar6 + dVar10 * dVar10 + dVar5 * dVar5;
      if (0.0 < dVar7) {
        dVar7 = SQRT(dVar7);
        dVar6 = dVar6 / dVar7;
        dVar10 = dVar10 / dVar7;
        dVar5 = dVar5 / dVar7;
      }
      lVar4 = param_3 + uVar2 * 0x48;
      dVar5 = 1.0 - (dVar6 * *(double *)(lVar4 + 0x18) + dVar10 * *(double *)(lVar4 + 0x20) +
                    *(double *)(lVar4 + 0x28) * dVar5);
      if (dVar5 < *(double *)(*(long *)(param_1 + 8) + uVar2 * 8)) {
        piVar1 = (int *)param_5[1];
        if (piVar1 == (int *)param_5[2]) {
          FUN_006c160c(param_5,&local_54);
        }
        else {
          *piVar1 = local_54;
          param_5[1] = (long)(piVar1 + 1);
        }
        dVar14 = dVar14 + dVar5;
      }
      local_54 = local_54 + 1;
      uVar2 = (ulong)local_54;
    } while (uVar2 < param_2);
  }
  if (param_6 != (double *)0x0) {
    dVar5 = 0.0;
    if (0.0 <= dVar14) {
      if (*param_5 != param_5[1]) {
        dVar5 = dVar14 / (double)(ulong)(param_5[1] - *param_5 >> 2);
      }
    }
    *param_6 = dVar5;
  }
  return;
}


// ==== 00cfcae4  FUN_00cfcae4  size=640

/* WARNING: Removing unreachable block (ram,0x00cfcc10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cfcae4(long *param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  int *piVar7;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  ulong local_a8;
  int *piStack_a0;
  long local_98;
  undefined1 auStack_90 [8];
  int *local_88;
  long local_80;
  ulong *puStack_78;
  undefined *local_70;
  long local_68;
  int *piVar8;
  
  lVar10 = _UNK_0040f448;
  lVar14 = _DAT_0040f440;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  param_1[1] = param_3;
  param_1[2] = param_6;
  *param_1 = param_2;
  plVar13 = param_1 + 3;
  *plVar13 = (long)(param_1 + 6);
  param_1[5] = lVar10;
  param_1[4] = lVar14;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  uVar5 = _UNK_00414938;
  uVar4 = _DAT_00414930;
  if (param_2 != 0) {
    lVar14 = 0;
    do {
      piVar7 = (int *)(param_3 + lVar14 * 8);
      uVar6 = (ulong)*piVar7;
      if ((int)((long)piVar7[2] - uVar6) < 1) {
        local_88 = (int *)((ulong)local_88 & 0xffffffffffffff00);
        uVar6 = param_1[4];
        if (uVar6 < (ulong)param_1[5]) {
          *(undefined1 *)(*plVar13 + uVar6 * 0x20) = 0;
          lVar10 = param_1[4];
          goto LAB_00cfcc90;
        }
        local_a8 = *plVar13 + uVar6 * 0x20;
                    /* try { // try from 00cfcd00 to 00cfcd17 has its CatchHandler @ 00cfcd64 */
        FUN_00cfd6b4(auStack_90,plVar13,&local_a8,1,&local_88);
      }
      else {
        if ((param_4 < uVar6) || (uVar1 = ((long)piVar7[2] - uVar6) + 1, param_4 - uVar6 < uVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        piStack_a0 = (int *)(param_5 + uVar6 * 4);
        uVar6 = param_1[4];
        lVar10 = param_1[2];
        local_a8 = uVar1;
        if (uVar6 < (ulong)param_1[5]) {
          puVar2 = (undefined1 *)(*plVar13 + uVar6 * 0x20);
          *puVar2 = 0;
          iVar9 = *piVar7;
          *(long *)(puVar2 + 0x18) = lVar10;
          *(ulong *)(puVar2 + 8) = uVar1;
          *(int **)(puVar2 + 0x10) = piStack_a0;
          if (uVar1 != 0) {
            uVar6 = uVar1 * 4 - 4;
            piVar7 = piStack_a0;
            if (0x1b < uVar6) {
              uVar6 = (uVar6 >> 2) + 1;
              uVar11 = uVar6 & 0x7ffffffffffffff8;
              uVar15 = CONCAT44(iVar9 + (int)((ulong)uVar4 >> 0x20),iVar9 + (int)uVar4);
              uVar17 = CONCAT44(iVar9 + (int)((ulong)uVar5 >> 0x20),iVar9 + (int)uVar5);
              iVar9 = iVar9 + (int)uVar11;
              piVar7 = piStack_a0 + 4;
              uVar12 = uVar11;
              do {
                iVar16 = (int)((ulong)uVar15 >> 0x20);
                iVar18 = (int)((ulong)uVar17 >> 0x20);
                *(undefined8 *)(piVar7 + -2) = uVar17;
                *(undefined8 *)(piVar7 + -4) = uVar15;
                *(ulong *)(piVar7 + 2) = CONCAT44(iVar18 + 4,(int)uVar17 + 4);
                *(ulong *)piVar7 = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
                uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
                uVar17 = CONCAT44(iVar18 + 8,(int)uVar17 + 8);
                uVar12 = uVar12 - 8;
                piVar7 = piVar7 + 8;
              } while (uVar12 != 0);
              piVar7 = piStack_a0 + uVar11;
              if (uVar6 == uVar11) goto LAB_00cfcc84;
            }
            do {
              piVar8 = piVar7 + 1;
              *piVar7 = iVar9;
              iVar9 = iVar9 + 1;
              piVar7 = piVar8;
            } while (piStack_a0 + uVar1 != piVar8);
          }
LAB_00cfcc84:
          *puVar2 = 1;
          lVar10 = param_1[4];
          *(undefined1 *)(param_1 + 0x1a) = 1;
LAB_00cfcc90:
          param_1[4] = lVar10 + 1;
        }
        else {
          local_70 = &DAT_019c90cb;
          local_98 = *plVar13 + uVar6 * 0x20;
                    /* try { // try from 00cfccc0 to 00cfccd7 has its CatchHandler @ 00cfcd68 */
          local_88 = piVar7;
          local_80 = lVar10;
          puStack_78 = &local_a8;
          FUN_00cfd344(auStack_90,plVar13,&local_98,1,&local_88);
          *(undefined1 *)(param_1 + 0x1a) = 1;
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != param_2);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cfce14  FUN_00cfce14  size=640

/* WARNING: Removing unreachable block (ram,0x00cfcf40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cfce14(long *param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  int *piVar7;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  ulong local_a8;
  int *piStack_a0;
  long local_98;
  undefined1 auStack_90 [8];
  int *local_88;
  long local_80;
  ulong *puStack_78;
  undefined *local_70;
  long local_68;
  int *piVar8;
  
  lVar10 = _UNK_0040f448;
  lVar14 = _DAT_0040f440;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  param_1[1] = param_3;
  param_1[2] = param_6;
  *param_1 = param_2;
  plVar13 = param_1 + 3;
  *plVar13 = (long)(param_1 + 6);
  param_1[5] = lVar10;
  param_1[4] = lVar14;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  uVar5 = _UNK_00414938;
  uVar4 = _DAT_00414930;
  if (param_2 != 0) {
    lVar14 = 0;
    do {
      piVar7 = (int *)(param_3 + lVar14 * 8);
      uVar6 = (ulong)*piVar7;
      if ((int)((long)piVar7[2] - uVar6) < 2) {
        local_88 = (int *)((ulong)local_88 & 0xffffffffffffff00);
        uVar6 = param_1[4];
        if (uVar6 < (ulong)param_1[5]) {
          *(undefined1 *)(*plVar13 + uVar6 * 0x20) = 0;
          lVar10 = param_1[4];
          goto LAB_00cfcfc0;
        }
        local_a8 = *plVar13 + uVar6 * 0x20;
                    /* try { // try from 00cfcfe8 to 00cfcfff has its CatchHandler @ 00cfd098 */
        FUN_00cfde28(auStack_90,plVar13,&local_a8,1,&local_88);
      }
      else {
        if ((param_4 < uVar6) || (uVar1 = ((long)piVar7[2] - uVar6) + 1, param_4 - uVar6 < uVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        piStack_a0 = (int *)(param_5 + uVar6 * 4);
        uVar6 = param_1[4];
        lVar10 = param_1[2];
        local_a8 = uVar1;
        if (uVar6 < (ulong)param_1[5]) {
          puVar2 = (undefined1 *)(*plVar13 + uVar6 * 0x20);
          *puVar2 = 0;
          iVar9 = *piVar7;
          *(long *)(puVar2 + 0x18) = lVar10;
          *(ulong *)(puVar2 + 8) = uVar1;
          *(int **)(puVar2 + 0x10) = piStack_a0;
          if (uVar1 != 0) {
            uVar6 = uVar1 * 4 - 4;
            piVar7 = piStack_a0;
            if (0x1b < uVar6) {
              uVar6 = (uVar6 >> 2) + 1;
              uVar11 = uVar6 & 0x7ffffffffffffff8;
              uVar15 = CONCAT44(iVar9 + (int)((ulong)uVar4 >> 0x20),iVar9 + (int)uVar4);
              uVar17 = CONCAT44(iVar9 + (int)((ulong)uVar5 >> 0x20),iVar9 + (int)uVar5);
              iVar9 = iVar9 + (int)uVar11;
              piVar7 = piStack_a0 + 4;
              uVar12 = uVar11;
              do {
                iVar16 = (int)((ulong)uVar15 >> 0x20);
                iVar18 = (int)((ulong)uVar17 >> 0x20);
                *(undefined8 *)(piVar7 + -2) = uVar17;
                *(undefined8 *)(piVar7 + -4) = uVar15;
                *(ulong *)(piVar7 + 2) = CONCAT44(iVar18 + 4,(int)uVar17 + 4);
                *(ulong *)piVar7 = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
                uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
                uVar17 = CONCAT44(iVar18 + 8,(int)uVar17 + 8);
                uVar12 = uVar12 - 8;
                piVar7 = piVar7 + 8;
              } while (uVar12 != 0);
              piVar7 = piStack_a0 + uVar11;
              if (uVar6 == uVar11) goto LAB_00cfcfb4;
            }
            do {
              piVar8 = piVar7 + 1;
              *piVar7 = iVar9;
              iVar9 = iVar9 + 1;
              piVar7 = piVar8;
            } while (piStack_a0 + uVar1 != piVar8);
          }
LAB_00cfcfb4:
          *puVar2 = 1;
          lVar10 = param_1[4];
          *(undefined1 *)(param_1 + 0x1a) = 1;
LAB_00cfcfc0:
          param_1[4] = lVar10 + 1;
        }
        else {
          local_70 = &DAT_019c90cb;
          local_98 = *plVar13 + uVar6 * 0x20;
                    /* try { // try from 00cfd02c to 00cfd043 has its CatchHandler @ 00cfd094 */
          local_88 = piVar7;
          local_80 = lVar10;
          puStack_78 = &local_a8;
          FUN_00cfdab8(auStack_90,plVar13,&local_98,1,&local_88);
          *(undefined1 *)(param_1 + 0x1a) = 1;
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != param_2);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cfd144  FUN_00cfd144  size=256

void FUN_00cfd144(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  undefined4 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  uVar3 = *param_3;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00cfd244  FUN_00cfd244  size=256

void FUN_00cfd244(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  void *__dest;
  undefined8 uVar3;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  uVar3 = *param_3;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  puVar2[1] = (int)uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00cfd344  FUN_00cfd344  size=308

void FUN_00cfd344(long *param_1,long *param_2,long *param_3,long param_4,undefined8 *param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar1 = param_2[2];
  if (0x7ffffffffffffff - uVar1 < (param_4 - uVar1) + param_2[1]) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00cfd438 to 00cfd443 has its CatchHandler @ 00cfd47c */
    FUN_0068f9bc(uVar2,"get_next_capacity, allocator\'s max size reached");
  }
  else {
    if (uVar1 >> 0x3d == 0) {
      uVar3 = (uVar1 << 3) / 5;
    }
    else {
      uVar3 = uVar1 << 3;
      if (4 < uVar1 >> 0x3d) {
        uVar3 = 0xffffffffffffffff;
      }
    }
    uVar1 = param_2[1] + param_4;
    if (0x7fffffffffffffe < uVar3) {
      uVar3 = 0x7ffffffffffffff;
    }
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (uVar1 >> 0x3b == 0) {
      lVar5 = *param_3;
      lVar4 = *param_2;
      uVar2 = FUN_0068b3fc(uVar1 << 5);
      uStack_58 = param_5[1];
      local_60 = *param_5;
      uStack_48 = param_5[3];
      uStack_50 = param_5[2];
      FUN_00cfd490(param_2,uVar2,uVar1,lVar5,param_4,&local_60);
      *param_1 = *param_2 + (lVar5 - lVar4);
      return;
    }
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00cfd454 to 00cfd45f has its CatchHandler @ 00cfd478 */
    FUN_0068f9bc(uVar2,"get_next_capacity, allocator\'s max size reached");
  }
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997330,PTR_FUN_01997338);
}


// ==== 00cfd490  FUN_00cfd490  size=548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cfd490(undefined8 *param_1,undefined1 *param_2,undefined8 param_3,char *param_4,
                 long param_5,undefined8 *param_6)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  int iVar12;
  int *piVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  pcVar4 = (char *)*param_1;
  puVar5 = param_2;
  pcVar7 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    for (; pcVar7 != param_4; pcVar7 = pcVar7 + 0x20) {
      *puVar5 = 0;
      if (*pcVar7 != '\0') {
        uVar8 = *(undefined8 *)(pcVar7 + 0x18);
        uVar17 = *(undefined8 *)(pcVar7 + 0x10);
        uVar16 = *(undefined8 *)(pcVar7 + 8);
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 0x18) = uVar8;
        *(undefined8 *)(puVar5 + 0x10) = uVar17;
        *(undefined8 *)(puVar5 + 8) = uVar16;
      }
      puVar5 = puVar5 + 0x20;
    }
  }
  uVar8 = param_6[1];
  plVar2 = (long *)param_6[2];
  piVar13 = (int *)*param_6;
  *puVar5 = 0;
  lVar1 = *plVar2;
  piVar3 = (int *)plVar2[1];
  iVar12 = *piVar13;
  *(undefined8 *)(puVar5 + 0x18) = uVar8;
  *(long *)(puVar5 + 8) = lVar1;
  *(int **)(puVar5 + 0x10) = piVar3;
  if (lVar1 != 0) {
    uVar9 = lVar1 * 4 - 4;
    piVar13 = piVar3;
    if (0x1b < uVar9) {
      uVar9 = (uVar9 >> 2) + 1;
      uVar6 = uVar9 & 0x7ffffffffffffff8;
      piVar13 = piVar3 + 4;
      iVar18 = iVar12 + (int)_DAT_00414930;
      iVar19 = iVar12 + (int)((ulong)_DAT_00414930 >> 0x20);
      iVar20 = iVar12 + (int)_UNK_00414938;
      iVar21 = iVar12 + (int)((ulong)_UNK_00414938 >> 0x20);
      uVar14 = uVar6;
      do {
        *(ulong *)(piVar13 + -2) = CONCAT44(iVar21,iVar20);
        *(ulong *)(piVar13 + -4) = CONCAT44(iVar19,iVar18);
        *(ulong *)(piVar13 + 2) = CONCAT44(iVar21 + 4,iVar20 + 4);
        *(ulong *)piVar13 = CONCAT44(iVar19 + 4,iVar18 + 4);
        iVar18 = iVar18 + 8;
        iVar19 = iVar19 + 8;
        iVar20 = iVar20 + 8;
        iVar21 = iVar21 + 8;
        uVar14 = uVar14 - 8;
        piVar13 = piVar13 + 8;
      } while (uVar14 != 0);
      piVar13 = piVar3 + uVar6;
      iVar12 = iVar12 + (int)uVar6;
      if (uVar9 == uVar6) goto LAB_00cfd5a4;
    }
    do {
      piVar10 = piVar13 + 1;
      *piVar13 = iVar12;
      iVar12 = iVar12 + 1;
      piVar13 = piVar10;
    } while (piVar3 + lVar1 != piVar10);
  }
LAB_00cfd5a4:
  puVar15 = puVar5 + param_5 * 0x20;
  *puVar5 = 1;
  if (pcVar4 == (char *)0x0) goto LAB_00cfd678;
  uVar9 = param_1[1];
  if (pcVar4 + uVar9 * 0x20 != param_4) {
    do {
      *puVar15 = 0;
      if (*param_4 != '\0') {
        uVar8 = *(undefined8 *)(param_4 + 0x18);
        uVar17 = *(undefined8 *)(param_4 + 0x10);
        uVar16 = *(undefined8 *)(param_4 + 8);
        *puVar15 = 1;
        *(undefined8 *)(puVar15 + 0x18) = uVar8;
        *(undefined8 *)(puVar15 + 0x10) = uVar17;
        *(undefined8 *)(puVar15 + 8) = uVar16;
      }
      param_4 = param_4 + 0x20;
      puVar15 = puVar15 + 0x20;
    } while (pcVar4 + uVar9 * 0x20 != param_4);
    uVar9 = param_1[1];
  }
  if (uVar9 != 0) {
    if (uVar9 == 1) {
      uVar6 = 1;
      pcVar7 = pcVar4;
    }
    else {
      uVar11 = uVar9 & 0xfffffffffffffffe;
      uVar6 = uVar9 & 1;
      pcVar7 = pcVar4 + uVar11 * 0x20;
      pcVar4 = pcVar4 + 0x20;
      uVar14 = uVar11;
      do {
        if (pcVar4[-0x20] != '\0') {
          pcVar4[-0x20] = '\0';
        }
        if (*pcVar4 != '\0') {
          *pcVar4 = '\0';
        }
        uVar14 = uVar14 - 2;
        pcVar4 = pcVar4 + 0x40;
      } while (uVar14 != 0);
      if (uVar9 == uVar11) goto LAB_00cfd664;
    }
    do {
      uVar6 = uVar6 - 1;
      if (*pcVar7 != '\0') {
        *pcVar7 = '\0';
      }
      pcVar7 = pcVar7 + 0x20;
    } while (uVar6 != 0);
  }
LAB_00cfd664:
  if ((undefined8 *)*param_1 != param_1 + 3) {
    free((undefined8 *)*param_1);
  }
LAB_00cfd678:
  *param_1 = param_2;
  param_1[1] = (long)puVar15 - (long)param_2 >> 5;
  param_1[2] = param_3;
  return;
}


// ==== 00cfd6b4  FUN_00cfd6b4  size=652

void FUN_00cfd6b4(undefined8 *param_1,long *param_2,undefined8 *param_3,long param_4,char *param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar1 = param_2[2];
  if (0x7ffffffffffffff - uVar1 < (param_4 - uVar1) + param_2[1]) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00cfd900 to 00cfd90b has its CatchHandler @ 00cfd944 */
    FUN_0068f9bc(uVar8,"get_next_capacity, allocator\'s max size reached");
LAB_00cfd928:
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997330,PTR_FUN_01997338);
  }
  if (uVar1 >> 0x3d == 0) {
    uVar3 = (uVar1 << 3) / 5;
  }
  else {
    uVar3 = uVar1 << 3;
    if (4 < uVar1 >> 0x3d) {
      uVar3 = 0xffffffffffffffff;
    }
  }
  uVar1 = param_2[1] + param_4;
  if (0x7fffffffffffffe < uVar3) {
    uVar3 = 0x7ffffffffffffff;
  }
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (uVar1 >> 0x3b != 0) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00cfd91c to 00cfd927 has its CatchHandler @ 00cfd940 */
    FUN_0068f9bc(uVar8,"get_next_capacity, allocator\'s max size reached");
    goto LAB_00cfd928;
  }
  pcVar11 = (char *)*param_3;
  lVar12 = *param_2;
  puVar2 = (undefined1 *)FUN_0068b3fc(uVar1 << 5);
  pcVar4 = (char *)*param_2;
  puVar5 = puVar2;
  pcVar7 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    for (; pcVar7 != pcVar11; pcVar7 = pcVar7 + 0x20) {
      *puVar5 = 0;
      if (*pcVar7 != '\0') {
        uVar8 = *(undefined8 *)(pcVar7 + 0x18);
        uVar14 = *(undefined8 *)(pcVar7 + 0x10);
        uVar13 = *(undefined8 *)(pcVar7 + 8);
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 0x18) = uVar8;
        *(undefined8 *)(puVar5 + 0x10) = uVar14;
        *(undefined8 *)(puVar5 + 8) = uVar13;
      }
      puVar5 = puVar5 + 0x20;
    }
  }
  *puVar5 = 0;
  if (*param_5 != '\0') {
    uVar8 = *(undefined8 *)(param_5 + 0x18);
    uVar14 = *(undefined8 *)(param_5 + 0x10);
    uVar13 = *(undefined8 *)(param_5 + 8);
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 0x18) = uVar8;
    *(undefined8 *)(puVar5 + 0x10) = uVar14;
    *(undefined8 *)(puVar5 + 8) = uVar13;
  }
  puVar5 = puVar5 + param_4 * 0x20;
  if (pcVar4 == (char *)0x0) goto LAB_00cfd8a4;
  uVar3 = param_2[1];
  pcVar7 = pcVar11;
  if (pcVar4 + uVar3 * 0x20 != pcVar11) {
    do {
      *puVar5 = 0;
      if (*pcVar7 != '\0') {
        uVar8 = *(undefined8 *)(pcVar7 + 0x18);
        uVar14 = *(undefined8 *)(pcVar7 + 0x10);
        uVar13 = *(undefined8 *)(pcVar7 + 8);
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 0x18) = uVar8;
        *(undefined8 *)(puVar5 + 0x10) = uVar14;
        *(undefined8 *)(puVar5 + 8) = uVar13;
      }
      pcVar7 = pcVar7 + 0x20;
      puVar5 = puVar5 + 0x20;
    } while (pcVar4 + uVar3 * 0x20 != pcVar7);
    uVar3 = param_2[1];
  }
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      uVar6 = 1;
      pcVar7 = pcVar4;
    }
    else {
      uVar9 = uVar3 & 0xfffffffffffffffe;
      uVar6 = uVar3 & 1;
      pcVar7 = pcVar4 + uVar9 * 0x20;
      pcVar4 = pcVar4 + 0x20;
      uVar10 = uVar9;
      do {
        if (pcVar4[-0x20] != '\0') {
          pcVar4[-0x20] = '\0';
        }
        if (*pcVar4 != '\0') {
          *pcVar4 = '\0';
        }
        uVar10 = uVar10 - 2;
        pcVar4 = pcVar4 + 0x40;
      } while (uVar10 != 0);
      if (uVar3 == uVar9) goto LAB_00cfd890;
    }
    do {
      uVar6 = uVar6 - 1;
      if (*pcVar7 != '\0') {
        *pcVar7 = '\0';
      }
      pcVar7 = pcVar7 + 0x20;
    } while (uVar6 != 0);
  }
LAB_00cfd890:
  if ((long *)*param_2 != param_2 + 3) {
    free((long *)*param_2);
  }
LAB_00cfd8a4:
  *param_2 = (long)puVar2;
  param_2[1] = (long)puVar5 - (long)puVar2 >> 5;
  param_2[2] = uVar1;
  *param_1 = puVar2 + ((long)pcVar11 - lVar12);
  return;
}


// ==== 00cfd958  FUN_00cfd958  size=352

undefined8 FUN_00cfd958(ulong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined4 *puVar10;
  
  iVar3 = FUN_00731d68(param_1[2],0,*(undefined4 *)(param_1[1] + *param_1 * 8 + -4));
  if (*param_1 != 0) {
    lVar4 = 0;
    uVar5 = 0;
    piVar6 = (int *)(param_1[1] + 4);
    do {
      if (((piVar6[-1] <= iVar3) && (iVar3 <= *piVar6)) && (*(char *)(param_1[3] + lVar4) != '\0'))
      {
        lVar4 = param_1[3] + lVar4;
        plVar7 = (long *)(lVar4 + 8);
        plVar8 = (long *)(lVar4 + 0x10);
        plVar9 = (long *)(lVar4 + 0x18);
        goto LAB_00cfda34;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x20;
      piVar6 = piVar6 + 2;
    } while (uVar5 < *param_1);
  }
  lVar4 = param_1[4] << 5;
  if (lVar4 != 0) {
    plVar8 = (long *)(param_1[3] + 0x10);
    do {
      if ((char)plVar8[-2] != '\0') {
        plVar7 = plVar8 + -1;
        plVar9 = plVar8 + 1;
LAB_00cfda34:
        puVar10 = (undefined4 *)*plVar8;
        uVar5 = FUN_00731d68(*plVar9,0,(int)*plVar7 + -1);
        lVar4 = *plVar8;
        uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
        uVar1 = *puVar10;
        *puVar10 = *(undefined4 *)(lVar4 + uVar5);
        *(undefined4 *)(lVar4 + uVar5) = uVar1;
        puVar10 = (undefined4 *)*plVar8;
        uVar1 = *puVar10;
        uVar5 = FUN_00731d68(*plVar9,1,(int)*plVar7 + -1);
        lVar4 = *plVar8;
        uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
        uVar2 = puVar10[1];
        puVar10[1] = *(undefined4 *)(lVar4 + uVar5);
        *(undefined4 *)(lVar4 + uVar5) = uVar2;
        return CONCAT44(*(undefined4 *)(*plVar8 + 4),uVar1);
      }
      lVar4 = lVar4 + -0x20;
      plVar8 = plVar8 + 4;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","UniformMultiRandomSampler does not have enough data samples.",0x3c);
}


// ==== 00cfdab8  FUN_00cfdab8  size=308

void FUN_00cfdab8(long *param_1,long *param_2,long *param_3,long param_4,undefined8 *param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar1 = param_2[2];
  if (0x7ffffffffffffff - uVar1 < (param_4 - uVar1) + param_2[1]) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00cfdbac to 00cfdbb7 has its CatchHandler @ 00cfdbf0 */
    FUN_0068f9bc(uVar2,"get_next_capacity, allocator\'s max size reached");
  }
  else {
    if (uVar1 >> 0x3d == 0) {
      uVar3 = (uVar1 << 3) / 5;
    }
    else {
      uVar3 = uVar1 << 3;
      if (4 < uVar1 >> 0x3d) {
        uVar3 = 0xffffffffffffffff;
      }
    }
    uVar1 = param_2[1] + param_4;
    if (0x7fffffffffffffe < uVar3) {
      uVar3 = 0x7ffffffffffffff;
    }
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (uVar1 >> 0x3b == 0) {
      lVar5 = *param_3;
      lVar4 = *param_2;
      uVar2 = FUN_0068b3fc(uVar1 << 5);
      uStack_58 = param_5[1];
      local_60 = *param_5;
      uStack_48 = param_5[3];
      uStack_50 = param_5[2];
      FUN_00cfdc04(param_2,uVar2,uVar1,lVar5,param_4,&local_60);
      *param_1 = *param_2 + (lVar5 - lVar4);
      return;
    }
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00cfdbc8 to 00cfdbd3 has its CatchHandler @ 00cfdbec */
    FUN_0068f9bc(uVar2,"get_next_capacity, allocator\'s max size reached");
  }
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997330,PTR_FUN_01997338);
}


// ==== 00cfdc04  FUN_00cfdc04  size=548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cfdc04(undefined8 *param_1,undefined1 *param_2,undefined8 param_3,char *param_4,
                 long param_5,undefined8 *param_6)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  int iVar12;
  int *piVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  pcVar4 = (char *)*param_1;
  puVar5 = param_2;
  pcVar7 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    for (; pcVar7 != param_4; pcVar7 = pcVar7 + 0x20) {
      *puVar5 = 0;
      if (*pcVar7 != '\0') {
        uVar8 = *(undefined8 *)(pcVar7 + 0x18);
        uVar17 = *(undefined8 *)(pcVar7 + 0x10);
        uVar16 = *(undefined8 *)(pcVar7 + 8);
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 0x18) = uVar8;
        *(undefined8 *)(puVar5 + 0x10) = uVar17;
        *(undefined8 *)(puVar5 + 8) = uVar16;
      }
      puVar5 = puVar5 + 0x20;
    }
  }
  uVar8 = param_6[1];
  plVar2 = (long *)param_6[2];
  piVar13 = (int *)*param_6;
  *puVar5 = 0;
  lVar1 = *plVar2;
  piVar3 = (int *)plVar2[1];
  iVar12 = *piVar13;
  *(undefined8 *)(puVar5 + 0x18) = uVar8;
  *(long *)(puVar5 + 8) = lVar1;
  *(int **)(puVar5 + 0x10) = piVar3;
  if (lVar1 != 0) {
    uVar9 = lVar1 * 4 - 4;
    piVar13 = piVar3;
    if (0x1b < uVar9) {
      uVar9 = (uVar9 >> 2) + 1;
      uVar6 = uVar9 & 0x7ffffffffffffff8;
      piVar13 = piVar3 + 4;
      iVar18 = iVar12 + (int)_DAT_00414930;
      iVar19 = iVar12 + (int)((ulong)_DAT_00414930 >> 0x20);
      iVar20 = iVar12 + (int)_UNK_00414938;
      iVar21 = iVar12 + (int)((ulong)_UNK_00414938 >> 0x20);
      uVar14 = uVar6;
      do {
        *(ulong *)(piVar13 + -2) = CONCAT44(iVar21,iVar20);
        *(ulong *)(piVar13 + -4) = CONCAT44(iVar19,iVar18);
        *(ulong *)(piVar13 + 2) = CONCAT44(iVar21 + 4,iVar20 + 4);
        *(ulong *)piVar13 = CONCAT44(iVar19 + 4,iVar18 + 4);
        iVar18 = iVar18 + 8;
        iVar19 = iVar19 + 8;
        iVar20 = iVar20 + 8;
        iVar21 = iVar21 + 8;
        uVar14 = uVar14 - 8;
        piVar13 = piVar13 + 8;
      } while (uVar14 != 0);
      piVar13 = piVar3 + uVar6;
      iVar12 = iVar12 + (int)uVar6;
      if (uVar9 == uVar6) goto LAB_00cfdd18;
    }
    do {
      piVar10 = piVar13 + 1;
      *piVar13 = iVar12;
      iVar12 = iVar12 + 1;
      piVar13 = piVar10;
    } while (piVar3 + lVar1 != piVar10);
  }
LAB_00cfdd18:
  puVar15 = puVar5 + param_5 * 0x20;
  *puVar5 = 1;
  if (pcVar4 == (char *)0x0) goto LAB_00cfddec;
  uVar9 = param_1[1];
  if (pcVar4 + uVar9 * 0x20 != param_4) {
    do {
      *puVar15 = 0;
      if (*param_4 != '\0') {
        uVar8 = *(undefined8 *)(param_4 + 0x18);
        uVar17 = *(undefined8 *)(param_4 + 0x10);
        uVar16 = *(undefined8 *)(param_4 + 8);
        *puVar15 = 1;
        *(undefined8 *)(puVar15 + 0x18) = uVar8;
        *(undefined8 *)(puVar15 + 0x10) = uVar17;
        *(undefined8 *)(puVar15 + 8) = uVar16;
      }
      param_4 = param_4 + 0x20;
      puVar15 = puVar15 + 0x20;
    } while (pcVar4 + uVar9 * 0x20 != param_4);
    uVar9 = param_1[1];
  }
  if (uVar9 != 0) {
    if (uVar9 == 1) {
      uVar6 = 1;
      pcVar7 = pcVar4;
    }
    else {
      uVar11 = uVar9 & 0xfffffffffffffffe;
      uVar6 = uVar9 & 1;
      pcVar7 = pcVar4 + uVar11 * 0x20;
      pcVar4 = pcVar4 + 0x20;
      uVar14 = uVar11;
      do {
        if (pcVar4[-0x20] != '\0') {
          pcVar4[-0x20] = '\0';
        }
        if (*pcVar4 != '\0') {
          *pcVar4 = '\0';
        }
        uVar14 = uVar14 - 2;
        pcVar4 = pcVar4 + 0x40;
      } while (uVar14 != 0);
      if (uVar9 == uVar11) goto LAB_00cfddd8;
    }
    do {
      uVar6 = uVar6 - 1;
      if (*pcVar7 != '\0') {
        *pcVar7 = '\0';
      }
      pcVar7 = pcVar7 + 0x20;
    } while (uVar6 != 0);
  }
LAB_00cfddd8:
  if ((undefined8 *)*param_1 != param_1 + 3) {
    free((undefined8 *)*param_1);
  }
LAB_00cfddec:
  *param_1 = param_2;
  param_1[1] = (long)puVar15 - (long)param_2 >> 5;
  param_1[2] = param_3;
  return;
}


// ==== 00cfde28  FUN_00cfde28  size=652

void FUN_00cfde28(undefined8 *param_1,long *param_2,undefined8 *param_3,long param_4,char *param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar1 = param_2[2];
  if (0x7ffffffffffffff - uVar1 < (param_4 - uVar1) + param_2[1]) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00cfe074 to 00cfe07f has its CatchHandler @ 00cfe0b8 */
    FUN_0068f9bc(uVar8,"get_next_capacity, allocator\'s max size reached");
LAB_00cfe09c:
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997330,PTR_FUN_01997338);
  }
  if (uVar1 >> 0x3d == 0) {
    uVar3 = (uVar1 << 3) / 5;
  }
  else {
    uVar3 = uVar1 << 3;
    if (4 < uVar1 >> 0x3d) {
      uVar3 = 0xffffffffffffffff;
    }
  }
  uVar1 = param_2[1] + param_4;
  if (0x7fffffffffffffe < uVar3) {
    uVar3 = 0x7ffffffffffffff;
  }
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (uVar1 >> 0x3b != 0) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 00cfe090 to 00cfe09b has its CatchHandler @ 00cfe0b4 */
    FUN_0068f9bc(uVar8,"get_next_capacity, allocator\'s max size reached");
    goto LAB_00cfe09c;
  }
  pcVar11 = (char *)*param_3;
  lVar12 = *param_2;
  puVar2 = (undefined1 *)FUN_0068b3fc(uVar1 << 5);
  pcVar4 = (char *)*param_2;
  puVar5 = puVar2;
  pcVar7 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    for (; pcVar7 != pcVar11; pcVar7 = pcVar7 + 0x20) {
      *puVar5 = 0;
      if (*pcVar7 != '\0') {
        uVar8 = *(undefined8 *)(pcVar7 + 0x18);
        uVar14 = *(undefined8 *)(pcVar7 + 0x10);
        uVar13 = *(undefined8 *)(pcVar7 + 8);
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 0x18) = uVar8;
        *(undefined8 *)(puVar5 + 0x10) = uVar14;
        *(undefined8 *)(puVar5 + 8) = uVar13;
      }
      puVar5 = puVar5 + 0x20;
    }
  }
  *puVar5 = 0;
  if (*param_5 != '\0') {
    uVar8 = *(undefined8 *)(param_5 + 0x18);
    uVar14 = *(undefined8 *)(param_5 + 0x10);
    uVar13 = *(undefined8 *)(param_5 + 8);
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 0x18) = uVar8;
    *(undefined8 *)(puVar5 + 0x10) = uVar14;
    *(undefined8 *)(puVar5 + 8) = uVar13;
  }
  puVar5 = puVar5 + param_4 * 0x20;
  if (pcVar4 == (char *)0x0) goto LAB_00cfe018;
  uVar3 = param_2[1];
  pcVar7 = pcVar11;
  if (pcVar4 + uVar3 * 0x20 != pcVar11) {
    do {
      *puVar5 = 0;
      if (*pcVar7 != '\0') {
        uVar8 = *(undefined8 *)(pcVar7 + 0x18);
        uVar14 = *(undefined8 *)(pcVar7 + 0x10);
        uVar13 = *(undefined8 *)(pcVar7 + 8);
        *puVar5 = 1;
        *(undefined8 *)(puVar5 + 0x18) = uVar8;
        *(undefined8 *)(puVar5 + 0x10) = uVar14;
        *(undefined8 *)(puVar5 + 8) = uVar13;
      }
      pcVar7 = pcVar7 + 0x20;
      puVar5 = puVar5 + 0x20;
    } while (pcVar4 + uVar3 * 0x20 != pcVar7);
    uVar3 = param_2[1];
  }
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      uVar6 = 1;
      pcVar7 = pcVar4;
    }
    else {
      uVar9 = uVar3 & 0xfffffffffffffffe;
      uVar6 = uVar3 & 1;
      pcVar7 = pcVar4 + uVar9 * 0x20;
      pcVar4 = pcVar4 + 0x20;
      uVar10 = uVar9;
      do {
        if (pcVar4[-0x20] != '\0') {
          pcVar4[-0x20] = '\0';
        }
        if (*pcVar4 != '\0') {
          *pcVar4 = '\0';
        }
        uVar10 = uVar10 - 2;
        pcVar4 = pcVar4 + 0x40;
      } while (uVar10 != 0);
      if (uVar3 == uVar9) goto LAB_00cfe004;
    }
    do {
      uVar6 = uVar6 - 1;
      if (*pcVar7 != '\0') {
        *pcVar7 = '\0';
      }
      pcVar7 = pcVar7 + 0x20;
    } while (uVar6 != 0);
  }
LAB_00cfe004:
  if ((long *)*param_2 != param_2 + 3) {
    free((long *)*param_2);
  }
LAB_00cfe018:
  *param_2 = (long)puVar2;
  param_2[1] = (long)puVar5 - (long)puVar2 >> 5;
  param_2[2] = uVar1;
  *param_1 = puVar2 + ((long)pcVar11 - lVar12);
  return;
}


// ==== 00cfe0cc  FUN_00cfe0cc  size=404

undefined1  [16] FUN_00cfe0cc(ulong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined4 *puVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  iVar4 = FUN_00731d68(param_1[2],0,*(undefined4 *)(param_1[1] + *param_1 * 8 + -4));
  if (*param_1 != 0) {
    lVar5 = 0;
    uVar6 = 0;
    piVar7 = (int *)(param_1[1] + 4);
    do {
      if (((piVar7[-1] <= iVar4) && (iVar4 <= *piVar7)) && (*(char *)(param_1[3] + lVar5) != '\0'))
      {
        lVar5 = param_1[3] + lVar5;
        plVar10 = (long *)(lVar5 + 8);
        plVar9 = (long *)(lVar5 + 0x10);
        plVar11 = (long *)(lVar5 + 0x18);
        goto LAB_00cfe1a8;
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x20;
      piVar7 = piVar7 + 2;
    } while (uVar6 < *param_1);
  }
  lVar5 = param_1[4] << 5;
  if (lVar5 != 0) {
    plVar9 = (long *)(param_1[3] + 0x10);
    do {
      if ((char)plVar9[-2] != '\0') {
        plVar10 = plVar9 + -1;
        plVar11 = plVar9 + 1;
LAB_00cfe1a8:
        puVar8 = (undefined4 *)*plVar9;
        uVar6 = FUN_00731d68(*plVar11,0,(int)*plVar10 + -1);
        lVar5 = *plVar9;
        uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2;
        uVar1 = *puVar8;
        *puVar8 = *(undefined4 *)(lVar5 + uVar6);
        *(undefined4 *)(lVar5 + uVar6) = uVar1;
        puVar8 = (undefined4 *)*plVar9;
        uVar1 = *puVar8;
        uVar6 = FUN_00731d68(*plVar11,1,(int)*plVar10 + -1);
        lVar5 = *plVar9;
        uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2;
        uVar2 = puVar8[1];
        puVar8[1] = *(undefined4 *)(lVar5 + uVar6);
        *(undefined4 *)(lVar5 + uVar6) = uVar2;
        lVar12 = *plVar9;
        uVar2 = *(undefined4 *)(lVar12 + 4);
        uVar6 = FUN_00731d68(*plVar11,2,(int)*plVar10 + -1);
        lVar5 = *plVar9;
        uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2;
        uVar3 = *(undefined4 *)(lVar12 + 8);
        auVar13._4_4_ = uVar2;
        auVar13._0_4_ = uVar1;
        *(undefined4 *)(lVar12 + 8) = *(undefined4 *)(lVar5 + uVar6);
        *(undefined4 *)(lVar5 + uVar6) = uVar3;
        auVar13._8_4_ = *(undefined4 *)(*plVar9 + 8);
        auVar13._12_4_ = 0;
        return auVar13;
      }
      lVar5 = lVar5 + -0x20;
      plVar9 = plVar9 + 4;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","UniformMultiRandomSampler does not have enough data samples.",0x3c);
}


// ==== 00cfe260  FUN_00cfe260  size=236

void FUN_00cfe260(long param_1,int *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  double *pdVar6;
  undefined8 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  lVar2 = *(long *)(param_1 + 8);
  puVar5 = (undefined8 *)(lVar2 + (long)*param_2 * 0x48);
  dVar9 = (double)puVar5[7];
  dVar8 = (double)puVar5[6];
  puVar7 = (undefined8 *)(lVar2 + (long)param_2[2] * 0x48);
  puVar3 = (undefined8 *)(lVar2 + (long)param_2[2] * 0x48);
  uStack_a8 = puVar5[1];
  local_b0 = *puVar5;
  local_a0 = puVar5[2];
  uStack_90 = puVar5[4];
  local_98 = puVar5[3];
  local_88 = puVar5[5];
  uStack_78 = puVar7[1];
  local_80 = *puVar7;
  local_70 = puVar7[2];
  uStack_60 = puVar7[4];
  local_68 = puVar7[3];
  local_58 = puVar7[5];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  local_40 = puVar3[2];
  uStack_30 = puVar3[4];
  local_38 = puVar3[3];
  local_28 = puVar3[5];
  dVar10 = (double)puVar5[8];
  uVar1 = FUN_016dd7a4(&local_b0,param_3);
  if (0 < (int)uVar1) {
    uVar4 = (ulong)uVar1;
    pdVar6 = (double *)(param_3 + 0x30);
    do {
      uVar4 = uVar4 - 1;
      pdVar6[-1] = dVar9 + pdVar6[-1];
      pdVar6[-2] = dVar8 + pdVar6[-2];
      *pdVar6 = dVar10 + *pdVar6;
      pdVar6 = pdVar6 + 8;
    } while (uVar4 != 0);
  }
  return;
}


