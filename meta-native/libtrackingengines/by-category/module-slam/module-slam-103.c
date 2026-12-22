// module-slam part 103 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b52c14  FUN_00b52c14  [none]
//   00b52e3c  FUN_00b52e3c  [none]
//   00b52e54  FUN_00b52e54  [none]
//   00b52e80  FUN_00b52e80  [none]
//   00b52ebc  FUN_00b52ebc  [none]
//   00b5379c  FUN_00b5379c  [none]
//   00b53c88  FUN_00b53c88  [none]
//   00b53ffc  FUN_00b53ffc  [none]
//   00b54104  FUN_00b54104  [none]
//   00b541e0  FUN_00b541e0  [none]
//   00b5489c  FUN_00b5489c  [none]
//   00b54b3c  FUN_00b54b3c  [none]
//   00b54dc8  FUN_00b54dc8  [none]
//   00b56018  FUN_00b56018  [none]
//   00b56078  FUN_00b56078  [none]
//   00b56314  FUN_00b56314  [none]
//   00b56444  FUN_00b56444  [none]
//   00b56568  FUN_00b56568  [none]
//   00b56628  FUN_00b56628  [none]
//   00b56768  FUN_00b56768  [none]
//   00b5684c  FUN_00b5684c  [none]
//   00b56978  FUN_00b56978  [none]
//   00b56a44  FUN_00b56a44  [none]
//   00b56b50  FUN_00b56b50  [none]
//   00b56c80  FUN_00b56c80  [none]
//   00b572c8  FUN_00b572c8  [none]
//   00b57448  FUN_00b57448  [none]
//   00b5757c  FUN_00b5757c  [none]
//   00b57780  FUN_00b57780  [none]
//   00b57798  FUN_00b57798  [none]
//   00b58ed8  FUN_00b58ed8  [none]
//   00b58ee4  FUN_00b58ee4  [none]
//   00b5933c  FUN_00b5933c  [none]
//   00b59350  FUN_00b59350  [none]
//   00b59360  FUN_00b59360  [none]
//   00b593b0  FUN_00b593b0  [none]
//   00b593e8  FUN_00b593e8  [none]
//   00b5942c  FUN_00b5942c  [none]
//   00b5944c  FUN_00b5944c  [none]
//   00b59518  FUN_00b59518  [none]
//   00b596e0  FUN_00b596e0  [none]
//   00b59800  FUN_00b59800  [none]
//   00b59a00  FUN_00b59a00  [none]

// ==== 00b52c14  FUN_00b52c14  size=468

void FUN_00b52c14(long *param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = param_1[2];
  *param_1 = (long)(PTR_DAT_0199d2a0 + 0x10);
  if (*(char *)(lVar4 + 8) != '\x01') {
                    /* try { // try from 00b52db0 to 00b52de7 has its CatchHandler @ 00b52de8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
  }
  if (*(char *)(lVar4 + 9) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
  }
  *(undefined1 *)(lVar4 + 9) = 1;
  plVar1 = (long *)param_1[0x1e1];
  param_1[0x1e1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  lVar4 = param_1[0x1e0];
  if (lVar4 != 0) {
    plVar1 = param_1 + lVar4 * 2 + 0x1cb;
    do {
      plVar5 = (long *)*plVar1;
      if ((plVar5 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      lVar4 = lVar4 + -1;
      plVar1 = plVar1 + -2;
    } while (lVar4 != 0);
  }
  lVar4 = param_1[0x1cb];
  param_1[0x1e0] = 0;
  if (lVar4 != 0) {
    plVar1 = param_1 + lVar4 * 3 + 0x1bd;
    do {
      pvVar3 = (void *)plVar1[-1];
      if (pvVar3 != (void *)0x0) {
        *plVar1 = (long)pvVar3;
        free(pvVar3);
      }
      lVar4 = lVar4 + -1;
      plVar1 = plVar1 + -3;
    } while (lVar4 != 0);
  }
  plVar1 = (long *)param_1[0x1bd];
  param_1[0x1cb] = 0;
  param_1[0x1bd] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)param_1[0x1bc];
  param_1[0x1bc] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  __ptr = (undefined8 *)param_1[0x1b9];
  while (__ptr != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x1b7];
  param_1[0x1b7] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x1b2];
  if (pvVar3 != (void *)0x0) {
    param_1[0x1b3] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x1ae];
  if (pvVar3 != (void *)0x0) {
    param_1[0x1af] = (long)pvVar3;
    free(pvVar3);
  }
  FUN_00b52b00(param_1 + 0x1c);
  param_1[1] = (long)(PTR_DAT_019980e8 + 0x10);
  FUN_006f0830(param_1 + 0x11);
  FUN_006f02fc(param_1 + 4);
  return;
}


// ==== 00b52e3c  FUN_00b52e3c  size=24

void FUN_00b52e3c(void *param_1)

{
  FUN_00b52c14();
  free(param_1);
  return;
}


// ==== 00b52e54  FUN_00b52e54  size=44

void FUN_00b52e54(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(PTR_DAT_01998250 + 0x10);
  iVar2 = *(int *)(PTR_DAT_01998250 + 0x10);
  *param_1 = (long)iVar1;
  param_1[1] = (long)iVar1;
  param_1[2] = iVar2 * param_3;
  param_1[3] = 3;
  return;
}


// ==== 00b52e80  FUN_00b52e80  size=60

void FUN_00b52e80(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(PTR_DAT_01997870 + 0x10);
  lVar2 = (long)*(int *)(PTR_DAT_01998250 + 0x10);
  param_1[2] = lVar2;
  param_1[3] = lVar2;
  *param_1 = lVar2 * param_3;
  param_1[1] = lVar2;
  param_1[4] = (long)iVar1;
  param_1[5] = (long)iVar1;
  param_1[6] = 6;
  return;
}


// ==== 00b52ebc  FUN_00b52ebc  size=2128

void FUN_00b52ebc(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  double *pdVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  void *__ptr;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  double *pdVar14;
  float *pfVar15;
  double *pdVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  int iVar26;
  long lVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  double dVar42;
  float fVar43;
  float fVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  undefined8 auStack_d90 [10];
  long local_d40;
  undefined8 auStack_d38 [10];
  long local_ce8;
  undefined1 local_ce0 [32];
  double local_cc0 [28];
  long local_be0;
  long local_b40 [2];
  undefined1 auStack_b30 [32];
  double adStack_b10 [28];
  long alStack_a30 [308];
  ulong local_90;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar22 = (ulong)*(int *)(param_1 + 0xf10);
  uVar24 = *(ulong *)(param_1 + 0xe58);
  lVar23 = param_2[0x15];
  lVar12 = uVar24 - uVar22;
  if (uVar22 <= uVar24 && lVar12 != 0) {
    puVar25 = (undefined8 *)(param_1 + uVar24 * 0x18 + 0xde8);
    do {
      __ptr = (void *)puVar25[-1];
      if (__ptr != (void *)0x0) {
        *puVar25 = __ptr;
        free(__ptr);
      }
      lVar12 = lVar12 + -1;
      puVar25 = puVar25 + -3;
    } while (lVar12 != 0);
  }
  *(ulong *)(param_1 + 0xe58) = uVar22;
  if (uVar24 < uVar22) {
    memset((void *)(param_1 + uVar24 * 0x18 + 0xdf8),0,(uVar22 - uVar24) * 0x18);
  }
  uVar22 = param_2[0x4d];
  local_ce8 = 0;
  local_d40 = 0;
  local_90 = 0;
  lVar12 = *(long *)(param_1 + 0xd60);
  plVar21 = (long *)(param_1 + 0xe0);
  if ((lVar12 * 5 & 0x3ffffffffffffffU) == 0) {
    iVar26 = 0;
  }
  else {
    uVar24 = lVar12 * 0x140 - 0x140;
    if (uVar24 < 0x140) {
      iVar26 = 0;
      plVar11 = plVar21;
    }
    else {
      uVar13 = uVar24 / 0x140 + 1;
      uVar19 = uVar13 & 0x1fffffffffffffe;
      iVar17 = 0;
      iVar26 = 0;
      plVar11 = plVar21 + uVar19 * 0x28;
      uVar20 = uVar19;
      lVar18 = param_1;
      do {
        plVar1 = (long *)(lVar18 + 0xe0);
        plVar2 = (long *)(lVar18 + 0x220);
        uVar20 = uVar20 - 2;
        lVar18 = lVar18 + 0x280;
        iVar17 = iVar17 + *(int *)(*plVar1 + 0x18);
        iVar26 = iVar26 + *(int *)(*plVar2 + 0x18);
      } while (uVar20 != 0);
      iVar26 = iVar26 + iVar17;
      if (uVar13 == uVar19) goto LAB_00b5302c;
    }
    do {
      lVar18 = *plVar11;
      plVar11 = plVar11 + 0x28;
      iVar26 = iVar26 + *(int *)(lVar18 + 0x18);
    } while ((long *)(uVar24 + param_1 + 0x220) != plVar11);
  }
LAB_00b5302c:
  if ((int)uVar22 < 1) {
LAB_00b535d0:
    uVar22 = local_90;
    lVar23 = local_ce8;
    lVar12 = local_d40;
    if ((local_90 != 0xffffffffffffffff) && (lVar18 = param_2[5], lVar18 != -1)) {
      plVar21 = *(long **)(param_1 + 0xde8);
      lVar27 = param_2[6];
      uVar3 = *(undefined4 *)(param_2 + 0x14);
                    /* try { // try from 00b53600 to 00b53607 has its CatchHandler @ 00b53710 */
      if (((lVar27 != 0) || (lVar18 == 0)) &&
         (FUN_015f1c9c(local_ce0,*param_2,param_2[1]), local_b40[0] != -1)) {
                    /* try { // try from 00b53620 to 00b53653 has its CatchHandler @ 00b5370c */
        (**(code **)(*plVar21 + 0x10))
                  (plVar21,uVar3,lVar12,auStack_d90,lVar23,auStack_d38,uVar22,auStack_b30,lVar18,
                   lVar27,local_b40[0],local_ce0,*(undefined1 *)(param_2 + 0x3f));
        uVar22 = local_90;
        if (local_90 != 0) {
          if (local_90 == 1) {
            uVar13 = 0;
          }
          else {
            uVar24 = 0;
            uVar13 = local_90 & 0xfffffffffffffffe;
            plVar21 = local_b40 + local_90 * 0x22;
            do {
              uVar20 = uVar24 ^ 0xfffffffffffffffe;
              uVar24 = uVar24 + 2;
              *plVar21 = 0;
              plVar21 = plVar21 + -0x44;
              alStack_a30[(uVar22 + uVar20) * 0x22] = 0;
            } while (uVar13 != uVar24);
            if (uVar22 == uVar13) goto LAB_00b536d4;
          }
          lVar12 = uVar22 - uVar13;
          plVar21 = local_b40 + lVar12 * 0x22;
          do {
            *plVar21 = 0;
            lVar12 = lVar12 + -1;
            plVar21 = plVar21 + -0x22;
          } while (lVar12 != 0);
        }
LAB_00b536d4:
        if (*(long *)(lVar4 + 0x28) == local_78) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
  else if (lVar12 != -1) {
    uVar24 = 0;
    do {
                    /* try { // try from 00b53078 to 00b5307f has its CatchHandler @ 00b53718 */
      uVar10 = FUN_00bf7634(param_2[0x4e] + uVar24 * 8,lVar12,plVar21);
      if (-1 < (int)uVar10) {
        uVar13 = (ulong)uVar10;
        if (iVar26 == 0) {
          dVar46 = 0.0;
          dVar28 = 0.0;
          lVar12 = plVar21[uVar13 * 0x28 + 0x1a];
          if (lVar12 == 0) goto LAB_00b530dc;
LAB_00b530ac:
          plVar11 = (long *)FUN_019224f4(lVar12,PTR_PTR_0199d2a8,PTR_DAT_0199d2b0,0xfffffffffffffffe
                                        );
          dVar28 = dVar46;
        }
        else {
          dVar28 = (double)NEON_ucvtf(*(undefined8 *)(plVar21[uVar13 * 0x28] + 0x18));
          dVar28 = dVar28 / (double)iVar26;
          lVar12 = plVar21[uVar13 * 0x28 + 0x1a];
          dVar46 = dVar28;
          if (lVar12 != 0) goto LAB_00b530ac;
LAB_00b530dc:
          plVar11 = (long *)0x0;
        }
                    /* try { // try from 00b530e8 to 00b530f3 has its CatchHandler @ 00b53714 */
        (**(code **)(*plVar11 + 0x28))(dVar28,plVar11);
        puVar25 = auStack_d38 + local_ce8;
        local_ce8 = local_ce8 + 1;
        *puVar25 = plVar11;
        fVar35 = -(float)param_2[0xc];
        fVar36 = -(float)((ulong)param_2[0xc] >> 0x20);
        fVar38 = -*(float *)(param_2 + 0xd);
        puVar25 = (undefined8 *)(param_2[0x50] + uVar24 * 0x20);
        uVar10 = *(uint *)(param_1 + 0xf10);
        lVar12 = (long)(int)uVar10;
        fVar37 = *(float *)((long)param_2 + 0x6c);
        fVar39 = *(float *)(param_2 + 0xe);
        local_be0 = lVar12;
        if (uVar10 == 0) {
          lVar12 = 0;
        }
        else {
          fVar43 = fVar35 * fVar35;
          fVar44 = fVar36 * fVar36;
          auVar8._4_4_ = fVar44;
          auVar8._0_4_ = fVar43;
          auVar8._8_4_ = fVar38 * fVar38;
          auVar8._12_4_ = fVar37 * fVar37;
          auVar9._4_4_ = fVar44;
          auVar9._0_4_ = fVar43;
          auVar9._8_4_ = fVar38 * fVar38;
          auVar9._12_4_ = fVar37 * fVar37;
          auVar49 = NEON_ext(auVar8,auVar9,8,1);
          dVar33 = (double)(float)puVar25[1];
          dVar34 = (double)(float)((ulong)puVar25[1] >> 0x20);
          fVar43 = SQRT(fVar43 + fVar44 + auVar49._0_4_ + auVar49._4_4_);
          dVar31 = (double)(float)*puVar25;
          dVar32 = (double)(float)((ulong)*puVar25 >> 0x20);
          fVar35 = fVar35 / fVar43;
          fVar36 = fVar36 / fVar43;
          fVar38 = fVar38 / fVar43;
          fVar37 = fVar37 / fVar43;
          fVar44 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x74) >> 0x20);
          auVar49._4_4_ = fVar36;
          auVar49._0_4_ = fVar35;
          auVar49._8_4_ = fVar38;
          auVar49._12_4_ = fVar37;
          auVar50._4_4_ = fVar36;
          auVar50._0_4_ = fVar35;
          auVar50._8_4_ = fVar38;
          auVar50._12_4_ = fVar37;
          auVar49 = NEON_ext(auVar49,auVar50,8,1);
          fVar43 = (float)*(undefined8 *)((long)param_2 + 0x74);
          dVar46 = SQRT(dVar33 * dVar33 + dVar31 * dVar31 + dVar34 * dVar34 + dVar32 * dVar32);
          auVar6._4_4_ = fVar36;
          auVar6._0_4_ = fVar35;
          auVar6._8_4_ = fVar38;
          auVar6._12_4_ = fVar37;
          auVar7._4_4_ = fVar36;
          auVar7._0_4_ = fVar35;
          auVar7._8_4_ = fVar38;
          auVar7._12_4_ = fVar37;
          auVar50 = NEON_ext(auVar6,auVar7,4,1);
          dVar51 = (double)fVar35;
          dVar54 = (double)fVar36;
          fVar40 = fVar39 * fVar36 - fVar43 * fVar35;
          dVar31 = dVar31 / dVar46;
          dVar32 = dVar32 / dVar46;
          dVar33 = dVar33 / dVar46;
          dVar34 = dVar34 / dVar46;
          dVar46 = (double)CONCAT44(fVar44 * fVar35,fVar43 * auVar49._0_4_) -
                   (double)CONCAT44(fVar39 * auVar50._4_4_,fVar44 * auVar50._0_4_);
          dVar56 = (double)fVar38;
          dVar47 = (double)fVar37;
          fVar40 = fVar40 + fVar40;
          fVar38 = SUB84(dVar46,0);
          fVar30 = (float)((ulong)dVar46 >> 0x20);
          fVar38 = fVar38 + fVar38;
          fVar30 = fVar30 + fVar30;
          dVar46 = SQRT(dVar56 * dVar56 + dVar51 * dVar51 + dVar47 * dVar47 + dVar54 * dVar54);
          dVar41 = (double)CONCAT44(auVar50._4_4_ * fVar38,auVar50._0_4_ * fVar40) -
                   (double)CONCAT44(fVar35 * fVar40,auVar49._0_4_ * fVar30);
          dVar51 = dVar51 / dVar46;
          dVar54 = dVar54 / dVar46;
          dVar56 = dVar56 / dVar46;
          dVar47 = dVar47 / dVar46;
          dVar46 = (double)(float)puVar25[2];
          dVar28 = (double)(float)((ulong)puVar25[2] >> 0x20);
          dVar29 = (double)*(float *)(puVar25 + 3);
          dVar55 = dVar29 * dVar54 - dVar56 * dVar28;
          dVar52 = dVar56 * dVar46 - dVar29 * dVar51;
          dVar48 = ((dVar34 * dVar47 - dVar31 * dVar51) - dVar32 * dVar54) - dVar33 * dVar56;
          dVar53 = dVar51 * dVar28 - dVar54 * dVar46;
          dVar53 = dVar53 + dVar53;
          dVar45 = (dVar33 * dVar47 + dVar34 * dVar56 + dVar32 * dVar51) - dVar31 * dVar54;
          dVar42 = (dVar31 * dVar47 + dVar34 * dVar51 + dVar33 * dVar54) - dVar32 * dVar56;
          dVar32 = (dVar31 * dVar56 + dVar32 * dVar47 + dVar34 * dVar54) - dVar33 * dVar51;
          dVar55 = dVar55 + dVar55;
          dVar52 = dVar52 + dVar52;
          dVar31 = SQRT(dVar45 * dVar45 + dVar42 * dVar42 + dVar48 * dVar48 + dVar32 * dVar32);
          dVar46 = dVar46 + dVar55 * dVar47 + (dVar53 * dVar54 - dVar56 * dVar52) +
                   (double)(-fVar39 + fVar38 * fVar37 + SUB84(dVar41,0));
          dVar28 = dVar28 + dVar52 * dVar47 + (dVar56 * dVar55 - dVar53 * dVar51) +
                   (double)(-fVar43 + fVar30 * fVar37 + (float)((ulong)dVar41 >> 0x20));
          dVar42 = dVar42 / dVar31;
          dVar32 = dVar32 / dVar31;
          dVar45 = dVar45 / dVar31;
          dVar48 = dVar48 / dVar31;
          dVar29 = dVar29 + dVar53 * dVar47 + (dVar51 * dVar52 - dVar54 * dVar55) +
                   (double)((fVar35 * fVar30 - fVar36 * fVar38) + (fVar40 * fVar37 - fVar44));
          pdVar14 = local_cc0;
          do {
            pdVar14[-4] = 0.0;
            pdVar14[-3] = 0.0;
            pdVar14[-2] = 0.0;
            pdVar14[-1] = 1.0;
            pdVar14[1] = 0.0;
            pdVar14[2] = 0.0;
            *pdVar14 = 0.0;
            lVar12 = lVar12 + -1;
            pdVar14 = pdVar14 + 8;
          } while (lVar12 != 0);
          lVar12 = local_be0;
          if (0 < (int)uVar10) {
            uVar13 = (ulong)uVar10;
            pfVar15 = (float *)(lVar23 + 200);
            pdVar14 = local_cc0;
            do {
              dVar52 = (double)(float)*(undefined8 *)(pfVar15 + -4);
              dVar51 = (double)(float)((ulong)*(undefined8 *)(pfVar15 + -4) >> 0x20);
              dVar55 = (double)(float)*(undefined8 *)(pfVar15 + -6);
              dVar33 = (double)(float)((ulong)*(undefined8 *)(pfVar15 + -6) >> 0x20);
              dVar31 = SQRT(dVar52 * dVar52 + dVar55 * dVar55 + dVar51 * dVar51 + dVar33 * dVar33);
              dVar52 = dVar52 / dVar31;
              dVar51 = dVar51 / dVar31;
              dVar55 = dVar55 / dVar31;
              dVar33 = dVar33 / dVar31;
              dVar53 = dVar29 * dVar33 - dVar28 * dVar52;
              dVar58 = dVar46 * dVar52 - dVar29 * dVar55;
              dVar41 = ((dVar48 * dVar51 - dVar42 * dVar55) - dVar32 * dVar33) - dVar45 * dVar52;
              dVar54 = (dVar42 * dVar52 + dVar32 * dVar51 + dVar48 * dVar33) - dVar45 * dVar55;
              dVar34 = (dVar42 * dVar51 + dVar48 * dVar55 + dVar45 * dVar33) - dVar32 * dVar52;
              dVar57 = dVar28 * dVar55 - dVar46 * dVar33;
              dVar56 = (dVar45 * dVar51 + dVar48 * dVar52 + dVar32 * dVar55) - dVar42 * dVar33;
              dVar53 = dVar53 + dVar53;
              dVar58 = dVar58 + dVar58;
              dVar57 = dVar57 + dVar57;
              dVar31 = SQRT(dVar56 * dVar56 + dVar34 * dVar34 + dVar41 * dVar41 + dVar54 * dVar54);
              dVar41 = dVar41 / dVar31;
              dVar34 = -dVar34 / dVar31;
              dVar54 = -dVar54 / dVar31;
              dVar47 = -(dVar56 / dVar31);
              dVar56 = SQRT(dVar34 * dVar34 + dVar47 * dVar47 + dVar54 * dVar54 + dVar41 * dVar41);
              dVar31 = dVar46 + dVar53 * dVar51 + (dVar57 * dVar33 - dVar52 * dVar58) +
                       (double)(float)*(undefined8 *)(pfVar15 + -2);
              dVar52 = dVar28 + dVar58 * dVar51 + (dVar52 * dVar53 - dVar57 * dVar55) +
                       (double)(float)((ulong)*(undefined8 *)(pfVar15 + -2) >> 0x20);
              dVar33 = dVar29 + dVar57 * dVar51 + (dVar55 * dVar58 - dVar33 * dVar53) +
                       (double)*pfVar15;
              dVar34 = dVar34 / dVar56;
              dVar54 = dVar54 / dVar56;
              dVar47 = dVar47 / dVar56;
              dVar41 = dVar41 / dVar56;
              dVar51 = dVar52 * dVar47 - dVar33 * dVar54;
              dVar56 = dVar33 * dVar34 - dVar31 * dVar47;
              dVar55 = dVar31 * dVar54 - dVar52 * dVar34;
              dVar55 = dVar55 + dVar55;
              dVar51 = dVar51 + dVar51;
              dVar56 = dVar56 + dVar56;
              pdVar14[-3] = dVar54;
              pdVar14[-4] = dVar34;
              pdVar14[-1] = dVar41;
              pdVar14[-2] = dVar47;
              uVar13 = uVar13 - 1;
              pdVar14[2] = (dVar55 * dVar41 - dVar33) + (dVar34 * dVar56 - dVar54 * dVar51);
              pdVar14[1] = -dVar52 + dVar56 * dVar41 + (dVar47 * dVar51 - dVar55 * dVar34);
              *pdVar14 = -dVar31 + dVar51 * dVar41 + (dVar55 * dVar54 - dVar47 * dVar56);
              lVar12 = local_be0;
              pfVar15 = pfVar15 + 0x38;
              pdVar14 = pdVar14 + 8;
            } while (uVar13 != 0);
          }
        }
        uVar13 = local_90;
        local_90 = local_90 + 1;
        alStack_a30[uVar13 * 0x22] = lVar12;
        if (lVar12 != 0) {
          pdVar16 = adStack_b10 + uVar13 * 0x22;
          pdVar14 = local_cc0;
          do {
            pdVar5 = pdVar14 + -3;
            dVar28 = pdVar14[-4];
            dVar31 = pdVar14[-1];
            dVar29 = pdVar14[-2];
            dVar32 = pdVar14[1];
            dVar42 = *pdVar14;
            dVar46 = pdVar14[2];
            lVar12 = lVar12 + -1;
            pdVar14 = pdVar14 + 8;
            pdVar16[-3] = *pdVar5;
            pdVar16[-4] = dVar28;
            pdVar16[-1] = dVar31;
            pdVar16[-2] = dVar29;
            pdVar16[2] = dVar46;
            pdVar16[1] = dVar32;
            *pdVar16 = dVar42;
            pdVar16 = pdVar16 + 8;
          } while (lVar12 != 0);
        }
        puVar25 = auStack_d90 + local_d40;
        local_d40 = local_d40 + 1;
        *puVar25 = *(undefined8 *)(param_2[0x4e] + uVar24 * 8);
      }
      uVar24 = uVar24 + 1;
      if (uVar24 == (uVar22 & 0xffffffff)) {
        if ((local_d40 != -1) && (local_ce8 != -1)) goto LAB_00b535d0;
        break;
      }
      lVar12 = *(long *)(param_1 + 0xd60);
    } while (lVar12 != -1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b5379c  FUN_00b5379c  size=1260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5379c(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  undefined1 (*pauVar2) [16];
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  int *piVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar35;
  float fVar36;
  undefined1 auVar34 [16];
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
  double dVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  double dVar56;
  undefined1 auVar57 [16];
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  
  if (*(long *)(param_1 + 0xd60) != 0) {
    uStack_b8 = param_3[1];
    local_c0 = *param_3;
    local_b0 = param_3[2];
    local_a8 = *(undefined1 *)(param_3 + 3);
    uStack_d8 = param_4[1];
    local_e0 = *param_4;
    local_d0 = param_4[2];
    local_c8 = *(undefined1 *)(param_4 + 3);
    uStack_f8 = param_5[1];
    local_100 = *param_5;
    local_f0 = param_5[2];
    local_e8 = *(undefined1 *)(param_5 + 3);
    (**(code **)(**(long **)(param_1 + 0xde8) + 0x18))
              (*(long **)(param_1 + 0xde8),&local_c0,&local_e0,&local_100,param_6,param_7,param_8);
  }
  *(undefined4 *)(param_6 + 0x130) = 0;
  uVar15 = _UNK_00415c78;
  uVar14 = _DAT_00415c70;
  if (*(long *)(param_1 + 0xd60) * 0x140 != 0) {
    plVar21 = (long *)(param_1 + 0xe0);
    plVar1 = plVar21 + *(long *)(param_1 + 0xd60) * 0x28;
    do {
      lVar18 = *(long *)(param_2 + 0x268);
      piVar16 = (int *)*plVar21;
      fVar24 = 0.0;
      fVar25 = 0.0;
      fVar26 = 0.0;
      if (lVar18 != 0) {
        lVar19 = 0;
        piVar20 = (int *)(*(long *)(param_2 + 0x270) + 4);
        do {
          if ((piVar20[-1] == *piVar16) && (*piVar20 == piVar16[1])) {
            pauVar2 = (undefined1 (*) [16])(*(long *)(param_2 + 0x280) + lVar19);
            auVar34 = *pauVar2;
            fVar24 = (float)*(undefined8 *)pauVar2[1];
            fVar25 = (float)((ulong)*(undefined8 *)pauVar2[1] >> 0x20);
            fVar26 = *(float *)(pauVar2[1] + 8);
            goto LAB_00b538f8;
          }
          lVar19 = lVar19 + 0x20;
          lVar18 = lVar18 + -1;
          piVar20 = piVar20 + 2;
        } while (lVar18 != 0);
      }
      auVar34._8_8_ = uVar15;
      auVar34._0_8_ = uVar14;
LAB_00b538f8:
      lVar18 = *(long *)(param_6 + 0x118);
      uVar17 = *(undefined8 *)(piVar16 + 6);
      fVar39 = -(float)*(undefined8 *)(param_2 + 0x60);
      fVar41 = -(float)((ulong)*(undefined8 *)(param_2 + 0x60) >> 0x20);
      fVar29 = -*(float *)(param_2 + 0x68);
      fVar44 = *(float *)(param_2 + 0x6c);
      fVar37 = *(float *)(param_2 + 0x78);
      uVar33 = *(undefined8 *)(param_2 + 0x70);
      *(long *)(param_6 + 0x118) = lVar18 + 1;
      *(int *)(param_6 + 0xf0 + lVar18 * 4) = (int)uVar17;
      lVar18 = *(long *)(*plVar21 + 0x18);
      if (lVar18 != 0) {
        fVar45 = fVar39 * fVar39;
        fVar47 = fVar41 * fVar41;
        auVar12._4_4_ = fVar47;
        auVar12._0_4_ = fVar45;
        auVar12._8_4_ = fVar29 * fVar29;
        auVar12._12_4_ = fVar44 * fVar44;
        auVar13._4_4_ = fVar47;
        auVar13._0_4_ = fVar45;
        auVar13._8_4_ = fVar29 * fVar29;
        auVar13._12_4_ = fVar44 * fVar44;
        auVar57 = NEON_ext(auVar12,auVar13,8,1);
        fVar45 = SQRT(fVar45 + fVar47 + auVar57._0_4_ + auVar57._4_4_);
        fVar39 = fVar39 / fVar45;
        fVar41 = fVar41 / fVar45;
        fVar29 = fVar29 / fVar45;
        fVar44 = fVar44 / fVar45;
        fVar35 = (float)((ulong)uVar33 >> 0x20);
        fVar30 = (float)uVar33;
        fVar45 = auVar34._0_4_;
        fVar47 = auVar34._4_4_;
        fVar42 = auVar34._12_4_;
        fVar58 = fVar30 * fVar41 - fVar35 * fVar39;
        auVar6._4_4_ = fVar41;
        auVar6._0_4_ = fVar39;
        auVar6._8_4_ = fVar29;
        auVar6._12_4_ = fVar44;
        auVar7._4_4_ = fVar41;
        auVar7._0_4_ = fVar39;
        auVar7._8_4_ = fVar29;
        auVar7._12_4_ = fVar44;
        auVar57 = NEON_ext(auVar6,auVar7,8,1);
        auVar8._4_4_ = fVar41;
        auVar8._0_4_ = fVar39;
        auVar8._8_4_ = fVar29;
        auVar8._12_4_ = fVar44;
        auVar9._4_4_ = fVar41;
        auVar9._0_4_ = fVar39;
        auVar9._8_4_ = fVar29;
        auVar9._12_4_ = fVar44;
        auVar60 = NEON_ext(auVar8,auVar9,4,1);
        fVar43 = auVar57._0_4_;
        fVar27 = auVar60._0_4_;
        fVar38 = auVar60._4_4_;
        dVar56 = (double)CONCAT44(fVar38 * fVar24,fVar27 * fVar26) -
                 (double)CONCAT44(fVar39 * fVar26,fVar43 * fVar25);
        auVar57 = NEON_ext(auVar34,auVar34,8,1);
        dVar51 = (double)CONCAT44(fVar37 * fVar39,fVar35 * fVar43) -
                 (double)CONCAT44(fVar30 * fVar38,fVar37 * fVar27);
        fVar58 = fVar58 + fVar58;
        fVar55 = fVar39 * fVar25 - fVar41 * fVar24;
        fVar55 = fVar55 + fVar55;
        fVar54 = ((fVar44 * fVar42 - fVar39 * fVar45) - fVar41 * fVar47) - fVar29 * auVar34._8_4_;
        auVar60 = NEON_ext(auVar34,auVar34,4,1);
        fVar59 = (fVar44 * auVar34._8_4_ + fVar29 * fVar42 + fVar39 * fVar47) - fVar41 * fVar45;
        fVar31 = SUB84(dVar56,0);
        fVar31 = fVar31 + fVar31;
        fVar36 = (float)((ulong)dVar56 >> 0x20);
        fVar36 = fVar36 + fVar36;
        dVar56 = (double)CONCAT44(fVar44 * fVar47 + fVar41 * fVar42 + fVar38 * fVar45,
                                  fVar44 * fVar45 + fVar39 * fVar42 + fVar27 * auVar57._0_4_) -
                 (double)CONCAT44(fVar39 * auVar60._4_4_,fVar43 * auVar60._0_4_);
        fVar49 = SUB84(dVar51,0);
        fVar52 = (float)((ulong)dVar51 >> 0x20);
        fVar49 = fVar49 + fVar49;
        fVar52 = fVar52 + fVar52;
        dVar51 = (double)CONCAT44(fVar38 * fVar49,fVar27 * fVar58) -
                 (double)CONCAT44(fVar39 * fVar58,fVar43 * fVar52);
        fVar45 = SUB84(dVar56,0);
        fVar29 = fVar45 * fVar45;
        fVar47 = (float)((ulong)dVar56 >> 0x20);
        fVar42 = fVar47 * fVar47;
        dVar56 = (double)CONCAT44(fVar38 * fVar31,fVar27 * fVar55) -
                 (double)CONCAT44(fVar39 * fVar55,fVar43 * fVar36);
        auVar10._4_4_ = fVar42;
        auVar10._0_4_ = fVar29;
        auVar10._8_4_ = fVar59 * fVar59;
        auVar10._12_4_ = fVar54 * fVar54;
        auVar11._4_4_ = fVar42;
        auVar11._0_4_ = fVar29;
        auVar11._8_4_ = fVar59 * fVar59;
        auVar11._12_4_ = fVar54 * fVar54;
        auVar34 = NEON_ext(auVar10,auVar11,8,1);
        lVar19 = *(long *)(*plVar21 + 0x10);
        fVar29 = SQRT(fVar29 + fVar42 + auVar34._0_4_ + auVar34._4_4_);
        fVar45 = fVar45 / fVar29;
        fVar47 = fVar47 / fVar29;
        fVar59 = fVar59 / fVar29;
        fVar54 = fVar54 / fVar29;
        auVar57._4_4_ = fVar47;
        auVar57._0_4_ = fVar45;
        auVar57._8_4_ = fVar59;
        auVar57._12_4_ = fVar54;
        auVar60._4_4_ = fVar47;
        auVar60._0_4_ = fVar45;
        auVar60._8_4_ = fVar59;
        auVar60._12_4_ = fVar54;
        auVar34 = NEON_ext(auVar57,auVar60,8,1);
        lVar18 = lVar19 + lVar18 * 0x34;
        auVar4._4_4_ = fVar47;
        auVar4._0_4_ = fVar45;
        auVar4._8_4_ = fVar59;
        auVar4._12_4_ = fVar54;
        auVar5._4_4_ = fVar47;
        auVar5._0_4_ = fVar45;
        auVar5._8_4_ = fVar59;
        auVar5._12_4_ = fVar54;
        auVar57 = NEON_ext(auVar4,auVar5,4,1);
        do {
          if (*(long *)(param_2 + 0x28) != 0) {
            fVar42 = *(float *)(lVar19 + 0xc);
            lVar22 = 0;
            fVar59 = (float)*(undefined8 *)(lVar19 + 4);
            fVar43 = (float)((ulong)*(undefined8 *)(lVar19 + 4) >> 0x20);
            dVar28 = (double)CONCAT44(auVar57._4_4_ * fVar59,auVar57._0_4_ * fVar42) -
                     (double)CONCAT44(fVar45 * fVar42,auVar34._0_4_ * fVar43);
            fVar38 = fVar45 * fVar43 - fVar47 * fVar59;
            fVar27 = SUB84(dVar28,0);
            fVar29 = (float)((ulong)dVar28 >> 0x20);
            fVar27 = fVar27 + fVar27;
            fVar29 = fVar29 + fVar29;
            fVar38 = fVar38 + fVar38;
            dVar28 = (double)CONCAT44(auVar57._4_4_ * fVar27,auVar57._0_4_ * fVar38) -
                     (double)CONCAT44(fVar45 * fVar38,auVar34._0_4_ * fVar29);
            fVar40 = -fVar30 + fVar49 * fVar44 + SUB84(dVar51,0) +
                     fVar24 + fVar44 * fVar31 + SUB84(dVar56,0) +
                     fVar59 + fVar54 * fVar27 + SUB84(dVar28,0);
            fVar43 = -fVar35 + fVar52 * fVar44 + (float)((ulong)dVar51 >> 0x20) +
                     fVar25 + fVar44 * fVar36 + (float)((ulong)dVar56 >> 0x20) +
                     fVar43 + fVar54 * fVar29 + (float)((ulong)dVar28 >> 0x20);
            fVar59 = (fVar39 * fVar52 - fVar41 * fVar49) + (fVar58 * fVar44 - fVar37) +
                     fVar44 + fVar55 * fVar26 + (fVar39 * fVar36 - fVar41 * fVar31) +
                     (fVar45 * fVar29 - fVar47 * fVar27) + fVar54 + fVar38 * fVar42;
            uVar23 = 0;
            fVar29 = fVar40;
            do {
              lVar3 = *(long *)(param_2 + 0xa8) + lVar22;
              fVar46 = (float)*(undefined8 *)(lVar3 + 0xb4);
              fVar48 = (float)((ulong)*(undefined8 *)(lVar3 + 0xb4) >> 0x20);
              fVar27 = *(float *)(lVar3 + 0xb0);
              fVar50 = *(float *)(lVar3 + 0xbc);
              dVar28 = (double)CONCAT44(fVar40 * fVar48,fVar59 * fVar46) -
                       (double)CONCAT44(fVar59 * fVar27,fVar43 * fVar48);
              uVar17 = *(undefined8 *)(lVar3 + 0xc0);
              fVar38 = SUB84(dVar28,0);
              fVar42 = (float)((ulong)dVar28 >> 0x20);
              fVar38 = fVar38 + fVar38;
              fVar42 = fVar42 + fVar42;
              fVar32 = fVar43 * fVar27 - fVar29 * fVar46;
              fVar32 = fVar32 + fVar32;
              fVar53 = (fVar27 * fVar42 - fVar46 * fVar38) + fVar50 + fVar32 * fVar59 +
                       *(float *)(lVar3 + 200);
              fVar29 = (float)(**(code **)(**(long **)(*(long *)(param_2 + 0x30) + uVar23 * 8) +
                                          0xa0))();
              if ((0.0 < fVar53) &&
                 (dVar28 = (double)CONCAT44(fVar48 * fVar38,fVar46 * fVar32) -
                           (double)CONCAT44(fVar27 * fVar32,fVar48 * fVar42),
                 fVar27 = (float)uVar17 + fVar43 + fVar38 * fVar50 + SUB84(dVar28,0),
                 fVar42 = (float)((ulong)uVar17 >> 0x20) +
                          fVar43 + fVar42 * fVar50 + (float)((ulong)dVar28 >> 0x20),
                 fVar27 * fVar27 + fVar42 * fVar42 < fVar29 * fVar53 * fVar53)) {
                *(int *)(param_6 + 0x130) = *(int *)(param_6 + 0x130) + 1;
                break;
              }
              uVar23 = uVar23 + 1;
              lVar22 = lVar22 + 0xe0;
              fVar29 = fVar43;
            } while (uVar23 < *(ulong *)(param_2 + 0x28));
          }
          lVar19 = lVar19 + 0x34;
        } while (lVar19 != lVar18);
      }
      plVar21 = plVar21 + 0x28;
    } while (plVar21 != plVar1);
  }
  return;
}


// ==== 00b53c88  FUN_00b53c88  size=860

void FUN_00b53c88(long param_1,long param_2,undefined8 *param_3,long param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined1 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  long *local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  long local_90 [4];
  long lStack_70;
  long local_68;
  
  if (((PTR_PTR_0199d290[0x10] & 0xe) != 0) && (*(long *)(param_2 + 0x238) != 0)) {
    FUN_0069c7cc(PTR_PTR_0199d290,2,
                 "Received: {} tracks to prioritize. This is not supported and has no effect!",0x4b)
    ;
  }
  *(undefined8 *)param_3[10] = 0;
  *(undefined8 *)param_3[6] = 0;
  *(undefined8 *)param_3[2] = 0;
  iVar2 = *(int *)(param_2 + 0x28);
  *(int *)(param_1 + 0xf10) = iVar2;
  *(undefined4 *)(param_1 + 0xf14) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xf18) = *(undefined4 *)(*(long *)(param_2 + 8) + 100);
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  if (*(long *)(param_4 + 0x138) != 0) {
    iVar3 = *(int *)(PTR_DAT_01998250 + 0x10);
    lVar14 = *(long *)(param_1 + 0x18);
                    /* try { // try from 00b53d4c to 00b53d6b has its CatchHandler @ 00b53fe4 */
    uVar5 = FUN_007f0050(lVar14 + 8);
    uVar13 = (long)iVar3 * (long)iVar2;
    plVar6 = (long *)FUN_016f173c(uVar5,uVar13 * 0x80 | 0x28,8,local_90 + 3,0);
    *plVar6 = lVar14;
    plVar6[1] = uVar13;
    local_a8 = plVar6 + 5;
    plVar6[4] = local_68;
    plVar6[3] = lStack_70;
    plVar6[2] = local_90[3];
    local_98 = 0;
    uStack_a0 = uVar13;
    FUN_00b53ffc(local_90,&local_a8);
    FUN_00b54104(&local_a8);
    lVar9 = local_90[2];
    lVar15 = local_90[2] - uVar13;
    lVar14 = local_90[2] * 0x80;
    if (uVar13 <= (ulong)local_90[2] && lVar15 != 0) {
      lVar16 = lVar14 + -0x40;
      do {
        lVar4 = local_90[0];
        pvVar7 = *(void **)(local_90[0] + lVar16);
        if (pvVar7 != (void *)0x0) {
          *(void **)(local_90[0] + lVar16 + 8) = pvVar7;
          free(pvVar7);
        }
        lVar8 = lVar4 + lVar16;
        pvVar7 = *(void **)(lVar8 + -0x18);
        if (pvVar7 != (void *)0x0) {
          *(void **)(lVar8 + -0x10) = pvVar7;
          free(pvVar7);
        }
        lVar8 = *(long *)(lVar8 + -0x40);
        if (lVar8 != 0) {
          *(long *)(lVar4 + lVar16 + -0x38) = lVar8;
          free(*(void **)(lVar8 + -8));
        }
        lVar15 = lVar15 + -1;
        lVar16 = lVar16 + -0x80;
      } while (lVar15 != 0);
    }
    local_90[2] = uVar13;
    if ((ulong)lVar9 < uVar13) {
      lVar9 = uVar13 - lVar9;
      do {
        lVar9 = lVar9 + -1;
        puVar1 = (undefined8 *)(local_90[0] + lVar14);
        lVar14 = lVar14 + 0x80;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        *(undefined1 *)((long)puVar1 + 100) = 0;
        puVar1[6] = 0;
        puVar1[5] = 0;
        puVar1[8] = 0;
        puVar1[7] = 0;
        puVar1[10] = 0;
        puVar1[9] = 0;
        puVar1[0xe] = 0xffffffff00000000;
        *(undefined1 *)(puVar1 + 0xf) = 0xff;
      } while (lVar9 != 0);
    }
  }
                    /* try { // try from 00b53e78 to 00b53f7b has its CatchHandler @ 00b53fe8 */
  FUN_00bf77f8(*(undefined8 *)(param_2 + 0x268),*(undefined8 *)(param_2 + 0x270),param_1 + 0xe0,
               param_1 + 0xe60,param_1 + 0xd70);
  if (*(long *)(param_1 + 0xd60) != 0) {
    FUN_00b52ebc(param_1,param_2);
    uStack_c0 = param_3[9];
    local_c8 = param_3[8];
    local_b8 = param_3[10];
    local_b0 = *(undefined1 *)(param_3 + 0xb);
    uStack_e0 = param_3[1];
    local_e8 = *param_3;
    local_d8 = param_3[2];
    local_d0 = *(undefined1 *)(param_3 + 3);
    local_f8 = param_3[6];
    uStack_100 = param_3[5];
    local_108 = param_3[4];
    local_f0 = *(undefined1 *)(param_3 + 7);
    if ((local_90[2] == 0xffffffffffffffff) || ((local_90[0] == 0 && (local_90[2] != 0))))
    goto LAB_00b53fe0;
    FUN_00b5379c(param_1,param_2,&local_c8,&local_e8,&local_108,param_4);
  }
  uStack_120 = param_3[9];
  local_128 = param_3[8];
  local_118 = param_3[10];
  local_110 = *(undefined1 *)(param_3 + 0xb);
  uStack_140 = param_3[5];
  local_148 = param_3[4];
  local_138 = param_3[6];
  local_130 = *(undefined1 *)(param_3 + 7);
  if ((local_90[2] != 0xffffffffffffffff) && ((local_90[0] != 0 || (local_90[2] == 0)))) {
    FUN_00b541e0(param_1,param_2,&local_128,&local_148,param_5,local_90[2],local_90[0],
                 *(undefined8 *)(param_4 + 0x138));
    FUN_015f1d7c(param_3,param_4);
    puVar10 = *(undefined4 **)(param_1 + 0xd90);
    puVar12 = *(undefined4 **)(param_1 + 0xd98);
    if (puVar10 != puVar12) {
      do {
        lVar14 = **(long **)(param_4 + 0xb0);
        **(long **)(param_4 + 0xb0) = lVar14 + 1;
        puVar11 = puVar10 + 1;
        *(undefined4 *)(*(long *)(param_4 + 0xa0) + lVar14 * 4) = *puVar10;
        puVar10 = puVar11;
      } while (puVar12 != puVar11);
      puVar10 = *(undefined4 **)(param_1 + 0xd90);
    }
    *(undefined4 **)(param_1 + 0xd98) = puVar10;
    FUN_00b54104(local_90);
    return;
  }
LAB_00b53fe0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b53ffc  FUN_00b53ffc  size=260

long * FUN_00b53ffc(long *param_1,long *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    lVar5 = lVar4 * 0x80 + -0x40;
    do {
      lVar7 = *param_1;
      pvVar1 = *(void **)(lVar7 + lVar5);
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar7 + lVar5 + 8) = pvVar1;
        free(pvVar1);
      }
      lVar3 = lVar7 + lVar5;
      pvVar1 = *(void **)(lVar3 + -0x18);
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar3 + -0x10) = pvVar1;
        free(pvVar1);
      }
      lVar3 = *(long *)(lVar3 + -0x40);
      if (lVar3 != 0) {
        *(long *)(lVar7 + lVar5 + -0x38) = lVar3;
        free(*(void **)(lVar3 + -8));
      }
      lVar4 = lVar4 + -1;
      lVar5 = lVar5 + -0x80;
    } while (lVar4 != 0);
  }
  param_1[2] = 0;
  lVar5 = *param_2;
  *param_2 = 0;
  lVar4 = *param_1;
  *param_1 = lVar5;
  if (lVar4 != 0) {
    uStack_58 = *(undefined8 *)(lVar4 + -0x10);
    local_60 = *(undefined8 *)(lVar4 + -0x18);
    local_50 = *(undefined8 *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    puVar6 = &local_60;
    do {
      puVar8 = *(undefined1 **)((long)puVar6 + 0x10);
                    /* try { // try from 00b540b8 to 00b540c7 has its CatchHandler @ 00b54100 */
      uVar2 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar2,puVar6);
      puVar6 = (undefined8 *)puVar8;
    } while (puVar8 != (undefined1 *)0x0);
  }
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  return param_1;
}


