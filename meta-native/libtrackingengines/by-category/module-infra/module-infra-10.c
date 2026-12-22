// module-infra part 10 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00eff714  FUN_00eff714  [none]
//   00effb34  FUN_00effb34  [none]
//   00effd44  FUN_00effd44  [none]
//   00f001ec  FUN_00f001ec  [none]
//   00f0038c  FUN_00f0038c  [none]
//   00f00724  FUN_00f00724  [none]
//   00f0074c  FUN_00f0074c  [none]
//   00f00780  FUN_00f00780  [none]
//   00f007a8  FUN_00f007a8  [none]
//   00f007dc  FUN_00f007dc  [none]
//   00f00804  FUN_00f00804  [none]
//   00f0082c  FUN_00f0082c  [none]
//   00f00860  FUN_00f00860  [none]
//   00f00920  FUN_00f00920  [none]
//   00f00a10  FUN_00f00a10  [none]
//   00f00b10  FUN_00f00b10  [none]
//   00f00c24  FUN_00f00c24  [none]
//   00f00d24  FUN_00f00d24  [none]
//   00f00e4c  FUN_00f00e4c  [none]
//   00f00ff8  FUN_00f00ff8  [none]
//   00f01000  FUN_00f01000  [none]
//   00f010e4  FUN_00f010e4  [none]
//   00f01194  FUN_00f01194  [none]
//   00f011b8  FUN_00f011b8  [none]
//   00f013a4  FUN_00f013a4  [none]
//   00f0171c  FUN_00f0171c  [none]
//   00f01cd8  FUN_00f01cd8  [none]
//   00f0219c  FUN_00f0219c  [none]
//   00f021a4  FUN_00f021a4  [none]
//   00f021bc  FUN_00f021bc  [none]
//   00f02264  FUN_00f02264  [none]
//   00f02270  FUN_00f02270  [none]
//   00f0227c  FUN_00f0227c  [none]
//   00f02288  FUN_00f02288  [none]
//   00f023d4  FUN_00f023d4  [none]
//   00f025b8  FUN_00f025b8  [none]
//   00f027c0  FUN_00f027c0  [none]
//   00f02b6c  FUN_00f02b6c  [none]
//   00f02b94  FUN_00f02b94  [none]
//   00f02bbc  FUN_00f02bbc  [none]
//   00f030ac  FUN_00f030ac  [none]
//   00f03b3c  FUN_00f03b3c  [none]
//   00f03bcc  FUN_00f03bcc  [none]
//   00f03bf4  FUN_00f03bf4  [none]
//   00f03e08  FUN_00f03e08  [none]
//   00f03f78  FUN_00f03f78  [none]
//   00f0431c  FUN_00f0431c  [none]
//   00f04620  FUN_00f04620  [none]
//   00f04820  FUN_00f04820  [none]
//   00f04844  FUN_00f04844  [none]
//   00f04854  FUN_00f04854  [none]
//   00f04af0  FUN_00f04af0  [none]
//   00f05488  FUN_00f05488  [none]
//   00f05720  FUN_00f05720  [none]
//   00f0580c  FUN_00f0580c  [none]
//   00f05a80  FUN_00f05a80  [none]
//   00f05bf8  FUN_00f05bf8  [none]
//   00f05ea4  FUN_00f05ea4  [none]
//   00f05f8c  FUN_00f05f8c  [none]
//   00f061c0  FUN_00f061c0  [none]
//   00f062d4  FUN_00f062d4  [none]
//   00f063f4  FUN_00f063f4  [none]
//   00f0669c  FUN_00f0669c  [none]
//   00f06960  FUN_00f06960  [none]
//   00f06ba0  FUN_00f06ba0  [none]
//   00f06de4  FUN_00f06de4  [none]
//   00f07004  FUN_00f07004  [none]
//   00f074e8  FUN_00f074e8  [none]
//   00f07598  FUN_00f07598  [none]
//   00f077c0  FUN_00f077c0  [none]
//   00f07e60  FUN_00f07e60  [none]
//   00f07f14  FUN_00f07f14  [none]
//   00f07f78  FUN_00f07f78  [none]
//   00f07fd0  FUN_00f07fd0  [none]
//   00f0804c  FUN_00f0804c  [none]
//   00f08054  FUN_00f08054  [none]
//   00f08060  FUN_00f08060  [none]

// ==== 00eff714  FUN_00eff714  size=1056

void FUN_00eff714(long param_1,long param_2)

{
  float *pfVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  byte bVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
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
  float local_78;
  float fStack_74;
  
  pcVar2 = (char *)(param_1 + 0x1574);
  pfVar1 = (float *)(param_2 + 0x18);
  fVar18 = (float)(*(double *)(param_2 + 8) - *(double *)(param_1 + 0x1338));
  uVar7 = FUN_00f0ecc8(param_1 + 0x1308,pfVar1);
  if ((uVar7 & 1) == 0) {
    if (*pcVar2 == '\0') goto LAB_00eff7d0;
  }
  else if (*pcVar2 == '\0') {
    (**(code **)(**(long **)(param_1 + 8) + 0x28))();
    *pcVar2 = '\x01';
    goto LAB_00eff7d0;
  }
  fVar8 = *(float *)(param_1 + 0x1578);
  if (((ABS(*pfVar1) < fVar8) && (ABS(*(float *)(param_2 + 0x1c)) < fVar8)) &&
     (ABS(*(float *)(param_2 + 0x20)) < fVar8)) {
    *pcVar2 = '\0';
  }
LAB_00eff7d0:
  uVar5 = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x14ac) = *(undefined8 *)pfVar1;
  *(undefined4 *)(param_1 + 0x14b4) = uVar5;
  fVar8 = *(float *)(param_1 + 0x134c);
  fVar11 = *(float *)(param_2 + 0x20);
  fVar9 = *(float *)(param_2 + 0x18);
  fVar10 = *(float *)(param_2 + 0x1c);
  fVar12 = *(float *)(param_1 + 0x1350);
  fVar14 = *(float *)(param_1 + 0x1348);
  fVar13 = fVar18 * 0.16666667;
  fVar15 = fVar18 * 0.5;
  fVar20 = fVar15 * (fVar13 + (fVar14 * fVar11 - fVar9 * fVar12) * (fVar8 + fVar10));
  fVar19 = fVar15 * (fVar13 + (fVar10 * fVar12 - fVar8 * fVar11) * (fVar14 + fVar9));
  fVar15 = fVar15 * (fVar13 + (fVar9 * fVar8 - fVar14 * fVar10) * (fVar12 + fVar11));
  fVar11 = fVar15 + fVar15 * (fVar19 + fVar19 * fVar20 * fVar20);
  fVar8 = 0.0;
  puVar3 = (undefined8 *)(param_1 + 0x1468);
  fVar10 = 0.0;
  fVar9 = 1.0;
  if (0.0 < fVar11) {
    fVar11 = SQRT(fVar11);
    sincosf(fVar11 * 0.5,&fStack_74,&local_78);
    fVar10 = fStack_74 / fVar11;
    fVar9 = local_78;
  }
  fVar14 = *(float *)(param_1 + 0x1478);
  fVar13 = *(float *)(param_1 + 0x1484);
  fVar16 = *(float *)(param_1 + 0x147c);
  fVar19 = fVar19 * fVar10;
  fVar20 = fVar20 * fVar10;
  fVar15 = fVar15 * fVar10;
  fVar17 = *(float *)(param_1 + 0x1480);
  fVar10 = fVar19 + fVar17 * (fVar9 + fVar16 * (fVar13 * fVar20 - fVar15 * fVar14));
  fVar12 = (fVar15 + fVar16 * (fVar13 + fVar19 * fVar9 * fVar14)) - fVar17 * fVar20;
  fVar11 = ((fVar9 * fVar13 - fVar19 * fVar14) - fVar16 * fVar20) - fVar17 * fVar15;
  fVar9 = fVar9 + fVar17 * ((fVar13 + fVar15 * fVar20 * fVar14) - fVar16 * fVar19);
  fVar15 = SQRT(fVar11 + fVar11 * (fVar9 + fVar9 * (fVar12 + fVar12 * fVar10 * fVar10)));
  fVar19 = 1.0 / fVar15;
  if (fVar15 == 0.0) {
    fVar19 = fVar15;
  }
  fVar11 = fVar11 * fVar19;
  *(undefined8 *)(param_1 + 0x1488) = 0;
  *(undefined8 *)(param_1 + 0x1498) = 0;
  *(float *)(param_1 + 0x1484) = fVar11;
  *(float *)(param_1 + 0x1478) = fVar12 * fVar19;
  *(float *)(param_1 + 0x147c) = fVar10 * fVar19;
  *(float *)(param_1 + 0x1480) = fVar9 * fVar19;
  *(undefined8 *)(param_1 + 0x1490) = 0;
  FUN_00effb34(param_1 + 0x1528,pfVar1);
  if (fVar18 <= 0.0) {
    fVar9 = 0.0;
    fVar19 = 0.0;
  }
  else {
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar19 = 0.0;
    fVar8 = 0.0;
    if (0xb < *(ulong *)(param_1 + 0x1558)) {
      fVar8 = (float)FUN_00effd44(param_1 + 0x1528);
      fVar18 = 1.0 / fVar18;
      fVar8 = fVar18 * fVar8;
      fVar9 = fVar18 * fVar10;
      fVar19 = fVar18 * fVar11;
    }
  }
  *(float *)(param_1 + 0x14b8) = fVar8;
  *(float *)(param_1 + 0x14bc) = fVar9;
  *(float *)(param_1 + 0x14c0) = fVar19;
  *(undefined8 *)(param_1 + 0x1468) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x1470) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x14d0) = *(undefined8 *)(param_1 + 0x1470);
  *(undefined8 *)(param_1 + 0x14c8) = *puVar3;
  *(undefined8 *)(param_1 + 0x14e0) = *(undefined8 *)(param_1 + 0x1480);
  *(undefined8 *)(param_1 + 0x14d8) = *(undefined8 *)(param_1 + 0x1478);
  *(undefined8 *)(param_1 + 0x151c) = *(undefined8 *)(param_1 + 0x14bc);
  *(undefined8 *)(param_1 + 0x1514) = *(undefined8 *)(param_1 + 0x14b4);
  *(undefined8 *)(param_1 + 0x1500) = *(undefined8 *)(param_1 + 0x14a0);
  *(undefined8 *)(param_1 + 0x14f8) = *(undefined8 *)(param_1 + 0x1498);
  *(undefined8 *)(param_1 + 0x1510) = *(undefined8 *)(param_1 + 0x14b0);
  *(undefined8 *)(param_1 + 0x1508) = *(undefined8 *)(param_1 + 0x14a8);
  *(undefined8 *)(param_1 + 0x14f0) = *(undefined8 *)(param_1 + 0x1490);
  *(undefined8 *)(param_1 + 0x14e8) = *(undefined8 *)(param_1 + 0x1488);
  FUN_00f09930(param_1 + 0x1880,puVar3);
  if (*(char *)(param_1 + 0x1588) != '\0') {
    lVar4 = param_1 + 0x1590;
    FUN_00f00ff8(lVar4,pfVar1);
    uVar7 = FUN_00f010e4(lVar4);
    if ((uVar7 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x1588) = 0;
      FUN_00f09528(param_1 + 0x1708);
      FUN_00f0227c(param_1 + 0x15f8);
    }
    uVar7 = FUN_00f01194(lVar4);
    if ((uVar7 & 1) != 0) {
      FUN_00f011b8(lVar4);
    }
  }
  uVar7 = FUN_00f0ecc8(param_1 + 0x1308,pfVar1);
  if ((uVar7 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x1588) = 1;
    FUN_00f094e0(param_1 + 0x1708);
    FUN_00f02270(param_1 + 0x15f8);
  }
  FUN_00f021bc(param_1 + 0x15f8,puVar3);
  if (*(int *)(param_1 + 0x1570) == 2) {
    bVar6 = *(byte *)(param_1 + 0x78);
    if (bVar6 != 0) {
      bVar6 = *(double *)(param_1 + 0x1290) <= 0.0;
    }
    if (((0.0 < *(double *)(param_1 + 0x1338)) && ((bVar6 & 1) == 0)) &&
       (*(undefined4 *)(param_1 + 0x1570) = 3, 2 < (*(uint *)(PTR_PTR_019a2748 + 0x10) & 0xf))) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2748,*(undefined8 *)(PTR_PTR_019a2748 + 8),
                         "Transit from InitializingTracking to Normal",0x2b);
      return;
    }
  }
  return;
}


// ==== 00effb34  FUN_00effb34  size=528

void FUN_00effb34(long param_1,float *param_2)

{
  float *pfVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar4 = *(ulong *)(param_1 + 0x30);
  uVar2 = *(ulong *)(param_1 + 8);
  if (uVar4 == uVar2) {
    if (uVar4 == 0) {
      pfVar1 = (float *)(*(long *)(param_1 + 0x18) + -0xc);
    }
    else {
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = *(ulong *)(param_1 + 0x28) / uVar4;
      }
      uVar7 = *(ulong *)(param_1 + 0x28) - uVar7 * uVar4;
      uVar8 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
      if (uVar8 < uVar7 || uVar8 - uVar7 == 0) goto LAB_00effd3c;
      pfVar1 = (float *)(*(long *)(param_1 + 0x10) + uVar7 * 0xc);
    }
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *pfVar1;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - pfVar1[1];
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) - pfVar1[2];
  }
  uVar7 = uVar4 + 1;
  *(ulong *)(param_1 + 0x30) = uVar7;
  if (uVar2 < uVar7) {
    uVar7 = *(long *)(param_1 + 0x28) + 1;
    uVar8 = 0;
    if (uVar2 != 0) {
      uVar8 = uVar7 / uVar2;
    }
    lVar5 = uVar7 - uVar8 * uVar2;
    *(long *)(param_1 + 0x28) = lVar5;
    *(ulong *)(param_1 + 0x30) = uVar4;
    uVar7 = uVar4;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x28);
  }
  uVar7 = (lVar5 + uVar7) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar7 / uVar2;
  }
  uVar7 = uVar7 - uVar4 * uVar2;
  uVar2 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
  if (uVar7 <= uVar2 && uVar2 - uVar7 != 0) {
    uVar6 = *(undefined8 *)param_2;
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x10) + uVar7 * 0xc);
    *(float *)(puVar3 + 1) = param_2[2];
    *puVar3 = uVar6;
    uVar2 = *(ulong *)(param_1 + 0x30);
    uVar7 = *(ulong *)(param_1 + 8);
    *(float *)(param_1 + 0x38) = *param_2 + *(float *)(param_1 + 0x38);
    uVar8 = (uVar2 + *(long *)(param_1 + 0x28)) - 1;
    *(float *)(param_1 + 0x3c) = param_2[1] + *(float *)(param_1 + 0x3c);
    uVar4 = 0;
    if (uVar7 != 0) {
      uVar4 = uVar8 / uVar7;
    }
    *(float *)(param_1 + 0x40) = param_2[2] + *(float *)(param_1 + 0x40);
    if ((uVar8 == uVar4 * uVar7) && (uVar2 == uVar7)) {
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      if (uVar2 != 0) {
        uVar4 = 0;
        fVar10 = 0.0;
        fVar11 = 0.0;
        fVar12 = 0.0;
        uVar7 = uVar2;
        do {
          if (uVar4 < uVar2) {
            uVar8 = *(long *)(param_1 + 0x28) + -1 + uVar7;
            uVar9 = 0;
            if (uVar2 != 0) {
              uVar9 = uVar8 / uVar2;
            }
            uVar8 = uVar8 - uVar9 * uVar2;
            uVar9 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 2) *
                    -0x5555555555555555;
            if (uVar9 < uVar8 || uVar9 - uVar8 == 0) goto LAB_00effd3c;
            pfVar1 = (float *)(*(long *)(param_1 + 0x10) + uVar8 * 0xc);
          }
          else {
            pfVar1 = (float *)(*(long *)(param_1 + 0x18) + -0xc);
          }
          uVar7 = uVar7 - 1;
          uVar4 = uVar4 + 1;
          fVar12 = *pfVar1 + fVar12;
          *(float *)(param_1 + 0x38) = fVar12;
          fVar11 = pfVar1[1] + fVar11;
          *(float *)(param_1 + 0x3c) = fVar11;
          fVar10 = pfVar1[2] + fVar10;
          *(float *)(param_1 + 0x40) = fVar10;
        } while (uVar7 != 0);
      }
    }
    return;
  }
LAB_00effd3c:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8(param_1 + 0x10);
}


// ==== 00effd44  FUN_00effd44  size=1192

float FUN_00effd44(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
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
  undefined8 uVar26;
  
  uVar10 = *(ulong *)(param_1 + 0x30);
  if (uVar10 < 0xc) {
    uVar16 = NEON_rev64(*(undefined8 *)(*(long *)(param_1 + 0x18) + -0xc),4);
    return (float)((ulong)uVar16 >> 0x20);
  }
  lVar2 = *(long *)(param_1 + 0x18);
  uVar6 = *(ulong *)(param_1 + 8);
  uVar4 = (uVar10 + *(long *)(param_1 + 0x28)) - 1;
  uVar5 = 0;
  if (uVar6 != 0) {
    uVar5 = uVar4 / uVar6;
  }
  uVar4 = uVar4 - uVar5 * uVar6;
  uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
  if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
    uVar7 = *(ulong *)(param_1 + 8);
    uVar6 = (uVar10 + *(long *)(param_1 + 0x28)) - 2;
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar6 / uVar7;
    }
    uVar6 = uVar6 - uVar5 * uVar7;
    uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
    if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
      uVar8 = *(ulong *)(param_1 + 8);
      uVar7 = (uVar10 + *(long *)(param_1 + 0x28)) - 3;
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar7 / uVar8;
      }
      uVar7 = uVar7 - uVar5 * uVar8;
      uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
      if (uVar7 <= uVar5 && uVar5 - uVar7 != 0) {
        uVar8 = *(ulong *)(param_1 + 8);
        uVar9 = (uVar10 + *(long *)(param_1 + 0x28)) - 4;
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        uVar9 = uVar9 - uVar5 * uVar8;
        uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
        if (uVar9 <= uVar5 && uVar5 - uVar9 != 0) {
          uVar1 = *(ulong *)(param_1 + 8);
          uVar8 = (uVar10 + *(long *)(param_1 + 0x28)) - 5;
          uVar5 = 0;
          if (uVar1 != 0) {
            uVar5 = uVar8 / uVar1;
          }
          uVar8 = uVar8 - uVar5 * uVar1;
          uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
          if (uVar8 <= uVar5 && uVar5 - uVar8 != 0) {
            uVar3 = *(ulong *)(param_1 + 8);
            uVar1 = (uVar10 + *(long *)(param_1 + 0x28)) - 6;
            uVar5 = 0;
            if (uVar3 != 0) {
              uVar5 = uVar1 / uVar3;
            }
            uVar1 = uVar1 - uVar5 * uVar3;
            uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
            if (uVar1 <= uVar5 && uVar5 - uVar1 != 0) {
              uVar11 = *(ulong *)(param_1 + 8);
              uVar3 = (uVar10 + *(long *)(param_1 + 0x28)) - 7;
              uVar5 = 0;
              if (uVar11 != 0) {
                uVar5 = uVar3 / uVar11;
              }
              uVar3 = uVar3 - uVar5 * uVar11;
              uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
              if (uVar3 <= uVar5 && uVar5 - uVar3 != 0) {
                uVar12 = *(ulong *)(param_1 + 8);
                uVar11 = (uVar10 + *(long *)(param_1 + 0x28)) - 8;
                uVar5 = 0;
                if (uVar12 != 0) {
                  uVar5 = uVar11 / uVar12;
                }
                uVar11 = uVar11 - uVar5 * uVar12;
                uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
                if (uVar11 <= uVar5 && uVar5 - uVar11 != 0) {
                  uVar13 = *(ulong *)(param_1 + 8);
                  uVar12 = (uVar10 + *(long *)(param_1 + 0x28)) - 9;
                  uVar5 = 0;
                  if (uVar13 != 0) {
                    uVar5 = uVar12 / uVar13;
                  }
                  uVar12 = uVar12 - uVar5 * uVar13;
                  uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
                  if (uVar12 <= uVar5 && uVar5 - uVar12 != 0) {
                    uVar14 = *(ulong *)(param_1 + 8);
                    uVar13 = (uVar10 + *(long *)(param_1 + 0x28)) - 10;
                    uVar5 = 0;
                    if (uVar14 != 0) {
                      uVar5 = uVar13 / uVar14;
                    }
                    uVar13 = uVar13 - uVar5 * uVar14;
                    uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
                    if (uVar13 <= uVar5 && uVar5 - uVar13 != 0) {
                      uVar15 = *(ulong *)(param_1 + 8);
                      uVar14 = (uVar10 + *(long *)(param_1 + 0x28)) - 0xb;
                      uVar5 = 0;
                      if (uVar15 != 0) {
                        uVar5 = uVar14 / uVar15;
                      }
                      uVar14 = uVar14 - uVar5 * uVar15;
                      uVar5 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
                      if (uVar14 <= uVar5 && uVar5 - uVar14 != 0) {
                        uVar15 = *(ulong *)(param_1 + 8);
                        uVar5 = (uVar10 + *(long *)(param_1 + 0x28)) - 0xc;
                        uVar10 = 0;
                        if (uVar15 != 0) {
                          uVar10 = uVar5 / uVar15;
                        }
                        uVar5 = uVar5 - uVar10 * uVar15;
                        uVar10 = (lVar2 - *(long *)(param_1 + 0x10) >> 2) * -0x5555555555555555;
                        if (uVar5 <= uVar10 && uVar10 - uVar5 != 0) {
                          uVar19 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar6 * 0xc);
                          uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar8 * 0xc);
                          uVar21 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar11 * 0xc);
                          uVar24 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar4 * 0xc);
                          uVar25 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar9 * 0xc);
                          uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar1 * 0xc);
                          uVar26 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar3 * 0xc);
                          uVar22 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar13 * 0xc);
                          uVar20 = NEON_rev64(CONCAT44((float)((ulong)uVar19 >> 0x20) * 0.03147 +
                                                       (float)((ulong)uVar24 >> 0x20) * 0.03846,
                                                       (float)uVar19 * 0.03147 +
                                                       (float)uVar24 * 0.03846),4);
                          uVar19 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar12 * 0xc);
                          uVar23 = NEON_rev64(CONCAT44((float)((ulong)uVar25 >> 0x20) * 0.01748,
                                                       (float)uVar25 * 0.01748),4);
                          uVar24 = NEON_rev64(CONCAT44((float)((ulong)uVar16 >> 0x20) * 0.01049,
                                                       (float)uVar16 * 0.01049),4);
                          uVar18 = NEON_rev64(CONCAT44((float)((ulong)uVar17 >> 0x20) * 0.0035,
                                                       (float)uVar17 * 0.0035),4);
                          uVar26 = NEON_rev64(CONCAT44((float)((ulong)uVar26 >> 0x20) * 0.0035,
                                                       (float)uVar26 * 0.0035),4);
                          uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar14 * 0xc);
                          uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar5 * 0xc);
                          uVar25 = NEON_rev64(CONCAT44((float)((ulong)uVar21 >> 0x20) * 0.01049,
                                                       (float)uVar21 * 0.01049),4);
                          uVar21 = NEON_rev64(CONCAT44((float)((ulong)uVar19 >> 0x20) * 0.01748,
                                                       (float)uVar19 * 0.01748),4);
                          uVar19 = NEON_rev64(CONCAT44((float)((ulong)uVar22 >> 0x20) * 0.02448,
                                                       (float)uVar22 * 0.02448),4);
                          uVar17 = NEON_rev64(CONCAT44((float)((ulong)uVar17 >> 0x20) * 0.03147,
                                                       (float)uVar17 * 0.03147),4);
                          uVar16 = NEON_rev64(CONCAT44((float)((ulong)uVar16 >> 0x20) * 0.03846,
                                                       (float)uVar16 * 0.03846),4);
                          return (((((((float)((ulong)uVar20 >> 0x20) +
                                       *(float *)(*(long *)(param_1 + 0x10) + uVar7 * 0xc) * 0.02448
                                       + (float)((ulong)uVar23 >> 0x20) +
                                       (float)((ulong)uVar24 >> 0x20) +
                                      (float)((ulong)uVar18 >> 0x20)) -
                                     (float)((ulong)uVar26 >> 0x20)) -
                                    (float)((ulong)uVar25 >> 0x20)) - (float)((ulong)uVar21 >> 0x20)
                                   ) - (float)((ulong)uVar19 >> 0x20)) -
                                 (float)((ulong)uVar17 >> 0x20)) - (float)((ulong)uVar16 >> 0x20);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8(param_1 + 0x10);
}


// ==== 00f001ec  FUN_00f001ec  size=416

void FUN_00f001ec(long param_1,long param_2)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  
  if (*(double *)(param_1 + 0x1338) <= 0.0) {
    if (2 < (*(uint *)(PTR_PTR_019a2748 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2748,*(undefined8 *)(PTR_PTR_019a2748 + 8),
                         "skipping AccelUpdate: No previous gyro sample",0x2d);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x78) != '\0') {
      dVar11 = *(double *)(param_2 + 8) - *(double *)(param_1 + 0x1290);
      uVar1 = FUN_00f0861c(dVar11,param_1 + 0x1708,param_2 + 0x18,param_1 + 0x1348,param_1 + 0x14b8,
                           param_1 + 0x1478);
      if (((uVar1 & 1) == 0) && ((PTR_PTR_019a2748[0x10] & 0xf) != 0)) {
        FUN_006e0c30(dVar11,*(undefined8 *)(param_2 + 8),PTR_PTR_019a2748,1,
                     "unable to perform accel update; deltaT = {:.3f}, smoothed sampleTime = {:.3f}"
                     ,0x4d);
      }
    }
    fVar8 = *(float *)(param_1 + 0x1478);
    fVar2 = *(float *)(param_2 + 0x18);
    fVar3 = *(float *)(param_2 + 0x1c);
    fVar7 = *(float *)(param_1 + 0x1484);
    fVar5 = *(float *)(param_2 + 0x20);
    fVar9 = *(float *)(param_1 + 0x147c);
    fVar10 = *(float *)(param_1 + 0x1480);
    fVar12 = (fVar5 + fVar9 * (fVar2 + fVar7 * fVar8 * 0.0)) - fVar10 * fVar3;
    fVar6 = ((fVar7 * 0.0 - fVar2 * fVar8) - fVar9 * fVar3) - fVar10 * fVar5;
    fVar4 = fVar10 + ((fVar5 + fVar7 * fVar3 * fVar8) - fVar9 * fVar2) * 0.0;
    fVar2 = fVar2 + fVar10 * (fVar9 + (fVar3 * fVar7 - fVar5 * fVar8) * 0.0);
    *(float *)(param_1 + 0x14a0) =
         (fVar9 + fVar4 * ((fVar7 * fVar12 - fVar8 * fVar6) - fVar2 * fVar10)) -
         *(float *)(param_1 + 0x1458);
    *(float *)(param_1 + 0x14a4) =
         ((fVar7 + fVar2 * (fVar10 * fVar12 - fVar9 * fVar6)) - fVar4 * fVar8) -
         *(float *)(param_1 + 0x145c);
    *(float *)(param_1 + 0x14a8) =
         (fVar7 + fVar4 * (fVar8 + fVar2 * (fVar12 * -fVar9 - fVar10 * fVar6))) -
         *(float *)(param_1 + 0x1460);
  }
  return;
}


