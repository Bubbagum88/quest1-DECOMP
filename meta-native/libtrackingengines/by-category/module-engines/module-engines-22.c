// module-engines part 22 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015f4a1c  FUN_015f4a1c  [none]
//   015f4c68  FUN_015f4c68  [none]
//   015f4e94  FUN_015f4e94  [none]
//   015f5048  FUN_015f5048  [none]
//   015f5074  FUN_015f5074  [none]
//   015f5370  FUN_015f5370  [none]
//   015f5514  FUN_015f5514  [none]
//   015f55b8  FUN_015f55b8  [none]
//   015f567c  FUN_015f567c  [none]
//   015f5768  FUN_015f5768  [none]
//   015f5834  FUN_015f5834  [none]
//   015f5a2c  FUN_015f5a2c  [none]
//   015f5bec  FUN_015f5bec  [none]
//   015f5fec  FUN_015f5fec  [none]
//   015f6188  FUN_015f6188  [none]
//   015f62f4  FUN_015f62f4  [none]
//   015f6478  FUN_015f6478  [none]
//   015f6698  FUN_015f6698  [none]
//   015f6a94  FUN_015f6a94  [none]
//   015f6ce4  FUN_015f6ce4  [none]
//   015f7704  FUN_015f7704  [none]
//   015f7efc  FUN_015f7efc  [none]
//   015f81d4  FUN_015f81d4  [none]
//   016063c4  FUN_016063c4  [none]
//   01606418  FUN_01606418  [none]
//   0160cc98  FUN_0160cc98  [none]
//   0160fd28  FUN_0160fd28  [none]
//   01610170  FUN_01610170  [none]
//   01610208  FUN_01610208  [none]
//   01610210  FUN_01610210  [none]
//   016105f4  FUN_016105f4  [none]
//   01610684  FUN_01610684  [none]
//   01610710  FUN_01610710  [none]
//   01610bd0  FUN_01610bd0  [none]
//   01610ebc  FUN_01610ebc  [none]
//   01610fe0  FUN_01610fe0  [none]
//   01611760  FUN_01611760  [none]
//   01611cc8  FUN_01611cc8  [none]
//   01611d58  FUN_01611d58  [none]
//   01611de4  FUN_01611de4  [none]
//   01612a10  FUN_01612a10  [none]
//   01612ac4  FUN_01612ac4  [none]
//   016134a0  FUN_016134a0  [none]
//   01614230  FUN_01614230  [none]
//   016142d0  FUN_016142d0  [none]
//   01616390  FUN_01616390  [none]
//   016163b8  FUN_016163b8  [none]

// ==== 015f4a1c  FUN_015f4a1c  size=588

void FUN_015f4a1c(undefined4 *param_1,long param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  double local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  double dStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  piVar2 = param_1 + 0x7865;
  piVar3 = param_1 + 0x3c39;
  FUN_0173b724(&local_c0,(int)*(undefined8 *)(param_1 + 2),*param_1,param_2,param_1 + 6);
  uVar10 = (ulong)*(ushort *)(param_1 + 0x2415);
  uVar15 = *(undefined4 *)(param_2 + 0x50);
  uVar16 = *(undefined4 *)(param_2 + 0x54);
  param_1[uVar10 * 0xc00 + (long)*piVar3 + 0x14] = *(undefined4 *)(param_2 + 0x4c);
  param_1[uVar10 * 0xc00 + (long)*piVar3 + 0x414] = uVar15;
  param_1[uVar10 * 0xc00 + (long)*piVar3 + 0x814] = uVar16;
  iVar5 = *piVar3;
  *piVar3 = iVar5 + 1;
  if (iVar5 + 1 == 0x400) {
    uVar1 = param_1[0x2415] + 0x10000;
    param_1[0x2415] = uVar1;
    uVar9 = FUN_0192a670(uVar1,param_1 + 0x2414);
    param_1[0x2415] = uVar1 & 0xffff0000 | uVar9 & 0xffff;
    *piVar3 = 0;
  }
  uVar10 = (ulong)*(ushort *)(param_1 + 0x6041);
  param_1[uVar10 * 0xc00 + (long)*piVar2 + 0x3c40] = (float)local_a0;
  param_1[uVar10 * 0xc00 + (long)*piVar2 + 0x4040] = (float)dStack_98;
  param_1[uVar10 * 0xc00 + (long)*piVar2 + 0x4440] = (float)local_90;
  iVar5 = *piVar2;
  *piVar2 = iVar5 + 1;
  if (iVar5 + 1 == 0x400) {
    uVar1 = param_1[0x6041] + 0x10000;
    param_1[0x6041] = uVar1;
    uVar9 = FUN_0192a670(uVar1,param_1 + 0x6040);
    param_1[0x6041] = uVar1 & 0xffff0000 | uVar9 & 0xffff;
    *piVar2 = 0;
  }
  if (*(long *)(param_1 + 0x7868) != 0) {
    FUN_0173b724(&local_c0,(int)*(undefined8 *)(param_1 + 4),*param_1,param_2,param_1 + 6);
    auVar7._8_4_ = uStack_b8;
    auVar7._0_8_ = local_c0;
    auVar8._8_4_ = uStack_a8;
    auVar8._0_8_ = dStack_b0;
    auVar7._12_4_ = uStack_b4;
    fVar12 = (float)local_c0;
    fVar13 = (float)auVar7._8_8_;
    lVar11 = *(long *)(param_1 + 0x7868);
    auVar8._12_4_ = uStack_a4;
    fVar14 = SQRT(fVar12 * fVar12 + fVar13 * fVar13 +
                  (float)dStack_b0 * (float)dStack_b0 + (float)auVar8._8_8_ * (float)auVar8._8_8_);
    lVar4 = lVar11 + (ulong)*(ushort *)(lVar11 + 0xc024) * 0x4000 +
            (long)*(int *)(lVar11 + 0xd034) * 0x10;
    *(ulong *)(lVar4 + 0x28) =
         CONCAT44((float)(double)CONCAT44(uStack_a4,uStack_a8) / fVar14,(float)dStack_b0 / fVar14);
    *(ulong *)(lVar4 + 0x20) = CONCAT44(fVar13 / fVar14,fVar12 / fVar14);
    iVar5 = *(int *)(lVar11 + 0xd034) + 1;
    *(int *)(lVar11 + 0xd034) = iVar5;
    if (iVar5 == 0x400) {
      uVar1 = *(int *)(lVar11 + 0xc024) + 0x10000;
      *(uint *)(lVar11 + 0xc024) = uVar1;
      uVar9 = FUN_0192a670(uVar1,lVar11 + 0xc020);
      *(uint *)(lVar11 + 0xc024) = uVar1 & 0xffff0000 | uVar9 & 0xffff;
      *(undefined4 *)(lVar11 + 0xd034) = 0;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015f4c68  FUN_015f4c68  size=556

undefined1  [16] FUN_015f4c68(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 auVar10 [16];
  float fVar11;
  undefined8 uVar12;
  
  pfVar1 = (float *)(param_1 + 0x1e190);
  uVar6 = *(uint *)(param_1 + 0x18108);
  pfVar2 = (float *)(param_1 + 0xf0e0);
  uVar3 = *(uint *)(param_1 + 0x18100) >> 0x10;
  if ((uVar3 != uVar6 >> 0x10) && (uVar3 != *(ushort *)(param_1 + 0x1810e))) {
    *(uint *)(param_1 + 0x1810c) = uVar6;
    uVar6 = FUN_0192a670(uVar6,(uint *)(param_1 + 0x18100));
    *(uint *)(param_1 + 0x18108) = uVar6;
    FUN_015f6ce4(param_1 + 0x19110,param_1 + (ulong)(uVar6 & 0xffff) * 0x3000 + 0xf100,
                 *(undefined4 *)(param_1 + 0xf0f0),param_1 + 0x18110);
    *pfVar1 = NAN;
  }
  if (NAN(*pfVar1)) {
    pfVar8 = (float *)(param_1 + 0x18110 + (long)*(int *)(param_1 + 0x19114) * 4);
    pfVar9 = (float *)(param_1 + 0x18110 + (long)*(int *)(param_1 + 0x19114) * -4 + 0x1000);
    pfVar4 = pfVar8;
    pfVar5 = pfVar8;
    if (pfVar8 != pfVar9) {
      while (pfVar8 = pfVar4, pfVar5 = pfVar5 + 1, pfVar5 != pfVar9) {
        pfVar4 = pfVar5;
        if (*pfVar5 <= *pfVar8) {
          pfVar4 = pfVar8;
        }
      }
    }
    *pfVar1 = *pfVar8;
  }
  uVar6 = *(uint *)(param_1 + 0x9058);
  uVar3 = *(uint *)(param_1 + 0x9050) >> 0x10;
  if ((uVar3 != uVar6 >> 0x10) && (uVar3 != *(ushort *)(param_1 + 0x905e))) {
    *(uint *)(param_1 + 0x905c) = uVar6;
    uVar6 = FUN_0192a670(uVar6,(uint *)(param_1 + 0x9050));
    *(uint *)(param_1 + 0x9058) = uVar6;
    FUN_015f6ce4(param_1 + 0xa060,
                 (undefined4 *)(param_1 + 0x40) + (ulong)(uVar6 & 0xffff) * 0xc00 + 4,
                 *(undefined4 *)(param_1 + 0x40),param_1 + 0x9060);
    *pfVar2 = NAN;
  }
  fVar11 = *pfVar2;
  if (NAN(fVar11)) {
    pfVar9 = (float *)(param_1 + 0x9060 + (long)*(int *)(param_1 + 0xa064) * 4);
    pfVar1 = (float *)(param_1 + 0x9060 + (long)*(int *)(param_1 + 0xa064) * -4 + 0x1000);
    pfVar5 = pfVar9;
    pfVar8 = pfVar9;
    if (pfVar9 != pfVar1) {
      while (pfVar9 = pfVar5, pfVar8 = pfVar8 + 1, pfVar8 != pfVar1) {
        pfVar5 = pfVar8;
        if (*pfVar8 <= *pfVar9) {
          pfVar5 = pfVar9;
        }
      }
    }
    fVar11 = *pfVar9;
    *pfVar2 = fVar11;
    lVar7 = *(long *)(param_1 + 0x1e1a0);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x1e1a0);
  }
  auVar10._4_4_ = 0;
  auVar10._0_4_ = fVar11;
  if (lVar7 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    FUN_015f4e94();
  }
  auVar10._8_8_ = uVar12;
  return auVar10;
}


// ==== 015f4e94  FUN_015f4e94  size=436

void FUN_015f4e94(long *param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  long *plVar12;
  long lVar13;
  float local_50;
  float local_4c;
  float fStack_48;
  
  uVar3 = *(uint *)(param_1 + 0x1805);
  uVar1 = *(uint *)(param_1 + 0x1804) >> 0x10;
  pfVar8 = (float *)(param_1 + 0x1806);
  if ((uVar1 != uVar3 >> 0x10) && (uVar1 != *(ushort *)((long)param_1 + 0xc02e))) {
    *(uint *)((long)param_1 + 0xc02c) = uVar3;
    uVar3 = FUN_0192a670(uVar3,param_1 + 0x1804);
    *(uint *)(param_1 + 0x1805) = uVar3;
    uVar9 = param_1[1] - *param_1;
    if ((int)(uVar9 >> 2) != 0x400) {
      uVar10 = uVar9 * 0x40000000;
      uVar4 = *param_1 * 0x40000000 + param_1[1] * -0x40000000;
      uVar6 = uVar10;
      if ((long)uVar10 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      plVar12 = param_1 + (ulong)(uVar3 & 0xffff) * 0x800 + 4;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      if (uVar4 == uVar10 || (long)(uVar4 + uVar9 * -0x40000000) < 0 != SBORROW8(uVar4,uVar10)) {
        uVar4 = uVar10;
      }
      lVar5 = uVar6 * (uVar4 >> 0x20);
      lVar13 = lVar5 + -0x400;
      pfVar7 = (float *)(param_1 + 0x1806);
      do {
        FUN_015f81d4(&local_50,plVar12,plVar12 + lVar5 * 2,param_1);
        bVar2 = lVar13 != -1;
        lVar13 = lVar13 + 1;
        plVar12 = plVar12 + 2;
        *pfVar7 = local_50 + local_50 * (local_4c + local_4c * fStack_48 * fStack_48);
        pfVar7 = pfVar7 + 1;
      } while (bVar2);
    }
    *(undefined4 *)(param_1 + 0x1a06) = 0x7fc00000;
  }
  if (NAN(*(float *)(param_1 + 0x1a06))) {
    lVar13 = param_1[1] - *param_1;
    uVar9 = lVar13 * 0x40000000;
    pfVar7 = (float *)((long)param_1 + (0xd030 - ((long)uVar9 >> 0x1e)));
    if ((pfVar8 != pfVar7) && ((float *)((long)param_1 + 0xc034) != pfVar7)) {
      uVar4 = uVar9;
      if ((long)uVar9 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      uVar6 = *param_1 * 0x40000000 + param_1[1] * -0x40000000;
      if (0 < (long)uVar4) {
        uVar4 = 1;
      }
      if (uVar6 == uVar9 || (long)(uVar6 + lVar13 * -0x40000000) < 0 != SBORROW8(uVar6,uVar9)) {
        uVar6 = uVar9;
      }
      lVar13 = uVar4 * (uVar6 >> 0x20) * -4 + 0xffc;
      pfVar7 = pfVar8;
      pfVar11 = (float *)((long)param_1 + 0xc034);
      do {
        pfVar8 = pfVar11;
        if (*pfVar11 <= *pfVar7) {
          pfVar8 = pfVar7;
        }
        lVar13 = lVar13 + -4;
        pfVar7 = pfVar8;
        pfVar11 = pfVar11 + 1;
      } while (lVar13 != 0);
    }
    *(float *)(param_1 + 0x1a06) = SQRT(*pfVar8);
  }
  return;
}


// ==== 015f5048  FUN_015f5048  size=44

void FUN_015f5048(long param_1)

{
  *(undefined4 *)(param_1 + 0xf0e4) = 0;
  *(undefined4 *)(param_1 + 0x1e194) = 0;
  if (*(long *)(param_1 + 0x1e1a0) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x1e1a0) + 0xd034) = 0;
  }
  return;
}


// ==== 015f5074  FUN_015f5074  size=616

/* WARNING: Type propagation algorithm not settling */

void FUN_015f5074(uint *param_1,ulong *param_2)

{
  float *pfVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  void **ppvVar8;
  long lVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined8 *puVar12;
  char **ppcVar13;
  void **ppvVar14;
  void **ppvVar15;
  float fVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char **local_1040;
  char *apcStack_1038 [2];
  void **ppvStack_1028;
  void *local_1020;
  undefined8 uStack_1018;
  void *local_1010;
  void *pvStack_1008;
  undefined8 uStack_1000;
  void *local_ff8;
  void *local_ff0;
  undefined8 uStack_fe8;
  
  uVar5 = (uint)(param_2[1] - *param_2 >> 2);
  uVar2 = uVar5;
  if ((int)uVar5 < 0) {
    uVar2 = uVar5 + 1;
  }
  *param_1 = uVar5;
  param_1[1] = (int)uVar2 >> 1;
  local_1040 = apcStack_1038;
  ppvStack_1028 = &local_1020;
  apcStack_1038[0] = (char *)0x0;
  local_1020 = (void *)0x0;
  uStack_1018 = 0;
  apcStack_1038[1] = (char *)0x0;
  pvStack_1008 = (void *)0x0;
  local_1010 = (void *)0x0;
  local_ff8 = (void *)0x0;
  uStack_1000 = 0;
  uStack_fe8 = 0;
  local_ff0 = (void *)0x0;
                    /* try { // try from 015f50d8 to 015f50e3 has its CatchHandler @ 015f52e0 */
  FUN_015f5370(param_1 + 0x404,&local_1040);
  param_1[0x41c] = 0;
  if (local_ff8 != (void *)0x0) {
    local_ff0 = local_ff8;
    free(local_ff8);
  }
  if (local_1010 != (void *)0x0) {
    pvStack_1008 = local_1010;
    free(local_1010);
  }
  FUN_006c3928(&ppvStack_1028,local_1020);
  FUN_006c3974(&local_1040,apcStack_1038[0]);
  memset(param_1 + 0x420,0,0x4000);
  uVar2 = *param_1;
  ppvVar15 = (void **)(ulong)uVar2;
  if ((int)uVar2 % 2 != 1) {
    apcStack_1038[0] = (char *)(long)((int)uVar2 % 2);
    local_1040 = (char **)0x3b79ed;
    apcStack_1038[1] = "1";
    ppvStack_1028 = (void **)0x1;
                    /* try { // try from 015f5288 to 015f52a3 has its CatchHandler @ 015f5328 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("kernelLength_ % 2 == 1",&local_1040,"Kernel length must be odd.",0x1a);
  }
  if (0x400 < (int)uVar2) {
    local_1040 = (char **)0x395ffc;
    apcStack_1038[0] = (char *)0x400;
    apcStack_1038[1] = "kernelLength_";
    ppvStack_1028 = ppvVar15;
                    /* try { // try from 015f52c0 to 015f52db has its CatchHandler @ 015f5324 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("SignalLength >= kernelLength_",&local_1040,
                 "Signal length must be greater than kernel length.",0x31);
  }
  memset(&local_1040,0,0x1000);
  if (0 < (int)uVar2) {
    uVar6 = *param_2;
    if ((uVar2 < 8) ||
       ((&local_1040 < (undefined1 *)(uVar6 + (long)ppvVar15 * 4) &&
        (uVar6 < (ulong)((long)&local_1040 + (long)ppvVar15 * 4))))) {
      ppvVar8 = (void **)0x0;
    }
    else {
      ppvVar8 = (void **)((ulong)ppvVar15 & 0xfffffff8);
      puVar12 = (undefined8 *)(uVar6 + 0x10);
      ppcVar13 = apcStack_1038 + 1;
      ppvVar14 = ppvVar8;
      do {
        puVar3 = puVar12 + -1;
        pcVar17 = (char *)puVar12[-2];
        pcVar19 = (char *)puVar12[1];
        pcVar18 = (char *)*puVar12;
        puVar12 = puVar12 + 4;
        ppvVar14 = ppvVar14 + -1;
        ppcVar13[-1] = (char *)*puVar3;
        ppcVar13[-2] = pcVar17;
        ppcVar13[1] = pcVar19;
        *ppcVar13 = pcVar18;
        ppcVar13 = ppcVar13 + 4;
      } while (ppvVar14 != (void **)0x0);
      if (ppvVar8 == ppvVar15) goto LAB_015f51cc;
    }
    lVar9 = (long)ppvVar15 - (long)ppvVar8;
    puVar7 = (undefined4 *)(uVar6 + (long)ppvVar8 * 4);
    puVar10 = (undefined4 *)((long)&local_1040 + (long)ppvVar8 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar9 != 0);
  }
LAB_015f51cc:
                    /* try { // try from 015f51cc to 015f51df has its CatchHandler @ 015f52dc */
  FUN_015f5834(param_1 + 0x404,param_1 + 0x420,&local_1040,0x400);
  if (((byte)param_1[0x41c] >> 1 & 1) == 0) {
    pfVar1 = (float *)(param_1 + 0x823);
    lVar9 = 0;
    pfVar11 = pfVar1;
    do {
      lVar4 = lVar9 + -0x14;
      fVar16 = *(float *)((long)pfVar1 + lVar9 + -0x10);
      lVar9 = lVar9 + -8;
      pfVar11[-1] = *(float *)((long)pfVar1 + lVar4);
      *pfVar11 = -fVar16;
      pfVar11 = pfVar11 + 2;
    } while (lVar9 != -0xff8);
  }
  return;
}


// ==== 015f5370  FUN_015f5370  size=340

void FUN_015f5370(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  puVar4 = param_1 + 1;
  *puVar4 = 0;
  param_1[2] = 0;
  *param_1 = puVar4;
  plVar5 = (long *)*param_2;
  while (plVar5 != param_2 + 1) {
                    /* try { // try from 015f53b4 to 015f53c3 has its CatchHandler @ 015f54fc */
    FUN_015f55b8(param_1,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 4;
  *puVar4 = 0;
  param_1[3] = puVar4;
  param_1[5] = 0;
  plVar5 = (long *)param_2[3];
  while (plVar5 != param_2 + 4) {
                    /* try { // try from 015f543c to 015f544b has its CatchHandler @ 015f54e4 */
    FUN_015f5768(param_1 + 3,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
                    /* try { // try from 015f549c to 015f54a3 has its CatchHandler @ 015f54e0 */
  FUN_015f5514(param_1 + 6,param_2 + 6);
                    /* try { // try from 015f54ac to 015f54af has its CatchHandler @ 015f54c4 */
  FUN_015f5514(param_1 + 9,param_2 + 9);
  return;
}


// ==== 015f5514  FUN_015f5514  size=132

void FUN_015f5514(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 015f5590 to 015f5597 has its CatchHandler @ 015f5598 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 015f5540 to 015f5547 has its CatchHandler @ 015f5598 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 015f55b8  FUN_015f55b8  size=176

undefined1  [16]
FUN_015f55b8(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_00c999f0(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x90);
                    /* try { // try from 015f5604 to 015f560b has its CatchHandler @ 015f5668 */
    FUN_015f567c(puVar4 + 4,param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 015f567c  FUN_015f567c  size=116

void FUN_015f567c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_015f5514(param_1 + 2,param_2 + 2);
                    /* try { // try from 015f56b0 to 015f56bb has its CatchHandler @ 015f574c */
  FUN_0071175c(param_1 + 8,param_2 + 8);
                    /* try { // try from 015f56c4 to 015f56cb has its CatchHandler @ 015f572c */
  FUN_0071175c(param_1 + 0xe,param_2 + 0xe);
                    /* try { // try from 015f56d4 to 015f56d7 has its CatchHandler @ 015f56f0 */
  FUN_015f5514(param_1 + 0x14,param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  return;
}


// ==== 015f5768  FUN_015f5768  size=184

undefined1  [16]
FUN_015f5768(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_00c999f0(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
    *(undefined4 *)(puVar4 + 4) = *param_4;
                    /* try { // try from 015f57bc to 015f57c3 has its CatchHandler @ 015f5820 */
    FUN_015f5514(puVar4 + 5,param_4 + 2);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 015f5834  FUN_015f5834  size=504

void FUN_015f5834(long param_1,float *param_2,undefined8 param_3,uint param_4)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_78;
  float fStack_74;
  
  uVar1 = (int)param_4 >> 1;
  if ((param_4 & 3) == 0) {
    iVar2 = (int)param_4 >> 2;
    lVar4 = FUN_015f5fec(param_1,iVar2);
    uVar3 = FUN_015f5a2c(param_1,uVar1,0);
    FUN_015f6698(uVar3,0,param_2,param_3,1,1);
    fVar10 = *param_2;
    fVar12 = param_2[1];
    if (3 < (int)param_4) {
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      pfVar8 = param_2 + (long)(int)uVar1 * 2 + -1;
      pfVar7 = param_2 + 3;
      lVar9 = (ulong)(iVar2 + 1) - 1;
      do {
        fVar14 = pfVar7[-1] + pfVar8[-1];
        fVar15 = *pfVar7 - *pfVar8;
        local_78 = pfVar7[-1] - pfVar8[-1];
        fVar13 = *pfVar7 + *pfVar8;
        fStack_74 = fVar13;
        fVar11 = (float)FUN_01186e4c(&local_78,lVar4);
        lVar9 = lVar9 + -1;
        lVar4 = lVar4 + 8;
        pfVar7[-1] = (fVar14 + fVar11) * 0.5;
        *pfVar7 = (fVar15 + fVar13) * 0.5;
        pfVar8[-1] = (fVar14 - fVar11) * 0.5;
        *pfVar8 = (fVar15 - fVar13) * -0.5;
        pfVar8 = pfVar8 + -2;
        pfVar7 = pfVar7 + 2;
      } while (lVar9 != 0);
    }
    *param_2 = fVar10 + fVar12;
    param_2[1] = 0.0;
    param_2[(long)(int)uVar1 * 2] = fVar10 - fVar12;
    (param_2 + (long)(int)uVar1 * 2)[1] = 0.0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x30);
    uVar5 = (ulong)(int)param_4;
    uVar6 = *(long *)(param_1 + 0x38) - lVar4 >> 3;
    if (uVar6 < uVar5) {
      FUN_0069f664((long *)(param_1 + 0x30),uVar5 - uVar6);
    }
    else if (uVar5 < uVar6) {
      *(ulong *)(param_1 + 0x38) = lVar4 + uVar5 * 8;
    }
    uVar3 = FUN_015f5a2c(param_1,param_4,0);
    FUN_015f5bec(uVar3,0,*(undefined8 *)(param_1 + 0x30),param_3,1,1);
    __n = (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) + 8;
    if (__n != 0) {
      memmove(param_2,*(void **)(param_1 + 0x30),__n);
      return;
    }
  }
  return;
}


// ==== 015f5a2c  FUN_015f5a2c  size=448

long * FUN_015f5a2c(long *param_1,uint param_2,uint param_3)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  float local_48;
  float fStack_44;
  
  plVar8 = param_1 + 1;
  plVar9 = (long *)*plVar8;
  uVar2 = param_3 & 1 | param_2 << 1;
  plVar11 = plVar8;
  if (plVar9 == (long *)0x0) {
LAB_015f5aa4:
    puVar6 = (undefined8 *)*plVar8;
    plVar10 = plVar8;
  }
  else {
    plVar8 = param_1 + 1;
    do {
      while (plVar10 = plVar9, plVar11 = plVar10, (int)plVar10[4] <= (int)uVar2) {
        if ((int)uVar2 <= (int)plVar10[4]) goto LAB_015f5aa4;
        plVar8 = plVar10 + 1;
        plVar9 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) goto LAB_015f5aa4;
      }
      plVar8 = plVar10;
      plVar9 = (long *)*plVar10;
    } while ((long *)*plVar10 != (long *)0x0);
    puVar6 = (undefined8 *)*plVar10;
  }
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x90);
    *(uint *)(puVar6 + 4) = uVar2;
    puVar6[0x11] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar11;
    puVar6[6] = 0;
    puVar6[5] = 0;
    puVar6[8] = 0;
    puVar6[7] = 0;
    puVar6[10] = 0;
    puVar6[9] = 0;
    puVar6[0xc] = 0;
    puVar6[0xb] = 0;
    puVar6[0xe] = 0;
    puVar6[0xd] = 0;
    puVar6[0x10] = 0;
    puVar6[0xf] = 0;
    *plVar10 = (long)puVar6;
    puVar4 = puVar6;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*plVar10;
    }
    FUN_0068b434(param_1[1],puVar4);
    param_1[2] = param_1[2] + 1;
  }
  plVar11 = puVar6 + 5;
  if (puVar6[6] == *plVar11) {
    *(byte *)(puVar6 + 0x11) = (byte)param_3 & 1;
    if (param_2 != 0) {
      FUN_0069f664(plVar11,(long)(int)param_2);
      fVar3 = 6.2831855;
      if ((param_3 & 1) == 0) {
        fVar3 = -6.2831855;
      }
      if (0 < (int)param_2) {
        lVar5 = 0;
        uVar7 = 0;
        do {
          sincosf((fVar3 / (float)(int)param_2) * (float)(int)uVar7,&fStack_44,&local_48);
          uVar7 = uVar7 + 1;
          pfVar1 = (float *)(*plVar11 + lVar5);
          lVar5 = lVar5 + 8;
          *pfVar1 = local_48;
          pfVar1[1] = fStack_44;
        } while (param_2 != uVar7);
      }
    }
    FUN_015f6188(plVar11,param_2);
  }
  return plVar11;
}


// ==== 015f5bec  FUN_015f5bec  size=1024

void FUN_015f5bec(undefined1 param_1 [16],ulong param_2,long *param_3,ulong param_4,float *param_5,
                 float *param_6,long param_7,long param_8)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  float *pfVar4;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar5;
  
  uVar7 = -(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2;
  uVar14 = *(uint *)(param_3[6] + uVar7);
  uVar2 = *(uint *)(param_3[3] + uVar7);
  lVar10 = (long)(int)uVar14;
  if ((int)uVar14 < 2) {
    pfVar4 = param_5;
    do {
      fVar20 = *param_6;
      pfVar4[1] = 0.0;
      param_6 = param_6 + param_8 * param_7;
      pfVar5 = pfVar4 + 2;
      *pfVar4 = fVar20;
      pfVar4 = pfVar5;
    } while (pfVar5 != param_5 + (long)(int)(uVar14 * uVar2) * 2);
  }
  else {
    lVar17 = 0;
    do {
      FUN_015f5bec(param_3,(int)param_4 + 1,(long)param_5 + lVar17,param_6,(int)uVar2 * param_7,
                   param_8);
      lVar17 = lVar17 + (ulong)uVar14 * 8;
      param_6 = param_6 + param_8 * param_7;
    } while ((long)(int)(uVar14 * uVar2) * 8 - lVar17 != 0);
  }
  switch(uVar2) {
  case 2:
    if (0 < (int)uVar14) {
      lVar10 = 0;
      uVar7 = 0;
      do {
        fVar23 = (float)param_2;
        fVar20 = (float)FUN_01186e4c(param_5 + (long)(int)(uVar14 + (int)uVar7) * 2,
                                     *param_3 + lVar10);
        uVar15 = uVar7 + 1;
        *(ulong *)(param_5 + (long)(int)(uVar14 + (int)uVar7) * 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_5 + uVar7 * 2) >> 0x20) - fVar23,
                      (float)*(undefined8 *)(param_5 + uVar7 * 2) - fVar20);
        param_2 = *(ulong *)(param_5 + uVar7 * 2);
        lVar10 = lVar10 + param_7 * 8;
        *(ulong *)(param_5 + uVar7 * 2) =
             CONCAT44(fVar23 + (float)(param_2 >> 0x20),fVar20 + (float)param_2);
        uVar7 = uVar15;
      } while (uVar14 != uVar15);
    }
    break;
  case 3:
    lVar12 = *param_3;
    fVar20 = *(float *)(lVar12 + lVar10 * param_7 * 8 + 4);
    lVar11 = lVar10;
    lVar17 = lVar12;
    do {
      fVar21 = (float)param_2;
      pfVar4 = param_5 + lVar10 * 2;
      fVar18 = (float)FUN_01186e4c(pfVar4,lVar12);
      pfVar5 = param_5 + lVar10 * 4;
      fVar23 = fVar21;
      fVar19 = (float)FUN_01186e4c(pfVar5,lVar17);
      fVar24 = param_5[1];
      *pfVar4 = *param_5 - (fVar18 + fVar19) * 0.5;
      pfVar4[1] = fVar24 - (fVar21 + fVar23) * 0.5;
      fVar24 = fVar20 * (fVar18 - fVar19);
      fVar22 = fVar20 * (fVar21 - fVar23);
      *param_5 = fVar18 + fVar19 + *param_5;
      param_5[1] = fVar21 + fVar23 + param_5[1];
      fVar23 = pfVar4[1];
      lVar11 = lVar11 + -1;
      lVar17 = lVar17 + param_7 * 0x10;
      lVar12 = lVar12 + param_7 * 8;
      *pfVar5 = fVar22 + *pfVar4;
      pfVar5[1] = fVar23 - fVar24;
      fVar22 = *pfVar4 - fVar22;
      param_2 = (ulong)(uint)fVar22;
      *pfVar4 = fVar22;
      pfVar4[1] = fVar24 + pfVar4[1];
      param_5 = param_5 + 2;
    } while (lVar11 != 0);
    break;
  case 4:
    FUN_015f62f4(param_3,param_5,param_7,lVar10);
    return;
  case 5:
    FUN_015f6478(param_3,param_5,param_7,lVar10);
    return;
  default:
    if ((0 < (int)uVar14) && (0 < (int)uVar2)) {
      puVar9 = (undefined8 *)param_3[9];
      uVar15 = (ulong)uVar2;
      uVar7 = (ulong)uVar14;
      if (uVar2 == 1) {
        uVar3 = 0;
        pfVar4 = param_5;
        puVar6 = puVar9;
        uVar8 = uVar15;
        pfVar5 = param_5;
        do {
          do {
            uVar8 = uVar8 - 1;
            *puVar6 = *(undefined8 *)pfVar4;
            pfVar4 = pfVar4 + uVar7 * 2;
            puVar6 = puVar6 + 1;
          } while (uVar8 != 0);
          pfVar4 = pfVar5 + 2;
          *(undefined8 *)(param_5 + uVar3 * 2) = *puVar9;
          uVar3 = uVar3 + 1;
          puVar6 = puVar9;
          uVar8 = uVar15;
          pfVar5 = pfVar4;
        } while (uVar3 != uVar7);
      }
      else {
        lVar10 = *param_3;
        lVar17 = param_3[1];
        uVar3 = 0;
        pfVar4 = param_5;
        puVar6 = puVar9;
        uVar8 = uVar15;
        pfVar5 = param_5;
        do {
          do {
            uVar8 = uVar8 - 1;
            *puVar6 = *(undefined8 *)pfVar4;
            pfVar4 = pfVar4 + uVar7 * 2;
            puVar6 = puVar6 + 1;
          } while (uVar8 != 0);
          uVar14 = 0;
          uVar8 = uVar3;
          do {
            iVar13 = 0;
            *(undefined8 *)(param_5 + uVar8 * 2) = *puVar9;
            lVar12 = uVar15 - 1;
            puVar6 = puVar9;
            do {
              puVar6 = puVar6 + 1;
              iVar13 = iVar13 + (int)uVar8 * (int)param_7;
              iVar16 = (int)((ulong)(lVar17 - lVar10) >> 3);
              iVar1 = 0;
              if (iVar16 <= iVar13) {
                iVar1 = iVar16;
              }
              iVar13 = iVar13 - iVar1;
              fVar20 = (float)FUN_01186e4c(puVar6,lVar10 + (long)iVar13 * 8);
              lVar12 = lVar12 + -1;
              *(ulong *)(param_5 + uVar8 * 2) =
                   CONCAT44((float)param_2 +
                            (float)((ulong)*(undefined8 *)(param_5 + uVar8 * 2) >> 0x20),
                            fVar20 + (float)*(undefined8 *)(param_5 + uVar8 * 2));
            } while (lVar12 != 0);
            uVar14 = uVar14 + 1;
            uVar8 = uVar8 + uVar7;
          } while (uVar14 != uVar2);
          uVar3 = uVar3 + 1;
          pfVar4 = pfVar5 + 2;
          puVar6 = puVar9;
          uVar8 = uVar15;
          pfVar5 = pfVar4;
        } while (uVar3 != uVar7);
      }
    }
  }
  return;
}


// ==== 015f5fec  FUN_015f5fec  size=412

long FUN_015f5fec(long param_1,int param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  float local_48;
  float fStack_44;
  
  puVar7 = (undefined8 *)(param_1 + 0x20);
  puVar8 = (undefined8 *)*puVar7;
  puVar2 = puVar7;
  if (puVar8 == (undefined8 *)0x0) {
LAB_015f6054:
    puVar8 = (undefined8 *)*puVar7;
    puVar9 = puVar7;
  }
  else {
    puVar7 = (undefined8 *)(param_1 + 0x20);
    do {
      while (puVar9 = puVar8, puVar2 = puVar9, *(int *)(puVar9 + 4) <= param_2) {
        if (param_2 <= *(int *)(puVar9 + 4)) goto LAB_015f6054;
        puVar7 = puVar9 + 1;
        puVar8 = (undefined8 *)*puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) goto LAB_015f6054;
      }
      puVar7 = puVar9;
      puVar8 = (undefined8 *)*puVar9;
    } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
    puVar8 = (undefined8 *)*puVar9;
  }
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar8 + 4) = param_2;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[5] = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = puVar2;
    *puVar9 = puVar8;
    puVar2 = puVar8;
    if (**(long **)(param_1 + 0x18) != 0) {
      *(long *)(param_1 + 0x18) = **(long **)(param_1 + 0x18);
      puVar2 = (undefined8 *)*puVar9;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x20),puVar2);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  }
  plVar5 = puVar8 + 5;
  uVar3 = puVar8[6] - *plVar5 >> 3;
  if ((int)uVar3 != param_2) {
    uVar4 = (ulong)param_2;
    if (uVar3 < uVar4) {
      FUN_0069f664(plVar5,uVar4 - uVar3);
    }
    else if (uVar4 < uVar3) {
      puVar8[6] = *plVar5 + uVar4 * 8;
    }
    if (0 < param_2) {
      lVar6 = 0;
      uVar3 = 1;
      do {
        sincosf(((float)(int)uVar3 / (float)(param_2 << 1) + 0.5) * -3.1415927,&fStack_44,&local_48)
        ;
        uVar3 = uVar3 + 1;
        pfVar1 = (float *)(*plVar5 + lVar6);
        lVar6 = lVar6 + 8;
        *pfVar1 = local_48;
        pfVar1[1] = fStack_44;
      } while (param_2 + 1 != uVar3);
    }
  }
  return *plVar5;
}


