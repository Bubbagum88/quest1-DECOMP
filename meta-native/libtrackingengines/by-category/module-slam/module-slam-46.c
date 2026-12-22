// module-slam part 46 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0096a800  FUN_0096a800  [none]
//   0096af40  FUN_0096af40  [none]
//   0096b668  FUN_0096b668  [none]
//   0096b724  FUN_0096b724  [none]
//   0096b93c  FUN_0096b93c  [none]
//   0096c46c  FUN_0096c46c  [none]
//   0096c558  FUN_0096c558  [none]
//   0096c6dc  FUN_0096c6dc  [none]
//   0096d1bc  FUN_0096d1bc  [none]
//   0096d3a0  FUN_0096d3a0  [none]
//   0096d7b4  FUN_0096d7b4  [none]
//   0096dbc0  FUN_0096dbc0  [none]
//   0096df30  FUN_0096df30  [none]
//   0096e428  FUN_0096e428  [none]
//   0096e520  FUN_0096e520  [none]
//   0096edb8  FUN_0096edb8  [none]
//   0096f178  FUN_0096f178  [none]
//   0096f4bc  FUN_0096f4bc  [none]
//   0096fda0  FUN_0096fda0  [none]
//   009705a8  FUN_009705a8  [none]
//   009708ec  FUN_009708ec  [none]
//   009710f4  FUN_009710f4  [none]
//   00971198  FUN_00971198  [none]
//   00971500  FUN_00971500  [none]
//   00971620  FUN_00971620  [none]
//   0097173c  FUN_0097173c  [none]
//   00971854  FUN_00971854  [none]
//   00971b94  FUN_00971b94  [none]
//   00971e50  FUN_00971e50  [none]
//   00971f6c  FUN_00971f6c  [none]

// ==== 0096a800  FUN_0096a800  size=1592

/* WARNING: Type propagation algorithm not settling */

