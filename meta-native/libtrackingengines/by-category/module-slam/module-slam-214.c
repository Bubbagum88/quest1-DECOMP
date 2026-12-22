// module-slam part 214 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0149cd08  FUN_0149cd08  [none]
//   0149cf30  FUN_0149cf30  [none]
//   0149d178  FUN_0149d178  [none]
//   0149d4ec  FUN_0149d4ec  [none]
//   0149d6fc  FUN_0149d6fc  [none]
//   0149d90c  FUN_0149d90c  [none]
//   0149e8f4  FUN_0149e8f4  [none]
//   0149ea78  FUN_0149ea78  [none]
//   0149ed6c  FUN_0149ed6c  [none]
//   0149eebc  FUN_0149eebc  [none]
//   0149efcc  FUN_0149efcc  [none]
//   0149f0f4  FUN_0149f0f4  [none]
//   0149f7e4  FUN_0149f7e4  [none]
//   0149fbf4  FUN_0149fbf4  [none]
//   0149ffd8  FUN_0149ffd8  [none]
//   014a0238  FUN_014a0238  [none]
//   014a038c  FUN_014a038c  [none]
//   014a0930  FUN_014a0930  [none]
//   014a09e4  FUN_014a09e4  [none]
//   014a0b10  FUN_014a0b10  [none]
//   014a0c88  FUN_014a0c88  [none]
//   014a19d0  FUN_014a19d0  [none]
//   014a1dfc  FUN_014a1dfc  [none]
//   014a1e68  FUN_014a1e68  [none]
//   014a2edc  FUN_014a2edc  [none]
//   014a3058  FUN_014a3058  [none]
//   014a3070  FUN_014a3070  [none]
//   014a3084  FUN_014a3084  [none]
//   014a30a4  FUN_014a30a4  [none]
//   014a30d4  FUN_014a30d4  [none]
//   014a3198  FUN_014a3198  [none]
//   014a31cc  FUN_014a31cc  [none]
//   014a32a4  FUN_014a32a4  [none]
//   014a4098  FUN_014a4098  [none]
//   014a4284  FUN_014a4284  [none]
//   014a4368  FUN_014a4368  [none]
//   014a43d8  FUN_014a43d8  [none]
//   014a45b8  FUN_014a45b8  [none]
//   014a472c  FUN_014a472c  [none]
//   014a4868  FUN_014a4868  [none]
//   014a4988  FUN_014a4988  [none]

// ==== 0149cd08  FUN_0149cd08  size=552

void FUN_0149cd08(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  puVar1 = (undefined8 *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar3 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fVar8 = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  fVar5 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  fVar11 = 1.0 / (fVar3 + *pfVar2 * (pfVar2[1] + fVar8 * fVar5 * pfVar2[2]));
  fVar3 = fVar3 * fVar11;
  fVar8 = fVar8 * fVar11;
  fVar5 = fVar5 * fVar11;
  fVar6 = fVar11 * (pfVar2[7] * pfVar2[2] - pfVar2[1] * pfVar2[8]);
  fVar12 = fVar11 * (pfVar2[8] * *pfVar2 - pfVar2[2] * pfVar2[6]);
  fVar9 = fVar11 * (pfVar2[6] * pfVar2[1] - pfVar2[7] * *pfVar2);
  fVar13 = fVar11 * (pfVar2[1] * pfVar2[5] - pfVar2[4] * pfVar2[2]);
  fVar10 = fVar11 * (pfVar2[2] * pfVar2[3] - pfVar2[5] * *pfVar2);
  fVar11 = fVar11 * (*pfVar2 * pfVar2[4] - pfVar2[3] * pfVar2[1]);
  uVar4 = *puVar1;
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar14 = puVar1[9];
  param_1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar3 +
                        (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar6 +
                        (float)((ulong)puVar1[10] >> 0x20) * fVar13,
                        (float)puVar1[1] * fVar3 +
                        (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar6 +
                        (float)puVar1[10] * fVar13);
  *param_1 = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3 + (float)((ulong)uVar7 >> 0x20) * fVar6
                      + (float)((ulong)uVar14 >> 0x20) * fVar13,
                      (float)uVar4 * fVar3 + (float)uVar7 * fVar6 + (float)uVar14 * fVar13);
  uVar4 = puVar1[2];
  uVar7 = *(undefined8 *)((long)puVar1 + 0x34);
  uVar14 = puVar1[0xb];
  param_1[3] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) * fVar3 +
                        (float)((ulong)*(undefined8 *)((long)puVar1 + 0x3c) >> 0x20) * fVar6 +
                        (float)((ulong)puVar1[0xc] >> 0x20) * fVar13,
                        (float)puVar1[3] * fVar3 +
                        (float)*(undefined8 *)((long)puVar1 + 0x3c) * fVar6 +
                        (float)puVar1[0xc] * fVar13);
  param_1[2] = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3 +
                        (float)((ulong)uVar7 >> 0x20) * fVar6 +
                        (float)((ulong)uVar14 >> 0x20) * fVar13,
                        (float)uVar4 * fVar3 + (float)uVar7 * fVar6 + (float)uVar14 * fVar13);
  *(float *)(param_1 + 4) =
       *(float *)(puVar1 + 4) +
       fVar3 * (*(float *)((long)puVar1 + 0x44) + fVar6 * *(float *)(puVar1 + 0xd) * fVar13);
  uVar4 = *puVar1;
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar14 = puVar1[9];
  *(ulong *)((long)param_1 + 0x2c) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar12 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar10,
                (float)puVar1[1] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar12 +
                (float)puVar1[10] * fVar10);
  *(ulong *)((long)param_1 + 0x24) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar12 +
                (float)((ulong)uVar14 >> 0x20) * fVar10,
                (float)uVar4 * fVar8 + (float)uVar7 * fVar12 + (float)uVar14 * fVar10);
  uVar4 = puVar1[2];
  uVar7 = *(undefined8 *)((long)puVar1 + 0x34);
  uVar14 = puVar1[0xb];
  *(ulong *)((long)param_1 + 0x3c) =
       CONCAT44((float)((ulong)puVar1[3] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x3c) >> 0x20) * fVar12 +
                (float)((ulong)puVar1[0xc] >> 0x20) * fVar10,
                (float)puVar1[3] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x3c) * fVar12 +
                (float)puVar1[0xc] * fVar10);
  *(ulong *)((long)param_1 + 0x34) =
       CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar12 +
                (float)((ulong)uVar14 >> 0x20) * fVar10,
                (float)uVar4 * fVar8 + (float)uVar7 * fVar12 + (float)uVar14 * fVar10);
  *(float *)((long)param_1 + 0x44) =
       *(float *)(puVar1 + 4) +
       fVar8 * (*(float *)((long)puVar1 + 0x44) + fVar12 * *(float *)(puVar1 + 0xd) * fVar10);
  uVar4 = *puVar1;
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar14 = puVar1[9];
  param_1[10] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar5 +
                         (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar9 +
                         (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                         (float)puVar1[1] * fVar5 +
                         (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar9 +
                         (float)puVar1[10] * fVar11);
  param_1[9] = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar5 +
                        (float)((ulong)uVar7 >> 0x20) * fVar9 +
                        (float)((ulong)uVar14 >> 0x20) * fVar11,
                        (float)uVar4 * fVar5 + (float)uVar7 * fVar9 + (float)uVar14 * fVar11);
  uVar4 = puVar1[2];
  uVar7 = *(undefined8 *)((long)puVar1 + 0x34);
  uVar14 = puVar1[0xb];
  param_1[0xc] = CONCAT44((float)((ulong)puVar1[3] >> 0x20) * fVar5 +
                          (float)((ulong)*(undefined8 *)((long)puVar1 + 0x3c) >> 0x20) * fVar9 +
                          (float)((ulong)puVar1[0xc] >> 0x20) * fVar11,
                          (float)puVar1[3] * fVar5 +
                          (float)*(undefined8 *)((long)puVar1 + 0x3c) * fVar9 +
                          (float)puVar1[0xc] * fVar11);
  param_1[0xb] = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar5 +
                          (float)((ulong)uVar7 >> 0x20) * fVar9 +
                          (float)((ulong)uVar14 >> 0x20) * fVar11,
                          (float)uVar4 * fVar5 + (float)uVar7 * fVar9 + (float)uVar14 * fVar11);
  *(float *)(param_1 + 0xd) =
       *(float *)(puVar1 + 4) +
       fVar5 * (*(float *)((long)puVar1 + 0x44) + fVar9 * *(float *)(puVar1 + 0xd) * fVar11);
  return;
}


// ==== 0149cf30  FUN_0149cf30  size=584

void FUN_0149cf30(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  
  puVar1 = (undefined8 *)*param_2;
  lVar8 = param_2[5];
  pfVar2 = (float *)param_2[6];
  fVar5 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fVar19 = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  fVar12 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  fVar11 = 1.0 / (fVar5 + *pfVar2 * (pfVar2[1] + fVar19 * fVar12 * pfVar2[2]));
  fVar5 = fVar5 * fVar11;
  fVar19 = fVar19 * fVar11;
  fVar12 = fVar12 * fVar11;
  fVar6 = fVar11 * (pfVar2[7] * pfVar2[2] - pfVar2[1] * pfVar2[8]);
  fVar13 = fVar11 * (pfVar2[8] * *pfVar2 - pfVar2[2] * pfVar2[6]);
  fVar14 = fVar11 * (pfVar2[6] * pfVar2[1] - *pfVar2 * pfVar2[7]);
  fVar15 = fVar11 * (pfVar2[1] * pfVar2[5] - pfVar2[4] * pfVar2[2]);
  fVar16 = fVar11 * (pfVar2[2] * pfVar2[3] - pfVar2[5] * *pfVar2);
  fVar11 = fVar11 * (*pfVar2 * pfVar2[4] - pfVar2[3] * pfVar2[1]);
  lVar3 = lVar8 * 4;
  uVar7 = *puVar1;
  uVar10 = ((undefined8 *)((long)puVar1 + lVar3))[1];
  uVar9 = *(undefined8 *)((long)puVar1 + lVar3);
  uVar18 = (puVar1 + lVar8)[1];
  uVar17 = puVar1[lVar8];
  param_1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar5 +
                        (float)((ulong)uVar10 >> 0x20) * fVar6 +
                        (float)((ulong)uVar18 >> 0x20) * fVar15,
                        (float)puVar1[1] * fVar5 + (float)uVar10 * fVar6 + (float)uVar18 * fVar15);
  *param_1 = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5 + (float)((ulong)uVar9 >> 0x20) * fVar6
                      + (float)((ulong)uVar17 >> 0x20) * fVar15,
                      (float)uVar7 * fVar5 + (float)uVar9 * fVar6 + (float)uVar17 * fVar15);
  pfVar4 = (float *)(puVar1 + 2);
  *(float *)(param_1 + 2) = *pfVar4 + fVar5 * (pfVar4[lVar8] + fVar6 * pfVar4[lVar8 * 2] * fVar15);
  pfVar2 = (float *)((long)puVar1 + 0x14);
  *(float *)((long)param_1 + 0x14) =
       fVar5 + *pfVar2 * (fVar6 + pfVar2[lVar8] * fVar15 * pfVar2[lVar8 * 2]);
  uVar7 = *puVar1;
  uVar10 = ((undefined8 *)((long)puVar1 + lVar3))[1];
  uVar9 = *(undefined8 *)((long)puVar1 + lVar3);
  uVar18 = (puVar1 + lVar8)[1];
  uVar17 = puVar1[lVar8];
  param_1[4] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar19 +
                        (float)((ulong)uVar10 >> 0x20) * fVar13 +
                        (float)((ulong)uVar18 >> 0x20) * fVar16,
                        (float)puVar1[1] * fVar19 + (float)uVar10 * fVar13 + (float)uVar18 * fVar16)
  ;
  param_1[3] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar19 +
                        (float)((ulong)uVar9 >> 0x20) * fVar13 +
                        (float)((ulong)uVar17 >> 0x20) * fVar16,
                        (float)uVar7 * fVar19 + (float)uVar9 * fVar13 + (float)uVar17 * fVar16);
  *(float *)(param_1 + 5) = *pfVar4 + fVar19 * (pfVar4[lVar8] + fVar13 * pfVar4[lVar8 * 2] * fVar16)
  ;
  *(float *)((long)param_1 + 0x2c) =
       fVar19 + *pfVar2 * (fVar13 + pfVar2[lVar8] * fVar16 * pfVar2[lVar8 * 2]);
  uVar7 = *puVar1;
  uVar10 = ((undefined8 *)((long)puVar1 + lVar3))[1];
  uVar9 = *(undefined8 *)((long)puVar1 + lVar3);
  uVar18 = (puVar1 + lVar8)[1];
  uVar17 = puVar1[lVar8];
  param_1[7] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar12 +
                        (float)((ulong)uVar10 >> 0x20) * fVar14 +
                        (float)((ulong)uVar18 >> 0x20) * fVar11,
                        (float)puVar1[1] * fVar12 + (float)uVar10 * fVar14 + (float)uVar18 * fVar11)
  ;
  param_1[6] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar12 +
                        (float)((ulong)uVar9 >> 0x20) * fVar14 +
                        (float)((ulong)uVar17 >> 0x20) * fVar11,
                        (float)uVar7 * fVar12 + (float)uVar9 * fVar14 + (float)uVar17 * fVar11);
  *(float *)(param_1 + 8) = *pfVar4 + fVar12 * (pfVar4[lVar8] + fVar14 * pfVar4[lVar8 * 2] * fVar11)
  ;
  *(float *)((long)param_1 + 0x44) =
       fVar12 + *pfVar2 * (fVar14 + pfVar2[lVar8] * fVar11 * pfVar2[lVar8 * 2]);
  return;
}


// ==== 0149d178  FUN_0149d178  size=884

void FUN_0149d178(undefined8 *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  pfVar2 = *(float **)(param_1[1] + 0x18);
  puVar4 = *(undefined8 **)*param_1;
  uVar6 = *puVar1;
  fVar8 = *pfVar2;
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar9 = puVar1[9];
  fVar11 = pfVar2[2];
  fVar10 = pfVar2[1];
  puVar4[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                       (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar10 +
                       (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                       (float)puVar1[1] * fVar8 +
                       (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar10 +
                       (float)puVar1[10] * fVar11);
  *puVar4 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10
                     + (float)((ulong)uVar9 >> 0x20) * fVar11,
                     (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)(param_1[1] + 0x10);
  pfVar2 = *(float **)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *pfVar2;
  uVar7 = *(undefined8 *)(lVar3 + 0x34);
  uVar9 = *(undefined8 *)(lVar3 + 0x58);
  fVar11 = pfVar2[2];
  fVar10 = pfVar2[1];
  *(ulong *)(lVar5 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * fVar10 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x60) >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar3 + 0x3c) * fVar10 +
                (float)*(undefined8 *)(lVar3 + 0x60) * fVar11);
  *(ulong *)(lVar5 + 0x10) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)param_1[1];
  pfVar2 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(lVar3 + 0x20) +
       *pfVar2 * (*(float *)(lVar3 + 0x44) + pfVar2[1] * *(float *)(lVar3 + 0x68) * pfVar2[2]);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar3 + 0xc);
  fVar10 = *(float *)(lVar3 + 0x10);
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar9 = puVar1[9];
  fVar11 = *(float *)(lVar3 + 0x14);
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0x2c) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar10 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                (float)puVar1[1] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar10 +
                (float)puVar1[10] * fVar11);
  *(ulong *)(lVar3 + 0x24) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *(float *)(lVar5 + 0xc);
  fVar10 = *(float *)(lVar5 + 0x10);
  uVar7 = *(undefined8 *)(lVar3 + 0x34);
  uVar9 = *(undefined8 *)(lVar3 + 0x58);
  fVar11 = *(float *)(lVar5 + 0x14);
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0x3c) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * fVar10 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x60) >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar3 + 0x3c) * fVar10 +
                (float)*(undefined8 *)(lVar3 + 0x60) * fVar11);
  *(ulong *)(lVar5 + 0x34) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar5 + 0xc) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar5 + 0x10) * *(float *)(lVar3 + 0x68) * *(float *)(lVar5 + 0x14));
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar3 + 0x18);
  fVar10 = *(float *)(lVar3 + 0x1c);
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar9 = puVar1[9];
  fVar11 = *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0x50) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar10 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                (float)puVar1[1] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar10 +
                (float)puVar1[10] * fVar11);
  *(ulong *)(lVar3 + 0x48) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *(float *)(lVar5 + 0x18);
  fVar10 = *(float *)(lVar5 + 0x1c);
  uVar7 = *(undefined8 *)(lVar3 + 0x34);
  uVar9 = *(undefined8 *)(lVar3 + 0x58);
  fVar11 = *(float *)(lVar5 + 0x20);
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0x60) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * fVar10 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x60) >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar3 + 0x3c) * fVar10 +
                (float)*(undefined8 *)(lVar3 + 0x60) * fVar11);
  *(ulong *)(lVar5 + 0x58) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x68) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar5 + 0x18) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar5 + 0x1c) * *(float *)(lVar3 + 0x68) * *(float *)(lVar5 + 0x20));
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar3 + 0x24);
  fVar10 = *(float *)(lVar3 + 0x28);
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar9 = puVar1[9];
  fVar11 = *(float *)(lVar3 + 0x2c);
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0x74) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar10 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                (float)puVar1[1] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar10 +
                (float)puVar1[10] * fVar11);
  *(ulong *)(lVar3 + 0x6c) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *(float *)(lVar5 + 0x24);
  fVar10 = *(float *)(lVar5 + 0x28);
  uVar7 = *(undefined8 *)(lVar3 + 0x34);
  uVar9 = *(undefined8 *)(lVar3 + 0x58);
  fVar11 = *(float *)(lVar5 + 0x2c);
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0x84) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * fVar10 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x60) >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar3 + 0x3c) * fVar10 +
                (float)*(undefined8 *)(lVar3 + 0x60) * fVar11);
  *(ulong *)(lVar5 + 0x7c) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar5 + 0x24) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar5 + 0x28) * *(float *)(lVar3 + 0x68) * *(float *)(lVar5 + 0x2c));
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar3 + 0x30);
  fVar10 = *(float *)(lVar3 + 0x34);
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar9 = puVar1[9];
  fVar11 = *(float *)(lVar3 + 0x38);
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0x98) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar10 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                (float)puVar1[1] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar10 +
                (float)puVar1[10] * fVar11);
  *(ulong *)(lVar3 + 0x90) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *(float *)(lVar5 + 0x30);
  fVar10 = *(float *)(lVar5 + 0x34);
  uVar7 = *(undefined8 *)(lVar3 + 0x34);
  uVar9 = *(undefined8 *)(lVar3 + 0x58);
  fVar11 = *(float *)(lVar5 + 0x38);
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0xa8) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * fVar10 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x60) >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar3 + 0x3c) * fVar10 +
                (float)*(undefined8 *)(lVar3 + 0x60) * fVar11);
  *(ulong *)(lVar5 + 0xa0) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0xb0) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar5 + 0x30) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar5 + 0x34) * *(float *)(lVar3 + 0x68) * *(float *)(lVar5 + 0x38));
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar3 + 0x3c);
  fVar10 = *(float *)(lVar3 + 0x40);
  uVar7 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar9 = puVar1[9];
  fVar11 = *(float *)(lVar3 + 0x44);
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0xbc) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar10 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar11,
                (float)puVar1[1] * fVar8 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar10 +
                (float)puVar1[10] * fVar11);
  *(ulong *)(lVar3 + 0xb4) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *(float *)(lVar5 + 0x3c);
  fVar10 = *(float *)(lVar5 + 0x40);
  uVar7 = *(undefined8 *)(lVar3 + 0x34);
  uVar9 = *(undefined8 *)(lVar3 + 0x58);
  fVar11 = *(float *)(lVar5 + 0x44);
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0xcc) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x3c) >> 0x20) * fVar10 +
                (float)((ulong)*(undefined8 *)(lVar3 + 0x60) >> 0x20) * fVar11,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar3 + 0x3c) * fVar10 +
                (float)*(undefined8 *)(lVar3 + 0x60) * fVar11);
  *(ulong *)(lVar5 + 0xc4) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar10 +
                (float)((ulong)uVar9 >> 0x20) * fVar11,
                (float)uVar6 * fVar8 + (float)uVar7 * fVar10 + (float)uVar9 * fVar11);
  lVar3 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0xd4) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar5 + 0x3c) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar5 + 0x40) * *(float *)(lVar3 + 0x68) * *(float *)(lVar5 + 0x44));
  return;
}


// ==== 0149d4ec  FUN_0149d4ec  size=528

void FUN_0149d4ec(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar4 = param_1[1];
  puVar6 = *(undefined8 **)(lVar4 + 0x38);
  pfVar8 = *(float **)(lVar4 + 0x50);
  puVar5 = *(undefined8 **)*param_1;
  uVar9 = *puVar6;
  fVar10 = *pfVar8;
  fVar11 = pfVar8[2];
  fVar12 = pfVar8[1];
  puVar3 = (undefined8 *)((long)puVar6 + *(long *)(lVar4 + 0x48) * 4);
  uVar14 = puVar3[1];
  uVar13 = *puVar3;
  uVar16 = (puVar6 + *(long *)(lVar4 + 0x48))[1];
  uVar15 = puVar6[*(long *)(lVar4 + 0x48)];
  puVar5[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar10 +
                       (float)((ulong)uVar14 >> 0x20) * fVar12 +
                       (float)((ulong)uVar16 >> 0x20) * fVar11,
                       (float)puVar6[1] * fVar10 + (float)uVar14 * fVar12 + (float)uVar16 * fVar11);
  *puVar5 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 +
                     (float)((ulong)uVar13 >> 0x20) * fVar12 +
                     (float)((ulong)uVar15 >> 0x20) * fVar11,
                     (float)uVar9 * fVar10 + (float)uVar13 * fVar12 + (float)uVar15 * fVar11);
  plVar1 = (long *)param_1[1];
  pfVar8 = (float *)plVar1[6];
  pfVar7 = (float *)(*plVar1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x10) =
       *pfVar7 + *pfVar8 * (pfVar7[plVar1[5]] + pfVar8[1] * pfVar7[plVar1[5] * 2] * pfVar8[2]);
  plVar1 = (long *)param_1[1];
  pfVar8 = (float *)plVar1[6];
  pfVar7 = (float *)(*plVar1 + 0x14);
  *(float *)(*(long *)*param_1 + 0x14) =
       *pfVar7 + *pfVar8 * (pfVar7[plVar1[5]] + pfVar8[1] * pfVar7[plVar1[5] * 2] * pfVar8[2]);
  lVar4 = param_1[1];
  puVar5 = *(undefined8 **)(lVar4 + 0x38);
  lVar2 = *(long *)(lVar4 + 0x50);
  uVar9 = *puVar5;
  fVar10 = *(float *)(lVar2 + 0xc);
  fVar11 = *(float *)(lVar2 + 0x10);
  puVar3 = (undefined8 *)((long)puVar5 + *(long *)(lVar4 + 0x48) * 4);
  uVar14 = puVar3[1];
  uVar13 = *puVar3;
  fVar12 = *(float *)(lVar2 + 0x14);
  uVar16 = (puVar5 + *(long *)(lVar4 + 0x48))[1];
  uVar15 = puVar5[*(long *)(lVar4 + 0x48)];
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x2c) =
       CONCAT44((float)((ulong)puVar5[1] >> 0x20) * fVar10 + (float)((ulong)uVar14 >> 0x20) * fVar11
                + (float)((ulong)uVar16 >> 0x20) * fVar12,
                (float)puVar5[1] * fVar10 + (float)uVar14 * fVar11 + (float)uVar16 * fVar12);
  *(ulong *)(lVar4 + 0x24) =
       CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 + (float)((ulong)uVar13 >> 0x20) * fVar11 +
                (float)((ulong)uVar15 >> 0x20) * fVar12,
                (float)uVar9 * fVar10 + (float)uVar13 * fVar11 + (float)uVar15 * fVar12);
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x34) =
       *pfVar8 + *(float *)(lVar4 + 0xc) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x10) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x14));
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x14);
  *(float *)(*(long *)*param_1 + 0x38) =
       *pfVar8 + *(float *)(lVar4 + 0xc) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x10) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x14));
  lVar4 = param_1[1];
  puVar5 = *(undefined8 **)(lVar4 + 0x38);
  lVar2 = *(long *)(lVar4 + 0x50);
  uVar9 = *puVar5;
  fVar10 = *(float *)(lVar2 + 0x18);
  fVar11 = *(float *)(lVar2 + 0x1c);
  puVar3 = (undefined8 *)((long)puVar5 + *(long *)(lVar4 + 0x48) * 4);
  uVar14 = puVar3[1];
  uVar13 = *puVar3;
  fVar12 = *(float *)(lVar2 + 0x20);
  uVar16 = (puVar5 + *(long *)(lVar4 + 0x48))[1];
  uVar15 = puVar5[*(long *)(lVar4 + 0x48)];
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x50) =
       CONCAT44((float)((ulong)puVar5[1] >> 0x20) * fVar10 + (float)((ulong)uVar14 >> 0x20) * fVar11
                + (float)((ulong)uVar16 >> 0x20) * fVar12,
                (float)puVar5[1] * fVar10 + (float)uVar14 * fVar11 + (float)uVar16 * fVar12);
  *(ulong *)(lVar4 + 0x48) =
       CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 + (float)((ulong)uVar13 >> 0x20) * fVar11 +
                (float)((ulong)uVar15 >> 0x20) * fVar12,
                (float)uVar9 * fVar10 + (float)uVar13 * fVar11 + (float)uVar15 * fVar12);
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x58) =
       *pfVar8 + *(float *)(lVar4 + 0x18) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x1c) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x20));
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x14);
  *(float *)(*(long *)*param_1 + 0x5c) =
       *pfVar8 + *(float *)(lVar4 + 0x18) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x1c) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x20));
  return;
}