// ==== 015f6188  FUN_015f6188  size=364

void FUN_015f6188(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint local_28;
  uint local_24;
  
  local_28 = 4;
  uVar2 = 4;
  if ((int)param_2 % 4 == 0) goto LAB_015f6220;
  do {
    if (uVar2 == 4) {
      local_28 = 2;
    }
    else {
      local_28 = uVar2;
      if (uVar2 != 2) goto LAB_015f61d8;
      local_28 = 3;
    }
    while( true ) {
      if ((int)param_2 < (int)(local_28 * local_28)) {
        local_28 = param_2;
      }
      iVar1 = 0;
      if (local_28 != 0) {
        iVar1 = (int)param_2 / (int)local_28;
      }
      if (param_2 == iVar1 * local_28) break;
      if (local_28 == 2) {
        local_28 = 3;
      }
      else if (local_28 == 4) {
        local_28 = 2;
      }
      else {
LAB_015f61d8:
        local_28 = local_28 + 2;
      }
    }
LAB_015f6220:
    do {
      local_24 = 0;
      if (local_28 != 0) {
        local_24 = (int)param_2 / (int)local_28;
      }
      puVar3 = *(uint **)(param_1 + 0x20);
      if (puVar3 == *(uint **)(param_1 + 0x28)) {
        FUN_006c160c(param_1 + 0x18,&local_28);
        puVar3 = *(uint **)(param_1 + 0x38);
        if (puVar3 != *(uint **)(param_1 + 0x40)) goto LAB_015f6248;
LAB_015f627c:
        FUN_006c160c(param_1 + 0x30,&local_24);
      }
      else {
        *puVar3 = local_28;
        *(uint **)(param_1 + 0x20) = puVar3 + 1;
        puVar3 = *(uint **)(param_1 + 0x38);
        if (puVar3 == *(uint **)(param_1 + 0x40)) goto LAB_015f627c;
LAB_015f6248:
        *puVar3 = local_24;
        *(uint **)(param_1 + 0x38) = puVar3 + 1;
      }
      if (5 < (int)local_28) {
        uVar4 = (ulong)local_28;
        uVar5 = *(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48) >> 3;
        if (uVar5 < uVar4) {
          FUN_0069f664(param_1 + 0x48,uVar4 - uVar5);
        }
        else if (uVar4 < uVar5) {
          *(ulong *)(param_1 + 0x50) = *(long *)(param_1 + 0x48) + uVar4 * 8;
        }
      }
      if ((int)local_24 < 2) {
        return;
      }
      iVar1 = 0;
      if (local_28 != 0) {
        iVar1 = (int)local_24 / (int)local_28;
      }
      param_2 = local_24;
      uVar2 = local_28;
    } while (local_24 == iVar1 * local_28);
  } while( true );
}


// ==== 015f62f4  FUN_015f62f4  size=388