// ==== 00f0038c  FUN_00f0038c  size=920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f0038c(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
                 long param_5,long param_6)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((*(char *)(param_5 + 0x78) == '\0') ||
     (uVar4 = FUN_00f09570(param_5 + 0x1708), (uVar4 & 1) != 0)) {
    dVar10 = *(double *)(param_5 + 0x13e0);
    lVar1 = param_5 + 0x15f8;
    iVar3 = FUN_00f013a4(*(double *)(param_6 + 8) - dVar10,lVar1,param_6);
    fVar8 = SUB84(dVar10,0);
    fVar5 = (float)FUN_00f02264(lVar1);
    *(int *)(param_5 + 0x15f4) = *(int *)(param_5 + 0x15f4) + 1;
    if (iVar3 != 0) {
      if (iVar3 == 2) {
        fVar6 = *(float *)(param_5 + 0x1484);
        fVar11 = *(float *)(param_5 + 0x1478);
        fVar9 = *(float *)(param_5 + 0x1480);
        fVar13 = *(float *)(param_5 + 0x147c);
        fVar14 = (fVar8 + fVar9 * (param_4 + fVar11 * fVar5 * fVar6)) - fVar13 * param_3;
        fVar12 = param_3 + fVar11 * (fVar8 + fVar6 * (param_4 * fVar13 - fVar5 * fVar9));
        fVar7 = param_3 + fVar6 * ((param_4 + fVar9 * fVar5 * fVar13) - fVar11 * fVar8);
        fVar9 = ((param_4 * fVar6 - fVar5 * fVar11) - fVar13 * fVar8) - fVar9 * param_3;
        fVar11 = SQRT(fVar9 + fVar9 * (fVar7 + fVar7 * (fVar14 + fVar14 * fVar12 * fVar12)));
        fVar6 = 1.0 / fVar11;
        if (fVar11 == 0.0) {
          fVar6 = fVar11;
        }
        *(float *)(param_5 + 0x1484) = fVar9 * fVar6;
        *(float *)(param_5 + 0x1478) = fVar14 * fVar6;
        *(float *)(param_5 + 0x147c) = fVar12 * fVar6;
        *(float *)(param_5 + 0x1480) = fVar7 * fVar6;
        FUN_00f021bc(lVar1,param_5 + 0x1468);
        param_3 = param_3 + param_3 * (fVar5 + fVar5 * fVar8 * fVar8);
        if (0.0037 <= param_3) {
          param_3 = SQRT(param_3);
          fVar6 = atan2f(param_3,param_4);
          fVar5 = fVar6 + -3.1415927;
          if (0.0 <= param_4) {
            fVar5 = fVar6;
          }
          param_3 = (fVar5 + fVar5) / param_3;
        }
        else {
          param_3 = -2.0;
          if (0.0 <= param_4) {
            param_3 = 2.0;
          }
          if (param_4 == 0.0) {
            param_3 = 0.0;
          }
        }
                    /* WARNING: Could not recover jumptable at 0x00f00720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(long **)(param_5 + 8) + 0x70))(ABS(fVar8 * param_3));
        return;
      }
      if (iVar3 == 1) {
        fVar6 = *(float *)(param_5 + 0x1484);
        fVar11 = *(float *)(param_5 + 0x1478);
        fVar9 = *(float *)(param_5 + 0x1480);
        fVar13 = *(float *)(param_5 + 0x147c);
        fVar14 = (fVar8 + fVar9 * (param_4 + fVar11 * fVar5 * fVar6)) - fVar13 * param_3;
        fVar12 = param_3 + fVar11 * (fVar8 + fVar6 * (param_4 * fVar13 - fVar5 * fVar9));
        fVar7 = param_3 + fVar6 * ((param_4 + fVar9 * fVar5 * fVar13) - fVar11 * fVar8);
        fVar9 = ((param_4 * fVar6 - fVar5 * fVar11) - fVar13 * fVar8) - fVar9 * param_3;
        fVar11 = SQRT(fVar9 + fVar9 * (fVar7 + fVar7 * (fVar14 + fVar14 * fVar12 * fVar12)));
        fVar6 = 1.0 / fVar11;
        if (fVar11 == 0.0) {
          fVar6 = fVar11;
        }
        *(float *)(param_5 + 0x1484) = fVar9 * fVar6;
        *(float *)(param_5 + 0x1478) = fVar14 * fVar6;
        *(float *)(param_5 + 0x147c) = fVar12 * fVar6;
        *(float *)(param_5 + 0x1480) = fVar7 * fVar6;
        FUN_00f021bc(lVar1,param_5 + 0x1468);
        fVar6 = *(float *)(param_5 + 0x15d8);
        fVar7 = *(float *)(param_5 + 0x15e4);
        fVar9 = *(float *)(param_5 + 0x15e0);
        fVar11 = *(float *)(param_5 + 0x15dc);
        dVar10 = *(double *)(param_5 + 0x15e8);
        iVar3 = *(int *)(param_5 + 0x15f0) + 1;
        *(float *)(param_5 + 0x15d8) =
             (fVar8 + fVar9 * (param_4 + fVar6 * fVar5 * fVar7)) - fVar11 * param_3;
        *(float *)(param_5 + 0x15dc) =
             param_3 + fVar6 * (fVar8 + fVar7 * (param_4 * fVar11 - fVar5 * fVar9));
        *(float *)(param_5 + 0x15e0) =
             param_3 + fVar7 * ((param_4 + fVar9 * fVar5 * fVar11) - fVar6 * fVar8);
        *(float *)(param_5 + 0x15e4) =
             ((param_4 * fVar7 - fVar5 * fVar6) - fVar11 * fVar8) - fVar9 * param_3;
        *(int *)(param_5 + 0x15f0) = iVar3;
        if ((dVar10 < 0.0) ||
           (*(double *)(param_5 + 0x160) < *(double *)(param_5 + 0x13b8) - dVar10)) {
          if (0.0 <= dVar10) {
            (**(code **)(**(long **)(param_5 + 8) + 0x78))
                      ((float)iVar3 / (float)*(int *)(param_5 + 0x15f4),*(long **)(param_5 + 8),
                       (undefined8 *)(param_5 + 0x15d8));
          }
          uVar2 = _DAT_00415c70;
          *(undefined8 *)(param_5 + 0x15e0) = _UNK_00415c78;
          *(undefined8 *)(param_5 + 0x15d8) = uVar2;
          *(undefined8 *)(param_5 + 0x15f0) = 0;
          *(undefined8 *)(param_5 + 0x15e8) = *(undefined8 *)(param_5 + 0x13b8);
        }
      }
      else if ((PTR_PTR_019a2748[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2748,*(undefined8 *)(PTR_PTR_019a2748 + 8),
                           "mag update unrecognized return code",0x23);
        return;
      }
    }
  }
  return;
}


// ==== 00f00724  FUN_00f00724  size=40

void FUN_00f00724(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2770 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f0074c  FUN_00f0074c  size=52

void FUN_00f0074c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2770 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00f00780  FUN_00f00780  size=40

void FUN_00f00780(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2760 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f007a8  FUN_00f007a8  size=52

void FUN_00f007a8(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2760 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00f007dc  FUN_00f007dc  size=40

void FUN_00f007dc(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2788 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f00804  FUN_00f00804  size=40

void FUN_00f00804(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2790 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f0082c  FUN_00f0082c  size=52

void FUN_00f0082c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2788 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00f00860  FUN_00f00860  size=192

void FUN_00f00860(undefined8 *param_1)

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
    uVar4 = 0x2e;
  }
  else {
    if (uVar2 != 2) goto LAB_00f008c8;
    uVar4 = 0x5d;
  }
  param_1[4] = uVar4;
LAB_00f008c8:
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


// ==== 00f00920  FUN_00f00920  size=52

void FUN_00f00920(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a2790 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00f00a10  FUN_00f00a10  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f00a10(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  local_120[0] = param_5 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120[1] = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f00a80 to 00f00aab has its CatchHandler @ 00f00af0 */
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


// ==== 00f00b10  FUN_00f00b10  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f00b10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,ulong param_8)

{
  long lVar1;
  undefined *puVar2;
  ulong local_150 [3];
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_150[0] = param_8 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_150[1] = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f00b94 to 00f00bbf has its CatchHandler @ 00f00c04 */
  local_150[2] = param_1;
  local_130 = param_2;
  local_120 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_6,param_7,0xaaa2,local_150,0);
  thunk_FUN_01849690(param_5,*param_4,param_4[1],local_e0,local_d8);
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


// ==== 00f00c24  FUN_00f00c24  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f00c24(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  local_120[0] = param_5 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120[1] = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f00c94 to 00f00cbf has its CatchHandler @ 00f00d04 */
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


// ==== 00f00d24  FUN_00f00d24  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f00d24(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,
                 ulong param_9,ulong param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  ulong uStack_140;
  undefined8 local_138;
  ulong uStack_130;
  undefined8 local_128;
  ulong local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  uStack_140 = param_8 & 1;
  uStack_130 = param_9 & 1;
  local_120 = param_10 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_168 = 0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f00db8 to 00f00de7 has its CatchHandler @ 00f00e2c */
  local_170 = param_7;
  local_160 = param_1;
  local_150 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0x777aa3,&local_170,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00f00e4c  FUN_00f00e4c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f00e4c(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  undefined *puVar2;
  ulong local_130 [3];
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
  local_130[0] = param_6 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_130[1] = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f00ec0 to 00f00eeb has its CatchHandler @ 00f00f30 */
  local_130[2] = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa2,local_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 00f00ff8  FUN_00f00ff8  size=8

void FUN_00f00ff8(long param_1)

{
  FUN_00f01000(param_1 + 0x10);
  return;
}


// ==== 00f01000  FUN_00f01000  size=228

void FUN_00f01000(ulong *param_1,ulong *param_2)

{
  float fVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*param_1 == 0) {
    uVar2 = *param_2;
    *(int *)(param_1 + 5) = (int)param_2[1];
    param_1[4] = uVar2;
    uVar2 = *param_2;
    *(int *)((long)param_1 + 0x34) = (int)param_2[1];
    *(ulong *)((long)param_1 + 0x2c) = uVar2;
  }
  else {
    uVar2 = param_1[4];
    uVar5 = *param_2;
    fVar1 = *(float *)(param_2 + 1);
    if (*(float *)(param_2 + 1) <= *(float *)(param_1 + 5)) {
      fVar1 = *(float *)(param_1 + 5);
    }
    param_1[4] = uVar2 ^ (uVar2 ^ uVar5) &
                         CONCAT44(-(uint)((float)(uVar2 >> 0x20) < (float)(uVar5 >> 0x20)),
                                  -(uint)((float)uVar2 < (float)uVar5));
    *(float *)(param_1 + 5) = fVar1;
    uVar5 = *(ulong *)((long)param_1 + 0x2c);
    uVar2 = *param_2;
    fVar1 = *(float *)(param_2 + 1);
    if (*(float *)((long)param_1 + 0x34) <= *(float *)(param_2 + 1)) {
      fVar1 = *(float *)((long)param_1 + 0x34);
    }
    *(ulong *)((long)param_1 + 0x2c) =
         uVar2 ^ (uVar2 ^ uVar5) &
                 ~CONCAT44(-(uint)((float)(uVar2 >> 0x20) < (float)(uVar5 >> 0x20)),
                           -(uint)((float)uVar2 < (float)uVar5));
    *(float *)((long)param_1 + 0x34) = fVar1;
  }
  uVar2 = *param_1 + 1;
  fVar8 = 1.0 / (float)uVar2;
  fVar4 = (float)param_1[1];
  fVar1 = (float)*param_2 - fVar4;
  fVar6 = (float)(param_1[1] >> 0x20);
  fVar3 = (float)(*param_2 >> 0x20) - fVar6;
  fVar7 = *(float *)(param_2 + 1) - *(float *)(param_1 + 2);
  fVar4 = fVar4 + fVar1 * fVar8;
  fVar6 = fVar6 + fVar3 * fVar8;
  fVar8 = fVar8 + fVar7 * *(float *)(param_1 + 2);
  *param_1 = uVar2;
  param_1[1] = CONCAT44(fVar6,fVar4);
  *(float *)(param_1 + 2) = fVar8;
  fVar9 = *(float *)(param_2 + 1);
  *(ulong *)((long)param_1 + 0x14) =
       CONCAT44((float)((ulong)*(undefined8 *)((long)param_1 + 0x14) >> 0x20) +
                fVar3 * ((float)(*param_2 >> 0x20) - fVar6),
                (float)*(undefined8 *)((long)param_1 + 0x14) + fVar1 * ((float)*param_2 - fVar4));
  *(float *)((long)param_1 + 0x1c) = fVar7 + (fVar9 - fVar8) * *(float *)((long)param_1 + 0x1c);
  return;
}


// ==== 00f010e4  FUN_00f010e4  size=176

undefined4 FUN_00f010e4(uint *param_1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  
  if ((0 < (int)*param_1) && (uVar1 = *(ulong *)(param_1 + 4), *param_1 <= uVar1)) {
    fVar2 = (float)param_1[1];
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    if (0.0 < fVar2) {
      fVar3 = 1.0 / (float)(uVar1 - 1);
      if (fVar2 <= fVar3 * (float)param_1[0xb]) {
        return 0;
      }
      if (fVar2 <= fVar3 * (float)param_1[10]) {
        return 0;
      }
      if (fVar2 <= fVar3 * (float)param_1[9]) {
        return 0;
      }
    }
    if (((float)param_1[2] <= 0.0) ||
       (SQRT((float)param_1[8] +
             (float)param_1[8] *
             ((float)param_1[6] + (float)param_1[6] * (float)param_1[7] * (float)param_1[7])) <
        (float)param_1[2])) {
      return 1;
    }
  }
  return 0;
}


// ==== 00f01194  FUN_00f01194  size=36

bool FUN_00f01194(uint *param_1)

{
  if (0 < (int)*param_1) {
    return (ulong)*param_1 <= *(ulong *)(param_1 + 4);
  }
  return false;
}


// ==== 00f011b8  FUN_00f011b8  size=20

void FUN_00f011b8(long param_1)

{
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}


// ==== 00f013a4  FUN_00f013a4  size=888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f013a4(double param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar11 = _DAT_00415c70;
  *(undefined8 *)(param_2 + 0xb0) = _UNK_00415c78;
  *(undefined8 *)(param_2 + 0xa8) = uVar11;
  puVar2 = PTR_PTR_019a27a0;
  if (*(char *)(*(long *)(param_2 + 0x80) + 0x75) == '\0') {
    if ((*(uint *)(PTR_PTR_019a27a0 + 0x10) & 0xf) < 3) {
      return 0;
    }
    if (((DAT_019ce5e0 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019ce5e0), iVar4 != 0)) {
      DAT_019ce5f8 = _UNK_0040ef08;
      DAT_019ce5f0 = _DAT_0040ef00;
      FUN_01921464(&DAT_019ce5e0);
    }
    lVar6 = FUN_018f5418();
    lVar10 = DAT_019ce5f0;
    if (lVar6 < DAT_019ce5f0) {
      return 0;
    }
    lVar6 = FUN_0192a4f0(DAT_019ce5f0,DAT_019ce5f8 + lVar6);
    if (lVar6 != lVar10) {
      return 0;
    }
    uVar11 = *(undefined8 *)puVar2;
    uVar12 = *(undefined8 *)(puVar2 + 8);
    pcVar8 = "mag correction disabled";
    uVar7 = 3;
    uVar9 = 0x17;
  }
  else {
    if (0.0 < param_1) {
      if ((*(char *)(*(long *)(param_2 + 0x80) + 0xa8) != '\0') &&
         (uVar5 = FUN_00f04820(*(undefined8 *)(param_2 + 0x78)), (uVar5 & 1) == 0)) {
        FUN_00f02bbc(param_2,*(long *)(param_2 + 0x88) + 0x10,param_3 + 0x18);
        uVar5 = FUN_00f030a4(param_2);
        puVar2 = PTR_PTR_019a27a0;
        if ((uVar5 & 1) == 0) {
          if ((*(uint *)(PTR_PTR_019a27a0 + 0x10) & 0xf) < 3) {
            return 0;
          }
          if (((DAT_019ce5e8 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019ce5e8), iVar4 != 0)) {
            DAT_019ce608 = _UNK_0040fba8;
            DAT_019ce600 = _DAT_0040fba0;
            FUN_01921464(&DAT_019ce5e8);
          }
          lVar6 = FUN_018f5418();
          lVar10 = DAT_019ce600;
          if (lVar6 < DAT_019ce600) {
            return 0;
          }
          lVar6 = FUN_0192a4f0(DAT_019ce600,DAT_019ce608 + lVar6);
          if (lVar6 != lVar10) {
            return 0;
          }
          uVar11 = *(undefined8 *)puVar2;
          uVar12 = *(undefined8 *)(puVar2 + 8);
          pcVar8 = "calibration not confirmed";
          uVar7 = 3;
          uVar9 = 0x19;
          goto LAB_00f01530;
        }
      }
      if ((-1 < (int)*(uint *)(param_2 + 0xd0)) &&
         (puVar1 = (undefined8 *)
                   (*(long *)(param_2 + 0xb8) + (ulong)*(uint *)(param_2 + 0xd0) * 0x20),
         *(int *)((long)puVar1 + 0x1c) < 0)) {
        uVar15 = puVar1[1];
        uVar13 = *puVar1;
        uVar7 = puVar1[3];
        uVar11 = puVar1[2];
        lVar10 = *(long *)(param_2 + 0xc0);
        uVar14 = *(undefined8 *)(lVar10 + -0x20);
        uVar9 = *(undefined8 *)(lVar10 + -8);
        uVar12 = *(undefined8 *)(lVar10 + -0x10);
        puVar1[1] = *(undefined8 *)(lVar10 + -0x18);
        *puVar1 = uVar14;
        puVar1[3] = uVar9;
        puVar1[2] = uVar12;
        *(undefined8 *)(lVar10 + -0x18) = uVar15;
        *(undefined8 *)(lVar10 + -0x20) = uVar13;
        *(undefined8 *)(lVar10 + -8) = uVar7;
        *(undefined8 *)(lVar10 + -0x10) = uVar11;
        *(undefined4 *)(param_2 + 0xd0) = 0xffffffff;
        *(long *)(param_2 + 0xc0) = *(long *)(param_2 + 0xc0) + -0x20;
      }
      iVar4 = *(int *)(param_2 + 0x90);
      if (iVar4 == 2) {
        iVar4 = FUN_00f01cd8(param_2,param_3);
        *(undefined8 *)(param_2 + 0x100) = 0;
        *(undefined8 *)(param_2 + 0x108) = 0;
        if (iVar4 == 2) {
          *(undefined4 *)(param_2 + 0x90) = 0;
          *(undefined8 *)(param_2 + 0xc0) = *(undefined8 *)(param_2 + 0xb8);
          *(undefined4 *)(param_2 + 0xd0) = 0xffffffff;
          return 0;
        }
        if (iVar4 == 1) {
          *(undefined4 *)(param_2 + 0x90) = 2;
          return 0;
        }
        if (iVar4 != 0) {
          if ((PTR_PTR_019a27a0[0x10] & 0xf) != 0) {
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a27a0,
                               *(undefined8 *)(PTR_PTR_019a27a0 + 8),
                               "snap correction unrecognized rc",0x1f);
          }
          *(undefined4 *)(param_2 + 0x90) = 0;
          return 0;
        }
        if (2 < (*(uint *)(PTR_PTR_019a27a0 + 0x10) & 0xf)) {
          FUN_006e0c30(*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10),PTR_PTR_019a27a0
                       ,3,"snap correction {} {}",0x15);
        }
        *(undefined4 *)(param_2 + 0x90) = 0;
        return 2;
      }
      if (iVar4 == 1) {
        return 0;
      }
      if (iVar4 != 0) {
        if ((PTR_PTR_019a27a0[0x10] & 0xf) == 0) {
          return 0;
        }
        FUN_006e48d0(PTR_PTR_019a27a0,1,"unrecognized gyro state {}",0x1a,(long)iVar4);
        return 0;
      }
      uVar3 = FUN_00f0171c(param_1,param_2,param_3);
      return uVar3 & 1;
    }
    if ((PTR_PTR_019a27a0[0x10] & 0xf) == 0) {
      return 0;
    }
    uVar11 = *(undefined8 *)PTR_PTR_019a27a0;
    uVar12 = *(undefined8 *)(PTR_PTR_019a27a0 + 8);
    pcVar8 = "sample timestamp out of order";
    uVar7 = 1;
    uVar9 = 0x1d;
  }
LAB_00f01530:
  thunk_FUN_01849690(uVar7,uVar11,uVar12,pcVar8,uVar9);
  return 0;
}


// ==== 00f0171c  FUN_00f0171c  size=1468

