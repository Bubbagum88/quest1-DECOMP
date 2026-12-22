// module-slam part 173 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f6ced4  FUN_00f6ced4  [none]
//   00f6d314  FUN_00f6d314  [none]
//   00f6d53c  FUN_00f6d53c  [none]
//   00f6d698  FUN_00f6d698  [none]
//   00f6e438  FUN_00f6e438  [none]
//   00f6e6d0  FUN_00f6e6d0  [none]
//   00f6e874  FUN_00f6e874  [none]
//   00f6e9a0  FUN_00f6e9a0  [none]
//   00f6ea84  FUN_00f6ea84  [none]
//   00f6f480  FUN_00f6f480  [none]
//   00f6f588  FUN_00f6f588  [none]
//   00f6f700  FUN_00f6f700  [none]
//   00f6f8d4  FUN_00f6f8d4  [none]
//   00f6fb6c  FUN_00f6fb6c  [none]
//   00f701ac  FUN_00f701ac  [none]
//   00f70964  FUN_00f70964  [none]
//   00f71280  FUN_00f71280  [none]
//   00f71ac0  FUN_00f71ac0  [none]
//   00f71ccc  FUN_00f71ccc  [none]
//   00f720c0  FUN_00f720c0  [none]
//   00f72264  FUN_00f72264  [none]
//   00f722c4  FUN_00f722c4  [none]
//   00f724ac  FUN_00f724ac  [none]
//   00f72610  FUN_00f72610  [none]
//   00f72ddc  FUN_00f72ddc  [none]
//   00f72fd8  FUN_00f72fd8  [none]
//   00f73204  FUN_00f73204  [none]
//   00f7332c  FUN_00f7332c  [none]
//   00f734f0  FUN_00f734f0  [none]
//   00f736e8  FUN_00f736e8  [none]
//   00f737f4  FUN_00f737f4  [none]
//   00f739f0  FUN_00f739f0  [none]
//   00f73e00  FUN_00f73e00  [none]
//   00f73fbc  FUN_00f73fbc  [none]
//   00f74188  FUN_00f74188  [none]
//   00f74300  FUN_00f74300  [none]
//   00f744c4  FUN_00f744c4  [none]

// ==== 00f6ced4  FUN_00f6ced4  size=1088

void FUN_00f6ced4(float *param_1,float *param_2,long *param_3)

{
  float *pfVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(char *)((long)param_1 + 0x331) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xcf] * 4);
    *pfVar1 = param_1[9] - param_2[9];
    pfVar1[1] = param_1[10] - param_2[10];
    pfVar1[2] = param_1[0xb] - param_2[0xb];
  }
  if (*(char *)(param_1 + 0xcc) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd0] * 4);
    *pfVar1 = param_1[6] - param_2[6];
    pfVar1[1] = param_1[7] - param_2[7];
    pfVar1[2] = param_1[8] - param_2[8];
  }
  if (*(char *)((long)param_1 + 0x333) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd1] * 4);
    *pfVar1 = 1.0 / *param_1 - 1.0 / *param_2;
    pfVar1[1] = 1.0 / param_1[1] - 1.0 / param_2[1];
    pfVar1[2] = 1.0 / param_1[2] - 1.0 / param_2[2];
  }
  if (*(char *)((long)param_1 + 0x332) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd2] * 4);
    *pfVar1 = 1.0 / param_1[3] - 1.0 / param_2[3];
    pfVar1[1] = 1.0 / param_1[4] - 1.0 / param_2[4];
    pfVar1[2] = 1.0 / param_1[5] - 1.0 / param_2[5];
  }
  if (*(char *)(param_1 + 0xcd) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd3] * 4);
    *pfVar1 = param_1[0x18] - param_2[0x18];
    pfVar1[1] = param_1[0x1b] - param_2[0x1b];
    *(float *)(*param_3 + (long)(int)param_1[0xd3] * 4 + 8) = param_1[0x16] - param_2[0x16];
    *(float *)(*param_3 + (long)(int)param_1[0xd3] * 4 + 0xc) = param_1[0x1c] - param_2[0x1c];
    lVar2 = *param_3 + (long)(int)param_1[0xd3] * 4;
    *(float *)(lVar2 + 0x10) = param_1[0x17] - param_2[0x17];
    *(float *)(lVar2 + 0x14) = param_1[0x1a] - param_2[0x1a];
  }
  if (*(char *)((long)param_1 + 0x335) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd4] * 4);
    *pfVar1 = param_1[0xf] - param_2[0xf];
    pfVar1[1] = param_1[0x12] - param_2[0x12];
    *(float *)(*param_3 + (long)(int)param_1[0xd4] * 4 + 8) = param_1[0x13] - param_2[0x13];
  }
  if (*(char *)((long)param_1 + 0x336) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd5] * 4);
    *pfVar1 = param_1[0x1e] - param_2[0x1e];
    pfVar1[1] = param_1[0x1f] - param_2[0x1f];
    pfVar1[2] = param_1[0x20] - param_2[0x20];
    lVar2 = *param_3 + (long)(int)param_1[0xd5] * 4;
    *(float *)(lVar2 + 0xc) = param_1[0x21] - param_2[0x21];
    *(float *)(lVar2 + 0x10) = param_1[0x22] - param_2[0x22];
    *(float *)(lVar2 + 0x14) = param_1[0x23] - param_2[0x23];
    lVar2 = *param_3 + (long)(int)param_1[0xd5] * 4;
    *(float *)(lVar2 + 0x18) = param_1[0x24] - param_2[0x24];
    *(float *)(lVar2 + 0x1c) = param_1[0x25] - param_2[0x25];
    *(float *)(lVar2 + 0x20) = param_1[0x26] - param_2[0x26];
  }
  if (*(char *)((long)param_1 + 0x337) != '\0') {
    pfVar1 = (float *)(*param_3 + (long)(int)param_1[0xd6] * 4);
    *pfVar1 = param_1[0x33] - param_2[0x33];
    pfVar1[1] = param_1[0x34] - param_2[0x34];
    pfVar1[2] = param_1[0x35] - param_2[0x35];
    lVar2 = *param_3 + (long)(int)param_1[0xd6] * 4;
    *(float *)(lVar2 + 0xc) = param_1[0x36] - param_2[0x36];
    *(float *)(lVar2 + 0x10) = param_1[0x37] - param_2[0x37];
    *(float *)(lVar2 + 0x14) = param_1[0x38] - param_2[0x38];
  }
  if (*(char *)(param_1 + 0xce) != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x27);
    uVar5 = *(undefined8 *)(param_2 + 0x27);
    puVar3 = (undefined8 *)(*param_3 + (long)(int)param_1[0xd7] * 4);
    puVar3[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x29) >> 0x20) -
                         (float)((ulong)*(undefined8 *)(param_2 + 0x29) >> 0x20),
                         (float)*(undefined8 *)(param_1 + 0x29) -
                         (float)*(undefined8 *)(param_2 + 0x29));
    *puVar3 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar5 >> 0x20),
                       (float)uVar4 - (float)uVar5);
    *(float *)(puVar3 + 2) = param_1[0x2b] - param_2[0x2b];
    *(float *)((long)puVar3 + 0x14) = param_1[0x2c] - param_2[0x2c];
  }
  if (*(char *)((long)param_1 + 0x339) != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x2d);
    uVar5 = *(undefined8 *)(param_2 + 0x2d);
    puVar3 = (undefined8 *)(*param_3 + (long)(int)param_1[0xd8] * 4);
    puVar3[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x2f) >> 0x20) -
                         (float)((ulong)*(undefined8 *)(param_2 + 0x2f) >> 0x20),
                         (float)*(undefined8 *)(param_1 + 0x2f) -
                         (float)*(undefined8 *)(param_2 + 0x2f));
    *puVar3 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar5 >> 0x20),
                       (float)uVar4 - (float)uVar5);
    *(float *)(puVar3 + 2) = param_1[0x31] - param_2[0x31];
    *(float *)((long)puVar3 + 0x14) = param_1[0x32] - param_2[0x32];
  }
  if (*(char *)((long)param_1 + 0x33a) != '\0') {
    *(float *)(*param_3 + (long)(int)param_1[0xd9] * 4) = param_1[0x3a] - param_2[0x3a];
  }
  if (*(char *)((long)param_1 + 0x33b) != '\0') {
    *(float *)(*param_3 + (long)(int)param_1[0xda] * 4) =
         (param_1[0x39] - param_1[0x3a]) - (param_2[0x39] - param_2[0x3a]);
  }
  return;
}


// ==== 00f6d314  FUN_00f6d314  size=552

void FUN_00f6d314(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  lVar10 = 0;
  uVar11 = 0;
  do {
    lVar16 = uVar11 * 4;
    uVar3 = *(uint *)(param_1 + lVar16 + 0x144);
    if (uVar11 != uVar3) {
      uVar1 = param_2[2];
      lVar2 = param_2[3];
      lVar12 = *param_2;
      uVar4 = lVar12 + lVar2 * uVar11 * 4;
      uVar14 = uVar1;
      if (((uVar4 & 3) == 0) &&
         (uVar14 = (ulong)-((uint)uVar4 >> 2) & 3, (long)uVar1 <= (long)uVar14)) {
        uVar14 = uVar1;
      }
      uVar19 = uVar1 - uVar14;
      lVar13 = (long)(int)uVar3;
      uVar6 = uVar19 + 3;
      if (-1 < (long)uVar19) {
        uVar6 = uVar19;
      }
      lVar18 = lVar2 * lVar13;
      if (0 < (long)uVar14) {
        if ((uVar14 < 8) ||
           ((uVar4 < lVar12 + (uVar14 + lVar18) * 4 &&
            ((ulong)(lVar12 + lVar18 * 4) < lVar12 + uVar14 * 4 + lVar2 * lVar16)))) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar14 & 0xfffffffffffffff8;
          puVar15 = (undefined8 *)(lVar12 + 0x10 + lVar2 * lVar10);
          puVar9 = (undefined8 *)(lVar12 + 0x10 + lVar18 * 4);
          uVar17 = uVar4;
          do {
            uVar21 = puVar15[-1];
            uVar20 = puVar15[-2];
            uVar27 = puVar15[1];
            uVar26 = *puVar15;
            uVar23 = puVar9[-2];
            uVar25 = puVar9[1];
            uVar24 = *puVar9;
            uVar17 = uVar17 - 8;
            puVar15[-1] = puVar9[-1];
            puVar15[-2] = uVar23;
            puVar15[1] = uVar25;
            *puVar15 = uVar24;
            puVar9[-1] = uVar21;
            puVar9[-2] = uVar20;
            puVar9[1] = uVar27;
            *puVar9 = uVar26;
            puVar15 = puVar15 + 4;
            puVar9 = puVar9 + 4;
          } while (uVar17 != 0);
          if (uVar14 == uVar4) goto LAB_00f6d3ec;
        }
        lVar7 = uVar14 - uVar4;
        puVar5 = (undefined4 *)(lVar12 + (uVar4 + lVar2 * lVar13) * 4);
        puVar8 = (undefined4 *)(lVar12 + uVar4 * 4 + lVar2 * lVar10);
        do {
          uVar22 = *puVar8;
          lVar7 = lVar7 + -1;
          *puVar8 = *puVar5;
          *puVar5 = uVar22;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar7 != 0);
      }
LAB_00f6d3ec:
      uVar6 = uVar6 & 0xfffffffffffffffc;
      lVar7 = uVar6 + uVar14;
      if (3 < (long)uVar19) {
        puVar15 = (undefined8 *)(lVar12 + uVar14 * 4 + lVar2 * lVar10);
        puVar9 = (undefined8 *)(lVar12 + (uVar14 + lVar2 * lVar13) * 4);
        uVar4 = uVar14;
        do {
          uVar20 = *puVar15;
          uVar23 = puVar9[1];
          uVar21 = *puVar9;
          uVar4 = uVar4 + 4;
          puVar9[1] = puVar15[1];
          *puVar9 = uVar20;
          puVar15[1] = uVar23;
          *puVar15 = uVar21;
          puVar15 = puVar15 + 2;
          puVar9 = puVar9 + 2;
        } while ((long)uVar4 < lVar7);
      }
      if (lVar7 < (long)uVar1) {
        uVar19 = (long)uVar19 % 4;
        if (7 < uVar19) {
          if ((lVar12 + (uVar1 + lVar18) * 4 <= lVar12 + (uVar14 + uVar6) * 4 + lVar2 * lVar16) ||
             (lVar12 + uVar1 * 4 + lVar2 * lVar16 <= lVar12 + (uVar14 + lVar18 + uVar6) * 4)) {
            uVar17 = uVar19 & 0xfffffffffffffff8;
            lVar7 = lVar7 + uVar17;
            puVar15 = (undefined8 *)(lVar12 + 0x10 + (uVar14 + uVar6) * 4 + lVar2 * lVar10);
            puVar9 = (undefined8 *)(lVar12 + 0x10 + (uVar14 + lVar2 * lVar13 + uVar6) * 4);
            uVar4 = uVar17;
            do {
              uVar21 = puVar15[-1];
              uVar20 = puVar15[-2];
              uVar27 = puVar15[1];
              uVar26 = *puVar15;
              uVar23 = puVar9[-2];
              uVar25 = puVar9[1];
              uVar24 = *puVar9;
              uVar4 = uVar4 - 8;
              puVar15[-1] = puVar9[-1];
              puVar15[-2] = uVar23;
              puVar15[1] = uVar25;
              *puVar15 = uVar24;
              puVar9[-1] = uVar21;
              puVar9[-2] = uVar20;
              puVar9[1] = uVar27;
              *puVar9 = uVar26;
              puVar15 = puVar15 + 4;
              puVar9 = puVar9 + 4;
            } while (uVar4 != 0);
            if (uVar19 == uVar17) goto LAB_00f6d320;
          }
        }
        lVar16 = uVar1 - lVar7;
        puVar5 = (undefined4 *)(lVar12 + lVar7 * 4 + lVar2 * lVar10);
        puVar8 = (undefined4 *)(lVar12 + (lVar7 + lVar2 * lVar13) * 4);
        do {
          uVar22 = *puVar5;
          lVar16 = lVar16 + -1;
          *puVar5 = *puVar8;
          *puVar8 = uVar22;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar16 != 0);
      }
    }
LAB_00f6d320:
    uVar11 = uVar11 + 1;
    lVar10 = lVar10 + 4;
    if (uVar11 == 9) {
      FUN_00f6e9a0();
      return;
    }
  } while( true );
}


// ==== 00f6d53c  FUN_00f6d53c  size=316

void FUN_00f6d53c(undefined8 *param_1,ulong *param_2,undefined8 param_3,float *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  float fVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00f6d64c;
  local_68 = (undefined1 *)*param_2;
  fVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00f6d5d4;
        }
      }
LAB_00f6d64c:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00f6d5d4:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[6];
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  uStack_60 = 1;
                    /* try { // try from 00f6d5fc to 00f6d60f has its CatchHandler @ 00f6d678 */
  FUN_00a3510c(-fVar7,param_1[1],param_1[2],&local_58,&local_68,param_3,1);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f6d698  FUN_00f6d698  size=3488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00f6d698(float *param_1,undefined8 *param_2,float *param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  float *pfVar20;
  int iVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  undefined8 *puVar30;
  float *pfVar31;
  ulong uVar32;
  long lVar33;
  float *pfVar34;
  ulong uVar35;
  ulong uVar36;
  uint uVar37;
  int iVar38;
  long lVar39;
  undefined8 *puVar40;
  float fVar41;
  undefined1 auVar42 [16];
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  float fVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float *local_b8;
  float *local_b0;
  ulong local_a8;
  
  uVar45 = _DAT_00414930;
  uVar44 = _UNK_0040fd28;
  uVar47 = _DAT_0040fd20;
  fVar41 = *param_1;
  fVar43 = param_1[10];
  fVar46 = param_1[0x14];
  fVar50 = param_1[0x1e];
  fVar53 = param_1[0x28];
  fVar54 = param_1[0x32];
  fVar56 = param_1[0x3c];
  fVar57 = param_1[0x46];
  param_2[1] = _UNK_00414938;
  *param_2 = uVar45;
  param_2[3] = uVar44;
  param_2[2] = uVar47;
  fVar55 = param_1[0x50];
  fVar41 = 1.0 / SQRT(fVar41);
  lVar22 = 0;
  *param_3 = fVar41;
  pfVar23 = param_3 + 1;
  *pfVar23 = 1.0 / SQRT(fVar43);
  param_3[2] = 1.0 / SQRT(fVar46);
  param_3[3] = 1.0 / SQRT(fVar50);
  param_3[4] = 1.0 / SQRT(fVar53);
  pfVar20 = param_3 + 5;
  *pfVar20 = 1.0 / SQRT(fVar54);
  pfVar31 = param_1 + 1;
  lVar33 = 8;
  *(undefined4 *)(param_2 + 4) = 8;
  param_3[6] = 1.0 / SQRT(fVar56);
  param_3[7] = 1.0 / SQRT(fVar57);
  param_3[8] = 1.0 / SQRT(fVar55);
  pfVar34 = param_1;
  do {
    uVar35 = 8 - lVar22;
    param_1[lVar22 * 10] = 1.0;
    if (((ulong)(param_1 + lVar22 * 10 + 1) & 3) == 0) {
      uVar24 = (ulong)-((uint)(param_1 + lVar22 * 10 + 1) >> 2) & 3;
      if (uVar35 <= uVar24) {
        uVar24 = uVar35;
      }
      lVar14 = uVar35 - uVar24;
    }
    else {
      lVar14 = 0;
      uVar24 = uVar35;
    }
    pfVar5 = pfVar31;
    pfVar16 = pfVar23;
    uVar17 = uVar24;
    if (0 < (long)uVar24) {
      do {
        uVar17 = uVar17 - 1;
        *pfVar5 = fVar41 * *pfVar5 * *pfVar16;
        pfVar5 = pfVar5 + 1;
        pfVar16 = pfVar16 + 1;
      } while (uVar17 != 0);
    }
    iVar21 = (int)lVar14 + ((uint)(int)(char)lVar14 >> 0xd & 3);
    uVar2 = iVar21 * 0x1000000 >> 0x1a;
    uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    lVar15 = uVar17 + uVar24;
    if (3 < lVar14) {
      lVar18 = uVar24 << 2;
      uVar32 = uVar24;
      do {
        uVar44 = ((undefined8 *)((long)pfVar31 + lVar18))[1];
        uVar47 = *(undefined8 *)((long)pfVar31 + lVar18);
        uVar48 = ((undefined8 *)((long)pfVar23 + lVar18))[1];
        uVar45 = *(undefined8 *)((long)pfVar23 + lVar18);
        uVar32 = uVar32 + 4;
        ((undefined8 *)((long)pfVar31 + lVar18))[1] =
             CONCAT44(fVar41 * (float)((ulong)uVar44 >> 0x20) * (float)((ulong)uVar48 >> 0x20),
                      fVar41 * (float)uVar44 * (float)uVar48);
        *(undefined8 *)((long)pfVar31 + lVar18) =
             CONCAT44(fVar41 * (float)((ulong)uVar47 >> 0x20) * (float)((ulong)uVar45 >> 0x20),
                      fVar41 * (float)uVar47 * (float)uVar45);
        lVar18 = lVar18 + 0x10;
      } while ((long)uVar32 < lVar15);
    }
    if (lVar15 < (long)uVar35) {
      uVar35 = lVar14 - uVar17;
      if (7 < uVar35) {
        uVar17 = (lVar33 - uVar24) - uVar17 & 0xfffffffffffffff8;
        lVar14 = ((long)((ulong)(uint)(int)(char)iVar21 << 0x20) >> 0x22) * 0x10 + uVar24 * 4;
        do {
          puVar19 = (undefined8 *)((long)pfVar20 + lVar14);
          uVar44 = *(undefined8 *)((long)pfVar34 + lVar14 + 0xc);
          uVar47 = *(undefined8 *)((long)pfVar34 + lVar14 + 4);
          uVar48 = *(undefined8 *)((long)pfVar34 + lVar14 + 0x1c);
          uVar45 = *(undefined8 *)((long)pfVar34 + lVar14 + 0x14);
          uVar49 = puVar19[-2];
          uVar52 = puVar19[1];
          uVar51 = *puVar19;
          uVar17 = uVar17 - 8;
          *(ulong *)((long)pfVar34 + lVar14 + 0xc) =
               CONCAT44(fVar41 * (float)((ulong)uVar44 >> 0x20) *
                                 (float)((ulong)puVar19[-1] >> 0x20),
                        fVar41 * (float)uVar44 * (float)puVar19[-1]);
          *(ulong *)((long)pfVar34 + lVar14 + 4) =
               CONCAT44(fVar41 * (float)((ulong)uVar47 >> 0x20) * (float)((ulong)uVar49 >> 0x20),
                        fVar41 * (float)uVar47 * (float)uVar49);
          *(ulong *)((long)pfVar34 + lVar14 + 0x1c) =
               CONCAT44(fVar41 * (float)((ulong)uVar48 >> 0x20) * (float)((ulong)uVar52 >> 0x20),
                        fVar41 * (float)uVar48 * (float)uVar52);
          *(ulong *)((long)pfVar34 + lVar14 + 0x14) =
               CONCAT44(fVar41 * (float)((ulong)uVar45 >> 0x20) * (float)((ulong)uVar51 >> 0x20),
                        fVar41 * (float)uVar45 * (float)uVar51);
          lVar14 = lVar14 + 0x20;
        } while (uVar17 != 0);
        lVar15 = lVar15 + (uVar35 & 0xfffffffffffffff8);
        if (uVar35 == (uVar35 & 0xfffffffffffffff8)) goto LAB_00f6d904;
      }
      do {
        lVar14 = lVar15 + 1;
        pfVar31[lVar15] = fVar41 * pfVar31[lVar15] * pfVar23[lVar15];
        lVar15 = lVar14;
      } while (lVar33 != lVar14);
    }
LAB_00f6d904:
    lVar22 = lVar22 + 1;
    if (lVar22 == 9) break;
    fVar41 = param_3[lVar22];
    pfVar23 = pfVar23 + 1;
    pfVar31 = pfVar31 + 10;
    pfVar34 = pfVar34 + 10;
    lVar33 = lVar33 + -1;
    pfVar20 = pfVar20 + 1;
  } while( true );
  uVar47 = *(undefined8 *)(param_3 + 4);
  param_3[8] = 1.0 / (1.0 / SQRT(fVar55));
  auVar42 = NEON_fmov(0x3f800000,4);
  pfVar31 = param_1 + 9;
  lVar33 = 0;
  lVar14 = 0;
  lVar22 = 0;
  local_a8 = 0;
  pfVar23 = param_1 + 10;
  lVar15 = 8;
  *(ulong *)(param_3 + 2) =
       CONCAT44(auVar42._12_4_ / (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),
                auVar42._8_4_ / (float)*(undefined8 *)(param_3 + 2));
  *(ulong *)param_3 =
       CONCAT44(auVar42._4_4_ / (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                auVar42._0_4_ / (float)*(undefined8 *)param_3);
  param_3[8] = auVar42._8_4_ / (float)*(undefined8 *)(param_3 + 6);
  param_3[9] = auVar42._12_4_ / (float)((ulong)*(undefined8 *)(param_3 + 6) >> 0x20);
  param_3[4] = auVar42._0_4_ / (float)uVar47;
  param_3[5] = auVar42._4_4_ / (float)((ulong)uVar47 >> 0x20);
  uVar35 = 9;
  pfVar5 = param_1;
  pfVar20 = pfVar31;
  pfVar34 = param_1;
  local_b8 = param_1 + 4;
  local_b0 = param_1;
  do {
    fVar41 = param_1[lVar22 * 10];
    pfVar16 = param_1 + lVar22 * 9 + 9;
    if (lVar22 == 8) {
      if (fVar41 <= 1.0728836e-06) {
LAB_00f6e168:
        lVar33 = 0;
        uVar24 = 0;
        uVar17 = 9 - lVar22;
        uVar32 = 9 - lVar22;
        do {
          uVar36 = uVar35;
          if (uVar24 <= uVar35) {
            uVar36 = uVar24;
          }
          uVar6 = uVar32;
          if (uVar24 <= uVar32) {
            uVar6 = uVar24;
          }
          uVar12 = uVar17;
          if (uVar24 <= uVar17) {
            uVar12 = uVar24;
          }
          if (uVar12 + 1 < uVar17) {
            memset(param_1 + lVar22 * 10 + uVar36 + lVar33 + 1,0,(uVar32 + ~uVar6) * 4);
          }
          uVar24 = uVar24 + 1;
          lVar33 = lVar33 + 9;
        } while (uVar35 != uVar24);
        do {
          *(undefined4 *)((long)param_1 + lVar14) = 0x3a87c3b6;
          lVar14 = lVar14 + 0x28;
        } while (lVar14 != 0x168);
LAB_00f6e1f8:
        fVar41 = *param_3;
        fVar46 = param_3[1];
        fVar50 = param_3[2];
        fVar53 = param_3[3];
        fVar56 = param_3[4];
        fVar57 = param_3[5];
        fVar54 = param_3[6];
        fVar55 = param_3[7];
        fVar43 = param_3[8];
        param_1[0xe] = fVar57 * param_1[0xe];
        param_1[0xf] = fVar54 * param_1[0xf];
        param_1[0x20] = fVar57 * param_1[0x20];
        param_1[0x21] = fVar54 * param_1[0x21];
        param_1[6] = fVar54 * param_1[6];
        param_1[7] = fVar55 * param_1[7];
        *param_1 = fVar41 * *param_1;
        param_1[0x18] = fVar54 * param_1[0x18];
        param_1[0x19] = fVar55 * param_1[0x19];
        param_1[0x2a] = fVar54 * param_1[0x2a];
        param_1[0x2b] = fVar55 * param_1[0x2b];
        param_1[0x3c] = fVar54 * param_1[0x3c];
        param_1[0x3d] = fVar55 * param_1[0x3d];
        param_1[1] = fVar46 * param_1[1];
        param_1[0x46] = fVar55 * param_1[0x46];
        param_1[8] = fVar43 * param_1[8];
        param_1[0x10] = fVar55 * param_1[0x10];
        param_1[0x11] = fVar43 * param_1[0x11];
        param_1[10] = fVar46 * param_1[10];
        param_1[0x1a] = fVar43 * param_1[0x1a];
        param_1[0x22] = fVar55 * param_1[0x22];
        param_1[0x23] = fVar43 * param_1[0x23];
        param_1[0x2c] = fVar43 * param_1[0x2c];
        param_1[0xb] = fVar50 * param_1[0xb];
        param_1[0x34] = fVar55 * param_1[0x34];
        param_1[0x35] = fVar43 * param_1[0x35];
        param_1[0x3e] = fVar43 * param_1[0x3e];
        param_1[0x47] = fVar43 * param_1[0x47];
        param_1[0x50] = fVar43 * param_1[0x50];
        param_1[2] = fVar50 * param_1[2];
        param_1[3] = fVar53 * param_1[3];
        param_1[0x14] = fVar50 * param_1[0x14];
        param_1[0x15] = fVar53 * param_1[0x15];
        param_1[0xc] = fVar53 * param_1[0xc];
        param_1[0xd] = fVar56 * param_1[0xd];
        param_1[0x1e] = fVar53 * param_1[0x1e];
        param_1[0x1f] = fVar56 * param_1[0x1f];
        param_1[4] = fVar56 * param_1[4];
        param_1[5] = fVar57 * param_1[5];
        param_1[0x16] = fVar56 * param_1[0x16];
        param_1[0x17] = fVar57 * param_1[0x17];
        param_1[0x28] = fVar56 * param_1[0x28];
        param_1[0x29] = fVar57 * param_1[0x29];
        param_1[0x32] = fVar57 * param_1[0x32];
        param_1[0x33] = fVar54 * param_1[0x33];
        return local_a8;
      }
      local_a8 = 9;
    }
    else {
      lVar18 = 1;
      pfVar7 = pfVar23;
      lVar26 = 0;
      fVar43 = fVar41;
      do {
        fVar46 = *pfVar7;
        lVar27 = lVar18;
        if (fVar46 <= fVar43) {
          lVar27 = lVar26;
        }
        lVar18 = lVar18 + 1;
        fVar50 = fVar46;
        if (fVar46 <= fVar43) {
          fVar46 = fVar43;
          fVar50 = fVar41;
        }
        fVar41 = fVar50;
        pfVar7 = pfVar7 + 10;
        lVar26 = lVar27;
        fVar43 = fVar46;
      } while (lVar22 + lVar18 != 9);
      if (fVar41 <= 1.0728836e-06) goto LAB_00f6e168;
      iVar21 = (int)lVar22;
      local_a8 = (ulong)(iVar21 + 1);
      iVar38 = (int)lVar27;
      if (iVar38 == 0) goto LAB_00f6dd38;
      iVar13 = iVar21 + iVar38;
      *(int *)((long)param_2 + lVar22 * 4) = iVar13;
      if (lVar22 != 0) {
        pfVar7 = param_1 + (iVar21 + iVar38);
        pfVar11 = pfVar34;
        lVar18 = lVar22;
        do {
          fVar41 = *pfVar11;
          lVar18 = lVar18 + -1;
          *pfVar11 = *pfVar7;
          *pfVar7 = fVar41;
          pfVar7 = pfVar7 + 9;
          pfVar11 = pfVar11 + 9;
        } while (lVar18 != 0);
      }
      uVar17 = (ulong)(8 - iVar13);
      uVar24 = uVar17;
      if ((((ulong)(param_1 + lVar22 * 9 + (9 - uVar17)) & 3) == 0) &&
         (uVar24 = (ulong)-((uint)(param_1 + lVar22 * 9 + (9 - uVar17)) >> 2) & 3,
         (long)uVar17 <= (long)uVar24)) {
        uVar24 = uVar17;
      }
      uVar36 = uVar17 - uVar24;
      uVar32 = uVar36 + 3;
      if (-1 < (long)uVar36) {
        uVar32 = uVar36;
      }
      lVar18 = (long)iVar13;
      iVar13 = (int)lVar15;
      if (0 < (long)uVar24) {
        if ((uVar24 < 8) ||
           ((pfVar16 + -uVar17 < pfVar31 + ((uVar24 + lVar18 * 9) - uVar17) &&
            (pfVar31 + (lVar18 * 9 - uVar17) < pfVar16 + (uVar24 - uVar17))))) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar24 & 0xfffffffffffffff8;
          uVar12 = uVar6;
          pfVar7 = param_1 + -(long)(iVar13 - iVar38);
          do {
            pfVar11 = pfVar7 + (long)(iVar21 + iVar38) * 9 + 0xd;
            uVar47 = *(undefined8 *)(pfVar11 + -4);
            uVar45 = *(undefined8 *)(pfVar11 + 2);
            uVar44 = *(undefined8 *)pfVar11;
            uVar49 = *(undefined8 *)((long)pfVar7 + lVar33 + 0x2c);
            uVar48 = *(undefined8 *)((long)pfVar7 + lVar33 + 0x24);
            uVar52 = *(undefined8 *)((long)pfVar7 + lVar33 + 0x3c);
            uVar51 = *(undefined8 *)((long)pfVar7 + lVar33 + 0x34);
            uVar12 = uVar12 - 8;
            *(undefined8 *)((long)pfVar7 + lVar33 + 0x2c) = *(undefined8 *)(pfVar11 + -2);
            *(undefined8 *)((long)pfVar7 + lVar33 + 0x24) = uVar47;
            *(undefined8 *)((long)pfVar7 + lVar33 + 0x3c) = uVar45;
            *(undefined8 *)((long)pfVar7 + lVar33 + 0x34) = uVar44;
            *(undefined8 *)(pfVar11 + -2) = uVar49;
            *(undefined8 *)(pfVar11 + -4) = uVar48;
            *(undefined8 *)(pfVar11 + 2) = uVar52;
            *(undefined8 *)pfVar11 = uVar51;
            pfVar7 = pfVar7 + 8;
          } while (uVar12 != 0);
          if (uVar24 == uVar6) goto LAB_00f6db8c;
        }
        lVar26 = uVar24 - uVar6;
        pfVar7 = pfVar31 + (uVar6 - (long)(iVar13 - iVar38));
        do {
          fVar41 = *(float *)((long)pfVar7 + lVar33);
          lVar26 = lVar26 + -1;
          *(float *)((long)pfVar7 + lVar33) = pfVar7[(long)(iVar21 + iVar38) * 9];
          pfVar7[(long)(iVar21 + iVar38) * 9] = fVar41;
          pfVar7 = pfVar7 + 1;
        } while (lVar26 != 0);
      }
LAB_00f6db8c:
      lVar26 = (uVar32 & 0xfffffffffffffffc) + uVar24;
      if (3 < (long)uVar36) {
        pfVar7 = pfVar31 + (uVar24 - (long)(iVar13 - iVar38));
        uVar6 = uVar24;
        do {
          uVar47 = *(undefined8 *)((long)pfVar7 + lVar33);
          uVar45 = *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 9 + 2);
          uVar44 = *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 9);
          uVar6 = uVar6 + 4;
          *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 9 + 2) =
               ((undefined8 *)((long)pfVar7 + lVar33))[1];
          *(undefined8 *)(pfVar7 + (long)(iVar21 + iVar38) * 9) = uVar47;
          ((undefined8 *)((long)pfVar7 + lVar33))[1] = uVar45;
          *(undefined8 *)((long)pfVar7 + lVar33) = uVar44;
          pfVar7 = pfVar7 + 4;
        } while ((long)uVar6 < lVar26);
      }
      if (lVar26 < (long)uVar17) {
        uVar36 = (long)uVar36 % 4;
        if ((7 < uVar36) &&
           ((lVar27 = (long)uVar32 >> 2,
            pfVar31 + lVar18 * 9 <= pfVar16 + ((uVar24 + lVar27 * 4) - uVar17) ||
            (pfVar16 <= pfVar31 + ((uVar24 + lVar27 * 4 + lVar18 * 9) - uVar17))))) {
          lVar26 = lVar26 + (uVar36 & 0xfffffffffffffff8);
          pfVar7 = param_1 + uVar24 + lVar27 * 4 + (0xd - (long)(iVar13 - iVar38));
          uVar24 = (long)(iVar13 - iVar38) - (uVar24 + (uVar32 & 0xfffffffffffffffc)) &
                   0xfffffffffffffff8;
          do {
            puVar19 = (undefined8 *)((long)pfVar7 + lVar33);
            pfVar11 = pfVar7 + (long)(iVar21 + iVar38) * 9;
            uVar47 = *(undefined8 *)(pfVar11 + -4);
            uVar45 = *(undefined8 *)(pfVar11 + 2);
            uVar44 = *(undefined8 *)pfVar11;
            uVar49 = puVar19[-1];
            uVar48 = puVar19[-2];
            uVar52 = puVar19[1];
            uVar51 = *puVar19;
            uVar24 = uVar24 - 8;
            pfVar7 = pfVar7 + 8;
            puVar19[-1] = *(undefined8 *)(pfVar11 + -2);
            puVar19[-2] = uVar47;
            puVar19[1] = uVar45;
            *puVar19 = uVar44;
            *(undefined8 *)(pfVar11 + -2) = uVar49;
            *(undefined8 *)(pfVar11 + -4) = uVar48;
            *(undefined8 *)(pfVar11 + 2) = uVar52;
            *(undefined8 *)pfVar11 = uVar51;
          } while (uVar24 != 0);
          if (uVar36 == (uVar36 & 0xfffffffffffffff8)) goto LAB_00f6dcc8;
        }
        lVar26 = lVar26 - (iVar13 - iVar38);
        do {
          fVar41 = pfVar20[lVar26];
          bVar4 = lVar26 != -1;
          pfVar20[lVar26] = pfVar31[(long)(iVar21 + iVar38) * 9 + lVar26];
          pfVar31[(long)(iVar21 + iVar38) * 9 + lVar26] = fVar41;
          lVar26 = lVar26 + 1;
        } while (bVar4);
      }
