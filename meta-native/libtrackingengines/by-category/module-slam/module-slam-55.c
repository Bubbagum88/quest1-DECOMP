// module-slam part 55 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009a90d4  FUN_009a90d4  [none]
//   009a94dc  FUN_009a94dc  [none]
//   009a9648  FUN_009a9648  [none]
//   009a986c  FUN_009a986c  [none]
//   009a9950  FUN_009a9950  [none]
//   009a9b24  FUN_009a9b24  [none]
//   009a9c58  FUN_009a9c58  [none]
//   009a9eac  FUN_009a9eac  [none]
//   009a9ec4  FUN_009a9ec4  [none]
//   009aa10c  FUN_009aa10c  [none]
//   009aa140  FUN_009aa140  [none]
//   009aa164  FUN_009aa164  [none]
//   009aa2f4  FUN_009aa2f4  [none]
//   009aabdc  FUN_009aabdc  [none]
//   009aac44  FUN_009aac44  [none]
//   009aae1c  FUN_009aae1c  [none]
//   009aaff8  FUN_009aaff8  [none]
//   009ab1a4  FUN_009ab1a4  [none]
//   009ab210  FUN_009ab210  [none]
//   009ab2b0  FUN_009ab2b0  [none]
//   009abb84  FUN_009abb84  [none]
//   009ac140  FUN_009ac140  [none]
//   009ac47c  FUN_009ac47c  [none]
//   009ad5e8  FUN_009ad5e8  [none]
//   009ad714  FUN_009ad714  [none]
//   009ae5bc  FUN_009ae5bc  [none]
//   009afdd0  FUN_009afdd0  [none]
//   009b0fb8  FUN_009b0fb8  [none]
//   009b1394  FUN_009b1394  [none]
//   009b1504  FUN_009b1504  [none]
//   009b161c  FUN_009b161c  [none]
//   009b17f4  FUN_009b17f4  [none]
//   009b1a80  FUN_009b1a80  [none]
//   009b1ac8  FUN_009b1ac8  [none]
//   009b1cb8  FUN_009b1cb8  [none]
//   009b2294  FUN_009b2294  [none]
//   009b23a8  FUN_009b23a8  [none]
//   009b23dc  FUN_009b23dc  [none]

// ==== 009a90d4  FUN_009a90d4  size=920

void FUN_009a90d4(long *param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *local_e8;
  long local_e0 [2];
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  uint local_b8 [2];
  undefined1 auStack_b0 [32];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_009a94dc(param_1,*(undefined8 *)(param_2 + 0x10),0);
  *param_1 = (long)(PTR_DAT_0199b4c0 + 0x10);
  if (0 < param_1[2]) {
    lVar14 = 0;
    plVar2 = (long *)(param_3 + 8);
    do {
      plVar8 = (long *)*plVar2;
      plVar11 = plVar2;
      if (plVar8 == (long *)0x0) {
LAB_009a9440:
                    /* try { // try from 009a9440 to 009a945b has its CatchHandler @ 009a9480 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Couldn\'t find id for point!",0x1b);
      }
      do {
        iVar5 = (int)lVar14;
        if (iVar5 <= *(int *)((long)plVar8 + 0x1c)) {
          plVar11 = plVar8;
        }
        plVar8 = (long *)plVar8[*(int *)((long)plVar8 + 0x1c) < iVar5];
      } while (plVar8 != (long *)0x0);
      if ((plVar11 == plVar2) || (iVar5 < *(int *)((long)plVar11 + 0x1c))) goto LAB_009a9440;
      local_d0 = (undefined8 *)0x0;
      local_c8 = (undefined8 *)0x0;
      local_c0 = (undefined8 *)0x0;
      local_b8[0] = *(uint *)(plVar11 + 4) & 0x7fffffff;
                    /* try { // try from 009a91c0 to 009a9207 has its CatchHandler @ 009a9474 */
      iVar5 = FUN_00a66fec(param_4,local_b8);
      puVar13 = local_c8;
      puVar12 = local_d0;
      uVar10 = (ulong)iVar5;
      if ((ulong)(((long)local_c0 - (long)local_d0 >> 3) * -0x5555555555555555) < uVar10) {
        if (iVar5 < 0) {
                    /* try { // try from 009a945c to 009a9467 has its CatchHandler @ 009a946c */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar6 = FUN_0068b3fc(uVar10 * 0x18);
        local_c8 = (undefined8 *)(lVar6 + ((long)puVar13 - (long)puVar12));
        local_d0 = local_c8;
        puVar9 = local_c8;
        if ((long)puVar13 - (long)puVar12 != 0) {
          do {
            puVar1 = puVar13 + -1;
            uVar16 = puVar13[-2];
            uVar15 = puVar13[-3];
            local_d0 = puVar9 + -3;
            puVar13 = puVar13 + -3;
            puVar9[-1] = *puVar1;
            puVar9[-2] = uVar16;
            puVar9[-3] = uVar15;
            puVar9 = local_d0;
          } while (puVar12 != puVar13);
        }
        local_c0 = (undefined8 *)(lVar6 + uVar10 * 0x18);
        if (puVar12 != (undefined8 *)0x0) {
          free(puVar12);
        }
      }
                    /* try { // try from 009a9258 to 009a9267 has its CatchHandler @ 009a9470 */
      FUN_00a670a0(&local_e8,param_4,local_b8);
      plVar11 = local_e8;
      while (plVar11 != local_e0) {
                    /* try { // try from 009a9280 to 009a930b has its CatchHandler @ 009a9490 */
        FUN_00a67d8c(auStack_b0,param_4,(long)plVar11 + 0x1c);
        puVar12 = local_c8;
        puVar13 = local_d0;
        if (local_c8 == local_c0) {
          lVar6 = (long)local_c8 - (long)local_d0 >> 3;
          uVar10 = lVar6 * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar10) {
                    /* try { // try from 009a942c to 009a943f has its CatchHandler @ 009a948c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_d0);
          }
          if (uVar10 <= (ulong)(lVar6 * 0x5555555555555556)) {
            uVar10 = lVar6 * 0x5555555555555556;
          }
          if (0x555555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
            uVar10 = 0xaaaaaaaaaaaaaaa;
          }
          if (uVar10 == 0) {
            lVar7 = 0;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar7 = FUN_0068b3fc(uVar10 * 0x18);
          }
          local_c8 = (undefined8 *)(lVar7 + lVar6 * 8);
          local_c8[2] = local_80;
          local_c8[1] = uStack_88;
          *local_c8 = local_90;
          puVar9 = local_c8;
          puVar1 = puVar12;
          for (; puVar12 != puVar13; puVar12 = puVar12 + -3) {
            uVar16 = puVar12[-2];
            uVar15 = puVar12[-3];
            puVar9[-1] = puVar12[-1];
            puVar9[-2] = uVar16;
            puVar9[-3] = uVar15;
            puVar9 = puVar9 + -3;
            puVar1 = local_d0;
          }
          local_c0 = (undefined8 *)(lVar7 + uVar10 * 0x18);
          local_c8 = local_c8 + 3;
          local_d0 = puVar9;
          if (puVar1 != (undefined8 *)0x0) {
            free(puVar1);
          }
        }
        else {
          local_c8[2] = local_80;
          local_c8[1] = uStack_88;
          *local_c8 = local_90;
          local_c8 = local_c8 + 3;
        }
        plVar8 = (long *)plVar11[1];
        if ((long *)plVar11[1] == (long *)0x0) {
          plVar8 = plVar11 + 2;
          bVar4 = *(long **)*plVar8 != plVar11;
          plVar11 = (long *)*plVar8;
          if (bVar4) {
            do {
              lVar6 = *plVar8;
              plVar8 = (long *)(lVar6 + 0x10);
              plVar11 = (long *)*plVar8;
            } while (*plVar11 != lVar6);
          }
        }
        else {
          do {
            plVar11 = plVar8;
            plVar8 = (long *)*plVar11;
          } while ((long *)*plVar11 != (long *)0x0);
        }
      }
      FUN_0068cfac(&local_e8,local_e0[0]);
                    /* try { // try from 009a93d0 to 009a93d7 has its CatchHandler @ 009a9474 */
      uVar15 = FUN_00a4c194(&local_d0);
      *(undefined8 *)(param_1[1] + lVar14 * 8) = uVar15;
      if (local_d0 != (undefined8 *)0x0) {
        local_c8 = local_d0;
        free(local_d0);
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < param_1[2]);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009a94dc  FUN_009a94dc  size=336

void FUN_009a94dc(long *param_1,ulong param_2,byte param_3)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *__s;
  ulong uVar4;
  
  *param_1 = (long)(PTR_DAT_0199b4c8 + 0x10);
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    uVar4 = 0;
    __s = (void *)0x0;
  }
  else {
    if (0 < (long)param_2) {
      if (param_2 >> 0x3d != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 009a9614 to 009a962b has its CatchHandler @ 009a962c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(param_2 * 8 + 0x10);
      if (pvVar2 != (void *)0x0) {
        __s = (void *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)((long)__s + -8) = pvVar2;
        if (__s != (void *)0x0) {
          uVar4 = param_2 & 0xfffffffffffffffe;
          param_1[1] = (long)__s;
          param_1[2] = param_2;
          if (1 < (long)param_2) {
            uVar1 = uVar4;
            if ((long)uVar4 < 3) {
              uVar1 = 2;
            }
            memset(__s,0,uVar1 << 3);
          }
          goto joined_r0x009a958c;
        }
      }
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009a95ec to 009a9603 has its CatchHandler @ 009a962c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    __s = (void *)0x0;
    param_1[1] = 0;
    param_1[2] = param_2;
    uVar4 = -(-param_2 & 0xfffffffffffffffe);
  }
joined_r0x009a958c:
  if ((long)uVar4 < (long)param_2) {
    memset((void *)((long)__s + uVar4 * 8),0,(param_2 - uVar4) * 8);
  }
  *(byte *)(param_1 + 3) = param_3 & 1;
  return;
}


// ==== 009a9648  FUN_009a9648  size=480

void FUN_009a9648(long *param_1,long param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  double dVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  long *local_78;
  long local_70 [2];
  uint local_58 [2];
  
  FUN_009a94dc(param_1,*(undefined8 *)(param_2 + 0x10),0);
  *param_1 = (long)(PTR_DAT_0199b4d0 + 0x10);
  dVar4 = DAT_00418628;
  if (0 < param_1[2]) {
    lVar11 = 0;
    plVar1 = (long *)(param_3 + 8);
    do {
      plVar7 = (long *)*plVar1;
      plVar6 = plVar1;
      if (plVar7 == (long *)0x0) {
LAB_009a980c:
                    /* try { // try from 009a980c to 009a9827 has its CatchHandler @ 009a982c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Couldn\'t find id for point!",0x1b);
      }
      do {
        iVar10 = (int)lVar11;
        if (iVar10 <= *(int *)((long)plVar7 + 0x1c)) {
          plVar6 = plVar7;
        }
        plVar7 = (long *)plVar7[*(int *)((long)plVar7 + 0x1c) < iVar10];
      } while (plVar7 != (long *)0x0);
      if ((plVar6 == plVar1) || (iVar10 < *(int *)((long)plVar6 + 0x1c))) goto LAB_009a980c;
      local_58[0] = *(uint *)(plVar6 + 4) & 0x7fffffff;
                    /* try { // try from 009a9714 to 009a9723 has its CatchHandler @ 009a9828 */
      FUN_00a670a0(&local_78,param_4,local_58);
      if (local_78 == local_70) {
        uVar12 = 0;
        uVar13 = 0xffffffffffffffff;
      }
      else {
        uVar12 = 0;
        uVar13 = 0xffffffffffffffff;
        plVar6 = local_78;
        do {
                    /* try { // try from 009a974c to 009a9753 has its CatchHandler @ 009a9834 */
          uVar5 = FUN_00a67e34(param_4,(long)plVar6 + 0x1c);
          uVar2 = uVar5;
          if (uVar13 <= uVar5) {
            uVar2 = uVar13;
          }
          uVar3 = uVar5;
          if (uVar5 <= uVar12) {
            uVar3 = uVar12;
          }
          if (uVar5 != 0) {
            uVar13 = uVar2;
            uVar12 = uVar3;
          }
          plVar7 = (long *)plVar6[1];
          if ((long *)plVar6[1] == (long *)0x0) {
            plVar7 = plVar6 + 2;
            plVar8 = (long *)*plVar7;
            if ((long *)*plVar8 != plVar6) {
              do {
                lVar9 = *plVar7;
                plVar7 = (long *)(lVar9 + 0x10);
                plVar8 = (long *)*plVar7;
              } while (*plVar8 != lVar9);
            }
          }
          else {
            do {
              plVar8 = plVar7;
              plVar7 = (long *)*plVar8;
            } while ((long *)*plVar8 != (long *)0x0);
          }
          plVar6 = plVar8;
        } while (plVar8 != local_70);
      }
      FUN_0068cfac(&local_78,local_70[0]);
      dVar14 = 0.0;
      if (uVar13 <= uVar12 && uVar12 - uVar13 != 0) {
        dVar14 = ((double)(uVar12 - uVar13) * dVar4) / 60.0;
      }
      *(double *)(param_1[1] + lVar11 * 8) = dVar14;
      lVar11 = lVar11 + 1;
    } while (lVar11 < param_1[2]);
  }
  return;
}


// ==== 009a986c  FUN_009a986c  size=108

void FUN_009a986c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0;
  param_1[3] = param_1 + 4;
  param_1[5] = 0;
                    /* try { // try from 009a98a0 to 009a98ab has its CatchHandler @ 009a9938 */
  FUN_00971500(param_1 + 3,*param_5,param_5 + 1);
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
                    /* try { // try from 009a98bc to 009a98c3 has its CatchHandler @ 009a98d8 */
  FUN_009a9950(param_1);
  return;
}


// ==== 009a9950  FUN_009a9950  size=468

void FUN_009a9950(long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  float fVar10;
  
  plVar9 = *(long **)(param_1 + 0x18);
  plVar1 = (long *)(param_1 + 0x20);
  if (plVar9 != plVar1) {
    fVar10 = 0.0;
    plVar4 = plVar9;
    do {
      plVar5 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar5 = plVar4 + 2;
        plVar7 = (long *)*plVar5;
        if ((long *)*plVar7 != plVar4) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar7 = (long *)*plVar5;
          } while (*plVar7 != lVar6);
        }
      }
      else {
        do {
          plVar7 = plVar5;
          plVar5 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      fVar10 = fVar10 + *(float *)(plVar4 + 4);
      plVar4 = plVar7;
    } while (plVar7 != plVar1);
    if (plVar9 != plVar1) {
      do {
        plVar4 = plVar1;
        plVar5 = plVar1;
        if ((long *)*plVar1 != (long *)0x0) {
          plVar7 = (long *)*plVar1;
          plVar5 = (long *)(param_1 + 0x20);
          do {
            while (plVar4 = plVar7, *(int *)((long)plVar9 + 0x1c) < *(int *)((long)plVar4 + 0x1c)) {
              plVar7 = (long *)*plVar4;
              plVar5 = plVar4;
              if ((long *)*plVar4 == (long *)0x0) {
                puVar8 = (undefined8 *)*plVar4;
                goto joined_r0x009a9a98;
              }
            }
            if (*(int *)((long)plVar9 + 0x1c) <= *(int *)((long)plVar4 + 0x1c)) break;
            plVar5 = plVar4 + 1;
            plVar7 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        puVar8 = (undefined8 *)*plVar5;
joined_r0x009a9a98:
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)FUN_0068b3fc(0x28);
          uVar2 = *(undefined4 *)((long)plVar9 + 0x1c);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = plVar4;
          *(undefined4 *)((long)puVar8 + 0x1c) = uVar2;
          *(undefined4 *)(puVar8 + 4) = 0;
          *plVar5 = (long)puVar8;
          puVar3 = puVar8;
          if (**(long **)(param_1 + 0x18) != 0) {
            *(long *)(param_1 + 0x18) = **(long **)(param_1 + 0x18);
            puVar3 = (undefined8 *)*plVar5;
          }
          FUN_0068b434(*(undefined8 *)(param_1 + 0x20),puVar3);
          *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
        }
        *(float *)(puVar8 + 4) = *(float *)(puVar8 + 4) / fVar10;
        plVar4 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar4 = plVar9 + 2;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar5 != plVar9) {
            do {
              lVar6 = *plVar4;
              plVar4 = (long *)(lVar6 + 0x10);
              plVar5 = (long *)*plVar4;
            } while (*plVar5 != lVar6);
          }
        }
        else {
          do {
            plVar5 = plVar4;
            plVar4 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        plVar9 = plVar5;
      } while (plVar5 != plVar1);
    }
  }
  return;
}


// ==== 009a9b24  FUN_009a9b24  size=308

void FUN_009a9b24(long *param_1)

{
  float *pfVar1;
  ulong uVar2;
  ulong uVar3;
  void *__s;
  ulong uVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  
  uVar6 = *(undefined8 *)(*param_1 + 0x10);
  pvVar5 = (void *)FUN_00971460(*param_1 + 0x50,uVar6,uVar6,1);
  __s = *(void **)(*param_1 + 0x50);
  uVar4 = *(ulong *)(*param_1 + 0x58);
  uVar2 = uVar4 + 3;
  if (-1 < (long)uVar4) {
    uVar2 = uVar4;
  }
  uVar11 = uVar2 & 0xfffffffffffffffc;
  if (3 < (long)uVar4) {
    uVar3 = uVar11;
    if ((long)uVar11 < 5) {
      uVar3 = 4;
    }
    pvVar5 = memset(__s,0,uVar3 << 2);
  }
  if ((long)uVar11 < (long)uVar4) {
    pvVar5 = memset((void *)((long)__s + uVar11 * 4),0,uVar4 * 4 + ((long)uVar2 >> 2) * -0x10);
    lVar7 = *param_1;
    lVar8 = *(long *)(lVar7 + 0x10);
  }
  else {
    lVar7 = *param_1;
    lVar8 = *(long *)(lVar7 + 0x10);
  }
  if (0 < lVar8) {
    lVar8 = 0;
    do {
      plVar9 = (long *)param_1[6];
      if (plVar9 == (long *)param_1[7]) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = 0.0;
        do {
          lVar10 = *plVar9;
          pfVar1 = (float *)(plVar9 + 1);
          plVar9 = plVar9 + 2;
          fVar12 = (float)((double)fVar12 +
                          (double)*pfVar1 *
                          *(double *)(*(long *)(lVar10 + 8) + (long)(int)lVar8 * 8));
        } while (plVar9 != (long *)param_1[7]);
      }
      *(float *)(*(long *)(lVar7 + 0x50) + lVar8 * 4) = fVar12;
      lVar7 = *param_1;
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(long *)(lVar7 + 0x10));
  }
  FUN_009a9c58(pvVar5,lVar7 + 0x50);
  return;
}


// ==== 009a9c58  FUN_009a9c58  size=560

void FUN_009a9c58(undefined8 param_1,ulong *param_2)

{
  undefined8 *puVar1;
  double *pdVar2;
  ulong uVar3;
  float *pfVar4;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double *local_48;
  double *local_40;
  double *local_38;
  undefined1 auStack_28 [8];
  float *pfVar5;
  
  uVar10 = param_2[1];
  if (uVar10 == 0) {
    fVar13 = INFINITY;
    goto LAB_009a9da8;
  }
  pfVar11 = (float *)*param_2;
  lVar12 = uVar10 << 0x20;
  local_48 = (double *)0x0;
  local_40 = (double *)0x0;
  local_38 = (double *)0x0;
  if (lVar12 != 0) {
    if (lVar12 < 0) {
                    /* try { // try from 009a9e80 to 009a9e87 has its CatchHandler @ 009a9e8c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_48);
    }
                    /* try { // try from 009a9c90 to 009a9c93 has its CatchHandler @ 009a9e8c */
    local_48 = (double *)FUN_0068b3fc((uVar10 & 0xffffffff) << 3);
    uVar3 = -(uVar10 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar10 & 0xffffffff) << 2;
    uVar6 = uVar3 - 4;
    local_38 = local_48 + (int)uVar10;
    local_40 = local_48;
    pfVar4 = pfVar11;
    if ((0xb < uVar6) &&
       (((double *)((long)pfVar11 + uVar3) <= local_48 ||
        ((float *)((long)local_48 + uVar6 * 2 + 8) <= pfVar11)))) {
      uVar3 = (uVar6 >> 2) + 1;
      uVar8 = uVar3 & 0x7ffffffffffffffc;
      pfVar4 = pfVar11 + 2;
      local_40 = local_48 + uVar8;
      pdVar2 = local_48 + 2;
      uVar6 = uVar8;
      do {
        uVar14 = *(undefined8 *)(pfVar4 + -2);
        uVar15 = *(undefined8 *)pfVar4;
        pfVar4 = pfVar4 + 4;
        uVar6 = uVar6 - 4;
        pdVar2[-1] = (double)(float)((ulong)uVar14 >> 0x20);
        pdVar2[-2] = (double)(float)uVar14;
        pdVar2[1] = (double)(float)((ulong)uVar15 >> 0x20);
        *pdVar2 = (double)(float)uVar15;
        pdVar2 = pdVar2 + 4;
      } while (uVar6 != 0);
      pfVar4 = pfVar11 + uVar8;
      if (uVar3 == uVar8) goto LAB_009a9d64;
    }
    pdVar2 = local_40;
    do {
      pfVar5 = pfVar4 + 1;
      local_40 = pdVar2 + 1;
      *pdVar2 = (double)*pfVar4;
      pdVar2 = local_40;
      pfVar4 = pfVar5;
    } while ((float *)((long)pfVar11 + (lVar12 >> 0x1e)) != pfVar5);
  }
LAB_009a9d64:
                    /* try { // try from 009a9d64 to 009a9d6f has its CatchHandler @ 009a9e88 */
  FUN_018f4c7c(local_48,local_40,auStack_28);
  local_40 = local_48;
  fVar13 = (float)local_48[(int)((float)((int)uVar10 + -1) * 0.95)];
  free(local_48);
LAB_009a9da8:
  if (DAT_00418628 < (double)ABS(fVar13)) {
    puVar1 = (undefined8 *)*param_2;
    uVar3 = param_2[1];
    uVar10 = uVar3 + 3;
    if (-1 < (long)uVar3) {
      uVar10 = uVar3;
    }
    uVar10 = uVar10 & 0xfffffffffffffffc;
    if (3 < (long)uVar3) {
      lVar12 = 0;
      puVar7 = puVar1;
      do {
        lVar12 = lVar12 + 4;
        puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) / fVar13,(float)puVar7[1] / fVar13);
        *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) / fVar13,(float)*puVar7 / fVar13);
        puVar7 = puVar7 + 2;
      } while (lVar12 < (long)uVar10);
    }
    uVar6 = (long)uVar3 % 4;
    if (uVar6 != 0 && (long)uVar10 <= (long)uVar3) {
      if (7 < uVar6) {
        uVar9 = uVar6 & 0xfffffffffffffff8;
        lVar12 = uVar10 * 4;
        uVar10 = uVar10 + uVar9;
        puVar7 = (undefined8 *)((long)puVar1 + lVar12 + 0x10);
        uVar8 = uVar9;
        do {
          uVar8 = uVar8 - 8;
          puVar7[-1] = CONCAT44((float)((ulong)puVar7[-1] >> 0x20) / fVar13,
                                (float)puVar7[-1] / fVar13);
          puVar7[-2] = CONCAT44((float)((ulong)puVar7[-2] >> 0x20) / fVar13,
                                (float)puVar7[-2] / fVar13);
          puVar7[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) / fVar13,(float)puVar7[1] / fVar13)
          ;
          *puVar7 = CONCAT44((float)((ulong)*puVar7 >> 0x20) / fVar13,(float)*puVar7 / fVar13);
          puVar7 = puVar7 + 4;
        } while (uVar8 != 0);
        if (uVar6 == uVar9) {
          return;
        }
      }
      lVar12 = uVar3 - uVar10;
      pfVar11 = (float *)((long)puVar1 + uVar10 * 4);
      do {
        lVar12 = lVar12 + -1;
        *pfVar11 = *pfVar11 / fVar13;
        pfVar11 = pfVar11 + 1;
      } while (lVar12 != 0);
    }
  }
  return;
}


// ==== 009a9eac  FUN_009a9eac  size=24

void FUN_009a9eac(undefined8 param_1)

{
  FUN_009a9ec4();
  FUN_009a9b24(param_1);
  return;
}


// ==== 009a9ec4  FUN_009a9ec4  size=520

void FUN_009a9ec4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long *local_58;
  
  puVar6 = param_1 + 6;
  plVar7 = (long *)*puVar6;
  plVar8 = (long *)param_1[7];
  while (plVar8 != plVar7) {
    plVar8 = plVar8 + -2;
    plVar3 = (long *)*plVar8;
    *plVar8 = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  param_1[7] = plVar7;
  plVar8 = (long *)param_1[3];
  if ((long *)param_1[3] == param_1 + 4) {
    plVar8 = (long *)*puVar6;
    if ((long *)*puVar6 == plVar7) {
      return;
    }
  }
  else {
    do {
      plVar7 = plVar8 + 4;
      if (*(int *)((long)plVar8 + 0x1c) == 1) {
        uVar1 = param_1[1];
        uVar2 = param_1[2];
        uVar9 = *param_1;
        plVar3 = (long *)FUN_0068b3fc(0x20);
                    /* try { // try from 009a9fb8 to 009a9fc7 has its CatchHandler @ 009aa0f4 */
        FUN_009a9648(plVar3,uVar9,uVar2,uVar1);
        puVar4 = (undefined8 *)param_1[7];
        if (puVar4 < (undefined8 *)param_1[8]) goto LAB_009a9fd8;
                    /* try { // try from 009a9ff4 to 009aa003 has its CatchHandler @ 009aa0cc */
        local_58 = plVar3;
        FUN_009aa164(puVar6,&local_58,plVar7);
      }
      else {
        if (*(int *)((long)plVar8 + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Undefined Additive PointSignal type!",0x24);
        }
        uVar1 = param_1[1];
        uVar2 = param_1[2];
        uVar9 = *param_1;
        plVar3 = (long *)FUN_0068b3fc(0x20);
                    /* try { // try from 009a9f70 to 009a9f7f has its CatchHandler @ 009aa0f8 */
        FUN_009a90d4(plVar3,uVar9,uVar2,uVar1);
        puVar4 = (undefined8 *)param_1[7];
        if (puVar4 < (undefined8 *)param_1[8]) {
LAB_009a9fd8:
          local_58 = (long *)0x0;
          lVar5 = *plVar7;
          *puVar4 = plVar3;
          *(int *)(puVar4 + 1) = (int)lVar5;
          param_1[7] = puVar4 + 2;
        }
        else {
                    /* try { // try from 009a9f90 to 009a9f9f has its CatchHandler @ 009aa0d0 */
          local_58 = plVar3;
          FUN_009aa164(puVar6,&local_58,plVar7);
        }
      }
      plVar7 = local_58;
      local_58 = (long *)0x0;
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
      plVar7 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar7 = plVar8 + 2;
        plVar3 = (long *)*plVar7;
        if ((long *)*plVar3 != plVar8) {
          do {
            lVar5 = *plVar7;
            plVar7 = (long *)(lVar5 + 0x10);
            plVar3 = (long *)*plVar7;
          } while (*plVar3 != lVar5);
        }
      }
      else {
        do {
          plVar3 = plVar7;
          plVar7 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      plVar8 = plVar3;
    } while (plVar3 != param_1 + 4);
    plVar7 = (long *)param_1[7];
    plVar8 = (long *)*puVar6;
    if (plVar8 == plVar7) {
      return;
    }
  }
  do {
    plVar3 = plVar8 + 2;
    if (*(char *)(*plVar8 + 0x18) != '\0') {
      *(undefined1 *)(param_1 + 9) = 1;
      return;
    }
    plVar8 = plVar3;
  } while (plVar7 != plVar3);
  return;
}


// ==== 009aa10c  FUN_009aa10c  size=52

void FUN_009aa10c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199b4c8 + 0x10);
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
  }
  free(param_1);
  return;
}