undefined8 FUN_00f0171c(double param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  float fVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  ulong uVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_110;
  undefined4 uStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  float local_48;
  float fStack_44;
  
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0x3f80000000000000;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  fStack_a8 = 0.0;
  local_b0 = 0;
  uStack_9c = 0;
  fStack_a4 = 0.0;
  uStack_a0 = 0;
  dVar23 = *(double *)(param_3 + 8) +
           DAT_004189b0 * (double)(long)*(int *)(*(long *)(param_2 + 0x80) + 0x7c);
  uVar6 = FUN_00f02288(dVar23,param_2,&local_f0);
  if (param_1 <= 0.0) {
    return 0;
  }
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  fVar16 = (float)local_e0;
  fVar15 = local_e0._4_4_;
  fVar19 = (float)local_d8;
  fVar4 = local_d8._4_4_;
  fVar14 = *(float *)(param_3 + 0x18);
  fVar17 = *(float *)(param_3 + 0x1c);
  fVar20 = *(float *)(param_3 + 0x20);
  fVar28 = (local_e0._4_4_ + fVar20 * ((float)local_e0 + local_d8._4_4_ * fVar14 * 0.0)) -
           fVar17 * (float)local_d8;
  fVar24 = ((local_d8._4_4_ * 0.0 - (float)local_e0 * fVar14) - fVar17 * local_e0._4_4_) -
           fVar20 * (float)local_d8;
  fVar18 = ((float)local_e0 + fVar17 * local_d8._4_4_ * fVar20) - fVar14 * local_e0._4_4_;
  fVar25 = (float)local_d8 +
           fVar14 * (local_e0._4_4_ + (local_d8._4_4_ * fVar17 - (float)local_e0 * fVar20) * 0.0);
  fVar27 = (float)local_d8 + fVar18 * 0.0;
  fVar17 = (float)local_e0 + fVar25 * (fVar28 * -local_e0._4_4_ - (float)local_d8 * fVar24);
  uVar6 = (ulong)(uint)fVar17;
  fVar14 = local_e0._4_4_ +
           fVar27 * ((local_d8._4_4_ * fVar28 - (float)local_e0 * fVar24) - fVar25 * (float)local_d8
                    );
  fVar20 = local_d8._4_4_ + fVar27 * fVar17;
  fVar17 = (float)FUN_00f07f78(*(undefined8 *)(param_2 + 0x78),(float *)(param_3 + 0x18));
  if (fVar14 * fVar14 + fVar20 * fVar20 < 1e-12) {
    return 0;
  }
  fVar28 = (fVar4 + fVar25 * (fVar19 * fVar28 - fVar15 * fVar24)) - fVar27 * fVar16;
  lVar12 = *(long *)(param_2 + 0x80);
  fVar27 = SQRT(fVar20 * fVar20 + fVar28 + fVar28 * fVar14 * fVar14);
  fVar24 = SQRT(fStack_a4 + fStack_a4 * (local_b0._4_4_ + local_b0._4_4_ * fStack_a8 * fStack_a8));
  fVar25 = 1.0 / fVar27;
  if (fVar27 == 0.0) {
    fVar25 = fVar27;
  }
  if (*(float *)(lVar12 + 0xe4) < fVar24) {
    return 0;
  }
  uVar22 = uVar6;
  if ((int)*(uint *)(param_2 + 0xd0) < 0) {
    lVar10 = *(long *)(param_2 + 0xb8);
  }
  else {
    lVar10 = *(long *)(param_2 + 0xb8);
    lVar1 = lVar10 + (ulong)*(uint *)(param_2 + 0xd0) * 0x20;
    fVar27 = fVar4 + *(float *)(lVar1 + 0x18) *
                     (fVar19 + *(float *)(lVar1 + 0x14) *
                               (fVar16 + *(float *)(lVar1 + 0xc) * fVar15 * *(float *)(lVar1 + 0x10)
                               ));
    if (fVar27 < 0.0) {
      fVar27 = -fVar27;
    }
    fVar24 = 0.0;
    if (fVar27 <= 1.0) {
      if (-1.0 <= fVar27) {
        fVar24 = acosf(fVar27);
        uVar22 = uVar6 & 0xffffffff;
        fVar24 = fVar24 + fVar24;
      }
      else {
        fVar24 = 6.2831855;
      }
    }
    if (fVar24 <= *(float *)(lVar12 + 0xd0)) goto LAB_00f01b60;
  }
  uVar21 = (undefined4)uVar22;
  puVar9 = *(undefined8 **)(param_2 + 0xc0);
  *(undefined4 *)(param_2 + 0xd0) = 0xffffffff;
  uVar3 = (long)puVar9 - lVar10;
  if (uVar3 != 0) {
    uVar13 = uVar3;
    if ((long)uVar3 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar2 = lVar10 - (long)puVar9;
    if (lVar10 - (long)puVar9 <= (long)uVar3) {
      uVar2 = uVar3;
    }
    uVar13 = uVar13 * (uVar2 >> 5);
    fVar26 = *(float *)(lVar12 + 0xd0);
    fVar27 = fVar4 + *(float *)(lVar10 + 0x18) *
                     (fVar19 + *(float *)(lVar10 + 0x14) *
                               (fVar16 + *(float *)(lVar10 + 0xc) *
                                         fVar15 * *(float *)(lVar10 + 0x10)));
    uVar2 = uVar13;
    if (uVar13 < 2) {
      uVar2 = 1;
    }
    if (fVar27 < 0.0) {
      fVar27 = -fVar27;
    }
    fVar24 = 0.0;
    if (fVar27 <= 1.0) {
      if (-1.0 <= fVar27) {
        fVar24 = acosf(fVar27);
        uVar22 = uVar6 & 0xffffffff;
        fVar24 = fVar24 + fVar24;
      }
      else {
        fVar24 = 6.2831855;
      }
    }
    uVar21 = (undefined4)uVar22;
    if (fVar26 <= fVar24) {
      iVar5 = -1;
    }
    else {
      iVar5 = 0;
      *(undefined4 *)(param_2 + 0xd0) = 0;
      fVar26 = fVar24;
    }
    if (1 < uVar13) {
      pfVar11 = (float *)(lVar10 + 0x38);
      uVar13 = 1;
      do {
        fVar27 = fVar4 + *pfVar11 *
                         (fVar19 + pfVar11[-1] * (fVar16 + pfVar11[-3] * fVar15 * pfVar11[-2]));
        if (fVar27 < 0.0) {
          fVar27 = -fVar27;
        }
        fVar24 = 0.0;
        if (fVar27 <= 1.0) {
          if (fVar27 < -1.0) {
            fVar24 = 6.2831855;
          }
          else {
            fVar24 = acosf(fVar27);
            uVar22 = uVar6 & 0xffffffff;
            fVar24 = fVar24 + fVar24;
          }
        }
        if (fVar24 < fVar26) {
          iVar5 = (int)uVar13;
          *(int *)(param_2 + 0xd0) = iVar5;
          fVar26 = fVar24;
        }
        uVar21 = (undefined4)uVar22;
        uVar13 = uVar13 + 1;
        pfVar11 = pfVar11 + 8;
      } while (uVar2 != uVar13);
    }
    if (-1 < iVar5) goto LAB_00f01b60;
  }
  if ((ulong)((long)uVar3 >> 5) < (ulong)(long)*(int *)(param_2 + 0x9c)) {
    local_100 = fVar15;
    fStack_fc = fVar19;
    local_f8 = fVar4;
    fStack_104 = fVar16;
    local_f4 = *(undefined4 *)(param_2 + 0x98);
    uStack_10c = uVar21;
    fStack_108 = fVar18;
    if (puVar9 < *(undefined8 **)(param_2 + 200)) {
      puVar7 = puVar9 + 4;
      puVar9[1] = CONCAT44(fVar16,fVar18);
      *puVar9 = CONCAT44(uVar21,fVar17);
      puVar9[3] = CONCAT44(local_f4,fVar4);
      puVar9[2] = CONCAT44(fVar19,fVar15);
      *(undefined8 **)(param_2 + 0xc0) = puVar7;
    }
    else {
      local_110 = fVar17;
      FUN_007a4828(fVar18,fVar24,fVar20 * fVar25,param_2 + 0xb8,&local_110);
      puVar7 = *(undefined8 **)(param_2 + 0xc0);
    }
    *(int *)(param_2 + 0xd0) = (int)((ulong)((long)puVar7 - *(long *)(param_2 + 0xb8)) >> 5) + -1;
  }
LAB_00f01b60:
  local_110 = 0.0;
  iVar5 = FUN_00f025b8(fVar14 * fVar25,fVar28 * fVar25,fVar20 * fVar25,param_2,&local_110,0);
  if (iVar5 == 2) {
    return 0;
  }
  if (iVar5 != 1) {
    piVar8 = (int *)(*(long *)(param_2 + 0xb8) + (long)*(int *)(param_2 + 0xd0) * 0x20 + 0x1c);
    iVar5 = *piVar8;
    lVar12 = *(long *)(param_2 + 0x80);
    if ((float)iVar5 < *(float *)(lVar12 + 0xe0)) {
      *piVar8 = iVar5 + 2;
      lVar12 = *(long *)(param_2 + 0x80);
    }
    fVar19 = *(float *)(lVar12 + 0xd8);
    fVar15 = local_110 * *(float *)(param_2 + 0x94);
    fVar16 = fVar19;
    if (fVar15 <= fVar19) {
      fVar16 = fVar15;
    }
    fVar15 = -fVar19;
    if (-fVar19 <= fVar16) {
      fVar15 = fVar16;
    }
    fVar15 = (float)((double)fVar15 * param_1);
    fVar16 = fVar15 + fVar15 * 0.0;
    if (0.0076 <= fVar16) {
      sincosf(SQRT(fVar16) * 0.5,&fStack_44,&local_48);
      fStack_44 = fStack_44 / SQRT(fVar16);
    }
    else if (fVar16 <= 0.0) {
      fStack_44 = 0.5;
      local_48 = 1.0;
    }
    else {
      local_48 = 1.0 / SQRT(fVar16 + 0.25);
      fStack_44 = local_48 * 0.5;
    }
    *(float *)(param_2 + 0xb0) = fStack_44 * 0.0;
    *(float *)(param_2 + 0xb4) = local_48;
    *(float *)(param_2 + 0xa8) = fStack_44 * 0.0;
    *(float *)(param_2 + 0xac) = fStack_44 * fVar15;
    FUN_00f023d4(dVar23,param_2);
    return 1;
  }
  lVar12 = *(long *)(param_2 + 0xb8) + (long)*(int *)(param_2 + 0xd0) * 0x20;
  *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + -1;
  return 0;
}


// ==== 00f01cd8  FUN_00f01cd8  size=1176

undefined8
FUN_00f01cd8(undefined1 param_1 [16],float param_2,float param_3,long param_4,long param_5)

{
  undefined *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_dc;
  undefined *local_d8;
  ulong local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  long local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_48;
  undefined4 local_44;
  
  uVar20 = *(undefined8 *)(*(long *)(param_4 + 0x88) + 0x18);
  uVar12 = *(undefined8 *)(*(long *)(param_4 + 0x88) + 0x10);
  fVar26 = *(float *)(param_5 + 0x18);
  local_a0._0_4_ = (float)uVar12;
  fVar19 = (float)local_a0;
  local_a0._4_4_ = (float)((ulong)uVar12 >> 0x20);
  fVar17 = local_a0._4_4_;
  uStack_98._0_4_ = (float)uVar20;
  fVar25 = (float)uStack_98;
  uStack_98._4_4_ = (float)((ulong)uVar20 >> 0x20);
  fVar18 = uStack_98._4_4_;
  fVar23 = *(float *)(param_5 + 0x1c);
  fVar24 = *(float *)(param_5 + 0x20);
  local_a0 = uVar12;
  uStack_98 = uVar20;
  fVar15 = (float)FUN_00f07f78(*(undefined8 *)(param_4 + 0x78));
  fVar16 = (float)FUN_00f027c0(&local_a0);
  if ((fVar16 < *(float *)(*(long *)(param_4 + 0x80) + 0xec)) ||
     (lVar7 = *(long *)(param_4 + 0x88),
     *(float *)(*(long *)(param_4 + 0x80) + 0xe4) <
     SQRT(*(float *)(lVar7 + 0x4c) +
          *(float *)(lVar7 + 0x4c) *
          (*(float *)(lVar7 + 0x44) +
          *(float *)(lVar7 + 0x44) * *(float *)(lVar7 + 0x48) * *(float *)(lVar7 + 0x48))))) {
    return 1;
  }
  uVar6 = FUN_00f04844(*(undefined8 *)(param_4 + 0x78));
  if ((uVar6 & 1) == 0) {
    return 2;
  }
  fVar22 = ((fVar18 * 0.0 - fVar26 * fVar19) - fVar17 * fVar23) - fVar25 * fVar24;
  fVar16 = fVar25 + ((fVar24 + fVar18 * fVar23 * fVar19) - fVar17 * fVar26) * 0.0;
  fVar21 = (fVar24 + fVar17 * (fVar26 + fVar18 * fVar19 * 0.0)) - fVar25 * fVar23;
  fVar26 = fVar26 + fVar25 * (fVar17 + (fVar23 * fVar18 - fVar24 * fVar19) * 0.0);
  fVar23 = fVar17 + fVar16 * ((fVar18 * fVar21 - fVar19 * fVar22) - fVar26 * fVar25);
  fVar24 = fVar18 + fVar16 * (fVar19 + fVar26 * (fVar21 * -fVar17 - fVar25 * fVar22));
  if (fVar23 * fVar23 + fVar24 * fVar24 < 1e-12) {
    return 2;
  }
  fVar25 = (fVar18 + fVar26 * (fVar25 * fVar21 - fVar17 * fVar22)) - fVar16 * fVar19;
  fVar17 = SQRT(fVar24 * fVar24 + fVar25 + fVar25 * fVar23 * fVar23);
  puVar1 = PTR_DAT_019a2788 + 0x10;
  *(undefined4 *)(param_4 + 0xd0) = 0xffffffff;
  fVar19 = 1.0 / fVar17;
  if (fVar17 == 0.0) {
    fVar19 = fVar17;
  }
  local_d0 = 5;
  local_d8 = puVar1;
  local_c8 = (undefined8 *)FUN_0068b3fc(0x18);
  local_c0 = local_c8 + 3;
  local_c8[1] = 0;
  local_c8[2] = 0;
  *local_c8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  lVar7 = *(long *)(param_4 + 0xb8);
  lVar14 = *(long *)(param_4 + 0xc0);
  local_b8 = local_c0;
  if (lVar14 != lVar7) {
    fVar17 = 6.2831855;
    lVar13 = 0;
    uVar6 = 0;
    do {
      pfVar2 = (float *)(lVar7 + lVar13);
      fVar26 = *pfVar2;
      fVar16 = pfVar2[1];
      fVar21 = pfVar2[2];
      fVar18 = 0.0;
      fVar16 = (param_3 + fVar21 * (fVar15 + fVar26 * param_2 * fVar16)) /
               SQRT((param_3 + param_3 * (fVar15 + fVar15 * param_2 * param_2)) *
                    (fVar21 + fVar21 * (fVar26 + fVar26 * fVar16 * fVar16)));
      if (fVar16 <= 1.0) {
        if (fVar16 < -1.0) {
          fVar18 = 3.1415927;
        }
        else {
          fVar18 = acosf(fVar16);
        }
      }
      if (fVar18 < fVar17) {
        local_44 = 0;
        uVar3 = *(undefined4 *)(param_4 + 0xd0);
        *(int *)(param_4 + 0xd0) = (int)uVar6;
                    /* try { // try from 00f01f78 to 00f01f93 has its CatchHandler @ 00f02174 */
        iVar5 = FUN_00f025b8(fVar23 * fVar19,fVar25 * fVar19,fVar24 * fVar19,param_4,&local_44,1);
        if (iVar5 == 0) {
          uVar8 = local_a8 + 1;
          if (local_d0 < uVar8) {
            uVar8 = 0;
            if (local_d0 != 0) {
              uVar8 = (local_b0 + 1U) / local_d0;
            }
            local_b0 = (local_b0 + 1U) - uVar8 * local_d0;
            uVar8 = local_a8;
          }
          uVar10 = (local_b0 + uVar8) - 1;
          uVar11 = 0;
          if (local_d0 != 0) {
            uVar11 = uVar10 / local_d0;
          }
          uVar10 = uVar10 - uVar11 * local_d0;
          local_a8 = uVar8;
          if ((ulong)((long)local_c0 - (long)local_c8 >> 2) <= uVar10) {
                    /* try { // try from 00f02168 to 00f0216f has its CatchHandler @ 00f02170 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(&local_c8);
          }
          *(undefined4 *)((long)local_c8 + uVar10 * 4) = local_44;
          fVar17 = fVar18;
        }
        else {
          *(undefined4 *)(param_4 + 0xd0) = uVar3;
        }
        lVar7 = *(long *)(param_4 + 0xb8);
        lVar14 = *(long *)(param_4 + 0xc0);
      }
      uVar6 = uVar6 + 1;
      uVar8 = lVar14 - lVar7 >> 5;
      lVar13 = lVar13 + 0x20;
    } while (uVar6 < uVar8);
    if (local_a8 != 0) {
      fVar19 = 0.0;
      uVar6 = local_a8;
      do {
        uVar11 = local_b0 + -1 + uVar6;
        uVar10 = 0;
        if (local_d0 != 0) {
          uVar10 = uVar11 / local_d0;
        }
        uVar11 = uVar11 - uVar10 * local_d0;
        if ((ulong)((long)local_c0 - (long)local_c8 >> 2) <= uVar11) {
                    /* try { // try from 00f02160 to 00f02167 has its CatchHandler @ 00f02178 */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_c8);
        }
        uVar6 = uVar6 - 1;
        fVar19 = fVar19 + *(float *)((long)local_c8 + uVar11 * 4);
      } while (uVar6 != 0);
      uVar4 = *(uint *)(param_4 + 0xd0);
      if ((-1 < (int)uVar4) && (uVar4 < uVar8)) {
        piVar9 = (int *)(lVar7 + (ulong)uVar4 * 0x20 + 0x1c);
        iVar5 = *piVar9;
        fVar19 = fVar19 / (float)local_a8;
        if ((float)iVar5 < *(float *)(*(long *)(param_4 + 0x80) + 0xe0)) {
          *piVar9 = iVar5 + 2;
        }
        fVar17 = fVar19 + fVar19 * 0.0;
        if (0.0076 <= fVar17) {
          sincosf(SQRT(fVar17) * 0.5,&local_48,&local_dc);
          local_48 = local_48 / SQRT(fVar17);
        }
        else if (fVar17 <= 0.0) {
          local_48 = 0.5;
          local_dc = 1.0;
        }
        else {
          local_dc = 1.0 / SQRT(fVar17 + 0.25);
          local_48 = local_dc * 0.5;
        }
        uVar12 = 0;
        *(float *)(param_4 + 0xa8) = local_48 * 0.0;
        *(float *)(param_4 + 0xac) = fVar19 * local_48;
        *(float *)(param_4 + 0xb0) = local_48 * 0.0;
        *(float *)(param_4 + 0xb4) = local_dc;
        goto joined_r0x00f020f8;
      }
    }
  }
  uVar12 = 2;
joined_r0x00f020f8:
  if (local_c8 != (undefined8 *)0x0) {
    local_d8 = puVar1;
    local_c0 = local_c8;
    free(local_c8);
    return uVar12;
  }
  return uVar12;
}


// ==== 00f0219c  FUN_00f0219c  size=8

void FUN_00f0219c(long param_1)

{
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  return;
}


// ==== 00f021a4  FUN_00f021a4  size=24

void FUN_00f021a4(long param_1)

{
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xb8);
  return;
}


// ==== 00f021bc  FUN_00f021bc  size=168

void FUN_00f021bc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar6 = *(ulong *)(param_1 + 0x108);
  uVar2 = *(ulong *)(param_1 + 0xe0);
  uVar5 = uVar6 + 1;
  *(ulong *)(param_1 + 0x108) = uVar5;
  if (uVar2 < uVar5) {
    uVar5 = *(long *)(param_1 + 0x100) + 1;
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = uVar5 / uVar2;
    }
    lVar4 = uVar5 - uVar1 * uVar2;
    *(long *)(param_1 + 0x100) = lVar4;
    *(ulong *)(param_1 + 0x108) = uVar6;
    uVar5 = uVar6;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x100);
  }
  uVar6 = (lVar4 + uVar5) - 1;
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = uVar6 / uVar2;
  }
  uVar6 = uVar6 - uVar5 * uVar2;
  uVar5 = (*(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8) >> 5) * -0x5555555555555555;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    uVar9 = *param_2;
    uVar8 = param_2[3];
    uVar7 = param_2[2];
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0xe8) + uVar6 * 0x60);
    puVar3[1] = param_2[1];
    *puVar3 = uVar9;
    puVar3[3] = uVar8;
    puVar3[2] = uVar7;
    uVar7 = *(undefined8 *)((long)param_2 + 0x4c);
    uVar11 = param_2[7];
    uVar10 = param_2[6];
    uVar9 = param_2[9];
    uVar8 = param_2[8];
    uVar13 = param_2[5];
    uVar12 = param_2[4];
    *(undefined8 *)((long)puVar3 + 0x54) = *(undefined8 *)((long)param_2 + 0x54);
    *(undefined8 *)((long)puVar3 + 0x4c) = uVar7;
    puVar3[7] = uVar11;
    puVar3[6] = uVar10;
    puVar3[9] = uVar9;
    puVar3[8] = uVar8;
    puVar3[5] = uVar13;
    puVar3[4] = uVar12;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8();
}


// ==== 00f02264  FUN_00f02264  size=12

undefined4 FUN_00f02264(long param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}


// ==== 00f02270  FUN_00f02270  size=12

void FUN_00f02270(long param_1)

{
  *(undefined4 *)(param_1 + 0x90) = 1;
  return;
}


// ==== 00f0227c  FUN_00f0227c  size=12

void FUN_00f0227c(long param_1)

{
  *(undefined4 *)(param_1 + 0x90) = 2;
  return;
}


// ==== 00f02288  FUN_00f02288  size=332

bool FUN_00f02288(double param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (*(long *)(param_2 + 0x108) == 0) {
    return false;
  }
  lVar2 = *(long *)(param_2 + 0xe8);
  uVar6 = *(ulong *)(param_2 + 0xe0);
  uVar4 = (*(long *)(param_2 + 0x108) + *(long *)(param_2 + 0x100)) - 1;
  uVar5 = 0;
  if (uVar6 != 0) {
    uVar5 = uVar4 / uVar6;
  }
  uVar4 = uVar4 - uVar5 * uVar6;
  uVar5 = (*(long *)(param_2 + 0xf0) - lVar2 >> 5) * -0x5555555555555555;
  if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
    puVar3 = (undefined8 *)(lVar2 + uVar4 * 0x60);
    uVar11 = *puVar3;
    uVar10 = puVar3[3];
    uVar9 = puVar3[2];
    param_3[1] = puVar3[1];
    *param_3 = uVar11;
    param_3[3] = uVar10;
    param_3[2] = uVar9;
    uVar9 = *(undefined8 *)((long)puVar3 + 0x4c);
    uVar13 = puVar3[7];
    uVar12 = puVar3[6];
    uVar11 = puVar3[9];
    uVar10 = puVar3[8];
    uVar15 = puVar3[5];
    uVar14 = puVar3[4];
    *(undefined8 *)((long)param_3 + 0x54) = *(undefined8 *)((long)puVar3 + 0x54);
    *(undefined8 *)((long)param_3 + 0x4c) = uVar9;
    param_3[7] = uVar13;
    param_3[6] = uVar12;
    param_3[9] = uVar11;
    param_3[8] = uVar10;
    param_3[5] = uVar15;
    param_3[4] = uVar14;
    uVar5 = *(ulong *)(param_2 + 0x108);
    if (uVar5 != 0) {
      uVar4 = 0;
      lVar2 = -1;
      do {
        lVar1 = *(long *)(param_2 + 0xe8);
        uVar8 = *(ulong *)(param_2 + 0xe0);
        uVar6 = lVar2 + uVar5 + *(long *)(param_2 + 0x100);
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar6 / uVar8;
        }
        uVar6 = uVar6 - uVar7 * uVar8;
        uVar7 = (*(long *)(param_2 + 0xf0) - lVar1 >> 5) * -0x5555555555555555;
        if (uVar7 < uVar6 || uVar7 - uVar6 == 0) goto LAB_00f023cc;
        if (ABS(*(double *)(lVar1 + uVar6 * 0x60 + 8) - param_1) < ABS((double)param_3[1] - param_1)
           ) {
          puVar3 = (undefined8 *)(lVar1 + uVar6 * 0x60);
          uVar11 = *puVar3;
          uVar10 = puVar3[3];
          uVar9 = puVar3[2];
          param_3[1] = puVar3[1];
          *param_3 = uVar11;
          param_3[3] = uVar10;
          param_3[2] = uVar9;
          uVar9 = *(undefined8 *)((long)puVar3 + 0x4c);
          uVar13 = puVar3[7];
          uVar12 = puVar3[6];
          uVar11 = puVar3[9];
          uVar10 = puVar3[8];
          uVar15 = puVar3[5];
          uVar14 = puVar3[4];
          *(undefined8 *)((long)param_3 + 0x54) = *(undefined8 *)((long)puVar3 + 0x54);
          *(undefined8 *)((long)param_3 + 0x4c) = uVar9;
          param_3[7] = uVar13;
          param_3[6] = uVar12;
          param_3[9] = uVar11;
          param_3[8] = uVar10;
          param_3[5] = uVar15;
          param_3[4] = uVar14;
          uVar5 = *(ulong *)(param_2 + 0x108);
        }
        uVar4 = uVar4 + 1;
        lVar2 = lVar2 + -1;
      } while (uVar4 < uVar5);
    }
    return ABS((double)param_3[1] - param_1) <= *(double *)(param_2 + 0xa0);
  }
LAB_00f023cc:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8((long *)(param_2 + 0xe8));
}


// ==== 00f023d4  FUN_00f023d4  size=484

void FUN_00f023d4(double param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  uVar7 = *(ulong *)(param_2 + 0x108);
  if (uVar7 == 0) {
LAB_00f02590:
    if (*(long *)(lVar2 + 0x28) == lVar6) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar8 = 0;
  uVar9 = uVar7;
  if (uVar7 == 0) goto LAB_00f02450;
  while( true ) {
    lVar11 = *(long *)(param_2 + 0xf0);
    uVar3 = *(ulong *)(param_2 + 0xe0);
    uVar13 = uVar9 + ~uVar8 + *(long *)(param_2 + 0x100);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar13 / uVar3;
    }
    uVar13 = uVar13 - uVar4 * uVar3;
    uVar4 = (lVar11 - *(long *)(param_2 + 0xe8) >> 5) * -0x5555555555555555;
    if (uVar4 < uVar13 || uVar4 - uVar13 == 0) break;
    puVar12 = (undefined8 *)(*(long *)(param_2 + 0xe8) + uVar13 * 0x60);
    while( true ) {
      uVar1 = *(undefined4 *)(puVar12 + 5);
      uVar5 = puVar12[4];
      dVar14 = (double)puVar12[1];
      fVar15 = *(float *)(puVar12 + 2);
      fVar17 = *(float *)((long)puVar12 + 0x14);
      fVar19 = *(float *)(puVar12 + 3);
      fVar20 = *(float *)((long)puVar12 + 0x1c);
      uVar24 = *(undefined8 *)((long)puVar12 + 0x54);
      uVar23 = *(undefined8 *)((long)puVar12 + 0x4c);
      uVar27 = *(undefined8 *)((long)puVar12 + 0x44);
      uVar26 = *(undefined8 *)((long)puVar12 + 0x3c);
      uVar30 = *(undefined8 *)((long)puVar12 + 0x34);
      uVar29 = *(undefined8 *)((long)puVar12 + 0x2c);
      if (param_1 <= dVar14) {
        fVar21 = *(float *)(param_2 + 0xa8);
        fVar25 = *(float *)(param_2 + 0xac);
        fVar31 = *(float *)(param_2 + 0xb0);
        fVar28 = *(float *)(param_2 + 0xb4);
        fVar22 = (fVar19 + fVar25 * (fVar15 + fVar28 * fVar20 * fVar21)) - fVar31 * fVar17;
        fVar18 = fVar15 + fVar31 * (fVar20 + fVar25 * (fVar17 * fVar28 - fVar19 * fVar21));
        fVar16 = fVar20 + fVar31 * ((fVar19 + fVar28 * fVar17 * fVar21) - fVar25 * fVar15);
        fVar17 = ((fVar20 * fVar28 - fVar15 * fVar21) - fVar25 * fVar17) - fVar31 * fVar19;
        fVar19 = SQRT(fVar17 + fVar17 * (fVar16 + fVar16 * (fVar22 + fVar22 * fVar18 * fVar18)));
        fVar15 = 1.0 / fVar19;
        if (fVar19 == 0.0) {
          fVar15 = fVar19;
        }
        if (uVar8 < uVar9) {
          uVar13 = *(ulong *)(param_2 + 0xe0);
          uVar9 = uVar9 + ~uVar8 + *(long *)(param_2 + 0x100);
          uVar4 = 0;
          if (uVar13 != 0) {
            uVar4 = uVar9 / uVar13;
          }
          uVar9 = uVar9 - uVar4 * uVar13;
          uVar13 = (lVar11 - *(long *)(param_2 + 0xe8) >> 5) * -0x5555555555555555;
          if (uVar13 < uVar9 || uVar13 - uVar9 == 0) goto LAB_00f025ac;
          puVar10 = (undefined8 *)(*(long *)(param_2 + 0xe8) + uVar9 * 0x60);
          *puVar10 = *puVar12;
          puVar10[1] = dVar14;
          *(float *)(puVar10 + 2) = fVar22 * fVar15;
          *(float *)((long)puVar10 + 0x14) = fVar18 * fVar15;
          *(float *)(puVar10 + 3) = fVar16 * fVar15;
          *(float *)((long)puVar10 + 0x1c) = fVar17 * fVar15;
          *(undefined4 *)(puVar10 + 5) = uVar1;
          puVar10[4] = uVar5;
          *(undefined8 *)((long)puVar10 + 0x54) = uVar24;
          *(undefined8 *)((long)puVar10 + 0x4c) = uVar23;
          *(undefined8 *)((long)puVar10 + 0x44) = uVar27;
          *(undefined8 *)((long)puVar10 + 0x3c) = uVar26;
          *(undefined8 *)((long)puVar10 + 0x34) = uVar30;
          *(undefined8 *)((long)puVar10 + 0x2c) = uVar29;
        }
      }
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar7) goto LAB_00f02590;
      uVar9 = *(ulong *)(param_2 + 0x108);
      if (uVar8 < uVar9) break;
LAB_00f02450:
      lVar11 = *(long *)(param_2 + 0xf0);
      puVar12 = (undefined8 *)(lVar11 + -0x60);
    }
  }
LAB_00f025ac:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8(param_2 + 0xe8);
}


// ==== 00f025b8  FUN_00f025b8  size=520