LAB_00f6dcc8:
      fVar41 = param_1[lVar22 * 10];
      fVar43 = param_3[lVar18];
      fVar46 = param_3[lVar22];
      param_1[lVar22 * 10] = param_1[lVar18 * 10];
      param_1[lVar18 * 10] = fVar41;
      param_3[lVar22] = fVar43;
      param_3[lVar18] = fVar46;
      if (1 < iVar38) {
        uVar24 = -(ulong)((uint)(iVar21 + iVar38) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar21 + iVar38) << 2;
        lVar26 = 1;
        do {
          fVar41 = pfVar5[lVar26];
          lVar27 = lVar26 + 1;
          pfVar5[lVar26] = *(float *)((long)pfVar20 + uVar24);
          *(float *)((long)pfVar20 + uVar24) = fVar41;
          uVar24 = uVar24 + 0x24;
          lVar26 = lVar27;
        } while (lVar22 + lVar27 < lVar18);
      }
    }
LAB_00f6dd38:
    fVar41 = param_1[lVar22 * 10];
    uVar17 = 8 - lVar22;
    param_1[lVar22 * 10] = SQRT(fVar41);
    uVar24 = uVar17;
    if ((((ulong)(param_1 + lVar22 * 10 + 1) & 3) == 0) &&
       (uVar24 = (ulong)-((uint)(param_1 + lVar22 * 10 + 1) >> 2) & 3, uVar17 <= uVar24)) {
      uVar24 = uVar17;
    }
    fVar41 = 1.0 / SQRT(fVar41);
    lVar18 = uVar17 - uVar24;
    if (0 < (long)uVar24) {
      lVar26 = 0;
      do {
        lVar27 = lVar26 + 4;
        *(float *)((long)pfVar5 + lVar26 + 4) = fVar41 * *(float *)((long)pfVar5 + lVar26 + 4);
        lVar26 = lVar27;
      } while (uVar24 * 4 - lVar27 != 0);
    }
    iVar21 = (int)lVar18 + ((uint)(int)(char)lVar18 >> 0xd & 3);
    uVar2 = iVar21 * 0x1000000 >> 0x1a;
    uVar32 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    lVar26 = uVar32 + uVar24;
    if (3 < lVar18) {
      lVar18 = uVar24 * 4 + 4;
      uVar36 = uVar24;
      do {
        uVar44 = ((undefined8 *)((long)pfVar5 + lVar18))[1];
        uVar47 = *(undefined8 *)((long)pfVar5 + lVar18);
        uVar36 = uVar36 + 4;
        ((undefined8 *)((long)pfVar5 + lVar18))[1] =
             CONCAT44(fVar41 * (float)((ulong)uVar44 >> 0x20),fVar41 * (float)uVar44);
        *(undefined8 *)((long)pfVar5 + lVar18) =
             CONCAT44(fVar41 * (float)((ulong)uVar47 >> 0x20),fVar41 * (float)uVar47);
        lVar18 = lVar18 + 0x10;
      } while ((long)uVar36 < lVar26);
    }
    if (lVar26 < (long)uVar17) {
      uVar17 = ((8 - lVar22) - uVar24) - uVar32;
      if (7 < uVar17) {
        uVar32 = (lVar15 - uVar24) - uVar32 & 0xfffffffffffffff8;
        lVar18 = ((long)((ulong)(uint)(int)(char)iVar21 << 0x20) >> 0x22) * 0x10 + uVar24 * 4;
        do {
          uVar44 = *(undefined8 *)((long)pfVar5 + lVar18 + 0xc);
          uVar47 = *(undefined8 *)((long)pfVar5 + lVar18 + 4);
          uVar48 = *(undefined8 *)((long)pfVar5 + lVar18 + 0x1c);
          uVar45 = *(undefined8 *)((long)pfVar5 + lVar18 + 0x14);
          uVar32 = uVar32 - 8;
          *(ulong *)((long)pfVar5 + lVar18 + 0xc) =
               CONCAT44(fVar41 * (float)((ulong)uVar44 >> 0x20),fVar41 * (float)uVar44);
          *(ulong *)((long)pfVar5 + lVar18 + 4) =
               CONCAT44(fVar41 * (float)((ulong)uVar47 >> 0x20),fVar41 * (float)uVar47);
          *(ulong *)((long)pfVar5 + lVar18 + 0x1c) =
               CONCAT44(fVar41 * (float)((ulong)uVar48 >> 0x20),fVar41 * (float)uVar48);
          *(ulong *)((long)pfVar5 + lVar18 + 0x14) =
               CONCAT44(fVar41 * (float)((ulong)uVar45 >> 0x20),fVar41 * (float)uVar45);
          lVar18 = lVar18 + 0x20;
        } while (uVar32 != 0);
        lVar26 = lVar26 + (uVar17 & 0xfffffffffffffff8);
        if (uVar17 == (uVar17 & 0xfffffffffffffff8)) goto LAB_00f6de90;
      }
      do {
        lVar18 = lVar26 + 1;
        pfVar5[lVar26 + 1] = fVar41 * pfVar5[lVar26 + 1];
        lVar26 = lVar18;
      } while (lVar15 != lVar18);
    }
LAB_00f6de90:
    if ((int)local_a8 < 9) {
      lVar18 = 0;
      uVar17 = -(local_a8 >> 0x1f) & 0xfffffffc00000000 | local_a8 << 2;
      lVar1 = local_a8 * 0x24 + uVar17;
      puVar40 = (undefined8 *)((long)local_b8 + uVar17);
      lVar25 = 9 - (long)(int)local_a8;
      lVar27 = (long)param_1 + lVar1;
      lVar26 = (long)local_b0 + uVar17;
      puVar19 = (undefined8 *)((long)(param_1 + 4) + lVar1);
      uVar24 = local_a8;
      lVar39 = lVar25;
      do {
        uVar36 = (ulong)(9 - (int)uVar24);
        uVar32 = uVar36;
        if ((((ulong)(param_1 + uVar24 * 9 + (9 - uVar36)) & 3) == 0) &&
           (uVar32 = (ulong)-((uint)(param_1 + uVar24 * 9 + (9 - uVar36)) >> 2) & 3,
           (long)uVar36 <= (long)uVar32)) {
          uVar32 = uVar36;
        }
        fVar41 = param_1[lVar22 * 9 + uVar24];
        uVar37 = (uint)(uVar36 - uVar32);
        uVar2 = uVar37 + 3;
        if (-1 < (int)uVar37) {
          uVar2 = uVar37;
        }
        uVar6 = (long)param_1 + lVar1 + lVar18 * 0x28;
        uVar12 = (long)param_1 + lVar22 * 0x24 + uVar17 + lVar18 * 4;
        if (0 < (long)uVar32) {
          if ((uVar32 < 8) || ((uVar6 < uVar12 + uVar32 * 4 && (uVar12 < uVar6 + uVar32 * 4)))) {
            uVar10 = 0;
          }
          else {
            uVar10 = uVar32 & 0xfffffffffffffff8;
            puVar9 = puVar19;
            uVar8 = uVar10;
            puVar30 = puVar40;
            do {
              puVar3 = puVar30 + -1;
              uVar47 = puVar30[-2];
              uVar45 = puVar30[1];
              uVar44 = *puVar30;
              uVar8 = uVar8 - 8;
              puVar30 = puVar30 + 4;
              puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) -
                                    fVar41 * (float)((ulong)*puVar3 >> 0x20),
                                    (float)puVar9[-1] - fVar41 * (float)*puVar3);
              puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) -
                                    fVar41 * (float)((ulong)uVar47 >> 0x20),
                                    (float)puVar9[-2] - fVar41 * (float)uVar47);
              puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) -
                                   fVar41 * (float)((ulong)uVar45 >> 0x20),
                                   (float)puVar9[1] - fVar41 * (float)uVar45);
              *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) -
                                 fVar41 * (float)((ulong)uVar44 >> 0x20),
                                 (float)*puVar9 - fVar41 * (float)uVar44);
              puVar9 = puVar9 + 4;
            } while (uVar8 != 0);
            if (uVar32 == uVar10) goto LAB_00f6dfd4;
          }
          lVar28 = uVar32 - uVar10;
          pfVar7 = (float *)(lVar26 + uVar10 * 4);
          pfVar11 = (float *)(lVar27 + uVar10 * 4);
          do {
            lVar28 = lVar28 + -1;
            *pfVar11 = *pfVar11 - *pfVar7 * fVar41;
            pfVar7 = pfVar7 + 1;
            pfVar11 = pfVar11 + 1;
          } while (lVar28 != 0);
        }
LAB_00f6dfd4:
        uVar10 = -(ulong)((uint)((int)uVar2 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)((int)uVar2 >> 2) << 2;
        lVar28 = uVar10 + uVar32;
        if (3 < (long)(uVar36 - uVar32)) {
          lVar29 = uVar32 << 2;
          uVar8 = uVar32;
          do {
            uVar44 = ((undefined8 *)(lVar26 + lVar29))[1];
            uVar47 = *(undefined8 *)(lVar26 + lVar29);
            uVar48 = ((undefined8 *)(lVar27 + lVar29))[1];
            uVar45 = *(undefined8 *)(lVar27 + lVar29);
            uVar8 = uVar8 + 4;
            ((undefined8 *)(lVar27 + lVar29))[1] =
                 CONCAT44((float)((ulong)uVar48 >> 0x20) - fVar41 * (float)((ulong)uVar44 >> 0x20),
                          (float)uVar48 - fVar41 * (float)uVar44);
            *(undefined8 *)(lVar27 + lVar29) =
                 CONCAT44((float)((ulong)uVar45 >> 0x20) - fVar41 * (float)((ulong)uVar47 >> 0x20),
                          (float)uVar45 - fVar41 * (float)uVar47);
            lVar29 = lVar29 + 0x10;
          } while ((long)uVar8 < lVar28);
        }
        if (lVar28 < (long)uVar36) {
          uVar36 = ((lVar25 - lVar18) - uVar32) - uVar10;
          if ((7 < uVar36) &&
             ((lVar29 = ((long)((ulong)uVar2 << 0x20) >> 0x22) * 0x10 + uVar32 * 4,
              pfVar16 <= (float *)(uVar6 + lVar29) ||
              (param_1 + lVar18 * 9 + local_a8 * 9 + 9 <= (float *)(uVar12 + lVar29))))) {
            lVar28 = lVar28 + (uVar36 & 0xfffffffffffffff8);
            uVar32 = (lVar39 - uVar32) - uVar10 & 0xfffffffffffffff8;
            do {
              puVar30 = (undefined8 *)((long)puVar40 + lVar29);
              puVar9 = (undefined8 *)((long)puVar19 + lVar29);
              uVar47 = puVar30[-2];
              uVar45 = puVar30[1];
              uVar44 = *puVar30;
              uVar32 = uVar32 - 8;
              lVar29 = lVar29 + 0x20;
              puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) -
                                    fVar41 * (float)((ulong)puVar30[-1] >> 0x20),
                                    (float)puVar9[-1] - fVar41 * (float)puVar30[-1]);
              puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) -
                                    fVar41 * (float)((ulong)uVar47 >> 0x20),
                                    (float)puVar9[-2] - fVar41 * (float)uVar47);
              puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) -
                                   fVar41 * (float)((ulong)uVar45 >> 0x20),
                                   (float)puVar9[1] - fVar41 * (float)uVar45);
              *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) -
                                 fVar41 * (float)((ulong)uVar44 >> 0x20),
                                 (float)*puVar9 - fVar41 * (float)uVar44);
            } while (uVar32 != 0);
            if (uVar36 == (uVar36 & 0xfffffffffffffff8)) goto LAB_00f6def0;
          }
          do {
            lVar29 = lVar28 * 4;
            lVar28 = lVar28 + 1;
            *(float *)(lVar27 + lVar29) =
                 *(float *)(lVar27 + lVar29) - *(float *)(lVar26 + lVar29) * fVar41;
          } while (lVar39 != lVar28);
        }
LAB_00f6def0:
        uVar24 = uVar24 + 1;
        lVar18 = lVar18 + 1;
        puVar19 = puVar19 + 5;
        puVar40 = (undefined8 *)((long)puVar40 + 4);
        lVar26 = lVar26 + 4;
        lVar27 = lVar27 + 0x28;
        lVar39 = lVar39 + -1;
      } while (uVar24 != 9);
    }
    lVar22 = lVar22 + 1;
    local_b8 = local_b8 + 9;
    uVar35 = uVar35 - 1;
    lVar14 = lVar14 + 0x28;
    pfVar23 = pfVar23 + 10;
    pfVar34 = pfVar34 + 1;
    lVar33 = lVar33 + 0x24;
    lVar15 = lVar15 + -1;
    pfVar20 = pfVar20 + 9;
    pfVar5 = pfVar5 + 10;
    local_b0 = local_b0 + 9;
    if (lVar22 == 9) goto LAB_00f6e1f8;
  } while( true );
}


// ==== 00f6e438  FUN_00f6e438  size=664

void FUN_00f6e438(undefined8 *param_1)

{
  **(undefined4 **)*param_1 = **(undefined4 **)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 4) = *(undefined4 *)(*(long *)param_1[1] + 4);
  *(undefined4 *)(*(long *)*param_1 + 8) = *(undefined4 *)(*(long *)param_1[1] + 8);
  *(undefined4 *)(*(long *)*param_1 + 0xc) = *(undefined4 *)(*(long *)param_1[1] + 0xc);
  *(undefined4 *)(*(long *)*param_1 + 0x10) = *(undefined4 *)(*(long *)param_1[1] + 0x10);
  *(undefined4 *)(*(long *)*param_1 + 0x14) = *(undefined4 *)(*(long *)param_1[1] + 0x14);
  *(undefined4 *)(*(long *)*param_1 + 0x18) = *(undefined4 *)(*(long *)param_1[1] + 0x18);
  *(undefined4 *)(*(long *)*param_1 + 0x1c) = *(undefined4 *)(*(long *)param_1[1] + 0x1c);
  *(undefined4 *)(*(long *)*param_1 + 0x20) = *(undefined4 *)(*(long *)param_1[1] + 0x20);
  *(undefined4 *)(*(long *)*param_1 + 0x28) = *(undefined4 *)(*(long *)param_1[1] + 0x28);
  *(undefined4 *)(*(long *)*param_1 + 0x2c) = *(undefined4 *)(*(long *)param_1[1] + 0x2c);
  *(undefined4 *)(*(long *)*param_1 + 0x30) = *(undefined4 *)(*(long *)param_1[1] + 0x30);
  *(undefined4 *)(*(long *)*param_1 + 0x34) = *(undefined4 *)(*(long *)param_1[1] + 0x34);
  *(undefined4 *)(*(long *)*param_1 + 0x38) = *(undefined4 *)(*(long *)param_1[1] + 0x38);
  *(undefined4 *)(*(long *)*param_1 + 0x3c) = *(undefined4 *)(*(long *)param_1[1] + 0x3c);
  *(undefined4 *)(*(long *)*param_1 + 0x40) = *(undefined4 *)(*(long *)param_1[1] + 0x40);
  *(undefined4 *)(*(long *)*param_1 + 0x44) = *(undefined4 *)(*(long *)param_1[1] + 0x44);
  *(undefined4 *)(*(long *)*param_1 + 0x50) = *(undefined4 *)(*(long *)param_1[1] + 0x50);
  *(undefined4 *)(*(long *)*param_1 + 0x54) = *(undefined4 *)(*(long *)param_1[1] + 0x54);
  *(undefined4 *)(*(long *)*param_1 + 0x58) = *(undefined4 *)(*(long *)param_1[1] + 0x58);
  *(undefined4 *)(*(long *)*param_1 + 0x5c) = *(undefined4 *)(*(long *)param_1[1] + 0x5c);
  *(undefined4 *)(*(long *)*param_1 + 0x60) = *(undefined4 *)(*(long *)param_1[1] + 0x60);
  *(undefined4 *)(*(long *)*param_1 + 100) = *(undefined4 *)(*(long *)param_1[1] + 100);
  *(undefined4 *)(*(long *)*param_1 + 0x68) = *(undefined4 *)(*(long *)param_1[1] + 0x68);
  *(undefined4 *)(*(long *)*param_1 + 0x78) = *(undefined4 *)(*(long *)param_1[1] + 0x78);
  *(undefined4 *)(*(long *)*param_1 + 0x7c) = *(undefined4 *)(*(long *)param_1[1] + 0x7c);
  *(undefined4 *)(*(long *)*param_1 + 0x80) = *(undefined4 *)(*(long *)param_1[1] + 0x80);
  *(undefined4 *)(*(long *)*param_1 + 0x84) = *(undefined4 *)(*(long *)param_1[1] + 0x84);
  *(undefined4 *)(*(long *)*param_1 + 0x88) = *(undefined4 *)(*(long *)param_1[1] + 0x88);
  *(undefined4 *)(*(long *)*param_1 + 0x8c) = *(undefined4 *)(*(long *)param_1[1] + 0x8c);
  *(undefined4 *)(*(long *)*param_1 + 0xa0) = *(undefined4 *)(*(long *)param_1[1] + 0xa0);
  *(undefined4 *)(*(long *)*param_1 + 0xa4) = *(undefined4 *)(*(long *)param_1[1] + 0xa4);
  *(undefined4 *)(*(long *)*param_1 + 0xa8) = *(undefined4 *)(*(long *)param_1[1] + 0xa8);
  return;
}


// ==== 00f6e6d0  FUN_00f6e6d0  size=420