// ==== 00b54104  FUN_00b54104  size=216

void FUN_00b54104(long *param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    lVar6 = lVar4 * 0x80 + -0x40;
    do {
      lVar8 = *param_1;
      pvVar1 = *(void **)(lVar8 + lVar6);
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar8 + lVar6 + 8) = pvVar1;
        free(pvVar1);
      }
      lVar3 = lVar8 + lVar6;
      pvVar1 = *(void **)(lVar3 + -0x18);
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar3 + -0x10) = pvVar1;
        free(pvVar1);
      }
      lVar3 = *(long *)(lVar3 + -0x40);
      if (lVar3 != 0) {
        *(long *)(lVar8 + lVar6 + -0x38) = lVar3;
        free(*(void **)(lVar3 + -8));
      }
      lVar4 = lVar4 + -1;
      lVar6 = lVar6 + -0x80;
    } while (lVar4 != 0);
  }
  lVar4 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  if (lVar4 != 0) {
    uStack_48 = *(undefined8 *)(lVar4 + -0x10);
    local_50 = *(undefined8 *)(lVar4 + -0x18);
    local_40 = *(undefined8 *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    puVar5 = &local_50;
    do {
      puVar7 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00b541b0 to 00b541bf has its CatchHandler @ 00b541dc */
      uVar2 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar2,puVar5);
      puVar5 = (undefined8 *)puVar7;
    } while (puVar7 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00b541e0  FUN_00b541e0  size=1684

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b541e0(long param_1,undefined8 *param_2,long *param_3,long *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  void *__ptr;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  undefined1 local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  undefined1 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined1 local_160;
  undefined2 local_15f;
  byte local_15d;
  int aiStack_158 [4];
  ulong local_148;
  undefined *local_140;
  undefined *local_138;
  undefined8 local_130;
  long lStack_128;
  undefined **local_118;
  float local_110;
  float fStack_10c;
  undefined8 uStack_108;
  undefined4 local_100 [4];
  undefined8 local_f0 [12];
  ulong local_90;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  plVar7 = *(long **)(param_1 + 0xf08);
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0x10))(plVar7,*(undefined4 *)(param_2 + 0x14));
  }
  uVar20 = param_2[5];
  local_15f = 1;
  local_160 = *(undefined1 *)(param_2 + 0x55);
  uVar18 = uVar20 & 0xffffffff;
  iVar17 = (int)uVar20;
  uVar21 = (ulong)iVar17;
  local_15d = PTR_DAT_0199d2b8[0x10] & 1;
  local_148 = uVar21;
  if (uVar18 != 0) {
    memset(aiStack_158,0,-(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2);
  }
  uVar15 = *(ulong *)(param_1 + 0xe58);
  if (uVar21 != uVar15) {
    if (uVar21 < uVar15) {
      puVar14 = (undefined8 *)(param_1 + uVar15 * 0x18 + 0xde8);
      lVar16 = uVar15 - (long)iVar17;
      do {
        __ptr = (void *)puVar14[-1];
        if (__ptr != (void *)0x0) {
          *puVar14 = __ptr;
          free(__ptr);
        }
        lVar16 = lVar16 + -1;
        puVar14 = puVar14 + -3;
      } while (lVar16 != 0);
    }
    *(ulong *)(param_1 + 0xe58) = uVar21;
    if (uVar15 <= uVar21 && uVar21 - uVar15 != 0) {
      memset((void *)(param_1 + uVar15 * 0x18 + 0xdf8),0,(uVar21 - uVar15) * 0x18);
    }
  }
  iVar6 = FUN_01698ed4(*(undefined8 *)(param_1 + 0xdf0));
  if (0 < iVar17) {
    puVar14 = (undefined8 *)(param_1 + 0xdf8);
    uVar15 = uVar18;
    do {
      puVar14[1] = *puVar14;
      FUN_00866258(puVar14,(long)iVar6);
      uVar15 = uVar15 - 1;
      puVar14 = puVar14 + 3;
    } while (uVar15 != 0);
  }
  lVar16 = param_1 + 0xdf8;
  if (*(long *)param_3[2] != 0) {
    lVar19 = *(long *)param_3[2] << 6;
    puVar14 = (undefined8 *)(*param_3 + 0xc);
    do {
      uVar15 = (ulong)*(byte *)((long)puVar14 + -4);
      iVar6 = 1 << (ulong)(*(byte *)((long)puVar14 + -3) & 0x1f);
      fVar24 = (float)(iVar6 + -1);
      fVar25 = fVar24 * 0.5;
      if (*(int *)(param_2[1] + uVar15 * 0xa0 + 100) != 0) {
        fVar25 = fVar24;
      }
      fVar24 = 1.0 / (float)iVar6;
      fVar23 = fVar24 * ((float)*puVar14 - fVar25);
      fVar24 = fVar24 * ((float)((ulong)*puVar14 >> 0x20) - fVar25);
      _local_110 = CONCAT44(fVar24,fVar23);
      lVar10 = lVar16 + uVar15 * 0x18;
      puVar11 = (ulong *)(lVar10 + 8);
      pfVar13 = (float *)*puVar11;
      if (pfVar13 < *(float **)(lVar10 + 0x10)) {
        *(byte *)(pfVar13 + 2) = *(byte *)((long)puVar14 + -3);
        *pfVar13 = fVar23;
        pfVar13[1] = fVar24;
        *puVar11 = (ulong)(pfVar13 + 3);
      }
      else {
        FUN_00b56314(lVar16 + uVar15 * 0x18,&local_110,(ulong)&local_110 | 4);
      }
      lVar19 = lVar19 + -0x40;
      puVar14 = puVar14 + 8;
      aiStack_158[uVar15] = aiStack_158[uVar15] + 1;
    } while (lVar19 != 0);
  }
  puVar8 = *(undefined4 **)(param_1 + 0xd70);
  puVar12 = *(undefined4 **)(param_1 + 0xd78);
  if (puVar8 != puVar12) {
    do {
      lVar19 = *(long *)param_4[2];
      *(long *)param_4[2] = lVar19 + 1;
      puVar9 = puVar8 + 1;
      *(undefined4 *)(*param_4 + lVar19 * 4) = *puVar8;
      puVar8 = puVar9;
    } while (puVar12 != puVar9);
    puVar8 = *(undefined4 **)(param_1 + 0xd70);
  }
  *(undefined4 **)(param_1 + 0xd78) = puVar8;
  if (*(char *)(param_1 + 0xd88) == '\0') {
    local_170 = 0;
    local_168 = 0;
    uStack_178 = _UNK_00415c78;
    local_180 = _DAT_00415c70;
  }
  else {
    uStack_178 = param_2[9];
    local_180 = param_2[8];
    local_168 = *(undefined4 *)(param_2 + 0xb);
    local_170 = param_2[10];
  }
  local_90 = uVar21;
  if (uVar18 != 0) {
    if (uVar21 < 2) {
      lVar19 = 0;
    }
    else {
      bVar5 = uVar21 - 1 >> 0x3b == 0;
      uVar15 = (uVar21 - 1) * 0x20;
      lVar19 = 0;
      if ((((((!CARRY8((ulong)(local_100 + 1),uVar15)) && (bVar5)) &&
            (!CARRY8((ulong)(local_100 + 2),uVar15))) &&
           ((bVar5 && (!CARRY8((ulong)local_100,uVar15))))) &&
          ((bVar5 && ((!CARRY8((ulong)&local_110 | 0xc,uVar15) && (bVar5)))))) &&
         ((!CARRY8((ulong)&local_110 | 8,uVar15) &&
          ((((bVar5 && (!CARRY8((ulong)&local_110 | 4,uVar15))) && (bVar5)) &&
           ((!CARRY8((ulong)&local_110,uVar15) && (bVar5)))))))) {
        uVar20 = uVar20 & 1;
        lVar19 = uVar21 - uVar20;
        puVar14 = local_f0;
        lVar10 = (long)iVar17 - uVar20;
        do {
          puVar14[-3] = _UNK_00415c78;
          puVar14[-4] = _DAT_00415c70;
          puVar14[1] = _UNK_00415c78;
          *puVar14 = _DAT_00415c70;
          puVar14[-2] = 0;
          puVar14[2] = 0;
          *(undefined4 *)(puVar14 + -1) = 0;
          *(undefined4 *)(puVar14 + 3) = 0;
          lVar10 = lVar10 + -2;
          puVar14 = puVar14 + 8;
        } while (lVar10 != 0);
        if (uVar20 == 0) goto LAB_00b5453c;
      }
    }
    lVar10 = iVar17 - lVar19;
    puVar8 = local_100 + lVar19 * 8U + 2;
    do {
      *(undefined8 *)(puVar8 + -4) = _UNK_00415c78;
      *(undefined8 *)(puVar8 + -6) = _DAT_00415c70;
      *(undefined8 *)(puVar8 + -2) = 0;
      *puVar8 = 0;
      lVar10 = lVar10 + -1;
      puVar8 = puVar8 + 8;
    } while (lVar10 != 0);
  }
LAB_00b5453c:
  if (0 < iVar17) {
    puVar8 = local_100 + 2;
    puVar12 = (undefined4 *)(param_2[0x15] + 200);
    do {
      uVar22 = *(undefined8 *)(puVar12 + -6);
      uVar18 = uVar18 - 1;
      *(undefined8 *)(puVar8 + -4) = *(undefined8 *)(puVar12 + -4);
      *(undefined8 *)(puVar8 + -6) = uVar22;
      puVar8[-2] = puVar12[-2];
      puVar8[-1] = puVar12[-1];
      *puVar8 = *puVar12;
      puVar8 = puVar8 + 8;
      puVar12 = puVar12 + 0x38;
    } while (uVar18 != 0);
  }
  if (((local_90 == 0xffffffffffffffff) || (param_2[0x53] == -1)) ||
     ((param_2[0x46] == -1 || (*(long *)(param_1 + 0xe58) == -1)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lStack_198 = param_3[1];
  local_1a0 = *param_3;
  local_190 = param_3[2];
  local_188 = (undefined1)param_3[3];
  lStack_1b8 = param_4[1];
  local_1c0 = *param_4;
  local_1b0 = param_4[2];
  local_1a8 = (undefined1)param_4[3];
  (**(code **)(**(long **)(param_1 + 0xde0) + 0x18))
            (*(long **)(param_1 + 0xde0),&local_160,*(undefined4 *)(param_2 + 0x14),&local_180,
             local_90,&local_110,param_2[5],param_2[6],*param_2,param_2[1],param_2[0x53],
             param_2 + 0x51,param_2[0x46],param_2 + 0x40,param_2[0x4b],param_2[0x4c],
             *(long *)(param_1 + 0xe58),lVar16,&local_1a0,&local_1c0,param_6,param_7,param_5,param_8
            );
  if ((*(long *)param_3[2] == 0) && ((PTR_PTR_0199d290[0x10] & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199d290,*(undefined8 *)(PTR_PTR_0199d290 + 8),
                       "Frame-to-frame tracker returned 0 track measurements",0x34);
  }
  lVar16 = *(long *)(param_1 + 0xd60) * 0x140;
  if (lVar16 != 0) {
    puVar14 = (undefined8 *)(param_1 + 0xe0);
    puVar1 = PTR_DAT_0199c280 + 0x10;
    puVar2 = PTR_DAT_0199c288 + 0x10;
    puVar3 = PTR_DAT_0199c278 + 0x10;
    do {
      if (*(char *)(puVar14 + 2) != '\0') {
        *(undefined1 *)(puVar14 + 2) = 0;
      }
      uVar22 = *puVar14;
      lVar19 = puVar14[1];
      plVar7 = (long *)puVar14[0x1a];
      if (lVar19 != 0) {
        FUN_0192a820(1,lVar19 + 8);
      }
                    /* try { // try from 00b54704 to 00b5470f has its CatchHandler @ 00b54874 */
      local_140 = puVar2;
      local_138 = puVar1;
      local_130 = uVar22;
      lStack_128 = lVar19;
      local_118 = &local_138;
      (**(code **)(*plVar7 + 0x28))(plVar7,&local_140);
      local_140 = puVar3;
      if (local_118 != (undefined **)0x0) {
        (**(code **)*local_118)();
      }
      if (*(char *)(puVar14 + 2) != '\0') {
        *(undefined1 *)(puVar14 + 2) = 0;
      }
      lVar16 = lVar16 + -0x140;
      puVar14 = puVar14 + 0x28;
    } while (lVar16 != 0);
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b5489c  FUN_00b5489c  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5489c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7,long param_8,long *param_9,
                 undefined8 param_10,undefined8 param_11)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  
  if (*(char *)(param_1 + 0xd88) == '\0') {
    local_70 = 0;
    local_68 = 0;
    lVar4 = *(long *)(param_1 + 0xe58);
    uStack_78 = _UNK_00415c78;
    local_80 = _DAT_00415c70;
  }
  else {
    uStack_78 = *(undefined8 *)(param_7 + 0x3b8);
    local_80 = *(undefined8 *)(param_7 + 0x3b0);
    local_68 = *(undefined4 *)(param_7 + 0x3c8);
    local_70 = *(undefined8 *)(param_7 + 0x3c0);
    lVar4 = *(long *)(param_1 + 0xe58);
  }
  if (lVar4 == -1) {
LAB_00b54b18:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uStack_98 = *(undefined8 *)(param_8 + 0x48);
  local_a0 = *(undefined8 *)(param_8 + 0x40);
  local_90 = *(undefined8 *)(param_8 + 0x50);
  local_88 = *(undefined1 *)(param_8 + 0x58);
  (**(code **)(**(long **)(param_1 + 0xde0) + 0x20))
            (*(long **)(param_1 + 0xde0),*(undefined4 *)(param_1 + 0xf14),&local_80,param_4,param_5,
             lVar4,param_1 + 0xdf8,*(undefined4 *)(param_1 + 0xf18),&local_a0,param_10,param_11);
  *(undefined8 *)param_9[2] = 0;
  if (**(long **)(param_8 + 0x50) != 0) {
    puVar5 = *(undefined8 **)(param_8 + 0x40);
    puVar2 = puVar5 + **(long **)(param_8 + 0x50) * 8;
    do {
      lVar4 = *(long *)param_9[2];
      *(long *)param_9[2] = lVar4 + 1;
      uVar6 = *puVar5;
      puVar3 = (undefined8 *)(*param_9 + lVar4 * 0x40);
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar5 + 1);
      *puVar3 = uVar6;
      *(undefined8 *)((long)puVar3 + 0xc) = *(undefined8 *)((long)puVar5 + 0xc);
      uVar6 = *(undefined8 *)((long)puVar5 + 0x14);
      *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)((long)puVar5 + 0x1c);
      *(undefined8 *)((long)puVar3 + 0x14) = uVar6;
      uVar6 = puVar5[4];
      puVar3[5] = puVar5[5];
      puVar3[4] = uVar6;
      puVar1 = puVar5 + 7;
      uVar6 = puVar5[6];
      puVar5 = puVar5 + 8;
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)puVar1;
      puVar3[6] = uVar6;
    } while (puVar5 != puVar2);
  }
  *(undefined1 *)(param_1 + 0xd88) = 1;
  if (*(long **)(param_1 + 0xf08) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xf08) + 0x18))();
  }
  if (*(long *)(param_1 + 0xd60) != 0) {
    lVar4 = *(long *)(param_1 + 0xd60) * 0x140;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (lVar4 != 0) {
      lVar9 = param_1 + 0xe0;
      lVar7 = param_1 + 0x1a8;
      lVar4 = lVar9 + lVar4;
      do {
        uVar8 = (ulong)*(int *)(param_1 + 0xf10);
        uVar12 = *(ulong *)(lVar9 + 0x138);
        lVar11 = uVar12 - uVar8;
        if (uVar8 <= uVar12 && lVar11 != 0) {
          lVar10 = lVar7;
          do {
            __ptr = *(void **)(lVar10 + uVar12 * 0x18 + -8);
            if (__ptr != (void *)0x0) {
              *(void **)(lVar10 + uVar12 * 0x18) = __ptr;
              free(__ptr);
            }
            lVar11 = lVar11 + -1;
            lVar10 = lVar10 + -0x18;
          } while (lVar11 != 0);
        }
        *(ulong *)(lVar9 + 0x138) = uVar8;
        if (uVar12 < uVar8) {
          memset((void *)(lVar9 + uVar12 * 0x18 + 0xd8),0,(uVar8 - uVar12) * 0x18);
          uVar8 = *(ulong *)(lVar9 + 0x138);
        }
        if (uVar8 == 0xffffffffffffffff) goto LAB_00b54b18;
                    /* try { // try from 00b54abc to 00b54ad7 has its CatchHandler @ 00b54b1c */
        FUN_00ce75f8(*(undefined8 *)(lVar9 + 0xd0),param_2,param_3,param_4,param_5,uVar8,
                     lVar9 + 0xd8,&local_b8,0);
        lVar9 = lVar9 + 0x140;
        lVar7 = lVar7 + 0x140;
      } while (lVar9 != lVar4);
      if (local_b8 != (void *)0x0) {
        local_b0 = local_b8;
        free(local_b8);
      }
    }
  }
  return;
}