// ==== 0149d6fc  FUN_0149d6fc  size=528

void FUN_0149d6fc(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar4 = param_1[1];
  puVar6 = *(undefined8 **)(lVar4 + 0x38);
  pfVar8 = *(float **)(lVar4 + 0x50);
  puVar5 = *(undefined8 **)*param_1;
  uVar9 = *puVar6;
  fVar10 = *pfVar8;
  fVar11 = pfVar8[2];
  fVar12 = pfVar8[1];
  puVar3 = (undefined8 *)((long)puVar6 + *(long *)(lVar4 + 0x48) * 4);
  uVar14 = puVar3[1];
  uVar13 = *puVar3;
  uVar16 = (puVar6 + *(long *)(lVar4 + 0x48))[1];
  uVar15 = puVar6[*(long *)(lVar4 + 0x48)];
  puVar5[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar10 +
                       (float)((ulong)uVar14 >> 0x20) * fVar12 +
                       (float)((ulong)uVar16 >> 0x20) * fVar11,
                       (float)puVar6[1] * fVar10 + (float)uVar14 * fVar12 + (float)uVar16 * fVar11);
  *puVar5 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 +
                     (float)((ulong)uVar13 >> 0x20) * fVar12 +
                     (float)((ulong)uVar15 >> 0x20) * fVar11,
                     (float)uVar9 * fVar10 + (float)uVar13 * fVar12 + (float)uVar15 * fVar11);
  plVar1 = (long *)param_1[1];
  pfVar8 = (float *)plVar1[6];
  pfVar7 = (float *)(*plVar1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x10) =
       *pfVar7 + *pfVar8 * (pfVar7[plVar1[5]] + pfVar8[1] * pfVar7[plVar1[5] * 2] * pfVar8[2]);
  plVar1 = (long *)param_1[1];
  pfVar8 = (float *)plVar1[6];
  pfVar7 = (float *)(*plVar1 + 0x14);
  *(float *)(*(long *)*param_1 + 0x14) =
       *pfVar7 + *pfVar8 * (pfVar7[plVar1[5]] + pfVar8[1] * pfVar7[plVar1[5] * 2] * pfVar8[2]);
  lVar4 = param_1[1];
  puVar5 = *(undefined8 **)(lVar4 + 0x38);
  lVar2 = *(long *)(lVar4 + 0x50);
  uVar9 = *puVar5;
  fVar10 = *(float *)(lVar2 + 0xc);
  fVar11 = *(float *)(lVar2 + 0x10);
  puVar3 = (undefined8 *)((long)puVar5 + *(long *)(lVar4 + 0x48) * 4);
  uVar14 = puVar3[1];
  uVar13 = *puVar3;
  fVar12 = *(float *)(lVar2 + 0x14);
  uVar16 = (puVar5 + *(long *)(lVar4 + 0x48))[1];
  uVar15 = puVar5[*(long *)(lVar4 + 0x48)];
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x20) =
       CONCAT44((float)((ulong)puVar5[1] >> 0x20) * fVar10 + (float)((ulong)uVar14 >> 0x20) * fVar11
                + (float)((ulong)uVar16 >> 0x20) * fVar12,
                (float)puVar5[1] * fVar10 + (float)uVar14 * fVar11 + (float)uVar16 * fVar12);
  *(ulong *)(lVar4 + 0x18) =
       CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 + (float)((ulong)uVar13 >> 0x20) * fVar11 +
                (float)((ulong)uVar15 >> 0x20) * fVar12,
                (float)uVar9 * fVar10 + (float)uVar13 * fVar11 + (float)uVar15 * fVar12);
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x28) =
       *pfVar8 + *(float *)(lVar4 + 0xc) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x10) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x14));
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x14);
  *(float *)(*(long *)*param_1 + 0x2c) =
       *pfVar8 + *(float *)(lVar4 + 0xc) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x10) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x14));
  lVar4 = param_1[1];
  puVar5 = *(undefined8 **)(lVar4 + 0x38);
  lVar2 = *(long *)(lVar4 + 0x50);
  uVar9 = *puVar5;
  fVar10 = *(float *)(lVar2 + 0x18);
  fVar11 = *(float *)(lVar2 + 0x1c);
  puVar3 = (undefined8 *)((long)puVar5 + *(long *)(lVar4 + 0x48) * 4);
  uVar14 = puVar3[1];
  uVar13 = *puVar3;
  fVar12 = *(float *)(lVar2 + 0x20);
  uVar16 = (puVar5 + *(long *)(lVar4 + 0x48))[1];
  uVar15 = puVar5[*(long *)(lVar4 + 0x48)];
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x38) =
       CONCAT44((float)((ulong)puVar5[1] >> 0x20) * fVar10 + (float)((ulong)uVar14 >> 0x20) * fVar11
                + (float)((ulong)uVar16 >> 0x20) * fVar12,
                (float)puVar5[1] * fVar10 + (float)uVar14 * fVar11 + (float)uVar16 * fVar12);
  *(ulong *)(lVar4 + 0x30) =
       CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 + (float)((ulong)uVar13 >> 0x20) * fVar11 +
                (float)((ulong)uVar15 >> 0x20) * fVar12,
                (float)uVar9 * fVar10 + (float)uVar13 * fVar11 + (float)uVar15 * fVar12);
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x10);
  *(float *)(*(long *)*param_1 + 0x40) =
       *pfVar8 + *(float *)(lVar4 + 0x18) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x1c) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x20));
  plVar1 = (long *)param_1[1];
  lVar4 = plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x14);
  *(float *)(*(long *)*param_1 + 0x44) =
       *pfVar8 + *(float *)(lVar4 + 0x18) *
                 (pfVar8[plVar1[5]] +
                 *(float *)(lVar4 + 0x1c) * pfVar8[plVar1[5] * 2] * *(float *)(lVar4 + 0x20));
  return;
}


// ==== 0149d90c  FUN_0149d90c  size=4072