void FUN_00f6e6d0(undefined8 param_1,int *param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)*param_3;
    uVar5 = *puVar2;
    *puVar2 = puVar2[iVar1];
    puVar2[iVar1] = uVar5;
  }
  if (param_2[1] == 1) {
    iVar1 = param_2[2];
  }
  else {
    lVar3 = *param_3;
    lVar4 = (long)param_2[1] * 4;
    uVar5 = *(undefined4 *)(lVar3 + 4);
    *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(lVar3 + lVar4);
    *(undefined4 *)(lVar3 + lVar4) = uVar5;
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[3];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 8);
    *(undefined4 *)(lVar4 + 8) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[4];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0xc);
    *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[5];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x10);
    *(undefined4 *)(lVar4 + 0x10) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[5];
  }
  if (iVar1 == 5) {
    iVar1 = param_2[6];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x14);
    *(undefined4 *)(lVar4 + 0x14) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[6];
  }
  if (iVar1 == 6) {
    iVar1 = param_2[7];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x18);
    *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[7];
  }
  if (iVar1 == 7) {
    iVar1 = param_2[8];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x1c);
    *(undefined4 *)(lVar4 + 0x1c) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[8];
  }
  if (iVar1 != 8) {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x20);
    *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    FUN_00f6e874(param_1,param_3);
    return;
  }
  FUN_00f6e874(param_1,param_3);
  return;
}


// ==== 00f6e874  FUN_00f6e874  size=268

void FUN_00f6e874(undefined8 param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_00f6e954;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00f6e900;
        }
      }
LAB_00f6e954:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00f6e900:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00f6e90c to 00f6e91b has its CatchHandler @ 00f6e980 */
  FUN_00f4641c(9,param_1,9);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f6e9a0  FUN_00f6e9a0  size=168

void FUN_00f6e9a0(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  local_48 = param_2[1];
  lVar1 = param_2[2];
  local_60 = 0;
  local_58 = 0;
  lStack_40 = 9;
  local_50 = lVar1;
  local_28 = local_48;
  FUN_009a6880(&lStack_40,&local_50,&local_28,1);
  local_38 = lStack_40 * local_50;
  lStack_30 = local_48 * lStack_40;
                    /* try { // try from 00f6ea00 to 00f6ea17 has its CatchHandler @ 00f6ea48 */
  FUN_00f6ea84(9,lVar1,param_1,9,*param_2,param_2[3],&local_60);
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  return;
}


// ==== 00f6ea84  FUN_00f6ea84  size=2432

void FUN_00f6ea84(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  float *pfVar10;
  undefined8 *puVar11;
  float *pfVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined1 *puVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auStack_240 [8];
  long local_238;
  undefined1 *local_230;
  ulong local_228;
  undefined1 *local_220;
  ulong local_218;
  long local_210;
  long local_208;
  long local_200;
  ulong local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  long local_1e0;
  undefined8 *local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  ulong local_1b0;
  undefined1 *local_1a8;
  long local_1a0;
  ulong local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  long local_178;
  ulong local_170;
  long local_168;
  undefined8 *local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined1 *local_138;
  ulong local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long lStack_100;
  undefined1 *local_f8;
  long local_f0;
  ulong local_e8;
  ulong local_e0;
  long local_d8;
  undefined8 *local_d0;
  long local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  long lStack_a8;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar28 = tpidr_el0;
  local_80 = *(long *)(lVar28 + 0x28);
  local_190 = param_7[2];
  uVar31 = param_7[4];
  uVar30 = local_190;
  if ((long)param_2 <= (long)local_190) {
    uVar30 = param_2;
  }
  uVar23 = uVar30 * uVar31;
  local_1f0 = param_1;
  if (uVar23 >> 0x3e != 0) goto LAB_00f6f384;
  puVar17 = (undefined1 *)*param_7;
  puVar24 = auStack_240;
  local_f8 = puVar17;
  local_f0 = param_6;
  if (puVar17 == (undefined1 *)0x0) {
    if (uVar23 < 0x8001) {
      local_f8 = auStack_240 + -(uVar23 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar17 = (undefined1 *)0x0;
      puVar24 = local_f8;
    }
    else {
      pvVar6 = malloc(uVar23 * 4 + 0x10);
      if (pvVar6 == (void *)0x0) {
LAB_00f6f384:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_f8 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_f8 + -8) = pvVar6;
      if (local_f8 == (undefined1 *)0x0) goto LAB_00f6f384;
      puVar17 = (undefined1 *)*param_7;
      puVar24 = auStack_240;
    }
  }
  puVar3 = local_f8;
  if (puVar17 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  uVar19 = uVar31 * local_1f0;
  if (uVar19 >> 0x3e != 0) {
    uVar8 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00f6f3c0 to 00f6f3d7 has its CatchHandler @ 00f6f414 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar18 = (undefined1 *)param_7[1];
  puVar17 = puVar18;
  local_218 = uVar23;
  if (puVar18 == (undefined1 *)0x0) {
    if (0x8000 < uVar19) {
      pvVar6 = malloc(uVar19 * 4 + 0x10);
      if (pvVar6 != (void *)0x0) {
        puVar17 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar17 + -8) = pvVar6;
        if (puVar17 != (undefined1 *)0x0) {
          puVar18 = (undefined1 *)param_7[1];
          goto LAB_00f6ebe8;
        }
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f6f3e8 to 00f6f3ff has its CatchHandler @ 00f6f404 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar24 = puVar24 + -(uVar19 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar18 = (undefined1 *)0x0;
    puVar17 = puVar24;
  }
LAB_00f6ebe8:
  local_230 = puVar17;
  if (puVar18 != (undefined1 *)0x0) {
    local_230 = (undefined1 *)0x0;
  }
  local_238 = lVar28;
  local_228 = uVar19;
  local_220 = puVar3;
  if (0 < (long)local_1f0) {
    local_1d8 = (undefined8 *)(param_5 + 0x10);
    local_1d0 = 0;
    local_1a0 = uVar30 << 2;
    local_150 = local_f0 * 0xc;
    local_120 = local_f0 * 0x30;
    local_208 = uVar31 * (param_4 + 1) * 4;
    local_198 = local_190;
    if ((long)param_2 <= (long)local_190) {
      local_198 = param_2;
    }
    local_210 = uVar31 * local_f0;
    lVar28 = 0;
    lVar27 = local_f0 * 4;
    local_200 = local_210 * 4;
    lVar14 = local_f0;
    uVar23 = local_1f0;
    local_1f8 = uVar31;
    local_1e0 = param_5;
    local_1c8 = param_3;
    local_188 = uVar30;
    local_180 = param_2;
    local_138 = puVar17;
    do {
      uVar31 = local_1f0 - lVar28;
      uVar30 = local_1f8;
      if ((long)uVar23 <= (long)local_1f8) {
        uVar30 = uVar23;
      }
      local_1e8 = uVar23 - local_1f8;
      local_1b0 = local_1f8;
      if (local_1e8 == 0 || (long)uVar23 < (long)local_1f8) {
        local_1b0 = uVar23;
      }
      local_130 = local_1f8;
      if ((long)uVar31 <= (long)local_1f8) {
        local_130 = uVar31;
      }
      local_178 = uVar31 - local_130;
      lVar15 = local_130 + lVar28;
      local_1a8 = local_138 + local_130 * local_130 * 4;
      if (0 < local_178) {
        local_b0 = param_3 + (lVar15 + lVar28 * param_4) * 4;
                    /* try { // try from 00f6edc8 to 00f6edef has its CatchHandler @ 00f6f41c */
        lStack_a8 = param_4;
        FUN_00c695c0(auStack_90,local_1a8,&local_b0,local_130,local_178,0,0);
        lVar14 = local_f0;
      }
      uVar31 = local_130;
      local_118 = lVar28;
      if (0 < (long)local_130) {
        lVar25 = uVar30 * 0x30;
        lVar28 = 0;
        puVar17 = local_138;
        lVar29 = local_1c8;
        do {
          if (lVar28 != 0) {
            uVar23 = uVar30;
            if (0xb < (long)uVar30) {
              uVar23 = 0xc;
            }
                    /* try { // try from 00f6ee54 to 00f6ee6f has its CatchHandler @ 00f6f424 */
            local_b0 = lVar29;
            lStack_a8 = param_4;
            FUN_00f6f480(auStack_98,puVar17,&local_b0,lVar28,uVar23,uVar31,0);
            lVar14 = local_f0;
            uVar31 = local_130;
          }
          lVar28 = lVar28 + 0xc;
          uVar30 = uVar30 - 0xc;
          puVar17 = puVar17 + lVar25;
          lVar29 = lVar29 + 0x30;
        } while (lVar28 < (long)uVar31);
      }
      if (0 < (long)local_180) {
        lVar28 = 0;
        lVar29 = 0;
        local_1b8 = local_210 * local_1d0;
        local_1c0 = lVar15 * lVar14;
        local_158 = local_1e0;
        local_160 = local_1d8;
        uVar19 = local_180;
        uVar23 = local_180;
        uVar30 = local_188;
        do {
          uVar4 = local_190;
          if ((long)uVar23 <= (long)local_190) {
            uVar4 = uVar23;
          }
          if ((long)uVar19 <= (long)uVar4) {
            uVar4 = uVar19;
          }
          uVar20 = uVar23 - uVar30 * lVar28;
          uVar5 = local_198;
          if ((long)uVar20 <= (long)local_198) {
            uVar5 = uVar20;
          }
          local_e0 = uVar23 - lVar29;
          if ((long)uVar30 <= (long)(uVar23 - lVar29)) {
            local_e0 = uVar30;
          }
          local_170 = uVar19;
          local_168 = lVar28;
          local_128 = lVar29;
          if (0 < (long)uVar31) {
            lVar15 = 0;
            uVar23 = uVar4 & 0xfffffffffffffff8;
            local_140 = local_1b8 + uVar30 * lVar28;
            uVar19 = uVar5 & 0xfffffffffffffff8;
            local_d8 = 0;
            local_110 = param_5 + lVar29 * 4;
            local_148 = uVar5 + local_140;
            lVar28 = local_158;
            puVar16 = local_160;
            uVar30 = local_1b0;
            do {
              uVar20 = local_e0;
              puVar17 = local_f8;
              local_e8 = uVar30 - 0xc;
              if (0xb < (long)uVar30) {
                uVar30 = 0xc;
              }
              lVar29 = uVar31 - lVar15;
              uVar26 = uVar30;
              if ((long)uVar30 < 2) {
                uVar26 = 1;
              }
              lVar25 = lVar29;
              if (0xb < lVar29) {
                lVar25 = 0xc;
              }
              lVar1 = lVar15 + local_118;
              lStack_a8 = lVar14;
              local_d0 = puVar16;
              local_c8 = lVar28;
              local_c0 = lVar25;
              local_b8 = uVar30;
              if (lVar15 != 0) {
                local_b0 = param_5 + (local_128 + lVar1 * lVar14) * 4;
                puVar3 = local_138 + lVar15 * uVar31 * 4;
                    /* try { // try from 00f6f018 to 00f6f04b has its CatchHandler @ 00f6f428 */
                local_108 = lVar29;
                lStack_100 = lVar15;
                *(undefined8 *)(puVar24 + -0x18) = 0;
                *(undefined8 *)(puVar24 + -0x10) = 0;
                *(ulong *)(puVar24 + -0x20) = uVar31;
                FUN_009a4918(0xbf800000,auStack_88,&local_b0,puVar17,puVar3,uVar20,lVar15,lVar25,
                             uVar31);
                lStack_a8 = local_f0;
                lVar15 = lStack_100;
                lVar29 = local_108;
                uVar31 = local_130;
              }
              if (0 < lVar29) {
                if ((long)local_e0 < 1) {
                  do {
                    uVar26 = uVar26 - 1;
                  } while (uVar26 != 0);
                }
                else {
                  lVar28 = 0;
                  lVar14 = local_140 + local_150 * local_d8;
                  lVar29 = local_148 + local_150 * local_d8;
                  lVar25 = local_c8;
                  puVar16 = local_d0;
                  do {
                    lVar2 = lVar28 + lVar1;
                    if (lVar28 != 0) {
                      lVar21 = 0;
                      puVar7 = local_d0;
                      lVar22 = local_c8;
                      do {
                        fVar32 = *(float *)(param_3 + (lVar2 + (lVar21 + lVar1) * param_4) * 4);
                        if ((uVar5 < 8) ||
                           ((uVar30 = uVar23, puVar11 = puVar16, puVar13 = puVar7,
                            (ulong)(param_5 + (lVar14 + lVar28 * lStack_a8) * 4) <
                            (ulong)(param_5 + (lVar29 + lVar21 * lStack_a8) * 4) &&
                            ((ulong)(param_5 + (lVar14 + lVar21 * lStack_a8) * 4) <
                             (ulong)(param_5 + (lVar29 + lVar28 * lStack_a8) * 4))))) {
                          uVar30 = 0;
LAB_00f6f12c:
                          lVar9 = uVar4 - uVar30;
                          pfVar10 = (float *)(lVar25 + uVar30 * 4);
                          pfVar12 = (float *)(lVar22 + uVar30 * 4);
                          do {
                            lVar9 = lVar9 + -1;
                            *pfVar10 = *pfVar10 - *pfVar12 * fVar32;
                            pfVar10 = pfVar10 + 1;
                            pfVar12 = pfVar12 + 1;
                          } while (lVar9 != 0);
                        }
                        else {
                          do {
                            uVar8 = puVar13[-2];
                            uVar34 = puVar13[1];
                            uVar33 = *puVar13;
                            uVar30 = uVar30 - 8;
                            puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) -
                                                   fVar32 * (float)((ulong)puVar13[-1] >> 0x20),
                                                   (float)puVar11[-1] - fVar32 * (float)puVar13[-1])
                            ;
                            puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) -
                                                   fVar32 * (float)((ulong)uVar8 >> 0x20),
                                                   (float)puVar11[-2] - fVar32 * (float)uVar8);
                            puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) -
                                                  fVar32 * (float)((ulong)uVar34 >> 0x20),
                                                  (float)puVar11[1] - fVar32 * (float)uVar34);
                            *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) -
                                                fVar32 * (float)((ulong)uVar33 >> 0x20),
                                                (float)*puVar11 - fVar32 * (float)uVar33);
                            puVar11 = puVar11 + 4;
                            puVar13 = puVar13 + 4;
                          } while (uVar30 != 0);
                          uVar30 = uVar19;
                          if (uVar5 != uVar19) goto LAB_00f6f12c;
                        }
                        lVar21 = lVar21 + 1;
                        puVar7 = (undefined8 *)((long)puVar7 + lVar27);
                        lVar22 = lVar22 + lVar27;
                      } while (lVar21 != lVar28);
                    }
                    fVar32 = 1.0 / *(float *)(param_3 + (lVar2 + lVar2 * param_4) * 4);
                    uVar30 = uVar23;
                    puVar7 = puVar16;
                    if (uVar5 < 8) {
                      uVar30 = 0;
LAB_00f6f1ec:
                      do {
                        uVar20 = uVar30 + 1;
                        *(float *)(lVar25 + uVar30 * 4) = fVar32 * *(float *)(lVar25 + uVar30 * 4);
                        uVar30 = uVar20;
                      } while (uVar4 != uVar20);
                    }
                    else {
                      do {
                        uVar30 = uVar30 - 8;
                        puVar7[-1] = CONCAT44(fVar32 * (float)((ulong)puVar7[-1] >> 0x20),
                                              fVar32 * (float)puVar7[-1]);
                        puVar7[-2] = CONCAT44(fVar32 * (float)((ulong)puVar7[-2] >> 0x20),
                                              fVar32 * (float)puVar7[-2]);
                        puVar7[1] = CONCAT44(fVar32 * (float)((ulong)puVar7[1] >> 0x20),
                                             fVar32 * (float)puVar7[1]);
                        *puVar7 = CONCAT44(fVar32 * (float)((ulong)*puVar7 >> 0x20),
                                           fVar32 * (float)*puVar7);
                        puVar7 = puVar7 + 4;
                      } while (uVar30 != 0);
                      uVar30 = uVar19;
                      if (uVar5 != uVar19) goto LAB_00f6f1ec;
                    }
                    lVar28 = lVar28 + 1;
                    puVar16 = (undefined8 *)((long)puVar16 + lVar27);
                    lVar25 = lVar25 + lVar27;
                  } while (lVar28 < (long)local_b8);
                }
              }
              local_b0 = local_110 + lVar1 * lStack_a8 * 4;
                    /* try { // try from 00f6f224 to 00f6f247 has its CatchHandler @ 00f6f42c */
              FUN_00c66db0(auStack_a0,local_f8,&local_b0,local_c0,local_e0,uVar31);
              lVar15 = lVar15 + 0xc;
              local_d8 = local_d8 + 1;
              puVar16 = (undefined8 *)((long)local_d0 + local_120);
              lVar28 = local_c8 + local_120;
              lVar14 = local_f0;
              uVar30 = local_e8;
            } while (lVar15 < (long)uVar31);
          }
          lVar29 = local_128;
          uVar23 = local_180;
          uVar30 = local_188;
          if (0 < local_178) {
            local_b0 = param_5 + (local_128 + local_1c0) * 4;
                    /* try { // try from 00f6f2b4 to 00f6f2f3 has its CatchHandler @ 00f6f420 */
            lStack_a8 = lVar14;
            *(undefined8 *)(puVar24 + -0x20) = 0xffffffffffffffff;
            uVar19 = local_e0;
            puVar3 = local_f8;
            lVar28 = local_178;
            puVar17 = local_1a8;
            *(undefined8 *)(puVar24 + -0x18) = 0;
            *(undefined8 *)(puVar24 + -0x10) = 0;
            FUN_009a4918(0xbf800000,auStack_88,&local_b0,puVar3,puVar17,uVar19,uVar31,lVar28,
                         0xffffffffffffffff);
            lVar14 = local_f0;
            uVar31 = local_130;
          }
          lVar29 = lVar29 + uVar30;
          uVar19 = local_170 - uVar30;
          lVar28 = local_168 + 1;
          local_160 = (undefined8 *)((long)local_160 + local_1a0);
          local_158 = local_158 + local_1a0;
        } while (lVar29 < (long)uVar23);
      }
      local_1d0 = local_1d0 + 1;
      lVar28 = local_118 + local_1f8;
      local_1c8 = local_1c8 + local_208;
      local_1d8 = (undefined8 *)((long)local_1d8 + local_200);
      local_1e0 = local_1e0 + local_200;
      uVar23 = local_1e8;
    } while (lVar28 < (long)local_1f0);
  }
  if ((0x8000 < local_228) && (local_230 != (undefined1 *)0x0)) {
    free(*(void **)(local_230 + -8));
  }
  lVar28 = local_238;
  if ((0x8000 < local_218) && (local_220 != (undefined1 *)0x0)) {
    free(*(void **)(local_220 + -8));
  }
  if (*(long *)(lVar28 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f6f480  FUN_00f6f480  size=264

void FUN_00f6f480(undefined8 param_1,long param_2,long *param_3,long param_4,ulong param_5,
                 long param_6,long param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  uVar4 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar4 = param_5;
  }
  uVar4 = uVar4 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar6 = 0;
  }
  else if (param_4 < 1) {
    uVar1 = uVar4;
    if ((long)uVar4 < 5) {
      uVar1 = 4;
    }
    lVar6 = param_6 * 4 + (uVar1 - 1 >> 2) * (param_6 * 4 + param_4 * -4) + param_4 * -4;
  }
  else {
    lVar7 = 0;
    lVar5 = 0;
    do {
      lVar6 = param_6 * 4 + param_4 * -4 + lVar5;
      lVar8 = 0;
      do {
        lVar6 = lVar6 + 4;
        puVar2 = (undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar8) * 4);
        uVar9 = *puVar2;
        puVar3 = (undefined8 *)(param_2 + param_7 * 0x10 + lVar5 * 4 + lVar8 * 0x10);
        puVar3[1] = puVar2[1];
        *puVar3 = uVar9;
        lVar8 = lVar8 + 1;
      } while (param_4 != lVar8);
      lVar7 = lVar7 + 4;
      lVar5 = lVar6;
    } while (lVar7 < (long)uVar4);
  }
  if (((long)uVar4 < (long)param_5) && (0 < param_4)) {
    do {
      lVar7 = 0;
      do {
        *(undefined4 *)(param_2 + (param_7 + lVar6) * 4 + lVar7 * 4) =
             *(undefined4 *)(*param_3 + (uVar4 + param_3[1] * lVar7) * 4);
        lVar7 = lVar7 + 1;
      } while (param_4 != lVar7);
      uVar4 = uVar4 + 1;
      lVar6 = (param_6 - param_4) + lVar6 + lVar7;
    } while (uVar4 != param_5);
  }
  return;
}


// ==== 00f6f588  FUN_00f6f588  size=376

void FUN_00f6f588(long *param_1,long param_2,long *param_3)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  undefined1 auStack_68 [8];
  long *local_60;
  undefined4 *puStack_58;
  undefined1 *local_50;
  long *local_48;
  long alStack_40 [2];
  long local_30;
  undefined4 local_28 [2];
  
  if (0 < param_3[1]) {
    lVar7 = param_1[1];
    lVar6 = param_1[2];
    if (lVar7 + param_3[1] + lVar6 < 0x14) {
      if (lVar7 < 1) {
        return;
      }
      if (lVar6 < 1) {
        return;
      }
      lVar5 = param_1[3];
      pfVar3 = (float *)*param_3;
      lVar4 = *param_1;
      lVar2 = 0;
      do {
        if (0 < lVar6) {
          lVar7 = 0;
          pfVar1 = (float *)(param_2 + lVar2 * 4);
          pfVar8 = pfVar3;
          do {
            *(float *)(lVar4 + lVar7 * 4) =
                 *pfVar1 + *pfVar8 * pfVar1[9] * pfVar8[0x32] +
                 pfVar1[0x12] + pfVar8[100] * pfVar1[0x1b] * pfVar8[0x96] +
                 pfVar1[0x24] + pfVar8[200] * pfVar1[0x2d] * pfVar8[0xfa] +
                 pfVar1[0x36] +
                 pfVar8[300] * (pfVar1[0x3f] + pfVar8[0x15e] * pfVar1[0x48] * pfVar8[400]);
            lVar6 = param_1[2];
            lVar7 = lVar7 + 1;
            pfVar8 = pfVar8 + 1;
          } while (lVar7 < lVar6);
          lVar7 = param_1[1];
        }
        lVar2 = lVar2 + 1;
        lVar4 = lVar4 + lVar5 * 4;
      } while (lVar2 < lVar7);
      return;
    }
  }
  local_28[0] = 0;
  alStack_40[0] = *param_1;
  local_60 = alStack_40;
  puStack_58 = local_28;
  local_50 = auStack_68;
  local_30 = param_1[3];
  local_48 = param_1;
  FUN_00f37ce0(&local_60);
  local_60 = (long *)CONCAT44(local_60._4_4_,0x3f800000);
  FUN_00f6f700(param_1,param_2,param_3,&local_60);
  return;
}


// ==== 00f6f700  FUN_00f6f700  size=408