void FUN_0096a800(long param_1,long param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  long *******ppppppplVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long ******pppppplVar8;
  long *******ppppppplVar9;
  long *******ppppppplVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  undefined8 local_e8;
  void *local_e0;
  void *local_d8;
  uint *local_c8;
  uint *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  long *******local_98;
  long *******local_90;
  long local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  
  if (*param_3 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_90 = (long *******)0x0;
  local_88 = 0;
  local_98 = (long *******)&local_90;
  if (*(long *)(param_2 + 0xd0) != 0) {
    plVar12 = *(long **)(param_2 + 0xc0);
    while (plVar12 != (long *)(param_2 + 200)) {
      plVar7 = plVar12 + 4;
      if ((int)*plVar7 == -1) {
                    /* try { // try from 0096add8 to 0096adf3 has its CatchHandler @ 0096aef8 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(clusterId != perception::kNullHandle)",&DAT_0040e0d9,0);
      }
      local_b0 = *(uint **)param_3;
                    /* try { // try from 0096a890 to 0096a89b has its CatchHandler @ 0096aeb0 */
      uVar6 = FUN_00cbad20(**(undefined8 **)(param_2 + 0x10),plVar7,&local_b0);
      if ((uVar6 & 1) == 0) {
                    /* try { // try from 0096adf4 to 0096ae0f has its CatchHandler @ 0096aef4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(adaptorPtr_->isAncestor(clusterId, rootClusterId))",&DAT_0040e0d9,0);
      }
                    /* try { // try from 0096a8a8 to 0096a8b3 has its CatchHandler @ 0096aeac */
      FUN_00a674c0(&local_b0,*(undefined8 *)(param_2 + 0x10),plVar7,plVar12 + 5);
                    /* try { // try from 0096a8bc to 0096a8c3 has its CatchHandler @ 0096aea8 */
      FUN_0096af40(&local_68,local_60,local_b0,local_a8);
      ppppppplVar10 = (long *******)&local_90;
      ppppppplVar9 = (long *******)&local_90;
      if (local_90 != (long *******)0x0) {
        iVar5 = (int)*plVar7;
        ppppppplVar3 = local_90;
        do {
          while( true ) {
            ppppppplVar10 = ppppppplVar3;
            iVar1 = *(int *)((long)ppppppplVar10 + 0x1c);
            bVar4 = *(uint *)((long)plVar12 + 0x24) < *(uint *)(ppppppplVar10 + 4);
            if (iVar5 != iVar1) {
              bVar4 = iVar5 < iVar1;
            }
            if (!bVar4) break;
            ppppppplVar3 = (long *******)*ppppppplVar10;
            ppppppplVar9 = ppppppplVar10;
            if ((long *******)*ppppppplVar10 == (long *******)0x0) {
              pppppplVar8 = *ppppppplVar10;
              goto joined_r0x0096a9ac;
            }
          }
          bVar4 = *(uint *)(ppppppplVar10 + 4) < *(uint *)((long)plVar12 + 0x24);
          if (iVar5 != iVar1) {
            bVar4 = iVar1 < iVar5;
          }
          if (!bVar4) break;
          ppppppplVar9 = ppppppplVar10 + 1;
          ppppppplVar3 = (long *******)*ppppppplVar9;
        } while ((long *******)*ppppppplVar9 != (long *******)0x0);
      }
      pppppplVar8 = *ppppppplVar9;
joined_r0x0096a9ac:
      if (pppppplVar8 == (long ******)0x0) {
                    /* try { // try from 0096a9b0 to 0096a9bb has its CatchHandler @ 0096aea0 */
        pppppplVar8 = (long ******)FUN_0068b3fc(0x28);
        lVar13 = *plVar7;
        *pppppplVar8 = (long *****)0x0;
        pppppplVar8[1] = (long *****)0x0;
        pppppplVar8[2] = (long *****)ppppppplVar10;
        *(long *)((long)pppppplVar8 + 0x1c) = lVar13;
        *ppppppplVar9 = pppppplVar8;
        if ((long *******)*local_98 != (long *******)0x0) {
          pppppplVar8 = *ppppppplVar9;
          local_98 = (long *******)*local_98;
        }
        FUN_0068b434(local_90,pppppplVar8);
        local_88 = local_88 + 1;
      }
      if (local_b0 != (uint *)0x0) {
        local_a8 = local_b0;
        free(local_b0);
      }
      plVar7 = (long *)plVar12[1];
      if ((long *)plVar12[1] == (long *)0x0) {
        plVar7 = plVar12 + 2;
        bVar4 = *(long **)*plVar7 != plVar12;
        plVar12 = (long *)*plVar7;
        if (bVar4) {
          do {
            lVar13 = *plVar7;
            plVar7 = (long *)(lVar13 + 0x10);
            plVar12 = (long *)*plVar7;
          } while (*plVar12 != lVar13);
        }
      }
      else {
        do {
          plVar12 = plVar7;
          plVar7 = (long *)*plVar12;
        } while ((long *)*plVar12 != (long *)0x0);
      }
    }
    FUN_006c3928(param_2 + 0xc0,*(undefined8 *)(param_2 + 200));
    *(undefined8 *)(param_2 + 200) = 0;
    *(undefined8 *)(param_2 + 0xd0) = 0;
    *(long **)(param_2 + 0xc0) = (long *)(param_2 + 200);
  }
  if (*(long *)(param_2 + 0xe8) != 0) {
    local_c8 = *(uint **)param_3;
                    /* try { // try from 0096aa2c to 0096aa37 has its CatchHandler @ 0096ae78 */
    FUN_00a65c94(&local_b0,*(undefined8 *)(param_2 + 0x10),&local_c8);
    plVar12 = *(long **)(param_2 + 0xd8);
    while (puVar2 = local_a8, puVar11 = local_b0, plVar12 != (long *)(param_2 + 0xe0)) {
      plVar7 = plVar12 + 4;
                    /* try { // try from 0096aa5c to 0096aa6b has its CatchHandler @ 0096aeb8 */
      FUN_00a675cc(&local_c8,*(undefined8 *)(param_2 + 0x10),plVar7,plVar12 + 5,0);
                    /* try { // try from 0096aa74 to 0096aa7b has its CatchHandler @ 0096aeb4 */
      FUN_0096b724(&local_80,local_78,local_c8,local_c0);
      ppppppplVar10 = (long *******)&local_90;
      ppppppplVar9 = (long *******)&local_90;
      if (local_90 != (long *******)0x0) {
        iVar5 = (int)*plVar7;
        ppppppplVar3 = local_90;
        do {
          while( true ) {
            ppppppplVar10 = ppppppplVar3;
            iVar1 = *(int *)((long)ppppppplVar10 + 0x1c);
            bVar4 = *(uint *)((long)plVar12 + 0x24) < *(uint *)(ppppppplVar10 + 4);
            if (iVar5 != iVar1) {
              bVar4 = iVar5 < iVar1;
            }
            if (!bVar4) break;
            ppppppplVar3 = (long *******)*ppppppplVar10;
            ppppppplVar9 = ppppppplVar10;
            if ((long *******)*ppppppplVar10 == (long *******)0x0) {
              pppppplVar8 = *ppppppplVar10;
              goto joined_r0x0096ab00;
            }
          }
          bVar4 = *(uint *)(ppppppplVar10 + 4) < *(uint *)((long)plVar12 + 0x24);
          if (iVar5 != iVar1) {
            bVar4 = iVar1 < iVar5;
          }
          if (!bVar4) break;
          ppppppplVar9 = ppppppplVar10 + 1;
          ppppppplVar3 = (long *******)*ppppppplVar9;
        } while ((long *******)*ppppppplVar9 != (long *******)0x0);
      }
      pppppplVar8 = *ppppppplVar9;
joined_r0x0096ab00:
      if (pppppplVar8 == (long ******)0x0) {
                    /* try { // try from 0096ab68 to 0096ab73 has its CatchHandler @ 0096aea4 */
        pppppplVar8 = (long ******)FUN_0068b3fc(0x28);
        lVar13 = *plVar7;
        *pppppplVar8 = (long *****)0x0;
        pppppplVar8[1] = (long *****)0x0;
        pppppplVar8[2] = (long *****)ppppppplVar10;
        *(long *)((long)pppppplVar8 + 0x1c) = lVar13;
        *ppppppplVar9 = pppppplVar8;
        if ((long *******)*local_98 != (long *******)0x0) {
          pppppplVar8 = *ppppppplVar9;
          local_98 = (long *******)*local_98;
        }
        FUN_0068b434(local_90,pppppplVar8);
        local_88 = local_88 + 1;
      }
      if (local_c8 != (uint *)0x0) {
        local_c0 = local_c8;
        free(local_c8);
      }
      plVar7 = (long *)plVar12[1];
      if ((long *)plVar12[1] == (long *)0x0) {
        plVar7 = plVar12 + 2;
        bVar4 = *(long **)*plVar7 != plVar12;
        plVar12 = (long *)*plVar7;
        if (bVar4) {
          do {
            lVar13 = *plVar7;
            plVar7 = (long *)(lVar13 + 0x10);
            plVar12 = (long *)*plVar7;
          } while (*plVar12 != lVar13);
        }
      }
      else {
        do {
          plVar12 = plVar7;
          plVar7 = (long *)*plVar12;
        } while ((long *)*plVar12 != (long *)0x0);
      }
    }
    local_c8 = (uint *)0x0;
    local_c0 = (uint *)0x0;
    local_b8 = (uint *)0x0;
    lVar13 = (long)local_a8 - (long)local_b0;
    if (lVar13 != 0) {
      if (lVar13 < 0) {
                    /* try { // try from 0096ae2c to 0096ae37 has its CatchHandler @ 0096ae7c */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0096abd4 to 0096abdb has its CatchHandler @ 0096ae7c */
      local_c0 = (uint *)FUN_0068b3fc(lVar13);
      local_b8 = local_c0 + (lVar13 >> 2);
    }
    local_c8 = local_c0;
    if (puVar11 != puVar2) {
      do {
                    /* try { // try from 0096ac1c to 0096ac3f has its CatchHandler @ 0096aec8 */
        iVar5 = FUN_00a66fec(*(undefined8 *)(param_2 + 0x10),puVar11);
        if (iVar5 == 0) {
          if (local_c0 < local_b8) {
            *local_c0 = *local_c0 & 0x80000000 | *puVar11 & 0x7fffffff;
            local_c0 = local_c0 + 1;
          }
          else {
            FUN_007b054c(&local_c8,puVar11);
          }
        }
        puVar11 = puVar11 + 1;
      } while (puVar2 != puVar11);
      if (local_c8 != local_c0) {
        if (2 < (*(uint *)(PTR_PTR_0199aaa8 + 0x10) & 0xf)) {
          local_e0 = *(void **)param_3;
                    /* try { // try from 0096ac78 to 0096ac97 has its CatchHandler @ 0096ae38 */
          FUN_00971e50(PTR_PTR_0199aaa8,3,"Found {} points with no residuals in cluster {}",0x2f,
                       (long)local_c0 - (long)local_c8 >> 2,&local_e0);
        }
        local_e8 = *(undefined8 *)param_3;
                    /* try { // try from 0096aca4 to 0096acb3 has its CatchHandler @ 0096ae74 */
        FUN_00a674c0(&local_e0,*(undefined8 *)(param_2 + 0x10),&local_e8,&local_c8);
                    /* try { // try from 0096acbc to 0096acc3 has its CatchHandler @ 0096ae3c */
        FUN_0096af40(&local_68,local_60,local_e0,local_d8);
        if (local_e0 != (void *)0x0) {
          local_d8 = local_e0;
          free(local_e0);
        }
      }
    }
    FUN_006c3928(param_2 + 0xd8,*(undefined8 *)(param_2 + 0xe0));
    *(undefined8 *)(param_2 + 0xe0) = 0;
    *(undefined8 *)(param_2 + 0xe8) = 0;
    *(long **)(param_2 + 0xd8) = (long *)(param_2 + 0xe0);
    if (local_c8 != (uint *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_b0 != (uint *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
  }
  ppppppplVar10 = local_98;
  if (local_88 != 0) {
    while ((long ********)ppppppplVar10 != &local_90) {
                    /* try { // try from 0096ad2c to 0096ad2f has its CatchHandler @ 0096aef0 */
      FUN_00a67870(*(undefined8 *)(param_2 + 0x10),(long)ppppppplVar10 + 0x1c);
      ppppppplVar9 = (long *******)ppppppplVar10[1];
      if ((long *******)ppppppplVar10[1] == (long *******)0x0) {
        ppppppplVar9 = ppppppplVar10 + 2;
        bVar4 = (long *******)**ppppppplVar9 != ppppppplVar10;
        ppppppplVar10 = (long *******)*ppppppplVar9;
        if (bVar4) {
          do {
            pppppplVar8 = *ppppppplVar9;
            ppppppplVar9 = (long *******)(pppppplVar8 + 2);
            ppppppplVar10 = (long *******)*ppppppplVar9;
          } while (*ppppppplVar10 != pppppplVar8);
        }
      }
      else {
        do {
          ppppppplVar10 = ppppppplVar9;
          ppppppplVar9 = (long *******)*ppppppplVar10;
        } while ((long *******)*ppppppplVar10 != (long *******)0x0);
      }
    }
  }
                    /* try { // try from 0096ad78 to 0096ad83 has its CatchHandler @ 0096ae9c */
  FUN_009710f4(param_1,&local_68);
                    /* try { // try from 0096ad88 to 0096ad8f has its CatchHandler @ 0096ae80 */
  FUN_00728e14(param_1 + 0x18,&local_80);
  FUN_0068cfac(&local_98,local_90);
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


// ==== 0096af40  FUN_0096af40  size=1832

undefined4 *
FUN_0096af40(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  void *__ptr;
  long lVar5;
  size_t sVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  uVar22 = (long)param_4 - (long)param_3;
  if ((long)uVar22 < 1) {
    return param_2;
  }
  puVar3 = (undefined4 *)param_1[1];
  uVar23 = *param_1;
  lVar25 = (long)uVar22 >> 2;
  uVar24 = (long)param_2 - uVar23;
  if (lVar25 <= (long)(param_1[2] - (long)puVar3) >> 2) {
    uVar10 = (long)puVar3 - (long)param_2;
    puVar9 = puVar3;
    puVar21 = param_4;
    if ((long)uVar10 >> 2 < lVar25) {
      puVar21 = param_3 + ((long)uVar10 >> 2);
      if (puVar21 != param_4) {
        uVar14 = uVar10;
        if ((long)uVar10 < 0) {
          uVar14 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar14) {
          uVar14 = 1;
        }
        uVar26 = uVar24;
        if ((long)uVar24 < 0) {
          uVar26 = 0xffffffffffffffff;
        }
        uVar16 = uVar23 - (long)param_2;
        if (0 < (long)uVar26) {
          uVar26 = 1;
        }
        uVar15 = uVar16;
        if ((long)uVar16 <= (long)uVar24) {
          uVar15 = uVar24;
        }
        uVar15 = (uVar23 + uVar26 * (uVar15 >> 2) * 4) - (long)puVar3;
        uVar26 = uVar10;
        if ((long)uVar10 <= (long)uVar15) {
          uVar26 = uVar15;
        }
        uVar14 = uVar14 * (uVar26 >> 2);
        uVar26 = (long)param_4 + (~uVar14 * 4 - (long)param_3);
        puVar8 = puVar3;
        puVar17 = puVar21;
        if (0x1b < uVar26) {
          uVar15 = uVar10;
          if ((long)uVar10 < 0) {
            uVar15 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar15) {
            uVar15 = 1;
          }
          uVar18 = uVar24;
          if ((long)uVar24 < 0) {
            uVar18 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar18) {
            uVar18 = 1;
          }
          if ((long)uVar16 <= (long)uVar24) {
            uVar16 = uVar24;
          }
          uVar18 = (uVar23 + uVar18 * (uVar16 >> 2) * 4) - (long)puVar3;
          uVar16 = uVar10;
          if ((long)uVar10 <= (long)uVar18) {
            uVar16 = uVar18;
          }
          uVar15 = uVar15 * (uVar16 >> 2);
          uVar16 = (long)param_4 + (~uVar15 * 4 - (long)param_3) >> 2;
          if ((param_3 + uVar16 + uVar15 + 1 <= puVar3) || (puVar3 + uVar16 + 1 <= puVar21)) {
            uVar26 = (uVar26 >> 2) + 1;
            uVar16 = uVar26 & 0x7ffffffffffffff8;
            puVar13 = (undefined8 *)(puVar3 + 4);
            puVar11 = (undefined8 *)(param_3 + uVar14 + 4);
            uVar14 = uVar16;
            do {
              puVar4 = puVar11 + -1;
              uVar27 = puVar11[-2];
              uVar29 = puVar11[1];
              uVar28 = *puVar11;
              uVar14 = uVar14 - 8;
              puVar11 = puVar11 + 4;
              puVar13[-1] = *puVar4;
              puVar13[-2] = uVar27;
              puVar13[1] = uVar29;
              *puVar13 = uVar28;
              puVar13 = puVar13 + 4;
            } while (uVar14 != 0);
            puVar9 = puVar3 + uVar16;
            puVar8 = puVar3 + uVar16;
            puVar17 = puVar21 + uVar16;
            if (uVar26 == uVar16) goto LAB_0096b41c;
          }
        }
        do {
          puVar20 = puVar17 + 1;
          *puVar8 = *puVar17;
          puVar9 = puVar8 + 1;
          puVar8 = puVar8 + 1;
          puVar17 = puVar20;
        } while (param_4 != puVar20);
      }
LAB_0096b41c:
      param_1[1] = (ulong)puVar9;
      if ((long)uVar10 < 1) {
        return param_2;
      }
    }
    puVar8 = puVar9 + -lVar25;
    sVar6 = (long)puVar9 - (long)(param_2 + lVar25);
    puVar17 = puVar9;
    if (puVar8 < puVar3) {
      uVar10 = uVar24;
      if ((long)uVar24 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar14 = uVar23 - (long)param_2;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar26 = uVar14;
      if ((long)uVar14 <= (long)uVar24) {
        uVar26 = uVar24;
      }
      sVar1 = sVar6;
      if ((long)sVar6 < 0) {
        sVar1 = 0xffffffffffffffff;
      }
      lVar25 = uVar10 * (uVar26 >> 2);
      if (0 < (long)sVar1) {
        sVar1 = 1;
      }
      uVar10 = uVar22;
      if ((long)uVar22 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar26 = (long)param_3 - (long)param_4;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar16 = uVar26;
      if ((long)uVar26 <= (long)uVar22) {
        uVar16 = uVar22;
      }
      uVar16 = (uVar23 + uVar10 * (uVar16 >> 2) * 4 + lVar25 * 4) - (long)puVar9;
      if ((long)uVar16 <= (long)sVar6) {
        uVar16 = sVar6;
      }
      uVar16 = (long)puVar3 + ~uVar23 + (lVar25 + sVar1 * (uVar16 >> 2)) * -4;
      puVar20 = puVar9;
      if (0x1b < uVar16) {
        uVar15 = uVar24;
        if ((long)uVar24 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        if ((long)uVar14 <= (long)uVar24) {
          uVar14 = uVar24;
        }
        sVar2 = sVar6;
        if ((long)sVar6 < 0) {
          sVar2 = 0xffffffffffffffff;
        }
        lVar7 = uVar15 * (uVar14 >> 2);
        if (0 < (long)sVar2) {
          sVar2 = 1;
        }
        uVar24 = uVar22;
        if ((long)uVar22 < 0) {
          uVar24 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar24) {
          uVar24 = 1;
        }
        uVar14 = uVar26;
        if ((long)uVar26 <= (long)uVar22) {
          uVar14 = uVar22;
        }
        uVar24 = (uVar23 + uVar24 * (uVar14 >> 2) * 4 + lVar7 * 4) - (long)puVar9;
        if ((long)uVar24 <= (long)sVar6) {
          uVar24 = sVar6;
        }
        lVar5 = sVar2 * (uVar24 >> 2);
        uVar24 = (long)puVar3 + ~uVar23 + (lVar7 + lVar5) * -4 >> 2;
        if (((undefined4 *)(uVar23 + (uVar24 + lVar7 + lVar5) * 4 + 4) <= puVar9) ||
           (puVar9 + uVar24 + 1 <= puVar8)) {
          uVar24 = (uVar16 >> 2) + 1;
          if ((long)uVar26 <= (long)uVar22) {
            uVar26 = uVar22;
          }
          uVar22 = (uVar23 + uVar10 * (uVar26 >> 2) * 4 + lVar25 * 4) - (long)puVar9;
          if ((long)uVar22 <= (long)sVar6) {
            uVar22 = sVar6;
          }
          uVar10 = uVar24 & 0x7ffffffffffffff8;
          puVar13 = (undefined8 *)(puVar9 + 4);
          puVar8 = puVar8 + uVar10;
          puVar17 = puVar9 + uVar10;
          puVar11 = (undefined8 *)(uVar23 + (lVar25 + sVar1 * (uVar22 >> 2)) * 4 + 0x10);
          uVar22 = uVar10;
          do {
            puVar4 = puVar11 + -1;
            uVar27 = puVar11[-2];
            uVar29 = puVar11[1];
            uVar28 = *puVar11;
            uVar22 = uVar22 - 8;
            puVar11 = puVar11 + 4;
            puVar13[-1] = *puVar4;
            puVar13[-2] = uVar27;
            puVar13[1] = uVar29;
            *puVar13 = uVar28;
            puVar13 = puVar13 + 4;
          } while (uVar22 != 0);
          puVar20 = puVar17;
          if (uVar24 == uVar10) goto LAB_0096b604;
        }
      }
      do {
        puVar12 = puVar8 + 1;
        puVar17 = puVar20 + 1;
        *puVar20 = *puVar8;
        puVar8 = puVar12;
        puVar20 = puVar17;
      } while (puVar12 < puVar3);
    }
LAB_0096b604:
    param_1[1] = (ulong)puVar17;
    if (sVar6 != 0) {
      memmove(puVar9 + -((long)sVar6 >> 2),param_2,sVar6);
    }
    if ((long)puVar21 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)puVar21 - (long)param_3);
    return param_2;
  }
  uVar10 = lVar25 + ((long)((long)puVar3 - uVar23) >> 2);
  if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - uVar23;
  uVar14 = lVar7 >> 1;
  if (uVar10 <= uVar14) {
    uVar10 = uVar14;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar7 >> 2)) {
    uVar10 = 0x3fffffffffffffff;
  }
  if (uVar10 == 0) {
    lVar7 = 0;
  }
  else {
    if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar10 << 2);
  }
  puVar21 = (undefined4 *)(lVar7 + ((long)uVar24 >> 2) * 4);
  uVar14 = uVar22;
  if ((long)uVar22 < 0) {
    uVar14 = 0xffffffffffffffff;
  }
  uVar26 = (long)param_3 - (long)param_4;
  if (0 < (long)uVar14) {
    uVar14 = 1;
  }
  uVar16 = uVar26;
  if ((long)uVar26 <= (long)uVar22) {
    uVar16 = uVar22;
  }
  uVar14 = uVar14 * (uVar16 >> 2) * 4 - 4;
  puVar9 = puVar21 + lVar25;
  puVar8 = puVar21;
  if (uVar14 < 0x1c) {
LAB_0096b19c:
    do {
      puVar17 = puVar8 + 1;
      *puVar8 = *param_3;
      puVar8 = puVar17;
      param_3 = param_3 + 1;
    } while (puVar9 != puVar17);
  }
  else {
    uVar16 = uVar22;
    if ((long)uVar22 < 0) {
      uVar16 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar16) {
      uVar16 = 1;
    }
    uVar15 = uVar26;
    if ((long)uVar26 <= (long)uVar22) {
      uVar15 = uVar22;
    }
    lVar25 = uVar16 * (uVar15 >> 2);
    uVar16 = uVar24;
    if ((long)uVar24 < 0) {
      uVar16 = 0xffffffffffffffff;
    }
    uVar15 = uVar23 - (long)param_2;
    if (0 < (long)uVar16) {
      uVar16 = 1;
    }
    uVar18 = uVar15;
    if ((long)uVar15 <= (long)uVar24) {
      uVar18 = uVar24;
    }
    if ((puVar21 < param_3 + lVar25) &&
       (param_3 < (undefined4 *)(lVar7 + (uVar16 * (uVar18 >> 2) + (lVar25 * 4 - 4U >> 2)) * 4 + 4))
       ) goto LAB_0096b19c;
    uVar14 = (uVar14 >> 2) + 1;
    uVar16 = uVar24;
    if ((long)uVar24 < 0) {
      uVar16 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar16) {
      uVar16 = 1;
    }
    if ((long)uVar15 <= (long)uVar24) {
      uVar15 = uVar24;
    }
    uVar18 = uVar14 & 0x7ffffffffffffff8;
    puVar13 = (undefined8 *)(param_3 + 4);
    puVar11 = (undefined8 *)(lVar7 + uVar16 * (uVar15 >> 2) * 4 + 0x10);
    uVar16 = uVar18;
    do {
      puVar4 = puVar13 + -1;
      uVar27 = puVar13[-2];
      uVar29 = puVar13[1];
      uVar28 = *puVar13;
      puVar13 = puVar13 + 4;
      uVar16 = uVar16 - 8;
      puVar11[-1] = *puVar4;
      puVar11[-2] = uVar27;
      puVar11[1] = uVar29;
      *puVar11 = uVar28;
      puVar11 = puVar11 + 4;
    } while (uVar16 != 0);
    puVar8 = puVar21 + uVar18;
    param_3 = param_3 + uVar18;
    if (uVar14 != uVar18) goto LAB_0096b19c;
  }
  sVar6 = (long)param_2 - (long)*param_1;
  if (0 < (long)sVar6) {
    memcpy((void *)((long)puVar21 - sVar6),(void *)*param_1,sVar6);
  }
  if (puVar3 != param_2) {
    uVar14 = uVar24;
    if ((long)uVar24 < 0) {
      uVar14 = 0xffffffffffffffff;
    }
    uVar16 = uVar23 - (long)param_2;
    if (0 < (long)uVar14) {
      uVar14 = 1;
    }
    uVar15 = uVar16;
    if ((long)uVar16 <= (long)uVar24) {
      uVar15 = uVar24;
    }
    uVar14 = uVar14 * (uVar15 >> 2);
    uVar15 = (long)puVar3 + (~uVar14 * 4 - uVar23);
    puVar8 = puVar9;
    if (0x1b < uVar15) {
      uVar18 = uVar24;
      if ((long)uVar24 < 0) {
        uVar18 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar18) {
        uVar18 = 1;
      }
      if ((long)uVar16 <= (long)uVar24) {
        uVar16 = uVar24;
      }
      uVar24 = uVar22;
      if ((long)uVar22 < 0) {
        uVar24 = 0xffffffffffffffff;
      }
      uVar18 = uVar18 * (uVar16 >> 2);
      if (0 < (long)uVar24) {
        uVar24 = 1;
      }
      uVar19 = (long)puVar3 + (~uVar18 * 4 - uVar23) >> 2;
      uVar16 = uVar26;
      if ((long)uVar26 <= (long)uVar22) {
        uVar16 = uVar22;
      }
      if (((undefined4 *)(uVar23 + (uVar19 + uVar18) * 4 + 4) <= puVar9) ||
         ((undefined4 *)(lVar7 + (uVar19 + uVar24 * (uVar16 >> 2) + uVar18) * 4 + 4) <= param_2)) {
        uVar24 = (uVar15 >> 2) + 1;
        puVar13 = (undefined8 *)(uVar23 + uVar14 * 4 + 0x10);
        uVar16 = uVar24 & 0x7ffffffffffffff8;
        puVar9 = puVar9 + uVar16;
        uVar23 = uVar22;
        if ((long)uVar22 < 0) {
          uVar23 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar23) {
          uVar23 = 1;
        }
        if ((long)uVar26 <= (long)uVar22) {
          uVar26 = uVar22;
        }
        puVar11 = (undefined8 *)(lVar7 + (uVar14 + uVar23 * (uVar26 >> 2)) * 4 + 0x10);
        uVar22 = uVar16;
        do {
          puVar4 = puVar13 + -1;
          uVar27 = puVar13[-2];
          uVar29 = puVar13[1];
          uVar28 = *puVar13;
          puVar13 = puVar13 + 4;
          uVar22 = uVar22 - 8;
          puVar11[-1] = *puVar4;
          puVar11[-2] = uVar27;
          puVar11[1] = uVar29;
          *puVar11 = uVar28;
          puVar11 = puVar11 + 4;
        } while (uVar22 != 0);
        param_2 = param_2 + uVar16;
        puVar8 = puVar9;
        if (uVar24 == uVar16) goto LAB_0096b31c;
      }
    }
    do {
      puVar17 = param_2 + 1;
      puVar9 = puVar8 + 1;
      *puVar8 = *param_2;
      param_2 = puVar17;
      puVar8 = puVar9;
    } while (puVar3 != puVar17);
  }
LAB_0096b31c:
  __ptr = (void *)*param_1;
  *param_1 = (ulong)((long)puVar21 - sVar6);
  param_1[1] = (ulong)puVar9;
  param_1[2] = lVar7 + uVar10 * 4;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar21;
}


// ==== 0096b668  FUN_0096b668  size=188

void FUN_0096b668(ulong *param_1,ulong param_2,ulong param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar4 = 0;
    if (param_3 != 0) {
      lVar4 = 0x7fffffffffffffff / (long)param_3;
    }
    if (lVar4 < (long)param_2) goto LAB_0096b6e0;
  }
  lVar4 = param_3 * param_2;
  if (param_1[2] * param_1[1] - lVar4 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if (lVar4 < 1) {
      uVar3 = 0;
    }
    else {
      pvVar1 = malloc(lVar4 + 0x10);
      if (pvVar1 == (void *)0x0) {
LAB_0096b6e0:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_0096b6e0;
    }
    *param_1 = uVar3;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}


// ==== 0096b724  FUN_0096b724  size=536

undefined8 * FUN_0096b724(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *__ptr;
  size_t sVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  
  uVar12 = (long)param_4 - (long)param_3;
  puVar10 = param_2;
  if (0 < (long)uVar12) {
    puVar3 = (undefined8 *)param_1[1];
    lVar11 = (long)uVar12 >> 4;
    if (param_1[2] - (long)puVar3 >> 4 < lVar11) {
      lVar13 = *param_1;
      uVar1 = lVar11 + ((long)puVar3 - lVar13 >> 4);
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar5 = param_1[2] - lVar13;
      uVar8 = lVar5 >> 3;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
        uVar1 = 0xfffffffffffffff;
      }
      if (uVar1 == 0) {
        lVar5 = 0;
      }
      else {
        if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar5 = FUN_0068b3fc(uVar1 << 4);
      }
      uVar8 = uVar12;
      if ((long)uVar12 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      puVar10 = (undefined8 *)(lVar5 + ((long)param_2 - lVar13 >> 4) * 0x10);
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar2 = (long)param_3 - (long)param_4;
      if ((long)param_3 - (long)param_4 <= (long)uVar12) {
        uVar2 = uVar12;
      }
      puVar6 = puVar10 + lVar11 * 2;
      lVar11 = uVar8 * (uVar2 >> 4) * 0x10;
      puVar7 = puVar10;
      do {
        uVar14 = *param_3;
        lVar11 = lVar11 + -0x10;
        puVar7[1] = param_3[1];
        *puVar7 = uVar14;
        puVar7 = puVar7 + 2;
        param_3 = param_3 + 2;
      } while (lVar11 != 0);
      sVar4 = (long)param_2 - *param_1;
      if (0 < (long)sVar4) {
        memcpy((void *)((long)puVar10 - sVar4),(void *)*param_1,sVar4);
      }
      puVar7 = puVar6;
      if (puVar3 != param_2) {
        do {
          puVar9 = param_2 + 2;
          uVar14 = *param_2;
          puVar6 = puVar7 + 2;
          puVar7[1] = param_2[1];
          *puVar7 = uVar14;
          param_2 = puVar9;
          puVar7 = puVar6;
        } while (puVar3 != puVar9);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)((long)puVar10 - sVar4);
      param_1[1] = (long)puVar6;
      param_1[2] = lVar5 + uVar1 * 0x10;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      lVar13 = (long)puVar3 - (long)param_2 >> 4;
      puVar6 = puVar3;
      if (lVar13 < lVar11) {
        for (puVar7 = param_3 + lVar13 * 2; puVar7 != param_4; puVar7 = puVar7 + 2) {
          uVar14 = *puVar7;
          puVar6[1] = puVar7[1];
          *puVar6 = uVar14;
          puVar6 = puVar6 + 2;
        }
        param_1[1] = (long)puVar6;
        param_4 = param_3 + lVar13 * 2;
        if ((long)puVar3 - (long)param_2 < 1) {
          return param_2;
        }
      }
      sVar4 = (long)puVar6 - (long)(param_2 + lVar11 * 2);
      puVar9 = puVar6;
      for (puVar7 = puVar6 + lVar11 * -2; puVar7 < puVar3; puVar7 = puVar7 + 2) {
        uVar14 = *puVar7;
        puVar9[1] = puVar7[1];
        *puVar9 = uVar14;
        puVar9 = puVar9 + 2;
      }
      param_1[1] = (long)puVar9;
      if (sVar4 != 0) {
        memmove(puVar6 + ((long)sVar4 >> 4) * -2,param_2,sVar4);
      }
      if ((long)param_4 - (long)param_3 != 0) {
        memmove(param_2,param_3,(long)param_4 - (long)param_3);
      }
    }
  }
  return puVar10;
}


// ==== 0096b93c  FUN_0096b93c  size=2652

void FUN_0096b93c(undefined8 param_1,undefined4 param_2,undefined4 param_3,long param_4,
                 undefined8 param_5,long *param_6,int *param_7,undefined4 param_8,undefined4 param_9
                 )

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  byte local_e0;
  undefined4 local_df;
  undefined2 uStack_db;
  char cStack_d9;
  char cStack_d8;
  undefined2 uStack_d7;
  undefined1 uStack_d5;
  undefined1 local_d4;
  void *local_d0;
  byte local_c8;
  undefined7 uStack_c7;
  byte bStack_c0;
  undefined1 uStack_bf;
  undefined2 uStack_be;
  int iStack_bc;
  char *local_b8;
  int local_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  
  FUN_0096c46c();
  iVar3 = *param_7;
  lVar1 = *(long *)(param_4 + 0x198);
  *(int *)(param_4 + 0xb8) = iVar3;
  iVar6 = param_7[1];
  *(undefined4 *)(param_4 + 400) = param_2;
  *(undefined4 *)(param_4 + 0x194) = param_3;
  *(int *)(param_4 + 0xbc) = iVar6;
  lVar8 = *(long *)(param_4 + 0x1a0);
  if (*(long *)(param_4 + 0x1a0) != lVar1) {
    do {
      lVar12 = lVar8 + -0x30;
      if ((*(byte *)(lVar8 + -0x18) & 1) != 0) {
        free(*(void **)(lVar8 + -8));
      }
      lVar8 = lVar12;
    } while (lVar1 != lVar12);
    iVar3 = *(int *)(param_4 + 0xb8);
    iVar6 = *(int *)(param_4 + 0xbc);
  }
  *(long *)(param_4 + 0x1a0) = lVar1;
  if ((*param_7 != iVar3) || (param_7[1] != iVar6)) {
    bStack_c0 = (byte)iVar3;
    uStack_bf = (undefined1)((uint)iVar3 >> 8);
    uStack_be = (undefined2)((uint)iVar3 >> 0x10);
    local_c8 = 0xf8;
    uStack_c7 = 0x3ae5;
    local_b8 = "rootClusterId";
    iStack_bc = iVar6;
    local_b0 = *param_7;
    iStack_ac = param_7[1];
    uVar13 = FUN_00971198("rootClusterId_ == rootClusterId",&local_c8,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 0096c1f4 with catch @ 0096c328 */
    if ((void *)CONCAT71(uStack_c7,local_c8) != (void *)0x0) {
      bStack_c0 = local_c8;
      uStack_bf = (undefined1)uStack_c7;
      uStack_be = (undefined2)((uint7)uStack_c7 >> 8);
      iStack_bc = (int)((uint7)uStack_c7 >> 0x18);
      free((void *)CONCAT71(uStack_c7,local_c8));
    }
    puVar11 = local_88;
    if (local_88 != (undefined8 *)0x0) {
      while (puVar5 = local_80, puVar5 != puVar11) {
        local_80 = puVar5 + -8;
        pvVar2 = (void *)*local_80;
        if (pvVar2 != (void *)0x0) {
          puVar5[-7] = pvVar2;
          free(pvVar2);
        }
      }
      local_80 = puVar11;
      free(local_88);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar13);
  }
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_c8 = 0x10;
  uStack_c7 = 0x616e696769724f;
  bStack_c0 = 0x6c;
  uStack_bf = 0;
                    /* try { // try from 0096ba18 to 0096ba23 has its CatchHandler @ 0096c3ec */
  FUN_0096c558(param_4,&local_c8);
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
                    /* try { // try from 0096ba34 to 0096ba3f has its CatchHandler @ 0096c404 */
  FUN_0096c6dc(param_4,param_6);
  piVar4 = (int *)*param_6;
  piVar7 = (int *)param_6[1];
  piVar9 = piVar4;
  if (piVar4 == piVar7) {
LAB_0096ba70:
    if (piVar9 != piVar7) {
                    /* try { // try from 0096ba78 to 0096ba83 has its CatchHandler @ 0096c3cc */
      FUN_0096d1bc(&local_c8,param_4);
      puVar11 = local_80;
      if (local_80 == local_78) {
                    /* try { // try from 0096babc to 0096bac7 has its CatchHandler @ 0096c390 */
        FUN_00971f6c(&local_88,&local_c8);
      }
      else {
                    /* try { // try from 0096ba90 to 0096ba9b has its CatchHandler @ 0096c398 */
        FUN_009710f4(local_80,&local_c8);
        local_80 = puVar11 + 8;
        *(undefined4 *)(puVar11 + 7) = local_90;
        puVar11[6] = uStack_98;
        puVar11[5] = uStack_a0;
        puVar11[4] = uStack_a8;
        puVar11[3] = CONCAT44(iStack_ac,local_b0);
      }
      local_e0 = 0x12;
      uStack_d7 = 0x73;
      local_df = (undefined4)s_Desc_Less_003795f5._0_8_;
      uStack_db = SUB82(s_Desc_Less_003795f5._0_8_,4);
      cStack_d9 = SUB81(s_Desc_Less_003795f5._0_8_,6);
      cStack_d8 = SUB81(s_Desc_Less_003795f5._0_8_,7);
                    /* try { // try from 0096bae8 to 0096baf3 has its CatchHandler @ 0096c3a4 */
      FUN_0096c558(param_4,&local_e0);
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      if ((void *)CONCAT71(uStack_c7,local_c8) != (void *)0x0) {
        bStack_c0 = local_c8;
        uStack_bf = (undefined1)uStack_c7;
        uStack_be = (undefined2)((uint7)uStack_c7 >> 8);
        iStack_bc = (int)((uint7)uStack_c7 >> 0x18);
        free((void *)CONCAT71(uStack_c7,local_c8));
      }
      piVar4 = (int *)*param_6;
      piVar7 = (int *)param_6[1];
    }
  }
  else {
    do {
      if (*piVar9 == 1) goto LAB_0096ba70;
      piVar9 = piVar9 + 1;
    } while (piVar7 != piVar9);
  }
  piVar9 = piVar4;
  if (piVar4 != piVar7) {
LAB_0096bb24:
    if (*piVar9 != 0) goto code_r0x0096bb2c;
    if (piVar7 == piVar9) goto LAB_0096bce0;
    puVar11 = *(undefined8 **)(param_4 + 0x1540);
    if (puVar11 == (undefined8 *)0x0) goto LAB_0096bb88;
    puVar5 = (undefined8 *)(param_4 + 0x1540);
    puVar10 = puVar11;
    do {
      if (-1 < (int)*(uint *)((long)puVar10 + 0x1c)) {
        puVar5 = puVar10;
      }
      puVar10 = (undefined8 *)puVar10[*(uint *)((long)puVar10 + 0x1c) >> 0x1f];
    } while (puVar10 != (undefined8 *)0x0);
    if ((puVar5 == (undefined8 *)(param_4 + 0x1540)) || (0 < *(int *)((long)puVar5 + 0x1c))) {
LAB_0096bb88:
                    /* try { // try from 0096bb88 to 0096bba3 has its CatchHandler @ 0096c414 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(typeTargets_.find(CAP_POINTS) != typeTargets_.end())",&DAT_0040e0d9,0);
    }
    puVar5 = (undefined8 *)(param_4 + 0x1540);
    do {
      while (puVar10 = puVar11, *(int *)((long)puVar10 + 0x1c) < 1) {
        if (-1 < *(int *)((long)puVar10 + 0x1c)) goto LAB_0096bbdc;
        puVar5 = puVar10 + 1;
        puVar11 = (undefined8 *)*puVar5;
        if ((undefined8 *)*puVar5 == (undefined8 *)0x0) goto LAB_0096bbdc;
      }
      puVar11 = (undefined8 *)*puVar10;
      puVar5 = puVar10;
    } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
LAB_0096bbdc:
    puVar11 = (undefined8 *)*puVar5;
    if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 0096bbe4 to 0096bc4b has its CatchHandler @ 0096c38c */
      puVar11 = (undefined8 *)FUN_0068b3fc(0x28);
      *(undefined4 *)((long)puVar11 + 0x1c) = 0;
      *(undefined4 *)(puVar11 + 4) = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = puVar10;
      *puVar5 = puVar11;
      puVar10 = puVar11;
      if (**(long **)(param_4 + 0x1538) != 0) {
        *(long *)(param_4 + 0x1538) = **(long **)(param_4 + 0x1538);
        puVar10 = (undefined8 *)*puVar5;
      }
      FUN_0068b434(*(undefined8 *)(param_4 + 0x1540),puVar10);
      *(long *)(param_4 + 0x1548) = *(long *)(param_4 + 0x1548) + 1;
    }
    FUN_0096d3a0(&local_c8,param_4,param_5,*(undefined4 *)(puVar11 + 4),param_8,param_9);
    puVar11 = local_80;
    if (local_80 == local_78) {
                    /* try { // try from 0096bc84 to 0096bc8f has its CatchHandler @ 0096c340 */
      FUN_00971f6c(&local_88,&local_c8);
    }
    else {
                    /* try { // try from 0096bc58 to 0096bc63 has its CatchHandler @ 0096c364 */
      FUN_009710f4(local_80,&local_c8);
      local_80 = puVar11 + 8;
      *(undefined4 *)(puVar11 + 7) = local_90;
      puVar11[6] = uStack_98;
      puVar11[5] = uStack_a0;
      puVar11[4] = uStack_a8;
      puVar11[3] = CONCAT44(iStack_ac,local_b0);
    }
    local_e0 = 0xc;
    local_df = 0x6e696f50;
    uStack_db = 0x7374;
    cStack_d9 = '\0';
                    /* try { // try from 0096bcb0 to 0096bcbb has its CatchHandler @ 0096c37c */
    FUN_0096c558(param_4,&local_e0);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((void *)CONCAT71(uStack_c7,local_c8) != (void *)0x0) {
      bStack_c0 = local_c8;
      uStack_bf = (undefined1)uStack_c7;
      uStack_be = (undefined2)((uint7)uStack_c7 >> 8);
      iStack_bc = (int)((uint7)uStack_c7 >> 0x18);
      free((void *)CONCAT71(uStack_c7,local_c8));
    }
    piVar4 = (int *)*param_6;
    piVar7 = (int *)param_6[1];
  }
LAB_0096bce0:
  piVar9 = piVar4;
  if (piVar4 != piVar7) {
LAB_0096bcec:
    if (*piVar9 != 2) goto code_r0x0096bcf8;
    if (piVar7 == piVar9) goto LAB_0096bebc;
    puVar11 = *(undefined8 **)(param_4 + 0x1540);
    if (puVar11 == (undefined8 *)0x0) goto LAB_0096bd54;
    puVar5 = (undefined8 *)(param_4 + 0x1540);
    puVar10 = puVar11;
    do {
      if (1 < *(int *)((long)puVar10 + 0x1c)) {
        puVar5 = puVar10;
      }
      puVar10 = (undefined8 *)puVar10[*(int *)((long)puVar10 + 0x1c) < 2];
    } while (puVar10 != (undefined8 *)0x0);
    if ((puVar5 == (undefined8 *)(param_4 + 0x1540)) || (2 < *(int *)((long)puVar5 + 0x1c))) {
LAB_0096bd54:
                    /* try { // try from 0096bd54 to 0096bd6f has its CatchHandler @ 0096c410 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(typeTargets_.find(CAP_KEYRIGS) != typeTargets_.end())",&DAT_0040e0d9,0);
    }
    puVar5 = (undefined8 *)(param_4 + 0x1540);
    do {
      while (puVar10 = puVar11, *(int *)((long)puVar10 + 0x1c) < 3) {
        if (*(int *)((long)puVar10 + 0x1c) == 2) goto LAB_0096bdac;
        puVar5 = puVar10 + 1;
        puVar11 = (undefined8 *)*puVar5;
        if ((undefined8 *)*puVar5 == (undefined8 *)0x0) goto LAB_0096bdac;
      }
      puVar11 = (undefined8 *)*puVar10;
      puVar5 = puVar10;
    } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
LAB_0096bdac:
    puVar11 = (undefined8 *)*puVar5;
    if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 0096bdb4 to 0096be23 has its CatchHandler @ 0096c388 */
      puVar11 = (undefined8 *)FUN_0068b3fc(0x28);
      uVar13 = DAT_00418268;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = puVar10;
      *(undefined8 *)((long)puVar11 + 0x1c) = uVar13;
      *puVar5 = puVar11;
      puVar10 = puVar11;
      if (**(long **)(param_4 + 0x1538) != 0) {
        *(long *)(param_4 + 0x1538) = **(long **)(param_4 + 0x1538);
        puVar10 = (undefined8 *)*puVar5;
      }
      FUN_0068b434(*(undefined8 *)(param_4 + 0x1540),puVar10);
      *(long *)(param_4 + 0x1548) = *(long *)(param_4 + 0x1548) + 1;
    }
    FUN_0096d7b4(&local_c8,param_4,param_5,*(undefined4 *)(puVar11 + 4));
    puVar11 = local_80;
    if (local_80 == local_78) {
                    /* try { // try from 0096be5c to 0096be67 has its CatchHandler @ 0096c338 */
      FUN_00971f6c(&local_88,&local_c8);
    }
    else {
                    /* try { // try from 0096be30 to 0096be3b has its CatchHandler @ 0096c358 */
      FUN_009710f4(local_80,&local_c8);
      local_80 = puVar11 + 8;
      *(undefined4 *)(puVar11 + 7) = local_90;
      puVar11[6] = uStack_98;
      puVar11[5] = uStack_a0;
      puVar11[4] = uStack_a8;
      puVar11[3] = CONCAT44(iStack_ac,local_b0);
    }
    local_e0 = 0xe;
    local_df = 0x5279654b;
    uStack_db = 0x6769;
    cStack_d9 = 's';
    cStack_d8 = '\0';
                    /* try { // try from 0096be8c to 0096be97 has its CatchHandler @ 0096c378 */
    FUN_0096c558(param_4,&local_e0);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((void *)CONCAT71(uStack_c7,local_c8) != (void *)0x0) {
      bStack_c0 = local_c8;
      uStack_bf = (undefined1)uStack_c7;
      uStack_be = (undefined2)((uint7)uStack_c7 >> 8);
      iStack_bc = (int)((uint7)uStack_c7 >> 0x18);
      free((void *)CONCAT71(uStack_c7,local_c8));
    }
    piVar4 = (int *)*param_6;
    piVar7 = (int *)param_6[1];
  }
LAB_0096bebc:
  piVar9 = piVar4;
  if (piVar4 != piVar7) {
LAB_0096bec8:
    if (*piVar9 != 3) goto code_r0x0096bed4;
    if (piVar7 == piVar9) goto joined_r0x0096c08c;
    puVar11 = *(undefined8 **)(param_4 + 0x1540);
    if (puVar11 == (undefined8 *)0x0) goto LAB_0096bf30;
    puVar5 = (undefined8 *)(param_4 + 0x1540);
    puVar10 = puVar11;
    do {
      if (2 < *(int *)((long)puVar10 + 0x1c)) {
        puVar5 = puVar10;
      }
      puVar10 = (undefined8 *)puVar10[*(int *)((long)puVar10 + 0x1c) < 3];
    } while (puVar10 != (undefined8 *)0x0);
    if ((puVar5 == (undefined8 *)(param_4 + 0x1540)) || (3 < *(int *)((long)puVar5 + 0x1c))) {
LAB_0096bf30:
                    /* try { // try from 0096bf30 to 0096bf4b has its CatchHandler @ 0096c40c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(typeTargets_.find(CAP_RESIDUALS) != typeTargets_.end())",&DAT_0040e0d9,0);
    }
    puVar5 = (undefined8 *)(param_4 + 0x1540);
    do {
      while (puVar10 = puVar11, *(int *)((long)puVar10 + 0x1c) < 4) {
        if (*(int *)((long)puVar10 + 0x1c) == 3) goto LAB_0096bf88;
        puVar5 = puVar10 + 1;
        puVar11 = (undefined8 *)*puVar5;
        if ((undefined8 *)*puVar5 == (undefined8 *)0x0) goto LAB_0096bf88;
      }
      puVar11 = (undefined8 *)*puVar10;
      puVar5 = puVar10;
    } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
LAB_0096bf88:
    puVar11 = (undefined8 *)*puVar5;
    if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 0096bf90 to 0096bff3 has its CatchHandler @ 0096c384 */
      puVar11 = (undefined8 *)FUN_0068b3fc(0x28);
      uVar13 = DAT_004189a0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = puVar10;
      *(undefined8 *)((long)puVar11 + 0x1c) = uVar13;
      *puVar5 = puVar11;
      puVar10 = puVar11;
      if (**(long **)(param_4 + 0x1538) != 0) {
        *(long *)(param_4 + 0x1538) = **(long **)(param_4 + 0x1538);
        puVar10 = (undefined8 *)*puVar5;
      }
      FUN_0068b434(*(undefined8 *)(param_4 + 0x1540),puVar10);
      *(long *)(param_4 + 0x1548) = *(long *)(param_4 + 0x1548) + 1;
    }
    FUN_0096dbc0(&local_c8,param_4,*(undefined4 *)(puVar11 + 4));
    puVar11 = local_80;
    if (local_80 == local_78) {
                    /* try { // try from 0096c02c to 0096c037 has its CatchHandler @ 0096c330 */
      FUN_00971f6c(&local_88,&local_c8);
    }
    else {
                    /* try { // try from 0096c000 to 0096c00b has its CatchHandler @ 0096c354 */
      FUN_009710f4(local_80,&local_c8);
      local_80 = puVar11 + 8;
      *(undefined4 *)(puVar11 + 7) = local_90;
      puVar11[6] = uStack_98;
      puVar11[5] = uStack_a0;
      puVar11[4] = uStack_a8;
      puVar11[3] = CONCAT44(iStack_ac,local_b0);
    }
    local_e0 = 0x12;
    uStack_d7 = 0x73;
    local_df = (undefined4)s_non_matching_size_of_allIndirect_0037b8b4._49_8_;
    uStack_db = SUB82(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,4);
    cStack_d9 = SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,6);
    cStack_d8 = SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,7);
                    /* try { // try from 0096c058 to 0096c063 has its CatchHandler @ 0096c374 */
    FUN_0096c558(param_4,&local_e0);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((void *)CONCAT71(uStack_c7,local_c8) != (void *)0x0) {
      bStack_c0 = local_c8;
      uStack_bf = (undefined1)uStack_c7;
      uStack_be = (undefined2)((uint7)uStack_c7 >> 8);
      iStack_bc = (int)((uint7)uStack_c7 >> 0x18);
      free((void *)CONCAT71(uStack_c7,local_c8));
    }
    piVar4 = (int *)*param_6;
    piVar7 = (int *)param_6[1];
  }
joined_r0x0096c08c:
  if (piVar4 == piVar7) goto LAB_0096c254;
  if (*piVar4 != 6) {
    piVar4 = piVar4 + 1;
    goto joined_r0x0096c08c;
  }
  if (piVar7 == piVar4) goto LAB_0096c254;
  puVar11 = *(undefined8 **)(param_4 + 0x1540);
  if (puVar11 == (undefined8 *)0x0) goto LAB_0096c0f8;
  puVar5 = (undefined8 *)(param_4 + 0x1540);
  puVar10 = puVar11;
  do {
    if (5 < *(int *)((long)puVar10 + 0x1c)) {
      puVar5 = puVar10;
    }
    puVar10 = (undefined8 *)puVar10[*(int *)((long)puVar10 + 0x1c) < 6];
  } while (puVar10 != (undefined8 *)0x0);
  if ((puVar5 == (undefined8 *)(param_4 + 0x1540)) || (6 < *(int *)((long)puVar5 + 0x1c))) {
LAB_0096c0f8:
                    /* try { // try from 0096c0f8 to 0096c113 has its CatchHandler @ 0096c408 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(typeTargets_.find(CAP_DESCRIPTORS) != typeTargets_.end())",&DAT_0040e0d9,0);
  }
  puVar5 = (undefined8 *)(param_4 + 0x1540);
  do {
    while (puVar10 = puVar11, *(int *)((long)puVar10 + 0x1c) < 7) {
      if (*(int *)((long)puVar10 + 0x1c) == 6) goto LAB_0096c150;
      puVar5 = puVar10 + 1;
      puVar11 = (undefined8 *)*puVar5;
      if ((undefined8 *)*puVar5 == (undefined8 *)0x0) goto LAB_0096c150;
    }
    puVar11 = (undefined8 *)*puVar10;
    puVar5 = puVar10;
  } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
LAB_0096c150:
  puVar11 = (undefined8 *)*puVar5;
  if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 0096c158 to 0096c1bb has its CatchHandler @ 0096c380 */
    puVar11 = (undefined8 *)FUN_0068b3fc(0x28);
    uVar13 = DAT_00417ea8;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = puVar10;
    *(undefined8 *)((long)puVar11 + 0x1c) = uVar13;
    *puVar5 = puVar11;
    puVar10 = puVar11;
    if (**(long **)(param_4 + 0x1538) != 0) {
      *(long *)(param_4 + 0x1538) = **(long **)(param_4 + 0x1538);
      puVar10 = (undefined8 *)*puVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_4 + 0x1540),puVar10);
    *(long *)(param_4 + 0x1548) = *(long *)(param_4 + 0x1548) + 1;
  }
  FUN_0096df30(&local_c8,param_4,*(undefined4 *)(puVar11 + 4));
  puVar11 = local_80;
  if (local_80 == local_78) {
                    /* try { // try from 0096c1f4 to 0096c1ff has its CatchHandler @ 0096c328 */
    FUN_00971f6c(&local_88,&local_c8);
  }
  else {
                    /* try { // try from 0096c1c8 to 0096c1d3 has its CatchHandler @ 0096c348 */
    FUN_009710f4(local_80,&local_c8);
    local_80 = puVar11 + 8;
    *(undefined4 *)(puVar11 + 7) = local_90;
    puVar11[6] = uStack_98;
    puVar11[5] = uStack_a0;
    puVar11[4] = uStack_a8;
    puVar11[3] = CONCAT44(iStack_ac,local_b0);
  }
  local_e0 = 0x16;
  uStack_d7 = 0x726f;
  uStack_d5 = 0x73;
  local_df = (undefined4)s_i____totalDescriptors_003799da._10_8_;
  uStack_db = SUB82(s_i____totalDescriptors_003799da._10_8_,4);
  cStack_d9 = SUB81(s_i____totalDescriptors_003799da._10_8_,6);
  cStack_d8 = SUB81(s_i____totalDescriptors_003799da._10_8_,7);
  local_d4 = 0;
                    /* try { // try from 0096c228 to 0096c233 has its CatchHandler @ 0096c370 */
  FUN_0096c558(param_4,&local_e0);
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((void *)CONCAT71(uStack_c7,local_c8) != (void *)0x0) {
    bStack_c0 = local_c8;
    uStack_bf = (undefined1)uStack_c7;
    uStack_be = (undefined2)((uint7)uStack_c7 >> 8);
    iStack_bc = (int)((uint7)uStack_c7 >> 0x18);
    free((void *)CONCAT71(uStack_c7,local_c8));
  }
LAB_0096c254:
                    /* try { // try from 0096c254 to 0096c25f has its CatchHandler @ 0096c404 */
  FUN_0096e428(param_1);
  uVar13 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(param_4 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(param_4 + 400) = uVar13;
                    /* try { // try from 0096c270 to 0096c277 has its CatchHandler @ 0096c3d0 */
  FUN_0096e520(param_4);
  puVar11 = local_88;
  puVar5 = local_80;
  if (local_88 != (undefined8 *)0x0) {
    while (puVar10 = puVar5, puVar10 != puVar11) {
      puVar5 = puVar10 + -8;
      pvVar2 = (void *)*puVar5;
      if (pvVar2 != (void *)0x0) {
        puVar10[-7] = pvVar2;
        free(pvVar2);
      }
    }
    local_80 = puVar11;
    free(local_88);
  }
  return;
code_r0x0096bb2c:
  piVar9 = piVar9 + 1;
  if (piVar7 == piVar9) goto LAB_0096bce0;
  goto LAB_0096bb24;
code_r0x0096bcf8:
  piVar9 = piVar9 + 1;
  if (piVar7 == piVar9) goto LAB_0096bebc;
  goto LAB_0096bcec;
code_r0x0096bed4:
  piVar9 = piVar9 + 1;
  if (piVar7 == piVar9) goto joined_r0x0096c08c;
  goto LAB_0096bec8;
}


// ==== 0096c46c  FUN_0096c46c  size=236

void FUN_0096c46c(long param_1)

{
  undefined8 *puVar1;
  
  FUN_00969e98(param_1 + 0x20);
  puVar1 = (undefined8 *)(param_1 + 0xf8);
  FUN_0068cfac(param_1 + 0xf0,*puVar1);
  *(undefined8 **)(param_1 + 0xf0) = puVar1;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  FUN_0068cfac(param_1 + 0x108,*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(long *)(param_1 + 0x108) = param_1 + 0x110;
  puVar1 = (undefined8 *)(param_1 + 200);
  FUN_006c3928(param_1 + 0xc0,*puVar1);
  *(undefined8 **)(param_1 + 0xc0) = puVar1;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  FUN_0068cfac(param_1 + 0x128,*(undefined8 *)(param_1 + 0x130));
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(long *)(param_1 + 0x128) = param_1 + 0x130;
  FUN_0068cfac(param_1 + 0x140,*(undefined8 *)(param_1 + 0x148));
  *(long *)(param_1 + 0x140) = param_1 + 0x148;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  FUN_006c3928(param_1 + 0xd8,*(undefined8 *)(param_1 + 0xe0));
  *(undefined8 **)(param_1 + 0xd8) = (undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_0068cfac(param_1 + 0x160,*(undefined8 *)(param_1 + 0x168));
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(long *)(param_1 + 0x160) = param_1 + 0x168;
  FUN_0068cfac(param_1 + 0x178,*(undefined8 *)(param_1 + 0x180));
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(long *)(param_1 + 0x178) = param_1 + 0x180;
  return;
}


// ==== 0096c558  FUN_0096c558  size=328

void FUN_0096c558(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ushort local_40 [8];
  void *local_30;
  undefined8 local_28;
  
  if (*(int *)(param_1 + 0xb8) != -1) {
    local_58 = 0;
    uStack_50 = 0;
    local_40[0] = 0;
    local_48 = 0;
                    /* try { // try from 0096c588 to 0096c5a7 has its CatchHandler @ 0096c6c0 */
    FUN_01912554(local_40);
    local_28 = *(undefined8 *)(param_1 + 0xb8);
    uVar2 = FUN_00cbfe6c(**(undefined8 **)(param_1 + 0x10),&local_28);
    local_58 = CONCAT44(local_58._4_4_,uVar2);
    local_28 = *(undefined8 *)(param_1 + 0xb8);
                    /* try { // try from 0096c5b8 to 0096c5bf has its CatchHandler @ 0096c6bc */
    uVar2 = FUN_00a67ec8(*(undefined8 *)(param_1 + 0x10),&local_28);
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar2);
    local_28 = *(undefined8 *)(param_1 + 0xb8);
                    /* try { // try from 0096c5d0 to 0096c5d7 has its CatchHandler @ 0096c6b8 */
    uVar2 = FUN_00a682a4(*(undefined8 *)(param_1 + 0x10),&local_28);
    uStack_50 = CONCAT44(uVar2,(undefined4)uStack_50);
    local_28 = *(undefined8 *)(param_1 + 0xb8);
                    /* try { // try from 0096c5e8 to 0096c5ef has its CatchHandler @ 0096c6b4 */
    uVar2 = FUN_00a68024(*(undefined8 *)(param_1 + 0x10),&local_28);
    local_48 = CONCAT44(local_48._4_4_,uVar2);
    local_28 = *(undefined8 *)(param_1 + 0xb8);
                    /* try { // try from 0096c600 to 0096c607 has its CatchHandler @ 0096c6b0 */
    uVar2 = FUN_00a684c4(*(undefined8 *)(param_1 + 0x10),&local_28);
    local_48 = CONCAT44(uVar2,(undefined4)local_48);
    local_28 = *(undefined8 *)(param_1 + 0xb8);
                    /* try { // try from 0096c618 to 0096c61f has its CatchHandler @ 0096c6ac */
    uVar2 = FUN_00a66f28(*(undefined8 *)(param_1 + 0x10),&local_28);
    local_58 = CONCAT44(uVar2,(undefined4)local_58);
    puVar1 = *(undefined8 **)(param_1 + 0x1a0);
    if (puVar1 == *(undefined8 **)(param_1 + 0x1a8)) {
                    /* try { // try from 0096c65c to 0096c663 has its CatchHandler @ 0096c6c0 */
      FUN_00973cc0(param_1 + 0x198,&local_58);
    }
    else {
      puVar1[2] = local_48;
      puVar1[1] = uStack_50;
      *puVar1 = local_58;
                    /* try { // try from 0096c644 to 0096c64b has its CatchHandler @ 0096c6a0 */
      FUN_01911874(puVar1 + 3,local_40);
      *(undefined8 **)(param_1 + 0x1a0) = puVar1 + 6;
    }
    if ((local_40[0] & 1) != 0) {
      free(local_30);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
}


// ==== 0096c6dc  FUN_0096c6dc  size=2784

void FUN_0096c6dc(long param_1,long *param_2)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 local_68;
  int local_54;
  
  if (*(int *)(param_1 + 0xb8) == -1) {
    pcVar8 = "(rootClusterId_ != perception::kNullHandle)";
    goto LAB_0096d1a8;
  }
  plVar1 = (long *)(param_1 + 0x1538);
  puVar7 = (undefined8 *)(param_1 + 0x1540);
  FUN_0068cfac(plVar1,*(undefined8 *)(param_1 + 0x1540));
  *(undefined8 **)(param_1 + 0x1538) = puVar7;
  *(undefined8 *)(param_1 + 0x1548) = 0;
  *(undefined8 *)(param_1 + 0x1540) = 0;
  piVar10 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  if (piVar10 == piVar3) {
LAB_0096c758:
    if (piVar10 == piVar3) goto LAB_0096c990;
    local_68 = *(undefined8 *)(param_1 + 0xb8);
    iVar5 = FUN_00cbfe6c(**(undefined8 **)(param_1 + 0x10),&local_68);
    iVar9 = (int)(*(float *)(param_1 + 400) * (float)*(int *)(**(long **)(param_1 + 0x10) + 0x62c));
    local_68 = CONCAT44(local_68._4_4_,iVar9);
    local_54 = (int)(*(float *)(param_1 + 0x194) * (float)iVar5);
    if ((0 < iVar9) || (0 < local_54)) {
      piVar10 = &local_54;
      if (iVar9 <= local_54) {
        piVar10 = (int *)&local_68;
      }
      piVar3 = &local_54;
      if (local_54 <= iVar9) {
        piVar3 = (int *)&local_68;
      }
      if (local_54 < 1 || iVar9 < 1) {
        piVar10 = piVar3;
      }
      iVar9 = *piVar10;
      puVar6 = puVar7;
      puVar13 = puVar7;
      if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096c838:
        puVar12 = (undefined8 *)*puVar13;
      }
      else {
        puVar12 = (undefined8 *)*puVar7;
        puVar13 = (undefined8 *)(param_1 + 0x1540);
        do {
          while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 1) {
            if (-1 < *(int *)((long)puVar6 + 0x1c)) goto LAB_0096c838;
            puVar13 = puVar6 + 1;
            puVar12 = (undefined8 *)*puVar13;
            if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096c838;
          }
          puVar12 = (undefined8 *)*puVar6;
          puVar13 = puVar6;
        } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        puVar12 = (undefined8 *)*puVar6;
      }
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
        *(undefined4 *)((long)puVar12 + 0x1c) = 0;
        *(undefined4 *)(puVar12 + 4) = 0;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = puVar6;
        *puVar13 = puVar12;
        puVar6 = puVar12;
        if (*(long *)*plVar1 != 0) {
          *plVar1 = *(long *)*plVar1;
          puVar6 = (undefined8 *)*puVar13;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
        *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
      }
      *(int *)(puVar12 + 4) = iVar9;
      if (2 < (*(uint *)(PTR_PTR_0199aaa8 + 0x10) & 0xf)) {
        puVar6 = puVar7;
        puVar13 = puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096c908:
          puVar12 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = (undefined8 *)*puVar7;
          puVar13 = (undefined8 *)(param_1 + 0x1540);
          do {
            while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 1) {
              if (-1 < *(int *)((long)puVar6 + 0x1c)) goto LAB_0096c908;
              puVar13 = puVar6 + 1;
              puVar12 = (undefined8 *)*puVar13;
              if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096c908;
            }
            puVar12 = (undefined8 *)*puVar6;
            puVar13 = puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          puVar12 = (undefined8 *)*puVar6;
        }
        if (puVar12 == (undefined8 *)0x0) {
          puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
          *(undefined4 *)((long)puVar12 + 0x1c) = 0;
          *(undefined4 *)(puVar12 + 4) = 0;
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = puVar6;
          *puVar13 = puVar12;
          puVar6 = puVar12;
          if (*(long *)*plVar1 != 0) {
            *plVar1 = *(long *)*plVar1;
            puVar6 = (undefined8 *)*puVar13;
          }
          FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
          *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
        }
        FUN_006e0b30(PTR_PTR_0199aaa8,3,"Map Points target is {} (out of {} original points)",0x33,
                     (long)*(int *)(puVar12 + 4),(long)iVar5);
      }
      goto LAB_0096c990;
    }
    goto LAB_0096d194;
  }
  do {
    if (*piVar10 == 0) goto LAB_0096c758;
    piVar10 = piVar10 + 1;
  } while (piVar3 != piVar10);
LAB_0096c990:
  piVar10 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  if (piVar10 == piVar3) {
LAB_0096c9b8:
    if (piVar10 != piVar3) {
      local_68 = *(undefined8 *)(param_1 + 0xb8);
      iVar5 = FUN_00a66f28(*(undefined8 *)(param_1 + 0x10),&local_68);
      iVar9 = (int)(*(float *)(param_1 + 400) * (float)*(int *)(**(long **)(param_1 + 0x10) + 0x21c)
                   );
      local_68 = CONCAT44(local_68._4_4_,iVar9);
      local_54 = (int)(*(float *)(param_1 + 0x194) * (float)iVar5);
      if ((iVar9 < 1) && (local_54 < 1)) goto LAB_0096d194;
      piVar10 = &local_54;
      if (iVar9 <= local_54) {
        piVar10 = (int *)&local_68;
      }
      piVar3 = &local_54;
      if (local_54 <= iVar9) {
        piVar3 = (int *)&local_68;
      }
      if (local_54 < 1 || iVar9 < 1) {
        piVar10 = piVar3;
      }
      iVar9 = *piVar10;
      puVar6 = puVar7;
      puVar13 = puVar7;
      if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096ca98:
        puVar12 = (undefined8 *)*puVar13;
      }
      else {
        puVar12 = (undefined8 *)*puVar7;
        puVar13 = (undefined8 *)(param_1 + 0x1540);
        do {
          while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 3) {
            if (*(int *)((long)puVar6 + 0x1c) == 2) goto LAB_0096ca98;
            puVar13 = puVar6 + 1;
            puVar12 = (undefined8 *)*puVar13;
            if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096ca98;
          }
          puVar12 = (undefined8 *)*puVar6;
          puVar13 = puVar6;
        } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        puVar12 = (undefined8 *)*puVar6;
      }
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar4 = DAT_00418268;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = puVar6;
        *(undefined8 *)((long)puVar12 + 0x1c) = uVar4;
        *puVar13 = puVar12;
        puVar6 = puVar12;
        if (*(long *)*plVar1 != 0) {
          *plVar1 = *(long *)*plVar1;
          puVar6 = (undefined8 *)*puVar13;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
        *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
      }
      *(int *)(puVar12 + 4) = iVar9;
      if (2 < (*(uint *)(PTR_PTR_0199aaa8 + 0x10) & 0xf)) {
        puVar6 = puVar7;
        puVar13 = puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096cb74:
          puVar12 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = (undefined8 *)*puVar7;
          puVar13 = (undefined8 *)(param_1 + 0x1540);
          do {
            while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 3) {
              if (*(int *)((long)puVar6 + 0x1c) == 2) goto LAB_0096cb74;
              puVar13 = puVar6 + 1;
              puVar12 = (undefined8 *)*puVar13;
              if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096cb74;
            }
            puVar12 = (undefined8 *)*puVar6;
            puVar13 = puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          puVar12 = (undefined8 *)*puVar6;
        }
        if (puVar12 == (undefined8 *)0x0) {
          puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
          uVar4 = DAT_00418268;
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = puVar6;
          *(undefined8 *)((long)puVar12 + 0x1c) = uVar4;
          *puVar13 = puVar12;
          puVar6 = puVar12;
          if (*(long *)*plVar1 != 0) {
            *plVar1 = *(long *)*plVar1;
            puVar6 = (undefined8 *)*puVar13;
          }
          FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
          *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
        }
        FUN_006e0b30(PTR_PTR_0199aaa8,3,"Keyrigs target is {} (out of {} original keyrigs)",0x31,
                     (long)*(int *)(puVar12 + 4),(long)iVar5);
      }
    }
  }
  else {
    do {
      if (*piVar10 == 2) goto LAB_0096c9b8;
      piVar10 = piVar10 + 1;
    } while (piVar3 != piVar10);
  }
  piVar10 = (int *)*param_2;
  piVar3 = (int *)param_2[1];
  if (piVar10 == piVar3) {
LAB_0096cc2c:
    if (piVar10 == piVar3) goto LAB_0096cef4;
    local_68 = *(undefined8 *)(param_1 + 0xb8);
    iVar5 = FUN_00a67ec8(*(undefined8 *)(param_1 + 0x10),&local_68);
    local_68 = *(undefined8 *)(param_1 + 0xb8);
    iVar9 = FUN_00a68024(*(undefined8 *)(param_1 + 0x10),&local_68);
    iVar11 = (int)(*(float *)(param_1 + 400) * (float)*(int *)(**(long **)(param_1 + 0x10) + 0x72c))
    ;
    local_68 = CONCAT44(local_68._4_4_,iVar11);
    local_54 = (int)(*(float *)(param_1 + 0x194) * (float)iVar5);
    if ((0 < iVar11) || (0 < local_54)) {
      piVar10 = &local_54;
      if (iVar11 <= local_54) {
        piVar10 = (int *)&local_68;
      }
      piVar3 = &local_54;
      if (local_54 <= iVar11) {
        piVar3 = (int *)&local_68;
      }
      if (local_54 < 1 || iVar11 < 1) {
        piVar10 = piVar3;
      }
      local_54 = (int)(*(float *)(param_1 + 0x194) * (float)iVar9);
      iVar11 = (int)(*(float *)(param_1 + 400) *
                    (float)*(int *)(**(long **)(param_1 + 0x10) + 0x57c));
      local_68 = CONCAT44(local_68._4_4_,iVar11);
      if ((0 < local_54) || (0 < iVar11)) {
        piVar3 = &local_54;
        if (iVar11 <= local_54) {
          piVar3 = (int *)&local_68;
        }
        piVar2 = &local_54;
        if (local_54 <= iVar11) {
          piVar2 = (int *)&local_68;
        }
        if (iVar11 < 1 || local_54 < 1) {
          piVar3 = piVar2;
        }
        iVar11 = *piVar3;
        if (*piVar10 <= *piVar3) {
          iVar11 = *piVar10;
        }
        puVar6 = puVar7;
        puVar13 = puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096cd84:
          puVar12 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = (undefined8 *)*puVar7;
          puVar13 = (undefined8 *)(param_1 + 0x1540);
          do {
            while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 4) {
              if (*(int *)((long)puVar6 + 0x1c) == 3) goto LAB_0096cd84;
              puVar13 = puVar6 + 1;
              puVar12 = (undefined8 *)*puVar13;
              if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096cd84;
            }
            puVar12 = (undefined8 *)*puVar6;
            puVar13 = puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          puVar12 = (undefined8 *)*puVar6;
        }
        if (puVar12 == (undefined8 *)0x0) {
          puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
          uVar4 = DAT_004189a0;
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = puVar6;
          *(undefined8 *)((long)puVar12 + 0x1c) = uVar4;
          *puVar13 = puVar12;
          puVar6 = puVar12;
          if (*(long *)*plVar1 != 0) {
            *plVar1 = *(long *)*plVar1;
            puVar6 = (undefined8 *)*puVar13;
          }
          FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
          *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
        }
        *(int *)(puVar12 + 4) = iVar11;
        if (2 < (*(uint *)(PTR_PTR_0199aaa8 + 0x10) & 0xf)) {
          puVar6 = puVar7;
          puVar13 = puVar7;
          if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096ce60:
            puVar12 = (undefined8 *)*puVar13;
          }
          else {
            puVar12 = (undefined8 *)*puVar7;
            puVar13 = (undefined8 *)(param_1 + 0x1540);
            do {
              while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 4) {
                if (*(int *)((long)puVar6 + 0x1c) == 3) goto LAB_0096ce60;
                puVar13 = puVar6 + 1;
                puVar12 = (undefined8 *)*puVar13;
                if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096ce60;
              }
              puVar12 = (undefined8 *)*puVar6;
              puVar13 = puVar6;
            } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
            puVar12 = (undefined8 *)*puVar6;
          }
          if (puVar12 == (undefined8 *)0x0) {
            puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
            uVar4 = DAT_004189a0;
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = puVar6;
            *(undefined8 *)((long)puVar12 + 0x1c) = uVar4;
            *puVar13 = puVar12;
            puVar6 = puVar12;
            if (*(long *)*plVar1 != 0) {
              *plVar1 = *(long *)*plVar1;
              puVar6 = (undefined8 *)*puVar13;
            }
            FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
            *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
          }
          FUN_00871130(PTR_PTR_0199aaa8,3,
                       "Residuals / patches and observation target is {} (out of {} original residuals and {} patches)"
                       ,0x5e,(long)*(int *)(puVar12 + 4),(long)iVar5,(long)iVar9);
        }
        goto LAB_0096cef4;
      }
    }
  }
  else {
    do {
      if (*piVar10 == 3) goto LAB_0096cc2c;
      piVar10 = piVar10 + 1;
    } while (piVar3 != piVar10);
LAB_0096cef4:
    piVar10 = (int *)*param_2;
    piVar3 = (int *)param_2[1];
    if (piVar10 != piVar3) {
      while (*piVar10 != 6) {
        piVar10 = piVar10 + 1;
        if (piVar3 == piVar10) {
          return;
        }
      }
    }
    if (piVar10 == piVar3) {
      return;
    }
    local_68 = *(undefined8 *)(param_1 + 0xb8);
    iVar5 = FUN_00a684c4(*(undefined8 *)(param_1 + 0x10),&local_68);
    iVar9 = (int)(*(float *)(param_1 + 400) * (float)*(int *)(**(long **)(param_1 + 0x10) + 0xfc));
    local_68 = CONCAT44(local_68._4_4_,iVar9);
    local_54 = (int)(*(float *)(param_1 + 0x194) * (float)iVar5);
    if ((0 < iVar9) || (0 < local_54)) {
      piVar10 = &local_54;
      if (iVar9 <= local_54) {
        piVar10 = (int *)&local_68;
      }
      piVar3 = &local_54;
      if (local_54 <= iVar9) {
        piVar3 = (int *)&local_68;
      }
      if (local_54 < 1 || iVar9 < 1) {
        piVar10 = piVar3;
      }
      iVar9 = *piVar10;
      puVar6 = puVar7;
      puVar13 = puVar7;
      if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
LAB_0096cffc:
        puVar12 = (undefined8 *)*puVar13;
      }
      else {
        puVar12 = (undefined8 *)*puVar7;
        puVar13 = (undefined8 *)(param_1 + 0x1540);
        do {
          while (puVar6 = puVar12, *(int *)((long)puVar6 + 0x1c) < 7) {
            if (*(int *)((long)puVar6 + 0x1c) == 6) goto LAB_0096cffc;
            puVar13 = puVar6 + 1;
            puVar12 = (undefined8 *)*puVar13;
            if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_0096cffc;
          }
          puVar12 = (undefined8 *)*puVar6;
          puVar13 = puVar6;
        } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        puVar12 = (undefined8 *)*puVar6;
      }
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar4 = DAT_00417ea8;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = puVar6;
        *(undefined8 *)((long)puVar12 + 0x1c) = uVar4;
        *puVar13 = puVar12;
        puVar6 = puVar12;
        if (*(long *)*plVar1 != 0) {
          *plVar1 = *(long *)*plVar1;
          puVar6 = (undefined8 *)*puVar13;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar6);
        *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
      }
      *(int *)(puVar12 + 4) = iVar9;
      if ((*(uint *)(PTR_PTR_0199aaa8 + 0x10) & 0xf) < 3) {
        return;
      }
      if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)*puVar7;
        puVar6 = puVar7;
      }
      else {
        puVar13 = (undefined8 *)*puVar7;
        puVar6 = (undefined8 *)(param_1 + 0x1540);
LAB_0096d09c:
        do {
          puVar7 = puVar13;
          if (*(int *)((long)puVar7 + 0x1c) < 7) {
            if (*(int *)((long)puVar7 + 0x1c) != 6) {
              puVar6 = puVar7 + 1;
              puVar13 = (undefined8 *)*puVar6;
              if ((undefined8 *)*puVar6 != (undefined8 *)0x0) goto LAB_0096d09c;
            }
            puVar13 = (undefined8 *)*puVar6;
            goto joined_r0x0096d0f8;
          }
          puVar13 = (undefined8 *)*puVar7;
          puVar6 = puVar7;
        } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
        puVar13 = (undefined8 *)*puVar7;
      }