void FUN_015f62f4(undefined1 param_1 [16],float param_2,long *param_3,float *param_4,long param_5,
                 long param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if (param_6 != 0) {
    lVar5 = 0;
    lVar6 = 0;
    lVar7 = 0;
    fVar16 = (float)(int)((uint)*(byte *)(param_3 + 0xc) * -2 + 1);
    lVar4 = param_6;
    do {
      pfVar1 = param_4 + param_6 * 2;
      fVar8 = (float)FUN_01186e4c(pfVar1,*param_3 + lVar7);
      pfVar2 = param_4 + param_6 * 4;
      fVar12 = param_2;
      fVar9 = (float)FUN_01186e4c(pfVar2,*param_3 + lVar6);
      pfVar3 = param_4 + param_6 * 6;
      fVar11 = fVar12;
      fVar10 = (float)FUN_01186e4c(pfVar3,*param_3 + lVar5);
      fVar13 = param_2 + fVar11;
      fVar14 = *param_4 - fVar9;
      fVar15 = param_4[1] - fVar12;
      fVar9 = *param_4 + fVar9;
      fVar12 = param_4[1] + fVar12;
      *param_4 = fVar9;
      param_4[1] = fVar12;
      *pfVar2 = fVar9 - (fVar8 + fVar10);
      pfVar2[1] = fVar12 - fVar13;
      lVar7 = lVar7 + param_5 * 8;
      fVar11 = (param_2 - fVar11) * fVar16;
      fVar12 = fVar16 * -(fVar8 - fVar10);
      lVar4 = lVar4 + -1;
      lVar6 = lVar6 + param_5 * 0x10;
      param_2 = fVar14 - fVar11;
      *param_4 = fVar8 + fVar10 + *param_4;
      param_4[1] = fVar13 + param_4[1];
      lVar5 = lVar5 + param_5 * 0x18;
      *pfVar1 = fVar14 + fVar11;
      pfVar1[1] = fVar15 + fVar12;
      *pfVar3 = param_2;
      pfVar3[1] = fVar15 - fVar12;
      param_4 = param_4 + 2;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 015f6478  FUN_015f6478  size=544

void FUN_015f6478(long *param_1,float *param_2,long param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  if (param_4 != 0) {
    lVar6 = *param_1;
    pfVar1 = (float *)(lVar6 + param_4 * param_3 * 8);
    pfVar2 = (float *)(lVar6 + param_4 * param_3 * 0x10);
    fVar17 = *pfVar1;
    fVar10 = pfVar1[1];
    fVar24 = *pfVar2;
    fVar25 = pfVar2[1];
    lVar5 = param_4;
    lVar7 = lVar6;
    lVar8 = lVar6;
    lVar9 = lVar6;
    do {
      fVar18 = *param_2;
      fVar11 = param_2[1];
      pfVar1 = param_2 + param_4 * 2;
      pfVar2 = param_2 + param_4 * 8;
      pfVar3 = param_2 + param_4 * 4;
      pfVar4 = param_2 + param_4 * 6;
      fVar22 = fVar18;
      fVar12 = (float)FUN_01186e4c(pfVar1,lVar9);
      fVar23 = fVar22;
      fVar13 = (float)FUN_01186e4c(pfVar3,lVar8);
      fVar26 = fVar23;
      fVar14 = (float)FUN_01186e4c(pfVar4,lVar7);
      fVar27 = fVar26;
      fVar15 = (float)FUN_01186e4c(pfVar2,lVar6);
      lVar9 = lVar9 + param_3 * 8;
      lVar8 = lVar8 + param_3 * 0x10;
      fVar20 = fVar12 + fVar15;
      fVar21 = fVar22 + fVar27;
      fVar16 = fVar13 + fVar14;
      fVar19 = fVar23 + fVar26;
      fVar28 = fVar10 * -(fVar12 - fVar15) - fVar25 * (fVar13 - fVar14);
      fVar29 = fVar10 + (fVar22 - fVar27) * fVar25 * (fVar23 - fVar26);
      fVar23 = fVar10 * (fVar23 - fVar26) - fVar25 * (fVar22 - fVar27);
      fVar22 = fVar25 * (fVar12 - fVar15) - fVar10 * (fVar13 - fVar14);
      lVar7 = lVar7 + param_3 * 0x18;
      fVar26 = fVar17 + fVar20 * fVar24 * fVar16 + fVar18;
      fVar27 = fVar17 + fVar21 * fVar24 * fVar19 + fVar11;
      fVar18 = fVar24 + fVar20 * fVar17 * fVar16 + fVar18;
      fVar11 = fVar24 + fVar21 * fVar17 * fVar19 + fVar11;
      lVar5 = lVar5 + -1;
      *param_2 = fVar20 + *param_2 + fVar16;
      param_2[1] = fVar21 + param_2[1] + fVar19;
      lVar6 = lVar6 + param_3 * 0x20;
      *pfVar1 = fVar26 - fVar29;
      pfVar1[1] = fVar27 - fVar28;
      *pfVar2 = fVar26 + fVar29;
      pfVar2[1] = fVar27 + fVar28;
      *pfVar3 = fVar18 + fVar23;
      pfVar3[1] = fVar11 + fVar22;
      *pfVar4 = fVar18 - fVar23;
      pfVar4[1] = fVar11 - fVar22;
      param_2 = param_2 + 2;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 015f6698  FUN_015f6698  size=1020

void FUN_015f6698(undefined1 param_1 [16],ulong param_2,long *param_3,ulong param_4,float *param_5,
                 undefined8 *param_6,long param_7,long param_8)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  float *pfVar4;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float *pfVar5;
  
  uVar7 = -(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2;
  uVar15 = *(uint *)(param_3[6] + uVar7);
  uVar2 = *(uint *)(param_3[3] + uVar7);
  lVar11 = (long)(int)uVar15;
  if ((int)uVar15 < 2) {
    lVar18 = (long)(int)(uVar15 * uVar2) << 3;
    pfVar4 = param_5;
    do {
      uVar9 = *param_6;
      lVar18 = lVar18 + -8;
      param_6 = param_6 + param_8 * param_7;
      *(undefined8 *)pfVar4 = uVar9;
      pfVar4 = pfVar4 + 2;
    } while (lVar18 != 0);
  }
  else {
    lVar18 = 0;
    do {
      FUN_015f6698(param_3,(int)param_4 + 1,(long)param_5 + lVar18,param_6,(int)uVar2 * param_7,
                   param_8);
      lVar18 = lVar18 + (ulong)uVar15 * 8;
      param_6 = param_6 + param_8 * param_7;
    } while ((long)(int)(uVar15 * uVar2) * 8 - lVar18 != 0);
  }
  switch(uVar2) {
  case 2:
    if (0 < (int)uVar15) {
      lVar11 = 0;
      uVar7 = 0;
      do {
        fVar24 = (float)param_2;
        fVar21 = (float)FUN_01186e4c(param_5 + (long)(int)(uVar15 + (int)uVar7) * 2,
                                     *param_3 + lVar11);
        uVar16 = uVar7 + 1;
        *(ulong *)(param_5 + (long)(int)(uVar15 + (int)uVar7) * 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_5 + uVar7 * 2) >> 0x20) - fVar24,
                      (float)*(undefined8 *)(param_5 + uVar7 * 2) - fVar21);
        param_2 = *(ulong *)(param_5 + uVar7 * 2);
        lVar11 = lVar11 + param_7 * 8;
        *(ulong *)(param_5 + uVar7 * 2) =
             CONCAT44(fVar24 + (float)(param_2 >> 0x20),fVar21 + (float)param_2);
        uVar7 = uVar16;
      } while (uVar15 != uVar16);
    }
    break;
  case 3:
    lVar13 = *param_3;
    fVar21 = *(float *)(lVar13 + lVar11 * param_7 * 8 + 4);
    lVar12 = lVar11;
    lVar18 = lVar13;
    do {
      fVar22 = (float)param_2;
      pfVar4 = param_5 + lVar11 * 2;
      fVar19 = (float)FUN_01186e4c(pfVar4,lVar13);
      pfVar5 = param_5 + lVar11 * 4;
      fVar24 = fVar22;
      fVar20 = (float)FUN_01186e4c(pfVar5,lVar18);
      fVar25 = param_5[1];
      *pfVar4 = *param_5 - (fVar19 + fVar20) * 0.5;
      pfVar4[1] = fVar25 - (fVar22 + fVar24) * 0.5;
      fVar25 = fVar21 * (fVar19 - fVar20);
      fVar23 = fVar21 * (fVar22 - fVar24);
      *param_5 = fVar19 + fVar20 + *param_5;
      param_5[1] = fVar22 + fVar24 + param_5[1];
      fVar24 = pfVar4[1];
      lVar12 = lVar12 + -1;
      lVar18 = lVar18 + param_7 * 0x10;
      lVar13 = lVar13 + param_7 * 8;
      *pfVar5 = fVar23 + *pfVar4;
      pfVar5[1] = fVar24 - fVar25;
      fVar23 = *pfVar4 - fVar23;
      param_2 = (ulong)(uint)fVar23;
      *pfVar4 = fVar23;
      pfVar4[1] = fVar25 + pfVar4[1];
      param_5 = param_5 + 2;
    } while (lVar12 != 0);
    break;
  case 4:
    FUN_015f62f4(param_3,param_5,param_7,lVar11);
    return;
  case 5:
    FUN_015f6478(param_3,param_5,param_7,lVar11);
    return;
  default:
    if ((0 < (int)uVar15) && (0 < (int)uVar2)) {
      puVar10 = (undefined8 *)param_3[9];
      uVar16 = (ulong)uVar2;
      uVar7 = (ulong)uVar15;
      if (uVar2 == 1) {
        uVar3 = 0;
        pfVar4 = param_5;
        puVar6 = puVar10;
        uVar8 = uVar16;
        pfVar5 = param_5;
        do {
          do {
            uVar8 = uVar8 - 1;
            *puVar6 = *(undefined8 *)pfVar4;
            pfVar4 = pfVar4 + uVar7 * 2;
            puVar6 = puVar6 + 1;
          } while (uVar8 != 0);
          pfVar4 = pfVar5 + 2;
          *(undefined8 *)(param_5 + uVar3 * 2) = *puVar10;
          uVar3 = uVar3 + 1;
          puVar6 = puVar10;
          uVar8 = uVar16;
          pfVar5 = pfVar4;
        } while (uVar3 != uVar7);
      }
      else {
        lVar11 = *param_3;
        lVar18 = param_3[1];
        uVar3 = 0;
        pfVar4 = param_5;
        puVar6 = puVar10;
        uVar8 = uVar16;
        pfVar5 = param_5;
        do {
          do {
            uVar8 = uVar8 - 1;
            *puVar6 = *(undefined8 *)pfVar4;
            pfVar4 = pfVar4 + uVar7 * 2;
            puVar6 = puVar6 + 1;
          } while (uVar8 != 0);
          uVar15 = 0;
          uVar8 = uVar3;
          do {
            iVar14 = 0;
            *(undefined8 *)(param_5 + uVar8 * 2) = *puVar10;
            lVar13 = uVar16 - 1;
            puVar6 = puVar10;
            do {
              puVar6 = puVar6 + 1;
              iVar14 = iVar14 + (int)uVar8 * (int)param_7;
              iVar17 = (int)((ulong)(lVar18 - lVar11) >> 3);
              iVar1 = 0;
              if (iVar17 <= iVar14) {
                iVar1 = iVar17;
              }
              iVar14 = iVar14 - iVar1;
              fVar21 = (float)FUN_01186e4c(puVar6,lVar11 + (long)iVar14 * 8);
              lVar13 = lVar13 + -1;
              *(ulong *)(param_5 + uVar8 * 2) =
                   CONCAT44((float)param_2 +
                            (float)((ulong)*(undefined8 *)(param_5 + uVar8 * 2) >> 0x20),
                            fVar21 + (float)*(undefined8 *)(param_5 + uVar8 * 2));
            } while (lVar13 != 0);
            uVar15 = uVar15 + 1;
            uVar8 = uVar8 + uVar7;
          } while (uVar15 != uVar2);
          uVar3 = uVar3 + 1;
          pfVar4 = pfVar5 + 2;
          puVar6 = puVar10;
          uVar8 = uVar16;
          pfVar5 = pfVar4;
        } while (uVar3 != uVar7);
      }
    }
  }
  return;
}


// ==== 015f6a94  FUN_015f6a94  size=556

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015f6a94(ulong *param_1,long param_2,undefined4 *param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  lVar15 = param_2 * 4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar15 == 0) goto LAB_015f6b20;
  if (lVar15 < 0) {
                    /* try { // try from 015f6cb8 to 015f6cbf has its CatchHandler @ 015f6cc0 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
                    /* try { // try from 015f6ac4 to 015f6acb has its CatchHandler @ 015f6cc0 */
  puVar6 = (undefined4 *)FUN_0068b3fc(lVar15);
  *param_1 = (ulong)puVar6;
  param_1[1] = (ulong)puVar6;
  param_1[2] = (ulong)(puVar6 + ((param_2 << 2) >> 2));
  if (param_2 != 0) {
    puVar8 = param_3;
    if ((0x1b < lVar15 - 4U) && ((param_3 + param_2 <= puVar6 || (puVar6 + param_2 <= param_3)))) {
      uVar3 = (lVar15 - 4U >> 2) + 1;
      uVar11 = uVar3 & 0x7ffffffffffffff8;
      puVar12 = (undefined8 *)(puVar6 + 4);
      puVar6 = puVar6 + uVar11;
      puVar13 = (undefined8 *)(param_3 + 4);
      uVar14 = uVar11;
      do {
        puVar4 = puVar13 + -1;
        uVar16 = puVar13[-2];
        uVar18 = puVar13[1];
        uVar17 = *puVar13;
        uVar14 = uVar14 - 8;
        puVar13 = puVar13 + 4;
        puVar12[-1] = *puVar4;
        puVar12[-2] = uVar16;
        puVar12[1] = uVar18;
        *puVar12 = uVar17;
        puVar12 = puVar12 + 4;
      } while (uVar14 != 0);
      puVar8 = param_3 + uVar11;
      if (uVar3 == uVar11) goto LAB_015f6b1c;
    }
    puVar7 = puVar6;
    do {
      puVar9 = puVar8 + 1;
      puVar6 = puVar7 + 1;
      *puVar7 = *puVar8;
      puVar7 = puVar6;
      puVar8 = puVar9;
    } while (param_3 + param_2 != puVar9);
  }
LAB_015f6b1c:
  param_1[1] = (ulong)puVar6;
LAB_015f6b20:
  memset(param_1 + 4,0,0xc000);
  uVar14 = _UNK_00415c78;
  uVar3 = _DAT_00415c70;
  lVar15 = 0;
  do {
    lVar2 = lVar15 + 0x80;
    *(ulong *)((long)param_1 + lVar15 + 0x48) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x40) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x58) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x50) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x28) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x20) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x38) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x30) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x88) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x80) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x98) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x90) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x68) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x60) = uVar3;
    *(ulong *)((long)param_1 + lVar15 + 0x78) = uVar14;
    *(ulong *)((long)param_1 + lVar15 + 0x70) = uVar3;
    lVar15 = lVar2;
  } while (lVar2 != 0x4000);
  lVar15 = 0x400;
  puVar10 = param_1 + 0x80c;
  do {
    puVar10[-3] = uVar14;
    puVar10[-4] = uVar3;
    puVar10[-1] = uVar14;
    puVar10[-2] = uVar3;
    puVar10[-7] = uVar14;
    puVar10[-8] = uVar3;
    puVar10[-5] = uVar14;
    puVar10[-6] = uVar3;
    puVar10[5] = uVar14;
    puVar10[4] = uVar3;
    puVar10[7] = uVar14;
    puVar10[6] = uVar3;
    puVar10[1] = uVar14;
    *puVar10 = uVar3;
    puVar10[3] = uVar14;
    puVar10[2] = uVar3;
    lVar15 = lVar15 + -8;
    puVar10 = puVar10 + 0x10;
  } while (lVar15 != 0);
  lVar15 = 0x400;
  puVar10 = param_1 + 0x100c;
  do {
    puVar10[-3] = uVar14;
    puVar10[-4] = uVar3;
    puVar10[-1] = uVar14;
    puVar10[-2] = uVar3;
    puVar10[-7] = uVar14;
    puVar10[-8] = uVar3;
    puVar10[-5] = uVar14;
    puVar10[-6] = uVar3;
    puVar10[5] = uVar14;
    puVar10[4] = uVar3;
    puVar10[7] = uVar14;
    puVar10[6] = uVar3;
    puVar10[1] = uVar14;
    *puVar10 = uVar3;
    puVar10[3] = uVar14;
    puVar10[2] = uVar3;
    uVar11 = _DAT_00411f80;
    lVar15 = lVar15 + -8;
    puVar10 = puVar10 + 0x10;
  } while (lVar15 != 0);
  param_1[0x1805] = _UNK_00411f88;
  param_1[0x1804] = uVar11;
  param_1[0x1a06] = 0x7fc00000;
  uStack_48 = (long)(param_1[1] - *param_1) >> 2;
  if (0x3ff < uStack_48) {
    local_50 = "kernel_.size()";
    local_40 = "SignalLength";
    uStack_38 = 0x400;
                    /* try { // try from 015f6c9c to 015f6cb7 has its CatchHandler @ 015f6cc4 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("kernel_.size() < SignalLength",&local_50,&DAT_0040e0d9,0);
  }
  lVar15 = 0;
  do {
    puVar10 = (ulong *)((long)param_1 + lVar15 + 0x4020);
    puVar10[1] = uVar14;
    *puVar10 = uVar3;
    lVar15 = lVar15 + 0x10;
  } while (lVar15 != 0x4000);
  uVar1 = *(int *)((long)param_1 + 0xc024) + 0x10000;
  *(uint *)((long)param_1 + 0xc024) = uVar1;
  uVar5 = FUN_0192a670(uVar1,param_1 + 0x1804);
  *(uint *)((long)param_1 + 0xc024) = uVar1 & 0xffff0000 | uVar5 & 0xffff;
  memset(param_1 + 0x1806,0,0x1000);
  return;
}


// ==== 015f6ce4  FUN_015f6ce4  size=2592

void FUN_015f6ce4(undefined1 param_1 [16],ulong param_2,int *param_3,long param_4,int param_5,
                 void *param_6)

{
  int *piVar1;
  float *pfVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  int *piVar18;
  ulong *puVar19;
  int *piVar20;
  float fVar21;
  int iVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  
  memset(param_6,0,0x1000);
  uVar7 = (ulong)param_3[1];
  uVar12 = uVar7 & (long)uVar7 >> 0x3f;
  uVar14 = uVar7 - uVar12;
  uVar10 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar10 = uVar14;
  }
  lVar17 = (uVar10 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar14) {
    puVar11 = (undefined8 *)((long)param_6 + uVar12 * 4);
    uVar16 = uVar12;
    do {
      uVar16 = uVar16 + 4;
      puVar11[1] = 0x7fc000007fc00000;
      *puVar11 = 0x7fc000007fc00000;
      puVar11 = puVar11 + 2;
    } while ((long)uVar16 < lVar17);
  }
  if (lVar17 < (long)uVar7) {
    uVar14 = (long)uVar14 % 4;
    if (7 < uVar14) {
      uVar16 = uVar14 & 0xfffffffffffffff8;
      lVar17 = lVar17 + uVar16;
      puVar11 = (undefined8 *)((long)param_6 + (uVar12 + (uVar10 & 0xfffffffffffffffc)) * 4 + 0x10);
      uVar10 = uVar16;
      do {
        puVar11[-1] = 0x7fc000007fc00000;
        puVar11[-2] = 0x7fc000007fc00000;
        puVar11[1] = 0x7fc000007fc00000;
        *puVar11 = 0x7fc000007fc00000;
        uVar10 = uVar10 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar10 != 0);
      if (uVar14 == uVar16) goto LAB_015f6dc4;
    }
    lVar8 = uVar7 - lVar17;
    puVar13 = (undefined4 *)((long)param_6 + lVar17 * 4);
    do {
      lVar8 = lVar8 + -1;
      *puVar13 = 0x7fc00000;
      puVar13 = puVar13 + 1;
    } while (lVar8 != 0);
  }
LAB_015f6dc4:
  uVar7 = (ulong)param_3[1];
  uVar10 = (ulong)-((uint)((int)param_6 + (0x400 - param_3[1]) * 4) >> 2) & 3;
  if ((long)uVar7 <= (long)uVar10) {
    uVar10 = uVar7;
  }
  uVar14 = uVar7 - uVar10;
  uVar12 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar12 = uVar14;
  }
  if (0 < (long)uVar10) {
    if (uVar10 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar10 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)((long)param_6 + (4 - uVar7) * 4 + 0x1000);
      uVar16 = uVar15;
      do {
        puVar11[-1] = 0x7fc000007fc00000;
        puVar11[-2] = 0x7fc000007fc00000;
        puVar11[1] = 0x7fc000007fc00000;
        *puVar11 = 0x7fc000007fc00000;
        uVar16 = uVar16 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar16 != 0);
      if (uVar10 == uVar15) goto LAB_015f6e68;
    }
    lVar17 = uVar15 - uVar10;
    puVar13 = (undefined4 *)((long)param_6 + (uVar15 - uVar7) * 4 + 0x1000);
    do {
      bVar6 = lVar17 != -1;
      lVar17 = lVar17 + 1;
      *puVar13 = 0x7fc00000;
      puVar13 = puVar13 + 1;
    } while (bVar6);
  }
LAB_015f6e68:
  lVar17 = (uVar12 & 0xfffffffffffffffc) + uVar10;
  if (3 < (long)uVar14) {
    puVar11 = (undefined8 *)((long)param_6 + (uVar10 - uVar7) * 4 + 0x1000);
    uVar16 = uVar10;
    do {
      uVar16 = uVar16 + 4;
      puVar11[1] = 0x7fc000007fc00000;
      *puVar11 = 0x7fc000007fc00000;
      puVar11 = puVar11 + 2;
    } while ((long)uVar16 < lVar17);
  }
  if (lVar17 < (long)uVar7) {
    uVar14 = (long)uVar14 % 4;
    if (7 < uVar14) {
      uVar16 = uVar14 & 0xfffffffffffffff8;
      lVar17 = lVar17 + uVar16;
      puVar11 = (undefined8 *)
                ((long)param_6 + ((uVar10 + (uVar12 & 0xfffffffffffffffc)) - uVar7) * 4 + 0x1010);
      uVar10 = uVar16;
      do {
        puVar11[-1] = 0x7fc000007fc00000;
        puVar11[-2] = 0x7fc000007fc00000;
        puVar11[1] = 0x7fc000007fc00000;
        *puVar11 = 0x7fc000007fc00000;
        uVar10 = uVar10 - 8;
        puVar11 = puVar11 + 4;
      } while (uVar10 != 0);
      if (uVar14 == uVar16) goto LAB_015f6f08;
    }
    lVar17 = lVar17 - uVar7;
    do {
      *(undefined4 *)((long)param_6 + lVar17 * 4 + 0x1000) = 0x7fc00000;
      bVar6 = lVar17 != -1;
      lVar17 = lVar17 + 1;
    } while (bVar6);
  }
LAB_015f6f08:
  piVar5 = param_3 + 0x404;
  piVar1 = param_3 + 0xc20;
  piVar20 = param_3 + 4;
  FUN_015f5834(piVar5,piVar1,param_4,0x400);
  if ((*(byte *)(param_3 + 0x41c) >> 1 & 1) == 0) {
    pfVar2 = (float *)(param_3 + 0x1023);
    lVar17 = 0;
    pfVar9 = pfVar2;
    do {
      fVar26 = *(float *)((long)pfVar2 + lVar17 + -0x14);
      param_2 = (ulong)(uint)fVar26;
      fVar21 = *(float *)((long)pfVar2 + lVar17 + -0x10);
      lVar17 = lVar17 + -8;
      pfVar9[-1] = fVar26;
      *pfVar9 = -fVar21;
      pfVar9 = pfVar9 + 2;
    } while (lVar17 != -0xff8);
  }
  lVar17 = 0x400;
  piVar18 = param_3 + 0xc20;
  do {
    iVar22 = FUN_01186e4c(piVar18,piVar18 + -0x800);
    *piVar18 = iVar22;
    piVar18[1] = (int)param_2;
    lVar17 = lVar17 + -1;
    piVar18 = piVar18 + 2;
  } while (lVar17 != 0);
  FUN_015f7704(piVar5,piVar20,piVar1,0xffffffffffffffff);
  if (*param_3 < 0x401) {
    lVar17 = (long)param_3[1];
    iVar22 = *param_3 + -1;
    if (param_5 == 0) {
      lVar8 = (long)iVar22;
      lVar3 = lVar8;
      if (lVar8 < 0x400) {
        lVar3 = 0x3ff;
      }
      uVar10 = (lVar3 - lVar8) + 1;
      if (7 < uVar10) {
        lVar3 = lVar8;
        if (lVar8 < 0x400) {
          lVar3 = 0x3ff;
        }
        piVar18 = (int *)((long)param_6 + lVar17 * 4);
        piVar4 = param_3 + lVar8;
        if ((param_3 + lVar3 + 5 <= piVar18) ||
           ((int *)((long)param_6 + ((lVar3 + lVar17) - lVar8) * 4 + 4) <= piVar4 + 4)) {
          uVar12 = uVar10 & 0xfffffffffffffff8;
          lVar17 = uVar12 + lVar17;
          lVar8 = uVar12 + lVar8;
          puVar19 = (ulong *)(piVar18 + 4);
          uVar7 = uVar12;
          do {
            uVar23 = *(undefined8 *)(piVar4 + 4);
            uVar31 = *(undefined8 *)(piVar4 + 10);
            uVar28 = *(undefined8 *)(piVar4 + 8);
            uVar7 = uVar7 - 8;
            param_2 = CONCAT44((float)(*puVar19 >> 0x20) + ABS((float)((ulong)uVar28 >> 0x20)),
                               (float)*puVar19 + ABS((float)uVar28));
            puVar19[-1] = CONCAT44((float)(puVar19[-1] >> 0x20) +
                                   ABS((float)((ulong)*(undefined8 *)(piVar4 + 6) >> 0x20)),
                                   (float)puVar19[-1] + ABS((float)*(undefined8 *)(piVar4 + 6)));
            puVar19[-2] = CONCAT44((float)(puVar19[-2] >> 0x20) +
                                   ABS((float)((ulong)uVar23 >> 0x20)),
                                   (float)puVar19[-2] + ABS((float)uVar23));
            puVar19[1] = CONCAT44((float)(puVar19[1] >> 0x20) + ABS((float)((ulong)uVar31 >> 0x20)),
                                  (float)puVar19[1] + ABS((float)uVar31));
            *puVar19 = param_2;
            puVar19 = puVar19 + 4;
            piVar4 = piVar4 + 8;
          } while (uVar7 != 0);
          if (uVar10 == uVar12) goto LAB_015f7164;
        }
      }
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      do {
        param_2 = (ulong)(uint)*pfVar9;
        *pfVar9 = *pfVar9 + ABS((float)param_3[lVar8 + 4]);
        bVar6 = lVar8 < 0x3ff;
        pfVar9 = pfVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (bVar6);
    }
    else if (param_5 == 1) {
      lVar8 = (long)iVar22;
      lVar3 = lVar8;
      if (lVar8 < 0x400) {
        lVar3 = 0x3ff;
      }
      uVar10 = (lVar3 - lVar8) + 1;
      if (7 < uVar10) {
        lVar3 = lVar8;
        if (lVar8 < 0x400) {
          lVar3 = 0x3ff;
        }
        piVar18 = (int *)((long)param_6 + lVar17 * 4);
        puVar19 = (ulong *)(param_3 + lVar8);
        if ((param_3 + lVar3 + 5 <= piVar18) ||
           ((ulong *)((long)param_6 + ((lVar3 + lVar17) - lVar8) * 4 + 4) <= puVar19 + 2)) {
          uVar12 = uVar10 & 0xfffffffffffffff8;
          lVar17 = uVar12 + lVar17;
          lVar8 = uVar12 + lVar8;
          piVar18 = piVar18 + 4;
          uVar7 = uVar12;
          do {
            param_2 = puVar19[4];
            uVar7 = uVar7 - 8;
            fVar21 = (float)puVar19[2];
            fVar26 = (float)(puVar19[2] >> 0x20);
            fVar24 = (float)puVar19[3];
            fVar25 = (float)(puVar19[3] >> 0x20);
            fVar27 = (float)(param_2 >> 0x20);
            fVar29 = (float)puVar19[5];
            fVar30 = (float)(puVar19[5] >> 0x20);
            *(ulong *)(piVar18 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar18 + -2) >> 0x20) + fVar25 * fVar25,
                          (float)*(undefined8 *)(piVar18 + -2) + fVar24 * fVar24);
            *(ulong *)(piVar18 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar18 + -4) >> 0x20) + fVar26 * fVar26,
                          (float)*(undefined8 *)(piVar18 + -4) + fVar21 * fVar21);
            *(ulong *)(piVar18 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar18 + 2) >> 0x20) + fVar30 * fVar30,
                          (float)*(undefined8 *)(piVar18 + 2) + fVar29 * fVar29);
            *(ulong *)piVar18 =
                 CONCAT44((float)((ulong)*(undefined8 *)piVar18 >> 0x20) + fVar27 * fVar27,
                          (float)*(undefined8 *)piVar18 + (float)param_2 * (float)param_2);
            piVar18 = piVar18 + 8;
            puVar19 = puVar19 + 4;
          } while (uVar7 != 0);
          if (uVar10 == uVar12) goto LAB_015f7164;
        }
      }
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      do {
        param_2 = (ulong)(uint)*pfVar9;
        *pfVar9 = (float)param_3[lVar8 + 4] + (float)param_3[lVar8 + 4] * *pfVar9;
        bVar6 = lVar8 < 0x3ff;
        pfVar9 = pfVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (bVar6);
    }
    else {
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      lVar17 = (long)iVar22;
      do {
        if (param_5 == 2) {
          fVar26 = *pfVar9;
          param_2 = (ulong)(uint)fVar26;
          fVar21 = ABS((float)param_3[lVar17 + 4]);
          if (ABS((float)param_3[lVar17 + 4]) <= fVar26) {
            fVar21 = fVar26;
          }
          *pfVar9 = fVar21;
        }
        pfVar9 = pfVar9 + 1;
        bVar6 = lVar17 < 0x3ff;
        lVar17 = lVar17 + 1;
      } while (bVar6);
    }
  }
LAB_015f7164:
  FUN_015f5834(piVar5,piVar1,param_4 + 0x1000,0x400);
  if ((*(byte *)(param_3 + 0x41c) >> 1 & 1) == 0) {
    pfVar2 = (float *)(param_3 + 0x1023);
    lVar17 = 0;
    pfVar9 = pfVar2;
    do {
      fVar26 = *(float *)((long)pfVar2 + lVar17 + -0x14);
      param_2 = (ulong)(uint)fVar26;
      fVar21 = *(float *)((long)pfVar2 + lVar17 + -0x10);
      lVar17 = lVar17 + -8;
      pfVar9[-1] = fVar26;
      *pfVar9 = -fVar21;
      pfVar9 = pfVar9 + 2;
    } while (lVar17 != -0xff8);
  }
  lVar17 = 0x400;
  piVar18 = param_3 + 0xc20;
  do {
    iVar22 = FUN_01186e4c(piVar18,piVar18 + -0x800);
    *piVar18 = iVar22;
    piVar18[1] = (int)param_2;
    lVar17 = lVar17 + -1;
    piVar18 = piVar18 + 2;
  } while (lVar17 != 0);
  FUN_015f7704(piVar5,piVar20,piVar1,0xffffffffffffffff);
  if (*param_3 < 0x401) {
    lVar17 = (long)param_3[1];
    iVar22 = *param_3 + -1;
    if (param_5 == 0) {
      lVar8 = (long)iVar22;
      lVar3 = lVar8;
      if (lVar8 < 0x400) {
        lVar3 = 0x3ff;
      }
      uVar10 = (lVar3 - lVar8) + 1;
      if (7 < uVar10) {
        lVar3 = lVar8;
        if (lVar8 < 0x400) {
          lVar3 = 0x3ff;
        }
        piVar18 = (int *)((long)param_6 + lVar17 * 4);
        piVar4 = param_3 + lVar8;
        if ((param_3 + lVar3 + 5 <= piVar18) ||
           ((int *)((long)param_6 + ((lVar3 + lVar17) - lVar8) * 4 + 4) <= piVar4 + 4)) {
          uVar12 = uVar10 & 0xfffffffffffffff8;
          lVar17 = uVar12 + lVar17;
          lVar8 = uVar12 + lVar8;
          puVar19 = (ulong *)(piVar18 + 4);
          uVar7 = uVar12;
          do {
            uVar23 = *(undefined8 *)(piVar4 + 4);
            uVar31 = *(undefined8 *)(piVar4 + 10);
            uVar28 = *(undefined8 *)(piVar4 + 8);
            uVar7 = uVar7 - 8;
            param_2 = CONCAT44((float)(*puVar19 >> 0x20) + ABS((float)((ulong)uVar28 >> 0x20)),
                               (float)*puVar19 + ABS((float)uVar28));
            puVar19[-1] = CONCAT44((float)(puVar19[-1] >> 0x20) +
                                   ABS((float)((ulong)*(undefined8 *)(piVar4 + 6) >> 0x20)),
                                   (float)puVar19[-1] + ABS((float)*(undefined8 *)(piVar4 + 6)));
            puVar19[-2] = CONCAT44((float)(puVar19[-2] >> 0x20) +
                                   ABS((float)((ulong)uVar23 >> 0x20)),
                                   (float)puVar19[-2] + ABS((float)uVar23));
            puVar19[1] = CONCAT44((float)(puVar19[1] >> 0x20) + ABS((float)((ulong)uVar31 >> 0x20)),
                                  (float)puVar19[1] + ABS((float)uVar31));
            *puVar19 = param_2;
            puVar19 = puVar19 + 4;
            piVar4 = piVar4 + 8;
          } while (uVar7 != 0);
          if (uVar10 == uVar12) goto LAB_015f73f0;
        }
      }
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      do {
        param_2 = (ulong)(uint)*pfVar9;
        *pfVar9 = *pfVar9 + ABS((float)param_3[lVar8 + 4]);
        bVar6 = lVar8 < 0x3ff;
        pfVar9 = pfVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (bVar6);
    }
    else if (param_5 == 1) {
      lVar8 = (long)iVar22;
      lVar3 = lVar8;
      if (lVar8 < 0x400) {
        lVar3 = 0x3ff;
      }
      uVar10 = (lVar3 - lVar8) + 1;
      if (7 < uVar10) {
        lVar3 = lVar8;
        if (lVar8 < 0x400) {
          lVar3 = 0x3ff;
        }
        piVar18 = (int *)((long)param_6 + lVar17 * 4);
        puVar19 = (ulong *)(param_3 + lVar8);
        if ((param_3 + lVar3 + 5 <= piVar18) ||
           ((ulong *)((long)param_6 + ((lVar3 + lVar17) - lVar8) * 4 + 4) <= puVar19 + 2)) {
          uVar12 = uVar10 & 0xfffffffffffffff8;
          lVar17 = uVar12 + lVar17;
          lVar8 = uVar12 + lVar8;
          piVar18 = piVar18 + 4;
          uVar7 = uVar12;
          do {
            param_2 = puVar19[4];
            uVar7 = uVar7 - 8;
            fVar21 = (float)puVar19[2];
            fVar26 = (float)(puVar19[2] >> 0x20);
            fVar24 = (float)puVar19[3];
            fVar25 = (float)(puVar19[3] >> 0x20);
            fVar27 = (float)(param_2 >> 0x20);
            fVar29 = (float)puVar19[5];
            fVar30 = (float)(puVar19[5] >> 0x20);
            *(ulong *)(piVar18 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar18 + -2) >> 0x20) + fVar25 * fVar25,
                          (float)*(undefined8 *)(piVar18 + -2) + fVar24 * fVar24);
            *(ulong *)(piVar18 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar18 + -4) >> 0x20) + fVar26 * fVar26,
                          (float)*(undefined8 *)(piVar18 + -4) + fVar21 * fVar21);
            *(ulong *)(piVar18 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar18 + 2) >> 0x20) + fVar30 * fVar30,
                          (float)*(undefined8 *)(piVar18 + 2) + fVar29 * fVar29);
            *(ulong *)piVar18 =
                 CONCAT44((float)((ulong)*(undefined8 *)piVar18 >> 0x20) + fVar27 * fVar27,
                          (float)*(undefined8 *)piVar18 + (float)param_2 * (float)param_2);
            piVar18 = piVar18 + 8;
            puVar19 = puVar19 + 4;
          } while (uVar7 != 0);
          if (uVar10 == uVar12) goto LAB_015f73f0;
        }
      }
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      do {
        param_2 = (ulong)(uint)*pfVar9;
        *pfVar9 = (float)param_3[lVar8 + 4] + (float)param_3[lVar8 + 4] * *pfVar9;
        bVar6 = lVar8 < 0x3ff;
        pfVar9 = pfVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (bVar6);
    }
    else {
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      lVar17 = (long)iVar22;
      do {
        if (param_5 == 2) {
          fVar26 = *pfVar9;
          param_2 = (ulong)(uint)fVar26;
          fVar21 = ABS((float)param_3[lVar17 + 4]);
          if (ABS((float)param_3[lVar17 + 4]) <= fVar26) {
            fVar21 = fVar26;
          }
          *pfVar9 = fVar21;
        }
        pfVar9 = pfVar9 + 1;
        bVar6 = lVar17 < 0x3ff;
        lVar17 = lVar17 + 1;
      } while (bVar6);
    }
  }
LAB_015f73f0:
  FUN_015f5834(piVar5,piVar1,param_4 + 0x2000,0x400);
  if ((*(byte *)(param_3 + 0x41c) >> 1 & 1) == 0) {
    pfVar2 = (float *)(param_3 + 0x1023);
    lVar17 = 0;
    pfVar9 = pfVar2;
    do {
      fVar26 = *(float *)((long)pfVar2 + lVar17 + -0x14);
      param_2 = (ulong)(uint)fVar26;
      fVar21 = *(float *)((long)pfVar2 + lVar17 + -0x10);
      lVar17 = lVar17 + -8;
      pfVar9[-1] = fVar26;
      *pfVar9 = -fVar21;
      pfVar9 = pfVar9 + 2;
    } while (lVar17 != -0xff8);
  }
  lVar17 = 0x400;
  piVar18 = param_3 + 0xc20;
  do {
    iVar22 = FUN_01186e4c(piVar18,piVar18 + -0x800);
    *piVar18 = iVar22;
    piVar18[1] = (int)param_2;
    lVar17 = lVar17 + -1;
    piVar18 = piVar18 + 2;
  } while (lVar17 != 0);
  FUN_015f7704(piVar5,piVar20,piVar1,0xffffffffffffffff);
  if (*param_3 < 0x401) {
    lVar17 = (long)param_3[1];
    iVar22 = *param_3 + -1;
    if (param_5 == 0) {
      lVar8 = (long)iVar22;
      lVar3 = lVar8;
      if (lVar8 < 0x400) {
        lVar3 = 0x3ff;
      }
      uVar10 = (lVar3 - lVar8) + 1;
      if (7 < uVar10) {
        lVar3 = lVar8;
        if (lVar8 < 0x400) {
          lVar3 = 0x3ff;
        }
        piVar20 = (int *)((long)param_6 + lVar17 * 4);
        piVar5 = param_3 + lVar8;
        if ((param_3 + lVar3 + 5 <= piVar20) ||
           ((int *)((long)param_6 + ((lVar3 + lVar17) - lVar8) * 4 + 4) <= piVar5 + 4)) {
          uVar12 = uVar10 & 0xfffffffffffffff8;
          lVar17 = uVar12 + lVar17;
          lVar8 = uVar12 + lVar8;
          piVar20 = piVar20 + 4;
          uVar7 = uVar12;
          do {
            uVar23 = *(undefined8 *)(piVar5 + 4);
            uVar31 = *(undefined8 *)(piVar5 + 10);
            uVar28 = *(undefined8 *)(piVar5 + 8);
            uVar7 = uVar7 - 8;
            *(ulong *)(piVar20 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar20 + -2) >> 0x20) +
                          ABS((float)((ulong)*(undefined8 *)(piVar5 + 6) >> 0x20)),
                          (float)*(undefined8 *)(piVar20 + -2) +
                          ABS((float)*(undefined8 *)(piVar5 + 6)));
            *(ulong *)(piVar20 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar20 + -4) >> 0x20) +
                          ABS((float)((ulong)uVar23 >> 0x20)),
                          (float)*(undefined8 *)(piVar20 + -4) + ABS((float)uVar23));
            *(ulong *)(piVar20 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar20 + 2) >> 0x20) +
                          ABS((float)((ulong)uVar31 >> 0x20)),
                          (float)*(undefined8 *)(piVar20 + 2) + ABS((float)uVar31));
            *(ulong *)piVar20 =
                 CONCAT44((float)((ulong)*(undefined8 *)piVar20 >> 0x20) +
                          ABS((float)((ulong)uVar28 >> 0x20)),
                          (float)*(undefined8 *)piVar20 + ABS((float)uVar28));
            piVar20 = piVar20 + 8;
            piVar5 = piVar5 + 8;
          } while (uVar7 != 0);
          if (uVar10 == uVar12) goto LAB_015f767c;
        }
      }
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      do {
        *pfVar9 = *pfVar9 + ABS((float)param_3[lVar8 + 4]);
        bVar6 = lVar8 < 0x3ff;
        pfVar9 = pfVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (bVar6);
    }
    else if (param_5 == 1) {
      lVar8 = (long)iVar22;
      lVar3 = lVar8;
      if (lVar8 < 0x400) {
        lVar3 = 0x3ff;
      }
      uVar10 = (lVar3 - lVar8) + 1;
      if (7 < uVar10) {
        lVar3 = lVar8;
        if (lVar8 < 0x400) {
          lVar3 = 0x3ff;
        }
        piVar20 = (int *)((long)param_6 + lVar17 * 4);
        piVar5 = param_3 + lVar8;
        if ((param_3 + lVar3 + 5 <= piVar20) ||
           ((int *)((long)param_6 + ((lVar3 + lVar17) - lVar8) * 4 + 4) <= piVar5 + 4)) {
          uVar12 = uVar10 & 0xfffffffffffffff8;
          lVar17 = uVar12 + lVar17;
          lVar8 = uVar12 + lVar8;
          piVar20 = piVar20 + 4;
          uVar7 = uVar12;
          do {
            uVar23 = *(undefined8 *)(piVar5 + 8);
            uVar7 = uVar7 - 8;
            fVar21 = (float)*(undefined8 *)(piVar5 + 4);
            fVar26 = (float)((ulong)*(undefined8 *)(piVar5 + 4) >> 0x20);
            fVar24 = (float)*(undefined8 *)(piVar5 + 6);
            fVar25 = (float)((ulong)*(undefined8 *)(piVar5 + 6) >> 0x20);
            fVar27 = (float)uVar23;
            fVar29 = (float)((ulong)uVar23 >> 0x20);
            fVar30 = (float)*(undefined8 *)(piVar5 + 10);
            fVar32 = (float)((ulong)*(undefined8 *)(piVar5 + 10) >> 0x20);
            *(ulong *)(piVar20 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar20 + -2) >> 0x20) + fVar25 * fVar25,
                          (float)*(undefined8 *)(piVar20 + -2) + fVar24 * fVar24);
            *(ulong *)(piVar20 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar20 + -4) >> 0x20) + fVar26 * fVar26,
                          (float)*(undefined8 *)(piVar20 + -4) + fVar21 * fVar21);
            *(ulong *)(piVar20 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(piVar20 + 2) >> 0x20) + fVar32 * fVar32,
                          (float)*(undefined8 *)(piVar20 + 2) + fVar30 * fVar30);
            *(ulong *)piVar20 =
                 CONCAT44((float)((ulong)*(undefined8 *)piVar20 >> 0x20) + fVar29 * fVar29,
                          (float)*(undefined8 *)piVar20 + fVar27 * fVar27);
            piVar20 = piVar20 + 8;
            piVar5 = piVar5 + 8;
          } while (uVar7 != 0);
          if (uVar10 == uVar12) goto LAB_015f767c;
        }
      }
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      do {
        *pfVar9 = (float)param_3[lVar8 + 4] + (float)param_3[lVar8 + 4] * *pfVar9;
        bVar6 = lVar8 < 0x3ff;
        pfVar9 = pfVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (bVar6);
    }
    else {
      pfVar9 = (float *)((long)param_6 + lVar17 * 4);
      lVar17 = (long)iVar22;
      do {
        if (param_5 == 2) {
          fVar21 = ABS((float)param_3[lVar17 + 4]);
          if (ABS((float)param_3[lVar17 + 4]) <= *pfVar9) {
            fVar21 = *pfVar9;
          }
          *pfVar9 = fVar21;
        }
        pfVar9 = pfVar9 + 1;
        bVar6 = lVar17 < 0x3ff;
        lVar17 = lVar17 + 1;
      } while (bVar6);
    }
  }
LAB_015f767c:
  if (param_5 == 1) {
    lVar17 = 0;
    do {
      puVar11 = (undefined8 *)((long)param_6 + lVar17);
      lVar17 = lVar17 + 0x20;
      puVar11[1] = CONCAT44(SQRT((float)((ulong)puVar11[1] >> 0x20)),SQRT((float)puVar11[1]));
      *puVar11 = CONCAT44(SQRT((float)((ulong)*puVar11 >> 0x20)),SQRT((float)*puVar11));
      puVar11[3] = CONCAT44(SQRT((float)((ulong)puVar11[3] >> 0x20)),SQRT((float)puVar11[3]));
      puVar11[2] = CONCAT44(SQRT((float)((ulong)puVar11[2] >> 0x20)),SQRT((float)puVar11[2]));
    } while (lVar17 != 0x1000);
  }
  return;
}


// ==== 015f7704  FUN_015f7704  size=2008

void FUN_015f7704(long param_1,float *param_2,void *param_3,ulong param_4)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  void *local_70;
  ulong uStack_68;
  
  uVar3 = 0x400;
  if ((*(uint *)(param_1 + 0x60) & 2) != 0) {
    uVar3 = 0x7fe;
  }
  if (0 < (long)param_4) {
    uVar3 = param_4;
  }
  lVar9 = uVar3 - 0x400;
  if ((*(uint *)(param_1 + 0x60) & 2) != 0) {
    lVar9 = (uVar3 >> 1) - 0x3ff;
  }
  if (lVar9 == 0) {
    FUN_015f7efc(param_1,param_2,param_3,uVar3 & 0xffffffff);
    if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
      return;
    }
    fVar20 = (float)(1.0 / (double)(long)uVar3);
    if (uVar3 < 8) {
      uVar7 = 0;
      pfVar8 = param_2;
    }
    else {
      uVar7 = uVar3 & 0xfffffffffffffff8;
      pfVar8 = param_2 + uVar7;
      param_2 = param_2 + 4;
      uVar11 = uVar7;
      do {
        uVar11 = uVar11 - 8;
        *(ulong *)(param_2 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + -2) >> 0x20) * fVar20,
                      (float)*(undefined8 *)(param_2 + -2) * fVar20);
        *(ulong *)(param_2 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + -4) >> 0x20) * fVar20,
                      (float)*(undefined8 *)(param_2 + -4) * fVar20);
        *(ulong *)(param_2 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20) * fVar20,
                      (float)*(undefined8 *)(param_2 + 2) * fVar20);
        *(ulong *)param_2 =
             CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) * fVar20,
                      (float)*(undefined8 *)param_2 * fVar20);
        param_2 = param_2 + 8;
      } while (uVar11 != 0);
      if (uVar3 == uVar7) {
        return;
      }
    }
    lVar9 = uVar3 - uVar7;
    do {
      lVar9 = lVar9 + -1;
      *pfVar8 = *pfVar8 * fVar20;
      pfVar8 = pfVar8 + 1;
    } while (lVar9 != 0);
    return;
  }
  uVar11 = lVar9 + 0x400;
  uVar7 = uVar11;
  if (-1 < lVar9) {
    uVar7 = 0x400;
  }
  local_70 = (void *)0x0;
  uStack_68 = 0;
                    /* try { // try from 015f7774 to 015f7783 has its CatchHandler @ 015f7ee0 */
  FUN_00a4ff60(&local_70,uVar11,1,uVar11);
  uVar12 = uStack_68;
  pvVar2 = local_70;
  uVar11 = uStack_68;
  if ((long)uStack_68 < 0) {
    uVar11 = uStack_68 + 1;
  }
  uVar19 = uVar11 & 0xfffffffffffffffe;
  if ((long)uStack_68 < 2) {
    if ((long)uStack_68 <= (long)uVar19) goto LAB_015f77c4;
LAB_015f7b24:
    memset((void *)((long)pvVar2 + uVar19 * 8),0,uVar12 * 8 + ((long)uVar11 >> 1) * -0x10);
    if ((*(byte *)(param_1 + 0x60) >> 1 & 1) == 0) goto LAB_015f77cc;
LAB_015f7b44:
    uVar11 = (ulong)local_70 >> 3 & 1;
    if ((long)uVar7 <= (long)uVar11 || ((ulong)local_70 & 7) != 0) {
      uVar11 = uVar7;
    }
    lVar9 = uVar7 - uVar11;
    iVar1 = (uint)lVar9 + (((uint)lVar9 & 0x8000) >> 0xf);
    uVar4 = iVar1 * 0x10000 >> 0x11;
    uVar12 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
    if (0 < (long)uVar11) {
      if ((uVar11 < 8) ||
         ((local_70 < (void *)((long)param_3 + uVar11 * 8) &&
          (param_3 < (void *)((long)local_70 + uVar11 * 8))))) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar11 & 0xfffffffffffffff8;
        puVar5 = (undefined8 *)((long)param_3 + 0x20);
        puVar10 = (undefined8 *)((long)local_70 + 0x20);
        uVar14 = uVar19;
        do {
          uVar22 = puVar5[-4];
          uVar23 = puVar5[-1];
          uVar21 = puVar5[-2];
          uVar27 = puVar5[1];
          uVar26 = *puVar5;
          uVar25 = puVar5[3];
          uVar24 = puVar5[2];
          uVar14 = uVar14 - 8;
          puVar10[-3] = puVar5[-3];
          puVar10[-4] = uVar22;
          puVar10[-1] = uVar23;
          puVar10[-2] = uVar21;
          puVar10[1] = uVar27;
          *puVar10 = uVar26;
          puVar10[3] = uVar25;
          puVar10[2] = uVar24;
          puVar5 = puVar5 + 8;
          puVar10 = puVar10 + 8;
        } while (uVar14 != 0);
        if (uVar11 == uVar19) goto LAB_015f7bc0;
      }
      lVar13 = uVar11 - uVar19;
      puVar5 = (undefined8 *)((long)param_3 + uVar19 * 8);
      puVar10 = (undefined8 *)((long)local_70 + uVar19 * 8);
      do {
        lVar13 = lVar13 + -1;
        *puVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar13 != 0);
    }
LAB_015f7bc0:
    lVar13 = uVar12 + uVar11;
    if (1 < lVar9) {
      puVar5 = (undefined8 *)((long)param_3 + uVar11 * 8);
      puVar10 = (undefined8 *)((long)local_70 + uVar11 * 8);
      uVar19 = uVar11;
      do {
        uVar21 = *puVar5;
        uVar19 = uVar19 + 2;
        puVar10[1] = puVar5[1];
        *puVar10 = uVar21;
        puVar5 = puVar5 + 2;
        puVar10 = puVar10 + 2;
      } while ((long)uVar19 < lVar13);
    }
    if (lVar13 < (long)uVar7) {
      uVar19 = lVar9 - uVar12;
      if (7 < uVar19) {
        pvVar2 = (void *)((long)local_70 + (uVar11 + uVar12) * 8);
        lVar9 = ((long)((ulong)(uint)(int)(short)iVar1 << 0x20) >> 0x21) * 0x10 + uVar11 * 8;
        if (((void *)((long)param_3 + uVar7 * 8) <= pvVar2) ||
           ((void *)((long)local_70 + uVar7 * 8) <= (void *)((long)param_3 + lVar9))) {
          uVar12 = uVar19 & 0xfffffffffffffff8;
          lVar13 = lVar13 + uVar12;
          puVar5 = (undefined8 *)((long)param_3 + lVar9 + 0x20);
          puVar10 = (undefined8 *)((long)pvVar2 + 0x20);
          uVar11 = uVar12;
          do {
            uVar22 = puVar5[-4];
            uVar23 = puVar5[-1];
            uVar21 = puVar5[-2];
            uVar27 = puVar5[1];
            uVar26 = *puVar5;
            uVar25 = puVar5[3];
            uVar24 = puVar5[2];
            uVar11 = uVar11 - 8;
            puVar10[-3] = puVar5[-3];
            puVar10[-4] = uVar22;
            puVar10[-1] = uVar23;
            puVar10[-2] = uVar21;
            puVar10[1] = uVar27;
            *puVar10 = uVar26;
            puVar10[3] = uVar25;
            puVar10[2] = uVar24;
            puVar5 = puVar5 + 8;
            puVar10 = puVar10 + 8;
          } while (uVar11 != 0);
          if (uVar19 == uVar12) goto LAB_015f7c94;
        }
      }
      lVar9 = uVar7 - lVar13;
      puVar5 = (undefined8 *)((long)local_70 + lVar13 * 8);
      puVar10 = (undefined8 *)((long)param_3 + lVar13 * 8);
      do {
        lVar9 = lVar9 + -1;
        *puVar5 = *puVar10;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar9 != 0);
    }
LAB_015f7c94:
    *(undefined4 *)((long)local_70 + uVar7 * 8 + -4) = 0;
  }
  else {
    uVar14 = uVar19;
    if ((long)uVar19 < 3) {
      uVar14 = 2;
    }
    memset(local_70,0,uVar14 << 3);
    if ((long)uVar19 < (long)uVar12) goto LAB_015f7b24;
LAB_015f77c4:
    if ((*(byte *)(param_1 + 0x60) >> 1 & 1) != 0) goto LAB_015f7b44;
LAB_015f77cc:
    uVar7 = uVar7 >> 1;
    uVar11 = (ulong)local_70 >> 3 & 1;
    if (uVar7 <= uVar11 || ((ulong)local_70 & 7) != 0) {
      uVar11 = uVar7;
    }
    lVar13 = uVar7 - uVar11;
    iVar1 = (uint)lVar13 + (((uint)lVar13 & 0x8000) >> 0xf);
    uVar4 = iVar1 * 0x10000 >> 0x11;
    uVar12 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
    if (uVar11 != 0) {
      if ((uVar11 < 8) ||
         ((local_70 < (void *)((long)param_3 + uVar11 * 8) &&
          (param_3 < (void *)((long)local_70 + uVar11 * 8))))) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar11 & 0x7ffffffffffffff8;
        puVar5 = (undefined8 *)((long)param_3 + 0x20);
        puVar10 = (undefined8 *)((long)local_70 + 0x20);
        uVar14 = uVar19;
        do {
          uVar22 = puVar5[-4];
          uVar23 = puVar5[-1];
          uVar21 = puVar5[-2];
          uVar27 = puVar5[1];
          uVar26 = *puVar5;
          uVar25 = puVar5[3];
          uVar24 = puVar5[2];
          uVar14 = uVar14 - 8;
          puVar10[-3] = puVar5[-3];
          puVar10[-4] = uVar22;
          puVar10[-1] = uVar23;
          puVar10[-2] = uVar21;
          puVar10[1] = uVar27;
          *puVar10 = uVar26;
          puVar10[3] = uVar25;
          puVar10[2] = uVar24;
          puVar5 = puVar5 + 8;
          puVar10 = puVar10 + 8;
        } while (uVar14 != 0);
        if (uVar11 == uVar19) goto LAB_015f7848;
      }
      lVar17 = uVar11 - uVar19;
      puVar5 = (undefined8 *)((long)param_3 + uVar19 * 8);
      puVar10 = (undefined8 *)((long)local_70 + uVar19 * 8);
      do {
        lVar17 = lVar17 + -1;
        *puVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar17 != 0);
    }
