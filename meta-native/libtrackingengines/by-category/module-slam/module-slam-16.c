// module-slam part 16 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0074e3e4  FUN_0074e3e4  [none]
//   0074e86c  FUN_0074e86c  [none]
//   0074eaec  FUN_0074eaec  [none]
//   0074eafc  FUN_0074eafc  [none]
//   0074ec4c  FUN_0074ec4c  [none]
//   0074ecb4  FUN_0074ecb4  [none]
//   0074ed0c  FUN_0074ed0c  [none]
//   0074ed1c  FUN_0074ed1c  [none]
//   0074ed60  FUN_0074ed60  [none]
//   0074ed70  FUN_0074ed70  [none]
//   0074ed80  FUN_0074ed80  [none]
//   0074ed90  FUN_0074ed90  [none]
//   0074ee28  FUN_0074ee28  [none]
//   0074ee44  FUN_0074ee44  [none]
//   0074ee54  FUN_0074ee54  [none]
//   0074ee64  FUN_0074ee64  [none]
//   0074ee74  FUN_0074ee74  [none]
//   0074eebc  FUN_0074eebc  [none]
//   0074eecc  FUN_0074eecc  [none]
//   0074ef10  FUN_0074ef10  [none]
//   0074ef20  FUN_0074ef20  [none]
//   0074ef30  FUN_0074ef30  [none]
//   0074ef40  FUN_0074ef40  [none]
//   0074ef50  FUN_0074ef50  [none]
//   0074ef68  FUN_0074ef68  [none]
//   0074f15c  FUN_0074f15c  [none]
//   0074f16c  FUN_0074f16c  [none]
//   0074f1d8  FUN_0074f1d8  [none]
//   0074f20c  FUN_0074f20c  [none]
//   00750440  FUN_00750440  [none]
//   00750700  FUN_00750700  [none]
//   00750a54  FUN_00750a54  [none]
//   00750e24  FUN_00750e24  [none]
//   00750ee8  FUN_00750ee8  [none]
//   00750fa8  FUN_00750fa8  [none]
//   00751564  FUN_00751564  [none]
//   0075166c  FUN_0075166c  [none]
//   00751850  FUN_00751850  [none]
//   0075197c  FUN_0075197c  [none]
//   00751a64  FUN_00751a64  [none]
//   00751bb8  FUN_00751bb8  [none]
//   00751e50  FUN_00751e50  [none]
//   00751f38  FUN_00751f38  [none]
//   0075212c  FUN_0075212c  [none]
//   00752240  FUN_00752240  [none]
//   00752374  FUN_00752374  [none]
//   007525f0  FUN_007525f0  [none]
//   0075268c  FUN_0075268c  [none]
//   00752a74  FUN_00752a74  [none]
//   00752b68  FUN_00752b68  [none]
//   00752d64  FUN_00752d64  [none]
//   0075318c  FUN_0075318c  [none]
//   00753614  FUN_00753614  [none]
//   00753960  FUN_00753960  [none]
//   00753ce4  FUN_00753ce4  [none]
//   00753d80  FUN_00753d80  [none]
//   00754168  FUN_00754168  [none]
//   0075425c  FUN_0075425c  [none]
//   00754458  FUN_00754458  [none]
//   00754880  FUN_00754880  [none]
//   00754d08  FUN_00754d08  [none]
//   00755054  FUN_00755054  [none]

// ==== 0074e3e4  FUN_0074e3e4  size=1156

void FUN_0074e3e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 long param_5,long param_6,undefined8 param_7,undefined4 param_8,undefined2 *param_9
                 )

{
  ulong uVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  undefined2 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  undefined8 uVar20;
  double dVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  double dVar28;
  float fVar29;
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
  char local_378 [8];
  undefined2 local_370;
  undefined1 local_36e;
  undefined1 local_36c;
  undefined1 local_368;
  undefined8 local_364;
  undefined8 uStack_35c;
  undefined8 local_354;
  undefined8 uStack_34c;
  undefined8 local_344;
  undefined8 uStack_33c;
  undefined8 local_334;
  undefined8 uStack_32c;
  undefined8 local_324;
  undefined1 local_318;
  char local_304 [4];
  undefined8 local_300 [78];
  ulong local_90;
  undefined4 local_88;
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined2 local_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_36e = *(undefined1 *)(param_9 + 1);
  local_370 = *param_9;
  local_36c = *(undefined1 *)(param_9 + 2);
  local_368 = *(char *)(param_9 + 4) != '\0';
  if ((bool)local_368) {
    uStack_35c = *(undefined8 *)(param_9 + 10);
    local_364 = *(undefined8 *)(param_9 + 6);
    local_324 = *(undefined8 *)(param_9 + 0x26);
    uStack_32c = *(undefined8 *)(param_9 + 0x22);
    local_334 = *(undefined8 *)(param_9 + 0x1e);
    uStack_33c = *(undefined8 *)(param_9 + 0x1a);
    local_344 = *(undefined8 *)(param_9 + 0x16);
    uStack_34c = *(undefined8 *)(param_9 + 0x12);
    local_354 = *(undefined8 *)(param_9 + 0xe);
  }
  local_318 = *(undefined1 *)(param_9 + 0x2c);
  uVar6 = *(ulong *)(param_9 + 0x170);
  local_90 = uVar6;
  if (uVar6 != 0) {
    puVar10 = (undefined8 *)(param_9 + 0x38);
    puVar12 = local_300;
    do {
      uVar2 = *(undefined4 *)((long)puVar10 + -9);
      uVar15 = puVar10[-2];
      *(undefined1 *)((long)puVar12 + -4) = 0;
      *(undefined4 *)((long)puVar12 + -9) = uVar2;
      puVar12[-2] = uVar15;
      if (*(char *)((long)puVar10 + -4) != '\0') {
        uVar22 = puVar10[3];
        uVar20 = puVar10[2];
        uVar18 = puVar10[5];
        uVar15 = puVar10[4];
        uVar26 = puVar10[1];
        uVar24 = *puVar10;
        *(undefined1 *)((long)puVar12 + -4) = 1;
        puVar12[3] = uVar22;
        puVar12[2] = uVar20;
        puVar12[5] = uVar18;
        puVar12[4] = uVar15;
        puVar12[1] = uVar26;
        *puVar12 = uVar24;
      }
      uVar6 = uVar6 - 1;
      puVar10 = puVar10 + 8;
      puVar12 = puVar12 + 8;
    } while (uVar6 != 0);
  }
  local_88 = *(undefined4 *)(param_9 + 0x174);
  local_7e = *(undefined1 *)(param_9 + 0x179);
  local_80 = param_9[0x178];
  local_7d = *(char *)((long)param_9 + 0x2f3) != '\0';
  if ((bool)local_7d) {
    local_7c = param_9[0x17a];
  }
  local_378[0] = '\x01';
  if (*(char *)(param_5 + 0x438) == '\0') {
    FUN_007592c4(param_5 + 0x438,&local_370);
    uVar6 = local_90;
  }
  else {
                    /* try { // try from 0074e548 to 0074e54b has its CatchHandler @ 0074e868 */
    FUN_0075916c();
    uVar6 = local_90;
  }
  local_90 = uVar6;
  if ((local_378[0] != '\0') && (uVar6 != 0)) {
    uVar13 = uVar6 - 1;
    if (uVar13 != 0) {
      uVar1 = uVar6 << 6 | 0x34;
      uVar16 = uVar13 >> 0x3a;
      pcVar7 = (char *)(uVar13 * 0x40);
      uVar13 = 0;
      if ((pcVar7 < local_378 + uVar1 || (long)pcVar7 - (long)(local_378 + uVar1) == 0) &&
         (uVar16 == 0)) {
        uVar16 = 0;
        uVar13 = uVar6 & 0xfffffffffffffffe;
        pcVar7 = local_378 + uVar1;
        do {
          cVar3 = local_304[(uVar6 + (uVar16 ^ 0x3fffffffffffffe)) * 0x40];
          if (*pcVar7 != '\0') {
            *pcVar7 = '\0';
          }
          if (cVar3 != '\0') {
            local_304[(uVar6 + (uVar16 ^ 0x3fffffffffffffe)) * 0x40] = '\0';
          }
          uVar16 = uVar16 + 2;
          pcVar7 = pcVar7 + -0x80;
        } while (uVar13 != uVar16);
        if (uVar6 == uVar13) goto LAB_0074e62c;
      }
    }
    lVar8 = uVar6 - uVar13;
    pcVar7 = (char *)(&local_344 + uVar13 * -8 + uVar6 * 8);
    do {
      if (*pcVar7 != '\0') {
        *pcVar7 = '\0';
      }
      lVar8 = lVar8 + -1;
      pcVar7 = pcVar7 + -0x40;
    } while (lVar8 != 0);
  }
LAB_0074e62c:
  *(undefined8 *)(param_5 + 0x308) = param_1;
  *(undefined8 *)(param_5 + 0x310) = param_2;
  puVar5 = PTR_DAT_01998a50;
  *(undefined4 *)(param_5 + 0x1ed) = 0x1010001;
  cVar3 = *puVar5;
  *(undefined4 *)(param_5 + 0x304) = *(undefined4 *)(param_9 + 0x174);
  if ((cVar3 == '\0') || (lVar8 = *(long *)(param_9 + 0x170), lVar8 == 0)) goto LAB_0074e6f0;
  if (lVar8 * 0x40 == 0) {
    iVar11 = 0;
  }
  else {
    uVar6 = lVar8 * 0x40 - 0x40;
    puVar9 = param_9 + 0x30;
    iVar11 = 0;
    if (uVar6 != 0) {
      uVar6 = (uVar6 >> 6) + 1;
      uVar16 = uVar6 & 0x7fffffffffffffe;
      iVar14 = 0;
      puVar9 = puVar9 + uVar16 * 0x20;
      pcVar7 = (char *)(param_9 + 0x54);
      uVar13 = uVar16;
      do {
        if (pcVar7[-0x40] == '\0') {
          iVar11 = iVar11 + 1;
        }
        if (*pcVar7 == '\0') {
          iVar14 = iVar14 + 1;
        }
        uVar13 = uVar13 - 2;
        pcVar7 = pcVar7 + 0x80;
      } while (uVar13 != 0);
      iVar11 = iVar14 + iVar11;
      if (uVar6 == uVar16) goto LAB_0074e6ec;
    }
    do {
      pcVar7 = (char *)(puVar9 + 4);
      puVar9 = puVar9 + 0x20;
      if (*pcVar7 == '\0') {
        iVar11 = iVar11 + 1;
      }
    } while (param_9 + lVar8 * 0x20 + 0x30 != puVar9);
  }
LAB_0074e6ec:
  *(int *)(puVar5 + 0x95c) = iVar11;
LAB_0074e6f0:
  if (param_6 != 0) {
    FUN_0074a9c0(param_5,param_6,param_7);
  }
  if (cVar3 != '\0') {
    *(undefined4 *)(puVar5 + 0x58) = param_4;
    *(undefined4 *)(puVar5 + 0x78) = param_8;
    *(undefined8 *)(puVar5 + 0x80) = param_3;
    dVar33 = *(double *)(param_5 + 0x50);
    dVar25 = (double)(float)*(undefined8 *)(param_5 + 0x208);
    dVar27 = (double)(float)((ulong)*(undefined8 *)(param_5 + 0x208) >> 0x20);
    dVar17 = (double)(float)*(undefined8 *)(param_5 + 0x200);
    dVar19 = (double)(float)((ulong)*(undefined8 *)(param_5 + 0x200) >> 0x20);
    dVar37 = SQRT(dVar25 * dVar25 + dVar17 * dVar17 + dVar27 * dVar27 + dVar19 * dVar19);
    dVar17 = dVar17 / dVar37;
    dVar19 = dVar19 / dVar37;
    dVar21 = *(double *)(param_5 + 0x20);
    dVar28 = *(double *)(param_5 + 0x28);
    dVar30 = *(double *)(param_5 + 0x30);
    dVar31 = *(double *)(param_5 + 0x38);
    dVar25 = dVar25 / dVar37;
    dVar27 = dVar27 / dVar37;
    dVar39 = dVar33 * dVar19 - *(double *)(param_5 + 0x48) * dVar25;
    dVar34 = *(double *)(param_5 + 0x48) * dVar17 - *(double *)(param_5 + 0x40) * dVar19;
    dVar35 = *(double *)(param_5 + 0x40) * dVar25 - dVar33 * dVar17;
    dVar36 = (dVar30 * dVar27 + dVar31 * dVar25 + dVar28 * dVar17) - dVar21 * dVar19;
    dVar23 = *(double *)(param_5 + 0x48);
    dVar37 = *(double *)(param_5 + 0x40);
    dVar32 = ((dVar31 * dVar27 - dVar21 * dVar17) - dVar28 * dVar19) - dVar30 * dVar25;
    dVar39 = dVar39 + dVar39;
    dVar35 = dVar35 + dVar35;
    dVar34 = dVar34 + dVar34;
    dVar38 = (dVar21 * dVar27 + dVar31 * dVar17 + dVar30 * dVar19) - dVar28 * dVar25;
    dVar28 = (dVar28 * dVar27 + dVar31 * dVar19 + dVar21 * dVar25) - dVar30 * dVar17;
    uVar15 = *(undefined8 *)(param_5 + 0x210);
    fVar29 = *(float *)(param_5 + 0x218);
    dVar21 = SQRT(dVar36 * dVar36 + dVar38 * dVar38 + dVar32 * dVar32 + dVar28 * dVar28);
    *(double *)(puVar5 + 0x288) = dVar28 / dVar21;
    *(double *)(puVar5 + 0x280) = dVar38 / dVar21;
    *(double *)(puVar5 + 0x298) = dVar32 / dVar21;
    *(double *)(puVar5 + 0x290) = dVar36 / dVar21;
    *(double *)(puVar5 + 0x2a8) =
         dVar23 + dVar35 * dVar27 + (dVar25 * dVar39 - dVar34 * dVar17) +
         (double)(float)((ulong)uVar15 >> 0x20);
    *(double *)(puVar5 + 0x2a0) =
         dVar37 + dVar39 * dVar27 + (dVar34 * dVar19 - dVar25 * dVar35) + (double)(float)uVar15;
    *(double *)(puVar5 + 0x2b0) =
         dVar33 + dVar34 * dVar27 + (dVar17 * dVar35 - dVar19 * dVar39) + (double)fVar29;
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0074e86c  FUN_0074e86c  size=640

void FUN_0074e86c(long param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  puVar4 = PTR_DAT_01998a50;
  if (*PTR_DAT_01998a50 != '\0') {
    lStack_28 = *(long *)(param_2 + 10);
    lStack_18 = *(long *)(param_2 + 0x16);
    if (lStack_28 != lStack_18) {
      local_30 = "mapToFrameTrackerKpis.numMatchedMapPointsPerSubmap.size()";
      local_20 = "mapToFrameTrackerKpis.numMapPointsInTrackerPerSubmap.size()";
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("mapToFrameTrackerKpis.numMatchedMapPointsPerSubmap.size() == mapToFrameTrackerKpis.numMapPointsInTrackerPerSubmap.size()"
                   ,&local_30,&DAT_0040e0d9,0);
    }
    iVar5 = (int)lStack_28;
    *(int *)(PTR_DAT_01998a50 + 0xa20) = iVar5;
    *(undefined4 *)(puVar4 + 0x9f0) = 0;
    *(undefined4 *)(puVar4 + 0x9fc) = 0;
    if (*(long *)(param_2 + 10) == 0) {
      fVar14 = 0.0;
      fVar15 = 0.0;
      iVar8 = 0;
    }
    else {
      iVar11 = 0;
      iVar8 = 0;
      uVar13 = 0;
      do {
        puVar1 = (uint *)(param_2 + uVar13);
        uVar3 = puVar1[0xc];
        uVar13 = uVar13 + 1;
        iVar8 = (uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)) + iVar8;
        *(int *)(puVar4 + 0x9f0) = iVar8;
        uVar3 = *puVar1;
        iVar11 = (uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)) + iVar11;
        *(int *)(puVar4 + 0x9fc) = iVar11;
      } while (uVar13 < *(ulong *)(param_2 + 10));
      fVar14 = (float)iVar11;
      fVar15 = (float)iVar8;
    }
    if (0 < iVar5) {
      *(float *)(puVar4 + 0x9f4) = fVar15 / (float)iVar5;
      *(float *)(puVar4 + 0xa08) = fVar14 / (float)iVar5;
    }
    if (0 < iVar8) {
      *(float *)(puVar4 + 0xa14) = fVar14 / fVar15;
    }
    lVar6 = *(long *)(param_2 + 10);
    if (lVar6 != 0) {
      piVar7 = param_2;
      piVar10 = param_2;
      if (lVar6 * 4 != 0) {
        piVar9 = param_2 + 1;
        if (param_2 + lVar6 != piVar9) {
          piVar12 = param_2 + 2;
          if (*param_2 <= param_2[1]) {
            piVar7 = piVar9;
            piVar9 = param_2;
          }
          piVar10 = piVar9;
          if (param_2 + lVar6 != piVar12) {
            lVar6 = lVar6 * 4 + -0xc;
            do {
              if (lVar6 == 0) {
                piVar10 = piVar12;
                if ((*piVar9 <= *piVar12) && (piVar10 = piVar9, *piVar7 <= *piVar12)) {
                  piVar7 = piVar12;
                }
                break;
              }
              iVar5 = *piVar12;
              iVar8 = piVar12[1];
              piVar2 = piVar12;
              iVar11 = iVar5;
              piVar10 = piVar12 + 1;
              if (iVar5 <= iVar8) {
                piVar2 = piVar12 + 1;
                iVar11 = iVar8;
                iVar8 = iVar5;
                piVar10 = piVar12;
              }
              lVar6 = lVar6 + -8;
              if (*piVar9 <= iVar8) {
                piVar10 = piVar9;
              }
              if (*piVar7 <= iVar11) {
                piVar7 = piVar2;
              }
              piVar12 = piVar12 + 2;
              piVar9 = piVar10;
            } while (lVar6 != -4);
          }
        }
      }
      *(int *)(puVar4 + 0xa00) = *piVar10;
      *(int *)(puVar4 + 0xa04) = *piVar7;
    }
    *(int *)(puVar4 + 0x9f8) = param_2[0x1b];
    *(int *)(puVar4 + 0xa0c) = param_2[0x18];
    *(int *)(puVar4 + 0xa10) = param_2[0x19];
    fVar15 = (float)param_2[0x1a];
    fVar14 = NAN;
    if (fVar15 <= 0.0) {
      fVar15 = NAN;
    }
    *(float *)(puVar4 + 0xa18) = fVar15;
    iVar5 = *param_3;
    fVar15 = (float)iVar5;
    *(float *)(puVar4 + 0xa24) = fVar15 / (float)*(int *)(param_1 + 0x10);
    if (0 < iVar5) {
      fVar14 = (float)param_3[2] / fVar15;
    }
    *(float *)(puVar4 + 0xa2c) = fVar14;
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 + -1 != 0 && 0 < iVar5) {
      iVar8 = param_3[1];
      fVar14 = (float)iVar8;
      *(float *)(puVar4 + 0xa28) = fVar14 / (float)((iVar5 + -1) * iVar5);
      if (iVar8 < 1) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (float)param_3[3] / fVar14;
      }
      *(float *)(puVar4 + 0xa30) = fVar14;
    }
  }
  return;
}


// ==== 0074eaec  FUN_0074eaec  size=16

void FUN_0074eaec(long param_1,short param_2)

{
  *(ushort *)(param_1 + 0x738) = param_2 << 8 | 1;
  return;
}


// ==== 0074eafc  FUN_0074eafc  size=336

void FUN_0074eafc(double *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_28 [8];
  
  param_1[6] = NAN;
  param_1[1] = NAN;
  *param_1 = NAN;
  param_1[3] = NAN;
  param_1[2] = NAN;
  param_1[5] = NAN;
  param_1[4] = NAN;
  lVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar1 != lVar2) {
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
      FUN_018f308c(lVar1,lVar2,auStack_28);
    }
    else {
      FUN_00759630(lVar1,lVar2);
    }
    *param_1 = (double)(long)*(int *)*param_2;
    param_1[1] = (double)(long)*(int *)(param_2[1] + -4);
    dVar6 = (double)(ulong)(param_2[1] - *param_2 >> 2) + -1.0;
    param_1[2] = (double)(long)*(int *)(*param_2 + (long)(dVar6 * DAT_00418a30) * 4);
    dVar5 = DAT_00417ea0;
    param_1[3] = (double)(long)*(int *)(*param_2 + (long)(dVar6 * 0.5) * 4);
    param_1[4] = (double)(long)*(int *)(*param_2 + (long)(dVar6 * dVar5) * 4);
    dVar5 = 0.0;
    for (piVar4 = (int *)*param_2; piVar4 != (int *)param_2[1]; piVar4 = piVar4 + 1) {
      dVar5 = dVar5 + (double)*piVar4;
    }
    param_1[5] = dVar5;
    param_1[6] = dVar5 / (double)(ulong)(param_2[1] - *param_2 >> 2);
  }
  return;
}


// ==== 0074ec4c  FUN_0074ec4c  size=104

void FUN_0074ec4c(long param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00798c04(*(long *)(param_1 + 8),param_2,param_1 + 0x188);
  }
  lVar2 = *(long *)(param_1 + 0x90);
  if (lVar2 != 0) {
    uVar1 = FUN_017653d8();
    FUN_00ca7654(lVar2,uVar1,(int)((ulong)(param_2[1] - *param_2) >> 3) * -0x3b13b13b);
    return;
  }
  return;
}


// ==== 0074ecb4  FUN_0074ecb4  size=88

void FUN_0074ecb4(long param_1,uint param_2,long param_3,undefined4 param_4)

{
  *(undefined2 *)(param_1 + 0x1ed) = 0x101;
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    FUN_0075b068(PTR_PTR_01998a68,3,param_3,(ulong)~param_2 & 1 | param_3 << 0x20,param_4);
    return;
  }
  return;
}


// ==== 0074ed0c  FUN_0074ed0c  size=16

void FUN_0074ed0c(long param_1)

{
  if (*(long *)(param_1 + 0x88) != 0) {
    FUN_00beaff0();
    return;
  }
  return;
}


// ==== 0074ed1c  FUN_0074ed1c  size=68

void FUN_0074ed1c(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 0x88) != 0) {
    FUN_00beb03c(*(long *)(param_1 + 0x88),param_2);
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
    thunk_FUN_00be9008(*(long *)(param_1 + 0xa8),param_2);
    return;
  }
  return;
}


// ==== 0074ed60  FUN_0074ed60  size=16

void FUN_0074ed60(long param_1)

{
  if (*(long *)(param_1 + 0x88) != 0) {
    FUN_00beb088();
    return;
  }
  return;
}


// ==== 0074ed70  FUN_0074ed70  size=16

void FUN_0074ed70(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007986ec();
    return;
  }
  return;
}


// ==== 0074ed80  FUN_0074ed80  size=16

void FUN_0074ed80(long param_1)

{
  if (*(long *)(param_1 + 0x98) != 0) {
    FUN_00ce4710();
    return;
  }
  return;
}


// ==== 0074ed90  FUN_0074ed90  size=152

void FUN_0074ed90(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,uint param_5
                 ,undefined4 param_6,uint param_7,uint param_8)

{
  uint local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  uint uStack_48;
  uint uStack_44;
  ulong local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  
  uStack_48 = param_7 & 1;
  uStack_44 = param_8 & 1;
  local_70 = ~param_5 & 1;
  uStack_68 = param_1;
  uStack_60 = param_2;
  local_58 = param_6;
  local_50 = param_3;
  if (((PTR_DAT_01998a60[0x10] & 1) != 0) && (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf))) {
    local_40 = CONCAT44(uStack_6c,~param_5) & 0xffffffff00000001;
    uStack_28 = CONCAT44(uStack_54,param_6);
    uStack_18 = CONCAT44(param_8,param_7) & 0x100000001;
    uStack_38 = param_1;
    uStack_30 = param_2;
    local_20 = param_3;
    FUN_0075b114(PTR_PTR_01998a68,3,param_6,&local_40);
  }
  if (*(long *)(param_4 + 0x80) != 0) {
    FUN_01041ffc(*(long *)(param_4 + 0x80),&local_70);
  }
  return;
}


// ==== 0074ee28  FUN_0074ee28  size=28

void FUN_0074ee28(double param_1,long param_2)

{
  if (*(double *)(param_2 + 0x3b8) < param_1) {
    *(double *)(param_2 + 0x3b8) = param_1;
  }
  return;
}


// ==== 0074ee44  FUN_0074ee44  size=16

void FUN_0074ee44(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00797b4c();
    return;
  }
  return;
}


// ==== 0074ee54  FUN_0074ee54  size=16

void FUN_0074ee54(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00797bcc();
    return;
  }
  return;
}


// ==== 0074ee64  FUN_0074ee64  size=16

void FUN_0074ee64(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00797c84();
    return;
  }
  return;
}


// ==== 0074ee74  FUN_0074ee74  size=72

void FUN_0074ee74(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00797d74(*(long *)(param_1 + 8),param_2,param_1 + 0x1b0);
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    FUN_00ca7574(*(long *)(param_1 + 0x90),param_2);
    return;
  }
  return;
}


// ==== 0074eebc  FUN_0074eebc  size=16

void FUN_0074eebc(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007986dc();
    return;
  }
  return;
}


// ==== 0074eecc  FUN_0074eecc  size=68

void FUN_0074eecc(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00797d04(*(long *)(param_1 + 8),param_2);
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    FUN_00ca74f4(*(long *)(param_1 + 0x90),param_2);
    return;
  }
  return;
}


// ==== 0074ef10  FUN_0074ef10  size=16

void FUN_0074ef10(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007986fc();
    return;
  }
  return;
}


// ==== 0074ef20  FUN_0074ef20  size=16

void FUN_0074ef20(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007987f4();
    return;
  }
  return;
}


// ==== 0074ef30  FUN_0074ef30  size=16

void FUN_0074ef30(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00798824();
    return;
  }
  return;
}


// ==== 0074ef40  FUN_0074ef40  size=16

void FUN_0074ef40(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_0079882c();
    return;
  }
  return;
}


// ==== 0074ef50  FUN_0074ef50  size=24

void FUN_0074ef50(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00798c94(*(long *)(param_1 + 8),param_2,param_1 + 0x1b0);
    return;
  }
  return;
}


// ==== 0074ef68  FUN_0074ef68  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074ef68(long param_1,long *param_2)