joined_r0x0096d0f8:
      if (puVar13 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar4 = DAT_00417ea8;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = puVar7;
        *(undefined8 *)((long)puVar13 + 0x1c) = uVar4;
        *puVar6 = puVar13;
        puVar7 = puVar13;
        if (*(long *)*plVar1 != 0) {
          *plVar1 = *(long *)*plVar1;
          puVar7 = (undefined8 *)*puVar6;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x1540),puVar7);
        *(long *)(param_1 + 0x1548) = *(long *)(param_1 + 0x1548) + 1;
      }
      FUN_006e0b30(PTR_PTR_0199aaa8,3,"Descriptors target is {} (out of {} original descriptors)",
                   0x39,(long)*(int *)(puVar13 + 4),(long)iVar5);
      return;
    }
  }
LAB_0096d194:
  pcVar8 = "(0 < absoluteTarget || 0 < relativeTarget)";
LAB_0096d1a8:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar8,&DAT_0040e0d9,0);
}


// ==== 0096d1bc  FUN_0096d1bc  size=348

void FUN_0096d1bc(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_58;
  void *local_50;
  void *local_48;
  void *local_38;
  void *local_30;
  
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  if (*(int *)(param_2 + 0xb8) != -1) {
    lVar2 = FUN_018f5418();
    local_50 = *(void **)(param_2 + 0xb8);
                    /* try { // try from 0096d210 to 0096d21b has its CatchHandler @ 0096d374 */
    FUN_00a68688(&local_38,*(undefined8 *)(param_2 + 0x10),&local_50);
    if (local_38 != local_30) {
      local_58 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d234 to 0096d243 has its CatchHandler @ 0096d354 */
      FUN_00a674c0(&local_50,*(undefined8 *)(param_2 + 0x10),&local_58,&local_38);
      local_58 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d250 to 0096d257 has its CatchHandler @ 0096d31c */
      FUN_00a67870(*(undefined8 *)(param_2 + 0x10),&local_58);
      *(int *)(param_1 + 5) = (int)((ulong)((long)local_48 - (long)local_50) >> 2);
                    /* try { // try from 0096d268 to 0096d273 has its CatchHandler @ 0096d318 */
      FUN_0096af40(param_1,0);
      *(undefined1 *)(param_1 + 4) = 1;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        free(local_50);
      }
    }
    lVar3 = FUN_018f5418();
    lVar1 = (lVar3 - lVar2) / 1000000;
    if (lVar1 * 1000000 < lVar3 - lVar2) {
      lVar1 = lVar1 + 1;
    }
    *(float *)(param_1 + 3) = ((float)lVar1 / 1000.0) / 1000.0;
    if (local_38 != (void *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    return;
  }
                    /* try { // try from 0096d2fc to 0096d317 has its CatchHandler @ 0096d384 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
}


// ==== 0096d3a0  FUN_0096d3a0  size=776

void FUN_0096d3a0(undefined8 *param_1,long param_2,undefined8 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_d0;
  undefined8 local_c8;
  void *local_c0;
  char *local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  
  FUN_0096c46c();
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  if (*(int *)(param_2 + 0xb8) == -1) {
                    /* try { // try from 0096d658 to 0096d673 has its CatchHandler @ 0096d798 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  local_c8 = (char *)CONCAT44(*(undefined4 *)(param_2 + 0xbc),*(int *)(param_2 + 0xb8));
                    /* try { // try from 0096d414 to 0096d41b has its CatchHandler @ 0096d734 */
  iVar2 = FUN_00cbfe6c(**(undefined8 **)(param_2 + 0x10),&local_c8);
  if (param_4 < iVar2) {
    lVar3 = FUN_018f5418();
    local_78 = (void *)0x0;
    local_70 = (void *)0x0;
    local_68 = 0;
                    /* try { // try from 0096d434 to 0096d447 has its CatchHandler @ 0096d724 */
    FUN_0096edb8(param_2,param_4,param_5,&local_78);
    local_98 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d454 to 0096d45f has its CatchHandler @ 0096d714 */
    FUN_00a6559c(&local_90,*(undefined8 *)(param_2 + 0x10),&local_98);
    lVar6 = (long)local_88 - (long)local_90 >> 3;
    lVar5 = (long)local_70 - (long)local_78 >> 2;
    if (lVar6 != lVar5) {
      local_c8 = "allClusterIds.size()";
      local_b8 = "perClusterConstraints.size()";
                    /* try { // try from 0096d68c to 0096d6a7 has its CatchHandler @ 0096d768 */
      local_c0 = (void *)lVar6;
      local_b0 = (void *)lVar5;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("allClusterIds.size() == perClusterConstraints.size()",&local_c8,&DAT_0040e0d9,0)
      ;
    }
    if (local_88 != local_90) {
      uVar7 = 0;
      do {
        pvVar1 = local_90;
        local_c8 = *(char **)((long)local_90 + uVar7 * 8);
                    /* try { // try from 0096d4f0 to 0096d4f7 has its CatchHandler @ 0096d758 */
        iVar2 = FUN_00cbfe6c(**(undefined8 **)(param_2 + 0x10),&local_c8);
        if (param_5 < iVar2) {
          local_c8 = *(char **)((long)pvVar1 + uVar7 * 8);
                    /* try { // try from 0096d508 to 0096d523 has its CatchHandler @ 0096d738 */
          uVar4 = FUN_009688b4(param_2,&local_c8,0,param_6);
          if ((uVar4 & 1) == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
          }
          local_c8 = *(char **)((long)pvVar1 + uVar7 * 8);
                    /* try { // try from 0096d53c to 0096d54b has its CatchHandler @ 0096d748 */
          uVar4 = FUN_00969cf0(param_2,param_3,*(undefined4 *)((long)local_78 + uVar7 * 4),&local_c8
                              );
          if ((uVar4 & 1) == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
          }
          FUN_0068cfac(param_2 + 0x160,*(undefined8 *)(param_2 + 0x168));
          *(undefined8 *)(param_2 + 0x168) = 0;
          *(undefined8 *)(param_2 + 0x170) = 0;
          *(long *)(param_2 + 0x160) = param_2 + 0x168;
          FUN_0068cfac(param_2 + 0x178,*(undefined8 *)(param_2 + 0x180));
          *(undefined8 *)(param_2 + 0x180) = 0;
          *(undefined8 *)(param_2 + 0x188) = 0;
          *(long *)(param_2 + 0x178) = param_2 + 0x180;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)((long)local_88 - (long)local_90 >> 3));
    }
    local_d0 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d560 to 0096d573 has its CatchHandler @ 0096d704 */
    FUN_0096a800(&local_c8,param_2,&local_d0,0);
                    /* try { // try from 0096d57c to 0096d583 has its CatchHandler @ 0096d6ac */
    FUN_0096af40(param_1,param_1[1],local_c8,local_c0);
    *(int *)(param_1 + 5) =
         *(int *)(param_1 + 5) + (int)((ulong)((long)local_c0 - (long)local_c8) >> 2);
    lVar6 = FUN_018f5418();
    lVar5 = (lVar6 - lVar3) / 1000000;
    if (lVar5 * 1000000 < lVar6 - lVar3) {
      lVar5 = lVar5 + 1;
    }
    *(float *)(param_1 + 3) = ((float)lVar5 / 1000.0) / 1000.0;
                    /* try { // try from 0096d5f4 to 0096d5f7 has its CatchHandler @ 0096d6a8 */
    FUN_00969e98(param_2 + 0x20);
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (local_c8 != (char *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
  return;
}


// ==== 0096d7b4  FUN_0096d7b4  size=812

void FUN_0096d7b4(undefined8 *param_1,long param_2,undefined8 param_3,int param_4,undefined8 param_5
                 ,undefined4 param_6,int param_7)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_d8;
  undefined8 local_d0;
  void *local_c8;
  char *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  FUN_0096c46c();
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  if (*(int *)(param_2 + 0xb8) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  local_d0 = (char *)CONCAT44(*(undefined4 *)(param_2 + 0xbc),*(int *)(param_2 + 0xb8));
  iVar2 = FUN_00a66f28(*(undefined8 *)(param_2 + 0x10),&local_d0);
  if (param_4 < iVar2) {
    local_d0 = *(char **)(param_2 + 0xb8);
    iVar2 = FUN_00cbfe6c(**(undefined8 **)(param_2 + 0x10),&local_d0);
    lVar4 = FUN_018f5418();
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    local_70 = 0;
                    /* try { // try from 0096d860 to 0096d873 has its CatchHandler @ 0096db54 */
    FUN_0096f178(param_2,param_4,param_7,&local_80);
    local_a0 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d880 to 0096d88b has its CatchHandler @ 0096db44 */
    FUN_00a6559c(&local_98,*(undefined8 *)(param_2 + 0x10),&local_a0);
    lVar7 = (long)local_90 - (long)local_98 >> 3;
    lVar6 = (long)local_78 - (long)local_80 >> 2;
    if (lVar7 != lVar6) {
      local_d0 = "allClusterIds.size()";
      local_c0 = "perClusterConstraints.size()";
                    /* try { // try from 0096dac4 to 0096dadf has its CatchHandler @ 0096db94 */
      local_c8 = (void *)lVar7;
      local_b8 = (void *)lVar6;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("allClusterIds.size() == perClusterConstraints.size()",&local_d0,&DAT_0040e0d9,0)
      ;
    }
    if (local_90 != local_98) {
      uVar8 = 0;
      do {
        pvVar1 = local_98;
        local_d0 = *(char **)((long)local_98 + uVar8 * 8);
                    /* try { // try from 0096d91c to 0096d923 has its CatchHandler @ 0096db84 */
        iVar3 = FUN_00a66f28(*(undefined8 *)(param_2 + 0x10),&local_d0);
        if (param_7 < iVar3) {
          local_d0 = *(char **)((long)pvVar1 + uVar8 * 8);
                    /* try { // try from 0096d934 to 0096d94f has its CatchHandler @ 0096db64 */
          uVar5 = FUN_009688b4(param_2,&local_d0,1,param_6);
          if ((uVar5 & 1) == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
          }
          local_d0 = *(char **)((long)pvVar1 + uVar8 * 8);
                    /* try { // try from 0096d968 to 0096d977 has its CatchHandler @ 0096db74 */
          uVar5 = FUN_0096a0a8(param_2,param_3,*(undefined4 *)((long)local_80 + uVar8 * 4),&local_d0
                              );
          if ((uVar5 & 1) == 0) {
            *(undefined1 *)(param_1 + 4) = 0;
          }
          FUN_0068cfac(param_2 + 0x160,*(undefined8 *)(param_2 + 0x168));
          *(undefined8 *)(param_2 + 0x168) = 0;
          *(undefined8 *)(param_2 + 0x170) = 0;
          *(long *)(param_2 + 0x160) = param_2 + 0x168;
          FUN_0068cfac(param_2 + 0x178,*(undefined8 *)(param_2 + 0x180));
          *(undefined8 *)(param_2 + 0x180) = 0;
          *(undefined8 *)(param_2 + 0x188) = 0;
          *(long *)(param_2 + 0x178) = param_2 + 0x180;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)((long)local_90 - (long)local_98 >> 3));
    }
    local_d8 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d98c to 0096d99f has its CatchHandler @ 0096db34 */
    FUN_0096a800(&local_d0,param_2,&local_d8,0);
    *(int *)((long)param_1 + 0x2c) = (int)((ulong)((long)local_b0 - (long)local_b8) >> 4);
    local_68 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 0096d9c0 to 0096d9c7 has its CatchHandler @ 0096dae4 */
    iVar3 = FUN_00cbfe6c(**(undefined8 **)(param_2 + 0x10),&local_68);
    *(int *)(param_1 + 5) = iVar2 - iVar3;
    lVar7 = FUN_018f5418();
    lVar6 = (lVar7 - lVar4) / 1000000;
    if (lVar6 * 1000000 < lVar7 - lVar4) {
      lVar6 = lVar6 + 1;
    }
    *(float *)(param_1 + 3) = ((float)lVar6 / 1000.0) / 1000.0;
                    /* try { // try from 0096da2c to 0096da2f has its CatchHandler @ 0096dae0 */
    FUN_00969e98(param_2 + 0x20);
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_d0 != (char *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
  }
  return;
}


// ==== 0096dbc0  FUN_0096dbc0  size=788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0096dbc0(undefined8 *param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  void *pvVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined4 *local_d8;
  undefined4 *local_d0;
  void *local_c0;
  void *local_b8;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  if (*(int *)(param_2 + 0xb8) == -1) {
LAB_0096de80:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  local_80 = (char *)CONCAT44(*(undefined4 *)(param_2 + 0xbc),*(int *)(param_2 + 0xb8));
  iVar7 = FUN_00a67ec8(*(undefined8 *)(param_2 + 0x10),&local_80);
  local_80 = *(char **)(param_2 + 0xb8);
  iVar8 = FUN_00a68024(*(undefined8 *)(param_2 + 0x10),&local_80);
  if ((param_3 < iVar7) || (param_3 < iVar8)) {
    if (*(int *)(param_2 + 0xb8) == -1) goto LAB_0096de80;
    iVar9 = iVar8;
    if (iVar8 <= iVar7) {
      iVar9 = iVar7;
    }
    iVar9 = iVar9 - param_3;
    if (iVar9 < 1) {
      uStack_78 = (ulong)iVar9;
      local_80 = "numToRemove";
      local_70 = "0";
      uStack_68 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("numToRemove > 0",&local_80,&DAT_0040e0d9,0);
    }
    FUN_0096f4bc(auStack_a8,param_2);
                    /* try { // try from 0096dc80 to 0096dc93 has its CatchHandler @ 0096dedc */
    FUN_0096fda0(&local_c0,param_2,iVar9,auStack_a8);
    pvVar6 = local_b8;
    uVar4 = _UNK_0040eb38;
    uVar3 = _DAT_0040eb30;
    if (local_c0 != local_b8) {
      pvVar14 = local_c0;
      do {
        uVar16 = (ulong)*(int *)((long)pvVar14 + 0xc);
                    /* try { // try from 0096dccc to 0096dcdb has its CatchHandler @ 0096dee8 */
        FUN_00a68dc8(&local_d8,*(undefined8 *)(param_2 + 0x10),(long)pvVar14 + 8,pvVar14);
        uVar12 = (long)local_d0 - (long)local_d8;
        uVar11 = (long)uVar12 >> 2;
        if (uVar11 < uVar16) {
          local_80 = "residuals.size()";
          local_70 = "numResToRemove";
                    /* try { // try from 0096de64 to 0096de7f has its CatchHandler @ 0096def8 */
          uStack_78 = uVar11;
          uStack_68 = uVar16;
                    /* WARNING: Subroutine does not return */
          FUN_006f059c("residuals.size() >= numResToRemove",&local_80,&DAT_0040e0d9,0);
        }
        if (4 < (long)uVar12) {
          puVar13 = local_d0 + -1;
          uStack_78 = uVar4;
          local_80 = (char *)uVar3;
          if (local_d8 < puVar13) {
            uVar12 = uVar12 >> 2;
            puVar15 = local_d8;
            do {
              uVar12 = uVar12 - 1;
              local_90 = 0;
                    /* try { // try from 0096dd2c to 0096dd3b has its CatchHandler @ 0096def0 */
              uStack_88 = uVar12;
              lVar10 = FUN_00972bd0(&local_80,param_2 + 0x1b0,&local_90);
              if (lVar10 != 0) {
                uVar1 = *puVar15;
                *puVar15 = puVar15[lVar10];
                puVar15[lVar10] = uVar1;
              }
              puVar15 = puVar15 + 1;
            } while (puVar15 < puVar13);
            uVar11 = (long)local_d0 - (long)local_d8 >> 2;
          }
        }
        if (uVar11 < uVar16) {
                    /* try { // try from 0096dd70 to 0096dd77 has its CatchHandler @ 0096dee4 */
          FUN_00972f78(&local_d8,uVar16 - uVar11);
          puVar15 = local_d8;
          puVar13 = local_d0;
          puVar2 = local_d0;
        }
        else {
          puVar15 = local_d8;
          puVar13 = local_d0;
          puVar2 = local_d0;
          if (uVar16 < uVar11) {
            puVar13 = local_d8 + uVar16;
            puVar2 = puVar13;
            local_d0 = puVar13;
          }
        }
        for (; puVar5 = local_d0, puVar15 != local_d0; puVar15 = puVar15 + 1) {
          uVar12 = (ulong)local_80 >> 0x20;
          local_80 = (char *)CONCAT44((int)uVar12,*puVar15);
                    /* try { // try from 0096dda0 to 0096ddab has its CatchHandler @ 0096def4 */
          local_d0 = puVar2;
          FUN_00a68f04(*(undefined8 *)(param_2 + 0x10),(long)pvVar14 + 8,&local_80);
          puVar13 = local_d8;
          puVar2 = local_d0;
          local_d0 = puVar5;
        }
        local_d0 = puVar2;
        if (puVar13 != (undefined4 *)0x0) {
          local_d0 = puVar13;
          free(puVar13);
        }
        pvVar14 = (void *)((long)pvVar14 + 0x10);
      } while (pvVar14 != pvVar6);
    }
    local_80 = *(char **)(param_2 + 0xb8);
                    /* try { // try from 0096dddc to 0096dde3 has its CatchHandler @ 0096ded8 */
    iVar9 = FUN_00a67ec8(*(undefined8 *)(param_2 + 0x10),&local_80);
    *(int *)(param_1 + 6) = iVar7 - iVar9;
    local_80 = *(char **)(param_2 + 0xb8);
                    /* try { // try from 0096ddf8 to 0096ddff has its CatchHandler @ 0096ded4 */
    iVar7 = FUN_00a68024(*(undefined8 *)(param_2 + 0x10),&local_80);
    *(int *)((long)param_1 + 0x34) = iVar8 - iVar7;
    if (local_c0 != (void *)0x0) {
      local_b8 = local_c0;
      free(local_c0);
    }
    FUN_006c3928(auStack_a8,local_a0);
  }
  return;
}


// ==== 0096df30  FUN_0096df30  size=1172

/* WARNING: Type propagation algorithm not settling */

void FUN_0096df30(undefined8 *param_1,long param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  long *******ppppppplVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long *******ppppppplVar12;
  uint uVar13;
  long ******pppppplVar14;
  long *******ppppppplVar15;
  uint uVar16;
  uint *puVar17;
  long *******ppppppplVar18;
  void *pvVar19;
  undefined4 local_d0;
  int iStack_cc;
  uint *local_c8;
  uint local_c0;
  long local_b8;
  void *local_b0;
  void *local_a8;
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined8 local_80;
  long *******local_78;
  char *local_70;
  ulong uStack_68;
  
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  if (*(int *)(param_2 + 0xb8) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  local_80 = (char *)CONCAT44(*(undefined4 *)(param_2 + 0xbc),*(int *)(param_2 + 0xb8));
  iVar7 = FUN_00a684c4(*(undefined8 *)(param_2 + 0x10),&local_80);
  iVar9 = iVar7 - param_3;
  if (iVar9 != 0 && param_3 <= iVar7) {
    if (iVar9 < 1) {
      local_78 = (long *******)(long)iVar9;
      local_80 = "numToRemove";
      local_70 = "0";
      uStack_68 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("numToRemove > 0",&local_80,&DAT_0040e0d9,0);
    }
    FUN_009705a8(auStack_98,param_2);
                    /* try { // try from 0096dfb8 to 0096dfcb has its CatchHandler @ 0096e3c8 */
    FUN_009708ec(&local_b0,param_2,iVar9,auStack_98);
    pvVar4 = local_a8;
    puVar2 = PTR_DAT_0199b2c0;
    puVar1 = PTR_DAT_0199b2b8;
    if (local_b0 != local_a8) {
      pvVar19 = local_b0;
LAB_0096e018:
      iVar9 = *(int *)((long)pvVar19 + 4);
                    /* try { // try from 0096e020 to 0096e02b has its CatchHandler @ 0096e3d0 */
      FUN_00a6704c(&local_c8,*(undefined8 *)(param_2 + 0x10),pvVar19);
      lVar3 = local_b8;
      pppppplVar14 = (long ******)0x0;
      puVar17 = local_c8;
      uVar16 = local_c0;
      do {
        pppppplVar14 = (long ******)((ulong)pppppplVar14 & 0xffffffff);
        do {
          uVar11 = (ulong)uVar16;
          if (((*puVar1 & 1) == 0) && (iVar8 = FUN_0192134c(puVar1), iVar8 != 0)) {
            *(uint *)puVar2 = *(uint *)puVar2 | 0x7fffffff;
            FUN_01921464(puVar1);
          }
          if (((*puVar17 ^ *(uint *)puVar2) & 0x7fffffff) == 0) {
            if ((int)pppppplVar14 <= iVar9) {
              local_80 = "numPntDescriptors";
              local_70 = "numDescsToRemove";
                    /* try { // try from 0096e354 to 0096e36f has its CatchHandler @ 0096e3ec */
              local_78 = (long *******)pppppplVar14;
              uStack_68 = (long)iVar9;
                    /* WARNING: Subroutine does not return */
              FUN_006ee780("numPntDescriptors > numDescsToRemove",&local_80,&DAT_0040e0d9,0);
            }
            iStack_cc = (int)pppppplVar14 + -1;
            local_78 = (long *******)0x0;
            local_70 = (char *)0x0;
            local_d0 = 0;
            local_80 = (char *)&local_78;
            if (iVar9 != 0) goto LAB_0096e1dc;
            goto LAB_0096e0c8;
          }
          uVar10 = *puVar17 & 0x1fffff;
          bVar6 = uVar10 != uVar16;
          pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
          uVar16 = uVar10;
        } while (bVar6);
        puVar17 = (uint *)(*(long *)(lVar3 + 0x58) + uVar11 * 4);
        uVar16 = *puVar17 & 0x1fffff;
      } while( true );
    }
LAB_0096e2dc:
    local_80 = *(char **)(param_2 + 0xb8);
                    /* try { // try from 0096e2e8 to 0096e2ef has its CatchHandler @ 0096e3c4 */
    iVar9 = FUN_00a684c4(*(undefined8 *)(param_2 + 0x10),&local_80);
    *(int *)(param_1 + 7) = iVar7 - iVar9;
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    FUN_006c3928(auStack_98,local_90);
  }
  return;
LAB_0096e1dc:
  do {
                    /* try { // try from 0096e1dc to 0096e27f has its CatchHandler @ 0096e3d8 */
    iVar8 = FUN_00856110(&local_d0,param_2 + 0x1b0,&local_d0);
    ppppppplVar12 = local_78;
    ppppppplVar15 = (long *******)&local_78;
    ppppppplVar18 = (long *******)&local_78;
    if (local_78 == (long *******)0x0) {
LAB_0096e26c:
      pppppplVar14 = *ppppppplVar15;
    }
    else {
      do {
        if (*(int *)((long)ppppppplVar12 + 0x1c) <= iVar8) {
          if (iVar8 <= *(int *)((long)ppppppplVar12 + 0x1c)) goto LAB_0096e1d0;
          ppppppplVar12 = ppppppplVar12 + 1;
        }
        ppppppplVar12 = (long *******)*ppppppplVar12;
        ppppppplVar5 = local_78;
      } while (ppppppplVar12 != (long *******)0x0);
      do {
        while (ppppppplVar18 = ppppppplVar5, *(int *)((long)ppppppplVar18 + 0x1c) <= iVar8) {
          if (iVar8 <= *(int *)((long)ppppppplVar18 + 0x1c)) goto LAB_0096e26c;
          ppppppplVar15 = ppppppplVar18 + 1;
          ppppppplVar5 = (long *******)*ppppppplVar15;
          if ((long *******)*ppppppplVar15 == (long *******)0x0) goto LAB_0096e26c;
        }
        ppppppplVar15 = ppppppplVar18;
        ppppppplVar5 = (long *******)*ppppppplVar18;
      } while ((long *******)*ppppppplVar18 != (long *******)0x0);
      pppppplVar14 = *ppppppplVar18;
    }
    if (pppppplVar14 == (long ******)0x0) {
      pppppplVar14 = (long ******)FUN_0068b3fc(0x20);
      *(int *)((long)pppppplVar14 + 0x1c) = iVar8;
      *pppppplVar14 = (long *****)0x0;
      pppppplVar14[1] = (long *****)0x0;
      pppppplVar14[2] = (long *****)ppppppplVar18;
      *ppppppplVar15 = pppppplVar14;
      if (*(long ********)local_80 != (long *******)0x0) {
        pppppplVar14 = *ppppppplVar15;
        local_80 = (char *)*(long ********)local_80;
      }
      FUN_0068b434(local_78,pppppplVar14);
      local_70 = (char *)((long)local_70 + 1);
    }
LAB_0096e1d0:
  } while (local_70 < (ulong)(long)iVar9);
LAB_0096e0c8:
  lVar3 = local_b8;
  uVar16 = local_c0;
  puVar17 = local_c8;
  if (((*puVar1 & 1) == 0) && (iVar9 = FUN_0192134c(puVar1), iVar9 != 0)) {
    *(uint *)puVar2 = *(uint *)puVar2 | 0x7fffffff;
    FUN_01921464(puVar1);
  }
  uVar10 = *puVar17;
  if (((*(uint *)puVar2 ^ uVar10) & 0x7fffffff) != 0) {
    if (local_78 == (long *******)0x0) {
      do {
        uVar13 = uVar10 & 0x1fffff;
        if ((uVar10 & 0x1fffff) == uVar16) {
          puVar17 = (uint *)(*(long *)(lVar3 + 0x58) + (ulong)uVar16 * 4);
          uVar13 = *puVar17 & 0x1fffff;
        }
        uVar16 = uVar13;
        uVar10 = *puVar17;
      } while (((*(uint *)puVar2 ^ uVar10) & 0x7fffffff) != 0);
    }
    else {
      iVar9 = 0;
      ppppppplVar12 = local_78;
joined_r0x0096e0fc:
      for (; ppppppplVar12 != (long *******)0x0; ppppppplVar12 = (long *******)*ppppppplVar12) {
        if (*(int *)((long)ppppppplVar12 + 0x1c) <= iVar9) {
          if (iVar9 <= *(int *)((long)ppppppplVar12 + 0x1c)) {
                    /* try { // try from 0096e16c to 0096e173 has its CatchHandler @ 0096e3d4 */
            FUN_00a6911c(*(undefined8 *)(param_2 + 0x10),puVar17);
            uVar10 = *puVar17;
            break;
          }
          ppppppplVar12 = ppppppplVar12 + 1;
        }
      }
      uVar13 = uVar10 & 0x1fffff;
      if (uVar13 == uVar16) {
        puVar17 = (uint *)(*(long *)(lVar3 + 0x58) + (ulong)uVar16 * 4);
        uVar13 = *puVar17 & 0x1fffff;
      }
      uVar10 = *puVar17;
      if (((*(uint *)puVar2 ^ uVar10) & 0x7fffffff) != 0) {
        iVar9 = iVar9 + 1;
        ppppppplVar12 = local_78;
        uVar16 = uVar13;
        goto joined_r0x0096e0fc;
      }
    }
  }
  FUN_0068cfac(&local_80,local_78);
  pvVar19 = (void *)((long)pvVar19 + 8);
  if (pvVar19 == pvVar4) goto LAB_0096e2dc;
  goto LAB_0096e018;
}


// ==== 0096e428  FUN_0096e428  size=216

void FUN_0096e428(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined8 *puVar4;
  
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  puVar4 = (undefined8 *)*param_3;
  puVar1 = (undefined8 *)param_3[1];
  if (puVar4 != puVar1) {
    uVar2 = 0;
    bVar3 = 1;
    while( true ) {
      *(byte *)(param_1 + 4) = bVar3 & *(byte *)(puVar4 + 4);
                    /* try { // try from 0096e47c to 0096e483 has its CatchHandler @ 0096e500 */
      FUN_0096af40(param_1,uVar2,*puVar4,puVar4[1]);
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + *(int *)(puVar4 + 5);
      *(float *)(param_1 + 3) = *(float *)(puVar4 + 3) + *(float *)(param_1 + 3);
      *(int *)((long)param_1 + 0x2c) =
           *(int *)((long)param_1 + 0x2c) + *(int *)((long)puVar4 + 0x2c);
      *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + *(int *)(puVar4 + 6);
      *(int *)((long)param_1 + 0x34) =
           *(int *)((long)param_1 + 0x34) + *(int *)((long)puVar4 + 0x34);
      *(int *)(param_1 + 7) = *(int *)(param_1 + 7) + *(int *)(puVar4 + 7);
      if (puVar1 + -8 == puVar4) break;
      bVar3 = *(byte *)(param_1 + 4);
      uVar2 = param_1[1];
      puVar4 = puVar4 + 8;
    }
  }
  return;
}


// ==== 0096e520  FUN_0096e520  size=1624

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0096e520(long param_1)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte *__ptr;
  long lVar9;
  uint *puVar10;
  byte local_148 [8];
  ulong local_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  undefined8 *local_120;
  byte local_118 [8];
  ulong local_110;
  void *local_108;
  char *local_100;
  ulong uStack_f8;
  char *local_f0;
  ulong local_e8;
  undefined *local_e0;
  void *local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  ulong local_b8;
  char *local_b0;
  void *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  void *local_90;
  byte local_88;
  undefined4 local_87;
  undefined1 local_83;
  void *local_78;
  byte local_70;
  undefined4 uStack_6f;
  undefined3 uStack_6b;
  undefined1 local_68;
  void *local_60;
  
  local_d0 = (char *)CONCAT35(local_d0._5_3_,0x73655200);
  local_100 = (char *)((ulong)local_100 & 0xffffffffffff0000);
  local_e8 = 0x73746e696f500c;
  local_d0 = (char *)CONCAT71(local_d0._1_7_,6);
  local_b8 = 0x736568637461500e;
  local_b0 = (char *)((ulong)local_b0 & 0xffffffffffffff00);
  local_a0 = (char *)CONCAT35(local_a0._5_3_,0x73624f06);
  local_88 = 8;
  local_87 = 0x63736544;
  local_83 = 0;
  local_70 = 0xe;
  uStack_6b = 0x736769;
  uStack_6f = 0x5279654b;
  local_68 = 0;
                    /* try { // try from 0096e5e4 to 0096e5eb has its CatchHandler @ 0096ec7c */
  __ptr = (byte *)FUN_0068b3fc(0xa8);
                    /* try { // try from 0096e5f0 to 0096e5fb has its CatchHandler @ 0096ebc8 */
  FUN_01911874(__ptr,&local_100);
                    /* try { // try from 0096e604 to 0096e667 has its CatchHandler @ 0096ec8c */
  FUN_01911874(__ptr + 0x18,&local_e8);
  FUN_01911874(__ptr + 0x30,&local_d0);
  FUN_01911874(__ptr + 0x48,&local_b8);
  FUN_01911874(__ptr + 0x60,&local_a0);
  FUN_01911874(__ptr + 0x78,&local_88);
  FUN_01911874(__ptr + 0x90,&local_70);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if (((ulong)local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    free(local_d8);
  }
  if (((ulong)local_100 & 1) != 0) {
    free(local_f0);
  }
  local_100 = " ";
  uStack_f8 = 0;
  local_f0 = "Points";
  local_e8 = 0;
  local_e0 = &DAT_0037dc17;
  local_d8 = (void *)0x0;
  local_d0 = "Patches";
  uStack_c8 = 0;
  local_c0 = &DAT_0037e2b6;
  local_b8 = 0;
  local_b0 = "Desc";
  local_a8 = (void *)0x0;
  local_a0 = "KeyRigs";
  uStack_98 = 0;
                    /* try { // try from 0096e6fc to 0096e71b has its CatchHandler @ 0096ebb8 */
  FUN_018808a0(local_118,"{:<10}{:^10}{:^10}{:^10}{:^10}{:^10}{:^10}",0x2a,0xccccccc,&local_100);
  puVar7 = PTR_PTR_0199aaa8;
  if (2 < (*(uint *)(PTR_PTR_0199aaa8 + 0x10) & 0xf)) {
    uVar1 = (ulong)(local_118[0] >> 1);
    pvVar5 = (void *)((ulong)local_118 | 1);
    if ((local_118[0] & 1) != 0) {
      uVar1 = local_110;
      pvVar5 = local_108;
    }
                    /* try { // try from 0096e754 to 0096e76f has its CatchHandler @ 0096eb94 */
    FUN_0069cf20(PTR_PTR_0199aaa8,3,"{}",2,pvVar5,uVar1);
  }
                    /* try { // try from 0096e770 to 0096e777 has its CatchHandler @ 0096eba8 */
  local_120 = (undefined8 *)FUN_0068b3fc(0x50);
  uStack_128 = _UNK_00415868;
  local_130 = _DAT_00415860;
  uVar3 = *(uint *)(puVar7 + 0x10);
  *(undefined8 *)((long)local_120 + 0x3e) = 0x3d3d3d3d3d3d3d3d;
  local_120[5] = 0x3d3d3d3d3d3d3d3d;
  local_120[4] = 0x3d3d3d3d3d3d3d3d;
  local_120[7] = 0x3d3d3d3d3d3d3d3d;
  local_120[6] = 0x3d3d3d3d3d3d3d3d;
  local_120[1] = 0x3d3d3d3d3d3d3d3d;
  *local_120 = 0x3d3d3d3d3d3d3d3d;
  local_120[3] = 0x3d3d3d3d3d3d3d3d;
  local_120[2] = 0x3d3d3d3d3d3d3d3d;
  *(undefined1 *)((long)local_120 + 0x46) = 0;
  if (2 < (uVar3 & 0xf)) {
    uVar1 = local_130 >> 1 & 0x7f;
    puVar6 = (undefined8 *)((ulong)&local_130 | 1);
    if ((local_130 & 1) != 0) {
      uVar1 = uStack_128;
      puVar6 = local_120;
    }
                    /* try { // try from 0096e7dc to 0096e7f7 has its CatchHandler @ 0096eb90 */
    FUN_0069cf20(PTR_PTR_0199aaa8,3,"{}",2,puVar6,uVar1);
  }
  puVar10 = *(uint **)(param_1 + 0x198);
  puVar2 = *(uint **)(param_1 + 0x1a0);
  if (puVar10 != puVar2) {
    do {
      local_f0 = (char *)(ulong)*puVar10;
      local_a0 = (char *)(ulong)puVar10[1];
      local_e0 = (undefined *)(ulong)puVar10[2];
      local_c0 = (undefined *)(ulong)puVar10[3];
      local_d0 = (char *)(ulong)puVar10[4];
      local_b0 = (char *)(ulong)puVar10[5];
      local_e8 = 0;
      uStack_f8 = (ulong)(byte)((byte)puVar10[6] >> 1);
      local_100 = (char *)((long)puVar10 + 0x19);
      if (((byte)puVar10[6] & 1) != 0) {
        uStack_f8 = *(ulong *)(puVar10 + 8);
        local_100 = *(char **)(puVar10 + 10);
      }
      local_d8 = (void *)0x0;
      uStack_c8 = 0;
      local_b8 = 0;
      local_a8 = (void *)0x0;
      uStack_98 = 0;
                    /* try { // try from 0096e870 to 0096e88b has its CatchHandler @ 0096ecd0 */
      FUN_018808a0(local_148,"{:<10}{:^10}{:^10}{:^10}{:^10}{:^10}{:^10}",0x2a,0x111111d,&local_100)
      ;
      if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
        uVar1 = (ulong)(local_148[0] >> 1);
        pvVar5 = (void *)((ulong)local_148 | 1);
        if ((local_148[0] & 1) != 0) {
          uVar1 = local_140;
          pvVar5 = local_138;
        }
                    /* try { // try from 0096e8b4 to 0096e8c7 has its CatchHandler @ 0096ecb8 */
        FUN_0069cf20(puVar7,3,"{}",2,pvVar5,uVar1);
      }
      if ((local_148[0] & 1) != 0) {
        free(local_138);
      }
      puVar10 = puVar10 + 0xc;
    } while (puVar2 != puVar10);
  }
  if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
    uVar1 = local_130 >> 1 & 0x7f;
    puVar6 = (undefined8 *)((ulong)&local_130 | 1);
    if ((local_130 & 1) != 0) {
      uVar1 = uStack_128;
      puVar6 = local_120;
    }
                    /* try { // try from 0096e90c to 0096e927 has its CatchHandler @ 0096eb8c */
    FUN_0069cf20(PTR_PTR_0199aaa8,3,"{}",2,puVar6,uVar1);
  }
  lVar9 = **(long **)(param_1 + 0x10);
  local_f0 = (char *)(ulong)*(uint *)(lVar9 + 0x62c);
  local_e0 = (undefined *)(ulong)*(uint *)(lVar9 + 0x72c);
  local_d0 = (char *)(ulong)*(uint *)(lVar9 + 0x57c);
  local_c0 = (undefined *)(ulong)*(uint *)(lVar9 + 0x6bc);
  local_b0 = (char *)(ulong)*(uint *)(lVar9 + 0xfc);
  local_a0 = (char *)(ulong)*(uint *)(lVar9 + 0x21c);
  local_100 = "Capacity";
  uStack_f8 = 0;
  local_e8 = 0;
  local_d8 = (void *)0x0;
  uStack_c8 = 0;
  local_b8 = 0;
  local_a8 = (void *)0x0;
  uStack_98 = 0;
                    /* try { // try from 0096e96c to 0096e98b has its CatchHandler @ 0096eba4 */
  FUN_018808a0(local_148,"{:<10}{:^10}{:^10}{:^10}{:^10}{:^10}{:^10}",0x2a,0x444444c,&local_100);
  puVar8 = PTR_PTR_0199aaa8;
  if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
    uVar1 = (ulong)(local_148[0] >> 1);
    pvVar5 = (void *)((ulong)local_148 | 1);
    if ((local_148[0] & 1) != 0) {
      uVar1 = local_140;
      pvVar5 = local_138;
    }
                    /* try { // try from 0096e9bc to 0096e9db has its CatchHandler @ 0096eb7c */
    FUN_0069cf20(PTR_PTR_0199aaa8,3,"{}",2,pvVar5,uVar1);
    if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 0096e9f0 to 0096ea03 has its CatchHandler @ 0096eb78 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),&DAT_0040e0d9,0);
    }
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_118[0] & 1) == 0) {
    bVar4 = __ptr[0x90];
  }
  else {
    free(local_108);
    bVar4 = __ptr[0x90];
  }
  if ((bVar4 & 1) == 0) {
    bVar4 = __ptr[0x78];
  }
  else {
    free(*(void **)(__ptr + 0xa0));
    bVar4 = __ptr[0x78];
  }
  if ((bVar4 & 1) == 0) {
    bVar4 = __ptr[0x60];
  }
  else {
    free(*(void **)(__ptr + 0x88));
    bVar4 = __ptr[0x60];
  }
  if ((bVar4 & 1) == 0) {
    bVar4 = __ptr[0x48];
  }
  else {
    free(*(void **)(__ptr + 0x70));
    bVar4 = __ptr[0x48];
  }
  if ((bVar4 & 1) == 0) {
    bVar4 = __ptr[0x30];
  }
  else {
    free(*(void **)(__ptr + 0x58));
    bVar4 = __ptr[0x30];
  }
  if ((bVar4 & 1) == 0) {
    bVar4 = __ptr[0x18];
  }
  else {
    free(*(void **)(__ptr + 0x40));
    bVar4 = __ptr[0x18];
  }
  if ((bVar4 & 1) == 0) {
    bVar4 = *__ptr;
  }
  else {
    free(*(void **)(__ptr + 0x28));
    bVar4 = *__ptr;
  }
  if ((bVar4 & 1) != 0) {
    free(*(void **)(__ptr + 0x10));
  }
  free(__ptr);
  return;
}