// ==== 009aa140  FUN_009aa140  size=36

void FUN_009aa140(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199b4c8 + 0x10);
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
    return;
  }
  return;
}


// ==== 009aa164  FUN_009aa164  size=336

void FUN_009aa164(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *__ptr;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined4 uVar10;
  
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar6 = lVar4 >> 3;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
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
  uVar5 = *param_2;
  *param_2 = 0;
  uVar10 = *param_3;
  puVar2 = (undefined8 *)(lVar4 + lVar9 * 0x10);
  *puVar2 = uVar5;
  lVar4 = lVar4 + uVar1 * 0x10;
  *(undefined4 *)(puVar2 + 1) = uVar10;
  __ptr = (long *)*param_1;
  plVar8 = (long *)param_1[1];
  if (plVar8 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar4;
  }
  else {
    lVar9 = 0;
    do {
      uVar5 = *(undefined8 *)((long)plVar8 + lVar9 + -0x10);
      *(undefined8 *)((long)plVar8 + lVar9 + -0x10) = 0;
      lVar7 = lVar9 + -0x10;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x10) = uVar5;
      *(undefined4 *)((long)puVar2 + lVar9 + -8) = *(undefined4 *)((long)plVar8 + lVar9 + -8);
      lVar9 = lVar7;
    } while ((long)__ptr - (long)plVar8 != lVar7);
    __ptr = (long *)*param_1;
    plVar8 = (long *)param_1[1];
    *param_1 = (long)puVar2 + lVar7;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar4;
    while (plVar8 != __ptr) {
      plVar8 = plVar8 + -2;
      plVar3 = (long *)*plVar8;
      *plVar8 = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
    }
  }
  if (__ptr == (long *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 009aa2f4  FUN_009aa2f4  size=2164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_009aa2f4(char *param_1,long param_2,ulong param_3,long param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  ulong uVar14;
  undefined8 uVar15;
  float *pfVar16;
  int iVar17;
  char *pcVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  long *plVar21;
  undefined8 *puVar22;
  float *pfVar23;
  int *piVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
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
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  double dVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  float *local_1b0;
  float *local_1a8;
  float *local_1a0;
  undefined8 local_198;
  undefined *local_190 [2];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 uStack_164;
  ulong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  float local_148;
  char local_140;
  undefined1 local_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  if ((*param_1 != '\0') && (piVar24 = (int *)(param_1 + 0x20), *piVar24 != -1)) {
    plVar1 = (long *)(param_2 + 0x1e0);
    iVar17 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar1,piVar24);
    plVar2 = (long *)(param_2 + 0x2b0);
    local_198 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar17 * 0x150 + 0x70);
    local_1b0 = (float *)0x0;
    local_1a8 = (float *)0x0;
    local_1a0 = (float *)0x0;
    local_190[0] = (undefined *)0x0;
                    /* try { // try from 009aa39c to 009aa3a7 has its CatchHandler @ 009aab78 */
    iVar17 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_198);
    uVar15 = _UNK_00415c78;
    uVar14 = _DAT_00415c70;
    pauVar19 = (undefined1 (*) [16])(*(long *)(param_2 + 0x360) + (long)iVar17 * 0xc0);
    local_170 = 0;
    uStack_178 = _UNK_00415c78;
    local_180 = _DAT_00415c70;
    local_168 = 0;
    if (local_1a8 < local_1a0) {
      *local_1a8 = (float)(double)local_190[0];
      *(undefined8 *)(local_1a8 + 1) = local_198;
      auVar29 = *pauVar19;
      *(long *)(local_1a8 + 6) = auVar29._8_8_;
      *(long *)(local_1a8 + 4) = auVar29._0_8_;
      *(undefined8 *)(local_1a8 + 10) = uVar15;
      *(ulong *)(local_1a8 + 8) = uVar14;
      local_1a8[0xe] = 0.0;
      local_1a8[0xc] = 0.0;
      local_1a8[0xd] = 0.0;
      local_1a8 = local_1a8 + 0x10;
    }
    else {
                    /* try { // try from 009aa414 to 009aa427 has its CatchHandler @ 009aab68 */
      FUN_009aaff8(&local_1b0,local_190,&local_198,pauVar19,&local_180);
    }
                    /* try { // try from 009aa430 to 009aa443 has its CatchHandler @ 009aab74 */
    FUN_00c3fec8(*(undefined4 *)(param_4 + 0x28),param_2,&local_1b0,(long)*(int *)(param_4 + 0x24),0
                 ,0);
    pfVar16 = local_1a8;
    if (local_1b0 != local_1a8) {
      puVar22 = (undefined8 *)((ulong)&local_180 | 8);
      pfVar23 = local_1b0;
      do {
                    /* try { // try from 009aa4b8 to 009aa4bf has its CatchHandler @ 009aabbc */
        iVar17 = (**(code **)(*plVar2 + 0x30))(plVar2,pfVar23 + 1);
        local_1b8 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar17 * 0xc0 + 0xa8);
                    /* try { // try from 009aa4d4 to 009aa4e3 has its CatchHandler @ 009aabc0 */
        FUN_00cb8418(&local_180,param_2,&local_1b8);
                    /* try { // try from 009aa4f8 to 009aa503 has its CatchHandler @ 009aabb8 */
        if (((uint)local_180 != -1) &&
           (iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_1b8),
           0 < *(int *)(*(long *)(param_2 + 0x290) + (long)iVar17 * 0x150 + 0xa8))) {
          lVar20 = *param_5;
          if (lVar20 != param_5[1]) {
            do {
              if ((*(int *)(lVar20 + 8) == (int)local_1b8) &&
                 (*(int *)(lVar20 + 0xc) == local_1b8._4_4_)) goto LAB_009aa4a0;
              lVar20 = lVar20 + 0xd0;
            } while (param_5[1] != lVar20);
          }
          local_180._0_5_ = (uint5)(uint)local_180;
          puVar22[1] = 0xffffffffffffffff;
          puVar22[2] = 0xffffffffffffffff;
          *puVar22 = 0xffffffffffffffff;
          uStack_158 = uVar15;
          local_160 = uVar14;
          local_150 = 0;
          local_148 = 0.0;
          local_140 = '\0';
          local_c0 = 0;
          if ((param_3 & 1) == 0) {
LAB_009aa604:
            local_180 = CONCAT44(local_180._4_4_,1);
            if (*param_1 != '\0') {
              local_1c0 = *(undefined8 *)piVar24;
                    /* try { // try from 009aa61c to 009aa627 has its CatchHandler @ 009aabb4 */
              pcVar18 = (char *)FUN_00cb7fe8(param_2,&local_1c0);
              if (*pcVar18 != '\0') {
                fVar38 = *(float *)(param_1 + 0x40);
                fVar36 = *(float *)(param_1 + 0x44);
                fVar49 = *(float *)(param_1 + 0x48);
                fVar40 = *(float *)(pcVar18 + 0x24);
                fVar46 = *(float *)(pcVar18 + 0x28);
                fVar48 = *(float *)(pcVar18 + 0x20);
                fVar28 = -(float)*(undefined8 *)(pcVar18 + 0x10);
                fVar31 = -(float)((ulong)*(undefined8 *)(pcVar18 + 0x10) >> 0x20);
                fVar25 = -*(float *)(pcVar18 + 0x18);
                fVar51 = *(float *)(param_1 + 0x30);
                fVar44 = *(float *)(param_1 + 0x34);
                fVar45 = *(float *)(param_1 + 0x38);
                fVar43 = *(float *)(param_1 + 0x3c);
                fVar33 = *(float *)(pcVar18 + 0x1c);
                local_1c8 = local_1b8;
                    /* try { // try from 009aa674 to 009aa67f has its CatchHandler @ 009aabb0 */
                pcVar18 = (char *)FUN_00cb7fe8(param_2,&local_1c8);
                if (*pcVar18 != '\0') {
                  fVar52 = *(float *)(pcVar18 + 0x20);
                  fVar26 = fVar28 * fVar28;
                  fVar27 = fVar31 * fVar31;
                  auVar29._4_4_ = fVar27;
                  auVar29._0_4_ = fVar26;
                  auVar29._8_4_ = fVar25 * fVar25;
                  auVar29._12_4_ = fVar33 * fVar33;
                  auVar57._4_4_ = fVar27;
                  auVar57._0_4_ = fVar26;
                  auVar57._8_4_ = fVar25 * fVar25;
                  auVar57._12_4_ = fVar33 * fVar33;
                  auVar29 = NEON_ext(auVar29,auVar57,8,1);
                  fVar26 = SQRT(fVar26 + fVar27 + auVar29._0_4_ + auVar29._4_4_);
                  fVar28 = fVar28 / fVar26;
                  fVar31 = fVar31 / fVar26;
                  fVar25 = fVar25 / fVar26;
                  fVar33 = fVar33 / fVar26;
                  fVar37 = fVar48 * fVar31 - fVar40 * fVar28;
                  fVar32 = fVar40 * fVar25 - fVar46 * fVar31;
                  fVar34 = fVar46 * fVar28 - fVar48 * fVar25;
                  fVar37 = fVar37 + fVar37;
                  fVar32 = fVar32 + fVar32;
                  fVar34 = fVar34 + fVar34;
                  fVar26 = (fVar43 * fVar28 + fVar51 * fVar33 + fVar44 * fVar25) - fVar45 * fVar31;
                  fVar27 = (fVar43 * fVar31 + fVar44 * fVar33 + fVar45 * fVar28) - fVar51 * fVar25;
                  fVar41 = (fVar45 * fVar33 + fVar43 * fVar25 + fVar51 * fVar31) - fVar44 * fVar28;
                  fVar30 = ((fVar43 * fVar33 - fVar51 * fVar28) - fVar44 * fVar31) - fVar45 * fVar25
                  ;
                  fVar35 = (fVar32 * fVar25 - fVar37 * fVar28) + (fVar34 * fVar33 - fVar40);
                  fVar48 = (fVar32 * fVar33 - fVar48) + (fVar37 * fVar31 - fVar34 * fVar25);
                  fVar34 = (fVar34 * fVar28 - fVar32 * fVar31) + (fVar37 * fVar33 - fVar46);
                  fVar25 = fVar26 * fVar26;
                  fVar28 = fVar27 * fVar27;
                  fVar31 = fVar44 * fVar34 - fVar45 * fVar35;
                  auVar12._4_4_ = fVar28;
                  auVar12._0_4_ = fVar25;
                  auVar12._8_4_ = fVar41 * fVar41;
                  auVar12._12_4_ = fVar30 * fVar30;
                  auVar13._4_4_ = fVar28;
                  auVar13._0_4_ = fVar25;
                  auVar13._8_4_ = fVar41 * fVar41;
                  auVar13._12_4_ = fVar30 * fVar30;
                  auVar29 = NEON_ext(auVar12,auVar13,8,1);
                  fVar37 = fVar45 * fVar48 - fVar51 * fVar34;
                  fVar42 = fVar51 * fVar35 - fVar44 * fVar48;
                  fVar31 = fVar31 + fVar31;
                  fVar37 = fVar37 + fVar37;
                  fVar42 = fVar42 + fVar42;
                  fVar25 = SQRT(fVar25 + fVar28 + auVar29._0_4_ + auVar29._4_4_);
                  fVar46 = *(float *)(pcVar18 + 0x18);
                  fVar33 = *(float *)(pcVar18 + 0x1c);
                  fVar47 = *(float *)(pcVar18 + 0x24);
                  fVar50 = *(float *)(pcVar18 + 0x28);
                  fVar26 = fVar26 / fVar25;
                  fVar27 = fVar27 / fVar25;
                  fVar41 = fVar41 / fVar25;
                  fVar30 = fVar30 / fVar25;
                  fVar25 = (float)*(undefined8 *)(pcVar18 + 0x10);
                  fVar28 = (float)((ulong)*(undefined8 *)(pcVar18 + 0x10) >> 0x20);
                  auVar6._4_4_ = fVar27;
                  auVar6._0_4_ = fVar26;
                  auVar6._8_4_ = fVar41;
                  auVar6._12_4_ = fVar30;
                  auVar7._4_4_ = fVar27;
                  auVar7._0_4_ = fVar26;
                  auVar7._8_4_ = fVar41;
                  auVar7._12_4_ = fVar30;
                  auVar57 = NEON_ext(auVar6,auVar7,4,1);
                  auVar8._4_4_ = fVar27;
                  auVar8._0_4_ = fVar26;
                  auVar8._8_4_ = fVar41;
                  auVar8._12_4_ = fVar30;
                  auVar9._4_4_ = fVar27;
                  auVar9._0_4_ = fVar26;
                  auVar9._8_4_ = fVar41;
                  auVar9._12_4_ = fVar30;
                  auVar29 = NEON_ext(auVar8,auVar9,8,1);
                  fVar39 = ((fVar33 * fVar30 - fVar26 * fVar25) - fVar27 * fVar28) - fVar46 * fVar41
                  ;
                  fVar56 = fVar50 * fVar27 - fVar47 * fVar41;
                  fVar32 = fVar47 * fVar26 - fVar52 * fVar27;
                  fVar40 = fVar52 * fVar41 - fVar50 * fVar26;
                  fVar56 = fVar56 + fVar56;
                  fVar32 = fVar32 + fVar32;
                  dVar54 = (double)CONCAT44(fVar28 * fVar30 + fVar27 * fVar33 +
                                            auVar57._4_4_ * fVar25,
                                            fVar25 * fVar30 + fVar26 * fVar33 +
                                            auVar57._0_4_ * fVar46) -
                           (double)CONCAT44(fVar26 * fVar46,auVar29._0_4_ * fVar28);
                  fVar46 = (fVar46 * fVar30 + fVar33 * fVar41 + fVar26 * fVar28) - fVar27 * fVar25;
                  fVar40 = fVar40 + fVar40;
                  fVar53 = SUB84(dVar54,0);
                  fVar25 = fVar53 * fVar53;
                  fVar55 = (float)((ulong)dVar54 >> 0x20);
                  fVar33 = fVar55 * fVar55;
                  fVar28 = fVar36 + fVar43 + fVar37 * fVar35 + (fVar45 * fVar31 - fVar51 * fVar42) +
                           fVar47 + fVar40 * fVar30 + (fVar56 * fVar41 - fVar32 * fVar26);
                  auVar10._4_4_ = fVar33;
                  auVar10._0_4_ = fVar25;
                  auVar10._8_4_ = fVar46 * fVar46;
                  auVar10._12_4_ = fVar39 * fVar39;
                  auVar11._4_4_ = fVar33;
                  auVar11._0_4_ = fVar25;
                  auVar11._8_4_ = fVar46 * fVar46;
                  auVar11._12_4_ = fVar39 * fVar39;
                  auVar29 = NEON_ext(auVar10,auVar11,8,1);
                  fVar33 = SQRT(fVar25 + fVar33 + auVar29._0_4_ + auVar29._4_4_);
                  fVar25 = fVar38 + fVar43 + fVar31 * fVar48 + (fVar44 * fVar42 - fVar45 * fVar37) +
                           fVar52 + fVar56 * fVar30 + (fVar32 * fVar27 - fVar40 * fVar41);
                  local_148 = fVar49 + (fVar51 * fVar37 - fVar44 * fVar31) +
                                       fVar43 + fVar42 * fVar34 +
                              (fVar40 * fVar26 - fVar56 * fVar27) + fVar50 + fVar32 * fVar30;
                  local_150 = CONCAT44(fVar28,fVar25);
                  uStack_158 = CONCAT44(fVar39 / fVar33,fVar46 / fVar33);
                  local_160 = CONCAT44(fVar55 / fVar33,fVar53 / fVar33);
                  if (*param_1 != '\0') goto LAB_009aa8d0;
                    /* try { // try from 009aaa9c to 009aaaab has its CatchHandler @ 009aaba4 */
                  FUN_0191138c(local_190,
                               "Attempted to access the value of an uninitialized optional object.")
                  ;
                  local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009aaabc to 009aaac3 has its CatchHandler @ 009aab94 */
                  FUN_006be334(local_190);
                }
                    /* try { // try from 009aaac4 to 009aaad3 has its CatchHandler @ 009aab90 */
                FUN_0191138c(local_190,
                             "Attempted to access the value of an uninitialized optional object.");
                local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009aaae4 to 009aaaeb has its CatchHandler @ 009aab8c */
                FUN_006be334(local_190);
              }
                    /* try { // try from 009aaaec to 009aaafb has its CatchHandler @ 009aab88 */
              FUN_0191138c(local_190,
                           "Attempted to access the value of an uninitialized optional object.");
              local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009aab0c to 009aab13 has its CatchHandler @ 009aab84 */
              FUN_006be334(local_190);
            }
                    /* try { // try from 009aab14 to 009aab23 has its CatchHandler @ 009aab80 */
            FUN_0191138c(local_190,
                         "Attempted to access the value of an uninitialized optional object.");
            local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009aab34 to 009aab3b has its CatchHandler @ 009aab7c */
            FUN_006be334(local_190);
          }
          else {
            lVar20 = *(long *)(pfVar23 + 4);
            lVar4 = *(long *)(pfVar23 + 6);
                    /* try { // try from 009aa59c to 009aa5a7 has its CatchHandler @ 009aaba8 */
            iVar17 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_198);
            plVar21 = (long *)(*(long *)(param_2 + 0x360) + (long)iVar17 * 0xc0);
            if ((lVar20 != *plVar21) || (lVar4 != plVar21[1])) goto LAB_009aa604;
            local_180 = local_180 & 0xffffffff00000000;
            if (*param_1 != '\0') {
              uStack_158 = *(undefined8 *)(param_1 + 0x38);
              local_160 = *(ulong *)(param_1 + 0x30);
              fVar25 = *(float *)(param_1 + 0x40);
              fVar28 = *(float *)(param_1 + 0x44);
              local_150 = *(undefined8 *)(param_1 + 0x40);
              local_148 = *(float *)(param_1 + 0x48);
LAB_009aa8d0:
              fVar33 = *(float *)(param_1 + 0x50);
              fVar36 = *(float *)(param_1 + 0x54);
              fVar40 = *(float *)(param_1 + 0x58);
              fVar38 = *(float *)(param_1 + 0x5c);
              uStack_178 = local_1b8;
              fVar48 = fVar36 * local_148 - fVar40 * fVar28;
              fVar49 = fVar40 * fVar25 - fVar33 * local_148;
              fVar51 = fVar33 * fVar28 - fVar36 * fVar25;
              fVar51 = fVar51 + fVar51;
              fVar48 = fVar48 + fVar48;
              fVar49 = fVar49 + fVar49;
              fVar31 = *(float *)(param_1 + 0x68) +
                       (fVar33 * fVar49 - fVar36 * fVar48) + fVar38 + fVar51 * local_148;
              fVar28 = *(float *)(param_1 + 100) +
                       fVar38 + fVar49 * fVar28 + (fVar40 * fVar48 - fVar33 * fVar51);
              fVar25 = *(float *)(param_1 + 0x60) +
                       fVar38 + fVar48 * fVar25 + (fVar36 * fVar51 - fVar40 * fVar49);
              local_c0 = CONCAT44(local_c0._4_4_,
                                  SQRT(fVar25 + fVar25 * (fVar28 + fVar28 * fVar31 * fVar31)));
              local_170 = *(undefined8 *)(pfVar23 + 1);
              puVar3 = (undefined4 *)param_5[1];
              if (puVar3 < (undefined4 *)param_5[2]) {
                *(undefined1 *)(puVar3 + 1) = local_180._4_1_;
                *puVar3 = (uint)local_180;
                *(undefined8 *)(puVar3 + 2) = local_1b8;
                *(undefined8 *)(puVar3 + 4) = local_170;
                local_170 = 0xffffffffffffffff;
                uStack_178 = 0xffffffffffffffff;
                *(ulong *)(puVar3 + 6) = CONCAT44(uStack_164,local_168);
                *(undefined8 *)(puVar3 + 10) = uStack_158;
                *(ulong *)(puVar3 + 8) = local_160;
                *(undefined1 *)(puVar3 + 0x10) = 0;
                puVar3[0xe] = local_148;
                *(undefined8 *)(puVar3 + 0xc) = local_150;
                if (local_140 != '\0') {
                  *(undefined8 *)(puVar3 + 0x1c) = local_110;
                  *(long *)(puVar3 + 0x16) = local_130._8_8_;
                  *(long *)(puVar3 + 0x14) = local_130._0_8_;
                  *(undefined8 *)(puVar3 + 0x1a) = uStack_118;
                  *(undefined8 *)(puVar3 + 0x18) = uStack_120;
                  *(undefined8 *)(puVar3 + 0x1e) = local_108;
                  local_108 = 0xffffffffffffffff;
                  *(undefined8 *)(puVar3 + 0x22) = uStack_f8;
                  *(undefined8 *)(puVar3 + 0x20) = local_100;
                  puVar3[0x26] = local_e8;
                  *(undefined8 *)(puVar3 + 0x24) = local_f0;
                  *(undefined8 *)(puVar3 + 0x2a) = uStack_d8;
                  *(undefined8 *)(puVar3 + 0x28) = local_e0;
                  puVar3[0x2e] = local_c8;
                  *(undefined8 *)(puVar3 + 0x2c) = local_d0;
                  *(undefined1 *)(puVar3 + 0x10) = 1;
                }
                *(undefined8 *)(puVar3 + 0x30) = local_c0;
                param_5[1] = (long)(puVar3 + 0x34);
              }
              else {
                    /* try { // try from 009aa494 to 009aa49f has its CatchHandler @ 009aabac */
                FUN_0094e0a4(param_5,&local_180);
              }
              goto LAB_009aa4a0;
            }
          }
                    /* try { // try from 009aab3c to 009aab4b has its CatchHandler @ 009aab70 */
          FUN_0191138c(local_190,
                       "Attempted to access the value of an uninitialized optional object.");
          local_190[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009aab5c to 009aab63 has its CatchHandler @ 009aab6c */
          FUN_006be334(local_190);
          goto LAB_009aab64;
        }
LAB_009aa4a0:
        pfVar23 = pfVar23 + 0x10;
      } while (pfVar23 != pfVar16);
    }
    if (local_1b0 != (float *)0x0) {
      local_1a8 = local_1b0;
      free(local_1b0);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_a8) {
    return;
  }
LAB_009aab64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009aabdc  FUN_009aabdc  size=104

ulong FUN_009aabdc(ulong param_1,long param_2,undefined8 param_3,int *param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    piVar3 = (int *)(param_2 + 0xc4);
    uVar1 = *param_4 - (param_5 & 1);
    lVar2 = param_1 * 0xd0;
    param_1 = 0;
    do {
      if ((*piVar3 != 0) || ((float)piVar3[-1] <= (float)param_4[5])) {
        if ((uint)param_1 == uVar1) {
          return (ulong)uVar1;
        }
        param_1 = (ulong)((uint)param_1 + 1);
      }
      lVar2 = lVar2 + -0xd0;
      piVar3 = piVar3 + 0x34;
    } while (lVar2 != 0);
  }
  return param_1;
}