undefined8
FUN_00f025b8(float param_1,float param_2,float param_3,long param_4,float *param_5,ulong param_6)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar2 = *(uint *)(param_4 + 0xd0);
  if (uVar2 != 0xffffffff) {
    if (((int)(uVar2 + 1) < 0 == SCARRY4(uVar2,1)) &&
       ((ulong)uVar2 < (ulong)(*(long *)(param_4 + 0xc0) - *(long *)(param_4 + 0xb8) >> 5))) {
      fVar4 = param_2;
      fVar5 = param_3;
      fVar3 = (float)FUN_00f07f14(*(undefined8 *)(param_4 + 0x78),
                                  *(long *)(param_4 + 0xb8) + (ulong)uVar2 * 0x20);
      lVar1 = *(long *)(param_4 + 0xb8) + (long)*(int *)(param_4 + 0xd0) * 0x20;
      fVar7 = *(float *)(lVar1 + 0xc);
      fVar10 = *(float *)(lVar1 + 0x10);
      fVar9 = *(float *)(lVar1 + 0x14);
      fVar8 = *(float *)(lVar1 + 0x18);
      fVar6 = ((fVar8 * 0.0 - fVar3 * fVar7) - fVar10 * fVar4) - fVar9 * fVar5;
      fVar11 = (fVar5 + fVar10 * (fVar3 + fVar8 * fVar7 * 0.0)) - fVar9 * fVar4;
      fVar12 = fVar3 + fVar9 * (fVar10 + (fVar4 * fVar8 - fVar5 * fVar7) * 0.0);
      fVar3 = fVar9 + ((fVar5 + fVar8 * fVar4 * fVar7) - fVar10 * fVar3) * 0.0;
      fVar5 = fVar10 + fVar3 * ((fVar8 * fVar11 - fVar7 * fVar6) - fVar12 * fVar9);
      fVar4 = fVar8 + fVar3 * (fVar7 + fVar12 * (fVar11 * -fVar10 - fVar9 * fVar6));
      if (1e-12 <= fVar5 * fVar5 + fVar4 * fVar4) {
        fVar7 = (fVar8 + fVar12 * (fVar9 * fVar11 - fVar10 * fVar6)) - fVar3 * fVar7;
        fVar6 = SQRT(fVar4 * fVar4 + fVar7 + fVar7 * fVar5 * fVar5);
        fVar3 = 1.0 / fVar6;
        if (fVar6 == 0.0) {
          fVar3 = fVar6;
        }
        if (((param_6 & 1) == 0) &&
           (*(float *)(*(long *)(param_4 + 0x80) + 0xd4) < ABS(fVar7 * fVar3 - param_2))) {
          return 1;
        }
        fVar5 = fVar5 * fVar3;
        fVar4 = fVar4 * fVar3;
        fVar3 = 0.0;
        fVar6 = (param_3 + fVar4 * (param_1 + fVar5 * 0.0)) /
                SQRT((param_3 + param_3 * (param_1 + param_1 * 0.0)) *
                     (fVar4 + fVar4 * (fVar5 + fVar5 * 0.0)));
        if (fVar6 <= 1.0) {
          if (-1.0 <= fVar6) {
            fVar3 = acosf(fVar6);
          }
          else {
            fVar3 = 3.1415927;
          }
        }
        *param_5 = fVar3;
        if (0.0 <= param_3 * fVar5 - param_1 * fVar4) {
          return 0;
        }
        *param_5 = -fVar3;
        return 0;
      }
    }
    else if ((PTR_PTR_019a27a0[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a27a0,*(undefined8 *)(PTR_PTR_019a27a0 + 8),
                         "erroneous ref point",0x13);
    }
  }
  return 2;
}


// ==== 00f027c0  FUN_00f027c0  size=60

float FUN_00f027c0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = fVar1 + param_1[2] * fVar2 * param_1[3];
  fVar1 = fVar1 + fVar1 * fVar2 * fVar2;
  fVar3 = fVar3 + fVar3;
  fVar1 = 1.0 - (fVar1 + fVar1);
  return SQRT(fVar1 + fVar1 * (fVar3 + fVar3 * 0.0));
}


// ==== 00f02b6c  FUN_00f02b6c  size=40

void FUN_00f02b6c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a27d8 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f02b94  FUN_00f02b94  size=40

void FUN_00f02b94(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x20);
  *(undefined **)(param_1 + 0x10) = PTR_DAT_019a27d8 + 0x10;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x28) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f02bbc  FUN_00f02bbc  size=1256

void FUN_00f02bbc(ulong *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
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
  float fVar30;
  float fVar31;
  double dVar32;
  
  if ((char)param_1[0xe] != '\0') {
    return;
  }
  fVar28 = *param_2;
  fVar22 = param_2[1];
  fVar29 = param_2[2];
  fVar21 = param_2[3];
  fVar30 = *param_3;
  fVar23 = param_3[1];
  uVar4 = param_1[8];
  fVar31 = param_3[2];
  if (uVar4 == 0) {
    uVar5 = param_1[3];
    uVar3 = 0;
    dVar32 = 0.0;
    if (uVar5 == 0) {
LAB_00f02e88:
      lVar2 = param_1[5] - 0x30;
      uVar6 = *(ulong *)(param_1[5] - 8);
      if (uVar6 != 0) goto LAB_00f02e98;
    }
LAB_00f02eb0:
    param_1[8] = uVar4 + 1;
    if (uVar5 < uVar4 + 1) goto LAB_00f02ec0;
LAB_00f02f24:
    uVar4 = uVar4 + 1;
    uVar6 = param_1[7];
  }
  else {
    uVar7 = param_1[4];
    uVar6 = 0;
    uVar8 = param_1[7];
    uVar5 = param_1[3];
    uVar3 = 0;
    dVar32 = 0.0;
    uVar9 = ((long)(param_1[5] - uVar7) >> 4) * -0x5555555555555555;
    do {
      uVar10 = 0;
      if (uVar5 != 0) {
        uVar10 = (uVar8 + uVar6) / uVar5;
      }
      uVar10 = (uVar8 + uVar6) - uVar10 * uVar5;
      if (uVar9 < uVar10 || uVar9 - uVar10 == 0) goto LAB_00f030a0;
      pfVar1 = (float *)(uVar7 + uVar10 * 0x30);
      fVar20 = pfVar1[2];
      fVar24 = pfVar1[3];
      fVar27 = *pfVar1;
      fVar25 = pfVar1[1];
      fVar26 = fVar29 + fVar20 * (fVar22 + fVar25 * (fVar28 + fVar27 * fVar21 * fVar24));
      fVar11 = fVar26;
      if (fVar26 < 0.0) {
        fVar11 = -fVar26;
      }
      if (fVar11 <= 1.0) {
        if (-1.0 <= fVar11) {
          fVar11 = acosf(fVar11);
          if (*(float *)((long)param_1 + 0xc) < fVar11 + fVar11) goto LAB_00f02cec;
        }
        else if (*(float *)((long)param_1 + 0xc) < 6.2831855) {
LAB_00f02cec:
          lVar2 = uVar7 + uVar10 * 0x30;
          fVar14 = *(float *)(lVar2 + 0x10);
          fVar15 = *(float *)(lVar2 + 0x14);
          fVar18 = *(float *)(lVar2 + 0x18);
          fVar11 = fVar29 + fVar25 * ((fVar21 * fVar27 - fVar28 * fVar24) - fVar20 * fVar22);
          fVar12 = ((fVar28 + fVar20 * fVar21 * fVar25) - fVar24 * fVar22) - fVar27 * fVar29;
          fVar25 = (fVar22 + fVar27 * (fVar21 * fVar20 - fVar28 * fVar25)) - fVar24 * fVar29;
          fVar16 = (fVar12 + fVar18 * (fVar11 + fVar26 * fVar14 * 0.0)) - fVar15 * fVar25;
          fVar19 = ((fVar26 * 0.0 - fVar11 * fVar14) - fVar15 * fVar12) - fVar18 * fVar25;
          fVar27 = fVar25 + fVar14 * (fVar12 + (fVar26 * fVar15 - fVar11 * fVar18) * 0.0);
          fVar14 = fVar25 + ((fVar11 + fVar15 * fVar26 * fVar18) - fVar14 * fVar12) * 0.0;
          fVar20 = fVar23 - ((fVar26 + fVar27 * (fVar25 * fVar16 - fVar12 * fVar19)) -
                            fVar14 * fVar11);
          fVar24 = fVar30 - (fVar12 + fVar14 * ((fVar26 * fVar16 - fVar11 * fVar19) -
                                               fVar27 * fVar25));
          fVar11 = fVar31 - (fVar26 + fVar14 * (fVar11 + fVar27 * (fVar16 * -fVar12 -
                                                                  fVar25 * fVar19)));
          dVar32 = dVar32 + (double)SQRT(fVar11 + fVar11 * (fVar24 + fVar24 * fVar20 * fVar20));
          uVar3 = uVar3 + 1;
        }
      }
      else if (*(float *)((long)param_1 + 0xc) < 0.0) goto LAB_00f02cec;
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
    if (uVar4 != uVar5) goto LAB_00f02eb0;
    if (uVar4 == 0) goto LAB_00f02e88;
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = param_1[7] / uVar4;
    }
    uVar6 = param_1[7] - uVar6 * uVar4;
    uVar7 = ((long)(param_1[5] - param_1[4]) >> 4) * -0x5555555555555555;
    if (uVar7 < uVar6 || uVar7 - uVar6 == 0) goto LAB_00f030a0;
    lVar2 = param_1[4] + uVar6 * 0x30;
    uVar6 = *(ulong *)(lVar2 + 0x28);
    if (uVar6 == 0) goto LAB_00f02eb0;
LAB_00f02e98:
    uVar8 = param_1[9];
    uVar7 = uVar8 - 1;
    if (uVar8 == 0 || uVar7 == 0) {
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      goto LAB_00f02eb0;
    }
    dVar13 = *(double *)(lVar2 + 0x20) / (double)uVar6;
    param_1[9] = uVar7;
    dVar17 = ((double)param_1[10] * (double)uVar8 - dVar13) / (double)uVar7;
    dVar13 = (double)param_1[0xb] - (dVar13 - dVar17) * (dVar13 - (double)param_1[10]);
    if (dVar13 <= 0.0) {
      dVar13 = 0.0;
    }
    param_1[10] = (ulong)dVar17;
    param_1[0xb] = (ulong)dVar13;
    param_1[8] = uVar4 + 1;
    if (uVar4 + 1 <= uVar5) goto LAB_00f02f24;
LAB_00f02ec0:
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = (param_1[7] + 1) / uVar5;
    }
    uVar6 = (param_1[7] + 1) - uVar6 * uVar5;
    param_1[7] = uVar6;
    param_1[8] = uVar4;
  }
  uVar6 = (uVar6 + uVar4) - 1;
  uVar4 = 0;
  if (uVar5 != 0) {
    uVar4 = uVar6 / uVar5;
  }
  uVar6 = uVar6 - uVar4 * uVar5;
  uVar4 = ((long)(param_1[5] - param_1[4]) >> 4) * -0x5555555555555555;
  if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
    pfVar1 = (float *)(param_1[4] + uVar6 * 0x30);
    *pfVar1 = fVar28;
    pfVar1[1] = fVar22;
    pfVar1[2] = fVar29;
    pfVar1[3] = fVar21;
    pfVar1[4] = fVar30;
    pfVar1[5] = fVar23;
    pfVar1[6] = fVar31;
    *(double *)(pfVar1 + 8) = dVar32;
    *(ulong *)(pfVar1 + 10) = uVar3;
    if (uVar3 == 0) {
      uVar4 = param_1[9];
      if (uVar4 < *param_1) {
        return;
      }
    }
    else {
      dVar32 = dVar32 / (double)uVar3;
      if (param_1[9] == 0) {
        param_1[0xc] = (ulong)dVar32;
        param_1[0xd] = (ulong)dVar32;
      }
      else {
        dVar13 = dVar32;
        if (dVar32 <= (double)param_1[0xc]) {
          dVar13 = (double)param_1[0xc];
        }
        dVar17 = dVar32;
        if ((double)param_1[0xd] <= dVar32) {
          dVar17 = (double)param_1[0xd];
        }
        param_1[0xc] = (ulong)dVar13;
        param_1[0xd] = (ulong)dVar17;
      }
      uVar4 = param_1[9] + 1;
      param_1[9] = uVar4;
      dVar17 = dVar32 - (double)param_1[10];
      dVar13 = (double)param_1[10] + dVar17 / (double)uVar4;
      param_1[10] = (ulong)dVar13;
      param_1[0xb] = (ulong)((double)param_1[0xb] + (dVar32 - dVar13) * dVar17);
      if (uVar4 < *param_1) {
        return;
      }
    }
    if (((double)param_1[10] < (double)*(float *)(param_1 + 1)) &&
       (*(undefined1 *)(param_1 + 0xe) = 1, 2 < (*(uint *)(PTR_PTR_019a27c8 + 0x10) & 0xf))) {
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      FUN_00f030e0(param_1[10],SQRT((double)param_1[0xb] / (double)(uVar4 - 1)),PTR_PTR_019a27c8,3,
                   "Confirmed calibration. {} samples, errors (avg = {:.4g}, std = {:.4g})",0x46);
      return;
    }
    return;
  }
LAB_00f030a0:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8(param_1 + 4);
}


// ==== 00f030ac  FUN_00f030ac  size=52

void FUN_00f030ac(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[2];
  *param_1 = (long)(PTR_DAT_019a27d8 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00f03b3c  FUN_00f03b3c  size=144

void FUN_00f03b3c(long param_1,long *param_2)

{
  undefined8 extraout_x1;
  ulong uVar1;
  
  FUN_00f07e60();
  if (*param_2 != param_2[1]) {
    FUN_00f03794(param_1,extraout_x1,param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x588) = *(undefined8 *)(param_1 + 0x580);
    if ((*(char *)(*(long *)(param_1 + 8) + 0xa8) != '\0') &&
       (1 < *(ulong *)(*(long *)(param_1 + 8) + 0x90))) {
      uVar1 = 1;
      do {
        FUN_00f03918(param_1 + 0x568,param_1 + 0x78);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ulong *)(*(long *)(param_1 + 8) + 0x90));
    }
  }
  return;
}


// ==== 00f03bcc  FUN_00f03bcc  size=40

void FUN_00f03bcc(long param_1)

{
  undefined8 extraout_x1;
  
  FUN_00f08060();
  FUN_00f03794(param_1,extraout_x1,param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x588) = *(undefined8 *)(param_1 + 0x580);
  return;
}


// ==== 00f03bf4  FUN_00f03bf4  size=532

undefined8 FUN_00f03bf4(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_48;
  float fStack_44;
  float local_40;
  undefined8 local_38;
  int local_30;
  undefined1 auStack_28 [8];
  undefined8 *local_18;
  
  if (*(char *)(*(long *)(param_1 + 8) + 0x76) != '\0') {
    puVar5 = (undefined8 *)(param_2 + 0x18);
    local_48 = (float)*puVar5 * 100.0;
    fStack_44 = (float)((ulong)*puVar5 >> 0x20) * 100.0;
    local_40 = *(float *)(param_2 + 0x20) * 100.0;
    if (local_40 + local_40 * (local_48 * local_48 + fStack_44 * fStack_44) < 1e-05) {
      if ((PTR_PTR_019a27e8[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a27e8,*(undefined8 *)(PTR_PTR_019a27e8 + 8),
                           "Skipping uninitialized mag reading",0x22);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x118);
      *(int *)(param_1 + 0x118) = iVar1 + 1;
      if (*(char *)(param_1 + 0x110) == '\0') {
        uVar4 = *puVar5;
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x20);
        *(undefined8 *)(param_1 + 0x100) = uVar4;
        *(undefined1 *)(param_1 + 0x110) = 1;
      }
      else {
        fVar6 = *(float *)(param_1 + 0x10c);
        fVar7 = *(float *)(param_2 + 0x20);
        fVar8 = 1.0 - fVar6;
        *(ulong *)(param_1 + 0x100) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20) * fVar8 +
                      (float)((ulong)*(undefined8 *)(param_1 + 0x100) >> 0x20) * fVar6,
                      (float)*(undefined8 *)(param_2 + 0x18) * fVar8 +
                      (float)*(undefined8 *)(param_1 + 0x100) * fVar6);
        *(float *)(param_1 + 0x108) = fVar6 + *(float *)(param_1 + 0x108) * fVar8 * fVar7;
      }
      if ((iVar1 < 4) ||
         (fVar6 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x100),
         fVar7 = (float)*(undefined8 *)(param_2 + 0x1c) - (float)*(undefined8 *)(param_1 + 0x104),
         fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x104) >> 0x20),
         SQRT(fVar6 + fVar6 * fVar7 * fVar7 + fVar8 * fVar8) <= *(float *)(param_1 + 0x114))) {
        FUN_00f03e08(param_1,&local_48);
        local_18 = &local_38;
        fVar6 = 1.0 / *(float *)(*(long *)(param_1 + 8) + 0x9c);
        local_38 = CONCAT44((int)(fStack_44 * fVar6),(int)(local_48 * fVar6));
        local_30 = (int)(fVar6 * local_40);
        lVar2 = FUN_00f05bf8(param_1 + 0xd8,&local_38,&DAT_0048ed1f,&local_18,auStack_28);
        *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + 1;
        if (*(char *)(*(long *)(param_1 + 8) + 0x77) == '\0') {
          uVar3 = FUN_00f0431c(param_1,puVar5);
        }
        else {
          uVar3 = FUN_00f03f78(param_1,puVar5);
        }
        if ((uVar3 & 1) != 0) {
          *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
          return 1;
        }
      }
    }
  }
  return 0;
}


// ==== 00f03e08  FUN_00f03e08  size=368

void FUN_00f03e08(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_48;
  int local_40;
  undefined1 auStack_38 [8];
  undefined8 *local_28;
  
  lVar3 = param_1 + 0x98;
  local_48 = CONCAT44((int)(float)((ulong)*param_2 >> 0x20),(int)(float)*param_2);
  local_40 = (int)*(float *)(param_2 + 1);
  lVar2 = FUN_00f062d4(lVar3,&local_48);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_1 + 0xc0);
    puVar4 = *(undefined8 **)(param_1 + 200);
    if (puVar4 == *(undefined8 **)(param_1 + 0xd0)) {
      FUN_00a87e38((long *)(param_1 + 0xc0),param_2);
    }
    else {
      uVar6 = *param_2;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
      *puVar4 = uVar6;
      *(long *)(param_1 + 200) = (long)puVar4 + 0xc;
    }
    local_28 = &local_48;
    lVar3 = FUN_00f063f4(lVar3,&local_48,&DAT_0048ed1f,&local_28,auStack_38);
    *(int *)(lVar3 + 0x1c) = (int)((ulong)((long)puVar4 - lVar2) >> 2) * -0x55555555;
  }
  else {
    local_28 = &local_48;
    lVar3 = FUN_00f063f4(lVar3,&local_48,&DAT_0048ed1f,&local_28,auStack_38);
    puVar4 = *(undefined8 **)(param_1 + 200);
    iVar5 = *(int *)(lVar3 + 0x1c);
    iVar1 = (int)((ulong)((long)puVar4 - *(long *)(param_1 + 0xc0)) >> 2) * -0x55555555;
    if ((iVar5 < 0) || (iVar1 <= iVar5)) {
      iVar5 = iVar1;
      if (puVar4 == *(undefined8 **)(param_1 + 0xd0)) {
        FUN_00a87e38(param_1 + 0xc0,param_2);
      }
      else {
        uVar6 = *param_2;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
        *puVar4 = uVar6;
        *(long *)(param_1 + 200) = (long)puVar4 + 0xc;
      }
    }
    uVar6 = *param_2;
    puVar4 = (undefined8 *)(*(long *)(param_1 + 0xc0) + (long)iVar5 * 0xc);
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar4 = uVar6;
  }
  return;
}


// ==== 00f03f78  FUN_00f03f78  size=932

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f03f78(long param_1,float *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_110;
  float local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0;
  undefined8 local_d0;
  float local_c8;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  double local_60;
  double local_58;
  double dStack_50;
  double local_48;
  double dStack_40;
  double local_38;
  double dStack_30;
  double local_28;
  
  local_b8 = 0.0;
  local_c8 = 0.0;
  local_c0 = 0;
  local_d0 = 0;
  local_e0 = 1.0;
  uStack_f8 = _UNK_004137b8;
  local_100 = _DAT_004137b0;
  local_e8 = _UNK_004137b8;
  local_f0 = _DAT_004137b0;
  local_38 = (double)*param_2;
  dStack_50 = (double)param_2[1];
  dStack_40 = (double)param_2[2];
  local_68 = local_38 * local_38;
  local_38 = local_38 + local_38;
  dStack_30 = dStack_50 + dStack_50;
  local_60 = dStack_50 * dStack_50;
  local_58 = dStack_40 * dStack_40;
  local_28 = dStack_40 + dStack_40;
  dStack_50 = local_38 * dStack_50;
  local_48 = local_38 * dStack_40;
  dStack_40 = dStack_30 * dStack_40;
  uVar3 = FUN_00f04af0(0x3ff0000000000000,(undefined8 *)(param_1 + 0x238),&local_68);
  if (((uVar3 & 1) == 0) || (*(ulong *)(param_1 + 0x508) < 10)) {
    uVar2 = 0;
  }
  else {
    uStack_a8 = *(undefined8 *)(param_1 + 0x240);
    local_b0 = *(undefined8 *)(param_1 + 0x238);
    uStack_98 = *(undefined8 *)(param_1 + 0x250);
    uStack_a0 = *(undefined8 *)(param_1 + 0x248);
    local_70 = *(undefined8 *)(param_1 + 0x278);
    uStack_88 = *(undefined8 *)(param_1 + 0x260);
    local_90 = *(undefined8 *)(param_1 + 600);
    uStack_78 = *(undefined8 *)(param_1 + 0x270);
    uStack_80 = *(undefined8 *)(param_1 + 0x268);
    FUN_00f05488(uVar3,&local_b0,&local_c0,&local_d0,&local_100);
    local_68._0_4_ = (float)local_d0;
    fVar4 = (float)local_68;
    local_68._4_4_ = (float)((ulong)local_d0 >> 0x20);
    uVar1 = local_d0;
    fVar12 = local_68._4_4_;
    if ((float)local_68 < local_68._4_4_) {
      local_68 = (double)CONCAT44((float)local_68,local_68._4_4_);
      uVar1 = local_68;
      fVar12 = fVar4;
    }
    local_68 = (double)uVar1;
    local_108 = local_c8;
    if (fVar12 < local_c8) {
      local_68 = (double)CONCAT44(local_c8,(float)local_68);
      local_108 = fVar12;
    }
    local_60 = (double)CONCAT44(local_60._4_4_,local_108);
    if ((float)local_68 < local_68._4_4_) {
      local_68 = (double)CONCAT44((float)local_68,local_68._4_4_);
    }
    local_b0 = CONCAT44((float)((ulong)local_c0 >> 0x20) * 100.0,(float)local_c0 * 100.0);
    local_110 = CONCAT44((float)((ulong)local_68 >> 0x20) * 100.0,SUB84(local_68,0) * 100.0);
    local_108 = local_108 * 100.0;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,local_b8 * 100.0);
    uVar2 = FUN_00f04620(param_1,&local_b0,&local_110);
    if ((uVar2 & 1) != 0) {
      *(float *)(param_1 + 0x124) = local_b8;
      *(undefined8 *)(param_1 + 0x11c) = local_c0;
      *(float *)(param_1 + 300) = (float)local_100;
      *(float *)(param_1 + 0x130) = local_100._4_4_;
      *(float *)(param_1 + 0x134) = (float)uStack_f8;
      *(float *)(param_1 + 0x138) = uStack_f8._4_4_;
      *(float *)(param_1 + 0x13c) = (float)local_f0;
      *(float *)(param_1 + 0x140) = local_f0._4_4_;
      *(float *)(param_1 + 0x144) = (float)local_e8;
      *(float *)(param_1 + 0x148) = local_e8._4_4_;
      *(float *)(param_1 + 0x14c) = local_e0;
      *(undefined8 *)(param_1 + 0x150) = local_d0;
      *(float *)(param_1 + 0x158) = local_c8;
      fVar12 = 1.0 / *(float *)(param_1 + 0x150);
      fVar15 = 1.0 / *(float *)(param_1 + 0x154);
      fVar13 = 1.0 / *(float *)(param_1 + 0x158);
      fVar6 = (float)uStack_f8 * 0.0 + (float)local_100 + fVar12 * local_100._4_4_ * 0.0;
      fVar4 = (float)uStack_f8 * 0.0 + local_100._4_4_ + fVar15 * (float)local_100 * 0.0;
      fVar8 = local_f0._4_4_ * 0.0 + uStack_f8._4_4_ + fVar12 * (float)local_f0 * 0.0;
      fVar9 = local_f0._4_4_ * 0.0 + (float)local_f0 + fVar15 * uStack_f8._4_4_ * 0.0;
      fVar10 = local_e0 * 0.0 + (float)local_e8 + fVar12 * local_e8._4_4_ * 0.0;
      fVar12 = local_e0 * 0.0 + local_e8._4_4_ + fVar15 * (float)local_e8 * 0.0;
      fVar7 = (float)uStack_f8 + fVar13 * ((float)local_100 * 0.0 + local_100._4_4_ * 0.0);
      fVar11 = local_f0._4_4_ + fVar13 * (uStack_f8._4_4_ * 0.0 + (float)local_f0 * 0.0);
      fVar14 = local_e0 + fVar13 * ((float)local_e8 * 0.0 + local_e8._4_4_ * 0.0);
      fVar13 = (float)uStack_f8 + fVar7 * ((float)local_100 + fVar6 * local_100._4_4_ * fVar4);
      fVar15 = local_f0._4_4_ + fVar7 * (uStack_f8._4_4_ + fVar6 * (float)local_f0 * fVar4);
      fVar6 = local_e0 + fVar7 * ((float)local_e8 + fVar6 * local_e8._4_4_ * fVar4);
      fVar7 = (float)uStack_f8 + fVar11 * ((float)local_100 + fVar8 * local_100._4_4_ * fVar9);
      fVar5 = local_f0._4_4_ + fVar11 * (uStack_f8._4_4_ + fVar8 * (float)local_f0 * fVar9);
      fVar8 = local_e0 + fVar11 * ((float)local_e8 + fVar8 * local_e8._4_4_ * fVar9);
      uStack_f8._0_4_ =
           (float)uStack_f8 + fVar14 * ((float)local_100 + fVar10 * local_100._4_4_ * fVar12);
      local_f0._4_4_ =
           local_f0._4_4_ + fVar14 * (uStack_f8._4_4_ + fVar10 * (float)local_f0 * fVar12);
      local_e0 = local_e0 + fVar14 * ((float)local_e8 + fVar10 * local_e8._4_4_ * fVar12);
      *(float *)(param_1 + 0x18) = fVar13;
      *(float *)(param_1 + 0x1c) = fVar15;
      *(float *)(param_1 + 0x28) = fVar5;
      *(float *)(param_1 + 0x2c) = fVar8;
      *(float *)(param_1 + 0x30) = (float)uStack_f8;
      *(float *)(param_1 + 0x34) = local_f0._4_4_;
      fVar4 = fVar5 * local_e0 - fVar8 * local_f0._4_4_;
      fVar9 = local_f0._4_4_ * fVar7 - fVar5 * (float)uStack_f8;
      *(float *)(param_1 + 0x20) = fVar6;
      *(float *)(param_1 + 0x24) = fVar7;
      fVar12 = 1.0 / (fVar6 + fVar9 * (fVar13 * fVar4 -
                                      fVar15 * (local_e0 * fVar7 - fVar8 * (float)uStack_f8)));
      *(float *)(param_1 + 0x38) = local_e0;
      *(float *)(param_1 + 0x3c) = fVar4 * fVar12;
      *(float *)(param_1 + 0x40) = (local_f0._4_4_ * fVar6 - local_e0 * fVar15) * fVar12;
      *(float *)(param_1 + 0x44) = (fVar8 * fVar15 - fVar5 * fVar6) * fVar12;
      *(float *)(param_1 + 0x48) = (fVar8 * (float)uStack_f8 - local_e0 * fVar7) * fVar12;
      *(float *)(param_1 + 0x4c) = (fVar13 * local_e0 - (float)uStack_f8 * fVar6) * fVar12;
      *(float *)(param_1 + 0x50) = (fVar7 * fVar6 - fVar13 * fVar8) * fVar12;
      *(float *)(param_1 + 0x54) = fVar9 * fVar12;
      *(float *)(param_1 + 0x58) = (fVar15 * (float)uStack_f8 - fVar13 * local_f0._4_4_) * fVar12;
      *(float *)(param_1 + 0x5c) = (fVar13 * fVar5 - fVar15 * fVar7) * fVar12;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x124);
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x11c);
    }
  }
  return uVar2 & 1;
}