{
  ulong uVar1;
  float fVar2;
  float fVar5;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  double local_a0;
  undefined1 local_98;
  float local_90;
  float fStack_8c;
  float local_80;
  float fStack_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  float local_58;
  long local_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  
  uVar1 = FUN_015b36a8(PTR_DAT_01998a70);
  if ((uVar1 & 1) != 0) {
    local_a0 = (double)*param_2 / 1000000000.0;
    local_98 = (undefined1)(int)param_2[1];
    local_90 = *(float *)((long)param_2 + 0x3c);
    fStack_8c = *(float *)(param_2 + 8);
    fVar2 = *(float *)((long)param_2 + 0x44);
    fVar15 = *(float *)(param_2 + 9);
    local_78 = *(undefined4 *)((long)param_2 + 0x54);
    auVar16._0_4_ = local_90 * local_90;
    auVar16._4_4_ = fStack_8c * fStack_8c;
    auVar16._8_4_ = fVar2 * fVar2;
    auVar16._12_4_ = fVar15 * fVar15;
    auVar13 = NEON_ext(auVar16,auVar16,8,1);
    uVar10 = -(uint)(9.9999994e-11 < auVar16._0_4_ + auVar16._4_4_ + auVar13._0_4_ + auVar13._4_4_);
    local_90 = (float)((uint)local_90 ^ ((uint)local_90 ^ _DAT_00415c70) & ~uVar10);
    fStack_8c = (float)((uint)fStack_8c ^ ((uint)fStack_8c ^ _UNK_00415c74) & ~uVar10);
    fVar2 = (float)((uint)fVar2 ^ ((uint)fVar2 ^ _UNK_00415c78) & ~uVar10);
    fVar15 = (float)((uint)fVar15 ^ ((uint)fVar15 ^ _UNK_00415c7c) & ~uVar10);
    auVar14._0_4_ = local_90 * local_90;
    auVar14._4_4_ = fStack_8c * fStack_8c;
    auVar14._8_4_ = fVar2 * fVar2;
    auVar14._12_4_ = fVar15 * fVar15;
    auVar13 = NEON_ext(auVar14,auVar14,8,1);
    fVar11 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar13._0_4_ + auVar13._4_4_);
    local_90 = local_90 / fVar11;
    fStack_8c = fStack_8c / fVar11;
    _local_80 = CONCAT44(fVar15 / fVar11,fVar2 / fVar11);
    fVar2 = *(float *)(param_2 + 4);
    fVar15 = *(float *)((long)param_2 + 0x24);
    fVar11 = *(float *)(param_2 + 5);
    fVar7 = *(float *)((long)param_2 + 0x2c);
    fVar12 = *(float *)(param_2 + 6);
    auVar17._0_4_ = fVar2 * fVar2;
    auVar17._4_4_ = fVar15 * fVar15;
    auVar17._8_4_ = fVar11 * fVar11;
    auVar17._12_4_ = fVar7 * fVar7;
    auVar13 = NEON_ext(auVar17,auVar17,8,1);
    uVar10 = -(uint)(9.9999994e-11 < auVar17._0_4_ + auVar17._4_4_ + auVar13._0_4_ + auVar13._4_4_);
    fVar2 = (float)(_DAT_00415c70 ^ (_DAT_00415c70 ^ (uint)fVar2) & uVar10);
    fVar15 = (float)(_UNK_00415c74 ^ (_UNK_00415c74 ^ (uint)fVar15) & uVar10);
    fVar8 = (float)(_UNK_00415c78 ^ (_UNK_00415c78 ^ (uint)fVar11) & uVar10);
    fVar5 = (float)(_UNK_00415c7c ^ (_UNK_00415c7c ^ (uint)fVar7) & uVar10);
    fVar11 = fVar2 * fVar2;
    fVar7 = fVar15 * fVar15;
    auVar13._4_4_ = fVar7;
    auVar13._0_4_ = fVar11;
    auVar13._8_4_ = fVar8 * fVar8;
    auVar13._12_4_ = fVar5 * fVar5;
    auVar18._4_4_ = fVar7;
    auVar18._0_4_ = fVar11;
    auVar18._8_4_ = fVar8 * fVar8;
    auVar18._12_4_ = fVar5 * fVar5;
    auVar13 = NEON_ext(auVar13,auVar18,8,1);
    fVar6 = SQRT(fVar11 + fVar7 + auVar13._0_4_ + auVar13._4_4_);
    fVar5 = fVar5 / fVar6;
    fVar11 = -(fVar2 / fVar6);
    fVar7 = -(fVar15 / fVar6);
    fVar15 = -(fVar8 / fVar6);
    auVar3._0_4_ = fVar11 * fVar11;
    auVar3._4_4_ = fVar7 * fVar7;
    auVar3._8_4_ = fVar15 * fVar15;
    auVar3._12_4_ = fVar5 * fVar5;
    auVar13 = NEON_ext(auVar3,auVar3,8,1);
    fVar2 = SQRT(auVar3._0_4_ + auVar3._4_4_ + auVar13._0_4_ + auVar13._4_4_);
    fVar11 = fVar11 / fVar2;
    fVar7 = fVar7 / fVar2;
    auVar4._0_8_ = CONCAT44(fVar7,fVar11);
    auVar4._8_4_ = fVar15 / fVar2;
    auVar4._12_4_ = fVar5 / fVar2;
    fVar5 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x34) >> 0x20);
    auVar13 = NEON_ext(auVar4,auVar4,8,1);
    fVar15 = (float)*(undefined8 *)((long)param_2 + 0x34);
    auVar18 = NEON_ext(auVar4,auVar4,4,1);
    fVar6 = fVar12 * fVar7 - fVar15 * fVar11;
    fVar6 = fVar6 + fVar6;
    dVar9 = (double)CONCAT44(fVar5 * fVar11,fVar15 * auVar13._0_4_) -
            (double)CONCAT44(fVar12 * auVar18._4_4_,fVar5 * auVar18._0_4_);
    fVar8 = SUB84(dVar9,0);
    fVar2 = (float)((ulong)dVar9 >> 0x20);
    fVar8 = fVar8 + fVar8;
    fVar2 = fVar2 + fVar2;
    uStack_68 = auVar4._8_8_;
    dVar9 = (double)CONCAT44(auVar18._4_4_ * fVar8,auVar18._0_4_ * fVar6) -
            (double)CONCAT44(fVar11 * fVar6,auVar13._0_4_ * fVar2);
    local_58 = (fVar11 * fVar2 - fVar7 * fVar8) + (fVar6 * auVar4._12_4_ - fVar5);
    local_60 = CONCAT44(-fVar15 + fVar2 * auVar4._12_4_ + (float)((ulong)dVar9 >> 0x20),
                        -fVar12 + fVar8 * auVar4._12_4_ + SUB84(dVar9,0));
    lStack_48 = param_2[0xc];
    local_50 = param_2[0xb];
    lStack_40 = param_2[0xd];
    lStack_38 = param_2[0xe];
    local_30 = param_2[0xf];
    lStack_28 = param_2[0x10];
    if (DAT_004181e8 < local_a0 - *(double *)(param_1 + 0x7e8)) {
      *(double *)(param_1 + 0x7e8) = local_a0;
    }
    local_70 = auVar4._0_8_;
    FUN_015b36b0(PTR_DAT_01998a70,&local_a0);
  }
  return;
}


// ==== 0074f15c  FUN_0074f15c  size=16

void FUN_0074f15c(long param_1)

{
  if (*(long *)(param_1 + 0xa0) != 0) {
    FUN_00b50ac4();
    return;
  }
  return;
}


// ==== 0074f16c  FUN_0074f16c  size=72

void FUN_0074f16c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  long *local_18;
  
  lVar2 = *(long *)(param_1 + 0x1a0);
  if (lVar2 != 0) {
    local_18 = (long *)*param_2;
    *param_2 = 0;
                    /* try { // try from 0074f188 to 0074f18f has its CatchHandler @ 0074f1b4 */
    FUN_0107b1d4(lVar2,&local_18);
    plVar1 = local_18;
    local_18 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
  return;
}


// ==== 0074f1d8  FUN_0074f1d8  size=52

void FUN_0074f1d8(long param_1,undefined8 *param_2)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (*(long *)(param_1 + 0x1a0) != 0) {
    local_20 = param_2[2];
    uStack_28 = param_2[1];
    local_30 = *param_2;
    FUN_0107b23c(*(long *)(param_1 + 0x1a0),&local_30);
  }
  return;
}


// ==== 0074f20c  FUN_0074f20c  size=4316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074f20c(float param_1,float param_2,undefined4 param_3,long param_4,int param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,ulong param_9,long param_10,
                 undefined8 param_11,ulong param_12,long param_13,long param_14,long param_15,
                 undefined4 *param_16,long param_17,undefined8 *param_18,undefined4 param_19,
                 byte param_20,long *param_21)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  ulong uVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  bool bVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  void *pvVar20;
  undefined8 *puVar21;
  void *pvVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  char *pcVar26;
  long lVar27;
  undefined8 *puVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  char *pcVar33;
  long *plVar34;
  size_t sVar35;
  undefined8 uVar36;
  long *plVar37;
  undefined8 uVar38;
  long lVar39;
  float fVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  double dVar50;
  undefined8 uVar51;
  float fVar52;
  double dVar53;
  long local_3b8;
  long local_3b0;
  long lStack_3a8;
  long local_3a0;
  long lStack_398;
  long local_390;
  long lStack_388;
  undefined *local_380 [2];
  undefined2 local_370;
  undefined1 uStack_36e;
  undefined1 uStack_36d;
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined2 local_340;
  undefined2 uStack_33e;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 local_334;
  uint uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 local_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 local_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  char local_304 [4];
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined4 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  undefined8 local_278;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulong local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined4 uStack_1c8;
  undefined3 uStack_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  void *local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  void *pvStack_198;
  void *local_190;
  undefined8 uStack_188;
  ulong local_90;
  undefined4 local_88;
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined2 local_7c;
  long local_78;
  
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  *(undefined8 *)(param_4 + 0x1b0) = param_6;
  *(undefined8 *)(param_4 + 0x1b8) = param_8;
  *(ulong *)(param_4 + 0x1c0) = param_9;
  *(long *)(param_4 + 0x1c8) = param_10;
  puVar1 = (undefined8 *)(param_4 + 0x1b0);
  *(byte *)(param_4 + 0x1ec) = *(byte *)(param_4 + 0x3c0) & 1;
  *(float *)(param_4 + 0x2ec) = param_1;
  *(float *)(param_4 + 0x2f0) = param_2;
  *(undefined4 *)(param_4 + 0x2f4) = param_3;
  if (param_7 < 0) {
    dVar41 = NAN;
  }
  else {
    dVar41 = (double)(param_10 - param_7) / 1000000000.0;
  }
  *(double *)(param_4 + 0x1d8) = dVar41;
  dVar41 = (double)FUN_0192a6a0(0,param_4 + 0x3b8);
  *(float *)(param_4 + 0x2f8) = (float)dVar41;
  uVar18 = *param_16;
  *(undefined4 *)(param_4 + 0x35b) = *(undefined4 *)((long)param_16 + 3);
  *(undefined4 *)(param_4 + 0x358) = uVar18;
  lVar27 = *(long *)(param_4 + 0x68);
  lVar39 = *(long *)(param_4 + 0x70);
  *(undefined4 *)(param_4 + 0x2fc) = param_19;
  *(byte *)(param_4 + 0x1e1) = param_20 & 1;
  *(int *)(param_4 + 0x330) =
       (int)((*(double *)(lVar39 + 0x70) - *(double *)(lVar39 + 0x88)) -
            (*(double *)(lVar39 + 0x78) - *(double *)(lVar39 + 0x90)));
  lVar24 = *(long *)(param_4 + 0x78);
  *(int *)(param_4 + 0x334) = (int)(*(double *)(lVar39 + 0x78) - *(double *)(lVar39 + 0x90));
  *(int *)(param_4 + 0x33c) =
       (int)((*(double *)(lVar24 + 0x70) - *(double *)(lVar24 + 0x88)) -
            (*(double *)(lVar24 + 0x78) - *(double *)(lVar24 + 0x90)));
  *(int *)(param_4 + 0x340) = (int)(*(double *)(lVar24 + 0x78) - *(double *)(lVar24 + 0x90));
  *(int *)(param_4 + 0x348) =
       (int)((*(double *)(lVar27 + 0x70) - *(double *)(lVar27 + 0x88)) -
            (*(double *)(lVar27 + 0x78) - *(double *)(lVar27 + 0x90)));
  *(int *)(param_4 + 0x34c) = (int)(*(double *)(lVar27 + 0x78) - *(double *)(lVar27 + 0x90));
  if (param_17 != 0) {
    uVar36 = *(undefined8 *)(param_17 + 0xb0);
    *(undefined8 *)(param_4 + 0x368) = *(undefined8 *)(param_17 + 0xb8);
    *(undefined8 *)(param_4 + 0x360) = uVar36;
  }
  pvVar20 = *(void **)(param_4 + 0x370);
  puVar2 = (undefined8 *)(param_4 + 0x370);
  if (pvVar20 != (void *)0x0) {
    *(void **)(param_4 + 0x378) = pvVar20;
    free(pvVar20);
    *puVar2 = 0;
    *(undefined8 *)(param_4 + 0x378) = 0;
    *(undefined8 *)(param_4 + 0x380) = 0;
  }
  *(undefined8 *)(param_4 + 0x370) = *param_18;
  *(undefined8 *)(param_4 + 0x378) = param_18[1];
  *(undefined8 *)(param_4 + 0x380) = param_18[2];
  *param_18 = 0;
  param_18[1] = 0;
  param_18[2] = 0;
  if ((PTR_DAT_01998a60[0x10] & 1) == 0) {
LAB_0074f53c:
    plVar34 = *(long **)(param_4 + 0x170);
    plVar37 = *(long **)(param_4 + 0x178);
    if (plVar34 != plVar37) {
LAB_0074f548:
      do {
        puVar21 = (undefined8 *)*plVar34;
        if (puVar21 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(remotePublisher) != nullptr",&DAT_0040e0d9,0);
        }
        (**(code **)*puVar21)(puVar21,puVar1);
        plVar34 = plVar34 + 1;
      } while (plVar37 != plVar34);
    }
  }
  else {
    if ((PTR_DAT_01998a78[0x10] & 1) == 0) {
      if (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf)) {
        uVar36 = *puVar1;
        uStack_368 = (uint)*(undefined8 *)(param_4 + 0x1b8);
        uStack_364 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x1b8) >> 0x20);
        local_370 = (undefined2)uVar36;
        uStack_36e = (undefined1)((ulong)uVar36 >> 0x10);
        uStack_36d = (undefined1)((ulong)uVar36 >> 0x18);
        uStack_36c = (undefined4)((ulong)uVar36 >> 0x20);
        uStack_358 = (undefined4)*(undefined8 *)(param_4 + 0x1c8);
        uStack_354 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x1c8) >> 0x20);
        local_360 = (undefined4)*(undefined8 *)(param_4 + 0x1c0);
        uStack_35c = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x1c0) >> 0x20);
        uVar36 = *(undefined8 *)(param_4 + 0x1e0);
        uStack_330 = CONCAT31(uStack_330._1_3_,*(undefined1 *)(param_4 + 0x1f0));
        uStack_348 = (undefined4)*(undefined8 *)(param_4 + 0x1d8);
        uStack_344 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x1d8) >> 0x20);
        local_350 = (undefined4)*(undefined8 *)(param_4 + 0x1d0);
        uStack_34c = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x1d0) >> 0x20);
        uStack_338 = (undefined4)*(undefined8 *)(param_4 + 0x1e8);
        local_334 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x1e8) >> 0x20);
        local_340 = (undefined2)uVar36;
        uStack_33e = (undefined2)((ulong)uVar36 >> 0x10);
        uStack_33c = (undefined4)((ulong)uVar36 >> 0x20);
        uStack_318 = (undefined4)*(undefined8 *)(param_4 + 0x208);
        uStack_314 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x208) >> 0x20);
        uStack_320 = (undefined4)*(undefined8 *)(param_4 + 0x200);
        uStack_31c = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x200) >> 0x20);
        uStack_308 = *(undefined4 *)(param_4 + 0x218);
        local_310 = (undefined4)*(undefined8 *)(param_4 + 0x210);
        uStack_30c = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x210) >> 0x20);
        local_300 = *(undefined8 *)(param_4 + 0x220);
        uStack_2f8 = *(undefined8 *)(param_4 + 0x228);
        uStack_2e8 = *(undefined4 *)(param_4 + 0x238);
        local_2f0 = *(undefined8 *)(param_4 + 0x230);
        local_2e0 = *(undefined8 *)(param_4 + 0x240);
        uStack_2d8 = *(undefined8 *)(param_4 + 0x248);
        local_2c8 = *(undefined4 *)(param_4 + 600);
        local_2d0 = *(undefined8 *)(param_4 + 0x250);
        local_2c0 = *(undefined8 *)(param_4 + 0x260);
        uStack_2b8 = *(undefined8 *)(param_4 + 0x268);
        local_2a8 = *(undefined4 *)(param_4 + 0x278);
        local_2b0 = *(undefined8 *)(param_4 + 0x270);
        local_2a0 = *(undefined8 *)(param_4 + 0x280);
        uStack_298 = *(undefined8 *)(param_4 + 0x288);
        uStack_288 = *(undefined4 *)(param_4 + 0x298);
        local_290 = *(undefined8 *)(param_4 + 0x290);
        local_27c = *(undefined4 *)(param_4 + 0x2a4);
        uStack_284 = (undefined4)*(undefined8 *)(param_4 + 0x29c);
        uStack_280 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x29c) >> 0x20);
        local_270 = *(undefined4 *)(param_4 + 0x2b0);
        local_278 = *(undefined8 *)(param_4 + 0x2a8);
        uStack_264 = *(undefined4 *)(param_4 + 700);
        uStack_26c = (undefined4)*(undefined8 *)(param_4 + 0x2b4);
        uStack_268 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x2b4) >> 0x20);
        local_258 = *(undefined4 *)(param_4 + 0x2c8);
        local_260 = *(undefined8 *)(param_4 + 0x2c0);
        local_24c = *(undefined4 *)(param_4 + 0x2d4);
        local_254 = (undefined4)*(undefined8 *)(param_4 + 0x2cc);
        uStack_250 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x2cc) >> 0x20);
        uStack_240 = *(undefined8 *)(param_4 + 0x2e0);
        local_248 = *(undefined8 *)(param_4 + 0x2d8);
        uStack_230 = SUB168(*(undefined1 (*) [16])(param_4 + 0x2e8),8);
        local_238 = SUB168(*(undefined1 (*) [16])(param_4 + 0x2e8),0);
        local_220 = SUB168(*(undefined1 (*) [16])(param_4 + 0x2f8),8);
        local_228 = SUB168(*(undefined1 (*) [16])(param_4 + 0x2f8),0);
        FUN_0075b1c4(PTR_PTR_01998a68,3);
      }
      goto LAB_0074f53c;
    }
    FUN_00750440(puVar1);
    plVar34 = *(long **)(param_4 + 0x170);
    plVar37 = *(long **)(param_4 + 0x178);
    if (plVar34 != plVar37) goto LAB_0074f548;
  }
  FUN_01041440(*(undefined8 *)(param_4 + 0x80),puVar1);
  puVar3 = PTR_DAT_01998a50;
  if (*PTR_DAT_01998a50 != '\0') {
    lVar27 = *(long *)(PTR_DAT_01998a50 + 0xa0);
    pvVar20 = *(void **)(PTR_DAT_01998a50 + 0x90);
    *(int *)(PTR_DAT_01998a50 + 0x10) = param_5;
    auVar42._8_8_ = param_10 - param_9;
    auVar42._0_8_ = param_6;
    auVar46._8_8_ = param_9;
    auVar46._0_8_ = param_8;
    *(double *)(puVar3 + 0x4c8) = (double)param_2;
    auVar42 = NEON_scvtf(auVar42,8);
    auVar46 = NEON_scvtf(auVar46,8);
    *(double *)(puVar3 + 0x20) = auVar42._8_8_ / 1000000000.0;
    *(double *)(puVar3 + 0x18) = auVar42._0_8_ / 1000000000.0;
    *(double *)(puVar3 + 0x30) = auVar46._8_8_ / 1000000000.0;
    *(double *)(puVar3 + 0x28) = auVar46._0_8_ / 1000000000.0;
    *(double *)(puVar3 + 0x4c0) = (double)param_1;
    if ((ulong)(lVar27 - (long)pvVar20 >> 3) < param_12) {
      if (param_12 >> 0x3d != 0) goto LAB_00750208;
      sVar35 = *(long *)(puVar3 + 0x98) - (long)pvVar20;
      pvVar22 = (void *)FUN_0068b3fc(param_12 * 8);
      if (0 < (long)sVar35) {
        memcpy(pvVar22,pvVar20,sVar35);
      }
      *(void **)(puVar3 + 0x90) = pvVar22;
      *(size_t *)(puVar3 + 0x98) = (long)pvVar22 + sVar35;
      *(void **)(puVar3 + 0xa0) = (void *)((long)pvVar22 + param_12 * 8);
      if (pvVar20 != (void *)0x0) {
        free(pvVar20);
      }
    }
    pvVar20 = *(void **)(puVar3 + 0xa8);
    if ((ulong)(*(long *)(puVar3 + 0xb8) - (long)pvVar20 >> 3) < param_12) {
      if (param_12 >> 0x3d != 0) goto LAB_00750208;
      sVar35 = *(long *)(puVar3 + 0xb0) - (long)pvVar20;
      pvVar22 = (void *)FUN_0068b3fc(param_12 * 8);
      if (0 < (long)sVar35) {
        memcpy(pvVar22,pvVar20,sVar35);
      }
      *(void **)(puVar3 + 0xa8) = pvVar22;
      *(size_t *)(puVar3 + 0xb0) = (long)pvVar22 + sVar35;
      *(void **)(puVar3 + 0xb8) = (void *)((long)pvVar22 + param_12 * 8);
      if (pvVar20 != (void *)0x0) {
        free(pvVar20);
      }
    }
    pvVar20 = *(void **)(puVar3 + 0xc0);
    lVar27 = param_13;
    if ((ulong)(*(long *)(puVar3 + 0xd0) - (long)pvVar20 >> 2) < param_12) {
      if (param_12 >> 0x3e != 0) goto LAB_00750208;
      sVar35 = *(long *)(puVar3 + 200) - (long)pvVar20;
      pvVar22 = (void *)FUN_0068b3fc(param_12 * 4);
      if (0 < (long)sVar35) {
        memcpy(pvVar22,pvVar20,sVar35);
      }
      *(void **)(puVar3 + 0xc0) = pvVar22;
      *(size_t *)(puVar3 + 200) = (long)pvVar22 + sVar35;
      *(void **)(puVar3 + 0xd0) = (void *)((long)pvVar22 + param_12 * 4);
      if (pvVar20 != (void *)0x0) {
        free(pvVar20);
      }
      lVar39 = param_13 + param_12 * 0x70;
LAB_0074f768:
      do {
        puVar21 = *(undefined8 **)(puVar3 + 0x98);
        if (puVar21 == *(undefined8 **)(puVar3 + 0xa0)) {
          FUN_0075197c(puVar3 + 0x90);
          puVar21 = *(undefined8 **)(puVar3 + 0xb0);
          if (puVar21 == *(undefined8 **)(puVar3 + 0xb8)) goto LAB_0074f7bc;
LAB_0074f794:
          *puVar21 = *(undefined8 *)(lVar27 + 0x10);
          *(undefined8 **)(puVar3 + 0xb0) = puVar21 + 1;
        }
        else {
          *puVar21 = *(undefined8 *)(lVar27 + 0x18);
          *(undefined8 **)(puVar3 + 0x98) = puVar21 + 1;
          puVar21 = *(undefined8 **)(puVar3 + 0xb0);
          if (puVar21 != *(undefined8 **)(puVar3 + 0xb8)) goto LAB_0074f794;
LAB_0074f7bc:
          FUN_0075197c(puVar3 + 0xa8);
        }
        pfVar5 = *(float **)(puVar3 + 200);
        fVar40 = (float)*(double *)(lVar27 + 0x20);
        local_370 = SUB42(fVar40,0);
        uStack_36e = (undefined1)((uint)fVar40 >> 0x10);
        uStack_36d = (undefined1)((uint)fVar40 >> 0x18);
        if (pfVar5 < *(float **)(puVar3 + 0xd0)) {
          *pfVar5 = fVar40;
          *(float **)(puVar3 + 200) = pfVar5 + 1;
          lVar27 = lVar27 + 0x70;
          if (lVar39 == lVar27) break;
          goto LAB_0074f768;
        }
        FUN_00705744(puVar3 + 0xc0,&local_370);
        lVar27 = lVar27 + 0x70;
      } while (lVar39 != lVar27);
      bVar16 = false;
    }
    else {
      lVar39 = param_13 + param_12 * 0x70;
      if (param_12 != 0) goto LAB_0074f768;
      bVar16 = true;
    }
    lStack_3a8 = param_15 + param_14 * 8;
    lStack_388 = param_15;
    lStack_398 = param_15;
    local_3b0 = param_15;
    local_3a0 = lStack_3a8;
    local_390 = lStack_3a8;
    FUN_00750700(puVar3 + 0x478,&lStack_398,&local_3b0);
    pvVar20 = *(void **)(puVar3 + 0x60);
    puVar3[0x4c] = *(undefined1 *)(param_4 + 0x1e0);
    *(undefined4 *)(puVar3 + 0x50) = *(undefined4 *)(param_4 + 0x1e4);
    *(undefined4 *)(puVar3 + 0x848) = *(undefined4 *)(param_4 + 0x2fc);
    if ((ulong)(*(long *)(puVar3 + 0x70) - (long)pvVar20 >> 2) < param_12) {
      if (param_12 >> 0x3e != 0) {
LAB_00750208:
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      sVar35 = *(long *)(puVar3 + 0x68) - (long)pvVar20;
      pvVar22 = (void *)FUN_0068b3fc(param_12 * 4);
      if (0 < (long)sVar35) {
        memcpy(pvVar22,pvVar20,sVar35);
      }
      *(void **)(puVar3 + 0x60) = pvVar22;
      *(size_t *)(puVar3 + 0x68) = (long)pvVar22 + sVar35;
      *(void **)(puVar3 + 0x70) = (void *)((long)pvVar22 + param_12 * 4);
      if (pvVar20 != (void *)0x0) {
        free(pvVar20);
      }
    }
    lVar27 = param_13;
    if (!bVar16) {
      do {
        while( true ) {
          pfVar5 = *(float **)(puVar3 + 0x68);
          fVar40 = (float)*(double *)(lVar27 + 0x48);
          local_370 = SUB42(fVar40,0);
          uStack_36e = (undefined1)((uint)fVar40 >> 0x10);
          uStack_36d = (undefined1)((uint)fVar40 >> 0x18);
          if (*(float **)(puVar3 + 0x70) <= pfVar5) break;
          *pfVar5 = fVar40;
          *(float **)(puVar3 + 0x68) = pfVar5 + 1;
          lVar27 = lVar27 + 0x70;
          if (lVar39 == lVar27) goto LAB_0074f8f4;
        }
        FUN_00705744(puVar3 + 0x60,&local_370);
        lVar27 = lVar27 + 0x70;
      } while (lVar39 != lVar27);
    }
LAB_0074f8f4:
    if (param_21 != (long *)0x0) {
      (**(code **)(*param_21 + 0x80))(&local_370,param_21);
      uVar36 = CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      auVar13._8_4_ = uStack_368;
      auVar13._0_8_ = uVar36;
      auVar13._12_4_ = uStack_364;
      *(long *)(puVar3 + 0x6d0) = auVar13._8_8_;
      *(undefined8 *)(puVar3 + 0x6c8) = uVar36;
      *(ulong *)(puVar3 + 0x6d8) = CONCAT44(uStack_35c,local_360);
      (**(code **)(*param_21 + 0x88))(&local_370,param_21);
      *(ulong *)(puVar3 + 0x6e0) =
           CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      *(ulong *)(puVar3 + 0x6e8) = CONCAT44(uStack_354,uStack_358);
      *(ulong *)(puVar3 + 0x6f0) = CONCAT44(uStack_33c,CONCAT22(uStack_33e,local_340));
      *(ulong *)(puVar3 + 0x6f8) = CONCAT44(uStack_364,uStack_368);
      *(ulong *)(puVar3 + 0x700) = CONCAT44(uStack_34c,local_350);
      *(ulong *)(puVar3 + 0x708) = CONCAT44(local_334,uStack_338);
      *(ulong *)(puVar3 + 0x710) = CONCAT44(uStack_35c,local_360);
      *(ulong *)(puVar3 + 0x718) = CONCAT44(uStack_344,uStack_348);
      *(ulong *)(puVar3 + 0x720) = CONCAT44(uStack_32c,uStack_330);
      (**(code **)(*param_21 + 0x70))(&local_370,param_21);
      uVar36 = CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      auVar14._8_4_ = uStack_368;
      auVar14._0_8_ = uVar36;
      auVar14._12_4_ = uStack_364;
      *(long *)(puVar3 + 0x610) = auVar14._8_8_;
      *(undefined8 *)(puVar3 + 0x608) = uVar36;
      *(ulong *)(puVar3 + 0x618) = CONCAT44(uStack_35c,local_360);
      (**(code **)(*param_21 + 0x78))(&local_370,param_21);
      *(ulong *)(puVar3 + 0x620) =
           CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      *(ulong *)(puVar3 + 0x628) = CONCAT44(uStack_354,uStack_358);
      *(ulong *)(puVar3 + 0x630) = CONCAT44(uStack_33c,CONCAT22(uStack_33e,local_340));
      *(ulong *)(puVar3 + 0x638) = CONCAT44(uStack_364,uStack_368);
      *(ulong *)(puVar3 + 0x640) = CONCAT44(uStack_34c,local_350);
      *(ulong *)(puVar3 + 0x648) = CONCAT44(local_334,uStack_338);
      *(ulong *)(puVar3 + 0x650) = CONCAT44(uStack_35c,local_360);
      *(ulong *)(puVar3 + 0x658) = CONCAT44(uStack_344,uStack_348);
      *(ulong *)(puVar3 + 0x660) = CONCAT44(uStack_32c,uStack_330);
      (**(code **)(*param_21 + 0x60))(&local_370,param_21);
      uVar36 = CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      auVar15._8_4_ = uStack_368;
      auVar15._0_8_ = uVar36;
      auVar15._12_4_ = uStack_364;
      *(long *)(puVar3 + 0x670) = auVar15._8_8_;
      *(undefined8 *)(puVar3 + 0x668) = uVar36;
      *(ulong *)(puVar3 + 0x678) = CONCAT44(uStack_35c,local_360);
      (**(code **)(*param_21 + 0x68))(&local_370,param_21);
      *(ulong *)(puVar3 + 0x680) =
           CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      *(ulong *)(puVar3 + 0x688) = CONCAT44(uStack_354,uStack_358);
      *(ulong *)(puVar3 + 0x690) = CONCAT44(uStack_33c,CONCAT22(uStack_33e,local_340));
      *(ulong *)(puVar3 + 0x698) = CONCAT44(uStack_364,uStack_368);
      *(ulong *)(puVar3 + 0x6a0) = CONCAT44(uStack_34c,local_350);
      *(ulong *)(puVar3 + 0x6a8) = CONCAT44(local_334,uStack_338);
      *(ulong *)(puVar3 + 0x6b0) = CONCAT44(uStack_35c,local_360);
      *(ulong *)(puVar3 + 0x6b8) = CONCAT44(uStack_344,uStack_348);
      *(ulong *)(puVar3 + 0x6c0) = CONCAT44(uStack_32c,uStack_330);
      (**(code **)(*param_21 + 0x48))(&local_370,param_21);
      dVar41 = (double)CONCAT44(uStack_36c,CONCAT13(uStack_36d,CONCAT12(uStack_36e,local_370)));
      *(double *)(puVar3 + 0x840) =
           SQRT(dVar41 * dVar41 +
                (double)CONCAT44(uStack_364,uStack_368) * (double)CONCAT44(uStack_364,uStack_368) +
                (double)CONCAT44(uStack_35c,local_360) * (double)CONCAT44(uStack_35c,local_360));
    }
  }
  iVar19 = *(int *)(PTR_DAT_019983f0 + 0x10);
  iVar11 = 0;
  if (iVar19 != 0) {
    iVar11 = param_5 / iVar19;
  }
  if (param_5 == iVar11 * iVar19) {
    lVar27 = *(long *)(param_4 + 0x68);
    uVar8 = *(undefined1 *)(param_4 + 0x1e0);
    uVar18 = *(undefined4 *)(param_4 + 0x1e4);
    uVar6 = *(undefined4 *)(param_4 + 0x2d8);
    uVar7 = *(undefined4 *)(param_4 + 0x2fc);
    dVar41 = (double)FUN_01010bd4(lVar27);
    fVar40 = 0.0;
    uVar36 = 0;
    fVar52 = 0.0;
    if (0.0 < dVar41 / 60.0) {
      fVar52 = (float)((double)(*(int *)(lVar27 + 0x3c) + *(int *)(lVar27 + 0x38) +
                               *(int *)(lVar27 + 0x40)) / (dVar41 / 60.0));
    }
    uVar38 = 0;
    auVar43._4_4_ = 0;
    auVar43._0_4_ = fVar52;
    lVar27 = *(long *)(param_4 + 0x70);
    dVar41 = (double)FUN_01010bd4(lVar27);
    if (0.0 < dVar41 / 60.0) {
      fVar40 = (float)((double)(*(int *)(lVar27 + 0x3c) + *(int *)(lVar27 + 0x38) +
                               *(int *)(lVar27 + 0x40)) / (dVar41 / 60.0));
      uVar36 = 0;
    }
    auVar47._4_4_ = 0;
    auVar47._0_4_ = fVar40;
    auVar43._8_8_ = uVar38;
    auVar47._8_8_ = uVar36;
    FUN_00ce5280(auVar43,auVar47,(double)*(float *)(param_4 + 0x2ec),
                 (double)*(float *)(param_4 + 0x2f4),param_12,param_13,uVar8,uVar18,param_14,
                 param_15,uVar6,uVar7,*(undefined8 *)(param_4 + 0x358),param_20 & 1,
                 *(undefined4 *)(param_4 + 0x60));
    lVar27 = *(long *)(param_4 + 0x90);
  }
  else {
    lVar27 = *(long *)(param_4 + 0x90);
  }
  if (lVar27 == 0) goto LAB_00750070;
  local_3b8 = param_13;
  if (1 < param_12) {
    lVar27 = param_12 * 0x70 + -0x70;
    lVar39 = param_13;
    do {
      lVar24 = lVar39 + 0x70;
      if (*(double *)(lVar39 + 0x80) < *(double *)(param_13 + 0x10)) {
        param_13 = lVar24;
        local_3b8 = lVar24;
      }
      lVar27 = lVar27 + -0x70;
      lVar39 = lVar24;
    } while (lVar27 != 0);
  }
  dVar53 = *(double *)(local_3b8 + 0x10) * 0.5;
  uVar38 = 0;
  dVar41 = (double)(long)(param_9 - param_7) / 1000000000.0 - dVar53;
  uVar36 = 0;
  if (0.0 <= dVar41) goto LAB_0074fcec;
  if ((PTR_PTR_01998a00[0x10] & 0xe) == 0) goto LAB_0074fcec;
  if ((DAT_019b58e0 & 1) == 0) goto LAB_0075028c;
LAB_0074fc10:
  lVar39 = FUN_018f5418();
  lVar27 = DAT_019b5940;
  if ((lVar39 < DAT_019b5940) ||
     (lVar39 = FUN_0192a4f0(DAT_019b5940,DAT_019b5948 + lVar39), lVar39 != lVar27)) {
    FUN_0192a790(1,&DAT_019b5950);
  }
  else {
    uVar18 = FUN_0192a640(0,&DAT_019b5950);
    auVar44._8_8_ = uVar36;
    auVar44._0_8_ = dVar41;
    auVar48._8_8_ = uVar38;
    auVar48._0_8_ = dVar53;
    FUN_0075bc60(auVar44,auVar48,PTR_PTR_01998a00,2,
                 "{}Invalid camera metadata? CameraReadoutAndTransmission computed as {}sec. Processing Start: {}, capture timestamp: {}, max exposure/2 : {}"
                 ,0x8b,uVar18,param_9,param_7);
  }
LAB_0074fcec:
  lVar27 = *(long *)(param_4 + 0x68);
  lVar39 = *(long *)(param_4 + 0x70);
  auVar45._0_8_ = *(double *)(lVar27 + 0x70) - *(double *)(lVar27 + 0x88);
  auVar45._8_8_ = *(double *)(lVar27 + 0x78) - *(double *)(lVar27 + 0x90);
  dVar50 = *(double *)(lVar39 + 0x70) - *(double *)(lVar39 + 0x88);
  auVar49._0_8_ = auVar45._0_8_ - auVar45._8_8_;
  auVar49._8_8_ = auVar45._8_8_ - auVar45._8_8_;
  FUN_00ca77fc(auVar45,auVar49,dVar50,
               dVar50 - (*(double *)(lVar39 + 0x78) - *(double *)(lVar39 + 0x90)),
               (double)(long)(param_10 - param_9) / 1000000000.0,dVar41,
               *(undefined8 *)(param_4 + 0x90));
  bVar9 = *(byte *)(param_4 + 0x438);
  param_9 = (ulong)bVar9;
  cVar10 = *(char *)(param_4 + 0x738);
  uVar23 = FUN_017653d8();
  uVar17 = uStack_368;
  if ((bVar9 != 0) && (cVar10 != '\0')) {
    if (*(char *)(param_4 + 0x438) == '\0') {
      FUN_0191138c(local_380,"Attempted to access the value of an uninitialized optional object.",
                   uVar23);
      local_380[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00750234 to 0075023b has its CatchHandler @ 00750310 */
      FUN_006be334(local_380);
LAB_0075023c:
                    /* try { // try from 0075023c to 0075024b has its CatchHandler @ 00750324 */
      FUN_0191138c(local_380,"Attempted to access the value of an uninitialized optional object.");
      local_380[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0075025c to 00750263 has its CatchHandler @ 007502ec */
      FUN_006be334(local_380);
      goto LAB_00750264;
    }
    uStack_36e = *(undefined1 *)(param_4 + 0x442);
    local_370 = *(undefined2 *)(param_4 + 0x440);
    uStack_368 = uStack_368 & 0xffffff00;
    uStack_36c = CONCAT31(uStack_36c._1_3_,*(undefined1 *)(param_4 + 0x444));
    if (*(char *)(param_4 + 0x448) != '\0') {
      uStack_35c = (undefined4)*(undefined8 *)(param_4 + 0x454);
      uStack_358 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x454) >> 0x20);
      uStack_364 = (undefined4)*(undefined8 *)(param_4 + 0x44c);
      local_360 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x44c) >> 0x20);
      auVar42 = *(undefined1 (*) [16])(param_4 + 0x45c);
      auVar46 = *(undefined1 (*) [16])(param_4 + 0x47c);
      uVar23 = *(undefined8 *)(param_4 + 0x46c);
      local_324 = (undefined4)*(undefined8 *)(param_4 + 0x48c);
      uStack_320 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x48c) >> 0x20);
      uStack_32c = auVar46._8_4_;
      uStack_328 = auVar46._12_4_;
      local_334 = auVar46._0_4_;
      uStack_330 = auVar46._4_4_;
      uStack_33c = (undefined4)*(undefined8 *)(param_4 + 0x474);
      uStack_338 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x474) >> 0x20);
      uStack_344 = (undefined4)uVar23;
      local_340 = (undefined2)((ulong)uVar23 >> 0x20);
      uStack_33e = (undefined2)((ulong)uVar23 >> 0x30);
      uStack_34c = auVar42._8_4_;
      uStack_348 = auVar42._12_4_;
      uStack_354 = auVar42._0_4_;
      local_350 = auVar42._4_4_;
      uStack_368 = CONCAT31(SUB43(uVar17,1),1);
    }
    uStack_318 = CONCAT31(uStack_318._1_3_,*(undefined1 *)(param_4 + 0x498));
    uVar25 = *(ulong *)(param_4 + 0x720);
    local_90 = uVar25;
    if (uVar25 != 0) {
      puVar21 = (undefined8 *)(param_4 + 0x4b0);
      puVar28 = &local_300;
      do {
        uVar18 = *(undefined4 *)((long)puVar21 + -9);
        uVar23 = puVar21[-2];
        *(undefined1 *)((long)puVar28 + -4) = 0;
        *(undefined4 *)((long)puVar28 + -9) = uVar18;
        puVar28[-2] = uVar23;
        if (*(char *)((long)puVar21 + -4) != '\0') {
          auVar46 = *(undefined1 (*) [16])(puVar21 + 2);
          auVar42 = *(undefined1 (*) [16])(puVar21 + 4);
          uVar51 = puVar21[1];
          uVar23 = *puVar21;
          *(undefined1 *)((long)puVar28 + -4) = 1;
          puVar28[3] = auVar46._8_8_;
          puVar28[2] = auVar46._0_8_;
          puVar28[5] = auVar42._8_8_;
          puVar28[4] = auVar42._0_8_;
          puVar28[1] = uVar51;
          *puVar28 = uVar23;
        }
        uVar25 = uVar25 - 1;
        puVar21 = puVar21 + 8;
        puVar28 = puVar28 + 8;
      } while (uVar25 != 0);
    }
    local_88 = *(undefined4 *)(param_4 + 0x728);
    local_7e = *(undefined1 *)(param_4 + 0x732);
    local_80 = *(undefined2 *)(param_4 + 0x730);
    local_7d = *(char *)(param_4 + 0x733) != '\0';
    if ((bool)local_7d) {
      local_7c = *(undefined2 *)(param_4 + 0x734);
    }
    if (*(char *)(param_4 + 0x738) == '\0') goto LAB_0075023c;
    local_7e = *(undefined1 *)(param_4 + 0x739);
                    /* try { // try from 0074fe94 to 0074fe9b has its CatchHandler @ 00750324 */
    FUN_00ca7df8(*(undefined8 *)(param_4 + 0x90),&local_370);
    uVar25 = local_90;
    if (local_90 != 0) {
      uVar31 = local_90 - 1;
      if (uVar31 != 0) {
        uVar30 = local_90 << 6 | 0x2c;
        uVar32 = uVar31 >> 0x3a;
        uVar4 = (long)&local_370 + uVar30;
        uVar29 = uVar31 * 0x40;
        uVar31 = 0;
        if ((uVar29 < uVar4 || uVar29 - uVar4 == 0) && (uVar32 == 0)) {
          uVar32 = 0;
          uVar31 = local_90 & 0xfffffffffffffffe;
          pcVar26 = (char *)((long)&local_370 + uVar30);
          do {
            cVar10 = local_304[(uVar25 + (uVar32 ^ 0x3fffffffffffffe)) * 0x40];
            if (*pcVar26 != '\0') {
              *pcVar26 = '\0';
            }
            if (cVar10 != '\0') {
              local_304[(uVar25 + (uVar32 ^ 0x3fffffffffffffe)) * 0x40] = '\0';
            }
            uVar32 = uVar32 + 2;
            pcVar26 = pcVar26 + -0x80;
          } while (uVar31 != uVar32);
          if (uVar25 == uVar31) goto LAB_0074ff88;
        }
      }
      lVar27 = uVar25 - uVar31;
      pcVar26 = (char *)(&uStack_344 + uVar31 * -0x10 + uVar25 * 0x10);
      do {
        if (*pcVar26 != '\0') {
          *pcVar26 = '\0';
        }
        lVar27 = lVar27 + -1;
        pcVar26 = pcVar26 + -0x40;
      } while (lVar27 != 0);
    }
    goto LAB_0074ff88;
  }
  if (bVar9 == 0) {
    if (cVar10 == '\0') goto LAB_0074ff88;
    if (*(char *)(param_4 + 0x738) != '\0') {
      FUN_00ca9848(*(undefined8 *)(param_4 + 0x90),*(undefined1 *)(param_4 + 0x739));
      goto LAB_0074ff88;
    }
    FUN_0191138c(&local_370,"Attempted to access the value of an uninitialized optional object.",
                 uVar23);
    puVar3 = PTR_DAT_01997908 + 0x10;
    local_370 = SUB82(puVar3,0);
    uStack_36e = (undefined1)((ulong)puVar3 >> 0x10);
    uStack_36d = (undefined1)((ulong)puVar3 >> 0x18);
    uStack_36c = (undefined4)((ulong)puVar3 >> 0x20);
                    /* try { // try from 007502dc to 007502e3 has its CatchHandler @ 007502e8 */
    FUN_006be334(&local_370);
    goto LAB_007502e4;
  }
  if (*(char *)(param_4 + 0x438) == '\0') goto LAB_00750264;
  FUN_00ca7df8(*(undefined8 *)(param_4 + 0x90),param_4 + 0x440);