LAB_015f7848:
    lVar17 = uVar12 + uVar11;
    if (1 < lVar13) {
      puVar5 = (undefined8 *)((long)param_3 + uVar11 * 8);
      puVar10 = (undefined8 *)((long)local_70 + uVar11 * 8);
      uVar19 = uVar11;
      do {
        uVar21 = *puVar5;
        uVar19 = uVar19 + 2;
        puVar10[1] = puVar5[1];
        *puVar10 = uVar21;
        puVar5 = puVar5 + 2;
        puVar10 = puVar10 + 2;
      } while ((long)uVar19 < lVar17);
    }
    uVar19 = uVar7 - 1;
    if (lVar17 < (long)uVar7) {
      uVar14 = lVar13 - uVar12;
      if (7 < uVar14) {
        pvVar2 = (void *)((long)local_70 + (uVar11 + uVar12) * 8);
        lVar13 = ((long)((ulong)(uint)(int)(short)iVar1 << 0x20) >> 0x21) * 0x10 + uVar11 * 8;
        if (((void *)((long)param_3 + uVar7 * 8) <= pvVar2) ||
           ((void *)((long)local_70 + uVar7 * 8) <= (void *)((long)param_3 + lVar13))) {
          uVar12 = uVar14 & 0xfffffffffffffff8;
          lVar17 = lVar17 + uVar12;
          puVar5 = (undefined8 *)((long)param_3 + lVar13 + 0x20);
          puVar10 = (undefined8 *)((long)pvVar2 + 0x20);
          uVar11 = uVar12;
          do {
            uVar22 = puVar5[-4];
            uVar23 = puVar5[-1];
            uVar21 = puVar5[-2];
            uVar27 = puVar5[1];
            uVar26 = *puVar5;
            uVar25 = puVar5[3];
            uVar24 = puVar5[2];
            uVar11 = uVar11 - 8;
            puVar10[-3] = puVar5[-3];
            puVar10[-4] = uVar22;
            puVar10[-1] = uVar23;
            puVar10[-2] = uVar21;
            puVar10[1] = uVar27;
            *puVar10 = uVar26;
            puVar10[3] = uVar25;
            puVar10[2] = uVar24;
            puVar5 = puVar5 + 8;
            puVar10 = puVar10 + 8;
          } while (uVar11 != 0);
          if (uVar14 == uVar12) goto LAB_015f7920;
        }
      }
      lVar13 = uVar7 - lVar17;
      puVar5 = (undefined8 *)((long)local_70 + lVar17 * 8);
      puVar10 = (undefined8 *)((long)param_3 + lVar17 * 8);
      do {
        lVar13 = lVar13 + -1;
        *puVar5 = *puVar10;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar13 != 0);
    }
LAB_015f7920:
    pvVar2 = (void *)((long)local_70 + (uStack_68 - uVar19) * 8);
    uVar11 = (ulong)pvVar2 >> 3 & 1;
    if ((long)uVar19 <= (long)uVar11 || ((ulong)pvVar2 & 7) != 0) {
      uVar11 = uVar19;
    }
    uVar14 = uVar19 - uVar11;
    uVar12 = uVar14;
    if ((long)uVar14 < 0) {
      uVar12 = uVar14 + 1;
    }
    uVar15 = uVar12 & 0xfffffffffffffffe;
    if (0 < (long)uVar11) {
      if ((uVar11 < 8) ||
         ((pvVar2 < (void *)((long)param_3 + uVar11 * 8 + uVar7 * -8 + 0x2008) &&
          ((long)param_3 + uVar7 * -8 + 0x2008 <
           (long)local_70 + ((uVar11 + uStack_68) - uVar7) * 8 + 8)))) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar11 & 0xfffffffffffffff8;
        puVar5 = (undefined8 *)((long)param_3 + uVar7 * -8 + 0x2028);
        uVar6 = uVar18;
        puVar10 = (undefined8 *)((long)local_70 + (uStack_68 - uVar7) * 8 + 0x28);
        do {
          uVar22 = puVar5[-4];
          uVar23 = puVar5[-1];
          uVar21 = puVar5[-2];
          uVar27 = puVar5[1];
          uVar26 = *puVar5;
          uVar25 = puVar5[3];
          uVar24 = puVar5[2];
          uVar6 = uVar6 - 8;
          puVar10[-3] = puVar5[-3];
          puVar10[-4] = uVar22;
          puVar10[-1] = uVar23;
          puVar10[-2] = uVar21;
          puVar10[1] = uVar27;
          *puVar10 = uVar26;
          puVar10[3] = uVar25;
          puVar10[2] = uVar24;
          puVar5 = puVar5 + 8;
          puVar10 = puVar10 + 8;
        } while (uVar6 != 0);
        if (uVar11 == uVar18) goto LAB_015f79dc;
      }
      lVar13 = uVar11 - uVar18;
      puVar5 = (undefined8 *)((long)local_70 + ((uVar18 + uStack_68) - uVar7) * 8);
      puVar10 = (undefined8 *)((long)param_3 + uVar18 * 8 + uVar7 * -8 + 0x2008);
      do {
        puVar5 = puVar5 + 1;
        lVar13 = lVar13 + -1;
        *puVar5 = *puVar10;
        puVar10 = puVar10 + 1;
      } while (lVar13 != 0);
    }
LAB_015f79dc:
    lVar13 = uVar15 + uVar11;
    if (1 < (long)uVar14) {
      uVar14 = uVar11;
      puVar5 = (undefined8 *)((long)param_3 + uVar11 * 8 + uVar7 * -8 + 0x2008);
      puVar10 = (undefined8 *)((long)local_70 + ((uVar11 + uStack_68) - uVar7) * 8 + 8);
      do {
        uVar21 = *puVar5;
        uVar14 = uVar14 + 2;
        puVar10[1] = puVar5[1];
        *puVar10 = uVar21;
        puVar5 = puVar5 + 2;
        puVar10 = puVar10 + 2;
      } while ((long)uVar14 < lVar13);
    }
    if (lVar13 < (long)uVar19) {
      uVar19 = (uVar7 + ~uVar11) - uVar15;
      if (7 < uVar19) {
        lVar16 = (uVar11 + uStack_68 + uVar15) - uVar7;
        lVar17 = ((long)uVar12 >> 1) * 0x10 + uVar11 * 8 + uVar7 * -8;
        if (((long)param_3 + 0x2000U <= (ulong)((long)local_70 + lVar16 * 8 + 8)) ||
           ((void *)((long)local_70 + uStack_68 * 8) <= (void *)((long)param_3 + lVar17 + 0x2008)))
        {
          uVar12 = uVar19 & 0xfffffffffffffff8;
          lVar13 = lVar13 + uVar12;
          puVar5 = (undefined8 *)((long)param_3 + lVar17 + 0x2028);
          puVar10 = (undefined8 *)((long)local_70 + lVar16 * 8 + 0x28);
          uVar11 = uVar12;
          do {
            uVar22 = puVar5[-4];
            uVar23 = puVar5[-1];
            uVar21 = puVar5[-2];
            uVar27 = puVar5[1];
            uVar26 = *puVar5;
            uVar25 = puVar5[3];
            uVar24 = puVar5[2];
            uVar11 = uVar11 - 8;
            puVar10[-3] = puVar5[-3];
            puVar10[-4] = uVar22;
            puVar10[-1] = uVar23;
            puVar10[-2] = uVar21;
            puVar10[1] = uVar27;
            *puVar10 = uVar26;
            puVar10[3] = uVar25;
            puVar10[2] = uVar24;
            puVar5 = puVar5 + 8;
            puVar10 = puVar10 + 8;
          } while (uVar11 != 0);
          if (uVar19 == uVar12) goto LAB_015f7aec;
        }
      }
      lVar13 = lVar13 - uVar7;
      do {
        lVar17 = lVar13 * 8;
        lVar13 = lVar13 + 1;
        *(undefined8 *)((long)local_70 + lVar17 + uStack_68 * 8 + 8) =
             *(undefined8 *)((long)param_3 + lVar17 + 0x2008);
      } while (lVar13 != -1);
    }
LAB_015f7aec:
    if (lVar9 < 0) {
      uVar11 = uVar3;
      if ((long)uVar3 < 0) {
        uVar11 = uVar3 + 1;
      }
      uVar21 = *(undefined8 *)((long)param_3 + ((long)uVar11 >> 1) * 8);
      uVar23 = *(undefined8 *)((long)param_3 + (0x400 - ((long)uVar11 >> 1)) * 8);
      *(ulong *)((long)local_70 + uVar7 * 8) =
           CONCAT44(((float)((ulong)uVar21 >> 0x20) + (float)((ulong)uVar23 >> 0x20)) * 0.5,
                    ((float)uVar21 + (float)uVar23) * 0.5);
    }
    else {
      lVar9 = uVar7 * 8;
      *(ulong *)((long)local_70 + lVar9) =
           CONCAT44((float)((ulong)*(undefined8 *)((long)param_3 + lVar9) >> 0x20) * 0.5,
                    (float)*(undefined8 *)((long)param_3 + lVar9) * 0.5);
      *(undefined8 *)((long)local_70 + (uStack_68 - uVar7) * 8) =
           *(undefined8 *)((long)local_70 + lVar9);
    }
  }
                    /* try { // try from 015f7d18 to 015f7d27 has its CatchHandler @ 015f7edc */
  FUN_015f7efc(param_1,param_2,local_70,uVar3 & 0xffffffff);
  if (((*(byte *)(param_1 + 0x60) & 1) == 0) && (0 < (long)uVar3)) {
    fVar20 = (float)(1.0 / (double)(long)uVar3);
    if (uVar3 < 8) {
      uVar7 = 0;
      pfVar8 = param_2;
    }
    else {
      uVar7 = uVar3 & 0xfffffffffffffff8;
      pfVar8 = param_2 + uVar7;
      param_2 = param_2 + 4;
      uVar11 = uVar7;
      do {
        uVar11 = uVar11 - 8;
        *(ulong *)(param_2 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + -2) >> 0x20) * fVar20,
                      (float)*(undefined8 *)(param_2 + -2) * fVar20);
        *(ulong *)(param_2 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + -4) >> 0x20) * fVar20,
                      (float)*(undefined8 *)(param_2 + -4) * fVar20);
        *(ulong *)(param_2 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20) * fVar20,
                      (float)*(undefined8 *)(param_2 + 2) * fVar20);
        *(ulong *)param_2 =
             CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) * fVar20,
                      (float)*(undefined8 *)param_2 * fVar20);
        param_2 = param_2 + 8;
      } while (uVar11 != 0);
      if (uVar3 == uVar7) goto LAB_015f7dac;
    }
    lVar9 = uVar3 - uVar7;
    do {
      lVar9 = lVar9 + -1;
      *pfVar8 = *pfVar8 * fVar20;
      pfVar8 = pfVar8 + 1;
    } while (lVar9 != 0);
  }
LAB_015f7dac:
  if (local_70 != (void *)0x0) {
    free(*(void **)((long)local_70 + -8));
  }
  return;
}


// ==== 015f7efc  FUN_015f7efc  size=728

void FUN_015f7efc(long param_1,undefined4 *param_2,float *param_3,uint param_4)

{
  size_t __n;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  
  uVar2 = (int)param_4 >> 1;
  if ((param_4 & 3) == 0) {
    lVar6 = FUN_015f5fec(param_1,(int)param_4 >> 2);
    plVar13 = (long *)(param_1 + 0x30);
    pfVar5 = (float *)*plVar13;
    uVar8 = (long)((ulong)param_4 << 0x20) >> 0x21;
    uVar15 = *(long *)(param_1 + 0x38) - (long)pfVar5 >> 3;
    if (uVar15 < uVar8) {
      FUN_0069f664(plVar13,uVar8 - uVar15);
      pfVar5 = (float *)*plVar13;
    }
    else if (uVar8 < uVar15) {
      *(float **)(param_1 + 0x38) = pfVar5 + uVar8 * 2;
    }
    lVar9 = uVar8 * 8;
    fVar16 = *param_3;
    fVar17 = param_3[uVar8 * 2];
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 + 1;
    }
    *pfVar5 = fVar16 + fVar17;
    pfVar5[1] = fVar16 - fVar17;
    if (3 < (int)param_4) {
      iVar1 = (int)uVar2 >> 1;
      if (iVar1 < 2) {
        iVar1 = 1;
      }
      lVar11 = 0;
      do {
        lVar9 = lVar9 + -8;
        fVar16 = *(float *)((long)param_3 + lVar11 + 8);
        fVar18 = *(float *)((long)param_3 + lVar11 + 0xc);
        fVar17 = *(float *)((long)param_3 + lVar9);
        fVar19 = ((float *)((long)param_3 + lVar9))[1];
        pfVar5 = (float *)(lVar6 + 4 + lVar11);
        local_68 = fVar16 - fVar17;
        fStack_64 = fVar18 + fVar19;
        local_70 = pfVar5[-1];
        fVar16 = fVar16 + fVar17;
        fVar19 = fVar18 - fVar19;
        fStack_6c = -*pfVar5;
        fVar17 = (float)FUN_01186e4c(&local_68,&local_70);
        lVar7 = *plVar13;
        *(float *)(lVar7 + lVar11 + 8) = fVar16 + fVar17;
        *(float *)(lVar7 + lVar11 + 0xc) = fVar19 + fVar18;
        lVar7 = *plVar13;
        lVar11 = lVar11 + 8;
        *(float *)(lVar7 + lVar9) = fVar16 - fVar17;
        ((float *)(lVar7 + lVar9))[1] = -(fVar19 - fVar18);
      } while ((ulong)(iVar1 + 1) * 8 + -8 != lVar11);
    }
    uVar4 = FUN_015f5a2c(param_1,uVar8 & 0xffffffff,1);
    FUN_015f6698(uVar4,0,param_2,*(undefined8 *)(param_1 + 0x30),1,1);
  }
  else {
    plVar13 = (long *)(param_1 + 0x30);
    uVar15 = (ulong)(int)param_4;
    uVar8 = *(long *)(param_1 + 0x38) - *plVar13 >> 3;
    if (uVar8 < uVar15) {
      FUN_0069f664(plVar13,uVar15 - uVar8);
    }
    else if (uVar15 < uVar8) {
      *(ulong *)(param_1 + 0x38) = *plVar13 + uVar15 * 8;
    }
    plVar12 = (long *)(param_1 + 0x48);
    uVar8 = *(long *)(param_1 + 0x50) - *plVar12 >> 3;
    if (uVar8 < uVar15) {
      FUN_0069f664(plVar12,uVar15 - uVar8);
    }
    else if (uVar15 < uVar8) {
      *(ulong *)(param_1 + 0x50) = *plVar12 + uVar15 * 8;
    }
    __n = (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3) + 8;
    if (__n != 0) {
      memmove((void *)*plVar13,param_3,__n);
    }
    if (1 < (int)param_4) {
      if ((int)uVar2 < 2) {
        uVar2 = 1;
      }
      lVar6 = 0;
      uVar8 = -(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3;
      do {
        lVar9 = *plVar13 + lVar6;
        fVar16 = *(float *)(lVar9 + 0xc);
        lVar6 = lVar6 + 8;
        lVar11 = *plVar13 + uVar8;
        uVar8 = uVar8 - 8;
        *(undefined4 *)(lVar11 + -8) = *(undefined4 *)(lVar9 + 8);
        *(float *)(lVar11 + -4) = -fVar16;
      } while ((ulong)(uVar2 + 1) * 8 + -8 != lVar6);
    }
    uVar10 = *(undefined8 *)(param_1 + 0x48);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar4 = FUN_015f5a2c(param_1,param_4,1);
    FUN_015f6698(uVar4,0,uVar10,uVar14,1,1);
    if (0 < (int)param_4) {
      lVar6 = 0;
      do {
        puVar3 = (undefined4 *)(*plVar12 + lVar6);
        lVar6 = lVar6 + 8;
        *param_2 = *puVar3;
        param_2 = param_2 + 1;
      } while ((ulong)param_4 * 8 - lVar6 != 0);
    }
  }
  return;
}