// ==== 00b54b3c  FUN_00b54b3c  size=652

void FUN_00b54b3c(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  if (2 < (*(uint *)(PTR_PTR_0199d290 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199d290,*(undefined8 *)(PTR_PTR_0199d290 + 8),
                       "Resetting VegaTrackTracker!",0x1b);
  }
  *(undefined1 *)(param_1 + 0xd88) = 0;
  *(undefined8 *)(param_1 + 0xd78) = *(undefined8 *)(param_1 + 0xd70);
  FUN_017247e0(param_1 + 0xd90);
  (**(code **)(**(long **)(param_1 + 0xde0) + 0x10))();
  FUN_01699258(*(undefined8 *)(param_1 + 0xdf0));
  if (*(long **)(param_1 + 0xde8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xde8) + 0x30))();
  }
  lVar7 = *(long *)(param_1 + 0xe58);
  if (lVar7 != 0) {
    puVar8 = (undefined8 *)(param_1 + lVar7 * 0x18 + 0xde8);
    do {
      pvVar2 = (void *)puVar8[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar8 = pvVar2;
        free(pvVar2);
      }
      lVar7 = lVar7 + -1;
      puVar8 = puVar8 + -3;
    } while (lVar7 != 0);
  }
  *(undefined8 *)(param_1 + 0xe58) = 0;
  puVar8 = (undefined8 *)(param_1 + 0xe60);
  puVar1 = puVar8;
  for (lVar7 = *(long *)(param_1 + 0xf00) << 4; lVar7 != 0; lVar7 = lVar7 + -0x10) {
    puVar6 = (undefined8 *)*puVar1;
    *puVar6 = 0xffffffffffffffff;
    puVar6[3] = 0;
    puVar6[6] = 0;
    puVar6[0xc] = 0;
    puVar6[8] = puVar6[7];
    puVar6[0x13] = puVar6[0x12];
    puVar1 = puVar1 + 2;
  }
  uVar9 = *(ulong *)(param_1 + 0xd60);
  puVar1 = (undefined8 *)(param_1 + 0xe0);
  if (uVar9 * 0x140 != 0) {
    puVar6 = puVar1;
    do {
      lVar7 = *(long *)(param_1 + 0xf00);
      *(long *)(param_1 + 0xf00) = lVar7 + 1;
      puVar8[lVar7 * 2] = *puVar6;
      (puVar8 + lVar7 * 2)[1] = puVar6[1];
      puVar5 = puVar6 + 0x28;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6 = (undefined8 *)puVar8[*(long *)(param_1 + 0xf00) * 2 + -2];
      *puVar6 = 0xffffffffffffffff;
      puVar6[3] = 0;
      puVar6[6] = 0;
      puVar6[8] = puVar6[7];
      puVar6[0xc] = 0;
      puVar6[0x13] = puVar6[0x12];
      puVar6 = puVar5;
    } while (puVar5 != puVar1 + uVar9 * 0x28);
    uVar9 = *(ulong *)(param_1 + 0xd60);
  }
  if (uVar9 != 0) {
    uVar10 = 0;
    lVar7 = param_1 + uVar9 * 0x140;
    do {
      lVar4 = uVar9 + ~uVar10;
      lVar11 = puVar1[lVar4 * 0x28 + 0x27];
      if (lVar11 != 0) {
        lVar12 = lVar11 * 0x18;
        do {
          pvVar2 = *(void **)(lVar7 + lVar12 + 0x60);
          if (pvVar2 != (void *)0x0) {
            *(void **)(lVar7 + lVar12 + 0x68) = pvVar2;
            free(pvVar2);
          }
          lVar11 = lVar11 + -1;
          lVar12 = lVar12 + -0x18;
        } while (lVar11 != 0);
      }
      puVar1[lVar4 * 0x28 + 0x27] = 0;
      plVar3 = (long *)puVar1[lVar4 * 0x28 + 0x1a];
      puVar1[lVar4 * 0x28 + 0x1a] = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      if (*(char *)(puVar1 + lVar4 * 0x28 + 2) != '\0') {
        *(char *)(puVar1 + lVar4 * 0x28 + 2) = '\0';
      }
      plVar3 = (long *)puVar1[lVar4 * 0x28 + 1];
      if ((plVar3 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      uVar10 = uVar10 + 1;
      lVar7 = lVar7 + -0x140;
    } while (uVar10 != uVar9);
  }
  *(undefined8 *)(param_1 + 0xd60) = 0;
  *(undefined4 *)(param_1 + 0xf14) = 0xffffffff;
  return;
}


// ==== 00b54dc8  FUN_00b54dc8  size=4332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b54dc8(long param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined *puVar14;
  void *__ptr;
  long lVar15;
  long lVar16;
  int *piVar17;
  char *pcVar18;
  double dVar19;
  long lVar20;
  ulong unaff_x21;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  size_t __n;
  long *plVar25;
  undefined8 uVar26;
  uint unaff_w29;
  undefined8 uVar27;
  float fVar28;
  undefined8 uVar29;
  double dVar30;
  float fVar31;
  undefined8 uVar32;
  double dVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined *local_178;
  undefined *local_170;
  undefined *local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  long *local_140;
  undefined8 local_138;
  undefined *local_130;
  undefined *local_128;
  undefined8 local_120;
  long lStack_118;
  undefined **local_108;
  undefined *local_100;
  undefined *local_f8;
  undefined8 local_f0;
  long alStack_e8 [2];
  undefined **local_d8;
  char *local_d0;
  double dStack_c8;
  char *local_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  long local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  lVar15 = param_2[0x39] - param_2[0x38];
  if ((lVar15 == -8) || ((param_2[0x38] == 0 && (lVar15 != 0)))) {
LAB_00b55ccc:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  (**(code **)(**(long **)(param_1 + 0xde0) + 0x28))(*(long **)(param_1 + 0xde0),lVar15 >> 3);
  lVar15 = param_1 + 0xe0;
  lVar1 = param_1 + 0xe60;
  FUN_00bf76a4(param_2,lVar15,lVar1,param_1 + 0xd70);
  uVar11 = _UNK_00415c78;
  uVar5 = _DAT_00415c70;
  lVar10 = _UNK_0040ef08;
  lVar9 = _DAT_0040ef00;
  if (*param_2 != param_2[1]) {
    lVar16 = param_2[3];
    dVar19 = (double)((param_2[4] - lVar16 >> 4) * -0x5555555555555555);
    if ((ulong)(long)*(int *)(PTR_DAT_01998ad0 + 0x10) <= (ulong)dVar19 &&
        (long)dVar19 - (long)*(int *)(PTR_DAT_01998ad0 + 0x10) != 0) {
      local_d0 = "slamToTracker.submaps.size()";
      local_c0 = "config.maxNumLocalSubmaps";
      local_b8 = (double)CONCAT44(local_b8._4_4_,*(undefined4 *)(PTR_DAT_01998ad0 + 0x10));
      dStack_c8 = dVar19;
      FUN_00b56078("slamToTracker.submaps.size() <= config.maxNumLocalSubmaps",&local_d0,
                   &DAT_0040e0d9,0);
LAB_00b55d28:
      uVar5 = 9;
      if (-1 < (int)unaff_w29) {
        uVar5 = 5;
      }
      pcVar18 = "store new";
      if (-1 < (int)unaff_w29) {
        pcVar18 = "reuse";
      }
                    /* try { // try from 00b55d54 to 00b55d73 has its CatchHandler @ 00b55fbc */
      FUN_00b56768(0,"Fatal error",
                   "No remaining capacity in working buffer to {} map tracking context (index: {}). Skipping tracking for submap: {} (host index: {})"
                   ,0x81,pcVar18,uVar5,(long)(int)unaff_w29,local_138,unaff_x21);
LAB_00b55d74:
      FUN_00b56568(0,"Fatal error",
                   "Tracked Map buffer is full. Cannot add map with SubmapId: {}. Free up buffer by deleting an existing map!"
                   ,0x69,local_138);
LAB_00b55d94:
                    /* try { // try from 00b55d98 to 00b55db7 has its CatchHandler @ 00b55fb4 */
      FUN_00b56978(0,"Fatal error",
                   "Skipping tracking of empty submap: {} (host index: {}). We should not be receiving empty submaps!"
                   ,0x61,local_138,unaff_x21);
LAB_00b55db8:
                    /* try { // try from 00b55db8 to 00b55dc3 has its CatchHandler @ 00b55fac */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    if (param_2[4] != lVar16) {
      unaff_x21 = 0;
      puVar2 = PTR_DAT_0199c280 + 0x10;
      puVar3 = PTR_DAT_0199c288 + 0x10;
      puVar4 = PTR_DAT_0199c278 + 0x10;
      puVar14 = PTR_PTR_01997190;
      do {
        local_138 = *(undefined8 *)(lVar16 + unaff_x21 * 0x30);
        if ((int)((uint)local_138 | (uint)((ulong)local_138 >> 0x20)) < 0) {
          if ((PTR_PTR_0199d290[0x10] & 0xe) != 0) {
            FUN_006e48d0(PTR_PTR_0199d290,2,"Skipping invalid submap id at index: {}",0x27,unaff_x21
                        );
          }
        }
        else {
          if (*(long *)(param_1 + 0xd60) == -1) goto LAB_00b55ccc;
          unaff_w29 = FUN_00bf7634(&local_138,*(long *)(param_1 + 0xd60),lVar15);
          if ((int)unaff_w29 < 0) {
            if (*(long *)(param_1 + 0xd60) == 10) {
              if ((puVar14[0x10] & 0xf) != 0) {
                if (((DAT_019c3630 & 1) == 0) && (iVar13 = FUN_0192134c(&DAT_019c3630), iVar13 != 0)
                   ) {
                  DAT_019c36b0 = 0;
                  DAT_019c36a8 = lVar10;
                  DAT_019c36a0 = lVar9;
                  FUN_01921464();
                }
                lVar23 = FUN_018f5418();
                lVar16 = DAT_019c36a0;
                if ((lVar23 < DAT_019c36a0) ||
                   (lVar23 = FUN_0192a4f0(DAT_019c36a0,DAT_019c36a8 + lVar23), lVar23 != lVar16)) {
                  FUN_0192a790(1,&DAT_019c36b0);
                }
                else {
                  uVar12 = FUN_0192a640(0,&DAT_019c36b0);
                  FUN_00b56444(puVar14,1,
                               "{}: {}Tracked Map buffer is full. Cannot add map with SubmapId: {}. Free up buffer by deleting an existing map!"
                               ,0x6f,"vega.tt.map_buffer_full",0x17,uVar12,local_138);
                }
              }
              uVar21 = FUN_018047fc();
              if ((uVar21 & 1) == 0) goto LAB_00b54f24;
              goto LAB_00b55d74;
            }
            if (*(long *)(param_1 + 0xf00) != 0) {
              lVar16 = lVar1 + *(long *)(param_1 + 0xf00) * 0x10;
              local_148 = *(undefined8 **)(lVar16 + -0x10);
              local_140 = *(long **)(lVar16 + -8);
              *(undefined8 *)(lVar16 + -0x10) = 0;
              *(undefined8 *)(lVar16 + -8) = 0;
              lVar16 = *(long *)(param_1 + 0xf00) + -1;
              plVar25 = *(long **)(lVar1 + lVar16 * 0x10 + 8);
              if ((plVar25 == (long *)0x0) ||
                 (lVar23 = FUN_0192a880(0xffffffffffffffff,plVar25 + 1), lVar23 != 0)) {
                *(long *)(param_1 + 0xf00) = lVar16;
                puVar24 = local_148;
              }
              else {
                (**(code **)(*plVar25 + 0x10))(plVar25);
                FUN_01910a4c(plVar25);
                *(long *)(param_1 + 0xf00) = lVar16;
                puVar24 = local_148;
              }
              goto joined_r0x00b5595c;
            }
            if ((puVar14[0x10] & 0xf) == 0) {
LAB_00b556c8:
              uVar21 = FUN_018047fc();
            }
            else {
              if (((DAT_019c3638 & 1) == 0) && (iVar13 = FUN_0192134c(&DAT_019c3638), iVar13 != 0))
              {
                DAT_019c36d0 = 0;
                DAT_019c36c8 = lVar10;
                DAT_019c36c0 = lVar9;
                FUN_01921464();
              }
              lVar23 = FUN_018f5418();
              lVar16 = DAT_019c36c0;
              if ((DAT_019c36c0 <= lVar23) &&
                 (lVar23 = FUN_0192a4f0(DAT_019c36c0,DAT_019c36c8 + lVar23), lVar23 == lVar16)) {
                uVar12 = FUN_0192a640(0,&DAT_019c36d0);
                FUN_00b56444(puVar14,1,
                             "{}: {}Submap data buffer is empty. Cannot add map with SubmapId: {}. Check allocation on construction!"
                             ,0x66,"vega.tt.empty_submap_data_vector",0x20,uVar12,local_138);
                goto LAB_00b556c8;
              }
              FUN_0192a790(1,&DAT_019c36d0);
              uVar21 = FUN_018047fc();
            }
            if ((uVar21 & 1) != 0) {
LAB_00b55dec:
              FUN_00b56568(0,"Fatal error",
                           "Submap data buffer is empty. Cannot add map with SubmapId: {}. Check allocation on construction!"
                           ,0x60,local_138);
LAB_00b55e0c:
                    /* try { // try from 00b55e0c to 00b55e13 has its CatchHandler @ 00b55f00 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_178);
            }
          }
          else {
            local_148 = (undefined8 *)0x0;
            local_140 = (long *)0x0;
            puVar24 = *(undefined8 **)(lVar15 + (ulong)unaff_w29 * 0x140);
joined_r0x00b5595c:
            if (puVar24 == (undefined8 *)0x0) {
                    /* try { // try from 00b55cd0 to 00b55ceb has its CatchHandler @ 00b55fdc */
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(1,"(submapData) != nullptr",&DAT_0040e0d9,0);
            }
            *puVar24 = 0xffffffffffffffff;
            puVar24[3] = 0;
            puVar24[6] = 0;
            puVar24[0xc] = 0;
            puVar24[8] = puVar24[7];
            puVar24[0x13] = puVar24[0x12];
            if (puVar24[1] == 0) {
              if ((puVar14[0x10] & 0xf) != 0) {
                if (((DAT_019c3640 & 1) == 0) && (iVar13 = FUN_0192134c(&DAT_019c3640), iVar13 != 0)
                   ) {
                  DAT_019c36f0 = 0;
                  DAT_019c36e8 = lVar10;
                  DAT_019c36e0 = lVar9;
                  FUN_01921464();
                }
                lVar23 = FUN_018f5418();
                lVar16 = DAT_019c36e0;
                if ((lVar23 < DAT_019c36e0) ||
                   (lVar23 = FUN_0192a4f0(DAT_019c36e0,DAT_019c36e8 + lVar23), lVar23 != lVar16)) {
                  FUN_0192a790(1,&DAT_019c36f0);
                }
                else {
                  uVar12 = FUN_0192a640(0,&DAT_019c36f0);
                    /* try { // try from 00b55168 to 00b55197 has its CatchHandler @ 00b55ef0 */
                  FUN_00b56628(puVar14,1,
                               "{}: {}No remaining capacity in working buffer to {} map tracking context (index: {}). Skipping tracking for submap: {} (host index: {})"
                               ,0x87,"submap.no_capacity",0x12,uVar12);
                }
              }
                    /* try { // try from 00b55340 to 00b55343 has its CatchHandler @ 00b55fd8 */
              uVar21 = FUN_018047fc();
              if ((uVar21 & 1) != 0) goto LAB_00b55d28;
            }
            else {
                    /* try { // try from 00b54fbc to 00b54fcf has its CatchHandler @ 00b55fd8 */
              FUN_01629c90(param_2,unaff_x21 & 0xffffffff,puVar24,1);
              uVar21 = puVar24[3];
              if (uVar21 == 0) {
                if ((puVar14[0x10] & 0xf) != 0) {
                  if (((DAT_019c3648 & 1) == 0) &&
                     (iVar13 = FUN_0192134c(&DAT_019c3648), iVar13 != 0)) {
                    DAT_019c3710 = 0;
                    DAT_019c3708 = lVar10;
                    DAT_019c3700 = lVar9;
                    FUN_01921464();
                  }
                  lVar23 = FUN_018f5418();
                  lVar16 = DAT_019c3700;
                  if ((lVar23 < DAT_019c3700) ||
                     (lVar23 = FUN_0192a4f0(DAT_019c3700,DAT_019c3708 + lVar23), lVar23 != lVar16))
                  {
                    FUN_0192a790(1,&DAT_019c3710);
                  }
                  else {
                    uVar12 = FUN_0192a640(0,&DAT_019c3710);
                    /* try { // try from 00b55258 to 00b5527f has its CatchHandler @ 00b55ed8 */
                    FUN_00b5684c(puVar14,1,
                                 "{}: {}Skipping tracking of empty submap: {} (host index: {}). We should not be receiving empty submaps!"
                                 ,0x67,"submap.is_empty",0xf,uVar12,local_138,unaff_x21);
                  }
                }
                    /* try { // try from 00b55630 to 00b55633 has its CatchHandler @ 00b55fd8 */
                uVar21 = FUN_018047fc();
                if ((uVar21 & 1) != 0) goto LAB_00b55d94;
              }
              else {
                local_160 = (undefined8 *)0x0;
                local_158 = (undefined8 *)0x0;
                local_150 = (undefined8 *)0x0;
                if (param_2[4] - param_2[3] == 0x30) {
                  puVar24 = (undefined8 *)param_2[0x38];
                  lVar16 = param_2[0x39] - (long)puVar24;
                }
                else {
                  if (uVar21 >> 0x3d != 0) goto LAB_00b55db8;
                    /* try { // try from 00b55290 to 00b55293 has its CatchHandler @ 00b55fb0 */
                  local_160 = (undefined8 *)FUN_0068b3fc(uVar21 << 3);
                  local_150 = local_160 + uVar21;
                  puVar6 = (undefined8 *)param_2[0x39];
                  local_158 = local_160;
                  for (puVar22 = (undefined8 *)param_2[0x38]; puVar22 != puVar6;
                      puVar22 = puVar22 + 1) {
                    piVar7 = (int *)puVar24[2];
                    lVar16 = puVar24[3];
                    piVar17 = piVar7;
                    if (lVar16 == 0) {
LAB_00b55304:
                      if (piVar17 != piVar7 + lVar16 * 0xd) {
                        if (local_158 == local_150) {
                    /* try { // try from 00b55320 to 00b5532b has its CatchHandler @ 00b55fc0 */
                          FUN_0069c6e4(&local_160,puVar22);
                        }
                        else {
                          *local_158 = *puVar22;
                          local_158 = local_158 + 1;
                        }
                      }
                    }
                    else {
                      lVar23 = lVar16 * 0x34;
                      do {
                        if (*piVar17 == (int)((ulong)*puVar22 >> 0x20)) goto LAB_00b55304;
                        lVar23 = lVar23 + -0x34;
                        piVar17 = piVar17 + 0xd;
                      } while (lVar23 != 0);
                    }
                  }
                  lVar16 = (long)local_158 - (long)local_160;
                  puVar24 = local_160;
                }
                if ((lVar16 == -8) || ((puVar24 == (undefined8 *)0x0 && (lVar16 != 0))))
                goto LAB_00b55ccc;
                if (-1 < (int)unaff_w29) {
                  puVar22 = (undefined8 *)(lVar15 + (ulong)unaff_w29 * 0x140 + 0xd0);
                    /* try { // try from 00b5537c to 00b55387 has its CatchHandler @ 00b55fb8 */
                  FUN_00ce70a0(*puVar22,lVar16 >> 3,puVar24);
                  puVar14 = PTR_PTR_01997190;
                  piVar17 = (int *)param_2[6];
                  piVar7 = (int *)param_2[7];
                  uVar21 = (ulong)unaff_w29;
                  if (piVar17 == piVar7) {
LAB_00b553e4:
                    if (piVar17 == piVar7) goto LAB_00b55470;
                    pcVar18 = (char *)(lVar15 + uVar21 * 0x140 + 0x10);
                    if (*pcVar18 == '\0') {
                      uVar26 = *(undefined8 *)(piVar17 + 4);
                      lVar16 = lVar15 + uVar21 * 0x140;
                      *(undefined8 *)(lVar16 + 0x28) = *(undefined8 *)(piVar17 + 6);
                      *(undefined8 *)(lVar16 + 0x20) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 8);
                      *(int *)(lVar16 + 0x38) = piVar17[10];
                      *(undefined8 *)(lVar16 + 0x30) = uVar26;
                      uVar29 = *(undefined8 *)(piVar17 + 0x18);
                      uVar27 = *(undefined8 *)(piVar17 + 0x1e);
                      uVar26 = *(undefined8 *)(piVar17 + 0x1c);
                      uVar34 = *(undefined8 *)(piVar17 + 0x12);
                      uVar32 = *(undefined8 *)(piVar17 + 0x10);
                      uVar36 = *(undefined8 *)(piVar17 + 0x16);
                      uVar35 = *(undefined8 *)(piVar17 + 0x14);
                      *(undefined8 *)(lVar16 + 0x78) = *(undefined8 *)(piVar17 + 0x1a);
                      *(undefined8 *)(lVar16 + 0x70) = uVar29;
                      *(undefined8 *)(lVar16 + 0x88) = uVar27;
                      *(undefined8 *)(lVar16 + 0x80) = uVar26;
                      *(undefined8 *)(lVar16 + 0x58) = uVar34;
                      *(undefined8 *)(lVar16 + 0x50) = uVar32;
                      *(undefined8 *)(lVar16 + 0x68) = uVar36;
                      *(undefined8 *)(lVar16 + 0x60) = uVar35;
                      uVar29 = *(undefined8 *)(piVar17 + 0x28);
                      uVar27 = *(undefined8 *)(piVar17 + 0x2e);
                      uVar26 = *(undefined8 *)(piVar17 + 0x2c);
                      uVar34 = *(undefined8 *)(piVar17 + 0x22);
                      uVar32 = *(undefined8 *)(piVar17 + 0x20);
                      uVar36 = *(undefined8 *)(piVar17 + 0x26);
                      uVar35 = *(undefined8 *)(piVar17 + 0x24);
                      *(undefined8 *)(lVar16 + 0xb8) = *(undefined8 *)(piVar17 + 0x2a);
                      *(undefined8 *)(lVar16 + 0xb0) = uVar29;
                      *(undefined8 *)(lVar16 + 200) = uVar27;
                      *(undefined8 *)(lVar16 + 0xc0) = uVar26;
                      *(undefined8 *)(lVar16 + 0x98) = uVar34;
                      *(undefined8 *)(lVar16 + 0x90) = uVar32;
                      *(undefined8 *)(lVar16 + 0xa8) = uVar36;
                      *(undefined8 *)(lVar16 + 0xa0) = uVar35;
                      uVar26 = *(undefined8 *)(piVar17 + 0xc);
                      *(undefined8 *)(lVar16 + 0x48) = *(undefined8 *)(piVar17 + 0xe);
                      *(undefined8 *)(lVar16 + 0x40) = uVar26;
                      *pcVar18 = '\x01';
                    }
                    else {
                      uVar26 = *(undefined8 *)(piVar17 + 4);
                      lVar16 = lVar15 + uVar21 * 0x140;
                      *(undefined8 *)(lVar16 + 0x28) = *(undefined8 *)(piVar17 + 6);
                      *(undefined8 *)(lVar16 + 0x20) = uVar26;
                      *(int *)(lVar16 + 0x30) = piVar17[8];
                      *(int *)(lVar16 + 0x34) = piVar17[9];
                      *(int *)(lVar16 + 0x38) = piVar17[10];
                      uVar26 = *(undefined8 *)(piVar17 + 0xc);
                      *(undefined8 *)(lVar16 + 0x48) = *(undefined8 *)(piVar17 + 0xe);
                      *(undefined8 *)(lVar16 + 0x40) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x10);
                      *(undefined8 *)(lVar16 + 0x58) = *(undefined8 *)(piVar17 + 0x12);
                      *(undefined8 *)(lVar16 + 0x50) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x14);
                      *(undefined8 *)(lVar16 + 0x68) = *(undefined8 *)(piVar17 + 0x16);
                      *(undefined8 *)(lVar16 + 0x60) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x18);
                      *(undefined8 *)(lVar16 + 0x78) = *(undefined8 *)(piVar17 + 0x1a);
                      *(undefined8 *)(lVar16 + 0x70) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x1c);
                      *(undefined8 *)(lVar16 + 0x88) = *(undefined8 *)(piVar17 + 0x1e);
                      *(undefined8 *)(lVar16 + 0x80) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x20);
                      *(undefined8 *)(lVar16 + 0x98) = *(undefined8 *)(piVar17 + 0x22);
                      *(undefined8 *)(lVar16 + 0x90) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x24);
                      *(undefined8 *)(lVar16 + 0xa8) = *(undefined8 *)(piVar17 + 0x26);
                      *(undefined8 *)(lVar16 + 0xa0) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x28);
                      *(undefined8 *)(lVar16 + 0xb8) = *(undefined8 *)(piVar17 + 0x2a);
                      *(undefined8 *)(lVar16 + 0xb0) = uVar26;
                      uVar26 = *(undefined8 *)(piVar17 + 0x2c);
                      *(undefined8 *)(lVar16 + 200) = *(undefined8 *)(piVar17 + 0x2e);
                      *(undefined8 *)(lVar16 + 0xc0) = uVar26;
                    }
LAB_00b559d4:
                    plVar25 = (long *)*puVar22;
                    puVar24 = (undefined8 *)(lVar15 + uVar21 * 0x140);
                    uVar26 = *puVar24;
                    lVar16 = puVar24[1];
                    if (lVar16 == 0) {
                      lVar23 = 0;
                      uVar27 = uVar26;
                      local_100 = puVar3;
                      local_f8 = puVar2;
                      local_f0 = uVar26;
                      alStack_e8[0] = lVar16;
                      local_d8 = &local_f8;
                    }
                    else {
                      FUN_0192a820(1,lVar16 + 8);
                      uVar27 = *puVar24;
                      lVar23 = puVar24[1];
                      local_f8 = PTR_DAT_0199c280 + 0x10;
                      local_100 = PTR_DAT_0199c288 + 0x10;
                      local_f0 = uVar26;
                      alStack_e8[0] = lVar16;
                      local_d8 = &local_f8;
                      if (lVar23 != 0) {
                        FUN_0192a820(1,lVar23 + 8);
                      }
                    }
                    local_128 = PTR_DAT_0199c280 + 0x10;
                    local_130 = PTR_DAT_0199c288 + 0x10;
                    local_120 = uVar27;
                    lStack_118 = lVar23;
                    local_108 = &local_128;
                    if (*(char *)(lVar15 + uVar21 * 0x140 + 0x10) != '\0') {
                      lVar16 = lVar15 + uVar21 * 0x140;
                      dVar30 = (double)(float)*(undefined8 *)(lVar16 + 0x28);
                      local_b8 = (double)(float)((ulong)*(undefined8 *)(lVar16 + 0x28) >> 0x20);
                      dVar19 = (double)(float)*(undefined8 *)(lVar16 + 0x20);
                      dStack_c8 = (double)(float)((ulong)*(undefined8 *)(lVar16 + 0x20) >> 0x20);
                      dVar33 = SQRT(dVar30 * dVar30 + dVar19 * dVar19 +
                                    local_b8 * local_b8 + dStack_c8 * dStack_c8);
                      local_d0 = (char *)(dVar19 / dVar33);
                      dStack_c8 = dStack_c8 / dVar33;
                      local_c0 = (char *)(dVar30 / dVar33);
                      local_b8 = local_b8 / dVar33;
                      local_b0 = (double)(float)*(undefined8 *)(lVar16 + 0x30);
                      dStack_a8 = (double)(float)((ulong)*(undefined8 *)(lVar16 + 0x30) >> 0x20);
                      local_a0 = (double)*(float *)(lVar16 + 0x38);
                    /* try { // try from 00b55af0 to 00b55b03 has its CatchHandler @ 00b55f0c */
                      (**(code **)(*plVar25 + 0x30))(plVar25,&local_100,&local_130,&local_d0);
                      puVar14 = PTR_PTR_01997190;
                      local_130 = puVar4;
                      if (local_108 != (undefined **)0x0) {
                        (**(code **)*local_108)();
                      }
                      local_100 = PTR_DAT_0199c278 + 0x10;
                      if (local_d8 != (undefined **)0x0) {
                        (**(code **)*local_d8)();
                      }
                      goto LAB_00b55b50;
                    }
                    /* try { // try from 00b55dc4 to 00b55dd3 has its CatchHandler @ 00b55eec */
                    FUN_0191138c(&local_178,
                                 "Attempted to access the value of an uninitialized optional object."
                                );
                    local_178 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b55de4 to 00b55deb has its CatchHandler @ 00b55edc */
                    FUN_006be334(&local_178);
                    goto LAB_00b55dec;
                  }
                  do {
                    if ((((*piVar17 == (int)local_138) && (piVar17[1] == local_138._4_4_)) &&
                        (piVar17[2] == (int)local_138)) && (piVar17[3] == local_138._4_4_))
                    goto LAB_00b553e4;
                    piVar17 = piVar17 + 0x30;
                  } while (piVar7 != piVar17);
LAB_00b55470:
                  if ((char)param_2[10] == '\0') {
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((DAT_019c3658 & 1) == 0) &&
                         (iVar13 = FUN_0192134c(&DAT_019c3658), iVar13 != 0)) {
                        DAT_019c3750 = 0;
                        DAT_019c3748 = lVar10;
                        DAT_019c3740 = lVar9;
                        FUN_01921464();
                      }
                      lVar23 = FUN_018f5418();
                      lVar16 = DAT_019c3740;
                      if ((lVar23 < DAT_019c3740) ||
                         (lVar23 = FUN_0192a4f0(DAT_019c3740,DAT_019c3748 + lVar23),
                         lVar23 != lVar16)) {
                        FUN_0192a790(1,&DAT_019c3750);
                      }
                      else {
                        uVar12 = FUN_0192a640(0,&DAT_019c3750);
                    /* try { // try from 00b557ec to 00b5580f has its CatchHandler @ 00b55ebc */
                        FUN_00b56444(puVar14,1,
                                     "{}: {}Could not find proper relative submap pose for submap id: {}"
                                     ,0x42,"vega.tt.no_relative_submap_pose",0x1f,uVar12,local_138);
                      }
                    }
                    /* try { // try from 00b55974 to 00b55977 has its CatchHandler @ 00b55fa8 */
                    uVar21 = FUN_018047fc();
                    if ((uVar21 & 1) == 0) goto LAB_00b55b50;
LAB_00b55e44:
                    /* try { // try from 00b55e48 to 00b55e63 has its CatchHandler @ 00b55ef8 */
                    FUN_00b56568(0,"Fatal error",
                                 "Could not find proper relative submap pose for submap id: {}",0x3c
                                 ,local_138);
LAB_00b55e64:
                    /* try { // try from 00b55e6c to 00b55e87 has its CatchHandler @ 00b55ef4 */
                    FUN_00b56c80(0,"Fatal error",
                                 "Could not find matching submap pose for submap id: {}, reloc returned: {}"
                                 ,0x49,local_138,param_2[0xc]);
                  }
                  else {
                    if (((int)param_2[0xc] == (int)local_138) &&
                       (*(int *)((long)param_2 + 100) == local_138._4_4_)) {
                      fVar28 = (float)(*(double *)(PTR_DAT_0199af40 + 0x10) *
                                      *(double *)(PTR_DAT_0199af40 + 0x10));
                      lVar16 = lVar15 + uVar21 * 0x140;
                      fVar31 = (float)(*(double *)(PTR_DAT_0199af48 + 0x10) *
                                      *(double *)(PTR_DAT_0199af48 + 0x10));
                      *(undefined8 *)(lVar16 + 0x48) = 0;
                      *(ulong *)(lVar16 + 0x40) = (ulong)(uint)fVar28;
                      *(ulong *)(lVar16 + 0x58) = (ulong)(uint)fVar28 << 0x20;
                      *(undefined8 *)(lVar16 + 0x50) = 0;
                      *(undefined8 *)(lVar16 + 0x28) = uVar11;
                      *(undefined8 *)(lVar16 + 0x20) = uVar5;
                      *(undefined8 *)(lVar16 + 0x30) = 0;
                      *(undefined4 *)(lVar16 + 0x38) = 0;
                      *(undefined8 *)(lVar16 + 0x68) = 0;
                      *(undefined8 *)(lVar16 + 0x60) = 0;
                      *(ulong *)(lVar16 + 0x78) = (ulong)(uint)fVar28;
                      *(undefined8 *)(lVar16 + 0x70) = 0;
                      *(undefined8 *)(lVar16 + 0x88) = 0;
                      *(undefined8 *)(lVar16 + 0x80) = 0;
                      *(undefined8 *)(lVar16 + 0x98) = 0;
                      *(ulong *)(lVar16 + 0x90) = (ulong)(uint)fVar31 << 0x20;
                      *(undefined8 *)(lVar16 + 0xa8) = 0;
                      *(undefined8 *)(lVar16 + 0xa0) = 0;
                      *(undefined8 *)(lVar16 + 0xb8) = 0;
                      *(ulong *)(lVar16 + 0xb0) = (ulong)(uint)fVar31;
                      *(ulong *)(lVar16 + 200) = (ulong)(uint)fVar31 << 0x20;
                      *(undefined8 *)(lVar16 + 0xc0) = 0;
                      if (*(char *)(lVar16 + 0x10) == '\0') {
                        *(char *)(lVar16 + 0x10) = '\x01';
                      }
                      if ((PTR_PTR_0199d290[0x10] & 0xe) != 0) {
                    /* try { // try from 00b55560 to 00b5557b has its CatchHandler @ 00b55ec4 */
                        FUN_00751564(PTR_PTR_0199d290,2,
                                     "Reloc returned an already tracked map. Continuing tracking on submap {} anyway."
                                     ,0x4f,local_138);
                      }
                      goto LAB_00b559d4;
                    }
                    if ((PTR_PTR_01997190[0x10] & 0xf) == 0) {
LAB_00b5592c:
                    /* try { // try from 00b5592c to 00b5592f has its CatchHandler @ 00b55fa8 */
                      uVar21 = FUN_018047fc();
                      if ((uVar21 & 1) == 0) goto LAB_00b55b50;
                      if ((char)param_2[10] == '\0') {
                    /* try { // try from 00b55e1c to 00b55e2b has its CatchHandler @ 00b55ef4 */
                        FUN_0191138c(&local_d0,
                                     "Attempted to access the value of an uninitialized optional object."
                                    );
                        local_d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b55e3c to 00b55e43 has its CatchHandler @ 00b55ec8 */
                        FUN_006be334(&local_d0);
                        goto LAB_00b55e44;
                      }
                      goto LAB_00b55e64;
                    }
                    if (((DAT_019c3650 & 1) == 0) &&
                       (iVar13 = FUN_0192134c(&DAT_019c3650), iVar13 != 0)) {
                      DAT_019c3730 = 0;
                      DAT_019c3728 = lVar10;
                      DAT_019c3720 = lVar9;
                      FUN_01921464();
                    }
                    lVar23 = FUN_018f5418();
                    lVar16 = DAT_019c3720;
                    if ((lVar23 < DAT_019c3720) ||
                       (lVar23 = FUN_0192a4f0(DAT_019c3720,DAT_019c3728 + lVar23), lVar23 != lVar16)
                       ) {
                      FUN_0192a790(1,&DAT_019c3730);
                      goto LAB_00b5592c;
                    }
                    uVar12 = FUN_0192a640(0,&DAT_019c3730);
                    if ((char)param_2[10] != '\0') {
                    /* try { // try from 00b55750 to 00b55777 has its CatchHandler @ 00b55ec0 */
                      FUN_00b56b50(puVar14,1,
                                   "{}: {}Could not find matching submap pose for submap id: {}, reloc returned: {}"
                                   ,0x4f,"vega.tt.no_matching_submap_pose",0x1f,uVar12,local_138,
                                   param_2[0xc]);
                      goto LAB_00b5592c;
                    }
                  }
                    /* try { // try from 00b55e88 to 00b55e97 has its CatchHandler @ 00b55eb8 */
                  FUN_0191138c(&local_d0,
                               "Attempted to access the value of an uninitialized optional object.")
                  ;
                  local_d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b55ea8 to 00b55eaf has its CatchHandler @ 00b55eb4 */
                  FUN_006be334(&local_d0);
                  goto LAB_00b55eb0;
                }
                if (2 < (*(uint *)(PTR_PTR_0199d290 + 0x10) & 0xf)) {
                    /* try { // try from 00b555a0 to 00b555bb has its CatchHandler @ 00b55efc */
                  FUN_00b56a44(PTR_PTR_0199d290,3,
                               "Starting map tracking on map. SubmapId {} Active contexts: {}",0x3d,
                               local_138,*(undefined8 *)(param_1 + 0xd60));
                }
                iVar13 = *(int *)(param_1 + 0xf10);
                lVar23 = (long)iVar13;
                local_70 = lVar23;
                if (iVar13 == 0) {
                  puVar14 = (undefined *)0x0;
                  local_178 = (undefined *)0x0;
                  local_170 = (undefined *)0x0;
                  local_168 = (undefined *)0x0;
                }
                else {
                  memset(&local_d0,0,lVar23 * 0x18);
                  local_178 = (undefined *)0x0;
                  local_170 = (undefined *)0x0;
                  local_168 = (undefined *)0x0;
                  if (iVar13 < 0) goto LAB_00b55e0c;
                  __n = lVar23 * 4;
                    /* try { // try from 00b555ec to 00b555f3 has its CatchHandler @ 00b55f04 */
                  puVar14 = (undefined *)FUN_0068b3fc(__n);
                  local_168 = puVar14 + lVar23 * 4;
                  local_178 = puVar14;
                  memset(puVar14,0xff,__n);
                  local_170 = puVar14 + __n;
                }
                lVar23 = *(long *)(param_1 + 0xd60);
                lVar20 = (long)local_170 - (long)puVar14;
                *(long *)(param_1 + 0xd60) = lVar23 + 1;
                if ((lVar20 == -4) ||
                   (((puVar14 == (undefined *)0x0 && (lVar20 != 0)) || (local_70 == -1))))
                goto LAB_00b55ccc;
                    /* try { // try from 00b55870 to 00b5588b has its CatchHandler @ 00b55fa4 */
                FUN_00bf73c0(lVar15 + lVar23 * 0x140,*(undefined8 *)(param_1 + 0xde8),
                             PTR_DAT_01997510[0x10] & 1,&local_148,lVar20 >> 2,puVar14,local_70,
                             &local_d0,*(undefined8 *)(param_1 + 0xdf0),param_1 + 0xd90);
                    /* try { // try from 00b5589c to 00b558a7 has its CatchHandler @ 00b55f50 */
                FUN_00ce70a0(*(undefined8 *)(lVar15 + *(long *)(param_1 + 0xd60) * 0x140 + -0x70),
                             lVar16 >> 3,puVar24);
                puVar14 = PTR_PTR_01997190;
                if (local_178 != (undefined *)0x0) {
                  local_170 = local_178;
                  free(local_178);
                }
                if (local_70 != 0) {
                  plVar25 = alStack_e8 + local_70 * 3;
                  lVar16 = local_70;
                  do {
                    __ptr = (void *)*plVar25;
                    if (__ptr != (void *)0x0) {
                      plVar25[1] = (long)__ptr;
                      free(__ptr);
                    }
                    lVar16 = lVar16 + -1;
                    plVar25 = plVar25 + -3;
                  } while (lVar16 != 0);
                }