// ==== 0096edb8  FUN_0096edb8  size=912

void FUN_0096edb8(long param_1,int param_2,int param_3,long *param_4)

{
  char **ppcVar1;
  char **ppcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  char *pcVar6;
  size_t __n;
  int iVar7;
  void *__src;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  void *local_80;
  char *local_70;
  char *local_68;
  char *local_60;
  undefined8 uStack_58;
  
  if (*(int *)(param_1 + 0xb8) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  param_4[1] = *param_4;
  local_70 = *(char **)(param_1 + 0xb8);
  iVar5 = FUN_00cbfe6c(**(undefined8 **)(param_1 + 0x10),&local_70);
  if (0 < iVar5) {
    fVar11 = (float)param_2 / (float)iVar5;
    local_98._0_4_ = 0x3f800000;
    ppcVar1 = (char **)&local_98;
    if (fVar11 <= 1.0) {
      ppcVar1 = &local_70;
    }
    local_88._0_4_ = 0;
    local_70 = (char *)CONCAT44(local_70._4_4_,fVar11);
    ppcVar2 = (char **)&local_88;
    if (0.0 <= fVar11) {
      ppcVar2 = ppcVar1;
    }
    fVar11 = *(float *)ppcVar2;
    if (fVar11 <= 0.0) {
      pcVar6 = "targetOccupancyRatio > 0.0";
      local_60 = "0.0";
      uStack_58 = 0;
    }
    else {
      if (fVar11 <= 1.0) {
        local_90 = *(undefined8 *)(param_1 + 0xb8);
        FUN_00a65540(&local_88,*(undefined8 *)(param_1 + 0x10),&local_90);
        uVar10 = (long)local_80 - CONCAT44(local_88._4_4_,(undefined4)local_88);
        uVar8 = (long)uVar10 >> 3;
        if (uVar10 == 0) {
          local_70 = "allL1Nodes.size()";
          local_60 = "0";
          uStack_58 = 0;
                    /* try { // try from 0096f120 to 0096f13b has its CatchHandler @ 0096f15c */
          local_68 = (char *)uVar8;
                    /* WARNING: Subroutine does not return */
          FUN_006f059c("allL1Nodes.size() > 0",&local_70,&DAT_0040e0d9,0);
        }
        __src = (void *)*param_4;
        if ((ulong)(param_4[2] - (long)__src >> 2) < uVar8) {
          if ((long)uVar10 < 0) {
                    /* try { // try from 0096f13c to 0096f147 has its CatchHandler @ 0096f148 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar9 = param_4[1];
                    /* try { // try from 0096eeb4 to 0096eeb7 has its CatchHandler @ 0096f148 */
          __dest = (void *)FUN_0068b3fc(uVar10 >> 1);
          __n = lVar9 - (long)__src;
          if (0 < (long)__n) {
            memcpy(__dest,__src,__n);
          }
          *param_4 = (long)__dest;
          param_4[1] = (long)__dest + __n;
          param_4[2] = (long)((long)__dest + uVar8 * 4);
          if (__src != (void *)0x0) {
            free(__src);
          }
        }
        lVar9 = CONCAT44(local_88._4_4_,(undefined4)local_88);
        if ((void *)lVar9 == local_80) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          do {
                    /* try { // try from 0096ef24 to 0096ef2f has its CatchHandler @ 0096f158 */
            FUN_00a65c94(&local_70,*(undefined8 *)(param_1 + 0x10),lVar9);
            uVar10 = (long)local_68 - (long)local_70;
            if (local_70 != (char *)0x0) {
              local_68 = local_70;
              free(local_70);
            }
            iVar7 = (int)(float)(int)(fVar11 * (float)(int)(uVar10 >> 2));
            iVar4 = param_3;
            if (param_3 <= iVar7) {
              iVar4 = iVar7;
            }
            local_70 = (char *)CONCAT44(local_70._4_4_,iVar4);
            piVar3 = (int *)param_4[1];
            if (piVar3 == (int *)param_4[2]) {
                    /* try { // try from 0096ef70 to 0096ef7b has its CatchHandler @ 0096f14c */
              FUN_006c160c(param_4,&local_70);
            }
            else {
              *piVar3 = iVar4;
              param_4[1] = (long)(piVar3 + 1);
            }
            lVar9 = lVar9 + 8;
            iVar5 = (int)local_70 + iVar5;
          } while (local_80 != (void *)lVar9);
        }
        local_98._4_4_ = (int)((ulong)(param_4[1] - *param_4) >> 2) + -1;
        local_98._0_4_ = 0;
        if (iVar5 < param_2) {
          do {
                    /* try { // try from 0096efb0 to 0096efbf has its CatchHandler @ 0096f150 */
            iVar7 = FUN_00856110(&local_98,param_1 + 0x1b0,&local_98);
            iVar4 = *(int *)(*param_4 + (long)iVar7 * 4);
                    /* try { // try from 0096efd8 to 0096efdf has its CatchHandler @ 0096f154 */
            FUN_00a65c94(&local_70,*(undefined8 *)(param_1 + 0x10),
                         CONCAT44(local_88._4_4_,(undefined4)local_88) + (long)iVar7 * 8);
            uVar10 = (long)local_68 - (long)local_70;
            if (local_70 != (char *)0x0) {
              local_68 = local_70;
              free(local_70);
            }
            if (iVar4 < (int)(uVar10 >> 2)) {
              iVar5 = iVar5 + 1;
              *(int *)(*param_4 + (long)iVar7 * 4) = *(int *)(*param_4 + (long)iVar7 * 4) + 1;
            }
          } while (iVar5 < param_2);
        }
        local_80 = (void *)CONCAT44(local_88._4_4_,(undefined4)local_88);
        if (local_80 != (void *)0x0) {
          free(local_80);
        }
        return;
      }
      local_60 = "1.0";
      uStack_58 = 0x3ff0000000000000;
      pcVar6 = "targetOccupancyRatio <= 1.0";
    }
    local_70 = "targetOccupancyRatio";
    local_68 = (char *)(double)fVar11;
                    /* WARNING: Subroutine does not return */
    FUN_008c2328(pcVar6,&local_70,&DAT_0040e0d9,0);
  }
  local_68 = (char *)(long)iVar5;
  local_70 = "numMapPointsInSubtree";
  local_60 = "0";
  uStack_58 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("numMapPointsInSubtree > 0",&local_70,&DAT_0040e0d9,0);
}


// ==== 0096f178  FUN_0096f178  size=788

void FUN_0096f178(long param_1,int param_2,int param_3,long *param_4)

{
  char **ppcVar1;
  char **ppcVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  char *pcVar9;
  size_t __n;
  void *__src;
  ulong uVar10;
  long lVar11;
  float fVar12;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  void *local_88;
  undefined4 local_74;
  char *local_70;
  double local_68;
  char *local_60;
  undefined8 uStack_58;
  
  if (*(int *)(param_1 + 0xb8) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  param_4[1] = *param_4;
  local_70 = *(char **)(param_1 + 0xb8);
  iVar6 = FUN_00a66f28(*(undefined8 *)(param_1 + 0x10),&local_70);
  fVar12 = (float)param_2 / (float)iVar6;
  local_74 = 0x3f800000;
  ppcVar1 = (char **)&local_74;
  if (fVar12 <= 1.0) {
    ppcVar1 = &local_70;
  }
  local_90 = 0;
  local_70 = (char *)CONCAT44(local_70._4_4_,fVar12);
  ppcVar2 = (char **)&local_90;
  if (0.0 <= fVar12) {
    ppcVar2 = ppcVar1;
  }
  fVar12 = *(float *)ppcVar2;
  local_68 = (double)fVar12;
  if (fVar12 <= 0.0) {
    pcVar9 = "targetOccupancyRatio > 0.0";
    local_60 = "0.0";
    uStack_58 = 0;
  }
  else {
    if (fVar12 <= 1.0) {
      local_98 = *(undefined8 *)(param_1 + 0xb8);
      FUN_00a65540(&local_90,*(undefined8 *)(param_1 + 0x10),&local_98);
      uVar5 = (long)local_88 - CONCAT44(uStack_8c,local_90);
      uVar10 = (long)uVar5 >> 3;
      if (uVar5 == 0) {
        local_70 = "allL1Nodes.size()";
        local_60 = "0";
        uStack_58 = 0;
                    /* try { // try from 0096f464 to 0096f47f has its CatchHandler @ 0096f4a0 */
        local_68 = (double)uVar10;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("allL1Nodes.size() > 0",&local_70,&DAT_0040e0d9,0);
      }
      __src = (void *)*param_4;
      if ((ulong)(param_4[2] - (long)__src >> 2) < uVar10) {
        if ((long)uVar5 < 0) {
                    /* try { // try from 0096f480 to 0096f48b has its CatchHandler @ 0096f48c */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar11 = param_4[1];
                    /* try { // try from 0096f268 to 0096f26b has its CatchHandler @ 0096f48c */
        __dest = (void *)FUN_0068b3fc(uVar5 >> 1);
        __n = lVar11 - (long)__src;
        if (0 < (long)__n) {
          memcpy(__dest,__src,__n);
        }
        *param_4 = (long)__dest;
        param_4[1] = (long)__dest + __n;
        param_4[2] = (long)((long)__dest + uVar10 * 4);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      lVar11 = CONCAT44(uStack_8c,local_90);
      if ((void *)lVar11 == local_88) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        do {
                    /* try { // try from 0096f2d8 to 0096f2df has its CatchHandler @ 0096f49c */
          iVar7 = FUN_00a66f28(*(undefined8 *)(param_1 + 0x10),lVar11);
          iVar4 = param_3;
          if (param_3 <= (int)(float)(int)(fVar12 * (float)iVar7)) {
            iVar4 = (int)(float)(int)(fVar12 * (float)iVar7);
          }
          local_70 = (char *)CONCAT44(local_70._4_4_,iVar4);
          piVar3 = (int *)param_4[1];
          if (piVar3 == (int *)param_4[2]) {
                    /* try { // try from 0096f308 to 0096f313 has its CatchHandler @ 0096f490 */
            FUN_006c160c(param_4,&local_70);
          }
          else {
            *piVar3 = iVar4;
            param_4[1] = (long)(piVar3 + 1);
          }
          lVar11 = lVar11 + 8;
          iVar6 = (int)local_70 + iVar6;
        } while (local_88 != (void *)lVar11);
      }
      local_70 = (char *)((ulong)((int)((ulong)(param_4[1] - *param_4) >> 2) - 1) << 0x20);
      if (iVar6 < param_2) {
        do {
                    /* try { // try from 0096f348 to 0096f357 has its CatchHandler @ 0096f494 */
          iVar7 = FUN_00856110(&local_70,param_1 + 0x1b0,&local_70);
          iVar4 = *(int *)(*param_4 + (long)iVar7 * 4);
                    /* try { // try from 0096f370 to 0096f373 has its CatchHandler @ 0096f498 */
          iVar8 = FUN_00a66f28(*(undefined8 *)(param_1 + 0x10),
                               CONCAT44(uStack_8c,local_90) + (long)iVar7 * 8);
          if (iVar4 < iVar8) {
            iVar6 = iVar6 + 1;
            *(int *)(*param_4 + (long)iVar7 * 4) = *(int *)(*param_4 + (long)iVar7 * 4) + 1;
          }
        } while (iVar6 < param_2);
      }
      local_88 = (void *)CONCAT44(uStack_8c,local_90);
      if (local_88 != (void *)0x0) {
        free(local_88);
      }
      return;
    }
    local_60 = "1.0";
    uStack_58 = 0x3ff0000000000000;
    pcVar9 = "targetOccupancyRatio <= 1.0";
  }
  local_70 = "targetOccupancyRatio";
                    /* WARNING: Subroutine does not return */
  FUN_008c2328(pcVar9,&local_70,&DAT_0040e0d9,0);
}


// ==== 0096f4bc  FUN_0096f4bc  size=2076

void FUN_0096f4bc(long *param_1,long param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined *puVar4;
  bool bVar5;
  void *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  int iVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 local_e8;
  undefined4 uStack_e4;
  uint local_e0;
  undefined4 local_dc;
  long *local_d8;
  long local_d0 [2];
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  if (*(int *)(param_2 + 0xb8) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  iVar17 = 0;
  plVar18 = param_1 + 1;
  *plVar18 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar18;
  plVar16 = plVar18;
  plVar9 = plVar18;
  do {
    puVar15 = (undefined8 *)*plVar16;
    plVar20 = plVar16;
joined_r0x0096f5d4:
    if (puVar15 == (undefined8 *)0x0) {
                    /* try { // try from 0096f564 to 0096f56b has its CatchHandler @ 0096fd14 */
      puVar15 = (undefined8 *)FUN_0068b3fc(0x40);
      *(int *)(puVar15 + 4) = iVar17;
      puVar15[6] = 0;
      puVar15[7] = 0;
      puVar15[5] = 0;
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = plVar9;
      *plVar20 = (long)puVar15;
      puVar6 = puVar15;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar6 = (undefined8 *)*plVar20;
      }
      FUN_0068b434(param_1[1],puVar6);
      param_1[2] = param_1[2] + 1;
      puVar6 = puVar15 + 5;
      __ptr = (void *)*puVar6;
    }
    else {
      puVar6 = puVar15 + 5;
      __ptr = (void *)*puVar6;
    }
    if (__ptr != (void *)0x0) {
      puVar15[6] = __ptr;
      free(__ptr);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
    }
    iVar17 = iVar17 + 1;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    if (iVar17 == 8) {
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = 0;
      local_90 = (undefined8 *)0x0;
      local_88 = (undefined8 *)0x0;
      local_80 = 0;
      local_c0 = *(undefined8 **)(param_2 + 0xb8);
                    /* try { // try from 0096f624 to 0096f633 has its CatchHandler @ 0096fcd8 */
      FUN_00a65f3c(*(undefined8 *)(param_2 + 0x10),&local_c0,&local_90,&local_78);
      puVar6 = local_70;
      puVar15 = local_78;
      local_c0 = (undefined8 *)0x0;
      local_b8 = (undefined8 *)0x0;
      local_b0 = (undefined8 *)0x0;
      uVar3 = (long)local_70 - (long)local_78;
      if (uVar3 == 0) goto LAB_0096f71c;
      if ((long)uVar3 < 0) {
                    /* try { // try from 0096fcc4 to 0096fccb has its CatchHandler @ 0096fcf4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c0);
      }
                    /* try { // try from 0096f64c to 0096f653 has its CatchHandler @ 0096fcf4 */
      local_c0 = (undefined8 *)FUN_0068b3fc(uVar3);
      local_b0 = local_c0 + ((long)uVar3 >> 3);
      local_b8 = local_c0;
      if (puVar15 == puVar6) goto LAB_0096f71c;
      uVar8 = uVar3 - 8;
      puVar14 = local_c0;
      if ((uVar8 < 0x38) ||
         ((local_c0 < (undefined8 *)((long)puVar15 + (uVar8 & 0xfffffffffffffff8) + 8) &&
          (puVar15 < (undefined8 *)((long)local_c0 + (uVar3 & 0xfffffffffffffff8))))))
      goto LAB_0096f708;
      uVar3 = (uVar8 >> 3) + 1;
      uVar11 = uVar3 & 0x3ffffffffffffff8;
      local_b8 = local_c0 + uVar11;
      puVar14 = local_c0 + 4;
      puVar7 = puVar15 + 4;
      uVar8 = uVar11;
      do {
        uVar23 = puVar7[-4];
        uVar22 = puVar7[-1];
        uVar21 = puVar7[-2];
        uVar27 = puVar7[1];
        uVar26 = *puVar7;
        uVar25 = puVar7[3];
        uVar24 = puVar7[2];
        uVar8 = uVar8 - 8;
        puVar14[-3] = puVar7[-3];
        puVar14[-4] = uVar23;
        puVar14[-1] = uVar22;
        puVar14[-2] = uVar21;
        puVar14[1] = uVar27;
        *puVar14 = uVar26;
        puVar14[3] = uVar25;
        puVar14[2] = uVar24;
        puVar14 = puVar14 + 8;
        puVar7 = puVar7 + 8;
      } while (uVar8 != 0);
      puVar14 = local_b8;
      puVar15 = puVar15 + uVar11;
      if (uVar3 != uVar11) {
LAB_0096f708:
        do {
          puVar7 = puVar15 + 1;
          local_b8 = puVar14 + 1;
          *puVar14 = *puVar15;
          puVar14 = local_b8;
          puVar15 = puVar7;
        } while (puVar6 != puVar7);
      }
LAB_0096f71c:
      puVar7 = local_88;
      puVar14 = local_90;
      puVar6 = local_b8;
      puVar15 = local_c0;
      local_a8 = (undefined8 *)0x0;
      local_a0 = (undefined8 *)0x0;
      local_98 = (undefined8 *)0x0;
      uVar3 = (long)local_88 - (long)local_90;
      if (uVar3 == 0) {
        if (local_c0 == local_b8) goto LAB_0096f824;
LAB_0096f848:
        do {
                    /* try { // try from 0096f84c to 0096f857 has its CatchHandler @ 0096fd24 */
          FUN_00a67324(&local_d8,*(undefined8 *)(param_2 + 0x10),puVar15);
          plVar16 = local_d8;
          while (plVar16 != local_d0) {
            iVar17 = (int)plVar16[4];
            if (1 < iVar17) {
              plVar19 = (long *)*plVar18;
              plVar9 = plVar18;
              plVar20 = plVar18;
              while (plVar19 != (long *)0x0) {
                while (plVar20 = plVar19, iVar17 < (int)plVar20[4]) {
                  plVar9 = plVar20;
                  plVar19 = (long *)*plVar20;
                  if ((long *)*plVar20 == (long *)0x0) {
                    puVar14 = (undefined8 *)*plVar20;
                    goto joined_r0x0096f8cc;
                  }
                }
                if (iVar17 <= (int)plVar20[4]) break;
                plVar9 = plVar20 + 1;
                plVar19 = (long *)*plVar9;
              }
              puVar14 = (undefined8 *)*plVar9;
joined_r0x0096f8cc:
              if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 0096f8d0 to 0096f8d7 has its CatchHandler @ 0096fd30 */
                puVar14 = (undefined8 *)FUN_0068b3fc(0x40);
                lVar10 = plVar16[4];
                puVar14[6] = 0;
                puVar14[7] = 0;
                puVar14[5] = 0;
                *puVar14 = 0;
                puVar14[1] = 0;
                puVar14[2] = plVar20;
                *(int *)(puVar14 + 4) = (int)lVar10;
                *plVar9 = (long)puVar14;
                puVar7 = puVar14;
                if (*(long *)*param_1 != 0) {
                  *param_1 = *(long *)*param_1;
                  puVar7 = (undefined8 *)*plVar9;
                }
                FUN_0068b434(param_1[1],puVar7);
                param_1[2] = param_1[2] + 1;
              }
              local_e8 = *(undefined4 *)puVar15;
              uStack_e4 = *(undefined4 *)((long)puVar15 + 4);
              uVar1 = *(uint *)((long)plVar16 + 0x1c) & 0x7fffffff;
              local_e0 = local_e0 & 0x80000000 | uVar1;
              local_dc = 0;
              puVar2 = (undefined4 *)puVar14[6];
              if (puVar2 < (undefined4 *)puVar14[7]) {
                *puVar2 = local_e8;
                puVar2[1] = uStack_e4;
                puVar2[2] = puVar2[2] & 0x80000000 | uVar1;
                puVar2[3] = 0;
                puVar14[6] = puVar2 + 4;
              }
              else {
                    /* try { // try from 0096f988 to 0096f98f has its CatchHandler @ 0096fd38 */
                FUN_00973a60(puVar14 + 5,&local_e8);
              }
            }
            plVar9 = (long *)plVar16[1];
            if ((long *)plVar16[1] == (long *)0x0) {
              plVar9 = plVar16 + 2;
              bVar5 = *(long **)*plVar9 != plVar16;
              plVar16 = (long *)*plVar9;
              if (bVar5) {
                do {
                  lVar10 = *plVar9;
                  plVar9 = (long *)(lVar10 + 0x10);
                  plVar16 = (long *)*plVar9;
                } while (*plVar16 != lVar10);
              }
            }
            else {
              do {
                plVar16 = plVar9;
                plVar9 = (long *)*plVar16;
              } while ((long *)*plVar16 != (long *)0x0);
            }
          }
          FUN_0068cfac(&local_d8,local_d0[0]);
          puVar15 = puVar15 + 1;
        } while (puVar15 != puVar6);
        puVar15 = local_a8;
        puVar6 = local_a0;
        if (local_a8 == local_a0) goto joined_r0x0096fca0;
      }
      else {
        if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0096fcd4 to 0096fcd7 has its CatchHandler @ 0096fcdc */
          FUN_01914ba8(&local_a8);
        }
                    /* try { // try from 0096f734 to 0096f73b has its CatchHandler @ 0096fcdc */
        local_a8 = (undefined8 *)FUN_0068b3fc(uVar3);
        local_98 = local_a8 + ((long)uVar3 >> 3);
        local_a0 = local_a8;
        if (puVar14 != puVar7) {
          uVar8 = uVar3 - 8;
          puVar12 = local_a8;
          if ((0x37 < uVar8) &&
             (((undefined8 *)((long)puVar14 + (uVar8 & 0xfffffffffffffff8) + 8) <= local_a8 ||
              ((undefined8 *)((long)local_a8 + (uVar3 & 0xfffffffffffffff8)) <= puVar14)))) {
            uVar3 = (uVar8 >> 3) + 1;
            uVar11 = uVar3 & 0x3ffffffffffffff8;
            puVar12 = local_a8 + 4;
            puVar13 = puVar14 + 4;
            uVar8 = uVar11;
            do {
              uVar23 = puVar13[-4];
              uVar22 = puVar13[-1];
              uVar21 = puVar13[-2];
              uVar27 = puVar13[1];
              uVar26 = *puVar13;
              uVar25 = puVar13[3];
              uVar24 = puVar13[2];
              uVar8 = uVar8 - 8;
              puVar12[-3] = puVar13[-3];
              puVar12[-4] = uVar23;
              puVar12[-1] = uVar22;
              puVar12[-2] = uVar21;
              puVar12[1] = uVar27;
              *puVar12 = uVar26;
              puVar12[3] = uVar25;
              puVar12[2] = uVar24;
              puVar12 = puVar12 + 8;
              puVar13 = puVar13 + 8;
            } while (uVar8 != 0);
            local_a0 = local_a8 + uVar11;
            puVar12 = local_a8 + uVar11;
            puVar14 = puVar14 + uVar11;
            if (uVar3 == uVar11) goto LAB_0096f810;
          }
          do {
            puVar13 = puVar14 + 1;
            *puVar12 = *puVar14;
            local_a0 = puVar12 + 1;
            puVar12 = puVar12 + 1;
            puVar14 = puVar13;
          } while (puVar7 != puVar13);
        }
LAB_0096f810:
        if (puVar15 != puVar6) goto LAB_0096f848;
LAB_0096f824:
        puVar15 = local_a8;
        puVar6 = local_a0;
        if (local_a8 == local_a0) goto joined_r0x0096fca0;
      }
      do {
                    /* try { // try from 0096fa40 to 0096fa4b has its CatchHandler @ 0096fd1c */
        FUN_00a67324(&local_d8,*(undefined8 *)(param_2 + 0x10),puVar15);
        plVar16 = local_d8;
        while (plVar16 != local_d0) {
          iVar17 = (int)plVar16[4];
          if (1 < iVar17) {
            plVar20 = (long *)*plVar18;
            plVar9 = plVar18;
            if ((long *)*plVar18 == (long *)0x0) {
              puVar14 = (undefined8 *)*plVar18;
              plVar19 = plVar18;
            }
            else {
LAB_0096fa80:
              do {
                plVar19 = plVar20;
                if ((int)plVar19[4] <= iVar17) {
                  if ((int)plVar19[4] < iVar17) {
                    plVar9 = plVar19 + 1;
                    plVar20 = (long *)*plVar9;
                    if ((long *)*plVar9 != (long *)0x0) goto LAB_0096fa80;
                  }
                  puVar14 = (undefined8 *)*plVar9;
                  goto joined_r0x0096fac8;
                }
                plVar20 = (long *)*plVar19;
                plVar9 = plVar19;
              } while ((long *)*plVar19 != (long *)0x0);
              puVar14 = (undefined8 *)*plVar19;
            }
joined_r0x0096fac8:
            if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 0096fadc to 0096fae3 has its CatchHandler @ 0096fd2c */
              puVar14 = (undefined8 *)FUN_0068b3fc(0x40);
              lVar10 = plVar16[4];
              puVar14[6] = 0;
              puVar14[7] = 0;
              puVar14[5] = 0;
              *puVar14 = 0;
              puVar14[1] = 0;
              puVar14[2] = plVar19;
              *(int *)(puVar14 + 4) = (int)lVar10;
              *plVar9 = (long)puVar14;
              puVar7 = puVar14;
              if (*(long *)*param_1 != 0) {
                *param_1 = *(long *)*param_1;
                puVar7 = (undefined8 *)*plVar9;
              }
              FUN_0068b434(param_1[1],puVar7);
              param_1[2] = param_1[2] + 1;
            }
            local_e8 = *(undefined4 *)puVar15;
            uStack_e4 = *(undefined4 *)((long)puVar15 + 4);
            uVar1 = *(uint *)((long)plVar16 + 0x1c) & 0x7fffffff;
            local_e0 = local_e0 & 0x80000000 | uVar1;
            local_dc = 0;
            puVar2 = (undefined4 *)puVar14[6];
            if (puVar2 < (undefined4 *)puVar14[7]) {
              *puVar2 = local_e8;
              puVar2[1] = uStack_e4;
              puVar2[2] = puVar2[2] & 0x80000000 | uVar1;
              puVar2[3] = 0;
              puVar14[6] = puVar2 + 4;
            }
            else {
                    /* try { // try from 0096fb84 to 0096fb8b has its CatchHandler @ 0096fd34 */
              FUN_00973a60(puVar14 + 5,&local_e8);
            }
          }
          plVar9 = (long *)plVar16[1];
          if ((long *)plVar16[1] == (long *)0x0) {
            plVar9 = plVar16 + 2;
            bVar5 = *(long **)*plVar9 != plVar16;
            plVar16 = (long *)*plVar9;
            if (bVar5) {
              do {
                lVar10 = *plVar9;
                plVar9 = (long *)(lVar10 + 0x10);
                plVar16 = (long *)*plVar9;
              } while (*plVar16 != lVar10);
            }
          }
          else {
            do {
              plVar16 = plVar9;
              plVar9 = (long *)*plVar16;
            } while ((long *)*plVar16 != (long *)0x0);
          }
        }
        FUN_0068cfac(&local_d8,local_d0[0]);
        puVar15 = puVar15 + 1;
      } while (puVar15 != puVar6);
joined_r0x0096fca0:
      if (local_a8 != (undefined8 *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      if (local_c0 != (undefined8 *)0x0) {
        local_b8 = local_c0;
        free(local_c0);
      }
      puVar4 = PTR_PTR_0199aaa8;
      plVar16 = (long *)*param_1;
      while (plVar16 != plVar18) {
        if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 0096fc00 to 0096fc13 has its CatchHandler @ 0096fd0c */
          FUN_006a044c(puVar4,3,"{} points have {} residuals per keyrig",0x26,
                       plVar16[6] - plVar16[5] >> 4,(long)(int)plVar16[4]);
        }
        plVar9 = (long *)plVar16[1];
        if ((long *)plVar16[1] == (long *)0x0) {
          plVar9 = plVar16 + 2;
          bVar5 = *(long **)*plVar9 != plVar16;
          plVar16 = (long *)*plVar9;
          if (bVar5) {
            do {
              lVar10 = *plVar9;
              plVar9 = (long *)(lVar10 + 0x10);
              plVar16 = (long *)*plVar9;
            } while (*plVar16 != lVar10);
          }
        }
        else {
          do {
            plVar16 = plVar9;
            plVar9 = (long *)*plVar16;
          } while ((long *)*plVar16 != (long *)0x0);
        }
      }
      if (local_90 != (undefined8 *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      if (local_78 != (undefined8 *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
      return;
    }
    plVar19 = (long *)*plVar18;
    plVar16 = plVar18;
    plVar20 = plVar18;
    while (plVar9 = plVar20, plVar19 != (long *)0x0) {
      while (plVar20 = plVar19, plVar9 = plVar20, iVar17 < (int)plVar20[4]) {
        plVar16 = plVar20;
        plVar19 = (long *)*plVar20;
        if ((long *)*plVar20 == (long *)0x0) {
          puVar15 = (undefined8 *)*plVar20;
          goto joined_r0x0096f5d4;
        }
      }
      if (iVar17 <= (int)plVar20[4]) break;
      plVar16 = plVar20 + 1;
      plVar19 = (long *)*plVar16;
    }
  } while( true );
}


// ==== 0096fda0  FUN_0096fda0  size=2020

void FUN_0096fda0(undefined8 *param_1,undefined8 param_2,uint param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  long *plVar19;
  long *plVar20;
  int iVar21;
  
  iVar2 = *(int *)(*param_4 + 0x20);
  plVar20 = param_4 + 1;
  plVar19 = (long *)*plVar20;
  plVar9 = plVar19;
  if (plVar19 == (long *)0x0) {
    plVar14 = param_4 + 3;
    if (*(long **)*plVar14 == plVar20) {
      do {
        lVar11 = *plVar14;
        plVar14 = (long *)(lVar11 + 0x10);
      } while (*(long *)*plVar14 == lVar11);
    }
    plVar14 = (long *)*plVar14;
  }
  else {
    do {
      plVar14 = plVar9;
      plVar9 = (long *)plVar14[1];
    } while ((long *)plVar14[1] != (long *)0x0);
  }
  iVar8 = (int)plVar14[4];
  iVar21 = iVar2 + -1;
  if (iVar2 <= iVar8) {
    plVar9 = plVar20;
    plVar6 = plVar20;
    iVar16 = iVar21;
    plVar14 = plVar19;
    if (plVar19 == (long *)0x0) goto LAB_0096ff2c;
LAB_0096fec0:
    if ((int)plVar19[4] <= iVar16) {
      if (iVar16 <= (int)plVar19[4]) {
        iVar16 = iVar16 + 1;
        if (iVar16 != iVar8) goto LAB_0096ff64;
        goto LAB_0096fe38;
      }
      plVar19 = plVar19 + 1;
    }
    plVar19 = (long *)*plVar19;
    plVar9 = param_4 + 1;
    if (plVar19 == (long *)0x0) {
      do {
        while (plVar19 = plVar14, plVar6 = plVar19, (int)plVar19[4] <= iVar16) {
          if (iVar16 <= (int)plVar19[4]) goto LAB_0096ff2c;
          plVar9 = plVar19 + 1;
          plVar14 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_0096ff2c;
        }
        plVar9 = plVar19;
        plVar14 = (long *)*plVar19;
      } while ((long *)*plVar19 != (long *)0x0);
      puVar13 = (undefined8 *)*plVar19;
      if (puVar13 != (undefined8 *)0x0) goto LAB_0096ff34;
      do {
        puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar13 + 4) = iVar16;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[5] = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = plVar6;
        *plVar19 = (long)puVar13;
        puVar5 = puVar13;
        if (*(long *)*param_4 != 0) {
          *param_4 = *(long *)*param_4;
          puVar5 = (undefined8 *)*plVar19;
        }
        FUN_0068b434(param_4[1],puVar5);
        param_4[2] = param_4[2] + 1;
        puVar5 = puVar13 + 5;
        pvVar4 = (void *)*puVar5;
        while( true ) {
          if (pvVar4 != (void *)0x0) {
            puVar13[6] = pvVar4;
            free(pvVar4);
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
          }
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          iVar16 = iVar16 + 1;
          if (iVar16 == iVar8) goto LAB_0096fe38;
LAB_0096ff64:
          plVar19 = (long *)*plVar20;
          plVar9 = plVar20;
          plVar6 = plVar20;
          plVar14 = plVar19;
          if (plVar19 != (long *)0x0) goto LAB_0096fec0;
LAB_0096ff2c:
          plVar19 = plVar9;
          puVar13 = (undefined8 *)*plVar19;
          if (puVar13 == (undefined8 *)0x0) break;
LAB_0096ff34:
          puVar5 = puVar13 + 5;
          pvVar4 = (void *)*puVar5;
        }
      } while( true );
    }
    goto LAB_0096fec0;
  }
LAB_0096fe38:
  if (iVar8 < iVar21) {
    iVar21 = 0;
    uVar17 = 0;
  }
  else {
    iVar21 = 0;
    uVar18 = 0;
    do {
      plVar14 = (long *)*plVar20;
      plVar19 = plVar20;
      plVar9 = plVar20;
      while (plVar14 != (long *)0x0) {
        while (plVar9 = plVar14, iVar8 < (int)plVar9[4]) {
          plVar19 = plVar9;
          plVar14 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) {
            puVar13 = (undefined8 *)*plVar9;
            goto joined_r0x009700ac;
          }
        }
        if (iVar8 <= (int)plVar9[4]) break;
        plVar19 = plVar9 + 1;
        plVar14 = (long *)*plVar19;
      }
      puVar13 = (undefined8 *)*plVar19;
joined_r0x009700ac:
      if (puVar13 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar13 + 4) = iVar8;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[5] = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = plVar9;
        *plVar19 = (long)puVar13;
        puVar5 = puVar13;
        if (*(long *)*param_4 != 0) {
          *param_4 = *(long *)*param_4;
          puVar5 = (undefined8 *)*plVar19;
        }
        FUN_0068b434(param_4[1],puVar5);
        param_4[2] = param_4[2] + 1;
      }
      plVar19 = puVar13 + 5;
      lVar11 = *plVar19;
      lVar15 = puVar13[6];
      uVar17 = uVar18;
      if (lVar11 != lVar15) {
        uVar7 = (uint)((ulong)(lVar15 - lVar11) >> 4);
        uVar17 = param_3;
        if ((int)uVar7 <= (int)param_3) {
          uVar17 = uVar7;
        }
        if (0 < (int)uVar17) {
          *(int *)(lVar11 + 0xc) = *(int *)(lVar11 + 0xc) + 1;
          if (uVar17 != 1) {
            lVar15 = (ulong)uVar17 - 1;
            lVar11 = 0x1c;
            do {
              lVar15 = lVar15 + -1;
              *(int *)(*plVar19 + lVar11) = *(int *)(*plVar19 + lVar11) + 1;
              lVar11 = lVar11 + 0x10;
            } while (lVar15 != 0);
          }
          lVar15 = puVar13[6];
        }
        iVar21 = iVar8 + -1;
        plVar10 = (long *)*plVar20;
        plVar9 = plVar20;
        plVar14 = plVar20;
        plVar6 = plVar10;
        while (plVar6 != (long *)0x0) {
          while (plVar14 = plVar6, iVar8 <= (int)plVar14[4]) {
            plVar9 = plVar14;
            plVar6 = (long *)*plVar14;
            if ((long *)*plVar14 == (long *)0x0) {
              lVar11 = *plVar14;
              goto joined_r0x00970198;
            }
          }
          if (iVar21 <= (int)plVar14[4]) break;
          plVar9 = plVar14 + 1;
          plVar6 = (long *)*plVar9;
        }
        lVar11 = *plVar9;
joined_r0x00970198:
        plVar6 = param_4 + 1;
        if (lVar11 == 0) {
          puVar3 = (undefined8 *)FUN_0068b3fc(0x40);
          puVar3[2] = plVar14;
          *(int *)(puVar3 + 4) = iVar21;
          puVar3[6] = 0;
          puVar3[7] = 0;
          puVar3[5] = 0;
          *puVar3 = 0;
          puVar3[1] = 0;
          *plVar9 = (long)puVar3;
          puVar5 = puVar3;
          if (*(long *)*param_4 != 0) {
            *param_4 = *(long *)*param_4;
            puVar5 = (undefined8 *)*plVar9;
          }
          FUN_0068b434(param_4[1],puVar5);
          param_4[2] = param_4[2] + 1;
          uVar12 = puVar3[5];
          plVar10 = (long *)param_4[1];
          if ((long *)param_4[1] == (long *)0x0) goto LAB_00970260;
LAB_009701a8:
          do {
            while (plVar9 = plVar10, iVar8 <= (int)plVar9[4]) {
              plVar10 = (long *)*plVar9;
              plVar6 = plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_00970234;
            }
            if (iVar21 <= (int)plVar9[4]) break;
            plVar6 = plVar9 + 1;
            plVar10 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
LAB_00970234:
          puVar5 = (undefined8 *)*plVar6;
        }
        else {
          uVar12 = *(undefined8 *)(lVar11 + 0x28);
          if (plVar10 != (long *)0x0) goto LAB_009701a8;
LAB_00970260:
          puVar5 = (undefined8 *)*plVar20;
          plVar9 = plVar20;
          plVar6 = plVar20;
        }
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
          puVar5[2] = plVar9;
          *(int *)(puVar5 + 4) = iVar21;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[5] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          *plVar6 = (long)puVar5;
          puVar3 = puVar5;
          if (*(long *)*param_4 != 0) {
            *param_4 = *(long *)*param_4;
            puVar3 = (undefined8 *)*plVar6;
          }
          FUN_0068b434(param_4[1],puVar3);
          param_4[2] = param_4[2] + 1;
        }
        FUN_00972110(plVar19,lVar15,uVar12,puVar5[6]);
        plVar6 = (long *)*plVar20;
        plVar9 = plVar20;
        plVar14 = plVar20;
        while (plVar6 != (long *)0x0) {
          while (plVar14 = plVar6, iVar8 <= (int)plVar14[4]) {
            plVar9 = plVar14;
            plVar6 = (long *)*plVar14;
            if ((long *)*plVar14 == (long *)0x0) {
              puVar5 = (undefined8 *)*plVar14;
              goto joined_r0x00970340;
            }
          }
          if (iVar21 <= (int)plVar14[4]) break;
          plVar9 = plVar14 + 1;
          plVar6 = (long *)*plVar9;
        }
        puVar5 = (undefined8 *)*plVar9;
joined_r0x00970340:
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
          *(int *)(puVar5 + 4) = iVar21;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[5] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = plVar14;
          *plVar9 = (long)puVar5;
          puVar3 = puVar5;
          if (*(long *)*param_4 != 0) {
            *param_4 = *(long *)*param_4;
            puVar3 = (undefined8 *)*plVar9;
          }
          FUN_0068b434(param_4[1],puVar3);
          param_4[2] = param_4[2] + 1;
          puVar3 = puVar5 + 5;
          pvVar4 = (void *)*puVar3;
        }
        else {
          puVar3 = puVar5 + 5;
          pvVar4 = (void *)*puVar3;
        }
        if (pvVar4 != (void *)0x0) {
          puVar5[6] = pvVar4;
          free(pvVar4);
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
        }
        param_3 = param_3 - uVar17;
        if ((int)uVar17 <= (int)uVar18) {
          uVar17 = uVar18;
        }
        puVar5[5] = puVar13[5];
        puVar5[6] = puVar13[6];
        puVar5[7] = puVar13[7];
        *plVar19 = 0;
        puVar13[6] = 0;
        puVar13[7] = 0;
        if (param_3 == 0) break;
      }
      bVar1 = iVar2 <= iVar8;
      iVar8 = iVar8 + -1;
      uVar18 = uVar17;
    } while (bVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar19 = (long *)*plVar20;
  plVar14 = plVar20;
  plVar9 = plVar20;
  if (plVar19 != (long *)0x0) {
    plVar14 = param_4 + 1;
    plVar6 = plVar19;
    do {
      while (plVar10 = plVar6, plVar9 = plVar10, iVar21 < (int)plVar10[4]) {
        plVar14 = plVar10;
        plVar6 = (long *)*plVar10;
        if ((long *)*plVar10 == (long *)0x0) {
          lVar11 = *plVar10;
          goto joined_r0x00970418;
        }
      }
      if (iVar21 <= (int)plVar10[4]) break;
      plVar14 = plVar10 + 1;
      plVar6 = (long *)*plVar14;
    } while ((long *)*plVar14 != (long *)0x0);
  }
  lVar11 = *plVar14;
  plVar10 = plVar14;
joined_r0x00970418:
  if (lVar11 == 0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar5 + 4) = iVar21;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar9;
    *plVar10 = (long)puVar5;
    puVar13 = puVar5;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      puVar13 = (undefined8 *)*plVar10;
    }
    FUN_0068b434(param_4[1],puVar13);
    plVar19 = (long *)param_4[1];
    param_4[2] = param_4[2] + 1;
    uVar12 = puVar5[5];
  }
  else {
    uVar12 = *(undefined8 *)(lVar11 + 0x28);
  }
  if (plVar19 == (long *)0x0) {
    puVar13 = (undefined8 *)*plVar20;
    plVar9 = plVar20;
  }
  else {
    plVar9 = param_4 + 1;
    do {
      while (plVar20 = plVar19, iVar21 < (int)plVar20[4]) {
        plVar19 = (long *)*plVar20;
        plVar9 = plVar20;
        if ((long *)*plVar20 == (long *)0x0) {
          puVar13 = (undefined8 *)*plVar20;
          goto joined_r0x009704c4;
        }
      }
      if (iVar21 <= (int)plVar20[4]) break;
      plVar9 = plVar20 + 1;
      plVar19 = (long *)*plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
    puVar13 = (undefined8 *)*plVar9;
  }
joined_r0x009704c4:
  if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 009704f8 to 00970563 has its CatchHandler @ 00970584 */
    puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar13 + 4) = iVar21;
    puVar13[6] = 0;
    puVar13[7] = 0;
    puVar13[5] = 0;
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = plVar20;
    *plVar9 = (long)puVar13;
    puVar5 = puVar13;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      puVar5 = (undefined8 *)*plVar9;
    }
    FUN_0068b434(param_4[1],puVar5);
    param_4[2] = param_4[2] + 1;
  }
  FUN_00972110(param_1,0,uVar12,puVar13[5] + (long)(int)uVar17 * 0x10);
  return;
}