// ==== 015f81d4  FUN_015f81d4  size=688

void FUN_015f81d4(undefined8 *param_1,long param_2,ulong param_3,long *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  double dVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  
  lVar3 = *param_4;
  uVar8 = param_4[1] - lVar3;
  if (param_3 < param_2 + uVar8 * 4) {
    *param_1 = 0x7fc000007fc00000;
    *(undefined4 *)(param_1 + 1) = 0x7fc00000;
  }
  else {
    if (uVar8 == 0) {
      uVar26 = 0;
      fVar18 = 0.0;
    }
    else {
      uVar11 = (ulong)((long)uVar8 >> 2) >> 1;
      puVar1 = (undefined8 *)(param_2 + uVar11 * 0x10);
      fVar12 = -(float)*puVar1;
      fVar14 = -(float)((ulong)*puVar1 >> 0x20);
      fVar17 = -*(float *)(puVar1 + 1);
      fVar16 = *(float *)((long)puVar1 + 0xc);
      uVar2 = uVar8;
      if ((long)uVar8 < 0) {
        uVar2 = 0xffffffffffffffff;
      }
      uVar9 = lVar3 - param_4[1];
      auVar27._0_4_ = fVar12 * fVar12;
      auVar27._4_4_ = fVar14 * fVar14;
      auVar27._8_4_ = fVar17 * fVar17;
      auVar27._12_4_ = fVar16 * fVar16;
      auVar23 = NEON_ext(auVar27,auVar27,8,1);
      fVar18 = SQRT(auVar27._0_4_ + auVar27._4_4_ + auVar23._0_4_ + auVar23._4_4_);
      if (0 < (long)uVar2) {
        uVar2 = 1;
      }
      if ((long)uVar9 <= (long)uVar8) {
        uVar9 = uVar8;
      }
      fVar12 = fVar12 / fVar18;
      fVar14 = fVar14 / fVar18;
      fVar17 = fVar17 / fVar18;
      fVar16 = fVar16 / fVar18;
      auVar23._4_4_ = fVar14;
      auVar23._0_4_ = fVar12;
      auVar23._8_4_ = fVar17;
      auVar23._12_4_ = fVar16;
      auVar20._4_4_ = fVar14;
      auVar20._0_4_ = fVar12;
      auVar20._8_4_ = fVar17;
      auVar20._12_4_ = fVar16;
      auVar27 = NEON_ext(auVar23,auVar20,8,1);
      uVar8 = 0;
      pfVar10 = (float *)(param_2 + 0xc);
      uVar26 = 0;
      fVar18 = 0.0;
      auVar6._4_4_ = fVar14;
      auVar6._0_4_ = fVar12;
      auVar6._8_4_ = fVar17;
      auVar6._12_4_ = fVar16;
      auVar7._4_4_ = fVar14;
      auVar7._0_4_ = fVar12;
      auVar7._8_4_ = fVar17;
      auVar7._12_4_ = fVar16;
      auVar23 = NEON_ext(auVar6,auVar7,4,1);
      do {
        if (uVar11 != uVar8) {
          fVar13 = (float)*(undefined8 *)(pfVar10 + -3);
          fVar15 = (float)((ulong)*(undefined8 *)(pfVar10 + -3) >> 0x20);
          fVar19 = pfVar10[-1];
          fVar21 = *pfVar10;
          dVar24 = (double)CONCAT44(fVar16 * fVar15 + fVar14 * fVar21 + fVar12 * fVar19,
                                    fVar16 * fVar13 + fVar12 * fVar21 + auVar27._0_4_ * fVar15) -
                   (double)CONCAT44(auVar23._4_4_ * fVar13,auVar23._0_4_ * fVar19);
          fVar22 = (fVar17 + fVar21 * fVar16 * fVar19 + fVar14 * fVar13) - fVar12 * fVar15;
          fVar19 = ((fVar16 * fVar21 - fVar12 * fVar13) - fVar14 * fVar15) - fVar19 * fVar17;
          fVar21 = SUB84(dVar24,0);
          fVar13 = fVar21 * fVar21;
          fVar25 = (float)((ulong)dVar24 >> 0x20);
          fVar15 = fVar25 * fVar25;
          auVar4._4_4_ = fVar15;
          auVar4._0_4_ = fVar13;
          auVar4._8_4_ = fVar22 * fVar22;
          auVar4._12_4_ = fVar19 * fVar19;
          auVar5._4_4_ = fVar15;
          auVar5._0_4_ = fVar13;
          auVar5._8_4_ = fVar22 * fVar22;
          auVar5._12_4_ = fVar19 * fVar19;
          auVar20 = NEON_ext(auVar4,auVar5,8,1);
          fVar13 = SQRT(fVar13 + fVar15 + auVar20._0_4_ + auVar20._4_4_);
          fVar21 = fVar21 / fVar13;
          fVar25 = fVar25 / fVar13;
          fVar22 = fVar22 / fVar13;
          fVar19 = fVar19 / fVar13;
          fVar13 = fVar21 * fVar21 + fVar22 * fVar22 + fVar25 * fVar25;
          if (fVar13 < 9.9999994e-11) {
            fVar15 = 2.0 / fVar19 + (fVar13 * -0.6666667) / (fVar19 * fVar19 * fVar19);
          }
          else {
            if (1e-05 <= ABS(fVar19)) {
              fVar15 = atanf(SQRT(fVar13) / fVar19);
              fVar15 = fVar15 + fVar15;
            }
            else if (fVar19 <= 0.0) {
              fVar15 = -3.1415927;
            }
            else {
              fVar15 = 3.1415927;
            }
            fVar15 = fVar15 / SQRT(fVar13);
          }
          fVar13 = *(float *)(lVar3 + uVar8 * 4);
          uVar26 = CONCAT44((float)((ulong)uVar26 >> 0x20) + fVar25 * fVar15 * fVar13,
                            (float)uVar26 + fVar21 * fVar15 * fVar13);
          fVar18 = fVar13 + fVar22 * fVar15 * fVar18;
        }
        uVar8 = uVar8 + 1;
        pfVar10 = pfVar10 + 4;
      } while (uVar8 < uVar2 * (uVar9 >> 2));
    }
    *param_1 = CONCAT44(((float)((ulong)uVar26 >> 0x20) * 180.0) / 3.1415927,
                        ((float)uVar26 * 180.0) / 3.1415927);
    *(float *)(param_1 + 1) = (fVar18 * 180.0) / 3.1415927;
  }
  return;
}


// ==== 016063c4  FUN_016063c4  size=84

void FUN_016063c4(undefined8 *param_1)

{
  *param_1 = *(undefined8 *)(DAT_01a3d5f8 + 0x10);
  param_1[1] = *(undefined8 *)(DAT_01a3d600 + 0x10);
  param_1[2] = *(undefined8 *)(DAT_01a3d608 + 0x10);
  param_1[3] = *(undefined8 *)(DAT_01a3d610 + 0x10);
  param_1[4] = *(undefined8 *)(DAT_01a3d618 + 0x10);
  param_1[5] = *(undefined8 *)(DAT_01a3d620 + 0x10);
  return;
}


// ==== 01606418  FUN_01606418  size=388

void FUN_01606418(undefined8 *param_1)

{
  param_1[0xd] = *(undefined8 *)(DAT_01a3d628 + 0x10);
  param_1[0xe] = *(undefined8 *)(DAT_01a3d630 + 0x10);
  param_1[0xf] = *(undefined8 *)(DAT_01a3d638 + 0x10);
  param_1[0x13] = *(undefined8 *)(DAT_01a3d640 + 0x10);
  param_1[0x14] = *(undefined8 *)(DAT_01a3d648 + 0x10);
  param_1[0x12] = *(undefined8 *)(DAT_01a3d650 + 0x10);
  param_1[0x15] = *(undefined8 *)(DAT_01a3d658 + 0x10);
  param_1[0x16] = *(undefined8 *)(DAT_01a3d668 + 0x10);
  param_1[0x17] = *(undefined8 *)(DAT_01a3d670 + 0x10);
  param_1[0x18] = *(undefined8 *)(DAT_01a3d660 + 0x10);
  param_1[0x1a] = *(undefined8 *)(DAT_01a3d678 + 0x10);
  *param_1 = *(undefined8 *)(DAT_01a3d6a0 + 0x10);
  param_1[1] = *(undefined8 *)(DAT_01a3d6a8 + 0x10);
  param_1[2] = *(undefined8 *)(DAT_01a3d6b0 + 0x10);
  param_1[3] = *(undefined8 *)(DAT_01a3d6b8 + 0x10);
  param_1[0xb] = *(undefined8 *)(DAT_01a3d6c8 + 0x10);
  param_1[10] = *(undefined8 *)(DAT_01a3d688 + 0x10);
  param_1[0xc] = *(undefined8 *)(DAT_01a3d6d0 + 0x10);
  param_1[8] = *(undefined8 *)(DAT_01a3d680 + 0x10);
  param_1[9] = *(undefined8 *)(DAT_01a3d6c0 + 0x10);
  param_1[4] = *(undefined8 *)(DAT_01a3d690 + 0x10);
  param_1[5] = *(undefined8 *)(DAT_01a3d698 + 0x10);
  *(byte *)(param_1 + 6) = *(byte *)(DAT_01a3d6d8 + 0x10) & 1;
  param_1[7] = *(undefined8 *)(DAT_01a3d6e0 + 0x10);
  param_1[0x1d] = *(undefined8 *)(DAT_01a3d6e8 + 0x10);
  *(float *)(param_1 + 0x1b) = (float)*(double *)(DAT_01a3d6f8 + 0x10);
  *(float *)((long)param_1 + 0xdc) = (float)*(double *)(DAT_01a3d700 + 0x10);
  *(byte *)(param_1 + 0x1c) = *(byte *)(DAT_01a3d6f0 + 0x10) & 1;
  *(byte *)(param_1 + 0x1f) = *(byte *)(DAT_01a3d708 + 0x10) & 1;
  return;
}


// ==== 0160cc98  FUN_0160cc98  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0160cc98(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_0040ecd8;
  uVar1 = _DAT_0040ecd0;
  *(undefined4 *)(param_1 + 2) = 5;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 0160fd28  FUN_0160fd28  size=1064

/* WARNING: Removing unreachable block (ram,0x01610090) */
/* WARNING: Removing unreachable block (ram,0x01610144) */

void FUN_0160fd28(long param_1,long param_2)

{
  double *pdVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 local_40;
  
  pdVar1 = (double *)(param_2 + 0xf0);
  if (*(int *)(param_1 + 8) != 2) {
    pdVar1 = (double *)(param_2 + 0x360);
  }
  uVar2 = FUN_01610210(pdVar1 + 2,param_2 + 0x10);
  iVar4 = *(int *)(param_1 + 0x28);
  dVar6 = pdVar1[0x3a] + *(double *)(param_1 + 0x20);
  if (1 < iVar4 - 1U) {
    if (iVar4 != 0) goto LAB_0160fe10;
    if (*pdVar1 <= dVar6) goto LAB_0160fe0c;
    iVar4 = 2;
    if (((*(double *)(param_1 + 0x10) <= pdVar1[0x3c] - *(double *)(param_2 + 0x38)) ||
        (((uVar2 ^ 1) & 1) != 0)) ||
       (dVar6 = *(double *)(param_2 + 0x30) - pdVar1[0x3b],
       dVar7 = *(double *)(param_2 + 0x38) - pdVar1[0x3c],
       dVar8 = *(double *)(param_2 + 0x40) - pdVar1[0x3d],
       *(double *)(param_1 + 0x18) <= SQRT(dVar6 * dVar6 + dVar7 * dVar7 + dVar8 * dVar8)))
    goto LAB_0160fe10;
    if ((*(uint *)(PTR_PTR_019a6a40 + 0x10) & 0xf) < 3) goto LAB_0160fe20;
    switch(*(undefined4 *)(param_1 + 8)) {
    case 0:
      local_40 = 0;
      uStack_47 = 0x55;
      uStack_46 = 0x6b6e;
      uStack_44 = 0x6e;
      uStack_43 = 0x6f;
      uStack_42 = 0x77;
      uStack_41 = 0x6e;
      uVar3 = 7;
      break;
    case 1:
      uVar5 = 0x7466654c;
      goto LAB_0161010c;
    case 2:
      uStack_47 = 0x52;
      uStack_46 = 0x6769;
      uStack_44 = 0x68;
      uStack_43 = 0x74;
      uStack_42 = 0;
      uVar3 = 5;
      break;
    case 3:
      uVar5 = 0x656e6f4e;
LAB_0161010c:
      uStack_43 = 0;
      uStack_47 = (undefined1)uVar5;
      uStack_46 = (undefined2)((uint)uVar5 >> 8);
      uStack_44 = (undefined1)((uint)uVar5 >> 0x18);
      uVar3 = 4;
      break;
    default:
      uVar3 = 0;
      uStack_47 = 0;
    }
                    /* try { // try from 01610120 to 0161013b has its CatchHandler @ 01610150 */
    FUN_0069cf20(PTR_PTR_019a6a40,3,"[{}] activated",0xe,&uStack_47,uVar3);
LAB_0160fe20:
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(double *)(param_1 + 0x30) = *pdVar1;
    dVar6 = pdVar1[2];
    *(double *)(param_1 + 0x48) = pdVar1[3];
    *(double *)(param_1 + 0x40) = dVar6;
    dVar6 = pdVar1[4];
    *(double *)(param_1 + 0x58) = pdVar1[5];
    *(double *)(param_1 + 0x50) = dVar6;
    dVar6 = pdVar1[6];
    *(double *)(param_1 + 0x68) = pdVar1[7];
    *(double *)(param_1 + 0x60) = dVar6;
    *(double *)(param_1 + 0x70) = pdVar1[8];
    dVar6 = pdVar1[10];
    *(double *)(param_1 + 0x88) = pdVar1[0xb];
    *(double *)(param_1 + 0x80) = dVar6;
    dVar6 = pdVar1[0xc];
    *(double *)(param_1 + 0x98) = pdVar1[0xd];
    *(double *)(param_1 + 0x90) = dVar6;
    dVar6 = pdVar1[0xe];
    *(double *)(param_1 + 0xa8) = pdVar1[0xf];
    *(double *)(param_1 + 0xa0) = dVar6;
    dVar6 = pdVar1[0x10];
    *(double *)(param_1 + 0xb8) = pdVar1[0x11];
    *(double *)(param_1 + 0xb0) = dVar6;
    *(double *)(param_1 + 0xc0) = pdVar1[0x12];
    dVar6 = pdVar1[0x13];
    *(double *)(param_1 + 0xd0) = pdVar1[0x14];
    *(double *)(param_1 + 200) = dVar6;
    *(double *)(param_1 + 0xd8) = pdVar1[0x15];
    dVar6 = pdVar1[0x16];
    *(double *)(param_1 + 0xe8) = pdVar1[0x17];
    *(double *)(param_1 + 0xe0) = dVar6;
    *(double *)(param_1 + 0xf0) = pdVar1[0x18];
    dVar6 = pdVar1[0x19];
    *(double *)(param_1 + 0x100) = pdVar1[0x1a];
    *(double *)(param_1 + 0xf8) = dVar6;
    *(double *)(param_1 + 0x108) = pdVar1[0x1b];
    dVar6 = pdVar1[0x47];
    dVar10 = *(double *)(param_2 + 0x10);
    dVar8 = *(double *)(param_2 + 0x18);
    dVar11 = *(double *)(param_2 + 0x20);
    dVar14 = *(double *)(param_2 + 0x28);
    dVar15 = dVar11 * pdVar1[0x45] - dVar6 * dVar10;
    dVar7 = pdVar1[0x46] * dVar10 - dVar8 * pdVar1[0x45];
    dVar13 = dVar8 * dVar6 - dVar11 * pdVar1[0x46];
    dVar16 = pdVar1[0x45];
    dVar7 = dVar7 + dVar7;
    dVar13 = dVar13 + dVar13;
    dVar15 = dVar15 + dVar15;
    dVar12 = *(double *)(param_2 + 0x30);
    dVar9 = *(double *)(param_2 + 0x40);
    *(double *)(param_1 + 0x68) =
         *(double *)(param_2 + 0x38) +
         pdVar1[0x46] + dVar15 * dVar14 + (dVar11 * dVar13 - dVar7 * dVar10);
    *(double *)(param_1 + 0x60) =
         dVar12 + dVar16 + dVar13 * dVar14 + (dVar8 * dVar7 - dVar11 * dVar15);
    *(double *)(param_1 + 0x70) =
         dVar9 + dVar6 + dVar7 * dVar14 + (dVar10 * dVar15 - dVar8 * dVar13);
    return;
  }
  if (dVar6 < *pdVar1) {
    if (iVar4 != 1) {
      *(undefined4 *)(param_1 + 0x28) = 2;
      return;
    }
    goto LAB_0160fe20;
  }
  if ((iVar4 != 1) || ((*(uint *)(PTR_PTR_019a6a40 + 0x10) & 0xf) < 3)) {
LAB_0160fe0c:
    iVar4 = 0;
LAB_0160fe10:
    *(int *)(param_1 + 0x28) = iVar4;
    return;
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 0:
    local_40 = 0;
    uStack_47 = 0x55;
    uStack_46 = 0x6b6e;
    uStack_44 = 0x6e;
    uStack_43 = 0x6f;
    uStack_42 = 0x77;
    uStack_41 = 0x6e;
    uVar3 = 7;
    break;
  case 1:
    uVar5 = 0x7466654c;
    goto LAB_01610058;
  case 2:
    uStack_47 = 0x52;
    uStack_46 = 0x6769;
    uStack_44 = 0x68;
    uStack_43 = 0x74;
    uStack_42 = 0;
    uVar3 = 5;
    break;
  case 3:
    uVar5 = 0x656e6f4e;
LAB_01610058:
    uStack_43 = 0;
    uStack_47 = (undefined1)uVar5;
    uStack_46 = (undefined2)((uint)uVar5 >> 8);
    uStack_44 = (undefined1)((uint)uVar5 >> 0x18);
    uVar3 = 4;
    break;
  default:
    uVar3 = 0;
    uStack_47 = 0;
  }
                    /* try { // try from 0161006c to 01610087 has its CatchHandler @ 01610154 */
  FUN_0069cf20(PTR_PTR_019a6a40,3,"[{}] deactivated",0x10,&uStack_47,uVar3);
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


// ==== 01610170  FUN_01610170  size=152

bool FUN_01610170(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 1) {
    *param_2 = *(undefined8 *)(param_1 + 0x30);
    uVar2 = *(undefined8 *)(param_1 + 0x40);
    param_2[3] = *(undefined8 *)(param_1 + 0x48);
    param_2[2] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    param_2[5] = *(undefined8 *)(param_1 + 0x58);
    param_2[4] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x60);
    param_2[7] = *(undefined8 *)(param_1 + 0x68);
    param_2[6] = uVar2;
    param_2[8] = *(undefined8 *)(param_1 + 0x70);
    uVar2 = *(undefined8 *)(param_1 + 0x80);
    param_2[0xb] = *(undefined8 *)(param_1 + 0x88);
    param_2[10] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x90);
    param_2[0xd] = *(undefined8 *)(param_1 + 0x98);
    param_2[0xc] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xa0);
    param_2[0xf] = *(undefined8 *)(param_1 + 0xa8);
    param_2[0xe] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xb0);
    param_2[0x11] = *(undefined8 *)(param_1 + 0xb8);
    param_2[0x10] = uVar2;
    param_2[0x12] = *(undefined8 *)(param_1 + 0xc0);
    uVar2 = *(undefined8 *)(param_1 + 200);
    param_2[0x14] = *(undefined8 *)(param_1 + 0xd0);
    param_2[0x13] = uVar2;
    param_2[0x15] = *(undefined8 *)(param_1 + 0xd8);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    param_2[0x17] = *(undefined8 *)(param_1 + 0xe8);
    param_2[0x16] = uVar2;
    param_2[0x18] = *(undefined8 *)(param_1 + 0xf0);
    uVar2 = *(undefined8 *)(param_1 + 0xf8);
    param_2[0x1a] = *(undefined8 *)(param_1 + 0x100);
    param_2[0x19] = uVar2;
    param_2[0x1b] = *(undefined8 *)(param_1 + 0x108);
  }
  return iVar1 == 1;
}


// ==== 01610208  FUN_01610208  size=8