LAB_00b55b50:
                if (local_160 != (undefined8 *)0x0) {
                  local_158 = local_160;
                  free(local_160);
                }
              }
            }
            plVar25 = local_140;
            if ((local_140 != (long *)0x0) &&
               (lVar16 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar16 == 0)) {
              (**(code **)(*plVar25 + 0x10))(plVar25);
              FUN_01910a4c(plVar25);
            }
          }
        }
LAB_00b54f24:
        lVar16 = param_2[3];
        unaff_x21 = unaff_x21 + 1;
        uVar21 = (param_2[4] - lVar16 >> 4) * -0x5555555555555555;
      } while (unaff_x21 <= uVar21 && uVar21 - unaff_x21 != 0);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_00b55eb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b56018  FUN_00b56018  size=96

void FUN_00b56018(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0xde0);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_2,param_3);
  }
  plVar1 = *(long **)(param_1 + 0xde8);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b56068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3);
    return;
  }
  return;
}


// ==== 00b56078  FUN_00b56078  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56078(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar7 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar10 = param_2[1];
  uVar19 = param_2[2];
  uVar5 = *(uint *)(param_2 + 3);
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00b560d0 to 00b560d3 has its CatchHandler @ 00b562f0 */
  puVar9 = (undefined1 *)FUN_01804624();
  puVar1 = puVar9 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar9;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 00b5611c to 00b56123 has its CatchHandler @ 00b562ec */
      (*(code *)*local_170)(&local_170);
    }
    uVar12 = uStack_158 - local_160;
    uVar3 = uVar12;
    if (uVar20 <= uVar12) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar11 = local_168 + local_160;
      puVar14 = puVar9;
      uVar16 = uVar3;
      if ((7 < uVar3) && ((puVar9 + uVar3 <= puVar11 || (local_168 + local_160 + uVar3 <= puVar9))))
      {
        if (uVar3 < 0x20) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar3 & 0xffffffffffffffe0;
          puVar13 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar15 = (undefined8 *)(puVar9 + 0x10);
          uVar16 = uVar17;
          do {
            puVar6 = puVar15 + -1;
            uVar21 = puVar15[-2];
            uVar23 = puVar15[1];
            uVar22 = *puVar15;
            uVar16 = uVar16 - 0x20;
            puVar15 = puVar15 + 4;
            puVar13[-1] = *puVar6;
            puVar13[-2] = uVar21;
            puVar13[1] = uVar23;
            *puVar13 = uVar22;
            puVar13 = puVar13 + 4;
          } while (uVar16 != 0);
          if (uVar3 == uVar17) goto LAB_00b560ec;
          if ((uVar3 & 0x18) == 0) {
            puVar11 = puVar11 + uVar17;
            puVar14 = puVar9 + uVar17;
            uVar16 = uVar3 & 0x1f;
            goto LAB_00b56214;
          }
        }
        if (uVar12 <= uVar20) {
          uVar20 = uVar12;
        }
        uVar12 = uVar20 & 0xfffffffffffffff8;
        puVar11 = puVar11 + uVar12;
        lVar18 = uVar17 - uVar12;
        puVar13 = (undefined8 *)(local_168 + local_160 + uVar17);
        puVar15 = (undefined8 *)(puVar9 + uVar17);
        do {
          lVar18 = lVar18 + 8;
          *puVar13 = *puVar15;
          puVar13 = puVar13 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar18 != 0);
        puVar14 = puVar9 + uVar12;
        uVar16 = uVar3 - uVar12;
        if (uVar20 == uVar12) goto LAB_00b560ec;
      }