// ==== 009aac44  FUN_009aac44  size=472

void FUN_009aac44(undefined1 *param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_60;
  undefined8 local_58;
  
  if (param_3 != 0) {
    lVar9 = 0;
    iVar10 = 0;
    piVar11 = (int *)(param_4 + 0x1c);
    uVar8 = 0xffffffff;
    do {
      uVar7 = uVar8;
      if (((*(int *)(param_2 + 0x18) != piVar11[-1]) || (*(int *)(param_2 + 0x1c) != *piVar11)) &&
         ((char)piVar11[-6] == '\0')) {
        local_58 = *(undefined8 *)(param_2 + 8);
        local_60 = *(undefined8 *)(piVar11 + -5);
        iVar4 = FUN_00a6f03c(&local_58,&local_60,param_5,3);
        iVar2 = iVar4;
        if (iVar4 <= iVar10) {
          iVar2 = iVar10;
        }
        bVar1 = iVar4 <= iVar10;
        iVar10 = iVar2;
        uVar7 = (uint)lVar9;
        if (bVar1) {
          uVar7 = uVar8;
        }
      }
      lVar9 = lVar9 + 1;
      piVar11 = piVar11 + 0x34;
      uVar8 = uVar7;
    } while (param_3 != lVar9);
    if (-1 < (int)uVar7) {
      *param_1 = 0;
      puVar5 = (undefined4 *)(param_4 + (ulong)uVar7 * 0xd0);
      uVar3 = *puVar5;
      param_1[0x14] = *(undefined1 *)(puVar5 + 1);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(puVar5 + 2);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(puVar5 + 4);
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(puVar5 + 6);
      uVar6 = *(undefined8 *)(puVar5 + 8);
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(puVar5 + 10);
      *(undefined8 *)(param_1 + 0x30) = uVar6;
      uVar3 = puVar5[0xe];
      uVar6 = *(undefined8 *)(puVar5 + 0xc);
      param_1[0x50] = 0;
      *(undefined4 *)(param_1 + 0x48) = uVar3;
      *(undefined8 *)(param_1 + 0x40) = uVar6;
      if (*(char *)(puVar5 + 0x10) != '\0') {
        lVar9 = param_4 + (ulong)uVar7 * 0xd0;
        uVar14 = *(undefined8 *)(lVar9 + 0x58);
        uVar13 = *(undefined8 *)(lVar9 + 0x50);
        uVar12 = *(undefined8 *)(lVar9 + 0x68);
        uVar6 = *(undefined8 *)(lVar9 + 0x60);
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(lVar9 + 0x70);
        *(undefined8 *)(param_1 + 0x68) = uVar14;
        *(undefined8 *)(param_1 + 0x60) = uVar13;
        *(undefined8 *)(param_1 + 0x78) = uVar12;
        *(undefined8 *)(param_1 + 0x70) = uVar6;
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(lVar9 + 0x78);
        uVar6 = *(undefined8 *)(lVar9 + 0x80);
        *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar9 + 0x88);
        *(undefined8 *)(param_1 + 0x90) = uVar6;
        uVar6 = *(undefined8 *)(lVar9 + 0x90);
        *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(lVar9 + 0x98);
        *(undefined8 *)(param_1 + 0xa0) = uVar6;
        uVar6 = *(undefined8 *)(lVar9 + 0xa0);
        *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar9 + 0xa8);
        *(undefined8 *)(param_1 + 0xb0) = uVar6;
        uVar3 = *(undefined4 *)(lVar9 + 0xb8);
        uVar6 = *(undefined8 *)(lVar9 + 0xb0);
        param_1[0x50] = 1;
        *(undefined4 *)(param_1 + 200) = uVar3;
        *(undefined8 *)(param_1 + 0xc0) = uVar6;
      }
      uVar6 = *(undefined8 *)(param_4 + (ulong)uVar7 * 0xd0 + 0xc0);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0xd0) = uVar6;
      return;
    }
  }
  if ((PTR_PTR_0199b4e0[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199b4e0,*(undefined8 *)(PTR_PTR_0199b4e0 + 8),
                       "Reference cannot be found when constructing relative submap transformation, this means not candidate submap is in VIO states, are you moving very fast or sending too few submaps to VIO?"
                       ,0xb9);
  }
  *param_1 = 0;
  return;
}


// ==== 009aae1c  FUN_009aae1c  size=476

void FUN_009aae1c(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,long param_7)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float local_e8;
  float local_e4;
  float fStack_e0;
  undefined4 local_dc;
  undefined3 uStack_d8;
  undefined4 local_d4;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  
  iVar1 = (**(code **)(*(long *)(param_7 + 0x5f0) + 0x30))(param_7 + 0x5f0);
  local_d4 = 0;
  local_dc = 0;
  uStack_d8 = 0;
  local_c8 = 0xffffffffffffffff;
  uStack_c0 = 0xffffffffffffffff;
  local_b8 = 0;
  FUN_007914fc(&local_130,*(long *)(param_7 + 0x668) + (long)iVar1 * 0xb0,0x14);
  fVar4 = fStack_e0;
  if (local_e4 <= fStack_e0) {
    fVar4 = local_e4;
  }
  if (local_e8 <= fVar4) {
    fVar4 = local_e8;
  }
  if (fVar4 <= param_2) {
LAB_009aaee0:
    *param_1 = 0;
  }
  else {
    if (0.0 < param_3) {
      fVar3 = fStack_e0;
      if (fStack_e0 <= local_e4) {
        fVar3 = local_e4;
      }
      if (fVar3 <= local_e8) {
        fVar3 = local_e8;
      }
      if (fVar4 * param_3 < fVar3) goto LAB_009aaee0;
    }
    fVar3 = *(float *)(*(long *)(param_7 + 0x668) + (long)iVar1 * 0xb0 + 0x68);
    if ((param_4 <= 0.0) || (fVar3 <= SQRT(fVar4) * param_4)) {
      lVar2 = *(long *)(param_7 + 0x668) + (long)iVar1 * 0xb0;
      fVar4 = *(float *)(lVar2 + 0x54) / fVar3;
      fVar5 = *(float *)(lVar2 + 0x58) / fVar3;
      fVar3 = *(float *)(lVar2 + 0x5c) / fVar3;
      fVar3 = param_6 * param_6 * (fVar4 + fVar4 * (fVar5 + fVar5 * fVar3 * fVar3));
      fVar5 = 1.0 / SQRT(1.0 / local_e8 + param_5 * fVar3);
      fVar4 = 1.0 / SQRT(1.0 / local_e4 + param_5 * fVar3);
      fVar3 = 1.0 / SQRT(1.0 / fStack_e0 + param_5 * fVar3);
      *param_1 = 2;
      param_1[1] = local_130 * fVar5;
      param_1[2] = fStack_124 * fVar4;
      param_1[3] = fVar3 * local_118;
      param_1[4] = fVar5 * fStack_12c;
      param_1[5] = fVar4 * local_120;
      param_1[6] = fVar3 * fStack_114;
      param_1[7] = fVar5 * local_128;
      param_1[8] = fVar4 * fStack_11c;
      param_1[9] = fVar3 * local_110;
    }
    else {
      *param_1 = 1;
    }
  }
  return;
}


// ==== 009aaff8  FUN_009aaff8  size=364

void FUN_009aaff8(long *param_1,double *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  float *pfVar2;
  void *pvVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar3 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 5;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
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
  pfVar5 = (float *)(lVar4 + lVar9 * 0x40);
  *pfVar5 = (float)*param_2;
  *(undefined8 *)(pfVar5 + 1) = *param_3;
  uVar11 = *param_4;
  uVar10 = param_5[1];
  uVar7 = *param_5;
  *(undefined8 *)(pfVar5 + 6) = param_4[1];
  *(undefined8 *)(pfVar5 + 4) = uVar11;
  *(undefined8 *)(pfVar5 + 10) = uVar10;
  *(undefined8 *)(pfVar5 + 8) = uVar7;
  uVar7 = param_5[2];
  pfVar5[0xe] = *(float *)(param_5 + 3);
  pfVar2 = pfVar5 + 0x10;
  *(undefined8 *)(pfVar5 + 0xc) = uVar7;
  if (__ptr != pvVar3) {
    lVar9 = 0;
    do {
      lVar8 = lVar9 + -0x40;
      *(undefined4 *)((long)pfVar5 + lVar9 + -0x40) = *(undefined4 *)((long)__ptr + lVar9 + -0x40);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x3c) = *(undefined8 *)((long)__ptr + lVar9 + -0x3c);
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x30);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x28) = *(undefined8 *)((long)__ptr + lVar9 + -0x28);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x30) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x18) = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x20) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
      *(undefined4 *)((long)pfVar5 + lVar9 + -8) = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined8 *)((long)pfVar5 + lVar9 + -0x10) = uVar7;
      lVar9 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    pfVar5 = (float *)((long)pfVar5 + lVar8);
  }
  *param_1 = (long)pfVar5;
  param_1[1] = (long)pfVar2;
  param_1[2] = lVar4 + uVar1 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 009ab1a4  FUN_009ab1a4  size=108

void FUN_009ab1a4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_3;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  *param_1 = uVar1;
  uVar2 = param_4[1];
  uVar1 = *param_4;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[4] = param_2;
  param_1[10] = 0;
  param_1[0xb] = &LAB_01388000;
  param_1[0x10] = 0;
  param_1[0x11] = param_5;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = param_5;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = param_5;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = param_5;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = param_5;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x27] = param_1 + 0x28;
  *(undefined8 *)((long)param_1 + 0x14) = uVar2;
  *(undefined8 *)((long)param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 5) = 0;
  return;
}


// ==== 009ab210  FUN_009ab210  size=160

void FUN_009ab210(long param_1)

{
  long lVar1;
  undefined8 *__ptr;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  FUN_0068cfac(param_1 + 0x138,*(undefined8 *)(param_1 + 0x140));
  if (*(long *)(param_1 + 0x118) != 0) {
    *(long *)(param_1 + 0x120) = *(long *)(param_1 + 0x118);
  }
  if (*(long *)(param_1 + 0xf8) != 0) {
    *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0xf8);
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb0);
  }
  lVar3 = *(long *)(param_1 + 0x90);
  if (lVar3 != 0) {
    lVar2 = *(long *)(param_1 + 0x98);
    while (lVar1 = lVar2, lVar1 != lVar3) {
      pvVar4 = *(void **)(lVar1 + -0x18);
      lVar2 = lVar1 + -0x28;
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar1 + -0x10) = pvVar4;
        free(pvVar4);
      }
    }
    *(long *)(param_1 + 0x98) = lVar3;
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x60);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x60) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 009ab2b0  FUN_009ab2b0  size=2064

void FUN_009ab2b0(long param_1,int param_2,ulong param_3)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *__ptr;
  ulong uVar6;
  undefined8 uVar7;
  int extraout_var;
  char *pcVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  code *pcVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  uint *puVar22;
  long lVar23;
  long lVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined8 uVar27;
  uint local_184;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined8 local_e0;
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined8 local_90;
  long *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar23 = *(long *)(param_1 + 0x90);
  lVar24 = *(long *)(param_1 + 0x98);
  while (lVar3 = lVar24, lVar3 != lVar23) {
    __ptr = *(void **)(lVar3 + -0x18);
    lVar24 = lVar3 + -0x28;
    if (__ptr != (void *)0x0) {
      *(void **)(lVar3 + -0x10) = __ptr;
      free(__ptr);
    }
  }
  lVar24 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x98) = lVar23;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  puVar18 = *(uint **)(lVar24 + 0x1e8);
  puVar1 = *(uint **)(lVar24 + 0x1f0);
  if (puVar18 == puVar1) {
    iVar19 = 0;
  }
  else {
    lVar23 = *(long *)(lVar24 + 0x200);
    uVar17 = (ulong)((long)puVar1 + (-4 - (long)puVar18)) >> 2;
    uVar16 = *(long *)(lVar24 + 0x208) - lVar23 >> 3;
    iVar19 = 0;
    if (uVar17 != 0) {
      uVar17 = uVar17 + 1;
      uVar21 = uVar17 & 0x7ffffffffffffffe;
      iVar20 = 0;
      puVar22 = puVar18 + 1;
      uVar6 = uVar21;
      do {
        if (uVar16 == puVar22[-1] + 1) {
          iVar9 = *(int *)(lVar24 + 0x218);
        }
        else {
          iVar9 = 0;
        }
        uVar11 = ~*(ulong *)(lVar23 + (ulong)puVar22[-1] * 8);
        uVar12 = ~*(ulong *)(lVar23 + (ulong)*puVar22 * 8);
        if (uVar16 == *puVar22 + 1) {
          iVar10 = *(int *)(lVar24 + 0x218);
        }
        else {
          iVar10 = 0;
        }
        uVar7 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar11 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11))))))));
        uVar27 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar12 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12))))))));
        uVar25 = NEON_uaddlv(uVar7,1);
        uVar26 = NEON_uaddlv(uVar27,1);
        uVar6 = uVar6 - 2;
        iVar19 = ((int)CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar25) - iVar9) + iVar19;
        iVar20 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar26) - iVar10) + iVar20;
        puVar22 = puVar22 + 2;
      } while (uVar6 != 0);
      iVar19 = iVar20 + iVar19;
      puVar18 = puVar18 + uVar21;
      if (uVar17 == uVar21) goto LAB_009ab424;
    }
    do {
      uVar17 = ~*(ulong *)(lVar23 + (ulong)*puVar18 * 8);
      uVar7 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar17 >> 0x10))
                                                                    ,CONCAT11(POPCOUNT((char)(uVar17
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar17)
                                                                             )))))));
      uVar25 = NEON_uaddlv(uVar7,1);
      iVar20 = (int)CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar25);
      if (uVar16 == *puVar18 + 1) {
        iVar20 = iVar20 - *(int *)(lVar24 + 0x218);
      }
      puVar18 = puVar18 + 1;
      iVar19 = iVar20 + iVar19;
    } while (puVar1 != puVar18);
  }
LAB_009ab424:
  if ((uint)(*(int *)(lVar24 + 0x21c) - iVar19) < 3) {
LAB_009ab430:
    uVar7 = 0;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
    goto LAB_009aba70;
  }
  if ((param_3 & 1) == 0) {
    uVar5 = FUN_016deb68(*(undefined8 *)(lVar24 + 0x250));
    plVar13 = *(long **)(lVar24 + 0x280);
    uVar7 = *(undefined8 *)(lVar24 + 0x250);
    if (plVar13 == (long *)0x0) {
      local_110[0] = (uint *)0x0;
    }
    else if ((long *)(lVar24 + 0x260) == plVar13) {
      local_110[0] = &local_130;
      (**(code **)(*plVar13 + 0x18))(plVar13,&local_130);
    }
    else {
      local_110[0] = (uint *)(**(code **)(*plVar13 + 0x10))(plVar13);
    }
    FUN_007291b0(&local_e0,uVar5,uVar7,&local_130);
    if (&local_130 == local_110[0]) {
      pcVar14 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_009ab504:
      (*pcVar14)();
    }
    else if (local_110[0] != (uint *)0x0) {
      pcVar14 = *(code **)(*(long *)local_110[0] + 0x28);
      goto LAB_009ab504;
    }
    local_130 = (uint)local_e0;
    uStack_12c = (undefined4)((ulong)local_e0 >> 0x20);
    local_128 = local_d8;
    local_120 = local_d0;
    if (local_a0 == (long *)0x0) {
      local_f0 = (uint **)0x0;
    }
    else if (alStack_c0 == local_a0) {
      local_f0 = local_110;
      (**(code **)(*local_a0 + 0x18))();
    }
    else {
                    /* try { // try from 009ab540 to 009ab56b has its CatchHandler @ 009aba80 */
      local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
    }
    lVar24 = local_d0;
    uVar5 = *(undefined4 *)(local_d0 + 0x34);
    if (local_a0 == (long *)0x0) {
      local_70 = (long *)0x0;
    }
    else if (alStack_c0 == local_a0) {
      local_70 = &local_90;
      (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
    }
    else {
                    /* try { // try from 009ab594 to 009ab5bf has its CatchHandler @ 009aba7c */
      local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
    }
    FUN_007291b0(local_180,uVar5,lVar24,&local_90);
    if (&local_90 == local_70) {
      pcVar14 = *(code **)(*local_70 + 0x20);
LAB_009ab5fc:
      (*pcVar14)();
    }
    else if (local_70 != (long *)0x0) {
      pcVar14 = *(code **)(*local_70 + 0x28);
      goto LAB_009ab5fc;
    }
    if (local_130 == local_180[0]) {
      iVar19 = 0;
    }
    else {
      iVar19 = 0;
      do {
        local_90 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 009ab65c to 009ab667 has its CatchHandler @ 009aba94 */
        FUN_00a6e318(*(undefined8 *)(param_1 + 0x20),&local_90,param_1 + 0xc);
        iVar19 = iVar19 + extraout_var;
        if (param_2 < iVar19) break;
                    /* try { // try from 009ab680 to 009ab6bb has its CatchHandler @ 009aba98 */
        local_130 = FUN_016debec(local_120,local_130);
        if (local_130 < *(uint *)(local_120 + 0x34)) {
          local_184 = local_130;
          if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009aba78 to 009aba7b has its CatchHandler @ 009aba8c */
            FUN_0069f780();
          }
          (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_184);
          uStack_12c = (undefined4)local_90;
          local_128 = (undefined4)((ulong)local_90 >> 0x20);
        }
      } while (local_130 != local_180[0]);
    }
    if (alStack_160 == local_140) {
      pcVar14 = *(code **)(*local_140 + 0x20);
LAB_009ab6d4:
      (*pcVar14)();
    }
    else if (local_140 != (long *)0x0) {
      pcVar14 = *(code **)(*local_140 + 0x28);
      goto LAB_009ab6d4;
    }
    if (local_110 == local_f0) {
      pcVar14 = *(code **)(*local_f0 + 8);
LAB_009ab704:
      (*pcVar14)();
    }
    else if (local_f0 != (uint **)0x0) {
      pcVar14 = *(code **)(*local_f0 + 10);
      goto LAB_009ab704;
    }
    if (alStack_c0 == local_a0) {
      pcVar14 = *(code **)(*local_a0 + 0x20);
LAB_009ab734:
      (*pcVar14)();
    }
    else if (local_a0 != (long *)0x0) {
      pcVar14 = *(code **)(*local_a0 + 0x28);
      goto LAB_009ab734;
    }
    if (iVar19 < param_2) goto LAB_009ab430;
    lVar24 = *(long *)(param_1 + 0x20);
  }
  uVar5 = FUN_016deb68(*(undefined8 *)(lVar24 + 0x250));
  plVar13 = *(long **)(lVar24 + 0x280);
  uVar7 = *(undefined8 *)(lVar24 + 0x250);
  if (plVar13 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(lVar24 + 0x260) == plVar13) {
    local_110[0] = &local_130;
    (**(code **)(*plVar13 + 0x18))(plVar13,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar13 + 0x10))(plVar13);
  }
  FUN_007291b0(&local_e0,uVar5,uVar7,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar14 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_009ab7e0:
    (*pcVar14)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar14 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_009ab7e0;
  }
  local_130 = (uint)local_e0;
  uStack_12c = (undefined4)((ulong)local_e0 >> 0x20);
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 009ab81c to 009ab847 has its CatchHandler @ 009aba88 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar5 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = &local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
  }
  else {
                    /* try { // try from 009ab870 to 009ab89b has its CatchHandler @ 009aba84 */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_007291b0(local_180,uVar5,local_d0,&local_90);
  if (&local_90 == local_70) {
    pcVar14 = *(code **)(*local_70 + 0x20);
LAB_009ab8d8:
    (*pcVar14)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar14 = *(code **)(*local_70 + 0x28);
    goto LAB_009ab8d8;
  }
  if (local_130 != local_180[0]) {
    do {
      uVar4 = local_128;
      uVar5 = uStack_12c;
      local_90 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 009ab934 to 009ab93b has its CatchHandler @ 009abaa0 */
      pcVar8 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_1 + 0x20),&local_90);
      if (*pcVar8 != '\0') {
        puVar15 = *(undefined8 **)(param_1 + 0x98);
        if (puVar15 < *(undefined8 **)(param_1 + 0xa0)) {
          puVar15[1] = 0;
          puVar15[2] = 0;
          *puVar15 = 0xffffffffffffffff;
          puVar15[3] = 0;
          puVar15[4] = 0;
          puVar15 = puVar15 + 5;
          *(undefined8 **)(param_1 + 0x98) = puVar15;
        }
        else {
                    /* try { // try from 009ab96c to 009ab973 has its CatchHandler @ 009aba90 */
          FUN_009b1394((long *)(param_1 + 0x90));
          puVar15 = *(undefined8 **)(param_1 + 0x98);
        }
        *(undefined4 *)((long)puVar15 + -0x24) = uVar4;
        *(undefined4 *)(puVar15 + -4) = 1;
        *(undefined4 *)(puVar15 + -5) = uVar5;
      }
                    /* try { // try from 009ab988 to 009ab9c3 has its CatchHandler @ 009abaa4 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_184 = local_130;
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009aba74 to 009aba77 has its CatchHandler @ 009aba9c */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_184);
        uStack_12c = (undefined4)local_90;
        local_128 = (undefined4)((ulong)local_90 >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar14 = *(code **)(*local_140 + 0x20);
LAB_009ab9dc:
    (*pcVar14)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar14 = *(code **)(*local_140 + 0x28);
    goto LAB_009ab9dc;
  }
  if (local_110 == local_f0) {
    pcVar14 = *(code **)(*local_f0 + 8);
LAB_009aba0c:
    (*pcVar14)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar14 = *(code **)(*local_f0 + 10);
    goto LAB_009aba0c;
  }
  if (alStack_c0 == local_a0) {
    pcVar14 = *(code **)(*local_a0 + 0x20);
LAB_009aba3c:
    (*pcVar14)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar14 = *(code **)(*local_a0 + 0x28);
    goto LAB_009aba3c;
  }
  uVar7 = 1;
  *(int *)(param_1 + 0x3c) =
       (int)((ulong)(*(long *)(param_1 + 0x98) - *(long *)(param_1 + 0x90)) >> 3) * -0x33333333;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_009aba70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 009abb84  FUN_009abb84  size=1468