// ==== 00f0431c  FUN_00f0431c  size=772

uint FUN_00f0431c(long param_1,undefined8 *param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  float fVar8;
  double dVar7;
  float fVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  double dStack_48;
  double local_40;
  undefined8 local_38;
  
  fVar6 = (float)*param_2 * 100.0;
  fVar8 = (float)((ulong)*param_2 >> 0x20) * 100.0;
  fVar9 = *(float *)(param_2 + 1) * 100.0;
  local_50 = (double)(fVar6 + fVar6);
  dStack_48 = (double)(fVar8 + fVar8);
  local_40 = (double)(fVar9 + fVar9);
  local_58 = 0.0;
  local_60 = 0;
  local_38 = 0x3ff0000000000000;
  uVar3 = FUN_00f04854((double)(fVar9 + fVar9 * (fVar6 * fVar6 + fVar8 * fVar8)),param_1 + 0x160,
                       &local_50);
  dVar12 = *(double *)(param_1 + 0x160);
  dVar11 = *(double *)(param_1 + 0x168);
  dVar10 = *(double *)(param_1 + 0x170);
  dVar7 = *(double *)(param_1 + 0x178);
  bVar1 = false;
  if ((uVar3 & 1) != 0) {
    bVar1 = 1e-05 <= (float)(dVar7 + dVar12 * dVar12 + dVar11 * dVar11 + dVar10 * dVar10);
  }
  if (*(char *)(param_1 + 0x234) == '\0') {
    *(double *)(param_1 + 0x210) = dVar12;
    *(double *)(param_1 + 0x218) = dVar11;
    *(double *)(param_1 + 0x220) = dVar10;
    *(double *)(param_1 + 0x228) = dVar7;
    *(undefined1 *)(param_1 + 0x234) = 1;
    dVar14 = dVar7;
    dVar15 = dVar10;
    dVar13 = dVar11;
    dVar16 = dVar12;
  }
  else {
    dVar17 = (double)*(float *)(param_1 + 0x230);
    dVar13 = (double)(1.0 - *(float *)(param_1 + 0x230));
    dVar15 = *(double *)(param_1 + 0x220) * dVar17 + dVar13 * dVar10;
    dVar14 = *(double *)(param_1 + 0x228) * dVar17 + dVar13 * dVar7;
    dVar16 = dVar12 * dVar13 + dVar17 * *(double *)(param_1 + 0x210);
    dVar13 = dVar11 * dVar13 + dVar17 * *(double *)(param_1 + 0x218);
    *(double *)(param_1 + 0x220) = dVar15;
    *(double *)(param_1 + 0x210) = dVar16;
    *(double *)(param_1 + 0x218) = dVar13;
    *(double *)(param_1 + 0x228) = dVar14;
  }
  if (bVar1 && SQRT((dVar13 - dVar11) * (dVar13 - dVar11) + (dVar16 - dVar12) * (dVar16 - dVar12) +
                    (dVar15 - dVar10) * (dVar15 - dVar10) + (dVar14 - dVar7) * (dVar14 - dVar7)) <
               (double)*(float *)(*(long *)(param_1 + 8) + 0xc4)) {
    fVar6 = (float)dVar16;
    fVar8 = (float)dVar13;
    local_60 = CONCAT44(fVar8,fVar6);
    local_58 = (float)dVar15;
    fVar6 = SQRT((float)(dVar14 + (double)(local_58 + local_58 * (fVar6 + fVar6 * fVar8 * fVar8))));
    local_50 = (double)CONCAT44(fVar6,fVar6);
    dStack_48._0_4_ = fVar6;
    uVar3 = FUN_00f04620(param_1,&local_60,&local_50);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_00f03918(param_1 + 0x568,&local_60);
      uVar4 = extraout_x1;
      if (-1 < (int)uVar2) {
        lVar5 = *(long *)(param_1 + 0x580) + (ulong)uVar2 * 0x48;
        local_50 = *(double *)(lVar5 + 0x38);
        dStack_48._0_4_ = *(float *)(lVar5 + 0x40);
        *(undefined8 *)(param_1 + 0x11c) =
             CONCAT44((float)((ulong)local_50 >> 0x20) * 0.01,SUB84(local_50,0) * 0.01);
        *(float *)(param_1 + 0x124) = dStack_48._0_4_ * 0.01;
        *(float *)(param_1 + 0x128) = fVar6 / 100.0;
        *(long *)(param_1 + 0x588) = *(long *)(param_1 + 0x580);
        FUN_00f03918(param_1 + 0x568,&local_50);
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x124);
        *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x11c);
        uVar4 = extraout_x1_00;
        if (2 < (*(uint *)(PTR_PTR_019a27e8 + 0x10) & 0xf)) {
          FUN_00f061c0((double)*(float *)(param_1 + 0x11c),(double)*(float *)(param_1 + 0x120),
                       (double)*(float *)(param_1 + 0x124),(double)*(float *)(param_1 + 0x128),
                       PTR_PTR_019a27e8,3,
                       "Confirmed mag offset ({:5.3f}, {:5.3f}, {:5.3f}), radius {:5.3f}",0x40);
          uVar4 = extraout_x1_01;
        }
      }
      FUN_00f03794(param_1,uVar4,param_1 + 0x11c);
      return ~uVar2 >> 0x1f;
    }
  }
  return 0;
}


// ==== 00f04620  FUN_00f04620  size=492

bool FUN_00f04620(long param_1,float *param_2,float *param_3)

{
  long *plVar1;
  undefined8 *__ptr;
  undefined8 uVar2;
  ulong uVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar3 = (*(long *)(param_1 + 200) - *(long *)(param_1 + 0xc0) >> 2) * -0x5555555555555555;
  if ((((0x31 < uVar3) && (ABS(*param_2) <= 500.0)) && (ABS(param_2[1]) <= 500.0)) &&
     (ABS(param_2[2]) <= 500.0)) {
    if (param_3[2] < 15.0) {
      return false;
    }
    if (75.0 < *param_3) {
      return false;
    }
    if (2.0 < *param_3 / param_3[2]) {
      return false;
    }
    if (*(ulong *)(*(long *)(param_1 + 8) + 0xa0) <= *(ulong *)(param_1 + 0xf0)) {
      fVar6 = param_3[1];
      __ptr = (undefined8 *)FUN_0068b3fc(400);
      lVar5 = 0;
      __ptr[1] = 0;
      *__ptr = 0;
      __ptr[3] = 0;
      __ptr[2] = 0;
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
      __ptr[0x17] = 0;
      __ptr[0x16] = 0;
      __ptr[0x19] = 0;
      __ptr[0x18] = 0;
      __ptr[0x1b] = 0;
      __ptr[0x1a] = 0;
      __ptr[0x1d] = 0;
      __ptr[0x1c] = 0;
      __ptr[0x1f] = 0;
      __ptr[0x1e] = 0;
      __ptr[0x21] = 0;
      __ptr[0x20] = 0;
      __ptr[0x23] = 0;
      __ptr[0x22] = 0;
      __ptr[0x25] = 0;
      __ptr[0x24] = 0;
      __ptr[0x27] = 0;
      __ptr[0x26] = 0;
      __ptr[0x29] = 0;
      __ptr[0x28] = 0;
      __ptr[0x2b] = 0;
      __ptr[0x2a] = 0;
      __ptr[0x2d] = 0;
      __ptr[0x2c] = 0;
      __ptr[0x2f] = 0;
      __ptr[0x2e] = 0;
      __ptr[0x31] = 0;
      __ptr[0x30] = 0;
      do {
                    /* try { // try from 00f04770 to 00f0477f has its CatchHandler @ 00f0480c */
        uVar2 = FUN_00f0580c(param_1 + 0x598,0,uVar3 - 1);
        *(undefined8 *)((long)__ptr + lVar5) = uVar2;
        lVar5 = lVar5 + 8;
      } while (lVar5 != 400);
      lVar5 = 0;
      fVar7 = 0.0;
      do {
        plVar1 = (long *)((long)__ptr + lVar5);
        lVar5 = lVar5 + 8;
        pfVar4 = (float *)(*(long *)(param_1 + 0xc0) + *plVar1 * 0xc);
        uVar2 = *(undefined8 *)(pfVar4 + 1);
        fVar9 = (float)uVar2 - (float)*(undefined8 *)(param_2 + 1);
        fVar10 = (float)((ulong)uVar2 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
        fVar8 = *pfVar4 - *param_2;
        fVar7 = fVar7 + ABS(SQRT(fVar8 + fVar8 * fVar9 * fVar9 + fVar10 * fVar10) - param_3[1]);
      } while (lVar5 != 400);
      free(__ptr);
      return fVar7 / 50.0 <= fVar6 * 0.125;
    }
  }
  return false;
}


// ==== 00f04820  FUN_00f04820  size=36

bool FUN_00f04820(long param_1)

{
  if (*(char *)(*(long *)(param_1 + 8) + 0xa8) != '\0') {
    return *(long *)(param_1 + 0x90) != 0;
  }
  return true;
}


// ==== 00f04844  FUN_00f04844  size=16

bool FUN_00f04844(long param_1)

{
  return *(long *)(param_1 + 0x90) != 0;
}


// ==== 00f04854  FUN_00f04854  size=668

bool FUN_00f04854(double param_1,double *param_2,double *param_3)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_1e0 [128];
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  
  dVar1 = DAT_004188b0;
  pdVar2 = param_2 + 4;
  dVar3 = *param_3;
  dVar4 = param_3[1];
  dVar5 = param_3[2];
  dVar6 = param_3[3];
  dVar3 = param_2[0x15] +
          dVar4 * (dVar4 * param_2[9] + param_2[8] * dVar3 + param_2[10] * dVar5 +
                  param_2[0xb] * dVar6) +
          (param_2[5] * dVar4 + dVar3 * *pdVar2 + dVar5 * param_2[6] + dVar6 * param_2[7]) * dVar3 +
          (dVar4 * param_2[0xd] + param_2[0xc] * dVar3 + param_2[0xe] * dVar5 + param_2[0xf] * dVar6
          ) * dVar5 +
          (dVar4 * param_2[0x11] + param_2[0x10] * dVar3 + param_2[0x12] * dVar5 +
          param_2[0x13] * dVar6) * dVar6;
  if (DAT_004188b0 <= dVar3) {
    dVar4 = 1.0 / dVar3;
    param_2[0x14] = (double)((long)param_2[0x14] + 1);
    dVar5 = *param_3;
    dVar6 = param_3[1];
    dVar7 = param_3[2];
    dVar8 = param_3[3];
    local_e0 = dVar5 * dVar5;
    dStack_d8 = dVar5 * dVar6;
    local_d0 = dVar5 * dVar7;
    dStack_c8 = dVar5 * dVar8;
    dStack_b8 = dVar6 * dVar6;
    local_b0 = dVar6 * dVar7;
    dStack_a8 = dVar6 * dVar8;
    local_90 = dVar7 * dVar7;
    dStack_88 = dVar7 * dVar8;
    dStack_68 = dVar8 * dVar8;
    param_1 = param_1 - (dVar6 * param_2[1] + *param_2 * dVar5 + param_2[2] * dVar7 +
                        param_2[3] * dVar8);
    *param_2 = *param_2 +
               dVar4 * (dVar6 * param_2[5] + dVar5 * *pdVar2 + param_2[6] * dVar7 +
                       param_2[7] * dVar8) * param_1;
    param_2[1] = param_2[1] +
                 dVar4 * (dVar6 * param_2[9] + param_2[8] * dVar5 + param_2[10] * dVar7 +
                         param_2[0xb] * dVar8) * param_1;
    param_2[2] = param_2[2] +
                 dVar4 * (dVar6 * param_2[0xd] + param_2[0xc] * dVar5 + param_2[0xe] * dVar7 +
                         param_2[0xf] * dVar8) * param_1;
    param_2[3] = param_2[3] +
                 dVar4 * (dVar6 * param_2[0x11] + param_2[0x10] * dVar5 + param_2[0x12] * dVar7 +
                         param_2[0x13] * dVar8) * param_1;
    local_c0 = dStack_d8;
    local_a0 = local_d0;
    dStack_98 = local_b0;
    local_80 = dStack_c8;
    dStack_78 = dStack_a8;
    local_70 = dStack_88;
    FUN_00f0669c(auStack_1e0,pdVar2,&local_e0);
    FUN_00f0669c(&local_160,auStack_1e0,pdVar2);
    dVar4 = param_2[0x15];
    param_2[5] = (param_2[5] - dStack_158 / dVar3) / dVar4;
    param_2[4] = (param_2[4] - local_160 / dVar3) / dVar4;
    param_2[7] = (param_2[7] - dStack_148 / dVar3) / dVar4;
    param_2[6] = (param_2[6] - dStack_150 / dVar3) / dVar4;
    param_2[9] = (param_2[9] - dStack_138 / dVar3) / dVar4;
    param_2[8] = (param_2[8] - local_140 / dVar3) / dVar4;
    param_2[0xb] = (param_2[0xb] - dStack_128 / dVar3) / dVar4;
    param_2[10] = (param_2[10] - dStack_130 / dVar3) / dVar4;
    param_2[0xd] = (param_2[0xd] - dStack_118 / dVar3) / dVar4;
    param_2[0xc] = (param_2[0xc] - local_120 / dVar3) / dVar4;
    param_2[0xf] = (param_2[0xf] - dStack_108 / dVar3) / dVar4;
    param_2[0xe] = (param_2[0xe] - dStack_110 / dVar3) / dVar4;
    param_2[0x11] = (param_2[0x11] - dStack_f8 / dVar3) / dVar4;
    param_2[0x10] = (param_2[0x10] - local_100 / dVar3) / dVar4;
    param_2[0x13] = (param_2[0x13] - dStack_e8 / dVar3) / dVar4;
    param_2[0x12] = (param_2[0x12] - dStack_f0 / dVar3) / dVar4;
  }
  return dVar1 <= dVar3;
}


// ==== 00f04af0  FUN_00f04af0  size=2456

bool FUN_00f04af0(double param_1,double *param_2,double *param_3)

{
  double *pdVar1;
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
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auStack_fe8 [648];
  double local_d60;
  double dStack_d58;
  double dStack_d50;
  double dStack_d48;
  double local_d40;
  double dStack_d38;
  double dStack_d30;
  double dStack_d28;
  double local_d20;
  double local_d18;
  double dStack_d10;
  double local_d08;
  double dStack_d00;
  double local_cf8;
  double dStack_cf0;
  double local_ce8;
  double dStack_ce0;
  double local_cd8;
  double local_cd0;
  double dStack_cc8;
  double dStack_cc0;
  double dStack_cb8;
  double local_cb0;
  double dStack_ca8;
  double dStack_ca0;
  double dStack_c98;
  double local_c90;
  double local_c88;
  double dStack_c80;
  double local_c78;
  double dStack_c70;
  double local_c68;
  double dStack_c60;
  double local_c58;
  double dStack_c50;
  double local_c48;
  double local_c40;
  double dStack_c38;
  double dStack_c30;
  double dStack_c28;
  double local_c20;
  double dStack_c18;
  double dStack_c10;
  double dStack_c08;
  double local_c00;
  double local_bf8;
  double dStack_bf0;
  double dStack_be8;
  double dStack_be0;
  double local_bd8;
  double dStack_bd0;
  double dStack_bc8;
  double dStack_bc0;
  double local_bb8;
  double local_bb0;
  double dStack_ba8;
  double dStack_ba0;
  double dStack_b98;
  double local_b90;
  double dStack_b88;
  double dStack_b80;
  double dStack_b78;
  double local_b70;
  double local_b68;
  double dStack_b60;
  double dStack_b58;
  double dStack_b50;
  double local_b48;
  double dStack_b40;
  double dStack_b38;
  double dStack_b30;
  double local_b28;
  double local_b20;
  double dStack_b18;
  double dStack_b10;
  double dStack_b08;
  double local_b00;
  double dStack_af8;
  double dStack_af0;
  double dStack_ae8;
  double local_ae0;
  double local_ad0;
  double dStack_ac8;
  double dStack_ac0;
  double dStack_ab8;
  double local_ab0;
  double dStack_aa8;
  double dStack_aa0;
  double dStack_a98;
  double local_a90;
  double local_a88;
  double dStack_a80;
  double local_a78;
  double dStack_a70;
  double local_a68;
  double dStack_a60;
  double local_a58;
  double dStack_a50;
  double local_a48;
  double local_a40;
  double dStack_a38;
  double dStack_a30;
  double dStack_a28;
  double local_a20;
  double dStack_a18;
  double dStack_a10;
  double dStack_a08;
  double local_a00;
  double local_9f8;
  double dStack_9f0;
  double local_9e8;
  double dStack_9e0;
  double local_9d8;
  double dStack_9d0;
  double local_9c8;
  double dStack_9c0;
  double local_9b8;
  double local_9b0;
  double dStack_9a8;
  double dStack_9a0;
  double dStack_998;
  double local_990;
  double dStack_988;
  double dStack_980;
  double dStack_978;
  double local_970;
  double local_968;
  double dStack_960;
  double dStack_958;
  double dStack_950;
  double local_948;
  double dStack_940;
  double dStack_938;
  double dStack_930;
  double local_928;
  double local_920;
  double dStack_918;
  double dStack_910;
  double dStack_908;
  double local_900;
  double dStack_8f8;
  double dStack_8f0;
  double dStack_8e8;
  double local_8e0;
  double local_8d8;
  double dStack_8d0;
  double dStack_8c8;
  double dStack_8c0;
  double local_8b8;
  double dStack_8b0;
  double dStack_8a8;
  double dStack_8a0;
  double local_898;
  double local_890;
  double dStack_888;
  double dStack_880;
  double dStack_878;
  double local_870;
  double dStack_868;
  double dStack_860;
  double dStack_858;
  double local_850;
  double local_840;
  double dStack_838;
  double dStack_830;
  double dStack_828;
  double local_820;
  double dStack_818;
  double dStack_810;
  double dStack_808;
  double local_800;
  double local_7f8;
  double dStack_7f0;
  double local_7e8;
  double dStack_7e0;
  double local_7d8;
  double dStack_7d0;
  double local_7c8;
  double dStack_7c0;
  double local_7b8;
  double local_7b0;
  double dStack_7a8;
  double dStack_7a0;
  double dStack_798;
  double local_790;
  double dStack_788;
  double dStack_780;
  double dStack_778;
  double local_770;
  double local_768;
  double dStack_760;
  double local_758;
  double dStack_750;
  double local_748;
  double dStack_740;
  double local_738;
  double dStack_730;
  double local_728;
  double local_720;
  double dStack_718;
  double dStack_710;
  double dStack_708;
  double local_700;
  double dStack_6f8;
  double dStack_6f0;
  double dStack_6e8;
  double local_6e0;
  double local_6d8;
  double dStack_6d0;
  double local_6c8;
  double dStack_6c0;
  double local_6b8;
  double dStack_6b0;
  double dStack_6a8;
  double dStack_6a0;
  double local_698;
  double local_690;
  double dStack_688;
  double dStack_680;
  double dStack_678;
  double local_670;
  double dStack_668;
  double dStack_660;
  double dStack_658;
  double local_650;
  double local_648;
  double dStack_640;
  double dStack_638;
  double dStack_630;
  double local_628;
  double dStack_620;
  double dStack_618;
  double dStack_610;
  double local_608;
  double local_600;
  double dStack_5f8;
  double dStack_5f0;
  double dStack_5e8;
  double local_5e0;
  double dStack_5d8;
  double dStack_5d0;
  double dStack_5c8;
  double local_5c0;
  double local_5b0;
  double dStack_5a8;
  double dStack_5a0;
  double dStack_598;
  double local_590;
  double dStack_588;
  double local_580;
  double dStack_578;
  double local_570;
  double local_328;
  double local_320;
  double local_318;
  double local_310;
  double local_308;
  double local_300;
  double dStack_2f8;
  double local_2f0;
  double dStack_2e8;
  double local_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double local_288;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  
  dVar11 = param_2[0x5b];
  pdVar1 = param_2 + 9;
  FUN_00f06960(&local_328,pdVar1);
  dVar2 = DAT_004188b0;
  dVar11 = dVar11 + param_3[1] * local_320 + local_328 * *param_3 + local_318 * param_3[2] +
                    local_310 * param_3[3] + local_308 * param_3[4] + param_3[5] * local_300 +
                    param_3[6] * dStack_2f8 + param_3[7] * local_2f0 + param_3[8] * dStack_2e8;
  if (DAT_004188b0 <= dVar11) {
    dVar3 = *param_2;
    dVar21 = param_2[1];
    dVar5 = param_2[2];
    dVar6 = param_2[3];
    param_2[0x5a] = (double)((long)param_2[0x5a] + 1);
    dVar20 = *param_3;
    dVar22 = param_3[1];
    dVar17 = param_3[2];
    dVar18 = param_3[3];
    dVar19 = param_3[4];
    dVar14 = param_3[5];
    dVar15 = param_3[6];
    dVar16 = param_3[7];
    dVar9 = param_3[8];
    local_328 = dVar20 * dVar20;
    local_320 = dVar20 * dVar22;
    local_310 = dVar20 * dVar18;
    local_308 = dVar20 * dVar19;
    local_300 = dVar20 * dVar14;
    dStack_2f8 = dVar20 * dVar15;
    local_2f0 = dVar20 * dVar16;
    dStack_2e8 = dVar20 * dVar9;
    local_2d8 = dVar22 * dVar22;
    local_2c8 = dVar22 * dVar18;
    dVar7 = param_2[4];
    dVar8 = param_2[5];
    dVar10 = param_2[6];
    dVar13 = param_2[7];
    dVar4 = param_2[8];
    local_318 = dVar20 * dVar17;
    local_2d0 = dVar22 * dVar17;
    local_2c0 = dVar22 * dVar19;
    local_2b8 = dVar22 * dVar14;
    local_2b0 = dVar22 * dVar15;
    local_2a8 = dVar22 * dVar16;
    local_2a0 = dVar22 * dVar9;
    local_288 = dVar17 * dVar17;
    local_280 = dVar17 * dVar18;
    local_278 = dVar17 * dVar19;
    local_270 = dVar17 * dVar14;
    local_268 = dVar17 * dVar15;
    local_260 = dVar17 * dVar16;
    local_258 = dVar17 * dVar9;
    local_168 = param_3[2];
    local_210 = param_3[3];
    local_178 = *param_3;
    local_170 = param_3[1];
    local_240 = local_210 * local_168;
    local_250 = local_210 * local_178;
    local_248 = local_210 * local_170;
    local_238 = local_210 * local_210;
    local_1c8 = param_3[4];
    local_180 = param_3[5];
    local_230 = local_210 * local_1c8;
    local_228 = local_210 * local_180;
    local_138 = param_3[6];
    local_f0 = param_3[7];
    local_1f8 = local_1c8 * local_168;
    local_200 = local_1c8 * local_170;
    local_220 = local_210 * local_138;
    local_218 = local_210 * local_f0;
    dVar12 = param_3[8];
    local_1e8 = local_1c8 * local_1c8;
    local_1b8 = local_180 * local_170;
    local_1b0 = local_180 * local_168;
    local_1c0 = local_180 * local_178;
    local_198 = local_180 * local_180;
    local_170 = local_138 * local_170;
    local_1e0 = local_1c8 * local_180;
    local_188 = local_180 * local_f0;
    local_168 = local_138 * local_168;
    local_148 = local_138 * local_138;
    local_208 = local_1c8 * local_178;
    local_190 = local_180 * local_138;
    local_1d8 = local_1c8 * local_138;
    local_178 = local_138 * local_178;
    local_1d0 = local_1c8 * local_f0;
    local_140 = local_138 * local_f0;
    local_210 = local_210 * dVar12;
    local_1c8 = local_1c8 * dVar12;
    local_180 = local_180 * dVar12;
    local_138 = local_138 * dVar12;
    local_130 = local_f0 * *param_3;
    local_128 = local_f0 * param_3[1];
    local_120 = local_f0 * param_3[2];
    local_118 = local_f0 * param_3[3];
    local_110 = local_f0 * param_3[4];
    local_108 = local_f0 * param_3[5];
    local_100 = local_f0 * param_3[6];
    local_f8 = local_f0 * param_3[7];
    local_a8 = param_3[8];
    local_f0 = local_f0 * local_a8;
    local_e8 = local_a8 * *param_3;
    local_e0 = local_a8 * param_3[1];
    local_d8 = local_a8 * param_3[2];
    local_d0 = local_a8 * param_3[3];
    local_c8 = local_a8 * param_3[4];
    local_c0 = local_a8 * param_3[5];
    local_b8 = local_a8 * param_3[6];
    local_b0 = local_a8 * param_3[7];
    local_a8 = local_a8 * local_a8;
    local_2e0 = local_320;
    local_298 = local_318;
    local_290 = local_2d0;
    local_1f0 = local_230;
    local_1a8 = local_228;
    local_1a0 = local_1e0;
    local_160 = local_220;
    local_158 = local_1d8;
    local_150 = local_190;
    FUN_00f06960(&local_5b0,pdVar1,param_3);
    param_1 = param_1 - (dVar22 * dVar21 + dVar3 * dVar20 + dVar5 * dVar17 + dVar6 * dVar18 +
                         dVar7 * dVar19 + dVar8 * dVar14 + dVar10 * dVar15 + dVar13 * dVar16 +
                        dVar4 * dVar9);
    param_2[1] = param_2[1] + (dStack_5a8 / dVar11) * param_1;
    *param_2 = *param_2 + (local_5b0 / dVar11) * param_1;
    param_2[3] = param_2[3] + (dStack_598 / dVar11) * param_1;
    param_2[2] = param_2[2] + (dStack_5a0 / dVar11) * param_1;
    param_2[5] = param_2[5] + (dStack_588 / dVar11) * param_1;
    param_2[4] = param_2[4] + (local_590 / dVar11) * param_1;
    param_2[7] = param_2[7] + (dStack_578 / dVar11) * param_1;
    param_2[6] = param_2[6] + (local_580 / dVar11) * param_1;
    param_2[8] = param_2[8] + (local_570 / dVar11) * param_1;
    FUN_00f06de4(auStack_fe8,pdVar1,&local_328);
    FUN_00f06de4(&local_d60,auStack_fe8,pdVar1);
    local_ad0 = local_d60 / dVar11;
    dStack_ac8 = dStack_d58 / dVar11;
    dStack_ac0 = dStack_d50 / dVar11;
    dStack_ab8 = dStack_d48 / dVar11;
    local_ab0 = local_d40 / dVar11;
    dStack_aa8 = dStack_d38 / dVar11;
    dStack_aa0 = dStack_d30 / dVar11;
    dStack_a98 = dStack_d28 / dVar11;
    local_a88 = local_d18 / dVar11;
    dStack_a80 = dStack_d10 / dVar11;
    local_a90 = local_d20 / dVar11;
    local_a78 = local_d08 / dVar11;
    dStack_a70 = dStack_d00 / dVar11;
    local_a68 = local_cf8 / dVar11;
    dStack_a60 = dStack_cf0 / dVar11;
    local_a58 = local_ce8 / dVar11;
    dStack_a50 = dStack_ce0 / dVar11;
    local_a48 = local_cd8 / dVar11;
    local_a40 = local_cd0 / dVar11;
    dStack_a38 = dStack_cc8 / dVar11;
    dStack_a30 = dStack_cc0 / dVar11;
    dStack_a28 = dStack_cb8 / dVar11;
    local_a20 = local_cb0 / dVar11;
    dStack_a18 = dStack_ca8 / dVar11;
    dStack_a10 = dStack_ca0 / dVar11;
    dStack_a08 = dStack_c98 / dVar11;
    local_a00 = local_c90 / dVar11;
    local_9f8 = local_c88 / dVar11;
    dStack_9f0 = dStack_c80 / dVar11;
    local_9e8 = local_c78 / dVar11;
    dStack_9e0 = dStack_c70 / dVar11;
    local_9d8 = local_c68 / dVar11;
    dStack_9d0 = dStack_c60 / dVar11;
    local_9c8 = local_c58 / dVar11;
    dStack_9c0 = dStack_c50 / dVar11;
    local_9b8 = local_c48 / dVar11;
    local_9b0 = local_c40 / dVar11;
    dStack_9a8 = dStack_c38 / dVar11;
    local_990 = local_c20 / dVar11;
    dStack_988 = dStack_c18 / dVar11;
    dStack_980 = dStack_c10 / dVar11;
    dStack_978 = dStack_c08 / dVar11;
    local_968 = local_bf8 / dVar11;
    dStack_960 = dStack_bf0 / dVar11;
    dStack_958 = dStack_be8 / dVar11;
    dStack_950 = dStack_be0 / dVar11;
    dStack_9a0 = dStack_c30 / dVar11;
    dStack_998 = dStack_c28 / dVar11;
    local_970 = local_c00 / dVar11;
    local_948 = local_bd8 / dVar11;
    dStack_940 = dStack_bd0 / dVar11;
    dStack_938 = dStack_bc8 / dVar11;
    dStack_930 = dStack_bc0 / dVar11;
    local_920 = local_bb0 / dVar11;
    dStack_918 = dStack_ba8 / dVar11;
    dStack_910 = dStack_ba0 / dVar11;
    dStack_908 = dStack_b98 / dVar11;
    local_928 = local_bb8 / dVar11;
    local_900 = local_b90 / dVar11;
    dStack_8f8 = dStack_b88 / dVar11;
    dStack_8f0 = dStack_b80 / dVar11;
    dStack_8e8 = dStack_b78 / dVar11;
    dStack_8a8 = dStack_b38 / dVar11;
    dStack_8a0 = dStack_b30 / dVar11;
    local_8e0 = local_b70 / dVar11;
    local_8d8 = local_b68 / dVar11;
    dStack_8d0 = dStack_b60 / dVar11;
    dStack_8c8 = dStack_b58 / dVar11;
    dStack_8c0 = dStack_b50 / dVar11;
    local_8b8 = local_b48 / dVar11;
    dStack_8b0 = dStack_b40 / dVar11;
    local_890 = local_b20 / dVar11;
    dStack_888 = dStack_b18 / dVar11;
    dStack_880 = dStack_b10 / dVar11;
    dStack_878 = dStack_b08 / dVar11;
    local_898 = local_b28 / dVar11;
    local_870 = local_b00 / dVar11;
    dStack_868 = dStack_af8 / dVar11;
    dStack_860 = dStack_af0 / dVar11;
    dStack_858 = dStack_ae8 / dVar11;
    local_850 = local_ae0 / dVar11;
    FUN_00f06ba0(&local_840,pdVar1,&local_ad0);
    dVar3 = param_2[0x5b];
    param_2[10] = dStack_838 / dVar3;
    param_2[9] = local_840 / dVar3;
    param_2[0xc] = dStack_828 / dVar3;
    param_2[0xb] = dStack_830 / dVar3;
    param_2[0xe] = dStack_818 / dVar3;
    param_2[0xd] = local_820 / dVar3;
    param_2[0x10] = dStack_808 / dVar3;
    param_2[0xf] = dStack_810 / dVar3;
    param_2[0x12] = local_7f8 / dVar3;
    param_2[0x11] = local_800 / dVar3;
    param_2[0x14] = local_7e8 / dVar3;
    param_2[0x13] = dStack_7f0 / dVar3;
    param_2[0x16] = local_7d8 / dVar3;
    param_2[0x15] = dStack_7e0 / dVar3;
    param_2[0x18] = local_7c8 / dVar3;
    param_2[0x17] = dStack_7d0 / dVar3;
    param_2[0x1a] = local_7b8 / dVar3;
    param_2[0x19] = dStack_7c0 / dVar3;
    param_2[0x1c] = dStack_7a8 / dVar3;
    param_2[0x1b] = local_7b0 / dVar3;
    param_2[0x1e] = dStack_798 / dVar3;
    param_2[0x1d] = dStack_7a0 / dVar3;
    param_2[0x20] = dStack_788 / dVar3;
    param_2[0x1f] = local_790 / dVar3;
    param_2[0x22] = dStack_778 / dVar3;
    param_2[0x21] = dStack_780 / dVar3;
    param_2[0x24] = local_768 / dVar3;
    param_2[0x23] = local_770 / dVar3;
    param_2[0x26] = local_758 / dVar3;
    param_2[0x25] = dStack_760 / dVar3;
    param_2[0x28] = local_748 / dVar3;
    param_2[0x27] = dStack_750 / dVar3;
    param_2[0x2a] = local_738 / dVar3;
    param_2[0x29] = dStack_740 / dVar3;
    param_2[0x2c] = local_728 / dVar3;
    param_2[0x2b] = dStack_730 / dVar3;
    param_2[0x2e] = dStack_718 / dVar3;
    param_2[0x2d] = local_720 / dVar3;
    param_2[0x30] = dStack_708 / dVar3;
    param_2[0x2f] = dStack_710 / dVar3;
    param_2[0x32] = dStack_6f8 / dVar3;
    param_2[0x31] = local_700 / dVar3;
    param_2[0x34] = dStack_6e8 / dVar3;
    param_2[0x33] = dStack_6f0 / dVar3;
    param_2[0x36] = local_6d8 / dVar3;
    param_2[0x35] = local_6e0 / dVar3;
    param_2[0x38] = local_6c8 / dVar3;
    param_2[0x37] = dStack_6d0 / dVar3;
    param_2[0x3a] = local_6b8 / dVar3;
    param_2[0x39] = dStack_6c0 / dVar3;
    param_2[0x3c] = dStack_6a8 / dVar3;
    param_2[0x3b] = dStack_6b0 / dVar3;
    param_2[0x3e] = local_698 / dVar3;
    param_2[0x3d] = dStack_6a0 / dVar3;
    param_2[0x40] = dStack_688 / dVar3;
    param_2[0x3f] = local_690 / dVar3;
    param_2[0x42] = dStack_678 / dVar3;
    param_2[0x41] = dStack_680 / dVar3;
    param_2[0x44] = dStack_668 / dVar3;
    param_2[0x43] = local_670 / dVar3;
    param_2[0x46] = dStack_658 / dVar3;
    param_2[0x45] = dStack_660 / dVar3;
    param_2[0x48] = local_648 / dVar3;
    param_2[0x47] = local_650 / dVar3;
    param_2[0x4a] = dStack_638 / dVar3;
    param_2[0x49] = dStack_640 / dVar3;
    param_2[0x4c] = local_628 / dVar3;
    param_2[0x4b] = dStack_630 / dVar3;
    param_2[0x4e] = dStack_618 / dVar3;
    param_2[0x4d] = dStack_620 / dVar3;
    param_2[0x50] = local_608 / dVar3;
    param_2[0x4f] = dStack_610 / dVar3;
    param_2[0x52] = dStack_5f8 / dVar3;
    param_2[0x51] = local_600 / dVar3;
    param_2[0x54] = dStack_5e8 / dVar3;
    param_2[0x53] = dStack_5f0 / dVar3;
    param_2[0x56] = dStack_5d8 / dVar3;
    param_2[0x55] = local_5e0 / dVar3;
    param_2[0x58] = dStack_5c8 / dVar3;
    param_2[0x57] = dStack_5d0 / dVar3;
    param_2[0x59] = local_5c0 / dVar3;
  }
  return dVar2 <= dVar11;
}