// ==== 009705a8  FUN_009705a8  size=776

void FUN_009705a8(long *param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *__ptr;
  undefined8 *puVar4;
  uint *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  uint *local_78;
  uint *local_70;
  uint local_58;
  undefined4 local_54;
  
  if (*(int *)(param_2 + 0xb8) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(rootClusterId_ != perception::kNullHandle)",&DAT_0040e0d9,0);
  }
  plVar8 = param_1 + 1;
  *plVar8 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar8;
                    /* try { // try from 009705f0 to 009705f7 has its CatchHandler @ 009708b0 */
  FUN_00a665f0(&local_78,*(undefined8 *)(param_2 + 0x10));
  puVar1 = local_78;
  do {
    if (puVar1 == local_70) {
      if (local_78 != (uint *)0x0) {
        free(local_78);
      }
      return;
    }
    uVar2 = *puVar1 & 0x7fffffff;
                    /* try { // try from 00970670 to 00970677 has its CatchHandler @ 009708c4 */
    local_58 = uVar2;
    iVar3 = FUN_00a6701c(*(undefined8 *)(param_2 + 0x10),&local_58);
    if (1 < iVar3) {
      plVar9 = (long *)*plVar8;
      plVar6 = plVar9;
      plVar10 = plVar8;
      plVar11 = plVar8;
      if (plVar9 == (long *)0x0) {
LAB_00970700:
        puVar7 = (undefined8 *)*plVar11;
      }
      else {
        do {
          if ((int)plVar6[4] <= iVar3) {
            if (iVar3 <= (int)plVar6[4]) goto LAB_00970730;
            plVar6 = plVar6 + 1;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
        do {
          while (plVar10 = plVar9, (int)plVar10[4] <= iVar3) {
            if (iVar3 <= (int)plVar10[4]) goto LAB_00970700;
            plVar11 = plVar10 + 1;
            plVar9 = (long *)*plVar11;
            if ((long *)*plVar11 == (long *)0x0) goto LAB_00970700;
          }
          plVar9 = (long *)*plVar10;
          plVar11 = plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
        puVar7 = (undefined8 *)*plVar10;
      }
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00970824 to 0097082b has its CatchHandler @ 009708b8 */
        puVar7 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar7 + 4) = iVar3;
        puVar7[6] = 0;
        puVar7[7] = 0;
        puVar7[5] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = plVar10;
        *plVar11 = (long)puVar7;
        puVar4 = puVar7;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar4 = (undefined8 *)*plVar11;
        }
        FUN_0068b434(param_1[1],puVar4);
        param_1[2] = param_1[2] + 1;
        puVar4 = puVar7 + 5;
        __ptr = (void *)*puVar4;
      }
      else {
        puVar4 = puVar7 + 5;
        __ptr = (void *)*puVar4;
      }
      if (__ptr != (void *)0x0) {
        puVar7[6] = __ptr;
        free(__ptr);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      plVar9 = (long *)*plVar8;
LAB_00970730:
      plVar6 = plVar8;
      plVar10 = plVar8;
      if (plVar9 == (long *)0x0) {
LAB_0097077c:
        puVar7 = (undefined8 *)*plVar10;
      }
      else {
        do {
          while (plVar6 = plVar9, (int)plVar6[4] <= iVar3) {
            if (iVar3 <= (int)plVar6[4]) goto LAB_0097077c;
            plVar10 = plVar6 + 1;
            plVar9 = (long *)*plVar10;
            if ((long *)*plVar10 == (long *)0x0) goto LAB_0097077c;
          }
          plVar9 = (long *)*plVar6;
          plVar10 = plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
        puVar7 = (undefined8 *)*plVar6;
      }
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 009707a4 to 009707ab has its CatchHandler @ 009708bc */
        puVar7 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar7 + 4) = iVar3;
        puVar7[6] = 0;
        puVar7[7] = 0;
        puVar7[5] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = plVar6;
        *plVar10 = (long)puVar7;
        puVar4 = puVar7;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar4 = (undefined8 *)*plVar10;
        }
        FUN_0068b434(param_1[1],puVar4);
        param_1[2] = param_1[2] + 1;
        puVar5 = (uint *)puVar7[6];
        if (puVar5 < (uint *)puVar7[7]) goto LAB_00970634;
      }
      else {
        puVar5 = (uint *)puVar7[6];
        if (puVar5 < (uint *)puVar7[7]) {
LAB_00970634:
          local_54 = 0;
          *puVar5 = *puVar5 & 0x80000000 | uVar2;
          puVar5[1] = 0;
          puVar7[6] = puVar5 + 2;
          local_58 = uVar2;
          goto LAB_00970654;
        }
      }
      local_54 = 0;
                    /* try { // try from 0097080c to 00970813 has its CatchHandler @ 009708c0 */
      local_58 = uVar2;
      FUN_00973bac(puVar7 + 5,&local_58);
    }
LAB_00970654:
    puVar1 = puVar1 + 1;
  } while( true );
}