undefined4 FUN_009abb84(long param_1,long param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  int *piVar20;
  double dVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  double dVar28;
  undefined8 uVar29;
  float fVar30;
  int local_b8;
  int iStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [8];
  undefined8 **local_90;
  long *local_88;
  undefined1 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long lStack_68;
  
  puVar3 = PTR_DAT_0199aee8;
  uStack_a8 = *(undefined8 *)(param_1 + 0x14);
  local_b0 = *(undefined8 *)(param_1 + 0xc);
  if ((param_3 & 1) != 0) {
    uVar7 = (ulong)uStack_a8 >> 8;
    uStack_a8 = CONCAT71((int7)uVar7,1);
  }
  plVar1 = *(long **)(param_1 + 0x90);
  plVar2 = *(long **)(param_1 + 0x98);
  do {
    if (plVar1 == plVar2) {
      return 2;
    }
    if (((int)plVar1[1] == 1) && ((int)*plVar1 != -1)) {
      lVar9 = *(long *)(param_1 + 0x20);
      uVar7 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0,plVar1);
      uVar4 = (uint)uVar7;
      if ((-1 < (int)uVar4) &&
         (((uVar4 < *(uint *)(lVar9 + 0x21c) &&
           ((*(ulong *)(*(long *)(lVar9 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1)
            != 0)) &&
          (*(int *)(*(long *)(lVar9 + 0x220) + (long)(int)*plVar1 * 4) == *(int *)((long)plVar1 + 4)
          )))) {
        uVar8 = FUN_00a6e820(*(undefined8 *)(param_1 + 0x20),plVar1,&local_b0);
        lVar9 = *(long *)(param_1 + 0x20);
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + (int)uVar8;
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (int)((ulong)uVar8 >> 0x20);
        iVar5 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0,plVar1);
        *(int *)(param_1 + 0x38) =
             *(int *)(param_1 + 0x38) +
             *(int *)(*(long *)(lVar9 + 0x290) + (long)iVar5 * 0x150 + 0x118);
        plVar16 = plVar1 + 2;
        plVar1[3] = *plVar16;
        lVar9 = *(long *)(param_1 + 0x20);
        iVar5 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0,plVar1);
        puVar17 = (undefined8 *)*plVar16;
        iVar5 = *(int *)(*(long *)(lVar9 + 0x290) + (long)iVar5 * 0x150 + 0x118);
        if ((ulong)((plVar1[4] - (long)puVar17 >> 6) * 0x6db6db6db6db6db7) < (ulong)(long)iVar5) {
          if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          puVar12 = (undefined8 *)plVar1[3];
          lVar9 = FUN_0068b3fc();
          puVar13 = (undefined8 *)(lVar9 + ((long)puVar12 - (long)puVar17));
          puVar10 = puVar13;
          puVar18 = puVar13;
          if ((long)puVar12 - (long)puVar17 != 0) {
            do {
              puVar15 = puVar12 + -0x38;
              uVar22 = puVar12[-0x37];
              uVar8 = *puVar15;
              puVar18 = puVar10 + -0x38;
              puVar10[-0x36] = puVar12[-0x36];
              puVar10[-0x37] = uVar22;
              *puVar18 = uVar8;
              memcpy(puVar10 + -0x34,puVar12 + -0x34,0x120);
              uVar8 = puVar12[-0x10];
              uVar25 = puVar12[-0xd];
              uVar22 = puVar12[-0xe];
              uVar29 = puVar12[-0xb];
              uVar27 = puVar12[-0xc];
              puVar10[-0xf] = puVar12[-0xf];
              puVar10[-0x10] = uVar8;
              puVar10[-0xd] = uVar25;
              puVar10[-0xe] = uVar22;
              puVar10[-0xb] = uVar29;
              puVar10[-0xc] = uVar27;
              uVar25 = puVar12[-10];
              uVar22 = puVar12[-7];
              uVar8 = puVar12[-8];
              puVar10[-9] = puVar12[-9];
              puVar10[-10] = uVar25;
              puVar10[-7] = uVar22;
              puVar10[-8] = uVar8;
              uVar22 = puVar12[-6];
              uVar8 = puVar12[-4];
              puVar10[-5] = puVar12[-5];
              puVar10[-6] = uVar22;
              puVar10[-4] = uVar8;
              uVar8 = puVar12[-2];
              puVar10[-1] = puVar12[-1];
              puVar10[-2] = uVar8;
              puVar10 = puVar18;
              puVar12 = puVar15;
            } while (puVar17 != puVar15);
          }
          plVar1[2] = (long)puVar18;
          plVar1[3] = (long)puVar13;
          plVar1[4] = lVar9 + (long)iVar5 * 0x1c0;
          if (puVar17 != (undefined8 *)0x0) {
            free(puVar17);
          }
        }
        local_90 = (undefined8 **)*plVar1;
        lVar19 = *(long *)(param_1 + 0x20);
        iVar5 = (**(code **)(*(long *)(lVar19 + 0x1e0) + 0x38))(lVar19 + 0x1e0,&local_90);
        lVar9 = *(long *)(lVar19 + 0x290);
        if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199aef0), iVar6 != 0))
        {
          *(undefined8 *)puVar3 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199aef0);
        }
        piVar20 = (int *)(lVar9 + (long)iVar5 * 0x150 + 0x110);
        while( true ) {
          if ((*piVar20 == *(int *)puVar3) && (piVar20[1] == *(int *)(puVar3 + 4))) break;
          lVar14 = *(long *)(param_1 + 0x20);
          local_b8 = *piVar20;
          iStack_b4 = piVar20[1];
          iVar5 = (**(code **)(*(long *)(lVar14 + 0x3f0) + 0x38))(lVar14 + 0x3f0,&local_b8);
          lVar11 = (long)iVar5;
          lVar9 = (lVar11 + (long)iVar5 * 8) * 0x20;
          *(uint *)(param_1 + 0x30) =
               *(int *)(param_1 + 0x30) +
               (uint)*(ushort *)(*(long *)(lVar14 + 0x460) + lVar9 + 0x116);
          if ((*(short *)(*(long *)(lVar14 + 0x460) + lVar9 + 0x116) != 0) &&
             (*(int *)(*(long *)(lVar14 + 0x460) + lVar11 * 0x120 + 0x30) != -1)) {
            puVar17 = (undefined8 *)plVar1[3];
            if (puVar17 < (undefined8 *)plVar1[4]) {
              puVar13 = puVar17 + 0x38;
              puVar17[0x35] = 0;
              puVar17[0x34] = 0;
              puVar17[0x37] = 0;
              puVar17[0x36] = 0;
              puVar17[0x31] = 0;
              puVar17[0x30] = 0;
              puVar17[0x33] = 0;
              puVar17[0x32] = 0;
              puVar17[0x2d] = 0;
              puVar17[0x2c] = 0;
              puVar17[0x2f] = 0;
              puVar17[0x2e] = 0;
              puVar17[0x29] = 0;
              puVar17[0x28] = 0;
              puVar17[0x2b] = 0;
              puVar17[0x2a] = 0;
              puVar17[0x25] = 0;
              puVar17[0x24] = 0;
              puVar17[0x27] = 0;
              puVar17[0x26] = 0;
              puVar17[0x21] = 0;
              puVar17[0x20] = 0;
              puVar17[0x23] = 0;
              puVar17[0x22] = 0;
              puVar17[0x1d] = 0;
              puVar17[0x1c] = 0;
              puVar17[0x1f] = 0;
              puVar17[0x1e] = 0;
              puVar17[0x19] = 0;
              puVar17[0x18] = 0;
              puVar17[0x1b] = 0;
              puVar17[0x1a] = 0;
              puVar17[0x15] = 0;
              puVar17[0x14] = 0;
              puVar17[0x17] = 0;
              puVar17[0x16] = 0;
              puVar17[0x11] = 0;
              puVar17[0x10] = 0;
              puVar17[0x13] = 0;
              puVar17[0x12] = 0;
              puVar17[0xd] = 0;
              puVar17[0xc] = 0;
              puVar17[0xf] = 0;
              puVar17[0xe] = 0;
              puVar17[9] = 0;
              puVar17[8] = 0;
              puVar17[0xb] = 0;
              puVar17[10] = 0;
              puVar17[5] = 0;
              puVar17[4] = 0;
              puVar17[7] = 0;
              puVar17[6] = 0;
              puVar17[1] = 0;
              *puVar17 = 0;
              puVar17[3] = 0;
              puVar17[2] = 0;
              puVar17[0x31] = 0x3ff0000000000000;
              puVar17[0x33] = 0;
              puVar17[0x32] = 0;
              puVar17[0x34] = 0;
              puVar17[0x36] = 0;
              plVar1[3] = (long)puVar13;
            }
            else {
              FUN_009b161c(plVar16);
              puVar13 = (undefined8 *)plVar1[3];
            }
            lVar11 = lVar11 * 0x120;
            local_90 = &local_70;
            puVar17 = (undefined8 *)(*(long *)(lVar14 + 0x460) + lVar11);
            uVar8 = *puVar17;
            puStack_78 = puVar13 + -0x34;
            puVar13[-0x37] = puVar17[1];
            puVar13[-0x38] = uVar8;
            local_88 = &lStack_68;
            lVar9 = *(long *)(lVar14 + 0x460) + lVar11;
            lStack_68 = lVar9 + 0x40;
            local_80 = auStack_98;
            puVar13[-0x34] = (double)*(float *)(lVar9 + 0x40);
            puVar13[-0x33] = (double)*(float *)(lVar9 + 0x44);
            puVar13[-0x32] = (double)*(float *)(lVar9 + 0x48);
            puVar13[-0x31] = (double)*(float *)(lVar9 + 0x4c);
            puVar13[-0x30] = (double)*(float *)(lVar9 + 0x50);
            puVar13[-0x2f] = (double)*(float *)(lVar9 + 0x54);
            puVar13[-0x2e] = (double)*(float *)(lVar9 + 0x58);
            puVar13[-0x2d] = (double)*(float *)(lVar9 + 0x5c);
            puVar13[-0x2c] = (double)*(float *)(lVar9 + 0x60);
            local_70 = puStack_78;
            FUN_009b17f4(&local_90);
            lVar9 = *(long *)(lVar14 + 0x460) + lVar11;
            puVar13[-0x10] = (double)*(float *)(lVar9 + 0xd0);
            puVar13[-0xf] = (double)*(float *)(lVar9 + 0xd4);
            puVar13[-0xe] = (double)*(float *)(lVar9 + 0xd8);
            puVar13[-0xd] = (double)*(float *)(lVar9 + 0xdc);
            puVar13[-0xc] = (double)*(float *)(lVar9 + 0xe0);
            puVar13[-0xb] = (double)*(float *)(lVar9 + 0xe4);
            lVar9 = *(long *)(lVar14 + 0x460) + lVar11;
            uVar8 = *(undefined8 *)(lVar9 + 0x100);
            fVar30 = *(float *)(lVar9 + 0x108);
            dVar24 = (double)(float)*(undefined8 *)(lVar9 + 0xf8);
            dVar26 = (double)(float)((ulong)*(undefined8 *)(lVar9 + 0xf8) >> 0x20);
            dVar21 = (double)(float)*(undefined8 *)(lVar9 + 0xf0);
            dVar23 = (double)(float)((ulong)*(undefined8 *)(lVar9 + 0xf0) >> 0x20);
            dVar28 = SQRT(dVar24 * dVar24 + dVar21 * dVar21 + dVar26 * dVar26 + dVar23 * dVar23);
            puVar13[-9] = dVar23 / dVar28;
            puVar13[-10] = dVar21 / dVar28;
            puVar13[-7] = dVar26 / dVar28;
            puVar13[-8] = dVar24 / dVar28;
            puVar13[-5] = (double)(float)((ulong)uVar8 >> 0x20);
            puVar13[-6] = (double)(float)uVar8;
            puVar13[-4] = (double)fVar30;
            puVar13[-2] = (double)*(float *)(*(long *)(lVar14 + 0x460) + lVar11 + 0x110);
            puVar13[-1] = (ulong)*(ushort *)(*(long *)(lVar14 + 0x460) + lVar11 + 0x116);
          }
          piVar20 = (int *)(*(long *)(lVar19 + 0x448) + (long)*piVar20 * 8);
        }
        *(undefined4 *)(plVar1 + 1) = 2;
        if (*(long **)(param_2 + 0x20) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        uVar7 = (**(code **)(**(long **)(param_2 + 0x20) + 0x30))();
        if ((uVar7 & 1) != 0) {
          return *(undefined4 *)(param_1 + 0x28);
        }
      }
    }
    plVar1 = plVar1 + 5;
  } while( true );
}


// ==== 009ac140  FUN_009ac140  size=800

void FUN_009ac140(long param_1)

{
  undefined8 ****ppppuVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *****pppppuVar9;
  undefined8 ******ppppppuVar10;
  undefined8 ******ppppppuVar11;
  undefined8 ******ppppppuVar12;
  ulong *puVar13;
  undefined8 ******ppppppuVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 ****ppppuVar19;
  long lVar20;
  undefined8 *****pppppuVar21;
  undefined8 ******ppppppuVar22;
  undefined1 auVar23 [16];
  int local_70;
  int iStack_6c;
  undefined8 *****local_68;
  undefined8 *****local_60;
  long local_58;
  
  local_60 = (undefined8 ******)0x0;
  local_58 = 0;
  ppppuVar19 = *(undefined8 *****)(param_1 + 0x90);
  ppppuVar1 = *(undefined8 *****)(param_1 + 0x98);
  ppppppuVar10 = (undefined8 ******)local_60;
  local_68 = &local_60;
  if (ppppuVar19 != ppppuVar1) {
    do {
      if (*(int *)(ppppuVar19 + 1) == 2) {
        lVar20 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009ac1c4 to 009ac1cb has its CatchHandler @ 009ac464 */
        uVar8 = (**(code **)(*(long *)(lVar20 + 0x1e0) + 0x30))(lVar20 + 0x1e0,ppppuVar19);
        uVar7 = (uint)uVar8;
        if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(lVar20 + 0x21c))) &&
           ((*(ulong *)(*(long *)(lVar20 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
            != 0)) {
          iVar5 = *(int *)(*(long *)(lVar20 + 0x220) + (long)*(int *)ppppuVar19 * 4);
          if (iVar5 == *(int *)((long)ppppuVar19 + 4)) {
            local_70 = *(int *)ppppuVar19;
            iStack_6c = iVar5;
                    /* try { // try from 009ac210 to 009ac2ab has its CatchHandler @ 009ac460 */
            auVar23 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_70);
            pppppuVar21 = auVar23._0_8_;
            ppppppuVar10 = &local_60;
            ppppppuVar22 = &local_60;
            ppppppuVar12 = (undefined8 ******)local_60;
            while (ppppppuVar12 != (undefined8 ******)0x0) {
              while( true ) {
                ppppppuVar22 = ppppppuVar12;
                pppppuVar9 = ppppppuVar22[4];
                bVar6 = auVar23._8_8_ < ppppppuVar22[5];
                if (pppppuVar21 != pppppuVar9) {
                  bVar6 = pppppuVar21 < pppppuVar9;
                }
                if (!bVar6) break;
                ppppppuVar10 = ppppppuVar22;
                ppppppuVar12 = (undefined8 ******)*ppppppuVar22;
                if ((undefined8 ******)*ppppppuVar22 == (undefined8 ******)0x0) {
                  pppppuVar21 = *ppppppuVar22;
                  goto joined_r0x009ac2e0;
                }
              }
              bVar6 = ppppppuVar22[5] < auVar23._8_8_;
              if (pppppuVar21 != pppppuVar9) {
                bVar6 = pppppuVar9 < pppppuVar21;
              }
              if (!bVar6) break;
              ppppppuVar10 = ppppppuVar22 + 1;
              ppppppuVar12 = (undefined8 ******)*ppppppuVar10;
            }
            pppppuVar21 = *ppppppuVar10;
joined_r0x009ac2e0:
            if (pppppuVar21 == (undefined8 *****)0x0) {
              pppppuVar21 = (undefined8 *****)FUN_0068b3fc(0x38);
              *(undefined1 (*) [16])(pppppuVar21 + 4) = auVar23;
              pppppuVar21[6] = (undefined8 ****)0x0;
              *pppppuVar21 = (undefined8 ****)0x0;
              pppppuVar21[1] = (undefined8 ****)0x0;
              pppppuVar21[2] = ppppppuVar22;
              *ppppppuVar10 = pppppuVar21;
              pppppuVar9 = pppppuVar21;
              if ((undefined8 ******)*local_68 != (undefined8 ******)0x0) {
                pppppuVar9 = *ppppppuVar10;
                local_68 = (undefined8 *****)*local_68;
              }
              FUN_0068b434(local_60,pppppuVar9);
              local_58 = local_58 + 1;
            }
            pppppuVar21[6] = ppppuVar19;
          }
        }
      }
      ppppuVar19 = ppppuVar19 + 5;
    } while (ppppuVar19 != ppppuVar1);
    lVar20 = *(long *)(param_1 + 0x90);
    lVar2 = *(long *)(param_1 + 0x98);
    ppppppuVar10 = (undefined8 ******)local_60;
    if (lVar20 != lVar2) {
      if ((undefined8 ******)local_60 == (undefined8 ******)0x0) {
        do {
          lVar16 = *(long *)(lVar20 + 0x10);
          lVar4 = *(long *)(lVar20 + 0x18);
          if (lVar16 != lVar4) {
            uVar8 = (lVar4 - lVar16) - 0x1c0;
            if (0x1bf < uVar8) {
              uVar8 = uVar8 / 0x1c0 + 1;
              uVar17 = uVar8 & 0x1fffffffffffffe;
              lVar15 = lVar16 + uVar17 * 0x1c0;
              uVar18 = uVar17;
              do {
                *(undefined8 *)(lVar16 + 0x10) = 0;
                *(undefined8 *)(lVar16 + 0x1d0) = 0;
                uVar18 = uVar18 - 2;
                lVar16 = lVar16 + 0x380;
              } while (uVar18 != 0);
              lVar16 = lVar15;
              if (uVar8 == uVar17) goto LAB_009ac3e0;
            }
            do {
              *(undefined8 *)(lVar16 + 0x10) = 0;
              lVar16 = lVar16 + 0x1c0;
            } while (lVar4 != lVar16);
          }
LAB_009ac3e0:
          lVar20 = lVar20 + 0x28;
        } while (lVar20 != lVar2);
        ppppppuVar10 = (undefined8 ******)0x0;
      }
      else {
        do {
          puVar3 = *(ulong **)(lVar20 + 0x18);
          for (puVar13 = *(ulong **)(lVar20 + 0x10); puVar13 != puVar3; puVar13 = puVar13 + 0x38) {
            pppppuVar21 = (undefined8 *****)*puVar13;
            ppppppuVar12 = (undefined8 ******)local_60;
            ppppppuVar22 = &local_60;
            do {
              ppppppuVar14 = ppppppuVar22;
              ppppppuVar11 = ppppppuVar12;
              bVar6 = ppppppuVar11[5] < (undefined8 *****)puVar13[1];
              if (ppppppuVar11[4] != pppppuVar21) {
                bVar6 = ppppppuVar11[4] < pppppuVar21;
              }
              lVar16 = 8;
              if (!bVar6) {
                lVar16 = 0;
              }
              ppppppuVar22 = ppppppuVar14;
              if (!bVar6) {
                ppppppuVar22 = ppppppuVar11;
              }
              ppppppuVar12 = *(undefined8 *******)((long)ppppppuVar11 + lVar16);
            } while (*(undefined8 *******)((long)ppppppuVar11 + lVar16) != (undefined8 ******)0x0);
            if (ppppppuVar22 == &local_60) {
LAB_009ac318:
              pppppuVar21 = (undefined8 *****)0x0;
            }
            else {
              if (!bVar6) {
                ppppppuVar14 = ppppppuVar11;
              }
              bVar6 = (undefined8 *****)puVar13[1] < ppppppuVar14[5];
              if (pppppuVar21 != ppppppuVar14[4]) {
                bVar6 = pppppuVar21 < ppppppuVar14[4];
              }
              if (bVar6) goto LAB_009ac318;
              pppppuVar21 = ppppppuVar22[6];
            }
            puVar13[2] = (ulong)pppppuVar21;
          }
          lVar20 = lVar20 + 0x28;
        } while (lVar20 != lVar2);
      }
    }
  }
  FUN_0068cfac(&local_68,ppppppuVar10);
  return;
}


// ==== 009ac47c  FUN_009ac47c  size=4312

/* WARNING: Type propagation algorithm not settling */

bool FUN_009ac47c(long param_1,long ******param_2)