LAB_0074ff88:
  if (*(char *)(param_4 + 0x438) != '\0') {
    if (*(char *)(param_4 + 0x733) != '\0') {
      *(undefined1 *)(param_4 + 0x733) = 0;
    }
    uVar25 = *(ulong *)(param_4 + 0x720);
    if (uVar25 != 0) {
      uVar31 = uVar25 - 1;
      if (uVar31 != 0) {
        lVar27 = uVar25 * 0x40 + 0x46c;
        uVar32 = uVar31 >> 0x3a;
        uVar4 = param_4 + lVar27;
        uVar30 = uVar31 * 0x40;
        uVar31 = 0;
        if ((uVar30 < uVar4 || uVar30 - uVar4 == 0) && (uVar32 == 0)) {
          uVar32 = 0;
          uVar31 = uVar25 & 0xfffffffffffffffe;
          pcVar26 = (char *)(param_4 + lVar27);
          do {
            pcVar33 = (char *)(param_4 + (uVar25 + (uVar32 ^ 0x3fffffffffffffe)) * 0x40 + 0x4ac);
            cVar10 = *pcVar33;
            if (*pcVar26 != '\0') {
              *pcVar26 = '\0';
            }
            if (cVar10 != '\0') {
              *pcVar33 = '\0';
            }
            uVar32 = uVar32 + 2;
            pcVar26 = pcVar26 + -0x80;
          } while (uVar31 != uVar32);
          if (uVar25 == uVar31) goto LAB_00750058;
        }
      }
      lVar27 = uVar25 - uVar31;
      pcVar26 = (char *)(uVar25 * 0x40 + uVar31 * -0x40 + param_4 + 0x46c);
      do {
        if (*pcVar26 != '\0') {
          *pcVar26 = '\0';
        }
        lVar27 = lVar27 + -1;
        pcVar26 = pcVar26 + -0x40;
      } while (lVar27 != 0);
    }
LAB_00750058:
    *(undefined8 *)(param_4 + 0x720) = 0;
    if (*(char *)(param_4 + 0x448) != '\0') {
      *(undefined1 *)(param_4 + 0x448) = 0;
    }
    *(undefined1 *)(param_4 + 0x438) = 0;
  }
  *(undefined1 *)(param_4 + 0x738) = 0;
LAB_00750070:
  uVar36 = *(undefined8 *)(param_4 + 0x370);
  uVar38 = *(undefined8 *)(param_4 + 0x380);
  *puVar2 = 0;
  *(undefined8 *)(param_4 + 0x378) = 0;
  *(undefined8 *)(param_4 + 0x380) = 0;
  uStack_368 = 0xffffffff;
  uStack_364 = 0xffffffff;
  local_370 = 0xffff;
  uStack_36e = 0xff;
  uStack_36d = 0xff;
  uStack_36c = 0xffffffff;
  uStack_358 = 0xffffffff;
  uStack_354 = 0xffffffff;
  local_360 = 0xffffffff;
  uStack_35c = 0xffffffff;
  local_340 = 0;
  uStack_318 = 0;
  uStack_33c = 0;
  local_350 = 0;
  uStack_34c = 0;
  uStack_348 = 0;
  uStack_344 = 0x7ff80000;
  uStack_320 = 0;
  uStack_31c = 0;
  uStack_30c = (undefined4)_UNK_004137b8;
  uStack_308 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
  uStack_314 = (undefined4)_DAT_004137b0;
  local_310 = (undefined4)((ulong)_DAT_004137b0 >> 0x20);
  uStack_338 = 0;
  local_334 = 0;
  uStack_330 = uStack_330 & 0xffffff00;
  uStack_2f8 = _UNK_00415c78;
  local_300 = _DAT_00415c70;
  local_2f0 = 0;
  uStack_2e8 = 0;
  uStack_2d8 = _UNK_00415c78;
  local_2e0 = _DAT_00415c70;
  local_2d0 = 0;
  local_2c8 = 0;
  uStack_2b8 = _UNK_00415c78;
  local_2c0 = _DAT_00415c70;
  local_2b0 = 0;
  auVar42 = NEON_fmov(0xbf800000,4);
  local_2a8 = 0;
  uStack_268 = 0;
  uStack_264 = 0;
  local_270 = 0;
  uStack_26c = 0;
  local_258 = 0;
  local_254 = 0;
  local_260 = 0;
  uStack_288 = 0;
  uStack_284 = 0;
  local_290 = 0;
  local_278 = 0;
  uStack_280 = 0;
  local_27c = 0;
  uStack_298 = _UNK_00415c78;
  local_2a0 = _DAT_00415c70;
  local_248 = 0xffffffffffffffff;
  uStack_230 = NEON_fmov(0xbf800000,4);
  uStack_250 = 0;
  local_24c = 0;
  local_238 = auVar42._8_8_;
  uStack_240 = auVar42._0_8_;
  auVar42 = NEON_fmov(0xbff0000000000000,8);
  local_228 = 0xffffffffbf800000;
  local_220 = (local_220 >> 8 & 0xffffff) << 8;
  uStack_210 = auVar42._8_8_;
  local_218 = auVar42._0_8_;
  local_200 = 0xffffffffbf800000;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  local_1d0 = 0;
  local_1cc = 1;
  uStack_1c4 = 0;
  uStack_1c8 = 0;
  pvStack_198 = (void *)0x0;
  local_1a0 = 0;
  uStack_188 = 0;
  local_190 = (void *)0x0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  local_1a8 = (void *)0x0;
  local_1b0 = (void *)0x0;
                    /* try { // try from 00750164 to 0075016f has its CatchHandler @ 007503f4 */
  local_208 = uStack_230;
  local_1f8 = uStack_230;
  FUN_00750a54(puVar1,&local_370);
  if (pvStack_198 != (void *)0x0) {
    local_190 = pvStack_198;
    free(pvStack_198);
  }
  if (local_1b0 != (void *)0x0) {
    local_1a8 = local_1b0;
    free(local_1b0);
  }
  pvVar20 = (void *)*puVar2;
  if (pvVar20 != (void *)0x0) {
    *(void **)(param_4 + 0x378) = pvVar20;
    free(pvVar20);
    *puVar2 = 0;
    *(undefined8 *)(param_4 + 0x378) = 0;
    *(undefined8 *)(param_4 + 0x380) = 0;
  }
  *(undefined8 *)(param_4 + 0x370) = uVar36;
  *(undefined8 *)(param_4 + 0x378) = uVar36;
  *(undefined8 *)(param_4 + 0x380) = uVar38;
  if (*(long *)(lVar12 + 0x28) == local_78) {
    return;
  }
LAB_007502e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00750264:
  FUN_0191138c(&local_370,"Attempted to access the value of an uninitialized optional object.");
  puVar3 = PTR_DAT_01997908 + 0x10;
  local_370 = SUB82(puVar3,0);
  uStack_36e = (undefined1)((ulong)puVar3 >> 0x10);
  uStack_36d = (undefined1)((ulong)puVar3 >> 0x18);
  uStack_36c = (undefined4)((ulong)puVar3 >> 0x20);
                    /* try { // try from 00750284 to 0075028b has its CatchHandler @ 007502fc */
  FUN_006be334(&local_370);
LAB_0075028c:
  iVar19 = FUN_0192134c(&DAT_019b58e0);
  if (iVar19 != 0) {
    DAT_019b5950 = 0;
    DAT_019b5948 = DAT_00416530._8_8_;
    DAT_019b5940 = (long)DAT_00416530;
    FUN_01921464(&DAT_019b58e0);
  }
  goto LAB_0074fc10;
}


// ==== 00750440  FUN_00750440  size=636