LAB_00b56214:
      do {
        uVar16 = uVar16 - 1;
        *puVar11 = *puVar14;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (uVar16 != 0);
    }
LAB_00b560ec:
    puVar8 = PTR_DAT_01997350;
    puVar9 = puVar9 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar9 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00b56248 to 00b562eb has its CatchHandler @ 00b562f0 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_a0 = (ulong)uVar5;
      local_90 = puVar8 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar10;
      local_b0 = (undefined8 **)uVar19;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x1c4c,&local_d0,0);
      uVar10 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00b5611c with catch @ 00b562ec */
                    /* catch() { ... } // from try @ 00b560d0 with catch @ 00b562f0
                       catch() { ... } // from try @ 00b56248 with catch @ 00b562f0 */
      local_170 = (undefined8 *)(puVar7 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar10);
    }
  } while( true );
}


// ==== 00b56314  FUN_00b56314  size=304

void FUN_00b56314(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  ulong uVar1;
  void *__src;
  undefined1 uVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  undefined4 uVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 2;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xc);
  }
  uVar6 = *param_3;
  uVar2 = *param_4;
  puVar3 = (undefined4 *)(lVar4 + ((long)__n >> 2) * 4);
  *puVar3 = *param_2;
  puVar3[1] = uVar6;
  *(undefined1 *)(puVar3 + 2) = uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar3 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar3 - __n);
  param_1[1] = puVar3 + 3;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b56444  FUN_00b56444  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56444(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_01997438;
  puStack_118 = PTR_FUN_01998980;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b564d8 to 00b56503 has its CatchHandler @ 00b56548 */
  local_150 = param_8;
  local_148 = param_7;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xffd,&local_140,0);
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


// ==== 00b56568  FUN_00b56568  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56568(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined8 *local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00b565ac to 00b56607 has its CatchHandler @ 00b56608 */
  local_120 = puVar1;
  local_118 = auStack_100;
  uStack_38 = param_5;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80 = &uStack_38;
  puStack_78 = PTR_FUN_01998980;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,0xf,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00b565ac with catch @ 00b56608 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00b56628  FUN_00b56628  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56628(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined *puStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_130 = (undefined1 *)&local_180;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_160 = &local_178;
  local_180 = param_12;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_158 = PTR_FUN_01997438;
  uStack_148 = param_10;
  local_150 = param_9;
  local_140 = param_11;
  uStack_138 = 0;
  puStack_128 = PTR_FUN_01998980;
  local_120 = param_13;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b566d4 to 00b56703 has its CatchHandler @ 00b56748 */
  local_178 = param_7;
  local_170 = param_5;
  uStack_168 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,"orShape.cpp\"",&local_170,0);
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


// ==== 00b56768  FUN_00b56768  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56768(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_168;
  undefined *local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
                    /* try { // try from 00b567c0 to 00b5682b has its CatchHandler @ 00b5682c */
  local_168 = param_8;
  local_160 = puVar1;
  local_158 = auStack_140;
  FUN_0069f1a8(param_1 & 1,&local_160,param_2);
  uStack_a8 = 0;
  local_a0 = &local_168;
  puStack_98 = PTR_FUN_01998980;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_90 = param_9;
  uStack_88 = 0;
  local_68 = local_150;
  uStack_60 = local_150;
  local_c0 = param_5;
  uStack_b8 = param_6;
  local_b0 = param_7;
  local_58 = &local_160;
  FUN_0068fde8(local_78,param_3,param_4,0x3f3d,&local_c0,0);
  uVar2 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 00b567c0 with catch @ 00b5682c */
  local_160 = puVar1;
  if (local_158 != auStack_140) {
    free(local_158);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00b5684c  FUN_00b5684c  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5684c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_130 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_138 = PTR_FUN_01997438;
  puStack_128 = PTR_FUN_01998980;
  local_120 = param_9;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b568e8 to 00b56913 has its CatchHandler @ 00b56958 */
  local_160 = param_8;
  local_158 = param_7;
  local_150 = param_5;
  uStack_148 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3ffd,&local_150,0);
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


// ==== 00b56978  FUN_00b56978  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56978(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_138;
  undefined *local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined8 *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_118 = _UNK_004125e8;
  local_120 = _DAT_004125e0;
                    /* try { // try from 00b569c4 to 00b56a23 has its CatchHandler @ 00b56a24 */
  local_138 = param_5;
  local_130 = puVar1;
  local_128 = auStack_110;
  FUN_0069f1a8(param_1 & 1,&local_130,param_2);
  uStack_78 = 0;
  local_90 = &local_138;
  puStack_88 = PTR_FUN_01998980;
  local_58 = local_120;
  uStack_50 = local_120;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80 = param_6;
  local_48 = &local_130;
  FUN_0068fde8(local_68,param_3,param_4,0x3f,&local_90,0);
  uVar2 = FUN_0068fc8c(&local_130);
                    /* catch() { ... } // from try @ 00b569c4 with catch @ 00b56a24 */
  local_130 = puVar1;
  if (local_128 != auStack_110) {
    free(local_128);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00b56a44  FUN_00b56a44  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56a44(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_128 = PTR_FUN_01998980;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b56ac0 to 00b56aeb has its CatchHandler @ 00b56b30 */
  local_138 = param_5;
  uStack_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x4f,&puStack_130,0);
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


// ==== 00b56b50  FUN_00b56b50  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56b50(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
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
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_168 = param_9;
  local_f0 = &local_e8;
  local_140 = &uStack_158;
  local_130 = &local_160;
  local_120 = &local_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_138 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_01998980;
  puStack_118 = PTR_FUN_01998980;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b56bf0 to 00b56c1b has its CatchHandler @ 00b56c60 */
  local_160 = param_8;
  uStack_158 = param_7;
  local_150 = param_5;
  uStack_148 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfffd,&local_150,0);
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


// ==== 00b56c80  FUN_00b56c80  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b56c80(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_138;
  undefined *local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined8 *local_90;
  undefined *puStack_88;
  undefined8 *local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_118 = _UNK_004125e8;
  local_120 = _DAT_004125e0;
                    /* try { // try from 00b56cc8 to 00b56d2b has its CatchHandler @ 00b56d2c */
  local_138 = param_6;
  local_130 = puVar1;
  local_128 = auStack_110;
  uStack_38 = param_5;
  FUN_0069f1a8(param_1 & 1,&local_130,param_2);
  local_90 = &uStack_38;
  local_80 = &local_138;
  puStack_88 = PTR_FUN_01998980;
  puStack_78 = PTR_FUN_01998980;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_58 = local_120;
  uStack_50 = local_120;
  local_48 = &local_130;
  FUN_0068fde8(local_68,param_3,param_4,0xff,&local_90,0);
  uVar2 = FUN_0068fc8c(&local_130);
                    /* catch() { ... } // from try @ 00b56cc8 with catch @ 00b56d2c */
  local_130 = puVar1;
  if (local_128 != auStack_110) {
    free(local_128);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00b572c8  FUN_00b572c8  size=368

void FUN_00b572c8(long *param_1,uint param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long local_38;
  
  if (2 < (*(uint *)(PTR_PTR_019980c8 + 0x10) & 0xf)) {
    FUN_00b57448(PTR_PTR_019980c8,3,"Constructing tracker factory vega: {}",0x25,param_2);
  }
  if ((*PTR_DAT_01998158 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998158);
    puVar5 = PTR_DAT_01998160;
    if (iVar2 != 0) {
      puVar4 = (undefined8 *)(PTR_DAT_01998160 + 8);
      *puVar4 = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 **)puVar5 = puVar4;
      __cxa_atexit(PTR_FUN_019981b0,PTR_DAT_01998160,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01998158);
    }
  }
  puVar5 = *(undefined **)(PTR_DAT_01998160 + 8);
  if (puVar5 != (undefined *)0x0) {
    puVar3 = PTR_DAT_01998160 + 8;
    do {
      bVar1 = (uint)(byte)puVar5[0x20] < (param_2 & 0xff);
      if (!bVar1) {
        puVar3 = puVar5;
      }
      puVar5 = *(undefined **)(puVar5 + (ulong)bVar1 * 8);
    } while (puVar5 != (undefined *)0x0);
    if ((puVar3 != PTR_DAT_01998160 + 8) && ((uint)(byte)puVar3[0x20] <= (param_2 & 0xff))) {
      *param_1 = 0;
                    /* try { // try from 00b57388 to 00b5739b has its CatchHandler @ 00b57438 */
      (**(code **)(**(long **)(puVar3 + 0x28) + 0x10))
                (&local_38,*(long **)(puVar3 + 0x28),param_3,param_4,param_5);
      *param_1 = local_38;
      if (local_38 != 0) {
        return;
      }
      goto LAB_00b573c0;
    }
  }
  *param_1 = 0;
LAB_00b573c0:
                    /* try { // try from 00b573c0 to 00b573db has its CatchHandler @ 00b57440 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(trackerFactory) != nullptr",
               "Requested tracker factory is not linked into your application.",0x3e);
}


// ==== 00b57448  FUN_00b57448  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b57448(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  long lVar1;
  undefined *puVar2;
  ulong local_120 [2];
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120[0] = param_5 & 0xff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120[1] = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b574b8 to 00b574e3 has its CatchHandler @ 00b57528 */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,2,local_120,0);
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


// ==== 00b5757c  FUN_00b5757c  size=516