void FUN_00f6f700(undefined8 *param_1,undefined8 param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if (param_3[2] != 0) {
    local_c8 = param_1[2];
    if (local_c8 == 1) {
      local_130 = *param_1;
      uStack_128 = param_1[1];
      uStack_110 = param_1[1];
      local_118 = *param_1;
      local_108 = param_1[2];
      uStack_100 = param_1[3];
      local_e8 = 0;
      uStack_e0 = 1;
      local_f0 = 0;
      local_d8 = *param_3;
      local_d0 = param_3[1];
      lStack_a8 = param_3[3];
      local_b0 = param_3[2];
      lStack_98 = param_3[5];
      local_a0 = param_3[4];
      lStack_b8 = param_3[1];
      local_c0 = *param_3;
      lStack_78 = param_3[9];
      local_80 = param_3[8];
      lStack_68 = param_3[0xb];
      local_70 = param_3[10];
      lStack_88 = param_3[7];
      local_90 = param_3[6];
      local_60 = param_3[0xc];
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 1;
      FUN_00f6f8d4(param_2,&local_d8,&local_130);
    }
    else {
      local_c0 = param_1[1];
      if (local_c0 == 1) {
        local_d8 = *param_3;
        local_d0 = param_3[0xc];
        uStack_128 = 9;
        local_130 = param_2;
        FUN_00a35f08(*param_4,param_3[2],param_3[1],&local_d8,&local_130,*param_1,1);
      }
      else {
        uVar1 = *param_4;
        local_d8 = 0;
        local_d0 = 0;
        lStack_b8 = 9;
        FUN_00c67744(&lStack_b8,&local_c8,&local_c0,1);
        local_b0 = lStack_b8 * local_c8;
        lStack_a8 = local_c0 * lStack_b8;
                    /* try { // try from 00f6f840 to 00f6f85f has its CatchHandler @ 00f6f898 */
        FUN_00c68fc8(uVar1,param_3[2],9,9,*param_3,param_3[0xc],param_2,9,*param_1,param_1[3],
                     &local_d8,0);
        if (local_d8 != 0) {
          free(*(void **)(local_d8 + -8));
        }
        if (local_d0 != 0) {
          free(*(void **)(local_d0 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00f6f8d4  FUN_00f6f8d4  size=636

void FUN_00f6f8d4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = param_3[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00f6fb24;
  uVar20 = *param_4;
  uVar16 = uVar5 * 4;
  if (uVar5 < 0x8001) {
    puVar15 = auStack_80 + -(uVar16 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar3 = malloc(uVar16 + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_00f6fb24:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar15 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar15 + -8) = pvVar3;
    if (puVar15 == (undefined1 *)0x0) goto LAB_00f6fb24;
    uVar5 = param_3[1];
    uVar16 = uVar5 << 2;
  }
  if (0 < (long)uVar5) {
    puVar7 = (undefined1 *)*param_3;
    lVar6 = param_3[6];
    uVar11 = 0;
    if ((7 < uVar5) && (lVar6 == 1)) {
      if ((puVar15 < puVar7 + uVar5 * 4) && (puVar7 < puVar15 + uVar5 * 4)) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar5 & 0xfffffffffffffff8;
        puVar12 = (undefined8 *)(puVar15 + 0x10);
        puVar13 = (undefined8 *)(puVar7 + 0x10);
        uVar14 = uVar11;
        do {
          puVar2 = puVar13 + -1;
          uVar4 = puVar13[-2];
          uVar19 = puVar13[1];
          uVar18 = *puVar13;
          uVar14 = uVar14 - 8;
          puVar13 = puVar13 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar4;
          puVar12[1] = uVar19;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar14 != 0);
        if (uVar5 == uVar11) goto LAB_00f6fa0c;
      }
    }
    lVar9 = uVar5 - uVar11;
    puVar8 = (undefined4 *)(puVar7 + uVar11 * lVar6 * 4);
    puVar10 = (undefined4 *)(puVar15 + uVar11 * 4);
    do {
      uVar17 = *puVar8;
      lVar9 = lVar9 + -1;
      puVar8 = puVar8 + lVar6;
      *puVar10 = uVar17;
      puVar10 = puVar10 + 1;
    } while (lVar9 != 0);
  }
LAB_00f6fa0c:
  uStack_60 = 9;
  local_78 = *param_2;
  uStack_70 = param_2[0xf];
                    /* try { // try from 00f6fa20 to 00f6fa3f has its CatchHandler @ 00f6fb50 */
  local_68 = param_1;
  FUN_00a35f08(uVar20,9,9,&local_68,&local_78,puVar15,1);
  uVar5 = param_3[1];
  if (0 < (long)uVar5) {
    puVar7 = (undefined1 *)*param_3;
    lVar6 = param_3[6];
    uVar11 = 0;
    if ((7 < uVar5) && (lVar6 == 1)) {
      if ((puVar7 < puVar15 + uVar5 * 4) && (puVar15 < puVar7 + uVar5 * 4)) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar5 & 0xfffffffffffffff8;
        puVar12 = (undefined8 *)(puVar7 + 0x10);
        puVar13 = (undefined8 *)(puVar15 + 0x10);
        uVar14 = uVar11;
        do {
          puVar2 = puVar13 + -1;
          uVar4 = puVar13[-2];
          uVar19 = puVar13[1];
          uVar18 = *puVar13;
          uVar14 = uVar14 - 8;
          puVar13 = puVar13 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar4;
          puVar12[1] = uVar19;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar14 != 0);
        if (uVar5 == uVar11) goto LAB_00f6fae8;
      }
    }
    lVar9 = uVar5 - uVar11;
    puVar8 = (undefined4 *)(puVar7 + uVar11 * lVar6 * 4);
    puVar10 = (undefined4 *)(puVar15 + uVar11 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar8 = *puVar10;
      puVar8 = puVar8 + lVar6;
      puVar10 = puVar10 + 1;
    } while (lVar9 != 0);
  }
LAB_00f6fae8:
  if (0x20000 < uVar16) {
    free(*(void **)(puVar15 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f6fb6c  FUN_00f6fb6c  size=1600

void FUN_00f6fb6c(float *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,long param_6,long param_7,float *param_8,undefined8 param_9,
                 long *param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  float local_180;
  undefined1 auStack_170 [200];
  ulong local_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_88;
  
  fVar6 = *param_8;
  fVar13 = *param_2;
  fVar19 = param_2[1];
  fVar34 = param_2[2];
  fVar7 = param_8[1];
  local_a8 = (ulong)*(int *)(param_7 + 0x36c);
  fVar28 = param_5[0x10];
  fVar8 = param_8[2];
  fVar32 = *param_1;
  fVar30 = param_1[1];
  fVar33 = param_1[2];
  fVar35 = *(float *)(param_3 + 3);
  fVar31 = *(float *)(param_4 + 2);
  fVar9 = *(float *)((long)param_4 + 0x14);
  fVar29 = *(float *)(param_3 + 2);
  fVar10 = *(float *)((long)param_3 + 0x14);
  fVar11 = *(float *)(param_4 + 3);
  fVar20 = -(float)*param_3;
  fVar21 = -(float)((ulong)*param_3 >> 0x20);
  fVar12 = -*(float *)(param_3 + 1);
  fVar22 = *(float *)((long)param_3 + 0xc);
  FUN_00f71ccc(param_7,param_9,auStack_170);
  local_180 = 0.0;
  uStack_198 = 0;
  local_1a0 = 0;
  local_188 = 0;
  local_190 = 0;
  if (local_a8 >> 0x3e == 0) {
    auVar26._0_4_ = fVar20 * fVar20;
    auVar26._4_4_ = fVar21 * fVar21;
    auVar26._8_4_ = fVar12 * fVar12;
    auVar26._12_4_ = fVar22 * fVar22;
    fVar19 = (fVar19 - fVar30) - fVar7 * fVar28;
    auVar36 = NEON_ext(auVar26,auVar26,8,1);
    fVar24 = SQRT(auVar26._0_4_ + auVar26._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar10 = ((fVar9 - fVar10) - fVar30 * fVar28) - fVar28 * fVar7 * 0.5 * fVar28;
    fVar20 = fVar20 / fVar24;
    fVar21 = fVar21 / fVar24;
    fVar12 = fVar12 / fVar24;
    fVar22 = fVar22 / fVar24;
    fVar7 = (fVar13 - fVar32) - fVar6 * fVar28;
    fVar9 = ((fVar31 - fVar29) - fVar32 * fVar28) - fVar28 * fVar6 * 0.5 * fVar28;
    fVar11 = ((fVar11 - fVar35) - fVar33 * fVar28) - fVar28 * fVar8 * 0.5 * fVar28;
    fVar6 = (fVar34 - fVar33) - fVar8 * fVar28;
    fVar31 = fVar10 * fVar20 - fVar9 * fVar21;
    fVar29 = fVar11 * fVar21 - fVar10 * fVar12;
    fVar31 = fVar31 + fVar31;
    fVar8 = fVar6 * fVar21 - fVar19 * fVar12;
    fVar13 = fVar7 * fVar12 - fVar6 * fVar20;
    fVar28 = fVar19 * fVar20 - fVar7 * fVar21;
    fVar30 = fVar9 * fVar12 - fVar11 * fVar20;
    fVar29 = fVar29 + fVar29;
    fVar30 = fVar30 + fVar30;
    fVar28 = fVar28 + fVar28;
    fVar8 = fVar8 + fVar8;
    uStack_88 = *(undefined8 *)(param_6 + 0x710);
    fVar13 = fVar13 + fVar13;
    uStack_98 = 1;
    local_a0 = auStack_170;
    local_90 = param_6;
    FUN_00a3510c(0xbf800000,*(undefined8 *)(param_6 + 0x708),uStack_88,&local_90,&local_a0,
                 &local_1a0,1);
    lVar4 = *param_10;
    *(float *)(lVar4 + 0xc) =
         (param_5[4] - (fVar22 + fVar8 * fVar7 + (fVar21 * fVar28 - fVar12 * fVar13))) +
         uStack_198._4_4_;
    *(float *)(lVar4 + 0x10) =
         (param_5[5] - (fVar22 + fVar13 * fVar19 + (fVar12 * fVar8 - fVar20 * fVar28))) +
         (float)local_190;
    *(float *)(lVar4 + 0x14) =
         (param_5[6] - ((fVar20 * fVar13 - fVar21 * fVar8) + fVar22 + fVar28 * fVar6)) +
         local_190._4_4_;
    lVar4 = *param_10;
    *(float *)(lVar4 + 0x18) =
         (param_5[7] - (fVar22 + fVar29 * fVar9 + (fVar21 * fVar31 - fVar12 * fVar30))) +
         (float)local_188;
    *(float *)(lVar4 + 0x1c) =
         (param_5[8] - (fVar22 + fVar30 * fVar10 + (fVar12 * fVar29 - fVar20 * fVar31))) +
         local_188._4_4_;
    *(float *)(lVar4 + 0x20) =
         (param_5[9] - ((fVar20 * fVar30 - fVar21 * fVar29) + fVar22 + fVar31 * fVar11)) + local_180
    ;
    fVar19 = (float)local_1a0 +
             (float)local_1a0 *
             (local_1a0._4_4_ + local_1a0._4_4_ * (float)uStack_198 * (float)uStack_198);
    fVar8 = fVar19 * fVar19;
    fVar10 = fVar19 * fVar8;
    fVar7 = *param_5;
    fVar6 = param_5[1];
    fVar9 = fVar19 * fVar10 +
            (fVar10 + (fVar8 + (fVar19 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
            5.382289e-09;
    fVar11 = param_5[2];
    fVar13 = param_5[3];
    local_1a0._0_4_ = (float)local_1a0 * fVar9;
    local_1a0._4_4_ = local_1a0._4_4_ * fVar9;
    fVar19 = fVar19 * fVar10 +
             (fVar10 + (fVar8 + (fVar19 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
    fVar9 = (float)uStack_198 * fVar9;
    fVar10 = (fVar6 + fVar9 * (fVar19 + fVar7 * fVar13 * (float)local_1a0)) -
             fVar11 * local_1a0._4_4_;
    fVar8 = ((fVar13 * fVar19 - fVar7 * (float)local_1a0) - local_1a0._4_4_ * fVar6) -
            fVar9 * fVar11;
    fVar28 = ((float)local_1a0 + fVar11 * (fVar19 + fVar6 * fVar13 * local_1a0._4_4_)) -
             fVar9 * fVar7;
    fVar6 = (fVar7 + local_1a0._4_4_ * (fVar19 + fVar11 * fVar13 * fVar9)) -
            fVar6 * (float)local_1a0;
    auVar14._0_4_ = fVar10 * fVar10;
    auVar14._4_4_ = fVar28 * fVar28;
    auVar14._8_4_ = fVar6 * fVar6;
    auVar14._12_4_ = fVar8 * fVar8;
    auVar36 = NEON_ext(auVar14,auVar14,8,1);
    fVar7 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar8 = fVar8 / fVar7;
    fVar9 = -(fVar10 / fVar7);
    fVar10 = -(fVar28 / fVar7);
    fVar7 = -(fVar6 / fVar7);
    auVar15._0_4_ = fVar9 * fVar9;
    auVar15._4_4_ = fVar10 * fVar10;
    auVar15._8_4_ = fVar7 * fVar7;
    auVar15._12_4_ = fVar8 * fVar8;
    auVar36 = NEON_ext(auVar15,auVar15,8,1);
    auVar2._4_4_ = fVar21;
    auVar2._0_4_ = fVar20;
    auVar2._8_4_ = fVar12;
    auVar1._4_4_ = fVar21;
    auVar1._0_4_ = fVar20;
    auVar1._8_4_ = fVar12;
    auVar37._4_4_ = fVar21;
    auVar37._0_4_ = fVar20;
    auVar37._8_4_ = fVar12;
    auVar27._4_4_ = fVar21;
    auVar27._0_4_ = fVar20;
    auVar27._8_4_ = fVar12;
    fVar6 = SQRT(auVar15._0_4_ + auVar15._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    auVar16._0_4_ = fVar9 / fVar6;
    auVar16._4_4_ = fVar10 / fVar6;
    auVar16._8_4_ = fVar7 / fVar6;
    auVar16._12_4_ = fVar8 / fVar6;
    auVar27._12_4_ = fVar22;
    auVar37._12_4_ = fVar22;
    auVar36 = NEON_ext(auVar27,auVar37,8,1);
    auVar27 = NEON_ext(auVar16,auVar16,4,1);
    auVar37 = NEON_ext(auVar16,auVar16,8,1);
    auVar1._12_4_ = fVar22;
    auVar2._12_4_ = fVar22;
    auVar23 = NEON_ext(auVar1,auVar2,4,1);
    dVar25 = (double)CONCAT44(fVar21 * auVar16._12_4_ + auVar16._4_4_ * fVar22 +
                              fVar20 * auVar27._4_4_,
                              fVar20 * auVar16._12_4_ + auVar16._0_4_ * fVar22 +
                              auVar36._0_4_ * auVar27._0_4_) -
             (double)CONCAT44(auVar23._4_4_ * auVar16._0_4_,auVar23._0_4_ * auVar37._0_4_);
    fVar13 = (fVar12 * auVar16._12_4_ + fVar22 * auVar16._8_4_ + fVar21 * auVar16._0_4_) -
             fVar20 * auVar16._4_4_;
    fVar9 = ((fVar22 * auVar16._12_4_ - fVar20 * auVar16._0_4_) - fVar21 * auVar16._4_4_) -
            fVar12 * auVar16._8_4_;
    fVar10 = SUB84(dVar25,0);
    auVar17._0_4_ = fVar10 * fVar10;
    fVar11 = (float)((ulong)dVar25 >> 0x20);
    auVar17._4_4_ = fVar11 * fVar11;
    auVar17._8_4_ = fVar13 * fVar13;
    auVar17._12_4_ = fVar9 * fVar9;
    auVar36 = NEON_ext(auVar17,auVar17,8,1);
    fVar8 = *(float *)(param_4 + 1);
    fVar7 = *(float *)((long)param_4 + 0xc);
    fVar6 = SQRT(auVar17._0_4_ + auVar17._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    fVar12 = (float)((ulong)*param_4 >> 0x20);
    auVar18._0_4_ = fVar10 / fVar6;
    auVar18._4_4_ = fVar11 / fVar6;
    auVar18._8_4_ = fVar13 / fVar6;
    auVar18._12_4_ = fVar9 / fVar6;
    fVar6 = (float)*param_4;
    auVar36 = NEON_ext(auVar18,auVar18,8,1);
    auVar23 = NEON_ext(auVar18,auVar18,4,1);
    fVar9 = (fVar6 * auVar18._12_4_ + fVar7 * auVar18._0_4_ + fVar8 * auVar18._4_4_) -
            fVar12 * auVar18._8_4_;
    dVar25 = (double)CONCAT44(fVar8 * auVar18._12_4_ + auVar23._4_4_ * fVar7 +
                              fVar12 * auVar18._0_4_,
                              fVar12 * auVar18._12_4_ + auVar23._0_4_ * fVar7 +
                              fVar6 * auVar36._0_4_) -
             (double)CONCAT44(fVar6 * auVar18._4_4_,fVar8 * auVar18._0_4_);
    fVar10 = SUB84(dVar25,0);
    fVar8 = ((fVar7 * auVar18._12_4_ - fVar6 * auVar18._0_4_) - fVar12 * auVar18._4_4_) -
            fVar8 * auVar18._8_4_;
    fVar11 = (float)((ulong)dVar25 >> 0x20);
    fVar6 = fVar9 * fVar9;
    fVar7 = fVar10 * fVar10;
    auVar36._4_4_ = fVar7;
    auVar36._0_4_ = fVar6;
    auVar36._8_4_ = fVar11 * fVar11;
    auVar36._12_4_ = fVar8 * fVar8;
    auVar23._4_4_ = fVar7;
    auVar23._0_4_ = fVar6;
    auVar23._8_4_ = fVar11 * fVar11;
    auVar23._12_4_ = fVar8 * fVar8;
    auVar36 = NEON_ext(auVar36,auVar23,8,1);
    fVar6 = SQRT(fVar6 + fVar7 + auVar36._0_4_ + auVar36._4_4_);
    fVar9 = fVar9 / fVar6;
    fVar10 = fVar10 / fVar6;
    fVar11 = fVar11 / fVar6;
    fVar8 = fVar8 / fVar6;
    fVar6 = fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10;
    if (9.9999994e-11 <= fVar6) {
      if (1e-05 <= ABS(fVar8)) {
        local_1a0 = CONCAT44(fVar8,fVar11);
        fVar7 = atanf(SQRT(fVar6) / fVar8);
        fVar7 = fVar7 + fVar7;
      }
      else if (fVar8 <= 0.0) {
        fVar7 = -3.1415927;
      }
      else {
        fVar7 = 3.1415927;
      }
      fVar7 = fVar7 / SQRT(fVar6);
    }
    else {
      fVar7 = 2.0 / fVar8 + (fVar6 * -0.6666667) / (fVar8 * fVar8 * fVar8);
    }
    puVar5 = (undefined8 *)*param_10;
    *puVar5 = CONCAT44(-fVar10 * fVar7,-fVar9 * fVar7);
    *(float *)(puVar5 + 1) = fVar7 * -fVar11;
    return;
  }
  uVar3 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00f701ac  FUN_00f701ac  size=1976

void FUN_00f701ac(float param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  float *pfVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float *pfVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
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
  long local_128 [2];
  undefined8 *local_118;
  undefined8 local_110;
  long lStack_108;
  long local_100;
  undefined4 local_f8 [2];
  undefined8 local_f0;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined1 auStack_a8 [8];
  float *local_a0;
  undefined4 *puStack_98;
  
  fVar21 = *param_2;
  fVar22 = param_2[1];
  fVar24 = param_2[2];
  fVar25 = param_2[3];
  fVar20 = param_2[4];
  fVar29 = fVar22 + fVar22;
  fVar31 = fVar24 + fVar24;
  fStack_b4 = (fVar21 + fVar21) * fVar25;
  fVar27 = fVar21 * (fVar21 + fVar21);
  fStack_cc = fVar21 * fVar29 - fVar31 * fVar25;
  local_c8 = fVar21 * fVar31 + fVar29 * fVar25;
  local_c4 = fVar21 * fVar29 + fVar31 * fVar25;
  local_bc = fVar22 * fVar31 - fStack_b4;
  local_b8 = fVar21 * fVar31 - fVar29 * fVar25;
  fStack_b4 = fVar22 * fVar31 + fStack_b4;
  local_d0 = 1.0 - (fVar22 * fVar29 + fVar24 * fVar31);
  fStack_c0 = 1.0 - (fVar27 + fVar24 * fVar31);
  local_b0 = 1.0 - (fVar27 + fVar22 * fVar29);
  fVar24 = param_3[8];
  fVar22 = param_2[8];
  fVar21 = *param_4;
  uVar14 = *(undefined8 *)(param_3 + 9);
  uVar12 = *(undefined8 *)(param_2 + 9);
  uVar13 = *(undefined8 *)(param_4 + 1);
  fVar25 = param_3[4];
  uVar15 = *(undefined8 *)(param_3 + 5);
  uVar19 = *(undefined8 *)(param_2 + 5);
  fVar27 = *param_3;
  fVar23 = param_3[1];
  fVar29 = param_3[2];
  fVar31 = param_3[3];
  fVar30 = fVar23 + fVar23;
  fVar32 = fVar29 + fVar29;
  fVar33 = (fVar27 + fVar27) * fVar31;
  fVar28 = fVar27 * (fVar27 + fVar27);
  fVar18 = fVar27 * fVar32 + fVar30 * fVar31;
  fVar16 = fVar27 * fVar32 - fVar30 * fVar31;
  fVar17 = fVar27 * fVar30 - fVar32 * fVar31;
  fVar26 = fVar27 * fVar30 + fVar32 * fVar31;
  fVar34 = fVar23 * fVar32 - fVar33;
  fVar33 = fVar23 * fVar32 + fVar33;
  fVar31 = 1.0 - (fVar23 * fVar30 + fVar29 * fVar32);
  fVar29 = 1.0 - (fVar28 + fVar29 * fVar32);
  fVar27 = 1.0 - (fVar28 + fVar23 * fVar30);
  if (*(char *)((long)param_2 + 0x45) != '\0') {
    lVar8 = param_5[0x36];
    lVar6 = 0;
    if (*(char *)(param_2 + 0x11) != '\0') {
      lVar6 = 3;
    }
    pfVar1 = (float *)((long)param_5 + lVar6 * lVar8 * 4);
    *pfVar1 = -fVar31;
    pfVar1[1] = -fVar17;
    pfVar1[2] = -fVar18;
    pfVar11 = pfVar1 + lVar8;
    *pfVar11 = -fVar26;
    pfVar11[1] = -fVar29;
    fVar23 = (float)uVar12;
    fVar28 = (float)((ulong)uVar12 >> 0x20);
    pfVar11[2] = -fVar34;
    pfVar1[lVar8 * 2] = -fVar16;
    local_e4 = (fVar24 - fVar22) - param_1 * fVar21;
    fVar24 = (float)uVar13;
    fVar30 = (float)((ulong)uVar13 >> 0x20);
    local_e0 = ((float)uVar14 - fVar23) - fVar24 * param_1;
    fVar32 = ((float)((ulong)uVar14 >> 0x20) - fVar28) - fVar30 * param_1;
    *(float *)((long)pfVar1 + (lVar8 << 3 | 4U)) = -fVar33;
    pfVar11 = (float *)((ulong)local_f8 | 4);
    local_dc = -local_e4;
    local_f0 = CONCAT44(-fVar32,-local_e0);
    (pfVar1 + lVar8 * 2)[2] = -fVar27;
    local_f8[0] = 0;
    *pfVar11 = fVar32;
    local_e8 = 0;
    local_d8 = 0;
    local_100 = param_5[0x36];
    local_110 = 3;
    fVar24 = (((float)uVar15 - (float)uVar19) - fVar23 * param_1) +
             fVar24 * -0.5 * param_1 * param_1;
    fVar23 = (((float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar19 >> 0x20)) - fVar28 * param_1)
             + fVar30 * -0.5 * param_1 * param_1;
    local_128[0] = (long)param_5 + local_100 * lVar6 * 4 + 0xc;
    fVar21 = fVar21 * -0.5 * param_1 + param_1 * ((fVar25 - fVar20) - param_1 * fVar22);
    local_118 = param_5;
    lStack_108 = lVar6;
    local_a0 = &local_d0;
    puStack_98 = local_f8;
    FUN_00f724ac(local_128,&local_a0,auStack_a8);
    local_f8[0] = 0;
    *pfVar11 = fVar23;
    local_dc = -fVar21;
    local_f0 = CONCAT44(-fVar23,-fVar24);
    local_e8 = 0;
    local_d8 = 0;
    local_100 = param_5[0x36];
    local_110 = 6;
    local_128[0] = (long)param_5 + local_100 * lVar6 * 4 + 0x18;
    local_118 = param_5;
    lStack_108 = lVar6;
    local_e4 = fVar21;
    local_e0 = fVar24;
    local_a0 = &local_d0;
    puStack_98 = local_f8;
    FUN_00f724ac(local_128,&local_a0,auStack_a8);
  }
  if (*(char *)(param_2 + 0x11) != '\0') {
    param_5[1] = 0;
    param_5[2] = 0;
    puVar2 = (undefined8 *)((long)param_5 + param_5[0x36] * 4);
    puVar9 = param_5 + param_5[0x36];
    *param_5 = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[2] = 0;
    lVar6 = param_5[0x36];
    puVar9 = param_5 + 3;
    *puVar9 = CONCAT44(-fStack_cc,-local_d0);
    puVar2 = (undefined8 *)((long)puVar9 + lVar6 * 4);
    *(float *)(param_5 + 4) = -local_c8;
    *puVar2 = CONCAT44(-fStack_c0,-local_c4);
    *(float *)(puVar2 + 1) = -local_bc;
    puVar9[lVar6] = CONCAT44(-fStack_b4,-local_b8);
    *(float *)(puVar9 + lVar6 + 1) = -local_b0;
  }
  if (*(char *)((long)param_2 + 0x46) != '\0') {
    lVar8 = param_5[0x36];
    lVar6 = ((ulong)*(byte *)((long)param_2 + 0x45) + (ulong)*(byte *)(param_2 + 0x11)) * 3;
    puVar2 = (undefined8 *)((long)param_5 + lVar8 * lVar6 * 4);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar9 = (undefined8 *)((long)puVar2 + lVar8 * 4);
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 1) = 0;
    puVar2[lVar8] = 0;
    *(undefined4 *)(puVar2 + lVar8 + 1) = 0;
    lVar8 = param_5[0x36];
    puVar9 = (undefined8 *)((long)param_5 + lVar8 * lVar6 * 4 + 0xc);
    *puVar9 = CONCAT44(-fStack_cc,-local_d0);
    puVar2 = (undefined8 *)((long)puVar9 + lVar8 * 4);
    *(float *)((long)param_5 + lVar8 * lVar6 * 4 + 0x14) = -local_c8;
    *puVar2 = CONCAT44(-fStack_c0,-local_c4);
    *(float *)(puVar2 + 1) = -local_bc;
    puVar9[lVar8] = CONCAT44(-fStack_b4,-local_b8);
    *(float *)(puVar9 + lVar8 + 1) = -local_b0;
    lVar8 = param_5[0x36];
    puVar9 = (undefined8 *)((long)param_5 + lVar8 * lVar6 * 4 + 0x18);
    *puVar9 = CONCAT44(param_1 * -fStack_cc,param_1 * -local_d0);
    *(float *)((long)param_5 + lVar8 * lVar6 * 4 + 0x20) = -local_c8 * param_1;
    puVar2 = (undefined8 *)((long)puVar9 + lVar8 * 4);
    *puVar2 = CONCAT44(param_1 * -fStack_c0,param_1 * -local_c4);
    *(float *)(puVar2 + 1) = -local_bc * param_1;
    puVar9[lVar8] = CONCAT44(param_1 * -fStack_b4,param_1 * -local_b8);
    *(float *)(puVar9 + lVar8 + 1) = -local_b0 * param_1;
  }
  if (*(char *)((long)param_3 + 0x45) != '\0') {
    lVar8 = param_6[0x36];
    lVar6 = 0;
    if (*(char *)(param_3 + 0x11) != '\0') {
      lVar6 = 3;
    }
    pfVar1 = (float *)((long)param_6 + lVar6 * lVar8 * 4);
    pfVar11 = pfVar1 + lVar8;
    *pfVar1 = fVar31;
    pfVar1[1] = fVar17;
    pfVar1[2] = fVar18;
    *pfVar11 = fVar26;
    pfVar11[1] = fVar29;
    pfVar11[2] = fVar34;
    pfVar1[lVar8 * 2] = fVar16;
    *(float *)((long)pfVar1 + (lVar8 << 3 | 4U)) = fVar33;
    (pfVar1 + lVar8 * 2)[2] = fVar27;
    lVar8 = param_6[0x36];
    lVar6 = lVar8 * lVar6;
    puVar9 = (undefined8 *)((long)param_6 + lVar6 * 4 + 0xc);
    *puVar9 = 0;
    puVar2 = (undefined8 *)((long)puVar9 + lVar8 * 4);
    puVar9 = puVar9 + lVar8;
    *(undefined8 *)((long)param_6 + lVar6 * 4 + 0x14) = 0;
    *(undefined8 *)((long)param_6 + lVar6 * 4 + 0x1c) = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[2] = 0;
  }
  if (*(char *)(param_3 + 0x11) != '\0') {
    param_6[1] = 0;
    param_6[2] = 0;
    puVar2 = (undefined8 *)((long)param_6 + param_6[0x36] * 4);
    puVar9 = param_6 + param_6[0x36];
    *param_6 = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[2] = 0;
    lVar6 = param_6[0x36];
    puVar9 = param_6 + 3;
    *puVar9 = CONCAT44(fStack_cc,local_d0);
    puVar2 = (undefined8 *)((long)puVar9 + lVar6 * 4);
    *(float *)(param_6 + 4) = local_c8;
    *puVar2 = CONCAT44(fStack_c0,local_c4);
    *(float *)(puVar2 + 1) = local_bc;
    puVar9[lVar6] = CONCAT44(fStack_b4,local_b8);
    *(float *)(puVar9 + lVar6 + 1) = local_b0;
  }
  if (*(char *)((long)param_3 + 0x46) != '\0') {
    lVar8 = param_6[0x36];
    lVar6 = ((ulong)*(byte *)((long)param_3 + 0x45) + (ulong)*(byte *)(param_3 + 0x11)) * 3;
    puVar2 = (undefined8 *)((long)param_6 + lVar8 * lVar6 * 4);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar9 = (undefined8 *)((long)puVar2 + lVar8 * 4);
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 1) = 0;
    puVar2[lVar8] = 0;
    *(undefined4 *)(puVar2 + lVar8 + 1) = 0;
    lVar8 = param_6[0x36];
    puVar9 = (undefined8 *)((long)param_6 + lVar8 * lVar6 * 4 + 0xc);
    *puVar9 = CONCAT44(fStack_cc,local_d0);
    puVar2 = (undefined8 *)((long)puVar9 + lVar8 * 4);
    *(float *)((long)param_6 + lVar8 * lVar6 * 4 + 0x14) = local_c8;
    *puVar2 = CONCAT44(fStack_c0,local_c4);
    *(float *)(puVar2 + 1) = local_bc;
    puVar9[lVar8] = CONCAT44(fStack_b4,local_b8);
    *(float *)(puVar9 + lVar8 + 1) = local_b0;
    lVar8 = param_6[0x36];
    puVar9 = (undefined8 *)((long)param_6 + lVar8 * lVar6 * 4 + 0x18);
    *puVar9 = 0;
    *(undefined4 *)((long)param_6 + lVar8 * lVar6 * 4 + 0x20) = 0;
    puVar2 = (undefined8 *)((long)puVar9 + lVar8 * 4);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar9[lVar8] = 0;
    *(undefined4 *)(puVar9 + lVar8 + 1) = 0;
  }
  if ((*(char *)((long)param_2 + 0x47) != '\0') || (*(char *)(param_2 + 0x12) != '\0')) {
    pvVar3 = (void *)((long)param_5 + param_5[0x36] * (param_5[0x37] + -3) * 4);
    uVar5 = param_5[0x36] * 3;
    uVar7 = uVar5;
    if ((((ulong)pvVar3 & 3) == 0) &&
       (uVar7 = (ulong)-((uint)pvVar3 >> 2) & 3, (long)uVar5 <= (long)uVar7)) {
      uVar7 = uVar5;
    }
    uVar10 = uVar5 - uVar7;
    uVar4 = uVar10 + 3;
    if (-1 < (long)uVar10) {
      uVar4 = uVar10;
    }
    if (0 < (long)uVar7) {
      memset(pvVar3,0,uVar7 << 2);
    }
    lVar6 = (uVar4 & 0xfffffffffffffffc) + uVar7;
    if (3 < (long)uVar10) {
      lVar8 = lVar6;
      if (lVar6 <= (long)(uVar7 + 4)) {
        lVar8 = uVar7 + 4;
      }
      memset((void *)((long)pvVar3 + uVar7 * 4),0,(lVar8 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar6 < (long)uVar5) {
      memset((void *)((long)pvVar3 + lVar6 * 4),0,((long)uVar10 % 4) * 4);
    }
  }
  if ((*(char *)((long)param_3 + 0x47) != '\0') || (*(char *)(param_3 + 0x12) != '\0')) {
    pvVar3 = (void *)((long)param_6 + param_6[0x36] * (param_6[0x37] + -3) * 4);
    uVar5 = param_6[0x36] * 3;
    uVar7 = uVar5;
    if ((((ulong)pvVar3 & 3) == 0) &&
       (uVar7 = (ulong)-((uint)pvVar3 >> 2) & 3, (long)uVar5 <= (long)uVar7)) {
      uVar7 = uVar5;
    }
    uVar10 = uVar5 - uVar7;
    uVar4 = uVar10 + 3;
    if (-1 < (long)uVar10) {
      uVar4 = uVar10;
    }
    if (0 < (long)uVar7) {
      memset(pvVar3,0,uVar7 << 2);
    }
    lVar6 = (uVar4 & 0xfffffffffffffffc) + uVar7;
    if (3 < (long)uVar10) {
      lVar8 = lVar6;
      if (lVar6 <= (long)(uVar7 + 4)) {
        lVar8 = uVar7 + 4;
      }
      memset((void *)((long)pvVar3 + uVar7 * 4),0,(lVar8 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar6 < (long)uVar5) {
      memset((void *)((long)pvVar3 + lVar6 * 4),0,((long)uVar10 % 4) * 4);
    }
  }
  return;
}


// ==== 00f70964  FUN_00f70964  size=2332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f70964(long param_1,float *param_2,float *param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 *****local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  ulong uStack_538;
  long local_530;
  undefined8 *****local_528;
  undefined8 *****local_520;
  undefined4 local_518;
  float local_514;
  float local_510;
  float local_50c;
  undefined4 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  float local_4e0;
  float local_4d8;
  float local_4d4;
  undefined8 local_4d0;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b0;
  float local_4ac;
  float fStack_4a8;
  float local_4a4;
  float local_4a0;
  float fStack_49c;
  float local_498;
  float local_494;
  float fStack_490;
  float local_488;
  float fStack_484;
  float local_480;
  float local_47c;
  float fStack_478;
  float local_474;
  float local_470;
  float fStack_46c;
  float local_468;
  long local_460;
  float local_458;
  undefined8 uStack_454;
  float fStack_44c;
  undefined8 local_448;
  undefined8 ***local_440 [32];
  long local_340;
  undefined8 local_338;
  undefined8 local_330;
  float local_328;
  undefined8 uStack_324;
  undefined1 auStack_31c [8];
  float fStack_314;
  undefined1 auStack_310 [12];
  undefined8 auStack_304 [66];
  long local_f0;
  long local_e8;
  undefined1 auStack_e0 [8];
  undefined8 ****local_d8;
  float **local_d0;
  undefined1 *local_c8;
  undefined8 *****local_c0;
  undefined8 ****local_b8 [2];
  long local_a8;
  float *local_a0;
  undefined8 local_98;
  undefined8 *****local_90;
  float *local_88;
  undefined8 *****pppppuStack_80;
  long local_78;
  
  cVar4 = *(char *)((long)param_2 + 0x47);
  lVar1 = (ulong)*(byte *)(param_2 + 0x12) +
          (ulong)(byte)(*(char *)((long)param_2 + 0x45) + *(char *)(param_2 + 0x11) +
                        *(char *)((long)param_2 + 0x46) + cVar4);
  lVar5 = lVar1 * 3;
  uVar15 = lVar5 * lVar5;
  uVar16 = uVar15 & 0xfffc;
  local_f0 = lVar5;
  local_e8 = lVar5;
  if (3 < uVar15) {
    iVar10 = (int)uVar16;
    if (uVar16 < 5) {
      iVar10 = 4;
    }
    memset(&local_330,0,(ulong)(uint)(iVar10 << 2));
  }
  if (uVar16 < uVar15) {
    memset((void *)((long)&local_330 + (uVar15 * 4 & 0x3fff0)),0,uVar15 * 4 & 0xc);
  }
  uVar15 = lVar1 * 0x12;
  uVar16 = uVar15 & 0x7fc;
  local_338 = 6;
  local_340 = lVar5;
  if (3 < uVar15) {
    iVar10 = (int)uVar16;
    if (uVar16 < 5) {
      iVar10 = 4;
    }
    memset(&local_460,0,(ulong)(uint)(iVar10 << 2));
  }
  if (uVar16 < uVar15) {
    memset((void *)((long)&local_460 + (lVar1 * 0x48 & 0x1ff0U)),0,lVar1 * 0x48 & 8);
  }
  lVar1 = local_f0;
  lVar8 = local_340;
  uVar7 = DAT_00418ae8;
  uVar6 = DAT_00418018;
  fVar17 = *param_3;
  fVar22 = param_3[3];
  fVar25 = param_2[3];
  fVar27 = -fVar17;
  fVar26 = (float)*(undefined8 *)(param_3 + 1);
  fVar28 = -fVar26;
  fVar18 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar30 = -fVar18;
  fVar32 = fVar26 + fVar26;
  fVar33 = fVar18 + fVar18;
  local_494 = (fVar17 + fVar17) * fVar22;
  fVar31 = fVar17 * (fVar17 + fVar17);
  local_4ac = fVar17 * fVar32 - fVar33 * fVar22;
  local_4a4 = fVar17 * fVar32 + fVar33 * fVar22;
  fStack_4a8 = fVar17 * fVar33 + fVar32 * fVar22;
  fStack_49c = fVar33 * fVar26 - local_494;
  local_498 = fVar17 * fVar33 - fVar32 * fVar22;
  local_494 = fVar33 * fVar26 + local_494;
  fVar17 = fVar27 * fVar27;
  fVar34 = fVar28 * fVar28;
  fVar24 = *param_2;
  auVar19._4_4_ = fVar34;
  auVar19._0_4_ = fVar17;
  auVar19._8_4_ = fVar30 * fVar30;
  auVar19._12_4_ = fVar22 * fVar22;
  auVar29._4_4_ = fVar34;
  auVar29._0_4_ = fVar17;
  auVar29._8_4_ = fVar30 * fVar30;
  auVar29._12_4_ = fVar22 * fVar22;
  auVar19 = NEON_ext(auVar19,auVar29,8,1);
  fVar17 = SQRT(fVar17 + fVar34 + auVar19._0_4_ + auVar19._4_4_);
  local_4b0 = 1.0 - (fVar32 * fVar26 + fVar33 * fVar18);
  local_4a0 = 1.0 - (fVar31 + fVar33 * fVar18);
  auVar20._0_4_ = fVar27 / fVar17;
  auVar20._4_4_ = fVar28 / fVar17;
  auVar20._8_4_ = fVar30 / fVar17;
  auVar20._12_4_ = fVar22 / fVar17;
  fVar18 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  fVar17 = (float)*(undefined8 *)(param_2 + 1);
  auVar19 = NEON_ext(auVar20,auVar20,8,1);
  auVar29 = NEON_ext(auVar20,auVar20,4,1);
  dVar23 = (double)CONCAT44(auVar20._4_4_ * fVar25 + fVar17 * auVar20._12_4_ +
                            fVar18 * auVar20._0_4_,
                            auVar20._0_4_ * fVar25 + fVar24 * auVar20._12_4_ +
                            fVar17 * auVar19._0_4_) -
           (double)CONCAT44(fVar24 * auVar29._4_4_,fVar18 * auVar29._0_4_);
  fVar27 = (fVar25 * auVar20._8_4_ + fVar18 * auVar20._12_4_ + fVar24 * auVar20._4_4_) -
           fVar17 * auVar20._0_4_;
  fVar24 = ((fVar25 * auVar20._12_4_ - fVar24 * auVar20._0_4_) - fVar17 * auVar20._4_4_) -
           fVar18 * auVar20._8_4_;
  fVar18 = SUB84(dVar23,0);
  auVar21._0_4_ = fVar18 * fVar18;
  fVar22 = (float)((ulong)dVar23 >> 0x20);
  auVar21._4_4_ = fVar22 * fVar22;
  auVar21._8_4_ = fVar27 * fVar27;
  auVar21._12_4_ = fVar24 * fVar24;
  auVar19 = NEON_ext(auVar21,auVar21,8,1);
  fVar17 = SQRT(auVar21._0_4_ + auVar21._4_4_ + auVar19._0_4_ + auVar19._4_4_);
  fVar18 = fVar18 / fVar17;
  fVar22 = fVar22 / fVar17;
  fVar27 = fVar27 / fVar17;
  fVar24 = fVar24 / fVar17;
  fVar25 = fVar22 + fVar22;
  fVar28 = fVar27 + fVar27;
  local_474 = (fVar18 + fVar18) * fVar24;
  fVar17 = (fVar18 + fVar18) * fVar18;
  puVar3 = &local_330 + local_f0;
  fStack_490 = 1.0 - (fVar31 + fVar32 * fVar26);
  local_47c = fVar25 * fVar18 - fVar28 * fVar24;
  local_470 = fVar28 * fVar18 + fVar25 * fVar24;
  fStack_484 = fVar25 * fVar18 + fVar28 * fVar24;
  fStack_46c = fVar28 * fVar22 - local_474;
  local_480 = fVar28 * fVar18 - fVar25 * fVar24;
  local_474 = fVar28 * fVar22 + local_474;
  local_488 = 1.0 - (fVar25 * fVar22 + fVar28 * fVar27);
  fStack_478 = 1.0 - (fVar17 + fVar28 * fVar27);
  local_468 = 1.0 - (fVar17 + fVar25 * fVar22);
  local_328 = 0.0;
  local_330 = DAT_00418018;
  *(undefined8 *)((long)&local_330 + local_f0 * 4) = DAT_00418ae8;
  (&local_328)[lVar1] = 0.0;
  *puVar3 = 0;
  (&local_328)[lVar1 * 2] = 1.0;
  lVar9 = local_f0;
  local_4c4 = param_3[4];
  local_4d4 = (float)((ulong)*(undefined8 *)(param_3 + 5) >> 0x20);
  local_4c0 = (float)*(undefined8 *)(param_3 + 5);
  lVar1 = local_f0 * 0xc;
  puVar13 = (undefined4 *)((long)&local_330 + lVar1);
  fVar17 = local_488 + local_4c4 * (local_470 * local_4d4 + local_47c * local_4c0);
  fVar18 = local_4c4 + fStack_484 * (fStack_46c * local_4d4 + fStack_478 * local_4c0);
  fVar22 = local_4c4 + local_480 * (local_468 * local_4d4 + local_474 * local_4c0);
  uVar15 = local_f0 << 3;
  pfVar2 = (float *)(puVar13 + local_f0);
  lVar5 = local_f0 * 2;
  *puVar13 = 0;
  *(float *)((long)&local_330 + lVar1 + 4) = fVar22;
  (&local_328)[lVar9 * 3] = -fVar18;
  *pfVar2 = -fVar22;
  pfVar2[1] = 0.0;
  pfVar2[2] = fVar17;
  puVar13[lVar5] = fVar18;
  *(float *)((long)puVar13 + (uVar15 | 4)) = -fVar17;
  (puVar13 + lVar5)[2] = 0.0;
  lVar5 = local_f0;
  lVar1 = local_f0 * 0xc;
  puVar11 = (undefined8 *)((long)&uStack_324 + lVar1);
  *puVar11 = DAT_00418018;
  *(undefined4 *)(auStack_31c + lVar1) = 0;
  puVar3 = (undefined8 *)((long)puVar11 + lVar5 * 4);
  *puVar3 = DAT_00418ae8;
  *(undefined4 *)(puVar3 + 1) = 0;
  puVar11[lVar5] = 0;
  *(undefined4 *)(puVar11 + lVar5 + 1) = 0x3f800000;
  lVar1 = local_f0;
  if (cVar4 != '\0') {
    lVar5 = local_f0 * 0x24;
    puVar11 = (undefined8 *)(auStack_310 + lVar5 + 4);
    *puVar11 = DAT_00418018;
    *(undefined4 *)((long)auStack_304 + lVar5) = 0;
    puVar3 = (undefined8 *)((long)puVar11 + lVar1 * 4);
    *puVar3 = DAT_00418ae8;
    *(undefined4 *)(puVar3 + 1) = 0;
    puVar11[lVar1] = 0;
    *(undefined4 *)(puVar11 + lVar1 + 1) = 0x3f800000;
  }
  local_460 = CONCAT44(-fStack_484,-local_488);
  local_458 = -local_480;
  *(ulong *)((long)&local_460 + local_340 * 4) = CONCAT44(-fStack_478,-local_47c);
  (&local_458)[lVar8] = -local_474;
  local_4bc = -local_4c4;
  local_4d0 = CONCAT44(-local_4d4,-local_4c0);
  (&local_460)[lVar8] = CONCAT44(-fStack_46c,-local_470);
  (&local_458)[lVar8 * 2] = -local_468;
  lVar1 = local_340;
  local_a0 = &local_488;
  local_528 = &local_558;
  local_500 = &local_528;
  local_78 = 3;
  local_4f0 = &local_d8;
  local_4d8 = 0.0;
  local_4c8 = 0.0;
  local_4b8 = 0.0;
  plVar14 = (long *)((long)&local_460 + local_340 * 0xc);
  local_4e8 = (undefined8 ******)local_528;
  local_90 = (undefined8 *****)&local_4d8;
  local_88 = local_a0;
  pppppuStack_80 = (undefined8 *****)&local_4d8;
  local_4f8 = &local_a0;
  FUN_00f72ddc(&local_500);
  puVar3 = (undefined8 *)((long)plVar14 + lVar1 * 4);
  *plVar14 = (long)local_558;
  (&local_458)[lVar1 * 3] = (float)local_550;
  *puVar3 = CONCAT44((undefined4)uStack_548,local_550._4_4_);
  *(float *)(puVar3 + 1) = uStack_548._4_4_;
  plVar14[lVar1] = local_540;
  *(undefined4 *)(plVar14 + lVar1 + 1) = (undefined4)uStack_538;
  lVar1 = local_340;
  puVar11 = (undefined8 *)((long)&uStack_454 + local_340 * 0xc);
  *puVar11 = CONCAT44(-fStack_484,-local_488);
  puVar3 = (undefined8 *)((long)puVar11 + lVar1 * 4);
  (&fStack_44c)[lVar1 * 3] = -local_480;
  *puVar3 = CONCAT44(-fStack_478,-local_47c);
  *(float *)(puVar3 + 1) = -local_474;
  puVar11[lVar1] = CONCAT44(-fStack_46c,-local_470);
  *(float *)(puVar11 + lVar1 + 1) = -local_468;
  lVar1 = local_f0;
  if (*(char *)(param_2 + 0x12) == '\0') {
    fVar17 = *param_2;
    fVar18 = param_2[1];
    fVar22 = param_2[2];
    fVar27 = param_2[3];
    local_a0 = (float *)((ulong)local_a0 & 0xffffffff00000000);
    fVar26 = fVar18 + fVar18;
    fVar25 = fVar22 + fVar22;
    local_4c4 = (fVar17 + fVar17) * fVar27;
    fVar24 = fVar17 * (fVar17 + fVar17);
    local_4d4 = fVar17 * fVar26 + fVar25 * fVar27;
    local_4c0 = fVar17 * fVar25 + fVar26 * fVar27;
    local_4bc = fVar18 * fVar25 - local_4c4;
    local_4c4 = fVar18 * fVar25 + local_4c4;
    local_4d8 = 1.0 - (fVar18 * fVar26 + fVar22 * fVar25);
    local_4c8 = 1.0 - (fVar24 + fVar22 * fVar25);
    local_4d0 = CONCAT44(fVar17 * fVar26 - fVar25 * fVar27,fVar17 * fVar25 - fVar26 * fVar27);
    local_4b8 = 1.0 - (fVar24 + fVar18 * fVar26);
    fVar17 = (float)*(undefined8 *)(param_2 + 0xc);
    fVar18 = (float)((ulong)*(undefined8 *)(param_2 + 0xc) >> 0x20);
    *(float *)((ulong)&local_a0 | 4) = fVar18;
    local_98 = CONCAT44(-fVar18,-fVar17);
    uStack_548 = &local_4b0;
    pppppuStack_80 = (undefined8 *****)((ulong)pppppuStack_80 & 0xffffffff00000000);
    local_88 = (float *)CONCAT44(-param_2[0xb],fVar17);
    local_90 = (undefined8 *****)((ulong)(uint)param_2[0xb] << 0x20);
    local_558 = (undefined8 *****)&local_4d8;
    local_550 = &local_a0;
    FUN_00977104(&local_500,&local_558,&local_528);
    lVar5 = local_f0;
    fVar22 = param_3[6];
    fVar17 = param_3[4];
    fVar18 = param_3[5];
    lVar1 = local_f0 * 0xc;
    puVar13 = (undefined4 *)(auStack_31c + lVar1 + 4);
    fVar24 = fVar17 + local_500._4_4_ * (fVar18 + (float)local_4f0 * fVar22 * local_4e8._4_4_);
    pfVar2 = (float *)(puVar13 + local_f0);
    fVar27 = (float)local_500 + fVar17 * (local_4f8._4_4_ + fVar18 * (float)local_4e8 * fVar22);
    fVar26 = fVar17 + (float)local_4f8 * (fVar18 + local_4f0._4_4_ * fVar22 * local_4e0);
    uVar15 = local_f0 << 3;
    (&fStack_314)[local_f0 * 3] = fVar26;
    *(float *)(auStack_310 + lVar1) = -fVar24;
    *puVar13 = 0;
    *pfVar2 = -fVar26;
    pfVar2[1] = 0.0;
    pfVar2[2] = fVar27;
    puVar13[lVar5 * 2] = fVar24;
    *(float *)((long)puVar13 + (uVar15 | 4)) = -fVar27;
    (puVar13 + lVar5 * 2)[2] = 0.0;
    uStack_548._4_4_ = local_4b0 + fVar17 * (local_4a4 + fVar18 * local_498 * fVar22);
    fVar27 = local_494 * fVar22 + local_4a0 * fVar18 + local_4ac * fVar17;
    local_550._4_4_ = fStack_490 * fVar22 + fStack_49c * fVar18 + fStack_4a8 * fVar17;
    local_558 = (undefined8 *****)((ulong)local_558 & 0xffffffff00000000);
    *(float *)((ulong)&local_558 | 4) = local_550._4_4_;
    lVar1 = local_f0 * 0x18;
    puVar12 = (undefined8 *)(auStack_31c + lVar1 + 4);
    puVar3 = (undefined8 *)((long)puVar12 + local_f0 * 4);
    puVar11 = puVar12 + local_f0;
    *puVar12 = uVar6;
    *(undefined4 *)(auStack_310 + lVar1) = 0;
    *puVar3 = uVar7;
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar11 = 0;
    *(undefined4 *)(puVar11 + 1) = 0x3f800000;
    local_550._0_4_ = -fVar27;
    local_550._4_4_ = -local_550._4_4_;
    local_a0 = (float *)(auStack_31c + local_f0 * 0x24 + 4);
    pppppuStack_80 = (undefined8 *****)_UNK_00415428;
    local_88 = (float *)_DAT_00415420;
    uStack_548._0_4_ = 0;
    uStack_538 = uStack_538 & 0xffffffff00000000;
    local_540 = CONCAT44(-uStack_548._4_4_,fVar27);
    local_78 = local_f0;
    local_528 = (undefined8 *****)&local_4d8;
    local_520 = &local_558;
    local_90 = (undefined8 *****)&local_330;
    FUN_00f724ac(&local_a0,&local_528,&local_d8);
    auVar19 = _DAT_00410520;
    local_528 = (undefined8 *****)((ulong)local_528 & 0xffffffff00000000);
    local_510 = (float)*(undefined8 *)(param_3 + 5);
    fVar17 = (float)((ulong)*(undefined8 *)(param_3 + 5) >> 0x20);
    *(float *)((ulong)&local_528 | 4) = fVar17;
    local_518 = 0;
    local_514 = param_3[4];
    local_a0 = (float *)&local_500;
    local_520 = (undefined8 *****)CONCAT44(-fVar17,-local_510);
    local_558 = (undefined8 *****)((long)local_440 + (local_340 * 3 + -2) * 4);
    local_d8 = local_b8;
    local_c8 = auStack_e0;
    local_50c = -local_514;
    local_508 = 0;
    uStack_538 = auVar19._8_8_;
    local_540 = auVar19._0_8_;
    local_530 = local_340;
    local_78 = 3;
    local_a8 = local_340;
    local_d0 = &local_a0;
    local_c0 = &local_558;
    local_b8[0] = local_558;
    local_90 = &local_528;
    local_88 = local_a0;
    pppppuStack_80 = &local_528;
    uStack_548 = (float *)&local_460;
    FUN_00f72fd8(&local_d8);
    lVar1 = local_340;
    local_448 = CONCAT44(-(float)((ulong)local_500 >> 0x20),-SUB84(local_500,0));
    local_440[0]._0_4_ = -(float)local_4f8;
    *(ulong *)((long)local_440 + (local_340 + -2) * 4) =
         CONCAT44(-(float)local_4f0,-local_4f8._4_4_);
    *(float *)((long)local_440 + lVar1 * 4) = -local_4f0._4_4_;
    local_440[lVar1 + -1] =
         (undefined8 ***)CONCAT44(-(float)((ulong)local_4e8 >> 0x20),-SUB84(local_4e8,0));
    *(float *)(local_440 + lVar1) = -local_4e0;
  }
  else {
    lVar5 = local_f0 * 0x24;
    puVar11 = (undefined8 *)(auStack_31c + lVar5 + 4);
    *puVar11 = uVar6;
    puVar3 = (undefined8 *)((long)puVar11 + lVar1 * 4);
    *(undefined4 *)(auStack_310 + lVar5) = 0;
    *puVar3 = uVar7;
    *(undefined4 *)(puVar3 + 1) = 0;
    puVar11[lVar1] = 0;
    *(undefined4 *)(puVar11 + lVar1 + 1) = 0x3f800000;
  }
  if ((*(long *)(param_4 + 0x1b0) != *(long *)(param_1 + 0x1b0)) ||
     (*(long *)(param_4 + 0x1b8) != local_e8)) {
    *(long *)(param_4 + 0x1b0) = *(long *)(param_1 + 0x1b0);
    *(long *)(param_4 + 0x1b8) = local_e8;
  }
  FUN_00f73204(param_4,param_1,&local_330);
  FUN_00f736e8(param_5,param_1,&local_460);
  return;
}


// ==== 00f71280  FUN_00f71280  size=2112

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f71280(long param_1,long param_2,char *param_3,long param_4,long param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  char cVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  float *pfVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 *local_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 *local_638;
  undefined8 local_630;
  undefined8 uStack_628;
  ulong local_620;
  undefined4 local_618;
  float local_614;
  float local_610;
  float fStack_60c;
  undefined4 local_608;
  float local_604;
  float local_600;
  float local_5fc;
  undefined4 local_5f8;
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [12];
  undefined4 local_5dc;
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [4];
  undefined8 uStack_5cc;
  undefined8 auStack_5c4 [84];
  ulong local_320;
  long local_318;
  float local_310 [9];
  float afStack_2ec [135];
  ulong local_d0;
  ulong local_c8;
  undefined1 auStack_c0 [8];
  undefined8 **local_b8;
  undefined4 **local_b0;
  undefined1 *local_a8;
  undefined8 **local_a0;
  undefined8 *local_98 [2];
  ulong local_88;
  undefined4 *local_78;
  
  cVar3 = *(char *)(param_2 + 0x47);
  cVar4 = *(char *)(param_2 + 0x48);
  uVar11 = (ulong)(byte)((*(char *)(param_2 + 0x45) + *(char *)(param_2 + 0x44) +
                          *(char *)(param_2 + 0x46) + cVar3 + cVar4) * '\x03');
  local_d0 = uVar11;
  local_c8 = uVar11;
  if (5 < (ulong)(long)*param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  lVar12 = *(long *)(&DAT_0048f118 + (long)*param_3 * 8);
  uVar13 = uVar11 * uVar11;
  uVar14 = uVar13 & 0xfffc;
  local_320 = uVar11;
  local_318 = lVar12;
  if (uVar13 < 4) {
    if (uVar14 < uVar13) goto LAB_00f715b8;
LAB_00f71324:
    uVar13 = lVar12 * uVar11 & 0xffc;
    if (3 < lVar12 * uVar11) goto LAB_00f715e4;
LAB_00f71334:
    if (lVar12 * uVar11 <= uVar13) goto LAB_00f71358;
  }
  else {
    iVar7 = (int)uVar14;
    if (uVar14 < 5) {
      iVar7 = 4;
    }
    memset(local_310,0,(ulong)(uint)(iVar7 << 2));
    if (uVar13 <= uVar14) goto LAB_00f71324;
LAB_00f715b8:
    memset((void *)((long)local_310 + (uVar13 * 4 & 0x3fff0)),0,uVar13 * 4 & 0xc);
    uVar13 = lVar12 * uVar11 & 0xffc;
    if (lVar12 * uVar11 < 4) goto LAB_00f71334;
LAB_00f715e4:
    iVar7 = (int)uVar13;
    if (uVar13 < 5) {
      iVar7 = 4;
    }
    memset(&uStack_5f0,0,(ulong)(uint)(iVar7 << 2));
    if (lVar12 * uVar11 <= uVar13) goto LAB_00f71358;
  }
  uVar11 = lVar12 * uVar11 * 4;
  memset((void *)((long)&uStack_5f0 + (uVar11 & 0x3ff0)),0,uVar11 & 0xffffffffffffc00f);
LAB_00f71358:
  uVar13 = local_d0;
  fVar15 = *(float *)(param_3 + 0x10);
  fVar18 = *(float *)(param_3 + 0x14);
  fVar21 = *(float *)(param_3 + 0x18);
  fVar23 = *(float *)(param_3 + 0x1c);
  fVar24 = fVar18 + fVar18;
  fVar25 = fVar21 + fVar21;
  fVar27 = (fVar15 + fVar15) * fVar23;
  fVar29 = fVar15 * (fVar15 + fVar15);
  fVar16 = fVar15 * fVar25 + fVar24 * fVar23;
  fVar26 = fVar15 * fVar25 - fVar24 * fVar23;
  lVar12 = local_d0 * 2;
  uVar11 = local_d0 << 3;
  fVar19 = fVar15 * fVar24 - fVar25 * fVar23;
  fVar23 = fVar15 * fVar24 + fVar25 * fVar23;
  fVar15 = fVar18 * fVar25 - fVar27;
  fVar27 = fVar18 * fVar25 + fVar27;
  fVar28 = 1.0 - (fVar18 * fVar24 + fVar21 * fVar25);
  fVar21 = 1.0 - (fVar29 + fVar21 * fVar25);
  fVar18 = 1.0 - (fVar29 + fVar18 * fVar24);
  local_310[0] = fVar28;
  local_310[1] = fVar23;
  local_310[2] = fVar26;
  local_310[local_d0] = fVar19;
  local_310[uVar13 + 1] = fVar21;
  local_310[uVar13 + 2] = fVar27;
  local_310[lVar12] = fVar16;
  *(float *)((long)local_310 + (uVar11 | 4)) = fVar15;
  local_310[uVar13 * 2 + 2] = fVar18;
  uVar11 = local_d0;
  pfVar8 = local_310 + local_d0 * 3 + 3;
  *pfVar8 = fVar28;
  pfVar1 = pfVar8 + uVar11;
  local_310[uVar11 * 3 + 4] = fVar23;
  local_310[uVar11 * 3 + 5] = fVar26;
  *pfVar1 = fVar19;
  pfVar1[1] = fVar21;
  pfVar1[2] = fVar27;
  pfVar8[uVar11 * 2] = fVar16;
  *(float *)((long)pfVar8 + (uVar11 << 3 | 4)) = fVar15;
  (pfVar8 + uVar11 * 2)[2] = fVar18;
  uVar11 = local_d0;
  pfVar8 = local_310 + local_d0 * 6 + 6;
  *pfVar8 = fVar28;
  pfVar1 = pfVar8 + uVar11;
  local_310[uVar11 * 6 + 7] = fVar23;
  local_310[uVar11 * 6 + 8] = fVar26;
  *pfVar1 = fVar19;
  pfVar1[1] = fVar21;
  pfVar1[2] = fVar27;
  pfVar8[uVar11 * 2] = fVar16;
  *(float *)((long)pfVar8 + (uVar11 << 3 | 4)) = fVar15;
  (pfVar8 + uVar11 * 2)[2] = fVar18;
  uVar11 = local_d0;
  if (cVar3 != '\0') {
    pfVar8 = afStack_2ec + local_d0 * 9;
    *(undefined8 *)pfVar8 = DAT_00418018;
    afStack_2ec[uVar11 * 9 + 2] = 0.0;
    pfVar1 = pfVar8 + uVar11 * 2;
    *(undefined8 *)(pfVar8 + uVar11) = DAT_00418ae8;
    (pfVar8 + uVar11)[2] = 0.0;
    pfVar1[0] = 0.0;
    pfVar1[1] = 0.0;
    pfVar1[2] = 1.0;
  }
  uVar11 = local_d0;
  if (cVar4 != '\0') {
    pfVar8 = afStack_2ec + local_d0 * 9;
    *pfVar8 = fVar28;
    pfVar1 = pfVar8 + uVar11;
    afStack_2ec[uVar11 * 9 + 1] = fVar23;
    afStack_2ec[uVar11 * 9 + 2] = fVar26;
    *pfVar1 = fVar19;
    pfVar1[1] = fVar21;
    pfVar1[2] = fVar27;
    pfVar8[uVar11 * 2] = fVar16;
    *(float *)((long)pfVar8 + (uVar11 << 3 | 4)) = fVar15;
    (pfVar8 + uVar11 * 2)[2] = fVar18;
  }
  if ((*(long *)(param_4 + 0x1b0) != *(long *)(param_1 + 0x1b0)) ||
     (*(ulong *)(param_4 + 0x1b8) != local_c8)) {
    *(long *)(param_4 + 0x1b0) = *(long *)(param_1 + 0x1b0);
    *(ulong *)(param_4 + 0x1b8) = local_c8;
  }
  FUN_00f73204(param_4,param_1,local_310);
  uVar6 = DAT_00418ae8;
  uVar5 = DAT_00418018;
  cVar3 = *param_3;
  if (cVar3 == '\x02') {
    lVar12 = local_320 * 0x30;
    puVar9 = &uStack_5f0 + local_320 * 6;
    puVar2 = (undefined8 *)((long)puVar9 + local_320 * 4);
    puVar10 = puVar9 + local_320;
    *puVar9 = DAT_00418018;
    *(undefined4 *)(auStack_5e8 + lVar12) = 0;
    *puVar2 = DAT_00418ae8;
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0x3f800000;
    fVar18 = *(float *)(param_2 + 0x14);
    fVar16 = *(float *)(param_2 + 0x18);
    fVar19 = *(float *)(param_2 + 0x10);
    fVar23 = *(float *)(param_3 + 0x10);
    fVar21 = *(float *)(param_3 + 0x14);
    fVar27 = *(float *)(param_3 + 0x18);
    fVar24 = *(float *)(param_3 + 0x1c);
    uStack_640 = 3;
    local_648 = 3;
    fVar15 = fVar21 * fVar16 - fVar27 * fVar18;
    fVar25 = fVar27 * fVar19 - fVar16 * fVar23;
    fVar26 = fVar18 * fVar23 - fVar21 * fVar19;
    fVar15 = fVar15 + fVar15;
    fVar25 = fVar25 + fVar25;
    fVar26 = fVar26 + fVar26;
    local_5fc = fVar24 + fVar15 * fVar19 + (fVar21 * fVar26 - fVar27 * fVar25);
    local_610 = fVar24 + fVar25 * fVar18 + (fVar27 * fVar15 - fVar23 * fVar26);
    fStack_60c = (fVar23 * fVar25 - fVar21 * fVar15) + fVar24 + fVar26 * fVar16;
    local_604 = -local_5fc;
    local_600 = -local_610;
    local_614 = -fStack_60c;
    uStack_628 = 0;
    local_620 = local_320;
    local_88 = local_320;
    local_618 = 0;
    local_608 = 0;
    local_5f8 = 0;
    local_630 = 0;
    local_650 = &uStack_5f0;
    local_638 = &uStack_5f0;
    local_b8 = local_98;
    local_b0 = &local_78;
    local_a8 = auStack_c0;
    local_a0 = &local_650;
    local_98[0] = &uStack_5f0;
    local_78 = &local_618;
    FUN_00f73e00(&local_b8);
    uVar11 = (ulong)&uStack_5f0 | 0xc;
    auStack_5e8._4_8_ = uVar5;
    local_5dc = 0;
    puVar2 = (undefined8 *)(uVar11 + local_320 * 4);
    puVar10 = (undefined8 *)(uVar11 + local_320 * 8);
    *puVar2 = uVar6;
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0x3f800000;
    local_650 = &uStack_5d8;
    lVar12 = local_320 * 0x24;
    puVar9 = (undefined8 *)((long)local_650 + lVar12);
    puVar2 = (undefined8 *)((long)puVar9 + local_320 * 4);
    puVar10 = puVar9 + local_320;
    *puVar9 = uVar5;
    *(undefined4 *)(auStack_5d0 + lVar12) = 0;
    *puVar2 = uVar6;
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0x3f800000;
    uVar11 = local_320;
    if (*(char *)(param_2 + 0x48) != '\0') {
      lVar12 = local_320 * 0x24;
      puVar10 = (undefined8 *)(auStack_5d0 + lVar12 + 4);
      *puVar10 = uVar5;
      puVar2 = (undefined8 *)((long)puVar10 + uVar11 * 4);
      *(undefined4 *)((long)auStack_5c4 + lVar12) = 0;
      *puVar2 = uVar6;
      *(undefined4 *)(puVar2 + 1) = 0;
      puVar10[uVar11] = 0;
      *(undefined4 *)(puVar10 + uVar11 + 1) = 0x3f800000;
    }
    fVar16 = *(float *)(param_2 + 0x24);
    fVar15 = *(float *)(param_2 + 0x28);
    fVar18 = *(float *)(param_2 + 0x20);
    fVar21 = *(float *)(param_3 + 0x10);
    fVar19 = *(float *)(param_3 + 0x14);
    fVar23 = *(float *)(param_3 + 0x18);
    fVar27 = *(float *)(param_3 + 0x1c);
    uStack_640 = 3;
    local_648 = 3;
    fVar24 = fVar19 * fVar15 - fVar23 * fVar16;
    fVar25 = fVar23 * fVar18 - fVar15 * fVar21;
    fVar26 = fVar16 * fVar21 - fVar19 * fVar18;
    uStack_628 = _UNK_00414ea8;
    local_630 = _DAT_00414ea0;
    fVar24 = fVar24 + fVar24;
    fVar25 = fVar25 + fVar25;
    fVar26 = fVar26 + fVar26;
    local_604 = fVar27 + fVar24 * fVar18 + (fVar19 * fVar26 - fVar23 * fVar25);
    local_600 = fVar27 + fVar25 * fVar16 + (fVar23 * fVar24 - fVar21 * fVar26);
    local_614 = (fVar21 * fVar25 - fVar19 * fVar24) + fVar27 + fVar26 * fVar15;
    fStack_60c = -local_614;
    local_5fc = -local_604;
    local_610 = -local_600;
    local_618 = 0;
    local_608 = 0;
    local_5f8 = 0;
    local_620 = local_320;
    local_88 = local_320;
    local_638 = &uStack_5f0;
    local_b8 = local_98;
    local_b0 = &local_78;
    local_a8 = auStack_c0;
    local_a0 = &local_650;
    local_98[0] = local_650;
    local_78 = &local_618;
    FUN_00f73fbc(&local_b8);
    if (*(char *)(param_2 + 0x48) != '\0') {
      fVar16 = *(float *)(param_2 + 0x3c);
      fVar15 = *(float *)(param_2 + 0x40);
      fVar18 = *(float *)(param_2 + 0x38);
      fVar21 = *(float *)(param_3 + 0x10);
      fVar19 = *(float *)(param_3 + 0x14);
      fVar23 = *(float *)(param_3 + 0x18);
      fVar27 = *(float *)(param_3 + 0x1c);
      uStack_640 = 3;
      local_648 = 3;
      fVar24 = fVar19 * fVar15 - fVar23 * fVar16;
      fVar25 = fVar23 * fVar18 - fVar15 * fVar21;
      fVar26 = fVar16 * fVar21 - fVar19 * fVar18;
      uStack_628 = _UNK_0040fc98;
      local_630 = _DAT_0040fc90;
      fVar24 = fVar24 + fVar24;
      fVar25 = fVar25 + fVar25;
      fVar26 = fVar26 + fVar26;
      local_638 = &uStack_5f0;
      local_78 = &local_618;
      local_b8 = local_98;
      local_604 = fVar27 + fVar24 * fVar18 + (fVar19 * fVar26 - fVar23 * fVar25);
      local_600 = fVar27 + fVar25 * fVar16 + (fVar23 * fVar24 - fVar21 * fVar26);
      local_614 = (fVar21 * fVar25 - fVar19 * fVar24) + fVar27 + fVar26 * fVar15;
      local_b0 = &local_78;
      local_a8 = auStack_c0;
      local_a0 = &local_650;
      local_650 = (undefined8 *)(auStack_5d0 + 4);
      fStack_60c = -local_614;
      local_5fc = -local_604;
      local_610 = -local_600;
      local_618 = 0;
      local_608 = 0;
      local_5f8 = 0;
      local_620 = local_320;
      local_88 = local_320;
      local_98[0] = local_650;
      FUN_00f73fbc(&local_b8);
    }
  }
  else if (cVar3 == '\x01') {
    lVar12 = local_320 * 0x18;
    puVar9 = &uStack_5f0 + local_320 * 3;
    puVar2 = (undefined8 *)((long)puVar9 + local_320 * 4);
    puVar10 = puVar9 + local_320;
    *puVar9 = DAT_00418018;
    *(undefined4 *)(auStack_5e8 + lVar12) = 0;
    *puVar2 = DAT_00418ae8;
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0x3f800000;
    uVar11 = local_320;
    lVar12 = local_320 * 0xc;
    puVar10 = (undefined8 *)((long)&uStack_5d8 + lVar12);
    *puVar10 = DAT_00418018;
    puVar2 = (undefined8 *)((long)puVar10 + uVar11 * 4);
    *(undefined4 *)(auStack_5d0 + lVar12) = 0;
    *puVar2 = DAT_00418ae8;
    *(undefined4 *)(puVar2 + 1) = 0;
    puVar10[uVar11] = 0;
    *(undefined4 *)(puVar10 + uVar11 + 1) = 0x3f800000;
    uVar11 = local_320;
    if (*(char *)(param_2 + 0x48) != '\0') {
      lVar12 = local_320 * 0xc;
      puVar10 = (undefined8 *)(auStack_5d0 + lVar12 + 4);
      *puVar10 = DAT_00418018;
      *(undefined4 *)((long)auStack_5c4 + lVar12) = 0;
      puVar2 = (undefined8 *)((long)puVar10 + uVar11 * 4);
      *puVar2 = DAT_00418ae8;
      *(undefined4 *)(puVar2 + 1) = 0;
      puVar10[uVar11] = 0;
      *(undefined4 *)(puVar10 + uVar11 + 1) = 0x3f800000;
    }
  }
  else if (cVar3 == '\0') {
    uVar17 = *(undefined4 *)(param_3 + 0x54);
    uVar20 = *(undefined4 *)(param_3 + 0x58);
    lVar12 = local_320 * 4;
    *(undefined4 *)((long)&uStack_5d8 + lVar12) = uVar17;
    *(undefined4 *)(auStack_5d0 + lVar12 + -4) = uVar20;
    uVar22 = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(auStack_5d0 + lVar12) = uVar22;
    lVar12 = local_320 * 8;
    *(undefined4 *)(&uStack_5f0 + local_320) = uVar17;
    *(undefined4 *)(auStack_5e8 + lVar12 + -4) = uVar20;
    *(undefined4 *)(auStack_5e8 + lVar12) = uVar22;
    uVar11 = local_320;
    if (*(char *)(param_2 + 0x48) != '\0') {
      lVar12 = local_320 * 4;
      *(undefined4 *)(auStack_5d0 + lVar12 + 4) = uVar17;
      *(undefined4 *)((long)auStack_5c4 + uVar11 * 4 + -4) = uVar20;
      *(undefined4 *)((long)auStack_5c4 + lVar12) = uVar22;
    }
  }
  if ((*(long *)(param_5 + 0x220) != *(long *)(param_1 + 0x1b0)) ||
     (*(long *)(param_5 + 0x228) != local_318)) {
    *(long *)(param_5 + 0x220) = *(long *)(param_1 + 0x1b0);
    *(long *)(param_5 + 0x228) = local_318;
  }
  FUN_00f74188(param_5,param_1,&uStack_5f0);
  return;
}


// ==== 00f71ac0  FUN_00f71ac0  size=524

void FUN_00f71ac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,void *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_698 [904];
  long local_310;
  long local_308;
  undefined1 auStack_300 [544];
  long local_e0;
  long lStack_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (5 < (ulong)(long)*param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  local_310 = *(long *)(&DAT_0048f118 + (long)*param_4 * 8);
  local_308 = local_310;
  FUN_00f69b84(auStack_d0,param_4);
  FUN_00f74798(param_1,0,0,param_4,auStack_d0,auStack_698,0,0);
  FUN_00f71280(param_2,param_3,auStack_d0,param_5,param_6);
  lStack_d8 = 0;
  local_e0 = 0;
  if (local_308 != 0 || *(long *)((long)param_6 + 0x220) != 0) {
    lStack_d8 = local_308;
    local_e0 = *(long *)((long)param_6 + 0x220);
  }
  FUN_00f75a50(auStack_300,param_6,auStack_698);
  if ((*(long *)((long)param_6 + 0x220) != local_e0) ||
     (*(long *)((long)param_6 + 0x228) != lStack_d8)) {
    *(long *)((long)param_6 + 0x220) = local_e0;
    *(long *)((long)param_6 + 0x228) = lStack_d8;
  }
  uVar6 = lStack_d8 * local_e0;
  uVar5 = (ulong)-((uint)param_6 >> 2) & 2;
  if ((long)uVar6 <= (long)uVar5) {
    uVar5 = uVar6;
  }
  uVar7 = uVar6 - uVar5;
  uVar2 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar2 = uVar7;
  }
  __n = uVar5 * 4;
  if (0 < (long)uVar5) {
    memcpy(param_6,auStack_300,__n);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar5;
  if (3 < (long)uVar7) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar5 + 4)) {
      lVar3 = uVar5 + 4;
    }
    memcpy((void *)((long)param_6 + __n),auStack_300 + __n,
           (lVar3 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar6) {
    memcpy((void *)((long)param_6 + lVar1 * 4),auStack_300 + lVar1 * 4,((long)uVar7 % 4) * 4);
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00f71cac;
  }
  else if (*(long *)(lVar4 + 0x28) != local_68) {
LAB_00f71cac:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f71ccc  FUN_00f71ccc  size=1012

void FUN_00f71ccc(float *param_1,float *param_2,long param_3)

{
  float *pfVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(char *)((long)param_1 + 0x331) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xcf] * 4);
    *pfVar1 = param_1[9] - param_2[9];
    pfVar1[1] = param_1[10] - param_2[10];
    pfVar1[2] = param_1[0xb] - param_2[0xb];
  }
  if (*(char *)(param_1 + 0xcc) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd0] * 4);
    *pfVar1 = param_1[6] - param_2[6];
    pfVar1[1] = param_1[7] - param_2[7];
    pfVar1[2] = param_1[8] - param_2[8];
  }
  if (*(char *)((long)param_1 + 0x333) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd1] * 4);
    *pfVar1 = 1.0 / *param_1 - 1.0 / *param_2;
    pfVar1[1] = 1.0 / param_1[1] - 1.0 / param_2[1];
    pfVar1[2] = 1.0 / param_1[2] - 1.0 / param_2[2];
  }
  if (*(char *)((long)param_1 + 0x332) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd2] * 4);
    *pfVar1 = 1.0 / param_1[3] - 1.0 / param_2[3];
    pfVar1[1] = 1.0 / param_1[4] - 1.0 / param_2[4];
    pfVar1[2] = 1.0 / param_1[5] - 1.0 / param_2[5];
  }
  if (*(char *)(param_1 + 0xcd) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd3] * 4);
    *pfVar1 = param_1[0x18] - param_2[0x18];
    pfVar1[1] = param_1[0x1b] - param_2[0x1b];
    *(float *)(param_3 + (long)(int)param_1[0xd3] * 4 + 8) = param_1[0x16] - param_2[0x16];
    *(float *)(param_3 + (long)(int)param_1[0xd3] * 4 + 0xc) = param_1[0x1c] - param_2[0x1c];
    lVar2 = param_3 + (long)(int)param_1[0xd3] * 4;
    *(float *)(lVar2 + 0x10) = param_1[0x17] - param_2[0x17];
    *(float *)(lVar2 + 0x14) = param_1[0x1a] - param_2[0x1a];
  }
  if (*(char *)((long)param_1 + 0x335) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd4] * 4);
    *pfVar1 = param_1[0xf] - param_2[0xf];
    pfVar1[1] = param_1[0x12] - param_2[0x12];
    *(float *)(param_3 + (long)(int)param_1[0xd4] * 4 + 8) = param_1[0x13] - param_2[0x13];
  }
  if (*(char *)((long)param_1 + 0x336) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd5] * 4);
    *pfVar1 = param_1[0x1e] - param_2[0x1e];
    pfVar1[1] = param_1[0x1f] - param_2[0x1f];
    pfVar1[2] = param_1[0x20] - param_2[0x20];
    lVar2 = param_3 + (long)(int)param_1[0xd5] * 4;
    *(float *)(lVar2 + 0xc) = param_1[0x21] - param_2[0x21];
    *(float *)(lVar2 + 0x10) = param_1[0x22] - param_2[0x22];
    *(float *)(lVar2 + 0x14) = param_1[0x23] - param_2[0x23];
    lVar2 = param_3 + (long)(int)param_1[0xd5] * 4;
    *(float *)(lVar2 + 0x18) = param_1[0x24] - param_2[0x24];
    *(float *)(lVar2 + 0x1c) = param_1[0x25] - param_2[0x25];
    *(float *)(lVar2 + 0x20) = param_1[0x26] - param_2[0x26];
  }
  if (*(char *)((long)param_1 + 0x337) != '\0') {
    pfVar1 = (float *)(param_3 + (long)(int)param_1[0xd6] * 4);
    *pfVar1 = param_1[0x33] - param_2[0x33];
    pfVar1[1] = param_1[0x34] - param_2[0x34];
    pfVar1[2] = param_1[0x35] - param_2[0x35];
    lVar2 = param_3 + (long)(int)param_1[0xd6] * 4;
    *(float *)(lVar2 + 0xc) = param_1[0x36] - param_2[0x36];
    *(float *)(lVar2 + 0x10) = param_1[0x37] - param_2[0x37];
    *(float *)(lVar2 + 0x14) = param_1[0x38] - param_2[0x38];
  }
  if (*(char *)(param_1 + 0xce) != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x27);
    uVar5 = *(undefined8 *)(param_2 + 0x27);
    puVar3 = (undefined8 *)(param_3 + (long)(int)param_1[0xd7] * 4);
    puVar3[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x29) >> 0x20) -
                         (float)((ulong)*(undefined8 *)(param_2 + 0x29) >> 0x20),
                         (float)*(undefined8 *)(param_1 + 0x29) -
                         (float)*(undefined8 *)(param_2 + 0x29));
    *puVar3 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar5 >> 0x20),
                       (float)uVar4 - (float)uVar5);
    *(float *)(puVar3 + 2) = param_1[0x2b] - param_2[0x2b];
    *(float *)((long)puVar3 + 0x14) = param_1[0x2c] - param_2[0x2c];
  }
  if (*(char *)((long)param_1 + 0x339) != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x2d);
    uVar5 = *(undefined8 *)(param_2 + 0x2d);
    puVar3 = (undefined8 *)(param_3 + (long)(int)param_1[0xd8] * 4);
    puVar3[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x2f) >> 0x20) -
                         (float)((ulong)*(undefined8 *)(param_2 + 0x2f) >> 0x20),
                         (float)*(undefined8 *)(param_1 + 0x2f) -
                         (float)*(undefined8 *)(param_2 + 0x2f));
    *puVar3 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar5 >> 0x20),
                       (float)uVar4 - (float)uVar5);
    *(float *)(puVar3 + 2) = param_1[0x31] - param_2[0x31];
    *(float *)((long)puVar3 + 0x14) = param_1[0x32] - param_2[0x32];
  }
  if (*(char *)((long)param_1 + 0x33a) != '\0') {
    *(float *)(param_3 + (long)(int)param_1[0xd9] * 4) = param_1[0x3a] - param_2[0x3a];
  }
  if (*(char *)((long)param_1 + 0x33b) != '\0') {
    *(float *)(param_3 + (long)(int)param_1[0xda] * 4) =
         (param_1[0x39] - param_1[0x3a]) - (param_2[0x39] - param_2[0x3a]);
  }
  return;
}