// ==== 00f05488  FUN_00f05488  size=664

void FUN_00f05488(undefined8 param_1,double *param_2,float *param_3,float *param_4,float *param_5)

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
  double local_148;
  double dStack_140;
  double local_138;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  undefined8 local_88;
  
  dVar1 = *param_2;
  dVar3 = param_2[1];
  dVar6 = param_2[4];
  dVar4 = param_2[5];
  dVar2 = param_2[2];
  dVar8 = param_2[3];
  dVar10 = param_2[6];
  dVar5 = param_2[7];
  dVar9 = param_2[8];
  local_88 = DAT_004189a0;
  local_118 = dVar1;
  local_110 = dVar8;
  local_108 = dVar6;
  local_100 = dVar8;
  local_f8 = dVar3;
  local_f0 = dVar4;
  local_e8 = dVar6;
  local_e0 = dVar4;
  local_d8 = dVar2;
  FUN_00f07004(&local_148);
  FUN_00f074e8(&local_148);
  FUN_00f07598(&local_148);
  FUN_00f077c0(&local_148);
  local_148 = 1.0 / local_148;
  dStack_140 = 1.0 / dStack_140;
  dVar11 = dVar5 * local_f8 + local_110 * dVar10 + local_e0 * dVar9;
  dVar7 = dVar5 * local_100 + local_118 * dVar10 + local_e8 * dVar9;
  local_138 = 1.0 / local_138;
  dVar10 = dVar5 * local_f0 + local_108 * dVar10 + local_d8 * dVar9;
  dVar5 = (local_d0 * 0.0 + dStack_140 * dStack_c8 + local_c0 * 0.0) * dVar11 +
          dVar7 * (dStack_c8 * 0.0 + local_148 * local_d0 + local_c0 * 0.0) +
          dVar10 * (local_d0 * 0.0 + dStack_c8 * 0.0 + local_138 * local_c0);
  dVar9 = (local_a0 * 0.0 + dStack_140 * dStack_98 + local_90 * 0.0) * dVar11 +
          dVar7 * (dStack_98 * 0.0 + local_148 * local_a0 + local_90 * 0.0) +
          dVar10 * (local_a0 * 0.0 + dStack_98 * 0.0 + local_138 * local_90);
  dVar7 = -((dStack_b8 * 0.0 + dStack_140 * local_b0 + dStack_a8 * 0.0) * dVar11 +
            dVar7 * (local_b0 * 0.0 + local_148 * dStack_b8 + dStack_a8 * 0.0) +
           dVar10 * (dStack_b8 * 0.0 + local_b0 * 0.0 + local_138 * dStack_a8));
  dVar1 = SQRT(ABS(((((dVar3 * dVar7 - dVar8 * dVar5) - dVar9 * dVar4) * dVar7 -
                    dVar5 * ((dVar8 * dVar7 - dVar1 * dVar5) - dVar9 * dVar6)) -
                   ((dVar4 * dVar7 - dVar6 * dVar5) - dVar9 * dVar2) * dVar9) + 1.0));
  *param_3 = -(float)dVar5;
  *param_4 = (float)(dVar1 * SQRT(ABS(local_148)));
  *param_5 = (float)local_118;
  param_5[1] = (float)local_110;
  param_5[2] = (float)local_108;
  param_3[1] = (float)dVar7;
  param_4[1] = (float)(dVar1 * SQRT(ABS(dStack_140)));
  param_5[3] = (float)local_100;
  param_5[4] = (float)local_f8;
  param_5[5] = (float)local_f0;
  param_3[2] = -(float)dVar9;
  param_4[2] = (float)(dVar1 * SQRT(ABS(local_138)));
  param_5[6] = (float)local_e8;
  param_5[7] = (float)local_e0;
  param_5[8] = (float)local_d8;
  return;
}


// ==== 00f05720  FUN_00f05720  size=156

void FUN_00f05720(long *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  pvVar2 = (void *)param_1[0xb0];
  *param_1 = (long)(PTR_DAT_019a2778 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[0xb1] = (long)pvVar2;
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[0x1d];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[0x1b];
  param_1[0x1b] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x18];
  if (pvVar2 != (void *)0x0) {
    param_1[0x19] = (long)pvVar2;
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[0x15];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  free(param_1);
  return;
}


// ==== 00f0580c  FUN_00f0580c  size=628

ulong FUN_00f0580c(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar2 = param_3 - param_2;
  if (uVar2 != 0) {
    if (uVar2 == 0xffffffff) {
      lVar10 = *(long *)(param_1 + 0x580);
      if (lVar10 == 0x15f) {
        FUN_00731e74(param_1);
        lVar10 = *(long *)(param_1 + 0x580);
      }
      uVar13 = *(uint *)(param_1 + lVar10 * 4);
      *(long *)(param_1 + 0x580) = lVar10 + 1;
      uVar13 = uVar13 ^ uVar13 >> 0xb;
      uVar13 = (uVar13 & 0x636d56) << 7 ^ uVar13;
      uVar13 = (uVar13 & 0x1ffca) << 0xf ^ uVar13;
      param_2 = (uVar13 ^ uVar13 >> 0x11) + param_2;
    }
    else {
      uVar11 = uVar2 >> 0x20;
      uVar13 = (uint)uVar2;
      if (uVar11 == 0) {
        uVar1 = uVar13 + 1;
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = 0xffffffff / uVar1;
        }
        lVar10 = *(long *)(param_1 + 0x580);
        if (~(uVar3 * uVar1) == uVar13) {
          uVar3 = uVar3 + 1;
        }
        do {
          if (lVar10 == 0x15f) {
            FUN_00731e74(param_1);
            lVar10 = *(long *)(param_1 + 0x580);
          }
          uVar1 = *(uint *)(param_1 + lVar10 * 4);
          lVar10 = lVar10 + 1;
          *(long *)(param_1 + 0x580) = lVar10;
          uVar1 = uVar1 ^ uVar1 >> 0xb;
          uVar1 = (uVar1 & 0x636d56) << 7 ^ uVar1;
          uVar1 = (uVar1 & 0x1ffca) << 0xf ^ uVar1;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (uVar1 ^ uVar1 >> 0x11) / uVar3;
          }
        } while (uVar13 < uVar4);
        param_2 = param_2 + uVar4;
      }
      else {
        if (uVar13 == 0xffffffff) {
          uVar11 = uVar11 + 1;
        }
        if (uVar2 == 0xffffffffffffffff) {
          do {
            uVar14 = 0;
            if (uVar11 == 0) {
              uVar15 = 1;
            }
            else {
              lVar10 = *(long *)(param_1 + 0x580);
              uVar12 = 1;
              do {
                if (lVar10 == 0x15f) {
                  FUN_00731e74(param_1);
                  lVar10 = *(long *)(param_1 + 0x580);
                }
                uVar13 = *(uint *)(param_1 + lVar10 * 4);
                uVar15 = uVar12 << 0x20;
                uVar13 = uVar13 ^ uVar13 >> 0xb;
                uVar13 = (uVar13 & 0x636d56) << 7 ^ uVar13;
                uVar13 = (uVar13 & 0x1ffca) << 0xf ^ uVar13;
                lVar10 = lVar10 + 1;
                uVar14 = uVar14 + uVar12 * (uVar13 ^ uVar13 >> 0x11);
                *(long *)(param_1 + 0x580) = lVar10;
                if (uVar15 == uVar2 + 1) {
                  return uVar14;
                }
                uVar12 = uVar15;
              } while (uVar15 <= uVar11);
            }
            uVar12 = 0;
            if (uVar15 != 0) {
              uVar12 = 0xffffffffffffffff / uVar15;
            }
            uVar9 = FUN_00f0580c(param_1,0,uVar12);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar15;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = uVar9;
          } while ((SUB168(auVar5 * auVar7,8) != 0) ||
                  (uVar12 = uVar9 * uVar15 + uVar14, CARRY8(uVar9 * uVar15,uVar14)));
        }
        else {
          do {
            if (uVar2 + 1 >> 0x20 == 0) {
              uVar11 = 0;
              uVar14 = 1;
            }
            else {
              lVar10 = *(long *)(param_1 + 0x580);
              if (lVar10 == 0x15f) {
                FUN_00731e74(param_1);
                lVar10 = *(long *)(param_1 + 0x580);
              }
              uVar13 = *(uint *)(param_1 + lVar10 * 4);
              *(long *)(param_1 + 0x580) = lVar10 + 1;
              uVar14 = 0x100000000;
              uVar13 = uVar13 ^ uVar13 >> 0xb;
              uVar13 = (uVar13 & 0x636d56) << 7 ^ uVar13;
              uVar13 = (uVar13 & 0x1ffca) << 0xf ^ uVar13;
              uVar11 = (ulong)(uVar13 ^ uVar13 >> 0x11);
            }
            uVar15 = 0;
            if (uVar14 != 0) {
              uVar15 = uVar2 / uVar14;
            }
            uVar15 = FUN_00f0580c(param_1,0,uVar15);
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar14;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = uVar15;
          } while (((SUB168(auVar6 * auVar8,8) != 0) ||
                   (uVar12 = uVar15 * uVar14 + uVar11, CARRY8(uVar15 * uVar14,uVar11))) ||
                  (uVar2 < uVar12));
        }
        param_2 = uVar12 + param_2;
      }
    }
  }
  return param_2;
}


// ==== 00f05a80  FUN_00f05a80  size=356

void FUN_00f05a80(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * -0x71c71c71c71c71c7 + 1;
  if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar2 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x38e38e38e38e38e;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x48);
  }
  puVar5 = (undefined8 *)(lVar2 + lVar4 * 8);
  *(undefined4 *)(puVar5 + 8) = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
                    /* try { // try from 00f05b44 to 00f05b4f has its CatchHandler @ 00f05be4 */
  FUN_00f01000(puVar5,param_2);
  lVar4 = lVar2 + lVar4 * 8;
  *(undefined4 *)(lVar4 + 0x44) = 0;
  *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)(lVar4 + 8);
  *(undefined4 *)(lVar4 + 0x40) = *(undefined4 *)(lVar4 + 0x10);
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar5 - __n),__src,__n);
  }
  *param_1 = (long)((long)puVar5 - __n);
  param_1[1] = (long)(puVar5 + 9);
  param_1[2] = lVar2 + uVar1 * 0x48;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00f05bf8  FUN_00f05bf8  size=664

long * FUN_00f05bf8(long *param_1,uint *param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar10 = param_1[1];
  uVar11 = (ulong)(int)(uVar2 ^ uVar1 ^ uVar3);
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x24 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar4 * uVar10;
      }
    }
    plVar9 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if ((plVar9[1] != uVar11) && ((plVar9[1] & uVar10 - 1) != unaff_x24)) break;
          if ((*(uint *)(plVar9 + 2) == uVar1) &&
             ((*(uint *)((long)plVar9 + 0x14) == uVar2 && (*(uint *)(plVar9 + 3) == uVar3)))) {
            return plVar9;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 != uVar11) {
            if (uVar10 <= uVar8) {
              uVar4 = 0;
              if (uVar10 != 0) {
                uVar4 = uVar8 / uVar10;
              }
              uVar8 = uVar8 - uVar4 * uVar10;
            }
            if (uVar8 != unaff_x24) break;
          }
          if (((*(uint *)(plVar9 + 2) == uVar1) && (*(uint *)((long)plVar9 + 0x14) == uVar2)) &&
             (*(uint *)(plVar9 + 3) == uVar3)) {
            return plVar9;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  plVar9 = (long *)FUN_0068b3fc(0x28);
  lVar6 = *(long *)*param_4;
  lVar7 = ((long *)*param_4)[1];
  plVar9[4] = 0;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  plVar9[2] = lVar6;
  *(int *)(plVar9 + 3) = (int)lVar7;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
                    /* try { // try from 00f05dbc to 00f05dc3 has its CatchHandler @ 00f05e90 */
    FUN_00f05ea4(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = uVar10 - 1 & uVar11;
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
      goto joined_r0x00f05e2c;
    }
    if (uVar11 < uVar10) {
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + uVar11 * 8);
      unaff_x24 = uVar11;
      goto joined_r0x00f05e2c;
    }
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar8 = uVar11 / uVar10;
    }
    unaff_x24 = uVar11 - uVar8 * uVar10;
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) goto LAB_00f05d84;
LAB_00f05de4:
    plVar5 = param_1 + 2;
    *plVar9 = *plVar5;
    *plVar5 = (long)plVar9;
    *(long **)(lVar7 + unaff_x24 * 8) = plVar5;
    if (*plVar9 == 0) goto LAB_00f05e68;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar8 = 0;
      if (uVar10 != 0) {
        uVar8 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar8 * uVar10;
    }
    plVar5 = (long *)(*param_1 + uVar11 * 8);
  }
  else {
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
joined_r0x00f05e2c:
    if (plVar5 == (long *)0x0) goto LAB_00f05de4;
LAB_00f05d84:
    *plVar9 = *plVar5;
  }
  *plVar5 = (long)plVar9;
LAB_00f05e68:
  param_1[3] = param_1[3] + 1;
  return plVar9;
}


// ==== 00f05ea4  FUN_00f05ea4  size=232

void FUN_00f05ea4(long param_1,ulong param_2)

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
    FUN_00f05f8c(param_1);
    return;
  }
  FUN_00f05f8c(param_1,param_2);
  return;
}


// ==== 00f05f8c  FUN_00f05f8c  size=564

void FUN_00f05f8c(long *param_1,ulong param_2)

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
                while ((plVar8 = plVar9, plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
                       ((int)plVar6[2] == (int)plVar9[2]))) {
                  if ((*(int *)((long)plVar6 + 0x14) != *(int *)((long)plVar9 + 0x14)) ||
                     ((int)plVar6[3] != (int)plVar9[3])) break;
                }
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
                  if (((plVar9 == (long *)0x0) || ((int)plVar6[2] != (int)plVar9[2])) ||
                     (*(int *)((long)plVar6 + 0x14) != *(int *)((long)plVar9 + 0x14))) break;
                } while ((int)plVar6[3] == (int)plVar9[3]);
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


// ==== 00f061c0  FUN_00f061c0  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f061c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f06244 to 00f0626f has its CatchHandler @ 00f062b4 */
  local_150 = param_1;
  local_140 = param_2;
  local_130 = param_3;
  local_120 = param_4;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_7,param_8,0xaaaa,&local_150,0);
  thunk_FUN_01849690(param_6,*param_5,param_5[1],local_e0,local_d8);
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


// ==== 00f062d4  FUN_00f062d4  size=288

long * FUN_00f062d4(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar11 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar8 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    uVar5 = (ulong)(int)(uVar2 ^ uVar1 ^ uVar3);
    if (uVar8 < 2) {
      uVar6 = uVar7 - 1 & uVar5;
    }
    else {
      uVar6 = uVar5;
      if (uVar7 <= uVar5) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar5 / uVar7;
        }
        uVar6 = uVar5 - uVar6 * uVar7;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar6 * 8);
    if (plVar9 != (long *)0x0) {
      plVar9 = (long *)*plVar9;
      if (plVar9 != (long *)0x0) {
        if (uVar8 < 2) {
          do {
            if (plVar9[1] == uVar5) {
              if (((*(uint *)(plVar9 + 2) == uVar1) && (*(uint *)((long)plVar9 + 0x14) == uVar2)) &&
                 (*(uint *)(plVar9 + 3) == uVar3)) {
                return plVar9;
              }
            }
            else if ((plVar9[1] & uVar7 - 1) != uVar6) {
              return (long *)0x0;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar8 = plVar9[1];
            if (uVar8 == uVar5) {
              if (((*(uint *)(plVar9 + 2) == uVar1) && (*(uint *)((long)plVar9 + 0x14) == uVar2)) &&
                 (*(uint *)(plVar9 + 3) == uVar3)) {
                return plVar9;
              }
            }
            else {
              if (uVar7 <= uVar8) {
                uVar4 = 0;
                if (uVar7 != 0) {
                  uVar4 = uVar8 / uVar7;
                }
                uVar8 = uVar8 - uVar4 * uVar7;
              }
              if (uVar8 != uVar6) {
                return (long *)0x0;
              }
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
      return plVar9;
    }
  }
  return (long *)0x0;
}


// ==== 00f063f4  FUN_00f063f4  size=660

long * FUN_00f063f4(long *param_1,uint *param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar10 = param_1[1];
  uVar11 = (ulong)(int)(uVar2 ^ uVar1 ^ uVar3);
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x24 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar4 * uVar10;
      }
    }
    plVar9 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if ((plVar9[1] != uVar11) && ((plVar9[1] & uVar10 - 1) != unaff_x24)) break;
          if ((*(uint *)(plVar9 + 2) == uVar1) &&
             ((*(uint *)((long)plVar9 + 0x14) == uVar2 && (*(uint *)(plVar9 + 3) == uVar3)))) {
            return plVar9;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 != uVar11) {
            if (uVar10 <= uVar8) {
              uVar4 = 0;
              if (uVar10 != 0) {
                uVar4 = uVar8 / uVar10;
              }
              uVar8 = uVar8 - uVar4 * uVar10;
            }
            if (uVar8 != unaff_x24) break;
          }
          if (((*(uint *)(plVar9 + 2) == uVar1) && (*(uint *)((long)plVar9 + 0x14) == uVar2)) &&
             (*(uint *)(plVar9 + 3) == uVar3)) {
            return plVar9;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  plVar9 = (long *)FUN_0068b3fc(0x20);
  lVar6 = *(long *)*param_4;
  lVar7 = ((long *)*param_4)[1];
  *plVar9 = 0;
  plVar9[1] = uVar11;
  plVar9[2] = lVar6;
  *(int *)(plVar9 + 3) = (int)lVar7;
  *(undefined4 *)((long)plVar9 + 0x1c) = 0;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
                    /* try { // try from 00f065b4 to 00f065bb has its CatchHandler @ 00f06688 */
    FUN_00f05ea4(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = uVar10 - 1 & uVar11;
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
      goto joined_r0x00f06624;
    }
    if (uVar11 < uVar10) {
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + uVar11 * 8);
      unaff_x24 = uVar11;
      goto joined_r0x00f06624;
    }
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar8 = uVar11 / uVar10;
    }
    unaff_x24 = uVar11 - uVar8 * uVar10;
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) goto LAB_00f0657c;
LAB_00f065dc:
    plVar5 = param_1 + 2;
    *plVar9 = *plVar5;
    *plVar5 = (long)plVar9;
    *(long **)(lVar7 + unaff_x24 * 8) = plVar5;
    if (*plVar9 == 0) goto LAB_00f06660;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar8 = 0;
      if (uVar10 != 0) {
        uVar8 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar8 * uVar10;
    }
    plVar5 = (long *)(*param_1 + uVar11 * 8);
  }
  else {
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
joined_r0x00f06624:
    if (plVar5 == (long *)0x0) goto LAB_00f065dc;
LAB_00f0657c:
    *plVar9 = *plVar5;
  }
  *plVar5 = (long)plVar9;