{
  long *******ppppppplVar1;
  long lVar2;
  ulong *puVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  long ******pppppplVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  ulong uVar11;
  long ******pppppplVar12;
  long ******pppppplVar13;
  long ****pppplVar14;
  long *******ppppppplVar15;
  long *******ppppppplVar16;
  long *******ppppppplVar17;
  long ******pppppplVar18;
  long *******ppppppplVar19;
  long ******pppppplVar20;
  long ******pppppplVar21;
  long *******ppppppplVar22;
  long *******ppppppplVar23;
  long lVar24;
  int *piVar25;
  int iVar26;
  long *plVar27;
  long *plVar28;
  long *plVar29;
  ulong *puVar30;
  long *****ppppplVar31;
  long *****ppppplVar32;
  undefined1 auVar33 [16];
  undefined8 local_b0;
  undefined8 local_a8;
  long *******local_a0;
  long local_98;
  undefined8 local_90;
  long *******local_88;
  long local_80;
  long *******local_78;
  long *******local_70;
  long local_68;
  
  local_70 = (long *******)0x0;
  local_68 = 0;
  local_78 = (long *******)&local_70;
  plVar27 = *(long **)(param_1 + 0x90);
  plVar28 = *(long **)(param_1 + 0x98);
  plVar29 = plVar27;
  if (plVar27 != plVar28) {
    do {
      if ((int)plVar27[1] == 2) {
        lVar24 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009ac508 to 009ac50f has its CatchHandler @ 009ad5b0 */
        uVar11 = (**(code **)(*(long *)(lVar24 + 0x1e0) + 0x30))(lVar24 + 0x1e0,plVar27);
        uVar10 = (uint)uVar11;
        if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(lVar24 + 0x21c))) &&
           ((*(ulong *)(*(long *)(lVar24 + 0x200) + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1
            ) != 0)) {
          iVar26 = *(int *)(*(long *)(lVar24 + 0x220) + (long)(int)*plVar27 * 4);
          if (iVar26 == *(int *)((long)plVar27 + 4)) {
            local_a8 = (long *******)CONCAT44(iVar26,(int)*plVar27);
                    /* try { // try from 009ac554 to 009ac55b has its CatchHandler @ 009ad58c */
            auVar33 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_a8);
            pppppplVar13 = auVar33._0_8_;
            local_88 = (long *******)0x0;
            local_80 = 0;
            ppppppplVar16 = (long *******)&local_70;
            ppppppplVar19 = (long *******)&local_70;
            ppppppplVar15 = local_70;
            while (ppppppplVar15 != (long *******)0x0) {
              while( true ) {
                ppppppplVar19 = ppppppplVar15;
                pppppplVar21 = ppppppplVar19[4];
                bVar9 = auVar33._8_8_ < ppppppplVar19[5];
                if (pppppplVar13 != pppppplVar21) {
                  bVar9 = pppppplVar13 < pppppplVar21;
                }
                if (!bVar9) break;
                ppppppplVar16 = ppppppplVar19;
                ppppppplVar15 = (long *******)*ppppppplVar19;
                if ((long *******)*ppppppplVar19 == (long *******)0x0) {
                  pppppplVar13 = *ppppppplVar19;
                  goto joined_r0x009ac5ec;
                }
              }
              bVar9 = ppppppplVar19[5] < auVar33._8_8_;
              if (pppppplVar13 != pppppplVar21) {
                bVar9 = pppppplVar21 < pppppplVar13;
              }
              if (!bVar9) break;
              ppppppplVar16 = ppppppplVar19 + 1;
              ppppppplVar15 = (long *******)*ppppppplVar16;
            }
            pppppplVar13 = *ppppppplVar16;
joined_r0x009ac5ec:
            local_90 = (long *******)&local_88;
            if (pppppplVar13 == (long ******)0x0) {
                    /* try { // try from 009ac5f0 to 009ac5fb has its CatchHandler @ 009ad560 */
              pppppplVar13 = (long ******)FUN_0068b3fc(0x48);
              *(undefined1 (*) [16])(pppppplVar13 + 4) = auVar33;
              pppppplVar13[7] = (long *****)0x0;
              pppppplVar13[8] = (long *****)0x0;
              *pppppplVar13 = (long *****)0x0;
              pppppplVar13[1] = (long *****)0x0;
              pppppplVar13[2] = (long *****)ppppppplVar19;
              pppppplVar13[6] = (long *****)(pppppplVar13 + 7);
              *ppppppplVar16 = pppppplVar13;
              if ((long *******)*local_78 != (long *******)0x0) {
                pppppplVar13 = *ppppppplVar16;
                local_78 = (long *******)*local_78;
              }
              FUN_0068b434(local_70,pppppplVar13);
              local_68 = local_68 + 1;
            }
            FUN_0068cfac(&local_90,local_88);
          }
        }
      }
      plVar27 = plVar27 + 5;
    } while (plVar27 != plVar28);
    plVar28 = *(long **)(param_1 + 0x90);
    plVar27 = *(long **)(param_1 + 0x98);
    plVar29 = plVar27;
    if (plVar28 != plVar27) {
      do {
        if ((int)plVar28[1] == 2) {
          lVar24 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009ac688 to 009ac68f has its CatchHandler @ 009ad5a8 */
          uVar11 = (**(code **)(*(long *)(lVar24 + 0x1e0) + 0x30))(lVar24 + 0x1e0,plVar28);
          uVar10 = (uint)uVar11;
          if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(lVar24 + 0x21c))) &&
             ((*(ulong *)(*(long *)(lVar24 + 0x200) + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) &
              1) != 0)) {
            iVar26 = *(int *)(*(long *)(lVar24 + 0x220) + (long)(int)*plVar28 * 4);
            if (iVar26 == *(int *)((long)plVar28 + 4)) {
              local_90 = (long *******)CONCAT44(iVar26,(int)*plVar28);
                    /* try { // try from 009ac6d4 to 009ac76f has its CatchHandler @ 009ad584 */
              auVar33 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_90);
              pppppplVar13 = auVar33._0_8_;
              ppppppplVar16 = (long *******)&local_70;
              ppppppplVar19 = (long *******)&local_70;
              ppppppplVar15 = local_70;
              while (ppppppplVar15 != (long *******)0x0) {
                while( true ) {
                  ppppppplVar19 = ppppppplVar15;
                  pppppplVar21 = ppppppplVar19[4];
                  bVar9 = auVar33._8_8_ < ppppppplVar19[5];
                  if (pppppplVar13 != pppppplVar21) {
                    bVar9 = pppppplVar13 < pppppplVar21;
                  }
                  if (!bVar9) break;
                  ppppppplVar16 = ppppppplVar19;
                  ppppppplVar15 = (long *******)*ppppppplVar19;
                  if ((long *******)*ppppppplVar19 == (long *******)0x0) {
                    pppppplVar13 = *ppppppplVar19;
                    goto joined_r0x009ac7b4;
                  }
                }
                bVar9 = ppppppplVar19[5] < auVar33._8_8_;
                if (pppppplVar13 != pppppplVar21) {
                  bVar9 = pppppplVar21 < pppppplVar13;
                }
                if (!bVar9) break;
                ppppppplVar16 = ppppppplVar19 + 1;
                ppppppplVar15 = (long *******)*ppppppplVar16;
              }
              pppppplVar13 = *ppppppplVar16;
joined_r0x009ac7b4:
              if (pppppplVar13 == (long ******)0x0) {
                pppppplVar13 = (long ******)FUN_0068b3fc(0x48);
                *(undefined1 (*) [16])(pppppplVar13 + 4) = auVar33;
                pppppplVar13[7] = (long *****)0x0;
                pppppplVar13[8] = (long *****)0x0;
                *pppppplVar13 = (long *****)0x0;
                pppppplVar13[1] = (long *****)0x0;
                pppppplVar13[2] = (long *****)ppppppplVar19;
                pppppplVar13[6] = (long *****)(pppppplVar13 + 7);
                *ppppppplVar16 = pppppplVar13;
                pppppplVar21 = pppppplVar13;
                if ((long *******)*local_78 != (long *******)0x0) {
                  pppppplVar21 = *ppppppplVar16;
                  local_78 = (long *******)*local_78;
                }
                FUN_0068b434(local_70,pppppplVar21);
                local_68 = local_68 + 1;
              }
              puVar30 = (ulong *)plVar28[2];
              puVar3 = (ulong *)plVar28[3];
              if (puVar30 != puVar3) {
                pppppplVar21 = pppppplVar13 + 7;
                do {
                  if ((puVar30[2] != 0) && (*(int *)(puVar30[2] + 8) == 2)) {
                    lVar24 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009ac838 to 009ac9f7 has its CatchHandler @ 009ad59c */
                    uVar11 = (**(code **)(*(long *)(lVar24 + 0x1e0) + 0x30))(lVar24 + 0x1e0,plVar28)
                    ;
                    uVar10 = (uint)uVar11;
                    if ((-1 < (int)uVar10) &&
                       (((uVar10 < *(uint *)(lVar24 + 0x21c) &&
                         ((*(ulong *)(*(long *)(lVar24 + 0x200) + (ulong)(uVar10 >> 6) * 8) >>
                           (uVar11 & 0x3f) & 1) != 0)) &&
                        (*(int *)(*(long *)(lVar24 + 0x220) + (long)(int)*plVar28 * 4) ==
                         *(int *)((long)plVar28 + 4))))) {
                      pppppplVar18 = pppppplVar21;
                      pppppplVar12 = pppppplVar21;
                      if ((long ******)*pppppplVar21 != (long ******)0x0) {
                        ppppplVar31 = (long *****)*puVar30;
                        pppppplVar20 = (long ******)*pppppplVar21;
                        do {
                          while( true ) {
                            pppppplVar18 = pppppplVar20;
                            ppppplVar32 = pppppplVar18[4];
                            bVar9 = (long *****)puVar30[1] < pppppplVar18[5];
                            if (ppppplVar31 != ppppplVar32) {
                              bVar9 = ppppplVar31 < ppppplVar32;
                            }
                            if (!bVar9) break;
                            pppppplVar20 = (long ******)*pppppplVar18;
                            pppppplVar12 = pppppplVar18;
                            if ((long ******)*pppppplVar18 == (long ******)0x0) {
                              ppppplVar31 = *pppppplVar18;
                              goto joined_r0x009ac8fc;
                            }
                          }
                          bVar9 = pppppplVar18[5] < (long *****)puVar30[1];
                          if (ppppplVar31 != ppppplVar32) {
                            bVar9 = ppppplVar32 < ppppplVar31;
                          }
                          if (!bVar9) break;
                          pppppplVar12 = pppppplVar18 + 1;
                          pppppplVar20 = (long ******)*pppppplVar12;
                        } while ((long ******)*pppppplVar12 != (long ******)0x0);
                      }
                      ppppplVar31 = *pppppplVar12;
joined_r0x009ac8fc:
                      if (ppppplVar31 == (long *****)0x0) {
                        ppppplVar31 = (long *****)FUN_0068b3fc(0x38);
                        pppplVar14 = (long ****)*puVar30;
                        ppppplVar31[5] = (long ****)puVar30[1];
                        ppppplVar31[4] = pppplVar14;
                        pppplVar14 = (long ****)puVar30[0x37];
                        *ppppplVar31 = (long ****)0x0;
                        ppppplVar31[1] = (long ****)0x0;
                        ppppplVar31[2] = (long ****)pppppplVar18;
                        ppppplVar31[6] = pppplVar14;
                        *pppppplVar12 = ppppplVar31;
                        if ((long *****)*pppppplVar13[6] != (long *****)0x0) {
                          pppppplVar13[6] = (long *****)*pppppplVar13[6];
                          ppppplVar31 = *pppppplVar12;
                        }
                        FUN_0068b434(pppppplVar13[7],ppppplVar31);
                        pppppplVar13[8] = (long *****)((long)pppppplVar13[8] + 1);
                      }
                      ppppppplVar16 = (long *******)&local_70;
                      ppppppplVar19 = (long *******)&local_70;
                      if (local_70 != (long *******)0x0) {
                        pppppplVar18 = (long ******)*puVar30;
                        ppppppplVar15 = local_70;
                        do {
                          while( true ) {
                            ppppppplVar16 = ppppppplVar15;
                            pppppplVar12 = ppppppplVar16[4];
                            bVar9 = (long ******)puVar30[1] < ppppppplVar16[5];
                            if (pppppplVar18 != pppppplVar12) {
                              bVar9 = pppppplVar18 < pppppplVar12;
                            }
                            if (!bVar9) break;
                            ppppppplVar15 = (long *******)*ppppppplVar16;
                            ppppppplVar19 = ppppppplVar16;
                            if ((long *******)*ppppppplVar16 == (long *******)0x0) {
                              pppppplVar18 = *ppppppplVar16;
                              goto joined_r0x009aca40;
                            }
                          }
                          bVar9 = ppppppplVar16[5] < (long ******)puVar30[1];
                          if (pppppplVar18 != pppppplVar12) {
                            bVar9 = pppppplVar12 < pppppplVar18;
                          }
                          if (!bVar9) break;
                          ppppppplVar19 = ppppppplVar16 + 1;
                          ppppppplVar15 = (long *******)*ppppppplVar19;
                        } while ((long *******)*ppppppplVar19 != (long *******)0x0);
                      }
                      pppppplVar18 = *ppppppplVar19;
joined_r0x009aca40:
                      if (pppppplVar18 == (long ******)0x0) {
                        pppppplVar18 = (long ******)FUN_0068b3fc(0x48);
                        ppppplVar32 = (long *****)puVar30[1];
                        ppppplVar31 = (long *****)*puVar30;
                        pppppplVar18[8] = (long *****)0x0;
                        pppppplVar18[5] = ppppplVar32;
                        pppppplVar18[4] = ppppplVar31;
                        pppppplVar18[7] = (long *****)0x0;
                        *pppppplVar18 = (long *****)0x0;
                        pppppplVar18[1] = (long *****)0x0;
                        pppppplVar18[2] = (long *****)ppppppplVar16;
                        pppppplVar18[6] = (long *****)(pppppplVar18 + 7);
                        *ppppppplVar19 = pppppplVar18;
                        pppppplVar12 = pppppplVar18;
                        if ((long *******)*local_78 != (long *******)0x0) {
                          pppppplVar12 = *ppppppplVar19;
                          local_78 = (long *******)*local_78;
                        }
                        FUN_0068b434(local_70,pppppplVar12);
                        local_68 = local_68 + 1;
                      }
                      local_90 = (long *******)*plVar28;
                    /* try { // try from 009aca6c to 009acb0b has its CatchHandler @ 009ad57c */
                      auVar33 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_90);
                      ppppplVar31 = auVar33._0_8_;
                      pppppplVar12 = pppppplVar18 + 7;
                      pppppplVar20 = pppppplVar12;
                      if ((long ******)*pppppplVar12 != (long ******)0x0) {
                        pppppplVar7 = (long ******)*pppppplVar12;
                        pppppplVar20 = pppppplVar18 + 7;
                        do {
                          while( true ) {
                            pppppplVar12 = pppppplVar7;
                            ppppplVar32 = pppppplVar12[4];
                            bVar9 = auVar33._8_8_ < pppppplVar12[5];
                            if (ppppplVar31 != ppppplVar32) {
                              bVar9 = ppppplVar31 < ppppplVar32;
                            }
                            if (!bVar9) break;
                            pppppplVar7 = (long ******)*pppppplVar12;
                            pppppplVar20 = pppppplVar12;
                            if ((long ******)*pppppplVar12 == (long ******)0x0) {
                              ppppplVar31 = *pppppplVar12;
                              goto joined_r0x009acb44;
                            }
                          }
                          bVar9 = pppppplVar12[5] < auVar33._8_8_;
                          if (ppppplVar31 != ppppplVar32) {
                            bVar9 = ppppplVar32 < ppppplVar31;
                          }
                          if (!bVar9) break;
                          pppppplVar20 = pppppplVar12 + 1;
                          pppppplVar7 = (long ******)*pppppplVar20;
                        } while ((long ******)*pppppplVar20 != (long ******)0x0);
                      }
                      ppppplVar31 = *pppppplVar20;
joined_r0x009acb44:
                      if (ppppplVar31 == (long *****)0x0) {
                        ppppplVar31 = (long *****)FUN_0068b3fc(0x38);
                        *(undefined1 (*) [16])(ppppplVar31 + 4) = auVar33;
                        pppplVar14 = (long ****)puVar30[0x37];
                        *ppppplVar31 = (long ****)0x0;
                        ppppplVar31[1] = (long ****)0x0;
                        ppppplVar31[2] = (long ****)pppppplVar12;
                        ppppplVar31[6] = pppplVar14;
                        *pppppplVar20 = ppppplVar31;
                        if ((long *****)*pppppplVar18[6] != (long *****)0x0) {
                          pppppplVar18[6] = (long *****)*pppppplVar18[6];
                          ppppplVar31 = *pppppplVar20;
                        }
                        FUN_0068b434(pppppplVar18[7],ppppplVar31);
                        pppppplVar18[8] = (long *****)((long)pppppplVar18[8] + 1);
                      }
                    }
                  }
                  puVar30 = puVar30 + 0x38;
                } while (puVar30 != puVar3);
              }
            }
          }
        }
        plVar28 = plVar28 + 5;
      } while (plVar28 != plVar27);
      plVar27 = *(long **)(param_1 + 0x98);
      plVar29 = *(long **)(param_1 + 0x90);
    }
  }
  local_88 = (long *******)0x0;
  local_80 = 0;
  local_98 = 0;
  local_90 = (long *******)&local_88;
  local_a0 = (long *******)0x0;
  local_a8 = (long *******)&local_a0;
  for (; plVar29 != plVar27; plVar29 = plVar29 + 5) {
    if ((int)plVar29[1] == 2) {
      lVar24 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009acba4 to 009acbab has its CatchHandler @ 009ad5a4 */
      uVar11 = (**(code **)(*(long *)(lVar24 + 0x1e0) + 0x30))(lVar24 + 0x1e0,plVar29);
      uVar10 = (uint)uVar11;
      if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(lVar24 + 0x21c))) &&
         ((*(ulong *)(*(long *)(lVar24 + 0x200) + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1)
          != 0)) {
        iVar26 = *(int *)(*(long *)(lVar24 + 0x220) + (long)(int)*plVar29 * 4);
        if (iVar26 == *(int *)((long)plVar29 + 4)) {
          local_b0 = CONCAT44(iVar26,(int)*plVar29);
                    /* try { // try from 009acbf0 to 009acbf7 has its CatchHandler @ 009ad578 */
          auVar33 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_b0);
          pppppplVar13 = auVar33._0_8_;
          ppppppplVar16 = local_88;
          if (local_88 != (long *******)0x0) {
            do {
              pppppplVar21 = ppppppplVar16[4];
              bVar9 = auVar33._8_8_ < ppppppplVar16[5];
              if (pppppplVar13 != pppppplVar21) {
                bVar9 = pppppplVar13 < pppppplVar21;
              }
              if (!bVar9) {
                bVar9 = ppppppplVar16[5] < auVar33._8_8_;
                if (pppppplVar13 != pppppplVar21) {
                  bVar9 = pppppplVar21 < pppppplVar13;
                }
                if (!bVar9) goto LAB_009acb7c;
                ppppppplVar16 = ppppppplVar16 + 1;
              }
              ppppppplVar16 = (long *******)*ppppppplVar16;
              if (ppppppplVar16 == (long *******)0x0) break;
            } while( true );
          }
          local_b0 = *plVar29;
                    /* try { // try from 009acc60 to 009acc67 has its CatchHandler @ 009ad574 */
          auVar33 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_b0);
          pppppplVar13 = auVar33._0_8_;
          ppppppplVar16 = (long *******)&local_a0;
          ppppppplVar19 = (long *******)&local_a0;
          ppppppplVar15 = local_a0;
          goto joined_r0x009acc74;
        }
      }
    }
LAB_009acb7c:
  }
joined_r0x009ad35c:
  while (ppppppplVar16 = local_a8, local_98 != 0) {
    while( true ) {
      if ((long ********)ppppppplVar16 == &local_a0) goto LAB_009ad360;
      if (param_2 <= ppppppplVar16[6]) break;
      ppppppplVar19 = (long *******)ppppppplVar16[1];
      if ((long *******)ppppppplVar16[1] == (long *******)0x0) {
        ppppppplVar19 = ppppppplVar16 + 2;
        bVar9 = (long *******)**ppppppplVar19 != ppppppplVar16;
        ppppppplVar16 = (long *******)*ppppppplVar19;
        if (bVar9) {
          do {
            pppppplVar13 = *ppppppplVar19;
            ppppppplVar19 = (long *******)(pppppplVar13 + 2);
            ppppppplVar16 = (long *******)*ppppppplVar19;
          } while (*ppppppplVar16 != pppppplVar13);
        }
      }
      else {
        do {
          ppppppplVar16 = ppppppplVar19;
          ppppppplVar19 = (long *******)*ppppppplVar16;
        } while ((long *******)*ppppppplVar16 != (long *******)0x0);
      }
    }
    pppppplVar13 = ppppppplVar16[4];
    pppppplVar21 = ppppppplVar16[5];
    ppppppplVar1 = local_a0;
    ppppppplVar16 = (long *******)&local_a0;
    ppppppplVar19 = (long *******)&local_88;
    ppppppplVar15 = (long *******)&local_88;
    ppppppplVar17 = local_88;
    if (local_a0 != (long *******)0x0) {
      do {
        ppppppplVar22 = ppppppplVar16;
        ppppppplVar23 = ppppppplVar1;
        bVar9 = ppppppplVar23[5] < pppppplVar21;
        if (ppppppplVar23[4] != pppppplVar13) {
          bVar9 = ppppppplVar23[4] < pppppplVar13;
        }
        lVar24 = 8;
        if (!bVar9) {
          lVar24 = 0;
        }
        ppppppplVar16 = ppppppplVar22;
        if (!bVar9) {
          ppppppplVar16 = ppppppplVar23;
        }
        ppppppplVar1 = *(long ********)((long)ppppppplVar23 + lVar24);
      } while (*(long ********)((long)ppppppplVar23 + lVar24) != (long *******)0x0);
      if ((long ********)ppppppplVar16 != &local_a0) {
        ppppppplVar1 = ppppppplVar22;
        if (!bVar9) {
          ppppppplVar1 = ppppppplVar23;
        }
        bVar8 = pppppplVar21 < ppppppplVar1[5];
        if (pppppplVar13 != ppppppplVar1[4]) {
          bVar8 = pppppplVar13 < ppppppplVar1[4];
        }
        if (!bVar8) {
          ppppppplVar17 = ppppppplVar22;
          if (!bVar9) {
            ppppppplVar17 = ppppppplVar23;
          }
          ppppppplVar1 = (long *******)ppppppplVar17[1];
          if ((long *******)ppppppplVar17[1] == (long *******)0x0) {
            if (!bVar9) {
              ppppppplVar22 = ppppppplVar23;
            }
            ppppppplVar22 = ppppppplVar22 + 2;
            ppppppplVar17 = (long *******)*ppppppplVar22;
            if ((long *******)*ppppppplVar17 != ppppppplVar16) {
              do {
                pppppplVar18 = *ppppppplVar22;
                ppppppplVar22 = (long *******)(pppppplVar18 + 2);
                ppppppplVar17 = (long *******)*ppppppplVar22;
              } while (*ppppppplVar17 != pppppplVar18);
            }
          }
          else {
            do {
              ppppppplVar17 = ppppppplVar1;
              ppppppplVar1 = (long *******)*ppppppplVar17;
            } while ((long *******)*ppppppplVar17 != (long *******)0x0);
          }
          if (local_a8 == ppppppplVar16) {
            local_a8 = ppppppplVar17;
          }
          local_98 = local_98 + -1;
          FUN_006e6b1c(local_a0,ppppppplVar16);
          free(ppppppplVar16);
          ppppppplVar17 = local_88;
        }
      }
    }
    while (ppppppplVar17 != (long *******)0x0) {
      while( true ) {
        ppppppplVar15 = ppppppplVar17;
        pppppplVar18 = ppppppplVar15[4];
        bVar9 = pppppplVar21 < ppppppplVar15[5];
        if (pppppplVar13 != pppppplVar18) {
          bVar9 = pppppplVar13 < pppppplVar18;
        }
        if (!bVar9) break;
        ppppppplVar19 = ppppppplVar15;
        ppppppplVar17 = (long *******)*ppppppplVar15;
        if ((long *******)*ppppppplVar15 == (long *******)0x0) {
          pppppplVar18 = *ppppppplVar15;
          goto joined_r0x009acee4;
        }
      }
      bVar9 = ppppppplVar15[5] < pppppplVar21;
      if (pppppplVar13 != pppppplVar18) {
        bVar9 = pppppplVar18 < pppppplVar13;
      }
      if (!bVar9) break;
      ppppppplVar19 = ppppppplVar15 + 1;
      ppppppplVar17 = (long *******)ppppppplVar15[1];
    }
    pppppplVar18 = *ppppppplVar19;
joined_r0x009acee4:
    ppppppplVar16 = (long *******)&local_70;
    ppppppplVar17 = (long *******)&local_70;
    ppppppplVar1 = local_70;
    if (pppppplVar18 == (long ******)0x0) {
                    /* try { // try from 009acf68 to 009acf73 has its CatchHandler @ 009ad558 */
      pppppplVar18 = (long ******)FUN_0068b3fc(0x30);
      pppppplVar18[4] = (long *****)pppppplVar13;
      pppppplVar18[5] = (long *****)pppppplVar21;
      *pppppplVar18 = (long *****)0x0;
      pppppplVar18[1] = (long *****)0x0;
      pppppplVar18[2] = (long *****)ppppppplVar15;
      *ppppppplVar19 = pppppplVar18;
      if ((long *******)*local_90 != (long *******)0x0) {
        pppppplVar18 = *ppppppplVar19;
        local_90 = (long *******)*local_90;
      }
      FUN_0068b434(local_88,pppppplVar18);
      local_80 = local_80 + 1;
      ppppppplVar1 = local_70;
    }
    while (ppppppplVar1 != (long *******)0x0) {
      while( true ) {
        ppppppplVar17 = ppppppplVar1;
        pppppplVar18 = ppppppplVar17[4];
        bVar9 = pppppplVar21 < ppppppplVar17[5];
        if (pppppplVar13 != pppppplVar18) {
          bVar9 = pppppplVar13 < pppppplVar18;
        }
        if (!bVar9) break;
        ppppppplVar16 = ppppppplVar17;
        ppppppplVar1 = (long *******)*ppppppplVar17;
        if ((long *******)*ppppppplVar17 == (long *******)0x0) {
          pppppplVar18 = *ppppppplVar17;
          goto joined_r0x009ad010;
        }
      }
      bVar9 = ppppppplVar17[5] < pppppplVar21;
      if (pppppplVar13 != pppppplVar18) {
        bVar9 = pppppplVar18 < pppppplVar13;
      }
      if (!bVar9) break;
      ppppppplVar16 = ppppppplVar17 + 1;
      ppppppplVar1 = (long *******)ppppppplVar17[1];
    }
    pppppplVar18 = *ppppppplVar16;
joined_r0x009ad010:
    if (pppppplVar18 == (long ******)0x0) {
                    /* try { // try from 009acfc4 to 009acfcb has its CatchHandler @ 009ad554 */
      pppppplVar18 = (long ******)FUN_0068b3fc(0x48);
      pppppplVar18[4] = (long *****)pppppplVar13;
      pppppplVar18[5] = (long *****)pppppplVar21;
      pppppplVar18[7] = (long *****)0x0;
      pppppplVar18[8] = (long *****)0x0;
      *pppppplVar18 = (long *****)0x0;
      pppppplVar18[1] = (long *****)0x0;
      pppppplVar18[2] = (long *****)ppppppplVar17;
      pppppplVar18[6] = (long *****)(pppppplVar18 + 7);
      *ppppppplVar16 = pppppplVar18;
      pppppplVar13 = pppppplVar18;
      if ((long *******)*local_78 != (long *******)0x0) {
        pppppplVar13 = *ppppppplVar16;
        local_78 = (long *******)*local_78;
      }
      FUN_0068b434(local_70,pppppplVar13);
      local_68 = local_68 + 1;
    }
    pppppplVar13 = (long ******)pppppplVar18[6];
LAB_009ad040:
    if (pppppplVar13 != pppppplVar18 + 7) {
      pppppplVar21 = (long ******)pppppplVar13[4];
      pppppplVar12 = (long ******)pppppplVar13[5];
      ppppplVar31 = pppppplVar13[6];
      for (ppppppplVar16 = local_88; ppppppplVar16 != (long *******)0x0;
          ppppppplVar16 = (long *******)*ppppppplVar16) {
        pppppplVar20 = ppppppplVar16[4];
        bVar9 = pppppplVar12 < ppppppplVar16[5];
        if (pppppplVar21 != pppppplVar20) {
          bVar9 = pppppplVar21 < pppppplVar20;
        }
        if (!bVar9) {
          bVar9 = ppppppplVar16[5] < pppppplVar12;
          if (pppppplVar21 != pppppplVar20) {
            bVar9 = pppppplVar20 < pppppplVar21;
          }
          if (!bVar9) goto LAB_009ad180;
          ppppppplVar16 = ppppppplVar16 + 1;
        }
      }
      ppppppplVar16 = local_a0;
      ppppppplVar15 = (long *******)&local_a0;
      ppppppplVar19 = (long *******)&local_a0;
      if (local_a0 != (long *******)0x0) {
        do {
          pppppplVar20 = ppppppplVar16[4];
          bVar9 = pppppplVar12 < ppppppplVar16[5];
          if (pppppplVar21 != pppppplVar20) {
            bVar9 = pppppplVar21 < pppppplVar20;
          }
          if (!bVar9) {
            bVar9 = ppppppplVar16[5] < pppppplVar12;
            if (pppppplVar21 != pppppplVar20) {
              bVar9 = pppppplVar20 < pppppplVar21;
            }
            ppppppplVar19 = local_a0;
            if (!bVar9) goto LAB_009ad1b0;
            ppppppplVar16 = ppppppplVar16 + 1;
          }
          ppppppplVar16 = (long *******)*ppppppplVar16;
          ppppppplVar17 = local_a0;
        } while (ppppppplVar16 != (long *******)0x0);
        do {
          while( true ) {
            ppppppplVar16 = ppppppplVar17;
            pppppplVar20 = ppppppplVar16[4];
            bVar9 = pppppplVar12 < ppppppplVar16[5];
            if (pppppplVar21 != pppppplVar20) {
              bVar9 = pppppplVar21 < pppppplVar20;
            }
            ppppppplVar19 = ppppppplVar16;
            if (!bVar9) break;
            ppppppplVar15 = ppppppplVar16;
            ppppppplVar17 = (long *******)*ppppppplVar16;
            if ((long *******)*ppppppplVar16 == (long *******)0x0) {
              pppppplVar20 = *ppppppplVar16;
              goto joined_r0x009ad17c;
            }
          }
          bVar9 = ppppppplVar16[5] < pppppplVar12;
          if (pppppplVar21 != pppppplVar20) {
            bVar9 = pppppplVar20 < pppppplVar21;
          }
          if (!bVar9) break;
          ppppppplVar15 = ppppppplVar16 + 1;
          ppppppplVar17 = (long *******)*ppppppplVar15;
        } while ((long *******)*ppppppplVar15 != (long *******)0x0);
      }
      pppppplVar20 = *ppppppplVar15;
      ppppppplVar16 = ppppppplVar15;
joined_r0x009ad17c:
      if (pppppplVar20 == (long ******)0x0) {
        pppppplVar20 = (long ******)FUN_0068b3fc(0x38);
        pppppplVar20[4] = (long *****)pppppplVar21;
        pppppplVar20[5] = (long *****)pppppplVar12;
        pppppplVar20[6] = ppppplVar31;
        *pppppplVar20 = (long *****)0x0;
        pppppplVar20[1] = (long *****)0x0;
        pppppplVar20[2] = (long *****)ppppppplVar19;
        *ppppppplVar16 = pppppplVar20;
        if ((long *******)*local_a8 != (long *******)0x0) {
          pppppplVar20 = *ppppppplVar16;
          local_a8 = (long *******)*local_a8;
        }
        FUN_0068b434(local_a0,pppppplVar20);
        local_98 = local_98 + 1;
        pppppplVar21 = (long ******)pppppplVar13[1];
      }
      else {
LAB_009ad180:
        pppppplVar21 = (long ******)pppppplVar13[1];
      }
      goto joined_r0x009ad2c4;
    }
  }