// ==== 00f720c0  FUN_00f720c0  size=420

void FUN_00f720c0(undefined8 param_1,int *param_2,long *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)*param_3;
    uVar5 = *puVar2;
    *puVar2 = puVar2[iVar1];
    puVar2[iVar1] = uVar5;
  }
  if (param_2[1] == 1) {
    iVar1 = param_2[2];
  }
  else {
    lVar3 = *param_3;
    lVar4 = (long)param_2[1] * 4;
    uVar5 = *(undefined4 *)(lVar3 + 4);
    *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(lVar3 + lVar4);
    *(undefined4 *)(lVar3 + lVar4) = uVar5;
    iVar1 = param_2[2];
  }
  if (iVar1 == 2) {
    iVar1 = param_2[3];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 8);
    *(undefined4 *)(lVar4 + 8) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[3];
  }
  if (iVar1 == 3) {
    iVar1 = param_2[4];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0xc);
    *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[4];
  }
  if (iVar1 == 4) {
    iVar1 = param_2[5];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x10);
    *(undefined4 *)(lVar4 + 0x10) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[5];
  }
  if (iVar1 == 5) {
    iVar1 = param_2[6];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x14);
    *(undefined4 *)(lVar4 + 0x14) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[6];
  }
  if (iVar1 == 6) {
    iVar1 = param_2[7];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x18);
    *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[7];
  }
  if (iVar1 == 7) {
    iVar1 = param_2[8];
  }
  else {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x1c);
    *(undefined4 *)(lVar4 + 0x1c) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    iVar1 = param_2[8];
  }
  if (iVar1 != 8) {
    lVar4 = *param_3;
    uVar5 = *(undefined4 *)(lVar4 + 0x20);
    *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)(lVar4 + (long)iVar1 * 4);
    *(undefined4 *)(lVar4 + (long)iVar1 * 4) = uVar5;
    FUN_00f72264(param_1,param_3);
    return;
  }
  FUN_00f72264(param_1,param_3);
  return;
}