void FUN_0149d90c(long param_1,long param_2,long *param_3,long *param_4,float *param_5,
                 float *param_6,undefined8 param_7,float *param_8)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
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
  undefined4 local_a8;
  float local_a4;
  undefined8 local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  undefined4 *local_50;
  undefined4 *puStack_48;
  
  if (*(char *)(param_1 + 0x331) != '\0') {
    puVar6 = (undefined8 *)*param_3;
    lVar13 = param_3[2];
    uVar20 = *puVar6;
    puVar7 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x33c) * 0x24);
    puVar7[1] = CONCAT44(-(float)((ulong)puVar6[1] >> 0x20),-(float)puVar6[1]);
    *puVar7 = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    puVar10 = puVar6 + 2;
    uVar20 = *puVar10;
    puVar9 = (undefined8 *)((long)puVar6 + lVar13 * 4);
    puVar7[3] = CONCAT44(-(float)((ulong)puVar6[3] >> 0x20),-(float)puVar6[3]);
    puVar7[2] = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    puVar8 = puVar6 + lVar13;
    *(float *)(puVar7 + 4) = -*(float *)(puVar6 + 4);
    uVar20 = *puVar9;
    *(ulong *)((long)puVar7 + 0x2c) = CONCAT44(-(float)((ulong)puVar9[1] >> 0x20),-(float)puVar9[1])
    ;
    *(ulong *)((long)puVar7 + 0x24) = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    puVar6 = (undefined8 *)((long)puVar10 + lVar13 * 4);
    uVar21 = puVar6[1];
    uVar20 = *puVar6;
    *(ulong *)((long)puVar7 + 0x3c) = CONCAT44(-(float)((ulong)uVar21 >> 0x20),-(float)uVar21);
    *(ulong *)((long)puVar7 + 0x34) = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    *(float *)((long)puVar7 + 0x44) = -*(float *)(puVar9 + 4);
    uVar20 = *puVar8;
    puVar7[10] = CONCAT44(-(float)((ulong)puVar8[1] >> 0x20),-(float)puVar8[1]);
    puVar7[9] = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    uVar21 = (puVar10 + lVar13)[1];
    uVar20 = puVar10[lVar13];
    puVar7[0xc] = CONCAT44(-(float)((ulong)uVar21 >> 0x20),-(float)uVar21);
    puVar7[0xb] = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    *(float *)(puVar7 + 0xd) = -*(float *)(puVar8 + 4);
  }
  if (*(char *)(param_1 + 0x330) != '\0') {
    puVar6 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x340) * 0x24);
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined8 *)((long)puVar6 + 0x24) = 0;
    *(undefined4 *)((long)puVar6 + 0x2c) = 0;
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    lVar13 = *param_4;
    lVar11 = param_4[2];
    puVar8 = (undefined8 *)(lVar13 + 0xc);
    uVar20 = *puVar8;
    *(ulong *)((long)puVar6 + 0x14) =
         CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20),
                  -(float)*(undefined8 *)(lVar13 + 0x14));
    *(ulong *)((long)puVar6 + 0xc) = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    puVar9 = (undefined8 *)((long)puVar8 + lVar11 * 4);
    *(float *)((long)puVar6 + 0x1c) = -*(float *)(lVar13 + 0x1c);
    puVar8 = puVar8 + lVar11;
    *(float *)(puVar6 + 4) = -*(float *)(lVar13 + 0x20);
    uVar20 = *puVar9;
    puVar6[7] = CONCAT44(-(float)((ulong)puVar9[1] >> 0x20),-(float)puVar9[1]);
    puVar6[6] = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    *(float *)(puVar6 + 8) = -*(float *)(puVar9 + 2);
    *(float *)((long)puVar6 + 0x44) = -*(float *)((long)puVar9 + 0x14);
    uVar20 = *puVar8;
    *(ulong *)((long)puVar6 + 0x5c) = CONCAT44(-(float)((ulong)puVar8[1] >> 0x20),-(float)puVar8[1])
    ;
    *(ulong *)((long)puVar6 + 0x54) = CONCAT44(-(float)((ulong)uVar20 >> 0x20),-(float)uVar20);
    *(float *)((long)puVar6 + 100) = -*(float *)(puVar8 + 2);
    *(float *)(puVar6 + 0xd) = -*(float *)((long)puVar8 + 0x14);
  }
  if (*(char *)(param_1 + 0x333) != '\0') {
    puVar6 = (undefined8 *)*param_3;
    uVar20 = *puVar6;
    puVar7 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x344) * 0x24);
    lVar13 = param_3[2];
    fVar19 = (float)*(undefined8 *)param_6;
    puVar7[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar19,(float)puVar6[1] * fVar19);
    *puVar7 = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar10 = puVar6 + 2;
    uVar20 = *puVar10;
    puVar9 = (undefined8 *)((long)puVar6 + lVar13 * 4);
    fVar19 = (float)*(undefined8 *)param_6;
    puVar7[3] = CONCAT44((float)((ulong)puVar6[3] >> 0x20) * fVar19,(float)puVar6[3] * fVar19);
    puVar7[2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar8 = puVar6 + lVar13;
    *(float *)(puVar7 + 4) = *(float *)(puVar6 + 4) * *param_6;
    uVar20 = *puVar9;
    fVar19 = (float)*(undefined8 *)(param_6 + 1);
    *(ulong *)((long)puVar7 + 0x2c) =
         CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *(ulong *)((long)puVar7 + 0x24) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar6 = (undefined8 *)((long)puVar10 + lVar13 * 4);
    uVar21 = puVar6[1];
    uVar20 = *puVar6;
    fVar19 = (float)*(undefined8 *)(param_6 + 1);
    *(ulong *)((long)puVar7 + 0x3c) =
         CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    *(ulong *)((long)puVar7 + 0x34) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar7 + 0x44) = *(float *)(puVar9 + 4) * param_6[1];
    uVar20 = *puVar8;
    fVar19 = (float)*(undefined8 *)(param_6 + 2);
    puVar7[10] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) * fVar19,(float)puVar8[1] * fVar19);
    puVar7[9] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar21 = (puVar10 + lVar13)[1];
    uVar20 = puVar10[lVar13];
    fVar19 = (float)*(undefined8 *)(param_6 + 2);
    puVar7[0xc] = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    puVar7[0xb] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar7 + 0xd) = *(float *)(puVar8 + 4) * param_6[2];
  }
  if (*(char *)(param_1 + 0x332) != '\0') {
    puVar6 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x348) * 0x24);
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined8 *)((long)puVar6 + 0x24) = 0;
    *(undefined4 *)((long)puVar6 + 0x2c) = 0;
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    lVar13 = *param_4;
    lVar11 = param_4[2];
    puVar8 = (undefined8 *)(lVar13 + 0xc);
    uVar20 = *puVar8;
    puVar9 = (undefined8 *)((long)puVar8 + lVar11 * 4);
    fVar19 = (float)*(undefined8 *)param_5;
    *(ulong *)((long)puVar6 + 0x14) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * fVar19,
                  (float)*(undefined8 *)(lVar13 + 0x14) * fVar19);
    *(ulong *)((long)puVar6 + 0xc) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar6 + 0x1c) = *(float *)(lVar13 + 0x1c) * *param_5;
    puVar8 = puVar8 + lVar11;
    *(float *)(puVar6 + 4) = *(float *)(lVar13 + 0x20) * *param_5;
    uVar20 = *puVar9;
    fVar19 = (float)*(undefined8 *)(param_5 + 1);
    puVar6[7] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    puVar6[6] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar6 + 8) = *(float *)(puVar9 + 2) * param_5[1];
    *(float *)((long)puVar6 + 0x44) = *(float *)((long)puVar9 + 0x14) * param_5[1];
    uVar20 = *puVar8;
    fVar19 = (float)*(undefined8 *)(param_5 + 2);
    *(ulong *)((long)puVar6 + 0x5c) =
         CONCAT44((float)((ulong)puVar8[1] >> 0x20) * fVar19,(float)puVar8[1] * fVar19);
    *(ulong *)((long)puVar6 + 0x54) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar6 + 100) = *(float *)(puVar8 + 2) * param_5[2];
    *(float *)(puVar6 + 0xd) = *(float *)((long)puVar8 + 0x14) * param_5[2];
  }
  if (*(char *)(param_1 + 0x334) != '\0') {
    puVar9 = (undefined8 *)*param_3;
    uVar20 = *puVar9;
    fVar19 = -param_6[1];
    puVar8 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x34c) * 0x24);
    puVar8[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *puVar8 = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar20 = puVar9[2];
    puVar8[3] = CONCAT44((float)((ulong)puVar9[3] >> 0x20) * fVar19,(float)puVar9[3] * fVar19);
    puVar8[2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar8 + 4) = *(float *)(puVar9 + 4) * fVar19;
    puVar9 = (undefined8 *)*param_3;
    uVar20 = *puVar9;
    fVar19 = -param_6[2];
    *(ulong *)((long)puVar8 + 0x2c) =
         CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *(ulong *)((long)puVar8 + 0x24) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar20 = puVar9[2];
    *(ulong *)((long)puVar8 + 0x3c) =
         CONCAT44((float)((ulong)puVar9[3] >> 0x20) * fVar19,(float)puVar9[3] * fVar19);
    *(ulong *)((long)puVar8 + 0x34) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar8 + 0x44) = *(float *)(puVar9 + 4) * fVar19;
    puVar9 = (undefined8 *)(*param_3 + param_3[2] * 4);
    uVar20 = *puVar9;
    fVar19 = -*param_6;
    puVar8[10] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    puVar8[9] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar20 = puVar9[2];
    puVar8[0xc] = CONCAT44((float)((ulong)puVar9[3] >> 0x20) * fVar19,(float)puVar9[3] * fVar19);
    puVar8[0xb] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar8 + 0xd) = *(float *)(puVar9 + 4) * fVar19;
    puVar9 = (undefined8 *)(*param_3 + param_3[2] * 4);
    uVar20 = *puVar9;
    fVar19 = -param_6[2];
    *(ulong *)((long)puVar8 + 0x74) =
         CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *(ulong *)((long)puVar8 + 0x6c) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar20 = puVar9[2];
    *(ulong *)((long)puVar8 + 0x84) =
         CONCAT44((float)((ulong)puVar9[3] >> 0x20) * fVar19,(float)puVar9[3] * fVar19);
    *(ulong *)((long)puVar8 + 0x7c) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar8 + 0x8c) = *(float *)(puVar9 + 4) * fVar19;
    puVar9 = (undefined8 *)(*param_3 + param_3[2] * 8);
    uVar20 = *puVar9;
    fVar19 = -*param_6;
    puVar8[0x13] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    puVar8[0x12] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar20 = puVar9[2];
    puVar8[0x15] = CONCAT44((float)((ulong)puVar9[3] >> 0x20) * fVar19,(float)puVar9[3] * fVar19);
    puVar8[0x14] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar8 + 0x16) = *(float *)(puVar9 + 4) * fVar19;
    puVar9 = (undefined8 *)(*param_3 + param_3[2] * 8);
    uVar20 = *puVar9;
    fVar19 = -param_6[1];
    *(ulong *)((long)puVar8 + 0xbc) =
         CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *(ulong *)((long)puVar8 + 0xb4) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar20 = puVar9[2];
    *(ulong *)((long)puVar8 + 0xcc) =
         CONCAT44((float)((ulong)puVar9[3] >> 0x20) * fVar19,(float)puVar9[3] * fVar19);
    *(ulong *)((long)puVar8 + 0xc4) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar8 + 0xd4) = *(float *)(puVar9 + 4) * fVar19;
  }
  if (*(char *)(param_1 + 0x335) == '\0') goto LAB_0149e258;
  lVar13 = (long)*(int *)(param_1 + 0x350);
  puVar9 = (undefined8 *)(param_2 + lVar13 * 0x24);
  *puVar9 = 0;
  *(undefined4 *)(puVar9 + 1) = 0;
  *(undefined8 *)((long)puVar9 + 0x24) = 0;
  *(undefined4 *)((long)puVar9 + 0x2c) = 0;
  puVar9[9] = 0;
  *(undefined4 *)(puVar9 + 10) = 0;
  uVar18 = (ulong)-((uint)((long)puVar9 + 0xcU) >> 2) & 3;
  uVar14 = uVar18;
  if (((long)puVar9 + 0xcU & 3) != 0) {
    uVar14 = 6;
  }
  uVar2 = 6 - (int)uVar14;
  lVar11 = *param_4;
  uVar15 = (ulong)(uVar2 + ((uVar2 & 0xc0) >> 6) >> 2) & 0xff;
  lVar17 = uVar15 * 4;
  fVar19 = -param_5[1];
  uVar12 = lVar17 + uVar14;
  if (uVar14 == 0) {
LAB_0149de1c:
    puVar8 = (undefined8 *)(uVar18 * 4 + lVar11 + 0xc);
    puVar6 = (undefined8 *)(uVar18 * 4 + lVar13 * 0x24 + param_2 + 0xc);
    do {
      uVar20 = *puVar8;
      uVar18 = uVar18 + 4;
      puVar6[1] = CONCAT44(fVar19 * (float)((ulong)puVar8[1] >> 0x20),fVar19 * (float)puVar8[1]);
      *puVar6 = CONCAT44(fVar19 * (float)((ulong)uVar20 >> 0x20),fVar19 * (float)uVar20);
      puVar8 = puVar8 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar18 < uVar12);
  }
  else {
    uVar3 = 0;
    do {
      lVar5 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(float *)(param_2 + lVar13 * 0x24 + 0xc + lVar5) = *(float *)(lVar11 + 0xc + lVar5) * fVar19;
    } while (uVar14 != uVar3);
    if (uVar14 < 3) goto LAB_0149de1c;
  }
  if (uVar12 < 6) {
    uVar18 = 6 - (uVar14 + lVar17);
    if (7 < uVar18) {
      if ((lVar11 + 0x24U <= lVar13 * 0x24 + uVar15 * 0x10 + uVar14 * 4 + param_2 + 0xc) ||
         (lVar13 * 0x24 + param_2 + 0x24U <= lVar11 + (uVar14 + lVar17) * 4 + 0xc)) {
        uVar3 = uVar18 & 0xfffffffffffffff8;
        uVar12 = uVar12 + uVar3;
        puVar8 = (undefined8 *)(lVar13 * 0x24 + uVar15 * 0x10 + uVar14 * 4 + param_2 + 0x1c);
        puVar6 = (undefined8 *)(lVar11 + (uVar14 + lVar17) * 4 + 0x1c);
        uVar14 = uVar3;
        do {
          puVar7 = puVar6 + -1;
          uVar20 = puVar6[-2];
          uVar27 = puVar6[1];
          uVar21 = *puVar6;
          uVar14 = uVar14 - 8;
          puVar6 = puVar6 + 4;
          puVar8[-1] = CONCAT44((float)((ulong)*puVar7 >> 0x20) * fVar19,(float)*puVar7 * fVar19);
          puVar8[-2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
          puVar8[1] = CONCAT44((float)((ulong)uVar27 >> 0x20) * fVar19,(float)uVar27 * fVar19);
          *puVar8 = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
          puVar8 = puVar8 + 4;
        } while (uVar14 != 0);
        if (uVar18 == uVar3) goto LAB_0149df30;
      }
    }
    do {
      lVar17 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      *(float *)(param_2 + lVar13 * 0x24 + 0xc + lVar17) =
           *(float *)(lVar11 + 0xc + lVar17) * fVar19;
    } while (uVar12 != 6);
  }
LAB_0149df30:
  uVar18 = (ulong)-((uint)(puVar9 + 6) >> 2) & 3;
  uVar14 = uVar18;
  if (((ulong)(puVar9 + 6) & 3) != 0) {
    uVar14 = 6;
  }
  uVar2 = 6 - (int)uVar14;
  lVar11 = *param_4;
  uVar15 = (ulong)(uVar2 + ((uVar2 & 0xc0) >> 6) >> 2) & 0xff;
  lVar17 = uVar15 * 4;
  fVar19 = -param_5[2];
  uVar12 = lVar17 + uVar14;
  if (uVar14 == 0) {
LAB_0149dfa8:
    puVar8 = (undefined8 *)(uVar18 * 4 + lVar13 * 0x24 + param_2 + 0x30);
    puVar6 = (undefined8 *)(uVar18 * 4 + lVar11 + 0xc);
    do {
      uVar20 = *puVar6;
      uVar18 = uVar18 + 4;
      puVar8[1] = CONCAT44(fVar19 * (float)((ulong)puVar6[1] >> 0x20),fVar19 * (float)puVar6[1]);
      *puVar8 = CONCAT44(fVar19 * (float)((ulong)uVar20 >> 0x20),fVar19 * (float)uVar20);
      puVar8 = puVar8 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar18 < uVar12);
  }
  else {
    uVar3 = 0;
    do {
      lVar5 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(float *)(param_2 + lVar13 * 0x24 + 0x30 + lVar5) = *(float *)(lVar11 + 0xc + lVar5) * fVar19
      ;
    } while (uVar14 != uVar3);
    if (uVar14 < 3) goto LAB_0149dfa8;
  }
  if (uVar12 < 6) {
    uVar18 = 6 - (uVar14 + lVar17);
    if ((7 < uVar18) &&
       ((lVar11 + 0x24U <= lVar13 * 0x24 + uVar15 * 0x10 + uVar14 * 4 + param_2 + 0x30 ||
        (lVar13 * 0x24 + param_2 + 0x48U <= lVar11 + (uVar14 + lVar17) * 4 + 0xc)))) {
      uVar3 = uVar18 & 0xfffffffffffffff8;
      uVar12 = uVar12 + uVar3;
      puVar8 = (undefined8 *)(lVar13 * 0x24 + uVar15 * 0x10 + uVar14 * 4 + param_2 + 0x40);
      puVar6 = (undefined8 *)(lVar11 + (uVar14 + lVar17) * 4 + 0x1c);
      uVar14 = uVar3;
      do {
        puVar7 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar27 = puVar6[1];
        uVar21 = *puVar6;
        uVar14 = uVar14 - 8;
        puVar6 = puVar6 + 4;
        puVar8[-1] = CONCAT44((float)((ulong)*puVar7 >> 0x20) * fVar19,(float)*puVar7 * fVar19);
        puVar8[-2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
        puVar8[1] = CONCAT44((float)((ulong)uVar27 >> 0x20) * fVar19,(float)uVar27 * fVar19);
        *puVar8 = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
        puVar8 = puVar8 + 4;
      } while (uVar14 != 0);
      if (uVar18 == uVar3) goto LAB_0149e0bc;
    }
    do {
      lVar17 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      *(float *)(param_2 + lVar13 * 0x24 + 0x30 + lVar17) =
           *(float *)(lVar11 + 0xc + lVar17) * fVar19;
    } while (uVar12 != 6);
  }
LAB_0149e0bc:
  uVar18 = (ulong)-((uint)((long)puVar9 + 0x54U) >> 2) & 3;
  uVar14 = uVar18;
  if (((long)puVar9 + 0x54U & 3) != 0) {
    uVar14 = 6;
  }
  lVar17 = *param_4;
  lVar5 = param_4[2];
  uVar2 = 6 - (int)uVar14;
  uVar15 = (ulong)(uVar2 + ((uVar2 & 0xc0) >> 6) >> 2) & 0xff;
  lVar16 = uVar15 * 4;
  fVar19 = -param_5[2];
  lVar11 = lVar17 + lVar5 * 4 + 0xc;
  uVar12 = lVar16 + uVar14;
  if (uVar14 == 0) {
LAB_0149e13c:
    puVar9 = (undefined8 *)(lVar13 * 0x24 + uVar18 * 4 + param_2 + 0x54);
    puVar8 = (undefined8 *)(lVar17 + (lVar5 + uVar18) * 4 + 0xc);
    do {
      uVar20 = *puVar8;
      uVar18 = uVar18 + 4;
      puVar9[1] = CONCAT44(fVar19 * (float)((ulong)puVar8[1] >> 0x20),fVar19 * (float)puVar8[1]);
      *puVar9 = CONCAT44(fVar19 * (float)((ulong)uVar20 >> 0x20),fVar19 * (float)uVar20);
      puVar9 = puVar9 + 2;
      puVar8 = puVar8 + 2;
    } while (uVar18 < uVar12);
  }
  else {
    uVar3 = 0;
    do {
      lVar4 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(float *)(param_2 + lVar13 * 0x24 + 0x54 + lVar4) = *(float *)(lVar11 + lVar4) * fVar19;
    } while (uVar14 != uVar3);
    if (uVar14 < 3) goto LAB_0149e13c;
  }
  if (uVar12 < 6) {
    uVar18 = 6 - (uVar14 + lVar16);
    if (7 < uVar18) {
      lVar16 = lVar17 + (uVar14 + lVar5 + lVar16) * 4;
      if ((lVar17 + lVar5 * 4 + 0x24U <= lVar13 * 0x24 + uVar15 * 0x10 + uVar14 * 4 + param_2 + 0x54
          ) || (lVar13 * 0x24 + param_2 + 0x6cU <= lVar16 + 0xcU)) {
        uVar3 = uVar18 & 0xfffffffffffffff8;
        uVar12 = uVar12 + uVar3;
        puVar9 = (undefined8 *)(lVar13 * 0x24 + uVar15 * 0x10 + uVar14 * 4 + param_2 + 100);
        puVar8 = (undefined8 *)(lVar16 + 0x1c);
        uVar14 = uVar3;
        do {
          puVar6 = puVar8 + -1;
          uVar20 = puVar8[-2];
          uVar27 = puVar8[1];
          uVar21 = *puVar8;
          uVar14 = uVar14 - 8;
          puVar8 = puVar8 + 4;
          puVar9[-1] = CONCAT44((float)((ulong)*puVar6 >> 0x20) * fVar19,(float)*puVar6 * fVar19);
          puVar9[-2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
          puVar9[1] = CONCAT44((float)((ulong)uVar27 >> 0x20) * fVar19,(float)uVar27 * fVar19);
          *puVar9 = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
          puVar9 = puVar9 + 4;
        } while (uVar14 != 0);
        if (uVar18 == uVar3) goto LAB_0149e258;
      }
    }
    do {
      lVar17 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      *(float *)(param_2 + lVar13 * 0x24 + 0x54 + lVar17) = *(float *)(lVar11 + lVar17) * fVar19;
    } while (uVar12 != 6);
  }
LAB_0149e258:
  if (*(char *)(param_1 + 0x336) != '\0') {
    puVar6 = (undefined8 *)*param_3;
    uVar20 = *puVar6;
    fVar19 = -*param_5;
    puVar7 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x354) * 0x24);
    lVar13 = param_3[2];
    puVar7[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar19,(float)puVar6[1] * fVar19);
    *puVar7 = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar10 = puVar6 + 2;
    uVar20 = *puVar10;
    puVar9 = (undefined8 *)((long)puVar6 + lVar13 * 4);
    puVar7[3] = CONCAT44((float)((ulong)puVar6[3] >> 0x20) * fVar19,(float)puVar6[3] * fVar19);
    puVar7[2] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar8 = puVar6 + lVar13;
    *(float *)(puVar7 + 4) = *(float *)(puVar6 + 4) * fVar19;
    uVar20 = *puVar9;
    *(ulong *)((long)puVar7 + 0x2c) =
         CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *(ulong *)((long)puVar7 + 0x24) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar6 = (undefined8 *)((long)puVar10 + lVar13 * 4);
    uVar21 = puVar6[1];
    uVar20 = *puVar6;
    *(ulong *)((long)puVar7 + 0x3c) =
         CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    *(ulong *)((long)puVar7 + 0x34) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar7 + 0x44) = *(float *)(puVar9 + 4) * fVar19;
    uVar20 = *puVar8;
    puVar7[10] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) * fVar19,(float)puVar8[1] * fVar19);
    puVar7[9] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar21 = (puVar10 + lVar13)[1];
    uVar20 = puVar10[lVar13];
    puVar7[0xc] = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    puVar7[0xb] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar7 + 0xd) = *(float *)(puVar8 + 4) * fVar19;
    puVar6 = (undefined8 *)*param_3;
    lVar13 = param_3[2];
    uVar20 = *puVar6;
    fVar19 = -param_5[1];
    *(ulong *)((long)puVar7 + 0x74) =
         CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar19,(float)puVar6[1] * fVar19);
    *(ulong *)((long)puVar7 + 0x6c) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar10 = puVar6 + 2;
    uVar20 = *puVar10;
    puVar9 = (undefined8 *)((long)puVar6 + lVar13 * 4);
    *(ulong *)((long)puVar7 + 0x84) =
         CONCAT44((float)((ulong)puVar6[3] >> 0x20) * fVar19,(float)puVar6[3] * fVar19);
    *(ulong *)((long)puVar7 + 0x7c) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar8 = puVar6 + lVar13;
    *(float *)((long)puVar7 + 0x8c) = *(float *)(puVar6 + 4) * fVar19;
    uVar20 = *puVar9;
    puVar7[0x13] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    puVar7[0x12] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar6 = (undefined8 *)((long)puVar10 + lVar13 * 4);
    uVar21 = puVar6[1];
    uVar20 = *puVar6;
    puVar7[0x15] = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    puVar7[0x14] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar7 + 0x16) = *(float *)(puVar9 + 4) * fVar19;
    uVar20 = *puVar8;
    *(ulong *)((long)puVar7 + 0xbc) =
         CONCAT44((float)((ulong)puVar8[1] >> 0x20) * fVar19,(float)puVar8[1] * fVar19);
    *(ulong *)((long)puVar7 + 0xb4) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar21 = (puVar10 + lVar13)[1];
    uVar20 = puVar10[lVar13];
    *(ulong *)((long)puVar7 + 0xcc) =
         CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    *(ulong *)((long)puVar7 + 0xc4) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar7 + 0xd4) = *(float *)(puVar8 + 4) * fVar19;
    puVar6 = (undefined8 *)*param_3;
    lVar13 = param_3[2];
    uVar20 = *puVar6;
    fVar19 = -param_5[2];
    puVar7[0x1c] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * fVar19,(float)puVar6[1] * fVar19);
    puVar7[0x1b] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar10 = puVar6 + 2;
    uVar20 = *puVar10;
    puVar9 = (undefined8 *)((long)puVar6 + lVar13 * 4);
    puVar7[0x1e] = CONCAT44((float)((ulong)puVar6[3] >> 0x20) * fVar19,(float)puVar6[3] * fVar19);
    puVar7[0x1d] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar8 = puVar6 + lVar13;
    *(float *)(puVar7 + 0x1f) = *(float *)(puVar6 + 4) * fVar19;
    uVar20 = *puVar9;
    *(ulong *)((long)puVar7 + 0x104) =
         CONCAT44((float)((ulong)puVar9[1] >> 0x20) * fVar19,(float)puVar9[1] * fVar19);
    *(ulong *)((long)puVar7 + 0xfc) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    puVar6 = (undefined8 *)((long)puVar10 + lVar13 * 4);
    uVar21 = puVar6[1];
    uVar20 = *puVar6;
    *(ulong *)((long)puVar7 + 0x114) =
         CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    *(ulong *)((long)puVar7 + 0x10c) =
         CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)((long)puVar7 + 0x11c) = *(float *)(puVar9 + 4) * fVar19;
    uVar20 = *puVar8;
    puVar7[0x25] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) * fVar19,(float)puVar8[1] * fVar19);
    puVar7[0x24] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    uVar21 = (puVar10 + lVar13)[1];
    uVar20 = puVar10[lVar13];
    puVar7[0x27] = CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar19,(float)uVar21 * fVar19);
    puVar7[0x26] = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19,(float)uVar20 * fVar19);
    *(float *)(puVar7 + 0x28) = *(float *)(puVar8 + 4) * fVar19;
  }
  if (*(char *)(param_1 + 0x337) != '\0') {
    iVar1 = *(int *)(param_1 + 0x358);
    local_80[0] = 0;
    local_50 = local_80;
    local_68 = (float)*(undefined8 *)(param_8 + 1);
    fVar19 = (float)((ulong)*(undefined8 *)(param_8 + 1) >> 0x20);
    *(float *)((ulong)local_50 | 4) = fVar19;
    local_70 = 0;
    local_6c = *param_8;
    local_78 = CONCAT44(-fVar19,-local_68);
    local_60 = 0;
    local_64 = -local_6c;
    local_a8 = 0;
    local_90 = (float)*(undefined8 *)(param_6 + 4);
    fVar19 = (float)((ulong)*(undefined8 *)(param_6 + 4) >> 0x20);
    *(float *)((ulong)&local_a8 | 4) = fVar19;
    local_98 = 0.0;
    local_94 = param_6[3];
    local_a0 = CONCAT44(-fVar19,-local_90);
    local_8c = -local_94;
    puVar9 = (undefined8 *)(param_2 + (long)iVar1 * 0x24);
    local_88 = 0.0;
    puStack_48 = local_50;
    FUN_0149e8f4(&local_a8,&local_50,auStack_58);
    *(undefined4 *)(puVar9 + 1) = 0;
    *(undefined4 *)((long)puVar9 + 0x2c) = 0;
    *(undefined4 *)(puVar9 + 10) = 0;
    *(undefined4 *)((long)puVar9 + 0x74) = 0;
    *(undefined4 *)(puVar9 + 0x13) = 0;
    *(undefined4 *)((long)puVar9 + 0xbc) = 0;
    *puVar9 = 0;
    *(undefined8 *)((long)puVar9 + 0x24) = 0;
    puVar9[9] = 0;
    *(undefined8 *)((long)puVar9 + 0x6c) = 0;
    puVar9[0x12] = 0;
    *(undefined8 *)((long)puVar9 + 0xb4) = 0;
    lVar13 = *param_4 + param_4[2] * 4;
    uVar20 = *(undefined8 *)(lVar13 + 0xc);
    *(ulong *)((long)puVar9 + 0x14) =
         CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * local_a4,
                  -(float)*(undefined8 *)(lVar13 + 0x14) * local_a4);
    *(ulong *)((long)puVar9 + 0xc) =
         CONCAT44(-(float)((ulong)uVar20 >> 0x20) * local_a4,-(float)uVar20 * local_a4);
    *(float *)((long)puVar9 + 0x1c) = local_a4 * -*(float *)(lVar13 + 0x1c);
    *(float *)(puVar9 + 4) = local_a4 * -*(float *)(lVar13 + 0x20);
    uVar20 = *(undefined8 *)(lVar13 + 0xc);
    puVar9[7] = CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * local_98,
                         -(float)*(undefined8 *)(lVar13 + 0x14) * local_98);
    puVar9[6] = CONCAT44(-(float)((ulong)uVar20 >> 0x20) * local_98,-(float)uVar20 * local_98);
    *(float *)(puVar9 + 8) = local_98 * -*(float *)(lVar13 + 0x1c);
    *(float *)((long)puVar9 + 0x44) = local_98 * -*(float *)(lVar13 + 0x20);
    uVar20 = *(undefined8 *)(lVar13 + 0xc);
    *(ulong *)((long)puVar9 + 0x5c) =
         CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * local_8c,
                  -(float)*(undefined8 *)(lVar13 + 0x14) * local_8c);
    *(ulong *)((long)puVar9 + 0x54) =
         CONCAT44(-(float)((ulong)uVar20 >> 0x20) * local_8c,-(float)uVar20 * local_8c);
    *(float *)((long)puVar9 + 100) = local_8c * -*(float *)(lVar13 + 0x1c);
    *(float *)(puVar9 + 0xd) = local_8c * -*(float *)(lVar13 + 0x20);
    lVar13 = *param_4 + param_4[2] * 8;
    uVar20 = *(undefined8 *)(lVar13 + 0xc);
    puVar9[0x10] = CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) *
                            (float)local_a0,-(float)*(undefined8 *)(lVar13 + 0x14) * (float)local_a0
                           );
    puVar9[0xf] = CONCAT44(-(float)((ulong)uVar20 >> 0x20) * (float)local_a0,
                           -(float)uVar20 * (float)local_a0);
    *(float *)(puVar9 + 0x11) = (float)local_a0 * -*(float *)(lVar13 + 0x1c);
    *(float *)((long)puVar9 + 0x8c) = (float)local_a0 * -*(float *)(lVar13 + 0x20);
    uVar20 = *(undefined8 *)(lVar13 + 0xc);
    *(ulong *)((long)puVar9 + 0xa4) =
         CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * local_94,
                  -(float)*(undefined8 *)(lVar13 + 0x14) * local_94);
    *(ulong *)((long)puVar9 + 0x9c) =
         CONCAT44(-(float)((ulong)uVar20 >> 0x20) * local_94,-(float)uVar20 * local_94);
    *(float *)((long)puVar9 + 0xac) = local_94 * -*(float *)(lVar13 + 0x1c);
    *(float *)(puVar9 + 0x16) = local_94 * -*(float *)(lVar13 + 0x20);
    uVar20 = *(undefined8 *)(lVar13 + 0xc);
    puVar9[0x19] = CONCAT44(-(float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * local_88,
                            -(float)*(undefined8 *)(lVar13 + 0x14) * local_88);
    puVar9[0x18] = CONCAT44(-(float)((ulong)uVar20 >> 0x20) * local_88,-(float)uVar20 * local_88);
    *(float *)(puVar9 + 0x1a) = local_88 * -*(float *)(lVar13 + 0x1c);
    *(float *)((long)puVar9 + 0xd4) = local_88 * -*(float *)(lVar13 + 0x20);
  }
  if (*(char *)(param_1 + 0x338) != '\0') {
    puVar8 = (undefined8 *)*param_3;
    fVar22 = param_6[1];
    fVar19 = *param_6 * *param_6;
    puVar7 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x35c) * 0x24);
    fVar23 = param_6[2];
    fVar24 = (float)*puVar8 * fVar19;
    fVar25 = (float)((ulong)*puVar8 >> 0x20) * fVar19;
    fVar26 = (float)puVar8[1] * fVar19;
    fVar28 = (float)((ulong)puVar8[1] >> 0x20) * fVar19;
    lVar13 = param_3[2];
    puVar7[1] = CONCAT44(fVar28,fVar26);
    *puVar7 = CONCAT44(fVar25,fVar24);
    puVar10 = puVar8 + 2;
    puVar9 = (undefined8 *)((long)puVar8 + lVar13 * 4);
    fVar22 = fVar22 * fVar22;
    fVar29 = (float)*puVar10 * fVar19;
    fVar30 = (float)((ulong)*puVar10 >> 0x20) * fVar19;
    fVar31 = (float)puVar8[3] * fVar19;
    fVar32 = (float)((ulong)puVar8[3] >> 0x20) * fVar19;
    puVar7[3] = CONCAT44(fVar32,fVar31);
    puVar7[2] = CONCAT44(fVar30,fVar29);
    fVar33 = *(float *)(puVar8 + 4);
    puVar8 = puVar8 + lVar13;
    fVar23 = fVar23 * fVar23;
    *(float *)(puVar7 + 4) = fVar33 * fVar19;
    fVar34 = (float)*puVar9 * fVar22;
    fVar35 = (float)((ulong)*puVar9 >> 0x20) * fVar22;
    fVar36 = (float)puVar9[1] * fVar22;
    fVar37 = (float)((ulong)puVar9[1] >> 0x20) * fVar22;
    *(ulong *)((long)puVar7 + 0x2c) = CONCAT44(fVar37,fVar36);
    *(ulong *)((long)puVar7 + 0x24) = CONCAT44(fVar35,fVar34);
    puVar6 = (undefined8 *)((long)puVar10 + lVar13 * 4);
    uVar21 = puVar6[1];
    uVar20 = *puVar6;
    fVar38 = (float)uVar20 * fVar22;
    fVar39 = (float)((ulong)uVar20 >> 0x20) * fVar22;
    fVar40 = (float)uVar21 * fVar22;
    fVar41 = (float)((ulong)uVar21 >> 0x20) * fVar22;
    *(ulong *)((long)puVar7 + 0x3c) = CONCAT44(fVar41,fVar40);
    *(ulong *)((long)puVar7 + 0x34) = CONCAT44(fVar39,fVar38);
    fVar42 = *(float *)(puVar9 + 4);
    *(float *)((long)puVar7 + 0x44) = fVar42 * fVar22;
    fVar43 = (float)*puVar8 * fVar23;
    fVar44 = (float)((ulong)*puVar8 >> 0x20) * fVar23;
    fVar45 = (float)puVar8[1] * fVar23;
    fVar46 = (float)((ulong)puVar8[1] >> 0x20) * fVar23;
    puVar7[10] = CONCAT44(fVar46,fVar45);
    puVar7[9] = CONCAT44(fVar44,fVar43);
    uVar21 = (puVar10 + lVar13)[1];
    uVar20 = puVar10[lVar13];
    fVar47 = (float)uVar20 * fVar23;
    fVar48 = (float)((ulong)uVar20 >> 0x20) * fVar23;
    fVar49 = (float)uVar21 * fVar23;
    fVar50 = (float)((ulong)uVar21 >> 0x20) * fVar23;
    puVar7[0xc] = CONCAT44(fVar50,fVar49);
    puVar7[0xb] = CONCAT44(fVar48,fVar47);
    fVar51 = *(float *)(puVar8 + 4);
    *(float *)(puVar7 + 0xd) = fVar51 * fVar23;
    fVar52 = (float)*(undefined8 *)param_6;
    *(ulong *)((long)puVar7 + 0x74) = CONCAT44(fVar28 * fVar52,fVar26 * fVar52);
    *(ulong *)((long)puVar7 + 0x6c) = CONCAT44(fVar25 * fVar52,fVar24 * fVar52);
    fVar24 = (float)*(undefined8 *)param_6;
    *(ulong *)((long)puVar7 + 0x84) = CONCAT44(fVar32 * fVar24,fVar31 * fVar24);
    *(ulong *)((long)puVar7 + 0x7c) = CONCAT44(fVar30 * fVar24,fVar29 * fVar24);
    *(float *)((long)puVar7 + 0x8c) = fVar33 * fVar19 * *param_6;
    fVar19 = (float)*(undefined8 *)(param_6 + 1);
    puVar7[0x13] = CONCAT44(fVar37 * fVar19,fVar36 * fVar19);
    puVar7[0x12] = CONCAT44(fVar35 * fVar19,fVar34 * fVar19);
    fVar19 = (float)*(undefined8 *)(param_6 + 1);
    puVar7[0x15] = CONCAT44(fVar41 * fVar19,fVar40 * fVar19);
    puVar7[0x14] = CONCAT44(fVar39 * fVar19,fVar38 * fVar19);
    *(float *)(puVar7 + 0x16) = fVar42 * fVar22 * param_6[1];
    fVar19 = (float)*(undefined8 *)(param_6 + 2);
    *(ulong *)((long)puVar7 + 0xbc) = CONCAT44(fVar46 * fVar19,fVar45 * fVar19);
    *(ulong *)((long)puVar7 + 0xb4) = CONCAT44(fVar44 * fVar19,fVar43 * fVar19);
    fVar19 = (float)*(undefined8 *)(param_6 + 2);
    *(ulong *)((long)puVar7 + 0xcc) = CONCAT44(fVar50 * fVar19,fVar49 * fVar19);
    *(ulong *)((long)puVar7 + 0xc4) = CONCAT44(fVar48 * fVar19,fVar47 * fVar19);
    *(float *)((long)puVar7 + 0xd4) = fVar51 * fVar23 * param_6[2];
  }
  if (*(char *)(param_1 + 0x339) != '\0') {
    fVar19 = *param_5;
    fVar22 = param_5[1];
    puVar6 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x360) * 0x24);
    fVar24 = param_5[2];
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined8 *)((long)puVar6 + 0x24) = 0;
    *(undefined4 *)((long)puVar6 + 0x2c) = 0;
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    *(undefined8 *)((long)puVar6 + 0x6c) = 0;
    *(undefined4 *)((long)puVar6 + 0x74) = 0;
    puVar6[0x12] = 0;
    *(undefined4 *)(puVar6 + 0x13) = 0;
    *(undefined8 *)((long)puVar6 + 0xb4) = 0;
    *(undefined4 *)((long)puVar6 + 0xbc) = 0;
    lVar13 = *param_4;
    lVar11 = param_4[2];
    fVar19 = fVar19 * fVar19;
    fVar22 = fVar22 * fVar22;
    puVar8 = (undefined8 *)(lVar13 + 0xc);
    fVar24 = fVar24 * fVar24;
    fVar26 = (float)*puVar8 * fVar19;
    fVar28 = (float)((ulong)*puVar8 >> 0x20) * fVar19;
    fVar29 = (float)*(undefined8 *)(lVar13 + 0x14) * fVar19;
    fVar30 = (float)((ulong)*(undefined8 *)(lVar13 + 0x14) >> 0x20) * fVar19;
    *(ulong *)((long)puVar6 + 0x14) = CONCAT44(fVar30,fVar29);
    *(ulong *)((long)puVar6 + 0xc) = CONCAT44(fVar28,fVar26);
    puVar9 = (undefined8 *)((long)puVar8 + lVar11 * 4);
    fVar31 = *(float *)(lVar13 + 0x1c) * fVar19;
    *(float *)((long)puVar6 + 0x1c) = fVar31;
    puVar8 = puVar8 + lVar11;
    fVar19 = fVar19 * *(float *)(lVar13 + 0x20);
    *(float *)(puVar6 + 4) = fVar19;
    fVar32 = (float)*puVar9 * fVar22;
    fVar33 = (float)((ulong)*puVar9 >> 0x20) * fVar22;
    fVar34 = (float)puVar9[1] * fVar22;
    fVar35 = (float)((ulong)puVar9[1] >> 0x20) * fVar22;
    puVar6[7] = CONCAT44(fVar35,fVar34);
    puVar6[6] = CONCAT44(fVar33,fVar32);
    fVar36 = *(float *)(puVar9 + 2);
    *(float *)(puVar6 + 8) = fVar36 * fVar22;
    fVar23 = *(float *)((long)puVar9 + 0x14) * fVar22;
    *(float *)((long)puVar6 + 0x44) = fVar23;
    fVar37 = (float)*puVar8 * fVar24;
    fVar38 = (float)((ulong)*puVar8 >> 0x20) * fVar24;
    fVar39 = (float)puVar8[1] * fVar24;
    fVar40 = (float)((ulong)puVar8[1] >> 0x20) * fVar24;
    *(ulong *)((long)puVar6 + 0x5c) = CONCAT44(fVar40,fVar39);
    *(ulong *)((long)puVar6 + 0x54) = CONCAT44(fVar38,fVar37);
    fVar41 = *(float *)(puVar8 + 2);
    *(float *)((long)puVar6 + 100) = fVar41 * fVar24;
    fVar25 = *(float *)((long)puVar8 + 0x14) * fVar24;
    *(float *)(puVar6 + 0xd) = fVar25;
    fVar42 = (float)*(undefined8 *)param_5;
    puVar6[0x10] = CONCAT44(fVar30 * fVar42,fVar29 * fVar42);
    puVar6[0xf] = CONCAT44(fVar28 * fVar42,fVar26 * fVar42);
    *(float *)(puVar6 + 0x11) = fVar31 * *param_5;
    *(float *)((long)puVar6 + 0x8c) = fVar19 * *param_5;
    fVar19 = (float)*(undefined8 *)(param_5 + 1);
    *(ulong *)((long)puVar6 + 0xa4) = CONCAT44(fVar35 * fVar19,fVar34 * fVar19);
    *(ulong *)((long)puVar6 + 0x9c) = CONCAT44(fVar33 * fVar19,fVar32 * fVar19);
    *(float *)((long)puVar6 + 0xac) = fVar36 * fVar22 * param_5[1];
    *(float *)(puVar6 + 0x16) = fVar23 * param_5[1];
    fVar19 = (float)*(undefined8 *)(param_5 + 2);
    puVar6[0x19] = CONCAT44(fVar40 * fVar19,fVar39 * fVar19);
    puVar6[0x18] = CONCAT44(fVar38 * fVar19,fVar37 * fVar19);
    *(float *)(puVar6 + 0x1a) = fVar41 * fVar24 * param_5[2];
    *(float *)((long)puVar6 + 0xd4) = fVar25 * param_5[2];
  }
  if (*(char *)(param_1 + 0x33a) != '\0') {
    puVar9 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x364) * 0x24);
    *(undefined4 *)(puVar9 + 4) = 0;
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[3] = 0;
    puVar9[2] = 0;
  }
  if (*(char *)(param_1 + 0x33b) != '\0') {
    puVar9 = (undefined8 *)(param_2 + (long)*(int *)(param_1 + 0x368) * 0x24);
    *(undefined4 *)(puVar9 + 4) = 0;
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[3] = 0;
    puVar9[2] = 0;
  }
  return;
}