LAB_009ad360:
  piVar25 = *(int **)(param_1 + 0x90);
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar25 != piVar4) {
    iVar26 = 0;
    do {
      lVar24 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009ad394 to 009ad39b has its CatchHandler @ 009ad5b8 */
      uVar11 = (**(code **)(*(long *)(lVar24 + 0x1e0) + 0x30))(lVar24 + 0x1e0,piVar25);
      uVar10 = (uint)uVar11;
      if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(lVar24 + 0x21c))) &&
         ((*(ulong *)(*(long *)(lVar24 + 0x200) + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1)
          != 0)) {
        iVar6 = *(int *)(*(long *)(lVar24 + 0x220) + (long)*piVar25 * 4);
        if (iVar6 == piVar25[1]) {
          local_b0 = CONCAT44(iVar6,*piVar25);
                    /* try { // try from 009ad3e0 to 009ad3e7 has its CatchHandler @ 009ad594 */
          auVar33 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x20),&local_b0);
          pppppplVar13 = auVar33._0_8_;
          for (ppppppplVar16 = local_88; ppppppplVar16 != (long *******)0x0;
              ppppppplVar16 = (long *******)*ppppppplVar16) {
            pppppplVar21 = ppppppplVar16[4];
            bVar9 = auVar33._8_8_ < ppppppplVar16[5];
            if (pppppplVar13 != pppppplVar21) {
              bVar9 = pppppplVar13 < pppppplVar21;
            }
            if (!bVar9) {
              bVar9 = ppppppplVar16[5] < auVar33._8_8_;
              if (pppppplVar13 != pppppplVar21) {
                bVar9 = pppppplVar21 < pppppplVar13;
              }
              if (!bVar9) {
                iVar26 = iVar26 + 1;
                piVar25[2] = 3;
                break;
              }
              ppppppplVar16 = ppppppplVar16 + 1;
            }
          }
        }
      }
      piVar25 = piVar25 + 10;
    } while (piVar25 != piVar4);
    if (2 < iVar26) {
      lVar24 = *(long *)(param_1 + 0x90);
      *(int *)(param_1 + 0x44) = iVar26;
      if (lVar24 == *(long *)(param_1 + 0x98)) {
        bVar9 = true;
      }
      else {
        do {
          if (*(int *)(lVar24 + 8) == 3) {
            lVar5 = *(long *)(lVar24 + 0x18);
            for (lVar2 = *(long *)(lVar24 + 0x10); lVar2 != lVar5; lVar2 = lVar2 + 0x1c0) {
              if ((*(long *)(lVar2 + 0x10) != 0) && (*(int *)(*(long *)(lVar2 + 0x10) + 8) == 3)) {
                *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(lVar2 + 0x1b8);
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
              }
            }
          }
          lVar24 = lVar24 + 0x28;
        } while (lVar24 != *(long *)(param_1 + 0x98));
        bVar9 = 2 < iVar26;
      }
      goto LAB_009ad50c;
    }
  }
  if (2 < (*(uint *)(PTR_PTR_0199b4f8 + 0x10) & 0xf)) {
                    /* try { // try from 009ad470 to 009ad483 has its CatchHandler @ 009ad55c */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199b4f8,*(undefined8 *)(PTR_PTR_0199b4f8 + 8),
                       "Failed to find connected cluster with size > 2. Aborting PGO!",0x3d);
  }
  bVar9 = false;
LAB_009ad50c:
  FUN_0068cfac(&local_a8,local_a0);
  FUN_0068cfac(&local_90,local_88);
  FUN_009b1a80(&local_78,local_70);
  return bVar9;
joined_r0x009acc74:
  if (ppppppplVar15 == (long *******)0x0) goto LAB_009accec;
  while( true ) {
    ppppppplVar19 = ppppppplVar15;
    pppppplVar21 = ppppppplVar19[4];
    bVar9 = auVar33._8_8_ < ppppppplVar19[5];
    if (pppppplVar13 != pppppplVar21) {
      bVar9 = pppppplVar13 < pppppplVar21;
    }
    if (!bVar9) break;
    ppppppplVar15 = (long *******)*ppppppplVar19;
    ppppppplVar16 = ppppppplVar19;
    if ((long *******)*ppppppplVar19 == (long *******)0x0) {
      pppppplVar13 = *ppppppplVar19;
      goto joined_r0x009accf0;
    }
  }
  bVar9 = ppppppplVar19[5] < auVar33._8_8_;
  if (pppppplVar13 != pppppplVar21) {
    bVar9 = pppppplVar21 < pppppplVar13;
  }
  if (!bVar9) goto LAB_009accec;
  ppppppplVar16 = ppppppplVar19 + 1;
  ppppppplVar15 = (long *******)*ppppppplVar16;
  goto joined_r0x009acc74;
LAB_009accec:
  pppppplVar13 = *ppppppplVar16;
joined_r0x009accf0:
  if (pppppplVar13 == (long ******)0x0) {
                    /* try { // try from 009ad310 to 009ad31b has its CatchHandler @ 009ad574 */
    pppppplVar13 = (long ******)FUN_0068b3fc(0x38);
    *(undefined1 (*) [16])(pppppplVar13 + 4) = auVar33;
    *pppppplVar13 = (long *****)0x0;
    pppppplVar13[1] = (long *****)0x0;
    pppppplVar13[2] = (long *****)ppppppplVar19;
    pppppplVar13[6] = (long *****)param_2;
    *ppppppplVar16 = pppppplVar13;
    if ((long *******)*local_a8 != (long *******)0x0) {
      pppppplVar13 = *ppppppplVar16;
      local_a8 = (long *******)*local_a8;
    }
    FUN_0068b434(local_a0,pppppplVar13);
    local_98 = local_98 + 1;
  }
  goto joined_r0x009ad35c;
LAB_009ad1b0:
  do {
    ppppppplVar16 = ppppppplVar19;
    pppppplVar20 = ppppppplVar16[4];
    bVar9 = pppppplVar12 < ppppppplVar16[5];
    if (pppppplVar21 != pppppplVar20) {
      bVar9 = pppppplVar21 < pppppplVar20;
    }
    if (bVar9) {
      ppppppplVar19 = (long *******)*ppppppplVar16;
      ppppppplVar15 = ppppppplVar16;
    }
    else {
      bVar9 = ppppppplVar16[5] < pppppplVar12;
      if (pppppplVar21 != pppppplVar20) {
        bVar9 = pppppplVar20 < pppppplVar21;
      }
      if (!bVar9) break;
      ppppppplVar15 = ppppppplVar16 + 1;
      ppppppplVar19 = (long *******)*ppppppplVar15;
    }
  } while (ppppppplVar19 != (long *******)0x0);
  pppppplVar20 = *ppppppplVar15;
  if (pppppplVar20 == (long ******)0x0) {
                    /* try { // try from 009ad204 to 009ad253 has its CatchHandler @ 009ad598 */
    pppppplVar20 = (long ******)FUN_0068b3fc(0x38);
    pppppplVar20[4] = (long *****)pppppplVar21;
    pppppplVar20[5] = (long *****)pppppplVar12;
    pppppplVar20[6] = (long *****)0x0;
    *pppppplVar20 = (long *****)0x0;
    pppppplVar20[1] = (long *****)0x0;
    pppppplVar20[2] = (long *****)ppppppplVar16;
    *ppppppplVar15 = pppppplVar20;
    pppppplVar21 = pppppplVar20;
    if ((long *******)*local_a8 != (long *******)0x0) {
      pppppplVar21 = *ppppppplVar15;
      local_a8 = (long *******)*local_a8;
    }
    FUN_0068b434(local_a0,pppppplVar21);
    local_98 = local_98 + 1;
  }
  pppppplVar20[6] = (long *****)((long)pppppplVar20[6] + (long)ppppplVar31);
  pppppplVar21 = (long ******)pppppplVar13[1];
joined_r0x009ad2c4:
  if (pppppplVar21 == (long ******)0x0) {
    pppppplVar21 = pppppplVar13 + 2;
    bVar9 = (long ******)**pppppplVar21 != pppppplVar13;
    pppppplVar13 = (long ******)*pppppplVar21;
    if (bVar9) {
      do {
        ppppplVar31 = *pppppplVar21;
        pppppplVar21 = (long ******)(ppppplVar31 + 2);
        pppppplVar13 = (long ******)*pppppplVar21;
      } while (*pppppplVar13 != ppppplVar31);
    }
  }
  else {
    do {
      pppppplVar13 = pppppplVar21;
      pppppplVar21 = (long ******)*pppppplVar13;
    } while (pppppplVar21 != (long ******)0x0);
  }
  goto LAB_009ad040;
}


// ==== 009ad5e8  FUN_009ad5e8  size=224

bool FUN_009ad5e8(long param_1)

{
  long lVar1;
  undefined1 auStack_1ca0 [20];
  int local_1c8c;
  long local_c8;
  undefined8 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_009ad714(auStack_1ca0,*(undefined8 *)(param_1 + 0x88));
                    /* try { // try from 009ad618 to 009ad623 has its CatchHandler @ 009ad700 */
  FUN_009adb4c(param_1,auStack_1ca0);
  if (local_c8 != 0) {
                    /* try { // try from 009ad630 to 009ad637 has its CatchHandler @ 009ad6cc */
    FUN_01910b30(local_c8 + 0x3d8);
    *(undefined1 *)(local_c8 + 4) = 1;
    FUN_018f547c(local_c8 + 0x400);
    FUN_01910b6c(local_c8 + 0x3d8);
  }
  local_50 = 0;
                    /* try { // try from 009ad654 to 009ad65b has its CatchHandler @ 009ad6d0 */
  FUN_009ae5bc(auStack_1ca0);
  if (local_c8 != 0) {
                    /* try { // try from 009ad668 to 009ad66f has its CatchHandler @ 009ad6c8 */
    FUN_01910b30(local_c8 + 0x3d8);
    *(undefined1 *)(local_c8 + 4) = 0;
    FUN_018f547c(local_c8 + 0x400);
    FUN_01910b6c(local_c8 + 0x3d8);
  }
  FUN_009afdd0(auStack_1ca0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_1c8c - 3U < 2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009ad714  FUN_009ad714  size=592

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ad714(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_2;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_2;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = param_2;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_2;
  param_1[0x3e] = 0;
  param_1[0x3b] = param_1 + 0x3c;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x44] = param_2;
  param_1[0x46] = 0;
  param_1[0x47] = param_2;
  param_1[0x48] = 0;
  param_1[0x45] = param_1 + 0x46;
  param_1[0x49] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = param_2;
                    /* try { // try from 009ad828 to 009ad837 has its CatchHandler @ 009adb3c */
  FUN_009b1ac8(param_1 + 0x4f,param_2,&DAT_019c0210);
  uVar5 = param_1[10];
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  param_1[0x61] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x59] = uVar5;
  param_1[0x5c] = uVar5;
  param_1[0x5e] = uVar5;
  param_1[0x66] = uVar5;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = uVar5;
  param_1[0x6a] = 0;
  param_1[0x6b] = uVar5;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0x3f800000;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = param_2;
                    /* try { // try from 009ad8b8 to 009ad8c7 has its CatchHandler @ 009ad964 */
  FUN_009b1cb8(param_1 + 0x74,param_2,param_1 + 0x4f,param_1 + 0x4b);
  uVar2 = _DAT_00414100;
  uVar1 = _UNK_0040f398;
  uVar5 = _DAT_0040f390;
  param_1[0x36d] = _UNK_00414108;
  param_1[0x36c] = uVar2;
  uVar3 = _UNK_00412f88;
  uVar2 = _DAT_00412f80;
  param_1[0x36b] = uVar1;
  param_1[0x36a] = uVar5;
  param_1[0x371] = 0x4341c37937e08000;
  param_1[0x370] = uVar1;
  param_1[0x36f] = uVar5;
  *(undefined4 *)(param_1 + 0x373) = 0;
  param_1[0x376] = 0;
  param_1[0x375] = 0;
  *(undefined1 *)(param_1 + 0x377) = 0;
  *(undefined4 *)(param_1 + 0x37a) = 500;
  puVar4 = PTR_DAT_0199b508;
  param_1[0x379] = uVar3;
  param_1[0x378] = uVar2;
  param_1[0x382] = 0;
  param_1[0x388] = 0;
  *(undefined8 *)((long)param_1 + 0x1bdc) = 0;
  *(undefined8 *)((long)param_1 + 0x1bd4) = 0;
  *(undefined4 *)((long)param_1 + 0x1be4) = 0;
  param_1[0x38a] = puVar4;
  return;
}


// ==== 009ae5bc  FUN_009ae5bc  size=5676

void FUN_009ae5bc(double *param_1)