// ==== 009708ec  FUN_009708ec  size=2020

void FUN_009708ec(undefined8 *param_1,undefined8 param_2,uint param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  long *plVar19;
  long *plVar20;
  int iVar21;
  
  iVar2 = *(int *)(*param_4 + 0x20);
  plVar20 = param_4 + 1;
  plVar19 = (long *)*plVar20;
  plVar9 = plVar19;
  if (plVar19 == (long *)0x0) {
    plVar14 = param_4 + 3;
    if (*(long **)*plVar14 == plVar20) {
      do {
        lVar11 = *plVar14;
        plVar14 = (long *)(lVar11 + 0x10);
      } while (*(long *)*plVar14 == lVar11);
    }
    plVar14 = (long *)*plVar14;
  }
  else {
    do {
      plVar14 = plVar9;
      plVar9 = (long *)plVar14[1];
    } while ((long *)plVar14[1] != (long *)0x0);
  }
  iVar8 = (int)plVar14[4];
  iVar21 = iVar2 + -1;
  if (iVar2 <= iVar8) {
    plVar9 = plVar20;
    plVar6 = plVar20;
    iVar16 = iVar21;
    plVar14 = plVar19;
    if (plVar19 == (long *)0x0) goto LAB_00970a78;
LAB_00970a0c:
    if ((int)plVar19[4] <= iVar16) {
      if (iVar16 <= (int)plVar19[4]) {
        iVar16 = iVar16 + 1;
        if (iVar16 != iVar8) goto LAB_00970ab0;
        goto LAB_00970984;
      }
      plVar19 = plVar19 + 1;
    }
    plVar19 = (long *)*plVar19;
    plVar9 = param_4 + 1;
    if (plVar19 == (long *)0x0) {
      do {
        while (plVar19 = plVar14, plVar6 = plVar19, (int)plVar19[4] <= iVar16) {
          if (iVar16 <= (int)plVar19[4]) goto LAB_00970a78;
          plVar9 = plVar19 + 1;
          plVar14 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_00970a78;
        }
        plVar9 = plVar19;
        plVar14 = (long *)*plVar19;
      } while ((long *)*plVar19 != (long *)0x0);
      puVar13 = (undefined8 *)*plVar19;
      if (puVar13 != (undefined8 *)0x0) goto LAB_00970a80;
      do {
        puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar13 + 4) = iVar16;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[5] = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = plVar6;
        *plVar19 = (long)puVar13;
        puVar5 = puVar13;
        if (*(long *)*param_4 != 0) {
          *param_4 = *(long *)*param_4;
          puVar5 = (undefined8 *)*plVar19;
        }
        FUN_0068b434(param_4[1],puVar5);
        param_4[2] = param_4[2] + 1;
        puVar5 = puVar13 + 5;
        pvVar4 = (void *)*puVar5;
        while( true ) {
          if (pvVar4 != (void *)0x0) {
            puVar13[6] = pvVar4;
            free(pvVar4);
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
          }
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          iVar16 = iVar16 + 1;
          if (iVar16 == iVar8) goto LAB_00970984;
LAB_00970ab0:
          plVar19 = (long *)*plVar20;
          plVar9 = plVar20;
          plVar6 = plVar20;
          plVar14 = plVar19;
          if (plVar19 != (long *)0x0) goto LAB_00970a0c;
LAB_00970a78:
          plVar19 = plVar9;
          puVar13 = (undefined8 *)*plVar19;
          if (puVar13 == (undefined8 *)0x0) break;
LAB_00970a80:
          puVar5 = puVar13 + 5;
          pvVar4 = (void *)*puVar5;
        }
      } while( true );
    }
    goto LAB_00970a0c;
  }