// ==== 0149e8f4  FUN_0149e8f4  size=388

void FUN_0149e8f4(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  *param_1 = *param_1 + *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  param_1[1] = param_1[1] + pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]);
  param_1[2] = param_1[2] + pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  param_1[3] = param_1[3] + *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * pfVar2[5]);
  param_1[4] = param_1[4] + pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * pfVar1[7] * pfVar2[5]);
  param_1[5] = param_1[5] + pfVar1[2] + pfVar2[3] * (pfVar1[5] + pfVar2[4] * pfVar1[8] * pfVar2[5]);
  param_1[6] = param_1[6] + *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[6] * pfVar2[8]);
  param_1[7] = param_1[7] + pfVar1[1] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[7] * pfVar2[8]);
  param_1[8] = param_1[8] + pfVar1[2] + pfVar2[6] * (pfVar1[5] + pfVar2[7] * pfVar1[8] * pfVar2[8]);
  return;
}


// ==== 0149ea78  FUN_0149ea78  size=756

void FUN_0149ea78(long *param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (0 < *(long *)(param_1[3] + 0x10)) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
      lVar2 = lVar2 + 0x24;
      *(float *)(*(long *)*param_1 + lVar4) = *pfVar1 + *(float *)(*(long *)*param_1 + lVar4);
    } while (lVar3 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar3 = 0;
      lVar2 = 4;
      do {
        lVar4 = *(long *)*param_1;
        lVar5 = (lVar3 + ((long *)*param_1)[2]) * 4;
        pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 0x24;
        *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
      } while (lVar3 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar3 = 0;
        lVar2 = 8;
        do {
          lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
          lVar5 = lVar3 * 4;
          pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
          lVar3 = lVar3 + 1;
          lVar2 = lVar2 + 0x24;
          *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
        } while (lVar3 < *(long *)(param_1[3] + 0x10));
        if (0 < *(long *)(param_1[3] + 0x10)) {
          lVar3 = 0;
          lVar2 = 0xc;
          do {
            lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
            lVar5 = lVar3 * 4;
            pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
            lVar3 = lVar3 + 1;
            lVar2 = lVar2 + 0x24;
            *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
          } while (lVar3 < *(long *)(param_1[3] + 0x10));
          if (0 < *(long *)(param_1[3] + 0x10)) {
            lVar3 = 0;
            lVar2 = 0x10;
            do {
              lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
              lVar5 = lVar3 * 4;
              pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
              lVar3 = lVar3 + 1;
              lVar2 = lVar2 + 0x24;
              *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
            } while (lVar3 < *(long *)(param_1[3] + 0x10));
            if (0 < *(long *)(param_1[3] + 0x10)) {
              lVar3 = 0;
              lVar2 = 0x14;
              do {
                lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
                lVar5 = lVar3 * 4;
                pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
                lVar3 = lVar3 + 1;
                lVar2 = lVar2 + 0x24;
                *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
              } while (lVar3 < *(long *)(param_1[3] + 0x10));
              if (0 < *(long *)(param_1[3] + 0x10)) {
                lVar3 = 0;
                lVar2 = 0x18;
                do {
                  lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x18;
                  lVar5 = lVar3 * 4;
                  pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
                  lVar3 = lVar3 + 1;
                  lVar2 = lVar2 + 0x24;
                  *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
                } while (lVar3 < *(long *)(param_1[3] + 0x10));
                if (0 < *(long *)(param_1[3] + 0x10)) {
                  lVar3 = 0;
                  lVar2 = 0x1c;
                  do {
                    lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x1c;
                    lVar5 = lVar3 * 4;
                    pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
                    lVar3 = lVar3 + 1;
                    lVar2 = lVar2 + 0x24;
                    *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
                  } while (lVar3 < *(long *)(param_1[3] + 0x10));
                  if (0 < *(long *)(param_1[3] + 0x10)) {
                    lVar3 = 0;
                    lVar2 = 0x20;
                    do {
                      lVar4 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x20;
                      lVar5 = lVar3 * 4;
                      pfVar1 = (float *)(*(long *)param_1[1] + lVar2);
                      lVar3 = lVar3 + 1;
                      lVar2 = lVar2 + 0x24;
                      *(float *)(lVar4 + lVar5) = *pfVar1 + *(float *)(lVar4 + lVar5);
                    } while (lVar3 < *(long *)(param_1[3] + 0x10));
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 0149ed6c  FUN_0149ed6c  size=336

void FUN_0149ed6c(long *param_1,undefined8 param_2,uint param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10,
                 undefined8 param_11,long param_12,undefined8 param_13,undefined1 *param_14,
                 undefined8 param_15,long param_16,undefined8 param_17,long param_18,long param_19,
                 long param_20)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  
  if (0 < (int)param_3) {
    uVar4 = (ulong)param_3;
    if (param_19 == 0) {
      puVar3 = (undefined8 *)(param_8 + 8);
      puVar2 = (undefined1 *)(param_12 + 2);
      do {
        uVar1 = (**(code **)(*param_1 + 0x10))
                          (param_1,param_2,param_4,param_6,puVar3[-1],*puVar3,
                           param_10 + (long)(char)puVar2[-2] * 0x20,puVar2[-1],*puVar2,param_16,
                           param_18,0);
        *param_14 = uVar1;
        param_4 = param_4 + 0x10;
        param_6 = param_6 + 0x28;
        uVar4 = uVar4 - 1;
        puVar3 = puVar3 + 2;
        param_18 = param_18 + 8;
        param_16 = param_16 + 0x10;
        param_14 = param_14 + 1;
        puVar2 = puVar2 + 5;
      } while (uVar4 != 0);
    }
    else {
      puVar3 = (undefined8 *)(param_8 + 8);
      puVar2 = (undefined1 *)(param_12 + 2);
      do {
        uVar1 = (**(code **)(*param_1 + 0x10))
                          (param_1,param_2,param_4,param_6,puVar3[-1],*puVar3,
                           param_10 + (long)(char)puVar2[-2] * 0x20,puVar2[-1],*puVar2,param_16,
                           param_18,param_20);
        *param_14 = uVar1;
        param_4 = param_4 + 0x10;
        param_18 = param_18 + 8;
        param_16 = param_16 + 0x10;
        param_6 = param_6 + 0x28;
        uVar4 = uVar4 - 1;
        puVar3 = puVar3 + 2;
        param_20 = param_20 + 0x80;
        puVar2 = puVar2 + 5;
        param_14 = param_14 + 1;
      } while (uVar4 != 0);
    }
  }
  return;
}


// ==== 0149eebc  FUN_0149eebc  size=272

undefined8 FUN_0149eebc(int param_1,long param_2,float *param_3,short *param_4,uint param_5)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar2 = (float *)((long)param_3 + ((param_2 << 0x20) + -0x100000000 >> 0x1d));
  fVar6 = *param_3;
  fVar8 = *pfVar2;
  if (ABS(fVar8 - fVar6) <= ABS(pfVar2[1] - param_3[1])) {
    fVar7 = (float)param_1;
    fVar9 = fVar6 - fVar7;
    fVar10 = fVar8 - fVar7;
    fVar6 = fVar6 + fVar7;
    fVar8 = fVar8 + fVar7;
    if (fVar9 <= fVar10) {
      fVar10 = fVar9;
    }
  }
  else {
    fVar10 = fVar8;
    if (fVar6 <= fVar8) {
      fVar10 = fVar6;
    }
  }
  if (fVar8 <= fVar6) {
    fVar8 = fVar6;
  }
  iVar5 = (int)(fVar8 + 1.0);
  uVar3 = (int)fVar10;
  if ((int)fVar10 <= (int)param_5) {
    uVar3 = param_5;
  }
  if (iVar5 <= (int)(param_5 + 1)) {
    iVar5 = param_5 + 1;
  }
  uVar1 = (int)*param_4 + ~param_5;
  iVar4 = (int)*param_4 - param_5;
  if ((int)uVar1 <= (int)uVar3) {
    uVar3 = uVar1;
  }
  if (iVar4 <= iVar5) {
    iVar5 = iVar4;
  }
  return CONCAT44(iVar5,uVar3);
}


// ==== 0149efcc  FUN_0149efcc  size=296

void FUN_0149efcc(int *param_1,undefined8 *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_14;
  
  param_2[1] = *param_2;
  FUN_00945ea0(param_2,(long)((param_1[3] - param_1[2]) * (param_1[1] - *param_1)));
  local_14 = param_1[2];
  iVar5 = param_1[3];
  uVar4 = iVar5 - local_14;
  if (uVar4 != 0 && local_14 <= iVar5) {
    local_18 = *param_1;
    iVar6 = param_1[1];
    if (local_18 < iVar6) {
      if (local_18 < iVar6) goto LAB_0149f06c;
      while (local_14 = local_14 + 1, local_14 < iVar5) {
        while (local_18 = *param_1, local_18 < iVar6) {
LAB_0149f06c:
          do {
            piVar2 = (int *)param_2[1];
            if (piVar2 < (int *)param_2[2]) {
              *piVar2 = local_18;
              piVar2[1] = local_14;
              param_2[1] = piVar2 + 2;
            }
            else {
              FUN_01464378(param_2,&local_18,&local_14);
            }
            local_18 = local_18 + 1;
            iVar6 = param_1[1];
          } while (local_18 < iVar6);
          iVar5 = param_1[3];
          local_14 = local_14 + 1;
          if (iVar5 <= local_14) {
            return;
          }
        }
      }
    }
    else {
      if (1 < uVar4) {
        uVar1 = uVar4 & 0xfffffffe;
        local_14 = local_14 + uVar1;
        uVar3 = uVar1;
        do {
          uVar3 = uVar3 - 2;
        } while (uVar3 != 0);
        if (uVar4 == uVar1) {
          return;
        }
      }
      do {
        local_14 = local_14 + 1;
      } while (local_14 < iVar5);
    }
  }
  return;
}


// ==== 0149f0f4  FUN_0149f0f4  size=1776

void FUN_0149f0f4(undefined8 param_1,ulong param_2,undefined8 *param_3,short *param_4,int param_5,
                 undefined8 *param_6)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  ulong *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  ulong local_f0;
  ulong local_e8;
  int local_dc;
  undefined8 *local_d8;
  long local_d0;
  int local_c8;
  uint local_c4;
  ulong local_c0;
  ulong local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined8 local_a0;
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  long local_88;
  
  puVar20 = &local_f0;
  lVar15 = tpidr_el0;
  local_88 = *(long *)(lVar15 + 0x28);
  if ((int)param_1 == 0) {
    FUN_0149f7e4(param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar30 = *param_3;
    uVar32 = param_3[param_2 - 1];
    param_6[1] = *param_6;
    local_a0 = param_1;
    FUN_00945ea0(param_6,(long)(int)param_1 * param_2 * 0x28);
    if (1 < param_2) {
      iVar16 = (int)local_a0;
      local_dc = iVar16 << 1;
      fVar29 = (float)(param_5 + iVar16);
      uVar5 = ~(param_5 + iVar16);
      uVar2 = iVar16 << 1 | 1;
      local_a4 = iVar16 + 1;
      fVar31 = (float)(int)((int)*param_4 + uVar5);
      fVar33 = (float)(int)((int)param_4[1] + uVar5);
      uVar17 = 1;
      local_c4 = -(uint)(ABS((float)((ulong)uVar30 >> 0x20) - (float)((ulong)uVar32 >> 0x20)) <
                        ABS((float)uVar30 - (float)uVar32));
      local_f0 = (ulong)uVar2 & 0xfffffff8;
      local_e8 = (ulong)uVar2;
      local_c0 = param_2;
      local_d8 = param_3;
      local_d0 = lVar15;
      do {
        pfVar1 = (float *)(param_3 + uVar17);
        fVar23 = *pfVar1;
        fVar21 = pfVar1[1];
        fVar26 = pfVar1[-2];
        fVar22 = pfVar1[-1];
        if (((((fVar33 < fVar21) || (fVar21 < fVar29)) || (fVar33 < fVar22)) ||
            ((fVar22 < fVar29 || (fVar31 < fVar23)))) ||
           ((fVar26 < fVar29 || ((fVar31 < fVar26 || (fVar25 = fVar26, fVar23 < fVar29)))))) {
          if ((fVar29 <= fVar26 || fVar29 <= fVar23) && (fVar26 <= fVar31 || fVar23 <= fVar31)) {
            if ((fVar29 <= fVar22 || fVar29 <= fVar21) && (fVar22 <= fVar33 || fVar21 <= fVar33)) {
              bVar7 = fVar29 <= fVar26;
              fVar35 = (fVar21 - fVar22) / (fVar23 - fVar26);
              fVar34 = (fVar29 - fVar26) + fVar35 * fVar22;
              fVar25 = (fVar23 - fVar26) / (fVar21 - fVar22);
              fVar28 = (fVar31 - fVar26) + fVar35 * fVar22;
              fVar35 = fVar34;
              if (bVar7) {
                fVar35 = fVar22;
              }
              fVar24 = (fVar29 - fVar22) + fVar25 * fVar26;
              if (bVar7 && fVar31 < fVar26) {
                fVar35 = fVar28;
              }
              fVar27 = (fVar33 - fVar22) + fVar25 * fVar26;
              fVar25 = fVar24;
              fVar22 = fVar29;
              if (fVar29 <= fVar35) {
                fVar25 = fVar29;
                if (fVar29 <= fVar26) {
                  fVar25 = fVar26;
                }
                if (bVar7 && fVar31 < fVar26) {
                  fVar25 = fVar31;
                }
                fVar22 = fVar35;
                if (fVar33 < fVar35) {
                  fVar25 = fVar27;
                  fVar22 = fVar33;
                }
              }
              bVar7 = fVar29 <= fVar23;
              if (bVar7) {
                fVar34 = fVar21;
              }
              if (bVar7 && fVar31 < fVar23) {
                fVar34 = fVar28;
              }
              fVar21 = fVar29;
              if (fVar29 <= fVar34) {
                fVar24 = fVar29;
                if (fVar29 <= fVar23) {
                  fVar24 = fVar23;
                }
                if (bVar7 && fVar31 < fVar23) {
                  fVar24 = fVar31;
                }
                fVar21 = fVar34;
                if (fVar33 < fVar34) {
                  fVar24 = fVar27;
                  fVar21 = fVar33;
                }
              }
              fVar23 = fVar24;
              if ((((fVar29 <= fVar25) || (fVar29 <= fVar23)) &&
                  ((fVar25 <= fVar31 || (fVar23 <= fVar31)))) &&
                 (((fVar29 <= fVar22 || (fVar29 <= fVar21)) &&
                  ((fVar22 <= fVar33 || (fVar21 <= fVar33)))))) goto LAB_0149f254;
            }
          }
        }
        else {
LAB_0149f254:
          iVar8 = (int)fVar25;
          iVar10 = (int)fVar22;
          iVar16 = (int)fVar23;
          iVar13 = (int)fVar21;
          fVar23 = ABS(fVar23 - fVar25);
          local_b8 = uVar17;
          if ((local_c4 & 1) == 0) {
            fVar22 = ABS(fVar21 - fVar22);
            fVar22 = fVar22 + fVar22;
joined_r0x0149f518:
            if (fVar23 <= fVar22) {
              iVar18 = iVar13;
              iVar19 = iVar8;
              if (iVar10 <= iVar13) {
                iVar18 = iVar10;
                iVar10 = iVar13;
                iVar19 = iVar16;
                iVar16 = iVar8;
              }
              iVar19 = iVar19 - iVar16;
              iVar8 = -1;
              if (-1 < iVar19) {
                iVar8 = 1;
              }
              puVar20 = (ulong *)((long)puVar20 +
                                 -((long)(int)uVar2 * 4 + 0xfU & 0xfffffffffffffff0));
              if (0 < (int)uVar2) {
                if (uVar2 < 8) {
                  uVar14 = 0;
                }
                else {
                  puVar11 = (undefined8 *)((long)puVar20 + 0x10);
                  uVar17 = local_f0;
                  do {
                    puVar11[-1] = CONCAT44(iVar18,iVar18);
                    puVar11[-2] = CONCAT44(iVar18,iVar18);
                    puVar11[1] = CONCAT44(iVar18,iVar18);
                    *puVar11 = CONCAT44(iVar18,iVar18);
                    uVar17 = uVar17 - 8;
                    puVar11 = puVar11 + 4;
                    uVar14 = local_f0;
                  } while (uVar17 != 0);
                }
                lVar15 = local_e8 - uVar14;
                piVar12 = (int *)((long)puVar20 + uVar14 * 4);
                do {
                  lVar15 = lVar15 + -1;
                  *piVar12 = iVar18;
                  piVar12 = piVar12 + 1;
                } while (lVar15 != 0);
              }
              iVar3 = iVar10 + -1;
              local_c8 = iVar10;
              iVar13 = 0;
              if (iVar19 < 0) {
                iVar13 = local_dc;
              }
              local_a8 = iVar8 * (int)local_a0;
              if (iVar18 < iVar3) {
                iVar4 = iVar19 * iVar8 * 2;
                iVar19 = iVar4 - (iVar10 - iVar18);
                local_b0 = iVar8 + uVar2;
                local_ac = (iVar10 - iVar18) * -2;
                do {
                  while (iVar19 < 1) {
                    iVar18 = iVar18 + 1;
                    iVar19 = iVar19 + iVar4;
                    if (iVar3 <= iVar18) goto LAB_0149f6c4;
                  }
                  local_90 = *(int *)((long)puVar20 + (long)iVar13 * 4);
                  local_8c = iVar16 - local_a8;
                  piVar12 = (int *)param_6[1];
                  if (piVar12 < (int *)param_6[2]) {
                    *piVar12 = iVar16 - local_a8;
                    piVar9 = piVar12 + 2;
                    piVar12[1] = local_90;
                    param_6[1] = piVar9;
                  }
                  else {
                    FUN_014a0238(param_6,&local_8c,&local_90);
                    piVar9 = (int *)param_6[1];
                  }
                  iVar18 = iVar18 + 1;
                  local_98 = iVar18;
                  iStack_94 = local_8c + 1;
                  if (piVar9 < (int *)param_6[2]) {
                    *piVar9 = local_8c + 1;
                    piVar9[1] = iVar18;
                    param_6[1] = piVar9 + 2;
                  }
                  else {
                    FUN_014a0238(param_6,&iStack_94,&local_98);
                  }
                  iVar6 = local_ac;
                  *(int *)((long)puVar20 + (long)iVar13 * 4) = iVar18;
                  iVar16 = iVar16 + iVar8;
                  iVar10 = 0;
                  if (uVar2 != 0) {
                    iVar10 = (local_b0 + iVar13) / (int)uVar2;
                  }
                  iVar13 = (local_b0 + iVar13) - iVar10 * uVar2;
                  iVar19 = iVar19 + iVar6 + iVar4;
                } while (iVar18 < iVar3);
              }
LAB_0149f6c4:
              iVar10 = local_c8;
              lVar15 = local_d0;
              local_8c = iVar16 - local_a8;
              iVar16 = iVar16 + iVar8 + local_a8;
              uVar17 = local_b8;
              param_2 = local_c0;
              param_3 = local_d8;
              if (local_8c != iVar16) {
                do {
                  local_90 = *(int *)((long)puVar20 + (long)iVar13 * 4);
                  piVar12 = (int *)param_6[1];
                  if (piVar12 < (int *)param_6[2]) {
                    *piVar12 = local_8c;
                    piVar9 = piVar12 + 2;
                    piVar12[1] = local_90;
                    param_6[1] = piVar9;
                  }
                  else {
                    FUN_014a0238(param_6,&local_8c,&local_90);
                    piVar9 = (int *)param_6[1];
                  }
                  local_98 = iVar10;
                  iStack_94 = local_8c + 1;
                  if (piVar9 < (int *)param_6[2]) {
                    *piVar9 = local_8c + 1;
                    piVar9[1] = iVar10;
                    param_6[1] = piVar9 + 2;
                  }
                  else {
                    FUN_014a0238(param_6,&iStack_94,&local_98);
                  }
                  iVar13 = iVar8 + uVar2 + iVar13;
                  iVar18 = 0;
                  if (uVar2 != 0) {
                    iVar18 = iVar13 / (int)uVar2;
                  }
                  iVar13 = iVar13 - iVar18 * uVar2;
                  local_8c = local_8c + iVar8;
                  uVar17 = local_b8;
                  param_2 = local_c0;
                  param_3 = local_d8;
                } while (local_8c != iVar16);
              }
              goto LAB_0149f1f4;
            }
          }
          else {
            fVar22 = ABS(fVar21 - fVar22);
            if (fVar23 + fVar23 <= fVar22) {
              fVar22 = fVar22 + fVar22;
              goto joined_r0x0149f518;
            }
          }
          iVar18 = iVar13;
          local_8c = iVar16;
          if (iVar8 <= iVar16) {
            iVar18 = iVar10;
            local_8c = iVar8;
            iVar8 = iVar16;
            iVar10 = iVar13;
          }
          iVar13 = iVar8 - local_8c;
          iVar16 = -1;
          if (-1 < iVar10 - iVar18) {
            iVar16 = 1;
          }
          uVar17 = local_b8;
          param_2 = local_c0;
          if (iVar8 - local_8c != 0 && local_8c <= iVar8) {
            iVar19 = (iVar10 - iVar18) * iVar16 * 2;
            iVar10 = iVar19 - (iVar8 - local_8c);
            do {
              local_90 = iVar18 - (int)local_a0;
              piVar12 = (int *)param_6[1];
              if (piVar12 < (int *)param_6[2]) {
                *piVar12 = local_8c;
                piVar9 = piVar12 + 2;
                piVar12[1] = local_90;
                param_6[1] = piVar9;
              }
              else {
                FUN_014a0238(param_6,&local_8c,&local_90);
                piVar9 = (int *)param_6[1];
              }
              local_98 = local_a4 + iVar18;
              iStack_94 = local_8c + 1;
              if (piVar9 < (int *)param_6[2]) {
                *piVar9 = local_8c + 1;
                piVar9[1] = local_a4 + iVar18;
                param_6[1] = piVar9 + 2;
              }
              else {
                FUN_014a0238(param_6,&iStack_94,&local_98);
              }
              iVar4 = iVar13 * -2;
              iVar3 = iVar16;
              if (iVar10 < 1) {
                iVar3 = 0;
                iVar4 = 0;
              }
              iVar18 = iVar3 + iVar18;
              local_8c = local_8c + 1;
              iVar10 = iVar10 + iVar19 + iVar4;
              uVar17 = local_b8;
              param_2 = local_c0;
            } while (local_8c < iVar8);
          }
        }
LAB_0149f1f4:
        uVar17 = uVar17 + 1;
      } while (uVar17 != param_2);
    }
  }
  if (*(long *)(lVar15 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0149f7e4  FUN_0149f7e4  size=1040

void FUN_0149f7e4(ulong param_1,long param_2,short *param_3,uint param_4,undefined8 *param_5)

{
  float *pfVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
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
  int local_78;
  int local_74;
  
  param_5[1] = *param_5;
  FUN_00945ea0(param_5,param_1 * 0x14);
  if (1 < param_1) {
    fVar18 = (float)(int)param_4;
    fVar19 = (float)(int)((int)*param_3 + ~param_4);
    fVar20 = (float)(int)((int)param_3[1] + ~param_4);
    uVar8 = 1;
    do {
      pfVar1 = (float *)(param_2 + uVar8 * 8);
      fVar12 = *pfVar1;
      fVar10 = pfVar1[1];
      fVar14 = pfVar1[-2];
      fVar11 = pfVar1[-1];
      if (((((fVar20 < fVar10) || (fVar10 < fVar18)) || (fVar20 < fVar11)) ||
          ((fVar11 < fVar18 || (fVar19 < fVar12)))) ||
         ((fVar14 < fVar18 || ((fVar19 < fVar14 || (fVar15 = fVar14, fVar12 < fVar18)))))) {
        if ((fVar18 <= fVar14 || fVar18 <= fVar12) && (fVar14 <= fVar19 || fVar12 <= fVar19)) {
          if ((fVar18 <= fVar11 || fVar18 <= fVar10) && (fVar11 <= fVar20 || fVar10 <= fVar20)) {
            bVar3 = fVar18 <= fVar14;
            fVar22 = (fVar10 - fVar11) / (fVar12 - fVar14);
            fVar21 = (fVar18 - fVar14) + fVar22 * fVar11;
            fVar15 = (fVar12 - fVar14) / (fVar10 - fVar11);
            fVar17 = (fVar19 - fVar14) + fVar22 * fVar11;
            fVar22 = fVar21;
            if (bVar3) {
              fVar22 = fVar11;
            }
            fVar13 = (fVar18 - fVar11) + fVar15 * fVar14;
            if (bVar3 && fVar19 < fVar14) {
              fVar22 = fVar17;
            }
            fVar16 = (fVar20 - fVar11) + fVar15 * fVar14;
            fVar15 = fVar13;
            fVar11 = fVar18;
            if (fVar18 <= fVar22) {
              fVar15 = fVar18;
              if (fVar18 <= fVar14) {
                fVar15 = fVar14;
              }
              if (bVar3 && fVar19 < fVar14) {
                fVar15 = fVar19;
              }
              fVar11 = fVar22;
              if (fVar20 < fVar22) {
                fVar15 = fVar16;
                fVar11 = fVar20;
              }
            }
            bVar3 = fVar18 <= fVar12;
            if (bVar3) {
              fVar21 = fVar10;
            }
            if (bVar3 && fVar19 < fVar12) {
              fVar21 = fVar17;
            }
            fVar10 = fVar18;
            if (fVar18 <= fVar21) {
              fVar13 = fVar18;
              if (fVar18 <= fVar12) {
                fVar13 = fVar12;
              }
              if (bVar3 && fVar19 < fVar12) {
                fVar13 = fVar19;
              }
              fVar10 = fVar21;
              if (fVar20 < fVar21) {
                fVar13 = fVar16;
                fVar10 = fVar20;
              }
            }
            fVar12 = fVar13;
            if ((((fVar18 <= fVar15) || (fVar18 <= fVar12)) &&
                ((fVar15 <= fVar19 || (fVar12 <= fVar19)))) &&
               (((fVar18 <= fVar11 || (fVar18 <= fVar10)) &&
                ((fVar11 <= fVar20 || (fVar10 <= fVar20)))))) goto LAB_0149f8c8;
          }
        }
      }
      else {
LAB_0149f8c8:
        iVar5 = (int)fVar11;
        iVar4 = (int)fVar15;
        iVar6 = (int)fVar12;
        iVar7 = (int)fVar10;
        if (ABS(fVar12 - fVar15) <= ABS(fVar10 - fVar11)) {
          local_78 = iVar7;
          local_74 = iVar6;
          if (iVar5 <= iVar7) {
            local_78 = iVar5;
            local_74 = iVar4;
            iVar4 = iVar6;
            iVar5 = iVar7;
          }
          iVar4 = iVar4 - local_74;
          iVar7 = iVar5 - local_78;
          iVar6 = -1;
          if (-1 < iVar4) {
            iVar6 = 1;
          }
          if (iVar5 - local_78 != 0 && local_78 <= iVar5) {
            iVar9 = -(iVar5 - local_78);
            do {
              iVar9 = iVar4 * iVar6 * 2 + iVar9;
              piVar2 = (int *)param_5[1];
              if (piVar2 < (int *)param_5[2]) {
                *piVar2 = local_74;
                piVar2[1] = local_78;
                param_5[1] = piVar2 + 2;
              }
              else {
                FUN_01464378(param_5,&local_74,&local_78);
              }
              if (0 < iVar9) {
                iVar9 = iVar9 + iVar7 * -2;
                local_74 = local_74 + iVar6;
              }
              local_78 = local_78 + 1;
            } while (local_78 < iVar5);
          }
        }
        else {
          local_74 = iVar7;
          local_78 = iVar6;
          if (iVar4 <= iVar6) {
            local_74 = iVar5;
            local_78 = iVar4;
            iVar4 = iVar6;
            iVar5 = iVar7;
          }
          iVar7 = iVar4 - local_78;
          iVar5 = iVar5 - local_74;
          iVar6 = -1;
          if (-1 < iVar5) {
            iVar6 = 1;
          }
          if (iVar4 - local_78 != 0 && local_78 <= iVar4) {
            iVar9 = -(iVar4 - local_78);
            do {
              iVar9 = iVar5 * iVar6 * 2 + iVar9;
              piVar2 = (int *)param_5[1];
              if (piVar2 < (int *)param_5[2]) {
                *piVar2 = local_78;
                piVar2[1] = local_74;
                param_5[1] = piVar2 + 2;
              }
              else {
                FUN_01464378(param_5,&local_78,&local_74);
              }
              if (0 < iVar9) {
                iVar9 = iVar9 + iVar7 * -2;
                local_74 = local_74 + iVar6;
              }
              local_78 = local_78 + 1;
            } while (local_78 < iVar4);
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != param_1);
  }
  return;
}


// ==== 0149fbf4  FUN_0149fbf4  size=996

void FUN_0149fbf4(int param_1,ulong param_2,undefined8 *param_3,int *param_4,uint param_5,
                 undefined8 *param_6)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_78;
  int local_74;
  
  if (param_1 == 0) {
    FUN_0149ffd8(param_2,param_3,param_4,param_5,param_6);
    return;
  }
  uVar20 = *param_3;
  uVar21 = param_3[param_2 - 1];
  param_6[1] = *param_6;
  FUN_00945ea0(param_6,(long)param_1 * param_2 * 0x28);
  if (1 < param_2) {
    iVar8 = -param_1;
    iVar5 = -param_1;
    if (iVar8 < param_1) {
      iVar5 = param_1;
    }
    iVar2 = iVar5 + param_1;
    uVar1 = iVar2 + 1;
    uVar4 = uVar1 & 0xfffffffe;
    uVar7 = ~param_5;
    uVar14 = 1;
    do {
      pfVar3 = (float *)(param_3 + uVar14);
      fVar17 = pfVar3[-2];
      pfVar13 = pfVar3 + 1;
      fVar15 = *pfVar3 - fVar17;
      fVar16 = *pfVar13 - pfVar3[-1];
      fVar18 = ABS(*pfVar3 - fVar17);
      if (ABS((float)uVar20 - (float)uVar21) <=
          ABS((float)((ulong)uVar20 >> 0x20) - (float)((ulong)uVar21 >> 0x20))) {
        if (ABS(fVar16) + ABS(fVar16) < fVar18) goto LAB_0149fd0c;
LAB_0149fe70:
        local_74 = (int)pfVar3[-1];
        fVar17 = *pfVar13;
        iVar10 = -1;
        if (0.0 < fVar16) {
          iVar10 = 1;
        }
        if (local_74 != (int)fVar17) {
          if (param_1 < 0) {
            do {
              local_74 = local_74 + iVar10;
            } while (local_74 != (int)*pfVar13);
          }
          else {
            do {
              iVar12 = iVar8 + (int)(*pfVar3 - (fVar17 - (float)local_74) * (fVar15 / fVar16));
              iVar9 = iVar2;
              while( true ) {
                if ((((int)param_5 <= iVar12) && ((int)param_5 <= local_74)) &&
                   ((iVar12 <= (int)(uVar7 + (int)(short)*param_4) &&
                    (local_74 <= (int)(uVar7 + (*param_4 >> 0x10)))))) {
                  piVar6 = (int *)param_6[1];
                  if (piVar6 < (int *)param_6[2]) {
                    *piVar6 = iVar12;
                    piVar6[1] = local_74;
                    param_6[1] = piVar6 + 2;
                  }
                  else {
                    local_78 = iVar12;
                    FUN_014a0238(param_6,&local_78,&local_74);
                  }
                }
                if (iVar9 == 0) break;
                iVar9 = iVar9 + -1;
                iVar12 = iVar12 + 1;
              }
              local_74 = local_74 + iVar10;
              fVar17 = *pfVar13;
            } while (local_74 != (int)fVar17);
          }
        }
      }
      else {
        fVar19 = ABS(fVar16);
        if ((fVar18 + fVar18 <= fVar19) && (fVar18 <= fVar19 + fVar19)) goto LAB_0149fe70;
LAB_0149fd0c:
        local_74 = (int)fVar17;
        fVar17 = *pfVar3;
        iVar10 = -1;
        if (0.0 < fVar15) {
          iVar10 = 1;
        }
        if (local_74 != (int)fVar17) {
          if (param_1 < 0) {
            do {
              local_74 = local_74 + iVar10;
            } while (local_74 != (int)*pfVar3);
          }
          else {
            do {
              if (local_74 < (int)param_5) {
                uVar11 = uVar4;
                iVar12 = iVar8;
                if (1 < uVar1) {
                  do {
                    uVar11 = uVar11 - 2;
                  } while (uVar11 != 0);
                  iVar12 = uVar4 - param_1;
                  if (uVar1 == uVar4) goto LAB_0149fd60;
                }
                iVar12 = (iVar5 + 1) - iVar12;
                do {
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
              }
              else {
                iVar12 = iVar8 + (int)(*pfVar13 - (fVar17 - (float)local_74) * (fVar16 / fVar15));
                iVar9 = iVar2;
                while( true ) {
                  if (((((int)param_5 <= local_74) && ((int)param_5 <= iVar12)) &&
                      (local_74 <= (int)(uVar7 + (int)(short)*param_4))) &&
                     (iVar12 <= (int)(uVar7 + (*param_4 >> 0x10)))) {
                    piVar6 = (int *)param_6[1];
                    if (piVar6 < (int *)param_6[2]) {
                      *piVar6 = local_74;
                      piVar6[1] = iVar12;
                      param_6[1] = piVar6 + 2;
                    }
                    else {
                      local_78 = iVar12;
                      FUN_014a0238(param_6,&local_74,&local_78);
                    }
                  }
                  if (iVar9 == 0) break;
                  iVar9 = iVar9 + -1;
                  iVar12 = iVar12 + 1;
                }
              }
LAB_0149fd60:
              local_74 = local_74 + iVar10;
              fVar17 = *pfVar3;
            } while (local_74 != (int)fVar17);
          }
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != param_2);
  }
  return;
}


// ==== 0149ffd8  FUN_0149ffd8  size=608

void FUN_0149ffd8(ulong param_1,long param_2,int *param_3,uint param_4,undefined8 *param_5)

{
  float *pfVar1;
  int *piVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_78;
  int local_74;
  
  param_5[1] = *param_5;
  FUN_00945ea0(param_5,param_1 * 0x14);
  if (1 < param_1) {
    uVar3 = ~param_4;
    uVar4 = 1;
    do {
      pfVar1 = (float *)(param_2 + uVar4 * 8);
      fVar10 = pfVar1[-1];
      fVar9 = pfVar1[-2];
      pfVar6 = pfVar1 + 1;
      fVar7 = *pfVar1 - fVar9;
      fVar8 = *pfVar6 - fVar10;
      iVar5 = -1;
      if (ABS(*pfVar1 - fVar9) <= ABS(*pfVar6 - fVar10)) {
        local_74 = (int)fVar10;
        fVar9 = *pfVar6;
        if (0.0 < fVar8) {
          iVar5 = 1;
        }
        if (local_74 != (int)fVar9) {
          do {
            local_78 = (int)(*pfVar1 - ((fVar9 - (float)local_74) * fVar7) / fVar8);
            if (((((int)param_4 <= local_78) && ((int)param_4 <= local_74)) &&
                (local_78 <= (int)(uVar3 + (int)(short)*param_3))) &&
               (local_74 <= (int)(uVar3 + (*param_3 >> 0x10)))) {
              piVar2 = (int *)param_5[1];
              if (piVar2 < (int *)param_5[2]) {
                *piVar2 = local_78;
                piVar2[1] = local_74;
                param_5[1] = piVar2 + 2;
              }
              else {
                FUN_014a0238(param_5,&local_78,&local_74);
              }
            }
            local_74 = local_74 + iVar5;
            fVar9 = *pfVar6;
          } while (local_74 != (int)fVar9);
        }
      }
      else {
        local_74 = (int)fVar9;
        fVar9 = *pfVar1;
        if (0.0 < fVar7) {
          iVar5 = 1;
        }
        if (local_74 != (int)fVar9) {
          do {
            local_78 = (int)(*pfVar6 - ((fVar9 - (float)local_74) * fVar8) / fVar7);
            if ((((int)param_4 <= local_74) && (local_74 <= (int)(uVar3 + (int)(short)*param_3))) &&
               (((int)param_4 <= local_78 && (local_78 <= (int)(uVar3 + (*param_3 >> 0x10)))))) {
              piVar2 = (int *)param_5[1];
              if (piVar2 < (int *)param_5[2]) {
                *piVar2 = local_74;
                piVar2[1] = local_78;
                param_5[1] = piVar2 + 2;
              }
              else {
                FUN_014a0238(param_5,&local_74,&local_78);
              }
            }
            local_74 = local_74 + iVar5;
            fVar9 = *pfVar1;
          } while (local_74 != (int)fVar9);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != param_1);
  }
  return;
}


// ==== 014a0238  FUN_014a0238  size=276

void FUN_014a0238(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  long local_30;
  
  uVar1 = (param_1[1] - *param_1 >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  FUN_009462d8(&local_48,uVar1);
  *(undefined4 *)local_38 = *param_2;
  *(undefined4 *)((long)local_38 + 4) = *param_3;
  puVar2 = (undefined4 *)((long)local_38 + 8);
  local_38 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)param_1[1];
  local_48 = local_38;
  if (puVar5 != local_38) {
    do {
      puVar5 = puVar5 + -1;
      *(undefined8 *)((long)local_40 + -8) = *puVar5;
      local_40 = (undefined8 *)((long)local_40 + -8);
    } while (local_38 != puVar5);
    local_38 = (undefined8 *)param_1[1];
    local_48 = (undefined8 *)*param_1;
  }
  *param_1 = (long)local_40;
  param_1[1] = (long)puVar2;
  lVar3 = param_1[2];
  param_1[2] = local_30;
  if ((long)local_38 - (long)local_48 != 0) {
    local_38 = local_38 + (((long)local_38 - (long)local_48) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    local_30 = lVar3;
    free((void *)local_48[-1]);
  }
  return;
}


// ==== 014a038c  FUN_014a038c  size=1384

/* WARNING: Removing unreachable block (ram,0x014a08c4) */

void FUN_014a038c(long param_1,long param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined3 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined4 local_3f;
  undefined2 uStack_3b;
  char cStack_39;
  char cStack_38;
  char cStack_37;
  char cStack_36;
  char cStack_35;
  char cStack_34;
  char cStack_33;
  undefined2 uStack_32;
  char cStack_30;
  undefined3 uStack_2f;
  uint uStack_2c;
  undefined4 local_28;
  char cStack_24;
  undefined2 uStack_23;
  char cStack_21;
  char cStack_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char cStack_1b;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  uint uStack_14;
  
  plVar1 = (long *)(param_2 + 8);
  plVar4 = (long *)*plVar1;
  plVar2 = plVar1;
  if (plVar4 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar4[4]) {
        plVar2 = plVar4;
      }
      plVar4 = (long *)plVar4[(int)plVar4[4] < param_3];
    } while (plVar4 != (long *)0x0);
    if ((plVar2 != plVar1) && ((int)plVar2[4] <= param_3)) {
      local_28 = (uint)param_4;
      cStack_24 = (char)((ulong)param_4 >> 0x20);
      uStack_23 = (undefined2)((ulong)param_4 >> 0x28);
      cStack_21 = (char)((ulong)param_4 >> 0x38);
      cStack_20 = (char)param_5;
      cStack_1f = (char)((ulong)param_5 >> 8);
      cStack_1e = (char)((ulong)param_5 >> 0x10);
      cStack_1d = (char)((ulong)param_5 >> 0x18);
      cStack_1c = (char)((ulong)param_5 >> 0x20);
      cStack_1b = (char)((ulong)param_5 >> 0x28);
      uStack_1a = (undefined2)((ulong)param_5 >> 0x30);
      plVar2 = (long *)plVar2[10];
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x30))(param_1,plVar2,&local_28);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
  }
  if ((PTR_PTR_019a58f8[0x10] & 0xf) == 0) goto LAB_014a08dc;
  switch(param_3) {
  case 0:
    uVar6 = 0x6b6e55;
    uVar7 = 0x6e776f6e;
    goto LAB_014a07ec;
  case 1:
    cStack_37 = 'd';
    pcVar8 = "Hollywood";
    goto LAB_014a082c;
  case 2:
    uVar3 = 0x6666696c63616553;
    goto LAB_014a06e8;
  case 3:
    uVar6 = 0x617453;
    uVar7 = 0x74656c72;
    goto LAB_014a07ec;
  case 4:
    local_3f = 0x6c657453;
    uStack_3b = 0x616c;
    goto LAB_014a0654;
  case 5:
    local_3f = 0x74666952;
    uStack_3b = 0x53;
    goto LAB_014a07b0;
  case 6:
    local_3f = 0x73657551;
    uStack_3b = 0x74;
    goto LAB_014a07b0;
  case 7:
    local_3f = 0x65727545;
    uStack_3b = 0x616b;
    goto LAB_014a0654;
  case 8:
    local_3f = 0x75746153;
    uStack_3b = 0x6e72;
    goto LAB_014a0654;
  case 9:
    uVar3 = 0x656c69466d6f7246;
    goto LAB_014a06e8;
  case 10:
    cStack_1c = '\0';
    cStack_34 = '\0';
    cStack_1f = 'o';
    cStack_1e = 'n';
    cStack_1d = 'e';
    cStack_37 = 'o';
    cStack_36 = 'n';
    cStack_35 = 'e';
    local_28._1_3_ = (undefined3)s_MobilePhone_003a14c1._0_8_;
    local_28 = CONCAT31(local_28._1_3_,0x16);
    cStack_24 = SUB81(s_MobilePhone_003a14c1._0_8_,3);
    uStack_23 = SUB82(s_MobilePhone_003a14c1._0_8_,4);
    cStack_21 = SUB81(s_MobilePhone_003a14c1._0_8_,6);
    cStack_20 = SUB81(s_MobilePhone_003a14c1._0_8_,7);
    local_3f = (undefined4)s_MobilePhone_003a14c1._0_8_;
    uVar3 = 0xb;
    uStack_3b = uStack_23;
    cStack_39 = cStack_21;
    cStack_38 = cStack_20;
    break;
  case 0xb:
    local_3f = 0x6554634e;
    uStack_3b = 0x6863;
    goto LAB_014a0654;
  case 0xc:
    cStack_37 = 'X';
    pcVar8 = "NavVisVLX";
    goto LAB_014a082c;
  case 0xd:
    cStack_1b = '\0';
    cStack_33 = '\0';
    cStack_1f = 'a';
    cStack_1e = 's';
    cStack_1d = 'u';
    cStack_1c = 's';
    cStack_37 = 'a';
    cStack_36 = 's';
    cStack_35 = 'u';
    cStack_34 = 's';
    local_28._1_3_ = (undefined3)s_LeicaPegasus_00378190._0_8_;
    local_28 = CONCAT31(local_28._1_3_,0x18);
    cStack_24 = SUB81(s_LeicaPegasus_00378190._0_8_,3);
    uStack_23 = SUB82(s_LeicaPegasus_00378190._0_8_,4);
    cStack_21 = SUB81(s_LeicaPegasus_00378190._0_8_,6);
    cStack_20 = SUB81(s_LeicaPegasus_00378190._0_8_,7);
    local_3f = (undefined4)s_LeicaPegasus_00378190._0_8_;
    uVar3 = 0xc;
    uStack_3b = uStack_23;
    cStack_39 = cStack_21;
    cStack_38 = cStack_20;
    break;
  case 0xe:
    local_3f = 0x61697241;
    uStack_3b = 0x656e;
    goto LAB_014a0654;
  case 0xf:
    uVar3 = 0x79657265746e6f4d;
    goto LAB_014a06e8;
  case 0x10:
    uVar5 = 0x6e6f;
    pcVar8 = "Paddington";
    goto LAB_014a0868;
  case 0x11:
    local_3f = 0x706c6544;
    uStack_3b = 0x6968;
LAB_014a0654:
    cStack_21 = '\0';
    cStack_39 = '\0';
    local_28._1_3_ = (undefined3)local_3f;
    local_28 = CONCAT31(local_28._1_3_,0xc);
    cStack_24 = (char)((uint)local_3f >> 0x18);
    uVar3 = 6;
    uStack_23 = uStack_3b;
    break;
  case 0x12:
    uVar3 = 0x69526f436144754c;
    local_28 = 0x44754c10;
    cStack_24 = 'a';
    uStack_23 = 0x6f43;
    cStack_21 = 'R';
    cStack_20 = 'i';
    goto LAB_014a0700;
  case 0x13:
    uVar5 = 0x3256;
    pcVar8 = "LuDaCoRiV2";
    goto LAB_014a0868;
  case 0x14:
    uVar3 = 0x69526f4361446f48;
LAB_014a06e8:
    local_28._1_3_ = (undefined3)uVar3;
    local_28 = CONCAT31(local_28._1_3_,0x10);
    cStack_24 = (char)((ulong)uVar3 >> 0x18);
    uStack_23 = (undefined2)((ulong)uVar3 >> 0x20);
    cStack_21 = (char)((ulong)uVar3 >> 0x30);
    cStack_20 = (char)((ulong)uVar3 >> 0x38);
LAB_014a0700:
    cStack_1f = '\0';
    cStack_37 = '\0';
    local_3f = (undefined4)uVar3;
    uStack_3b = (undefined2)((ulong)uVar3 >> 0x20);
    cStack_39 = (char)((ulong)uVar3 >> 0x30);
    cStack_38 = (char)((ulong)uVar3 >> 0x38);
    uVar3 = 8;
    break;
  case 0x15:
    uVar5 = 0x7445;
    pcVar8 = "SeacliffEt";
    goto LAB_014a0868;
  case 0x16:
    uVar5 = 0x6b63;
    pcVar8 = "RelocStick";
    goto LAB_014a0868;
  case 0x17:
    local_3f = 0x7a6e6947;
    uStack_3b = 0x61;
    goto LAB_014a07b0;
  case 0x18:
    uStack_14 = uStack_14 & 0xffffff00;
    uStack_2c = uStack_2c & 0xffffff00;
    cStack_1f = (char)s_CompatibleHalDevice_003a4e05._8_8_;
    cStack_1e = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,1);
    cStack_1d = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,2);
    cStack_1c = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,3);
    cStack_1b = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,4);
    uStack_1a = SUB82(s_CompatibleHalDevice_003a4e05._8_8_,5);
    uStack_18._0_1_ = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,7);
    uStack_18 = CONCAT31(0x656369,(char)uStack_18);
    local_28._1_3_ = (undefined3)s_CompatibleHalDevice_003a4e05._0_8_;
    local_28 = CONCAT31(local_28._1_3_,0x26);
    cStack_24 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,3);
    uStack_23 = SUB82(s_CompatibleHalDevice_003a4e05._0_8_,4);
    cStack_21 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,6);
    cStack_20 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,7);
    _cStack_30 = CONCAT31(0x656369,(char)uStack_18);
    local_3f = (undefined4)s_CompatibleHalDevice_003a4e05._0_8_;
    uVar3 = 0x13;
    uStack_3b = uStack_23;
    cStack_39 = cStack_21;
    cStack_38 = cStack_20;
    cStack_37 = cStack_1f;
    cStack_36 = cStack_1e;
    cStack_35 = cStack_1d;
    cStack_34 = cStack_1c;
    cStack_33 = cStack_1b;
    uStack_32 = uStack_1a;
    break;
  case 0x19:
    local_3f = 0x67617453;
    uStack_3b = 0x65;
LAB_014a07b0:
    local_28._1_3_ = (undefined3)local_3f;
    local_28 = CONCAT31(local_28._1_3_,10);
    cStack_24 = (char)((uint)local_3f >> 0x18);
    uVar3 = 5;
    uStack_23 = uStack_3b;
    break;
  case 0x1a:
    uVar6 = 0x706f54;
    uVar7 = 0x61676e61;
LAB_014a07ec:
    cStack_20 = '\0';
    cStack_38 = '\0';
    local_28 = CONCAT31(uVar6,0xe);
    cStack_24 = (char)uVar7;
    uStack_23 = (undefined2)((uint)uVar7 >> 8);
    cStack_21 = (char)((uint)uVar7 >> 0x18);
    local_3f = CONCAT13(cStack_24,uVar6);
    uVar3 = 7;
    uStack_3b = uStack_23;
    cStack_39 = cStack_21;
    break;
  case 0x1b:
    cStack_37 = 'B';
    pcVar8 = "MotiveRGB";
LAB_014a082c:
    uVar3 = *(undefined8 *)pcVar8;
    cStack_36 = '\0';
    local_28._1_3_ = (undefined3)uVar3;
    local_28 = CONCAT31(local_28._1_3_,0x12);
    cStack_24 = (char)((ulong)uVar3 >> 0x18);
    uStack_23 = (undefined2)((ulong)uVar3 >> 0x20);
    cStack_21 = (char)((ulong)uVar3 >> 0x30);
    cStack_20 = (char)((ulong)uVar3 >> 0x38);
    local_3f = (undefined4)uVar3;
    uVar3 = 9;
    uStack_3b = uStack_23;
    cStack_39 = cStack_21;
    cStack_38 = cStack_20;
    cStack_1f = cStack_37;
    cStack_1e = cStack_36;
    break;
  case 0x1c:
    uVar5 = 0x6465;
    pcVar8 = "Customized";
LAB_014a0868:
    uVar9 = *(undefined8 *)pcVar8;
    uVar3 = 10;
    cStack_1d = '\0';
    cStack_35 = '\0';
    cStack_1f = (char)uVar5;
    cStack_1e = (char)((ushort)uVar5 >> 8);
    local_28._1_3_ = (undefined3)uVar9;
    local_28 = CONCAT31(local_28._1_3_,0x14);
    cStack_24 = (char)((ulong)uVar9 >> 0x18);
    uStack_23 = (undefined2)((ulong)uVar9 >> 0x20);
    cStack_21 = (char)((ulong)uVar9 >> 0x30);
    cStack_20 = (char)((ulong)uVar9 >> 0x38);
    local_3f = (undefined4)uVar9;
    uStack_3b = uStack_23;
    cStack_39 = cStack_21;
    cStack_38 = cStack_20;
    cStack_37 = cStack_1f;
    cStack_36 = cStack_1e;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 014a089c to 014a08bb has its CatchHandler @ 014a08f4 */
  FUN_006df068(PTR_PTR_019a58f8,1,
               "{} is not registered to factory. Please make sure you have linked the class-specific BUCK target in your application, and declared FORCE_LINKAGE_DEVICE_CLASS({}) in your app. "
               ,0xaf,(long)&local_28 + 1,uVar3,&local_3f,uVar3);
  if ((local_28 & 1) != 0) {
    free((void *)CONCAT44(uStack_14,uStack_18));
  }
LAB_014a08dc:
  *(undefined1 *)(param_1 + 0x180) = 0;
  return;
}


// ==== 014a0930  FUN_014a0930  size=180

void FUN_014a0930(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if ((*PTR_DAT_019a57b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a57b0);
    puVar1 = PTR_DAT_019a57b8;
    if (iVar2 != 0) {
      puVar3 = (undefined8 *)(PTR_DAT_019a57b8 + 8);
      *puVar3 = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 **)puVar1 = puVar3;
      __cxa_atexit(PTR_FUN_019a57c0,puVar1,&PTR_LOOP_0192cc20,param_4);
      FUN_01921464(PTR_DAT_019a57b0);
    }
  }
  FUN_014a038c(param_1,PTR_DAT_019a57b8,param_2,param_3,param_4);
  return;
}


// ==== 014a09e4  FUN_014a09e4  size=280

void FUN_014a09e4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  ulong local_1a0;
  undefined8 uStack_198;
  void *local_190;
  undefined8 *puStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 *puStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 *puStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  
  puStack_188 = &local_180;
  local_1b0 = 3;
  local_c8 = 3;
  local_170 = &local_168;
  local_190 = (void *)0x0;
  puStack_158 = &local_150;
  local_168 = 0;
  local_140 = &local_138;
  local_160 = 0;
  puStack_128 = &local_120;
  local_138 = 0;
  local_110 = &local_108;
  local_130 = 0;
  puStack_f8 = &local_f0;
  local_108 = 0;
  local_e0 = &local_d8;
  local_100 = 0;
  puStack_a8 = &local_a0;
  local_d8 = 0;
  local_90 = &local_88;
  local_b0 = 0;
  puStack_78 = &local_70;
  local_88 = 0;
  local_60 = &local_58;
  local_80 = 0;
  puStack_48 = &local_40;
  local_1a0 = 0;
  uStack_198 = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_150 = 0;
  uStack_148 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_d0 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_58 = 0;
  local_50 = 0;
  local_1a8 = 0;
                    /* try { // try from 014a0a98 to 014a0aa7 has its CatchHandler @ 014a0afc */
  FUN_018808a0(&local_1c8,param_2,param_3,0,auStack_30);
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  local_190 = (void *)local_1b8;
  uStack_198 = uStack_1c0;
  local_1a0 = local_1c8;
  *(undefined1 *)(param_1 + 0x180) = 0;
  FUN_00ffec14(param_1,&local_1b0);
  *(undefined1 *)(param_1 + 0x180) = 1;
  FUN_00f9cfb8(&local_1b0);
  return;
}


// ==== 014a0b10  FUN_014a0b10  size=64

void FUN_014a0b10(long param_1)

{
  if ((PTR_PTR_019a58f8[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a58f8,*(undefined8 *)(PTR_PTR_019a58f8 + 8),
                       "Cannot create config for FromFile. It must be loaded from a JSON file!",0x46
                      );
  }
  *(undefined1 *)(param_1 + 0x180) = 0;
  return;
}


// ==== 014a0c88  FUN_014a0c88  size=2096

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014a0c88(byte *param_1,byte *param_2)

{
  ulong uVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined7 uVar7;
  bool bVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 uVar12;
  undefined6 uVar13;
  undefined6 uVar14;
  undefined7 uVar15;
  long *plVar16;
  byte *pbVar17;
  undefined8 in_x4;
  undefined8 in_x5;
  long lVar18;
  byte *pbVar19;
  undefined *puVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double dVar24;
  double dVar25;
  void *unaff_d8;
  ulong local_2c0;
  undefined8 uStack_2b8;
  char *local_2b0;
  ulong local_2a0;
  undefined8 uStack_298;
  char *local_290;
  ulong local_280;
  undefined8 uStack_278;
  char *local_270;
  ulong local_260;
  undefined8 uStack_258;
  char *local_250;
  double local_240;
  double dStack_238;
  double local_230;
  char local_228;
  double local_220;
  double dStack_218;
  ulong local_210;
  undefined8 uStack_208;
  char *local_200;
  byte *local_1f0;
  byte *local_1e8;
  byte *local_1e0;
  byte local_1d8;
  undefined6 uStack_1d7;
  undefined1 uStack_1d1;
  undefined1 uStack_1d0;
  undefined6 uStack_1cf;
  undefined1 uStack_1c9;
  undefined8 local_1c8;
  undefined7 uStack_1b8;
  byte local_1b0;
  undefined6 uStack_1af;
  undefined1 uStack_1a9;
  undefined1 uStack_1a8;
  undefined6 uStack_1a7;
  undefined1 uStack_1a1;
  void *local_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  undefined1 local_180;
  byte local_170;
  undefined7 uStack_16f;
  undefined1 uStack_168;
  undefined7 uStack_167;
  void *local_160;
  undefined *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  uint local_140 [2];
  undefined1 auStack_138 [32];
  byte local_118;
  void *local_108;
  undefined1 auStack_f0 [152];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_1f0 = (byte *)0x0;
  local_1e8 = (byte *)0x0;
  local_1e0 = (byte *)0x0;
  FUN_006bfa58(&local_170,0x18);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar17 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar17 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 014a0ce8 to 014a0ceb has its CatchHandler @ 014a15f4 */
  FUN_01910e40(&local_160,pbVar17,uVar1);
  local_1b0 = 0;
  uStack_1af = 0;
  uStack_1a9 = 0;
  uStack_1a8 = 0;
  uStack_1a7 = 0;
  uStack_1a1 = 0;
  local_1a0 = (void *)0x0;
  while (plVar16 = (long *)FUN_007064c4(&local_170,&local_1b0,0x2c), pbVar17 = local_1e8,
        (*(byte *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x20) & 5) == 0) {
    if (local_1e8 == local_1e0) {
                    /* try { // try from 014a0d00 to 014a0d1b has its CatchHandler @ 014a1608 */
      FUN_00c0bb70(&local_1f0,&local_1b0);
    }
    else {
                    /* try { // try from 014a0d40 to 014a0d4b has its CatchHandler @ 014a15fc */
      FUN_01911874(local_1e8,&local_1b0);
      local_1e8 = pbVar17 + 0x18;
    }
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  puVar20 = PTR_PTR_01997930;
  lVar18 = *(long *)PTR_PTR_01997930;
  pvVar2 = *(void **)(PTR_PTR_01997930 + 0x48);
  local_170 = (byte)lVar18;
  uStack_16f = (undefined7)((ulong)lVar18 >> 8);
  *(undefined8 *)(&local_170 + *(long *)(lVar18 + -0x18)) = *(undefined8 *)(PTR_PTR_01997930 + 0x40)
  ;
  local_158 = PTR_DAT_01997938 + 0x10;
  local_160 = pvVar2;
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  FUN_018f6ec0(&local_158);
  FUN_0068f824(&local_170,puVar20 + 8);
  thunk_FUN_018f67a0(auStack_f0);
  if (local_1f0 != local_1e8) {
    if ((*local_1f0 & 1) == 0) {
      bVar3 = local_1f0[1];
    }
    else {
      bVar3 = **(byte **)(local_1f0 + 0x10);
    }
    if (bVar3 != 0x23) {
      if ((long)local_1e8 - (long)local_1f0 != 0xf0) {
                    /* try { // try from 014a0f14 to 014a0f1b has its CatchHandler @ 014a1570 */
        local_200 = (char *)FUN_0068b3fc(0x20);
        uVar10 = s_tryParseSingleCsvLine_tokens_0037b12e._0_8_;
        uVar6 = CONCAT44(s_tryParseSingleCsvLine_tokens_0037b12e._16_4_,
                         s_tryParseSingleCsvLine_tokens_0037b12e._12_4_);
        uVar5 = CONCAT44(s_tryParseSingleCsvLine_tokens_0037b12e._12_4_,
                         s_tryParseSingleCsvLine_tokens_0037b12e._8_4_);
        uStack_208 = _UNK_00416ed8;
        local_210 = _DAT_00416ed0;
        *(undefined8 *)(local_200 + 0x14) = s_tryParseSingleCsvLine_tokens_0037b12e._20_8_;
        *(undefined8 *)(local_200 + 0xc) = uVar6;
        *(undefined8 *)(local_200 + 8) = uVar5;
        *(undefined8 *)local_200 = uVar10;
        local_200[0x1c] = '\0';
                    /* try { // try from 014a0f48 to 014a0f53 has its CatchHandler @ 014a155c */
        FUN_014ca77c(&local_170,&local_210);
        pvVar2 = local_160;
        uVar15 = uStack_167;
        uStack_1a9 = uStack_168;
        uVar7 = uStack_16f;
        bVar3 = local_170;
        local_170 = 0;
        uStack_16f = 0;
        local_1b0 = (byte)uVar7;
        uStack_1af = (undefined6)((uint7)uVar7 >> 8);
        uVar5 = CONCAT71(uStack_167,uStack_168);
        *param_1 = bVar3;
        uStack_168 = 0;
        uStack_167 = 0;
        local_160 = (void *)0x0;
        uStack_1a8 = (undefined1)uVar15;
        uStack_1a7 = (undefined6)((uint7)uVar15 >> 8);
        *(undefined8 *)(param_1 + 8) = uVar5;
        *(void **)(param_1 + 0x10) = pvVar2;
        param_1[0x70] = 2;
        *(ulong *)(param_1 + 1) = CONCAT17(uStack_1a9,uVar7);
        if ((local_210 & 1) != 0) {
          free(local_200);
        }
        goto LAB_014a0e98;
      }
      local_170 = 0;
      uStack_16f = 0;
      uStack_168 = 0;
      uStack_167 = 0;
      local_160 = (void *)0x0;
      local_140[0] = 0;
                    /* try { // try from 014a0e04 to 014a0e0b has its CatchHandler @ 014a157c */
      FUN_01912554(&local_170);
      local_220 = (double)((ulong)local_220 & 0xffffffffffffff00);
      local_240 = (double)((ulong)local_240 & 0xffffffffffffff00);
      local_228 = '\0';
                    /* try { // try from 014a0e20 to 014a0e2b has its CatchHandler @ 014a1578 */
      puVar20 = (undefined *)FUN_019130f4(local_1f0 + 0x18,0);
                    /* try { // try from 014a0e34 to 014a0e3f has its CatchHandler @ 014a1558 */
      auVar23 = FUN_019130f4(local_1f0 + 0x30,0);
                    /* try { // try from 014a0e48 to 014a0e4f has its CatchHandler @ 014a1554 */
      local_148 = FUN_019130f4(local_1f0 + 0x48,0);
      uStack_150 = auVar23._0_8_;
      bVar3 = local_1f0[0x60];
      local_158 = puVar20;
      if ((bVar3 & 1) == 0) {
        if (bVar3 >> 1 == 0) goto LAB_014a10c4;
LAB_014a0fa4:
        if ((local_1f0[0x78] & 1) != 0) {
          if (*(long *)(local_1f0 + 0x80) != 0) goto LAB_014a0fc0;
          goto LAB_014a10c4;
        }
        if (local_1f0[0x78] >> 1 == 0) goto LAB_014a10c4;
LAB_014a0fc0:
        if ((local_1f0[0x90] & 1) == 0) {
          if (local_1f0[0x90] >> 1 == 0) goto LAB_014a10c4;
        }
        else if (*(long *)(local_1f0 + 0x98) == 0) goto LAB_014a10c4;
                    /* try { // try from 014a0fd0 to 014a0fdb has its CatchHandler @ 014a1548 */
        dVar21 = (double)FUN_019130f4(local_1f0 + 0x60,0);
                    /* try { // try from 014a0fe4 to 014a0fef has its CatchHandler @ 014a1544 */
        auVar23 = FUN_019130f4(local_1f0 + 0x78,0);
                    /* try { // try from 014a0ff8 to 014a0fff has its CatchHandler @ 014a1540 */
        unaff_d8 = (void *)FUN_019130f4(local_1f0 + 0x90,0);
        dVar25 = auVar23._0_8_;
        dVar22 = dVar21 * dVar21 + dVar25 * dVar25 + (double)unaff_d8 * (double)unaff_d8;
        if (ABS(dVar22 + -1.0) <= DAT_00418260) {
          if (0.0 < dVar22) {
            dVar22 = SQRT(dVar22);
            dVar21 = dVar21 / dVar22;
            dVar25 = dVar25 / dVar22;
            unaff_d8 = (void *)((double)unaff_d8 / dVar22);
          }
          bVar8 = false;
          pbVar17 = local_1f0 + 0xa8;
          bVar3 = *pbVar17;
          local_220 = dVar21;
          dStack_218 = dVar25;
          goto joined_r0x014a10d0;
        }
                    /* try { // try from 014a1034 to 014a103b has its CatchHandler @ 014a150c */
        local_250 = (char *)FUN_0068b3fc(0x20);
        uVar10 = s_tryParseSingleCsvLine_not_unit_003764f2._0_8_;
        uVar6 = CONCAT62(s_tryParseSingleCsvLine_not_unit_003764f2._16_6_,
                         s_tryParseSingleCsvLine_not_unit_003764f2._14_2_);
        uVar5 = CONCAT26(s_tryParseSingleCsvLine_not_unit_003764f2._14_2_,
                         s_tryParseSingleCsvLine_not_unit_003764f2._8_6_);
        uStack_258 = _UNK_00413798;
        local_260 = _DAT_00413790;
        *(undefined8 *)(local_250 + 0x16) = s_tryParseSingleCsvLine_not_unit_003764f2._22_8_;
        *(undefined8 *)(local_250 + 0xe) = uVar6;
        *(undefined8 *)(local_250 + 8) = uVar5;
        *(undefined8 *)local_250 = uVar10;
        local_250[0x1e] = '\0';
                    /* try { // try from 014a1068 to 014a1073 has its CatchHandler @ 014a14f4 */
        FUN_014ca77c(&local_1b0,&local_260);
        pvVar2 = local_1a0;
        uVar14 = uStack_1a7;
        uStack_1d1 = uStack_1a8;
        uVar13 = uStack_1af;
        bVar3 = local_1b0;
        uVar7 = CONCAT16(uStack_1a9,uStack_1af);
        local_1b0 = 0;
        uStack_1af = 0;
        uStack_1a9 = 0;
        local_1d8 = (byte)uVar13;
        uStack_1d7 = (undefined6)((uint7)uVar7 >> 8);
        uVar5 = CONCAT17(uStack_1a1,CONCAT61(uStack_1a7,uStack_1a8));
        *param_1 = bVar3;
        uStack_1a8 = 0;
        uStack_1a7 = 0;
        uStack_1a1 = 0;
        local_1a0 = (void *)0x0;
        uStack_1d0 = (undefined1)uVar14;
        uStack_1cf = (undefined6)((ulong)uVar5 >> 0x10);
        *(undefined8 *)(param_1 + 8) = uVar5;
        *(void **)(param_1 + 0x10) = pvVar2;
        param_1[0x70] = 2;
        *(ulong *)(param_1 + 1) = CONCAT17(uStack_1d1,uVar7);
        if ((local_260 & 1) != 0) {
          free(local_250);
        }
      }
      else {
        if (*(long *)(local_1f0 + 0x68) != 0) goto LAB_014a0fa4;
LAB_014a10c4:
        bVar8 = true;
        pbVar17 = local_1f0 + 0xa8;
        bVar3 = *pbVar17;
joined_r0x014a10d0:
        if ((bVar3 & 1) == 0) {
          if (bVar3 >> 1 != 0) {
LAB_014a1118:
            if ((local_1f0[0xc0] & 1) == 0) {
              if (local_1f0[0xc0] >> 1 != 0) {
LAB_014a1134:
                if ((local_1f0[0xd8] & 1) == 0) {
                  if (local_1f0[0xd8] >> 1 != 0) {
LAB_014a1150:
                    /* try { // try from 014a1150 to 014a115b has its CatchHandler @ 014a1538 */
                    dVar21 = (double)FUN_019130f4(pbVar17,0);
                    /* try { // try from 014a1164 to 014a116f has its CatchHandler @ 014a1534 */
                    auVar23 = FUN_019130f4(local_1f0 + 0xc0,0);
                    /* try { // try from 014a1178 to 014a117f has its CatchHandler @ 014a1530 */
                    dVar22 = (double)FUN_019130f4(local_1f0 + 0xd8,0);
                    dVar25 = auVar23._0_8_;
                    dStack_238 = 0.0;
                    local_230 = 0.0;
                    local_240 = 0.0;
                    if (local_228 == '\0') {
                      local_228 = '\x01';
                    }
                    dVar24 = dVar21 * dVar21 + dVar25 * dVar25 + dVar22 * dVar22;
                    if (DAT_00418260 < ABS(dVar24 + -1.0)) {
                    /* try { // try from 014a11c8 to 014a11cf has its CatchHandler @ 014a14d0 */
                      local_270 = (char *)FUN_0068b3fc(0x20);
                      uVar10 = s_tryParseSingleCsvLine_not_unit_003764f2._0_8_;
                      uVar6 = CONCAT62(s_tryParseSingleCsvLine_not_unit_003764f2._16_6_,
                                       s_tryParseSingleCsvLine_not_unit_003764f2._14_2_);
                      uVar5 = CONCAT26(s_tryParseSingleCsvLine_not_unit_003764f2._14_2_,
                                       s_tryParseSingleCsvLine_not_unit_003764f2._8_6_);
                      uStack_278 = _UNK_00413798;
                      local_280 = _DAT_00413790;
                      *(undefined8 *)(local_270 + 0x16) =
                           s_tryParseSingleCsvLine_not_unit_003764f2._22_8_;
                      *(undefined8 *)(local_270 + 0xe) = uVar6;
                      *(undefined8 *)(local_270 + 8) = uVar5;
                      *(undefined8 *)local_270 = uVar10;
                      local_270[0x1e] = '\0';
                    /* try { // try from 014a11fc to 014a1207 has its CatchHandler @ 014a14b8 */
                      FUN_014ca77c(&local_1b0,&local_280);
                      pvVar2 = local_1a0;
                      uVar14 = uStack_1a7;
                      uStack_1d1 = uStack_1a8;
                      uVar13 = uStack_1af;
                      bVar3 = local_1b0;
                      uVar7 = CONCAT16(uStack_1a9,uStack_1af);
                      local_1b0 = 0;
                      uStack_1af = 0;
                      uStack_1a9 = 0;
                      local_1d8 = (byte)uVar13;
                      uStack_1d7 = (undefined6)((uint7)uVar7 >> 8);
                      uVar5 = CONCAT17(uStack_1a1,CONCAT61(uStack_1a7,uStack_1a8));
                      *param_1 = bVar3;
                      uStack_1a8 = 0;
                      uStack_1a7 = 0;
                      uStack_1a1 = 0;
                      local_1a0 = (void *)0x0;
                      uStack_1d0 = (undefined1)uVar14;
                      uStack_1cf = (undefined6)((ulong)uVar5 >> 0x10);
                      *(undefined8 *)(param_1 + 8) = uVar5;
                      *(void **)(param_1 + 0x10) = pvVar2;
                      param_1[0x70] = 2;
                      *(ulong *)(param_1 + 1) = CONCAT17(uStack_1d1,uVar7);
                      if ((local_280 & 1) != 0) {
                        free(local_270);
                      }
                      goto LAB_014a136c;
                    }
                    local_240 = dVar21;
                    dStack_238 = dVar25;
                    local_230 = dVar22;
                    if (0.0 < dVar24) {
                      dVar24 = SQRT(dVar24);
                      local_240 = dVar21 / dVar24;
                      dStack_238 = dVar25 / dVar24;
                      local_230 = dVar22 / dVar24;
                    }
                  }
                }
                else if (*(long *)(local_1f0 + 0xe0) != 0) goto LAB_014a1150;
              }
            }
            else if (*(long *)(local_1f0 + 200) != 0) goto LAB_014a1134;
          }
        }
        else if (*(long *)(local_1f0 + 0xb0) != 0) goto LAB_014a1118;
        if (bVar8) {
          if (local_228 == '\0') {
                    /* try { // try from 014a12f4 to 014a12fb has its CatchHandler @ 014a152c */
            FUN_014a2544(local_140,&local_1b0);
          }
          else {
                    /* try { // try from 014a1284 to 014a128b has its CatchHandler @ 014a153c */
            FUN_014a23a8(local_140,&local_240);
          }
LAB_014a12fc:
          pvVar2 = local_160;
          uVar6 = CONCAT71(uStack_167,uStack_168);
          uVar5 = CONCAT71(uStack_16f,local_170);
          uStack_168 = 0;
          uStack_167 = 0;
          local_160 = (void *)0x0;
          local_170 = 0;
          uStack_16f = 0;
          *(undefined8 *)(param_1 + 8) = uVar6;
          *(undefined8 *)param_1 = uVar5;
          pbVar17 = param_1 + 0x38;
          *(void **)(param_1 + 0x10) = pvVar2;
          param_1[0x68] = 0;
          local_1b0 = (byte)pbVar17;
          uStack_1af = (undefined6)((ulong)pbVar17 >> 8);
          uStack_1a9 = (undefined1)((ulong)pbVar17 >> 0x38);
          *(undefined8 *)(param_1 + 0x28) = local_148;
          *(undefined8 *)(param_1 + 0x20) = uStack_150;
          *(undefined **)(param_1 + 0x18) = local_158;
                    /* try { // try from 014a1344 to 014a1353 has its CatchHandler @ 014a154c */
          FUN_014a2014(local_140[0],local_140[0] ^ (int)local_140[0] >> 0x1f,&local_1b0,auStack_138,
                       in_x4,in_x5,0,0,auVar23);
          param_1[0x68] = 1;
          param_1[0x70] = 1;
          *(uint *)(param_1 + 0x30) = local_140[0] ^ (int)local_140[0] >> 0x1f;
        }
        else if (local_228 == '\0') {
                    /* try { // try from 014a13a0 to 014a13a7 has its CatchHandler @ 014a1528 */
          local_290 = (char *)FUN_0068b3fc(0x20);
          uVar10 = s_tryParseSingleCsvLine_z_vector_0038146b._0_8_;
          uVar6 = CONCAT62(s_tryParseSingleCsvLine_z_vector_0038146b._16_6_,
                           s_tryParseSingleCsvLine_z_vector_0038146b._14_2_);
          uVar5 = CONCAT26(s_tryParseSingleCsvLine_z_vector_0038146b._14_2_,
                           s_tryParseSingleCsvLine_z_vector_0038146b._8_6_);
          uStack_298 = _UNK_00413798;
          local_2a0 = _DAT_00413790;
          *(undefined8 *)(local_290 + 0x16) = s_tryParseSingleCsvLine_z_vector_0038146b._22_8_;
          *(undefined8 *)(local_290 + 0xe) = uVar6;
          *(undefined8 *)(local_290 + 8) = uVar5;
          *(undefined8 *)local_290 = uVar10;
          local_290[0x1e] = '\0';
                    /* try { // try from 014a13d4 to 014a13df has its CatchHandler @ 014a1510 */
          FUN_014ca77c(&local_1b0,&local_2a0);
          pvVar2 = local_1a0;
          uVar14 = uStack_1a7;
          uStack_1d1 = uStack_1a8;
          uVar13 = uStack_1af;
          bVar3 = local_1b0;
          uVar7 = CONCAT16(uStack_1a9,uStack_1af);
          local_1b0 = 0;
          uStack_1af = 0;
          uStack_1a9 = 0;
          local_1d8 = (byte)uVar13;
          uStack_1d7 = (undefined6)((uint7)uVar7 >> 8);
          uVar5 = CONCAT17(uStack_1a1,CONCAT61(uStack_1a7,uStack_1a8));
          *param_1 = bVar3;
          uStack_1a8 = 0;
          uStack_1a7 = 0;
          uStack_1a1 = 0;
          local_1a0 = (void *)0x0;
          uStack_1d0 = (undefined1)uVar14;
          uStack_1cf = (undefined6)((ulong)uVar5 >> 0x10);
          *(undefined8 *)(param_1 + 8) = uVar5;
          *(void **)(param_1 + 0x10) = pvVar2;
          param_1[0x70] = 2;
          *(ulong *)(param_1 + 1) = CONCAT17(uStack_1d1,uVar7);
          if ((local_2a0 & 1) != 0) {
            free(local_290);
          }
        }
        else {
          if (ABS(local_220 * local_240 + dStack_218 * dStack_238 + local_230 * (double)unaff_d8) <=
              DAT_004188c0) {
            uStack_1a8 = SUB81(dStack_218,0);
            uStack_1a7 = (undefined6)((ulong)dStack_218 >> 8);
            uStack_1a1 = (undefined1)((ulong)dStack_218 >> 0x38);
            local_1b0 = SUB81(local_220,0);
            uStack_1af = (undefined6)((ulong)local_220 >> 8);
            uStack_1a9 = (undefined1)((ulong)local_220 >> 0x38);
            dStack_190 = dStack_238;
            local_198 = local_240;
            local_188 = local_230;
            local_180 = 1;
                    /* try { // try from 014a12e0 to 014a12e7 has its CatchHandler @ 014a14f0 */
            local_1a0 = unaff_d8;
            FUN_014a20c8(local_140,&local_1b0);
            goto LAB_014a12fc;
          }
          local_1b0 = 0;
          local_180 = 0;
                    /* try { // try from 014a1430 to 014a1437 has its CatchHandler @ 014a14ec */
          local_2b0 = (char *)FUN_0068b3fc(0x30);
          uStack_2b8 = _UNK_00413ca8;
          local_2c0 = _DAT_00413ca0;
          uVar11 = s_tryParseSingleCsvLine_orientatio_0038ffbf._24_8_;
          uVar10 = s_tryParseSingleCsvLine_orientatio_0038ffbf._16_8_;
          uVar6 = s_tryParseSingleCsvLine_orientatio_0038ffbf._8_8_;
          uVar5 = s_tryParseSingleCsvLine_orientatio_0038ffbf._0_8_;
          local_2b0[0x20] = 'n';
          *(undefined8 *)(local_2b0 + 8) = uVar6;
          *(undefined8 *)local_2b0 = uVar5;
          *(undefined8 *)(local_2b0 + 0x18) = uVar11;
          *(undefined8 *)(local_2b0 + 0x10) = uVar10;
          local_2b0[0x21] = '\0';
                    /* try { // try from 014a1464 to 014a146f has its CatchHandler @ 014a14d4 */
          FUN_014ca77c(&local_1d8,&local_2c0);
          uVar6 = local_1c8;
          uVar12 = uStack_1d0;
          bVar3 = local_1d8;
          uVar7 = CONCAT16(uStack_1d1,uStack_1d7);
          uVar5 = CONCAT17(uStack_1c9,CONCAT61(uStack_1cf,uStack_1d0));
          local_1d8 = 0;
          uStack_1d7 = 0;
          uStack_1d1 = 0;
          uStack_1d0 = 0;
          uStack_1cf = 0;
          uStack_1c9 = 0;
          local_1c8 = 0;
          uStack_1b8 = (undefined7)((ulong)uVar5 >> 8);
          *param_1 = bVar3;
          *(undefined8 *)(param_1 + 8) = uVar5;
          *(undefined8 *)(param_1 + 0x10) = uVar6;
          *(ulong *)(param_1 + 1) = CONCAT17(uVar12,uVar7);
          param_1[0x70] = 2;
          if ((local_2c0 & 1) != 0) {
            free(local_2b0);
          }
        }
      }
LAB_014a136c:
                    /* try { // try from 014a137c to 014a138b has its CatchHandler @ 014a1550 */
      FUN_014a2090(local_140[0],local_140[0] ^ (int)local_140[0] >> 0x1f,&local_1b0,auStack_138,
                   in_x4,in_x5,0,0);
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
      goto LAB_014a0e98;
    }
  }
  param_1[0x68] = 0;
  param_1[0x70] = 1;
LAB_014a0e98:
  pbVar17 = local_1f0;
  pbVar19 = local_1e8;
  if (local_1f0 != (byte *)0x0) {
    while (pbVar9 = pbVar19, pbVar9 != pbVar17) {
      pbVar19 = pbVar9 + -0x18;
      if ((*pbVar19 & 1) != 0) {
        free(*(void **)(pbVar9 + -8));
      }
    }
    local_1e8 = pbVar17;
    free(local_1f0);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014a19d0  FUN_014a19d0  size=124

void FUN_014a19d0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 0;
  if (*(char *)(param_2 + 0x68) != '\0') {
                    /* try { // try from 014a19f0 to 014a19f3 has its CatchHandler @ 014a1a64 */
    FUN_01911874();
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    local_18 = param_1 + 0x38;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 014a1a18 to 014a1a27 has its CatchHandler @ 014a1a4c */
    FUN_014a2014(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_2 + 0x38,param_5,param_6,0,0);
    uVar1 = *(uint *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 0x68) = 1;
    *(uint *)(param_1 + 0x30) = uVar1 ^ (int)uVar1 >> 0x1f;
  }
  return;
}


// ==== 014a1dfc  FUN_014a1dfc  size=104

void FUN_014a1dfc(byte *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_18 [8];
  
  if (param_1[0x70] != 2) {
    if ((param_1[0x70] != 1) || (param_1[0x68] == 0)) goto LAB_014a1e54;
    uVar1 = *(uint *)(param_1 + 0x30);
    param_1[0x68] = 0;
                    /* try { // try from 014a1e34 to 014a1e43 has its CatchHandler @ 014a1e64 */
    FUN_014a2090(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x38,in_x4,in_x5,0,0);
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
LAB_014a1e54:
  param_1[0x70] = 0;
  return;
}


// ==== 014a1e68  FUN_014a1e68  size=428

void FUN_014a1e68(double *param_1,undefined8 *param_2)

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
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_188;
  double dStack_180;
  double local_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  undefined4 local_f8;
  undefined3 uStack_f4;
  undefined4 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  
  uStack_1e8 = param_2[1];
  local_1f0 = *param_2;
  uStack_1d8 = param_2[3];
  uStack_1e0 = param_2[2];
  uStack_1c8 = param_2[5];
  local_1d0 = param_2[4];
  uStack_1b8 = param_2[7];
  uStack_1c0 = param_2[6];
  local_1b0 = param_2[8];
  local_e0 = 0xffffffffffffffff;
  uStack_d8 = 0xffffffffffffffff;
  local_f0 = 0;
  local_f8 = 0;
  uStack_f4 = 0;
  local_d0 = 0;
  FUN_00e70464(&local_1a0,&local_1f0,0x14);
  dVar7 = dStack_198 * local_150 + dStack_180 * local_138 + dStack_168 * local_120;
  dVar1 = local_160 * local_120 + local_138 * local_178 + local_150 * local_190;
  dVar9 = dStack_198 * dStack_148 + dStack_180 * local_130 + dStack_168 * dStack_118;
  dVar3 = local_160 * dStack_118 + local_130 * local_178 + dStack_148 * local_190;
  dVar2 = dStack_198 * dStack_158 + dStack_180 * local_140 + dStack_168 * dStack_128;
  dVar4 = dStack_128 * local_160 + local_178 * local_140 + local_190 * dStack_158;
  dVar4 = ((dVar3 * dVar7 - dVar1 * dVar9) *
           (local_1a0 * dStack_158 + local_188 * local_140 + local_170 * dStack_128) -
          (dVar3 * dVar2 - dVar4 * dVar9) *
          (local_1a0 * local_150 + local_188 * local_138 + local_170 * local_120)) +
          (dVar1 * dVar2 - dVar4 * dVar7) *
          (local_1a0 * dStack_148 + local_188 * local_130 + local_170 * dStack_118);
  dVar1 = local_1a0 + local_188 * 0.0 + local_170 * 0.0;
  dVar2 = dStack_198 + dStack_180 * 0.0 + dStack_168 * 0.0;
  dVar3 = local_190 + local_178 * 0.0 + local_160 * 0.0;
  dVar6 = local_188 + local_1a0 * 0.0 + local_170 * 0.0;
  dVar8 = dStack_180 + dStack_198 * 0.0 + dStack_168 * 0.0;
  dVar9 = local_1a0 * 0.0 + local_188 * 0.0 + local_170 * dVar4;
  dVar5 = dStack_198 * 0.0 + dStack_180 * 0.0 + dStack_168 * dVar4;
  dVar4 = local_190 * 0.0 + local_178 * 0.0 + dVar4 * local_160;
  dVar7 = local_190 * 0.0 + local_160 * 0.0 + local_178;
  param_1[1] = dVar2 * dStack_158 + dVar8 * local_140 + dVar5 * dStack_128;
  *param_1 = dVar1 * dStack_158 + dVar6 * local_140 + dVar9 * dStack_128;
  param_1[4] = dVar2 * local_150 + dVar8 * local_138 + dVar5 * local_120;
  param_1[3] = dVar1 * local_150 + dVar6 * local_138 + dVar9 * local_120;
  param_1[7] = dVar2 * dStack_148 + dVar8 * local_130 + dVar5 * dStack_118;
  param_1[6] = dVar1 * dStack_148 + dVar6 * local_130 + dVar9 * dStack_118;
  param_1[2] = dVar4 * dStack_128 + local_140 * dVar7 + dStack_158 * dVar3;
  param_1[5] = dVar4 * local_120 + local_138 * dVar7 + local_150 * dVar3;
  param_1[8] = dVar4 * dStack_118 + local_130 * dVar7 + dStack_148 * dVar3;
  return;
}


// ==== 014a2edc  FUN_014a2edc  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014a2edc(int *param_1,char *param_2,int param_3,uint param_4)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong local_128 [2];
  void *local_118;
  uint local_110;
  int iStack_10c;
  char *local_108;
  undefined *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_110 = param_4;
  iStack_10c = param_3;
  local_108 = param_2;
  iVar3 = open(param_2,param_3,(ulong)param_4);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  if (iVar3 != -1) {
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  local_128[0] = 0;
  local_128[1] = 0;
  uStack_58 = _UNK_0196de38;
  local_60 = _DAT_0196de30;
  uStack_48 = _UNK_0196de48;
  uStack_50 = _DAT_0196de40;
  uStack_98 = _UNK_0196ddf8;
  local_a0 = _DAT_0196ddf0;
  uStack_88 = _UNK_0196de08;
  uStack_90 = _DAT_0196de00;
  local_118 = (void *)0x0;
  uStack_78 = _UNK_0196de18;
  local_80 = _DAT_0196de10;
  uStack_68 = _UNK_0196de28;
  uStack_70 = _DAT_0196de20;
  uStack_d8 = _UNK_0196ddb8;
  local_e0 = _DAT_0196ddb0;
  uStack_c8 = _UNK_0196ddc8;
  uStack_d0 = _DAT_0196ddc0;
  uStack_b8 = _UNK_0196ddd8;
  local_c0 = _DAT_0196ddd0;
  uStack_a8 = _UNK_0196dde8;
  uStack_b0 = _DAT_0196dde0;
  local_40 = DAT_0196de50;
  uStack_f8 = _UNK_0196dd98;
  local_100 = PTR_s_open__________o___0___o___failed_0196dd90;
  local_e8 = _UNK_0196dda8;
  uStack_f0 = _DAT_0196dda0;
                    /* try { // try from 014a2f84 to 014a302f has its CatchHandler @ 014a303c */
  FUN_01912708(local_128,6,0);
  pvVar1 = (void *)((ulong)local_128 | 1);
  if ((local_128[0] & 1) != 0) {
    pvVar1 = local_118;
  }
  FUN_014a3198("open(\"{}\", {:#o}, 0{:#o}) failed","{}\", {:#o}, 0{:#o}) failed",pvVar1);
  pbVar4 = (byte *)FUN_014a31cc(local_128,param_2);
  lVar2 = local_e8;
  if ((*pbVar4 & 1) == 0) {
    uVar7 = (ulong)(*pbVar4 >> 1);
  }
  else {
    uVar7 = *(ulong *)(pbVar4 + 8);
  }
  FUN_01912708(pbVar4,uVar7 + 3,0);
  pbVar6 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    pbVar6 = pbVar4 + 1;
  }
  FUN_014a3198(lVar2,lVar2 + 3,pbVar6 + uVar7);
  FUN_014a32a4(&uStack_d8,pbVar4,&local_108,&iStack_10c,&local_110);
                    /* try { // try from 014a3030 to 014a3037 has its CatchHandler @ 014a3038 */
  uVar5 = FUN_014a3058(local_128);
                    /* catch() { ... } // from try @ 014a3030 with catch @ 014a3038 */
                    /* catch() { ... } // from try @ 014a2f84 with catch @ 014a303c */
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 014a3058  FUN_014a3058  size=24

void FUN_014a3058(undefined8 param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  
  puVar1 = (undefined4 *)__errno();
  auVar4 = FUN_014a5828(*puVar1,param_1);
  pbVar2 = auVar4._8_8_;
  pbVar3 = *(byte **)(pbVar2 + 0x10);
  if ((*pbVar2 & 1) == 0) {
    pbVar3 = pbVar2 + 1;
  }
  FUN_014a2edc(auVar4._0_8_,pbVar3);
  return;
}


// ==== 014a3070  FUN_014a3070  size=20

void FUN_014a3070(undefined8 param_1,byte *param_2)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  FUN_014a2edc(param_1,pbVar1);
  return;
}


// ==== 014a3084  FUN_014a3084  size=32

void FUN_014a3084(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *param_2 = 0xffffffff;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


// ==== 014a30a4  FUN_014a30a4  size=44

int * FUN_014a30a4(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 014a30b8 to 014a30bb has its CatchHandler @ 014a30d0 */
    uVar1 = close(*param_1);
    piVar2 = (int *)(ulong)uVar1;
  }
  *param_1 = -1;
  *(undefined1 *)(param_1 + 1) = 0;
  return piVar2;
}


// ==== 014a30d4  FUN_014a30d4  size=84

ulong FUN_014a30d4(undefined4 *param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  uint __fd;
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  
  __fd = *param_2;
  if (__fd == 0xffffffff) {
    *param_1 = 0xffffffff;
    *(undefined1 *)(param_1 + 1) = 0;
    return (ulong)__fd;
  }
  iVar1 = dup(__fd);
  if (iVar1 != -1) {
    uVar2 = FUN_014a2dd8(param_1,iVar1,1);
    return uVar2;
  }
  auVar4 = FUN_014a5bd0("dup() failed");
  FUN_0187dff4(&uStack_28,param_4);
  FUN_018f8e88(uStack_28,*auVar4._0_8_);
  uVar3 = FUN_0187e130(&uStack_28);
  FUN_018f8e88(uVar3,*auVar4._8_8_);
  uVar2 = FUN_0187e158(&uStack_28);
  FUN_0187e118(&uStack_28);
  return uVar2;
}


// ==== 014a3198  FUN_014a3198  size=52

long FUN_014a3198(void *param_1,long param_2,void *param_3)

{
  memcpy(param_3,param_1,param_2 - (long)param_1);
  return (long)param_3 + (param_2 - (long)param_1);
}


// ==== 014a31cc  FUN_014a31cc  size=216

byte * FUN_014a31cc(byte *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  byte *pbVar3;
  ulong uVar4;
  char local_28 [8];
  
  if (param_2 == (char *)0x0) {
    builtin_strncpy(local_28,"(null)",6);
    if ((*param_1 & 1) == 0) {
      uVar4 = (ulong)(*param_1 >> 1);
    }
    else {
      uVar4 = *(ulong *)(param_1 + 8);
    }
    FUN_01912708(param_1,uVar4 + 6,0);
    pbVar3 = *(byte **)(param_1 + 0x10);
    pcVar2 = local_28 + 6;
    if ((*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
    }
    pbVar3 = pbVar3 + uVar4;
    param_2 = local_28;
  }
  else {
    sVar1 = strlen(param_2);
    if ((*param_1 & 1) == 0) {
      uVar4 = (ulong)(*param_1 >> 1);
    }
    else {
      uVar4 = *(ulong *)(param_1 + 8);
    }
    FUN_01912708(param_1,uVar4 + sVar1,0);
    pbVar3 = *(byte **)(param_1 + 0x10);
    pcVar2 = param_2 + sVar1;
    if ((*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
    }
    pbVar3 = pbVar3 + uVar4;
  }
  FUN_014a3198(param_2,pcVar2,pbVar3);
  return param_1;
}


// ==== 014a32a4  FUN_014a32a4  size=2168

void FUN_014a32a4(ulong *param_1,byte *param_2,ulong *param_3,uint *param_4,uint *param_5)

{
  char *pcVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong local_100 [5];
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  ulong local_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_100[0] = *param_3;
  local_100[1] = 0;
  local_100[2] = (ulong)*param_4;
  local_100[3] = 0;
  local_100[4] = (ulong)*param_5;
  uStack_d8 = 0;
  if (((int)param_1[2] == 0) && ((int)param_1[5] == 0)) {
    if ((int)*param_4 < 0) {
      bVar3 = (byte)param_1[1];
    }
    else {
      bVar3 = (byte)param_1[1];
    }
    if (bVar3 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x014a3758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_014a375c + (ulong)*(ushort *)(&DAT_004bd492 + (ulong)bVar3 * 2) * 4))();
      return;
    }
  }
  else {
    uStack_b8 = param_1[3];
    uStack_c8 = param_1[1];
    local_d0 = *param_1;
    local_c0 = param_1[2];
    uVar9 = local_c0;
    local_a8 = param_1[5];
    uStack_b0 = param_1[4];
    local_c0._0_4_ = (int)param_1[2];
    uStack_98 = param_1[7];
    local_a0 = param_1[6];
    uVar8 = local_80._4_4_;
    local_c0 = uVar9;
    if ((int)local_c0 == 2) {
      local_80 = (void *)((ulong)local_80._4_4_ << 0x20);
LAB_014a3370:
      uVar5 = FUN_00698644(&local_90);
      local_d0 = CONCAT44(local_d0._4_4_,uVar5);
    }
    else {
      bVar4 = (int)local_c0 == 1;
      if (bVar4) {
        local_80 = (void *)((ulong)local_80._4_4_ << 0x20);
        if (((int)uStack_b8 < 0xf) &&
           (uVar9 = 0x21cL >> ((ulong)(uint)((int)uStack_b8 << 2) & 0x3f),
           local_80 = (void *)(CONCAT44(uVar8,(int)uVar9) & 0xffffffff0000000f), (uVar9 & 0xf) != 0)
           ) {
          uVar9 = -(uStack_b8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_b8 & 0xffffffff) << 4;
          uStack_88 = *(ulong *)((long)local_100 + uVar9 + 8);
          local_90 = *(ulong *)((long)local_100 + uVar9);
        }
        goto LAB_014a3370;
      }
    }
    uVar8 = local_80._4_4_;
    if ((int)local_a8 == 2) {
      local_80 = (void *)((ulong)local_80._4_4_ << 0x20);
LAB_014a33d0:
      uVar5 = FUN_00698a8c(&local_90);
      local_d0 = CONCAT44(uVar5,(uint)local_d0);
    }
    else if ((int)local_a8 == 1) {
      local_80 = (void *)((ulong)local_80._4_4_ << 0x20);
      if (((int)local_a0 < 0xf) &&
         (uVar9 = 0x21cL >> ((ulong)(uint)((int)local_a0 << 2) & 0x3f),
         local_80 = (void *)(CONCAT44(uVar8,(int)uVar9) & 0xffffffff0000000f), (uVar9 & 0xf) != 0))
      {
        uVar9 = -(local_a0 >> 0x1f & 1) & 0xfffffff000000000 | (local_a0 & 0xffffffff) << 4;
        uStack_88 = *(ulong *)((long)local_100 + uVar9 + 8);
        local_90 = *(ulong *)((long)local_100 + uVar9);
      }
      goto LAB_014a33d0;
    }
    uVar8 = *param_4;
    bVar3 = (byte)uStack_c8;
    if ((int)uVar8 < 0) {
      uVar9 = 0x100002d00000000;
      uVar8 = -uVar8;
    }
    else {
      uVar9 = (ulong)*(uint *)(&DAT_004107b0 + (ulong)(uStack_c8._1_2_ >> 4 & 7) * 4) << 0x20;
    }
    if ((byte)uStack_c8 < 0x10) {
      uVar16 = (ulong)uVar8;
      uVar14 = uVar9 >> 0x20;
      uVar13 = (uint)(uVar9 >> 0x20);
      switch(uStack_c8 & 0xff) {
      case 0:
      case 1:
        if ((uStack_c8._1_2_ >> 8 & 1) == 0) {
          uVar15 = *(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar8 | 1) ^ 0x1f) * 8) +
                   uVar16;
          uVar7 = (uint)(byte)(uVar9 >> 0x38);
          iVar11 = (int)(uVar15 >> 0x20);
          if (local_d0._4_4_ == -1 && (uint)local_d0 == 0) {
            if ((*param_2 & 1) == 0) {
              uVar9 = (ulong)(*param_2 >> 1);
            }
            else {
              uVar9 = *(ulong *)(param_2 + 8);
            }
            FUN_01912708(param_2,uVar9 + (iVar11 + uVar7),0);
            pbVar10 = *(byte **)(param_2 + 0x10);
            if ((*param_2 & 1) == 0) {
              pbVar10 = param_2 + 1;
            }
            uVar13 = uVar13 & 0xffffff;
            pbVar10 = pbVar10 + uVar9;
            pbVar6 = pbVar10;
            if ((uVar14 & 0xffffff) != 0) {
              do {
                pbVar10 = pbVar6 + 1;
                *pbVar6 = (byte)uVar13;
                uVar13 = uVar13 >> 8;
                pbVar6 = pbVar10;
              } while (uVar13 != 0);
            }
            pbVar10 = pbVar10 + ((long)uVar15 >> 0x20);
            uVar9 = uVar16;
            uVar13 = uVar8;
            if (99 < uVar8) {
              do {
                uVar14 = uVar9;
                uVar16 = uVar14 / 100;
                uVar8 = (uint)(uVar14 / 100);
                pbVar10 = pbVar10 + -2;
                *(undefined2 *)pbVar10 =
                     *(undefined2 *)
                      (&DAT_003b39f9 + (ulong)((uint)uVar14 + (int)(uVar14 / 100) * -100) * 2);
                uVar9 = uVar14 / 100;
              } while (0x270 < (uint)uVar14 >> 4);
              uVar13 = (uint)(uVar14 / 100);
            }
            if (uVar13 < 10) {
              pbVar10[-1] = (char)uVar8 + 0x30;
            }
            else {
              *(undefined2 *)(pbVar10 + -2) = *(undefined2 *)(&DAT_003b39f9 + uVar16 * 2);
            }
          }
          else {
            local_78 = uVar15 & 0xffffffff00000000 | uVar16;
            uVar8 = iVar11 + uVar7;
            uStack_88 = (ulong)uVar8;
            if ((uStack_c8._1_2_ & 0xf) == 4) {
              local_80 = (void *)((local_d0 & 0xffffffff) - uStack_88);
              uVar7 = (uint)local_d0;
              if ((uint)local_d0 <= uVar8) {
                local_80 = (void *)0x0;
                uVar7 = uVar8;
              }
              uStack_88 = (ulong)uVar7;
            }
            else {
              local_80 = (void *)(ulong)(uint)(local_d0._4_4_ - iVar11);
              if (local_d0._4_4_ - iVar11 == 0 || local_d0._4_4_ < iVar11) {
                local_80 = (void *)0x0;
              }
              else {
                uStack_88 = (ulong)(local_d0._4_4_ + uVar7);
              }
            }
            local_90 = CONCAT44(local_90._4_4_,uVar13);
            param_2 = (byte *)FUN_014a45b8(param_2,&local_d0,uStack_88,uStack_88,&local_90);
          }
        }
        else {
          FUN_00691e6c(&local_90,0,1);
                    /* try { // try from 014a36ac to 014a36c3 has its CatchHandler @ 014a407c */
          param_2 = (byte *)FUN_014a4098(param_2,uVar16,uVar14,&local_d0,&local_90);
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
        }
        break;
      case 2:
        uVar7 = ((uint)LZCOUNT(uVar8 | 1) ^ 0x1f) / 3 + 1;
        if ((((uStack_c8._1_2_ >> 7 & 1) != 0) && (uVar8 != 0)) && (local_d0._4_4_ <= (int)uVar7)) {
          uVar12 = 0x30;
          if (uVar13 != 0) {
            uVar12 = 0x3000;
          }
          uVar14 = (ulong)((uVar12 | uVar13) + 0x1000000);
        }
        iVar11 = (int)(uVar14 >> 0x18);
        uVar13 = iVar11 + uVar7;
        uVar9 = (ulong)uVar13;
        if ((uint)local_d0 == 0 && local_d0._4_4_ == -1) {
          if ((*param_2 & 1) == 0) {
            uVar15 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar15 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar15 + uVar9,0);
          pbVar10 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar10 = param_2 + 1;
          }
          uVar8 = (uint)uVar14 & 0xffffff;
          pbVar10 = pbVar10 + uVar15;
          pbVar6 = pbVar10;
          if ((uVar14 & 0xffffff) != 0) {
            do {
              pbVar10 = pbVar6 + 1;
              *pbVar6 = (byte)uVar8;
              uVar8 = uVar8 >> 8;
              pbVar6 = pbVar10;
            } while (uVar8 != 0);
          }
          pbVar10 = pbVar10 + uVar7;
          do {
            pbVar10 = pbVar10 + -1;
            bVar3 = (byte)uVar16;
            uVar8 = (uint)uVar16 >> 3;
            uVar16 = (ulong)uVar8;
            *pbVar10 = bVar3 & 7 | 0x30;
          } while (uVar8 != 0);
        }
        else {
          local_78 = CONCAT44(uVar7,uVar8);
          if ((uStack_c8._1_2_ & 0xf) == 4) {
            local_80 = (void *)((local_d0 & 0xffffffff) - uVar9);
            uVar8 = (uint)local_d0;
            if ((uint)local_d0 <= uVar13) {
              local_80 = (void *)0x0;
              uVar8 = uVar13;
            }
            uVar9 = (ulong)uVar8;
          }
          else {
            local_80 = (void *)(ulong)(local_d0._4_4_ - uVar7);
            if (local_d0._4_4_ - uVar7 == 0 || local_d0._4_4_ < (int)uVar7) {
              local_80 = (void *)0x0;
            }
            else {
              uVar9 = (ulong)(uint)(iVar11 + local_d0._4_4_);
            }
          }
          local_90 = CONCAT44(local_90._4_4_,(uint)uVar14);
          uStack_88 = uVar9;
          param_2 = (byte *)FUN_014a4988(param_2,&local_d0,uVar9,uVar9,&local_90);
        }
        break;
      case 3:
      case 4:
        if ((uStack_c8._1_2_ >> 7 & 1) != 0) {
          uVar7 = 0x5830;
          if ((byte)uStack_c8 != 4) {
            uVar7 = 0x7830;
          }
          if (uVar13 != 0) {
            uVar7 = uVar7 << 8;
          }
          uVar14 = (ulong)((uVar7 | uVar13) + 0x2000000);
        }
        uVar13 = 8 - ((uint)LZCOUNT(uVar8 | 1) >> 2);
        iVar11 = (int)(uVar14 >> 0x18);
        uVar8 = iVar11 + uVar13;
        uVar9 = (ulong)uVar8;
        if (local_d0._4_4_ == -1 && (uint)local_d0 == 0) {
          if ((*param_2 & 1) == 0) {
            uVar15 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar15 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar15 + uVar9,0);
          pbVar10 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar10 = param_2 + 1;
          }
          uVar8 = (uint)uVar14 & 0xffffff;
          pbVar10 = pbVar10 + uVar15;
          pbVar6 = pbVar10;
          if ((uVar14 & 0xffffff) != 0) {
            do {
              pbVar10 = pbVar6 + 1;
              *pbVar6 = (byte)uVar8;
              uVar8 = uVar8 >> 8;
              pbVar6 = pbVar10;
            } while (uVar8 != 0);
          }
          pbVar10 = pbVar10 + uVar13;
          pcVar1 = "0123456789ABCDEF";
          if (bVar3 != 4) {
            pcVar1 = "0123456789abcdef";
          }
          do {
            pbVar10 = pbVar10 + -1;
            uVar9 = uVar16 & 0xf;
            uVar16 = uVar16 >> 4;
            *pbVar10 = pcVar1[uVar9];
          } while ((int)uVar16 != 0);
        }
        else {
          local_78 = uVar16 | ((ulong)uVar13 & 0xf) << 0x20;
          if ((uStack_c8._1_2_ & 0xf) == 4) {
            local_80 = (void *)((local_d0 & 0xffffffff) - uVar9);
            uVar13 = (uint)local_d0;
            if ((uint)local_d0 <= uVar8) {
              local_80 = (void *)0x0;
              uVar13 = uVar8;
            }
            uVar9 = (ulong)uVar13;
          }
          else if ((int)uVar13 < local_d0._4_4_) {
            uVar9 = (ulong)(uint)(local_d0._4_4_ + iVar11);
            local_80 = (void *)(ulong)(local_d0._4_4_ - uVar13);
          }
          else {
            local_80 = (void *)0x0;
          }
          local_70 = (byte)uStack_c8 == 4;
          local_90 = CONCAT44(local_90._4_4_,(uint)uVar14);
          uStack_88 = uVar9;
          param_2 = (byte *)FUN_014a472c(param_2,&local_d0,uVar9,uVar9,&local_90);
        }
        break;
      case 5:
      case 6:
        if ((uStack_c8._1_2_ >> 7 & 1) != 0) {
          uVar7 = 0x4230;
          if ((byte)uStack_c8 != 6) {
            uVar7 = 0x6230;
          }
          if (uVar13 != 0) {
            uVar7 = uVar7 << 8;
          }
          uVar14 = (ulong)((uVar7 | uVar13) + 0x2000000);
        }
        uVar13 = 0x20 - (int)LZCOUNT(uVar8 | 1);
        iVar11 = (int)(uVar14 >> 0x18);
        uVar8 = iVar11 + uVar13;
        uVar9 = (ulong)uVar8;
        if (local_d0._4_4_ == -1 && (uint)local_d0 == 0) {
          if ((*param_2 & 1) == 0) {
            uVar15 = (ulong)(*param_2 >> 1);
          }
          else {
            uVar15 = *(ulong *)(param_2 + 8);
          }
          FUN_01912708(param_2,uVar15 + uVar9,0);
          pbVar10 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar10 = param_2 + 1;
          }
          uVar8 = (uint)uVar14 & 0xffffff;
          pbVar10 = pbVar10 + uVar15;
          pbVar6 = pbVar10;
          if ((uVar14 & 0xffffff) != 0) {
            do {
              pbVar10 = pbVar6 + 1;
              *pbVar6 = (byte)uVar8;
              uVar8 = uVar8 >> 8;
              pbVar6 = pbVar10;
            } while (uVar8 != 0);
          }
          pbVar10 = pbVar10 + uVar13;
          do {
            pbVar10 = pbVar10 + -1;
            bVar3 = (byte)uVar16;
            uVar8 = (uint)uVar16 >> 1;
            uVar16 = (ulong)uVar8;
            *pbVar10 = bVar3 & 1 | 0x30;
          } while (uVar8 != 0);
        }
        else {
          local_78 = uVar16 | ((ulong)uVar13 & 0x3f) << 0x20;
          if ((uStack_c8._1_2_ & 0xf) == 4) {
            local_80 = (void *)((local_d0 & 0xffffffff) - uVar9);
            uVar13 = (uint)local_d0;
            if ((uint)local_d0 <= uVar8) {
              local_80 = (void *)0x0;
              uVar13 = uVar8;
            }
            uVar9 = (ulong)uVar13;
          }
          else if ((int)uVar13 < local_d0._4_4_) {
            uVar9 = (ulong)(uint)(local_d0._4_4_ + iVar11);
            local_80 = (void *)(ulong)(local_d0._4_4_ - uVar13);
          }
          else {
            local_80 = (void *)0x0;
          }
          local_90 = CONCAT44(local_90._4_4_,(uint)uVar14);
          uStack_88 = uVar9;
          param_2 = (byte *)FUN_014a4868(param_2,&local_d0,uVar9,uVar9,&local_90);
        }
        break;
      default:
        goto switchD_014a3440_caseD_7;
      case 0xf:
        uVar9 = 0;
        if ((local_d0 & 0xffffffff) != 0) {
          uVar9 = (local_d0 & 0xffffffff) - 1;
        }
        uVar16 = uVar9 >> ((long)(char)(&DAT_004177d8)[(ulong)uStack_c8._1_2_ & 0xf] & 0x3fU);
        if ((*param_2 & 1) == 0) {
          uVar14 = (ulong)(*param_2 >> 1);
        }
        else {
          uVar14 = *(ulong *)(param_2 + 8);
        }
        FUN_01912708(param_2,uVar9 * (uStack_c8 >> 0x38) + 1 + uVar14,0);
        pbVar10 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar10 = param_2 + 1;
        }
        pbVar10 = pbVar10 + uVar14;
        if (uVar16 != 0) {
          pbVar10 = (byte *)FUN_014a4368(pbVar10,uVar16,(ulong)&local_d0 | 0xb);
        }
        *pbVar10 = (byte)uVar8;
        if (uVar9 - uVar16 != 0) {
          FUN_014a4368(pbVar10 + 1,uVar9 - uVar16,(ulong)&local_d0 | 0xb);
        }
      }
      uVar9 = param_1[8];
      uVar16 = param_1[9];
      if ((*param_2 & 1) == 0) {
        uVar14 = (ulong)(*param_2 >> 1);
      }
      else {
        uVar14 = *(ulong *)(param_2 + 8);
      }
      FUN_01912708(param_2,uVar14 + uVar16,0);
      pbVar10 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar10 = param_2 + 1;
      }
      FUN_014a3198(uVar9,uVar9 + uVar16,pbVar10 + uVar14);
      FUN_014a4aa8(param_1 + 10,param_2,param_3,param_4,param_5);
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
      goto LAB_014a4064;
    }
  }
switchD_014a3440_caseD_7:
  FUN_01880850("invalid type specifier");
LAB_014a4064:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014a4098  FUN_014a4098  size=492

void FUN_014a4098(undefined8 param_1,ulong param_2,int param_3,undefined8 param_4,byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  byte *pbVar11;
  int *local_68;
  byte *pbStack_60;
  undefined2 *local_58;
  int *piStack_50;
  int local_48;
  int iStack_44;
  undefined2 auStack_40 [20];
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  lVar4 = (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] -
          (ulong)(param_2 <
                 *(ulong *)(PTR_DAT_01997370 +
                           (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
  local_48 = (int)lVar4;
  puVar5 = (undefined2 *)((long)auStack_40 + lVar4);
  iStack_44 = param_3;
  if (param_2 < 100) {
    if (9 < param_2) goto LAB_014a4154;
  }
  else {
    do {
      uVar7 = param_2 / 100;
      uVar9 = param_2 >> 4;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
      param_2 = uVar7;
    } while (0x270 < uVar9);
    if (9 < uVar7) {
LAB_014a4154:
      puVar5[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
      goto LAB_014a415c;
    }
  }
  *(char *)((long)puVar5 + -1) = (char)param_2 + '0';
LAB_014a415c:
  bVar2 = *param_5;
  pbVar11 = *(byte **)(param_5 + 0x10);
  uVar6 = (uint)param_5[0x18];
  pbVar1 = pbVar11;
  if ((bVar2 & 1) == 0) {
    pbVar1 = param_5 + 1;
  }
  if (param_5[0x18] == 0) {
LAB_014a4234:
    iVar8 = local_48;
    if (iStack_44 != 0) {
      iVar8 = local_48 + 1;
    }
    local_68 = &iStack_44;
    local_58 = auStack_40;
    piStack_50 = &local_48;
    pbStack_60 = param_5;
    FUN_014a4284(param_1,param_4,iVar8 + uVar6,iVar8 + uVar6,&local_68);
    if (*(long *)(lVar3 + 0x28) == local_18) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar6 = 0;
  iVar8 = 0;
  if ((bVar2 & 1) != 0) {
    do {
      if (pbVar11 + *(long *)(param_5 + 8) == pbVar1) {
        uVar10 = (uint)(char)pbVar11[*(long *)(param_5 + 8) + -1];
      }
      else {
        uVar10 = (uint)*pbVar1;
        if (0x7d < uVar10 - 1) goto LAB_014a4234;
        pbVar1 = pbVar1 + 1;
      }
      iVar8 = uVar10 + iVar8;
      if (local_48 <= iVar8) goto LAB_014a4234;
      uVar6 = uVar6 + 1;
    } while( true );
  }
  do {
    if (param_5 + (ulong)(bVar2 >> 1) + 1 == pbVar1) {
      uVar10 = (uint)(char)param_5[bVar2 >> 1];
    }
    else {
      uVar10 = (uint)*pbVar1;
      if (0x7d < uVar10 - 1) goto LAB_014a4234;
      pbVar1 = pbVar1 + 1;
    }
    iVar8 = uVar10 + iVar8;
    if (local_48 <= iVar8) goto LAB_014a4234;
    uVar6 = uVar6 + 1;
  } while( true );
}


// ==== 014a4284  FUN_014a4284  size=228

byte * FUN_014a4284(byte *param_1,uint *param_2,long param_3,ulong param_4,undefined8 *param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar5 = uVar1 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if ((*param_1 & 1) == 0) {
    uVar6 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar6 = *(ulong *)(param_1 + 8);
  }
  FUN_01912708(param_1,param_3 + uVar1 * *(byte *)((long)param_2 + 0xf) + uVar6,0);
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  pbVar4 = pbVar4 + uVar6;
  if (uVar5 != 0) {
    pbVar4 = (byte *)FUN_014a4368(pbVar4,uVar5,(long)param_2 + 0xb);
  }
  pbVar3 = pbVar4;
  if (*(int *)*param_5 != 0) {
    pbVar3 = pbVar4 + 1;
    *pbVar4 = (byte)*(int *)*param_5;
  }
  uVar2 = FUN_014a43d8(param_5[1],pbVar3,param_5[2],*(undefined4 *)param_5[3]);
  if (uVar1 - uVar5 != 0) {
    FUN_014a4368(uVar2,uVar1 - uVar5,(long)param_2 + 0xb);
  }
  return param_1;
}


// ==== 014a4368  FUN_014a4368  size=112

void * FUN_014a4368(void *param_1,size_t param_2,byte *param_3)

{
  ulong __n;
  
  __n = (ulong)param_3[4];
  if (__n == 1) {
    memset(param_1,(uint)*param_3,param_2);
    param_1 = (void *)((long)param_1 + param_2);
  }
  else if (param_2 != 0) {
    do {
      memcpy(param_1,param_3,__n);
      param_2 = param_2 - 1;
      param_1 = (void *)((long)param_1 + __n);
    } while (param_2 != 0);
  }
  return param_1;
}


// ==== 014a43d8  FUN_014a43d8  size=444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_014a43d8(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined8 *local_858;
  undefined4 *local_850;
  ulong local_848;
  ulong uStack_840;
  undefined4 local_838 [502];
  
  puVar3 = PTR_DAT_01997378;
  local_858 = (undefined8 *)(PTR_DAT_01997378 + 0x10);
  bVar1 = *param_1;
  uStack_840 = _UNK_0040e618;
  local_848 = _DAT_0040e610;
  local_838[0] = 0;
  if ((bVar1 & 1) == 0) {
    pbVar6 = param_1 + 1;
    bVar2 = param_1[0x18];
  }
  else {
    pbVar6 = *(byte **)(param_1 + 0x10);
    bVar2 = param_1[0x18];
  }
  local_850 = local_838;
  if (bVar2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    if ((bVar1 & 1) != 0) goto LAB_014a4478;
LAB_014a444c:
    uVar4 = (ulong)(bVar1 >> 1);
    pbVar5 = param_1 + 1;
    if (param_1 + uVar4 + 1 != pbVar6) goto LAB_014a4488;
    while (iVar7 = (uint)pbVar5[uVar4 - 1] + iVar7, iVar7 != 0) {
      while( true ) {
        if ((int)param_4 <= iVar7) goto LAB_014a44f4;
        uVar4 = local_848 + 1;
        if (uStack_840 < uVar4) {
                    /* try { // try from 014a44c4 to 014a44cb has its CatchHandler @ 014a4594 */
          (*(code *)*local_858)(&local_858);
          uVar4 = local_848 + 1;
        }
        local_850[local_848] = iVar7;
        local_848 = uVar4;
        if (param_1[0x18] == 0) goto LAB_014a44f4;
        bVar1 = *param_1;
        if ((bVar1 & 1) == 0) goto LAB_014a444c;
LAB_014a4478:
        uVar4 = *(ulong *)(param_1 + 8);
        pbVar5 = *(byte **)(param_1 + 0x10);
        if (pbVar5 + uVar4 == pbVar6) break;
LAB_014a4488:
        bVar1 = *pbVar6;
        if (0x7d < bVar1 - 1) goto LAB_014a44f4;
        pbVar6 = pbVar6 + 1;
        iVar7 = (uint)bVar1 + iVar7;
        if (iVar7 == 0) goto LAB_014a44f4;
      }
    }
LAB_014a44f4:
    iVar7 = (int)local_848 + -1;
  }
  if (0 < (int)param_4) {
    uVar4 = (ulong)param_4;
    do {
      pbVar6 = param_2;
      if ((int)uVar4 == local_850[iVar7]) {
        iVar7 = iVar7 + -1;
        pbVar6 = param_2 + 1;
        *param_2 = param_1[0x18];
      }
      uVar4 = uVar4 - 1;
      param_2 = pbVar6 + 1;
      *pbVar6 = *param_3;
      param_3 = param_3 + 1;
    } while (uVar4 != 0);
  }
  local_858 = (undefined8 *)(puVar3 + 0x10);
  if (local_850 != local_838) {
    free(local_850);
  }
  return param_2;
}


// ==== 014a45b8  FUN_014a45b8  size=372

byte * FUN_014a45b8(byte *param_1,uint *param_2,long param_3,ulong param_4,uint *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar6 = uVar1 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if ((*param_1 & 1) == 0) {
    uVar7 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar7 = *(ulong *)(param_1 + 8);
  }
  FUN_01912708(param_1,param_3 + uVar1 * *(byte *)((long)param_2 + 0xf) + uVar7,0);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  pbVar2 = pbVar2 + uVar7;
  if (uVar6 != 0) {
    pbVar2 = (byte *)FUN_014a4368(pbVar2,uVar6,(long)param_2 + 0xb);
  }
  for (uVar5 = *param_5 & 0xffffff; uVar5 != 0; uVar5 = uVar5 >> 8) {
    *pbVar2 = (byte)uVar5;
    pbVar2 = pbVar2 + 1;
  }
  __n = *(size_t *)(param_5 + 4);
  memset(pbVar2,0x30,__n);
  uVar5 = param_5[6];
  pbVar2 = pbVar2 + (long)(int)param_5[7] + __n;
  pbVar3 = pbVar2;
  if (uVar5 < 100) {
    uVar7 = (ulong)uVar5;
  }
  else {
    do {
      uVar4 = uVar5;
      uVar7 = (ulong)uVar4 / 100;
      pbVar3 = pbVar3 + -2;
      *(undefined2 *)pbVar3 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar4 % 100) * 2);
      uVar5 = uVar4 / 100;
    } while (0x270 < uVar4 >> 4);
    uVar5 = uVar4 / 100;
  }
  if (uVar5 < 10) {
    pbVar3[-1] = (char)uVar5 + 0x30;
  }
  else {
    *(undefined2 *)(pbVar3 + -2) = *(undefined2 *)(&DAT_003b39f9 + uVar7 * 2);
  }
  if (uVar1 - uVar6 != 0) {
    FUN_014a4368(pbVar2,uVar1 - uVar6,(long)param_2 + 0xb);
  }
  return param_1;
}


// ==== 014a472c  FUN_014a472c  size=316

byte * FUN_014a472c(byte *param_1,uint *param_2,long param_3,ulong param_4,uint *param_5)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n;
  
  uVar2 = 0;
  if (param_4 <= *param_2) {
    uVar2 = *param_2 - param_4;
  }
  uVar7 = uVar2 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if ((*param_1 & 1) == 0) {
    uVar8 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar8 = *(ulong *)(param_1 + 8);
  }
  FUN_01912708(param_1,param_3 + uVar2 * *(byte *)((long)param_2 + 0xf) + uVar8,0);
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  pbVar4 = pbVar4 + uVar8;
  if (uVar7 != 0) {
    pbVar4 = (byte *)FUN_014a4368(pbVar4,uVar7,(long)param_2 + 0xb);
  }
  for (uVar1 = *param_5 & 0xffffff; uVar1 != 0; uVar1 = uVar1 >> 8) {
    *pbVar4 = (byte)uVar1;
    pbVar4 = pbVar4 + 1;
  }
  __n = *(size_t *)(param_5 + 4);
  memset(pbVar4,0x30,__n);
  uVar8 = (ulong)param_5[6];
  uVar1 = param_5[7];
  pbVar5 = pbVar4 + __n + (long)(int)uVar1;
  pcVar3 = "0123456789abcdef";
  if ((char)param_5[8] != '\0') {
    pcVar3 = "0123456789ABCDEF";
  }
  do {
    pbVar5 = pbVar5 + -1;
    uVar6 = uVar8 & 0xf;
    uVar8 = uVar8 >> 4;
    *pbVar5 = pcVar3[uVar6];
  } while ((int)uVar8 != 0);
  if (uVar2 - uVar7 != 0) {
    FUN_014a4368(pbVar4 + (long)(int)uVar1 + __n,uVar2 - uVar7,(long)param_2 + 0xb);
  }
  return param_1;
}


// ==== 014a4868  FUN_014a4868  size=288

byte * FUN_014a4868(byte *param_1,uint *param_2,long param_3,ulong param_4,uint *param_5)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar7 = uVar1 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if ((*param_1 & 1) == 0) {
    uVar8 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar8 = *(ulong *)(param_1 + 8);
  }
  FUN_01912708(param_1,param_3 + uVar1 * *(byte *)((long)param_2 + 0xf) + uVar8,0);
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
  }
  pbVar5 = pbVar5 + uVar8;
  if (uVar7 != 0) {
    pbVar5 = (byte *)FUN_014a4368(pbVar5,uVar7,(long)param_2 + 0xb);
  }
  for (uVar4 = *param_5 & 0xffffff; uVar4 != 0; uVar4 = uVar4 >> 8) {
    *pbVar5 = (byte)uVar4;
    pbVar5 = pbVar5 + 1;
  }
  __n = *(size_t *)(param_5 + 4);
  memset(pbVar5,0x30,__n);
  uVar4 = param_5[6];
  uVar2 = param_5[7];
  pbVar6 = pbVar5 + __n + (long)(int)uVar2;
  do {
    pbVar6 = pbVar6 + -1;
    bVar3 = (byte)uVar4;
    uVar4 = uVar4 >> 1;
    *pbVar6 = bVar3 & 1 | 0x30;
  } while (uVar4 != 0);
  if (uVar1 - uVar7 != 0) {
    FUN_014a4368(pbVar5 + (long)(int)uVar2 + __n,uVar1 - uVar7,(long)param_2 + 0xb);
  }
  return param_1;
}