// ==== 00f72264  FUN_00f72264  size=96

void FUN_00f72264(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00f4641c(9,param_1,9);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f722c4  FUN_00f722c4  size=488

void FUN_00f722c4(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 3) == 0) {
    uVar4 = puVar7[1];
    if (0 < (long)uVar4) {
      uVar2 = puVar7[3];
      uVar9 = puVar7[2];
      uVar11 = (ulong)-((uint)*puVar7 >> 2) & 3;
      lVar3 = 0;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar5 = uVar12 + uVar6 * ((long *)param_1[1])[2];
            lVar8 = uVar12 + uVar6 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(float *)(*(long *)*param_1 + lVar8 * 4) = -*(float *)(*(long *)param_1[1] + lVar5 * 4)
            ;
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar5 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar8 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar3 * ((long *)param_1[1])[2] + lVar8);
            uVar14 = puVar1[1];
            uVar13 = *puVar1;
            lVar10 = uVar12 + uVar6 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            lVar8 = lVar8 + 0x10;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10 * 4);
            puVar1[1] = CONCAT44(-(float)((ulong)uVar14 >> 0x20),-(float)uVar14);
            *puVar1 = CONCAT44(-(float)((ulong)uVar13 >> 0x20),-(float)uVar13);
          } while ((long)uVar12 < lVar5);
        }
        for (; lVar5 < (long)uVar9; lVar5 = lVar5 + 1) {
          *(float *)(*(long *)*param_1 + (lVar5 + uVar6 * ((long *)*param_1)[2]) * 4) =
               -*(float *)(*(long *)param_1[1] + (lVar5 + uVar6 * ((long *)param_1[1])[2]) * 4);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar6 = uVar6 + 1;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar3 = lVar3 + 4;
      } while (uVar6 != uVar4);
    }
  }
  else if (0 < (long)puVar7[1]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar7[2]) {
        lVar5 = 0;
        do {
          lVar10 = lVar5 + lVar3 * ((long *)param_1[1])[2];
          lVar8 = lVar5 + lVar3 * ((long *)*param_1)[2];
          lVar5 = lVar5 + 1;
          *(float *)(*(long *)*param_1 + lVar8 * 4) = -*(float *)(*(long *)param_1[1] + lVar10 * 4);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[2]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[1]);
  }
  return;
}