LAB_00970984:
  if (iVar8 < iVar21) {
    iVar21 = 0;
    uVar17 = 0;
  }
  else {
    iVar21 = 0;
    uVar18 = 0;
    do {
      plVar14 = (long *)*plVar20;
      plVar19 = plVar20;
      plVar9 = plVar20;
      while (plVar14 != (long *)0x0) {
        while (plVar9 = plVar14, iVar8 < (int)plVar9[4]) {
          plVar19 = plVar9;
          plVar14 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) {
            puVar13 = (undefined8 *)*plVar9;
            goto joined_r0x00970bf8;
          }
        }
        if (iVar8 <= (int)plVar9[4]) break;
        plVar19 = plVar9 + 1;
        plVar14 = (long *)*plVar19;
      }
      puVar13 = (undefined8 *)*plVar19;
joined_r0x00970bf8:
      if (puVar13 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar13 + 4) = iVar8;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[5] = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = plVar9;
        *plVar19 = (long)puVar13;
        puVar5 = puVar13;
        if (*(long *)*param_4 != 0) {
          *param_4 = *(long *)*param_4;
          puVar5 = (undefined8 *)*plVar19;
        }
        FUN_0068b434(param_4[1],puVar5);
        param_4[2] = param_4[2] + 1;
      }
      plVar19 = puVar13 + 5;
      lVar11 = *plVar19;
      lVar15 = puVar13[6];
      uVar17 = uVar18;
      if (lVar11 != lVar15) {
        uVar7 = (uint)((ulong)(lVar15 - lVar11) >> 3);
        uVar17 = param_3;
        if ((int)uVar7 <= (int)param_3) {
          uVar17 = uVar7;
        }
        if (0 < (int)uVar17) {
          *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + 1;
          if (uVar17 != 1) {
            lVar15 = (ulong)uVar17 - 1;
            lVar11 = 0xc;
            do {
              lVar15 = lVar15 + -1;
              *(int *)(*plVar19 + lVar11) = *(int *)(*plVar19 + lVar11) + 1;
              lVar11 = lVar11 + 8;
            } while (lVar15 != 0);
          }
          lVar15 = puVar13[6];
        }
        iVar21 = iVar8 + -1;
        plVar10 = (long *)*plVar20;
        plVar9 = plVar20;
        plVar14 = plVar20;
        plVar6 = plVar10;
        while (plVar6 != (long *)0x0) {
          while (plVar14 = plVar6, iVar8 <= (int)plVar14[4]) {
            plVar9 = plVar14;
            plVar6 = (long *)*plVar14;
            if ((long *)*plVar14 == (long *)0x0) {
              lVar11 = *plVar14;
              goto joined_r0x00970ce4;
            }
          }
          if (iVar21 <= (int)plVar14[4]) break;
          plVar9 = plVar14 + 1;
          plVar6 = (long *)*plVar9;
        }
        lVar11 = *plVar9;
joined_r0x00970ce4:
        plVar6 = param_4 + 1;
        if (lVar11 == 0) {
          puVar3 = (undefined8 *)FUN_0068b3fc(0x40);
          puVar3[2] = plVar14;
          *(int *)(puVar3 + 4) = iVar21;
          puVar3[6] = 0;
          puVar3[7] = 0;
          puVar3[5] = 0;
          *puVar3 = 0;
          puVar3[1] = 0;
          *plVar9 = (long)puVar3;
          puVar5 = puVar3;
          if (*(long *)*param_4 != 0) {
            *param_4 = *(long *)*param_4;
            puVar5 = (undefined8 *)*plVar9;
          }
          FUN_0068b434(param_4[1],puVar5);
          param_4[2] = param_4[2] + 1;
          uVar12 = puVar3[5];
          plVar10 = (long *)param_4[1];
          if ((long *)param_4[1] == (long *)0x0) goto LAB_00970dac;
LAB_00970cf4:
          do {
            while (plVar9 = plVar10, iVar8 <= (int)plVar9[4]) {
              plVar10 = (long *)*plVar9;
              plVar6 = plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_00970d80;
            }
            if (iVar21 <= (int)plVar9[4]) break;
            plVar6 = plVar9 + 1;
            plVar10 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
LAB_00970d80:
          puVar5 = (undefined8 *)*plVar6;
        }
        else {
          uVar12 = *(undefined8 *)(lVar11 + 0x28);
          if (plVar10 != (long *)0x0) goto LAB_00970cf4;
LAB_00970dac:
          puVar5 = (undefined8 *)*plVar20;
          plVar9 = plVar20;
          plVar6 = plVar20;
        }
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
          puVar5[2] = plVar9;
          *(int *)(puVar5 + 4) = iVar21;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[5] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          *plVar6 = (long)puVar5;
          puVar3 = puVar5;
          if (*(long *)*param_4 != 0) {
            *param_4 = *(long *)*param_4;
            puVar3 = (undefined8 *)*plVar6;
          }
          FUN_0068b434(param_4[1],puVar3);
          param_4[2] = param_4[2] + 1;
        }
        FUN_00973094(plVar19,lVar15,uVar12,puVar5[6]);
        plVar6 = (long *)*plVar20;
        plVar9 = plVar20;
        plVar14 = plVar20;
        while (plVar6 != (long *)0x0) {
          while (plVar14 = plVar6, iVar8 <= (int)plVar14[4]) {
            plVar9 = plVar14;
            plVar6 = (long *)*plVar14;
            if ((long *)*plVar14 == (long *)0x0) {
              puVar5 = (undefined8 *)*plVar14;
              goto joined_r0x00970e8c;
            }
          }
          if (iVar21 <= (int)plVar14[4]) break;
          plVar9 = plVar14 + 1;
          plVar6 = (long *)*plVar9;
        }
        puVar5 = (undefined8 *)*plVar9;
joined_r0x00970e8c:
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
          *(int *)(puVar5 + 4) = iVar21;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[5] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = plVar14;
          *plVar9 = (long)puVar5;
          puVar3 = puVar5;
          if (*(long *)*param_4 != 0) {
            *param_4 = *(long *)*param_4;
            puVar3 = (undefined8 *)*plVar9;
          }
          FUN_0068b434(param_4[1],puVar3);
          param_4[2] = param_4[2] + 1;
          puVar3 = puVar5 + 5;
          pvVar4 = (void *)*puVar3;
        }
        else {
          puVar3 = puVar5 + 5;
          pvVar4 = (void *)*puVar3;
        }
        if (pvVar4 != (void *)0x0) {
          puVar5[6] = pvVar4;
          free(pvVar4);
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
        }
        param_3 = param_3 - uVar17;
        if ((int)uVar17 <= (int)uVar18) {
          uVar17 = uVar18;
        }
        puVar5[5] = puVar13[5];
        puVar5[6] = puVar13[6];
        puVar5[7] = puVar13[7];
        *plVar19 = 0;
        puVar13[6] = 0;
        puVar13[7] = 0;
        if (param_3 == 0) break;
      }
      bVar1 = iVar2 <= iVar8;
      iVar8 = iVar8 + -1;
      uVar18 = uVar17;
    } while (bVar1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar19 = (long *)*plVar20;
  plVar14 = plVar20;
  plVar9 = plVar20;
  if (plVar19 != (long *)0x0) {
    plVar14 = param_4 + 1;
    plVar6 = plVar19;
    do {
      while (plVar10 = plVar6, plVar9 = plVar10, iVar21 < (int)plVar10[4]) {
        plVar14 = plVar10;
        plVar6 = (long *)*plVar10;
        if ((long *)*plVar10 == (long *)0x0) {
          lVar11 = *plVar10;
          goto joined_r0x00970f64;
        }
      }
      if (iVar21 <= (int)plVar10[4]) break;
      plVar14 = plVar10 + 1;
      plVar6 = (long *)*plVar14;
    } while ((long *)*plVar14 != (long *)0x0);
  }
  lVar11 = *plVar14;
  plVar10 = plVar14;
joined_r0x00970f64:
  if (lVar11 == 0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar5 + 4) = iVar21;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar9;
    *plVar10 = (long)puVar5;
    puVar13 = puVar5;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      puVar13 = (undefined8 *)*plVar10;
    }
    FUN_0068b434(param_4[1],puVar13);
    plVar19 = (long *)param_4[1];
    param_4[2] = param_4[2] + 1;
    uVar12 = puVar5[5];
  }
  else {
    uVar12 = *(undefined8 *)(lVar11 + 0x28);
  }
  if (plVar19 == (long *)0x0) {
    puVar13 = (undefined8 *)*plVar20;
    plVar9 = plVar20;
  }
  else {
    plVar9 = param_4 + 1;
    do {
      while (plVar20 = plVar19, iVar21 < (int)plVar20[4]) {
        plVar19 = (long *)*plVar20;
        plVar9 = plVar20;
        if ((long *)*plVar20 == (long *)0x0) {
          puVar13 = (undefined8 *)*plVar20;
          goto joined_r0x00971010;
        }
      }
      if (iVar21 <= (int)plVar20[4]) break;
      plVar9 = plVar20 + 1;
      plVar19 = (long *)*plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
    puVar13 = (undefined8 *)*plVar9;
  }
joined_r0x00971010:
  if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 00971044 to 009710af has its CatchHandler @ 009710d0 */
    puVar13 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar13 + 4) = iVar21;
    puVar13[6] = 0;
    puVar13[7] = 0;
    puVar13[5] = 0;
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar13[2] = plVar20;
    *plVar9 = (long)puVar13;
    puVar5 = puVar13;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      puVar5 = (undefined8 *)*plVar9;
    }
    FUN_0068b434(param_4[1],puVar5);
    param_4[2] = param_4[2] + 1;
  }
  FUN_00973094(param_1,0,uVar12,puVar13[5] + (long)(int)uVar17 * 8);
  return;
}