{
  double *pdVar1;
  ulong uVar2;
  double *pdVar3;
  void *pvVar4;
  ulong uVar5;
  double *pdVar6;
  double *pdVar7;
  ulong uVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  double dVar12;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  size_t sVar18;
  int iVar19;
  int *piVar20;
  double *pdVar21;
  double *pdVar22;
  byte *pbVar23;
  double *pdVar24;
  ulong uVar25;
  double *pdVar26;
  double dVar27;
  long lVar28;
  char *pcVar29;
  ulong uVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  double *pdVar34;
  double *pdVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double unaff_d12;
  double local_1a8;
  double *local_1a0;
  double *local_198;
  double *local_190;
  double *local_188;
  double *local_180;
  undefined8 *local_178;
  byte *local_170;
  char *local_168;
  undefined8 *local_160;
  undefined8 local_158;
  double local_150;
  undefined8 local_148;
  double local_140;
  double local_138;
  char local_130 [4];
  byte local_12c [4];
  char *local_128;
  double local_120;
  double local_118;
  char local_110;
  double local_108;
  double local_100;
  long local_f8;
  char *local_f0;
  double local_e8;
  double local_e0;
  char local_d8;
  double local_d0;
  double local_c8;
  long local_c0;
  double *local_b8;
  ulong local_b0;
  void *local_a8;
  double local_a0;
  undefined8 local_98;
  
  pdVar34 = (double *)param_1[10];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *pdVar34 = param_1[0x37b];
  piVar20 = (int *)param_1[0x37b];
  if ((piVar20 != (int *)0x0) && (1 < *piVar20)) {
    param_1[0x3f] = (double)piVar20;
    param_1[0x49] = (double)piVar20;
  }
  pdVar35 = param_1 + 0x36f;
  param_1[0x370] = param_1[0x36b];
  *pdVar35 = param_1[0x36a];
  param_1[0x371] = param_1[0x36c];
                    /* try { // try from 009ae630 to 009ae637 has its CatchHandler @ 009afcc8 */
  FUN_009bca1c(param_1);
  dVar12 = param_1[0x38a];
  uVar33 = (long)param_1[0x4c] - (long)param_1[0x4b];
  if ((uVar33 & 0x7fffffff8) == 0) {
    if (dVar12 != 0.0) {
      plVar14 = (long *)FUN_01910e40(dVar12,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_1a0,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009ae814 to 009ae833 has its CatchHandler @ 009afc70 */
      plVar15 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
      uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
      FUN_0190cce0(&local_1a0);
                    /* try { // try from 009ae840 to 009ae853 has its CatchHandler @ 009afd0c */
      FUN_018f9c4c(plVar14,uVar10);
      FUN_018f7564(plVar14);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 6;
    goto LAB_009afbb8;
  }
  if (dVar12 == 0.0) {
LAB_009ae784:
    local_e8 = 0.0;
  }
  else {
                    /* try { // try from 009ae654 to 009ae6b3 has its CatchHandler @ 009afd0c */
    uVar13 = FUN_01910e40(dVar12,"Number of cost terms: ",0x16);
    plVar14 = (long *)FUN_018f8e88(uVar13,(int)((ulong)((long)param_1[0x38] - (long)param_1[0x37])
                                               >> 5) * -0x33333333 +
                                          (int)((ulong)((long)param_1[0x42] - (long)param_1[0x41])
                                               >> 3) * 0x4f72c235);
    FUN_018f668c(&local_1a0,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009ae6b4 to 009ae6d3 has its CatchHandler @ 009afca0 */
    plVar15 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
    uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
    FUN_0190cce0(&local_1a0);
                    /* try { // try from 009ae6e0 to 009ae73b has its CatchHandler @ 009afd0c */
    FUN_018f9c4c(plVar14,uVar10);
    FUN_018f7564(plVar14);
    if (param_1[0x38a] == 0.0) goto LAB_009ae784;
    uVar13 = FUN_01910e40(param_1[0x38a],"Number of (dense) variables: ",0x1d);
    plVar14 = (long *)FUN_018f8e88(uVar13,*(int *)(param_1 + 0x1f) * 6 +
                                          *(int *)(param_1 + 0x34) * 2);
    FUN_018f668c(&local_1a0,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009ae73c to 009ae75b has its CatchHandler @ 009afc74 */
    plVar15 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
    uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
    FUN_0190cce0(&local_1a0);
                    /* try { // try from 009ae768 to 009ae813 has its CatchHandler @ 009afd0c */
    FUN_018f9c4c(plVar14,uVar10);
    FUN_018f7564(plVar14);
    local_e8 = param_1[0x38a];
  }
  dVar12 = param_1[10];
  local_f0 = "computing error (and initializing m-estimators)";
  local_e0 = 1.0;
  local_d8 = '\0';
  if (local_e8 == 0.0) {
    local_d0 = 0.0;
    local_c0 = 0;
  }
  else {
    lVar16 = FUN_018f5418();
    local_d0 = (double)lVar16 / 1000000000.0;
    if (dVar12 == 0.0) {
      local_c0 = 0;
    }
    else {
      local_c0 = *(long *)((long)dVar12 + 0x10);
      if (local_c0 != 0) {
        local_c0 = (*(long *)((long)dVar12 + 0x30) - *(long *)((long)dVar12 + 0x18)) +
                   *(long *)((long)dVar12 + 0x20);
      }
    }
  }
  pdVar1 = param_1 + 0x3c;
  pdVar21 = (double *)param_1[0x3b];
  while (pdVar21 != pdVar1) {
    ((undefined8 *)pdVar21[4])[1] = *(undefined8 *)pdVar21[4];
    pdVar24 = (double *)pdVar21[1];
    if ((double *)pdVar21[1] == (double *)0x0) {
      pdVar24 = pdVar21 + 2;
      bVar9 = *(double **)*pdVar24 != pdVar21;
      pdVar21 = (double *)*pdVar24;
      if (bVar9) {
        do {
          dVar27 = *pdVar24;
          pdVar24 = (double *)((long)dVar27 + 0x10);
          pdVar21 = (double *)*pdVar24;
        } while (*pdVar21 != dVar27);
      }
    }
    else {
      do {
        pdVar21 = pdVar24;
        pdVar24 = (double *)*pdVar21;
      } while ((double *)*pdVar21 != (double *)0x0);
    }
  }
  pdVar21 = param_1 + 0x36;
  local_c8 = dVar12;
                    /* try { // try from 009ae8e0 to 009ae927 has its CatchHandler @ 009afcbc */
  FUN_009be1a8();
  if ((local_d8 == '\0') && (local_e8 != 0.0)) {
    lVar16 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar16 / 1000000000.0 - local_d0) / local_e0,&local_f0);
  }
  local_d8 = '\x01';
  local_120 = param_1[0x38a];
  dVar12 = param_1[10];
  local_118 = 1.0;
  local_128 = "calculating jacobian";
  local_110 = '\0';
  if (local_120 == 0.0) {
    local_108 = 0.0;
    local_f8 = 0;
  }
  else {
    lVar16 = FUN_018f5418();
    local_108 = (double)lVar16 / 1000000000.0;
    if (dVar12 == 0.0) {
      local_f8 = 0;
    }
    else {
      local_f8 = *(long *)((long)dVar12 + 0x10);
      if (local_f8 != 0) {
        local_f8 = (*(long *)((long)dVar12 + 0x30) - *(long *)((long)dVar12 + 0x18)) +
                   *(long *)((long)dVar12 + 0x20);
      }
    }
  }
  local_100 = dVar12;
                    /* try { // try from 009ae9a4 to 009ae9ef has its CatchHandler @ 009afcb4 */
  dVar12 = (double)FUN_009bd224(param_1);
  *param_1 = dVar12;
  if ((local_110 == '\0') && (local_120 != 0.0)) {
    lVar16 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar16 / 1000000000.0 - local_108) / local_118,&local_128);
  }
  local_110 = '\x01';
  local_12c[0] = 0;
  if (*(int *)(param_1 + 0x37a) < 1) {
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
                    /* try { // try from 009aea10 to 009aea17 has its CatchHandler @ 009afc64 */
    pdVar24 = (double *)FUN_009b1504(param_1[10],(long)(uVar33 * 0x20000000) >> 0x1d,8);
    local_198 = (double *)param_1[0x38a];
    local_178 = (undefined8 *)param_1[10];
    local_190 = (double *)&DAT_3ff0000000000000;
    local_1a0 = (double *)0x37668e;
    local_188 = (double *)((ulong)local_188 & 0xffffffffffffff00);
    if (local_198 == (double *)0x0) {
      local_180 = (double *)0x0;
      local_170 = (byte *)0x0;
    }
    else {
      lVar16 = FUN_018f5418();
      local_180 = (double *)((double)lVar16 / 1000000000.0);
      if (local_178 == (undefined8 *)0x0) {
        local_170 = (byte *)0x0;
      }
      else {
        local_170 = (byte *)local_178[2];
        if (local_170 != (byte *)0x0) {
          local_170 = (byte *)((local_178[6] - local_178[3]) + local_178[4]);
        }
      }
    }
                    /* try { // try from 009aea9c to 009aeaa3 has its CatchHandler @ 009afc14 */
    FUN_009bd304();
    if (((char)local_188 == '\0') && (local_198 != (double *)0x0)) {
      lVar16 = FUN_018f5418();
                    /* try { // try from 009aeadc to 009aeae3 has its CatchHandler @ 009afc08 */
      FUN_009c5bf8(((double)lVar16 / 1000000000.0 - (double)local_180) / (double)local_190,
                   &local_1a0);
    }
    dVar12 = ABS(*param_1);
    param_1[1] = *param_1;
    if ((dVar12 < INFINITY) || (dVar12 != INFINITY && dVar12 >= INFINITY)) {
      if (param_1[0x38a] == 0.0) {
        local_198 = (double *)0x0;
      }
      else {
        plVar14 = (long *)FUN_01910e40(param_1[0x38a],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009aebb4 to 009aebcb has its CatchHandler @ 009afc6c */
        uVar13 = FUN_018f9628(param_1[1]);
        FUN_01910e40(uVar13,&DAT_0040b7c9,1);
        FUN_018f7564();
        local_198 = (double *)param_1[0x38a];
      }
      local_130[0] = '\0';
      puVar31 = (undefined8 *)param_1[10];
      local_1a0 = (double *)0x37c149;
      local_190 = (double *)&DAT_3ff0000000000000;
      local_188 = (double *)((ulong)local_188 & 0xffffffffffffff00);
      if (local_198 == (double *)0x0) {
        local_180 = (double *)0x0;
        local_170 = (byte *)0x0;
LAB_009aec50:
        dVar12 = param_1[0x21];
        dVar27 = param_1[0x22];
        if (dVar27 != dVar12) {
LAB_009aec60:
          lVar16 = 0;
          uVar25 = 0;
          do {
            pcVar29 = *(char **)((long)dVar12 + uVar25 * 8);
            if (*pcVar29 == '\0') {
              uVar13 = *(undefined8 *)(pcVar29 + 8);
              lVar17 = (long)param_1[0x25] + lVar16;
              *(undefined8 *)(lVar17 + 0x10) = *(undefined8 *)(pcVar29 + 0x10);
              *(undefined8 *)(lVar17 + 8) = uVar13;
              *(undefined8 *)(lVar17 + 0x18) = *(undefined8 *)(pcVar29 + 0x18);
              *(undefined8 *)(lVar17 + 0x20) = *(undefined8 *)(pcVar29 + 0x20);
              dVar12 = param_1[0x21];
              dVar27 = param_1[0x22];
            }
            uVar25 = uVar25 + 1;
            lVar16 = lVar16 + 0x28;
          } while (uVar25 < (ulong)((long)dVar27 - (long)dVar12 >> 3));
        }
      }
      else {
        lVar16 = FUN_018f5418();
        local_180 = (double *)((double)lVar16 / 1000000000.0);
        if (puVar31 == (undefined8 *)0x0) {
          local_170 = (byte *)0x0;
          dVar12 = param_1[0x21];
          dVar27 = param_1[0x22];
          if (dVar27 != dVar12) goto LAB_009aec60;
        }
        else {
          local_170 = (byte *)puVar31[2];
          if (local_170 == (byte *)0x0) goto LAB_009aec50;
          local_170 = (byte *)((puVar31[6] - puVar31[3]) + puVar31[4]);
          dVar12 = param_1[0x21];
          dVar27 = param_1[0x22];
          if (dVar27 != dVar12) goto LAB_009aec60;
        }
      }
      dVar12 = param_1[0xc];
      dVar27 = param_1[0xd];
      if (dVar27 != dVar12) {
        lVar16 = 0;
        uVar25 = 0;
        do {
          pcVar29 = *(char **)((long)dVar12 + uVar25 * 8);
          if (*pcVar29 == '\0') {
            uVar13 = *(undefined8 *)(pcVar29 + 0x10);
            lVar17 = (long)param_1[0x10] + lVar16;
            *(undefined8 *)(lVar17 + 0x18) = *(undefined8 *)(pcVar29 + 0x18);
            *(undefined8 *)(lVar17 + 0x10) = uVar13;
            uVar13 = *(undefined8 *)(pcVar29 + 0x20);
            *(undefined8 *)(lVar17 + 0x28) = *(undefined8 *)(pcVar29 + 0x28);
            *(undefined8 *)(lVar17 + 0x20) = uVar13;
            uVar13 = *(undefined8 *)(pcVar29 + 0x30);
            *(undefined8 *)(lVar17 + 0x38) = *(undefined8 *)(pcVar29 + 0x38);
            *(undefined8 *)(lVar17 + 0x30) = uVar13;
            *(undefined8 *)(lVar17 + 0x40) = *(undefined8 *)(pcVar29 + 0x40);
            dVar12 = param_1[0xc];
            dVar27 = param_1[0xd];
          }
          uVar25 = uVar25 + 1;
          lVar16 = lVar16 + 0x50;
        } while (uVar25 < (ulong)((long)dVar27 - (long)dVar12 >> 3));
      }
      local_178 = puVar31;
      if (((char)local_188 == '\0') && (local_198 != (double *)0x0)) {
        lVar16 = FUN_018f5418();
                    /* try { // try from 009aed68 to 009aed6f has its CatchHandler @ 009afbe8 */
        FUN_009c5bf8(((double)lVar16 / 1000000000.0 - (double)local_180) / (double)local_190,
                     &local_1a0);
      }
      uVar5 = (long)(uVar33 * 0x20000000) >> 0x20;
      uVar25 = uVar5;
      uVar8 = uVar5;
      if ((long)uVar5 < 0) {
        uVar25 = uVar5 + 1;
        uVar8 = uVar5 + 3;
      }
      uVar32 = uVar8 & 0xfffffffffffffffc;
      uVar30 = uVar25 & 0xfffffffffffffffe;
      uVar2 = uVar5 + 1;
      pdVar3 = pdVar24 + (uVar8 & 0x1ffffffffffffffc);
      lVar16 = uVar33 * 0x20000000;
      do {
        if (local_12c[0] != 0) {
          if (local_130[0] != '\0') {
            pdVar22 = (double *)param_1[0x3b];
            while (pdVar22 != pdVar1) {
              ((undefined8 *)pdVar22[4])[1] = *(undefined8 *)pdVar22[4];
              pdVar26 = (double *)pdVar22[1];
              if ((double *)pdVar22[1] == (double *)0x0) {
                pdVar26 = pdVar22 + 2;
                bVar9 = *(double **)*pdVar26 != pdVar22;
                pdVar22 = (double *)*pdVar26;
                if (bVar9) {
                  do {
                    dVar12 = *pdVar26;
                    pdVar26 = (double *)((long)dVar12 + 0x10);
                    pdVar22 = (double *)*pdVar26;
                  } while (*pdVar22 != dVar12);
                }
              }
              else {
                do {
                  pdVar22 = pdVar26;
                  pdVar26 = (double *)*pdVar22;
                } while ((double *)*pdVar22 != (double *)0x0);
              }
            }
                    /* try { // try from 009aee84 to 009aee97 has its CatchHandler @ 009afcfc */
            FUN_009be1a8(pdVar21);
            local_130[0] = '\0';
          }
          dVar12 = (double)FUN_009bd224(param_1);
          *param_1 = dVar12;
        }
        if (((byte *)param_1[0x37c] != (byte *)0x0) && ((*(byte *)param_1[0x37c] & 1) != 0)) {
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          plVar14 = (long *)param_1[0x38a];
          if (plVar14 == (long *)0x0) goto LAB_009afb38;
          goto LAB_009af914;
        }
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        local_138 = NAN;
        local_1a0 = &local_140;
        dVar12 = *param_1;
        local_1a8 = INFINITY;
        local_198 = &local_150;
        local_180 = &local_138;
        local_178 = &local_148;
        local_170 = local_12c;
        local_168 = local_130;
        local_160 = &local_158;
        local_148 = 0x7ff8000000000000;
        local_158 = 0x7ff8000000000000;
        param_1[0x36e] = dVar12;
        param_1[0x36d] = 0.0;
        local_190 = param_1;
        local_188 = param_1;
        local_150 = dVar12;
        local_140 = dVar12;
        if (param_1[0x38a] == 0.0) {
          dVar27 = 0.0;
        }
        else {
          lVar17 = FUN_018f5418();
                    /* try { // try from 009aef20 to 009aef33 has its CatchHandler @ 009afce8 */
          plVar14 = (long *)FUN_01910e40(param_1[0x38a],"\n",1);
          *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 3;
                    /* try { // try from 009aef4c to 009aef4f has its CatchHandler @ 009afce4 */
          FUN_018f8e88(plVar14,*(undefined4 *)(param_1 + 2));
          plVar14 = (long *)param_1[0x38a];
          *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 6;
                    /* try { // try from 009aef68 to 009aef7b has its CatchHandler @ 009afd04 */
          FUN_01910e40(plVar14," |dx| = ",8);
          FUN_018f7564();
          dVar27 = param_1[0x36d];
          unaff_d12 = (double)lVar17 / 1000000000.0;
        }
        dVar27 = (param_1[0x36f] + 1.0) / (dVar27 + 1.0);
                    /* try { // try from 009aefb0 to 009aefcb has its CatchHandler @ 009afd30 */
        (**(code **)(*(long *)param_1[0x50] + 0x30))(dVar27);
        (**(code **)(*(long *)param_1[0x53] + 0x30))(dVar27);
        param_1[0x36d] = param_1[0x36f];
                    /* try { // try from 009aefd8 to 009aefe3 has its CatchHandler @ 009afcf8 */
        local_b8 = pdVar24;
        local_b0 = uVar5;
        uVar11 = FUN_009c87f4(param_1 + 0x74,&local_b8);
        if (param_1[0x38a] != 0.0) {
          lVar17 = FUN_018f5418();
          plVar14 = (long *)param_1[0x38a];
          if ((uVar11 & 1) == 0) {
                    /* try { // try from 009af030 to 009af043 has its CatchHandler @ 009afd34 */
            FUN_01910e40(plVar14," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
            if (lVar16 == 0) {
              dVar27 = 0.0;
            }
            else if (uVar2 < 3) {
              dVar27 = *pdVar24 * *pdVar24;
            }
            else {
              dVar27 = *pdVar24 * *pdVar24;
              dVar36 = pdVar24[1] * pdVar24[1];
              if (0x300000000 < lVar16) {
                dVar38 = pdVar24[2] * pdVar24[2];
                dVar37 = pdVar24[3] * pdVar24[3];
                if (0x700000000 < lVar16) {
                  lVar28 = 4;
                  pdVar22 = pdVar24 + 6;
                  do {
                    pdVar26 = pdVar22 + -2;
                    pdVar6 = pdVar22 + -1;
                    pdVar7 = pdVar22 + 1;
                    dVar39 = *pdVar22;
                    lVar28 = lVar28 + 4;
                    pdVar22 = pdVar22 + 4;
                    dVar27 = dVar27 + *pdVar26 * *pdVar26;
                    dVar36 = dVar36 + *pdVar6 * *pdVar6;
                    dVar38 = dVar38 + dVar39 * dVar39;
                    dVar37 = dVar37 + *pdVar7 * *pdVar7;
                  } while (lVar28 < (long)uVar32);
                }
                dVar27 = dVar38 + dVar27;
                dVar36 = dVar37 + dVar36;
                if ((long)uVar32 < (long)uVar30) {
                  dVar27 = dVar27 + *pdVar3 * *pdVar3;
                  dVar36 = dVar36 + pdVar3[1] * pdVar3[1];
                }
              }
              dVar27 = dVar27 + dVar36;
              pdVar22 = pdVar24 + (uVar25 & 0x1ffffffffffffffe);
              lVar28 = ~uVar30 + uVar2;
              if ((long)uVar30 < (long)uVar5) {
                do {
                  lVar28 = lVar28 + -1;
                  dVar27 = dVar27 + *pdVar22 * *pdVar22;
                  pdVar22 = pdVar22 + 1;
                } while (lVar28 != 0);
              }
            }
                    /* try { // try from 009af0e8 to 009af103 has its CatchHandler @ 009afcf0 */
            uVar13 = FUN_018f9628(SQRT(dVar27),plVar14);
            FUN_01910e40(uVar13,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 009af108 to 009af117 has its CatchHandler @ 009afd34 */
          plVar14 = (long *)FUN_01910e40(param_1[0x38a],"(",1);
          local_a0 = (double)lVar17 / 1000000000.0 - unaff_d12;
          bVar9 = DAT_00418628 <= local_a0;
          *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 7;
          if (bVar9) {
            if (DAT_004188c0 <= local_a0) {
              if (1.0 <= local_a0) {
                local_98 = 0;
                FUN_018808a0(&local_b8,"{: >4.3g} s",0xb,10,&local_a0);
              }
              else {
                local_a0 = local_a0 * 1000.0;
                local_98 = 0;
                FUN_018808a0(&local_b8,"{: >4.3g} ms",0xc,10,&local_a0);
              }
            }
            else {
              local_a0 = local_a0 * 1000000.0;
              local_98 = 0;
              FUN_018808a0(&local_b8,&DAT_00377f71,0xd,10,&local_a0);
            }
          }
          else {
            local_a0 = local_a0 * 1000000000.0;
            local_98 = 0;
                    /* try { // try from 009af168 to 009af233 has its CatchHandler @ 009afce0 */
            FUN_018808a0(&local_b8,"{: >4.3g} ns",0xc,10,&local_a0);
          }
          pvVar4 = (void *)((ulong)&local_b8 | 1);
          uVar33 = (ulong)local_b8 >> 1 & 0x7f;
          if (((ulong)local_b8 & 1) != 0) {
            pvVar4 = local_a8;
            uVar33 = local_b0;
          }
                    /* try { // try from 009af250 to 009af26b has its CatchHandler @ 009afd18 */
          uVar13 = FUN_01910e40(plVar14,pvVar4,uVar33);
          FUN_01910e40(uVar13,") ",2);
          FUN_018f7564();
          if (((ulong)local_b8 & 1) != 0) {
            free(local_a8);
          }
                    /* try { // try from 009af280 to 009af2c3 has its CatchHandler @ 009afd34 */
          plVar14 = (long *)FUN_01910e40(param_1[0x38a],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 8;
          *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 3;
          FUN_018f9628(*pdVar35);
        }
        local_138 = 0.0;
        if ((uVar11 & 1) == 0) {
          local_138 = NAN;
        }
        if (lVar16 != 0 && ((uVar11 ^ 0xffffffff) & 1) == 0) {
          if (uVar2 < 3) {
            local_138 = *pdVar24 * *pdVar24;
          }
          else {
            local_138 = *pdVar24 * *pdVar24;
            dVar27 = pdVar24[1] * pdVar24[1];
            if (0x300000000 < lVar16) {
              dVar36 = pdVar24[2] * pdVar24[2];
              dVar38 = pdVar24[3] * pdVar24[3];
              if (0x700000000 < lVar16) {
                lVar17 = 4;
                pdVar22 = pdVar24 + 6;
                do {
                  pdVar26 = pdVar22 + -2;
                  pdVar6 = pdVar22 + -1;
                  pdVar7 = pdVar22 + 1;
                  dVar37 = *pdVar22;
                  lVar17 = lVar17 + 4;
                  pdVar22 = pdVar22 + 4;
                  local_138 = local_138 + *pdVar26 * *pdVar26;
                  dVar27 = dVar27 + *pdVar6 * *pdVar6;
                  dVar36 = dVar36 + dVar37 * dVar37;
                  dVar38 = dVar38 + *pdVar7 * *pdVar7;
                } while (lVar17 < (long)uVar32);
              }
              local_138 = dVar36 + local_138;
              dVar27 = dVar38 + dVar27;
              if ((long)uVar32 < (long)uVar30) {
                local_138 = local_138 + *pdVar3 * *pdVar3;
                dVar27 = dVar27 + pdVar3[1] * pdVar3[1];
              }
            }
            local_138 = local_138 + dVar27;
            pdVar22 = pdVar24 + (uVar25 & 0x1ffffffffffffffe);
            lVar17 = ~uVar30 + uVar2;
            if ((long)uVar30 < (long)uVar5) {
              do {
                lVar17 = lVar17 + -1;
                local_138 = local_138 + *pdVar22 * *pdVar22;
                pdVar22 = pdVar22 + 1;
              } while (lVar17 != 0);
            }
          }
        }
        param_1[0x372] = (double)pdVar24;
        *(int *)(param_1 + 0x373) = (int)((ulong)lVar16 >> 0x20);
        if ((uVar11 & 1) == 0) {
          dVar27 = INFINITY;
          pbVar23 = (byte *)param_1[0x37c];
          dVar36 = DAT_004183f0;
joined_r0x009af430:
          DAT_004183f0 = dVar36;
          if ((pbVar23 == (byte *)0x0) || ((*pbVar23 & 1) == 0)) {
            if (param_1[0x36e] <= dVar27) {
              dVar27 = param_1[0x370] + param_1[0x370];
              param_1[0x370] = dVar27;
              dVar27 = dVar27 * param_1[0x36f];
            }
            else {
              param_1[0x370] = 1.0;
              dVar27 = param_1[0x36f] / 3.0;
              if (param_1[0x36f] / 3.0 <= dVar36) {
                dVar27 = dVar36;
              }
            }
            *pdVar35 = dVar27;
                    /* try { // try from 009af6cc to 009af717 has its CatchHandler @ 009afcec */
            FUN_009bd744(&local_1a0);
            if ((local_12c[0] == 0) && (param_1[0x36d] != 0.0)) {
              dVar27 = 1.0 / (param_1[0x36d] + 1.0);
              (**(code **)(*(long *)param_1[0x50] + 0x30))(dVar27);
              (**(code **)(*(long *)param_1[0x53] + 0x30))(dVar27);
              param_1[0x36d] = 0.0;
            }
            plVar14 = (long *)param_1[0x382];
            if (plVar14 == (long *)0x0) {
              plVar14 = (long *)0x0;
            }
            else {
LAB_009af740:
                    /* try { // try from 009af748 to 009af74b has its CatchHandler @ 009afcdc */
              plVar14 = (long *)(**(code **)(*plVar14 + 0x30))();
            }
          }
          else {
                    /* try { // try from 009af728 to 009af72f has its CatchHandler @ 009afc9c */
            FUN_009bd744(&local_1a0);
            *(undefined4 *)((long)param_1 + 0x14) = 2;
            plVar14 = (long *)param_1[0x382];
            if (plVar14 != (long *)0x0) goto LAB_009af740;
          }
          dVar27 = 0.0;
          local_12c[0] = local_12c[0] | (byte)plVar14 & 1;
          if (dVar12 == 0.0) {
            iVar19 = *(int *)(param_1 + 2);
            if (*(int *)(param_1 + 0x37a) <= iVar19) goto LAB_009af7b8;
LAB_009af778:
            if (*(int *)((long)param_1 + 0x1bd4) <= iVar19) {
              if (param_1[0x378] <= ABS(dVar27)) {
                if (param_1[0x379] * param_1[0x379] <= local_138) {
                  if (param_1[0x371] < param_1[0x36f]) {
                    *(undefined4 *)((long)param_1 + 0x14) = 5;
                  }
                  goto LAB_009af7c0;
                }
                uVar10 = 4;
              }
              else {
                uVar10 = 3;
              }
              goto LAB_009af7bc;
            }
          }
          else {
            dVar27 = 1.0 - local_1a8 / dVar12;
            iVar19 = *(int *)(param_1 + 2);
            if (iVar19 < *(int *)(param_1 + 0x37a)) goto LAB_009af778;
LAB_009af7b8:
            uVar10 = 1;
LAB_009af7bc:
            *(undefined4 *)((long)param_1 + 0x14) = uVar10;
          }
LAB_009af7c0:
          plVar14 = (long *)param_1[0x388];
          if (plVar14 == (long *)0x0) {
LAB_009af7f0:
            iVar19 = *(int *)((long)param_1 + 0x14);
            if (iVar19 == 0) goto LAB_009aee08;
          }
          else if (*(int *)((long)param_1 + 0x14) == 0) {
                    /* try { // try from 009af7d8 to 009af83b has its CatchHandler @ 009afd00 */
            uVar33 = (**(code **)(*plVar14 + 0x30))(plVar14,param_1);
            if ((uVar33 & 1) == 0) goto LAB_009af7f0;
            *(undefined4 *)((long)param_1 + 0x14) = 8;
          }
          if ((local_12c[0] != 0) && (param_1[0x36d] != 0.0)) {
            dVar12 = 1.0 / (param_1[0x36d] + 1.0);
            (**(code **)(*(long *)param_1[0x50] + 0x30))(dVar12);
            (**(code **)(*(long *)param_1[0x53] + 0x30))(dVar12);
            param_1[0x36d] = 0.0;
          }
          if (local_130[0] != '\0') {
            pdVar22 = (double *)param_1[0x3b];
            while (pdVar22 != pdVar1) {
              ((undefined8 *)pdVar22[4])[1] = *(undefined8 *)pdVar22[4];
              pdVar26 = (double *)pdVar22[1];
              if ((double *)pdVar22[1] == (double *)0x0) {
                pdVar26 = pdVar22 + 2;
                bVar9 = *(double **)*pdVar26 != pdVar22;
                pdVar22 = (double *)*pdVar26;
                if (bVar9) {
                  do {
                    dVar12 = *pdVar26;
                    pdVar26 = (double *)((long)dVar12 + 0x10);
                    pdVar22 = (double *)*pdVar26;
                  } while (*pdVar22 != dVar12);
                }
              }
              else {
                do {
                  pdVar22 = pdVar26;
                  pdVar26 = (double *)*pdVar22;
                } while ((double *)*pdVar22 != (double *)0x0);
              }
            }
                    /* try { // try from 009aedfc to 009aee03 has its CatchHandler @ 009afd00 */
            FUN_009be1a8(pdVar21);
          }
          iVar19 = 3;
        }
        else {
                    /* try { // try from 009af3b0 to 009af3bb has its CatchHandler @ 009afcd8 */
          local_b8 = pdVar24;
          local_b0 = uVar5;
          FUN_009bd530(param_1 + 0xb,&local_b8);
          pdVar22 = (double *)param_1[0x3b];
          while (pdVar22 != pdVar1) {
            ((undefined8 *)pdVar22[4])[1] = *(undefined8 *)pdVar22[4];
            pdVar26 = (double *)pdVar22[1];
            if ((double *)pdVar22[1] == (double *)0x0) {
              pdVar26 = pdVar22 + 2;
              bVar9 = *(double **)*pdVar26 != pdVar22;
              pdVar22 = (double *)*pdVar26;
              if (bVar9) {
                do {
                  dVar27 = *pdVar26;
                  pdVar26 = (double *)((long)dVar27 + 0x10);
                  pdVar22 = (double *)*pdVar26;
                } while (*pdVar22 != dVar27);
              }
            }
            else {
              do {
                pdVar22 = pdVar26;
                pdVar26 = (double *)*pdVar22;
              } while ((double *)*pdVar22 != (double *)0x0);
            }
          }
                    /* try { // try from 009af438 to 009af45b has its CatchHandler @ 009afd08 */
          dVar27 = (double)FUN_009e3490(pdVar21);
          plVar14 = (long *)param_1[0x375];
          if (plVar14 != (long *)0x0) {
            dVar36 = (double)(**(code **)(*plVar14 + 0x10))(plVar14,0);
            dVar27 = dVar27 + dVar36;
          }
          dVar27 = dVar27 + 0.0;
          dVar36 = ABS(dVar27);
          *param_1 = dVar27;
          if ((dVar36 < INFINITY) || (dVar36 != INFINITY && dVar36 >= INFINITY)) {
            dVar36 = 0.0;
            local_130[0] = '\0';
            if (0.0 < local_150) {
              dVar36 = 1.0 - dVar27 / local_150;
            }
            pdVar22 = param_1;
            if (INFINITY <= dVar27) {
              pdVar22 = &local_1a8;
            }
            local_1a8 = *pdVar22;
            if (param_1[0x38a] != 0.0) {
                    /* try { // try from 009af4bc to 009af4cb has its CatchHandler @ 009afc88 */
              plVar14 = (long *)FUN_01910e40(param_1[0x38a]," old error = ",0xd);
              *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009af4e4 to 009af4f7 has its CatchHandler @ 009afcd4 */
              uVar13 = FUN_018f9628(local_150);
              plVar14 = (long *)FUN_01910e40(uVar13," new error = ",0xd);
              *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009af510 to 009af523 has its CatchHandler @ 009afcd0 */
              uVar13 = FUN_018f9628(*param_1);
              plVar14 = (long *)FUN_01910e40(uVar13," (",2);
              *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 3;
              *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 9;
                    /* try { // try from 009af55c to 009af57f has its CatchHandler @ 009afcf4 */
              uVar13 = FUN_018f9628(dVar36 * -100.0);
              uVar13 = FUN_01910e40(uVar13,"%)",2);
              FUN_01910e40(uVar13," mem = ",7);
              dVar27 = param_1[10];
              if (*(long *)((long)dVar27 + 0x10) == 0) {
                uVar33 = 0;
              }
              else {
                uVar33 = (*(long *)((long)dVar27 + 0x30) - *(long *)((long)dVar27 + 0x18)) +
                         *(long *)((long)dVar27 + 0x20);
              }
                    /* try { // try from 009af640 to 009af653 has its CatchHandler @ 009afcf4 */
              uVar13 = FUN_018f9628((double)uVar33 * 0.0009765625 * 0.0009765625);
              plVar14 = (long *)FUN_01910e40(uVar13,&DAT_003b264d,3);
              *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 6;
                    /* try { // try from 009af668 to 009af66b has its CatchHandler @ 009afc84 */
              FUN_018f7564();
              dVar27 = *param_1;
            }
            dVar27 = (double)NEON_fminnm(dVar27,0x7ff0000000000000);
            pbVar23 = (byte *)param_1[0x37c];
            dVar36 = DAT_004183f0;
            goto joined_r0x009af430;
          }
          *(undefined4 *)((long)param_1 + 0x14) = 7;
          if (param_1[0x38a] != 0.0) {
                    /* try { // try from 009af5b0 to 009af5d7 has its CatchHandler @ 009afd08 */
            plVar14 = (long *)FUN_01910e40(param_1[0x38a],"Cost must not hit NaN values.",0x1d);
            FUN_018f668c(&local_b8,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009af5d8 to 009af5f7 has its CatchHandler @ 009afc8c */
            plVar15 = (long *)FUN_0190cdc8(&local_b8,PTR_DAT_01997f70);
            uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
            FUN_0190cce0(&local_b8);
                    /* try { // try from 009af604 to 009af61f has its CatchHandler @ 009afd08 */
            FUN_018f9c4c(plVar14,uVar10);
            FUN_018f7564(plVar14);
          }
          iVar19 = 1;
        }
LAB_009aee08:
      } while (iVar19 == 0);
      if ((iVar19 == 3) && (plVar14 = (long *)param_1[0x38a], plVar14 != (long *)0x0)) {
LAB_009af914:
                    /* try { // try from 009af920 to 009af927 has its CatchHandler @ 009afc80 */
        FUN_018f668c(&local_1a0,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009af928 to 009af947 has its CatchHandler @ 009afbf8 */
        plVar15 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
        uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
        FUN_0190cce0(&local_1a0);
                    /* try { // try from 009af954 to 009af9cb has its CatchHandler @ 009afc80 */
        FUN_018f9c4c(plVar14,uVar10);
        FUN_018f7564(plVar14);
        uVar13 = FUN_01910e40(plVar14,"Stop: ",6);
        if (*(uint *)((long)param_1 + 0x14) < 9) {
          pcVar29 = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_1 + 0x14) * 8);
        }
        else {
          pcVar29 = "UNKNOWN";
        }
        sVar18 = strlen(pcVar29);
        uVar13 = FUN_01910e40(uVar13,pcVar29,sVar18);
        plVar14 = (long *)FUN_01910e40(uVar13,"\tUsed Memory: ",0xe);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 3;
        dVar12 = param_1[10];
        if (*(long *)((long)dVar12 + 0x10) == 0) {
          uVar33 = 0;
        }
        else {
          uVar33 = (*(long *)((long)dVar12 + 0x30) - *(long *)((long)dVar12 + 0x18)) +
                   *(long *)((long)dVar12 + 0x20);
        }
                    /* try { // try from 009afa18 to 009afaf7 has its CatchHandler @ 009afccc */
        uVar13 = FUN_018f9628((double)uVar33 * 0.0009765625 * 0.0009765625);
        FUN_01910e40(uVar13," MB; Allocated ",0xf);
        if (*(long **)((long)param_1[10] + 0x10) == (long *)0x0) {
          uVar33 = 0;
        }
        else {
          uVar33 = 0;
          plVar14 = *(long **)((long)param_1[10] + 0x10);
          do {
            plVar15 = (long *)*plVar14;
            uVar33 = plVar14[1] + uVar33;
            plVar14 = plVar15;
          } while (plVar15 != (long *)0x0);
        }
        uVar13 = FUN_018f9628((double)uVar33 * 0.0009765625 * 0.0009765625);
        uVar13 = FUN_01910e40(uVar13," MB in ",7);
        plVar14 = *(long **)((long)param_1[10] + 0x10);
        if (plVar14 == (long *)0x0) {
          iVar19 = 0;
        }
        else {
          iVar19 = 0;
          do {
            plVar14 = (long *)*plVar14;
            iVar19 = iVar19 + 1;
          } while (plVar14 != (long *)0x0);
        }
        uVar13 = FUN_018f8e88(uVar13,iVar19);
        FUN_01910e40(uVar13," blocks (min size: ",0x13);
        dVar12 = (double)NEON_ucvtf(*(undefined8 *)((long)param_1[10] + 8));
        uVar13 = FUN_018f9628(dVar12 * 0.0009765625 * 0.0009765625);
        plVar14 = (long *)FUN_01910e40(uVar13,&DAT_003cc9c9,4);
        FUN_018f668c(&local_1a0,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009afaf8 to 009afb17 has its CatchHandler @ 009afbf4 */
        plVar15 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
        uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
        FUN_0190cce0(&local_1a0);
                    /* try { // try from 009afb24 to 009afb37 has its CatchHandler @ 009afccc */
        FUN_018f9c4c(plVar14,uVar10);
        FUN_018f7564(plVar14);
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 7;
      if (param_1[0x38a] != 0.0) {
                    /* try { // try from 009aeb14 to 009aeb3b has its CatchHandler @ 009afc78 */
        plVar14 = (long *)FUN_01910e40(param_1[0x38a],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_1a0,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 009aeb3c to 009aeb5b has its CatchHandler @ 009afbec */
        plVar15 = (long *)FUN_0190cdc8(&local_1a0,PTR_DAT_01997f70);
        uVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
        FUN_0190cce0(&local_1a0);
                    /* try { // try from 009aeb68 to 009aeb9b has its CatchHandler @ 009afc78 */
        FUN_018f9c4c(plVar14,uVar10);
        FUN_018f7564(plVar14);
      }
    }
  }
LAB_009afb38:
  if ((local_110 == '\0') && (local_120 != 0.0)) {
    lVar16 = FUN_018f5418();
                    /* try { // try from 009afb70 to 009afb77 has its CatchHandler @ 009afc10 */
    FUN_009c5bf8(((double)lVar16 / 1000000000.0 - local_108) / local_118,&local_128);
  }
  if ((local_d8 == '\0') && (local_e8 != 0.0)) {
    lVar16 = FUN_018f5418();
                    /* try { // try from 009afbb0 to 009afbb7 has its CatchHandler @ 009afc0c */
    FUN_009c5bf8(((double)lVar16 / 1000000000.0 - local_d0) / local_e0,&local_f0);
  }
LAB_009afbb8:
  *pdVar34 = 0.0;
  return;
}


// ==== 009afdd0  FUN_009afdd0  size=500

void FUN_009afdd0(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x1c40);
  if ((long *)(param_1 + 0x1c20) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_009afe08:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_009afe08;
  }
  plVar1 = *(long **)(param_1 + 0x1c10);
  if ((long *)(param_1 + 0x1bf0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_009afe3c;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_009afe3c:
  pvVar4 = *(void **)(param_1 + 0x1bb0);
  *(undefined8 *)(param_1 + 0x1bb0) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x40) != 0) {
      *(long *)((long)pvVar4 + 0x48) = *(long *)((long)pvVar4 + 0x40);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar4);
  }
  FUN_009b2294(param_1 + 0x3a0);
  if (*(long *)(param_1 + 0x380) != 0) {
    *(long *)(param_1 + 0x388) = *(long *)(param_1 + 0x380);
  }
  *(undefined8 *)(param_1 + 0x338) = 0;
  if (*(long *)(param_1 + 0x318) != 0) {
    *(long *)(param_1 + 800) = *(long *)(param_1 + 0x318);
  }
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  if (*(long *)(param_1 + 0x2b0) != 0) {
    *(long *)(param_1 + 0x2b8) = *(long *)(param_1 + 0x2b0);
  }
  plVar1 = *(long **)(param_1 + 0x298);
  *(undefined8 *)(param_1 + 0x298) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x290);
  *(undefined8 *)(param_1 + 0x290) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x288);
  *(undefined8 *)(param_1 + 0x288) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 600) != 0) {
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 600);
  }
  FUN_009b23a8(param_1 + 0x228,*(undefined8 *)(param_1 + 0x230));
  if (*(long *)(param_1 + 0x208) != 0) {
    *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x208);
  }
  FUN_009b23a8(param_1 + 0x1d8,*(undefined8 *)(param_1 + 0x1e0));
  if (*(long *)(param_1 + 0x1b8) != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x128);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x108);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x28) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 009b0fb8  FUN_009b0fb8  size=776