void FUN_01610208(long param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


// ==== 01610210  FUN_01610210  size=128

bool FUN_01610210(long param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = *param_2;
  dVar1 = param_2[1];
  dVar3 = param_2[2] * 0.0;
  dVar5 = dVar1 - dVar3;
  dVar3 = dVar3 - dVar2;
  dVar4 = dVar2 * 0.0 - dVar1 * 0.0;
  dVar5 = dVar5 + dVar5;
  dVar3 = dVar3 + dVar3;
  dVar4 = dVar4 + dVar4;
  return 0.0 < (param_2[3] * dVar5 + 0.0 + (dVar1 * dVar4 - param_2[2] * dVar3)) *
               (*(double *)(param_1 + 0x20) - param_2[4]) + 0.0 +
               (dVar4 * param_2[3] + 1.0 + (dVar2 * dVar3 - dVar1 * dVar5)) *
               (*(double *)(param_1 + 0x30) - param_2[6]);
}


// ==== 016105f4  FUN_016105f4  size=144

void FUN_016105f4(long *param_1)

{
  void *__ptr;
  long *plVar1;
  code *pcVar2;
  
  __ptr = (void *)param_1[0x27];
  *param_1 = (long)(PTR_DAT_019a6a70 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x28] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[0x24];
  if (param_1 + 0x20 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_01610648;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_01610648:
  plVar1 = (long *)param_1[0x1e];
  if (param_1 + 0x1a == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x01610678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01610668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 01610684  FUN_01610684  size=140

void FUN_01610684(long *param_1)

{
  void *__ptr;
  long *plVar1;
  code *pcVar2;
  
  __ptr = (void *)param_1[0x27];
  *param_1 = (long)(PTR_DAT_019a6a70 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x28] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[0x24];
  if (param_1 + 0x20 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_016106d4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_016106d4;
  }
  plVar1 = (long *)param_1[0x1e];
  if (param_1 + 0x1a == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_01610704;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_01610704:
  free(param_1);
  return;
}


// ==== 01610710  FUN_01610710  size=1216

void FUN_01610710(long param_1,long param_2)

{
  undefined8 uVar1;
  double *pdVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  char *pcVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double dVar32;
  double dVar33;
  double dVar34;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double local_58;
  double dStack_50;
  double local_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  pdVar2 = (double *)(param_2 + 0xf0);
  if (*(int *)(param_1 + 8) != 2) {
    pdVar2 = (double *)(param_2 + 0x360);
  }
  local_78 = *pdVar2;
  dStack_68 = pdVar2[0x1a];
  local_70 = pdVar2[0x19];
  local_60 = pdVar2[0x1b];
  dStack_50 = pdVar2[0x17];
  local_58 = pdVar2[0x16];
  local_48 = pdVar2[0x18];
  FUN_01610bd0(param_1 + 0xc0,&local_78);
  if (*(char *)(param_1 + 0x150) == '\0') {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x58);
  dVar19 = 1.0;
  if (uVar3 == 3) {
    dVar19 = *(double *)(param_1 + 0x40);
  }
  iVar4 = *(int *)(param_1 + 400);
  dVar18 = pdVar2[0x3a];
  dVar17 = *pdVar2;
  if (iVar4 < 2) {
LAB_016108c4:
    uVar16 = 0;
  }
  else {
    dVar21 = *(double *)(param_1 + 0x180);
    dVar20 = *(double *)(param_1 + 0x178);
    dVar22 = (double)iVar4;
    dVar25 = *(double *)(param_1 + 0x188);
    dVar32 = (double)(iVar4 + -1);
    auVar30._0_8_ = (*(double *)(param_1 + 0x160) - (dVar20 * dVar20) / dVar22) / dVar32;
    auVar30._8_8_ = (*(double *)(param_1 + 0x168) - (dVar21 * dVar21) / dVar22) / dVar32;
    dVar32 = (*(double *)(param_1 + 0x170) - (dVar25 * dVar25) / dVar22) / dVar32;
    auVar31 = NEON_fminp(auVar30,auVar30,8);
    dVar9 = dVar32;
    if (auVar31._0_8_ <= dVar32) {
      dVar9 = auVar31._0_8_;
    }
    if (dVar9 <= -(dVar19 * *(double *)(param_1 + 0x30))) goto LAB_016108c4;
    auVar30 = NEON_fmaxp(auVar30,auVar30,8);
    if (dVar32 <= auVar30._0_8_) {
      dVar32 = auVar30._0_8_;
    }
    if ((dVar19 * *(double *)(param_1 + 0x30) <= dVar32) ||
       (iVar4 = *(int *)(param_1 + 0x1c8), iVar4 < 2)) goto LAB_016108c4;
    dVar27 = *(double *)(param_1 + 0x1b8);
    dVar26 = *(double *)(param_1 + 0x1b0);
    dVar28 = *(double *)(param_1 + 0x1c0);
    dVar29 = (double)iVar4;
    dVar32 = (double)(iVar4 + -1);
    dVar33 = (*(double *)(param_1 + 0x198) - (dVar26 * dVar26) / dVar29) / dVar32;
    dVar34 = (*(double *)(param_1 + 0x1a0) - (dVar27 * dVar27) / dVar29) / dVar32;
    dVar32 = (*(double *)(param_1 + 0x1a8) - (dVar28 * dVar28) / dVar29) / dVar32;
    auVar31._8_8_ = dVar34;
    auVar31._0_8_ = dVar33;
    auVar6._8_8_ = dVar34;
    auVar6._0_8_ = dVar33;
    auVar30 = NEON_fminp(auVar31,auVar6,8);
    dVar9 = dVar32;
    if (auVar30._0_8_ <= dVar32) {
      dVar9 = auVar30._0_8_;
    }
    if (dVar9 <= -(dVar19 * *(double *)(param_1 + 0x38))) goto LAB_016108c4;
    auVar7._8_8_ = dVar34;
    auVar7._0_8_ = dVar33;
    auVar8._8_8_ = dVar34;
    auVar8._0_8_ = dVar33;
    auVar30 = NEON_fmaxp(auVar7,auVar8,8);
    if (dVar32 <= auVar30._0_8_) {
      dVar32 = auVar30._0_8_;
    }
    if (dVar19 * *(double *)(param_1 + 0x38) <= dVar32) goto LAB_016108c4;
    uVar16 = 1;
    *(double *)(param_1 + 0x1d8) = dVar21 / dVar22;
    *(double *)(param_1 + 0x1d0) = dVar20 / dVar22;
    *(double *)(param_1 + 0x1e0) = dVar25 / dVar22;
    *(double *)(param_1 + 0x1f0) = dVar27 / dVar29;
    *(double *)(param_1 + 0x1e8) = dVar26 / dVar29;
    *(double *)(param_1 + 0x1f8) = dVar28 / dVar29;
  }
  dVar19 = 1.0;
  if (uVar3 == 3) {
    dVar19 = *(double *)(param_1 + 0x40);
  }
  iVar4 = *(int *)(param_1 + 0x134);
  lStack_38 = (long)iVar4;
  if (iVar4 < 1) {
    local_40 = "length_";
    local_30 = "1";
    uStack_28 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("length_ >= 1",&local_40,"buffer is empty",0xf);
  }
  lVar12 = *(long *)(param_1 + 0x138);
  iVar4 = iVar4 + *(int *)(param_1 + 0x130) + -1;
  uVar14 = (*(long *)(param_1 + 0x140) - lVar12 >> 3) * 0x6db6db6db6db6db7;
  iVar5 = 0;
  if (uVar14 != 0) {
    iVar5 = (int)((ulong)(long)iVar4 / uVar14);
  }
  iVar4 = iVar4 - iVar5 * (int)uVar14;
  lVar15 = lVar12 + (long)iVar4 * 0x38;
  auVar23._0_8_ = *(double *)(lVar15 + 8) - *(double *)(param_1 + 0x1d0);
  auVar23._8_8_ = *(double *)(lVar15 + 0x10) - *(double *)(param_1 + 0x1d8);
  dVar32 = *(double *)(lVar15 + 0x18) - *(double *)(param_1 + 0x1e0);
  auVar30 = NEON_fminp(auVar23,auVar23,8);
  dVar9 = dVar32;
  if (auVar30._0_8_ <= dVar32) {
    dVar9 = auVar30._0_8_;
  }
  uVar13 = uVar3;
  if (-(dVar19 * *(double *)(param_1 + 0x20)) < dVar9) {
    auVar30 = NEON_fmaxp(auVar23,auVar23,8);
    if (dVar32 <= auVar30._0_8_) {
      dVar32 = auVar30._0_8_;
    }
    if (dVar19 * *(double *)(param_1 + 0x20) <= dVar32) goto LAB_016109dc;
    lVar12 = lVar12 + (long)iVar4 * 0x38;
    auVar24._0_8_ = *(double *)(lVar12 + 0x20) - *(double *)(param_1 + 0x1e8);
    auVar24._8_8_ = *(double *)(lVar12 + 0x28) - *(double *)(param_1 + 0x1f0);
    dVar32 = *(double *)(lVar12 + 0x30) - *(double *)(param_1 + 0x1f8);
    auVar30 = NEON_fminp(auVar24,auVar24,8);
    dVar9 = dVar32;
    if (auVar30._0_8_ <= dVar32) {
      dVar9 = auVar30._0_8_;
    }
    if (dVar9 <= -(dVar19 * *(double *)(param_1 + 0x28))) goto LAB_016109dc;
    auVar30 = NEON_fmaxp(auVar24,auVar24,8);
    if (dVar32 <= auVar30._0_8_) {
      dVar32 = auVar30._0_8_;
    }
    uVar11 = (uint)(dVar32 < dVar19 * *(double *)(param_1 + 0x28));
    if (uVar3 < 4) goto LAB_016109e8;
    goto LAB_01610a88;
  }
LAB_016109dc:
  uVar11 = 0;
  if (3 < uVar3) goto LAB_01610a88;
LAB_016109e8:
  dVar18 = dVar18 + *(double *)(param_1 + 0x50);
  dVar19 = SQRT(pdVar2[0x45] * pdVar2[0x45] + pdVar2[0x46] * pdVar2[0x46] +
                pdVar2[0x47] * pdVar2[0x47]);
  uVar11 = uVar16 & uVar11;
  switch((ulong)(&switchD_01610a2c::switchdataD_004c548e)[uVar3] * 4 + 0x1610a30) {
  case 0x1610a30:
    uVar13 = uVar16;
    if (dVar17 <= dVar18 && uVar16 == 1) {
LAB_01610a54:
      uVar13 = uVar16;
      if (*(double *)(param_1 + 0x18) < dVar19) goto code_r0x01610a60;
    }
    break;
  case 0x1610a48:
    uVar16 = 1;
    uVar13 = uVar16;
    if (dVar17 <= dVar18) goto LAB_01610a54;
    break;
  case 0x1610a5c:
code_r0x01610a60:
    uVar16 = uVar11 | dVar18 < dVar17 | (uint)(*(double *)(param_1 + 0x18) < dVar19);
    uVar13 = 1;
    if (uVar16 != 0) {
      uVar13 = 2;
    }
    if ((uVar11 & uVar16) != 0) {
LAB_01610af0:
      if (uVar3 != 3) {
        if (2 < (*(uint *)(PTR_PTR_019a6a60 + 0x10) & 0xf)) {
          pcVar10 = "SwipeLeft";
          uVar1 = 4;
          if (*(int *)(param_1 + 8) == 2) {
            uVar1 = 5;
            pcVar10 = "SwipeRight";
          }
          FUN_0069cf20(PTR_PTR_019a6a60,3,"[{}] activated",0xe,pcVar10 + 5,uVar1);
        }
        dVar19 = pdVar2[2];
        *(double *)(param_1 + 0x68) = pdVar2[3];
        *(double *)(param_1 + 0x60) = dVar19;
        dVar19 = pdVar2[4];
        *(double *)(param_1 + 0x78) = pdVar2[5];
        *(double *)(param_1 + 0x70) = dVar19;
        dVar19 = pdVar2[6];
        *(double *)(param_1 + 0x88) = pdVar2[7];
        *(double *)(param_1 + 0x80) = dVar19;
        *(double *)(param_1 + 0x90) = pdVar2[8];
      }
      uVar13 = 3;
      goto LAB_01610b74;
    }
    break;
  case 0x1610aec:
    if (uVar11 != 0) goto LAB_01610af0;
    uVar13 = 0;
    if (uVar3 != 3) goto LAB_01610b74;
    goto LAB_01610a90;
  }
LAB_01610a88:
  if (uVar3 == 3) {
LAB_01610a90:
    if (2 < (*(uint *)(PTR_PTR_019a6a60 + 0x10) & 0xf)) {
      pcVar10 = "SwipeLeft";
      uVar1 = 4;
      if (*(int *)(param_1 + 8) == 2) {
        uVar1 = 5;
        pcVar10 = "SwipeRight";
      }
      FUN_0069cf20(PTR_PTR_019a6a60,3,"[{}] deactivated",0x10,pcVar10 + 5,uVar1);
    }
  }
LAB_01610b74:
  *(uint *)(param_1 + 0x58) = uVar13;
  return;
}


// ==== 01610bd0  FUN_01610bd0  size=748

void FUN_01610bd0(double *param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  double dVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  undefined8 uVar12;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  dVar10 = param_1[0xf];
  iVar5 = *(int *)((long)param_1 + 0x74);
  lVar3 = (long)param_1[0x10] - (long)dVar10 >> 3;
  uStack_58 = lVar3 * 0x6db6db6db6db6db7;
  if (uStack_58 - (long)iVar5 == 0) {
    if (iVar5 < 1) goto LAB_01610e9c;
    iVar11 = *(int *)(param_1 + 0xe);
    iVar8 = iVar5 + -1;
    iVar1 = 0;
    if (uStack_58 != 0) {
      iVar1 = (int)((ulong)(long)(iVar8 + iVar11) / uStack_58);
    }
    if (*(double *)((long)dVar10 + (long)((iVar8 + iVar11) - iVar1 * (int)uStack_58) * 0x38) +
        DAT_004184c0 <= *(double *)((long)dVar10 + (long)iVar11 * 0x38) + *param_1) {
      uVar6 = (long)*(int *)(param_1 + 1) + (long)(int)uStack_58;
      if (uVar6 <= uStack_58) {
        if (uVar6 <= uStack_58 && uStack_58 - uVar6 != 0) {
          param_1[0x10] = (double)((long)dVar10 + uVar6 * 0x38);
        }
      }
      else {
        FUN_01611760(param_1 + 0xf,uVar6 + lVar3 * -0x6db6db6db6db6db7);
      }
    }
    else {
      if ((long *)param_1[0xc] != (long *)0x0) {
        (**(code **)(*(long *)param_1[0xc] + 0x30))();
        iVar11 = *(int *)(param_1 + 0xe);
        iVar5 = *(int *)((long)param_1 + 0x74);
        uStack_58 = ((long)param_1[0x10] - (long)param_1[0xf] >> 3) * 0x6db6db6db6db6db7;
        iVar8 = iVar5 + -1;
      }
      iVar1 = 0;
      if (uStack_58 != 0) {
        iVar1 = (int)((ulong)(long)(iVar11 + 1) / uStack_58);
      }
      *(int *)(param_1 + 0xe) = (iVar11 + 1) - iVar1 * (int)uStack_58;
      *(int *)((long)param_1 + 0x74) = iVar8;
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & *(int *)((long)param_1 + 0xc) < iVar5;
    }
  }
  plVar2 = (long *)param_1[6];
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
  }
  iVar5 = *(int *)((long)param_1 + 0x74);
  uStack_58 = (long)iVar5 + 1;
  *(int *)((long)param_1 + 0x74) = (int)uStack_58;
  if (-1 < iVar5) {
    uVar6 = ((long)param_1[0x10] - (long)param_1[0xf] >> 3) * 0x6db6db6db6db6db7;
    iVar11 = 0;
    if (uVar6 != 0) {
      iVar11 = (int)((ulong)(long)(*(int *)(param_1 + 0xe) + iVar5) / uVar6);
    }
    puVar4 = (undefined8 *)
             ((long)param_1[0xf] +
             (long)((*(int *)(param_1 + 0xe) + iVar5) - iVar11 * (int)uVar6) * 0x38);
    *puVar4 = *param_2;
    uVar12 = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[1] = uVar12;
    puVar4[3] = param_2[3];
    uVar12 = param_2[4];
    puVar4[5] = param_2[5];
    puVar4[4] = uVar12;
    puVar4[6] = param_2[6];
    dVar10 = DAT_004184c0;
    iVar5 = *(int *)((long)param_1 + 0x74);
    if (0 < iVar5) {
      iVar11 = *(int *)(param_1 + 0xe);
      dVar7 = param_1[0xf];
      dVar9 = param_1[0x10];
      do {
        iVar8 = iVar5 + -1 + iVar11;
        uVar6 = ((long)dVar9 - (long)dVar7 >> 3) * 0x6db6db6db6db6db7;
        iVar1 = 0;
        if (uVar6 != 0) {
          iVar1 = (int)((ulong)(long)iVar8 / uVar6);
        }
        if (*(double *)((long)dVar7 + (long)(iVar8 - iVar1 * (int)uVar6) * 0x38) <
            *(double *)((long)dVar7 + (long)iVar11 * 0x38) + *param_1 + dVar10) {
          return;
        }
        iVar8 = iVar5;
        iVar5 = iVar5 + -1;
        if ((long *)param_1[0xc] != (long *)0x0) {
          (**(code **)(*(long *)param_1[0xc] + 0x30))();
          iVar11 = *(int *)(param_1 + 0xe);
          iVar8 = *(int *)((long)param_1 + 0x74);
          dVar7 = param_1[0xf];
          dVar9 = param_1[0x10];
          iVar5 = iVar8 + -1;
        }
        uVar6 = ((long)dVar9 - (long)dVar7 >> 3) * 0x6db6db6db6db6db7;
        iVar1 = 0;
        if (uVar6 != 0) {
          iVar1 = (int)((ulong)(long)(iVar11 + 1) / uVar6);
        }
        iVar11 = (iVar11 + 1) - iVar1 * (int)uVar6;
        *(int *)(param_1 + 0xe) = iVar11;
        *(int *)((long)param_1 + 0x74) = iVar5;
        *(bool *)(param_1 + 0x12) = *(int *)((long)param_1 + 0xc) < iVar8;
      } while (1 < iVar8);
    }
    return;
  }
LAB_01610e9c:
  local_60 = "length_";
  local_50 = "1";
  uStack_48 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("length_ >= 1",&local_60,"buffer is empty",0xf);
}


// ==== 01610ebc  FUN_01610ebc  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_01610ebc(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  uVar4 = _UNK_00414218;
  uVar7 = _DAT_00414210;
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 3) {
    iVar2 = *(int *)(param_1 + 0x134);
    lStack_28 = (long)iVar2;
    if (iVar2 < 1) {
      local_30 = "length_";
      local_20 = "1";
      uStack_18 = 1;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("length_ >= 1",&local_30,"buffer is empty",0xf);
    }
    iVar2 = iVar2 + *(int *)(param_1 + 0x130) + -1;
    uVar5 = (*(long *)(param_1 + 0x140) - *(long *)(param_1 + 0x138) >> 3) * 0x6db6db6db6db6db7;
    iVar3 = 0;
    if (uVar5 != 0) {
      iVar3 = (int)((ulong)(long)iVar2 / uVar5);
    }
    *param_2 = *(undefined8 *)
                (*(long *)(param_1 + 0x138) + (long)(iVar2 - iVar3 * (int)uVar5) * 0x38);
    uVar6 = *(undefined8 *)(param_1 + 0x60);
    param_2[3] = *(undefined8 *)(param_1 + 0x68);
    param_2[2] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x70);
    param_2[5] = *(undefined8 *)(param_1 + 0x78);
    param_2[4] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x80);
    param_2[7] = *(undefined8 *)(param_1 + 0x88);
    param_2[6] = uVar6;
    uVar6 = *(undefined8 *)(param_1 + 0x90);
    param_2[0xb] = uVar4;
    param_2[10] = uVar7;
    param_2[0xd] = 0x8000000000000000;
    param_2[0xc] = 0x8000000000000000;
    param_2[0xf] = uVar4;
    param_2[0xe] = uVar7;
    param_2[0x11] = 0x8000000000000000;
    param_2[0x10] = 0x8000000000000000;
    param_2[0x12] = 0xbff0000000000000;
    param_2[8] = uVar6;
    uVar7 = *(undefined8 *)(param_1 + 0xa0);
    param_2[0x14] = *(undefined8 *)(param_1 + 0xa8);
    param_2[0x13] = uVar7;
    param_2[0x15] = *(undefined8 *)(param_1 + 0xb0);
    uVar7 = *(undefined8 *)(param_1 + 0xa0);
    param_2[0x17] = *(undefined8 *)(param_1 + 0xa8);
    param_2[0x16] = uVar7;
    param_2[0x18] = *(undefined8 *)(param_1 + 0xb0);
    uVar7 = *(undefined8 *)(param_1 + 0xa0);
    param_2[0x1a] = *(undefined8 *)(param_1 + 0xa8);
    param_2[0x19] = uVar7;
    param_2[0x1b] = *(undefined8 *)(param_1 + 0xb0);
  }
  return iVar1 == 3;
}


// ==== 01610fe0  FUN_01610fe0  size=392

void FUN_01610fe0(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (2 < (*(uint *)(PTR_PTR_019a6a60 + 0x10) & 0xf)) {
    pcVar4 = "SwipeLeft";
    uVar1 = 4;
    if (*(int *)(param_1 + 8) == 2) {
      uVar1 = 5;
      pcVar4 = "SwipeRight";
    }
    FUN_0069cf20(PTR_PTR_019a6a60,3,"[{}] reset",10,pcVar4 + 5,uVar1);
  }
  iVar6 = *(int *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (0 < iVar6) {
    plVar5 = *(long **)(param_1 + 0x120);
    if (plVar5 == (long *)0x0) {
      uVar8 = (ulong)*(uint *)(param_1 + 0x130);
      uVar7 = (*(long *)(param_1 + 0x140) - *(long *)(param_1 + 0x138) >> 3) * 0x6db6db6db6db6db7;
      iVar6 = iVar6 + 1;
      do {
        uVar8 = (ulong)((int)uVar8 + 1);
        iVar6 = iVar6 + -1;
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = uVar8 / uVar7;
        }
        uVar8 = uVar8 - uVar3 * uVar7;
      } while (1 < iVar6);
      *(int *)(param_1 + 0x130) = (int)uVar8;
    }
    else {
      while( true ) {
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x30))
                    (plVar5,*(long *)(param_1 + 0x138) + (long)*(int *)(param_1 + 0x130) * 0x38);
          iVar6 = *(int *)(param_1 + 0x134);
        }
        uVar7 = (long)*(int *)(param_1 + 0x130) + 1;
        uVar8 = (*(long *)(param_1 + 0x140) - *(long *)(param_1 + 0x138) >> 3) * 0x6db6db6db6db6db7;
        iVar2 = 0;
        if (uVar8 != 0) {
          iVar2 = (int)(uVar7 / uVar8);
        }
        *(int *)(param_1 + 0x134) = iVar6 + -1;
        *(int *)(param_1 + 0x130) = (int)uVar7 - iVar2 * (int)uVar8;
        *(byte *)(param_1 + 0x150) = *(byte *)(param_1 + 0x150) & *(int *)(param_1 + 0xcc) < iVar6;
        if (iVar6 < 2) break;
        plVar5 = *(long **)(param_1 + 0x120);
        iVar6 = iVar6 + -1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  return;
}


// ==== 01611760  FUN_01611760  size=512