LAB_00f06660:
  param_1[3] = param_1[3] + 1;
  return plVar9;
}


// ==== 00f0669c  FUN_00f0669c  size=708

void FUN_00f0669c(double *param_1,double *param_2,double *param_3)

{
  *param_1 = param_2[1] * param_3[4] + *param_3 * *param_2 + param_3[8] * param_2[2] +
             param_3[0xc] * param_2[3];
  param_1[1] = param_2[1] * param_3[5] + param_3[1] * *param_2 + param_3[9] * param_2[2] +
               param_3[0xd] * param_2[3];
  param_1[2] = param_2[1] * param_3[6] + param_3[2] * *param_2 + param_3[10] * param_2[2] +
               param_3[0xe] * param_2[3];
  param_1[3] = param_2[1] * param_3[7] + param_3[3] * *param_2 + param_3[0xb] * param_2[2] +
               param_3[0xf] * param_2[3];
  param_1[4] = param_2[5] * param_3[4] + *param_3 * param_2[4] + param_3[8] * param_2[6] +
               param_3[0xc] * param_2[7];
  param_1[5] = param_2[5] * param_3[5] + param_3[1] * param_2[4] + param_3[9] * param_2[6] +
               param_3[0xd] * param_2[7];
  param_1[6] = param_2[5] * param_3[6] + param_3[2] * param_2[4] + param_3[10] * param_2[6] +
               param_3[0xe] * param_2[7];
  param_1[7] = param_2[5] * param_3[7] + param_3[3] * param_2[4] + param_3[0xb] * param_2[6] +
               param_3[0xf] * param_2[7];
  param_1[8] = param_2[9] * param_3[4] + *param_3 * param_2[8] + param_3[8] * param_2[10] +
               param_3[0xc] * param_2[0xb];
  param_1[9] = param_2[9] * param_3[5] + param_3[1] * param_2[8] + param_3[9] * param_2[10] +
               param_3[0xd] * param_2[0xb];
  param_1[10] = param_2[9] * param_3[6] + param_3[2] * param_2[8] + param_3[10] * param_2[10] +
                param_3[0xe] * param_2[0xb];
  param_1[0xb] = param_2[9] * param_3[7] + param_3[3] * param_2[8] + param_3[0xb] * param_2[10] +
                 param_3[0xf] * param_2[0xb];
  param_1[0xc] = param_2[0xd] * param_3[4] + *param_3 * param_2[0xc] + param_3[8] * param_2[0xe] +
                 param_3[0xc] * param_2[0xf];
  param_1[0xd] = param_2[0xd] * param_3[5] + param_3[1] * param_2[0xc] + param_3[9] * param_2[0xe] +
                 param_3[0xd] * param_2[0xf];
  param_1[0xe] = param_2[0xd] * param_3[6] + param_3[2] * param_2[0xc] + param_3[10] * param_2[0xe]
                 + param_3[0xe] * param_2[0xf];
  param_1[0xf] = param_2[0xd] * param_3[7] + param_3[3] * param_2[0xc] + param_3[0xb] * param_2[0xe]
                 + param_3[0xf] * param_2[0xf];
  return;
}


// ==== 00f06960  FUN_00f06960  size=576

void FUN_00f06960(double *param_1,double *param_2,double *param_3)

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
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar8 = *param_3;
  dVar9 = param_3[1];
  dVar7 = param_3[2];
  dVar5 = param_3[3];
  dVar3 = param_3[4];
  dVar1 = param_3[5];
  dVar2 = param_3[6];
  dVar4 = param_3[7];
  dVar6 = param_3[8];
  dVar11 = param_2[9];
  dVar10 = param_2[10];
  dVar14 = param_2[0xb];
  dVar16 = param_2[0xc];
  dVar12 = param_2[0xd];
  dVar18 = param_2[0xe];
  dVar15 = param_2[0xf];
  dVar17 = param_2[0x10];
  dVar13 = param_2[0x11];
  *param_1 = param_2[1] * dVar9 + dVar8 * *param_2 + dVar7 * param_2[2] + dVar5 * param_2[3] +
             dVar3 * param_2[4] + dVar1 * param_2[5] + dVar2 * param_2[6] + dVar4 * param_2[7] +
             dVar6 * param_2[8];
  param_1[1] = dVar10 * dVar9 + dVar8 * dVar11 + dVar7 * dVar14 + dVar5 * dVar16 + dVar3 * dVar12 +
               dVar1 * dVar18 + dVar2 * dVar15 + dVar4 * dVar17 + dVar6 * dVar13;
  dVar11 = param_2[0x1b];
  dVar10 = param_2[0x1c];
  dVar14 = param_2[0x1d];
  dVar16 = param_2[0x1e];
  dVar12 = param_2[0x1f];
  dVar18 = param_2[0x20];
  dVar15 = param_2[0x21];
  dVar17 = param_2[0x22];
  dVar13 = param_2[0x23];
  param_1[2] = param_2[0x13] * dVar9 + dVar8 * param_2[0x12] + dVar7 * param_2[0x14] +
               dVar5 * param_2[0x15] + dVar3 * param_2[0x16] + dVar1 * param_2[0x17] +
               dVar2 * param_2[0x18] + dVar4 * param_2[0x19] + dVar6 * param_2[0x1a];
  param_1[3] = dVar10 * dVar9 + dVar8 * dVar11 + dVar7 * dVar14 + dVar5 * dVar16 + dVar3 * dVar12 +
               dVar1 * dVar18 + dVar2 * dVar15 + dVar4 * dVar17 + dVar6 * dVar13;
  dVar11 = param_2[0x2d];
  dVar10 = param_2[0x2e];
  dVar14 = param_2[0x2f];
  dVar16 = param_2[0x30];
  dVar12 = param_2[0x31];
  dVar18 = param_2[0x32];
  dVar15 = param_2[0x33];
  dVar17 = param_2[0x34];
  dVar13 = param_2[0x35];
  param_1[4] = param_2[0x25] * dVar9 + dVar8 * param_2[0x24] + dVar7 * param_2[0x26] +
               dVar5 * param_2[0x27] + dVar3 * param_2[0x28] + dVar1 * param_2[0x29] +
               dVar2 * param_2[0x2a] + dVar4 * param_2[0x2b] + dVar6 * param_2[0x2c];
  param_1[5] = dVar10 * dVar9 + dVar8 * dVar11 + dVar7 * dVar14 + dVar5 * dVar16 + dVar3 * dVar12 +
               dVar1 * dVar18 + dVar2 * dVar15 + dVar4 * dVar17 + dVar6 * dVar13;
  dVar10 = param_2[0x3f];
  dVar11 = param_2[0x40];
  dVar13 = param_2[0x41];
  dVar15 = param_2[0x42];
  dVar17 = param_2[0x43];
  dVar12 = param_2[0x44];
  dVar14 = param_2[0x45];
  dVar16 = param_2[0x46];
  dVar18 = param_2[0x47];
  param_1[6] = param_2[0x37] * dVar9 + dVar8 * param_2[0x36] + dVar7 * param_2[0x38] +
               dVar5 * param_2[0x39] + dVar3 * param_2[0x3a] + dVar1 * param_2[0x3b] +
               dVar2 * param_2[0x3c] + dVar4 * param_2[0x3d] + dVar6 * param_2[0x3e];
  param_1[7] = dVar11 * dVar9 + dVar8 * dVar10 + dVar7 * dVar13 + dVar5 * dVar15 + dVar3 * dVar17 +
               dVar1 * dVar12 + dVar2 * dVar14 + dVar4 * dVar16 + dVar6 * dVar18;
  param_1[8] = param_2[0x49] * dVar9 + dVar8 * param_2[0x48] + dVar7 * param_2[0x4a] +
               dVar5 * param_2[0x4b] + dVar3 * param_2[0x4c] + dVar1 * param_2[0x4d] +
               dVar2 * param_2[0x4e] + dVar4 * param_2[0x4f] + dVar6 * param_2[0x50];
  return;
}


// ==== 00f06ba0  FUN_00f06ba0  size=580

void FUN_00f06ba0(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = *param_2;
  dVar4 = *param_3;
  dVar3 = param_2[3];
  dVar2 = param_2[2];
  dVar6 = param_3[3];
  dVar5 = param_3[2];
  param_1[1] = param_2[1] - param_3[1];
  *param_1 = dVar1 - dVar4;
  param_1[3] = dVar3 - dVar6;
  param_1[2] = dVar2 - dVar5;
  dVar1 = param_2[4];
  dVar4 = param_3[4];
  dVar3 = param_2[7];
  dVar2 = param_2[6];
  dVar6 = param_3[7];
  dVar5 = param_3[6];
  param_1[5] = param_2[5] - param_3[5];
  param_1[4] = dVar1 - dVar4;
  param_1[7] = dVar3 - dVar6;
  param_1[6] = dVar2 - dVar5;
  dVar1 = param_2[8];
  dVar4 = param_3[8];
  dVar3 = param_2[0xb];
  dVar2 = param_2[10];
  dVar6 = param_3[0xb];
  dVar5 = param_3[10];
  param_1[9] = param_2[9] - param_3[9];
  param_1[8] = dVar1 - dVar4;
  param_1[0xb] = dVar3 - dVar6;
  param_1[10] = dVar2 - dVar5;
  dVar1 = param_2[0xc];
  dVar4 = param_3[0xc];
  dVar3 = param_2[0xf];
  dVar2 = param_2[0xe];
  dVar6 = param_3[0xf];
  dVar5 = param_3[0xe];
  param_1[0xd] = param_2[0xd] - param_3[0xd];
  param_1[0xc] = dVar1 - dVar4;
  param_1[0xf] = dVar3 - dVar6;
  param_1[0xe] = dVar2 - dVar5;
  dVar1 = param_2[0x10];
  dVar4 = param_3[0x10];
  dVar3 = param_2[0x13];
  dVar2 = param_2[0x12];
  dVar6 = param_3[0x13];
  dVar5 = param_3[0x12];
  param_1[0x11] = param_2[0x11] - param_3[0x11];
  param_1[0x10] = dVar1 - dVar4;
  param_1[0x13] = dVar3 - dVar6;
  param_1[0x12] = dVar2 - dVar5;
  dVar1 = param_2[0x14];
  dVar4 = param_3[0x14];
  dVar3 = param_2[0x17];
  dVar2 = param_2[0x16];
  dVar6 = param_3[0x17];
  dVar5 = param_3[0x16];
  param_1[0x15] = param_2[0x15] - param_3[0x15];
  param_1[0x14] = dVar1 - dVar4;
  param_1[0x17] = dVar3 - dVar6;
  param_1[0x16] = dVar2 - dVar5;
  dVar1 = param_2[0x18];
  dVar4 = param_3[0x18];
  dVar3 = param_2[0x1b];
  dVar2 = param_2[0x1a];
  dVar6 = param_3[0x1b];
  dVar5 = param_3[0x1a];
  param_1[0x19] = param_2[0x19] - param_3[0x19];
  param_1[0x18] = dVar1 - dVar4;
  param_1[0x1b] = dVar3 - dVar6;
  param_1[0x1a] = dVar2 - dVar5;
  dVar1 = param_2[0x1c];
  dVar4 = param_3[0x1c];
  dVar3 = param_2[0x1f];
  dVar2 = param_2[0x1e];
  dVar6 = param_3[0x1f];
  dVar5 = param_3[0x1e];
  param_1[0x1d] = param_2[0x1d] - param_3[0x1d];
  param_1[0x1c] = dVar1 - dVar4;
  param_1[0x1f] = dVar3 - dVar6;
  param_1[0x1e] = dVar2 - dVar5;
  dVar1 = param_2[0x20];
  dVar4 = param_3[0x20];
  dVar3 = param_2[0x23];
  dVar2 = param_2[0x22];
  dVar6 = param_3[0x23];
  dVar5 = param_3[0x22];
  param_1[0x21] = param_2[0x21] - param_3[0x21];
  param_1[0x20] = dVar1 - dVar4;
  param_1[0x23] = dVar3 - dVar6;
  param_1[0x22] = dVar2 - dVar5;
  dVar1 = param_2[0x24];
  dVar4 = param_3[0x24];
  dVar3 = param_2[0x27];
  dVar2 = param_2[0x26];
  dVar6 = param_3[0x27];
  dVar5 = param_3[0x26];
  param_1[0x25] = param_2[0x25] - param_3[0x25];
  param_1[0x24] = dVar1 - dVar4;
  param_1[0x27] = dVar3 - dVar6;
  param_1[0x26] = dVar2 - dVar5;
  dVar1 = param_2[0x28];
  dVar4 = param_3[0x28];
  dVar3 = param_2[0x2b];
  dVar2 = param_2[0x2a];
  dVar6 = param_3[0x2b];
  dVar5 = param_3[0x2a];
  param_1[0x29] = param_2[0x29] - param_3[0x29];
  param_1[0x28] = dVar1 - dVar4;
  param_1[0x2b] = dVar3 - dVar6;
  param_1[0x2a] = dVar2 - dVar5;
  dVar1 = param_2[0x2c];
  dVar4 = param_3[0x2c];
  dVar3 = param_2[0x2f];
  dVar2 = param_2[0x2e];
  dVar6 = param_3[0x2f];
  dVar5 = param_3[0x2e];
  param_1[0x2d] = param_2[0x2d] - param_3[0x2d];
  param_1[0x2c] = dVar1 - dVar4;
  param_1[0x2f] = dVar3 - dVar6;
  param_1[0x2e] = dVar2 - dVar5;
  dVar1 = param_2[0x30];
  dVar4 = param_3[0x30];
  dVar3 = param_2[0x33];
  dVar2 = param_2[0x32];
  dVar6 = param_3[0x33];
  dVar5 = param_3[0x32];
  param_1[0x31] = param_2[0x31] - param_3[0x31];
  param_1[0x30] = dVar1 - dVar4;
  param_1[0x33] = dVar3 - dVar6;
  param_1[0x32] = dVar2 - dVar5;
  dVar1 = param_2[0x34];
  dVar4 = param_3[0x34];
  dVar3 = param_2[0x37];
  dVar2 = param_2[0x36];
  dVar6 = param_3[0x37];
  dVar5 = param_3[0x36];
  param_1[0x35] = param_2[0x35] - param_3[0x35];
  param_1[0x34] = dVar1 - dVar4;
  param_1[0x37] = dVar3 - dVar6;
  param_1[0x36] = dVar2 - dVar5;
  dVar1 = param_2[0x38];
  dVar4 = param_3[0x38];
  dVar3 = param_2[0x3b];
  dVar2 = param_2[0x3a];
  dVar6 = param_3[0x3b];
  dVar5 = param_3[0x3a];
  param_1[0x39] = param_2[0x39] - param_3[0x39];
  param_1[0x38] = dVar1 - dVar4;
  param_1[0x3b] = dVar3 - dVar6;
  param_1[0x3a] = dVar2 - dVar5;
  dVar1 = param_2[0x3c];
  dVar4 = param_3[0x3c];
  dVar3 = param_2[0x3f];
  dVar2 = param_2[0x3e];
  dVar6 = param_3[0x3f];
  dVar5 = param_3[0x3e];
  param_1[0x3d] = param_2[0x3d] - param_3[0x3d];
  param_1[0x3c] = dVar1 - dVar4;
  param_1[0x3f] = dVar3 - dVar6;
  param_1[0x3e] = dVar2 - dVar5;
  dVar1 = param_2[0x40];
  dVar4 = param_3[0x40];
  dVar3 = param_2[0x43];
  dVar2 = param_2[0x42];
  dVar6 = param_3[0x43];
  dVar5 = param_3[0x42];
  param_1[0x41] = param_2[0x41] - param_3[0x41];
  param_1[0x40] = dVar1 - dVar4;
  param_1[0x43] = dVar3 - dVar6;
  param_1[0x42] = dVar2 - dVar5;
  dVar1 = param_2[0x44];
  dVar4 = param_3[0x44];
  dVar3 = param_2[0x47];
  dVar2 = param_2[0x46];
  dVar6 = param_3[0x47];
  dVar5 = param_3[0x46];
  param_1[0x45] = param_2[0x45] - param_3[0x45];
  param_1[0x44] = dVar1 - dVar4;
  param_1[0x47] = dVar3 - dVar6;
  param_1[0x46] = dVar2 - dVar5;
  dVar1 = param_2[0x48];
  dVar4 = param_3[0x48];
  dVar3 = param_2[0x4b];
  dVar2 = param_2[0x4a];
  dVar6 = param_3[0x4b];
  dVar5 = param_3[0x4a];
  param_1[0x49] = param_2[0x49] - param_3[0x49];
  param_1[0x48] = dVar1 - dVar4;
  param_1[0x4b] = dVar3 - dVar6;
  param_1[0x4a] = dVar2 - dVar5;
  dVar1 = param_2[0x4c];
  dVar4 = param_3[0x4c];
  dVar3 = param_2[0x4f];
  dVar2 = param_2[0x4e];
  dVar6 = param_3[0x4f];
  dVar5 = param_3[0x4e];
  param_1[0x4d] = param_2[0x4d] - param_3[0x4d];
  param_1[0x4c] = dVar1 - dVar4;
  param_1[0x4f] = dVar3 - dVar6;
  param_1[0x4e] = dVar2 - dVar5;
  param_1[0x50] = param_2[0x50] - param_3[0x50];
  return;
}


// ==== 00f06de4  FUN_00f06de4  size=544

void FUN_00f06de4(long param_1,long param_2,double *param_3)

{
  double *pdVar1;
  long lVar2;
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
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  
  dVar37 = param_3[10];
  dVar26 = param_3[9];
  dVar15 = param_3[0x1c];
  dVar3 = param_3[0x1b];
  dVar88 = param_3[0x29];
  dVar87 = param_3[0x28];
  dVar90 = param_3[0x2b];
  dVar89 = param_3[0x2a];
  dVar91 = param_3[0x3a];
  dVar92 = param_3[0x3b];
  dVar59 = param_3[0x3d];
  dVar58 = param_3[0x3c];
  dVar38 = param_3[1];
  dVar27 = *param_3;
  dVar16 = param_3[3];
  dVar4 = param_3[2];
  dVar63 = param_3[0x4f];
  dVar62 = param_3[0x4e];
  dVar64 = param_3[8];
  dVar65 = param_3[0x11];
  dVar39 = param_3[0xc];
  dVar28 = param_3[0xb];
  dVar17 = param_3[0x13];
  dVar5 = param_3[0x12];
  dVar66 = param_3[0x1a];
  dVar67 = param_3[0x23];
  dVar68 = param_3[0x2c];
  dVar40 = param_3[0x15];
  dVar29 = param_3[0x14];
  dVar18 = param_3[0x1e];
  dVar6 = param_3[0x1d];
  dVar47 = param_3[0x47];
  dVar49 = param_3[0x2e];
  dVar48 = param_3[0x2d];
  dVar51 = param_3[0x30];
  dVar50 = param_3[0x2f];
  dVar53 = param_3[0x40];
  dVar52 = param_3[0x3f];
  dVar55 = param_3[0x42];
  dVar54 = param_3[0x41];
  dVar41 = param_3[0x25];
  dVar30 = param_3[0x24];
  dVar19 = param_3[0x27];
  dVar7 = param_3[0x26];
  dVar57 = param_3[0x22];
  dVar56 = param_3[0x21];
  dVar70 = param_3[0x32];
  dVar69 = param_3[0x31];
  dVar72 = param_3[0x34];
  dVar71 = param_3[0x33];
  dVar74 = param_3[0x44];
  dVar73 = param_3[0x43];
  dVar76 = param_3[0x46];
  dVar75 = param_3[0x45];
  dVar42 = param_3[0x37];
  dVar31 = param_3[0x36];
  dVar20 = param_3[0x39];
  dVar8 = param_3[0x38];
  dVar77 = param_3[0x50];
  lVar2 = 0;
  dVar43 = param_3[0x49];
  dVar32 = param_3[0x48];
  dVar21 = param_3[0x4b];
  dVar9 = param_3[0x4a];
  dVar61 = param_3[0x4d];
  dVar60 = param_3[0x4c];
  dVar44 = param_3[0xe];
  dVar33 = param_3[0xd];
  dVar22 = param_3[0x20];
  dVar10 = param_3[0x1f];
  dVar45 = param_3[5];
  dVar34 = param_3[4];
  dVar23 = param_3[7];
  dVar11 = param_3[6];
  dVar46 = param_3[0x10];
  dVar35 = param_3[0xf];
  dVar24 = param_3[0x17];
  dVar12 = param_3[0x16];
  dVar25 = param_3[0x19];
  dVar13 = param_3[0x18];
  dVar36 = param_3[0x3e];
  dVar14 = param_3[0x35];
  do {
    pdVar1 = (double *)(param_2 + lVar2);
    dVar78 = *pdVar1;
    dVar79 = pdVar1[1];
    dVar83 = pdVar1[2];
    dVar80 = pdVar1[3];
    dVar84 = pdVar1[4];
    dVar81 = pdVar1[5];
    dVar85 = pdVar1[6];
    dVar82 = pdVar1[7];
    dVar86 = pdVar1[8];
    pdVar1 = (double *)(param_1 + lVar2);
    lVar2 = lVar2 + 0x48;
    pdVar1[1] = dVar37 * dVar79 + dVar38 * dVar78 + dVar17 * dVar83 + dVar15 * dVar80 +
                dVar41 * dVar84 + dVar49 * dVar81 + dVar42 * dVar85 + dVar53 * dVar82 +
                dVar43 * dVar86;
    *pdVar1 = dVar26 * dVar79 + dVar27 * dVar78 + dVar5 * dVar83 + dVar3 * dVar80 + dVar30 * dVar84
              + dVar48 * dVar81 + dVar31 * dVar85 + dVar52 * dVar82 + dVar32 * dVar86;
    pdVar1[3] = dVar39 * dVar79 + dVar16 * dVar78 + dVar40 * dVar83 + dVar18 * dVar80 +
                dVar19 * dVar84 + dVar51 * dVar81 + dVar20 * dVar85 + dVar55 * dVar82 +
                dVar21 * dVar86;
    pdVar1[2] = dVar28 * dVar79 + dVar4 * dVar78 + dVar29 * dVar83 + dVar6 * dVar80 + dVar7 * dVar84
                + dVar50 * dVar81 + dVar8 * dVar85 + dVar54 * dVar82 + dVar9 * dVar86;
    pdVar1[5] = dVar44 * dVar79 + dVar45 * dVar78 + dVar24 * dVar83 + dVar22 * dVar80 +
                dVar88 * dVar84 + dVar70 * dVar81 + dVar92 * dVar85 + dVar74 * dVar82 +
                dVar61 * dVar86;
    pdVar1[4] = dVar33 * dVar79 + dVar34 * dVar78 + dVar12 * dVar83 + dVar10 * dVar80 +
                dVar87 * dVar84 + dVar69 * dVar81 + dVar91 * dVar85 + dVar73 * dVar82 +
                dVar60 * dVar86;
    pdVar1[7] = dVar46 * dVar79 + dVar23 * dVar78 + dVar25 * dVar83 + dVar57 * dVar80 +
                dVar90 * dVar84 + dVar72 * dVar81 + dVar59 * dVar85 + dVar76 * dVar82 +
                dVar63 * dVar86;
    pdVar1[6] = dVar35 * dVar79 + dVar11 * dVar78 + dVar13 * dVar83 + dVar56 * dVar80 +
                dVar89 * dVar84 + dVar71 * dVar81 + dVar58 * dVar85 + dVar75 * dVar82 +
                dVar62 * dVar86;
    pdVar1[8] = dVar79 * dVar65 + dVar64 * dVar78 + dVar66 * dVar83 + dVar67 * dVar80 +
                dVar68 * dVar84 + dVar14 * dVar81 + dVar36 * dVar85 + dVar47 * dVar82 +
                dVar77 * dVar86;
  } while (lVar2 != 0x288);
  return;
}


// ==== 00f07004  FUN_00f07004  size=1252

void FUN_00f07004(long param_1)