void FUN_00750440(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_154;
  undefined4 local_14c;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_13c;
  undefined4 local_134;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  void *local_80;
  void *local_78;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01998a68 + 0x10) & 0xf)) {
    uStack_238 = param_1[1];
    local_240 = *param_1;
    uStack_228 = param_1[3];
    uStack_230 = param_1[2];
    local_200 = *(undefined1 *)(param_1 + 8);
    uStack_218 = param_1[5];
    local_220 = param_1[4];
    uStack_208 = param_1[7];
    uStack_210 = param_1[6];
    uStack_1e8 = param_1[0xb];
    local_1f0 = param_1[10];
    local_1d8 = *(undefined4 *)(param_1 + 0xd);
    local_1e0 = param_1[0xc];
    uStack_1c8 = param_1[0xf];
    local_1d0 = param_1[0xe];
    local_1b8 = *(undefined4 *)(param_1 + 0x11);
    local_1c0 = param_1[0x10];
    uStack_1a8 = param_1[0x13];
    local_1b0 = param_1[0x12];
    local_198 = *(undefined4 *)(param_1 + 0x15);
    local_1a0 = param_1[0x14];
    uStack_188 = param_1[0x17];
    local_190 = param_1[0x16];
    local_178 = *(undefined4 *)(param_1 + 0x19);
    local_180 = param_1[0x18];
    uStack_168 = param_1[0x1b];
    local_170 = param_1[0x1a];
    local_158 = *(undefined4 *)(param_1 + 0x1d);
    local_160 = param_1[0x1c];
    local_14c = *(undefined4 *)((long)param_1 + 0xf4);
    local_154 = *(undefined8 *)((long)param_1 + 0xec);
    local_140 = *(undefined4 *)(param_1 + 0x20);
    local_148 = param_1[0x1f];
    local_134 = *(undefined4 *)((long)param_1 + 0x10c);
    local_13c = *(undefined8 *)((long)param_1 + 0x104);
    local_128 = *(undefined4 *)(param_1 + 0x23);
    local_130 = param_1[0x22];
    local_11c = *(undefined4 *)((long)param_1 + 0x124);
    local_124 = *(undefined8 *)((long)param_1 + 0x11c);
    uStack_100 = param_1[0x28];
    local_108 = param_1[0x27];
    uStack_f0 = param_1[0x2a];
    uStack_f8 = param_1[0x29];
    uStack_110 = param_1[0x26];
    local_118 = param_1[0x25];
    uStack_d0 = param_1[0x2e];
    local_d8 = param_1[0x2d];
    uStack_c0 = param_1[0x30];
    uStack_c8 = param_1[0x2f];
    uStack_e0 = param_1[0x2c];
    local_e8 = param_1[0x2b];
    uStack_a0 = param_1[0x34];
    local_a8 = param_1[0x33];
    uStack_90 = param_1[0x36];
    uStack_98 = param_1[0x35];
    local_88 = param_1[0x37];
    uStack_b0 = param_1[0x32];
    local_b8 = param_1[0x31];
    FUN_0075bbbc(&local_80,param_1 + 0x38);
    local_68 = (undefined8 *)0x0;
    local_60 = (undefined8 *)0x0;
    local_58 = (undefined8 *)0x0;
    puVar1 = (undefined8 *)param_1[0x3b];
    puVar2 = (undefined8 *)param_1[0x3c];
    lVar4 = (long)puVar2 - (long)puVar1;
    if (lVar4 != 0) {
      lVar4 = lVar4 >> 5;
      if (0x2aaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007506b4 to 007506b7 has its CatchHandler @ 007506c0 */
        FUN_01914ba8(&local_68);
      }
                    /* try { // try from 007505fc to 007505ff has its CatchHandler @ 007506c0 */
      local_68 = (undefined8 *)FUN_0068b3fc();
      local_58 = local_68 + lVar4 * 4;
      local_60 = local_68;
      for (; puVar1 != puVar2; puVar1 = puVar1 + 0xc) {
        uVar6 = puVar1[1];
        uVar5 = *puVar1;
        local_60[2] = puVar1[2];
        local_60[1] = uVar6;
        *local_60 = uVar5;
        uVar7 = puVar1[4];
        uVar6 = puVar1[7];
        uVar5 = puVar1[6];
        local_60[5] = puVar1[5];
        local_60[4] = uVar7;
        local_60[7] = uVar6;
        local_60[6] = uVar5;
        uVar6 = puVar1[9];
        uVar5 = puVar1[8];
        local_60[10] = puVar1[10];
        local_60[9] = uVar6;
        local_60[8] = uVar5;
        local_60 = local_60 + 0xc;
      }
    }
                    /* try { // try from 00750654 to 00750667 has its CatchHandler @ 007506bc */
    FUN_0075b9f4(PTR_PTR_01998a68,3,param_3,&local_240);
    if (local_68 != (undefined8 *)0x0) {
      local_60 = local_68;
      free(local_68);
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00750700  FUN_00750700  size=852

undefined8 * FUN_00750700(ulong *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar5 = *(undefined8 **)(param_2 + 0x10);
  uVar3 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  lVar15 = (long)*(undefined8 **)(param_3 + 0x10) - (long)puVar5;
  uVar14 = lVar15 >> 3;
  if ((ulong)((long)(uVar3 - (long)puVar6) >> 3) < uVar14) {
    if (puVar6 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar6;
      free(puVar6);
      uVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < lVar15) {
      if (uVar14 <= (ulong)((long)uVar3 >> 2)) {
        uVar14 = (long)uVar3 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar3 >> 3)) {
        uVar14 = 0x1fffffffffffffff;
      }
      if (uVar14 >> 0x3d == 0) {
        puVar1 = (undefined8 *)FUN_0068b3fc(uVar14 * 8);
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + uVar14);
        puVar5 = *(undefined8 **)(param_2 + 0x10);
        puVar4 = *(undefined8 **)(param_3 + 0x10);
        puVar6 = puVar1;
        if (puVar5 != puVar4) {
          uVar14 = ((long)puVar4 - (long)puVar5) - 8;
          puVar2 = puVar1;
          if ((0x17 < uVar14) &&
             (((undefined8 *)((long)puVar5 + (uVar14 & 0xfffffffffffffff8) + 8) <= puVar1 ||
              ((undefined8 *)((long)puVar1 + ((long)puVar4 - (long)puVar5 & 0xfffffffffffffff8U)) <=
               puVar5)))) {
            uVar14 = (uVar14 >> 3) + 1;
            uVar8 = uVar14 & 0x3ffffffffffffffc;
            puVar6 = puVar1 + 2;
            puVar2 = puVar5 + 2;
            uVar3 = uVar8;
            do {
              puVar10 = puVar2 + -1;
              uVar16 = puVar2[-2];
              uVar18 = puVar2[1];
              uVar17 = *puVar2;
              uVar3 = uVar3 - 4;
              puVar2 = puVar2 + 4;
              puVar6[-1] = *puVar10;
              puVar6[-2] = uVar16;
              puVar6[1] = uVar18;
              *puVar6 = uVar17;
              puVar6 = puVar6 + 4;
            } while (uVar3 != 0);
            puVar5 = puVar5 + uVar8;
            puVar6 = puVar1 + uVar8;
            puVar2 = puVar1 + uVar8;
            if (uVar14 == uVar8) goto LAB_00750a20;
          }
          do {
            puVar10 = puVar5 + 1;
            *puVar2 = *puVar5;
            puVar5 = puVar10;
            puVar6 = puVar2 + 1;
            puVar2 = puVar2 + 1;
          } while (puVar4 != puVar10);
        }
LAB_00750a20:
        param_1[1] = (ulong)puVar6;
        return puVar1;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[1];
  uVar8 = uVar3 - (long)puVar6;
  puVar1 = (undefined8 *)((long)puVar5 + uVar8);
  puVar4 = puVar1;
  if (uVar14 <= (ulong)((long)uVar8 >> 3)) {
    puVar4 = *(undefined8 **)(param_3 + 0x10);
  }
  puVar2 = puVar6;
  if (puVar5 != puVar4) {
    uVar11 = (long)puVar4 + (-8 - (long)puVar5);
    puVar10 = puVar6;
    puVar7 = puVar5;
    if ((0x17 < uVar11) &&
       ((lVar15 = (uVar11 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)puVar5 + lVar15) <= puVar6
        || ((undefined8 *)((long)puVar6 + lVar15) <= puVar5)))) {
      uVar11 = (uVar11 >> 3) + 1;
      uVar12 = uVar11 & 0x3ffffffffffffffc;
      puVar10 = puVar6 + 2;
      puVar2 = puVar6 + uVar12;
      puVar7 = puVar5 + 2;
      uVar13 = uVar12;
      do {
        puVar9 = puVar7 + -1;
        uVar16 = puVar7[-2];
        uVar18 = puVar7[1];
        uVar17 = *puVar7;
        uVar13 = uVar13 - 4;
        puVar7 = puVar7 + 4;
        puVar10[-1] = *puVar9;
        puVar10[-2] = uVar16;
        puVar10[1] = uVar18;
        *puVar10 = uVar17;
        puVar10 = puVar10 + 4;
      } while (uVar13 != 0);
      puVar10 = puVar2;
      puVar7 = puVar5 + uVar12;
      if (uVar11 == uVar12) goto LAB_00750878;
    }
    do {
      puVar9 = puVar7 + 1;
      puVar2 = puVar10 + 1;
      *puVar10 = *puVar7;
      puVar10 = puVar2;
      puVar7 = puVar9;
    } while (puVar4 != puVar9);
  }
LAB_00750878:
  if ((ulong)((long)uVar8 >> 3) < uVar14) {
    puVar7 = *(undefined8 **)(param_3 + 0x10);
    puVar10 = (undefined8 *)param_1[1];
    if (puVar4 == puVar7) {
      param_1[1] = (ulong)puVar10;
      return puVar10;
    }
    uVar3 = (long)puVar6 - uVar3;
    uVar14 = uVar8;
    if ((long)uVar8 < 0) {
      uVar14 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar14) {
      uVar14 = 1;
    }
    uVar11 = uVar3;
    if ((long)uVar3 <= (long)uVar8) {
      uVar11 = uVar8;
    }
    uVar11 = (long)puVar7 + (~(uVar14 * (uVar11 >> 3)) * 8 - (long)puVar5);
    if (0x17 < uVar11) {
      uVar13 = uVar8;
      if ((long)uVar8 < 0) {
        uVar13 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar13) {
        uVar13 = 1;
      }
      uVar12 = uVar3;
      if ((long)uVar3 <= (long)uVar8) {
        uVar12 = uVar8;
      }
      uVar13 = uVar13 * (uVar12 >> 3);
      uVar12 = (long)puVar7 + (~uVar13 * 8 - (long)puVar5) >> 3;
      if ((puVar5 + uVar12 + uVar13 + 1 <= puVar10) || (puVar10 + uVar12 + 1 <= puVar1)) {
        if ((long)uVar3 <= (long)uVar8) {
          uVar3 = uVar8;
        }
        uVar8 = (uVar11 >> 3) + 1;
        uVar11 = uVar8 & 0x3ffffffffffffffc;
        puVar6 = puVar10 + 2;
        puVar1 = puVar1 + uVar11;
        puVar2 = puVar10 + uVar11;
        puVar5 = puVar5 + uVar14 * (uVar3 >> 3) + 2;
        uVar14 = uVar11;
        do {
          puVar4 = puVar5 + -1;
          uVar16 = puVar5[-2];
          uVar18 = puVar5[1];
          uVar17 = *puVar5;
          uVar14 = uVar14 - 4;
          puVar5 = puVar5 + 4;
          puVar6[-1] = *puVar4;
          puVar6[-2] = uVar16;
          puVar6[1] = uVar18;
          *puVar6 = uVar17;
          puVar6 = puVar6 + 4;
        } while (uVar14 != 0);
        puVar10 = puVar2;
        if (uVar8 == uVar11) goto LAB_0075098c;
      }
    }
    do {
      puVar5 = puVar1 + 1;
      puVar2 = puVar10 + 1;
      *puVar10 = *puVar1;
      puVar10 = puVar2;
      puVar1 = puVar5;
    } while (puVar7 != puVar5);
  }
LAB_0075098c:
  param_1[1] = (ulong)puVar2;
  return puVar2;
}


// ==== 00750a54  FUN_00750a54  size=452

undefined8 * FUN_00750a54(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  param_1[3] = uVar6;
  param_1[2] = uVar5;
  uVar1 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((long)param_1 + 100) = *(undefined4 *)((long)param_2 + 100);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  uVar1 = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)((long)param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  uVar1 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((long)param_1 + 0xa4) = *(undefined4 *)((long)param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  uVar1 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((long)param_1 + 0xc4) = *(undefined4 *)((long)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  uVar1 = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)((long)param_1 + 0xe4) = *(undefined4 *)((long)param_2 + 0xe4);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)((long)param_1 + 0xec) = *(undefined4 *)((long)param_2 + 0xec);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)((long)param_1 + 0xf4) = *(undefined4 *)((long)param_2 + 0xf4);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  *(undefined4 *)((long)param_1 + 0xfc) = *(undefined4 *)((long)param_2 + 0xfc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((long)param_1 + 0x104) = *(undefined4 *)((long)param_2 + 0x104);
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  *(undefined4 *)((long)param_1 + 0x10c) = *(undefined4 *)((long)param_2 + 0x10c);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)((long)param_1 + 0x114) = *(undefined4 *)((long)param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x23);
  *(undefined4 *)((long)param_1 + 0x11c) = *(undefined4 *)((long)param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((long)param_1 + 0x124) = *(undefined4 *)((long)param_2 + 0x124);
  uVar5 = param_2[0x27];
  uVar2 = param_2[0x2a];
  uVar1 = param_2[0x29];
  uVar4 = param_2[0x26];
  uVar3 = param_2[0x25];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar5;
  param_1[0x2a] = uVar2;
  param_1[0x29] = uVar1;
  param_1[0x26] = uVar4;
  param_1[0x25] = uVar3;
  uVar4 = param_2[0x33];
  uVar3 = param_2[0x36];
  uVar2 = param_2[0x35];
  uVar1 = param_2[0x37];
  uVar6 = param_2[0x32];
  uVar5 = param_2[0x31];
  param_1[0x34] = param_2[0x34];
  param_1[0x33] = uVar4;
  param_1[0x36] = uVar3;
  param_1[0x35] = uVar2;
  param_1[0x37] = uVar1;
  param_1[0x32] = uVar6;
  param_1[0x31] = uVar5;
  uVar3 = param_2[0x2d];
  uVar2 = param_2[0x30];
  uVar1 = param_2[0x2f];
  uVar5 = param_2[0x2c];
  uVar4 = param_2[0x2b];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2d] = uVar3;
  param_1[0x30] = uVar2;
  param_1[0x2f] = uVar1;
  param_1[0x2c] = uVar5;
  param_1[0x2b] = uVar4;
  if (param_1 != param_2) {
    FUN_00739344(param_1 + 0x38,param_2[0x38],param_2[0x39]);
    FUN_0075166c(param_1 + 0x3b,param_2[0x3b],param_2[0x3c]);
  }
  return param_1;
}


// ==== 00750e24  FUN_00750e24  size=124

void FUN_00750e24(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  
  if (2 < (*(uint *)(PTR_PTR_01998a00 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998a00,*(undefined8 *)(PTR_PTR_01998a00 + 8),
                       "Clearing Tracker statistics in HeadsetTrackingLog.",0x32);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x420);
  uVar2 = *(long *)(param_1 + 0x428) - (long)puVar1;
  if (0 < (long)uVar2) {
    lVar3 = (uVar2 >> 4) + 1;
    do {
      lVar3 = lVar3 + -1;
      *puVar1 = 0xffffffffffff;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      puVar1 = puVar1 + 2;
    } while (1 < lVar3);
  }
  return;
}


// ==== 00750ee8  FUN_00750ee8  size=192

void FUN_00750ee8(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  param_1[5] = 0;
  lVar3 = (long)puVar1 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar1 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar1 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x80;
  }
  else {
    if (uVar2 != 2) goto LAB_00750f50;
    uVar4 = 0x100;
  }
  param_1[4] = uVar4;
LAB_00750f50:
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 00750fa8  FUN_00750fa8  size=1468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00750fa8(undefined8 *param_1,long *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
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
  double dVar39;
  float fVar41;
  undefined1 auVar40 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar50;
  double dVar49;
  float fVar51;
  undefined1 auVar52 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_e0;
  undefined8 uStack_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  
  if (0 < param_3) {
    puVar19 = (undefined8 *)*param_2;
    puVar18 = (undefined8 *)param_2[1];
    fVar35 = (float)puVar19[1];
    fVar38 = (float)((ulong)puVar19[1] >> 0x20);
    fVar25 = (float)((ulong)*puVar19 >> 0x20);
    fVar20 = (float)(1.0 / (double)(ulong)((long)puVar18 - (long)puVar19 >> 5));
    iVar17 = 0;
    fVar29 = *(float *)(puVar19 + 2);
    fVar41 = (float)*puVar19;
    fVar48 = *(float *)((long)puVar19 + 0x14);
    fVar50 = *(float *)(puVar19 + 3);
    while( true ) {
      auVar22._4_4_ = fVar25;
      auVar22._0_4_ = fVar41;
      auVar22._8_4_ = fVar35;
      auVar22._12_4_ = fVar38;
      auVar40._4_4_ = fVar25;
      auVar40._0_4_ = fVar41;
      auVar40._8_4_ = fVar35;
      auVar40._12_4_ = fVar38;
      auVar22 = NEON_ext(auVar22,auVar40,4,1);
      local_a0 = 0.0;
      fStack_9c = 0.0;
      fStack_98 = 0.0;
      fStack_94 = 0.0;
      local_90 = 0.0;
      fStack_8c = 0.0;
      if (puVar19 != puVar18) {
        fVar21 = -fVar41;
        fVar25 = -fVar25;
        fVar35 = -fVar35;
        fVar26 = fVar21 * fVar21;
        fVar30 = fVar25 * fVar25;
        auVar1._4_4_ = fVar30;
        auVar1._0_4_ = fVar26;
        auVar1._8_4_ = fVar35 * fVar35;
        auVar1._12_4_ = fVar38 * fVar38;
        auVar2._4_4_ = fVar30;
        auVar2._0_4_ = fVar26;
        auVar2._8_4_ = fVar35 * fVar35;
        auVar2._12_4_ = fVar38 * fVar38;
        auVar40 = NEON_ext(auVar1,auVar2,8,1);
        fVar30 = SQRT(fVar26 + fVar30 + auVar40._0_4_ + auVar40._4_4_);
        fVar21 = fVar21 / fVar30;
        fVar25 = fVar25 / fVar30;
        fVar35 = fVar35 / fVar30;
        fVar30 = fVar38 / fVar30;
        dVar39 = (double)CONCAT44(fVar50 * fVar21,fVar29 * fVar25) -
                 (double)CONCAT44(fVar29 * fVar35,fVar48 * fVar21);
        fVar27 = SUB84(dVar39,0);
        fVar27 = fVar27 + fVar27;
        fVar31 = (float)((ulong)dVar39 >> 0x20);
        fVar31 = fVar31 + fVar31;
        fVar26 = fVar48 * fVar35 - fVar50 * fVar25;
        fVar26 = fVar26 + fVar26;
        auVar11._4_4_ = fVar25;
        auVar11._0_4_ = fVar21;
        auVar11._8_4_ = fVar35;
        auVar11._12_4_ = fVar30;
        auVar12._4_4_ = fVar25;
        auVar12._0_4_ = fVar21;
        auVar12._8_4_ = fVar35;
        auVar12._12_4_ = fVar30;
        auVar40 = NEON_ext(auVar11,auVar12,8,1);
        uStack_108 = auVar40._8_8_;
        fVar44 = auVar40._0_4_;
        do {
          fVar28 = *(float *)(puVar19 + 3);
          fVar51 = (float)puVar19[2];
          fVar33 = (float)((ulong)puVar19[2] >> 0x20);
          fVar42 = *(float *)(puVar19 + 1);
          fVar36 = *(float *)((long)puVar19 + 0xc);
          dVar39 = (double)CONCAT44(fVar35 * fVar51,fVar25 * fVar28) -
                   (double)CONCAT44(fVar21 * fVar28,fVar44 * fVar33);
          fVar46 = SUB84(dVar39,0);
          fVar47 = (float)((ulong)dVar39 >> 0x20);
          fVar34 = (float)((ulong)*puVar19 >> 0x20);
          fVar32 = (float)*puVar19;
          fVar37 = fVar21 * fVar33 - fVar25 * fVar51;
          fVar43 = ((fVar36 * fVar30 - fVar21 * fVar32) - fVar25 * fVar34) - fVar35 * fVar42;
          fVar37 = fVar37 + fVar37;
          fVar46 = fVar46 + fVar46;
          fVar47 = fVar47 + fVar47;
          fVar45 = (fVar42 + fVar25 * (fVar36 + fVar21 * fVar30 * fVar32)) - fVar35 * fVar34;
          dVar49 = (double)CONCAT44(fVar42 * fVar30 + fVar35 * fVar36 + fVar34 * fVar21,
                                    fVar34 * fVar30 + fVar25 * fVar36 + fVar32 * fVar44) -
                   (double)CONCAT44(fVar32 * fVar25,fVar42 * fVar21);
          fVar36 = SUB84(dVar49,0);
          dVar39 = (double)CONCAT44(fVar35 * fVar46,fVar25 * fVar37) -
                   (double)CONCAT44(fVar21 * fVar37,fVar44 * fVar47);
          fVar42 = (float)((ulong)dVar49 >> 0x20);
          local_d0 = -fVar29 + fVar30 * fVar26 + -(fVar35 * fVar31) + fVar25 * fVar27 +
                     fVar51 + fVar30 * fVar46 + SUB84(dVar39,0);
          fStack_cc = -(fVar21 * fVar27) + fVar35 * fVar26 + -fVar48 + fVar30 * fVar31 +
                      fVar33 + fVar30 * fVar47 + (float)((ulong)dVar39 >> 0x20);
          fVar32 = fVar45 * fVar45;
          fVar34 = fVar36 * fVar36;
          auVar3._4_4_ = fVar34;
          auVar3._0_4_ = fVar32;
          auVar3._8_4_ = fVar42 * fVar42;
          auVar3._12_4_ = fVar43 * fVar43;
          auVar4._4_4_ = fVar34;
          auVar4._0_4_ = fVar32;
          auVar4._8_4_ = fVar42 * fVar42;
          auVar4._12_4_ = fVar43 * fVar43;
          auVar40 = NEON_ext(auVar3,auVar4,8,1);
          fVar32 = SQRT(fVar32 + fVar34 + auVar40._0_4_ + auVar40._4_4_);
          local_c8 = (fVar21 * fVar31 - fVar26 * fVar25) + (fVar30 * fVar27 - fVar50) +
                     (fVar21 * fVar47 - fVar25 * fVar46) + fVar30 + fVar37 * fVar28;
          auVar23._0_8_ = CONCAT44(fVar36 / fVar32,fVar45 / fVar32);
          auVar23._8_4_ = fVar42 / fVar32;
          auVar23._12_4_ = fVar43 / fVar32;
          uStack_d8 = auVar23._8_8_;
          local_e0 = auVar23._0_8_;
          FUN_006b2738(&local_c0,&local_e0);
          puVar19 = puVar19 + 4;
          local_90 = local_90 + local_b0 * fVar20;
          fStack_8c = fStack_8c + fStack_ac * fVar20;
          local_a0 = local_a0 + local_c0 * 0.0;
          fStack_9c = fStack_9c + fStack_bc * 0.0;
          fStack_98 = fStack_98 + fVar20 * fStack_b8;
          fStack_94 = fStack_94 + fVar20 * fStack_b4;
        } while (puVar18 != puVar19);
      }
      FUN_006b2418(&local_e0,&local_a0);
      fVar25 = (float)local_e0;
      fVar21 = (float)((ulong)local_e0 >> 0x20);
      fVar35 = auVar22._0_4_;
      fVar28 = auVar22._4_4_;
      fVar34 = fVar41 * fStack_cc - local_d0 * fVar35;
      fVar32 = ((uStack_d8._4_4_ * fVar38 - fVar41 * fVar25) - fVar35 * fVar21) -
               (float)uStack_d8 * fVar28;
      dVar49 = (double)CONCAT44(fVar21 * fVar38 + fVar35 * uStack_d8._4_4_ + fVar28 * fVar25,
                                fVar25 * fVar38 + fVar41 * uStack_d8._4_4_ +
                                fVar35 * (float)uStack_d8) -
               (double)CONCAT44(fVar41 * (float)uStack_d8,fVar28 * fVar21);
      fVar44 = ((float)uStack_d8 * fVar38 + uStack_d8._4_4_ * fVar28 + fVar41 * fVar21) -
               fVar35 * fVar25;
      fVar34 = fVar34 + fVar34;
      dVar39 = (double)CONCAT44(fVar28 * local_d0,fVar35 * local_c8) -
               (double)CONCAT44(fVar41 * local_c8,fVar28 * fStack_cc);
      fVar21 = SUB84(dVar39,0);
      fVar27 = (float)((ulong)dVar39 >> 0x20);
      fVar21 = fVar21 + fVar21;
      fVar27 = fVar27 + fVar27;
      fVar51 = SUB84(dVar49,0);
      fVar26 = fVar51 * fVar51;
      fVar25 = (float)((ulong)dVar49 >> 0x20);
      fVar30 = fVar25 * fVar25;
      auVar13._4_4_ = fVar30;
      auVar13._0_4_ = fVar26;
      auVar13._8_4_ = fVar44 * fVar44;
      auVar13._12_4_ = fVar32 * fVar32;
      auVar14._4_4_ = fVar30;
      auVar14._0_4_ = fVar26;
      auVar14._8_4_ = fVar44 * fVar44;
      auVar14._12_4_ = fVar32 * fVar32;
      auVar22 = NEON_ext(auVar13,auVar14,8,1);
      fVar26 = SQRT(fVar26 + fVar30 + auVar22._0_4_ + auVar22._4_4_);
      dVar39 = (double)CONCAT44(fVar41 * fVar27,fVar28 * fVar21) -
               (double)CONCAT44(fVar35 * fVar21,fVar41 * fVar34);
      fVar51 = fVar51 / fVar26;
      fVar25 = fVar25 / fVar26;
      fVar32 = fVar32 / fVar26;
      fVar45 = fVar29 + local_d0 + fVar38 * fVar21 + (fVar34 * fVar35 - fVar28 * fVar27);
      fVar30 = -fVar51;
      fVar31 = -fVar25;
      fVar44 = -(fVar44 / fVar26);
      fVar21 = fVar30 * fVar30;
      fVar26 = fVar31 * fVar31;
      auVar9._4_4_ = fVar26;
      auVar9._0_4_ = fVar21;
      auVar9._8_4_ = fVar44 * fVar44;
      auVar9._12_4_ = fVar32 * fVar32;
      auVar10._4_4_ = fVar26;
      auVar10._0_4_ = fVar21;
      auVar10._8_4_ = fVar44 * fVar44;
      auVar10._12_4_ = fVar32 * fVar32;
      auVar22 = NEON_ext(auVar9,auVar10,8,1);
      fVar21 = SQRT(fVar21 + fVar26 + auVar22._0_4_ + auVar22._4_4_);
      fVar30 = fVar30 / fVar21;
      fVar31 = fVar31 / fVar21;
      fVar44 = fVar44 / fVar21;
      fVar32 = fVar32 / fVar21;
      fVar42 = fVar48 + fStack_cc + fVar27 * fVar38 + SUB84(dVar39,0);
      fVar43 = fVar50 + local_c8 + fVar34 * fVar38 + (float)((ulong)dVar39 >> 0x20);
      local_110 = CONCAT44(fVar25,fVar51);
      auVar5._4_4_ = fVar31;
      auVar5._0_4_ = fVar30;
      auVar5._8_4_ = fVar44;
      auVar5._12_4_ = fVar32;
      auVar6._4_4_ = fVar31;
      auVar6._0_4_ = fVar30;
      auVar6._8_4_ = fVar44;
      auVar6._12_4_ = fVar32;
      auVar22 = NEON_ext(auVar5,auVar6,8,1);
      auVar7._4_4_ = fVar31;
      auVar7._0_4_ = fVar30;
      auVar7._8_4_ = fVar44;
      auVar7._12_4_ = fVar32;
      auVar8._4_4_ = fVar31;
      auVar8._0_4_ = fVar30;
      auVar8._8_4_ = fVar44;
      auVar8._12_4_ = fVar32;
      auVar40 = NEON_ext(auVar7,auVar8,4,1);
      fVar33 = auVar22._0_4_;
      dVar49 = (double)CONCAT44(fVar43 * fVar30,fVar42 * fVar33) -
               (double)CONCAT44(fVar45 * auVar40._4_4_,fVar43 * auVar40._0_4_);
      fVar37 = fVar45 * fVar31 - fVar42 * fVar30;
      fVar37 = fVar37 + fVar37;
      dVar39 = (double)CONCAT44(fVar35 * fVar32 + fVar31 * fVar38 + fVar41 * auVar40._4_4_,
                                fVar41 * fVar32 + fVar30 * fVar38 + fVar28 * auVar40._0_4_) -
               (double)CONCAT44(fVar28 * fVar30,fVar35 * fVar33);
      fVar21 = SUB84(dVar39,0);
      fVar26 = (float)((ulong)dVar39 >> 0x20);
      fVar36 = (fVar28 * fVar32 + fVar38 * fVar44 + fVar35 * fVar30) - fVar41 * fVar31;
      fVar35 = ((fVar38 * fVar32 - fVar41 * fVar30) - fVar35 * fVar31) - fVar28 * fVar44;
      dVar39 = (double)CONCAT44(fVar48 * fVar30,fVar29 * fVar33) -
               (double)CONCAT44(fVar29 * fVar31,fVar50 * fVar30);
      fVar38 = SUB84(dVar49,0);
      fVar41 = (float)((ulong)dVar49 >> 0x20);
      fVar38 = fVar38 + fVar38;
      fVar41 = fVar41 + fVar41;
      fVar27 = fVar50 * fVar31 - fVar48 * fVar44;
      fVar34 = SUB84(dVar39,0);
      fVar28 = (float)((ulong)dVar39 >> 0x20);
      fVar34 = fVar34 + fVar34;
      fVar28 = fVar28 + fVar28;
      fVar27 = fVar27 + fVar27;
      dVar49 = (double)CONCAT44(fVar30 * fVar41,fVar33 * fVar38) -
               (double)CONCAT44(fVar31 * fVar38,fVar30 * fVar37);
      auVar52._0_4_ = fVar21 * fVar21;
      auVar52._4_4_ = fVar26 * fVar26;
      auVar52._8_4_ = fVar36 * fVar36;
      auVar52._12_4_ = fVar35 * fVar35;
      auVar22 = NEON_ext(auVar52,auVar52,8,1);
      local_d0 = (fVar32 * fVar38 - fVar45) + (fVar37 * fVar31 - fVar44 * fVar41) +
                 fVar29 + fVar27 * fVar32 + (fVar31 * fVar28 - fVar44 * fVar34);
      dVar39 = (double)CONCAT44(fVar30 * fVar34,fVar33 * fVar27) -
               (double)CONCAT44(fVar31 * fVar27,fVar30 * fVar28);
      fVar29 = SQRT(auVar52._0_4_ + auVar52._4_4_ + auVar22._0_4_ + auVar22._4_4_);
      fStack_cc = SUB84(dVar49,0) + -fVar42 + fVar41 * fVar32 +
                  fVar48 + fVar34 * fVar32 + SUB84(dVar39,0);
      local_c8 = (float)((ulong)dVar49 >> 0x20) + -fVar43 + fVar37 * fVar32 +
                 fVar50 + fVar28 * fVar32 + (float)((ulong)dVar39 >> 0x20);
      uStack_d8 = CONCAT44(fVar35 / fVar29,fVar36 / fVar29);
      local_e0 = CONCAT44(fVar26 / fVar29,fVar21 / fVar29);
      FUN_006b2738(&local_c0,&local_e0);
      auVar24._0_4_ = local_c0 * local_c0;
      auVar24._4_4_ = fStack_bc * fStack_bc;
      auVar24._8_4_ = fStack_b8 * fStack_b8;
      auVar24._12_4_ = fStack_b4 * fStack_b4;
      auVar22 = NEON_ext(auVar24,auVar24,8,1);
      if (auVar24._0_4_ + auVar24._4_4_ + auVar22._0_4_ + auVar22._4_4_ +
          local_b0 + local_b0 * fStack_ac * fStack_ac < 1e-05) {
        *(undefined1 *)(param_1 + 4) = 1;
        param_1[1] = uStack_108;
        *param_1 = local_110;
        *(float *)(param_1 + 3) = fVar43;
        *(float *)(param_1 + 2) = fVar45;
        *(float *)((long)param_1 + 0x14) = fVar42;
        return;
      }
      iVar17 = iVar17 + 1;
      if (iVar17 == param_3) break;
      puVar19 = (undefined8 *)*param_2;
      puVar18 = (undefined8 *)param_2[1];
      fVar35 = (float)uStack_108;
      fVar38 = (float)((ulong)uStack_108 >> 0x20);
      fVar29 = fVar45;
      fVar41 = fVar51;
      fVar48 = fVar42;
      fVar50 = fVar43;
    }
  }
  uVar16 = _UNK_00415c78;
  uVar15 = _DAT_00415c70;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = uVar16;
  *param_1 = uVar15;
  return;
}


// ==== 00751564  FUN_00751564  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00751564(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_01998980;
                    /* try { // try from 007515dc to 00751607 has its CatchHandler @ 0075164c */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 0075166c  FUN_0075166c  size=484

void FUN_0075166c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 5) * -0x5555555555555555;
  lVar6 = lVar5 - (long)puVar4 >> 5;
  if (uVar8 < (ulong)(lVar6 * -0x5555555555555555) || uVar8 + lVar6 * 0x5555555555555555 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 5;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar8 < (ulong)(lVar5 * -0x5555555555555555) || uVar8 + lVar5 * 0x5555555555555555 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        uVar10 = param_2[1];
        uVar9 = *param_2;
        puVar4[2] = param_2[2];
        puVar4[1] = uVar10;
        *puVar4 = uVar9;
        uVar9 = param_2[4];
        puVar4[5] = param_2[5];
        puVar4[4] = uVar9;
        uVar9 = param_2[6];
        puVar4[7] = param_2[7];
        puVar4[6] = uVar9;
        uVar9 = param_2[8];
        puVar4[9] = param_2[9];
        puVar4[8] = uVar9;
        puVar1 = param_2 + 10;
        param_2 = param_2 + 0xc;
        puVar4[10] = *puVar1;
        puVar4 = puVar4 + 0xc;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x5555555555555555) <= uVar8 && uVar8 + lVar5 * 0x5555555555555555 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar10 = puVar2[1];
        uVar9 = *puVar2;
        puVar4[2] = puVar2[2];
        puVar4[1] = uVar10;
        *puVar4 = uVar9;
        uVar11 = puVar2[4];
        uVar10 = puVar2[7];
        uVar9 = puVar2[6];
        puVar4[5] = puVar2[5];
        puVar4[4] = uVar11;
        puVar4[7] = uVar10;
        puVar4[6] = uVar9;
        uVar10 = puVar2[9];
        uVar9 = puVar2[8];
        puVar4[10] = puVar2[10];
        puVar4[9] = uVar10;
        puVar4[8] = uVar9;
        puVar4 = puVar4 + 0xc;
        puVar2 = puVar2 + 0xc;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00751834:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0x2aaaaaaaaaaaaab) {
    uVar7 = (lVar5 >> 5) * 0x5555555555555556;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x155555555555554 < (ulong)((lVar5 >> 5) * -0x5555555555555555)) {
      uVar8 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar8 < 0x2aaaaaaaaaaaaab) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x60);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar8 * 0xc;
      if (param_2 != param_3) {
        do {
          uVar10 = param_2[1];
          uVar9 = *param_2;
          puVar4[2] = param_2[2];
          puVar4[1] = uVar10;
          *puVar4 = uVar9;
          uVar11 = param_2[4];
          uVar10 = param_2[7];
          uVar9 = param_2[6];
          puVar4[5] = param_2[5];
          puVar4[4] = uVar11;
          puVar4[7] = uVar10;
          puVar4[6] = uVar9;
          puVar2 = param_2 + 10;
          uVar10 = param_2[9];
          uVar9 = param_2[8];
          param_2 = param_2 + 0xc;
          puVar4[10] = *puVar2;
          puVar4[9] = uVar10;
          puVar4[8] = uVar9;
          puVar4 = puVar4 + 0xc;
        } while (param_2 != param_3);
      }
      goto LAB_00751834;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00751850  FUN_00751850  size=300