undefined8 FUN_00b5757c(long param_1,ulong param_2,long param_3,ulong param_4,long param_5)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  lVar4 = *(long *)(param_1 + 8);
  uVar5 = *(ulong *)(lVar4 + 0x120);
  *(ulong *)(lVar4 + 0x120) = param_4;
  if (uVar5 < param_4) {
    lVar3 = param_4 - uVar5;
    puVar7 = (undefined8 *)(lVar4 + uVar5 * 0x40);
    do {
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[7] = 0x3ff0000000000000;
      puVar7[9] = 0;
      puVar7[10] = 0;
      puVar7[8] = 0;
      lVar3 = lVar3 + -1;
      puVar7 = puVar7 + 8;
    } while (lVar3 != 0);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar5 = *(ulong *)(lVar4 + 0x188);
  *(ulong *)(lVar4 + 0x188) = param_2;
  if (uVar5 <= param_2 && param_2 - uVar5 != 0) {
    memset((void *)(lVar4 + uVar5 * 4 + 0x178),0,(param_2 - uVar5) * 4);
  }
  lVar4 = *(long *)(param_1 + 8);
  uVar5 = *(ulong *)(lVar4 + 0x170);
  if (param_2 < uVar5) {
    puVar7 = (undefined8 *)(lVar4 + uVar5 * 0x10 + 0x128);
    lVar3 = uVar5 - param_2;
    do {
      plVar6 = (long *)*puVar7;
      if ((plVar6 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      lVar3 = lVar3 + -1;
      puVar7 = puVar7 + -2;
    } while (lVar3 != 0);
  }
  *(ulong *)(lVar4 + 0x170) = param_2;
  if (param_2 < uVar5 || param_2 - uVar5 == 0) {
    if (param_2 == 0) {
      return 1;
    }
  }
  else {
    memset((void *)(lVar4 + uVar5 * 0x10 + 0x130),0,(param_2 - uVar5) * 0x10);
  }
  uVar5 = 0;
  lVar4 = 0x130;
  lVar3 = 0x50;
  do {
    lVar2 = param_5 + lVar3;
    uVar10 = *(undefined8 *)(lVar2 + -0x50);
    puVar7 = (undefined8 *)(*(long *)(param_1 + 8) + lVar3);
    puVar7[-5] = *(undefined8 *)(lVar2 + -0x48);
    puVar7[-6] = uVar10;
    uVar10 = *(undefined8 *)(lVar2 + -0x40);
    puVar7[-3] = *(undefined8 *)(lVar2 + -0x38);
    puVar7[-4] = uVar10;
    uVar10 = *(undefined8 *)(lVar2 + -0x30);
    puVar7[-1] = *(undefined8 *)(lVar2 + -0x28);
    puVar7[-2] = uVar10;
    puVar8 = (undefined8 *)(param_3 + lVar4 + -0x130);
    *puVar7 = *(undefined8 *)(lVar2 + -0x20);
    lVar2 = *(long *)(param_1 + 8);
    lVar9 = *(long *)(param_3 + lVar4 + -0x128);
    uVar10 = *puVar8;
    if (lVar9 != 0) {
      FUN_0192a820(1,lVar9 + 8);
    }
    puVar7 = (undefined8 *)(lVar2 + lVar4);
    plVar6 = (long *)puVar7[1];
    *puVar7 = uVar10;
    puVar7[1] = lVar9;
    if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    uVar1 = (**(code **)(*(long *)*puVar8 + 0x80))();
    lVar4 = lVar4 + 0x10;
    lVar3 = lVar3 + 0x40;
    lVar2 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(*(long *)(param_1 + 8) + lVar2 + 0x178) = uVar1;
  } while (param_2 != uVar5);
  return 1;
}


// ==== 00b57780  FUN_00b57780  size=24

undefined8 FUN_00b57780(long param_1)

{
  FUN_00b57798(*(undefined8 *)(param_1 + 8));
  return 1;
}


// ==== 00b57798  FUN_00b57798  size=5756

/* WARNING: Type propagation algorithm not settling */

void FUN_00b57798(long *param_1,char *param_2,ulong *param_3,undefined8 *param_4,undefined4 param_5)

{
  short *psVar1;
  short *psVar2;
  long lVar3;
  long lVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 uVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  ushort uVar11;
  ushort uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  void *__dest;
  size_t __n;
  int iVar16;
  long lVar17;
  short *psVar18;
  ulong uVar19;
  undefined4 *puVar20;
  ulong uVar21;
  undefined4 *puVar22;
  long lVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong uVar29;
  float *pfVar30;
  int iVar31;
  long *plVar32;
  double *pdVar33;
  ulong uVar34;
  undefined1 *puVar35;
  long lVar36;
  void *pvVar37;
  undefined4 *puVar38;
  ushort *puVar39;
  long *plVar40;
  undefined4 *puVar41;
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
  double local_9e0;
  double dStack_9d8;
  double dStack_9d0;
  double dStack_9c8;
  double local_8c0;
  double dStack_8b8;
  double local_8b0;
  double local_8a8;
  double dStack_8a0;
  double local_898;
  double dStack_890;
  double local_888;
  double local_880;
  double dStack_878;
  double dStack_870;
  double local_868;
  double local_858;
  double local_850;
  double local_848;
  double *local_840 [2];
  undefined8 local_830;
  undefined8 *local_820 [2];
  double *local_810 [4];
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  double local_7e0;
  double local_7d8;
  double local_7d0 [49];
  double dStack_648;
  double local_640;
  double dStack_638;
  double local_630;
  double dStack_628;
  double local_620;
  double dStack_618;
  double local_610;
  double dStack_608;
  double local_600;
  double dStack_5f8;
  undefined1 auStack_5f0 [288];
  double local_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  double local_4b0;
  double dStack_4a8;
  double local_4a0;
  double dStack_498;
  double local_490;
  long lStack_488;
  long local_480;
  long lStack_478;
  long local_470;
  long lStack_468;
  long local_460;
  long lStack_458;
  long local_450;
  long lStack_448;
  long local_440;
  long lStack_438;
  long local_430;
  long lStack_428;
  long local_420;
  long lStack_418;
  long local_410;
  long lStack_408;
  long local_400;
  long lStack_3f8;
  long local_3f0;
  long lStack_3e8;
  long local_3e0;
  long lStack_3d8;
  long local_3d0;
  long lStack_3c8;
  long local_3c0;
  long lStack_3b8;
  long local_3b0;
  long lStack_3a8;
  long local_3a0;
  long lStack_398;
  long local_390;
  long lStack_388;
  long local_380;
  long lStack_378;
  long local_370;
  long lStack_368;
  long local_360;
  long lStack_358;
  double local_350 [4];
  double local_330 [44];
  ulong local_1d0;
  double local_1c0 [4];
  ulong local_1a0;
  long local_190 [12];
  ulong local_130;
  undefined1 local_128 [8];
  long local_120 [11];
  ulong local_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  if (*(long *)(param_2 + 0x98) == 0) {
    dStack_b8 = *(double *)(param_2 + 0x28);
    local_c0 = *(double *)(param_2 + 0x20);
    dStack_a8 = *(double *)(param_2 + 0x38);
    local_b0 = *(double *)(param_2 + 0x30);
    local_90 = *(double *)(param_2 + 0x50);
    dStack_98 = *(double *)(param_2 + 0x48);
    local_a0 = *(double *)(param_2 + 0x40);
  }
  else {
    lVar17 = *(long *)(param_2 + 0xa0);
    dVar48 = *(double *)(param_2 + 0x30);
    dVar43 = *(double *)(param_2 + 0x38);
    dVar47 = *(double *)(param_2 + 0x20);
    dVar42 = *(double *)(param_2 + 0x28);
    dVar53 = (double)(float)*(undefined8 *)(lVar17 + 0x18);
    dVar54 = (double)(float)((ulong)*(undefined8 *)(lVar17 + 0x18) >> 0x20);
    dVar51 = (double)(float)*(undefined8 *)(lVar17 + 0x10);
    dVar52 = (double)(float)((ulong)*(undefined8 *)(lVar17 + 0x10) >> 0x20);
    dVar45 = (double)(float)*(undefined8 *)(lVar17 + 0x20);
    dVar46 = (double)(float)((ulong)*(undefined8 *)(lVar17 + 0x20) >> 0x20);
    dVar49 = SQRT(dVar53 * dVar53 + dVar51 * dVar51 + dVar54 * dVar54 + dVar52 * dVar52);
    dVar44 = (double)*(float *)(lVar17 + 0x28);
    dVar51 = dVar51 / dVar49;
    dVar52 = dVar52 / dVar49;
    dVar53 = dVar53 / dVar49;
    dVar54 = dVar54 / dVar49;
    dVar50 = dVar42 * dVar44 - dVar48 * dVar46;
    dVar55 = dVar48 * dVar45 - dVar44 * dVar47;
    dStack_a8 = ((dVar43 * dVar54 - dVar47 * dVar51) - dVar42 * dVar52) - dVar48 * dVar53;
    local_b0 = (dVar43 * dVar53 + dVar48 * dVar54 + dVar47 * dVar52) - dVar42 * dVar51;
    dStack_b8 = (dVar43 * dVar52 + dVar42 * dVar54 + dVar48 * dVar51) - dVar47 * dVar53;
    local_c0 = (dVar43 * dVar51 + dVar47 * dVar54 + dVar42 * dVar53) - dVar48 * dVar52;
    dVar49 = SQRT(local_b0 * local_b0 + local_c0 * local_c0 +
                  dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
    local_c0 = local_c0 / dVar49;
    dStack_b8 = dStack_b8 / dVar49;
    local_b0 = local_b0 / dVar49;
    dStack_a8 = dStack_a8 / dVar49;
    dVar49 = dVar47 * dVar46 - dVar42 * dVar45;
    dVar50 = dVar50 + dVar50;
    dVar55 = dVar55 + dVar55;
    dVar49 = dVar49 + dVar49;
    local_a0 = *(double *)(param_2 + 0x40) +
               dVar45 + dVar50 * dVar43 + (dVar42 * dVar49 - dVar48 * dVar55);
    dStack_98 = *(double *)(param_2 + 0x48) +
                dVar46 + dVar55 * dVar43 + (dVar48 * dVar50 - dVar49 * dVar47);
    local_90 = *(double *)(param_2 + 0x50) +
               dVar44 + dVar49 * dVar43 + (dVar47 * dVar55 - dVar42 * dVar50);
  }
  uVar34 = param_1[0x2e];
  cVar8 = *param_2;
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  if (*(long *)(param_2 + 0x78) != 0) {
    psVar18 = *(short **)(param_2 + 0x80);
    psVar2 = psVar18 + *(long *)(param_2 + 0x78) * 0x20;
    do {
      uVar27 = *(undefined8 *)psVar18;
      puVar25 = (undefined8 *)(*param_1 + (long)*psVar18 * 0x40);
      *(undefined4 *)(puVar25 + 1) = *(undefined4 *)(psVar18 + 4);
      *puVar25 = uVar27;
      *(undefined4 *)((long)puVar25 + 0xc) = *(undefined4 *)(psVar18 + 6);
      *(undefined4 *)(puVar25 + 2) = *(undefined4 *)(psVar18 + 8);
      *(undefined4 *)((long)puVar25 + 0x14) = *(undefined4 *)(psVar18 + 10);
      uVar27 = *(undefined8 *)(psVar18 + 0xc);
      puVar25[4] = *(undefined8 *)(psVar18 + 0x10);
      puVar25[3] = uVar27;
      uVar27 = *(undefined8 *)(psVar18 + 0x14);
      puVar25[6] = *(undefined8 *)(psVar18 + 0x18);
      puVar25[5] = uVar27;
      *(undefined4 *)(puVar25 + 7) = *(undefined4 *)(psVar18 + 0x1c);
      psVar1 = psVar18 + 0x1e;
      psVar18 = psVar18 + 0x20;
      *(undefined4 *)((long)puVar25 + 0x3c) = *(undefined4 *)psVar1;
    } while (psVar18 != psVar2);
  }
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x45] = 0x3ff0000000000000;
  param_1[0x49] = 0x3ff0000000000000;
  param_1[0x4d] = 0x3ff0000000000000;
  param_1[0x51] = 0x3e112e0be826d695;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0x3e112e0be826d695;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0x3e112e0be826d695;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0x3e112e0be826d695;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x6d] = 0x3e112e0be826d695;
  param_1[0x74] = 0x3e112e0be826d695;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  if ((char)param_1[0x75] != '\0') {
    *(undefined1 *)(param_1 + 0x75) = 0;
  }
  param_1[0x79] = 0x7ff0000000000000;
  lVar17 = *(long *)(param_2 + 0x68);
  if (lVar17 == 0) {
    FUN_00751850(local_350,&local_c0);
    param_1[0x46] = (long)local_350[1];
    param_1[0x45] = (long)local_350[0];
    param_1[0x48] = (long)local_350[3];
    param_1[0x47] = (long)local_350[2];
    param_1[0x4a] = (long)local_330[1];
    param_1[0x49] = (long)local_330[0];
    param_1[0x4c] = (long)local_330[3];
    param_1[0x4b] = (long)local_330[2];
    param_1[0x4d] = (long)local_330[4];
    param_1[0x4f] = (long)dStack_98;
    param_1[0x4e] = (long)local_a0;
    param_1[0x50] = (long)local_90;
    param_1[0x51] = 0x7ff0000000000000;
    param_1[0x55] = 0;
    param_1[0x54] = 0;
    param_1[0x57] = 0;
    param_1[0x56] = 0;
    param_1[0x53] = 0;
    param_1[0x52] = 0;
    param_1[0x58] = 0x7ff0000000000000;
    param_1[0x5c] = 0;
    param_1[0x5b] = 0;
    param_1[0x5e] = 0;
    param_1[0x5d] = 0;
    param_1[0x5a] = 0;
    param_1[0x59] = 0;
    param_1[0x5f] = 0x7ff0000000000000;
    param_1[99] = 0;
    param_1[0x62] = 0;
    param_1[0x65] = 0;
    param_1[100] = 0;
    param_1[0x61] = 0;
    param_1[0x60] = 0;
    param_1[0x66] = 0x7ff0000000000000;
    param_1[0x6a] = 0;
    param_1[0x69] = 0;
    param_1[0x6c] = 0;
    param_1[0x6b] = 0;
    param_1[0x68] = 0;
    param_1[0x67] = 0;
    param_1[0x6d] = 0x7ff0000000000000;
    param_1[0x71] = 0;
    param_1[0x70] = 0;
    param_1[0x73] = 0;
    param_1[0x72] = 0;
    param_1[0x6f] = 0;
    param_1[0x6e] = 0;
    param_1[0x74] = 0x7ff0000000000000;
    param_1[0x41] = -1;
  }
  else {
    uVar19 = uVar34 & 0xffffffff;
    iVar16 = (int)uVar34;
    local_130 = (ulong)iVar16;
    local_c8 = local_130;
    if (4 < local_130) {
      uVar27 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar27,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    if (uVar19 != 0) {
      memset(local_128,0,local_130 * 0x18);
      memset(local_190,0,local_130 * 0x18);
    }
    local_7d0[3] = 0.0;
    local_7d0[6] = 0.0;
    local_7d0[5] = 0.0;
    local_7d0[2] = 0.0;
    local_7d0[1] = 0.0;
    local_7d0[0] = 1.0;
    local_7d0[4] = 1.0;
    local_7d0[7] = 0.0;
    local_7d0[8] = 1.0;
    local_7d0[9] = 0.0;
    local_7d0[10] = 0.0;
    local_7d0[0xb] = 0.0;
    local_7d0[0xf] = 0.0;
    local_7d0[0xe] = 0.0;
    local_7d0[0xd] = 0.0;
    local_7d0[0x12] = 0.0;
    local_7d0[0x11] = 0.0;
    local_7d0[0x13] = 0.0;
    local_7d0[0xc] = 1.0;
    local_7d0[0x10] = 1.0;
    local_7d0[0x14] = 1.0;
    local_7d0[0x15] = 0.0;
    local_7d0[0x16] = 0.0;
    local_7d0[0x17] = 0.0;
    local_7d0[0x1b] = 0.0;
    local_7d0[0x1e] = 0.0;
    local_7d0[0x1d] = 0.0;
    local_7d0[0x1a] = 0.0;
    local_7d0[0x19] = 0.0;
    local_7d0[0x18] = 1.0;
    local_7d0[0x1c] = 1.0;
    local_7d0[0x1f] = 0.0;
    local_7d0[0x20] = 1.0;
    local_7d0[0x21] = 0.0;
    local_7d0[0x22] = 0.0;
    local_7d0[0x23] = 0.0;
    local_7d0[0x27] = 0.0;
    local_7d0[0x2b] = 0.0;
    local_7d0[0x2a] = 0.0;
    local_7d0[0x29] = 0.0;
    local_7d0[0x26] = 0.0;
    local_7d0[0x25] = 0.0;
    local_7d0[0x24] = 1.0;
    local_7d0[0x28] = 1.0;
    local_7d0[0x2c] = 1.0;
    local_7d0[0x2d] = 0.0;
    local_7d0[0x2f] = 0.0;
    local_7d0[0x2e] = 0.0;
    if (0 < iVar16) {
      uVar34 = 0;
      while( true ) {
                    /* try { // try from 00b57c40 to 00b57ca3 has its CatchHandler @ 00b58e50 */
        FUN_00b5944c(local_128 + uVar34 * 0x18,lVar17);
        uVar28 = *(ulong *)(param_2 + 0x68);
        pvVar37 = (void *)local_190[uVar34 * 3];
        if ((ulong)((local_190[uVar34 * 3 + 2] - (long)pvVar37 >> 2) * -0x3333333333333333) < uVar28
           ) {
          lVar17 = local_190[uVar34 * 3 + 1];
          if (0xccccccccccccccc < uVar28) {
                    /* try { // try from 00b58db0 to 00b58dbb has its CatchHandler @ 00b58e40 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar14 = FUN_0068b3fc(uVar28 * 0x14);
          lVar36 = lVar17 - (long)pvVar37;
          lVar23 = lVar14 + lVar36;
          if (lVar36 != 0) {
            lVar23 = 0;
            do {
              lVar3 = lVar17 + lVar23;
              uVar7 = *(undefined4 *)(lVar3 + -0x14);
              lVar4 = lVar14 + (lVar36 >> 2) * 4 + lVar23;
              lVar23 = lVar23 + -0x14;
              *(undefined2 *)(lVar4 + -0x10) = *(undefined2 *)(lVar3 + -0x10);
              *(undefined4 *)(lVar4 + -0x14) = uVar7;
              *(undefined8 *)(lVar4 + -0xc) = *(undefined8 *)(lVar3 + -0xc);
              *(undefined4 *)(lVar4 + -4) = *(undefined4 *)(lVar3 + -4);
            } while ((long)pvVar37 - lVar17 != lVar23);
            lVar23 = lVar14 + (lVar36 >> 2) * 4 + lVar23;
          }
          local_190[uVar34 * 3] = lVar23;
          local_190[uVar34 * 3 + 1] = lVar14 + lVar36;
          local_190[uVar34 * 3 + 2] = lVar14 + uVar28 * 0x14;
          if (pvVar37 != (void *)0x0) {
            free(pvVar37);
          }
        }
        pdVar33 = (double *)(param_1 + uVar34 * 8 + 4);
        dVar46 = *pdVar33;
        dVar48 = pdVar33[1];
        dVar49 = pdVar33[2];
        dVar47 = pdVar33[3];
        dVar44 = dVar49 * local_a0 - dVar46 * local_90;
        local_4d0 = (dVar47 * local_c0 + dVar46 * dStack_a8 + local_b0 * dVar48) -
                    dVar49 * dStack_b8;
        dStack_4b8 = ((dVar47 * dStack_a8 - dVar46 * local_c0) - dStack_b8 * dVar48) -
                     local_b0 * dVar49;
        local_4c0 = (dVar47 * local_b0 + dVar49 * dStack_a8 + dStack_b8 * dVar46) -
                    dVar48 * local_c0;
        dVar42 = dVar46 * dStack_98 - dVar48 * local_a0;
        dStack_4c8 = (dVar47 * dStack_b8 + dVar48 * dStack_a8 + dVar49 * local_c0) -
                     local_b0 * dVar46;
        dVar42 = dVar42 + dVar42;
        dVar45 = SQRT(local_4c0 * local_4c0 + local_4d0 * local_4d0 +
                      dStack_4b8 * dStack_4b8 + dStack_4c8 * dStack_4c8);
        dVar43 = dVar48 * local_90 - dVar49 * dStack_98;
        local_4d0 = local_4d0 / dVar45;
        dStack_4c8 = dStack_4c8 / dVar45;
        local_4c0 = local_4c0 / dVar45;
        dStack_4b8 = dStack_4b8 / dVar45;
        dVar43 = dVar43 + dVar43;
        dVar44 = dVar44 + dVar44;
        local_4b0 = pdVar33[4] + local_a0 + dVar43 * dVar47 + (dVar48 * dVar42 - dVar49 * dVar44);
        dStack_4a8 = pdVar33[5] + dStack_98 + dVar44 * dVar47 + (dVar49 * dVar43 - dVar42 * dVar46);
        local_4a0 = pdVar33[6] + local_90 + dVar42 * dVar47 + (dVar46 * dVar44 - dVar48 * dVar43);
                    /* try { // try from 00b57e34 to 00b57e3f has its CatchHandler @ 00b58e4c */
        FUN_00751850(local_350,&local_4d0);
        dVar50 = local_330[4];
        dVar54 = local_330[3];
        dVar53 = local_330[2];
        dVar49 = local_330[1];
        dVar48 = local_330[0];
        dVar47 = local_350[3];
        dVar46 = local_350[2];
        dVar45 = local_350[0];
        dVar44 = local_4a0;
        dVar43 = dStack_4a8;
        dVar42 = local_4b0;
        local_7d0[uVar34 * 0xc + 1] = local_350[1];
        local_7d0[uVar34 * 0xc] = dVar45;
        local_7d0[uVar34 * 0xc + 3] = dVar47;
        local_7d0[uVar34 * 0xc + 2] = dVar46;
        local_7d0[uVar34 * 0xc + 5] = dVar49;
        local_7d0[uVar34 * 0xc + 4] = dVar48;
        local_7d0[uVar34 * 0xc + 7] = dVar54;
        local_7d0[uVar34 * 0xc + 6] = dVar53;
        local_7d0[uVar34 * 0xc + 8] = dVar50;
        local_7d0[uVar34 * 0xc + 10] = dVar43;
        local_7d0[uVar34 * 0xc + 9] = dVar42;
        local_7d0[uVar34 * 0xc + 0xb] = dVar44;
        if (uVar34 + 1 == uVar19) break;
        lVar17 = *(long *)(param_2 + 0x68);
        uVar34 = uVar34 + 1;
      }
    }
    if (param_1[0x31] == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 00b57eac to 00b57eb3 has its CatchHandler @ 00b58e24 */
    plVar15 = (long *)FUN_00b5cd24(param_1 + 0x33,param_1[0x31],param_1 + 0x2f,
                                   *(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70));
    if (*(long *)(param_2 + 0x68) != 0) {
      uVar34 = 0;
      iVar31 = 0;
      do {
        local_820[0] = &local_7f0;
        lVar17 = *(long *)(param_2 + 0x70);
        puVar5 = (ushort *)(lVar17 + uVar34 * 0x40);
        puVar39 = puVar5 + 4;
        local_7e0 = (double)*(float *)(puVar5 + 6);
        local_810[0] = &local_7e0;
        local_7d8 = (double)*(float *)(puVar5 + 8);
        local_840[0] = &local_8c0;
        local_830 = 2;
                    /* try { // try from 00b57f54 to 00b57f63 has its CatchHandler @ 00b58e48 */
        uVar28 = (**(code **)(*(long *)param_1[(ulong)(byte)*puVar39 * 2 + 0x26] + 0x110))
                           ((long *)param_1[(ulong)(byte)*puVar39 * 2 + 0x26],local_810,local_820,
                            local_840);
        if ((uVar28 & 1) != 0) {
          lVar23 = *param_1;
          lVar36 = (long)(short)*puVar5;
          puVar6 = (ushort *)(lVar23 + lVar36 * 0x40);
          uVar11 = *puVar6;
          uVar12 = puVar6[1];
          if ((((short)(uVar12 | uVar11) < 0) || (uVar11 != *puVar5)) ||
             (uVar12 != *(ushort *)(lVar17 + uVar34 * 0x40 + 2))) {
            iVar31 = iVar31 + 1;
          }
          else {
            pbVar24 = (byte *)(lVar17 + uVar34 * 0x40 + 9);
            dVar42 = *(double *)(PTR_DAT_0199d2c8 + 0x10) * (double)(1 << (ulong)(*pbVar24 & 0x1f));
            if (cVar8 == '\0') {
              dVar44 = 1.0 / (local_8c0 * local_8a8 - dStack_8b8 * local_8b0);
              local_350[2] = local_8a8 * dVar44;
              local_330[0] = -local_8b0 * dVar44;
              local_350[3] = -dStack_8b8 * dVar44;
              local_330[1] = dVar44 * local_8c0;
              dVar43 = (local_8a8 * dVar44) / dVar42;
              dVar45 = (-dStack_8b8 * dVar44) / dVar42;
              dVar46 = (-local_8b0 * dVar44) / dVar42;
              dVar42 = (dVar44 * local_8c0) / dVar42;
              dVar44 = dVar43 * dVar46 + dVar45 * dVar42;
              dVar43 = dVar43 * dVar43 + dVar45 * dVar45;
              dVar45 = dVar44;
              dVar42 = dVar46 * dVar46 + dVar42 * dVar42;
            }
            else {
              lVar14 = lVar23 + lVar36 * 0x40;
              local_4d0 = (double)*(float *)(lVar14 + 0x18);
              dStack_4c8 = (double)*(float *)(lVar14 + 0x1c);
              local_4c0 = (double)*(float *)(lVar14 + 0x20);
              dStack_4b8 = (double)*(float *)(lVar14 + 0x24);
              local_4b0 = (double)*(float *)(lVar14 + 0x28);
              dStack_4a8 = (double)*(float *)(lVar14 + 0x2c);
              local_4a0 = (double)*(float *)(lVar14 + 0x30);
              dStack_498 = (double)*(float *)(lVar14 + 0x34);
              local_490 = (double)*(float *)(lVar14 + 0x38);
              local_858 = (double)*(float *)(lVar14 + 0xc);
              local_850 = (double)*(float *)(lVar14 + 0x10);
              local_848 = (double)*(float *)(lVar14 + 0x14);
              uVar28 = (ulong)(byte)*puVar39;
              local_330[2] = local_7d0[uVar28 * 0xc + 2];
              local_350[2] = local_7d0[uVar28 * 0xc + 6];
              local_330[1] = local_7d0[uVar28 * 0xc + 7];
              local_350[1] = local_7d0[uVar28 * 0xc + 3];
              local_350[0] = local_7d0[uVar28 * 0xc];
              local_330[0] = local_7d0[uVar28 * 0xc + 4];
              local_330[3] = local_7d0[uVar28 * 0xc + 5];
              local_350[3] = local_7d0[uVar28 * 0xc + 1];
              local_330[4] = local_7d0[uVar28 * 0xc + 8];
                    /* try { // try from 00b580bc to 00b580fb has its CatchHandler @ 00b58e3c */
              FUN_00706090(&local_9e0,local_350);
              dStack_628 = local_7d0[uVar28 * 0xc + 10];
              local_630 = local_7d0[uVar28 * 0xc + 9];
              local_620 = local_7d0[uVar28 * 0xc + 0xb];
              dStack_648 = dStack_9d8;
              local_7d0[0x30] = local_9e0;
              dStack_638 = dStack_9c8;
              local_640 = dStack_9d0;
              FUN_0167bcb8(local_1c0,&local_4d0,&local_858,local_7d0 + 0x30);
              dVar42 = dVar42 * dVar42;
              local_4d0 = local_1c0[0] + (local_8c0 * local_8c0 + local_8b0 * local_8b0) * dVar42;
              dStack_4c8 = local_1c0[1] + (dStack_8b8 * local_8c0 + local_8a8 * local_8b0) * dVar42;
              local_4c0 = local_1c0[2] + (local_8c0 * dStack_8b8 + local_8b0 * local_8a8) * dVar42;
              dStack_4b8 = local_1c0[3] + (dStack_8b8 * dStack_8b8 + local_8a8 * local_8a8) * dVar42
              ;
                    /* try { // try from 00b58138 to 00b58143 has its CatchHandler @ 00b58e38 */
              FUN_0167bb0c(local_350,&local_4d0);
              dVar43 = local_350[0];
              dVar44 = local_350[1];
              dVar45 = local_350[2];
              dVar42 = local_350[3];
              if (local_330[0]._0_1_ == '\0') goto LAB_00b57ef0;
            }
            uVar28 = (ulong)(byte)*puVar39;
            puVar25 = (undefined8 *)local_120[uVar28 * 3];
            if (puVar25 < (undefined8 *)local_120[uVar28 * 3 + 1]) {
              puVar25[9] = 0;
              puVar25[8] = 0;
              puVar25[0xb] = 0;
              puVar25[10] = 0;
              puVar25[5] = 0;
              puVar25[4] = 0;
              puVar25[7] = 0;
              puVar25[6] = 0;
              puVar25[1] = 0;
              *puVar25 = 0;
              puVar25[3] = 0;
              puVar25[2] = 0;
              puVar25[1] = 0x3ff0000000000000;
              puVar25[4] = 0x3ff0000000000000;
              local_120[uVar28 * 3] = (long)(puVar25 + 0xc);
            }
            else {
                    /* try { // try from 00b58228 to 00b5823b has its CatchHandler @ 00b58e2c */
              FUN_00b596e0(local_128 + uVar28 * 0x18);
            }
            lVar23 = lVar23 + lVar36 * 0x40;
            lVar36 = local_120[(ulong)(byte)*puVar39 * 3];
            *(double *)(lVar36 + -0x50) = dVar45;
            *(double *)(lVar36 + -0x58) = dVar43;
            *(double *)(lVar36 + -0x40) = dVar42;
            *(double *)(lVar36 + -0x48) = dVar44;
            *(undefined8 *)(lVar36 + -0x30) = uStack_7e8;
            *(undefined8 *)(lVar36 + -0x38) = local_7f0;
            *(double *)(lVar36 + -0x28) = (double)*(float *)(lVar23 + 0xc);
            *(double *)(lVar36 + -0x20) = (double)*(float *)(lVar23 + 0x10);
            *(double *)(lVar36 + -0x18) = (double)*(float *)(lVar23 + 0x14);
            *(double *)(lVar36 + -0x10) =
                 (double)(*(float *)(lVar17 + uVar34 * 0x40 + 0x38) *
                         *(float *)(*plVar15 + uVar34 * 4));
            bVar9 = (byte)*puVar39;
            uVar28 = (ulong)bVar9;
            bVar10 = *pbVar24;
            plVar40 = local_190 + uVar28 * 3;
            uVar7 = *(undefined4 *)puVar5;
            uVar27 = *(undefined8 *)(puVar5 + 6);
            plVar32 = local_190 + uVar28 * 3 + 1;
            puVar38 = (undefined4 *)*plVar32;
            puVar20 = (undefined4 *)local_190[uVar28 * 3 + 2];
            if (puVar38 < puVar20) {
              puVar38[4] = 0x7fc00000;
              *puVar38 = uVar7;
              *(byte *)(puVar38 + 1) = bVar9;
              *(byte *)((long)puVar38 + 5) = bVar10;
              *(undefined8 *)(puVar38 + 2) = uVar27;
              *plVar32 = (long)(puVar38 + 5);
            }
            else {
              puVar41 = (undefined4 *)*plVar40;
              lVar17 = (long)puVar38 - (long)puVar41 >> 2;
              uVar29 = lVar17 * -0x3333333333333333 + 1;
              if (0xccccccccccccccc < uVar29) {
                    /* try { // try from 00b58dbc to 00b58dcf has its CatchHandler @ 00b58e34 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(plVar40);
              }
              lVar23 = (long)puVar20 - (long)puVar41 >> 2;
              uVar21 = lVar23 * -0x6666666666666666;
              if (uVar29 <= uVar21) {
                uVar29 = uVar21;
              }
              if (0x666666666666665 < (ulong)(lVar23 * -0x3333333333333333)) {
                uVar29 = 0xccccccccccccccc;
              }
              if (uVar29 == 0) {
                lVar23 = 0;
              }
              else {
                if (0xccccccccccccccc < uVar29) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00b58390 to 00b58393 has its CatchHandler @ 00b58e28 */
                lVar23 = FUN_0068b3fc(uVar29 * 0x14);
              }
              puVar22 = (undefined4 *)(lVar23 + lVar17 * 4);
              *puVar22 = uVar7;
              *(byte *)(puVar22 + 1) = bVar9;
              *(byte *)((long)puVar22 + 5) = bVar10;
              *(undefined8 *)(puVar22 + 2) = uVar27;
              puVar22[4] = 0x7fc00000;
              puVar20 = puVar22;
              if (puVar38 != puVar41) {
                lVar17 = 0;
                do {
                  uVar7 = *(undefined4 *)((long)puVar38 + lVar17 + -0x14);
                  lVar36 = lVar17 + -0x14;
                  *(undefined2 *)((long)puVar22 + lVar17 + -0x10) =
                       *(undefined2 *)((long)puVar38 + lVar17 + -0x10);
                  *(undefined4 *)((long)puVar22 + lVar17 + -0x14) = uVar7;
                  *(undefined8 *)((long)puVar22 + lVar17 + -0xc) =
                       *(undefined8 *)((long)puVar38 + lVar17 + -0xc);
                  *(undefined4 *)((long)puVar22 + lVar17 + -4) =
                       *(undefined4 *)((long)puVar38 + lVar17 + -4);
                  lVar17 = lVar36;
                } while ((long)puVar41 - (long)puVar38 != lVar36);
                puVar38 = (undefined4 *)*plVar40;
                puVar20 = (undefined4 *)((long)puVar22 + lVar36);
              }
              *plVar40 = (long)puVar20;
              *plVar32 = (long)(puVar22 + 5);
              local_190[uVar28 * 3 + 2] = lVar23 + uVar29 * 0x14;
              if (puVar38 != (undefined4 *)0x0) {
                free(puVar38);
              }
            }
          }
        }
LAB_00b57ef0:
        uVar34 = uVar34 + 1;
      } while (uVar34 < *(ulong *)(param_2 + 0x68));
      if ((0 < iVar31) && ((*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xe) != 0)) {
                    /* try { // try from 00b58498 to 00b584b3 has its CatchHandler @ 00b58e14 */
        FUN_006e48d0(PTR_PTR_019971a8,2,"Skipped {} 2d-2d tracks.",0x18,iVar31);
      }
    }
    local_8a8 = 0.0;
    dStack_890 = 0.0;
    local_898 = 0.0;
    local_8b0 = 0.0;
    dStack_8b8 = 0.0;
    local_8c0 = 1.0;
    dStack_8a0 = 1.0;
    local_888 = 0.0;
    local_880 = 1.0;
    local_868 = 0.0;
    dStack_878 = 0.0;
    dStack_870 = 0.0;
                    /* try { // try from 00b584e4 to 00b584ef has its CatchHandler @ 00b58e20 */
    FUN_00751850(local_350,&local_c0);
    dStack_8b8 = local_350[1];
    local_8c0 = local_350[0];
    local_8a8 = local_350[3];
    local_8b0 = local_350[2];
    local_898 = local_330[1];
    dStack_8a0 = local_330[0];
    local_888 = local_330[3];
    dStack_890 = local_330[2];
    local_880 = local_330[4];
    dStack_870 = dStack_98;
    dStack_878 = local_a0;
    local_1a0 = 0;
    local_868 = local_90;
    local_1d0 = 0;
    if (0 < iVar16) {
      pdVar33 = (double *)(param_1 + 10);
      puVar35 = local_128;
      uVar34 = uVar19;
      while( true ) {
        local_1c0[local_1a0] = (double)puVar35;
        local_1a0 = local_1a0 + 1;
                    /* try { // try from 00b58564 to 00b5856b has its CatchHandler @ 00b58e44 */
        FUN_00751850(&local_4d0,pdVar33 + -6);
        uVar28 = local_1d0;
        if (3 < local_1d0) {
          uVar27 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00b58d64 to 00b58d7b has its CatchHandler @ 00b58e64 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar27,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        dVar42 = *pdVar33;
        dVar44 = pdVar33[-1];
        dVar43 = pdVar33[-2];
        local_350[local_1d0 * 0xc] = local_4d0;
        local_350[local_1d0 * 0xc + 1] = dStack_4c8;
        local_350[local_1d0 * 0xc + 2] = local_4c0;
        local_330[local_1d0 * 0xc + -1] = dStack_4b8;
        local_330[local_1d0 * 0xc] = local_4b0;
        local_330[local_1d0 * 0xc + 1] = dStack_4a8;
        local_330[local_1d0 * 0xc + 2] = local_4a0;
        local_330[local_1d0 * 0xc + 3] = dStack_498;
        local_330[local_1d0 * 0xc + 4] = local_490;
        lVar17 = local_1d0 * 0xc;
        local_330[local_1d0 * 0xc + 6] = dVar44;
        *(double *)((long)local_330 + (lVar17 + -1) * 8 + 0x30U) = dVar43;
        local_330[uVar28 * 0xc + 7] = dVar42;
        uVar34 = uVar34 - 1;
        local_1d0 = local_1d0 + 1;
        if (uVar34 == 0) break;
        pdVar33 = pdVar33 + 8;
        puVar35 = puVar35 + 0x18;
        if (3 < local_1a0) {
          uVar27 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00b58600 to 00b58617 has its CatchHandler @ 00b58e60 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar27,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
      }
    }
    param_1[0x3f] = 0;
    param_1[0x3c] = param_1[0x3b];
                    /* try { // try from 00b58630 to 00b5865f has its CatchHandler @ 00b58e1c */
    dVar42 = (double)FUN_014c2b18(0x7ff0000000000000,param_1 + 0x32,param_5,local_1c0,local_350,
                                  &local_8c0,0,&local_9e0,param_1 + 0x3b,param_1 + 0x3e,0);
    if ((((NAN(dStack_878)) || (NAN(dStack_870) || NAN(local_868))) ||
        ((NAN(dStack_8b8) || NAN(local_8c0) ||
         (((NAN(local_8b0) || NAN(local_8a8) || (NAN(local_898) || NAN(dStack_8a0))) ||
          (NAN(local_888) || NAN(dStack_890))))))) || (NAN(local_880))) {
                    /* try { // try from 00b58d7c to 00b58d97 has its CatchHandler @ 00b58e5c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"!TooN::isnan(T_imuFromMap)",&DAT_0040e0d9,0);
    }
    dVar43 = 1.0 / SQRT(dStack_8b8 * dStack_8b8 + local_8c0 * local_8c0 + local_8b0 * local_8b0);
    dStack_8b8 = dStack_8b8 * dVar43;
    local_8c0 = local_8c0 * dVar43;
    local_8b0 = local_8b0 * dVar43;
    dVar43 = dStack_8b8 * dStack_8a0 + local_8c0 * local_8a8 + local_898 * local_8b0;
    local_8a8 = local_8a8 - dVar43 * local_8c0;
    dStack_8a0 = dStack_8a0 - dVar43 * dStack_8b8;
    local_898 = local_898 - dVar43 * local_8b0;
    dVar44 = dStack_8b8 * local_888 + dStack_890 * local_8c0 + local_880 * local_8b0;
    local_888 = local_888 - dVar44 * dStack_8b8;
    dVar43 = 1.0 / SQRT(dStack_8a0 * dStack_8a0 + local_8a8 * local_8a8 + local_898 * local_898);
    local_8a8 = local_8a8 * dVar43;
    dStack_8a0 = dStack_8a0 * dVar43;
    dStack_890 = dStack_890 - dVar44 * local_8c0;
    local_880 = local_880 - dVar44 * local_8b0;
    local_898 = local_898 * dVar43;
    dVar43 = local_888 * dStack_8a0 + dStack_890 * local_8a8 + local_898 * local_880;
    local_888 = local_888 - dVar43 * dStack_8a0;
    dStack_890 = dStack_890 - dVar43 * local_8a8;
    local_880 = local_880 - dVar43 * local_898;
    dVar43 = 1.0 / SQRT(local_888 * local_888 + dStack_890 * dStack_890 + local_880 * local_880);
    dStack_890 = dStack_890 * dVar43;
    local_888 = local_888 * dVar43;
    local_880 = local_880 * dVar43;
    param_1[0x79] = (long)SQRT(dVar42);
    dStack_608 = dStack_878;
    dStack_5f8 = local_868;
    local_600 = dStack_870;
    local_7d0[0x30] = local_8c0;
    dStack_648 = dStack_8b8;
    local_640 = local_8b0;
    dStack_638 = local_8a8;
    local_630 = dStack_8a0;
    dStack_628 = local_898;
    local_620 = dStack_890;
    dStack_618 = local_888;
    local_610 = local_880;
    memcpy(auStack_5f0,&local_9e0,0x120);
                    /* try { // try from 00b587c8 to 00b587d3 has its CatchHandler @ 00b58e18 */
    FUN_00b59518(&local_4d0,local_7d0 + 0x30);
    param_1[0x46] = (long)dStack_4c8;
    param_1[0x45] = (long)local_4d0;
    param_1[0x48] = (long)dStack_4b8;
    param_1[0x47] = (long)local_4c0;
    param_1[0x4a] = (long)dStack_4a8;
    param_1[0x49] = (long)local_4b0;
    param_1[0x4c] = (long)dStack_498;
    param_1[0x4b] = (long)local_4a0;
    param_1[0x4e] = lStack_488;
    param_1[0x4d] = (long)local_490;
    param_1[0x50] = lStack_478;
    param_1[0x4f] = local_480;
    param_1[0x52] = lStack_468;
    param_1[0x51] = local_470;
    param_1[0x54] = lStack_458;
    param_1[0x53] = local_460;
    param_1[0x56] = lStack_448;
    param_1[0x55] = local_450;
    param_1[0x58] = lStack_438;
    param_1[0x57] = local_440;
    param_1[0x5a] = lStack_428;
    param_1[0x59] = local_430;
    param_1[0x5c] = lStack_418;
    param_1[0x5b] = local_420;
    param_1[0x5e] = lStack_408;
    param_1[0x5d] = local_410;
    param_1[0x60] = lStack_3f8;
    param_1[0x5f] = local_400;
    param_1[0x62] = lStack_3e8;
    param_1[0x61] = local_3f0;
    param_1[100] = lStack_3d8;
    param_1[99] = local_3e0;
    param_1[0x66] = lStack_3c8;
    param_1[0x65] = local_3d0;
    param_1[0x68] = lStack_3b8;
    param_1[0x67] = local_3c0;
    param_1[0x6a] = lStack_3a8;
    param_1[0x69] = local_3b0;
    param_1[0x6c] = lStack_398;
    param_1[0x6b] = local_3a0;
    param_1[0x6e] = lStack_388;
    param_1[0x6d] = local_390;
    param_1[0x70] = lStack_378;
    param_1[0x6f] = local_380;
    param_1[0x72] = lStack_368;
    param_1[0x71] = local_370;
    param_1[0x74] = lStack_358;
    param_1[0x73] = local_360;
    dVar42 = (double)param_1[0x4f];
    dVar45 = (double)param_1[0x4e];
    dVar46 = (double)param_1[0x50];
    dVar43 = -((double)param_1[0x48] * dVar42 + (double)param_1[0x45] * dVar45 +
              (double)param_1[0x4b] * dVar46);
    dVar44 = -((double)param_1[0x49] * dVar42 + (double)param_1[0x46] * dVar45 +
              (double)param_1[0x4c] * dVar46);
    dVar42 = -((double)param_1[0x4a] * dVar42 + dVar45 * (double)param_1[0x47] +
              dVar46 * (double)param_1[0x4d]);
    if (-1 < param_1[0x41]) {
      dVar45 = (double)(*(long *)(param_2 + 8) - param_1[0x41]) / 1000000000.0;
      param_1[0x77] = (long)((dVar44 - (double)param_1[0x43]) / dVar45);
      param_1[0x76] = (long)((dVar43 - (double)param_1[0x42]) / dVar45);
      param_1[0x78] = (long)((dVar42 - (double)param_1[0x44]) / dVar45);
      if ((char)param_1[0x75] == '\0') {
        *(undefined1 *)(param_1 + 0x75) = 1;
      }
    }
    lVar17 = *(long *)(param_2 + 8);
    param_1[0x43] = (long)dVar44;
    param_1[0x42] = (long)dVar43;
    param_1[0x44] = (long)dVar42;
    param_1[0x41] = lVar17;
    pvVar37 = (void *)*param_3;
    uVar34 = *(ulong *)(param_2 + 0x68);
    if ((ulong)(((long)(param_3[2] - (long)pvVar37) >> 2) * -0x3333333333333333) < uVar34) {
      if (0xccccccccccccccc < uVar34) {
                    /* try { // try from 00b58df8 to 00b58e0f has its CatchHandler @ 00b58e30 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      uVar29 = param_3[1];
                    /* try { // try from 00b58958 to 00b58a1b has its CatchHandler @ 00b58e30 */
      lVar23 = FUN_0068b3fc(uVar34 * 0x14);
      lVar17 = uVar29 - (long)pvVar37;
      uVar28 = lVar23 + lVar17;
      if (lVar17 != 0) {
        lVar36 = 0;
        do {
          lVar14 = uVar29 + lVar36;
          uVar7 = *(undefined4 *)(lVar14 + -0x14);
          lVar3 = lVar23 + (lVar17 >> 2) * 4 + lVar36;
          lVar36 = lVar36 + -0x14;
          *(undefined2 *)(lVar3 + -0x10) = *(undefined2 *)(lVar14 + -0x10);
          *(undefined4 *)(lVar3 + -0x14) = uVar7;
          *(undefined8 *)(lVar3 + -0xc) = *(undefined8 *)(lVar14 + -0xc);
          *(undefined4 *)(lVar3 + -4) = *(undefined4 *)(lVar14 + -4);
        } while ((long)pvVar37 - uVar29 != lVar36);
        uVar28 = lVar23 + (lVar17 >> 2) * 4 + lVar36;
      }
      *param_3 = uVar28;
      param_3[1] = lVar23 + lVar17;
      param_3[2] = lVar23 + uVar34 * 0x14;
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    uVar34 = *(ulong *)(param_2 + 0x68);
    pvVar37 = (void *)*param_4;
    if ((ulong)(param_4[2] - (long)pvVar37 >> 2) < uVar34) {
      if (uVar34 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar17 = param_4[1];
      __dest = (void *)FUN_0068b3fc(uVar34 << 2);
      __n = lVar17 - (long)pvVar37;
      if (0 < (long)__n) {
        memcpy(__dest,pvVar37,__n);
      }
      *param_4 = __dest;
      param_4[1] = (long)__dest + __n;
      param_4[2] = (void *)((long)__dest + uVar34 * 4);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    if (0 < iVar16) {
      uVar34 = 0;
      uVar28 = 0;
      do {
        lVar17 = local_190[uVar34 * 3];
        if (local_190[uVar34 * 3 + 1] != lVar17) {
          uVar29 = 0;
          uVar28 = (ulong)(int)uVar28;
          do {
            puVar20 = (undefined4 *)(lVar17 + uVar29 * 0x14);
            if ((*(ulong *)(param_1[0x3e] + (uVar28 >> 3 & 0x1ffffffffffffff8)) >> (uVar28 & 0x3f) &
                1) == 0) {
              puVar38 = (undefined4 *)param_4[1];
              if (puVar38 < (undefined4 *)param_4[2]) {
                *puVar38 = *puVar20;
                param_4[1] = puVar38 + 1;
              }
              else {
                FUN_006c160c(param_4,puVar20);
              }
            }
            else {
              pfVar30 = (float *)(lVar17 + uVar29 * 0x14 + 0x10);
              *pfVar30 = (float)*(double *)(param_1[0x3b] + uVar28 * 8);
              puVar38 = (undefined4 *)param_3[1];
              if (puVar38 < (undefined4 *)param_3[2]) {
                uVar7 = *puVar20;
                *(undefined2 *)(puVar38 + 1) = *(undefined2 *)(puVar20 + 1);
                *puVar38 = uVar7;
                *(undefined8 *)(puVar38 + 2) = *(undefined8 *)(lVar17 + uVar29 * 0x14 + 8);
                puVar38[4] = *pfVar30;
                param_3[1] = (ulong)(puVar38 + 5);
              }
              else {
                puVar41 = (undefined4 *)*param_3;
                lVar23 = (long)puVar38 - (long)puVar41 >> 2;
                uVar21 = lVar23 * -0x3333333333333333 + 1;
                if (0xccccccccccccccc < uVar21) {
                    /* try { // try from 00b58d9c to 00b58daf has its CatchHandler @ 00b58e58 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_3);
                }
                lVar36 = (long)param_3[2] - (long)puVar41 >> 2;
                uVar26 = lVar36 * -0x6666666666666666;
                if (uVar21 <= uVar26) {
                  uVar21 = uVar26;
                }
                if (0x666666666666665 < (ulong)(lVar36 * -0x3333333333333333)) {
                  uVar21 = 0xccccccccccccccc;
                }
                if (uVar21 == 0) {
                  lVar36 = 0;
                }
                else {
                  if (0xccccccccccccccc < uVar21) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00b58bd0 to 00b58bff has its CatchHandler @ 00b58e54 */
                  lVar36 = FUN_0068b3fc(uVar21 * 0x14);
                }
                uVar7 = *puVar20;
                puVar22 = (undefined4 *)(lVar36 + lVar23 * 4);
                *(undefined2 *)(puVar22 + 1) = *(undefined2 *)(puVar20 + 1);
                *puVar22 = uVar7;
                *(undefined8 *)(puVar22 + 2) = *(undefined8 *)(lVar17 + uVar29 * 0x14 + 8);
                puVar22[4] = *pfVar30;
                puVar20 = puVar22;
                if (puVar38 != puVar41) {
                  lVar17 = 0;
                  do {
                    uVar7 = *(undefined4 *)((long)puVar38 + lVar17 + -0x14);
                    lVar23 = lVar17 + -0x14;
                    *(undefined2 *)((long)puVar22 + lVar17 + -0x10) =
                         *(undefined2 *)((long)puVar38 + lVar17 + -0x10);
                    *(undefined4 *)((long)puVar22 + lVar17 + -0x14) = uVar7;
                    *(undefined8 *)((long)puVar22 + lVar17 + -0xc) =
                         *(undefined8 *)((long)puVar38 + lVar17 + -0xc);
                    *(undefined4 *)((long)puVar22 + lVar17 + -4) =
                         *(undefined4 *)((long)puVar38 + lVar17 + -4);
                    lVar17 = lVar23;
                  } while ((long)puVar41 - (long)puVar38 != lVar23);
                  puVar38 = (undefined4 *)*param_3;
                  puVar20 = (undefined4 *)((long)puVar22 + lVar23);
                }
                *param_3 = (ulong)puVar20;
                param_3[1] = (ulong)(puVar22 + 5);
                param_3[2] = lVar36 + uVar21 * 0x14;
                if (puVar38 != (undefined4 *)0x0) {
                  free(puVar38);
                }
              }
            }
            uVar29 = uVar29 + 1;
            uVar28 = uVar28 + 1;
            lVar17 = local_190[uVar34 * 3];
            uVar21 = (local_190[uVar34 * 3 + 1] - lVar17 >> 2) * -0x3333333333333333;
          } while (uVar29 <= uVar21 && uVar21 - uVar29 != 0);
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 != uVar19);
    }
    if (local_130 != 0) {
      plVar15 = local_190 + 1;
      uVar34 = local_130;
      do {
        pvVar37 = (void *)plVar15[-1];
        uVar34 = uVar34 - 1;
        if (pvVar37 != (void *)0x0) {
          *plVar15 = (long)pvVar37;
          free(pvVar37);
        }
        plVar15 = plVar15 + 3;
      } while (uVar34 != 0);
    }
    if (local_c8 != 0) {
      plVar15 = local_120;
      uVar34 = local_c8;
      do {
        pvVar37 = (void *)plVar15[-1];
        uVar34 = uVar34 - 1;
        if (pvVar37 != (void *)0x0) {
          *plVar15 = (long)pvVar37;
          free(pvVar37);
        }
        plVar15 = plVar15 + 3;
      } while (uVar34 != 0);
    }
  }
  if (*(long *)(lVar13 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b58ed8  FUN_00b58ed8  size=12

undefined1  [16] FUN_00b58ed8(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(*(long *)(param_1 + 8) + 0x3c8);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 00b58ee4  FUN_00b58ee4  size=1112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b58ee4(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 *__ptr;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  double *pdVar28;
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
  double *local_510;
  double dStack_508;
  double local_500;
  double local_4f8;
  double local_4f0;
  double dStack_4e8;
  double local_4e0;
  double dStack_4d8;
  double local_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  double local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  double *local_390;
  double dStack_388;
  double local_380;
  double dStack_378;
  double local_370;
  double dStack_368;
  double local_360;
  double dStack_358;
  double local_350;
  double dStack_348;
  double local_340;
  double dStack_338;
  double **local_330;
  double **local_328;
  undefined1 *local_320;
  double *local_318;
  undefined1 auStack_210 [8];
  double *local_208;
  double local_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  double local_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  double local_1e0;
  double dStack_1d8;
  double local_1d0;
  double local_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  double dStack_190;
  double dStack_188;
  double local_180;
  long local_98;
  
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  uStack_1f8 = 0;
  uStack_1f4 = 0;
  local_200 = 0.0;
  local_1f0 = 0.0;
  local_1e8 = 0;
  uStack_1e4 = 0x3ff00000;
  local_1d0 = 0.0;
  local_1e0 = 0.0;
  dStack_1d8 = 0.0;
  lVar15 = *(long *)(param_1 + 8);
  dVar29 = *(double *)(lVar15 + 0x240);
  dVar35 = *(double *)(lVar15 + 0x248);
  dVar38 = *(double *)(lVar15 + 0x250);
  dVar34 = *(double *)(lVar15 + 0x278);
  pdVar28 = *(double **)(lVar15 + 0x228);
  dVar39 = *(double *)(lVar15 + 0x230);
  dVar37 = *(double *)(lVar15 + 0x238);
  dVar10 = *(double *)(lVar15 + 0x270);
  dVar30 = *(double *)(lVar15 + 600);
  dVar36 = *(double *)(lVar15 + 0x260);
  dVar31 = *(double *)(lVar15 + 0x268);
  dVar12 = *(double *)(lVar15 + 0x280);
  dVar32 = -(dVar29 * dVar34 + dVar10 * (double)pdVar28 + dVar12 * dVar30);
  dVar33 = -(dVar35 * dVar34 + dVar10 * dVar39 + dVar12 * dVar36);
  dVar34 = -(dVar38 * dVar34 + dVar10 * dVar37 + dVar12 * dVar31);
  local_390 = pdVar28;
  dStack_388 = dVar29;
  local_380 = dVar30;
  dStack_378 = dVar39;
  local_370 = dVar35;
  dStack_368 = dVar36;
  local_360 = dVar37;
  dStack_358 = dVar38;
  local_350 = dVar31;
  dStack_348 = dVar32;
  local_340 = dVar33;
  dStack_338 = dVar34;
  FUN_00b5b4bc(&local_330,&local_390,lVar15 + 0x288);
  local_510 = pdVar28;
  dStack_508 = dVar29;
  local_500 = dVar30;
  local_4f8 = dVar39;
  local_4f0 = dVar35;
  dStack_4e8 = dVar36;
  local_4e0 = dVar37;
  dStack_4d8 = dVar38;
  local_4d0 = dVar31;
  dStack_4c8 = dVar32;
  local_4c0 = dVar33;
  dStack_4b8 = dVar34;
  memcpy(&local_4b0,&local_330,0x120);
  FUN_0161a3dc(&local_510,&local_200);
  auVar9._8_4_ = uStack_1f8;
  auVar9._0_8_ = local_200;
  auVar5._8_4_ = local_1e8;
  auVar5._0_8_ = local_1f0;
  local_390 = &local_1c0;
  local_318 = &local_4f0;
  local_330 = &local_208;
  auVar9._12_4_ = uStack_1f4;
  fVar23 = (float)local_200;
  fVar24 = (float)auVar9._8_8_;
  auVar5._12_4_ = uStack_1e4;
  fVar22 = SQRT(fVar23 * fVar23 + fVar24 * fVar24 +
                (float)local_1f0 * (float)local_1f0 + (float)auVar5._8_8_ * (float)auVar5._8_8_);
  dStack_508 = (double)CONCAT44((float)(double)CONCAT44(uStack_1e4,local_1e8) / fVar22,
                                (float)local_1f0 / fVar22);
  local_510 = (double *)CONCAT44(fVar24 / fVar22,fVar23 / fVar22);
  local_500 = (double)CONCAT44((float)dStack_1d8,(float)local_1e0);
  local_320 = auStack_210;
  local_4f8 = (double)CONCAT44(local_4f8._4_4_,(float)local_1d0);
  dStack_4e8 = (double)CONCAT44((float)dStack_1a8,(float)dStack_1b0);
  auVar6._8_4_ = uStack_198;
  auVar6._0_8_ = local_1a0;
  auVar6._12_4_ = uStack_194;
  dStack_4d8 = (double)CONCAT44((float)dStack_188,(float)dStack_190);
  local_4f0 = (double)CONCAT44((float)dStack_1b8,(float)local_1c0);
  local_4e0 = (double)CONCAT44((float)auVar6._8_8_,(float)local_1a0);
  local_4d0 = (double)CONCAT44(local_4d0._4_4_,(float)local_180);
  local_328 = &local_390;
  local_208 = local_318;
  FUN_00b5b960(&local_330);
  __ptr = (undefined8 *)param_2[0x1e];
  param_2[1] = dStack_508;
  *param_2 = local_510;
  param_2[2] = local_500;
  *(undefined4 *)(param_2 + 3) = local_4f8._0_4_;
  param_2[5] = dStack_4e8;
  param_2[4] = local_4f0;
  param_2[7] = dStack_4d8;
  param_2[6] = local_4e0;
  param_2[9] = dStack_4c8;
  param_2[8] = local_4d0;
  param_2[0xb] = dStack_4b8;
  param_2[10] = local_4c0;
  param_2[0xd] = uStack_4a8;
  param_2[0xc] = local_4b0;
  param_2[0xf] = uStack_498;
  param_2[0xe] = uStack_4a0;
  param_2[0x11] = uStack_488;
  param_2[0x10] = local_490;
  param_2[0x13] = uStack_478;
  param_2[0x12] = uStack_480;
  param_2[0x15] = uStack_468;
  param_2[0x14] = local_470;
  if (__ptr < (undefined8 *)param_2[0x1f]) {
    __ptr[5] = 0;
    __ptr[4] = 0;
    __ptr[7] = 0;
    __ptr[6] = 0;
    __ptr[9] = 0;
    __ptr[8] = 0;
    __ptr[0xb] = 0;
    __ptr[10] = 0;
    __ptr[0xd] = 0;
    __ptr[0xc] = 0;
    __ptr[0xf] = 0;
    __ptr[0xe] = 0;
    __ptr[0x11] = 0;
    __ptr[0x10] = 0;
    __ptr[0x13] = 0;
    __ptr[0x12] = 0;
    __ptr[0x15] = 0;
    __ptr[0x14] = 0;
    uVar8 = _UNK_00415c78;
    uVar20 = _DAT_00415c70;
    *(undefined4 *)(__ptr + 0x16) = 0x3f800000;
    __ptr[2] = 0;
    *(undefined4 *)(__ptr + 3) = 0;
    __ptr[1] = uVar8;
    *__ptr = uVar20;
    param_2[0x1e] = __ptr + 0x18;
  }
  else {
    puVar1 = param_2 + 0x1d;
    puVar21 = (undefined8 *)*puVar1;
    lVar15 = (long)__ptr - (long)puVar21 >> 6;
    uVar2 = lVar15 * -0x5555555555555555 + 1;
    if (0x155555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar1);
    }
    lVar16 = (long)param_2[0x1f] - (long)puVar21 >> 6;
    uVar18 = lVar16 * 0x5555555555555556;
    if (uVar2 <= uVar18) {
      uVar2 = uVar18;
    }
    if (0xaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
      uVar2 = 0x155555555555555;
    }
    if (uVar2 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x155555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar16 = FUN_0068b3fc(uVar2 * 0xc0);
    }
    puVar17 = (undefined8 *)(lVar16 + lVar15 * 0x40);
    puVar17[5] = 0;
    puVar17[4] = 0;
    puVar17[7] = 0;
    puVar17[6] = 0;
    puVar17[9] = 0;
    puVar17[8] = 0;
    puVar17[0xb] = 0;
    puVar17[10] = 0;
    puVar17[0xd] = 0;
    puVar17[0xc] = 0;
    puVar17[0xf] = 0;
    puVar17[0xe] = 0;
    puVar17[0x11] = 0;
    puVar17[0x10] = 0;
    puVar17[0x13] = 0;
    puVar17[0x12] = 0;
    puVar17[0x15] = 0;
    puVar17[0x14] = 0;
    uVar8 = _UNK_00415c78;
    uVar20 = _DAT_00415c70;
    puVar3 = puVar17 + 0x18;
    puVar17[2] = 0;
    *(undefined4 *)(puVar17 + 3) = 0;
    *(undefined4 *)(puVar17 + 0x16) = 0x3f800000;
    puVar17[1] = uVar8;
    *puVar17 = uVar20;
    if (__ptr != puVar21) {
      lVar15 = 0;
      do {
        uVar20 = *(undefined8 *)((long)__ptr + lVar15 + -0xc0);
        lVar19 = lVar15 + -0xc0;
        *(undefined8 *)((long)puVar17 + lVar15 + -0xb8) =
             *(undefined8 *)((long)__ptr + lVar15 + -0xb8);
        *(undefined8 *)((long)puVar17 + lVar15 + -0xc0) = uVar20;
        uVar20 = *(undefined8 *)((long)__ptr + lVar15 + -0xb0);
        *(undefined4 *)((long)puVar17 + lVar15 + -0xa8) =
             *(undefined4 *)((long)__ptr + lVar15 + -0xa8);
        *(undefined8 *)((long)puVar17 + lVar15 + -0xb0) = uVar20;
        uVar11 = *(undefined8 *)((long)__ptr + lVar15 + -0x70);
        uVar8 = *(undefined8 *)((long)__ptr + lVar15 + -0x58);
        uVar20 = *(undefined8 *)((long)__ptr + lVar15 + -0x60);
        uVar25 = *(undefined8 *)((long)__ptr + lVar15 + -0x88);
        uVar13 = *(undefined8 *)((long)__ptr + lVar15 + -0x90);
        uVar27 = *(undefined8 *)((long)__ptr + lVar15 + -0x78);
        uVar26 = *(undefined8 *)((long)__ptr + lVar15 + -0x80);
        *(undefined8 *)((long)puVar17 + lVar15 + -0x68) =
             *(undefined8 *)((long)__ptr + lVar15 + -0x68);
        *(undefined8 *)((long)puVar17 + lVar15 + -0x70) = uVar11;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x58) = uVar8;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x60) = uVar20;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x88) = uVar25;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x90) = uVar13;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x78) = uVar27;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x80) = uVar26;
        uVar11 = *(undefined8 *)((long)__ptr + lVar15 + -0x30);
        uVar8 = *(undefined8 *)((long)__ptr + lVar15 + -0x18);
        uVar20 = *(undefined8 *)((long)__ptr + lVar15 + -0x20);
        uVar25 = *(undefined8 *)((long)__ptr + lVar15 + -0x48);
        uVar13 = *(undefined8 *)((long)__ptr + lVar15 + -0x50);
        uVar27 = *(undefined8 *)((long)__ptr + lVar15 + -0x38);
        uVar26 = *(undefined8 *)((long)__ptr + lVar15 + -0x40);
        *(undefined8 *)((long)puVar17 + lVar15 + -0x28) =
             *(undefined8 *)((long)__ptr + lVar15 + -0x28);
        *(undefined8 *)((long)puVar17 + lVar15 + -0x30) = uVar11;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x18) = uVar8;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x20) = uVar20;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x48) = uVar25;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x50) = uVar13;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x38) = uVar27;
        *(undefined8 *)((long)puVar17 + lVar15 + -0x40) = uVar26;
        uVar20 = *(undefined8 *)((long)__ptr + lVar15 + -0xa0);
        *(undefined8 *)((long)puVar17 + lVar15 + -0x98) =
             *(undefined8 *)((long)__ptr + lVar15 + -0x98);
        *(undefined8 *)((long)puVar17 + lVar15 + -0xa0) = uVar20;
        *(undefined4 *)((long)puVar17 + lVar15 + -0x10) =
             *(undefined4 *)((long)__ptr + lVar15 + -0x10);
        lVar15 = lVar19;
      } while ((long)puVar21 - (long)__ptr != lVar19);
      __ptr = (undefined8 *)*puVar1;
      puVar17 = (undefined8 *)((long)puVar17 + lVar19);
    }
    param_2[0x1d] = puVar17;
    param_2[0x1e] = puVar3;
    param_2[0x1f] = lVar16 + uVar2 * 0xc0;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  lVar15 = *(long *)(param_1 + 8);
  if (*(char *)(lVar15 + 0x3a8) == '\0') {
    if (*(char *)(param_2 + 0x16) != '\0') {
      *(undefined1 *)(param_2 + 0x16) = 0;
    }
  }
  else {
    auVar14 = *(undefined1 (*) [12])(lVar15 + 0x3b0);
    dVar34 = *(double *)(lVar15 + 0x3c0);
    auVar7._12_4_ = (int)((ulong)*(undefined8 *)(lVar15 + 0x3b8) >> 0x20);
    auVar7._0_12_ = auVar14;
    param_2[0x19] = 0;
    param_2[0x18] = 0;
    param_2[0x1b] = 0;
    param_2[0x1a] = 0;
    *(ulong *)((long)param_2 + 0xb4) = CONCAT44((float)auVar7._8_8_,(float)auVar14._0_8_);
    *(float *)((long)param_2 + 0xbc) = (float)dVar34;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    if (*(char *)(param_2 + 0x16) == '\0') {
      *(undefined1 *)(param_2 + 0x16) = 1;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_98) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b5933c  FUN_00b5933c  size=20

bool FUN_00b5933c(long param_1)

{
  return *(long *)(*(long *)(param_1 + 8) + 0x170) != 0;
}


// ==== 00b59350  FUN_00b59350  size=16

void FUN_00b59350(long param_1)

{
  *(undefined8 *)(*(long *)(param_1 + 8) + 0x208) = 0xffffffffffffffff;
  return;
}


// ==== 00b59360  FUN_00b59360  size=60

void FUN_00b59360(long *param_1)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_0199d2d0 + 0x10);
  lVar1 = FUN_0068b3fc(0x3d0);
                    /* try { // try from 00b59388 to 00b5938b has its CatchHandler @ 00b5939c */
  FUN_00b5bbec();
  param_1[1] = lVar1;
  return;
}


// ==== 00b593b0  FUN_00b593b0  size=56

void FUN_00b593b0(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199d2d0 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b5bdf0(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b593e8  FUN_00b593e8  size=68

void FUN_00b593e8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199d2d0 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b5bdf0(__ptr);
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00b5942c  FUN_00b5942c  size=32

void FUN_00b5942c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Method is not valid for this estimator",0x26);
}


// ==== 00b5944c  FUN_00b5944c  size=204

void FUN_00b5944c(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 5) * -0x5555555555555555) < param_2) {
    if (0x2aaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0x60);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0x60);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00b59518  FUN_00b59518  size=456

void FUN_00b59518(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 *local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 *local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined1 auStack_1c0 [368];
  uint local_50;
  undefined1 local_4c;
  int local_48;
  undefined8 *local_40 [2];
  
  local_40[0] = param_2 + 0xc;
  local_50 = 2;
  local_4c = 0;
  FUN_00b59800(auStack_1c0,local_40);
  if ((local_48 == 0) && ((local_50 & 0xfffffffd) == 0)) {
    local_310 = &local_2e0;
    FUN_00b5a400(auStack_1c0,&local_340,&local_310);
    uStack_308 = uStack_2d0;
    local_310 = local_2d8;
    uStack_2f8 = uStack_2c0;
    local_300 = local_2c8;
    uStack_2e8 = uStack_2b0;
    local_2f0 = local_2b8;
    uStack_338 = uStack_298;
    local_340 = local_2a0;
    uStack_328 = uStack_288;
    local_330 = uStack_290;
    uStack_318 = uStack_278;
    local_320 = local_280;
    uStack_368 = uStack_260;
    local_370 = local_268;
    uStack_388 = uStack_218;
    uStack_390 = local_220;
    uStack_378 = uStack_208;
    local_380 = uStack_210;
    uStack_398 = uStack_228;
    local_3a0 = local_230;
    uStack_358 = uStack_250;
    local_360 = local_258;
    uStack_348 = uStack_240;
    local_350 = local_248;
    uStack_3b8 = uStack_1e0;
    local_3c0 = local_1e8;
    uStack_3c8 = uStack_1f0;
    local_3d0 = local_1f8;
    uStack_3a8 = uStack_1d0;
    local_3b0 = local_1d8;
  }
  else {
    uStack_2f8 = 0;
    local_300 = 0;
    uStack_2e8 = 0;
    local_2f0 = 0;
    uStack_318 = 0;
    local_320 = 0;
    uStack_308 = 0;
    local_310 = (undefined8 *)0x0;
    uStack_338 = 0;
    local_340 = 0;
    uStack_328 = 0;
    local_330 = 0;
    uStack_368 = 0;
    local_370 = 0;
    uStack_358 = 0;
    local_360 = 0;
    uStack_348 = 0;
    local_350 = 0;
    uStack_398 = 0;
    local_3a0 = 0;
    uStack_388 = 0;
    uStack_390 = 0;
    uStack_378 = 0;
    local_380 = 0;
    uStack_3c8 = 0;
    local_3d0 = 0;
    uStack_3b8 = 0;
    local_3c0 = 0;
    uStack_3a8 = 0;
    local_3b0 = 0;
    local_238 = 0x7ff0000000000000;
    local_200 = 0x7ff0000000000000;
    local_1c8 = 0x7ff0000000000000;
    local_2e0 = 0x7ff0000000000000;
    local_270 = 0x7ff0000000000000;
    local_2a8 = 0x7ff0000000000000;
  }
  uVar1 = *param_2;
  uVar3 = param_2[3];
  uVar2 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  uVar4 = param_2[7];
  uVar3 = param_2[6];
  uVar6 = param_2[9];
  uVar5 = param_2[8];
  uVar8 = param_2[0xb];
  uVar7 = param_2[10];
  param_1[0xc] = local_2e0;
  param_1[0x10] = uStack_2f8;
  param_1[0xf] = local_300;
  param_1[0xe] = uStack_308;
  param_1[0xd] = local_310;
  param_1[0x13] = local_2a8;
  param_1[0x1a] = local_270;
  param_1[0x17] = uStack_328;
  param_1[0x16] = local_330;
  param_1[0x19] = uStack_318;
  param_1[0x18] = local_320;
  param_1[0x21] = local_238;
  param_1[0x15] = uStack_338;
  param_1[0x14] = local_340;
  param_1[0x20] = uStack_348;
  param_1[0x1f] = local_350;
  param_1[0x1e] = uStack_358;
  param_1[0x1d] = local_360;
  param_1[0x1c] = uStack_368;
  param_1[0x1b] = local_370;
  param_1[0x12] = uStack_2e8;
  param_1[0x11] = local_2f0;
  param_1[0x25] = uStack_388;
  param_1[0x24] = uStack_390;
  param_1[0x27] = uStack_378;
  param_1[0x26] = local_380;
  param_1[0x23] = uStack_398;
  param_1[0x22] = local_3a0;
  param_1[0x28] = local_200;
  param_1[9] = uVar6;
  param_1[8] = uVar5;
  param_1[0xb] = uVar8;
  param_1[10] = uVar7;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[0x2e] = uStack_3a8;
  param_1[0x2d] = local_3b0;
  param_1[0x2c] = uStack_3b8;
  param_1[0x2b] = local_3c0;
  param_1[0x2a] = uStack_3c8;
  param_1[0x29] = local_3d0;
  param_1[0x2f] = local_1c8;
  return;
}


// ==== 00b596e0  FUN_00b596e0  size=288

void FUN_00b596e0(undefined8 *param_1)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 5;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x155555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x60);
  }
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 5) * 0x20);
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[1] = 0x3ff0000000000000;
  puVar2[4] = 0x3ff0000000000000;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 0xc;
  param_1[2] = lVar3 + uVar1 * 0x60;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b59800  FUN_00b59800  size=512

undefined8 * FUN_00b59800(undefined8 *param_1,long *param_2)

{
  double *pdVar1;
  uint uVar2;
  ulong uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  puVar5 = (undefined8 *)*param_2;
  uVar3 = 0;
  uVar11 = *puVar5;
  param_1[1] = puVar5[1];
  *param_1 = uVar11;
  uVar11 = puVar5[2];
  param_1[3] = puVar5[3];
  param_1[2] = uVar11;
  uVar11 = puVar5[4];
  param_1[5] = puVar5[5];
  param_1[4] = uVar11;
  dVar12 = (double)puVar5[6];
  pdVar4 = (double *)(param_1 + 6);
  param_1[7] = puVar5[7];
  *pdVar4 = dVar12;
  uVar11 = puVar5[8];
  param_1[9] = puVar5[9];
  param_1[8] = uVar11;
  uVar11 = puVar5[10];
  param_1[0xb] = puVar5[0xb];
  param_1[10] = uVar11;
  uVar11 = puVar5[0xc];
  param_1[0xd] = puVar5[0xd];
  param_1[0xc] = uVar11;
  uVar11 = puVar5[0xe];
  param_1[0xf] = puVar5[0xf];
  param_1[0xe] = uVar11;
  uVar11 = puVar5[0x10];
  param_1[0x11] = puVar5[0x11];
  param_1[0x10] = uVar11;
  uVar11 = puVar5[0x12];
  param_1[0x13] = puVar5[0x13];
  param_1[0x12] = uVar11;
  uVar11 = puVar5[0x14];
  param_1[0x15] = puVar5[0x15];
  param_1[0x14] = uVar11;
  uVar11 = puVar5[0x16];
  param_1[0x17] = puVar5[0x17];
  param_1[0x16] = uVar11;
  uVar11 = puVar5[0x18];
  param_1[0x19] = puVar5[0x19];
  param_1[0x18] = uVar11;
  uVar11 = puVar5[0x1a];
  param_1[0x1b] = puVar5[0x1b];
  param_1[0x1a] = uVar11;
  uVar11 = puVar5[0x1c];
  param_1[0x1d] = puVar5[0x1d];
  param_1[0x1c] = uVar11;
  uVar11 = puVar5[0x1e];
  param_1[0x1f] = puVar5[0x1f];
  param_1[0x1e] = uVar11;
  uVar11 = puVar5[0x20];
  param_1[0x21] = puVar5[0x21];
  param_1[0x20] = uVar11;
  uVar13 = puVar5[0x23];
  uVar11 = puVar5[0x22];
  lVar6 = 5;
  param_1[0x24] = 0;
  param_1[0x23] = uVar13;
  param_1[0x22] = uVar11;
  dVar12 = 0.0;
  do {
    dVar14 = ABS((double)param_1[uVar3 * 7]);
    pdVar7 = pdVar4;
    lVar9 = lVar6;
    if (uVar3 == 5) {
      pdVar7 = (double *)(param_1 + 0x1e);
      uVar10 = 4;
      uVar8 = 4;
      dVar15 = ABS(*pdVar7);
      dVar16 = ABS((double)param_1[0x1f]);
LAB_00b598fc:
      dVar15 = ABS((double)param_1[uVar3 * 6 + 2]) + dVar15;
      dVar16 = ABS((double)param_1[uVar3 * 6 + 3]) + dVar16;
      if (uVar10 < uVar8) {
        dVar15 = dVar15 + ABS((double)param_1[uVar3 * 6 + uVar10]);
        dVar16 = dVar16 + ABS((double)(param_1 + uVar3 * 6 + uVar10)[1]);
      }
LAB_00b59984:
      dVar15 = dVar15 + dVar16;
      if (uVar8 < uVar3) {
        do {
          pdVar1 = pdVar7 + uVar8;
          uVar8 = uVar8 + 1;
          dVar15 = dVar15 + ABS(*pdVar1);
        } while (uVar3 != uVar8);
      }
    }
    else {
      do {
        lVar9 = lVar9 + -1;
        dVar14 = dVar14 + ABS(*pdVar7);
        pdVar7 = pdVar7 + 6;
      } while (lVar9 != 0);
      if (uVar3 == 0) {
        dVar15 = 0.0;
      }
      else {
        pdVar7 = (double *)(param_1 + uVar3 * 6);
        if (uVar3 != 1) {
          uVar8 = uVar3 & 0x7ffffffffffffffe;
          dVar15 = ABS(*pdVar7);
          dVar16 = ABS(pdVar7[1]);
          if (3 < uVar3) {
            uVar10 = uVar3 & 0x7ffffffffffffffc;
            goto LAB_00b598fc;
          }
          goto LAB_00b59984;
        }
        dVar15 = ABS(*pdVar7);
      }
    }
    dVar14 = dVar14 + dVar15;
    if (dVar12 < dVar14) {
      param_1[0x24] = dVar14;
      dVar12 = dVar14;
    }
    uVar3 = uVar3 + 1;
    lVar6 = lVar6 + -1;
    pdVar4 = pdVar4 + 7;
    if (uVar3 == 6) {
      *(undefined1 *)((long)param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0x2e) = 2;
      uVar2 = FUN_00b59a00(param_1,param_1 + 0x25,param_1 + 0x28,param_1 + 0x2e);
      *(uint *)(param_1 + 0x2f) = ~uVar2 & 1;
      *(undefined1 *)((long)param_1 + 0x174) = 1;
      return param_1;
    }
  } while( true );
}


// ==== 00b59a00  FUN_00b59a00  size=1696

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b59a00(double *param_1,undefined4 *param_2,double *param_3,int *param_4)

{
  double *pdVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  long lVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  long lVar16;
  byte bVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double *local_110;
  ulong uStack_108;
  ulong local_100;
  double *pdStack_f8;
  ulong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  double *local_d8;
  ulong uStack_d0;
  double *local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  double *local_a0;
  ulong local_98;
  double *local_88;
  ulong uStack_80;
  ulong local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  
  uVar5 = _UNK_00416a88;
  uVar4 = _DAT_00416a80;
  bVar17 = 0;
  bVar6 = true;
  uVar12 = 0;
  do {
    if (uVar12 == 5) {
      param_2[5] = 5;
    }
    else {
      lVar16 = 1;
      lVar7 = 0;
      pdVar8 = param_1 + uVar12 * 7 + 7;
      dVar18 = ABS(param_1[uVar12 * 7]);
      do {
        dVar19 = ABS(*pdVar8);
        lVar2 = lVar16;
        if (dVar19 <= dVar18) {
          lVar2 = lVar7;
        }
        lVar16 = lVar16 + 1;
        if (dVar19 <= dVar18) {
          dVar19 = dVar18;
        }
        lVar7 = lVar2;
        pdVar8 = pdVar8 + 7;
        dVar18 = dVar19;
      } while (uVar12 + lVar16 != 6);
      lVar16 = lVar2 + uVar12;
      param_2[uVar12] = (int)lVar16;
      if (lVar2 != 0) {
        uVar13 = uVar12 & 0xfffffffffffffffe;
        if (1 < uVar12) {
          uVar11 = 0;
          pdVar8 = param_1 + uVar12 * 6;
          pdVar10 = param_1 + lVar16 * 6;
          do {
            dVar18 = *pdVar8;
            dVar20 = pdVar10[1];
            dVar19 = *pdVar10;
            uVar11 = uVar11 + 2;
            pdVar10[1] = pdVar8[1];
            *pdVar10 = dVar18;
            pdVar8[1] = dVar20;
            *pdVar8 = dVar19;
            pdVar8 = pdVar8 + 2;
            pdVar10 = pdVar10 + 2;
          } while (uVar11 < uVar13);
        }
        lVar7 = uVar12 - uVar13;
        lVar9 = 5 - lVar16;
        if (uVar13 <= uVar12 && lVar7 != 0) {
          pdVar8 = param_1 + uVar13 + lVar16 * 6;
          pdVar10 = param_1 + uVar13 + uVar12 * 6;
          do {
            dVar18 = *pdVar10;
            lVar7 = lVar7 + -1;
            *pdVar10 = *pdVar8;
            *pdVar8 = dVar18;
            pdVar8 = pdVar8 + 1;
            pdVar10 = pdVar10 + 1;
          } while (lVar7 != 0);
        }
        if (0 < lVar9) {
          pdVar8 = param_1 + (uVar12 + lVar2) * 7 + 6;
          pdVar10 = param_1 + uVar12 * 7 + lVar2 * 6 + 6;
          do {
            dVar18 = *pdVar10;
            lVar9 = lVar9 + -1;
            *pdVar10 = *pdVar8;
            *pdVar8 = dVar18;
            pdVar8 = pdVar8 + 6;
            pdVar10 = pdVar10 + 6;
          } while (lVar9 != 0);
        }
        dVar18 = param_1[uVar12 * 7];
        lVar7 = uVar12 + 1;
        param_1[uVar12 * 7] = param_1[lVar16 * 7];
        param_1[lVar16 * 7] = dVar18;
        if (1 < lVar2) {
          pdVar8 = param_1 + uVar12 * 7 + lVar2 * 6 + 1;
          pdVar10 = param_1 + uVar12 * 7 + 6;
          do {
            dVar18 = *pdVar10;
            lVar7 = lVar7 + 1;
            *pdVar10 = *pdVar8;
            *pdVar8 = dVar18;
            pdVar8 = pdVar8 + 1;
            pdVar10 = pdVar10 + 6;
          } while (lVar7 < lVar16);
        }
      }
    }
    uVar13 = uVar12 + 1;
    uStack_108 = 5 - uVar12;
    local_a0 = param_1 + uVar12 + uVar13 * 6;
    uStack_70 = 1;
    local_98 = uStack_108;
    if (uVar12 == 0) {
LAB_00b59e08:
      dVar18 = param_1[uVar12 * 7];
    }
    else {
      if (uVar12 < 5) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        if ((param_1 + uVar12 * 7 <= param_3 || param_3 + uVar12 <= param_1 + uVar12 * 6) &&
           (param_1 + uVar12 * 7 + -6 <= param_3 || param_3 + uVar12 <= param_1)) {
          uVar11 = 4;
          if ((uVar12 & 3) != 0) {
            uVar11 = uVar12 & 3;
          }
          uVar11 = uVar12 - uVar11;
          pdVar14 = param_1 + uVar12 * 6 + 2;
          uVar15 = uVar11;
          pdVar10 = param_3 + 2;
          pdVar8 = param_1;
          do {
            dVar18 = *pdVar8;
            dVar19 = pdVar8[0xe];
            pdVar1 = pdVar8 + 7;
            dVar21 = pdVar14[-2];
            dVar23 = pdVar14[1];
            dVar22 = *pdVar14;
            dVar20 = pdVar8[0x15];
            pdVar8 = pdVar8 + 0x1c;
            uVar15 = uVar15 - 4;
            pdVar10[-1] = *pdVar1 * pdVar14[-1];
            pdVar10[-2] = dVar18 * dVar21;
            pdVar10[1] = dVar20 * dVar23;
            *pdVar10 = dVar19 * dVar22;
            pdVar10 = pdVar10 + 4;
            pdVar14 = pdVar14 + 4;
          } while (uVar15 != 0);
        }
      }
      pdVar8 = param_1 + uVar12 * 6;
      local_110 = param_1 + uVar13 * 6;
      lVar16 = uVar11 * 0x38;
      do {
        pdVar10 = (double *)((long)param_1 + lVar16);
        uVar15 = uVar11 + 1;
        lVar16 = lVar16 + 0x38;
        param_3[uVar11] = *pdVar10 * param_1[uVar12 * 6 + uVar11];
        uVar11 = uVar15;
      } while (uVar12 != uVar15);
      if (uVar13 < 3) {
        dVar18 = *pdVar8 * *param_3;
      }
      else {
        uVar11 = uVar12 & 0xfffffffffffffffe;
        dVar18 = *pdVar8 * *param_3;
        dVar19 = pdVar8[1] * param_3[1];
        if (3 < uVar12) {
          uVar15 = uVar12 & 0xfffffffffffffffc;
          dVar18 = dVar18 + pdVar8[2] * param_3[2];
          dVar19 = dVar19 + pdVar8[3] * param_3[3];
          if ((long)uVar15 < (long)uVar11) {
            dVar18 = dVar18 + pdVar8[uVar15] * param_3[uVar15];
            dVar19 = dVar19 + (pdVar8 + uVar15)[1] * (param_3 + uVar15)[1];
          }
        }
        dVar18 = dVar18 + dVar19;
        if (uVar11 < uVar12) {
          lVar16 = uVar12 - uVar11;
          pdVar8 = param_1 + uVar12 * 6 + uVar11;
          pdVar10 = param_3 + uVar11;
          do {
            lVar16 = lVar16 + -1;
            dVar18 = dVar18 + *pdVar10 * *pdVar8;
            pdVar8 = pdVar8 + 1;
            pdVar10 = pdVar10 + 1;
          } while (lVar16 != 0);
        }
      }
      dVar18 = param_1[uVar12 * 7] - dVar18;
      param_1[uVar12 * 7] = dVar18;
      if (uVar12 < 5) {
        uStack_e0 = uVar5;
        local_e8 = uVar4;
        uStack_b8 = 0;
        local_a8 = 6;
        local_100 = uVar12;
        pdStack_f8 = param_1;
        local_f0 = uVar13;
        local_d8 = param_3;
        uStack_d0 = uVar12;
        local_c0 = param_3;
        local_88 = param_1;
        uStack_80 = uVar13;
        local_78 = uVar12;
        FUN_00b5a0a0(&local_a0,&local_110,auStack_68);
        goto LAB_00b59e08;
      }
    }
    if (((0.0 <= dVar18) && (dVar18 <= 0.0)) && (uVar12 == 0)) {
      *param_4 = 2;
      *param_2 = 0;
      if ((((bVar6 == false) || (param_1[6] != 0.0)) ||
          ((param_1[0xc] != 0.0 || ((param_1[0x12] != 0.0 || (param_1[0x18] != 0.0)))))) ||
         (param_1[0x1e] != 0.0)) {
        param_2[1] = 1;
LAB_00b5a054:
        param_2[2] = 2;
      }
      else {
        param_2[1] = 1;
        if ((((param_1[0xd] != 0.0) || (param_1[0x13] != 0.0)) || (param_1[0x19] != 0.0)) ||
           (param_1[0x1f] != 0.0)) goto LAB_00b5a054;
        param_2[2] = 2;
        if (((param_1[0x14] == 0.0) && (param_1[0x1a] == 0.0)) && (param_1[0x20] == 0.0)) {
          param_2[3] = 3;
          if ((param_1[0x1b] == 0.0) && (param_1[0x21] == 0.0)) {
            param_2[4] = 4;
            dVar18 = param_1[0x22];
            param_2[5] = 5;
            if (dVar18 == 0.0) {
              return true;
            }
            return false;
          }
          goto LAB_00b5a064;
        }
      }
      param_2[3] = 3;
LAB_00b5a064:
      *(undefined8 *)(param_2 + 4) = DAT_00418cc0;
      return false;
    }
    if (((4 < uVar12) || (dVar18 == 0.0)) || (NAN(dVar18))) {
      if ((uVar12 < 5 & bVar6) == 1) {
        if ((long)local_98 < 1) {
          bVar6 = true;
        }
        else {
          do {
            local_98 = local_98 - 1;
            bVar6 = *local_a0 == 0.0;
            if (!bVar6) break;
            local_a0 = local_a0 + 6;
          } while (local_98 != 0);
        }
      }
      else {
        bVar6 = (bool)(bVar6 & 4 < uVar12);
      }
    }
    else if (0 < (long)local_98) {
      if (local_98 < 3) {
        uVar11 = 0;
      }
      else {
        uVar11 = local_98 & 0xfffffffffffffffe;
        uVar12 = uVar11;
        pdVar8 = local_a0;
        do {
          uVar12 = uVar12 - 2;
          *pdVar8 = *pdVar8 / dVar18;
          pdVar8[6] = pdVar8[6] / dVar18;
          pdVar8 = pdVar8 + 0xc;
        } while (uVar12 != 0);
        if (local_98 == uVar11) goto LAB_00b59f00;
      }
      lVar16 = local_98 - uVar11;
      pdVar8 = local_a0 + uVar11 * 6;
      do {
        lVar16 = lVar16 + -1;
        *pdVar8 = *pdVar8 / dVar18;
        pdVar8 = pdVar8 + 6;
      } while (lVar16 != 0);
    }
LAB_00b59f00:
    iVar3 = *param_4;
    if (iVar3 == 2) {
      if (0.0 < dVar18) {
        *param_4 = 0;
      }
      else if (dVar18 < 0.0) {
        *param_4 = 1;
      }
    }
    else if (iVar3 == 1) {
      if (0.0 < dVar18) goto LAB_00b59f4c;
    }
    else if ((iVar3 == 0) && (dVar18 < 0.0)) {
LAB_00b59f4c:
      *param_4 = 3;
    }
    bVar6 = (bool)(bVar6 & (bVar17 ^ 1 | dVar18 == 0.0));
    bVar17 = bVar17 | dVar18 == 0.0;
    uVar12 = uVar13;
    if (uVar13 == 6) {
      return bVar6;
    }
  } while( true );
}