// ==== 014a4988  FUN_014a4988  size=288

byte * FUN_014a4988(byte *param_1,uint *param_2,long param_3,ulong param_4,uint *param_5)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar7 = uVar1 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if ((*param_1 & 1) == 0) {
    uVar8 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar8 = *(ulong *)(param_1 + 8);
  }
  FUN_01912708(param_1,param_3 + uVar1 * *(byte *)((long)param_2 + 0xf) + uVar8,0);
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
  }
  pbVar5 = pbVar5 + uVar8;
  if (uVar7 != 0) {
    pbVar5 = (byte *)FUN_014a4368(pbVar5,uVar7,(long)param_2 + 0xb);
  }
  for (uVar4 = *param_5 & 0xffffff; uVar4 != 0; uVar4 = uVar4 >> 8) {
    *pbVar5 = (byte)uVar4;
    pbVar5 = pbVar5 + 1;
  }
  __n = *(size_t *)(param_5 + 4);
  memset(pbVar5,0x30,__n);
  uVar4 = param_5[6];
  uVar2 = param_5[7];
  pbVar6 = pbVar5 + __n + (long)(int)uVar2;
  do {
    pbVar6 = pbVar6 + -1;
    bVar3 = (byte)uVar4;
    uVar4 = uVar4 >> 3;
    *pbVar6 = bVar3 & 7 | 0x30;
  } while (uVar4 != 0);
  if (uVar1 - uVar7 != 0) {
    FUN_014a4368(pbVar5 + (long)(int)uVar2 + __n,uVar1 - uVar7,(long)param_2 + 0xb);
  }
  return param_1;
}