uint FUN_009b0fb8(float param_1,undefined4 *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  long local_d0 [4];
  long *local_b0;
  undefined **local_a0 [4];
  undefined ***local_80;
  undefined **local_70;
  undefined8 uStack_68;
  float local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar5 = FUN_018f5418();
  local_80 = local_a0;
  local_a0[0] = &PTR_FUN_0193bee0;
  if ((0.0 < param_1) && (*(char *)(param_2 + 2) == '\0')) {
    local_70 = &PTR_FUN_0193bf60;
    uStack_68 = uVar5;
    local_60 = param_1;
    local_50 = &local_70;
    FUN_009e3f5c(&local_70,local_a0);
    if (&local_70 == local_50) {
      pcVar7 = (code *)(*local_50)[4];
    }
    else {
      if (local_50 == (undefined ***)0x0) goto LAB_009b1058;
      pcVar7 = (code *)(*local_50)[5];
    }
    (*pcVar7)();
  }
LAB_009b1058:
  if (((DAT_019c0220 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019c0220), iVar2 != 0)) {
                    /* try { // try from 009b1248 to 009b125f has its CatchHandler @ 009b12d0 */
    uVar5 = FUN_015967c8();
    DAT_019c0218 = (long *)FUN_01596830(uVar5,0x15,"PG LinRel Energyedge",1);
    FUN_01921464(&DAT_019c0220);
  }
  if (((DAT_019c0230 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019c0230), iVar2 != 0)) {
                    /* try { // try from 009b1288 to 009b129f has its CatchHandler @ 009b12c0 */
    uVar5 = FUN_015967c8();
    DAT_019c0228 = (long *)FUN_01596830(uVar5,0xb,"PG solvels",1);
    FUN_01921464(&DAT_019c0230);
  }
  iVar2 = param_2[10];
  if (iVar2 == 0) {
                    /* try { // try from 009b108c to 009b1103 has its CatchHandler @ 009b131c */
    iVar2 = FUN_009ab2b0(param_2,*param_2,param_3 & 1);
    param_2[10] = iVar2;
    if (iVar2 != 0) goto LAB_009b10a0;
LAB_009b116c:
    uVar4 = 0;
    if (local_a0 != local_80) goto LAB_009b1180;
LAB_009b1200:
    pcVar7 = (code *)(*local_80)[4];
  }
  else {
    if (iVar2 == 0) goto LAB_009b116c;
LAB_009b10a0:
    if (iVar2 == 1) {
      (**(code **)(*DAT_019c0218 + 0x10))();
      if (local_80 == (undefined ***)0x0) {
        local_b0 = (long *)0x0;
      }
      else if (local_a0 == local_80) {
        local_b0 = local_d0;
        (*(code *)(*local_80)[3])(local_80,local_d0);
      }
      else {
        local_b0 = (long *)(*(code *)(*local_80)[2])();
      }
                    /* try { // try from 009b1104 to 009b1117 has its CatchHandler @ 009b12e4 */
      uVar3 = FUN_009abb84(param_2,local_d0,param_3 & 1);
      param_2[10] = uVar3;
      if (local_d0 == local_b0) {
        pcVar7 = *(code **)(*local_b0 + 0x20);
LAB_009b1140:
        (*pcVar7)();
      }
      else if (local_b0 != (long *)0x0) {
        pcVar7 = *(code **)(*local_b0 + 0x28);
        goto LAB_009b1140;
      }
                    /* try { // try from 009b1150 to 009b1197 has its CatchHandler @ 009b131c */
      (**(code **)(*DAT_019c0218 + 0x18))();
    }
    if (local_80 == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009b12b8 to 009b12bb has its CatchHandler @ 009b131c */
      FUN_0069f780();
    }
    uVar6 = (*(code *)(*local_80)[6])();
    if ((uVar6 & 1) != 0) goto LAB_009b116c;
    FUN_009ac140(param_2);
                    /* try { // try from 009b119c to 009b11e3 has its CatchHandler @ 009b1318 */
    uVar6 = FUN_009ac47c(param_2,(long)(int)param_2[1]);
    if ((uVar6 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      (**(code **)(*DAT_019c0228 + 0x10))();
      uVar4 = FUN_009ad5e8(param_2);
      (**(code **)(*DAT_019c0228 + 0x18))();
      FUN_009affc4(param_2,uVar4 & 1);
    }
    param_2[10] = 0;
    if (local_a0 == local_80) goto LAB_009b1200;
LAB_009b1180:
    if (local_80 == (undefined ***)0x0) goto LAB_009b120c;
    pcVar7 = (code *)(*local_80)[5];
  }
  (*pcVar7)();
LAB_009b120c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009b1394  FUN_009b1394  size=368

void FUN_009b1394(long *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  void *__ptr;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  lVar5 = *param_1;
  lVar4 = param_1[1];
  lVar7 = lVar4 - lVar5 >> 3;
  uVar1 = lVar7 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar8 = param_1[2] - lVar5 >> 3;
  uVar9 = lVar8 * -0x6666666666666666;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x333333333333332 < (ulong)(lVar8 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = FUN_009b1504(param_1[3],uVar1 * 0x28,8);
    lVar5 = *param_1;
    lVar4 = param_1[1];
  }
  puVar6 = (undefined8 *)(lVar8 + lVar7 * 8);
  lVar8 = lVar8 + uVar1 * 0x28;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0xffffffffffffffff;
  puVar6[3] = 0;
  puVar6[4] = 0;
  if (lVar4 != lVar5) {
    lVar7 = 0;
    do {
      lVar2 = lVar4 + lVar7;
      lVar10 = lVar7 + -0x28;
      *(undefined8 *)((long)puVar6 + lVar7 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
      uVar3 = *(undefined4 *)(lVar2 + -0x20);
      *(undefined8 *)(lVar2 + -0x28) = 0xffffffffffffffff;
      *(undefined8 *)((long)puVar6 + lVar7 + -0x10) = 0;
      *(undefined8 *)((long)puVar6 + lVar7 + -8) = 0;
      *(undefined8 *)((long)puVar6 + lVar7 + -0x18) = 0;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x20) = uVar3;
      *(undefined8 *)((long)puVar6 + lVar7 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
      *(undefined8 *)((long)puVar6 + lVar7 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
      *(undefined8 *)((long)puVar6 + lVar7 + -8) = *(undefined8 *)(lVar2 + -8);
      *(undefined8 *)(lVar2 + -0x18) = 0;
      *(undefined8 *)(lVar2 + -0x10) = 0;
      *(undefined8 *)(lVar2 + -8) = 0;
      lVar7 = lVar10;
    } while (lVar5 - lVar4 != lVar10);
    lVar5 = *param_1;
    lVar4 = param_1[1];
    *param_1 = (long)puVar6 + lVar10;
    param_1[1] = (long)(puVar6 + 5);
    param_1[2] = lVar8;
    while (lVar7 = lVar4, lVar7 != lVar5) {
      __ptr = *(void **)(lVar7 + -0x18);
      lVar4 = lVar7 + -0x28;
      if (__ptr != (void *)0x0) {
        *(void **)(lVar7 + -0x10) = __ptr;
        free(__ptr);
      }
    }
    return;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)(puVar6 + 5);
  param_1[2] = lVar8;
  return;
}


// ==== 009b1504  FUN_009b1504  size=280

void FUN_009b1504(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    lVar5 = *(long *)(param_1 + 8);
    lVar4 = param_2 + lVar5 + 0x10;
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
    *puVar3 = 0;
    puVar3[1] = lVar4;
    *(undefined8 **)(param_1 + 0x10) = puVar3;
    if (*(long *)(param_1 + 0x18) != 0) {
      *(long *)(param_1 + 0x30) =
           (*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18)) + *(long *)(param_1 + 0x30);
    }
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined8 **)(param_1 + 0x20) = puVar3 + 2;
    *(long *)(param_1 + 0x28) = lVar5 + param_2;
  }
  plVar1 = (long *)(param_1 + 0x20);
  plVar2 = (long *)(param_1 + 0x28);
  lVar4 = FUN_01910adc(param_3,param_2,plVar1,plVar2);
  if (lVar4 == 0) {
    lVar4 = param_2 + *(long *)(param_1 + 8) + 0x10;
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
    *puVar3 = 0;
    puVar3[1] = lVar4;
    **(undefined8 **)(param_1 + 0x18) = puVar3;
    lVar4 = **(long **)(param_1 + 0x18);
    *(long *)(param_1 + 0x30) =
         (*(long *)(param_1 + 0x20) - (long)*(long **)(param_1 + 0x18)) + *(long *)(param_1 + 0x30);
    *(long *)(param_1 + 0x18) = lVar4;
    *(long *)(param_1 + 0x20) = lVar4 + 0x10;
    *(long *)(param_1 + 0x28) = *(long *)(lVar4 + 8) + -0x10;
    FUN_01910adc(param_3,param_2,plVar1,plVar2);
  }
  *plVar1 = *plVar1 + param_2;
  *plVar2 = *plVar2 - param_2;
  return;
}


// ==== 009b161c  FUN_009b161c  size=472

void FUN_009b161c(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar3 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar5 = (long)__ptr - (long)puVar3 >> 6;
  uVar1 = lVar5 * 0x6db6db6db6db6db7 + 1;
  if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)puVar3 >> 6;
  uVar7 = lVar6 * -0x2492492492492492;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x49249249249248 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x92492492492492;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x1c0);
  }
  puVar8 = (undefined8 *)(lVar6 + lVar5 * 0x40);
  puVar2 = puVar8 + 0x38;
  puVar8[0x35] = 0;
  puVar8[0x34] = 0;
  puVar8[0x37] = 0;
  puVar8[0x36] = 0;
  puVar8[0x31] = 0;
  puVar8[0x30] = 0;
  puVar8[0x33] = 0;
  puVar8[0x32] = 0;
  puVar8[0x2d] = 0;
  puVar8[0x2c] = 0;
  puVar8[0x2f] = 0;
  puVar8[0x2e] = 0;
  puVar8[0x29] = 0;
  puVar8[0x28] = 0;
  puVar8[0x2b] = 0;
  puVar8[0x2a] = 0;
  puVar8[0x25] = 0;
  puVar8[0x24] = 0;
  puVar8[0x27] = 0;
  puVar8[0x26] = 0;
  puVar8[0x21] = 0;
  puVar8[0x20] = 0;
  puVar8[0x23] = 0;
  puVar8[0x22] = 0;
  puVar8[0x1d] = 0;
  puVar8[0x1c] = 0;
  puVar8[0x1f] = 0;
  puVar8[0x1e] = 0;
  puVar8[0x19] = 0;
  puVar8[0x18] = 0;
  puVar8[0x1b] = 0;
  puVar8[0x1a] = 0;
  puVar8[0x15] = 0;
  puVar8[0x14] = 0;
  puVar8[0x17] = 0;
  puVar8[0x16] = 0;
  puVar8[0x11] = 0;
  puVar8[0x10] = 0;
  puVar8[0x13] = 0;
  puVar8[0x12] = 0;
  puVar8[0xd] = 0;
  puVar8[0xc] = 0;
  puVar8[0xf] = 0;
  puVar8[0xe] = 0;
  puVar8[9] = 0;
  puVar8[8] = 0;
  puVar8[0xb] = 0;
  puVar8[10] = 0;
  puVar8[5] = 0;
  puVar8[4] = 0;
  puVar8[7] = 0;
  puVar8[6] = 0;
  puVar8[1] = 0;
  *puVar8 = 0;
  puVar8[3] = 0;
  puVar8[2] = 0;
  puVar8[0x31] = 0x3ff0000000000000;
  puVar8[0x32] = 0;
  puVar8[0x34] = 0;
  puVar8[0x33] = 0;
  puVar8[0x36] = 0;
  puVar9 = puVar8;
  if (__ptr != puVar3) {
    do {
      puVar10 = __ptr + -0x38;
      uVar11 = __ptr[-0x37];
      uVar4 = *puVar10;
      puVar8 = puVar9 + -0x38;
      puVar9[-0x36] = __ptr[-0x36];
      puVar9[-0x37] = uVar11;
      *puVar8 = uVar4;
      memcpy(puVar9 + -0x34,__ptr + -0x34,0x120);
      uVar4 = __ptr[-0x10];
      uVar12 = __ptr[-0xd];
      uVar11 = __ptr[-0xe];
      uVar14 = __ptr[-0xb];
      uVar13 = __ptr[-0xc];
      puVar9[-0xf] = __ptr[-0xf];
      puVar9[-0x10] = uVar4;
      puVar9[-0xd] = uVar12;
      puVar9[-0xe] = uVar11;
      puVar9[-0xb] = uVar14;
      puVar9[-0xc] = uVar13;
      uVar12 = __ptr[-10];
      uVar11 = __ptr[-7];
      uVar4 = __ptr[-8];
      puVar9[-9] = __ptr[-9];
      puVar9[-10] = uVar12;
      puVar9[-7] = uVar11;
      puVar9[-8] = uVar4;
      uVar11 = __ptr[-6];
      uVar4 = __ptr[-4];
      puVar9[-5] = __ptr[-5];
      puVar9[-6] = uVar11;
      puVar9[-4] = uVar4;
      uVar4 = __ptr[-2];
      puVar9[-1] = __ptr[-1];
      puVar9[-2] = uVar4;
      __ptr = puVar10;
      puVar9 = puVar8;
    } while (puVar3 != puVar10);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar8;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x1c0;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 009b17f4  FUN_009b17f4  size=652

void FUN_009b17f4(undefined8 *param_1)

{
  *(double *)(*(long *)*param_1 + 0x48) = (double)*(float *)(*(long *)param_1[1] + 0x24);
  *(double *)(*(long *)*param_1 + 0x50) = (double)*(float *)(*(long *)param_1[1] + 0x28);
  *(double *)(*(long *)*param_1 + 0x58) = (double)*(float *)(*(long *)param_1[1] + 0x2c);
  *(double *)(*(long *)*param_1 + 0x60) = (double)*(float *)(*(long *)param_1[1] + 0x30);
  *(double *)(*(long *)*param_1 + 0x68) = (double)*(float *)(*(long *)param_1[1] + 0x34);
  *(double *)(*(long *)*param_1 + 0x70) = (double)*(float *)(*(long *)param_1[1] + 0x38);
  *(double *)(*(long *)*param_1 + 0x78) = (double)*(float *)(*(long *)param_1[1] + 0x3c);
  *(double *)(*(long *)*param_1 + 0x80) = (double)*(float *)(*(long *)param_1[1] + 0x40);
  *(double *)(*(long *)*param_1 + 0x88) = (double)*(float *)(*(long *)param_1[1] + 0x44);
  *(double *)(*(long *)*param_1 + 0x90) = (double)*(float *)(*(long *)param_1[1] + 0x48);
  *(double *)(*(long *)*param_1 + 0x98) = (double)*(float *)(*(long *)param_1[1] + 0x4c);
  *(double *)(*(long *)*param_1 + 0xa0) = (double)*(float *)(*(long *)param_1[1] + 0x50);
  *(double *)(*(long *)*param_1 + 0xa8) = (double)*(float *)(*(long *)param_1[1] + 0x54);
  *(double *)(*(long *)*param_1 + 0xb0) = (double)*(float *)(*(long *)param_1[1] + 0x58);
  *(double *)(*(long *)*param_1 + 0xb8) = (double)*(float *)(*(long *)param_1[1] + 0x5c);
  *(double *)(*(long *)*param_1 + 0xc0) = (double)*(float *)(*(long *)param_1[1] + 0x60);
  *(double *)(*(long *)*param_1 + 200) = (double)*(float *)(*(long *)param_1[1] + 100);
  *(double *)(*(long *)*param_1 + 0xd0) = (double)*(float *)(*(long *)param_1[1] + 0x68);
  *(double *)(*(long *)*param_1 + 0xd8) = (double)*(float *)(*(long *)param_1[1] + 0x6c);
  *(double *)(*(long *)*param_1 + 0xe0) = (double)*(float *)(*(long *)param_1[1] + 0x70);
  *(double *)(*(long *)*param_1 + 0xe8) = (double)*(float *)(*(long *)param_1[1] + 0x74);
  *(double *)(*(long *)*param_1 + 0xf0) = (double)*(float *)(*(long *)param_1[1] + 0x78);
  *(double *)(*(long *)*param_1 + 0xf8) = (double)*(float *)(*(long *)param_1[1] + 0x7c);
  *(double *)(*(long *)*param_1 + 0x100) = (double)*(float *)(*(long *)param_1[1] + 0x80);
  *(double *)(*(long *)*param_1 + 0x108) = (double)*(float *)(*(long *)param_1[1] + 0x84);
  *(double *)(*(long *)*param_1 + 0x110) = (double)*(float *)(*(long *)param_1[1] + 0x88);
  *(double *)(*(long *)*param_1 + 0x118) = (double)*(float *)(*(long *)param_1[1] + 0x8c);
  return;
}


// ==== 009b1a80  FUN_009b1a80  size=72

void FUN_009b1a80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_009b1a80(param_1,*param_2);
    FUN_009b1a80(param_1,param_2[1]);
    FUN_0068cfac(param_2 + 6,param_2[7]);
    free(param_2);
    return;
  }
  return;
}


// ==== 009b1ac8  FUN_009b1ac8  size=344

void FUN_009b1ac8(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 009b1b00 to 009b1b1f has its CatchHandler @ 009b1c20 */
  FUN_009b23dc(auStack_38,param_2,param_1 + 8,param_1 + 0x28,param_1 + 0x30,1);
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b538;
  lVar5 = *(long *)(param_1 + 0x18);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
                    /* try { // try from 009b1bb4 to 009b1bd7 has its CatchHandler @ 009b1c20 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 0x20);
  }
                    /* try { // try from 009b1bfc to 009b1c03 has its CatchHandler @ 009b1c20 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 009b1cb8  FUN_009b1cb8  size=908

void FUN_009b1cb8(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 5) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)((long)param_1 + 0x2c) = uVar2;
                    /* try { // try from 009b1cf4 to 009b1d17 has its CatchHandler @ 009b216c */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(puVar3,param_2,uVar1,uVar2);
  param_1[4] = puVar3;
                    /* try { // try from 009b1d28 to 009b1d2f has its CatchHandler @ 009b20fc */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 8));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)((long)param_1 + 0x44) = uVar2;
                    /* try { // try from 009b1d58 to 009b1d7b has its CatchHandler @ 009b2154 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(puVar3,param_2,uVar1,uVar2);
  param_1[7] = puVar3;
                    /* try { // try from 009b1d8c to 009b1d93 has its CatchHandler @ 009b20e8 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x20));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 6) = 1;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 0xb) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)((long)param_1 + 0x5c) = uVar2;
                    /* try { // try from 009b1dbc to 009b1ddf has its CatchHandler @ 009b213c */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b6ddc(puVar3,param_2,uVar1,uVar2);
  param_1[10] = puVar3;
                    /* try { // try from 009b1df0 to 009b1df7 has its CatchHandler @ 009b20d4 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x10));
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0xe) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)((long)param_1 + 0x74) = uVar2;
                    /* try { // try from 009b1e10 to 009b1e33 has its CatchHandler @ 009b2124 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b55c8(puVar3,param_2,uVar1,uVar2);
  param_1[0xd] = puVar3;
                    /* try { // try from 009b1e44 to 009b1e4b has its CatchHandler @ 009b20c0 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x18));
  plVar7 = param_1 + 0x10;
  *plVar7 = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x11] = 0;
                    /* try { // try from 009b1e5c to 009b1e7f has its CatchHandler @ 009b2280 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(plVar4,param_2,0,0);
  plVar5 = (long *)*plVar7;
  *plVar7 = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
    plVar4 = (long *)*plVar7;
  }
                    /* try { // try from 009b1ea4 to 009b1eab has its CatchHandler @ 009b2280 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  plVar5 = param_1 + 0x13;
  *plVar5 = 0;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x14] = 0;
                    /* try { // try from 009b1ec4 to 009b1ee7 has its CatchHandler @ 009b2110 */
  lVar6 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b6ddc(lVar6,param_2,0,0);
  plVar4 = (long *)*plVar5;
  *plVar5 = lVar6;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  plVar7 = param_1 + 0x16;
  *plVar7 = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x17] = 0;
                    /* try { // try from 009b1f10 to 009b1f33 has its CatchHandler @ 009b226c */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(plVar4,param_2,0,0);
  plVar5 = (long *)*plVar7;
  *plVar7 = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
    plVar4 = (long *)*plVar7;
  }
                    /* try { // try from 009b1f58 to 009b1f5f has its CatchHandler @ 009b226c */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  plVar7 = param_1 + 0x19;
  *plVar7 = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
                    /* try { // try from 009b1f78 to 009b1f9b has its CatchHandler @ 009b2174 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(plVar4,param_2,0,0);
  plVar5 = (long *)*plVar7;
  *plVar7 = (long)plVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
    plVar4 = (long *)*plVar7;
  }
                    /* try { // try from 009b1fc0 to 009b1fc7 has its CatchHandler @ 009b2174 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = param_2;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = param_2;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = param_2;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = param_2;
  *(undefined1 *)(param_1 + 0x2b) = 0;
                    /* try { // try from 009b201c to 009b2023 has its CatchHandler @ 009b2054 */
  FUN_009b9f88(param_1 + 0x2c,param_1[2]);
                    /* try { // try from 009b202c to 009b202f has its CatchHandler @ 009b2044 */
  FUN_009ba178(param_1 + 0x191,param_1[2]);
  return;
}


// ==== 009b2294  FUN_009b2294  size=276

void FUN_009b2294(long param_1)

{
  long *plVar1;
  
  FUN_009ba554(param_1 + 0xc88);
  FUN_009ba368(param_1 + 0x160);
  if (*(long *)(param_1 + 0x138) != 0) {
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x138);
  }
  if (*(long *)(param_1 + 0x118) != 0) {
    *(long *)(param_1 + 0x120) = *(long *)(param_1 + 0x118);
  }
  if (*(long *)(param_1 + 0xf8) != 0) {
    *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0xf8);
  }
  if (*(long *)(param_1 + 0xd8) != 0) {
    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xd8);
  }
  plVar1 = *(long **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009b239c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xc0))();
    return;
  }
  return;
}


// ==== 009b23a8  FUN_009b23a8  size=52

void FUN_009b23a8(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    do {
      FUN_009b23a8(param_1,*param_2);
      param_2 = (undefined8 *)param_2[1];
    } while (param_2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 009b23dc  FUN_009b23dc  size=240

void FUN_009b23dc(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b55c8(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[2];
  param_3[2] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009b24b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