void FUN_00751850(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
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
  
  dVar1 = *param_2;
  dVar2 = param_2[1];
  dVar3 = param_2[2];
  dVar4 = param_2[3];
  dVar7 = dVar2 + dVar2;
  dVar9 = dVar3 + dVar3;
  dVar11 = (dVar1 + dVar1) * dVar4;
  dVar6 = dVar1 * (dVar1 + dVar1);
  dVar8 = 1.0 - (dVar2 * dVar7 + dVar3 * dVar9);
  dVar13 = dVar1 * dVar7 - dVar9 * dVar4;
  dVar14 = dVar1 * dVar9 + dVar7 * dVar4;
  dVar10 = 1.0 / SQRT(dVar8 * dVar8 + dVar13 * dVar13 + dVar14 * dVar14);
  dVar5 = dVar1 * dVar7 + dVar9 * dVar4;
  dVar12 = dVar2 * dVar9 - dVar11;
  dVar11 = dVar2 * dVar9 + dVar11;
  dVar3 = 1.0 - (dVar6 + dVar3 * dVar9);
  dVar13 = dVar13 * dVar10;
  dVar1 = dVar1 * dVar9 - dVar7 * dVar4;
  dVar8 = dVar8 * dVar10;
  dVar14 = dVar14 * dVar10;
  dVar2 = 1.0 - (dVar6 + dVar2 * dVar7);
  dVar4 = dVar3 * dVar13 + dVar8 * dVar5 + dVar14 * dVar12;
  dVar6 = dVar11 * dVar13 + dVar8 * dVar1 + dVar14 * dVar2;
  dVar3 = dVar3 - dVar4 * dVar13;
  *param_1 = dVar8;
  param_1[1] = dVar13;
  dVar5 = dVar5 - dVar4 * dVar8;
  dVar1 = dVar1 - dVar6 * dVar8;
  dVar12 = dVar12 - dVar4 * dVar14;
  dVar4 = 1.0 / SQRT(dVar3 * dVar3 + dVar5 * dVar5 + dVar12 * dVar12);
  dVar11 = dVar11 - dVar6 * dVar13;
  dVar5 = dVar5 * dVar4;
  dVar3 = dVar3 * dVar4;
  dVar2 = dVar2 - dVar6 * dVar14;
  param_1[2] = dVar14;
  param_1[3] = dVar5;
  dVar12 = dVar12 * dVar4;
  dVar4 = dVar11 * dVar3 + dVar5 * dVar1 + dVar12 * dVar2;
  dVar11 = dVar11 - dVar4 * dVar3;
  dVar1 = dVar1 - dVar4 * dVar5;
  param_1[4] = dVar3;
  param_1[5] = dVar12;
  dVar2 = dVar2 - dVar4 * dVar12;
  dVar3 = 1.0 / SQRT(dVar11 * dVar11 + dVar1 * dVar1 + dVar2 * dVar2);
  param_1[6] = dVar1 * dVar3;
  param_1[7] = dVar11 * dVar3;
  param_1[8] = dVar2 * dVar3;
  return;
}


// ==== 0075197c  FUN_0075197c  size=232

void FUN_0075197c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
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
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00751a64  FUN_00751a64  size=336

void FUN_00751a64(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *__ptr;
  undefined *puVar1;
  uint uVar2;
  void *pvVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *__ptr_00;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  
  __ptr_00 = (long *)*param_1;
  *param_1 = param_2;
  if (__ptr_00 == (long *)0x0) {
    return;
  }
  *__ptr_00 = (long)(PTR_DAT_01998a20 + 0x10);
  uVar7 = *(uint *)(__ptr_00 + 0x10);
                    /* try { // try from 00751ba0 to 00751bab has its CatchHandler @ 00751bb4 */
  if ((0x7ff < uVar7) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar5 = 0;
    uVar6 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar5 & 0xfffffffc) * 8) == ((ulong)(__ptr_00 + 0x10) | 1)) {
        *(undefined8 *)(puVar1 + (uVar5 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar7) break;
        uVar7 = uVar7 + 0x800;
      }
      uVar6 = uVar6 - 1;
      uVar5 = uVar5 + 4;
    } while (uVar6 != 0);
  }
  pvVar3 = (void *)__ptr_00[7];
  if (pvVar3 != (void *)0x0) {
    __ptr_00[8] = (long)pvVar3;
    free(pvVar3);
  }
  __ptr = (undefined8 *)__ptr_00[4];
  while (__ptr != (undefined8 *)0x0) {
    plVar8 = (long *)__ptr[3];
    pvVar3 = (void *)*__ptr;
    if (plVar8 != (long *)0x0) {
      plVar9 = (long *)__ptr[4];
      plVar4 = plVar8;
      if (plVar9 != plVar8) {
        do {
          plVar9 = plVar9 + -1;
          plVar4 = (long *)*plVar9;
          *plVar9 = 0;
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 8))();
          }
        } while (plVar8 != plVar9);
        plVar4 = (long *)__ptr[3];
      }
      __ptr[4] = plVar8;
      free(plVar4);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)__ptr_00[2];
  __ptr_00[2] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  free(__ptr_00);
  return;
}


// ==== 00751bb8  FUN_00751bb8  size=644

long * FUN_00751bb8(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar2 = *param_2;
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar6 = (uVar6 ^ uVar2 >> 0x20 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar9 = uVar6 * -0x622015f714c7d297;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 & uVar8 - 1;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00751c70:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00751c70;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar5 = plVar7[1];
          if (uVar5 != uVar9) {
            if (uVar8 <= uVar5) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar1 * uVar8;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  lVar3 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
                    /* try { // try from 00751d60 to 00751d67 has its CatchHandler @ 00751e3c */
    FUN_00751e50(param_1,uVar2);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x00751dd0;
    }
    if (uVar9 < uVar8) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar6 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar9;
      goto joined_r0x00751dd0;
    }
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar2 * uVar8;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00751cec;
LAB_00751d88:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00751e14;
    uVar2 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar2 = uVar2 & uVar8 - 1;
    }
    else if (uVar8 <= uVar2) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar2 / uVar8;
      }
      uVar2 = uVar2 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x00751dd0:
    if (plVar4 == (long *)0x0) goto LAB_00751d88;
LAB_00751cec:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00751e14:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00751e50  FUN_00751e50  size=232

void FUN_00751e50(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_00751f38(param_1);
    return;
  }
  FUN_00751f38(param_1,param_2);
  return;
}


// ==== 00751f38  FUN_00751f38  size=500

void FUN_00751f38(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (plVar6[2] == plVar9[2]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if (plVar9 == (long *)0x0) break;
                } while (plVar6[2] == plVar9[2]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 0075212c  FUN_0075212c  size=276

long * FUN_0075212c(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar2 = *param_2;
    uVar5 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar5 = (uVar5 ^ uVar2 >> 0x20 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    if (uVar6 < 2) {
      uVar4 = uVar5 & uVar3 - 1;
    }
    else {
      uVar4 = uVar5;
      if (uVar3 <= uVar5) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar5 / uVar3;
        }
        uVar4 = uVar5 - uVar4 * uVar3;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar4 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) {
          do {
            if (plVar7[1] == uVar5) {
              if (plVar7[2] == uVar2) {
                return plVar7;
              }
            }
            else if ((plVar7[1] & uVar3 - 1) != uVar4) {
              return (long *)0x0;
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
        }
        else {
          do {
            uVar6 = plVar7[1];
            if (uVar6 == uVar5) {
              if (plVar7[2] == uVar2) {
                return plVar7;
              }
            }
            else {
              if (uVar3 <= uVar6) {
                uVar1 = 0;
                if (uVar3 != 0) {
                  uVar1 = uVar6 / uVar3;
                }
                uVar6 = uVar6 - uVar1 * uVar3;
              }
              if (uVar6 != uVar4) {
                return (long *)0x0;
              }
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
        }
      }
      return plVar7;
    }
  }
  return (long *)0x0;
}


// ==== 00752240  FUN_00752240  size=308

void FUN_00752240(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar10 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar3 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar3))))))
                            ));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar6 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar8 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar8 = plVar5[1];
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_0075230c;
  }
  if (*param_3 != 0) {
    uVar8 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_0075230c;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_0075230c:
  lVar7 = *param_3;
  if (lVar7 != 0) {
    uVar8 = *(ulong *)(lVar7 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar6 * uVar3;
    }
    if (uVar8 != uVar4) {
      *(long **)(*param_2 + uVar8 * 8) = plVar5;
      lVar7 = *param_3;
    }
  }
  *plVar5 = lVar7;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00752374  FUN_00752374  size=636

void FUN_00752374(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar3 >> 7) * -0x5555555555555555) < param_2) {
    lVar2 = (long)puVar3 - *param_1 >> 7;
    uVar1 = lVar2 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 7;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x55555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x180);
    }
    puVar4 = (undefined8 *)(lVar5 + lVar2 * 0x80);
    lVar2 = param_2 * 0x180;
    puVar3 = puVar4;
    do {
      puVar3[4] = 0;
      puVar3[3] = 0;
      puVar3[6] = 0;
      puVar3[5] = 0;
      puVar3[2] = 0;
      puVar3[1] = 0;
      *puVar3 = 0x3ff0000000000000;
      puVar3[4] = 0x3ff0000000000000;
      puVar3[7] = 0;
      puVar3[8] = 0x3ff0000000000000;
      puVar3[10] = 0;
      puVar3[9] = 0;
      puVar3[0xc] = 0;
      puVar3[0xb] = 0;
      puVar3[0xe] = 0;
      puVar3[0xd] = 0;
      puVar3[0x10] = 0;
      puVar3[0xf] = 0;
      puVar3[0x12] = 0;
      puVar3[0x11] = 0;
      puVar3[0x14] = 0;
      puVar3[0x13] = 0;
      puVar3[0x16] = 0;
      puVar3[0x15] = 0;
      puVar3[0x18] = 0;
      puVar3[0x17] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x19] = 0;
      puVar3[0x1c] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x1e] = 0;
      puVar3[0x1d] = 0;
      puVar3[0x20] = 0;
      puVar3[0x1f] = 0;
      lVar2 = lVar2 + -0x180;
      puVar3[0x22] = 0;
      puVar3[0x21] = 0;
      puVar3[0x24] = 0;
      puVar3[0x23] = 0;
      puVar3[0x26] = 0;
      puVar3[0x25] = 0;
      puVar3[0x28] = 0;
      puVar3[0x27] = 0;
      puVar3[0x2a] = 0;
      puVar3[0x29] = 0;
      puVar3[0x2c] = 0;
      puVar3[0x2b] = 0;
      puVar3[0x2e] = 0;
      puVar3[0x2d] = 0;
      puVar3[0xc] = 0x3e112e0be826d695;
      puVar3[0x13] = 0x3e112e0be826d695;
      puVar3[0x1a] = 0x3e112e0be826d695;
      puVar3[0x21] = 0x3e112e0be826d695;
      puVar3[0x28] = 0x3e112e0be826d695;
      puVar3[0x2f] = 0x3e112e0be826d695;
      puVar3 = puVar3 + 0x30;
    } while (lVar2 != 0);
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar4 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar4 - __n);
    param_1[1] = (long)(puVar4 + param_2 * 0x30);
    param_1[2] = lVar5 + uVar1 * 0x180;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = puVar3 + param_2 * 0x30;
      lVar2 = param_2 * 0x180;
      do {
        puVar3[4] = 0;
        puVar3[3] = 0;
        puVar3[6] = 0;
        puVar3[5] = 0;
        puVar3[2] = 0;
        puVar3[1] = 0;
        *puVar3 = 0x3ff0000000000000;
        puVar3[4] = 0x3ff0000000000000;
        puVar3[7] = 0;
        puVar3[8] = 0x3ff0000000000000;
        puVar3[10] = 0;
        puVar3[9] = 0;
        puVar3[0xc] = 0;
        puVar3[0xb] = 0;
        puVar3[0xe] = 0;
        puVar3[0xd] = 0;
        puVar3[0x10] = 0;
        puVar3[0xf] = 0;
        puVar3[0x12] = 0;
        puVar3[0x11] = 0;
        puVar3[0x14] = 0;
        puVar3[0x13] = 0;
        puVar3[0x16] = 0;
        puVar3[0x15] = 0;
        puVar3[0x18] = 0;
        puVar3[0x17] = 0;
        puVar3[0x1a] = 0;
        puVar3[0x19] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1b] = 0;
        puVar3[0x1e] = 0;
        puVar3[0x1d] = 0;
        puVar3[0x20] = 0;
        puVar3[0x1f] = 0;
        lVar2 = lVar2 + -0x180;
        puVar3[0x22] = 0;
        puVar3[0x21] = 0;
        puVar3[0x24] = 0;
        puVar3[0x23] = 0;
        puVar3[0x26] = 0;
        puVar3[0x25] = 0;
        puVar3[0x28] = 0;
        puVar3[0x27] = 0;
        puVar3[0x2a] = 0;
        puVar3[0x29] = 0;
        puVar3[0x2c] = 0;
        puVar3[0x2b] = 0;
        puVar3[0x2e] = 0;
        puVar3[0x2d] = 0;
        puVar3[0xc] = 0x3e112e0be826d695;
        puVar3[0x13] = 0x3e112e0be826d695;
        puVar3[0x1a] = 0x3e112e0be826d695;
        puVar3[0x21] = 0x3e112e0be826d695;
        puVar3[0x28] = 0x3e112e0be826d695;
        puVar3[0x2f] = 0x3e112e0be826d695;
        puVar3 = puVar3 + 0x30;
      } while (lVar2 != 0);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 007525f0  FUN_007525f0  size=92