// ==== 009710f4  FUN_009710f4  size=132

void FUN_009710f4(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 00971170 to 00971177 has its CatchHandler @ 00971178 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00971120 to 00971127 has its CatchHandler @ 00971178 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00971198  FUN_00971198  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00971198(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined *puVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 *local_180;
  undefined1 *local_178;
  long local_170;
  ulong uStack_168;
  undefined1 auStack_160 [128];
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined *puStack_c8;
  undefined8 **local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  long local_90;
  long lStack_88;
  undefined8 **local_80;
  
  puVar5 = PTR_DAT_01997348;
  puVar16 = (undefined *)*param_2;
  uVar22 = param_2[1];
  uVar17 = param_2[2];
  uVar23 = param_2[3];
  param_2[1] = 0xffffffffffffffff;
  param_2[3] = 0xffffffffffffffff;
  local_180 = (undefined8 *)(puVar5 + 0x10);
  uStack_168 = _UNK_004125e8;
  local_170 = _DAT_004125e0;
  local_178 = auStack_160;
                    /* try { // try from 00971204 to 00971207 has its CatchHandler @ 0097143c */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar18 = (long)puVar1 - (long)puVar7;
    if (uStack_168 < uVar18 + local_170) {
                    /* try { // try from 0097124c to 00971253 has its CatchHandler @ 00971438 */
      (*(code *)*local_180)(&local_180);
    }
    uVar9 = uStack_168 - local_170;
    uVar3 = uVar9;
    if (uVar18 <= uVar9) {
      uVar3 = uVar18;
    }
    if (uVar3 != 0) {
      puVar8 = local_178 + local_170;
      puVar11 = puVar7;
      uVar13 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar8 || (local_178 + local_170 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar3 & 0xffffffffffffffe0;
          puVar10 = (undefined8 *)(local_178 + local_170 + 0x10);
          puVar12 = (undefined8 *)(puVar7 + 0x10);
          uVar13 = uVar14;
          do {
            puVar4 = puVar12 + -1;
            uVar19 = puVar12[-2];
            uVar21 = puVar12[1];
            uVar20 = *puVar12;
            uVar13 = uVar13 - 0x20;
            puVar12 = puVar12 + 4;
            puVar10[-1] = *puVar4;
            puVar10[-2] = uVar19;
            puVar10[1] = uVar21;
            *puVar10 = uVar20;
            puVar10 = puVar10 + 4;
          } while (uVar13 != 0);
          if (uVar3 == uVar14) goto LAB_0097121c;
          if ((uVar3 & 0x18) == 0) {
            puVar8 = puVar8 + uVar14;
            puVar11 = puVar7 + uVar14;
            uVar13 = uVar3 & 0x1f;
            goto LAB_00971344;
          }
        }
        if (uVar9 <= uVar18) {
          uVar18 = uVar9;
        }
        uVar9 = uVar18 & 0xfffffffffffffff8;
        puVar8 = puVar8 + uVar9;
        lVar15 = uVar14 - uVar9;
        puVar10 = (undefined8 *)(local_178 + local_170 + uVar14);
        puVar12 = (undefined8 *)(puVar7 + uVar14);
        do {
          lVar15 = lVar15 + 8;
          *puVar10 = *puVar12;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar15 != 0);
        puVar11 = puVar7 + uVar9;
        uVar13 = uVar3 - uVar9;
        if (uVar18 == uVar9) goto LAB_0097121c;
      }
LAB_00971344:
      do {
        uVar13 = uVar13 - 1;
        *puVar8 = *puVar11;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar13 != 0);
    }
LAB_0097121c:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_170 = local_170 + uVar3;
    if (puVar7 == puVar1) {
      uStack_98 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00971378 to 00971437 has its CatchHandler @ 0097143c */
      local_e0 = puVar2;
      local_d0 = (undefined8 *)local_170;
      puStack_c8 = (undefined *)local_170;
      local_c0 = &local_180;
      local_a0 = param_1;
      FUN_0068fde8(&local_e0,"Check \'{}\' failed: ",0x13,0xc,&local_a0,0);
      local_d0 = (undefined8 *)local_170;
      puStack_c8 = (undefined *)local_170;
      local_e0 = puVar2;
      local_c0 = &local_180;
      FUN_0068fde8(&local_e0,param_3,param_4,0,&local_a0,0);
      local_a0 = puVar6 + 0x10;
      local_80 = &local_180;
      local_d0 = &local_198;
      local_b0 = &local_188;
      uStack_d8 = 0;
      uStack_b8 = 0;
      puStack_c8 = PTR_FUN_01998990;
      puStack_a8 = PTR_FUN_01998990;
      local_90 = local_170;
      lStack_88 = local_170;
      local_198 = uVar22;
      local_190 = uVar17;
      local_188 = uVar23;
      local_e0 = puVar16;
      local_c0 = (undefined8 **)uVar17;
      FUN_0068fde8(&local_a0,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_e0,0,param_7,param_8,puVar16)
      ;
      uVar17 = FUN_0068fc8c(&local_180);
                    /* catch() { ... } // from try @ 0097124c with catch @ 00971438 */
                    /* catch() { ... } // from try @ 00971204 with catch @ 0097143c
                       catch() { ... } // from try @ 00971378 with catch @ 0097143c */
      local_180 = (undefined8 *)(puVar5 + 0x10);
      if (local_178 != auStack_160) {
        free(local_178);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar17);
    }
  } while( true );
}


// ==== 00971500  FUN_00971500  size=288

void FUN_00971500(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00919198(param_1,param_1 + 1,&local_38,auStack_48,
                                    (undefined8 *)((long)param_2 + 0x1c));
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar3 = *(undefined8 *)((long)param_2 + 0x1c);
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_009715d8;
LAB_009715c8:
        do {
          plVar4 = plVar1;
          plVar1 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_009715c8;
LAB_009715d8:
        plVar1 = param_2 + 2;
        plVar4 = (long *)*plVar1;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar1;
            plVar1 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar1;
          } while (*plVar4 != lVar5);
        }
      }
      param_2 = plVar4;
    } while (plVar4 != param_3);
  }
  return;
}


// ==== 00971620  FUN_00971620  size=284

undefined1  [16] FUN_00971620(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 == (long *)0x0) {
LAB_009716b0:
    puVar6 = (undefined8 *)*plVar7;
  }
  else {
    uVar1 = *param_2 & 0x1fffff;
    uVar3 = *param_2 >> 0x15 & 0x3ff;
    plVar7 = param_1 + 1;
    do {
      while( true ) {
        plVar9 = plVar8;
        uVar2 = *(uint *)((long)plVar9 + 0x1c) & 0x1fffff;
        if (uVar1 == uVar2) break;
        if (uVar1 < uVar2) goto LAB_0097167c;
        if (uVar1 <= uVar2) goto LAB_009716b0;
LAB_00971698:
        plVar7 = plVar9 + 1;
        plVar8 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_009716b0;
      }
      uVar2 = *(uint *)((long)plVar9 + 0x1c) >> 0x15 & 0x3ff;
      if (uVar2 <= uVar3) {
        if (uVar2 < uVar3) goto LAB_00971698;
        goto LAB_009716b0;
      }
LAB_0097167c:
      plVar7 = plVar9;
      plVar8 = (long *)*plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
    puVar6 = (undefined8 *)*plVar9;
  }
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x28);
    uVar1 = *(uint *)*param_4;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar9;
    *(uint *)((long)puVar6 + 0x1c) = uVar1 & 0x7fffffff;
    *(undefined4 *)(puVar6 + 4) = 0;
    *plVar7 = (long)puVar6;
    puVar5 = puVar6;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar5 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar5);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar4 = 0;
  }
  auVar10._8_8_ = uVar4;
  auVar10._0_8_ = puVar6;
  return auVar10;
}


// ==== 0097173c  FUN_0097173c  size=280

undefined1  [16] FUN_0097173c(long *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar9 = plVar6;
  if (plVar7 != (long *)0x0) {
    iVar1 = *param_2;
    plVar6 = param_1 + 1;
    do {
      while( true ) {
        plVar8 = plVar7;
        iVar2 = *(int *)((long)plVar8 + 0x1c);
        bVar3 = (uint)param_2[1] < *(uint *)(plVar8 + 4);
        if (iVar1 != iVar2) {
          bVar3 = iVar1 < iVar2;
        }
        plVar9 = plVar8;
        if (!bVar3) break;
        plVar6 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar8;
          goto joined_r0x009717d4;
        }
      }
      bVar3 = *(uint *)(plVar8 + 4) < (uint)param_2[1];
      if (iVar1 != iVar2) {
        bVar3 = iVar2 < iVar1;
      }
      if (!bVar3) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar6;
  plVar8 = plVar6;
joined_r0x009717d4:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x28);
    uVar10 = *param_3;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar9;
    *(undefined8 *)((long)puVar5 + 0x1c) = uVar10;
    *plVar8 = (long)puVar5;
    puVar4 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar4);
    uVar10 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar10 = 0;
  }
  auVar11._8_8_ = uVar10;
  auVar11._0_8_ = puVar5;
  return auVar11;
}


// ==== 00971854  FUN_00971854  size=832

void FUN_00971854(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  lVar4 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  uVar14 = (long)param_3 - (long)param_2;
  uVar13 = (long)uVar14 >> 3;
  if ((ulong)(lVar4 - (long)puVar6 >> 3) < uVar13) {
    if (puVar6 != (undefined8 *)0x0) {
      param_1[1] = puVar6;
      free(puVar6);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)uVar14 < 0) {
LAB_00971b8c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (uVar13 <= (ulong)(lVar4 >> 2)) {
      uVar13 = lVar4 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 >> 0x3d != 0) goto LAB_00971b8c;
    puVar2 = (undefined8 *)FUN_0068b3fc(uVar13 * 8);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + uVar13;
    if (param_2 != param_3) {
      uVar13 = uVar14 - 8;
      puVar6 = puVar2;
      if ((0x37 < uVar13) &&
         (((undefined8 *)((long)param_2 + (uVar13 & 0xfffffffffffffff8) + 8) <= puVar2 ||
          ((undefined8 *)((long)puVar2 + (uVar14 & 0xfffffffffffffff8)) <= param_2)))) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar8 = uVar13 & 0x3ffffffffffffff8;
        puVar6 = puVar2 + 4;
        puVar2 = puVar2 + uVar8;
        puVar5 = param_2 + 4;
        uVar14 = uVar8;
        do {
          uVar17 = puVar5[-4];
          uVar16 = puVar5[-1];
          uVar15 = puVar5[-2];
          uVar21 = puVar5[1];
          uVar20 = *puVar5;
          uVar19 = puVar5[3];
          uVar18 = puVar5[2];
          uVar14 = uVar14 - 8;
          puVar6[-3] = puVar5[-3];
          puVar6[-4] = uVar17;
          puVar6[-1] = uVar16;
          puVar6[-2] = uVar15;
          puVar6[1] = uVar21;
          *puVar6 = uVar20;
          puVar6[3] = uVar19;
          puVar6[2] = uVar18;
          puVar6 = puVar6 + 8;
          puVar5 = puVar5 + 8;
        } while (uVar14 != 0);
        puVar6 = puVar2;
        param_2 = param_2 + uVar8;
        if (uVar13 == uVar8) goto LAB_00971b78;
      }
      do {
        puVar5 = param_2 + 1;
        puVar2 = puVar6 + 1;
        *puVar6 = *param_2;
        puVar6 = puVar2;
        param_2 = puVar5;
      } while (param_3 != puVar5);
    }
    goto LAB_00971b78;
  }
  lVar4 = param_1[1];
  uVar14 = lVar4 - (long)puVar6;
  puVar5 = (undefined8 *)((long)param_2 + uVar14);
  puVar7 = puVar5;
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
    puVar7 = param_3;
  }
  puVar2 = puVar6;
  if ((long)puVar7 - (long)param_2 != 0) {
    uVar8 = ((long)puVar7 - (long)param_2) - 8;
    puVar3 = param_2;
    if ((0x37 < uVar8) &&
       ((lVar1 = (uVar8 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)param_2 + lVar1) <= puVar6
        || ((undefined8 *)((long)puVar6 + lVar1) <= param_2)))) {
      uVar8 = (uVar8 >> 3) + 1;
      uVar11 = uVar8 & 0x3ffffffffffffff8;
      puVar2 = puVar6 + uVar11;
      puVar3 = param_2 + 4;
      uVar9 = uVar11;
      puVar12 = puVar6 + 4;
      do {
        uVar17 = puVar3[-4];
        uVar16 = puVar3[-1];
        uVar15 = puVar3[-2];
        uVar21 = puVar3[1];
        uVar20 = *puVar3;
        uVar19 = puVar3[3];
        uVar18 = puVar3[2];
        uVar9 = uVar9 - 8;
        puVar12[-3] = puVar3[-3];
        puVar12[-4] = uVar17;
        puVar12[-1] = uVar16;
        puVar12[-2] = uVar15;
        puVar12[1] = uVar21;
        *puVar12 = uVar20;
        puVar12[3] = uVar19;
        puVar12[2] = uVar18;
        puVar3 = puVar3 + 8;
        puVar12 = puVar12 + 8;
      } while (uVar9 != 0);
      puVar3 = param_2 + uVar11;
      if (uVar8 == uVar11) goto LAB_009719bc;
    }
    do {
      *(undefined4 *)puVar2 = *(undefined4 *)puVar3;
      puVar12 = puVar3 + 1;
      *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)puVar3 + 4);
      puVar2 = puVar2 + 1;
      puVar3 = puVar12;
    } while (puVar12 != puVar7);
  }
LAB_009719bc:
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
LAB_00971b78:
    param_1[1] = puVar2;
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  if (puVar7 == param_3) {
    param_1[1] = puVar2;
    return;
  }
  uVar13 = (long)puVar6 - lVar4;
  uVar8 = uVar14;
  if ((long)uVar14 < 0) {
    uVar8 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar8) {
    uVar8 = 1;
  }
  uVar9 = uVar13;
  if ((long)uVar13 <= (long)uVar14) {
    uVar9 = uVar14;
  }
  uVar9 = (long)param_3 + (~(uVar8 * (uVar9 >> 3)) * 8 - (long)param_2);
  if (0x37 < uVar9) {
    uVar11 = uVar14;
    if ((long)uVar14 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar10 = uVar13;
    if ((long)uVar13 <= (long)uVar14) {
      uVar10 = uVar14;
    }
    uVar11 = uVar11 * (uVar10 >> 3);
    uVar10 = (long)param_3 + (~uVar11 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar10 + uVar11 + 1 <= puVar2) || (puVar2 + uVar10 + 1 <= puVar5)) {
      if ((long)uVar13 <= (long)uVar14) {
        uVar13 = uVar14;
      }
      uVar14 = (uVar9 >> 3) + 1;
      uVar9 = uVar14 & 0x3ffffffffffffff8;
      puVar6 = puVar2 + uVar9;
      puVar5 = puVar5 + uVar9;
      puVar7 = param_2 + uVar8 * (uVar13 >> 3) + 4;
      puVar2 = puVar2 + 4;
      uVar13 = uVar9;
      do {
        uVar17 = puVar7[-4];
        uVar16 = puVar7[-1];
        uVar15 = puVar7[-2];
        uVar21 = puVar7[1];
        uVar20 = *puVar7;
        uVar19 = puVar7[3];
        uVar18 = puVar7[2];
        uVar13 = uVar13 - 8;
        puVar2[-3] = puVar7[-3];
        puVar2[-4] = uVar17;
        puVar2[-1] = uVar16;
        puVar2[-2] = uVar15;
        puVar2[1] = uVar21;
        *puVar2 = uVar20;
        puVar2[3] = uVar19;
        puVar2[2] = uVar18;
        puVar7 = puVar7 + 8;
        puVar2 = puVar2 + 8;
      } while (uVar13 != 0);
      puVar2 = puVar6;
      if (uVar14 == uVar9) goto LAB_00971acc;
    }
  }
  do {
    puVar7 = puVar5 + 1;
    puVar6 = puVar2 + 1;
    *puVar2 = *puVar5;
    puVar5 = puVar7;
    puVar2 = puVar6;
  } while (param_3 != puVar7);
LAB_00971acc:
  param_1[1] = puVar6;
  return;
}


// ==== 00971b94  FUN_00971b94  size=672

void FUN_00971b94(long *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  size_t __n;
  void *pvVar16;
  void *__dest;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long local_58;
  ulong uStack_50;
  long local_48;
  
  if (param_1[1] != param_2) {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
                    /* try { // try from 00971c40 to 00971c4f has its CatchHandler @ 00971e34 */
    FUN_0096b668(&local_58,param_2,param_3);
    uVar13 = param_1[1];
    lVar14 = param_1[2];
    lVar17 = *param_1;
    uVar1 = uVar13;
    if ((long)param_2 <= (long)uVar13) {
      uVar1 = param_2;
    }
    lVar2 = lVar14;
    if (param_3 <= lVar14) {
      lVar2 = param_3;
    }
    if ((0 < (long)uVar1) && (0 < lVar2)) {
      lVar14 = 0;
      uVar15 = uVar1 & 0xffffffffffffffe0;
      puVar4 = (undefined8 *)(local_58 + 0x10);
      puVar6 = (undefined8 *)(lVar17 + 0x10);
      lVar7 = lVar17;
      lVar8 = local_58;
      do {
        if (uVar1 < 8) {
          uVar10 = 0;
LAB_00971d78:
          do {
            *(undefined1 *)(lVar8 + uVar10) = *(undefined1 *)(lVar7 + uVar10);
            uVar10 = uVar10 + 1;
joined_r0x00971d74:
          } while (uVar1 != uVar10);
        }
        else {
          if ((local_58 + uStack_50 * lVar14 < lVar17 + uVar1 + uVar13 * lVar14) &&
             (lVar17 + uVar13 * lVar14 < local_58 + uVar1 + uStack_50 * lVar14)) {
            uVar10 = 0;
            goto LAB_00971d78;
          }
          uVar10 = uVar15;
          puVar9 = puVar6;
          puVar11 = puVar4;
          if (uVar1 < 0x20) {
            uVar10 = 0;
LAB_00971d50:
            lVar12 = uVar10 - (uVar1 & 0xfffffffffffffff8);
            puVar9 = (undefined8 *)(lVar8 + uVar10);
            puVar11 = (undefined8 *)(lVar7 + uVar10);
            do {
              lVar12 = lVar12 + 8;
              *puVar9 = *puVar11;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
              uVar10 = uVar1 & 0xfffffffffffffff8;
              if (lVar12 == 0) goto joined_r0x00971d74;
            } while( true );
          }
          do {
            uVar5 = puVar9[-2];
            uVar19 = puVar9[1];
            uVar18 = *puVar9;
            uVar10 = uVar10 - 0x20;
            puVar11[-1] = puVar9[-1];
            puVar11[-2] = uVar5;
            puVar11[1] = uVar19;
            *puVar11 = uVar18;
            puVar9 = puVar9 + 4;
            puVar11 = puVar11 + 4;
          } while (uVar10 != 0);
          if (uVar1 != uVar15) {
            uVar10 = uVar15;
            if ((uVar1 & 0x18) != 0) goto LAB_00971d50;
            goto LAB_00971d78;
          }
        }
        lVar14 = lVar14 + 1;
        puVar4 = (undefined8 *)((long)puVar4 + uStack_50);
        puVar6 = (undefined8 *)((long)puVar6 + uVar13);
        lVar8 = lVar8 + uStack_50;
        lVar7 = lVar7 + uVar13;
      } while (lVar14 != lVar2);
      lVar17 = *param_1;
      uVar13 = param_1[1];
      lVar14 = param_1[2];
    }
    *param_1 = local_58;
    param_1[1] = uStack_50;
    param_1[2] = local_48;
    if (lVar17 == 0) {
      return;
    }
    local_58 = lVar17;
    uStack_50 = uVar13;
    local_48 = lVar14;
    free(*(void **)(lVar17 + -8));
    return;
  }
  if (param_1[2] == param_3) {
    return;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar17 = 0;
    if (param_3 != 0) {
      lVar17 = 0x7fffffffffffffff / param_3;
    }
    if (lVar17 < (long)param_2) goto LAB_00971e0c;
  }
  lVar17 = *param_1;
  __n = param_3 * param_2;
  if (lVar17 == 0) {
    pvVar3 = malloc(__n + 0x10);
    if (pvVar3 == (void *)0x0) goto LAB_00971de0;
    __dest = (void *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    *(void **)((long)__dest + -8) = pvVar3;
  }
  else {
    pvVar16 = *(void **)(lVar17 + -8);
    pvVar3 = realloc(pvVar16,__n + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_00971de0:
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      pvVar16 = (void *)((long)pvVar3 + (lVar17 - (long)pvVar16));
      if (pvVar16 != __dest) {
        memmove(__dest,pvVar16,__n);
      }
      *(void **)((long)__dest + -8) = pvVar3;
    }
  }
  if ((__n == 0) || (__dest != (void *)0x0)) {
    *param_1 = (long)__dest;
    param_1[1] = param_2;
    param_1[2] = param_3;
    return;
  }
LAB_00971e0c:
  uVar5 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00971e50  FUN_00971e50  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00971e50(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 *local_120;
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
  
  puStack_118 = PTR_FUN_01998990;
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_138 = *param_6;
  local_f0 = &local_e8;
  *param_6 = 0xffffffffffffffff;
  local_120 = &local_138;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00971edc to 00971f07 has its CatchHandler @ 00971f4c */
  local_130 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf4,&local_130,0);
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


// ==== 00971f6c  FUN_00971f6c  size=396

void FUN_00971f6c(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  void *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *__ptr_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar9 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar5 = lVar4 >> 5;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x1fffffffffffffe < (ulong)(lVar4 >> 6)) {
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
  lVar9 = lVar4 + lVar9 * 0x40;
                    /* try { // try from 00971fe0 to 00971feb has its CatchHandler @ 009720f8 */
  FUN_009710f4(lVar9,param_2);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  uVar13 = *(undefined8 *)(param_2 + 0x20);
  uVar12 = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(lVar9 + 0x30) = uVar11;
  *(undefined8 *)(lVar9 + 0x28) = uVar10;
  *(undefined8 *)(lVar9 + 0x20) = uVar13;
  *(undefined8 *)(lVar9 + 0x18) = uVar12;
  __ptr_00 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x40;
  if (puVar8 == __ptr_00) {
    *param_1 = lVar9;
    param_1[1] = lVar9 + 0x40;
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
      lVar2 = lVar9 + lVar6;
      *(undefined8 *)(lVar2 + -0x40) = 0;
      *(undefined8 *)(lVar2 + -0x38) = 0;
      *(undefined8 *)(lVar2 + -0x30) = 0;
      lVar7 = lVar6 + -0x40;
      *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)((long)puVar8 + lVar6 + -0x40);
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)puVar8 + lVar6 + -0x38);
      *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)((long)puVar8 + lVar6 + -0x30);
      uVar11 = *(undefined8 *)((long)puVar8 + lVar6 + -0x10);
      uVar10 = *(undefined8 *)((long)puVar8 + lVar6 + -0x18);
      uVar13 = *(undefined8 *)((long)puVar8 + lVar6 + -0x20);
      uVar12 = *(undefined8 *)((long)puVar8 + lVar6 + -0x28);
      *(undefined8 *)((long)puVar8 + lVar6 + -0x40) = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + -0x38) = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + -0x30) = 0;
      *(undefined4 *)(lVar2 + -8) = *(undefined4 *)((long)puVar8 + lVar6 + -8);
      *(undefined8 *)(lVar2 + -0x10) = uVar11;
      *(undefined8 *)(lVar2 + -0x18) = uVar10;
      *(undefined8 *)(lVar2 + -0x20) = uVar13;
      *(undefined8 *)(lVar2 + -0x28) = uVar12;
      lVar6 = lVar7;
    } while ((long)__ptr_00 - (long)puVar8 != lVar7);
    __ptr_00 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    *param_1 = lVar9 + lVar7;
    param_1[1] = lVar9 + 0x40;
    param_1[2] = lVar4;
    while (puVar3 = puVar8, puVar3 != __ptr_00) {
      puVar8 = puVar3 + -8;
      __ptr = (void *)*puVar8;
      if (__ptr != (void *)0x0) {
        puVar3[-7] = __ptr;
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