{
  double *pdVar1;
  long lVar2;
  ulong uVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
  long lVar19;
  long lVar20;
  double *pdVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  pdVar1 = (double *)(param_1 + 0x30);
  pdVar11 = (double *)(param_1 + 0x48);
  lVar16 = param_1 + 0x38;
  lVar2 = param_1 + 0x18;
  lVar7 = param_1 + 0x50;
  lVar20 = param_1 + 0x60;
  dVar30 = 0.0;
  lVar6 = 1;
  lVar22 = 3;
  lVar23 = 0x48;
  uVar8 = 2;
  dVar29 = 0.0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  pdVar9 = pdVar1;
  pdVar10 = pdVar1;
  pdVar12 = pdVar1;
  pdVar17 = pdVar11;
  uVar24 = 0;
  do {
    uVar26 = 2 - uVar24;
    uVar3 = uVar24 + 1;
    uVar25 = uVar8 & 0xfffffffffffffffc;
    pdVar4 = (double *)(lVar2 + uVar24 * 8);
    dVar31 = 0.0;
    *pdVar4 = dVar29 * dVar30;
    lVar13 = lVar22;
    pdVar18 = pdVar12;
    do {
      lVar13 = lVar13 + -1;
      dVar31 = dVar31 + ABS(*pdVar18);
      pdVar18 = pdVar18 + 3;
    } while (lVar13 != 0);
    dVar29 = 0.0;
    dVar30 = 0.0;
    if (dVar31 != 0.0) {
      lVar13 = 0;
      dVar32 = 0.0;
      do {
        dVar30 = *(double *)((long)pdVar12 + lVar13) / dVar31;
        *(double *)((long)pdVar12 + lVar13) = dVar30;
        lVar13 = lVar13 + 0x18;
        dVar32 = dVar32 + dVar30 * dVar30;
      } while (lVar23 != lVar13);
      lVar13 = param_1 + uVar24 * 0x20;
      dVar33 = *(double *)(lVar13 + 0x30);
      dVar34 = -SQRT(dVar32);
      if (0.0 <= dVar33) {
        dVar34 = SQRT(dVar32);
      }
      dVar30 = -dVar34;
      *(double *)(lVar13 + 0x30) = dVar33 + dVar34;
      if (uVar24 < 2) {
        lVar19 = lVar16;
        lVar13 = lVar6;
        do {
          lVar14 = 0;
          dVar34 = 0.0;
          do {
            pdVar18 = (double *)((long)pdVar12 + lVar14);
            pdVar21 = (double *)(lVar19 + lVar14);
            lVar14 = lVar14 + 0x18;
            dVar34 = dVar34 + *pdVar21 * *pdVar18;
          } while (lVar23 != lVar14);
          lVar14 = 0;
          do {
            *(double *)(lVar19 + lVar14) =
                 *(double *)(lVar19 + lVar14) +
                 *(double *)((long)pdVar12 + lVar14) * (dVar34 / (dVar33 * dVar30 - dVar32));
            lVar14 = lVar14 + 0x18;
          } while (lVar23 != lVar14);
          lVar13 = lVar13 + 1;
          lVar19 = lVar19 + 8;
        } while (lVar13 != 3);
      }
      lVar13 = 0;
      do {
        *(double *)((long)pdVar12 + lVar13) = dVar31 * *(double *)((long)pdVar12 + lVar13);
        lVar13 = lVar13 + 0x18;
      } while (lVar23 != lVar13);
    }
    *(double *)(param_1 + uVar24 * 8) = dVar31 * dVar30;
    if (uVar24 == 2) {
LAB_00f07074:
      dVar30 = 0.0;
    }
    else {
      dVar30 = 0.0;
      if (uVar24 < 2) {
        lVar13 = 0;
        dVar29 = 0.0;
        do {
          lVar19 = lVar13 * 8;
          lVar13 = lVar13 + 1;
          dVar29 = dVar29 + ABS(*(double *)(lVar16 + lVar19));
        } while (uVar24 + lVar13 != 2);
        if (dVar29 == 0.0) goto LAB_00f07074;
        dVar31 = 0.0;
        if (uVar24 < 2) {
          lVar13 = 0;
          dVar31 = 0.0;
          do {
            lVar19 = lVar13 * 8;
            lVar13 = lVar13 + 1;
            dVar30 = *(double *)(lVar16 + lVar19) / dVar29;
            dVar31 = dVar31 + dVar30 * dVar30;
            *(double *)(lVar16 + lVar19) = dVar30;
          } while (uVar24 + lVar13 != 2);
        }
        lVar13 = param_1 + uVar24 * 0x18 + uVar3 * 8;
        dVar34 = *(double *)(lVar13 + 0x30);
        dVar32 = -SQRT(dVar31);
        if (0.0 <= dVar34) {
          dVar32 = SQRT(dVar31);
        }
        dVar30 = -dVar32;
        *(double *)(lVar13 + 0x30) = dVar34 + dVar32;
        if (1 < uVar24) goto LAB_00f07078;
        dVar31 = dVar34 * dVar30 - dVar31;
        lVar13 = lVar6;
        if (uVar26 < 4) {
LAB_00f0730c:
          lVar13 = lVar13 << 3;
          do {
            *(double *)(lVar2 + lVar13) = *(double *)((long)pdVar9 + lVar13) / dVar31;
            lVar13 = lVar13 + 8;
          } while (lVar13 != 0x18);
        }
        else {
          lVar13 = lVar6 + (uVar26 & 0xfffffffffffffffc);
          pdVar21 = pdVar10;
          pdVar18 = pdVar11;
          uVar15 = uVar25;
          do {
            pdVar5 = pdVar18 + -1;
            dVar32 = pdVar18[-2];
            dVar33 = pdVar18[1];
            dVar34 = *pdVar18;
            uVar15 = uVar15 - 4;
            pdVar18 = pdVar18 + 4;
            pdVar21[-1] = *pdVar5 / dVar31;
            pdVar21[-2] = dVar32 / dVar31;
            pdVar21[1] = dVar33 / dVar31;
            *pdVar21 = dVar34 / dVar31;
            pdVar21 = pdVar21 + 4;
          } while (uVar15 != 0);
          if (uVar26 != (uVar26 & 0xfffffffffffffffc)) goto LAB_00f0730c;
        }
        if (uVar24 < 2) {
          lVar19 = 0;
          lVar14 = lVar7;
          lVar13 = lVar6;
          pdVar18 = pdVar17;
          lVar28 = lVar20;
          do {
            uVar15 = 0;
            dVar31 = 0.0;
            do {
              lVar27 = uVar15 * 8;
              uVar15 = uVar15 + 1;
              dVar31 = dVar31 + *(double *)(lVar16 + lVar27) * *(double *)(lVar14 + lVar27);
            } while (uVar8 != uVar15);
            lVar27 = lVar6;
            if ((uVar26 < 4) ||
               (((double *)(param_1 + 0x30 + (uVar24 * 4 + 4 + lVar19 * 3) * 8) < pdVar1 &&
                (lVar2 + uVar3 * 8 < param_1 + 0x30 + (uVar24 * 3 + 6 + lVar19 * 3) * 8)))) {
LAB_00f07420:
              lVar27 = lVar27 << 3;
              do {
                *(double *)((long)pdVar18 + lVar27) =
                     *(double *)((long)pdVar18 + lVar27) + *(double *)(lVar2 + lVar27) * dVar31;
                lVar27 = lVar27 + 8;
              } while (lVar27 != 0x18);
            }
            else {
              lVar27 = 0;
              uVar15 = uVar25;
              do {
                pdVar21 = (double *)((long)pdVar10 + lVar27);
                pdVar5 = (double *)(lVar28 + lVar27);
                dVar32 = pdVar21[-2];
                dVar33 = pdVar21[1];
                dVar34 = *pdVar21;
                uVar15 = uVar15 - 4;
                lVar27 = lVar27 + 0x20;
                pdVar5[-1] = pdVar5[-1] + dVar31 * pdVar21[-1];
                pdVar5[-2] = pdVar5[-2] + dVar31 * dVar32;
                pdVar5[1] = pdVar5[1] + dVar31 * dVar33;
                *pdVar5 = *pdVar5 + dVar31 * dVar34;
              } while (uVar15 != 0);
              lVar27 = lVar6 + (uVar26 & 0xfffffffffffffffc);
              if (uVar26 != (uVar26 & 0xfffffffffffffffc)) goto LAB_00f07420;
            }
            lVar13 = lVar13 + 1;
            lVar19 = lVar19 + 1;
            lVar14 = lVar14 + 0x18;
            lVar28 = lVar28 + 0x18;
            pdVar18 = pdVar18 + 3;
          } while (lVar13 != 3);
          if (uVar24 < 2) {
            lVar13 = lVar6;
            if (3 < uVar26) {
              lVar19 = 0;
              lVar13 = lVar6 + (uVar26 & 0xfffffffffffffffc);
              do {
                dVar31 = *(double *)(lVar16 + lVar19);
                dVar34 = ((double *)((long)pdVar11 + lVar19))[1];
                dVar32 = *(double *)((long)pdVar11 + lVar19);
                uVar25 = uVar25 - 4;
                ((double *)(lVar16 + lVar19))[1] = dVar29 * ((double *)(lVar16 + lVar19))[1];
                *(double *)(lVar16 + lVar19) = dVar29 * dVar31;
                ((double *)((long)pdVar11 + lVar19))[1] = dVar29 * dVar34;
                *(double *)((long)pdVar11 + lVar19) = dVar29 * dVar32;
                lVar19 = lVar19 + 0x20;
              } while (uVar25 != 0);
              if (uVar26 == (uVar26 & 0xfffffffffffffffc)) goto LAB_00f07078;
            }
            lVar13 = lVar13 << 3;
            do {
              *(double *)((long)pdVar9 + lVar13) = dVar29 * *(double *)((long)pdVar9 + lVar13);
              lVar13 = lVar13 + 8;
            } while (lVar13 != 0x18);
          }
        }
      }
    }
LAB_00f07078:
    lVar6 = lVar6 + 1;
    pdVar12 = pdVar12 + 4;
    dVar31 = ABS(*(double *)(param_1 + uVar24 * 8)) + ABS(*pdVar4);
    lVar22 = lVar22 + -1;
    lVar23 = lVar23 + -0x18;
    lVar16 = lVar16 + 0x20;
    uVar8 = uVar8 - 1;
    pdVar11 = pdVar11 + 4;
    pdVar10 = pdVar10 + 1;
    pdVar9 = pdVar9 + 3;
    lVar7 = lVar7 + 0x20;
    lVar20 = lVar20 + 0x20;
    if (dVar31 <= *(double *)(param_1 + 0xd0)) {
      dVar31 = *(double *)(param_1 + 0xd0);
    }
    pdVar17 = pdVar17 + 3;
    *(double *)(param_1 + 0xd0) = dVar31;
    uVar24 = uVar3;
    if (uVar3 == 3) {
      return;
    }
  } while( true );
}


// ==== 00f074e8  FUN_00f074e8  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f074e8(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  *(undefined8 *)(param_1 + 0xb8) = 0x3ff0000000000000;
  if (*(double *)(param_1 + 0x28) != 0.0) {
    dVar4 = *(double *)(param_1 + 0x58);
    dVar3 = (dVar4 / dVar4) / *(double *)(param_1 + 0x28);
    *(double *)(param_1 + 0xb0) = dVar3;
    *(double *)(param_1 + 0xb8) =
         *(double *)(param_1 + 0xb8) + dVar3 * (*(double *)(param_1 + 0xb8) * dVar4 + 0.0);
  }
  uVar2 = _UNK_0040ffd8;
  uVar1 = _DAT_0040ffd0;
  dVar3 = *(double *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  if (dVar3 != 0.0) {
    dVar4 = *(double *)(param_1 + 0x38);
    dVar6 = *(double *)(param_1 + 0x40);
    dVar7 = (dVar4 / dVar4) / dVar3;
    dVar3 = (dVar6 / dVar4) / dVar3;
    dVar5 = *(double *)(param_1 + 0x98) * dVar4 + 0.0 + *(double *)(param_1 + 0xb0) * dVar6;
    dVar4 = *(double *)(param_1 + 0xa0) * dVar4 + 0.0 + *(double *)(param_1 + 0xb8) * dVar6;
    *(double *)(param_1 + 0x90) = dVar7;
    *(double *)(param_1 + 0x98) = *(double *)(param_1 + 0x98) + dVar7 * dVar5;
    *(double *)(param_1 + 0xa0) = *(double *)(param_1 + 0xa0) + dVar7 * dVar4;
    *(double *)(param_1 + 0xa8) = dVar3;
    *(double *)(param_1 + 0xb0) = *(double *)(param_1 + 0xb0) + dVar3 * dVar5;
    *(double *)(param_1 + 0xb8) = *(double *)(param_1 + 0xb8) + dVar3 * dVar4;
  }
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return;
}


// ==== 00f07598  FUN_00f07598  size=552

void FUN_00f07598(long param_1)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  long lVar10;
  long lVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  lVar11 = 0;
  pdVar12 = (double *)(param_1 + 0x90);
  pdVar13 = (double *)(param_1 + 0x78);
  pdVar14 = (double *)(param_1 + 0x88);
  pdVar15 = (double *)(param_1 + 0x70);
  lVar16 = param_1 + 0x40;
  lVar17 = 3;
  uVar18 = 2;
  do {
    dVar21 = *(double *)(param_1 + uVar18 * 8);
    if (uVar18 == 2) {
      if (dVar21 == 0.0) {
        uVar3 = 2;
        goto LAB_00f07738;
      }
LAB_00f07768:
      if ((long)uVar18 < (long)*(int *)(param_1 + 0xc0)) {
        lVar1 = 0;
        uVar2 = uVar18;
        do {
          uVar2 = uVar2 + 1;
          *(double *)((long)pdVar15 + lVar1) = (1.0 / dVar21) * *(double *)((long)pdVar15 + lVar1);
          lVar1 = lVar1 + 0x18;
        } while ((long)uVar2 < (long)*(int *)(param_1 + 0xc0));
      }
    }
    else {
      uVar3 = (uint)uVar18;
      if (1 < uVar18) {
        if (dVar21 == 0.0) goto LAB_00f07738;
        goto LAB_00f07768;
      }
      memset((void *)(param_1 + lVar11 * -0x20 + 0x78),0,
             (lVar11 * 8 + 0x7fffffff8U & 0x7fffffff8) + 8);
      if (dVar21 != 0.0) {
        iVar7 = *(int *)(param_1 + 0xc0);
        pdVar5 = pdVar13;
        pdVar6 = pdVar12;
        lVar1 = lVar17;
        do {
          dVar19 = 0.0;
          if ((long)(uVar18 + 1) < (long)iVar7) {
            dVar19 = 0.0;
            pdVar8 = pdVar14;
            pdVar9 = pdVar6;
            lVar10 = lVar17;
            do {
              lVar10 = lVar10 + 1;
              dVar19 = dVar19 + *pdVar9 * *pdVar8;
              pdVar8 = pdVar8 + 3;
              pdVar9 = pdVar9 + 3;
            } while (lVar10 < iVar7);
          }
          if ((long)uVar18 < (long)iVar7) {
            dVar20 = *(double *)(param_1 + uVar18 * 0x20 + 0x30);
            pdVar8 = pdVar15;
            pdVar9 = pdVar5;
            uVar2 = uVar18;
            do {
              uVar2 = uVar2 + 1;
              *pdVar9 = *pdVar9 + *pdVar8 * (1.0 / dVar21) * (dVar19 / dVar20);
              iVar7 = *(int *)(param_1 + 0xc0);
              pdVar8 = pdVar8 + 3;
              pdVar9 = pdVar9 + 3;
            } while ((long)uVar2 < (long)iVar7);
          }
          lVar1 = lVar1 + 1;
          pdVar6 = pdVar6 + 1;
          pdVar5 = pdVar5 + 1;
        } while (lVar1 != 3);
        goto LAB_00f07768;
      }
LAB_00f07738:
      if ((int)uVar3 < *(int *)(param_1 + 0xc0)) {
        uVar2 = (ulong)uVar3;
        puVar4 = (undefined8 *)(lVar16 + (ulong)uVar3 * 0x18);
        do {
          *puVar4 = 0;
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + 3;
        } while ((long)uVar2 < (long)*(int *)(param_1 + 0xc0));
      }
    }
    lVar1 = param_1 + uVar18 * 0x20;
    lVar11 = lVar11 + 1;
    lVar17 = lVar17 + -1;
    pdVar12 = pdVar12 + -4;
    pdVar14 = pdVar14 + -4;
    pdVar13 = pdVar13 + -4;
    pdVar15 = pdVar15 + -4;
    uVar18 = uVar18 - 1;
    lVar16 = lVar16 + -8;
    *(double *)(lVar1 + 0x30) = *(double *)(lVar1 + 0x30) + 1.0;
    if (lVar11 == 3) {
      return;
    }
  } while( true );
}


// ==== 00f077c0  FUN_00f077c0  size=972

void FUN_00f077c0(long param_1)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  bool bVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  ulong uVar19;
  ulong uVar20;
  double *pdVar21;
  double *pdVar22;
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
  
  lVar1 = param_1 + 0x90;
  lVar2 = param_1 + 0xa8;
  pdVar16 = (double *)(param_1 + 0x40);
  pdVar17 = (double *)(param_1 + 0x38);
  pdVar18 = (double *)(param_1 + 0x48);
  uVar19 = 2;
  do {
    uVar20 = uVar19 - 1;
    pdVar3 = (double *)(param_1 + 0x18 + uVar19 * 8);
    *(undefined4 *)(param_1 + 200) = 0;
LAB_00f07828:
    dVar23 = *(double *)(param_1 + 0xd0) * 2.220446049250313e-16;
    uVar15 = uVar19;
    pdVar12 = pdVar17;
    pdVar22 = pdVar16;
    pdVar5 = pdVar18;
    do {
      pdVar7 = pdVar5;
      pdVar11 = pdVar22;
      pdVar21 = pdVar12;
      uVar13 = uVar15;
      if ((long)uVar13 < 0) goto LAB_00f07828;
      pdVar6 = (double *)(param_1 + (uVar13 & 0xffffffff) * 8 + 0x18);
      iVar8 = (int)uVar13;
      if (ABS(*pdVar6) <= dVar23) goto LAB_00f07894;
      uVar15 = uVar13 - 1;
      pdVar12 = pdVar21 + -1;
      pdVar22 = pdVar11 + -1;
      pdVar5 = pdVar7 + -1;
    } while (dVar23 < ABS(*(double *)(param_1 + (uVar13 - 1) * 8)));
    if ((long)iVar8 <= (long)uVar19) {
      uVar15 = (ulong)iVar8;
      dVar24 = 1.0;
      dVar26 = 0.0;
      do {
        lVar10 = param_1 + uVar15 * 8;
        dVar25 = *(double *)(lVar10 + 0x18);
        dVar24 = dVar24 * dVar25;
        *(double *)(lVar10 + 0x18) = dVar26 * dVar25;
        if (ABS(dVar24) <= dVar23) break;
        dVar26 = *(double *)(param_1 + uVar15 * 8);
        dVar25 = SQRT(dVar26 * dVar26 + dVar24 * dVar24);
        *(double *)(param_1 + uVar15 * 8) = dVar25;
        dVar26 = dVar26 / dVar25;
        dVar24 = -dVar24 / dVar25;
        if (0 < *(int *)(param_1 + 0xc0)) {
          lVar10 = 0;
          pdVar12 = pdVar21;
          pdVar22 = pdVar11;
          do {
            dVar25 = *pdVar22;
            dVar27 = *pdVar12;
            lVar10 = lVar10 + 1;
            *pdVar12 = dVar24 * dVar25 + dVar27 * dVar26;
            *pdVar22 = dVar26 * dVar25 - dVar24 * dVar27;
            pdVar12 = pdVar12 + 3;
            pdVar22 = pdVar22 + 3;
          } while (lVar10 < *(int *)(param_1 + 0xc0));
        }
        uVar15 = uVar15 + 1;
        pdVar11 = pdVar11 + 1;
      } while (uVar19 + 1 != (uVar15 & 0xffffffff));
    }
LAB_00f07894:
    dVar23 = *(double *)(param_1 + uVar19 * 8);
    if (uVar19 == (uVar13 & 0xffffffff)) {
      if (*(int *)(param_1 + 0xc4) != 0) {
        return;
      }
      goto LAB_00f07b40;
    }
    if (*(int *)(param_1 + 200) != 0x1e) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      dVar26 = *(double *)(param_1 + 0x18 + uVar20 * 8);
      dVar28 = *pdVar3;
      dVar25 = *(double *)(param_1 + uVar20 * 8);
      dVar24 = *(double *)(param_1 + (uVar13 & 0xffffffff) * 8);
      dVar27 = ((dVar26 - dVar28) * (dVar26 + dVar28) + (dVar23 + dVar25) * (dVar25 - dVar23)) /
               (dVar25 * (dVar28 + dVar28));
      dVar26 = SQRT(dVar27 * dVar27 + 1.0);
      if (dVar27 < 0.0) {
        dVar26 = -dVar26;
      }
      dVar23 = (dVar28 * (dVar25 / (dVar27 + dVar26) - dVar28) +
               (dVar23 + dVar24) * (dVar24 - dVar23)) / dVar24;
      if ((long)iVar8 < (long)uVar19) {
        dVar25 = 1.0;
        dVar26 = 1.0;
        uVar15 = (long)iVar8;
        do {
          uVar13 = uVar15 + 1;
          lVar14 = uVar13 * 8;
          dVar28 = *(double *)(param_1 + 0x18 + lVar14);
          lVar9 = uVar15 * 8;
          dVar27 = *(double *)(param_1 + lVar14);
          dVar25 = dVar25 * dVar28;
          dVar29 = SQRT(dVar25 * dVar25 + dVar23 * dVar23);
          *(double *)(param_1 + 0x18 + lVar9) = dVar29;
          lVar10 = param_1 + 0x78;
          dVar30 = *(double *)(lVar10 + lVar14);
          dVar31 = *(double *)(lVar10 + lVar9);
          dVar23 = dVar23 / dVar29;
          dVar29 = dVar25 / dVar29;
          *(double *)(lVar10 + lVar9) = dVar30 * dVar29 + dVar23 * dVar31;
          *(double *)(lVar10 + lVar14) = dVar30 * dVar23 - dVar31 * dVar29;
          dVar25 = *(double *)(lVar1 + lVar14);
          dVar30 = *(double *)(lVar1 + lVar9);
          dVar28 = dVar26 * dVar28;
          *(double *)(lVar1 + lVar9) = dVar29 * dVar25 + dVar30 * dVar23;
          *(double *)(lVar1 + lVar14) = dVar23 * dVar25 - dVar29 * dVar30;
          dVar26 = *(double *)(lVar2 + lVar14);
          dVar25 = *(double *)(lVar2 + lVar9);
          dVar31 = dVar28 * dVar29 + dVar23 * dVar24;
          dVar30 = dVar27 * dVar29;
          dVar32 = SQRT(dVar31 * dVar31 + dVar30 * dVar30);
          *(double *)(lVar2 + lVar9) = dVar29 * dVar26 + dVar25 * dVar23;
          *(double *)(lVar2 + lVar14) = dVar23 * dVar26 - dVar29 * dVar25;
          *(double *)(param_1 + lVar9) = dVar32;
          dVar26 = dVar23;
          dVar25 = dVar29;
          if (dVar32 != 0.0) {
            dVar26 = dVar31 / dVar32;
            dVar25 = dVar30 / dVar32;
          }
          if (0 < *(int *)(param_1 + 0xc0)) {
            lVar10 = 0;
            pdVar12 = pdVar7;
            do {
              dVar30 = pdVar12[-1];
              lVar10 = lVar10 + 1;
              pdVar12[-1] = dVar25 * *pdVar12 + dVar30 * dVar26;
              *pdVar12 = dVar26 * *pdVar12 - dVar25 * dVar30;
              pdVar12 = pdVar12 + 3;
            } while (lVar10 < *(int *)(param_1 + 0xc0));
          }
          dVar27 = dVar27 * dVar23;
          dVar24 = dVar28 * dVar23 - dVar24 * dVar29;
          dVar23 = dVar27 * dVar25 + dVar26 * dVar24;
          dVar24 = dVar27 * dVar26 - dVar24 * dVar25;
          pdVar7 = pdVar7 + 1;
          uVar15 = uVar13;
        } while (uVar13 != uVar19);
      }
      *pdVar6 = 0.0;
      *pdVar3 = dVar23;
      *(double *)(param_1 + uVar19 * 8) = dVar24;
      goto LAB_00f07828;
    }
    *(int *)(param_1 + 0xc4) = (int)uVar19;
    if ((int)uVar19 != 0) {
      return;
    }
LAB_00f07b40:
    if (dVar23 < 0.0) {
      lVar10 = uVar19 * 8;
      pdVar3 = (double *)(param_1 + lVar10);
      *pdVar3 = -dVar23;
      pdVar3[0xf] = -pdVar3[0xf];
      *(double *)(lVar1 + lVar10) = -*(double *)(lVar1 + lVar10);
      *(double *)(lVar2 + lVar10) = -*(double *)(lVar2 + lVar10);
    }
    pdVar16 = pdVar16 + -1;
    pdVar17 = pdVar17 + -1;
    pdVar18 = pdVar18 + -1;
    bVar4 = uVar19 == 0;
    uVar19 = uVar20;
    if (bVar4) {
      return;
    }
  } while( true );
}


// ==== 00f07e60  FUN_00f07e60  size=180

void FUN_00f07e60(long param_1,long *param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = *param_2;
  if (lVar3 != param_2[1]) {
    if (2 < (*(uint *)(PTR_PTR_019a27e8 + 0x10) & 0xf)) {
      sVar1 = strlen((char *)(param_1 + 0x88));
      FUN_00f08228((double)*(float *)(lVar3 + 0xc),(double)*(float *)(lVar3 + 0x10),
                   (double)*(float *)(lVar3 + 0x14),PTR_PTR_019a27e8,3,
                   "{} online offset = {:.4f}, {:.4f},{:.4f}",0x28,(char *)(param_1 + 0x88),sVar1);
      lVar3 = *param_2;
    }
    uVar2 = *(undefined8 *)(lVar3 + 0xc);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(lVar3 + 0x14);
    *(undefined8 *)(param_1 + 0x78) = uVar2;
    uVar4 = *(undefined4 *)(*param_2 + 8);
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x84) = uVar4;
  }
  return;
}


// ==== 00f07f14  FUN_00f07f14  size=100

float FUN_00f07f14(long param_1,float *param_2)

{
  return (*param_2 - *(float *)(param_1 + 0x78)) +
         *(float *)(param_1 + 0x18) *
         ((float)*(undefined8 *)(param_2 + 1) - (float)*(undefined8 *)(param_1 + 0x7c)) *
         (float)*(undefined8 *)(param_1 + 0x1c) +
         ((float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20) -
         (float)((ulong)*(undefined8 *)(param_1 + 0x7c) >> 0x20)) *
         (float)((ulong)*(undefined8 *)(param_1 + 0x1c) >> 0x20);
}


// ==== 00f07f78  FUN_00f07f78  size=88

float FUN_00f07f78(long param_1,float *param_2)

{
  return *(float *)(param_1 + 0x44) +
         param_2[2] *
         (*(float *)(param_1 + 0x3c) + *param_2 * *(float *)(param_1 + 0x40) * param_2[1]) +
         *(float *)(param_1 + 0x78);
}


// ==== 00f07fd0  FUN_00f07fd0  size=124

bool FUN_00f07fd0(long param_1,long *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  puVar2 = (undefined8 *)*param_2;
  param_2[1] = (long)puVar2;
  cVar1 = *(char *)(param_1 + 0x14);
  if (cVar1 != '\0') {
    uStack_20 = *(undefined4 *)(param_1 + 0x84);
    local_14 = *(undefined4 *)(param_1 + 0x80);
    uStack_1c = (undefined4)*(undefined8 *)(param_1 + 0x78);
    uStack_18 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x20);
    if (puVar2 == (undefined8 *)param_2[2]) {
      FUN_00707f48(param_2,&local_28);
    }
    else {
      puVar2[2] = CONCAT44(local_14,uStack_18);
      puVar2[1] = CONCAT44(uStack_1c,uStack_20);
      *puVar2 = local_28;
      param_2[1] = (long)(puVar2 + 3);
    }
  }
  return cVar1 != '\0';
}


// ==== 00f0804c  FUN_00f0804c  size=8

undefined1 FUN_00f0804c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x14);
}


// ==== 00f08054  FUN_00f08054  size=12

undefined4 FUN_00f08054(long param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}


// ==== 00f08060  FUN_00f08060  size=124

void FUN_00f08060(long param_1)

{
  size_t sVar1;
  
  if (2 < (*(uint *)(PTR_PTR_019a27e8 + 0x10) & 0xf)) {
    sVar1 = strlen((char *)(param_1 + 0x88));
    FUN_0069cf20(PTR_PTR_019a27e8,3,"{} reset online calibration",0x1b,(char *)(param_1 + 0x88),
                 sVar1);
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x68);
  return;
}