void FUN_007525f0(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 00752610 to 0075261f has its CatchHandler @ 0075264c */
  FUN_0075268c(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0075268c  FUN_0075268c  size=1000

void FUN_0075268c(undefined8 param_1,long *param_2,double *param_3,double *param_4,ulong param_5)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  double *pdVar13;
  ulong uVar14;
  ulong unaff_x21;
  ulong uVar15;
  double dVar16;
  double dVar17;
  undefined4 local_68 [2];
  undefined8 local_60;
  long *local_58;
  double *local_50;
  ulong uStack_48;
  
  lVar6 = (long)param_4 - (long)param_3;
  if (0xf < lVar6) {
    if (lVar6 < 0x100) {
      pdVar8 = param_3 + 1;
      if (param_3 + 1 != param_4) {
        dVar17 = *param_3;
        dVar16 = param_3[1];
        pdVar8 = param_3 + 2;
        if (dVar17 <= dVar16) {
          do {
            pdVar5 = pdVar8;
            if (param_4 <= pdVar5) break;
            bVar3 = dVar16 <= *pdVar5;
            pdVar8 = pdVar5 + 1;
            dVar16 = *pdVar5;
          } while (bVar3);
        }
        else {
          uVar9 = 1;
          do {
            uVar15 = uVar9;
            pdVar5 = pdVar8;
            if (param_4 <= pdVar5) break;
            bVar3 = *pdVar5 < dVar16;
            pdVar8 = pdVar5 + 1;
            uVar9 = uVar15 + 1;
            dVar16 = *pdVar5;
          } while (bVar3);
          *param_3 = pdVar5[-1];
          pdVar5[-1] = dVar17;
          if (2 < uVar15) {
            pdVar8 = param_3 + 2;
            pdVar7 = pdVar5 + -2;
            do {
              dVar16 = pdVar8[-1];
              pdVar8[-1] = *pdVar7;
              *pdVar7 = dVar16;
              bVar3 = pdVar8 < pdVar7 + -1;
              pdVar8 = pdVar8 + 1;
              pdVar7 = pdVar7 + -1;
            } while (bVar3);
          }
        }
        pdVar8 = pdVar5 + 1;
        if (pdVar5 != param_3) {
          pdVar8 = pdVar5;
        }
      }
      for (; pdVar8 < param_4; pdVar8 = pdVar8 + 1) {
        dVar16 = *pdVar8;
        pdVar5 = param_3;
        if ((long)pdVar8 - (long)param_3 == 0) {
          pdVar7 = pdVar8;
          if (param_3 < pdVar8) goto LAB_007527f8;
        }
        else {
          uVar9 = (long)pdVar8 - (long)param_3 >> 3;
          do {
            uVar12 = uVar9 >> 1;
            uVar15 = uVar9 + ~uVar12;
            uVar9 = uVar12;
            if (pdVar5[uVar12] <= dVar16) {
              pdVar5 = pdVar5 + uVar12 + 1;
              uVar9 = uVar15;
            }
          } while (uVar9 != 0);
          pdVar7 = pdVar8;
          if (pdVar5 < pdVar8) {
LAB_007527f8:
            do {
              pdVar13 = pdVar7 + -1;
              *pdVar7 = *pdVar13;
              pdVar7 = pdVar13;
            } while (pdVar5 < pdVar13);
          }
        }
        *pdVar5 = dVar16;
      }
    }
    else {
      uVar15 = lVar6 >> 3;
      uVar9 = 0;
      local_68[0] = 7;
      uVar12 = uVar15;
      do {
        uVar10 = uVar12 >> 1;
        uVar9 = uVar12 & 1 | uVar9;
        bVar3 = 0x3f < uVar12;
        uVar12 = uVar10;
      } while (bVar3);
      uVar9 = uVar9 + uVar10;
      local_60 = param_1;
      local_58 = param_2;
      do {
        if (param_3 + 1 == param_4) {
          uVar12 = 1;
          uVar10 = uVar12;
          if (1 < (long)uVar9) goto LAB_0075293c;
        }
        else {
          dVar17 = *param_3;
          dVar16 = param_3[1];
          pdVar8 = param_3 + 2;
          if (dVar17 <= dVar16) {
            do {
              pdVar5 = pdVar8;
              if (param_4 <= pdVar5) break;
              bVar3 = dVar16 <= *pdVar5;
              pdVar8 = pdVar5 + 1;
              dVar16 = *pdVar5;
            } while (bVar3);
          }
          else {
            pdVar7 = pdVar8;
            uVar12 = 1;
            do {
              uVar10 = uVar12;
              pdVar5 = pdVar7;
              if (param_4 <= pdVar5) break;
              bVar3 = *pdVar5 < dVar16;
              pdVar7 = pdVar5 + 1;
              uVar12 = uVar10 + 1;
              dVar16 = *pdVar5;
            } while (bVar3);
            *param_3 = pdVar5[-1];
            pdVar5[-1] = dVar17;
            if (2 < uVar10) {
              pdVar7 = pdVar5 + -2;
              do {
                dVar16 = pdVar8[-1];
                pdVar8[-1] = *pdVar7;
                *pdVar7 = dVar16;
                bVar3 = pdVar8 < pdVar7 + -1;
                pdVar8 = pdVar8 + 1;
                pdVar7 = pdVar7 + -1;
              } while (bVar3);
            }
          }
          uVar12 = (long)pdVar5 - (long)param_3 >> 3;
          uVar10 = uVar12;
          if ((long)uVar12 < (long)uVar9) {
LAB_0075293c:
            uVar12 = uVar9;
            if ((long)uVar15 <= (long)uVar9) {
              uVar12 = uVar15;
            }
            pdVar8 = param_3 + uVar10 + 1;
            if (uVar10 != 0) {
              pdVar8 = param_3 + uVar10;
            }
            for (; pdVar8 < param_3 + uVar12; pdVar8 = pdVar8 + 1) {
              dVar16 = *pdVar8;
              pdVar7 = pdVar8;
              pdVar5 = param_3;
              if ((long)pdVar8 - (long)param_3 != 0) {
                uVar10 = (long)pdVar8 - (long)param_3 >> 3;
                do {
                  uVar14 = uVar10 >> 1;
                  uVar1 = uVar10 + ~uVar14;
                  uVar10 = uVar14;
                  if (pdVar5[uVar14] <= dVar16) {
                    pdVar5 = pdVar5 + uVar14 + 1;
                    uVar10 = uVar1;
                  }
                } while (uVar10 != 0);
              }
              while (pdVar5 < pdVar7) {
                *pdVar7 = pdVar7[-1];
                pdVar7 = pdVar7 + -1;
              }
              *pdVar5 = dVar16;
            }
          }
        }
        puVar2 = (ulong *)local_58[1];
        local_50 = param_3;
        uStack_48 = uVar12;
        if (puVar2 < (ulong *)local_58[2]) {
          puVar2[1] = uVar12;
          *puVar2 = (ulong)param_3;
          local_58[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_58,&local_50);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_00752a74(local_68,unaff_x21);
        uVar15 = uVar15 - uVar12;
        param_3 = param_3 + uVar12;
      } while (uVar15 != 0);
      lVar6 = *local_58;
      lVar11 = local_58[1] - lVar6;
      while (uVar9 = lVar11 >> 4, 1 < uVar9) {
        lVar4 = uVar9 - 2;
        if ((0x20 < lVar11) &&
           (lVar4 = uVar9 - 3,
           *(long *)(lVar6 + uVar9 * 0x10 + -8) <= *(long *)(lVar6 + (uVar9 - 3) * 0x10 + 8))) {
          lVar4 = uVar9 - 2;
        }
        param_4 = (double *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_00752b68(local_68,lVar4,param_4);
        lVar6 = *local_58;
        lVar11 = local_58[1] - lVar6;
      }
    }
  }
  return;
}


// ==== 00752a74  FUN_00752a74  size=244

void FUN_00752a74(long param_1,ulong param_2)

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
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_00752b3c:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_00752b3c;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00752b68(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00752b68  FUN_00752b68  size=508

void FUN_00752b68(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  double dVar16;
  
  lVar3 = **(long **)(param_1 + 0x10);
  lVar8 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar3 + param_2 * 0x10);
  plVar2 = (long *)(lVar3 + (param_2 + 1) * 0x10);
  pdVar10 = (double *)*plVar1;
  uVar7 = plVar1[1];
  pdVar4 = (double *)*plVar2;
  uVar13 = plVar2[1];
  plVar1[1] = uVar13 + uVar7;
  if ((lVar8 - lVar3 >> 4) + -3 == param_2) {
    lVar3 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar15 = *(undefined8 *)(lVar3 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar3 + 0x28);
    *puVar5 = uVar15;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  dVar16 = *pdVar4;
  if (*pdVar10 <= dVar16) {
    if (((long)uVar7 < 2) || (dVar16 < pdVar10[1])) {
      uVar11 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar11 = uVar12;
        uVar14 = uVar11 << 1 | 1;
        uVar12 = uVar7;
        if (0 < (long)uVar14) {
          uVar12 = uVar14;
        }
      } while (((long)uVar12 < (long)uVar7) && (pdVar10[uVar12] <= dVar16));
    }
    uVar14 = uVar7;
    if ((long)uVar12 <= (long)uVar7) {
      uVar14 = uVar12;
    }
  }
  else {
    uVar11 = 0xffffffffffffffff;
    uVar14 = 0;
  }
  pdVar6 = pdVar10 + uVar11 + 1;
  lVar3 = (long)pdVar10 + (uVar14 * 8 - (long)pdVar6);
  if (lVar3 != 0) {
    uVar12 = lVar3 >> 3;
    do {
      uVar14 = uVar12 >> 1;
      uVar11 = uVar12 + ~uVar14;
      uVar12 = uVar14;
      if (pdVar6[uVar14] <= dVar16) {
        pdVar6 = pdVar6 + uVar14 + 1;
        uVar12 = uVar11;
      }
    } while (uVar12 != 0);
  }
  lVar3 = uVar7 - ((long)pdVar6 - (long)pdVar10 >> 3);
  if (lVar3 != 0) {
    lVar8 = uVar13 - 1;
    dVar16 = pdVar6[lVar3 + -1];
    if (dVar16 <= pdVar4[lVar8]) {
      if (((long)uVar13 < 2) || (pdVar4[uVar13 - 2] < dVar16)) {
        uVar12 = 0;
        uVar7 = 1;
      }
      else {
        uVar7 = 1;
        do {
          uVar12 = uVar7;
          uVar11 = uVar12 << 1 | 1;
          uVar7 = uVar13;
          if (0 < (long)uVar11) {
            uVar7 = uVar11;
          }
        } while (((long)uVar7 < (long)uVar13) && (dVar16 <= pdVar4[lVar8 - uVar7]));
      }
      uVar11 = uVar13;
      if ((long)uVar7 <= (long)uVar13) {
        uVar11 = uVar7;
      }
      uVar13 = lVar8 - uVar12;
      lVar8 = lVar8 - uVar11;
    }
    pdVar10 = pdVar4 + lVar8 + 1;
    lVar8 = (long)pdVar4 + (uVar13 * 8 - (long)pdVar10);
    if (lVar8 != 0) {
      uVar7 = lVar8 >> 3;
      pdVar9 = pdVar10;
      do {
        uVar13 = uVar7 >> 1;
        pdVar10 = pdVar9 + uVar13 + 1;
        uVar7 = uVar7 + ~uVar13;
        if (dVar16 <= pdVar9[uVar13]) {
          pdVar10 = pdVar9;
          uVar7 = uVar13;
        }
        pdVar9 = pdVar10;
      } while (uVar7 != 0);
    }
    if ((long)pdVar10 - (long)pdVar4 != 0) {
      lVar8 = (long)pdVar10 - (long)pdVar4 >> 3;
      if (lVar3 <= lVar8) {
        FUN_00752d64(param_1,pdVar6,lVar3,pdVar4,lVar8,param_3);
        return;
      }
      FUN_0075318c();
      return;
    }
  }
  return;
}


// ==== 00752d64  FUN_00752d64  size=1064

void FUN_00752d64(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  ulong uVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  double *__src;
  int iVar4;
  ulong uVar5;
  double *pdVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  double *__dest;
  double *pdVar12;
  ulong uVar13;
  double dVar14;
  undefined8 uVar15;
  
  if (param_3 == 1) {
    uVar15 = *param_2;
    sVar2 = (long)param_4 + (param_5 * 8 - (long)(param_2 + 1));
    if (sVar2 != 0) {
      memmove(param_2,param_2 + 1,sVar2);
    }
    *(undefined8 *)((long)param_2 + sVar2) = uVar15;
  }
  else {
    uVar8 = param_5 - 1;
    if (uVar8 != 0) {
      FUN_00753614(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3);
      __src = (double *)**(long **)(param_1 + 2);
      pdVar6 = (double *)(param_4 + 1);
      pdVar9 = (double *)(param_2 + 1);
      *param_2 = *param_4;
      iVar3 = *param_1;
LAB_00752e10:
      iVar4 = iVar3;
      lVar10 = 0;
      uVar13 = 0;
      pdVar7 = pdVar6;
      pdVar6 = pdVar9;
      do {
        while( true ) {
          iVar3 = iVar4;
          if (*__src <= *pdVar7) break;
          uVar13 = 0;
          pdVar9 = pdVar6 + 1;
          *pdVar6 = *pdVar7;
          uVar8 = uVar8 - 1;
          pdVar7 = pdVar7 + 1;
          __dest = pdVar9;
          pdVar12 = __src;
          if (uVar8 == 0) goto LAB_0075310c;
          lVar10 = lVar10 + 1;
          pdVar6 = pdVar9;
          if (iVar4 <= lVar10) goto LAB_00752e7c;
        }
        param_3 = param_3 - 1;
        pdVar9 = pdVar6 + 1;
        *pdVar6 = *__src;
        __src = __src + 1;
        if (param_3 == 1) goto LAB_007530d8;
        lVar10 = 0;
        uVar13 = uVar13 + 1;
        pdVar6 = pdVar9;
      } while ((long)uVar13 < (long)iVar4);
LAB_00752e7c:
      iVar4 = iVar3;
      uVar13 = uVar8;
      dVar14 = *pdVar7;
      if (*__src <= dVar14) {
        if (((long)param_3 < 2) || (dVar14 < __src[1])) {
          uVar5 = 0;
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          do {
            uVar5 = uVar8;
            uVar11 = uVar5 << 1 | 1;
            uVar8 = param_3;
            if (0 < (long)uVar11) {
              uVar8 = uVar11;
            }
          } while (((long)uVar8 < (long)param_3) && (__src[uVar8] <= dVar14));
        }
        uVar11 = param_3;
        if ((long)uVar8 <= (long)param_3) {
          uVar11 = uVar8;
        }
      }
      else {
        uVar5 = 0xffffffffffffffff;
        uVar11 = 0;
      }
      pdVar6 = __src + uVar5 + 1;
      lVar10 = (long)__src + (uVar11 * 8 - (long)pdVar6);
      if (lVar10 != 0) {
        uVar8 = lVar10 >> 3;
        do {
          uVar11 = uVar8 >> 1;
          uVar5 = uVar8 + ~uVar11;
          uVar8 = uVar11;
          if (pdVar6[uVar11] <= dVar14) {
            pdVar6 = pdVar6 + uVar11 + 1;
            uVar8 = uVar5;
          }
        } while (uVar8 != 0);
      }
      sVar2 = (long)pdVar6 - (long)__src;
      if (sVar2 == 0) {
        *pdVar9 = dVar14;
      }
      else {
        lVar10 = (long)sVar2 >> 3;
        pdVar12 = __src + lVar10;
        __dest = pdVar9 + lVar10;
        memmove(pdVar9,__src,sVar2);
        param_3 = param_3 - lVar10;
        if ((long)param_3 < 2) goto LAB_0075310c;
        *__dest = *pdVar7;
        __src = pdVar12;
        pdVar9 = __dest;
      }
      __dest = pdVar9 + 1;
      pdVar12 = __src;
      if (uVar13 != 1) {
        uVar8 = uVar13 - 1;
        pdVar6 = pdVar7 + 1;
        dVar14 = *__src;
        if (dVar14 <= *pdVar6) {
          uVar11 = 0xffffffffffffffff;
          uVar5 = 0;
        }
        else {
          if (((long)uVar13 < 3) || (dVar14 <= pdVar7[2])) {
            uVar11 = 0;
            uVar5 = 1;
          }
          else {
            uVar5 = 1;
            do {
              uVar11 = uVar5;
              uVar1 = uVar11 << 1 | 1;
              uVar5 = uVar8;
              if (0 < (long)uVar1) {
                uVar5 = uVar1;
              }
            } while (((long)uVar5 < (long)uVar8) && (pdVar6[uVar5] < dVar14));
          }
          if ((long)uVar13 <= (long)uVar5) {
            uVar5 = uVar8;
          }
        }
        pdVar9 = pdVar6 + uVar11 + 1;
        lVar10 = (long)pdVar6 + (uVar5 * 8 - (long)pdVar9);
        if (lVar10 != 0) {
          uVar13 = lVar10 >> 3;
          pdVar7 = pdVar9;
          do {
            uVar5 = uVar13 >> 1;
            pdVar9 = pdVar7 + uVar5 + 1;
            uVar13 = uVar13 + ~uVar5;
            if (dVar14 <= pdVar7[uVar5]) {
              pdVar9 = pdVar7;
              uVar13 = uVar5;
            }
            pdVar7 = pdVar9;
          } while (uVar13 != 0);
        }
        __n = (long)pdVar9 - (long)pdVar6;
        if (__n != 0) {
          lVar10 = (long)__n >> 3;
          pdVar7 = pdVar6 + lVar10;
          memmove(__dest,pdVar6,__n);
          uVar8 = uVar8 - lVar10;
          __dest = __dest + lVar10;
          if (uVar8 == 0) {
            uVar13 = 0;
            goto LAB_0075310c;
          }
          dVar14 = *__src;
          pdVar6 = pdVar7;
        }
        pdVar9 = __dest + 1;
        *__dest = dVar14;
        param_3 = param_3 - 1;
        __src = __src + 1;
        pdVar7 = pdVar6;
        if (param_3 == 1) goto LAB_007530d8;
        iVar3 = iVar4 + -1;
        if ((0x30 < (long)sVar2) || (0x30 < (long)__n)) goto LAB_00752e7c;
        iVar3 = 2;
        if (0 < iVar4) {
          iVar3 = iVar4 + 1;
        }
        goto LAB_00752e10;
      }
      pdVar7 = pdVar7 + 1;
      uVar13 = 0;
LAB_0075310c:
      if (0 < iVar4) {
        iVar4 = 1;
      }
      *param_1 = iVar4;
      if (param_3 == 0) {
        return;
      }
      pdVar9 = __dest;
      __src = pdVar12;
      if (param_3 != 1) {
        memmove(__dest,pdVar12,param_3 << 3);
        return;
      }
      goto LAB_00753124;
    }
    uVar15 = *param_4;
    sVar2 = (long)param_4 - (long)param_2;
    if (sVar2 != 0) {
      memmove((void *)((long)param_4 + (8 - sVar2)),param_2,sVar2);
    }
    *param_2 = uVar15;
  }
  return;
LAB_007530d8:
  uVar13 = uVar8;
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
LAB_00753124:
  if (uVar13 != 0) {
    memmove(pdVar9,pdVar7,uVar13 << 3);
  }
  pdVar9[uVar13] = *__src;
  return;
}


// ==== 0075318c  FUN_0075318c  size=1160

void FUN_0075318c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  ulong uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  ulong uVar18;
  double *pdVar19;
  double dVar20;
  undefined8 uVar21;
  
  uVar18 = param_3 - 1;
  if (uVar18 == 0) {
    uVar21 = *param_2;
    sVar2 = (long)param_4 + (param_5 * 8 - (long)(param_2 + 1));
    if (sVar2 != 0) {
      memmove(param_2,param_2 + 1,sVar2);
    }
    *(undefined8 *)((long)param_2 + sVar2) = uVar21;
    return;
  }
  if (param_5 == 1) {
    uVar21 = *param_4;
    sVar2 = (long)param_4 - (long)param_2;
    if (sVar2 != 0) {
      memmove((void *)((long)param_4 + (8 - sVar2)),param_2,sVar2);
    }
    *param_2 = uVar21;
    return;
  }
  FUN_00753614(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5);
  pdVar15 = (double *)(param_2 + param_3);
  lVar10 = **(long **)(param_1 + 2);
  pdVar8 = (double *)(param_4 + (param_5 - 1) + -1);
  param_4[param_5 - 1] = pdVar15[-1];
  pdVar17 = (double *)(lVar10 + param_5 * 8 + -8);
  iVar3 = *param_1;
LAB_00753258:
  iVar4 = iVar3;
  lVar10 = 0;
  lVar14 = 0;
  pdVar5 = pdVar15 + -2;
  do {
    while( true ) {
      pdVar15 = pdVar8;
      if (*pdVar5 <= *pdVar17) break;
      uVar18 = uVar18 - 1;
      pdVar8 = pdVar15 + -1;
      *pdVar15 = *pdVar5;
      if (uVar18 == 0) goto LAB_00753580;
      lVar10 = 0;
      lVar14 = lVar14 + 1;
      pdVar5 = pdVar5 + -1;
      if (iVar4 <= lVar14) goto LAB_007532cc;
    }
    param_5 = param_5 - 1;
    pdVar16 = pdVar15 + -1;
    *pdVar15 = *pdVar17;
    pdVar17 = pdVar17 + -1;
    if (param_5 == 1) {
      pdVar15 = pdVar5 + 1;
      goto LAB_00753548;
    }
    lVar14 = 0;
    lVar10 = lVar10 + 1;
    pdVar8 = pdVar16;
  } while (lVar10 < iVar4);
LAB_007532cc:
  pdVar8 = pdVar15 + -1;
  pdVar19 = pdVar5 + 1;
  iVar3 = iVar4;
LAB_007532d0:
  iVar4 = iVar3;
  pdVar15 = pdVar19;
  lVar14 = uVar18 - 1;
  dVar20 = *pdVar17;
  lVar10 = lVar14;
  uVar11 = uVar18;
  if (dVar20 < (double)param_2[lVar14]) {
    if (((long)uVar18 < 2) || ((double)param_2[uVar18 - 2] <= dVar20)) {
      uVar11 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar11 = uVar13;
        uVar12 = uVar11 << 1 | 1;
        uVar13 = uVar18;
        if (0 < (long)uVar12) {
          uVar13 = uVar12;
        }
      } while (((long)uVar13 < (long)uVar18) && (dVar20 < (double)param_2[lVar14 - uVar13]));
    }
    uVar12 = uVar18;
    if ((long)uVar13 <= (long)uVar18) {
      uVar12 = uVar13;
    }
    lVar10 = lVar14 - uVar12;
    uVar11 = lVar14 - uVar11;
  }
  pdVar5 = (double *)(param_2 + lVar10 + 1);
  lVar10 = (long)param_2 + (uVar11 * 8 - (long)pdVar5);
  if (lVar10 != 0) {
    uVar11 = lVar10 >> 3;
    do {
      uVar12 = uVar11 >> 1;
      uVar13 = uVar11 + ~uVar12;
      uVar11 = uVar12;
      if (pdVar5[uVar12] <= dVar20) {
        pdVar5 = pdVar5 + uVar12 + 1;
        uVar11 = uVar13;
      }
    } while (uVar11 != 0);
  }
  uVar11 = (long)pdVar5 - (long)param_2 >> 3;
  lVar10 = uVar18 - uVar11;
  if (lVar10 != 0) {
    pdVar8 = pdVar8 + -lVar10;
    pdVar15 = pdVar15 + -lVar10;
    if (lVar10 * 8 != 0) {
      memmove(pdVar8 + 1,pdVar15,lVar10 * 8);
    }
    if ((long)pdVar5 - (long)param_2 == 0) {
      uVar18 = 0;
      pdVar5 = pdVar15;
LAB_00753580:
      if (0 < iVar4) {
        iVar4 = 1;
      }
      *param_1 = iVar4;
      if (param_5 == 0) {
        return;
      }
      pdVar15 = pdVar5;
      pdVar16 = pdVar8;
      if (param_5 != 1) {
        memmove(pdVar8 + (1 - param_5),(void *)**(undefined8 **)(param_1 + 2),param_5 << 3);
        return;
      }
LAB_00753598:
      if (uVar18 * 8 != 0) {
        memmove(pdVar16 + (1 - uVar18),pdVar15 + -uVar18,uVar18 * 8);
      }
      pdVar16[-uVar18] = *pdVar17;
      return;
    }
    dVar20 = *pdVar17;
    uVar18 = uVar11;
  }
  uVar11 = param_5 - 1;
  pdVar16 = pdVar8 + -1;
  *pdVar8 = dVar20;
  pdVar17 = pdVar17 + -1;
  if (uVar11 == 1) goto LAB_00753548;
  pdVar19 = pdVar15 + -1;
  dVar20 = *pdVar19;
  lVar7 = param_5 - 2;
  lVar6 = **(long **)(param_1 + 2);
  uVar13 = uVar11;
  lVar14 = lVar7;
  if (dVar20 <= *(double *)(lVar6 + lVar7 * 8)) {
    if (((long)param_5 < 3) || (*(double *)(lVar6 + param_5 * 8 + -0x18) < dVar20)) {
      uVar13 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar13 = uVar12;
        uVar1 = uVar13 << 1 | 1;
        uVar12 = uVar11;
        if (0 < (long)uVar1) {
          uVar12 = uVar1;
        }
      } while (((long)uVar12 <= lVar7) && (dVar20 <= *(double *)(lVar6 + (lVar7 - uVar12) * 8)));
    }
    if ((long)param_5 <= (long)uVar12) {
      uVar12 = uVar11;
    }
    lVar14 = lVar7 - uVar12;
    uVar13 = lVar7 - uVar13;
  }
  pdVar9 = (double *)(lVar6 + lVar14 * 8 + 8);
  lVar14 = (lVar6 + uVar13 * 8) - (long)pdVar9;
  if (lVar14 != 0) {
    uVar13 = lVar14 >> 3;
    pdVar8 = pdVar9;
    do {
      uVar12 = uVar13 >> 1;
      pdVar9 = pdVar8 + uVar12 + 1;
      uVar13 = uVar13 + ~uVar12;
      if (dVar20 <= pdVar8[uVar12]) {
        pdVar9 = pdVar8;
        uVar13 = uVar12;
      }
      pdVar8 = pdVar9;
    } while (uVar13 != 0);
  }
  uVar13 = (long)pdVar9 - lVar6 >> 3;
  lVar14 = uVar11 - uVar13;
  param_5 = uVar11;
  if (lVar14 != 0) {
    pdVar8 = pdVar16 + -lVar14;
    pdVar17 = pdVar17 + -lVar14;
    if (lVar14 * 8 != 0) {
      memmove(pdVar8 + 1,pdVar17 + 1,lVar14 * 8);
    }
    pdVar5 = pdVar15;
    param_5 = uVar13;
    if ((long)pdVar9 - lVar6 < 0x10) goto LAB_00753580;
    dVar20 = *pdVar19;
    pdVar16 = pdVar8;
  }
  uVar18 = uVar18 - 1;
  pdVar8 = pdVar16 + -1;
  *pdVar16 = dVar20;
  pdVar5 = pdVar19;
  if (uVar18 == 0) goto LAB_00753580;
  iVar3 = iVar4 + -1;
  if ((6 < lVar10) || (6 < lVar14)) goto LAB_007532d0;
  iVar3 = 2;
  if (0 < iVar4) {
    iVar3 = iVar4 + 1;
  }
  goto LAB_00753258;
LAB_00753548:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  goto LAB_00753598;
}


// ==== 00753614  FUN_00753614  size=844

void FUN_00753614(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar6;
  
  uVar4 = param_1[2];
  puVar7 = (undefined8 *)*param_1;
  uVar14 = (long)param_3 - (long)param_2;
  uVar13 = (long)uVar14 >> 3;
  if ((ulong)((long)(uVar4 - (long)puVar7) >> 3) < uVar13) {
    if (puVar7 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar7;
      free(puVar7);
      uVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar14) {
      if (uVar13 <= (ulong)((long)uVar4 >> 2)) {
        uVar13 = (long)uVar4 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar4 >> 3)) {
        uVar13 = 0x1fffffffffffffff;
      }
      if (uVar13 >> 0x3d == 0) {
        puVar7 = (undefined8 *)FUN_0068b3fc(uVar13 * 8);
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)puVar7;
        param_1[2] = (ulong)(puVar7 + uVar13);
        if (param_2 != param_3) {
          uVar13 = uVar14 - 8;
          if ((0x17 < uVar13) &&
             (((undefined8 *)((long)param_2 + (uVar13 & 0xfffffffffffffff8) + 8) <= puVar7 ||
              ((undefined8 *)((long)puVar7 + (uVar14 & 0xfffffffffffffff8)) <= param_2)))) {
            uVar13 = (uVar13 >> 3) + 1;
            uVar14 = uVar13 & 0x3ffffffffffffffc;
            puVar5 = param_2 + 2;
            puVar6 = puVar7 + uVar14;
            param_2 = param_2 + uVar14;
            puVar7 = puVar7 + 2;
            uVar4 = uVar14;
            do {
              puVar8 = puVar5 + -1;
              uVar15 = puVar5[-2];
              uVar17 = puVar5[1];
              uVar16 = *puVar5;
              puVar5 = puVar5 + 4;
              uVar4 = uVar4 - 4;
              puVar7[-1] = *puVar8;
              puVar7[-2] = uVar15;
              puVar7[1] = uVar17;
              *puVar7 = uVar16;
              puVar7 = puVar7 + 4;
            } while (uVar4 != 0);
            puVar7 = puVar6;
            if (uVar13 == uVar14) goto LAB_00753944;
          }
          do {
            puVar6 = param_2 + 1;
            puVar5 = puVar7 + 1;
            *puVar7 = *param_2;
            puVar7 = puVar5;
            param_2 = puVar6;
          } while (param_3 != puVar6);
        }
LAB_00753944:
        param_1[1] = (ulong)puVar7;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[1];
  uVar14 = uVar4 - (long)puVar7;
  puVar5 = (undefined8 *)((long)param_2 + uVar14);
  puVar6 = puVar5;
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
    puVar6 = param_3;
  }
  puVar8 = puVar7;
  if ((long)puVar6 - (long)param_2 != 0) {
    uVar11 = ((long)puVar6 - (long)param_2) - 8;
    puVar2 = puVar7;
    puVar3 = param_2;
    if ((0x17 < uVar11) &&
       ((lVar1 = (uVar11 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)param_2 + lVar1) <= puVar7
        || ((undefined8 *)((long)puVar7 + lVar1) <= param_2)))) {
      uVar11 = (uVar11 >> 3) + 1;
      uVar10 = uVar11 & 0x3ffffffffffffffc;
      puVar2 = param_2 + 2;
      puVar8 = puVar7 + uVar10;
      puVar3 = puVar7 + 2;
      uVar12 = uVar10;
      do {
        puVar9 = puVar2 + -1;
        uVar15 = puVar2[-2];
        uVar17 = puVar2[1];
        uVar16 = *puVar2;
        puVar2 = puVar2 + 4;
        uVar12 = uVar12 - 4;
        puVar3[-1] = *puVar9;
        puVar3[-2] = uVar15;
        puVar3[1] = uVar17;
        *puVar3 = uVar16;
        puVar3 = puVar3 + 4;
      } while (uVar12 != 0);
      puVar2 = puVar8;
      puVar3 = param_2 + uVar10;
      if (uVar11 == uVar10) goto LAB_00753774;
    }
    do {
      puVar9 = puVar3 + 1;
      puVar8 = puVar2 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar8;
      puVar3 = puVar9;
    } while (puVar6 != puVar9);
  }