// ==== 00f724ac  FUN_00f724ac  size=356

void FUN_00f724ac(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  
  pfVar2 = (float *)*param_2;
  pfVar3 = (float *)param_2[1];
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[5];
  pfVar1 = pfVar4 + lVar5;
  *pfVar4 = *pfVar2 + *pfVar3 * (pfVar2[3] + pfVar3[1] * pfVar2[6] * pfVar3[2]);
  pfVar4[1] = pfVar2[1] + *pfVar3 * (pfVar2[4] + pfVar3[1] * pfVar2[7] * pfVar3[2]);
  pfVar4[2] = pfVar2[2] + *pfVar3 * (pfVar2[5] + pfVar3[1] * pfVar2[8] * pfVar3[2]);
  *pfVar1 = *pfVar2 + pfVar3[3] * (pfVar2[3] + pfVar3[4] * pfVar2[6] * pfVar3[5]);
  pfVar1[1] = pfVar2[1] + pfVar3[3] * (pfVar2[4] + pfVar3[4] * pfVar2[7] * pfVar3[5]);
  pfVar1[2] = pfVar2[2] + pfVar3[3] * (pfVar2[5] + pfVar3[4] * pfVar2[8] * pfVar3[5]);
  pfVar4[lVar5 * 2] = *pfVar2 + pfVar3[6] * (pfVar2[3] + pfVar3[7] * pfVar2[6] * pfVar3[8]);
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       pfVar2[1] + pfVar3[6] * (pfVar2[4] + pfVar3[7] * pfVar2[7] * pfVar3[8]);
  (pfVar4 + lVar5 * 2)[2] = pfVar2[2] + pfVar3[6] * (pfVar2[5] + pfVar3[7] * pfVar2[8] * pfVar3[8]);
  return;
}


// ==== 00f72610  FUN_00f72610  size=1996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f72610(undefined8 param_1,int *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 *local_360;
  undefined1 *puStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined1 auStack_330 [336];
  undefined1 auStack_1e0 [440];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  lVar3 = (long)*param_2;
  if ((*param_2 != 0) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar7 = param_3[0x36];
    uVar8 = 0;
    lVar4 = lVar3 * 4;
    if ((7 < uVar5) && (lVar7 == 1)) {
      if ((param_3 < (undefined8 *)((long)param_3 + uVar5 * 4 + lVar4)) &&
         ((ulong)((long)param_3 + lVar4) < (long)param_3 + uVar5 * 4)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar4);
          uVar12 = *puVar1;
          uVar15 = puVar1[3];
          uVar13 = puVar1[2];
          uVar17 = puVar11[1];
          uVar16 = *puVar11;
          uVar19 = puVar11[3];
          uVar18 = puVar11[2];
          uVar10 = uVar10 - 8;
          puVar11[1] = puVar1[1];
          *puVar11 = uVar12;
          puVar11[3] = uVar15;
          puVar11[2] = uVar13;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar17;
          *puVar1 = uVar16;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f726f0;
      }
    }
    lVar4 = uVar5 - uVar8;
    puVar9 = (undefined4 *)((long)param_3 + uVar8 * lVar7 * 4);
    do {
      uVar14 = *puVar9;
      lVar4 = lVar4 + -1;
      *puVar9 = puVar9[lVar3];
      puVar9[lVar3] = uVar14;
      puVar9 = puVar9 + lVar7;
    } while (lVar4 != 0);
  }
LAB_00f726f0:
  if ((param_2[1] != 1) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[1] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if (((long)param_3 + 4U < (long)param_3 + uVar5 * 4 + lVar3) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 4)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar15 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          uVar13 = *(undefined8 *)((long)puVar11 + 0xc);
          uVar12 = *(undefined8 *)((long)puVar11 + 4);
          uVar19 = *(undefined8 *)((long)puVar11 + 0x1c);
          uVar18 = *(undefined8 *)((long)puVar11 + 0x14);
          uVar10 = uVar10 - 8;
          *(undefined8 *)((long)puVar11 + 0xc) = puVar1[1];
          *(undefined8 *)((long)puVar11 + 4) = uVar15;
          *(undefined8 *)((long)puVar11 + 0x1c) = uVar17;
          *(undefined8 *)((long)puVar11 + 0x14) = uVar16;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar13;
          *puVar1 = uVar12;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f727c4;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 4);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f727c4:
  if ((param_2[2] != 2) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[2] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if ((param_3 + 1 < (undefined8 *)((long)param_3 + uVar5 * 4 + lVar3)) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 8)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar15 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          uVar13 = puVar11[2];
          uVar12 = puVar11[1];
          uVar19 = puVar11[4];
          uVar18 = puVar11[3];
          uVar10 = uVar10 - 8;
          puVar11[2] = puVar1[1];
          puVar11[1] = uVar15;
          puVar11[4] = uVar17;
          puVar11[3] = uVar16;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar13;
          *puVar1 = uVar12;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f72898;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 8);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f72898:
  if ((param_2[3] != 3) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[3] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if (((long)param_3 + 0xcU < (long)param_3 + uVar5 * 4 + lVar3) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 0xc)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar15 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          uVar13 = *(undefined8 *)((long)puVar11 + 0x14);
          uVar12 = *(undefined8 *)((long)puVar11 + 0xc);
          uVar19 = *(undefined8 *)((long)puVar11 + 0x24);
          uVar18 = *(undefined8 *)((long)puVar11 + 0x1c);
          uVar10 = uVar10 - 8;
          *(undefined8 *)((long)puVar11 + 0x14) = puVar1[1];
          *(undefined8 *)((long)puVar11 + 0xc) = uVar15;
          *(undefined8 *)((long)puVar11 + 0x24) = uVar17;
          *(undefined8 *)((long)puVar11 + 0x1c) = uVar16;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar13;
          *puVar1 = uVar12;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f7296c;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 0xc);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 0xc) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f7296c:
  if ((param_2[4] != 4) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[4] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if ((param_3 + 2 < (undefined8 *)((long)param_3 + uVar5 * 4 + lVar3)) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 0x10)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar12 = *puVar1;
          uVar15 = puVar1[3];
          uVar13 = puVar1[2];
          uVar17 = puVar11[3];
          uVar16 = puVar11[2];
          uVar19 = puVar11[5];
          uVar18 = puVar11[4];
          uVar10 = uVar10 - 8;
          puVar11[3] = puVar1[1];
          puVar11[2] = uVar12;
          puVar11[5] = uVar15;
          puVar11[4] = uVar13;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar17;
          *puVar1 = uVar16;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f72a38;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 0x10);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 0x10) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f72a38:
  if ((param_2[5] != 5) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[5] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if (((long)param_3 + 0x14U < (long)param_3 + uVar5 * 4 + lVar3) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 0x14)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar15 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          uVar13 = *(undefined8 *)((long)puVar11 + 0x1c);
          uVar12 = *(undefined8 *)((long)puVar11 + 0x14);
          uVar19 = *(undefined8 *)((long)puVar11 + 0x2c);
          uVar18 = *(undefined8 *)((long)puVar11 + 0x24);
          uVar10 = uVar10 - 8;
          *(undefined8 *)((long)puVar11 + 0x1c) = puVar1[1];
          *(undefined8 *)((long)puVar11 + 0x14) = uVar15;
          *(undefined8 *)((long)puVar11 + 0x2c) = uVar17;
          *(undefined8 *)((long)puVar11 + 0x24) = uVar16;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar13;
          *puVar1 = uVar12;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f72b0c;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 0x14);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f72b0c:
  if ((param_2[6] != 6) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[6] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if ((param_3 + 3 < (undefined8 *)((long)param_3 + uVar5 * 4 + lVar3)) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 0x18)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar15 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          uVar13 = puVar11[4];
          uVar12 = puVar11[3];
          uVar19 = puVar11[6];
          uVar18 = puVar11[5];
          uVar10 = uVar10 - 8;
          puVar11[4] = puVar1[1];
          puVar11[3] = uVar15;
          puVar11[6] = uVar17;
          puVar11[5] = uVar16;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar13;
          *puVar1 = uVar12;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f72be0;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 0x18);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f72be0:
  if ((param_2[7] != 7) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[7] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if (((long)param_3 + 0x1cU < (long)param_3 + uVar5 * 4 + lVar3) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 0x1c)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar15 = *puVar1;
          uVar17 = puVar1[3];
          uVar16 = puVar1[2];
          uVar13 = *(undefined8 *)((long)puVar11 + 0x24);
          uVar12 = *(undefined8 *)((long)puVar11 + 0x1c);
          uVar19 = *(undefined8 *)((long)puVar11 + 0x34);
          uVar18 = *(undefined8 *)((long)puVar11 + 0x2c);
          uVar10 = uVar10 - 8;
          *(undefined8 *)((long)puVar11 + 0x24) = puVar1[1];
          *(undefined8 *)((long)puVar11 + 0x1c) = uVar15;
          *(undefined8 *)((long)puVar11 + 0x34) = uVar17;
          *(undefined8 *)((long)puVar11 + 0x2c) = uVar16;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar13;
          *puVar1 = uVar12;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f72cb4;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 0x1c);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f72cb4:
  if ((param_2[8] != 8) && (uVar5 = param_3[0x37], 0 < (long)uVar5)) {
    lVar4 = param_3[0x36];
    uVar8 = 0;
    lVar3 = (long)param_2[8] * 4;
    if ((7 < uVar5) && (lVar4 == 1)) {
      if ((param_3 + 4 < (undefined8 *)((long)param_3 + uVar5 * 4 + lVar3)) &&
         ((ulong)((long)param_3 + lVar3) < (long)param_3 + uVar5 * 4 + 0x20)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar5 & 0xfffffffffffffff8;
        uVar10 = uVar8;
        puVar11 = param_3;
        do {
          puVar1 = (undefined8 *)((long)puVar11 + lVar3);
          uVar12 = *puVar1;
          uVar15 = puVar1[3];
          uVar13 = puVar1[2];
          uVar17 = puVar11[5];
          uVar16 = puVar11[4];
          uVar19 = puVar11[7];
          uVar18 = puVar11[6];
          uVar10 = uVar10 - 8;
          puVar11[5] = puVar1[1];
          puVar11[4] = uVar12;
          puVar11[7] = uVar15;
          puVar11[6] = uVar13;
          puVar11 = puVar11 + 4;
          puVar1[1] = uVar17;
          *puVar1 = uVar16;
          puVar1[3] = uVar19;
          puVar1[2] = uVar18;
        } while (uVar10 != 0);
        if (uVar5 == uVar8) goto LAB_00f72d80;
      }
    }
    lVar6 = uVar5 - uVar8;
    lVar7 = (long)param_3 + uVar8 * lVar4 * 4;
    do {
      uVar14 = *(undefined4 *)(lVar7 + 0x20);
      lVar6 = lVar6 + -1;
      *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(lVar7 + lVar3);
      *(undefined4 *)(lVar7 + lVar3) = uVar14;
      lVar7 = lVar7 + lVar4 * 4;
    } while (lVar6 != 0);
  }
LAB_00f72d80:
  local_340 = 9;
  local_360 = auStack_330;
  puStack_358 = auStack_1e0;
  uStack_348 = _UNK_00411a18;
  local_350 = _DAT_00411a10;
  FUN_00bfab9c(9,param_3[0x37],param_1,9,param_3,param_3[0x36],&local_360);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f72ddc  FUN_00f72ddc  size=508

void FUN_00f72ddc(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  
  pfVar2 = *(float **)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  **(float **)*param_1 = (pfVar1[2] * -pfVar2[6] - pfVar2[3] * pfVar1[1]) - *pfVar1 * *pfVar2;
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 4) =
       (pfVar1[2] * -*(float *)(lVar3 + 0x1c) - *(float *)(lVar3 + 0x10) * pfVar1[1]) -
       *pfVar1 * *(float *)(lVar3 + 4);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 8) =
       (pfVar1[2] * -*(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x14) * pfVar1[1]) -
       *pfVar1 * *(float *)(lVar3 + 8);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 0xc) =
       (*(float *)(lVar3 + 0x14) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 0xc) * *pfVar1;
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 0x10) =
       (*(float *)(lVar3 + 0x14) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 0xc) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 0x14) =
       (*(float *)(lVar3 + 0x14) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 0xc) * *(float *)(lVar4 + 8);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 0x18) =
       (*(float *)(lVar3 + 0x20) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar3 + 0x1c)) -
       *(float *)(lVar3 + 0x18) * *pfVar1;
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 0x1c) =
       (*(float *)(lVar3 + 0x20) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x1c)) -
       *(float *)(lVar3 + 0x18) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 0x20) =
       (*(float *)(lVar3 + 0x20) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar3 + 0x1c)) -
       *(float *)(lVar3 + 0x18) * *(float *)(lVar4 + 8);
  return;
}


// ==== 00f72fd8  FUN_00f72fd8  size=556

void FUN_00f72fd8(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  
  pfVar2 = *(float **)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  **(float **)*param_1 = (pfVar1[2] * -pfVar2[6] - pfVar2[3] * pfVar1[1]) - *pfVar1 * *pfVar2;
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 4) =
       (pfVar1[2] * -*(float *)(lVar3 + 0x1c) - *(float *)(lVar3 + 0x10) * pfVar1[1]) -
       *pfVar1 * *(float *)(lVar3 + 4);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 8) =
       (pfVar1[2] * -*(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x14) * pfVar1[1]) -
       *pfVar1 * *(float *)(lVar3 + 8);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4) =
       (*(float *)(lVar3 + 0x14) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 0xc) * *pfVar1;
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 4) =
       (*(float *)(lVar3 + 0x14) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 0xc) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 8) =
       (*(float *)(lVar3 + 0x14) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 0xc) * *(float *)(lVar4 + 8);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8) =
       (*(float *)(lVar3 + 0x20) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar3 + 0x1c)) -
       *(float *)(lVar3 + 0x18) * *pfVar1;
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 3 | 4U)) =
       (*(float *)(lVar3 + 0x20) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x1c)) -
       *(float *)(lVar3 + 0x18) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 8) =
       (*(float *)(lVar3 + 0x20) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar3 + 0x1c)) -
       *(float *)(lVar3 + 0x18) * *(float *)(lVar4 + 8);
  return;
}


// ==== 00f73204  FUN_00f73204  size=296

void FUN_00f73204(void *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void **local_a8;
  long *plStack_a0;
  undefined1 *local_98;
  void *pvStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  undefined8 local_48;
  undefined1 auStack_38 [8];
  
  lStack_50 = *(long *)(param_3 + 0x240);
  lVar3 = *(long *)((long)param_1 + 0x1b0);
  lVar4 = *(long *)((long)param_1 + 0x1b8);
  if ((lStack_50 < 1) || (0x13 < lVar3 + lStack_50 + lVar4)) {
    uVar6 = lVar4 * lVar3;
    uVar1 = uVar6 + 3;
    if (-1 < (long)uVar6) {
      uVar1 = uVar6;
    }
    uVar7 = uVar1 & 0xfffffffffffffffc;
    if (3 < (long)uVar6) {
      uVar2 = uVar7;
      if ((long)uVar7 < 5) {
        uVar2 = 4;
      }
      memset(param_1,0,uVar2 << 2);
    }
    if ((long)uVar7 < (long)uVar6) {
      memset((void *)((long)param_1 + ((long)uVar1 >> 2) * 0x10),0,
             uVar6 * 4 + ((long)uVar1 >> 2) * -0x10);
    }
    local_78 = CONCAT44(local_78._4_4_,0x3f800000);
    FUN_00f7332c(param_1,param_2,param_3,&local_78);
  }
  else {
    lStack_80 = *(long *)(param_2 + 0x1b0);
    local_48 = *(undefined8 *)(param_2 + 0x1b8);
    lVar5 = *(long *)(param_3 + 0x248);
    if ((lVar3 != lStack_80) || (lVar4 != lVar5)) {
      *(long *)((long)param_1 + 0x1b0) = lStack_80;
      *(long *)((long)param_1 + 0x1b8) = lVar5;
    }
    local_a8 = &local_88;
    plStack_a0 = &local_78;
    local_98 = auStack_38;
    pvStack_90 = param_1;
    local_88 = param_1;
    local_78 = param_2;
    lStack_70 = param_3;
    local_68 = param_2;
    lStack_60 = lStack_80;
    local_58 = param_3;
    FUN_00f734f0(&local_a8);
  }
  return;
}