void FUN_01611760(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__s;
  size_t sVar7;
  void *__s_00;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * 0x6db6db6db6db6db7) < param_2) {
    pvVar8 = (void *)*param_1;
    lVar5 = (long)__s - (long)pvVar8 >> 3;
    uVar1 = lVar5 * 0x6db6db6db6db6db7 + param_2;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)pvVar8 >> 3;
    uVar6 = lVar2 * -0x2492492492492492;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x249249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
      uVar1 = 0x492492492492492;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x38);
    }
    __s_00 = (void *)(lVar2 + lVar5 * 8);
    sVar7 = ((param_2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
    memset(__s_00,0,sVar7);
    lVar5 = (long)__s_00 + sVar7;
    if (__s != pvVar8) {
      lVar3 = 0;
      do {
        lVar4 = lVar3 + -0x38;
        *(undefined8 *)((long)__s_00 + lVar3 + -0x38) = *(undefined8 *)((long)__s + lVar3 + -0x38);
        uVar10 = *(undefined8 *)((long)__s + lVar3 + -0x28);
        uVar9 = *(undefined8 *)((long)__s + lVar3 + -0x30);
        *(undefined8 *)((long)__s_00 + lVar3 + -0x20) = *(undefined8 *)((long)__s + lVar3 + -0x20);
        *(undefined8 *)((long)__s_00 + lVar3 + -0x28) = uVar10;
        *(undefined8 *)((long)__s_00 + lVar3 + -0x30) = uVar9;
        uVar10 = *(undefined8 *)((long)__s + lVar3 + -0x10);
        uVar9 = *(undefined8 *)((long)__s + lVar3 + -0x18);
        *(undefined8 *)((long)__s_00 + lVar3 + -8) = *(undefined8 *)((long)__s + lVar3 + -8);
        *(undefined8 *)((long)__s_00 + lVar3 + -0x10) = uVar10;
        *(undefined8 *)((long)__s_00 + lVar3 + -0x18) = uVar9;
        lVar3 = lVar4;
      } while ((long)pvVar8 - (long)__s != lVar4);
      __s = (void *)*param_1;
      __s_00 = (void *)((long)__s_00 + lVar4);
    }
    *param_1 = (long)__s_00;
    param_1[1] = lVar5;
    param_1[2] = lVar2 + uVar1 * 0x38;
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar7 = ((param_2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      memset(__s,0,sVar7);
      __s = (void *)((long)__s + sVar7);
    }
    param_1[1] = (long)__s;
  }
  return;
}


// ==== 01611cc8  FUN_01611cc8  size=144

void FUN_01611cc8(long *param_1)

{
  void *__ptr;
  long *plVar1;
  code *pcVar2;
  
  __ptr = (void *)param_1[0x19];
  *param_1 = (long)(PTR_DAT_019a6aa0 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x1a] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[0x16];
  if (param_1 + 0x12 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_01611d1c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_01611d1c:
  plVar1 = (long *)param_1[0x10];
  if (param_1 + 0xc == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x01611d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01611d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 01611d58  FUN_01611d58  size=140

void FUN_01611d58(long *param_1)

{
  void *__ptr;
  long *plVar1;
  code *pcVar2;
  
  __ptr = (void *)param_1[0x19];
  *param_1 = (long)(PTR_DAT_019a6aa0 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x1a] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[0x16];
  if (param_1 + 0x12 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_01611da8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_01611da8;
  }
  plVar1 = (long *)param_1[0x10];
  if (param_1 + 0xc == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_01611dd8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_01611dd8:
  free(param_1);
  return;
}


// ==== 01611de4  FUN_01611de4  size=3116

void FUN_01611de4(long *param_1,long param_2)

{
  undefined8 uVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  double *pdVar7;
  char *pcVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  byte bVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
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
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  
  if ((PTR_DAT_019a6aa8[0x10] & 1) == 0) {
    return;
  }
  bVar6 = PTR_DAT_019a6ab0[0x10];
  bVar15 = false;
  pdVar2 = (double *)(param_2 + 0x360);
  pdVar7 = (double *)(param_2 + 0xf0);
  if ((int)param_1[1] != 2) {
    pdVar2 = (double *)(param_2 + 0xf0);
    pdVar7 = (double *)(param_2 + 0x360);
  }
  if (((bVar6 & 1) != 0) && (iVar3 = *(int *)(pdVar7 + 0x1c), iVar3 != 0)) {
    iVar17 = (**(code **)(*param_1 + 0x18))(param_1);
    bVar15 = iVar3 != iVar17;
  }
  iVar3 = *(int *)(pdVar2 + 0x1c);
  dVar32 = pdVar2[3];
  dVar31 = pdVar2[2];
  dVar27 = pdVar2[7];
  dVar41 = pdVar2[8];
  dVar45 = pdVar2[6];
  dVar36 = pdVar2[7];
  dVar35 = pdVar2[6];
  dVar23 = -pdVar2[4];
  dVar26 = pdVar2[5];
  dVar42 = pdVar7[7];
  dVar40 = pdVar7[8];
  local_d8 = *pdVar7;
  dVar46 = pdVar7[6];
  dVar50 = pdVar7[7];
  dVar33 = pdVar7[6];
  dStack_c8 = pdVar7[0x17];
  local_d0 = pdVar7[0x16];
  local_c0 = pdVar7[0x18];
  dStack_b0 = pdVar2[0x17];
  local_b8 = pdVar2[0x16];
  local_a8 = pdVar2[0x18];
  FUN_01610bd0(param_1 + 10,&local_d8);
  dVar24 = pdVar7[0x3a];
  dVar28 = *pdVar7;
  dVar43 = *pdVar2;
  dVar44 = pdVar2[0x3a];
  dVar39 = (double)param_1[5];
  dVar25 = (double)param_1[6];
  uVar18 = FUN_01610210(pdVar7 + 2,param_2 + 0x10);
  if ((uVar18 & 1) == 0) {
    bVar16 = 0;
  }
  else {
    bVar16 = FUN_01610210(pdVar2 + 2,param_2 + 0x10);
  }
  iVar17 = (int)param_1[0x24];
  dVar44 = dVar39 + dVar44;
  if (iVar17 < 1) {
LAB_01611fa0:
    uVar20 = 4;
    uVar21 = 3;
  }
  else {
    iVar4 = (int)param_1[0x2b];
    if (((iVar4 < 1) || (iVar17 < 2)) || (iVar4 < 2)) goto LAB_01611fa0;
    dVar29 = (double)iVar17;
    dVar34 = (double)param_1[8];
    dVar30 = (double)(iVar17 + -1);
    dVar37 = ((double)param_1[0x1e] - ((double)param_1[0x21] * (double)param_1[0x21]) / dVar29) /
             dVar30;
    dVar38 = ((double)param_1[0x1f] - ((double)param_1[0x22] * (double)param_1[0x22]) / dVar29) /
             dVar30;
    if (dVar37 < dVar34) goto LAB_01611fa0;
    uVar20 = 4;
    uVar21 = 3;
    if (dVar34 <= dVar38) {
      dVar49 = (double)param_1[0x23];
      dVar48 = ((double)param_1[0x20] - (dVar49 * dVar49) / dVar29) / dVar30;
      if (dVar34 <= dVar48) {
        dVar51 = (double)iVar4;
        dVar54 = (double)(iVar4 + -1);
        dVar52 = ((double)param_1[0x25] - ((double)param_1[0x28] * (double)param_1[0x28]) / dVar51)
                 / dVar54;
        dVar53 = ((double)param_1[0x26] - ((double)param_1[0x29] * (double)param_1[0x29]) / dVar51)
                 / dVar54;
        if (dVar34 <= dVar52) {
          uVar20 = 4;
          uVar21 = 3;
          if (dVar34 <= dVar53) {
            dVar55 = (double)param_1[0x2a];
            dVar54 = ((double)param_1[0x27] - (dVar55 * dVar55) / dVar51) / dVar54;
            if (dVar34 <= dVar54) {
              dVar47 = (double)param_1[7];
              dVar34 = ((double)param_1[0x2c] - dVar29 * (double)param_1[0x2c]) /
                       (dVar30 * SQRT(dVar37) * SQRT(dVar52));
              dVar37 = ((double)param_1[0x2d] - dVar29 * (double)param_1[0x2d]) /
                       (dVar30 * SQRT(dVar38) * SQRT(dVar53));
              dVar29 = ((double)param_1[0x2e] - dVar29 * (dVar49 / dVar29) * (dVar55 / dVar51)) /
                       (SQRT(dVar48) * SQRT(dVar54) * dVar30);
              bVar9 = false;
              bVar11 = true;
              bVar13 = false;
              if (dVar47 < dVar37) {
                bVar9 = false;
                bVar11 = false;
                bVar13 = true;
                if (!NAN(dVar34) && !NAN(dVar47)) {
                  bVar9 = dVar34 < dVar47;
                  bVar11 = dVar34 == dVar47;
                  bVar13 = false;
                }
              }
              bVar10 = false;
              bVar12 = true;
              bVar14 = false;
              if (!bVar11 && bVar9 == bVar13) {
                bVar10 = false;
                bVar12 = false;
                bVar14 = true;
                if (!NAN(dVar29) && !NAN(dVar47)) {
                  bVar10 = dVar29 < dVar47;
                  bVar12 = dVar29 == dVar47;
                  bVar14 = false;
                }
              }
              uVar20 = 3;
              if (bVar12 || bVar10 != bVar14) {
                uVar20 = 4;
              }
              uVar21 = 3;
              if (dVar29 < dVar47 && (dVar34 < dVar47 && dVar37 < dVar47)) {
                uVar21 = 4;
              }
            }
          }
        }
      }
    }
  }
  if (dVar44 < dVar43) {
    *(undefined1 *)(param_1 + 0x35) = 0;
  }
  uVar5 = *(uint *)(param_1 + 9);
  uVar19 = uVar5;
  if (4 < uVar5) goto LAB_016124a0;
  dVar29 = SQRT(dVar23 * dVar23 + dVar31 * dVar31 + dVar26 * dVar26 + dVar32 * dVar32);
  dVar31 = -dVar31 / dVar29;
  dVar32 = -dVar32 / dVar29;
  dVar23 = dVar23 / dVar29;
  dVar26 = dVar26 / dVar29;
  dVar30 = dVar41 * dVar31 - dVar45 * dVar23;
  dVar34 = dVar40 * dVar32 - dVar42 * dVar23;
  dVar29 = dVar27 * dVar23 - dVar41 * dVar32;
  dVar37 = dVar46 * dVar23 - dVar40 * dVar31;
  dVar27 = dVar45 * dVar32 - dVar27 * dVar31;
  dVar42 = dVar42 * dVar31 - dVar46 * dVar32;
  dVar27 = dVar27 + dVar27;
  dVar42 = dVar42 + dVar42;
  dVar29 = dVar29 + dVar29;
  dVar30 = dVar30 + dVar30;
  dVar34 = dVar34 + dVar34;
  dVar37 = dVar37 + dVar37;
  dVar35 = -dVar35 + dVar29 * dVar26 + (dVar27 * dVar32 - dVar23 * dVar30) +
           dVar33 + dVar34 * dVar26 + (dVar42 * dVar32 - dVar23 * dVar37);
  dVar36 = -dVar36 + dVar30 * dVar26 + (dVar23 * dVar29 - dVar27 * dVar31) +
           dVar50 + dVar37 * dVar26 + (dVar23 * dVar34 - dVar42 * dVar31);
  dVar24 = dVar24 + dVar39;
  dVar26 = (dVar27 * dVar26 - dVar41) + (dVar31 * dVar30 - dVar32 * dVar29) +
           dVar40 + dVar42 * dVar26 + (dVar31 * dVar37 - dVar32 * dVar34);
  bVar6 = bVar6 & iVar3 != 0;
  dVar23 = SQRT(dVar35 * dVar35 + dVar36 * dVar36 + dVar26 * dVar26);
  switch(uVar5) {
  case 0:
    if (dVar44 < dVar43) {
      uVar22 = 0;
    }
    else {
      uVar22 = 1;
      *(undefined1 *)(param_1 + 0x35) = 1;
      if ((bVar16 & 1) == 0 && (dVar28 <= dVar24 && dVar23 < dVar25)) goto LAB_01612164;
    }
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x35) = 1;
    bVar15 = (dVar28 <= dVar24 && dVar43 <= dVar44) && dVar23 < dVar25;
    if (((bVar16 | bVar15 ^ 0xffU) & 1) == 0) {
LAB_01612164:
      bVar15 = false;
      bVar9 = true;
      if (dVar25 <= dVar23) {
        bVar15 = false;
        bVar9 = true;
        if (!NAN(dVar28) && !NAN(dVar24)) {
          bVar15 = dVar28 == dVar24;
          bVar9 = dVar24 <= dVar28;
        }
      }
      uVar22 = 1;
      if (bVar9 && !bVar15) {
        uVar22 = 2;
      }
      if (dVar24 < dVar28) {
        uVar22 = uVar20;
      }
    }
    else {
      uVar22 = (uint)(dVar43 <= dVar44 || bVar15);
    }
joined_r0x01612150:
    if (uVar22 == uVar5) goto LAB_016124a0;
    goto LAB_01612210;
  case 2:
    if (dVar43 <= dVar44) goto LAB_01612164;
    uVar22 = 0;
    if (uVar5 == 0) goto LAB_016124a0;
    goto LAB_01612210;
  case 3:
    uVar22 = 0;
    if ((!bVar15 && bVar6 == 0) && dVar24 < dVar28) {
      uVar22 = 4;
    }
    if (((!bVar15 && bVar6 == 0) && dVar24 < dVar28) && dVar43 <= dVar44) {
      uVar22 = uVar21;
    }
    break;
  case 4:
    uVar22 = 0;
    if (((!bVar15 && bVar6 == 0) && (dVar24 < dVar28)) && (dVar43 <= dVar44)) {
      uVar22 = 4;
      if ((char)param_1[0x35] != '\0') {
        uVar22 = uVar20;
      }
      goto joined_r0x01612150;
    }
  }
  if (uVar22 == uVar5) {
LAB_016124a0:
    *(uint *)(param_1 + 9) = uVar19;
    if (uVar19 != 4) {
      if (uVar19 != 3) {
        return;
      }
      dVar26 = (double)param_1[0x31];
      dVar36 = (double)param_1[0x30];
      dVar35 = (double)param_1[0x2f];
LAB_0161253c:
      param_1[0x36] = (long)*pdVar7;
      dVar23 = pdVar7[2];
      param_1[0x39] = (long)pdVar7[3];
      param_1[0x38] = (long)dVar23;
      dVar23 = pdVar7[4];
      param_1[0x3b] = (long)pdVar7[5];
      param_1[0x3a] = (long)dVar23;
      dVar23 = pdVar7[6];
      param_1[0x3d] = (long)pdVar7[7];
      param_1[0x3c] = (long)dVar23;
      param_1[0x3e] = (long)pdVar7[8];
      dVar23 = pdVar7[10];
      param_1[0x41] = (long)pdVar7[0xb];
      param_1[0x40] = (long)dVar23;
      dVar23 = pdVar7[0xc];
      param_1[0x43] = (long)pdVar7[0xd];
      param_1[0x42] = (long)dVar23;
      dVar23 = pdVar7[0xe];
      param_1[0x45] = (long)pdVar7[0xf];
      param_1[0x44] = (long)dVar23;
      dVar23 = pdVar7[0x10];
      param_1[0x47] = (long)pdVar7[0x11];
      param_1[0x46] = (long)dVar23;
      param_1[0x48] = (long)pdVar7[0x12];
      dVar23 = pdVar7[0x13];
      param_1[0x4a] = (long)pdVar7[0x14];
      param_1[0x49] = (long)dVar23;
      param_1[0x4b] = (long)pdVar7[0x15];
      dVar23 = pdVar7[0x16];
      param_1[0x4d] = (long)pdVar7[0x17];
      param_1[0x4c] = (long)dVar23;
      param_1[0x4e] = (long)pdVar7[0x18];
      dVar23 = pdVar7[0x19];
      param_1[0x50] = (long)pdVar7[0x1a];
      param_1[0x4f] = (long)dVar23;
      param_1[0x51] = (long)pdVar7[0x1b];
      dVar44 = pdVar2[2];
      dVar25 = pdVar2[3];
      dVar23 = pdVar2[4];
      dVar27 = pdVar2[5];
      dVar33 = dVar44 * dVar36 - dVar25 * dVar35;
      dVar28 = dVar25 * dVar26 - dVar23 * dVar36;
      dVar35 = dVar23 * dVar35 - dVar44 * dVar26;
      dVar33 = dVar33 + dVar33;
      dVar28 = dVar28 + dVar28;
      dVar35 = dVar35 + dVar35;
      dVar36 = pdVar2[6];
      dVar24 = pdVar2[8] + dVar26 + dVar33 * dVar27 + (dVar44 * dVar35 - dVar25 * dVar28);
      param_1[0x3d] =
           (long)(pdVar2[7] +
                 (double)param_1[0x30] + dVar35 * dVar27 + (dVar23 * dVar28 - dVar33 * dVar44));
      param_1[0x3c] =
           (long)(dVar36 + (double)param_1[0x2f] + dVar28 * dVar27 +
                           (dVar25 * dVar33 - dVar23 * dVar35));
      goto LAB_0161289c;
    }
    dVar24 = (double)param_1[0x34];
    dVar44 = (double)param_1[0x33];
    dVar25 = (double)param_1[0x32];
  }
  else {
LAB_01612210:
    if (uVar22 != 4) {
      if (uVar22 != 3) {
        uVar19 = uVar22;
        if ((uVar5 - 3 < 2) && (2 < (*(uint *)(PTR_PTR_019a6a90 + 0x10) & 0xf))) {
          pcVar8 = "SwipeLeft";
          uVar1 = 4;
          if ((int)param_1[1] == 2) {
            uVar1 = 5;
            pcVar8 = "SwipeRight";
          }
          FUN_0069cf20(PTR_PTR_019a6a90,3,"[{}] deactivated",0x10,pcVar8 + 5,uVar1);
        }
        goto LAB_016124a0;
      }
      if (uVar5 == 4) {
        dVar26 = pdVar2[3];
        dVar24 = pdVar2[2];
        dVar23 = pdVar2[8];
        dVar44 = -pdVar2[4];
        dVar27 = pdVar2[5];
        dVar28 = (double)param_1[0x3e];
        dVar25 = SQRT(dVar44 * dVar44 + dVar24 * dVar24 + dVar27 * dVar27 + dVar26 * dVar26);
        dVar32 = -dVar24 / dVar25;
        dVar39 = -dVar26 / dVar25;
        dVar44 = dVar44 / dVar25;
        dVar27 = dVar27 / dVar25;
        dVar31 = dVar23 * dVar32 - pdVar2[6] * dVar44;
        dVar26 = pdVar2[6] * dVar39 - pdVar2[7] * dVar32;
        dVar24 = dVar28 * dVar39 - (double)param_1[0x3d] * dVar44;
        dVar33 = (double)param_1[0x3d] * dVar32 - (double)param_1[0x3c] * dVar39;
        dVar50 = pdVar2[7] * dVar44 - dVar23 * dVar39;
        dVar25 = (double)param_1[0x3c] * dVar44 - dVar28 * dVar32;
        dVar50 = dVar50 + dVar50;
        dVar31 = dVar31 + dVar31;
        dVar24 = dVar24 + dVar24;
        dVar25 = dVar25 + dVar25;
        dVar33 = dVar33 + dVar33;
        dVar26 = dVar26 + dVar26;
        dVar35 = -pdVar2[6] + dVar50 * dVar27 + (dVar26 * dVar39 - dVar44 * dVar31) +
                 (double)param_1[0x3c] + dVar24 * dVar27 + (dVar33 * dVar39 - dVar44 * dVar25);
        dVar36 = -pdVar2[7] + dVar31 * dVar27 + (dVar44 * dVar50 - dVar26 * dVar32) +
                 (double)param_1[0x3d] + dVar25 * dVar27 + (dVar44 * dVar24 - dVar33 * dVar32);
        dVar26 = (dVar26 * dVar27 - dVar23) + (dVar32 * dVar31 - dVar39 * dVar50) +
                 dVar28 + dVar33 * dVar27 + (dVar32 * dVar25 - dVar39 * dVar24);
      }
      else if (2 < (*(uint *)(PTR_PTR_019a6a90 + 0x10) & 0xf)) {
        pcVar8 = "SwipeLeft";
        uVar1 = 4;
        if ((int)param_1[1] == 2) {
          uVar1 = 5;
          pcVar8 = "SwipeRight";
        }
        FUN_0069cf20(PTR_PTR_019a6a90,3,"[{}] activated, AttachedToOther",0x1f,pcVar8 + 5,uVar1);
      }
      param_1[0x30] = (long)dVar36;
      param_1[0x2f] = (long)dVar35;
      param_1[0x31] = (long)dVar26;
      *(undefined4 *)(param_1 + 9) = 3;
      goto LAB_0161253c;
    }
    if (uVar5 == 3) {
      dVar44 = *(double *)(param_2 + 0xb8);
      dVar24 = *(double *)(param_2 + 0xb0);
      dVar27 = *(double *)(param_2 + 0xe0);
      dVar36 = -*(double *)(param_2 + 0xc0);
      dVar50 = *(double *)(param_2 + 200);
      dVar23 = (double)param_1[0x3e];
      dVar25 = SQRT(dVar36 * dVar36 + dVar24 * dVar24 + dVar50 * dVar50 + dVar44 * dVar44);
      dVar39 = -dVar24 / dVar25;
      dVar40 = -dVar44 / dVar25;
      dVar36 = dVar36 / dVar25;
      dVar50 = dVar50 / dVar25;
      dVar32 = dVar27 * dVar39 - *(double *)(param_2 + 0xd0) * dVar36;
      dVar44 = *(double *)(param_2 + 0xd0) * dVar40 - *(double *)(param_2 + 0xd8) * dVar39;
      dVar35 = dVar23 * dVar40 - (double)param_1[0x3d] * dVar36;
      dVar31 = (double)param_1[0x3d] * dVar39 - (double)param_1[0x3c] * dVar40;
      dVar33 = *(double *)(param_2 + 0xd8) * dVar36 - dVar27 * dVar40;
      dVar28 = (double)param_1[0x3c] * dVar36 - dVar23 * dVar39;
      dVar44 = dVar44 + dVar44;
      dVar33 = dVar33 + dVar33;
      dVar32 = dVar32 + dVar32;
      dVar35 = dVar35 + dVar35;
      dVar28 = dVar28 + dVar28;
      dVar31 = dVar31 + dVar31;
      dVar26 = dVar39 * dVar28 - dVar40 * dVar35;
      dVar24 = (dVar44 * dVar50 - dVar27) + (dVar39 * dVar32 - dVar40 * dVar33);
      dVar25 = -*(double *)(param_2 + 0xd0) + dVar33 * dVar50 + (dVar44 * dVar40 - dVar36 * dVar32);
      dVar44 = -*(double *)(param_2 + 0xd8) + dVar32 * dVar50 + (dVar36 * dVar33 - dVar44 * dVar39);
      dVar27 = (double)param_1[0x3c] + dVar35 * dVar50 + (dVar31 * dVar40 - dVar36 * dVar28);
      dVar35 = (double)param_1[0x3d] + dVar28 * dVar50 + (dVar36 * dVar35 - dVar31 * dVar39);
    }
    else {
      if (2 < (*(uint *)(PTR_PTR_019a6a90 + 0x10) & 0xf)) {
        pcVar8 = "SwipeLeft";
        uVar1 = 4;
        if ((int)param_1[1] == 2) {
          uVar1 = 5;
          pcVar8 = "SwipeRight";
        }
        FUN_0069cf20(PTR_PTR_019a6a90,3,"[{}] activated, AttachedToTorso",0x1f,pcVar8 + 5,uVar1);
      }
      dVar26 = *(double *)(param_2 + 0xb8);
      dVar25 = *(double *)(param_2 + 0xb0);
      dVar24 = *(double *)(param_2 + 0xe0);
      dVar33 = -*(double *)(param_2 + 0xc0);
      dVar50 = *(double *)(param_2 + 200);
      dVar23 = pdVar7[8];
      dVar44 = SQRT(dVar33 * dVar33 + dVar25 * dVar25 + dVar50 * dVar50 + dVar26 * dVar26);
      dVar32 = -dVar25 / dVar44;
      dVar39 = -dVar26 / dVar44;
      dVar33 = dVar33 / dVar44;
      dVar50 = dVar50 / dVar44;
      dVar27 = dVar24 * dVar32 - *(double *)(param_2 + 0xd0) * dVar33;
      dVar36 = *(double *)(param_2 + 0xd0) * dVar39 - *(double *)(param_2 + 0xd8) * dVar32;
      dVar35 = dVar23 * dVar39 - pdVar7[7] * dVar33;
      dVar44 = *(double *)(param_2 + 0xd8) * dVar33 - dVar24 * dVar39;
      dVar31 = pdVar7[7] * dVar32 - pdVar7[6] * dVar39;
      dVar36 = dVar36 + dVar36;
      dVar28 = pdVar7[6] * dVar33 - dVar23 * dVar32;
      dVar44 = dVar44 + dVar44;
      dVar27 = dVar27 + dVar27;
      dVar35 = dVar35 + dVar35;
      dVar28 = dVar28 + dVar28;
      dVar31 = dVar31 + dVar31;
      dVar26 = dVar32 * dVar28 - dVar39 * dVar35;
      dVar24 = (dVar36 * dVar50 - dVar24) + (dVar32 * dVar27 - dVar39 * dVar44);
      dVar25 = -*(double *)(param_2 + 0xd0) + dVar44 * dVar50 + (dVar36 * dVar39 - dVar33 * dVar27);
      dVar44 = -*(double *)(param_2 + 0xd8) + dVar27 * dVar50 + (dVar33 * dVar44 - dVar36 * dVar32);
      dVar27 = pdVar7[6] + dVar35 * dVar50 + (dVar31 * dVar39 - dVar33 * dVar28);
      dVar35 = pdVar7[7] + dVar28 * dVar50 + (dVar33 * dVar35 - dVar31 * dVar32);
    }
    dVar25 = dVar25 + dVar27;
    dVar44 = dVar44 + dVar35;
    dVar24 = dVar24 + dVar23 + dVar31 * dVar50 + dVar26;
    param_1[0x33] = (long)dVar44;
    param_1[0x32] = (long)dVar25;
    param_1[0x34] = (long)dVar24;
    *(undefined4 *)(param_1 + 9) = 4;
  }
  param_1[0x36] = (long)*pdVar7;
  dVar23 = pdVar7[2];
  param_1[0x39] = (long)pdVar7[3];
  param_1[0x38] = (long)dVar23;
  dVar23 = pdVar7[4];
  param_1[0x3b] = (long)pdVar7[5];
  param_1[0x3a] = (long)dVar23;
  dVar23 = pdVar7[6];
  param_1[0x3d] = (long)pdVar7[7];
  param_1[0x3c] = (long)dVar23;
  param_1[0x3e] = (long)pdVar7[8];
  dVar23 = pdVar7[10];
  param_1[0x41] = (long)pdVar7[0xb];
  param_1[0x40] = (long)dVar23;
  dVar23 = pdVar7[0xc];
  param_1[0x43] = (long)pdVar7[0xd];
  param_1[0x42] = (long)dVar23;
  dVar23 = pdVar7[0xe];
  param_1[0x45] = (long)pdVar7[0xf];
  param_1[0x44] = (long)dVar23;
  dVar23 = pdVar7[0x10];
  param_1[0x47] = (long)pdVar7[0x11];
  param_1[0x46] = (long)dVar23;
  param_1[0x48] = (long)pdVar7[0x12];
  dVar23 = pdVar7[0x13];
  param_1[0x4a] = (long)pdVar7[0x14];
  param_1[0x49] = (long)dVar23;
  param_1[0x4b] = (long)pdVar7[0x15];
  dVar23 = pdVar7[0x16];
  param_1[0x4d] = (long)pdVar7[0x17];
  param_1[0x4c] = (long)dVar23;
  param_1[0x4e] = (long)pdVar7[0x18];
  dVar23 = pdVar7[0x19];
  param_1[0x50] = (long)pdVar7[0x1a];
  param_1[0x4f] = (long)dVar23;
  param_1[0x51] = (long)pdVar7[0x1b];
  dVar35 = *(double *)(param_2 + 0xb0);
  dVar27 = *(double *)(param_2 + 0xb8);
  dVar26 = *(double *)(param_2 + 0xc0);
  dVar28 = *(double *)(param_2 + 200);
  dVar36 = dVar35 * dVar44 - dVar27 * dVar25;
  dVar44 = dVar27 * dVar24 - dVar26 * dVar44;
  dVar23 = dVar26 * dVar25 - dVar35 * dVar24;
  dVar36 = dVar36 + dVar36;
  dVar44 = dVar44 + dVar44;
  dVar23 = dVar23 + dVar23;
  dVar25 = *(double *)(param_2 + 0xd0);
  dVar24 = *(double *)(param_2 + 0xe0) +
           dVar24 + dVar36 * dVar28 + (dVar35 * dVar23 - dVar27 * dVar44);
  param_1[0x3d] =
       (long)(*(double *)(param_2 + 0xd8) +
             (double)param_1[0x33] + dVar23 * dVar28 + (dVar26 * dVar44 - dVar36 * dVar35));
  param_1[0x3c] =
       (long)(dVar25 + (double)param_1[0x32] + dVar44 * dVar28 + (dVar27 * dVar36 - dVar26 * dVar23)
             );
LAB_0161289c:
  param_1[0x3e] = (long)dVar24;
  return;
}


// ==== 01612a10  FUN_01612a10  size=180

undefined8 FUN_01612a10(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (((PTR_DAT_019a6aa8[0x10] & 1) != 0) && (*(int *)(param_1 + 0x48) - 3U < 2)) {
    *param_2 = *(undefined8 *)(param_1 + 0x1b0);
    uVar1 = *(undefined8 *)(param_1 + 0x1c0);
    param_2[3] = *(undefined8 *)(param_1 + 0x1c8);
    param_2[2] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x1d0);
    param_2[5] = *(undefined8 *)(param_1 + 0x1d8);
    param_2[4] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x1e0);
    param_2[7] = *(undefined8 *)(param_1 + 0x1e8);
    param_2[6] = uVar1;
    param_2[8] = *(undefined8 *)(param_1 + 0x1f0);
    uVar1 = *(undefined8 *)(param_1 + 0x200);
    param_2[0xb] = *(undefined8 *)(param_1 + 0x208);
    param_2[10] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x210);
    param_2[0xd] = *(undefined8 *)(param_1 + 0x218);
    param_2[0xc] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x220);
    param_2[0xf] = *(undefined8 *)(param_1 + 0x228);
    param_2[0xe] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x230);
    param_2[0x11] = *(undefined8 *)(param_1 + 0x238);
    param_2[0x10] = uVar1;
    param_2[0x12] = *(undefined8 *)(param_1 + 0x240);
    uVar1 = *(undefined8 *)(param_1 + 0x248);
    param_2[0x14] = *(undefined8 *)(param_1 + 0x250);
    param_2[0x13] = uVar1;
    param_2[0x15] = *(undefined8 *)(param_1 + 600);
    uVar1 = *(undefined8 *)(param_1 + 0x260);
    param_2[0x17] = *(undefined8 *)(param_1 + 0x268);
    param_2[0x16] = uVar1;
    param_2[0x18] = *(undefined8 *)(param_1 + 0x270);
    uVar1 = *(undefined8 *)(param_1 + 0x278);
    param_2[0x1a] = *(undefined8 *)(param_1 + 0x280);
    param_2[0x19] = uVar1;
    param_2[0x1b] = *(undefined8 *)(param_1 + 0x288);
    return 1;
  }
  return 0;
}


// ==== 01612ac4  FUN_01612ac4  size=308

void FUN_01612ac4(long param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  iVar4 = *(int *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (0 < iVar4) {
    plVar3 = *(long **)(param_1 + 0xb0);
    if (plVar3 == (long *)0x0) {
      uVar6 = (ulong)*(uint *)(param_1 + 0xc0);
      uVar5 = (*(long *)(param_1 + 0xd0) - *(long *)(param_1 + 200) >> 3) * 0x6db6db6db6db6db7;
      iVar4 = iVar4 + 1;
      do {
        uVar6 = (ulong)((int)uVar6 + 1);
        iVar4 = iVar4 + -1;
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar6 / uVar5;
        }
        uVar6 = uVar6 - uVar2 * uVar5;
      } while (1 < iVar4);
      *(int *)(param_1 + 0xc0) = (int)uVar6;
    }
    else {
      while( true ) {
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x30))
                    (plVar3,*(long *)(param_1 + 200) + (long)*(int *)(param_1 + 0xc0) * 0x38);
          iVar4 = *(int *)(param_1 + 0xc4);
        }
        uVar5 = (long)*(int *)(param_1 + 0xc0) + 1;
        uVar6 = (*(long *)(param_1 + 0xd0) - *(long *)(param_1 + 200) >> 3) * 0x6db6db6db6db6db7;
        iVar1 = 0;
        if (uVar6 != 0) {
          iVar1 = (int)(uVar5 / uVar6);
        }
        *(int *)(param_1 + 0xc0) = (int)uVar5 - iVar1 * (int)uVar6;
        *(int *)(param_1 + 0xc4) = iVar4 + -1;
        *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & *(int *)(param_1 + 0x5c) < iVar4;
        if (iVar4 < 2) break;
        plVar3 = *(long **)(param_1 + 0xb0);
        iVar4 = iVar4 + -1;
      }
    }
  }
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  return;
}


// ==== 016134a0  FUN_016134a0  size=3428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016134a0(long param_1,long param_2)