LAB_00753774:
  if (uVar13 <= (ulong)((long)uVar14 >> 3)) {
    param_1[1] = (ulong)puVar8;
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  if (puVar6 == param_3) {
    param_1[1] = (ulong)puVar8;
    return;
  }
  uVar4 = (long)puVar7 - uVar4;
  uVar13 = uVar14;
  if ((long)uVar14 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar11 = uVar4;
  if ((long)uVar4 <= (long)uVar14) {
    uVar11 = uVar14;
  }
  uVar11 = (long)param_3 + (~(uVar13 * (uVar11 >> 3)) * 8 - (long)param_2);
  if (0x17 < uVar11) {
    uVar12 = uVar14;
    if ((long)uVar14 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar10 = uVar4;
    if ((long)uVar4 <= (long)uVar14) {
      uVar10 = uVar14;
    }
    uVar12 = uVar12 * (uVar10 >> 3);
    uVar10 = (long)param_3 + (~uVar12 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar10 + uVar12 + 1 <= puVar8) || (puVar8 + uVar10 + 1 <= puVar5)) {
      if ((long)uVar4 <= (long)uVar14) {
        uVar4 = uVar14;
      }
      uVar14 = (uVar11 >> 3) + 1;
      uVar11 = uVar14 & 0x3ffffffffffffffc;
      puVar7 = puVar8 + uVar11;
      puVar5 = puVar5 + uVar11;
      param_2 = param_2 + uVar13 * (uVar4 >> 3) + 2;
      puVar8 = puVar8 + 2;
      uVar13 = uVar11;
      do {
        puVar6 = param_2 + -1;
        uVar15 = param_2[-2];
        uVar17 = param_2[1];
        uVar16 = *param_2;
        param_2 = param_2 + 4;
        uVar13 = uVar13 - 4;
        puVar8[-1] = *puVar6;
        puVar8[-2] = uVar15;
        puVar8[1] = uVar17;
        *puVar8 = uVar16;
        puVar8 = puVar8 + 4;
      } while (uVar13 != 0);
      puVar8 = puVar7;
      if (uVar14 == uVar11) goto LAB_00753884;
    }
  }
  do {
    puVar6 = puVar5 + 1;
    puVar7 = puVar8 + 1;
    *puVar8 = *puVar5;
    puVar5 = puVar6;
    puVar8 = puVar7;
  } while (param_3 != puVar6);
LAB_00753884:
  param_1[1] = (ulong)puVar7;
  return;
}


// ==== 00753960  FUN_00753960  size=900

void FUN_00753960(double *param_1,double *param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
code_r0x00753960:
  pdVar1 = param_3;
  pdVar2 = pdVar1 + -1;
  pdVar3 = pdVar1 + -2;
  do {
    if (pdVar1 == param_2) {
      return;
    }
    uVar4 = (long)pdVar1 - (long)param_1 >> 3;
    if (uVar4 < 2) {
      return;
    }
    if (uVar4 == 3) {
      dVar10 = *param_1;
      dVar11 = param_1[1];
      dVar12 = pdVar1[-1];
      if (dVar10 <= dVar11) {
        if (dVar11 <= dVar12) {
          return;
        }
        param_1[1] = dVar12;
        pdVar1[-1] = dVar11;
        dVar10 = *param_1;
        if (dVar10 <= param_1[1]) {
          return;
        }
        *param_1 = param_1[1];
        param_1[1] = dVar10;
        return;
      }
      if (dVar12 < dVar11) {
        *param_1 = dVar12;
        pdVar1[-1] = dVar10;
        return;
      }
      *param_1 = dVar11;
      param_1[1] = dVar10;
      if (dVar10 <= pdVar1[-1]) {
        return;
      }
      param_1[1] = pdVar1[-1];
      pdVar1[-1] = dVar10;
      return;
    }
    if (uVar4 == 2) {
      dVar10 = *param_1;
      if (dVar10 <= pdVar1[-1]) {
        return;
      }
      *param_1 = pdVar1[-1];
      pdVar1[-1] = dVar10;
      return;
    }
    if ((long)pdVar1 - (long)param_1 < 0x40) {
      while (pdVar3 = param_1, pdVar2 != pdVar3) {
        param_1 = pdVar3 + 1;
        if ((pdVar3 != pdVar1) && (pdVar5 = pdVar3, pdVar8 = param_1, param_1 != pdVar1)) {
          do {
            pdVar9 = pdVar8 + 1;
            pdVar6 = pdVar8;
            if (*pdVar5 <= *pdVar8) {
              pdVar6 = pdVar5;
            }
            pdVar5 = pdVar6;
            pdVar8 = pdVar9;
          } while (pdVar1 != pdVar9);
          if (pdVar6 != pdVar3) {
            dVar10 = *pdVar3;
            *pdVar3 = *pdVar6;
            *pdVar6 = dVar10;
          }
        }
      }
      return;
    }
    pdVar5 = (double *)((long)param_1 + (uVar4 & 0x3ffffffffffffffe) * 4);
    dVar11 = *pdVar5;
    dVar10 = *param_1;
    dVar12 = *pdVar2;
    pdVar8 = pdVar3;
    if (dVar10 <= dVar11) {
      if (dVar12 < dVar11) {
        *pdVar5 = dVar12;
        *pdVar2 = dVar11;
        dVar10 = *param_1;
        if (*pdVar5 < dVar10) {
          *param_1 = *pdVar5;
          *pdVar5 = dVar10;
          goto LAB_00753a14;
        }
        goto LAB_00753a2c;
      }
      iVar7 = 0;
      dVar10 = *param_1;
      dVar11 = *pdVar5;
      if (dVar10 < dVar11) break;
    }
    else {
      if (dVar12 < dVar11) {
        *param_1 = dVar12;
        *pdVar2 = dVar10;
      }
      else {
        *param_1 = dVar11;
        *pdVar5 = dVar10;
        if (*pdVar2 < dVar10) {
          *pdVar5 = *pdVar2;
          *pdVar2 = dVar10;
LAB_00753a14:
          iVar7 = 2;
          dVar10 = *param_1;
          dVar11 = *pdVar5;
          if (dVar11 <= dVar10) goto LAB_00753a5c;
          break;
        }
      }
LAB_00753a2c:
      iVar7 = 1;
      dVar10 = *param_1;
      dVar11 = *pdVar5;
      if (dVar10 < dVar11) break;
    }
LAB_00753a5c:
    while (pdVar6 = pdVar8, param_1 != pdVar6) {
      pdVar8 = pdVar6 + -1;
      if (*pdVar6 < dVar11) {
        *param_1 = *pdVar6;
        *pdVar6 = dVar10;
        iVar7 = iVar7 + 1;
        pdVar2 = pdVar6;
        goto LAB_00753b14;
      }
    }
    pdVar5 = param_1 + 1;
    if (*pdVar2 <= dVar10) {
      if (pdVar5 == pdVar2) {
        return;
      }
      pdVar5 = param_1 + 2;
      while (dVar11 = pdVar5[-1], dVar11 <= dVar10) {
        pdVar5 = pdVar5 + 1;
        if (pdVar1 == pdVar5) {
          return;
        }
      }
      pdVar5[-1] = *pdVar2;
      *pdVar2 = dVar11;
    }
    pdVar8 = pdVar2;
    if (pdVar5 == pdVar2) {
      return;
    }
    while( true ) {
      do {
        pdVar6 = pdVar5;
        pdVar5 = pdVar6 + 1;
        dVar10 = *pdVar6;
      } while (dVar10 <= *param_1);
      do {
        pdVar8 = pdVar8 + -1;
      } while (*param_1 < *pdVar8);
      if (pdVar8 <= pdVar6) break;
      *pdVar6 = *pdVar8;
      *pdVar8 = dVar10;
    }
    param_1 = pdVar6;
    if (param_2 < pdVar6) {
      return;
    }
  } while( true );
LAB_00753b14:
  pdVar3 = param_1 + 1;
  pdVar6 = pdVar5;
  param_3 = pdVar3;
  pdVar8 = pdVar3;
  if (pdVar3 < pdVar2) {
    while( true ) {
      pdVar5 = pdVar6;
      param_3 = pdVar8 + -1;
      do {
        pdVar8 = param_3;
        param_3 = pdVar8 + 1;
        dVar10 = *param_3;
      } while (dVar10 < *pdVar5);
      pdVar8 = pdVar8 + 2;
      do {
        pdVar2 = pdVar2 + -1;
      } while (*pdVar5 <= *pdVar2);
      if (pdVar2 <= param_3) break;
      *param_3 = *pdVar2;
      *pdVar2 = dVar10;
      iVar7 = iVar7 + 1;
      pdVar6 = pdVar2;
      if (pdVar5 != param_3) {
        pdVar6 = pdVar5;
      }
    }
  }
  if (param_3 != pdVar5) {
    dVar10 = *param_3;
    if (*pdVar5 < dVar10) {
      iVar7 = iVar7 + 1;
      *param_3 = *pdVar5;
      *pdVar5 = dVar10;
    }
  }
  if (param_3 == param_2) {
    return;
  }
  if (iVar7 == 0) {
    pdVar2 = param_3;
    if (param_2 < param_3) {
      do {
        if (param_3 == pdVar3) {
          return;
        }
        pdVar2 = pdVar3 + -1;
        dVar10 = *pdVar3;
        pdVar3 = pdVar3 + 1;
      } while (*pdVar2 <= dVar10);
    }
    else {
      do {
        pdVar3 = pdVar2 + 1;
        if (pdVar1 == pdVar3) {
          return;
        }
        dVar10 = *pdVar2;
        pdVar2 = pdVar3;
      } while (dVar10 <= *pdVar3);
    }
  }
  if (param_3 <= param_2) {
    param_1 = param_3 + 1;
    param_3 = pdVar1;
  }
  goto code_r0x00753960;
}


// ==== 00753ce4  FUN_00753ce4  size=92

void FUN_00753ce4(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 00753d04 to 00753d13 has its CatchHandler @ 00753d40 */
  FUN_00753d80(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 00753d80  FUN_00753d80  size=1000

void FUN_00753d80(undefined8 param_1,long *param_2,float *param_3,float *param_4,ulong param_5)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  ulong uVar14;
  ulong unaff_x21;
  ulong uVar15;
  float fVar16;
  float fVar17;
  undefined4 local_68 [2];
  undefined8 local_60;
  long *local_58;
  float *local_50;
  ulong uStack_48;
  
  lVar6 = (long)param_4 - (long)param_3;
  if (7 < lVar6) {
    if (lVar6 < 0x80) {
      pfVar8 = param_3 + 1;
      if (param_3 + 1 != param_4) {
        fVar17 = *param_3;
        fVar16 = param_3[1];
        pfVar8 = param_3 + 2;
        if (fVar17 <= fVar16) {
          do {
            pfVar5 = pfVar8;
            if (param_4 <= pfVar5) break;
            bVar3 = fVar16 <= *pfVar5;
            pfVar8 = pfVar5 + 1;
            fVar16 = *pfVar5;
          } while (bVar3);
        }
        else {
          uVar9 = 1;
          do {
            uVar15 = uVar9;
            pfVar5 = pfVar8;
            if (param_4 <= pfVar5) break;
            bVar3 = *pfVar5 < fVar16;
            pfVar8 = pfVar5 + 1;
            uVar9 = uVar15 + 1;
            fVar16 = *pfVar5;
          } while (bVar3);
          *param_3 = pfVar5[-1];
          pfVar5[-1] = fVar17;
          if (2 < uVar15) {
            pfVar8 = param_3 + 2;
            pfVar7 = pfVar5 + -2;
            do {
              fVar16 = pfVar8[-1];
              pfVar8[-1] = *pfVar7;
              *pfVar7 = fVar16;
              bVar3 = pfVar8 < pfVar7 + -1;
              pfVar8 = pfVar8 + 1;
              pfVar7 = pfVar7 + -1;
            } while (bVar3);
          }
        }
        pfVar8 = pfVar5 + 1;
        if (pfVar5 != param_3) {
          pfVar8 = pfVar5;
        }
      }
      for (; pfVar8 < param_4; pfVar8 = pfVar8 + 1) {
        fVar16 = *pfVar8;
        pfVar5 = param_3;
        if ((long)pfVar8 - (long)param_3 == 0) {
          pfVar7 = pfVar8;
          if (param_3 < pfVar8) goto LAB_00753eec;
        }
        else {
          uVar9 = (long)pfVar8 - (long)param_3 >> 2;
          do {
            uVar12 = uVar9 >> 1;
            uVar15 = uVar9 + ~uVar12;
            uVar9 = uVar12;
            if (pfVar5[uVar12] <= fVar16) {
              pfVar5 = pfVar5 + uVar12 + 1;
              uVar9 = uVar15;
            }
          } while (uVar9 != 0);
          pfVar7 = pfVar8;
          if (pfVar5 < pfVar8) {
LAB_00753eec:
            do {
              pfVar13 = pfVar7 + -1;
              *pfVar7 = *pfVar13;
              pfVar7 = pfVar13;
            } while (pfVar5 < pfVar13);
          }
        }
        *pfVar5 = fVar16;
      }
    }
    else {
      uVar15 = lVar6 >> 2;
      uVar9 = 0;
      local_68[0] = 7;
      uVar12 = uVar15;
      do {
        uVar10 = uVar12 >> 1;
        uVar9 = uVar12 & 1 | uVar9;
        bVar3 = 0x3f < uVar12;
        uVar12 = uVar10;
      } while (bVar3);
      uVar9 = uVar9 + uVar10;
      local_60 = param_1;
      local_58 = param_2;
      do {
        if (param_3 + 1 == param_4) {
          uVar12 = 1;
          uVar10 = uVar12;
          if (1 < (long)uVar9) goto LAB_00754030;
        }
        else {
          fVar17 = *param_3;
          fVar16 = param_3[1];
          pfVar8 = param_3 + 2;
          if (fVar17 <= fVar16) {
            do {
              pfVar5 = pfVar8;
              if (param_4 <= pfVar5) break;
              bVar3 = fVar16 <= *pfVar5;
              pfVar8 = pfVar5 + 1;
              fVar16 = *pfVar5;
            } while (bVar3);
          }
          else {
            pfVar7 = pfVar8;
            uVar12 = 1;
            do {
              uVar10 = uVar12;
              pfVar5 = pfVar7;
              if (param_4 <= pfVar5) break;
              bVar3 = *pfVar5 < fVar16;
              pfVar7 = pfVar5 + 1;
              uVar12 = uVar10 + 1;
              fVar16 = *pfVar5;
            } while (bVar3);
            *param_3 = pfVar5[-1];
            pfVar5[-1] = fVar17;
            if (2 < uVar10) {
              pfVar7 = pfVar5 + -2;
              do {
                fVar16 = pfVar8[-1];
                pfVar8[-1] = *pfVar7;
                *pfVar7 = fVar16;
                bVar3 = pfVar8 < pfVar7 + -1;
                pfVar8 = pfVar8 + 1;
                pfVar7 = pfVar7 + -1;
              } while (bVar3);
            }
          }
          uVar12 = (long)pfVar5 - (long)param_3 >> 2;
          uVar10 = uVar12;
          if ((long)uVar12 < (long)uVar9) {
LAB_00754030:
            uVar12 = uVar9;
            if ((long)uVar15 <= (long)uVar9) {
              uVar12 = uVar15;
            }
            pfVar8 = param_3 + uVar10 + 1;
            if (uVar10 != 0) {
              pfVar8 = param_3 + uVar10;
            }
            for (; pfVar8 < param_3 + uVar12; pfVar8 = pfVar8 + 1) {
              fVar16 = *pfVar8;
              pfVar7 = pfVar8;
              pfVar5 = param_3;
              if ((long)pfVar8 - (long)param_3 != 0) {
                uVar10 = (long)pfVar8 - (long)param_3 >> 2;
                do {
                  uVar14 = uVar10 >> 1;
                  uVar1 = uVar10 + ~uVar14;
                  uVar10 = uVar14;
                  if (pfVar5[uVar14] <= fVar16) {
                    pfVar5 = pfVar5 + uVar14 + 1;
                    uVar10 = uVar1;
                  }
                } while (uVar10 != 0);
              }
              while (pfVar5 < pfVar7) {
                *pfVar7 = pfVar7[-1];
                pfVar7 = pfVar7 + -1;
              }
              *pfVar5 = fVar16;
            }
          }
        }
        puVar2 = (ulong *)local_58[1];
        local_50 = param_3;
        uStack_48 = uVar12;
        if (puVar2 < (ulong *)local_58[2]) {
          puVar2[1] = uVar12;
          *puVar2 = (ulong)param_3;
          local_58[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_58,&local_50);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_00754168(local_68,unaff_x21);
        uVar15 = uVar15 - uVar12;
        param_3 = param_3 + uVar12;
      } while (uVar15 != 0);
      lVar6 = *local_58;
      lVar11 = local_58[1] - lVar6;
      while (uVar9 = lVar11 >> 4, 1 < uVar9) {
        lVar4 = uVar9 - 2;
        if ((0x20 < lVar11) &&
           (lVar4 = uVar9 - 3,
           *(long *)(lVar6 + uVar9 * 0x10 + -8) <= *(long *)(lVar6 + (uVar9 - 3) * 0x10 + 8))) {
          lVar4 = uVar9 - 2;
        }
        param_4 = (float *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_0075425c(local_68,lVar4,param_4);
        lVar6 = *local_58;
        lVar11 = local_58[1] - lVar6;
      }
    }
  }
  return;
}


// ==== 00754168  FUN_00754168  size=244

void FUN_00754168(long param_1,ulong param_2)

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
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_00754230:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_00754230;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_0075425c(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 0075425c  FUN_0075425c  size=508

void FUN_0075425c(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  float *pfVar4;
  undefined8 *puVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  undefined8 uVar16;
  
  lVar3 = **(long **)(param_1 + 0x10);
  lVar8 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar3 + param_2 * 0x10);
  plVar2 = (long *)(lVar3 + (param_2 + 1) * 0x10);
  pfVar10 = (float *)*plVar1;
  uVar7 = plVar1[1];
  pfVar4 = (float *)*plVar2;
  uVar13 = plVar2[1];
  plVar1[1] = uVar13 + uVar7;
  if ((lVar8 - lVar3 >> 4) + -3 == param_2) {
    lVar3 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar3 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar3 + 0x28);
    *puVar5 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  fVar15 = *pfVar4;
  if (*pfVar10 <= fVar15) {
    if (((long)uVar7 < 2) || (fVar15 < pfVar10[1])) {
      uVar11 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar11 = uVar12;
        uVar14 = uVar11 << 1 | 1;
        uVar12 = uVar7;
        if (0 < (long)uVar14) {
          uVar12 = uVar14;
        }
      } while (((long)uVar12 < (long)uVar7) && (pfVar10[uVar12] <= fVar15));
    }
    uVar14 = uVar7;
    if ((long)uVar12 <= (long)uVar7) {
      uVar14 = uVar12;
    }
  }
  else {
    uVar11 = 0xffffffffffffffff;
    uVar14 = 0;
  }
  pfVar6 = pfVar10 + uVar11 + 1;
  lVar3 = (long)pfVar10 + (uVar14 * 4 - (long)pfVar6);
  if (lVar3 != 0) {
    uVar12 = lVar3 >> 2;
    do {
      uVar14 = uVar12 >> 1;
      uVar11 = uVar12 + ~uVar14;
      uVar12 = uVar14;
      if (pfVar6[uVar14] <= fVar15) {
        pfVar6 = pfVar6 + uVar14 + 1;
        uVar12 = uVar11;
      }
    } while (uVar12 != 0);
  }
  lVar3 = uVar7 - ((long)pfVar6 - (long)pfVar10 >> 2);
  if (lVar3 != 0) {
    lVar8 = uVar13 - 1;
    fVar15 = pfVar6[lVar3 + -1];
    if (fVar15 <= pfVar4[lVar8]) {
      if (((long)uVar13 < 2) || (pfVar4[uVar13 - 2] < fVar15)) {
        uVar12 = 0;
        uVar7 = 1;
      }
      else {
        uVar7 = 1;
        do {
          uVar12 = uVar7;
          uVar11 = uVar12 << 1 | 1;
          uVar7 = uVar13;
          if (0 < (long)uVar11) {
            uVar7 = uVar11;
          }
        } while (((long)uVar7 < (long)uVar13) && (fVar15 <= pfVar4[lVar8 - uVar7]));
      }
      uVar11 = uVar13;
      if ((long)uVar7 <= (long)uVar13) {
        uVar11 = uVar7;
      }
      uVar13 = lVar8 - uVar12;
      lVar8 = lVar8 - uVar11;
    }
    pfVar10 = pfVar4 + lVar8 + 1;
    lVar8 = (long)pfVar4 + (uVar13 * 4 - (long)pfVar10);
    if (lVar8 != 0) {
      uVar7 = lVar8 >> 2;
      pfVar9 = pfVar10;
      do {
        uVar13 = uVar7 >> 1;
        pfVar10 = pfVar9 + uVar13 + 1;
        uVar7 = uVar7 + ~uVar13;
        if (fVar15 <= pfVar9[uVar13]) {
          pfVar10 = pfVar9;
          uVar7 = uVar13;
        }
        pfVar9 = pfVar10;
      } while (uVar7 != 0);
    }
    if ((long)pfVar10 - (long)pfVar4 != 0) {
      lVar8 = (long)pfVar10 - (long)pfVar4 >> 2;
      if (lVar3 <= lVar8) {
        FUN_00754458(param_1,pfVar6,lVar3,pfVar4,lVar8,param_3);
        return;
      }
      FUN_00754880();
      return;
    }
  }
  return;
}


// ==== 00754458  FUN_00754458  size=1064

void FUN_00754458(int *param_1,undefined4 *param_2,ulong param_3,undefined4 *param_4,long param_5)

{
  ulong uVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  float *__src;
  int iVar4;
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  float *__dest;
  float *pfVar12;
  ulong uVar13;
  float fVar14;
  undefined4 uVar15;
  
  if (param_3 == 1) {
    uVar15 = *param_2;
    sVar2 = (long)param_4 + (param_5 * 4 - (long)(param_2 + 1));
    if (sVar2 != 0) {
      memmove(param_2,param_2 + 1,sVar2);
    }
    *(undefined4 *)((long)param_2 + sVar2) = uVar15;
  }
  else {
    uVar8 = param_5 - 1;
    if (uVar8 != 0) {
      FUN_00754d08(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3);
      __src = (float *)**(long **)(param_1 + 2);
      pfVar6 = (float *)(param_4 + 1);
      pfVar9 = (float *)(param_2 + 1);
      *param_2 = *param_4;
      iVar3 = *param_1;
LAB_00754504:
      iVar4 = iVar3;
      lVar10 = 0;
      uVar13 = 0;
      pfVar7 = pfVar6;
      pfVar6 = pfVar9;
      do {
        while( true ) {
          iVar3 = iVar4;
          if (*__src <= *pfVar7) break;
          uVar13 = 0;
          pfVar9 = pfVar6 + 1;
          *pfVar6 = *pfVar7;
          uVar8 = uVar8 - 1;
          pfVar7 = pfVar7 + 1;
          __dest = pfVar9;
          pfVar12 = __src;
          if (uVar8 == 0) goto LAB_00754800;
          lVar10 = lVar10 + 1;
          pfVar6 = pfVar9;
          if (iVar4 <= lVar10) goto LAB_00754570;
        }
        param_3 = param_3 - 1;
        pfVar9 = pfVar6 + 1;
        *pfVar6 = *__src;
        __src = __src + 1;
        if (param_3 == 1) goto LAB_007547cc;
        lVar10 = 0;
        uVar13 = uVar13 + 1;
        pfVar6 = pfVar9;
      } while ((long)uVar13 < (long)iVar4);
LAB_00754570:
      iVar4 = iVar3;
      uVar13 = uVar8;
      fVar14 = *pfVar7;
      if (*__src <= fVar14) {
        if (((long)param_3 < 2) || (fVar14 < __src[1])) {
          uVar5 = 0;
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          do {
            uVar5 = uVar8;
            uVar11 = uVar5 << 1 | 1;
            uVar8 = param_3;
            if (0 < (long)uVar11) {
              uVar8 = uVar11;
            }
          } while (((long)uVar8 < (long)param_3) && (__src[uVar8] <= fVar14));
        }
        uVar11 = param_3;
        if ((long)uVar8 <= (long)param_3) {
          uVar11 = uVar8;
        }
      }
      else {
        uVar5 = 0xffffffffffffffff;
        uVar11 = 0;
      }
      pfVar6 = __src + uVar5 + 1;
      lVar10 = (long)__src + (uVar11 * 4 - (long)pfVar6);
      if (lVar10 != 0) {
        uVar8 = lVar10 >> 2;
        do {
          uVar11 = uVar8 >> 1;
          uVar5 = uVar8 + ~uVar11;
          uVar8 = uVar11;
          if (pfVar6[uVar11] <= fVar14) {
            pfVar6 = pfVar6 + uVar11 + 1;
            uVar8 = uVar5;
          }
        } while (uVar8 != 0);
      }
      sVar2 = (long)pfVar6 - (long)__src;
      if (sVar2 == 0) {
        *pfVar9 = fVar14;
      }
      else {
        lVar10 = (long)sVar2 >> 2;
        pfVar12 = __src + lVar10;
        __dest = pfVar9 + lVar10;
        memmove(pfVar9,__src,sVar2);
        param_3 = param_3 - lVar10;
        if ((long)param_3 < 2) goto LAB_00754800;
        *__dest = *pfVar7;
        __src = pfVar12;
        pfVar9 = __dest;
      }
      __dest = pfVar9 + 1;
      pfVar12 = __src;
      if (uVar13 != 1) {
        uVar8 = uVar13 - 1;
        pfVar6 = pfVar7 + 1;
        fVar14 = *__src;
        if (fVar14 <= *pfVar6) {
          uVar11 = 0xffffffffffffffff;
          uVar5 = 0;
        }
        else {
          if (((long)uVar13 < 3) || (fVar14 <= pfVar7[2])) {
            uVar11 = 0;
            uVar5 = 1;
          }
          else {
            uVar5 = 1;
            do {
              uVar11 = uVar5;
              uVar1 = uVar11 << 1 | 1;
              uVar5 = uVar8;
              if (0 < (long)uVar1) {
                uVar5 = uVar1;
              }
            } while (((long)uVar5 < (long)uVar8) && (pfVar6[uVar5] < fVar14));
          }
          if ((long)uVar13 <= (long)uVar5) {
            uVar5 = uVar8;
          }
        }
        pfVar9 = pfVar6 + uVar11 + 1;
        lVar10 = (long)pfVar6 + (uVar5 * 4 - (long)pfVar9);
        if (lVar10 != 0) {
          uVar13 = lVar10 >> 2;
          pfVar7 = pfVar9;
          do {
            uVar5 = uVar13 >> 1;
            pfVar9 = pfVar7 + uVar5 + 1;
            uVar13 = uVar13 + ~uVar5;
            if (fVar14 <= pfVar7[uVar5]) {
              pfVar9 = pfVar7;
              uVar13 = uVar5;
            }
            pfVar7 = pfVar9;
          } while (uVar13 != 0);
        }
        __n = (long)pfVar9 - (long)pfVar6;
        if (__n != 0) {
          lVar10 = (long)__n >> 2;
          pfVar7 = pfVar6 + lVar10;
          memmove(__dest,pfVar6,__n);
          uVar8 = uVar8 - lVar10;
          __dest = __dest + lVar10;
          if (uVar8 == 0) {
            uVar13 = 0;
            goto LAB_00754800;
          }
          fVar14 = *__src;
          pfVar6 = pfVar7;
        }
        pfVar9 = __dest + 1;
        *__dest = fVar14;
        param_3 = param_3 - 1;
        __src = __src + 1;
        pfVar7 = pfVar6;
        if (param_3 == 1) goto LAB_007547cc;
        iVar3 = iVar4 + -1;
        if ((0x18 < (long)sVar2) || (0x18 < (long)__n)) goto LAB_00754570;
        iVar3 = 2;
        if (0 < iVar4) {
          iVar3 = iVar4 + 1;
        }
        goto LAB_00754504;
      }
      pfVar7 = pfVar7 + 1;
      uVar13 = 0;
LAB_00754800:
      if (0 < iVar4) {
        iVar4 = 1;
      }
      *param_1 = iVar4;
      if (param_3 == 0) {
        return;
      }
      pfVar9 = __dest;
      __src = pfVar12;
      if (param_3 != 1) {
        memmove(__dest,pfVar12,param_3 << 2);
        return;
      }
      goto LAB_00754818;
    }
    uVar15 = *param_4;
    sVar2 = (long)param_4 - (long)param_2;
    if (sVar2 != 0) {
      memmove((void *)((long)param_4 + (4 - sVar2)),param_2,sVar2);
    }
    *param_2 = uVar15;
  }
  return;
LAB_007547cc:
  uVar13 = uVar8;
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
LAB_00754818:
  if (uVar13 != 0) {
    memmove(pfVar9,pfVar7,uVar13 << 2);
  }
  pfVar9[uVar13] = *__src;
  return;
}


// ==== 00754880  FUN_00754880  size=1160

void FUN_00754880(int *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,ulong param_5)

{
  ulong uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  ulong uVar18;
  float *pfVar19;
  float fVar20;
  undefined4 uVar21;
  
  uVar18 = param_3 - 1;
  if (uVar18 == 0) {
    uVar21 = *param_2;
    sVar2 = (long)param_4 + (param_5 * 4 - (long)(param_2 + 1));
    if (sVar2 != 0) {
      memmove(param_2,param_2 + 1,sVar2);
    }
    *(undefined4 *)((long)param_2 + sVar2) = uVar21;
    return;
  }
  if (param_5 == 1) {
    uVar21 = *param_4;
    sVar2 = (long)param_4 - (long)param_2;
    if (sVar2 != 0) {
      memmove((void *)((long)param_4 + (4 - sVar2)),param_2,sVar2);
    }
    *param_2 = uVar21;
    return;
  }
  FUN_00754d08(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5);
  pfVar15 = (float *)(param_2 + param_3);
  lVar10 = **(long **)(param_1 + 2);
  pfVar8 = (float *)(param_4 + (param_5 - 1) + -1);
  param_4[param_5 - 1] = pfVar15[-1];
  pfVar17 = (float *)(lVar10 + param_5 * 4 + -4);
  iVar3 = *param_1;
LAB_0075494c:
  iVar4 = iVar3;
  lVar10 = 0;
  lVar14 = 0;
  pfVar5 = pfVar15 + -2;
  do {
    while( true ) {
      pfVar15 = pfVar8;
      if (*pfVar5 <= *pfVar17) break;
      uVar18 = uVar18 - 1;
      pfVar8 = pfVar15 + -1;
      *pfVar15 = *pfVar5;
      if (uVar18 == 0) goto LAB_00754c74;
      lVar10 = 0;
      lVar14 = lVar14 + 1;
      pfVar5 = pfVar5 + -1;
      if (iVar4 <= lVar14) goto LAB_007549c0;
    }
    param_5 = param_5 - 1;
    pfVar16 = pfVar15 + -1;
    *pfVar15 = *pfVar17;
    pfVar17 = pfVar17 + -1;
    if (param_5 == 1) {
      pfVar15 = pfVar5 + 1;
      goto LAB_00754c3c;
    }
    lVar14 = 0;
    lVar10 = lVar10 + 1;
    pfVar8 = pfVar16;
  } while (lVar10 < iVar4);
LAB_007549c0:
  pfVar8 = pfVar15 + -1;
  pfVar19 = pfVar5 + 1;
  iVar3 = iVar4;
LAB_007549c4:
  iVar4 = iVar3;
  pfVar15 = pfVar19;
  lVar14 = uVar18 - 1;
  fVar20 = *pfVar17;
  lVar10 = lVar14;
  uVar11 = uVar18;
  if (fVar20 < (float)param_2[lVar14]) {
    if (((long)uVar18 < 2) || ((float)param_2[uVar18 - 2] <= fVar20)) {
      uVar11 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar11 = uVar13;
        uVar12 = uVar11 << 1 | 1;
        uVar13 = uVar18;
        if (0 < (long)uVar12) {
          uVar13 = uVar12;
        }
      } while (((long)uVar13 < (long)uVar18) && (fVar20 < (float)param_2[lVar14 - uVar13]));
    }
    uVar12 = uVar18;
    if ((long)uVar13 <= (long)uVar18) {
      uVar12 = uVar13;
    }
    lVar10 = lVar14 - uVar12;
    uVar11 = lVar14 - uVar11;
  }
  pfVar5 = (float *)(param_2 + lVar10 + 1);
  lVar10 = (long)param_2 + (uVar11 * 4 - (long)pfVar5);
  if (lVar10 != 0) {
    uVar11 = lVar10 >> 2;
    do {
      uVar12 = uVar11 >> 1;
      uVar13 = uVar11 + ~uVar12;
      uVar11 = uVar12;
      if (pfVar5[uVar12] <= fVar20) {
        pfVar5 = pfVar5 + uVar12 + 1;
        uVar11 = uVar13;
      }
    } while (uVar11 != 0);
  }
  uVar11 = (long)pfVar5 - (long)param_2 >> 2;
  lVar10 = uVar18 - uVar11;
  if (lVar10 != 0) {
    pfVar8 = pfVar8 + -lVar10;
    pfVar15 = pfVar15 + -lVar10;
    if (lVar10 * 4 != 0) {
      memmove(pfVar8 + 1,pfVar15,lVar10 * 4);
    }
    if ((long)pfVar5 - (long)param_2 == 0) {
      uVar18 = 0;
      pfVar5 = pfVar15;
LAB_00754c74:
      if (0 < iVar4) {
        iVar4 = 1;
      }
      *param_1 = iVar4;
      if (param_5 == 0) {
        return;
      }
      pfVar15 = pfVar5;
      pfVar16 = pfVar8;
      if (param_5 != 1) {
        memmove(pfVar8 + (1 - param_5),(void *)**(undefined8 **)(param_1 + 2),param_5 << 2);
        return;
      }
LAB_00754c8c:
      if (uVar18 * 4 != 0) {
        memmove(pfVar16 + (1 - uVar18),pfVar15 + -uVar18,uVar18 * 4);
      }
      pfVar16[-uVar18] = *pfVar17;
      return;
    }
    fVar20 = *pfVar17;
    uVar18 = uVar11;
  }
  uVar11 = param_5 - 1;
  pfVar16 = pfVar8 + -1;
  *pfVar8 = fVar20;
  pfVar17 = pfVar17 + -1;
  if (uVar11 == 1) goto LAB_00754c3c;
  pfVar19 = pfVar15 + -1;
  fVar20 = *pfVar19;
  lVar7 = param_5 - 2;
  lVar6 = **(long **)(param_1 + 2);
  uVar13 = uVar11;
  lVar14 = lVar7;
  if (fVar20 <= *(float *)(lVar6 + lVar7 * 4)) {
    if (((long)param_5 < 3) || (*(float *)(lVar6 + param_5 * 4 + -0xc) < fVar20)) {
      uVar13 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar13 = uVar12;
        uVar1 = uVar13 << 1 | 1;
        uVar12 = uVar11;
        if (0 < (long)uVar1) {
          uVar12 = uVar1;
        }
      } while (((long)uVar12 <= lVar7) && (fVar20 <= *(float *)(lVar6 + (lVar7 - uVar12) * 4)));
    }
    if ((long)param_5 <= (long)uVar12) {
      uVar12 = uVar11;
    }
    lVar14 = lVar7 - uVar12;
    uVar13 = lVar7 - uVar13;
  }
  pfVar9 = (float *)(lVar6 + lVar14 * 4 + 4);
  lVar14 = (lVar6 + uVar13 * 4) - (long)pfVar9;
  if (lVar14 != 0) {
    uVar13 = lVar14 >> 2;
    pfVar8 = pfVar9;
    do {
      uVar12 = uVar13 >> 1;
      pfVar9 = pfVar8 + uVar12 + 1;
      uVar13 = uVar13 + ~uVar12;
      if (fVar20 <= pfVar8[uVar12]) {
        pfVar9 = pfVar8;
        uVar13 = uVar12;
      }
      pfVar8 = pfVar9;
    } while (uVar13 != 0);
  }
  uVar13 = (long)pfVar9 - lVar6 >> 2;
  lVar14 = uVar11 - uVar13;
  param_5 = uVar11;
  if (lVar14 != 0) {
    pfVar8 = pfVar16 + -lVar14;
    pfVar17 = pfVar17 + -lVar14;
    if (lVar14 * 4 != 0) {
      memmove(pfVar8 + 1,pfVar17 + 1,lVar14 * 4);
    }
    pfVar5 = pfVar15;
    param_5 = uVar13;
    if ((long)pfVar9 - lVar6 < 8) goto LAB_00754c74;
    fVar20 = *pfVar19;
    pfVar16 = pfVar8;
  }
  uVar18 = uVar18 - 1;
  pfVar8 = pfVar16 + -1;
  *pfVar16 = fVar20;
  pfVar5 = pfVar19;
  if (uVar18 == 0) goto LAB_00754c74;
  iVar3 = iVar4 + -1;
  if ((6 < lVar10) || (6 < lVar14)) goto LAB_007549c4;
  iVar3 = 2;
  if (0 < iVar4) {
    iVar3 = iVar4 + 1;
  }
  goto LAB_0075494c;
LAB_00754c3c:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  goto LAB_00754c8c;
}


// ==== 00754d08  FUN_00754d08  size=844

void FUN_00754d08(ulong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 *puVar7;
  undefined4 *puVar12;
  
  uVar5 = param_1[2];
  puVar8 = (undefined4 *)*param_1;
  uVar17 = (long)param_3 - (long)param_2;
  uVar16 = (long)uVar17 >> 2;
  if ((ulong)((long)(uVar5 - (long)puVar8) >> 2) < uVar16) {
    if (puVar8 != (undefined4 *)0x0) {
      param_1[1] = (ulong)puVar8;
      free(puVar8);
      uVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar17) {
      if (uVar16 <= (ulong)((long)uVar5 >> 1)) {
        uVar16 = (long)uVar5 >> 1;
      }
      if (0x1ffffffffffffffe < (ulong)((long)uVar5 >> 2)) {
        uVar16 = 0x3fffffffffffffff;
      }
      if (uVar16 >> 0x3e == 0) {
        puVar8 = (undefined4 *)FUN_0068b3fc(uVar16 * 4);
        *param_1 = (ulong)puVar8;
        param_1[1] = (ulong)puVar8;
        param_1[2] = (ulong)(puVar8 + uVar16);
        if (param_2 != param_3) {
          uVar16 = uVar17 - 4;
          if ((0x1b < uVar16) &&
             (((undefined4 *)((long)param_2 + (uVar16 & 0xfffffffffffffffc) + 4) <= puVar8 ||
              ((undefined4 *)((long)puVar8 + (uVar17 & 0xfffffffffffffffc)) <= param_2)))) {
            uVar16 = (uVar16 >> 2) + 1;
            uVar17 = uVar16 & 0x7ffffffffffffff8;
            puVar9 = (undefined8 *)(param_2 + 4);
            puVar6 = puVar8 + uVar17;
            param_2 = param_2 + uVar17;
            puVar4 = (undefined8 *)(puVar8 + 4);
            uVar5 = uVar17;
            do {
              puVar2 = puVar9 + -1;
              uVar18 = puVar9[-2];
              uVar20 = puVar9[1];
              uVar19 = *puVar9;
              puVar9 = puVar9 + 4;
              uVar5 = uVar5 - 8;
              puVar4[-1] = *puVar2;
              puVar4[-2] = uVar18;
              puVar4[1] = uVar20;
              *puVar4 = uVar19;
              puVar4 = puVar4 + 4;
            } while (uVar5 != 0);
            puVar8 = puVar6;
            if (uVar16 == uVar17) goto LAB_00755038;
          }
          do {
            puVar7 = param_2 + 1;
            puVar6 = puVar8 + 1;
            *puVar8 = *param_2;
            puVar8 = puVar6;
            param_2 = puVar7;
          } while (param_3 != puVar7);
        }
LAB_00755038:
        param_1[1] = (ulong)puVar8;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[1];
  uVar17 = uVar5 - (long)puVar8;
  puVar6 = (undefined4 *)((long)param_2 + uVar17);
  puVar7 = puVar6;
  if (uVar16 <= (ulong)((long)uVar17 >> 2)) {
    puVar7 = param_3;
  }
  puVar10 = puVar8;
  if ((long)puVar7 - (long)param_2 != 0) {
    uVar14 = ((long)puVar7 - (long)param_2) - 4;
    puVar3 = puVar8;
    puVar11 = param_2;
    if ((0x1b < uVar14) &&
       ((lVar1 = (uVar14 & 0xfffffffffffffffc) + 4, (undefined4 *)((long)param_2 + lVar1) <= puVar8
        || ((undefined4 *)((long)puVar8 + lVar1) <= param_2)))) {
      uVar14 = (uVar14 >> 2) + 1;
      uVar13 = uVar14 & 0x7ffffffffffffff8;
      puVar9 = (undefined8 *)(param_2 + 4);
      puVar10 = puVar8 + uVar13;
      puVar4 = (undefined8 *)(puVar8 + 4);
      uVar15 = uVar13;
      do {
        puVar2 = puVar9 + -1;
        uVar18 = puVar9[-2];
        uVar20 = puVar9[1];
        uVar19 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar15 = uVar15 - 8;
        puVar4[-1] = *puVar2;
        puVar4[-2] = uVar18;
        puVar4[1] = uVar20;
        *puVar4 = uVar19;
        puVar4 = puVar4 + 4;
      } while (uVar15 != 0);
      puVar3 = puVar10;
      puVar11 = param_2 + uVar13;
      if (uVar14 == uVar13) goto LAB_00754e68;
    }
    do {
      puVar12 = puVar11 + 1;
      puVar10 = puVar3 + 1;
      *puVar3 = *puVar11;
      puVar3 = puVar10;
      puVar11 = puVar12;
    } while (puVar7 != puVar12);
  }
LAB_00754e68:
  if (uVar16 <= (ulong)((long)uVar17 >> 2)) {
    param_1[1] = (ulong)puVar10;
    return;
  }
  puVar10 = (undefined4 *)param_1[1];
  if (puVar7 == param_3) {
    param_1[1] = (ulong)puVar10;
    return;
  }
  uVar5 = (long)puVar8 - uVar5;
  uVar16 = uVar17;
  if ((long)uVar17 < 0) {
    uVar16 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar16) {
    uVar16 = 1;
  }
  uVar14 = uVar5;
  if ((long)uVar5 <= (long)uVar17) {
    uVar14 = uVar17;
  }
  uVar14 = (long)param_3 + (~(uVar16 * (uVar14 >> 2)) * 4 - (long)param_2);
  if (0x1b < uVar14) {
    uVar15 = uVar17;
    if ((long)uVar17 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    uVar13 = uVar5;
    if ((long)uVar5 <= (long)uVar17) {
      uVar13 = uVar17;
    }
    uVar15 = uVar15 * (uVar13 >> 2);
    uVar13 = (long)param_3 + (~uVar15 * 4 - (long)param_2) >> 2;
    if ((param_2 + uVar13 + uVar15 + 1 <= puVar10) || (puVar10 + uVar13 + 1 <= puVar6)) {
      if ((long)uVar5 <= (long)uVar17) {
        uVar5 = uVar17;
      }
      uVar17 = (uVar14 >> 2) + 1;
      uVar14 = uVar17 & 0x7ffffffffffffff8;
      puVar8 = puVar10 + uVar14;
      puVar6 = puVar6 + uVar14;
      puVar9 = (undefined8 *)(param_2 + uVar16 * (uVar5 >> 2) + 4);
      puVar4 = (undefined8 *)(puVar10 + 4);
      uVar16 = uVar14;
      do {
        puVar2 = puVar9 + -1;
        uVar18 = puVar9[-2];
        uVar20 = puVar9[1];
        uVar19 = *puVar9;
        puVar9 = puVar9 + 4;
        uVar16 = uVar16 - 8;
        puVar4[-1] = *puVar2;
        puVar4[-2] = uVar18;
        puVar4[1] = uVar20;
        *puVar4 = uVar19;
        puVar4 = puVar4 + 4;
      } while (uVar16 != 0);
      puVar10 = puVar8;
      if (uVar17 == uVar14) goto LAB_00754f78;
    }
  }
  do {
    puVar7 = puVar6 + 1;
    puVar8 = puVar10 + 1;
    *puVar10 = *puVar6;
    puVar6 = puVar7;
    puVar10 = puVar8;
  } while (param_3 != puVar7);
LAB_00754f78:
  param_1[1] = (ulong)puVar8;
  return;
}


// ==== 00755054  FUN_00755054  size=900

void FUN_00755054(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
code_r0x00755054:
  pfVar1 = param_3;
  pfVar2 = pfVar1 + -1;
  pfVar3 = pfVar1 + -2;
  do {
    if (pfVar1 == param_2) {
      return;
    }
    uVar4 = (long)pfVar1 - (long)param_1 >> 2;
    if (uVar4 < 2) {
      return;
    }
    if (uVar4 == 3) {
      fVar10 = *param_1;
      fVar11 = param_1[1];
      fVar12 = pfVar1[-1];
      if (fVar10 <= fVar11) {
        if (fVar11 <= fVar12) {
          return;
        }
        param_1[1] = fVar12;
        pfVar1[-1] = fVar11;
        fVar10 = *param_1;
        if (fVar10 <= param_1[1]) {
          return;
        }
        *param_1 = param_1[1];
        param_1[1] = fVar10;
        return;
      }
      if (fVar12 < fVar11) {
        *param_1 = fVar12;
        pfVar1[-1] = fVar10;
        return;
      }
      *param_1 = fVar11;
      param_1[1] = fVar10;
      if (fVar10 <= pfVar1[-1]) {
        return;
      }
      param_1[1] = pfVar1[-1];
      pfVar1[-1] = fVar10;
      return;
    }
    if (uVar4 == 2) {
      fVar10 = *param_1;
      if (fVar10 <= pfVar1[-1]) {
        return;
      }
      *param_1 = pfVar1[-1];
      pfVar1[-1] = fVar10;
      return;
    }
    if ((long)pfVar1 - (long)param_1 < 0x20) {
      while (pfVar3 = param_1, pfVar2 != pfVar3) {
        param_1 = pfVar3 + 1;
        if ((pfVar3 != pfVar1) && (pfVar5 = pfVar3, pfVar8 = param_1, param_1 != pfVar1)) {
          do {
            pfVar9 = pfVar8 + 1;
            pfVar6 = pfVar8;
            if (*pfVar5 <= *pfVar8) {
              pfVar6 = pfVar5;
            }
            pfVar5 = pfVar6;
            pfVar8 = pfVar9;
          } while (pfVar1 != pfVar9);
          if (pfVar6 != pfVar3) {
            fVar10 = *pfVar3;
            *pfVar3 = *pfVar6;
            *pfVar6 = fVar10;
          }
        }
      }
      return;
    }
    pfVar5 = (float *)((long)param_1 + (uVar4 & 0x7ffffffffffffffe) * 2);
    fVar11 = *pfVar5;
    fVar10 = *param_1;
    fVar12 = *pfVar2;
    pfVar8 = pfVar3;
    if (fVar10 <= fVar11) {
      if (fVar12 < fVar11) {
        *pfVar5 = fVar12;
        *pfVar2 = fVar11;
        fVar10 = *param_1;
        if (*pfVar5 < fVar10) {
          *param_1 = *pfVar5;
          *pfVar5 = fVar10;
          goto LAB_00755108;
        }
        goto LAB_00755120;
      }
      iVar7 = 0;
      fVar10 = *param_1;
      fVar11 = *pfVar5;
      if (fVar10 < fVar11) break;
    }
    else {
      if (fVar12 < fVar11) {
        *param_1 = fVar12;
        *pfVar2 = fVar10;
      }
      else {
        *param_1 = fVar11;
        *pfVar5 = fVar10;
        if (*pfVar2 < fVar10) {
          *pfVar5 = *pfVar2;
          *pfVar2 = fVar10;
LAB_00755108:
          iVar7 = 2;
          fVar10 = *param_1;
          fVar11 = *pfVar5;
          if (fVar11 <= fVar10) goto LAB_00755150;
          break;
        }
      }
LAB_00755120:
      iVar7 = 1;
      fVar10 = *param_1;
      fVar11 = *pfVar5;
      if (fVar10 < fVar11) break;
    }
LAB_00755150:
    while (pfVar6 = pfVar8, param_1 != pfVar6) {
      pfVar8 = pfVar6 + -1;
      if (*pfVar6 < fVar11) {
        *param_1 = *pfVar6;
        *pfVar6 = fVar10;
        iVar7 = iVar7 + 1;
        pfVar2 = pfVar6;
        goto LAB_00755208;
      }
    }
    pfVar5 = param_1 + 1;
    if (*pfVar2 <= fVar10) {
      if (pfVar5 == pfVar2) {
        return;
      }
      pfVar5 = param_1 + 2;
      while (fVar11 = pfVar5[-1], fVar11 <= fVar10) {
        pfVar5 = pfVar5 + 1;
        if (pfVar1 == pfVar5) {
          return;
        }
      }
      pfVar5[-1] = *pfVar2;
      *pfVar2 = fVar11;
    }
    pfVar8 = pfVar2;
    if (pfVar5 == pfVar2) {
      return;
    }
    while( true ) {
      do {
        pfVar6 = pfVar5;
        pfVar5 = pfVar6 + 1;
        fVar10 = *pfVar6;
      } while (fVar10 <= *param_1);
      do {
        pfVar8 = pfVar8 + -1;
      } while (*param_1 < *pfVar8);
      if (pfVar8 <= pfVar6) break;
      *pfVar6 = *pfVar8;
      *pfVar8 = fVar10;
    }
    param_1 = pfVar6;
    if (param_2 < pfVar6) {
      return;
    }
  } while( true );
LAB_00755208:
  pfVar3 = param_1 + 1;
  pfVar6 = pfVar5;
  param_3 = pfVar3;
  pfVar8 = pfVar3;
  if (pfVar3 < pfVar2) {
    while( true ) {
      pfVar5 = pfVar6;
      param_3 = pfVar8 + -1;
      do {
        pfVar8 = param_3;
        param_3 = pfVar8 + 1;
        fVar10 = *param_3;
      } while (fVar10 < *pfVar5);
      pfVar8 = pfVar8 + 2;
      do {
        pfVar2 = pfVar2 + -1;
      } while (*pfVar5 <= *pfVar2);
      if (pfVar2 <= param_3) break;
      *param_3 = *pfVar2;
      *pfVar2 = fVar10;
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar2;
      if (pfVar5 != param_3) {
        pfVar6 = pfVar5;
      }
    }
  }
  if (param_3 != pfVar5) {
    fVar10 = *param_3;
    if (*pfVar5 < fVar10) {
      iVar7 = iVar7 + 1;
      *param_3 = *pfVar5;
      *pfVar5 = fVar10;
    }
  }
  if (param_3 == param_2) {
    return;
  }
  if (iVar7 == 0) {
    pfVar2 = param_3;
    if (param_2 < param_3) {
      do {
        if (param_3 == pfVar3) {
          return;
        }
        pfVar2 = pfVar3 + -1;
        fVar10 = *pfVar3;
        pfVar3 = pfVar3 + 1;
      } while (*pfVar2 <= fVar10);
    }
    else {
      do {
        pfVar3 = pfVar2 + 1;
        if (pfVar1 == pfVar3) {
          return;
        }
        fVar10 = *pfVar2;
        pfVar2 = pfVar3;
      } while (fVar10 <= *pfVar3);
    }
  }
  if (param_3 <= param_2) {
    param_1 = param_3 + 1;
    param_3 = pfVar1;
  }
  goto code_r0x00755054;
}