// ==== 00f7332c  FUN_00f7332c  size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7332c(long param_1,undefined1 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined1 **ppuVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 **local_470;
  undefined8 uStack_468;
  long local_460;
  undefined8 uStack_458;
  undefined1 *local_450 [6];
  undefined1 auStack_420 [432];
  undefined1 auStack_270 [584];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar6 = *(ulong *)(param_2 + 0x1b8);
  if (((uVar6 == 0) || (puVar3 = *(undefined1 **)(param_2 + 0x1b0), puVar3 == (undefined1 *)0x0)) ||
     (lVar5 = *(long *)(param_3 + 0x248), lVar5 == 0)) goto LAB_00f734a4;
  if (*(long *)(param_1 + 0x1b8) == 1) {
    uStack_458 = 1;
    local_460 = param_3;
    local_450[0] = param_2;
    local_450[1] = puVar3;
    FUN_00a35f08(*param_4,puVar3,uVar6,local_450,&local_460,param_1,1);
    goto LAB_00f734a4;
  }
  if (*(long *)(param_1 + 0x1b0) != 1) {
    local_450[4] = (undefined1 *)0xc;
    local_450[0] = auStack_420;
    local_450[1] = auStack_270;
    local_450[3] = (undefined1 *)_UNK_00411a18;
    local_450[2] = (undefined1 *)_DAT_00411a10;
    FUN_00a36424(*param_4,puVar3,lVar5,uVar6,param_2,puVar3,param_3,*(undefined8 *)(param_3 + 0x240)
                 ,param_1,*(long *)(param_1 + 0x1b0),local_450,0);
    goto LAB_00f734a4;
  }
  if (uVar6 >> 0x3e != 0) {
    uVar4 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar14 = *param_4;
  uVar9 = 0;
  if ((uVar6 < 8) || (puVar3 != (undefined1 *)0x1)) {
LAB_00f73400:
    lVar7 = uVar6 - uVar9;
    puVar8 = (undefined4 *)(param_2 + uVar9 * (long)puVar3 * 4);
    puVar10 = (undefined4 *)((long)local_450 + uVar9 * 4);
    do {
      uVar15 = *puVar8;
      lVar7 = lVar7 + -1;
      puVar8 = puVar8 + (long)puVar3;
      *puVar10 = uVar15;
      puVar10 = puVar10 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar9 = uVar6 & 0xfffffffffffffff8;
    puVar11 = (undefined8 *)(param_2 + 0x10);
    ppuVar12 = local_450 + 2;
    uVar13 = uVar9;
    do {
      puVar2 = puVar11 + -1;
      puVar16 = (undefined1 *)puVar11[-2];
      puVar18 = (undefined1 *)puVar11[1];
      puVar17 = (undefined1 *)*puVar11;
      uVar13 = uVar13 - 8;
      puVar11 = puVar11 + 4;
      ppuVar12[-1] = (undefined1 *)*puVar2;
      ppuVar12[-2] = puVar16;
      ppuVar12[1] = puVar18;
      *ppuVar12 = puVar17;
      ppuVar12 = ppuVar12 + 4;
    } while (uVar13 != 0);
    if (uVar6 != uVar9) goto LAB_00f73400;
  }
  uStack_458 = *(undefined8 *)(param_3 + 0x240);
  local_470 = local_450;
  uStack_468 = 1;
  local_460 = param_3;
  FUN_00a3510c(uVar14,lVar5,uStack_458,&local_460,&local_470,param_1,1);
LAB_00f734a4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f734f0  FUN_00f734f0  size=504

void FUN_00f734f0(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  
  lVar9 = *(long *)(param_1[3] + 0x1b8);
  if (0 < lVar9) {
    lVar12 = *(long *)(param_1[3] + 0x1b0);
    lVar10 = 0;
    lVar13 = 0;
    lVar11 = 0;
    do {
      if (0 < lVar13) {
        lVar15 = 0;
        do {
          lVar3 = ((long *)param_1[1])[1];
          lVar8 = *(long *)(lVar3 + 0x240);
          if (lVar8 == 0) {
            fVar16 = 0.0;
          }
          else {
            lVar6 = *(long *)param_1[1];
            fVar16 = *(float *)(lVar6 + lVar15 * 4) * *(float *)(lVar3 + lVar8 * lVar11 * 4);
            if (1 < lVar8) {
              lVar2 = lVar8 + -1;
              pfVar4 = (float *)(lVar3 + lVar10 * lVar8);
              pfVar5 = (float *)(lVar6 + (*(long *)(lVar6 + 0x1b0) + lVar15) * 4);
              do {
                pfVar4 = pfVar4 + 1;
                fVar19 = *pfVar5;
                lVar2 = lVar2 + -1;
                pfVar5 = pfVar5 + *(long *)(lVar6 + 0x1b0);
                fVar16 = fVar19 + *pfVar4 * fVar16;
              } while (lVar2 != 0);
            }
          }
          lVar3 = lVar15 + ((long *)*param_1)[1] * lVar11;
          lVar15 = lVar15 + 1;
          *(float *)(*(long *)*param_1 + lVar3 * 4) = fVar16;
        } while (lVar15 != lVar13);
      }
      uVar14 = lVar12 - lVar13 & 0xfffffffffffffffc;
      lVar3 = uVar14 + lVar13;
      lVar15 = lVar13;
      if (0 < (long)uVar14) {
        do {
          lVar8 = param_1[1];
          lVar6 = *(long *)(lVar8 + 0x30);
          if (lVar6 < 1) {
            uVar17 = 0;
            uVar18 = 0;
          }
          else {
            uVar17 = 0;
            uVar18 = 0;
            pfVar5 = (float *)(*(long *)(lVar8 + 0x20) + lVar10 * *(long *)(lVar8 + 0x28));
            puVar7 = (undefined8 *)(*(long *)(lVar8 + 0x10) + lVar15 * 4);
            do {
              puVar1 = puVar7 + 1;
              uVar20 = *puVar7;
              fVar16 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              lVar6 = lVar6 + -1;
              puVar7 = (undefined8 *)((long)puVar7 + *(long *)(lVar8 + 0x18) * 4);
              uVar17 = CONCAT44((float)((ulong)uVar17 >> 0x20) +
                                fVar16 * (float)((ulong)uVar20 >> 0x20),
                                (float)uVar17 + fVar16 * (float)uVar20);
              uVar18 = CONCAT44((float)((ulong)uVar18 >> 0x20) +
                                fVar16 * (float)((ulong)*puVar1 >> 0x20),
                                (float)uVar18 + fVar16 * (float)*puVar1);
            } while (lVar6 != 0);
          }
          lVar8 = lVar15 + ((long *)*param_1)[1] * lVar11;
          lVar15 = lVar15 + 4;
          puVar7 = (undefined8 *)(*(long *)*param_1 + lVar8 * 4);
          puVar7[1] = uVar18;
          *puVar7 = uVar17;
        } while (lVar15 < lVar3);
      }
      for (; lVar3 < lVar12; lVar3 = lVar3 + 1) {
        lVar15 = ((long *)param_1[1])[1];
        lVar8 = *(long *)(lVar15 + 0x240);
        if (lVar8 == 0) {
          fVar16 = 0.0;
        }
        else {
          lVar6 = *(long *)param_1[1];
          fVar16 = *(float *)(lVar6 + lVar3 * 4) * *(float *)(lVar15 + lVar8 * lVar11 * 4);
          if (1 < lVar8) {
            lVar2 = lVar8 + -1;
            pfVar4 = (float *)(lVar15 + lVar10 * lVar8);
            pfVar5 = (float *)(lVar6 + (*(long *)(lVar6 + 0x1b0) + lVar3) * 4);
            do {
              pfVar4 = pfVar4 + 1;
              fVar19 = *pfVar5;
              lVar2 = lVar2 + -1;
              pfVar5 = pfVar5 + *(long *)(lVar6 + 0x1b0);
              fVar16 = fVar19 + *pfVar4 * fVar16;
            } while (lVar2 != 0);
          }
        }
        *(float *)(*(long *)*param_1 + (lVar3 + ((long *)*param_1)[1] * lVar11) * 4) = fVar16;
      }
      lVar15 = (long)(lVar13 + ((ulong)(uint)-(int)lVar12 & 3)) % 4;
      lVar11 = lVar11 + 1;
      lVar13 = lVar12;
      if (lVar15 <= lVar12) {
        lVar13 = lVar15;
      }
      lVar10 = lVar10 + 4;
    } while (lVar11 != lVar9);
  }
  return;
}


// ==== 00f736e8  FUN_00f736e8  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f736e8(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3)

{
  long lVar1;
  undefined1 auStack_360 [8];
  undefined8 **local_358;
  undefined8 **ppuStack_350;
  undefined1 *local_348;
  undefined8 *local_340;
  undefined8 *puStack_338;
  undefined8 *local_330;
  undefined1 *puStack_328;
  undefined8 *local_320;
  undefined8 uStack_318;
  undefined1 *local_310;
  long lStack_308;
  undefined8 local_300 [54];
  undefined1 auStack_150 [296];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_3 + 0x120) - 1U < 4) {
    uStack_318 = param_2[0x36];
    local_300[0] = param_2[0x37];
    local_358 = &puStack_338;
    ppuStack_350 = &local_330;
    local_348 = auStack_360;
    local_340 = param_1;
    puStack_338 = param_1;
    local_330 = param_2;
    puStack_328 = param_3;
    local_320 = param_2;
    local_310 = param_3;
    lStack_308 = *(long *)(param_3 + 0x120);
    FUN_00f737f4(&local_358);
  }
  else {
    param_1[0x1a] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    if (((param_2[0x37] != 0) && (param_2[0x36] != 0)) && (*(long *)(param_3 + 0x128) != 0)) {
      local_310 = (undefined1 *)0xc;
      local_330 = local_300;
      puStack_328 = auStack_150;
      uStack_318 = _UNK_00416b38;
      local_320 = _DAT_00416b30;
      FUN_00a36424(0x3f800000);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f737f4  FUN_00f737f4  size=508

void FUN_00f737f4(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  
  if ((param_1[3] & 3) == 0) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = (ulong)-((uint)param_1[3] >> 2) & 3;
    do {
      if (0 < (long)uVar7) {
        uVar9 = 0;
        do {
          lVar11 = ((long *)param_1[1])[1];
          lVar4 = *(long *)(lVar11 + 0x120);
          if (lVar4 == 0) {
            fVar14 = 0.0;
          }
          else {
            lVar2 = *(long *)param_1[1];
            fVar14 = *(float *)(lVar2 + uVar9 * 4) * *(float *)(lVar11 + lVar4 * lVar6 * 4);
            if (1 < lVar4) {
              lVar10 = lVar4 + -1;
              pfVar12 = (float *)(lVar11 + lVar5 * lVar4);
              pfVar13 = (float *)(lVar2 + (*(long *)(lVar2 + 0x1b0) + uVar9) * 4);
              do {
                pfVar12 = pfVar12 + 1;
                fVar17 = *pfVar13;
                lVar10 = lVar10 + -1;
                pfVar13 = pfVar13 + *(long *)(lVar2 + 0x1b0);
                fVar14 = fVar17 + *pfVar12 * fVar14;
              } while (lVar10 != 0);
            }
          }
          lVar4 = uVar9 + lVar6 * 9;
          uVar9 = uVar9 + 1;
          *(float *)(*(long *)*param_1 + lVar4 * 4) = fVar14;
        } while (uVar9 != uVar7);
      }
      uVar8 = 9 - uVar7 & 0xfffffffffffffffc;
      uVar9 = uVar8 + uVar7;
      if (0 < (long)uVar8) {
        uVar8 = uVar7;
        do {
          lVar4 = param_1[1];
          lVar11 = *(long *)(lVar4 + 0x30);
          if (lVar11 < 1) {
            uVar15 = 0;
            uVar16 = 0;
          }
          else {
            uVar15 = 0;
            uVar16 = 0;
            pfVar13 = (float *)(*(long *)(lVar4 + 0x20) + lVar5 * *(long *)(lVar4 + 0x28));
            puVar3 = (undefined8 *)(*(long *)(lVar4 + 0x10) + uVar8 * 4);
            do {
              puVar1 = puVar3 + 1;
              uVar18 = *puVar3;
              fVar14 = *pfVar13;
              pfVar13 = pfVar13 + 1;
              lVar11 = lVar11 + -1;
              puVar3 = (undefined8 *)((long)puVar3 + *(long *)(lVar4 + 0x18) * 4);
              uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                                fVar14 * (float)((ulong)uVar18 >> 0x20),
                                (float)uVar15 + fVar14 * (float)uVar18);
              uVar16 = CONCAT44((float)((ulong)uVar16 >> 0x20) +
                                fVar14 * (float)((ulong)*puVar1 >> 0x20),
                                (float)uVar16 + fVar14 * (float)*puVar1);
            } while (lVar11 != 0);
          }
          lVar4 = uVar8 + lVar6 * 9;
          uVar8 = uVar8 + 4;
          puVar3 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
          puVar3[1] = uVar16;
          *puVar3 = uVar15;
        } while (uVar8 < uVar9);
      }
      if ((long)uVar9 < 9) {
        do {
          lVar11 = ((long *)param_1[1])[1];
          lVar4 = *(long *)(lVar11 + 0x120);
          if (lVar4 == 0) {
            fVar14 = 0.0;
          }
          else {
            lVar2 = *(long *)param_1[1];
            fVar14 = *(float *)(lVar2 + uVar9 * 4) * *(float *)(lVar11 + lVar4 * lVar6 * 4);
            if (1 < lVar4) {
              lVar10 = lVar4 + -1;
              pfVar12 = (float *)(lVar11 + lVar5 * lVar4);
              pfVar13 = (float *)(lVar2 + (*(long *)(lVar2 + 0x1b0) + uVar9) * 4);
              do {
                pfVar12 = pfVar12 + 1;
                fVar17 = *pfVar13;
                lVar10 = lVar10 + -1;
                pfVar13 = pfVar13 + *(long *)(lVar2 + 0x1b0);
                fVar14 = fVar17 + *pfVar12 * fVar14;
              } while (lVar10 != 0);
            }
          }
          lVar4 = uVar9 + lVar6 * 9;
          uVar9 = uVar9 + 1;
          *(float *)(*(long *)*param_1 + lVar4 * 4) = fVar14;
        } while (uVar9 != 9);
      }
      uVar9 = uVar7 + 3;
      uVar7 = uVar7 + 6;
      if (-1 < (long)uVar9) {
        uVar7 = uVar9;
      }
      lVar6 = lVar6 + 1;
      uVar7 = uVar9 - (uVar7 & 0xfffffffffffffffc);
      lVar5 = lVar5 + 4;
    } while (lVar6 != 6);
    return;
  }
  FUN_00f739f0();
  return;
}


// ==== 00f739f0  FUN_00f739f0  size=1040

void FUN_00f739f0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar1 = 0;
  lVar2 = 0;
  do {
    fVar10 = 0.0;
    fVar11 = 0.0;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      pfVar9 = *(float **)param_1[1];
      fVar11 = *pfVar9 * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        pfVar8 = pfVar9 + 0x6c;
        lVar3 = lVar7 + -1;
        pfVar5 = (float *)(lVar4 + lVar7 * lVar1);
        do {
          pfVar9 = pfVar9 + *(long *)pfVar8;
          pfVar5 = pfVar5 + 1;
          lVar3 = lVar3 + -1;
          fVar11 = *pfVar9 + *pfVar5 * fVar11;
        } while (lVar3 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24) = fVar11;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar10 = *(float *)(lVar3 + 4) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 4);
        do {
          pfVar8 = pfVar8 + 1;
          fVar11 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar10 = fVar11 + *pfVar8 * fVar10;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 4) = fVar10;
    fVar10 = 0.0;
    fVar11 = 0.0;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar11 = *(float *)(lVar3 + 8) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 8);
        do {
          pfVar8 = pfVar8 + 1;
          fVar12 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar11 = fVar12 + *pfVar8 * fVar11;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 8) = fVar11;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar10 = *(float *)(lVar3 + 0xc) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 0xc);
        do {
          pfVar8 = pfVar8 + 1;
          fVar11 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar10 = fVar11 + *pfVar8 * fVar10;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 0xc) = fVar10;
    fVar10 = 0.0;
    fVar11 = 0.0;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar11 = *(float *)(lVar3 + 0x10) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 0x10);
        do {
          pfVar8 = pfVar8 + 1;
          fVar12 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar11 = fVar12 + *pfVar8 * fVar11;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 0x10) = fVar11;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar10 = *(float *)(lVar3 + 0x14) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 0x14);
        do {
          pfVar8 = pfVar8 + 1;
          fVar11 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar10 = fVar11 + *pfVar8 * fVar10;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 0x14) = fVar10;
    fVar10 = 0.0;
    fVar11 = 0.0;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar11 = *(float *)(lVar3 + 0x18) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 0x18);
        do {
          pfVar8 = pfVar8 + 1;
          fVar12 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar11 = fVar12 + *pfVar8 * fVar11;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 0x18) = fVar11;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 != 0) {
      lVar3 = *(long *)param_1[1];
      fVar10 = *(float *)(lVar3 + 0x1c) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 0x1c);
        do {
          pfVar8 = pfVar8 + 1;
          fVar11 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar10 = fVar11 + *pfVar8 * fVar10;
        } while (lVar6 != 0);
      }
    }
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 0x1c) = fVar10;
    lVar4 = ((long *)param_1[1])[1];
    lVar7 = *(long *)(lVar4 + 0x120);
    if (lVar7 == 0) {
      fVar10 = 0.0;
    }
    else {
      lVar3 = *(long *)param_1[1];
      fVar10 = *(float *)(lVar3 + 0x20) * *(float *)(lVar4 + lVar7 * lVar2 * 4);
      if (1 < lVar7) {
        lVar6 = lVar7 + -1;
        pfVar8 = (float *)(lVar4 + lVar7 * lVar1);
        pfVar9 = (float *)(lVar3 + *(long *)(lVar3 + 0x1b0) * 4 + 0x20);
        do {
          pfVar8 = pfVar8 + 1;
          fVar11 = *pfVar9;
          lVar6 = lVar6 + -1;
          pfVar9 = pfVar9 + *(long *)(lVar3 + 0x1b0);
          fVar10 = fVar11 + *pfVar8 * fVar10;
        } while (lVar6 != 0);
      }
    }
    lVar4 = lVar2 + 1;
    lVar1 = lVar1 + 4;
    *(float *)(*(long *)*param_1 + lVar2 * 0x24 + 0x20) = fVar10;
    lVar2 = lVar4;
  } while (lVar4 != 6);
  return;
}


// ==== 00f73e00  FUN_00f73e00  size=444

void FUN_00f73e00(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 3) == 0) {
    uVar6 = puVar10[2];
    if (0 < (long)uVar6) {
      uVar3 = puVar10[6];
      uVar12 = puVar10[1];
      uVar13 = (ulong)-((uint)*puVar10 >> 2) & 3;
      lVar7 = 0;
      uVar9 = 0;
      if ((long)uVar12 <= (long)uVar13) {
        uVar13 = uVar12;
      }
      do {
        if (0 < (long)uVar13) {
          uVar14 = 0;
          do {
            lVar5 = uVar14 * 4;
            lVar8 = uVar14 + uVar9 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar8 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5);
          } while (uVar13 != uVar14);
        }
        uVar14 = uVar12 - uVar13 & 0xfffffffffffffffc;
        lVar5 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar8 = lVar7 + uVar13 * 4;
          uVar14 = uVar13;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar8);
            uVar15 = *puVar1;
            lVar4 = uVar14 + uVar9 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 4;
            lVar8 = lVar8 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar15;
          } while ((long)uVar14 < lVar5);
        }
        for (; lVar5 < (long)uVar12; lVar5 = lVar5 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar5 + uVar9 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5 * 4);
        }
        uVar14 = (long)(uVar13 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar9 = uVar9 + 1;
        uVar13 = uVar12;
        if ((long)uVar14 <= (long)uVar12) {
          uVar13 = uVar14;
        }
        lVar7 = lVar7 + 0xc;
      } while (uVar9 != uVar6);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar5 = 0;
    lVar7 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar8 = 0;
        do {
          lVar4 = lVar8 * 4;
          lVar11 = lVar8 + lVar7 * ((long *)*param_1)[2];
          lVar8 = lVar8 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar11 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar5 + lVar4);
          puVar10 = (ulong *)param_1[3];
        } while (lVar8 < (long)puVar10[1]);
      }
      lVar7 = lVar7 + 1;
      lVar5 = lVar5 + 0xc;
    } while (lVar7 < (long)puVar10[2]);
  }
  return;
}


// ==== 00f73fbc  FUN_00f73fbc  size=460

void FUN_00f73fbc(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar2 = puVar9[6];
      uVar10 = puVar9[1];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            lVar4 = uVar13 * 4;
            lVar7 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 1;
            *(float *)(*(long *)*param_1 + lVar7 * 4) =
                 -*(float *)(*(long *)param_1[1] + lVar6 + lVar4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = lVar6 + uVar12 * 4;
          uVar13 = uVar12;
          do {
            uVar15 = ((undefined8 *)(*(long *)param_1[1] + lVar7))[1];
            uVar14 = *(undefined8 *)(*(long *)param_1[1] + lVar7);
            lVar3 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            lVar7 = lVar7 + 0x10;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar3 * 4);
            puVar1[1] = CONCAT44(-(float)((ulong)uVar15 >> 0x20),-(float)uVar15);
            *puVar1 = CONCAT44(-(float)((ulong)uVar14 >> 0x20),-(float)uVar14);
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          *(float *)(*(long *)*param_1 + (lVar4 + uVar8 * ((long *)*param_1)[2]) * 4) =
               -*(float *)(*(long *)param_1[1] + lVar6 + lVar4 * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 0xc;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar3 = lVar7 * 4;
          lVar11 = lVar7 + lVar6 * ((long *)*param_1)[2];
          lVar7 = lVar7 + 1;
          *(float *)(*(long *)*param_1 + lVar11 * 4) =
               -*(float *)(*(long *)param_1[1] + lVar4 + lVar3);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0xc;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 00f74188  FUN_00f74188  size=376

void FUN_00f74188(void *param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_c0 [8];
  void **local_b8;
  long *plStack_b0;
  undefined1 *local_a8;
  void *pvStack_a0;
  void *local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  
  local_a8 = auStack_c0;
  lStack_60 = *(long *)(param_3 + 0x2d0);
  lVar4 = *(long *)((long)param_1 + 0x220);
  lVar2 = *(long *)((long)param_1 + 0x228);
  if ((lStack_60 < 1) || (0x13 < lVar4 + lStack_60 + lVar2)) {
    uVar6 = lVar2 * lVar4;
    uVar3 = (ulong)-((uint)param_1 >> 2) & 2;
    if ((long)uVar6 <= (long)uVar3) {
      uVar3 = uVar6;
    }
    uVar7 = uVar6 - uVar3;
    uVar1 = uVar7 + 3;
    if (-1 < (long)uVar7) {
      uVar1 = uVar7;
    }
    if (0 < (long)uVar3) {
      memset(param_1,0,uVar3 << 2);
    }
    lVar2 = (uVar1 & 0xfffffffffffffffc) + uVar3;
    if (3 < (long)uVar7) {
      lVar4 = lVar2;
      if (lVar2 <= (long)(uVar3 + 4)) {
        lVar4 = uVar3 + 4;
      }
      memset((void *)((long)param_1 + uVar3 * 4),0,(lVar4 + ~uVar3) * 4 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    if (lVar2 < (long)uVar6) {
      memset((void *)((long)param_1 + ((long)uVar1 >> 2) * 0x10 + uVar3 * 4),0,((long)uVar7 % 4) * 4
            );
    }
    local_88 = CONCAT44(local_88._4_4_,0x3f800000);
    FUN_00f74300(param_1,param_2,param_3,&local_88);
  }
  else {
    lStack_90 = *(long *)(param_2 + 0x1b0);
    local_58 = *(undefined8 *)(param_2 + 0x1b8);
    lVar5 = *(long *)(param_3 + 0x2d8);
    if ((lVar4 != lStack_90) || (lVar2 != lVar5)) {
      *(long *)((long)param_1 + 0x220) = lStack_90;
      *(long *)((long)param_1 + 0x228) = lVar5;
    }
    local_b8 = &local_98;
    plStack_b0 = &local_88;
    pvStack_a0 = param_1;
    local_98 = param_1;
    local_88 = param_2;
    lStack_80 = param_3;
    local_78 = param_2;
    lStack_70 = lStack_90;
    local_68 = param_3;
    FUN_00f744c4(&local_b8);
  }
  return;
}


// ==== 00f74300  FUN_00f74300  size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f74300(long param_1,undefined1 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined1 **ppuVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 **local_500;
  undefined8 uStack_4f8;
  long local_4f0;
  undefined8 uStack_4e8;
  undefined1 *local_4e0 [6];
  undefined1 auStack_4b0 [432];
  undefined1 auStack_300 [728];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar6 = *(ulong *)(param_2 + 0x1b8);
  if (((uVar6 == 0) || (puVar3 = *(undefined1 **)(param_2 + 0x1b0), puVar3 == (undefined1 *)0x0)) ||
     (lVar5 = *(long *)(param_3 + 0x2d8), lVar5 == 0)) goto LAB_00f74478;
  if (*(long *)(param_1 + 0x228) == 1) {
    uStack_4e8 = 1;
    local_4f0 = param_3;
    local_4e0[0] = param_2;
    local_4e0[1] = puVar3;
    FUN_00a35f08(*param_4,puVar3,uVar6,local_4e0,&local_4f0,param_1,1);
    goto LAB_00f74478;
  }
  if (*(long *)(param_1 + 0x220) != 1) {
    local_4e0[4] = (undefined1 *)0xc;
    local_4e0[0] = auStack_4b0;
    local_4e0[1] = auStack_300;
    local_4e0[3] = (undefined1 *)_UNK_0040fa08;
    local_4e0[2] = (undefined1 *)_DAT_0040fa00;
    FUN_00a36424(*param_4,puVar3,lVar5,uVar6,param_2,puVar3,param_3,*(undefined8 *)(param_3 + 0x2d0)
                 ,param_1,*(long *)(param_1 + 0x220),local_4e0,0);
    goto LAB_00f74478;
  }
  if (uVar6 >> 0x3e != 0) {
    uVar4 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar14 = *param_4;
  uVar9 = 0;
  if ((uVar6 < 8) || (puVar3 != (undefined1 *)0x1)) {
LAB_00f743d4:
    lVar7 = uVar6 - uVar9;
    puVar8 = (undefined4 *)(param_2 + uVar9 * (long)puVar3 * 4);
    puVar10 = (undefined4 *)((long)local_4e0 + uVar9 * 4);
    do {
      uVar15 = *puVar8;
      lVar7 = lVar7 + -1;
      puVar8 = puVar8 + (long)puVar3;
      *puVar10 = uVar15;
      puVar10 = puVar10 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar9 = uVar6 & 0xfffffffffffffff8;
    puVar11 = (undefined8 *)(param_2 + 0x10);
    ppuVar12 = local_4e0 + 2;
    uVar13 = uVar9;
    do {
      puVar2 = puVar11 + -1;
      puVar16 = (undefined1 *)puVar11[-2];
      puVar18 = (undefined1 *)puVar11[1];
      puVar17 = (undefined1 *)*puVar11;
      uVar13 = uVar13 - 8;
      puVar11 = puVar11 + 4;
      ppuVar12[-1] = (undefined1 *)*puVar2;
      ppuVar12[-2] = puVar16;
      ppuVar12[1] = puVar18;
      *ppuVar12 = puVar17;
      ppuVar12 = ppuVar12 + 4;
    } while (uVar13 != 0);
    if (uVar6 != uVar9) goto LAB_00f743d4;
  }
  uStack_4e8 = *(undefined8 *)(param_3 + 0x2d0);
  local_500 = local_4e0;
  uStack_4f8 = 1;
  local_4f0 = param_3;
  FUN_00a3510c(uVar14,lVar5,uStack_4e8,&local_4f0,&local_500,param_1,1);
LAB_00f74478:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f744c4  FUN_00f744c4  size=724

void FUN_00f744c4(long *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  
  uVar8 = param_1[3];
  if ((uVar8 & 3) == 0) {
    lVar5 = *(long *)(uVar8 + 0x228);
    if (0 < lVar5) {
      uVar7 = *(ulong *)(uVar8 + 0x220);
      uVar8 = (ulong)-((uint)uVar8 >> 2) & 3;
      lVar6 = 0;
      lVar4 = 0;
      if ((long)uVar7 <= (long)uVar8) {
        uVar8 = uVar7;
      }
      do {
        if (0 < (long)uVar8) {
          uVar14 = 0;
          do {
            lVar10 = ((long *)param_1[1])[1];
            lVar15 = *(long *)(lVar10 + 0x2d0);
            if (lVar15 == 0) {
              fVar17 = 0.0;
            }
            else {
              lVar13 = *(long *)param_1[1];
              fVar17 = *(float *)(lVar13 + uVar14 * 4) * *(float *)(lVar10 + lVar15 * lVar4 * 4);
              if (1 < lVar15) {
                lVar9 = lVar15 + -1;
                pfVar11 = (float *)(lVar10 + lVar6 * lVar15);
                pfVar2 = (float *)(lVar13 + (*(long *)(lVar13 + 0x1b0) + uVar14) * 4);
                do {
                  pfVar11 = pfVar11 + 1;
                  fVar20 = *pfVar2;
                  lVar9 = lVar9 + -1;
                  pfVar2 = pfVar2 + *(long *)(lVar13 + 0x1b0);
                  fVar17 = fVar20 + *pfVar11 * fVar17;
                } while (lVar9 != 0);
              }
            }
            lVar10 = uVar14 + ((long *)*param_1)[1] * lVar4;
            uVar14 = uVar14 + 1;
            *(float *)(*(long *)*param_1 + lVar10 * 4) = fVar17;
          } while (uVar14 != uVar8);
        }
        uVar12 = uVar7 - uVar8 & 0xfffffffffffffffc;
        lVar10 = uVar12 + uVar8;
        uVar14 = uVar8;
        if (0 < (long)uVar12) {
          do {
            lVar15 = param_1[1];
            lVar13 = *(long *)(lVar15 + 0x30);
            if (lVar13 < 1) {
              uVar18 = 0;
              uVar19 = 0;
            }
            else {
              uVar18 = 0;
              uVar19 = 0;
              pfVar2 = (float *)(*(long *)(lVar15 + 0x20) + lVar6 * *(long *)(lVar15 + 0x28));
              puVar3 = (undefined8 *)(*(long *)(lVar15 + 0x10) + uVar14 * 4);
              do {
                puVar1 = puVar3 + 1;
                uVar21 = *puVar3;
                fVar17 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                lVar13 = lVar13 + -1;
                puVar3 = (undefined8 *)((long)puVar3 + *(long *)(lVar15 + 0x18) * 4);
                uVar18 = CONCAT44((float)((ulong)uVar18 >> 0x20) +
                                  fVar17 * (float)((ulong)uVar21 >> 0x20),
                                  (float)uVar18 + fVar17 * (float)uVar21);
                uVar19 = CONCAT44((float)((ulong)uVar19 >> 0x20) +
                                  fVar17 * (float)((ulong)*puVar1 >> 0x20),
                                  (float)uVar19 + fVar17 * (float)*puVar1);
              } while (lVar13 != 0);
            }
            lVar15 = uVar14 + ((long *)*param_1)[1] * lVar4;
            uVar14 = uVar14 + 4;
            puVar3 = (undefined8 *)(*(long *)*param_1 + lVar15 * 4);
            puVar3[1] = uVar19;
            *puVar3 = uVar18;
          } while ((long)uVar14 < lVar10);
        }
        for (; lVar10 < (long)uVar7; lVar10 = lVar10 + 1) {
          lVar15 = ((long *)param_1[1])[1];
          lVar13 = *(long *)(lVar15 + 0x2d0);
          if (lVar13 == 0) {
            fVar17 = 0.0;
          }
          else {
            lVar9 = *(long *)param_1[1];
            fVar17 = *(float *)(lVar9 + lVar10 * 4) * *(float *)(lVar15 + lVar13 * lVar4 * 4);
            if (1 < lVar13) {
              lVar16 = lVar13 + -1;
              pfVar11 = (float *)(lVar15 + lVar6 * lVar13);
              pfVar2 = (float *)(lVar9 + (*(long *)(lVar9 + 0x1b0) + lVar10) * 4);
              do {
                pfVar11 = pfVar11 + 1;
                fVar20 = *pfVar2;
                lVar16 = lVar16 + -1;
                pfVar2 = pfVar2 + *(long *)(lVar9 + 0x1b0);
                fVar17 = fVar20 + *pfVar11 * fVar17;
              } while (lVar16 != 0);
            }
          }
          *(float *)(*(long *)*param_1 + (lVar10 + ((long *)*param_1)[1] * lVar4) * 4) = fVar17;
        }
        uVar14 = (long)(uVar8 + ((ulong)(uint)-(int)uVar7 & 3)) % 4;
        lVar4 = lVar4 + 1;
        uVar8 = uVar7;
        if ((long)uVar14 <= (long)uVar7) {
          uVar8 = uVar14;
        }
        lVar6 = lVar6 + 4;
      } while (lVar4 != lVar5);
    }
  }
  else if (0 < *(long *)(uVar8 + 0x228)) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      if (0 < *(long *)(uVar8 + 0x220)) {
        lVar6 = 0;
        do {
          lVar10 = ((long *)param_1[1])[1];
          lVar15 = *(long *)(lVar10 + 0x2d0);
          if (lVar15 == 0) {
            fVar17 = 0.0;
          }
          else {
            lVar13 = *(long *)param_1[1];
            fVar17 = *(float *)(lVar13 + lVar6 * 4) * *(float *)(lVar10 + lVar15 * lVar5 * 4);
            if (1 < lVar15) {
              lVar9 = lVar15 + -1;
              pfVar11 = (float *)(lVar10 + lVar4 * lVar15);
              pfVar2 = (float *)(lVar13 + (*(long *)(lVar13 + 0x1b0) + lVar6) * 4);
              do {
                pfVar11 = pfVar11 + 1;
                fVar20 = *pfVar2;
                lVar9 = lVar9 + -1;
                pfVar2 = pfVar2 + *(long *)(lVar13 + 0x1b0);
                fVar17 = fVar20 + *pfVar11 * fVar17;
              } while (lVar9 != 0);
            }
          }
          *(float *)(*(long *)*param_1 + (lVar6 + ((long *)*param_1)[1] * lVar5) * 4) = fVar17;
          uVar8 = param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < *(long *)(uVar8 + 0x220));
      }
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 4;
    } while (lVar5 < *(long *)(uVar8 + 0x228));
  }
  return;
}