{
  double *pdVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char *__s;
  char *__s_00;
  uint uVar10;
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
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_98;
  double dStack_90;
  byte local_88;
  undefined1 uStack_87;
  undefined2 uStack_86;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined1 local_80;
  void *local_78;
  
  puVar4 = PTR_PTR_019a6ad0;
  pdVar1 = (double *)(param_2 + 0xf0);
  if (*(int *)(param_1 + 8) != 2) {
    pdVar1 = (double *)(param_2 + 0x360);
  }
  dVar15 = pdVar1[0x3b] - *(double *)(param_1 + 0x80);
  dVar16 = pdVar1[0x3c] - *(double *)(param_1 + 0x88);
  dVar19 = pdVar1[0x3d] - *(double *)(param_1 + 0x90);
  dVar23 = SQRT(dVar15 * dVar15 + dVar16 * dVar16 + dVar19 * dVar19);
  uVar2 = *(uint *)(param_1 + 0x48);
  dVar11 = *(double *)(param_1 + 0x30) * dVar23;
  dVar12 = *(double *)(param_1 + 0x28);
  if (*(double *)(param_1 + 0x28) <= dVar11) {
    dVar12 = dVar11;
  }
  dVar11 = *(double *)(param_1 + 0x1e8);
  if (dVar12 <= *(double *)(param_1 + 0x1e8)) {
    dVar11 = dVar12;
  }
  if (4 < uVar2) {
    return;
  }
  dVar12 = *(double *)(param_1 + 0x10);
  dVar20 = *pdVar1;
  dVar13 = SQRT(pdVar1[0x45] * pdVar1[0x45] + pdVar1[0x46] * pdVar1[0x46] +
                pdVar1[0x47] * pdVar1[0x47]);
  dVar14 = pdVar1[0x3a] + *(double *)(param_1 + 0x18);
  switch((ulong)uVar2) {
  case 0:
    bVar5 = *(double *)(param_2 + 0xa0) != -1.0;
    uVar10 = (uint)bVar5;
    if ((bVar5) && (dVar13 < dVar12)) goto code_r0x016135b0;
    dVar12 = *(double *)(param_1 + 0x50);
    if (bVar5 == uVar2) break;
LAB_01613634:
    if ((*(uint *)(PTR_PTR_019a6ad0 + 0x10) & 0xf) < 3) goto LAB_01613788;
    switch(*(int *)(param_1 + 8)) {
    case 0:
      local_80 = 0;
      local_88 = 0xe;
      uStack_87 = 0x55;
      uStack_86 = 0x6b6e;
      uStack_84 = 0x6e;
      uStack_83 = 0x6f;
      uStack_82 = 0x77;
      uStack_81 = 0x6e;
      uVar9 = 7;
      break;
    case 1:
      uVar8 = 0x7466654c;
      goto LAB_01613704;
    case 2:
      local_88 = 10;
      uStack_87 = 0x52;
      uStack_86 = 0x6769;
      uStack_84 = 0x68;
      uStack_83 = 0x74;
      uStack_82 = 0;
      uVar9 = 5;
      break;
    case 3:
      uVar8 = 0x656e6f4e;
LAB_01613704:
      uStack_83 = 0;
      local_88 = 8;
      uStack_87 = (undefined1)uVar8;
      uStack_86 = (undefined2)((uint)uVar8 >> 8);
      uStack_84 = (undefined1)((uint)uVar8 >> 0x18);
      uVar9 = 4;
      break;
    default:
      uVar9 = 0;
      local_88 = 0;
      uStack_87 = 0;
    }
    __s = (&PTR_s_Init_01980c80)[uVar2];
    sVar6 = strlen(__s);
    __s_00 = (&PTR_s_Init_01980c80)[uVar10];
    sVar7 = strlen(__s_00);
                    /* try { // try from 0161373c to 0161376f has its CatchHandler @ 01614214 */
    FUN_00846240(PTR_PTR_019a6ad0,3,"[{}] state transition: {} -> {}",0x1f,&uStack_87,uVar9,__s,
                 sVar6,__s_00,sVar7);
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
LAB_01613788:
    if (uVar10 != 3) {
      if ((*(int *)(param_1 + 0x48) != 4) || ((*(uint *)(puVar4 + 0x10) & 0xf) < 3)) break;
      switch(*(undefined4 *)(param_1 + 8)) {
      case 0:
        local_80 = 0;
        local_88 = 0xe;
        uStack_87 = 0x55;
        uStack_86 = 0x6b6e;
        uStack_84 = 0x6e;
        uStack_83 = 0x6f;
        uStack_82 = 0x77;
        uStack_81 = 0x6e;
        uVar9 = 7;
        break;
      case 1:
        uVar8 = 0x7466654c;
        goto LAB_01613c4c;
      case 2:
        local_88 = 10;
        uStack_87 = 0x52;
        uStack_86 = 0x6769;
        uStack_84 = 0x68;
        uStack_83 = 0x74;
        uStack_82 = 0;
        uVar9 = 5;
        break;
      case 3:
        uVar8 = 0x656e6f4e;
LAB_01613c4c:
        uStack_83 = 0;
        local_88 = 8;
        uStack_87 = (undefined1)uVar8;
        uStack_86 = (undefined2)((uint)uVar8 >> 8);
        uStack_84 = (undefined1)((uint)uVar8 >> 0x18);
        uVar9 = 4;
        break;
      default:
        uVar9 = 0;
        local_88 = 0;
        uStack_87 = 0;
      }
                    /* try { // try from 01613c60 to 01613c7b has its CatchHandler @ 01614208 */
      FUN_0069cf20(PTR_PTR_019a6ad0,3,"[{}] deactivated",0x10,&uStack_87,uVar9);
      if ((local_88 & 1) != 0) {
        free(local_78);
      }
      break;
    }
    if ((*(uint *)(puVar4 + 0x10) & 0xf) < 3) goto LAB_01613908;
    switch(*(undefined4 *)(param_1 + 8)) {
    case 0:
      local_80 = 0;
      local_88 = 0xe;
      uStack_87 = 0x55;
      uStack_86 = 0x6b6e;
      uStack_84 = 0x6e;
      uStack_83 = 0x6f;
      uStack_82 = 0x77;
      uStack_81 = 0x6e;
      uVar9 = 7;
      break;
    case 1:
      uVar8 = 0x7466654c;
      goto LAB_016138c8;
    case 2:
      local_88 = 10;
      uStack_87 = 0x52;
      uStack_86 = 0x6769;
      uStack_84 = 0x68;
      uStack_83 = 0x74;
      uStack_82 = 0;
      uVar9 = 5;
      break;
    case 3:
      uVar8 = 0x656e6f4e;
LAB_016138c8:
      uStack_83 = 0;
      local_88 = 8;
      uStack_87 = (undefined1)uVar8;
      uStack_86 = (undefined2)((uint)uVar8 >> 8);
      uStack_84 = (undefined1)((uint)uVar8 >> 0x18);
      uVar9 = 4;
      break;
    default:
      uVar9 = 0;
      local_88 = 0;
      uStack_87 = 0;
    }
                    /* try { // try from 016138dc to 016138f7 has its CatchHandler @ 01614210 */
    FUN_0069cf20(PTR_PTR_019a6ad0,3,"[{}] activated",0xe,&uStack_87,uVar9);
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
LAB_01613908:
    if (pdVar1[0x1e] == -1.0) {
      dStack_b8 = pdVar1[0x41];
      local_c0 = pdVar1[0x40];
      dStack_c8 = pdVar1[0x43];
      local_d0 = pdVar1[0x42];
      dStack_a8 = pdVar1[0x3c];
      local_b0 = pdVar1[0x3b];
      dVar12 = pdVar1[0x3d];
      if ((*(uint *)(puVar4 + 0x10) & 0xf) < 3) goto LAB_01613e38;
      switch(*(undefined4 *)(param_1 + 8)) {
      case 0:
        local_80 = 0;
        local_88 = 0xe;
        uStack_87 = 0x55;
        uStack_86 = 0x6b6e;
        uStack_84 = 0x6e;
        uStack_83 = 0x6f;
        uStack_82 = 0x77;
        uStack_81 = 0x6e;
        uVar9 = 7;
        break;
      case 1:
        uVar8 = 0x7466654c;
        goto LAB_01613df0;
      case 2:
        local_88 = 10;
        uStack_87 = 0x52;
        uStack_86 = 0x6769;
        uStack_84 = 0x68;
        uStack_83 = 0x74;
        uStack_82 = 0;
        uVar9 = 5;
        break;
      case 3:
        uVar8 = 0x656e6f4e;
LAB_01613df0:
        uStack_83 = 0;
        local_88 = 8;
        uStack_87 = (undefined1)uVar8;
        uStack_86 = (undefined2)((uint)uVar8 >> 8);
        uStack_84 = (undefined1)((uint)uVar8 >> 0x18);
        uVar9 = 4;
        break;
      default:
        uVar9 = 0;
        local_88 = 0;
        uStack_87 = 0;
      }
                    /* try { // try from 01613e04 to 01613e1f has its CatchHandler @ 01614204 */
      FUN_0069cf20(PTR_PTR_019a6ad0,3,"[{}] using reliablePoseInWorld",0x1e,&uStack_87,uVar9);
      goto LAB_01613e20;
    }
    dVar19 = *pdVar1 - pdVar1[0x1e];
    dVar11 = pdVar1[0x37] * dVar19;
    dVar15 = pdVar1[0x38] * dVar19;
    dVar16 = dVar19 * pdVar1[0x39];
    dVar12 = dVar11 * dVar11 + dVar15 * dVar15 + dVar16 * dVar16;
    if (DAT_004188a8 <= dVar12) {
      sincos(SQRT(dVar12) * 0.5,&dStack_90,&local_98);
      dStack_90 = dStack_90 / SQRT(dVar12);
    }
    else {
      dStack_90 = dVar12 * -0.020833333333333332 + 0.5 + dVar12 * dVar12 * 0.00026041666666666666;
      local_98 = dVar12 * -0.125 + 1.0 + dVar12 * dVar12 * 0.0026041666666666665;
    }
    dVar11 = dStack_90 * dVar11;
    dVar15 = dStack_90 * dVar15;
    dVar23 = pdVar1[0x20];
    dVar13 = pdVar1[0x21];
    dVar20 = pdVar1[0x22];
    dVar14 = pdVar1[0x23];
    dVar12 = dVar19 * dVar19 * 0.5 * 0.0;
    dVar16 = dVar16 * dStack_90;
    local_b0 = dVar12 + pdVar1[0x24] + dVar19 * pdVar1[0x31];
    dStack_a8 = dVar12 + pdVar1[0x25] + dVar19 * pdVar1[0x32];
    dStack_c8 = ((local_98 * dVar14 - dVar11 * dVar23) - dVar13 * dVar15) - dVar20 * dVar16;
    local_d0 = (local_98 * dVar20 + dVar14 * dVar16 + dVar23 * dVar15) - dVar13 * dVar11;
    local_c0 = (local_98 * dVar23 + dVar14 * dVar11 + dVar13 * dVar16) - dVar20 * dVar15;
    dStack_b8 = (local_98 * dVar13 + dVar14 * dVar15 + dVar20 * dVar11) - dVar23 * dVar16;
    dVar11 = SQRT(local_d0 * local_d0 + local_c0 * local_c0 +
                  dStack_c8 * dStack_c8 + dStack_b8 * dStack_b8);
    local_c0 = local_c0 / dVar11;
    dStack_b8 = dStack_b8 / dVar11;
    local_d0 = local_d0 / dVar11;
    dStack_c8 = dStack_c8 / dVar11;
    dVar12 = dVar12 + pdVar1[0x26] + pdVar1[0x33] * dVar19;
    if ((*(uint *)(puVar4 + 0x10) & 0xf) < 3) goto LAB_01613e38;
    switch(*(undefined4 *)(param_1 + 8)) {
    case 0:
      local_80 = 0;
      local_88 = 0xe;
      uStack_87 = 0x55;
      uStack_86 = 0x6b6e;
      uStack_84 = 0x6e;
      uStack_83 = 0x6f;
      uStack_82 = 0x77;
      uStack_81 = 0x6e;
      uVar9 = 7;
      break;
    case 1:
      uVar8 = 0x7466654c;
      goto LAB_01613bbc;
    case 2:
      local_88 = 10;
      uStack_87 = 0x52;
      uStack_86 = 0x6769;
      uStack_84 = 0x68;
      uStack_83 = 0x74;
      uStack_82 = 0;
      uVar9 = 5;
      break;
    case 3:
      uVar8 = 0x656e6f4e;
LAB_01613bbc:
      uStack_83 = 0;
      local_88 = 8;
      uStack_87 = (undefined1)uVar8;
      uStack_86 = (undefined2)((uint)uVar8 >> 8);
      uStack_84 = (undefined1)((uint)uVar8 >> 0x18);
      uVar9 = 4;
      break;
    default:
      uVar9 = 0;
      local_88 = 0;
      uStack_87 = 0;
    }
                    /* try { // try from 01613bd0 to 01613beb has its CatchHandler @ 0161420c */
    FUN_0069cf20(PTR_PTR_019a6ad0,3,"[{}] using behaviorTrackingState",0x20,&uStack_87,uVar9);
LAB_01613e20:
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
LAB_01613e38:
    dVar11 = *(double *)(param_1 + 0x160);
    dVar19 = dVar11 * dStack_b8 - *(double *)(param_1 + 0x158) * local_d0;
    dVar23 = *(double *)(param_1 + 0x150) * local_d0 - dVar11 * local_c0;
    dVar20 = -*(double *)(param_2 + 0xc0);
    dVar18 = *(double *)(param_2 + 200);
    dVar17 = *(double *)(param_2 + 0xb8);
    dVar13 = *(double *)(param_2 + 0xb0);
    dVar15 = *(double *)(param_1 + 0x158) * local_c0 - *(double *)(param_1 + 0x150) * dStack_b8;
    dVar19 = dVar19 + dVar19;
    dVar23 = dVar23 + dVar23;
    dVar15 = dVar15 + dVar15;
    dVar16 = *(double *)(param_2 + 0xe0);
    dVar14 = SQRT(dVar20 * dVar20 + dVar13 * dVar13 + dVar18 * dVar18 + dVar17 * dVar17);
    dVar21 = -dVar13 / dVar14;
    dVar17 = -dVar17 / dVar14;
    dVar12 = dVar12 + dVar11 + dVar15 * dStack_c8 + (local_c0 * dVar23 - dStack_b8 * dVar19);
    local_b0 = local_b0 +
               *(double *)(param_1 + 0x150) + dVar19 * dStack_c8 +
               (dVar15 * dStack_b8 - local_d0 * dVar23);
    dStack_a8 = dStack_a8 +
                *(double *)(param_1 + 0x158) + dVar23 * dStack_c8 +
                (local_d0 * dVar19 - dVar15 * local_c0);
    dVar20 = dVar20 / dVar14;
    dVar18 = dVar18 / dVar14;
    dVar24 = dVar16 * dVar21 - *(double *)(param_2 + 0xd0) * dVar20;
    dVar22 = *(double *)(param_2 + 0xd0) * dVar17 - *(double *)(param_2 + 0xd8) * dVar21;
    dVar11 = dVar12 * dVar17 - dStack_a8 * dVar20;
    dVar14 = *(double *)(param_2 + 0xd8) * dVar20 - dVar16 * dVar17;
    dVar15 = local_b0 * dVar20 - dVar12 * dVar21;
    dVar23 = *(double *)(param_2 + 0xd8);
    dVar19 = *(double *)(param_2 + 0xd0);
    dVar13 = dStack_a8 * dVar21 - local_b0 * dVar17;
    dVar14 = dVar14 + dVar14;
    dVar24 = dVar24 + dVar24;
    dVar11 = dVar11 + dVar11;
    dVar15 = dVar15 + dVar15;
    dVar22 = dVar22 + dVar22;
    dVar13 = dVar13 + dVar13;
    *(double *)(param_1 + 0x1e0) =
         (dVar22 * dVar18 - dVar16) + (dVar21 * dVar24 - dVar17 * dVar14) +
         dVar12 + dVar13 * dVar18 + (dVar21 * dVar15 - dVar17 * dVar11);
    *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_1 + 0x28);
    *(double *)(param_1 + 0x1d8) =
         -dVar23 + dVar24 * dVar18 + (dVar20 * dVar14 - dVar22 * dVar21) +
         dStack_a8 + dVar15 * dVar18 + (dVar20 * dVar11 - dVar13 * dVar21);
    *(double *)(param_1 + 0x1d0) =
         -dVar19 + dVar14 * dVar18 + (dVar22 * dVar17 - dVar20 * dVar24) +
         local_b0 + dVar11 * dVar18 + (dVar13 * dVar17 - dVar20 * dVar15);
    *(undefined4 *)(param_1 + 0x48) = 3;
    goto LAB_01613fac;
  case 1:
    if (dVar13 < dVar12) goto code_r0x016135b0;
    uVar10 = 1;
    dVar12 = *(double *)(param_1 + 0x50);
    if (uVar2 != 1) goto LAB_01613634;
    break;
  case 2:
code_r0x016135b0:
    uVar10 = 2;
    if (dVar14 < dVar20) {
      uVar10 = 3;
    }
    bVar5 = true;
    if ((dVar20 <= dVar14) && (bVar5 = false, !NAN(dVar13) && !NAN(dVar12))) {
      bVar5 = dVar13 < dVar12;
    }
    if (!bVar5) {
      uVar10 = 0;
    }
    dVar12 = *(double *)(param_1 + 0x50);
    if (uVar10 != uVar2) goto LAB_01613634;
    break;
  case 3:
    if (dVar20 <= dVar14) {
LAB_016135fc:
      uVar10 = 4;
      dVar12 = *(double *)(param_1 + 0x50);
      if (uVar2 != 4) goto LAB_01613634;
    }
    else {
      uVar10 = 3;
      dVar12 = *(double *)(param_1 + 0x50);
      if (uVar2 != 3) goto LAB_01613634;
    }
    break;
  case 4:
    if (*(double *)(param_1 + 0x38) < dVar23) goto LAB_016135fc;
    uVar10 = 0;
    dVar12 = *(double *)(param_1 + 0x50);
    if (uVar2 != 0) goto LAB_01613634;
  }
  *(uint *)(param_1 + 0x48) = uVar10;
  if (uVar10 == 4) {
    dVar17 = *(double *)(param_1 + 0x88);
    dVar14 = *(double *)(param_1 + 0x80);
    dVar18 = *(double *)(param_1 + 0x90);
    *(double *)(param_1 + 0x50) = *pdVar1;
    dVar13 = pdVar1[2];
    *(double *)(param_1 + 0x68) = pdVar1[3];
    *(double *)(param_1 + 0x60) = dVar13;
    dVar13 = pdVar1[4];
    dVar20 = dVar20 - dVar12;
    *(double *)(param_1 + 0x78) = pdVar1[5];
    *(double *)(param_1 + 0x70) = dVar13;
    dVar12 = pdVar1[6];
    *(double *)(param_1 + 0x88) = pdVar1[7];
    *(double *)(param_1 + 0x80) = dVar12;
    *(double *)(param_1 + 0x90) = pdVar1[8];
    dVar12 = pdVar1[10];
    *(double *)(param_1 + 0xa8) = pdVar1[0xb];
    *(double *)(param_1 + 0xa0) = dVar12;
    dVar12 = pdVar1[0xc];
    *(double *)(param_1 + 0xb8) = pdVar1[0xd];
    *(double *)(param_1 + 0xb0) = dVar12;
    dVar12 = pdVar1[0xe];
    *(double *)(param_1 + 200) = pdVar1[0xf];
    *(double *)(param_1 + 0xc0) = dVar12;
    dVar12 = pdVar1[0x10];
    *(double *)(param_1 + 0xd8) = pdVar1[0x11];
    *(double *)(param_1 + 0xd0) = dVar12;
    *(double *)(param_1 + 0xe0) = pdVar1[0x12];
    dVar13 = pdVar1[0x14];
    dVar12 = pdVar1[0x13];
    *(double *)(param_1 + 0xf0) = dVar13;
    *(double *)(param_1 + 0xe8) = dVar12;
    dVar21 = pdVar1[0x15];
    dVar12 = (dVar15 * dVar11) / dVar23 + dVar12;
    dVar13 = (dVar16 * dVar11) / dVar23 + dVar13;
    *(double *)(param_1 + 0xf8) = dVar21;
    dVar15 = pdVar1[0x16];
    *(double *)(param_1 + 0x108) = pdVar1[0x17];
    *(double *)(param_1 + 0x100) = dVar15;
    *(double *)(param_1 + 0x110) = pdVar1[0x18];
    dVar15 = pdVar1[0x19];
    *(double *)(param_1 + 0x120) = pdVar1[0x1a];
    *(double *)(param_1 + 0x118) = dVar15;
    uVar3 = _UNK_00414218;
    uVar9 = _DAT_00414210;
    dVar21 = (dVar19 * dVar11) / dVar23 + dVar21;
    dVar11 = pdVar1[0x1b];
    *(double *)(param_1 + 0xf0) = dVar13;
    *(double *)(param_1 + 0xe8) = dVar12;
    *(double *)(param_1 + 0xf8) = dVar21;
    *(double *)(param_1 + 0x88) = dVar17 + dVar13 * dVar20;
    *(double *)(param_1 + 0x80) = dVar14 + dVar12 * dVar20;
    *(double *)(param_1 + 0x90) = dVar18 + dVar21 * dVar20;
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
    *(undefined8 *)(param_1 + 0xa0) = uVar9;
    *(undefined8 *)(param_1 + 0xb8) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 0xb0) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 200) = uVar3;
    *(undefined8 *)(param_1 + 0xc0) = uVar9;
    *(undefined8 *)(param_1 + 0xd8) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 0xd0) = 0x8000000000000000;
    *(double *)(param_1 + 0x128) = dVar11;
    *(undefined8 *)(param_1 + 0xe0) = 0xbff0000000000000;
  }
  else if (uVar10 == 3) {
LAB_01613fac:
    *(double *)(param_1 + 0x50) = *pdVar1;
    dVar12 = pdVar1[2];
    *(double *)(param_1 + 0x68) = pdVar1[3];
    *(double *)(param_1 + 0x60) = dVar12;
    dVar12 = pdVar1[4];
    *(double *)(param_1 + 0x78) = pdVar1[5];
    *(double *)(param_1 + 0x70) = dVar12;
    dVar12 = pdVar1[6];
    *(double *)(param_1 + 0x88) = pdVar1[7];
    *(double *)(param_1 + 0x80) = dVar12;
    *(double *)(param_1 + 0x90) = pdVar1[8];
    dVar12 = pdVar1[10];
    *(double *)(param_1 + 0xa8) = pdVar1[0xb];
    *(double *)(param_1 + 0xa0) = dVar12;
    dVar12 = pdVar1[0xc];
    *(double *)(param_1 + 0xb8) = pdVar1[0xd];
    *(double *)(param_1 + 0xb0) = dVar12;
    dVar12 = pdVar1[0xe];
    *(double *)(param_1 + 200) = pdVar1[0xf];
    *(double *)(param_1 + 0xc0) = dVar12;
    dVar12 = pdVar1[0x10];
    *(double *)(param_1 + 0xd8) = pdVar1[0x11];
    *(double *)(param_1 + 0xd0) = dVar12;
    *(double *)(param_1 + 0xe0) = pdVar1[0x12];
    dVar12 = pdVar1[0x13];
    *(double *)(param_1 + 0xf0) = pdVar1[0x14];
    *(double *)(param_1 + 0xe8) = dVar12;
    *(double *)(param_1 + 0xf8) = pdVar1[0x15];
    dVar12 = pdVar1[0x16];
    *(double *)(param_1 + 0x108) = pdVar1[0x17];
    *(double *)(param_1 + 0x100) = dVar12;
    uVar3 = _UNK_00414218;
    uVar9 = _DAT_00414210;
    *(double *)(param_1 + 0x110) = pdVar1[0x18];
    dVar12 = pdVar1[0x19];
    *(double *)(param_1 + 0x120) = pdVar1[0x1a];
    *(double *)(param_1 + 0x118) = dVar12;
    dVar12 = pdVar1[0x1b];
    *(undefined8 *)(param_1 + 0xe0) = 0xbff0000000000000;
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
    *(undefined8 *)(param_1 + 0xa0) = uVar9;
    *(undefined8 *)(param_1 + 0xb8) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 0xb0) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 200) = uVar3;
    *(undefined8 *)(param_1 + 0xc0) = uVar9;
    *(undefined8 *)(param_1 + 0xd8) = 0x8000000000000000;
    *(undefined8 *)(param_1 + 0xd0) = 0x8000000000000000;
    *(double *)(param_1 + 0x128) = dVar12;
    dVar12 = *(double *)(param_1 + 0x130);
    dVar19 = *(double *)(param_1 + 0x138);
    dVar15 = pdVar1[2];
    dVar18 = pdVar1[3];
    dVar21 = pdVar1[4];
    dVar17 = pdVar1[5];
    dVar14 = *(double *)(param_1 + 0x140);
    dVar13 = *(double *)(param_1 + 0x148);
    dVar27 = *(double *)(param_1 + 0x1e0);
    dVar23 = (dVar17 * dVar12 + dVar15 * dVar13 + dVar14 * dVar18) - dVar21 * dVar19;
    dVar11 = ((dVar17 * dVar13 - dVar15 * dVar12) - dVar19 * dVar18) - dVar14 * dVar21;
    dVar16 = (dVar17 * dVar19 + dVar18 * dVar13 + dVar21 * dVar12) - dVar14 * dVar15;
    dVar22 = *(double *)(param_2 + 0xb0);
    dVar20 = *(double *)(param_2 + 0xb8);
    dVar12 = (dVar17 * dVar14 + dVar21 * dVar13 + dVar19 * dVar15) - dVar18 * dVar12;
    dVar26 = *(double *)(param_2 + 0xc0);
    dVar15 = *(double *)(param_2 + 200);
    dVar21 = dVar26 * *(double *)(param_1 + 0x1d0) - dVar27 * dVar22;
    dVar17 = *(double *)(param_1 + 0x1d8) * dVar22 - dVar20 * *(double *)(param_1 + 0x1d0);
    dVar24 = dVar20 * dVar27 - dVar26 * *(double *)(param_1 + 0x1d8);
    dVar17 = dVar17 + dVar17;
    dVar24 = dVar24 + dVar24;
    dVar21 = dVar21 + dVar21;
    dVar14 = *(double *)(param_1 + 0x1a0);
    dVar19 = SQRT(dVar12 * dVar12 + dVar23 * dVar23 + dVar11 * dVar11 + dVar16 * dVar16);
    dVar23 = dVar23 / dVar19;
    dVar16 = dVar16 / dVar19;
    dVar12 = dVar12 / dVar19;
    dVar11 = dVar11 / dVar19;
    dVar19 = dVar14 * dVar16 - *(double *)(param_1 + 0x198) * dVar12;
    dVar18 = *(double *)(param_1 + 0x198) * dVar23 - *(double *)(param_1 + 400) * dVar16;
    dVar13 = *(double *)(param_1 + 400) * dVar12 - dVar14 * dVar23;
    dVar18 = dVar18 + dVar18;
    dVar19 = dVar19 + dVar19;
    dVar13 = dVar13 + dVar13;
    dVar25 = *(double *)(param_2 + 0xd0);
    *(double *)(param_1 + 0x88) =
         *(double *)(param_2 + 0xd8) +
         *(double *)(param_1 + 0x1d8) + dVar21 * dVar15 + (dVar26 * dVar24 - dVar17 * dVar22) +
         *(double *)(param_1 + 0x198) + dVar13 * dVar11 + (dVar12 * dVar19 - dVar18 * dVar23);
    *(double *)(param_1 + 0x80) =
         dVar25 + *(double *)(param_1 + 0x1d0) + dVar24 * dVar15 +
                  (dVar20 * dVar17 - dVar26 * dVar21) +
                  *(double *)(param_1 + 400) + dVar19 * dVar11 + (dVar18 * dVar16 - dVar12 * dVar13)
    ;
    *(double *)(param_1 + 0x90) =
         *(double *)(param_2 + 0xe0) +
         dVar27 + dVar17 * dVar15 + (dVar22 * dVar21 - dVar20 * dVar24) +
         dVar14 + dVar18 * dVar11 + (dVar23 * dVar13 - dVar16 * dVar19);
    dVar12 = *(double *)(param_1 + 0x20) *
             SQRT(pdVar1[0x16] * pdVar1[0x16] + pdVar1[0x17] * pdVar1[0x17] +
                  pdVar1[0x18] * pdVar1[0x18]);
    if (dVar12 <= *(double *)(param_1 + 0x1e8)) {
      dVar12 = *(double *)(param_1 + 0x1e8);
    }
    *(double *)(param_1 + 0x1e8) = dVar12;
  }
  return;
}


// ==== 01614230  FUN_01614230  size=160

bool FUN_01614230(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(int *)(param_1 + 0x48) - 3;
  if (uVar1 < 2) {
    *param_2 = *(undefined8 *)(param_1 + 0x50);
    uVar2 = *(undefined8 *)(param_1 + 0x60);
    param_2[3] = *(undefined8 *)(param_1 + 0x68);
    param_2[2] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x70);
    param_2[5] = *(undefined8 *)(param_1 + 0x78);
    param_2[4] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x80);
    param_2[7] = *(undefined8 *)(param_1 + 0x88);
    param_2[6] = uVar2;
    param_2[8] = *(undefined8 *)(param_1 + 0x90);
    uVar2 = *(undefined8 *)(param_1 + 0xa0);
    param_2[0xb] = *(undefined8 *)(param_1 + 0xa8);
    param_2[10] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xb0);
    param_2[0xd] = *(undefined8 *)(param_1 + 0xb8);
    param_2[0xc] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xc0);
    param_2[0xf] = *(undefined8 *)(param_1 + 200);
    param_2[0xe] = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xd0);
    param_2[0x11] = *(undefined8 *)(param_1 + 0xd8);
    param_2[0x10] = uVar2;
    param_2[0x12] = *(undefined8 *)(param_1 + 0xe0);
    uVar2 = *(undefined8 *)(param_1 + 0xe8);
    param_2[0x14] = *(undefined8 *)(param_1 + 0xf0);
    param_2[0x13] = uVar2;
    param_2[0x15] = *(undefined8 *)(param_1 + 0xf8);
    uVar2 = *(undefined8 *)(param_1 + 0x100);
    param_2[0x17] = *(undefined8 *)(param_1 + 0x108);
    param_2[0x16] = uVar2;
    param_2[0x18] = *(undefined8 *)(param_1 + 0x110);
    uVar2 = *(undefined8 *)(param_1 + 0x118);
    param_2[0x1a] = *(undefined8 *)(param_1 + 0x120);
    param_2[0x19] = uVar2;
    param_2[0x1b] = *(undefined8 *)(param_1 + 0x128);
  }
  return uVar1 < 2;
}


// ==== 016142d0  FUN_016142d0  size=8

void FUN_016142d0(long param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


// ==== 01616390  FUN_01616390  size=40

void FUN_01616390(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x44];
  *param_1 = (long)(PTR_DAT_019a6b10 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x45] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 016163b8  FUN_016163b8  size=52

void FUN_016163b8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x44];
  *param_1 = (long)(PTR_DAT_019a6b10 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x45] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


