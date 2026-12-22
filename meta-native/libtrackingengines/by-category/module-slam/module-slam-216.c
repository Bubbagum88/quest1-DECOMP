// module-slam part 216 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   014c90d0  FUN_014c90d0  [none]
//   014c9490  FUN_014c9490  [none]
//   014c95e4  FUN_014c95e4  [none]
//   014c983c  FUN_014c983c  [none]
//   014c99c8  FUN_014c99c8  [none]
//   014c99f4  FUN_014c99f4  [none]
//   014c9a0c  FUN_014c9a0c  [none]
//   014c9b6c  FUN_014c9b6c  [none]
//   014c9bb4  FUN_014c9bb4  [none]
//   014c9bc0  FUN_014c9bc0  [none]
//   014c9bec  FUN_014c9bec  [none]
//   014c9c04  FUN_014c9c04  [none]
//   014c9da4  FUN_014c9da4  [none]
//   014c9dec  FUN_014c9dec  [none]
//   014c9df8  FUN_014c9df8  [none]
//   014c9fcc  FUN_014c9fcc  [none]
//   014ca0fc  FUN_014ca0fc  [none]
//   014ca1ec  FUN_014ca1ec  [none]
//   014ca6a8  FUN_014ca6a8  [none]
//   014ca6fc  FUN_014ca6fc  [none]
//   014ca750  FUN_014ca750  [none]
//   014ca930  FUN_014ca930  [none]
//   014cb27c  FUN_014cb27c  [none]
//   014cb2e8  FUN_014cb2e8  [none]
//   014cb2f4  FUN_014cb2f4  [none]
//   014cb300  FUN_014cb300  [none]
//   014cb3bc  FUN_014cb3bc  [none]
//   014cb488  FUN_014cb488  [none]
//   014cb55c  FUN_014cb55c  [none]
//   014cb62c  FUN_014cb62c  [none]
//   014cb654  FUN_014cb654  [none]
//   014cb7ac  FUN_014cb7ac  [none]
//   014cb7c4  FUN_014cb7c4  [none]
//   014cb7d8  FUN_014cb7d8  [none]
//   014cb8b4  FUN_014cb8b4  [none]
//   014cb8d8  FUN_014cb8d8  [none]
//   014cb904  FUN_014cb904  [none]
//   014cb9a0  FUN_014cb9a0  [none]
//   014cba74  FUN_014cba74  [none]
//   014cbaf0  FUN_014cbaf0  [none]
//   014cbc44  FUN_014cbc44  [none]
//   014cbd20  FUN_014cbd20  [none]
//   014cbf94  FUN_014cbf94  [none]
//   014cbfac  FUN_014cbfac  [none]
//   014cc034  FUN_014cc034  [none]
//   014cc064  FUN_014cc064  [none]
//   014cc110  FUN_014cc110  [none]
//   014cc1c0  FUN_014cc1c0  [none]
//   014cc1f0  FUN_014cc1f0  [none]
//   014cc3c0  FUN_014cc3c0  [none]
//   014cc518  FUN_014cc518  [none]
//   014cc7ac  FUN_014cc7ac  [none]
//   014cc8f8  FUN_014cc8f8  [none]
//   014ccadc  FUN_014ccadc  [none]
//   014fd1d8  FUN_014fd1d8  [none]
//   015012cc  FUN_015012cc  [none]
//   015057f4  FUN_015057f4  [none]
//   01505a68  FUN_01505a68  [none]
//   01511a78  FUN_01511a78  [none]
//   01517a38  FUN_01517a38  [none]
//   01517bdc  FUN_01517bdc  [none]
//   01517e54  FUN_01517e54  [none]
//   01528f24  FUN_01528f24  [none]
//   0152e88c  FUN_0152e88c  [none]
//   0152efe0  FUN_0152efe0  [none]
//   01531c50  FUN_01531c50  [none]
//   01531dec  FUN_01531dec  [none]
//   0153205c  FUN_0153205c  [none]
//   01533168  FUN_01533168  [none]
//   01533304  FUN_01533304  [none]
//   0155ce34  FUN_0155ce34  [none]
//   01569050  FUN_01569050  [none]
//   01591124  FUN_01591124  [none]
//   015917a8  FUN_015917a8  [none]
//   0159199c  FUN_0159199c  [none]
//   01591ba4  FUN_01591ba4  [none]
//   015921e4  FUN_015921e4  [none]
//   01593714  FUN_01593714  [none]
//   01593d70  FUN_01593d70  [none]
//   01593f78  FUN_01593f78  [none]
//   01594118  FUN_01594118  [none]
//   01594270  FUN_01594270  [none]
//   01594618  FUN_01594618  [none]
//   01595574  FUN_01595574  [none]
//   015956d8  FUN_015956d8  [none]
//   01595904  FUN_01595904  [none]
//   01595b90  FUN_01595b90  [none]
//   01595dc8  FUN_01595dc8  [none]
//   0159652c  FUN_0159652c  [none]
//   01596724  FUN_01596724  [none]
//   0159676c  FUN_0159676c  [none]
//   015967a8  FUN_015967a8  [none]
//   015967c8  FUN_015967c8  [none]
//   01596830  FUN_01596830  [none]
//   015968a0  FUN_015968a0  [none]
//   01596b28  FUN_01596b28  [none]
//   01596c8c  FUN_01596c8c  [none]
//   01596f3c  FUN_01596f3c  [none]
//   015970b0  FUN_015970b0  [none]
//   01597104  FUN_01597104  [none]
//   01597154  FUN_01597154  [none]
//   015971f0  FUN_015971f0  [none]

// ==== 014c90d0  FUN_014c90d0  size=960

void FUN_014c90d0(double *param_1,long *param_2,double *param_3)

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
  
  pdVar1 = (double *)*param_2;
  dVar49 = param_3[0x16];
  dVar2 = param_3[0x17];
  dVar38 = param_3[10];
  dVar47 = param_3[0xb];
  dVar44 = param_3[8];
  dVar43 = param_3[9];
  dVar13 = param_3[6];
  dVar10 = param_3[7];
  dVar4 = pdVar1[7];
  dVar3 = pdVar1[6];
  dVar27 = param_3[4];
  dVar42 = param_3[5];
  dVar16 = pdVar1[1];
  dVar11 = *pdVar1;
  dVar40 = param_3[0x10];
  dVar28 = param_3[0x11];
  dVar46 = param_3[2];
  dVar20 = param_3[3];
  dVar39 = *param_3;
  dVar45 = param_3[1];
  dVar8 = pdVar1[0xd];
  dVar5 = pdVar1[0xc];
  dVar19 = param_3[0xe];
  dVar48 = param_3[0xf];
  dVar25 = param_3[0xc];
  dVar23 = param_3[0xd];
  dVar29 = param_3[0x14];
  dVar35 = param_3[0x15];
  dVar22 = param_3[0x12];
  dVar21 = param_3[0x13];
  dVar17 = pdVar1[0x13];
  dVar12 = pdVar1[0x12];
  dVar7 = param_3[0x18];
  dVar18 = pdVar1[0x19];
  dVar14 = pdVar1[0x18];
  dVar36 = param_3[0x19];
  dVar33 = param_3[0x1a];
  dVar30 = param_3[0x1b];
  dVar41 = param_3[0x1c];
  dVar31 = param_3[0x1d];
  dVar34 = param_3[0x1e];
  dVar9 = pdVar1[0x1f];
  dVar6 = pdVar1[0x1e];
  dVar37 = param_3[0x1f];
  dVar32 = param_3[0x20];
  dVar24 = param_3[0x21];
  dVar26 = param_3[0x22];
  dVar15 = param_3[0x23];
  param_1[9] = dVar4 * dVar43 + dVar16 * dVar20 + dVar8 * dVar48 + dVar17 * dVar35 + dVar18 * dVar30
               + dVar9 * dVar24;
  param_1[8] = dVar4 * dVar44 + dVar16 * dVar46 + dVar8 * dVar19 + dVar17 * dVar29 + dVar18 * dVar33
               + dVar9 * dVar32;
  param_1[0xb] = dVar4 * dVar47 + dVar16 * dVar42 + dVar8 * dVar28 + dVar17 * dVar2 +
                 dVar18 * dVar31 + dVar9 * dVar15;
  param_1[10] = dVar4 * dVar38 + dVar16 * dVar27 + dVar8 * dVar40 + dVar17 * dVar49 +
                dVar18 * dVar41 + dVar9 * dVar26;
  param_1[5] = dVar3 * dVar47 + dVar11 * dVar42 + dVar5 * dVar28 + dVar12 * dVar2 + dVar14 * dVar31
               + dVar6 * dVar15;
  param_1[4] = dVar3 * dVar38 + dVar11 * dVar27 + dVar5 * dVar40 + dVar12 * dVar49 + dVar14 * dVar41
               + dVar6 * dVar26;
  param_1[7] = dVar4 * dVar10 + dVar16 * dVar45 + dVar8 * dVar23 + dVar17 * dVar21 + dVar18 * dVar36
               + dVar9 * dVar37;
  param_1[6] = dVar4 * dVar13 + dVar16 * dVar39 + dVar8 * dVar25 + dVar17 * dVar22 + dVar18 * dVar7
               + dVar9 * dVar34;
  param_1[1] = dVar3 * dVar10 + dVar11 * dVar45 + dVar5 * dVar23 + dVar12 * dVar21 + dVar14 * dVar36
               + dVar6 * dVar37;
  *param_1 = dVar3 * dVar13 + dVar11 * dVar39 + dVar5 * dVar25 + dVar12 * dVar22 + dVar14 * dVar7 +
             dVar6 * dVar34;
  param_1[3] = dVar3 * dVar43 + dVar11 * dVar20 + dVar5 * dVar48 + dVar12 * dVar35 + dVar14 * dVar30
               + dVar6 * dVar24;
  param_1[2] = dVar3 * dVar44 + dVar11 * dVar46 + dVar5 * dVar19 + dVar12 * dVar29 + dVar14 * dVar33
               + dVar6 * dVar32;
  dVar9 = pdVar1[9];
  dVar8 = pdVar1[8];
  dVar16 = pdVar1[3];
  dVar11 = pdVar1[2];
  dVar5 = pdVar1[0xf];
  dVar3 = pdVar1[0xe];
  dVar17 = pdVar1[0x15];
  dVar12 = pdVar1[0x14];
  dVar6 = pdVar1[0x1b];
  dVar4 = pdVar1[0x1a];
  dVar18 = pdVar1[0x21];
  dVar14 = pdVar1[0x20];
  param_1[0x15] =
       dVar9 * dVar43 + dVar16 * dVar20 + dVar5 * dVar48 + dVar17 * dVar35 + dVar6 * dVar30 +
       dVar18 * dVar24;
  param_1[0x14] =
       dVar9 * dVar44 + dVar16 * dVar46 + dVar5 * dVar19 + dVar17 * dVar29 + dVar6 * dVar33 +
       dVar18 * dVar32;
  param_1[0x17] =
       dVar9 * dVar47 + dVar16 * dVar42 + dVar5 * dVar28 + dVar17 * dVar2 + dVar6 * dVar31 +
       dVar18 * dVar15;
  param_1[0x16] =
       dVar9 * dVar38 + dVar16 * dVar27 + dVar5 * dVar40 + dVar17 * dVar49 + dVar6 * dVar41 +
       dVar18 * dVar26;
  param_1[0x11] =
       dVar8 * dVar47 + dVar11 * dVar42 + dVar3 * dVar28 + dVar12 * dVar2 + dVar4 * dVar31 +
       dVar14 * dVar15;
  param_1[0x10] =
       dVar8 * dVar38 + dVar11 * dVar27 + dVar3 * dVar40 + dVar12 * dVar49 + dVar4 * dVar41 +
       dVar14 * dVar26;
  param_1[0x13] =
       dVar9 * dVar10 + dVar16 * dVar45 + dVar5 * dVar23 + dVar17 * dVar21 + dVar6 * dVar36 +
       dVar18 * dVar37;
  param_1[0x12] =
       dVar9 * dVar13 + dVar16 * dVar39 + dVar5 * dVar25 + dVar17 * dVar22 + dVar6 * dVar7 +
       dVar18 * dVar34;
  param_1[0xd] = dVar8 * dVar10 + dVar11 * dVar45 + dVar3 * dVar23 + dVar12 * dVar21 +
                 dVar4 * dVar36 + dVar14 * dVar37;
  param_1[0xc] = dVar8 * dVar13 + dVar11 * dVar39 + dVar3 * dVar25 + dVar12 * dVar22 + dVar4 * dVar7
                 + dVar14 * dVar34;
  param_1[0xf] = dVar8 * dVar43 + dVar11 * dVar20 + dVar3 * dVar48 + dVar12 * dVar35 +
                 dVar4 * dVar30 + dVar14 * dVar24;
  param_1[0xe] = dVar8 * dVar44 + dVar11 * dVar46 + dVar3 * dVar19 + dVar12 * dVar29 +
                 dVar4 * dVar33 + dVar14 * dVar32;
  dVar4 = pdVar1[0xb];
  dVar3 = pdVar1[10];
  dVar9 = pdVar1[5];
  dVar5 = pdVar1[4];
  dVar17 = pdVar1[0x11];
  dVar14 = pdVar1[0x10];
  dVar11 = pdVar1[0x17];
  dVar6 = pdVar1[0x16];
  dVar18 = pdVar1[0x1d];
  dVar16 = pdVar1[0x1c];
  dVar12 = pdVar1[0x23];
  dVar8 = pdVar1[0x22];
  param_1[0x21] =
       dVar4 * dVar43 + dVar9 * dVar20 + dVar17 * dVar48 + dVar11 * dVar35 + dVar18 * dVar30 +
       dVar12 * dVar24;
  param_1[0x20] =
       dVar4 * dVar44 + dVar9 * dVar46 + dVar17 * dVar19 + dVar11 * dVar29 + dVar18 * dVar33 +
       dVar12 * dVar32;
  param_1[0x23] =
       dVar4 * dVar47 + dVar9 * dVar42 + dVar17 * dVar28 + dVar11 * dVar2 + dVar18 * dVar31 +
       dVar12 * dVar15;
  param_1[0x22] =
       dVar4 * dVar38 + dVar9 * dVar27 + dVar17 * dVar40 + dVar11 * dVar49 + dVar18 * dVar41 +
       dVar12 * dVar26;
  param_1[0x1d] =
       dVar3 * dVar47 + dVar5 * dVar42 + dVar14 * dVar28 + dVar6 * dVar2 + dVar16 * dVar31 +
       dVar8 * dVar15;
  param_1[0x1c] =
       dVar3 * dVar38 + dVar5 * dVar27 + dVar14 * dVar40 + dVar6 * dVar49 + dVar16 * dVar41 +
       dVar8 * dVar26;
  param_1[0x1f] =
       dVar4 * dVar10 + dVar9 * dVar45 + dVar17 * dVar23 + dVar11 * dVar21 + dVar18 * dVar36 +
       dVar12 * dVar37;
  param_1[0x1e] =
       dVar4 * dVar13 + dVar9 * dVar39 + dVar17 * dVar25 + dVar11 * dVar22 + dVar18 * dVar7 +
       dVar12 * dVar34;
  param_1[0x19] =
       dVar3 * dVar10 + dVar5 * dVar45 + dVar14 * dVar23 + dVar6 * dVar21 + dVar16 * dVar36 +
       dVar8 * dVar37;
  param_1[0x18] =
       dVar3 * dVar13 + dVar5 * dVar39 + dVar14 * dVar25 + dVar6 * dVar22 + dVar16 * dVar7 +
       dVar8 * dVar34;
  param_1[0x1b] =
       dVar3 * dVar43 + dVar5 * dVar20 + dVar14 * dVar48 + dVar6 * dVar35 + dVar16 * dVar30 +
       dVar8 * dVar24;
  param_1[0x1a] =
       dVar3 * dVar44 + dVar5 * dVar46 + dVar14 * dVar19 + dVar6 * dVar29 + dVar16 * dVar33 +
       dVar8 * dVar32;
  return;
}


// ==== 014c9490  FUN_014c9490  size=340

void FUN_014c9490(long *param_1,double *param_2)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  
  pdVar1 = (double *)*param_1;
  pdVar3 = (double *)param_1[1];
  *param_2 = pdVar1[1] * pdVar3[1] + *pdVar3 * *pdVar1 + pdVar3[2] * pdVar1[2] +
             pdVar3[3] * pdVar1[3] + pdVar3[4] * pdVar1[4] + pdVar3[5] * pdVar1[5];
  lVar2 = *param_1;
  pdVar1 = (double *)param_1[1];
  param_2[1] = *(double *)(lVar2 + 0x38) * pdVar1[1] + *pdVar1 * *(double *)(lVar2 + 0x30) +
               pdVar1[2] * *(double *)(lVar2 + 0x40) + pdVar1[3] * *(double *)(lVar2 + 0x48) +
               pdVar1[4] * *(double *)(lVar2 + 0x50) + pdVar1[5] * *(double *)(lVar2 + 0x58);
  lVar2 = *param_1;
  pdVar1 = (double *)param_1[1];
  param_2[2] = *(double *)(lVar2 + 0x68) * pdVar1[1] + *pdVar1 * *(double *)(lVar2 + 0x60) +
               pdVar1[2] * *(double *)(lVar2 + 0x70) + pdVar1[3] * *(double *)(lVar2 + 0x78) +
               pdVar1[4] * *(double *)(lVar2 + 0x80) + pdVar1[5] * *(double *)(lVar2 + 0x88);
  lVar2 = *param_1;
  pdVar1 = (double *)param_1[1];
  param_2[3] = *(double *)(lVar2 + 0x98) * pdVar1[1] + *pdVar1 * *(double *)(lVar2 + 0x90) +
               pdVar1[2] * *(double *)(lVar2 + 0xa0) + pdVar1[3] * *(double *)(lVar2 + 0xa8) +
               pdVar1[4] * *(double *)(lVar2 + 0xb0) + pdVar1[5] * *(double *)(lVar2 + 0xb8);
  lVar2 = *param_1;
  pdVar1 = (double *)param_1[1];
  param_2[4] = *(double *)(lVar2 + 200) * pdVar1[1] + *pdVar1 * *(double *)(lVar2 + 0xc0) +
               pdVar1[2] * *(double *)(lVar2 + 0xd0) + pdVar1[3] * *(double *)(lVar2 + 0xd8) +
               pdVar1[4] * *(double *)(lVar2 + 0xe0) + pdVar1[5] * *(double *)(lVar2 + 0xe8);
  lVar2 = *param_1;
  pdVar1 = (double *)param_1[1];
  param_2[5] = *(double *)(lVar2 + 0xf8) * pdVar1[1] + *pdVar1 * *(double *)(lVar2 + 0xf0) +
               pdVar1[2] * *(double *)(lVar2 + 0x100) + pdVar1[3] * *(double *)(lVar2 + 0x108) +
               pdVar1[4] * *(double *)(lVar2 + 0x110) + pdVar1[5] * *(double *)(lVar2 + 0x118);
  return;
}


// ==== 014c95e4  FUN_014c95e4  size=572

bool FUN_014c95e4(undefined8 param_1,undefined8 param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long local_48 [2];
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  FUN_014c983c(local_48);
  lVar4 = local_48[0];
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar7 = *param_4;
  uVar10 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar10 || (uVar1 & 7) != 0) {
    uVar10 = uVar2;
  }
  uVar11 = uVar2 - uVar10;
  uVar9 = uVar11;
  if ((long)uVar11 < 0) {
    uVar9 = uVar11 + 1;
  }
  if (0 < (long)uVar10) {
    if ((uVar10 < 4) || ((uVar1 < uVar7 + uVar10 * 8 && (uVar7 < uVar1 + uVar10 * 8)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar10 & 0xfffffffffffffffc;
      puVar6 = (undefined8 *)(uVar1 + 0x10);
      puVar8 = (undefined8 *)(uVar7 + 0x10);
      uVar15 = uVar13;
      do {
        puVar3 = puVar8 + -1;
        uVar16 = puVar8[-2];
        uVar18 = puVar8[1];
        uVar17 = *puVar8;
        uVar15 = uVar15 - 4;
        puVar8 = puVar8 + 4;
        puVar6[-1] = *puVar3;
        puVar6[-2] = uVar16;
        puVar6[1] = uVar18;
        *puVar6 = uVar17;
        puVar6 = puVar6 + 4;
      } while (uVar15 != 0);
      if (uVar10 == uVar13) goto LAB_014c967c;
    }
    lVar14 = uVar10 - uVar13;
    puVar6 = (undefined8 *)(uVar7 + uVar13 * 8);
    puVar8 = (undefined8 *)(uVar1 + uVar13 * 8);
    do {
      lVar14 = lVar14 + -1;
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar14 != 0);
  }
LAB_014c967c:
  lVar14 = (uVar9 & 0xfffffffffffffffe) + uVar10;
  if (1 < (long)uVar11) {
    puVar6 = (undefined8 *)(uVar7 + uVar10 * 8);
    puVar8 = (undefined8 *)(uVar1 + uVar10 * 8);
    uVar13 = uVar10;
    do {
      uVar16 = *puVar6;
      uVar13 = uVar13 + 2;
      puVar8[1] = puVar6[1];
      *puVar8 = uVar16;
      puVar6 = puVar6 + 2;
      puVar8 = puVar8 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar2) {
    uVar11 = (long)uVar11 % 2;
    if (3 < uVar11) {
      lVar12 = (uVar10 + (uVar9 & 0xfffffffffffffffe)) * 8;
      if ((uVar7 + uVar2 * 8 <= uVar1 + lVar12) || (uVar1 + uVar2 * 8 <= uVar7 + lVar12)) {
        uVar9 = uVar11 & 0xfffffffffffffffc;
        lVar14 = lVar14 + uVar9;
        puVar8 = (undefined8 *)(uVar1 + lVar12 + 0x10);
        puVar6 = (undefined8 *)(uVar7 + lVar12 + 0x10);
        uVar10 = uVar9;
        do {
          puVar3 = puVar6 + -1;
          uVar16 = puVar6[-2];
          uVar18 = puVar6[1];
          uVar17 = *puVar6;
          uVar10 = uVar10 - 4;
          puVar6 = puVar6 + 4;
          puVar8[-1] = *puVar3;
          puVar8[-2] = uVar16;
          puVar8[1] = uVar18;
          *puVar8 = uVar17;
          puVar8 = puVar8 + 4;
        } while (uVar10 != 0);
        if (uVar11 == uVar9) goto LAB_014c9744;
      }
    }
    lVar12 = uVar2 - lVar14;
    puVar6 = (undefined8 *)(uVar1 + lVar14 * 8);
    puVar8 = (undefined8 *)(uVar7 + lVar14 * 8);
    do {
      lVar12 = lVar12 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar12 != 0);
  }
LAB_014c9744:
  local_14[0] = 0x4c;
  local_18 = local_38;
  local_28 = local_38;
  uStack_24 = local_38;
  uVar10 = *param_3;
  local_2c = 1;
                    /* try { // try from 014c9768 to 014c97d3 has its CatchHandler @ 014c9820 */
  FUN_018ad368(local_14,&local_18,local_48[0],&uStack_24,&local_30);
  if (local_30 == 0) {
    FUN_018adbac(local_14,&local_18,&local_2c,lVar4,&uStack_24,uVar10,&local_28,&local_30);
    bVar5 = local_30 == 0;
  }
  else {
    bVar5 = false;
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return bVar5;
}


// ==== 014c983c  FUN_014c983c  size=396

void FUN_014c983c(undefined8 param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  void *local_a8;
  long lStack_a0;
  long local_98;
  void *local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  
  iVar3 = *(int *)(param_3 + 0x10);
  iVar4 = *(int *)(param_3 + 0x14);
  uVar6 = (ulong)(iVar4 * iVar3 * 0x24);
  if ((ulong)param_2[2] < uVar6) {
    param_2[2] = uVar6;
    __s = (void *)FUN_009b1504(*(undefined8 *)(*(long *)(param_3 + 8) + 8),uVar6 << 3,8);
    *param_2 = __s;
    param_2[1] = uVar6;
    iVar3 = *(int *)(param_3 + 0x10);
    iVar4 = *(int *)(param_3 + 0x14);
  }
  else {
    __s = (void *)*param_2;
  }
  uVar6 = (ulong)__s >> 3 & 1;
  uVar9 = (long)(iVar3 * 6) * (long)(iVar4 * 6);
  if ((long)uVar9 <= (long)uVar6 || ((ulong)__s & 7) != 0) {
    uVar6 = uVar9;
  }
  uVar8 = uVar9 - uVar6;
  lVar7 = (long)(iVar4 * 6);
  uVar1 = uVar8;
  if ((long)uVar8 < 0) {
    uVar1 = uVar8 + 1;
  }
  lVar5 = (long)(iVar3 * 6);
  local_a8 = __s;
  lStack_a0 = lVar7;
  local_98 = lVar5;
  if (0 < (long)uVar6) {
    memset(__s,0,uVar6 << 3);
  }
  uVar1 = (uVar1 & 0xfffffffffffffffe) + uVar6;
  if (1 < (long)uVar8) {
    uVar2 = uVar1;
    if ((long)uVar1 <= (long)(uVar6 | 2)) {
      uVar2 = uVar6 | 2;
    }
    memset((void *)((long)__s + uVar6 * 8),0,(uVar2 + ~uVar6) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if ((long)uVar1 < (long)uVar9) {
    memset((void *)((long)__s + uVar1 * 8),0,((long)uVar8 % 2) * 8);
  }
  local_88 = __s;
  lStack_80 = lVar7;
  local_78 = lVar5;
  lStack_70 = lVar5;
  (**(code **)(**(long **)(param_3 + 8) + 0x18))
            (*(long **)(param_3 + 8),&local_88,0,0,*(int *)(param_3 + 0x10) * 6,
             *(int *)(param_3 + 0x14) * 6);
  FUN_009c96b8(param_1,&local_a8);
  return;
}


// ==== 014c99c8  FUN_014c99c8  size=44

void FUN_014c99c8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0196e2f8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 014c99f4  FUN_014c99f4  size=24

void FUN_014c99f4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0196e2f8;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 014c9a0c  FUN_014c9a0c  size=352

void FUN_014c9a0c(undefined1 param_1 [16],double param_2,long param_3,int *param_4,int *param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  lVar6 = *(long *)(param_3 + 0x10);
  uVar7 = (ulong)*param_4;
  lVar3 = *(long *)(lVar6 + 8);
  dVar11 = 0.0;
  uVar4 = (*(long *)(lVar6 + 0x10) - lVar3 >> 5) * -0x5555555555555555;
  if (uVar7 <= uVar4 && uVar4 - uVar7 != 0) {
    iVar2 = *param_5;
    lVar8 = uVar7 * 0x60;
    dVar11 = 0.0;
    uVar4 = uVar7;
    do {
      plVar1 = (long *)(lVar3 + lVar8);
      dVar9 = (double)FUN_014c6764(*plVar1);
      lVar3 = *plVar1;
      param_2 = param_2 * (param_2 * *(double *)(lVar3 + 0x20) + *(double *)(lVar3 + 0x10) * dVar9)
                + (param_2 * *(double *)(lVar3 + 0x18) + *(double *)(lVar3 + 8) * dVar9) * dVar9;
      plVar1[2] = (long)param_2;
      if (plVar1[1] == 0) {
        dVar9 = param_2 * 0.5;
      }
      else {
        dVar9 = *(double *)(plVar1[1] + 0x28);
        param_2 = param_2 / dVar9;
        if (4.0 <= param_2) {
          param_2 = 0.6666666666666666;
        }
        else {
          dVar10 = param_2 * -0.25 + 1.0;
          param_2 = (1.0 - dVar10 * dVar10 * dVar10) * 0.6666666666666666;
        }
        dVar9 = dVar9 * param_2 * *(double *)(lVar3 + 0x50);
      }
      lVar3 = *(long *)(lVar6 + 8);
      uVar4 = uVar4 + (long)iVar2;
      dVar11 = dVar11 + dVar9;
      lVar8 = lVar8 + (long)iVar2 * 0x60;
      uVar5 = (*(long *)(lVar6 + 0x10) - lVar3 >> 5) * -0x5555555555555555;
    } while (uVar4 <= uVar5 && uVar5 - uVar4 != 0);
  }
  *(double *)(*(long *)(param_3 + 8) + uVar7 * 8) = dVar11;
  return;
}


// ==== 014c9b6c  FUN_014c9b6c  size=72

long FUN_014c9b6c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper49FixedLandmarkReprojectionErrorTerm_ImuFromMapTmplIdEENS3_22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS9_8RowMajorEEEEEEEENS2_IJS8_EEENS2_IJNS_6params5ParamINSG_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSH_INSG_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSH_INSG_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper49FixedLandmarkReprojectionErrorTerm_ImuFromMapTmplIdEENS3_22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS9_8RowMajorEEEEEEEENS2_IJS8_EEENS2_IJNS_6params5ParamINSG_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSH_INSG_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSH_INSG_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 014c9bb4  FUN_014c9bb4  size=12

undefined ** FUN_014c9bb4(void)

{
  return &PTR_PTR_0196e358;
}


// ==== 014c9bc0  FUN_014c9bc0  size=44

void FUN_014c9bc0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0196e378;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 014c9bec  FUN_014c9bec  size=24

void FUN_014c9bec(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0196e378;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 014c9c04  FUN_014c9c04  size=416

void FUN_014c9c04(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  undefined1 *local_a0;
  long lStack_98;
  
  lVar6 = *(long *)(param_1 + 0x10);
  uVar7 = (ulong)*param_2;
  lVar3 = *(long *)(lVar6 + 8);
  dVar11 = 0.0;
  uVar4 = (*(long *)(lVar6 + 0x10) - lVar3 >> 5) * -0x5555555555555555;
  if (uVar7 <= uVar4 && uVar4 - uVar7 != 0) {
    iVar2 = *param_3;
    lVar8 = uVar7 * 0x60;
    dVar11 = 0.0;
    uVar4 = uVar7;
    do {
      plVar1 = (long *)(lVar3 + lVar8);
      FUN_00c76c7c(&local_100,*(undefined8 *)(*plVar1 + 0x120),*plVar1 + 0x128,0,0);
      lStack_98 = *plVar1;
      local_a0 = (undefined1 *)&local_100;
      FUN_014c7764(&local_a0,&local_d0);
      dVar10 = dStack_c8 * dStack_f8 + local_100 * local_d0 + local_f0 * local_c0 +
               dStack_e8 * dStack_b8 + local_e0 * local_b0 + dStack_d8 * dStack_a8;
      plVar1[2] = (long)dVar10;
      if (plVar1[1] == 0) {
        dVar9 = dVar10 * 0.5;
      }
      else {
        dVar9 = *(double *)(plVar1[1] + 0x28);
        if (4.0 <= dVar10 / dVar9) {
          dVar9 = dVar9 * 0.6666666666666666;
        }
        else {
          dVar10 = (dVar10 / dVar9) * -0.25 + 1.0;
          dVar9 = dVar9 * (1.0 - dVar10 * dVar10 * dVar10) * 0.6666666666666666;
        }
      }
      lVar3 = *(long *)(lVar6 + 8);
      uVar4 = uVar4 + (long)iVar2;
      dVar11 = dVar11 + dVar9;
      lVar8 = lVar8 + (long)iVar2 * 0x60;
      uVar5 = (*(long *)(lVar6 + 0x10) - lVar3 >> 5) * -0x5555555555555555;
    } while (uVar4 <= uVar5 && uVar5 - uVar4 != 0);
  }
  *(double *)(*(long *)(param_1 + 8) + uVar7 * 8) = dVar11;
  return;
}


// ==== 014c9da4  FUN_014c9da4  size=72

long FUN_014c9da4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS7_8RowMajorEEEEEEEENS2_IJS6_EEENS2_IJNS_6params5ParamINSE_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSF_INSE_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSF_INSE_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN5viper22PriorErrorTermTmplToonINS3_16PoseVariableTmplIdEEdN4TooN6MatrixILi6ELi6EdNS7_8RowMajorEEEEEEEENS2_IJS6_EEENS2_IJNS_6params5ParamINSE_12LossFunctionENS_16ScaledMEstimatorINS_4loss14TukeysBiweightILi20000EdEENS_18variance_estimator6MedianEdEEEENSF_INSE_19TrustRegionStrategyENS3_12_GLOBAL__N_128LevenbergMarquardtMultiStratEEENSF_INSE_8ProfilerEN4bolt8analyzer6detail10NoopTracerEEEEEEE38compute_rho_sum_and_update_m_estimatorEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 014c9dec  FUN_014c9dec  size=12

undefined ** FUN_014c9dec(void)

{
  return &PTR_PTR_0196e3d8;
}


// ==== 014c9df8  FUN_014c9df8  size=468

void FUN_014c9df8(long param_1)

{
  long *plVar1;
  long lVar2;
  void *__src;
  size_t sVar3;
  long lVar4;
  long *plVar5;
  undefined8 *__dest;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  plVar5 = (long *)(param_1 + 0x48);
  __dest = (undefined8 *)*plVar5;
  uVar7 = (ulong)*(int *)(param_1 + 0xa0);
  if ((ulong)((*(long *)(param_1 + 0x58) - (long)__dest >> 5) * -0x5555555555555555) < uVar7) {
    lVar4 = *(long *)(param_1 + 0x50);
    lVar2 = FUN_009b1504(*(undefined8 *)(param_1 + 0x60),uVar7 * 0x60,8);
    sVar3 = *(long *)(param_1 + 0x50) - (long)*(void **)(param_1 + 0x48);
    __dest = (undefined8 *)((lVar2 + (lVar4 - (long)__dest)) - sVar3);
    if (0 < (long)sVar3) {
      memcpy(__dest,*(void **)(param_1 + 0x48),sVar3);
    }
    *(undefined8 **)(param_1 + 0x48) = __dest;
    *(ulong *)(param_1 + 0x58) = lVar2 + uVar7 * 0x60;
  }
  plVar9 = *(long **)(param_1 + 8);
  plVar1 = *(long **)(param_1 + 0x10);
  *(undefined8 **)(param_1 + 0x50) = __dest;
  if (plVar9 != plVar1) {
    do {
      puVar8 = (undefined8 *)*plVar9;
      if (*(char *)(puVar8 + 0xc) == '\0') {
        if (__dest == *(undefined8 **)(param_1 + 0x58)) {
          __src = (void *)*plVar5;
          sVar3 = (long)__dest - (long)__src;
          lVar2 = (long)sVar3 >> 5;
          uVar7 = lVar2 * -0x5555555555555555 + 1;
          if (0x2aaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar5);
          }
          if (uVar7 <= (ulong)(lVar2 * 0x5555555555555556)) {
            uVar7 = lVar2 * 0x5555555555555556;
          }
          if (0x155555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
            uVar7 = 0x2aaaaaaaaaaaaaa;
          }
          if (uVar7 == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x60),uVar7 * 0x60,8);
            __src = *(void **)(param_1 + 0x48);
            sVar3 = *(long *)(param_1 + 0x50) - (long)__src;
          }
          uVar12 = *puVar8;
          uVar11 = puVar8[3];
          uVar10 = puVar8[2];
          puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x20);
          puVar6[1] = puVar8[1];
          *puVar6 = uVar12;
          puVar6[3] = uVar11;
          puVar6[2] = uVar10;
          uVar10 = puVar8[8];
          uVar12 = puVar8[0xb];
          uVar11 = puVar8[10];
          uVar14 = puVar8[5];
          uVar13 = puVar8[4];
          uVar16 = puVar8[7];
          uVar15 = puVar8[6];
          puVar6[9] = puVar8[9];
          puVar6[8] = uVar10;
          puVar6[0xb] = uVar12;
          puVar6[10] = uVar11;
          puVar6[5] = uVar14;
          puVar6[4] = uVar13;
          puVar6[7] = uVar16;
          puVar6[6] = uVar15;
          if (0 < (long)sVar3) {
            memcpy((void *)((long)puVar6 - sVar3),__src,sVar3);
          }
          __dest = puVar6 + 0xc;
          *(void **)(param_1 + 0x48) = (void *)((long)puVar6 - sVar3);
          *(undefined8 **)(param_1 + 0x50) = __dest;
          *(ulong *)(param_1 + 0x58) = lVar4 + uVar7 * 0x60;
        }
        else {
          uVar12 = *puVar8;
          uVar11 = puVar8[3];
          uVar10 = puVar8[2];
          __dest[1] = puVar8[1];
          *__dest = uVar12;
          __dest[3] = uVar11;
          __dest[2] = uVar10;
          uVar12 = puVar8[8];
          uVar11 = puVar8[0xb];
          uVar10 = puVar8[10];
          uVar16 = puVar8[5];
          uVar15 = puVar8[4];
          uVar14 = puVar8[7];
          uVar13 = puVar8[6];
          __dest[9] = puVar8[9];
          __dest[8] = uVar12;
          __dest[0xb] = uVar11;
          __dest[10] = uVar10;
          __dest[5] = uVar16;
          __dest[4] = uVar15;
          __dest[7] = uVar14;
          __dest[6] = uVar13;
          __dest = __dest + 0xc;
          *(undefined8 **)(param_1 + 0x50) = __dest;
        }
      }
      plVar9 = plVar9 + 1;
    } while (plVar1 != plVar9);
  }
  return;
}


// ==== 014c9fcc  FUN_014c9fcc  size=304

void FUN_014c9fcc(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar6 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar6) {
    uVar1 = 0;
    iVar2 = 0;
    lVar3 = 0x60;
    do {
      puVar7 = *(undefined8 **)(lVar6 + uVar1 * 8);
      if (*(char *)(puVar7 + 0xc) == '\0') {
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0x48) + (long)iVar2 * 0x60);
        *puVar7 = *puVar5;
        puVar7[1] = puVar5[1];
        puVar7[2] = puVar5[2];
        puVar7[3] = puVar5[3];
        puVar7[4] = puVar5[4];
        puVar7[5] = puVar5[5];
        puVar7[6] = puVar5[6];
        puVar7[7] = puVar5[7];
        puVar7[8] = puVar5[8];
        puVar7[9] = puVar5[9];
        puVar7[10] = puVar5[10];
        puVar7[0xb] = puVar5[0xb];
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0x48) + (long)iVar2 * 0x60);
        puVar7 = (undefined8 *)(*(long *)(param_1 + 0x28) + lVar3);
        iVar2 = iVar2 + 1;
        puVar7[-0xb] = *puVar5;
        puVar7[-10] = puVar5[1];
        puVar7[-9] = puVar5[2];
        puVar7[-8] = puVar5[3];
        puVar7[-7] = puVar5[4];
        puVar7[-6] = puVar5[5];
        puVar7[-5] = puVar5[6];
        puVar7[-4] = puVar5[7];
        puVar7[-3] = puVar5[8];
        puVar7[-2] = puVar5[9];
        puVar7[-1] = puVar5[10];
        *puVar7 = puVar5[0xb];
        lVar6 = *(long *)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar1 = uVar1 + 1;
      lVar3 = lVar3 + 0x68;
    } while (uVar1 < (ulong)(lVar4 - lVar6 >> 3));
  }
  return;
}


// ==== 014ca0fc  FUN_014ca0fc  size=240

void FUN_014ca0fc(undefined8 *param_1,int *param_2)

{
  ulong uVar1;
  double *pdVar2;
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
  pdVar2 = (double *)((long)__dest + ((long)__n >> 3) * 8);
  *pdVar2 = (double)(long)*param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = pdVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 014ca1ec  FUN_014ca1ec  size=648

void FUN_014ca1ec(undefined8 *param_1)

{
  *(double *)(*(long *)*param_1 + 0x18) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x20) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x28) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x30) = *(double *)(param_1[1] + 8) * 0.0;
  *(undefined8 *)(*(long *)*param_1 + 0x38) = *(undefined8 *)(param_1[1] + 8);
  *(double *)(*(long *)*param_1 + 0x40) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x48) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x50) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x58) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x60) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x68) = *(double *)(param_1[1] + 8) * 0.0;
  *(undefined8 *)(*(long *)*param_1 + 0x70) = *(undefined8 *)(param_1[1] + 8);
  *(double *)(*(long *)*param_1 + 0x78) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x80) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x88) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x90) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x98) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xa0) = *(double *)(param_1[1] + 8) * 0.0;
  *(undefined8 *)(*(long *)*param_1 + 0xa8) = *(undefined8 *)(param_1[1] + 8);
  *(double *)(*(long *)*param_1 + 0xb0) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xb8) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xc0) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 200) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xd0) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xd8) = *(double *)(param_1[1] + 8) * 0.0;
  *(undefined8 *)(*(long *)*param_1 + 0xe0) = *(undefined8 *)(param_1[1] + 8);
  *(double *)(*(long *)*param_1 + 0xe8) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xf0) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0xf8) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x100) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x108) = *(double *)(param_1[1] + 8) * 0.0;
  *(double *)(*(long *)*param_1 + 0x110) = *(double *)(param_1[1] + 8) * 0.0;
  *(undefined8 *)(*(long *)*param_1 + 0x118) = *(undefined8 *)(param_1[1] + 8);
  return;
}


// ==== 014ca6a8  FUN_014ca6a8  size=84

void FUN_014ca6a8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  local_40 = param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_60 = param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  FUN_015956d8(&local_30,&local_50,&local_70);
  return;
}


// ==== 014ca6fc  FUN_014ca6fc  size=84

void FUN_014ca6fc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  local_40 = param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_60 = param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  FUN_01595904(&local_30,&local_50,&local_70);
  return;
}


// ==== 014ca750  FUN_014ca750  size=44

void FUN_014ca750(undefined8 *param_1)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  FUN_01595b90(&local_30);
  return;
}


// ==== 014ca930  FUN_014ca930  size=236

void FUN_014ca930(uint param_1,undefined8 param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_8;
  byte local_7;
  byte local_4 [4];
  
  bVar1 = (byte)param_1;
  if (param_1 < 0x80) {
    pbVar3 = (byte *)((ulong)local_4 | 1);
    pbVar2 = local_4;
    local_4[0] = bVar1;
  }
  else if (param_1 < 0x800) {
    local_8 = (byte)(param_1 >> 6) | 0xc0;
    local_7 = bVar1 & 0x3f | 0x80;
    pbVar3 = (byte *)((ulong)&local_8 | 2);
    pbVar2 = &local_8;
  }
  else if (param_1 >> 0x10 == 0) {
    local_14 = (byte)(param_1 >> 0xc) | 0xe0;
    local_13 = (byte)(param_1 >> 6) & 0x3f | 0x80;
    local_12 = bVar1 & 0x3f | 0x80;
    pbVar3 = (byte *)((ulong)&local_14 | 3);
    pbVar2 = &local_14;
  }
  else {
    if (0x10 < param_1 >> 0x10) {
      return;
    }
    local_18 = (byte)(param_1 >> 0x12) | 0xf0;
    local_17 = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
    local_16 = (byte)(param_1 >> 6) & 0x3f | 0x80;
    local_15 = bVar1 & 0x3f | 0x80;
    pbVar3 = &local_14;
    pbVar2 = &local_18;
  }
  FUN_0143d380(param_2,pbVar2,pbVar3);
  return;
}


// ==== 014cb27c  FUN_014cb27c  size=108

undefined4 * FUN_014cb27c(long param_1)

{
  size_t __size;
  size_t sVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  
  if (-1 < param_1) {
    __size = param_1 + 8;
    puVar3 = (undefined4 *)malloc(__size);
    puVar2 = PTR_io_buf_alloc_cb_019a5a08;
    if (puVar3 != (undefined4 *)0x0) {
      sVar1 = __size;
      if (__size >> 0x20 != 0) {
        sVar1 = 0;
      }
      *puVar3 = 0x1a5a5;
      puVar3[1] = (int)sVar1;
      if (puVar2 != (undefined *)0x0) {
        io_buf_alloc_cb(puVar3,__size);
      }
      return puVar3 + 2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bab6c();
}


// ==== 014cb2e8  FUN_014cb2e8  size=12

void FUN_014cb2e8(long param_1)

{
  FUN_014cb158(param_1 + -8,1);
  return;
}


// ==== 014cb2f4  FUN_014cb2f4  size=12

void FUN_014cb2f4(undefined8 param_1,undefined8 param_2)

{
  FUN_014cb158(param_2,2);
  return;
}


// ==== 014cb300  FUN_014cb300  size=188

void FUN_014cb300(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  undefined *puVar1;
  ulong uVar2;
  size_t sVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong __size;
  
  if (-1 < param_1) {
    __size = param_1 + 0x27U & 0xfffffffffffffff8;
    if (((__size != 0) && (uVar2 = FUN_006ba778(), (uVar2 & 1) != 0)) &&
       (sVar3 = nallocx(__size,0), sVar3 != 0)) {
      __size = sVar3;
    }
    pvVar4 = malloc(__size);
    puVar1 = PTR_io_buf_alloc_cb_019a5a08;
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + (__size - 0x20));
      *puVar5 = 0;
      *(undefined2 *)((long)pvVar4 + (__size - 4)) = 0;
      *(undefined1 *)((long)pvVar4 + (__size - 2)) = 0;
      *(undefined8 *)((long)pvVar4 + (__size - 0x18)) = 0;
      *(undefined8 *)((long)pvVar4 + (__size - 0x10)) = 0;
      *(undefined4 *)((long)pvVar4 + (__size - 8)) = 1;
      *param_4 = (long)puVar5 - (long)pvVar4;
      *param_3 = puVar5;
      *(ulong *)((long)pvVar4 + (__size - 0x18)) = __size;
      if (puVar1 != (undefined *)0x0) {
        io_buf_alloc_cb(pvVar4,__size);
      }
      *param_2 = pvVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bab6c();
}


// ==== 014cb3bc  FUN_014cb3bc  size=204

void FUN_014cb3bc(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  
  if ((long)param_2 < 0) {
LAB_014cb484:
                    /* WARNING: Subroutine does not return */
    FUN_006bab6c();
  }
  if (param_2 < 0x401) {
    FUN_014cb488(param_1,param_2);
    return;
  }
  uVar1 = FUN_006ba778();
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_006ba778();
    uVar1 = param_2;
    if (((uVar2 & 1) != 0) && (uVar2 = nallocx(param_2,0), uVar2 != 0)) {
      uVar1 = uVar2;
    }
    if (uVar1 < (param_2 + 0x27 & 0xfffffffffffffff8)) {
      pvVar3 = malloc(uVar1);
      if (pvVar3 != (void *)0x0) {
        FUN_014cb654(param_1,pvVar3,uVar1,0,0,0,uVar1,1,1);
        return;
      }
      goto LAB_014cb484;
    }
  }
  FUN_014cb55c(param_1,param_2);
  return;
}


// ==== 014cb488  FUN_014cb488  size=212

void FUN_014cb488(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong __size;
  
  if (-1 < param_2) {
    __size = param_2 + 0x60;
    uVar3 = FUN_006ba778();
    if (((uVar3 & 1) != 0) && (uVar3 = nallocx(__size,0), uVar3 != 0)) {
      __size = uVar3;
    }
    puVar4 = (undefined4 *)malloc(__size);
    puVar2 = PTR_FUN_019a5a10;
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = __size;
      if (__size >> 0x20 != 0) {
        uVar3 = 0;
      }
      *puVar4 = 0x3a5a5;
      puVar4[1] = (int)uVar3;
      *(undefined **)(puVar4 + 0x10) = puVar2;
      puVar2 = PTR_io_buf_alloc_cb_019a5a08;
      *(undefined4 **)(puVar4 + 0x12) = puVar4;
      *(undefined8 *)(puVar4 + 0x14) = 0;
      *(undefined2 *)(puVar4 + 0x17) = 0;
      *(undefined1 *)((long)puVar4 + 0x5e) = 0;
      puVar4[0x16] = 1;
      if (puVar2 != (undefined *)0x0) {
        io_buf_alloc_cb(puVar4,__size);
      }
      puVar1 = puVar4 + 2;
      *(ulong *)(puVar4 + 0xc) = __size - 0x60;
      *(undefined4 **)(puVar4 + 0xe) = puVar4 + 0x10;
      *(undefined4 **)(puVar4 + 2) = puVar1;
      *(undefined4 **)(puVar4 + 4) = puVar1;
      *(undefined4 **)(puVar4 + 6) = puVar4 + 0x18;
      *(undefined4 **)(puVar4 + 8) = puVar4 + 0x18;
      *(undefined8 *)(puVar4 + 10) = 0;
      *param_1 = puVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bab6c();
}


// ==== 014cb55c  FUN_014cb55c  size=184

void FUN_014cb55c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong local_38;
  
  puVar3 = (undefined8 *)malloc(0x40);
  puVar2 = PTR_io_buf_alloc_cb_019a5a08;
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 0x400001a5a5;
    if (puVar2 != (undefined *)0x0) {
      io_buf_alloc_cb(puVar3,0x40);
    }
    puVar1 = puVar3 + 1;
    puVar3[1] = puVar1;
    puVar3[2] = puVar1;
    puVar3[4] = 0;
    puVar3[3] = 0;
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[7] = 0;
                    /* try { // try from 014cb5d0 to 014cb5db has its CatchHandler @ 014cb614 */
    FUN_014cb300(param_2,puVar3 + 4,&local_38,puVar3 + 6);
    uVar4 = puVar3[7];
    uVar5 = puVar3[4];
    *param_1 = puVar1;
    puVar3[3] = uVar5;
    puVar3[7] = uVar4 & 3 | local_38;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bab6c();
}


// ==== 014cb62c  FUN_014cb62c  size=40

void FUN_014cb62c(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *param_2;
  *param_2 = 0;
  plVar2 = *(long **)(lVar1 + 8);
  **(long **)(param_1 + 8) = lVar1;
  *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_1 + 8);
  *plVar2 = param_1;
  *(long **)(param_1 + 8) = plVar2;
  return;
}


// ==== 014cb654  FUN_014cb654  size=292

void FUN_014cb654(undefined8 *param_1,void *param_2,ulong param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,undefined8 param_8,int param_9)

{
  undefined4 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  
  if ((long)param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006bab6c();
  }
  uVar3 = FUN_006ba778();
  if ((uVar3 & 1) == 0) {
    uVar3 = 0x60;
  }
  else {
    uVar4 = nallocx(0x60,0);
    uVar3 = 0x60;
    if (uVar4 != 0) {
      uVar3 = uVar4;
    }
  }
  puVar5 = (undefined4 *)malloc(uVar3);
  if (puVar5 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014cb774 to 014cb777 has its CatchHandler @ 014cb778 */
    FUN_006bab6c();
  }
  uVar4 = uVar3;
  if (uVar3 >> 0x20 != 0) {
    uVar4 = 0;
  }
  *puVar5 = 0x5a5a5;
  puVar5[1] = (int)uVar4;
  *(long *)(puVar5 + 0x10) = param_6;
  *(undefined2 *)(puVar5 + 0x17) = 0x100;
  *(long *)(puVar5 + 0x12) = param_7;
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined1 *)((long)puVar5 + 0x5e) = 0;
  puVar5[0x16] = 1;
  puVar2 = PTR_io_buf_alloc_cb_019a5a08;
  puVar1 = puVar5 + 2;
  *(undefined4 **)(puVar5 + 2) = puVar1;
  *(undefined4 **)(puVar5 + 4) = puVar1;
  *(long *)(puVar5 + 6) = (long)param_2 + param_4;
  *(void **)(puVar5 + 8) = param_2;
  *(undefined8 *)(puVar5 + 10) = param_5;
  *(ulong *)(puVar5 + 0xc) = param_3;
  *(undefined4 **)(puVar5 + 0xe) = puVar5 + 0x10;
  *param_1 = puVar1;
  if ((((puVar2 != (undefined *)0x0) && (io_buf_alloc_cb(puVar5,uVar3), param_6 == 0)) &&
      (param_7 != 0)) && (param_9 == 1)) {
    io_buf_alloc_cb(param_2,param_3);
  }
  return;
}


// ==== 014cb7ac  FUN_014cb7ac  size=24

void FUN_014cb7ac(long param_1,undefined8 param_2,long param_3,long param_4)

{
  *(long *)param_1 = param_1;
  *(long *)(param_1 + 8) = param_1;
  *(long *)(param_1 + 0x10) = param_3;
  *(long *)(param_1 + 0x18) = param_3;
  *(long *)(param_1 + 0x20) = param_4 - param_3;
  *(long *)(param_1 + 0x28) = param_4 - param_3;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 014cb7c4  FUN_014cb7c4  size=20

void FUN_014cb7c4(long param_1)

{
  *(long *)param_1 = param_1;
  *(long *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 014cb7d8  FUN_014cb7d8  size=220

void FUN_014cb7d8(long *param_1)

{
  void *__ptr;
  char cVar1;
  uint uVar2;
  long *plVar3;
  
  plVar3 = (long *)*param_1;
  while (plVar3 != param_1) {
    *(long *)(*plVar3 + 8) = plVar3[1];
    *(long *)plVar3[1] = *plVar3;
    *plVar3 = (long)plVar3;
    plVar3[1] = (long)plVar3;
    FUN_014cb7d8(plVar3);
    FUN_014cb158(plVar3 + -1,1);
    plVar3 = (long *)*param_1;
  }
  __ptr = (void *)(param_1[6] & 0xfffffffffffffffc);
  if ((__ptr != (void *)0x0) &&
     (((uint)*(undefined8 *)((long)__ptr + 0x18) < 2 ||
      (uVar2 = FUN_0192a7f0(0xffffffff), uVar2 < 2)))) {
    cVar1 = *(char *)((long)__ptr + 0x1d);
    FUN_014cbc44(param_1);
    if ((*(byte *)(param_1 + 6) & 1) != 0) {
      free(__ptr);
      return;
    }
    if ((cVar1 != '\0') && (*(char *)((long)__ptr + 0x1d) != '\0')) {
      FUN_014cb158((long)__ptr + -0x40,4);
      return;
    }
  }
  return;
}


// ==== 014cb8b4  FUN_014cb8b4  size=36

bool FUN_014cb8b4(long *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = param_1;
  do {
    plVar1 = plVar2 + 4;
    if (*plVar1 != 0) break;
    plVar2 = (long *)*plVar2;
  } while (plVar2 != param_1);
  return *plVar1 == 0;
}


// ==== 014cb8d8  FUN_014cb8d8  size=44

long FUN_014cb8d8(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1[4];
  for (plVar2 = (long *)*param_1; plVar2 != param_1; plVar2 = (long *)*plVar2) {
    lVar1 = plVar2[4] + lVar1;
  }
  return lVar1;
}


// ==== 014cb904  FUN_014cb904  size=156

void FUN_014cb904(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar2 = *(ulong *)(param_2 + 0x30) & 0xfffffffffffffffc;
  if (uVar2 != 0) {
    FUN_0192a7f0(1,uVar2 + 0x18);
  }
  puVar4 = (undefined8 *)malloc(0x40);
  puVar3 = PTR_io_buf_alloc_cb_019a5a08;
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = 0x400001a5a5;
    if (puVar3 != (undefined *)0x0) {
      io_buf_alloc_cb(puVar4,0x40);
    }
    uVar5 = *(undefined8 *)(param_2 + 0x30);
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    puVar1 = puVar4 + 1;
    puVar4[1] = puVar1;
    puVar4[2] = puVar1;
    puVar4[7] = uVar5;
    puVar4[4] = uVar7;
    puVar4[3] = uVar6;
    puVar4[6] = uVar9;
    puVar4[5] = uVar8;
    *param_1 = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bab6c();
}


// ==== 014cb9a0  FUN_014cb9a0  size=212

void FUN_014cb9a0(long param_1)

{
  void *__ptr;
  void *__src;
  long lVar1;
  char cVar2;
  uint uVar3;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  long local_38;
  
  FUN_014cb300(*(undefined8 *)(param_1 + 0x28),&local_38,&local_40,auStack_48);
  __src = *(void **)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  if (*(size_t *)(param_1 + 0x20) != 0) {
    memcpy((void *)((long)__src + (local_38 - lVar1)),__src,*(size_t *)(param_1 + 0x20));
  }
  __ptr = (void *)(*(ulong *)(param_1 + 0x30) & 0xfffffffffffffffc);
  if (__ptr != (void *)0x0) {
    if (((uint)*(undefined8 *)((long)__ptr + 0x18) < 2) ||
       (uVar3 = FUN_0192a7f0(0xffffffff), uVar3 < 2)) {
      cVar2 = *(char *)((long)__ptr + 0x1d);
      FUN_014cbc44(param_1);
      if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
        if ((cVar2 != '\0') && (*(char *)((long)__ptr + 0x1d) != '\0')) {
          FUN_014cb158((long)__ptr + -0x40,4);
        }
      }
      else {
        free(__ptr);
      }
    }
  }
  *(undefined8 *)(param_1 + 0x30) = local_40;
  *(long *)(param_1 + 0x10) = (long)__src + (local_38 - lVar1);
  *(long *)(param_1 + 0x18) = local_38;
  return;
}


// ==== 014cba74  FUN_014cba74  size=124

void FUN_014cba74(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = param_1;
  while (((uVar2 = plVar5[6] & 0xfffffffffffffffc, uVar2 != 0 && (*(char *)(uVar2 + 0x1c) == '\0'))
         && ((uint)*(undefined8 *)(uVar2 + 0x18) < 2))) {
    plVar5 = (long *)*plVar5;
    if (plVar5 == param_1) {
      return;
    }
  }
  lVar4 = 0;
  plVar5 = param_1;
  do {
    plVar1 = plVar5 + 4;
    plVar5 = (long *)*plVar5;
    lVar4 = *plVar1 + lVar4;
  } while (plVar5 != param_1);
  lVar3 = param_1[1];
  FUN_014cbaf0(param_1,param_1[2] - param_1[3],lVar4,param_1,
               (*(long *)(lVar3 + 0x18) + *(long *)(lVar3 + 0x28)) -
               (*(long *)(lVar3 + 0x10) + *(long *)(lVar3 + 0x20)));
  return;
}


// ==== 014cbaf0  FUN_014cbaf0  size=340

void FUN_014cbaf0(long *param_1,long param_2,long param_3,long *param_4,long param_5)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  long local_58;
  long lStack_50;
  long local_48;
  
  FUN_014cb300(param_3 + param_2 + param_5,&local_48,&lStack_50,&local_58);
  pvVar1 = (void *)(local_48 + param_2);
  pvVar5 = pvVar1;
  plVar6 = param_1;
  do {
    if (plVar6[4] != 0) {
      memcpy(pvVar5,(void *)plVar6[2],plVar6[4]);
      pvVar5 = (void *)((long)pvVar5 + plVar6[4]);
    }
    plVar6 = (long *)*plVar6;
  } while (plVar6 != param_4);
  pvVar5 = (void *)(param_1[6] & 0xfffffffffffffffc);
  if (pvVar5 != (void *)0x0) {
    if (((uint)*(undefined8 *)((long)pvVar5 + 0x18) < 2) ||
       (uVar3 = FUN_0192a7f0(0xffffffff), uVar3 < 2)) {
      cVar2 = *(char *)((long)pvVar5 + 0x1d);
      FUN_014cbc44(param_1);
      if ((*(byte *)(param_1 + 6) & 1) == 0) {
        if ((cVar2 != '\0') && (*(char *)((long)pvVar5 + 0x1d) != '\0')) {
          FUN_014cb158((long)pvVar5 + -0x40,4);
        }
      }
      else {
        free(pvVar5);
      }
    }
  }
  plVar6 = (long *)*param_1;
  param_1[5] = local_58;
  param_1[6] = lStack_50;
  param_1[4] = param_3;
  param_1[2] = (long)pvVar1;
  param_1[3] = local_48;
  if (plVar6 != param_1) {
    plVar4 = (long *)param_4[1];
    *(long *)plVar6[1] = *plVar4;
    *(long *)(*plVar4 + 8) = plVar6[1];
    plVar6[1] = (long)plVar4;
    *plVar4 = (long)plVar6;
    FUN_014cb7d8(plVar6);
    FUN_014cb158(plVar6 + -1,1);
  }
  return;
}


// ==== 014cbc44  FUN_014cbc44  size=216

void FUN_014cbc44(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  void *__ptr;
  
  puVar2 = (undefined8 *)(*(ulong *)(param_1 + 0x30) & 0xfffffffffffffffc);
  plVar3 = (long *)puVar2[2];
  puVar2[2] = 0;
  if ((code *)*puVar2 == (code *)0x0) {
    uVar4 = puVar2[1];
    if (uVar4 == 0) {
      __ptr = *(void **)(param_1 + 0x18);
    }
    else {
      if (PTR_io_buf_free_cb_019a5a00 != (undefined *)0x0) {
        io_buf_free_cb(*(void **)(param_1 + 0x18),uVar4);
      }
      __ptr = *(void **)(param_1 + 0x18);
      uVar1 = FUN_008f6e28();
      if ((uVar1 & 1) != 0) {
        sdallocx(__ptr,uVar4,0);
        goto LAB_014cbcd0;
      }
    }
    free(__ptr);
  }
  else {
                    /* try { // try from 014cbc78 to 014cbc7b has its CatchHandler @ 014cbd1c */
    (*(code *)*puVar2)(*(undefined8 *)(param_1 + 0x18),puVar2[1]);
  }
LAB_014cbcd0:
  if (plVar3 != (long *)0x0) {
    *(undefined8 *)(plVar3[1] + 0x10) = 0;
    do {
      plVar5 = (long *)plVar3[2];
      (**(code **)(*plVar3 + 0x10))(plVar3);
      (**(code **)(*plVar3 + 8))(plVar3);
      plVar3 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


// ==== 014cbd20  FUN_014cbd20  size=628

void FUN_014cbd20(long param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  void *__dest;
  void *pvVar10;
  ulong uVar11;
  
  uVar8 = *(ulong *)(param_1 + 0x20);
  if (((CARRY8(uVar8,param_2)) ||
      (uVar7 = uVar8 + param_2 + param_3, CARRY8(uVar8 + param_2,param_3))) || ((long)uVar7 < 0))
  goto LAB_014cbf60;
  pvVar10 = *(void **)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  uVar11 = (long)pvVar10 - lVar2;
  if (param_3 + param_2 <= (uVar11 - ((long)pvVar10 + uVar8)) + lVar2 + *(long *)(param_1 + 0x28)) {
    __dest = (void *)(lVar2 + param_2);
    memmove(__dest,pvVar10,uVar8);
    goto LAB_014cbf20;
  }
  plVar1 = (long *)(*(ulong *)(param_1 + 0x30) & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    bVar4 = false;
LAB_014cbe5c:
    uVar8 = uVar7 + 0x27 & 0xfffffffffffffff8;
    if (((uVar8 != 0) && (uVar7 = FUN_006ba778(), (uVar7 & 1) != 0)) &&
       (sVar6 = nallocx(uVar8,0), sVar6 != 0)) {
      uVar8 = sVar6;
    }
    pvVar10 = malloc(uVar8);
    if (pvVar10 == (void *)0x0) {
LAB_014cbf60:
                    /* WARNING: Subroutine does not return */
      FUN_006bab6c();
    }
    if (*(size_t *)(param_1 + 0x20) != 0) {
      memcpy((void *)((long)pvVar10 + param_2),*(void **)(param_1 + 0x10),
             *(size_t *)(param_1 + 0x20));
    }
    uVar11 = param_2;
    if (3 < *(ulong *)(param_1 + 0x30)) {
      FUN_014cbc44(param_1);
    }
  }
  else {
    bVar4 = *(char *)((long)plVar1 + 0x1d) != '\0';
    if (((*plVar1 != 0) || (uVar8 == 0)) || (uVar11 < param_2)) goto LAB_014cbe5c;
    lVar2 = (uVar11 - param_2) + uVar7;
    if (lVar2 < 0) goto LAB_014cbf60;
    uVar8 = lVar2 + 0x27U & 0xfffffffffffffff8;
    if (((uVar8 != 0) && (uVar5 = FUN_006ba778(), (uVar5 & 1) != 0)) &&
       (sVar6 = nallocx(uVar8,0), sVar6 != 0)) {
      uVar8 = sVar6;
    }
    uVar5 = FUN_006ba7f8();
    if ((uVar5 & 1) != 0) {
      if (((uVar11 - param_2) * 4 <= uVar7) && (0xfff < *(long *)(param_1 + 0x28) + 0x20U)) {
        pvVar10 = *(void **)(param_1 + 0x18);
        sVar6 = xallocx(pvVar10,uVar8,0,0);
        puVar3 = PTR_io_buf_alloc_cb_019a5a08;
        if (sVar6 == uVar8) {
          if (PTR_io_buf_free_cb_019a5a00 == (undefined *)0x0) {
            plVar1[1] = uVar8;
          }
          else {
            io_buf_free_cb(pvVar10,plVar1[1]);
            puVar3 = PTR_io_buf_alloc_cb_019a5a08;
            plVar1[1] = uVar8;
          }
          if (puVar3 != (undefined *)0x0) {
            io_buf_alloc_cb(pvVar10,uVar8);
          }
          if (pvVar10 != (void *)0x0) goto LAB_014cbec0;
        }
      }
      goto LAB_014cbe5c;
    }
    if (*(ulong *)(param_1 + 0x20) < (*(long *)(param_1 + 0x28) - *(ulong *)(param_1 + 0x20)) * 2)
    goto LAB_014cbe5c;
    pvVar10 = realloc(*(void **)(param_1 + 0x18),uVar8);
    if (pvVar10 == (void *)0x0) goto LAB_014cbf60;
  }
LAB_014cbec0:
  puVar9 = (undefined8 *)((long)pvVar10 + (uVar8 - 0x20));
  *puVar9 = 0;
  *(undefined2 *)((long)pvVar10 + (uVar8 - 4)) = 0;
  *(undefined1 *)((long)pvVar10 + (uVar8 - 2)) = 0;
  *(undefined8 *)((long)pvVar10 + (uVar8 - 0x18)) = 0;
  *(undefined8 *)((long)pvVar10 + (uVar8 - 0x10)) = 0;
  *(undefined4 *)((long)pvVar10 + (uVar8 - 8)) = 1;
  uVar8 = *(ulong *)(param_1 + 0x30);
  if ((uVar8 & 1) == 0) {
    if ((bVar4) && (*(char *)((uVar8 & 0xfffffffffffffffc) + 0x1d) != '\0')) {
      FUN_014cb158((uVar8 & 0xfffffffffffffffc) - 0x40,4);
    }
  }
  else if ((void *)(uVar8 & 0xfffffffffffffffc) != (void *)0x0) {
    free((void *)(uVar8 & 0xfffffffffffffffc));
  }
  *(long *)(param_1 + 0x28) = (long)puVar9 - (long)pvVar10;
  *(undefined8 **)(param_1 + 0x30) = puVar9;
  __dest = (void *)((long)pvVar10 + uVar11);
  *(void **)(param_1 + 0x18) = pvVar10;
LAB_014cbf20:
  *(void **)(param_1 + 0x10) = __dest;
  return;
}


// ==== 014cbf94  FUN_014cbf94  size=24

void FUN_014cbf94(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  *param_1 = param_2;
  param_1[1] = param_2;
  lVar1 = *(long *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x20);
  param_1[2] = lVar1;
  param_1[3] = lVar1 + lVar2;
  return;
}


// ==== 014cbfac  FUN_014cbfac  size=12

void FUN_014cbfac(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 014cc034  FUN_014cc034  size=48

void FUN_014cc034(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 **)(param_1 + 0x20) = param_1 + 0x28;
  param_1[0x38] = 1;
  return;
}


// ==== 014cc064  FUN_014cc064  size=172

void FUN_014cc064(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x18) != *plVar2) {
    lVar3 = *plVar2 - *(long *)(param_1 + 0x18);
    lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 8);
    *(long *)(lVar1 + 0x20) = *(long *)(lVar1 + 0x20) + lVar3;
    plVar2 = *(long **)(param_1 + 0x20);
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar3;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + lVar3;
  }
  if (plVar2 != (long *)(param_1 + 0x28)) {
    *(long *)(param_1 + 0x28) = *plVar2;
    *(long *)(param_1 + 0x30) = plVar2[1];
    *(char *)(param_1 + 0x38) = (char)plVar2[2];
    *plVar2 = 0;
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 2) = 0;
    *(long **)(param_1 + 0x20) = (long *)(param_1 + 0x28);
  }
  lVar1 = *(long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar1 != 0) {
    FUN_014cb7d8(lVar1);
    FUN_014cb2e8(lVar1);
    return;
  }
  return;
}


// ==== 014cc110  FUN_014cc110  size=156

void FUN_014cc110(long param_1,void *param_2,ulong param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if ((lVar2 != 0) && (param_3 <= (ulong)(*(long *)(lVar2 + 0x10) - *(long *)(lVar2 + 0x18)))) {
    memcpy((void *)(*(long *)(lVar2 + 0x10) - param_3),param_2,param_3);
    lVar2 = *(long *)(param_1 + 0x10);
    *(ulong *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) - param_3;
    *(ulong *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + param_3;
    *(ulong *)(param_1 + 8) = *(long *)(param_1 + 8) + param_3;
    return;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 014cc188 to 014cc193 has its CatchHandler @ 014cc1ac */
  FUN_014cc1c0(uVar1,"Not enough room to prepend");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_019a5a18,PTR_FUN_019a5a20);
}


// ==== 014cc1c0  FUN_014cc1c0  size=48

void FUN_014cc1c0(long *param_1)

{
  FUN_019114c0();
  *param_1 = (long)(PTR_DAT_019a5a28 + 0x10);
  return;
}


// ==== 014cc1f0  FUN_014cc1f0  size=324

void FUN_014cc1f0(char *param_1,long *param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  if (*param_2 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x18) != **(long **)(param_1 + 0x20)) {
    lVar5 = **(long **)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
    *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x20) =
         *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x20) + lVar5;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar5;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + lVar5;
  }
  if (*param_1 != '\0') {
                    /* try { // try from 014cc264 to 014cc28f has its CatchHandler @ 014cc334 */
    lVar5 = FUN_014cb8d8(*param_2);
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar5;
  }
  FUN_014cc3c0(param_1 + 0x10,param_2,param_3 & 1);
  if ((param_4 & 1) != 0) {
    FUN_014cc518(param_1);
  }
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == 0) {
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
    param_1[0x44] = '\0';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
  }
  else {
    lVar6 = *(long *)(param_1 + 0x40);
    if (lVar6 != *(long *)(lVar5 + 8)) {
      param_1[0x40] = '\0';
      param_1[0x41] = '\0';
      param_1[0x42] = '\0';
      param_1[0x43] = '\0';
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      lVar6 = *(long *)(lVar5 + 8);
    }
    uVar1 = *(ulong *)(lVar6 + 0x30) & 0xfffffffffffffffc;
    if (((uVar1 != 0) && (*(char *)(uVar1 + 0x1c) == '\0')) &&
       ((uint)*(undefined8 *)(uVar1 + 0x18) < 2)) {
      lVar5 = *(long *)(lVar6 + 0x10) + *(long *)(lVar6 + 0x20);
      *(long *)(param_1 + 0x18) = lVar5;
      lVar2 = *(long *)(lVar6 + 0x10);
      lVar4 = *(long *)(lVar6 + 0x18);
      lVar3 = *(long *)(lVar6 + 0x20);
      lVar6 = *(long *)(lVar6 + 0x28);
      plVar8 = *(long **)(param_1 + 0x20);
      *plVar8 = lVar5;
      plVar8[1] = lVar5 + ((lVar4 + lVar6) - (lVar2 + lVar3));
      return;
    }
  }
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  *puVar7 = 0;
  puVar7[1] = 0;
  return;
}


// ==== 014cc3c0  FUN_014cc3c0  size=344

void FUN_014cc3c0(long *param_1,long *param_2,ulong param_3)

{
  long *plVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  ulong __n;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  if (*param_1 == 0) {
    lVar5 = *param_2;
    *param_2 = 0;
    lVar4 = *param_1;
    *param_1 = lVar5;
    if (lVar4 != 0) {
      FUN_014cb7d8(lVar4);
      FUN_014cb2e8(lVar4);
      return;
    }
  }
  else {
    puVar6 = *(undefined8 **)(*param_1 + 8);
    if (((((param_3 & 1) != 0) && (uVar7 = puVar6[6] & 0xfffffffffffffffc, uVar7 != 0)) &&
        (*(char *)(uVar7 + 0x1c) == '\0')) &&
       (((uint)*(undefined8 *)(uVar7 + 0x18) < 2 &&
        (plVar3 = (long *)*param_2, plVar3 != (long *)0x0)))) {
      uVar7 = 0x1000;
      do {
        __n = plVar3[4];
        if ((uVar7 < __n) ||
           ((ulong)((puVar6[3] + puVar6[5]) - (long)(puVar6[2] + puVar6[4])) < __n)) break;
        if (__n != 0) {
          memcpy((void *)(puVar6[2] + puVar6[4]),(void *)plVar3[2],__n);
          puVar6[4] = puVar6[4] + __n;
          plVar3 = (long *)*param_2;
          uVar7 = uVar7 - __n;
        }
        plVar1 = (long *)*plVar3;
        plVar1[1] = plVar3[1];
        bVar2 = plVar1 != plVar3;
        *(long *)plVar3[1] = *plVar3;
        *plVar3 = (long)plVar3;
        plVar3[1] = (long)plVar3;
        lVar5 = *param_2;
        plVar3 = (long *)0x0;
        if (bVar2) {
          plVar3 = plVar1;
        }
        *param_2 = (long)plVar3;
        if (lVar5 != 0) {
          FUN_014cb7d8(lVar5);
          FUN_014cb2e8(lVar5);
          plVar3 = (long *)*param_2;
        }
      } while (plVar3 != (long *)0x0);
    }
    if (*param_2 != 0) {
      FUN_014cb62c(*puVar6,param_2);
      return;
    }
  }
  return;
}


// ==== 014cc518  FUN_014cc518  size=548

/* WARNING: Removing unreachable block (ram,0x014cc6f0) */

void FUN_014cc518(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long local_40;
  long *local_38;
  long *local_18;
  
  if ((((*(long *)(param_1 + 0x40) != 0) &&
       (uVar8 = *(ulong *)(*(long *)(param_1 + 0x40) + 0x30) & 0xfffffffffffffffc, uVar8 != 0)) &&
      (*(char *)(uVar8 + 0x1c) == '\0')) && ((uint)*(undefined8 *)(uVar8 + 0x18) < 2)) {
    plVar4 = *(long **)(param_1 + 0x10);
    plVar3 = *(long **)(param_1 + 0x40);
    lVar6 = plVar4[1];
    lVar5 = plVar3[2] + plVar3[4];
    uVar8 = (plVar3[3] + plVar3[5]) - lVar5;
    if ((ulong)((*(long *)(lVar6 + 0x18) + *(long *)(lVar6 + 0x28)) -
               (*(long *)(lVar6 + 0x10) + *(long *)(lVar6 + 0x20))) < uVar8) {
      local_18 = (long *)0x0;
      if (plVar3[4] == 0) {
        if (plVar3 == plVar4) {
          plVar7 = (long *)*plVar3;
          plVar7[1] = lVar6;
          plVar2 = (long *)0x0;
          if (plVar7 != plVar3) {
            plVar2 = plVar7;
          }
          *(long *)plVar4[1] = *plVar3;
          plVar4[1] = (long)plVar3;
          *plVar3 = (long)plVar3;
          local_18 = *(long **)(param_1 + 0x10);
          *(long **)(param_1 + 0x10) = plVar2;
        }
        else {
          *(long *)(*plVar3 + 8) = plVar3[1];
          *(long *)plVar3[1] = *plVar3;
          *plVar3 = (long)plVar3;
          plVar3[1] = (long)plVar3;
          local_18 = plVar3;
        }
      }
      else {
        puVar1 = (undefined8 *)(plVar3[6] & 0xfffffffffffffffc);
        if ((puVar1 != (undefined8 *)0x0) && ((code *)*puVar1 == FUN_014ccc24)) {
          plVar3 = (long *)puVar1[1];
        }
                    /* try { // try from 014cc5c4 to 014cc5cb has its CatchHandler @ 014cc780 */
        FUN_014cb904(&local_40,plVar3);
        lVar6 = local_40;
        local_40 = 0;
                    /* try { // try from 014cc5d4 to 014cc5fb has its CatchHandler @ 014cc73c */
        FUN_014cb654(&local_38,lVar5,uVar8,0,0,FUN_014ccc24,lVar6,1,0);
        plVar3 = local_18;
        local_18 = local_38;
        local_38 = (long *)0x0;
        if (plVar3 == (long *)0x0) {
          local_38 = (long *)0x0;
        }
        else {
          FUN_014cb7d8(plVar3);
          FUN_014cb2e8(plVar3);
          plVar3 = local_38;
          local_38 = (long *)0x0;
          if (plVar3 != (long *)0x0) {
            FUN_014cb7d8(plVar3);
            FUN_014cb2e8(plVar3);
          }
        }
        lVar5 = local_40;
        local_40 = 0;
        if (lVar5 != 0) {
          FUN_014cb7d8(lVar5);
          FUN_014cb2e8(lVar5);
        }
        lVar5 = *(long *)(param_1 + 0x40);
        *(long *)(lVar5 + 0x28) =
             (*(long *)(lVar5 + 0x28) - (*(long *)(lVar5 + 0x18) + *(long *)(lVar5 + 0x28))) +
             *(long *)(lVar5 + 0x10) + *(long *)(lVar5 + 0x20);
        *(long **)(param_1 + 0x40) = local_18;
      }
                    /* try { // try from 014cc704 to 014cc70b has its CatchHandler @ 014cc784 */
      FUN_014cb62c(*(undefined8 *)(param_1 + 0x10),&local_18);
      plVar3 = local_18;
      local_18 = (long *)0x0;
      if (plVar3 != (long *)0x0) {
        FUN_014cb7d8(plVar3);
        FUN_014cb2e8(plVar3);
      }
    }
  }
  return;
}


// ==== 014cc7ac  FUN_014cc7ac  size=292

undefined1  [16] FUN_014cc7ac(long param_1,ulong param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  long local_38;
  
  if (*(long *)(param_1 + 0x18) != **(long **)(param_1 + 0x20)) {
    lVar4 = **(long **)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
    lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 8);
    *(long *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + lVar4;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar4;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + lVar4;
  }
  if (param_3 <= param_2) {
    param_3 = param_2;
  }
  FUN_014cb3bc(&local_38,param_3);
  lVar4 = *(long *)(local_38 + 0x10) + *(long *)(local_38 + 0x20);
  *(long *)(param_1 + 0x18) = lVar4;
  lVar5 = *(long *)(local_38 + 0x10);
  lVar2 = *(long *)(local_38 + 0x18);
  lVar1 = *(long *)(local_38 + 0x20);
  lVar3 = *(long *)(local_38 + 0x28);
  plVar6 = *(long **)(param_1 + 0x20);
  *plVar6 = lVar4;
  plVar6[1] = lVar4 + ((lVar2 + lVar3) - (lVar5 + lVar1));
  *(long *)(param_1 + 0x40) = local_38;
  if (*(long *)(param_1 + 0x10) == 0) {
    lVar4 = 0;
    *(long *)(param_1 + 0x10) = local_38;
  }
  else if (local_38 == 0) {
    lVar4 = 0;
  }
  else {
                    /* try { // try from 014cc868 to 014cc86f has its CatchHandler @ 014cc8d0 */
    FUN_014cb62c(**(undefined8 **)(*(long *)(param_1 + 0x10) + 8),&local_38);
    lVar4 = local_38;
  }
  lVar5 = **(long **)(param_1 + 0x20);
  local_38 = 0;
  uVar7 = (*(long **)(param_1 + 0x20))[1] - lVar5;
  if (lVar4 != 0) {
    FUN_014cb7d8(lVar4);
    FUN_014cb2e8(lVar4);
  }
  if (param_4 <= uVar7) {
    uVar7 = param_4;
  }
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = lVar5;
  return auVar8;
}


// ==== 014cc8f8  FUN_014cc8f8  size=484

void FUN_014cc8f8(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  if (*(long *)(param_1 + 0x18) != **(long **)(param_1 + 0x20)) {
    lVar6 = **(long **)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
    lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 8);
    *(long *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) + lVar6;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + lVar6;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + lVar6;
  }
  plVar8 = *(long **)(param_1 + 0x10);
  if (plVar8 == (long *)0x0) {
LAB_014ccaa0:
    *(undefined8 *)(param_1 + 8) = 0;
  }
  else {
    lVar6 = 0;
    do {
      while( true ) {
        plVar3 = (long *)*plVar8;
        plVar3[1] = plVar8[1];
        *(long *)plVar8[1] = *plVar8;
        *plVar8 = (long)plVar8;
        plVar8[1] = (long)plVar8;
        lVar9 = *(long *)(param_1 + 0x10);
        plVar2 = (long *)0;
        if (plVar3 != plVar8) {
          plVar2 = plVar3;
        }
        *(long **)(param_1 + 0x10) = plVar2;
        uVar1 = *(ulong *)(lVar9 + 0x30) & 0xfffffffffffffffc;
        lVar10 = lVar9;
        if (((uVar1 != 0) && (*(char *)(uVar1 + 0x1c) == '\0')) &&
           ((uint)*(undefined8 *)(uVar1 + 0x18) < 2)) break;
LAB_014cc9d4:
        FUN_014cb7d8(lVar10);
        FUN_014cb2e8(lVar10);
        plVar8 = *(long **)(param_1 + 0x10);
        lVar9 = lVar6;
        if (plVar8 == (long *)0x0) goto LAB_014cc9ec;
      }
      if (lVar6 != 0) {
        if (*(ulong *)(lVar6 + 0x28) < *(ulong *)(lVar9 + 0x28)) {
          lVar10 = lVar6;
          lVar6 = lVar9;
        }
        goto LAB_014cc9d4;
      }
      plVar8 = *(long **)(param_1 + 0x10);
      lVar6 = lVar9;
    } while (plVar8 != (long *)0x0);
LAB_014cc9ec:
    if (lVar9 == 0) goto LAB_014ccaa0;
    *(undefined8 *)(lVar9 + 0x20) = 0;
    *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(lVar9 + 0x18);
    lVar6 = *(long *)(param_1 + 0x10);
    *(long *)(param_1 + 0x10) = lVar9;
    if (lVar6 == 0) {
      *(undefined8 *)(param_1 + 8) = 0;
      lVar6 = *(long *)(param_1 + 0x40);
      if (lVar6 != *(long *)(lVar9 + 8)) {
LAB_014cca34:
        *(undefined8 *)(param_1 + 0x40) = 0;
        lVar6 = *(long *)(lVar9 + 8);
      }
LAB_014cca3c:
      uVar1 = *(ulong *)(lVar6 + 0x30) & 0xfffffffffffffffc;
      if (((uVar1 != 0) && (*(char *)(uVar1 + 0x1c) == '\0')) &&
         ((uint)*(undefined8 *)(uVar1 + 0x18) < 2)) {
        lVar9 = *(long *)(lVar6 + 0x10) + *(long *)(lVar6 + 0x20);
        *(long *)(param_1 + 0x18) = lVar9;
        lVar10 = *(long *)(lVar6 + 0x10);
        lVar5 = *(long *)(lVar6 + 0x18);
        lVar4 = *(long *)(lVar6 + 0x20);
        lVar6 = *(long *)(lVar6 + 0x28);
        plVar8 = *(long **)(param_1 + 0x20);
        *plVar8 = lVar9;
        plVar8[1] = lVar9 + ((lVar5 + lVar6) - (lVar10 + lVar4));
        return;
      }
      goto LAB_014ccaa8;
    }
    FUN_014cb7d8(lVar6);
    FUN_014cb2e8(lVar6);
    lVar9 = *(long *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = 0;
    if (lVar9 != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
      if (lVar6 != *(long *)(lVar9 + 8)) goto LAB_014cca34;
      goto LAB_014cca3c;
    }
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
LAB_014ccaa8:
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *puVar7 = 0;
  puVar7[1] = 0;
  return;
}


// ==== 014ccadc  FUN_014ccadc  size=328

void FUN_014ccadc(char *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *local_70;
  long local_68;
  long *local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    if (*param_1 == '\0') {
      lVar2 = FUN_014cb8d8();
    }
    else {
      lVar2 = *(long *)(param_1 + 8);
    }
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    FUN_01911db4(param_2,uVar1 + ((lVar2 + **(long **)(param_1 + 0x20)) - *(long *)(param_1 + 0x18))
                );
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    FUN_014cbf94(&local_50,uVar3);
    FUN_014cbfac(&local_70,uVar3);
    if ((local_50 != local_70) || (lStack_48 != local_68)) {
LAB_014ccb84:
      do {
        FUN_01911f28(param_2,local_40,lStack_38 - local_40);
        local_50 = (long *)*local_50;
        if (local_50 == (long *)lStack_48) {
          lStack_48 = 0;
          local_50 = (long *)0x0;
          lStack_38 = 0;
          local_40 = 0;
          if (local_70 != (long *)0x0) goto LAB_014ccb84;
        }
        else {
          local_40 = local_50[2];
          lStack_38 = local_40 + local_50[4];
          if (local_50 != local_70) goto LAB_014ccb84;
        }
      } while (lStack_48 != local_68);
    }
    lVar2 = *(long *)(param_1 + 0x18);
    if (lVar2 != **(long **)(param_1 + 0x20)) {
      FUN_01911f28(param_2,lVar2,**(long **)(param_1 + 0x20) - lVar2);
    }
  }
  return;
}


// ==== 014fd1d8  FUN_014fd1d8  size=136

void FUN_014fd1d8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)*param_2;
  if (*(int *)(puVar1 + 1) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_01564b8c(puVar1);
  }
  uVar4 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  lVar2 = *param_2;
  if (*(int *)(lVar2 + 0x18) == 1) {
    uVar5 = *(undefined8 *)(lVar2 + 0x10);
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x18) = 0;
    lVar2 = *param_2;
    if (*(int *)(lVar2 + 0x28) == 1) {
      uVar3 = *(undefined8 *)(lVar2 + 0x20);
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *param_1 = uVar4;
      param_1[1] = uVar5;
      param_1[2] = uVar3;
      return;
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014fd25c to 014fd25f has its CatchHandler @ 014fd260 */
    FUN_01564b8c(lVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014fd254 to 014fd257 has its CatchHandler @ 014fd2e0 */
  FUN_01564b8c(lVar2 + 0x10);
}


// ==== 015012cc  FUN_015012cc  size=180

void FUN_015012cc(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)*param_2;
  if (*(int *)(puVar1 + 1) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_01564b8c(puVar1);
  }
  uVar4 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  lVar2 = *param_2;
  if (*(int *)(lVar2 + 0x18) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0150136c to 0150136f has its CatchHandler @ 01501480 */
    FUN_01564b8c(lVar2 + 0x10);
  }
  uVar5 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined4 *)(lVar2 + 0x18) = 0;
  lVar2 = *param_2;
  if (*(int *)(lVar2 + 0x28) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01501374 to 01501377 has its CatchHandler @ 01501400 */
    FUN_01564b8c(lVar2 + 0x20);
  }
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined4 *)(lVar2 + 0x28) = 0;
  lVar2 = *param_2;
  if (*(int *)(lVar2 + 0x38) == 1) {
    uVar3 = *(undefined8 *)(lVar2 + 0x30);
    *(undefined8 *)(lVar2 + 0x30) = 0;
    *(undefined4 *)(lVar2 + 0x38) = 0;
    *param_1 = uVar4;
    param_1[1] = uVar5;
    param_1[2] = uVar6;
    param_1[3] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0150137c to 0150137f has its CatchHandler @ 01501380 */
  FUN_01564b8c(lVar2 + 0x30);
}


// ==== 015057f4  FUN_015057f4  size=384

void FUN_015057f4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined2 param_7,undefined2 param_8,
                 ulong param_9,undefined2 param_10)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *local_58;
  undefined8 *local_50;
  
  FUN_01505a68(&local_58,param_5,param_6,param_7,param_8,param_9 & 0xffffff,param_10);
                    /* try { // try from 01505848 to 01505857 has its CatchHandler @ 01505974 */
  (*(code *)param_2[1])(*param_2,param_3,param_4,&local_58);
  puVar4 = local_58;
  if (*(int *)(local_58 + 1) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01505970 to 01505973 has its CatchHandler @ 0150597c */
    FUN_01564b8c();
  }
  uVar6 = *local_58;
  *local_58 = 0;
  *(undefined4 *)(local_58 + 1) = 0;
  *param_1 = uVar6;
  puVar3 = PTR_DAT_01999a68;
  puVar2 = local_50;
  if (local_58 != (undefined8 *)0x0) {
    for (; puVar2 != puVar4; puVar2 = puVar2 + -2) {
      uVar1 = *(uint *)(puVar2 + -1);
      if (((uVar1 < 0x19) &&
          ((((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)) &&
           (plVar7 = (long *)puVar2[-2], plVar7 != (long *)puVar3)))) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 1)) {
        if (plVar7[2] == 1) {
          if (plVar7 != (long *)0x0) goto LAB_015058a8;
        }
        else {
                    /* try { // try from 01505914 to 0150591b has its CatchHandler @ 01505978 */
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 2);
          if ((plVar7 != (long *)0x0) && (lVar5 == 1)) {
LAB_015058a8:
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
      }
    }
    local_50 = puVar4;
    free(local_58);
  }
  return;
}


// ==== 01505a68  FUN_01505a68  size=548

void FUN_01505a68(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ushort param_4,
                 ushort param_5,uint3 param_6,ushort param_7)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  ushort local_5c [2];
  uint3 local_58 [2];
  ushort local_48 [2];
  ushort local_44 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_5c[0] = param_7;
  local_58[0] = param_6;
  local_48[0] = param_5;
  local_44[0] = param_4;
                    /* try { // try from 01505aac to 01505ab7 has its CatchHandler @ 01505ca4 */
  FUN_010d9714(param_1,6);
  uVar3 = param_1[1];
  if (uVar3 < (ulong)param_1[2]) {
                    /* try { // try from 01505ac4 to 01505acf has its CatchHandler @ 01505c98 */
    FUN_0120f880(uVar3,param_2);
    uVar3 = uVar3 + 0x10;
    param_1[1] = uVar3;
    if (uVar3 < (ulong)param_1[2]) goto LAB_01505b6c;
LAB_01505ae4:
                    /* try { // try from 01505ae4 to 01505b5f has its CatchHandler @ 01505ca4 */
    FUN_01500c24(param_1,param_3);
    plVar1 = (long *)param_1[1];
    if (plVar1 < (long *)param_1[2]) goto LAB_01505b8c;
LAB_01505afc:
    FUN_014fdf68(param_1,local_44);
    plVar1 = (long *)param_1[1];
    if (plVar1 < (long *)param_1[2]) goto LAB_01505bc4;
LAB_01505b14:
    FUN_014fe180(param_1,local_48);
    puVar2 = (ulong *)param_1[1];
    if (puVar2 < (ulong *)param_1[2]) goto LAB_01505bfc;
  }
  else {
    FUN_01500c24(param_1,param_2);
    uVar3 = param_1[1];
    if ((ulong)param_1[2] <= uVar3) goto LAB_01505ae4;
LAB_01505b6c:
                    /* try { // try from 01505b6c to 01505b77 has its CatchHandler @ 01505c8c */
    FUN_0120f880(uVar3,param_3);
    plVar1 = (long *)(uVar3 + 0x10);
    param_1[1] = plVar1;
    if ((long *)param_1[2] <= plVar1) goto LAB_01505afc;
LAB_01505b8c:
    *plVar1 = 0;
    *(undefined4 *)(plVar1 + 1) = 0;
    if ((local_44[0] & 0xff) != 0) {
      *plVar1 = (long)((ulong)local_44[0] << 0x30) >> 0x38;
      *(undefined4 *)(plVar1 + 1) = 5;
    }
    plVar1 = plVar1 + 2;
    param_1[1] = plVar1;
    if ((long *)param_1[2] <= plVar1) goto LAB_01505b14;
LAB_01505bc4:
    *plVar1 = 0;
    *(undefined4 *)(plVar1 + 1) = 0;
    if ((local_48[0] & 0xff) != 0) {
      *plVar1 = (long)((ulong)local_48[0] << 0x30) >> 0x38;
      *(undefined4 *)(plVar1 + 1) = 5;
    }
    puVar2 = (ulong *)(plVar1 + 2);
    param_1[1] = puVar2;
    if (puVar2 < (ulong *)param_1[2]) {
LAB_01505bfc:
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      if ((local_58[0] & 0xff) != 0) {
        *puVar2 = (ulong)(local_58[0] >> 8);
        *(undefined4 *)(puVar2 + 1) = 0xf;
      }
      puVar2 = puVar2 + 2;
      param_1[1] = puVar2;
      if (puVar2 < (ulong *)param_1[2]) goto LAB_01505c40;
      goto LAB_01505b44;
    }
  }
  FUN_014fe398(param_1,local_58);
  puVar2 = (ulong *)param_1[1];
  if (puVar2 < (ulong *)param_1[2]) {
LAB_01505c40:
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if ((local_5c[0] & 0xff) != 0) {
      *puVar2 = (ulong)(0xff < local_5c[0]);
      *(undefined4 *)(puVar2 + 1) = 8;
    }
    param_1[1] = puVar2 + 2;
    return;
  }
LAB_01505b44:
  FUN_014fe5bc(param_1,local_5c);
  return;
}


// ==== 01511a78  FUN_01511a78  size=216

void FUN_01511a78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((DAT_01a23d18 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a23d18), iVar1 != 0)) {
                    /* try { // try from 01511b18 to 01511b23 has its CatchHandler @ 01511b50 */
    FUN_01511b68(&DAT_01a26af0);
    __cxa_atexit(PTR_FUN_019a5af8,&DAT_01a26af0,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a23d18);
  }
  uVar2 = FUN_014d52f0();
  FUN_01517a38(param_1,param_2,param_3,uVar2,&DAT_01a26af0,param_4,param_5,param_6,param_7,param_8,
               param_9 & 1);
  return;
}


// ==== 01517a38  FUN_01517a38  size=420

void FUN_01517a38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,long *param_6,char *param_7,char *param_8,char *param_9,
                 char *param_10,byte param_11)

{
  undefined8 *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar4 = *(ulong *)(*param_6 + 0xb8);
  if (*param_7 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_7 + 8) + 0xb8) | uVar4;
  }
  if (*param_8 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_8 + 8) + 0xb8) | uVar4;
  }
  lVar2 = *param_5;
  if (*param_9 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_9 + 8) + 0xb8) | uVar4;
  }
  if (*param_10 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_10 + 8) + 0xb8) | uVar4;
  }
  if (*(char *)(lVar2 + 0xe98) == '\0') {
    puVar3 = (ulong *)(lVar2 + 0xe20);
  }
  else {
    puVar3 = (ulong *)(lVar2 + (0x40 - LZCOUNT(uVar4 >> 1 & 0x1fff)) * 8 + 0xe28);
  }
  uVar5 = *puVar3;
  auVar6 = FUN_01833b3c();
  uVar4 = (~auVar6._8_8_ | 0x3fff) & uVar5 & (auVar6._0_8_ | uVar4);
  puVar1 = (undefined8 *)FUN_010d93ec(*param_5,uVar4);
  if ((code *)puVar1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01517b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[2])
              (param_1,param_2,param_3,*puVar1,uVar4,param_6,param_7,param_8,param_9,param_10,
               param_11 & 1);
    return;
  }
  FUN_01517bdc(param_1,param_2,param_3,puVar1,param_5,uVar4,param_6,param_7,param_8,param_9,param_10
               ,param_11 & 1);
  return;
}


// ==== 01517bdc  FUN_01517bdc  size=388

void FUN_01517bdc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,byte param_10)

{
  uint uVar1;
  void *pvVar2;
  undefined *puVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  void *local_78;
  void *local_70;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  
  FUN_01517e54(&local_78,param_5,param_6,param_7,param_8,param_9,param_10 & 1);
                    /* try { // try from 01517c2c to 01517c3b has its CatchHandler @ 01517d64 */
  (*(code *)param_2[1])(*param_2,param_3,param_4,&local_78);
                    /* try { // try from 01517c3c to 01517c47 has its CatchHandler @ 01517d60 */
  FUN_014fd1d8(&local_60,&local_78);
  puVar3 = PTR_DAT_01999a68;
  param_1[1] = puStack_58;
  *param_1 = local_60;
  local_60 = puVar3;
  puStack_58 = puVar3;
  param_1[2] = local_50;
  local_50 = puVar3;
  FUN_010876dc(&local_60);
  pvVar4 = local_78;
  pvVar2 = local_70;
  if (local_78 != (void *)0x0) {
    for (; pvVar2 != pvVar4; pvVar2 = (void *)((long)pvVar2 + -0x10)) {
      uVar1 = *(uint *)((long)pvVar2 + -8);
      if (((uVar1 < 0x19) &&
          ((((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)) &&
           (plVar6 = *(long **)((long)pvVar2 + -0x10), plVar6 != (long *)puVar3)))) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 1)) {
        if (plVar6[2] == 1) {
          if (plVar6 != (long *)0x0) goto LAB_01517c98;
        }
        else {
                    /* try { // try from 01517d04 to 01517d0b has its CatchHandler @ 01517e50 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 2);
          if ((plVar6 != (long *)0x0) && (lVar5 == 1)) {
LAB_01517c98:
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
    }
    local_70 = pvVar4;
    free(local_78);
  }
  return;
}


// ==== 01517e54  FUN_01517e54  size=804

void FUN_01517e54(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 char *param_5,char *param_6,char *param_7,char *param_8,byte param_9)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined8 local_60;
  undefined8 local_58;
  byte local_44 [4];
  
  local_44[0] = param_9 & 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_60 = param_3;
  local_58 = param_2;
                    /* try { // try from 01517e98 to 01517ea3 has its CatchHandler @ 01518178 */
  FUN_010d9714(param_1,8);
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    puVar5 = (undefined *)*param_4;
    if (puVar5 != PTR_DAT_01999a68) {
      FUN_0192a880(1,puVar5 + 8);
    }
    *puVar1 = puVar5;
    puVar4 = puVar1 + 2;
    *(undefined4 *)(puVar1 + 1) = 1;
    param_1[1] = puVar4;
    if ((undefined8 *)param_1[2] <= puVar4) goto LAB_01517f40;
LAB_01517ef0:
    if (*param_5 == '\0') {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
    }
    else {
      puVar5 = *(undefined **)(param_5 + 8);
      if (puVar5 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar5 + 8);
      }
      *puVar4 = puVar5;
      *(undefined4 *)(puVar4 + 1) = 1;
    }
    puVar4 = puVar4 + 2;
    param_1[1] = puVar4;
    if ((undefined8 *)param_1[2] <= puVar4) goto LAB_01517f58;
LAB_01517ffc:
    if (*param_6 == '\0') {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
    }
    else {
      puVar5 = *(undefined **)(param_6 + 8);
      if (puVar5 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar5 + 8);
      }
      *puVar4 = puVar5;
      *(undefined4 *)(puVar4 + 1) = 1;
    }
    puVar4 = puVar4 + 2;
    param_1[1] = puVar4;
    if ((undefined8 *)param_1[2] <= puVar4) goto LAB_01517f70;
LAB_01518050:
    if (*param_7 == '\0') {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
    }
    else {
      puVar5 = *(undefined **)(param_7 + 8);
      if (puVar5 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar5 + 8);
      }
      *puVar4 = puVar5;
      *(undefined4 *)(puVar4 + 1) = 1;
    }
    puVar4 = puVar4 + 2;
    param_1[1] = puVar4;
    if ((undefined8 *)param_1[2] <= puVar4) goto LAB_01517f88;
LAB_015180a4:
    if (*param_8 == '\0') {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
    }
    else {
      puVar5 = *(undefined **)(param_8 + 8);
      if (puVar5 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar5 + 8);
      }
      *puVar4 = puVar5;
      *(undefined4 *)(puVar4 + 1) = 1;
    }
    pbVar2 = (byte *)(puVar4 + 2);
    param_1[1] = pbVar2;
    if ((byte *)param_1[2] <= pbVar2) goto LAB_01517fa0;
LAB_015180f8:
    pbVar3 = pbVar2 + 0x10;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    pbVar2[8] = 8;
    pbVar2[9] = 0;
    pbVar2[10] = 0;
    pbVar2[0xb] = 0;
    *pbVar2 = local_44[0];
    param_1[1] = pbVar3;
    if ((byte *)param_1[2] <= pbVar3) goto LAB_01517fb8;
  }
  else {
                    /* try { // try from 01517f28 to 01517fdb has its CatchHandler @ 01518178 */
    FUN_014500cc(param_1,param_4);
    puVar4 = (undefined8 *)param_1[1];
    if (puVar4 < (undefined8 *)param_1[2]) goto LAB_01517ef0;
LAB_01517f40:
    FUN_014f8678(param_1,param_5);
    puVar4 = (undefined8 *)param_1[1];
    if (puVar4 < (undefined8 *)param_1[2]) goto LAB_01517ffc;
LAB_01517f58:
    FUN_014f8678(param_1,param_6);
    puVar4 = (undefined8 *)param_1[1];
    if (puVar4 < (undefined8 *)param_1[2]) goto LAB_01518050;
LAB_01517f70:
    FUN_014f8678(param_1,param_7);
    puVar4 = (undefined8 *)param_1[1];
    if (puVar4 < (undefined8 *)param_1[2]) goto LAB_015180a4;
LAB_01517f88:
    FUN_014f8678(param_1,param_8);
    pbVar2 = (byte *)param_1[1];
    if (pbVar2 < (byte *)param_1[2]) goto LAB_015180f8;
LAB_01517fa0:
    FUN_013e1d88(param_1,local_44);
    pbVar3 = (byte *)param_1[1];
    if ((byte *)param_1[2] <= pbVar3) {
LAB_01517fb8:
      FUN_013e2440(param_1,&local_58);
      pbVar2 = (byte *)param_1[1];
      if ((byte *)param_1[2] <= pbVar2) goto LAB_01517fd0;
      goto LAB_01518144;
    }
  }
  pbVar2 = pbVar3 + 0x10;
  pbVar3[8] = 3;
  pbVar3[9] = 0;
  pbVar3[10] = 0;
  pbVar3[0xb] = 0;
  *(undefined8 *)pbVar3 = local_58;
  param_1[1] = pbVar2;
  if ((byte *)param_1[2] <= pbVar2) {
LAB_01517fd0:
    FUN_013e2440(param_1,&local_60);
    return;
  }
LAB_01518144:
  pbVar2[8] = 3;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  pbVar2[0xb] = 0;
  *(undefined8 *)pbVar2 = local_60;
  param_1[1] = pbVar2 + 0x10;
  return;
}


// ==== 01528f24  FUN_01528f24  size=372

void FUN_01528f24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4,
                 undefined2 param_5,ulong param_6,undefined2 param_7)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if (((DAT_01a2e558 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_01a2e558), iVar2 != 0)) {
                    /* try { // try from 01529060 to 0152906b has its CatchHandler @ 01529098 */
    FUN_015290b0(&DAT_01a30970);
    __cxa_atexit(PTR_FUN_019a5af8,&DAT_01a30970,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a2e558);
  }
  FUN_014d52f0();
  lVar1 = 0xe20;
  if (*(char *)(DAT_01a30970 + 0xe98) != '\0') {
    lVar1 = 0xe28;
  }
  uVar4 = *(ulong *)(DAT_01a30970 + lVar1);
  auVar5 = FUN_01833b3c();
  uVar4 = auVar5._0_8_ & uVar4 & (~auVar5._8_8_ | 0x3fff);
  puVar3 = (undefined8 *)FUN_010d93ec(DAT_01a30970,uVar4);
  if ((code *)puVar3[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01529004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar3[2])
              (param_1,*puVar3,uVar4,param_2,param_3,param_4,param_5,param_6 & 0xffffff,param_7);
    return;
  }
  FUN_015057f4(param_1,puVar3,&DAT_01a30970,uVar4,param_2,param_3,param_4,param_5,param_6 & 0xffffff
               ,param_7);
  return;
}


// ==== 0152e88c  FUN_0152e88c  size=216

void FUN_0152e88c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((DAT_01a34720 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a34720), iVar1 != 0)) {
                    /* try { // try from 0152e92c to 0152e937 has its CatchHandler @ 0152e964 */
    FUN_0152e97c(&DAT_01a36938);
    __cxa_atexit(PTR_FUN_019a5af8,&DAT_01a36938,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a34720);
  }
  uVar2 = FUN_014d52f0();
  FUN_01531c50(param_1,param_2,param_3,uVar2,&DAT_01a36938,param_4,param_5,param_6,param_7,param_8,
               param_9 & 1);
  return;
}


// ==== 0152efe0  FUN_0152efe0  size=216

void FUN_0152efe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((DAT_01a34af0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a34af0), iVar1 != 0)) {
                    /* try { // try from 0152f080 to 0152f08b has its CatchHandler @ 0152f0b8 */
    FUN_0152f0d0(&DAT_01a370d8);
    __cxa_atexit(PTR_FUN_019a5af8,&DAT_01a370d8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a34af0);
  }
  uVar2 = FUN_014d52f0();
  FUN_01533168(param_1,param_2,param_3,uVar2,&DAT_01a370d8,param_4,param_5,param_6,param_7,param_8,
               param_9 & 1);
  return;
}


// ==== 01531c50  FUN_01531c50  size=412

void FUN_01531c50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,long *param_6,long *param_7,char *param_8,char *param_9,
                 char *param_10,byte param_11)

{
  undefined8 *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar4 = *(ulong *)(*param_7 + 0xb8) | *(ulong *)(*param_6 + 0xb8);
  if (*param_8 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_8 + 8) + 0xb8) | uVar4;
  }
  lVar2 = *param_5;
  if (*param_9 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_9 + 8) + 0xb8) | uVar4;
  }
  if (*param_10 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_10 + 8) + 0xb8) | uVar4;
  }
  if (*(char *)(lVar2 + 0xe98) == '\0') {
    puVar3 = (ulong *)(lVar2 + 0xe20);
  }
  else {
    puVar3 = (ulong *)(lVar2 + (0x40 - LZCOUNT(uVar4 >> 1 & 0x1fff)) * 8 + 0xe28);
  }
  uVar5 = *puVar3;
  auVar6 = FUN_01833b3c();
  uVar4 = (~auVar6._8_8_ | 0x3fff) & uVar5 & (auVar6._0_8_ | uVar4);
  puVar1 = (undefined8 *)FUN_010d93ec(*param_5,uVar4);
  if ((code *)puVar1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01531d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[2])
              (param_1,param_2,param_3,*puVar1,uVar4,param_6,param_7,param_8,param_9,param_10,
               param_11 & 1);
    return;
  }
  FUN_01531dec(param_1,param_2,param_3,puVar1,param_5,uVar4,param_6,param_7,param_8,param_9,param_10
               ,param_11 & 1);
  return;
}


// ==== 01531dec  FUN_01531dec  size=380

void FUN_01531dec(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,byte param_10)

{
  uint uVar1;
  void *pvVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  void *local_78;
  void *local_70;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  
  FUN_0153205c(&local_78,param_5,param_6,param_7,param_8,param_9,param_10 & 1);
                    /* try { // try from 01531e3c to 01531e4b has its CatchHandler @ 01531f6c */
  (*(code *)param_2[1])(*param_2,param_3,param_4,&local_78);
                    /* try { // try from 01531e4c to 01531e57 has its CatchHandler @ 01531f68 */
  FUN_015012cc(&local_60,&local_78);
  puVar6 = puStack_58;
  puVar5 = local_60;
  puVar3 = PTR_DAT_01999a68;
  local_60 = PTR_DAT_01999a68;
  puStack_58 = PTR_DAT_01999a68;
  param_1[1] = puVar6;
  *param_1 = puVar5;
  param_1[3] = puStack_48;
  param_1[2] = local_50;
  local_50 = puVar3;
  puStack_48 = puVar3;
  FUN_010874e4(&local_60);
  pvVar4 = local_78;
  pvVar2 = local_70;
  if (local_78 != (void *)0x0) {
    for (; pvVar2 != pvVar4; pvVar2 = (void *)((long)pvVar2 + -0x10)) {
      uVar1 = *(uint *)((long)pvVar2 + -8);
      if (((uVar1 < 0x19) &&
          ((((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)) &&
           (plVar8 = *(long **)((long)pvVar2 + -0x10), plVar8 != (long *)puVar3)))) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 == 1)) {
        if (plVar8[2] == 1) {
          if (plVar8 != (long *)0x0) goto LAB_01531ea0;
        }
        else {
                    /* try { // try from 01531f0c to 01531f13 has its CatchHandler @ 01532058 */
          (**(code **)(*plVar8 + 0x10))(plVar8);
          lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
          if ((plVar8 != (long *)0x0) && (lVar7 == 1)) {
LAB_01531ea0:
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
      }
    }
    local_70 = pvVar4;
    free(local_78);
  }
  return;
}


// ==== 0153205c  FUN_0153205c  size=784

void FUN_0153205c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,char *param_6,char *param_7,char *param_8,byte param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 local_60;
  undefined8 local_58;
  byte local_44 [4];
  
  local_44[0] = param_9 & 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_60 = param_3;
  local_58 = param_2;
                    /* try { // try from 015320a0 to 015320ab has its CatchHandler @ 0153236c */
  FUN_010d9714(param_1,8);
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 < (undefined8 *)param_1[2]) {
    puVar4 = (undefined *)*param_4;
    if (puVar4 != PTR_DAT_01999a68) {
      FUN_0192a880(1,puVar4 + 8);
    }
    *puVar3 = puVar4;
    puVar5 = puVar3 + 2;
    *(undefined4 *)(puVar3 + 1) = 1;
    param_1[1] = puVar5;
    if ((undefined8 *)param_1[2] <= puVar5) goto LAB_01532188;
LAB_015320f8:
    puVar4 = (undefined *)*param_5;
    if (puVar4 != PTR_DAT_01999a68) {
      FUN_0192a880(1,puVar4 + 8);
    }
    *puVar5 = puVar4;
    puVar3 = puVar5 + 2;
    *(undefined4 *)(puVar5 + 1) = 1;
    param_1[1] = puVar3;
    if ((undefined8 *)param_1[2] <= puVar3) goto LAB_015321a0;
LAB_01532138:
    if (*param_6 == '\0') {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
    }
    else {
      puVar4 = *(undefined **)(param_6 + 8);
      if (puVar4 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar4 + 8);
      }
      *puVar3 = puVar4;
      *(undefined4 *)(puVar3 + 1) = 1;
    }
    puVar3 = puVar3 + 2;
    param_1[1] = puVar3;
    if ((undefined8 *)param_1[2] <= puVar3) goto LAB_015321b8;
LAB_01532244:
    if (*param_7 == '\0') {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
    }
    else {
      puVar4 = *(undefined **)(param_7 + 8);
      if (puVar4 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar4 + 8);
      }
      *puVar3 = puVar4;
      *(undefined4 *)(puVar3 + 1) = 1;
    }
    puVar3 = puVar3 + 2;
    param_1[1] = puVar3;
    if ((undefined8 *)param_1[2] <= puVar3) goto LAB_015321d0;
LAB_01532298:
    if (*param_8 == '\0') {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
    }
    else {
      puVar4 = *(undefined **)(param_8 + 8);
      if (puVar4 != PTR_DAT_01999a68) {
        FUN_0192a880(1,puVar4 + 8);
      }
      *puVar3 = puVar4;
      *(undefined4 *)(puVar3 + 1) = 1;
    }
    pbVar1 = (byte *)(puVar3 + 2);
    param_1[1] = pbVar1;
    if ((byte *)param_1[2] <= pbVar1) goto LAB_015321e8;
LAB_015322ec:
    pbVar2 = pbVar1 + 0x10;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar1[4] = 0;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
    pbVar1[8] = 8;
    pbVar1[9] = 0;
    pbVar1[10] = 0;
    pbVar1[0xb] = 0;
    *pbVar1 = local_44[0];
    param_1[1] = pbVar2;
    if ((byte *)param_1[2] <= pbVar2) goto LAB_01532200;
  }
  else {
                    /* try { // try from 01532170 to 01532223 has its CatchHandler @ 0153236c */
    FUN_014500cc(param_1,param_4);
    puVar5 = (undefined8 *)param_1[1];
    if (puVar5 < (undefined8 *)param_1[2]) goto LAB_015320f8;
LAB_01532188:
    FUN_014500cc(param_1,param_5);
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 < (undefined8 *)param_1[2]) goto LAB_01532138;
LAB_015321a0:
    FUN_014f8678(param_1,param_6);
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 < (undefined8 *)param_1[2]) goto LAB_01532244;
LAB_015321b8:
    FUN_014f8678(param_1,param_7);
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 < (undefined8 *)param_1[2]) goto LAB_01532298;
LAB_015321d0:
    FUN_014f8678(param_1,param_8);
    pbVar1 = (byte *)param_1[1];
    if (pbVar1 < (byte *)param_1[2]) goto LAB_015322ec;
LAB_015321e8:
    FUN_013e1d88(param_1,local_44);
    pbVar2 = (byte *)param_1[1];
    if ((byte *)param_1[2] <= pbVar2) {
LAB_01532200:
      FUN_013e2440(param_1,&local_58);
      pbVar1 = (byte *)param_1[1];
      if ((byte *)param_1[2] <= pbVar1) goto LAB_01532218;
      goto LAB_01532338;
    }
  }
  pbVar1 = pbVar2 + 0x10;
  pbVar2[8] = 3;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  pbVar2[0xb] = 0;
  *(undefined8 *)pbVar2 = local_58;
  param_1[1] = pbVar1;
  if ((byte *)param_1[2] <= pbVar1) {
LAB_01532218:
    FUN_013e2440(param_1,&local_60);
    return;
  }
LAB_01532338:
  pbVar1[8] = 3;
  pbVar1[9] = 0;
  pbVar1[10] = 0;
  pbVar1[0xb] = 0;
  *(undefined8 *)pbVar1 = local_60;
  param_1[1] = pbVar1 + 0x10;
  return;
}


// ==== 01533168  FUN_01533168  size=412

void FUN_01533168(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,long *param_6,long *param_7,char *param_8,char *param_9,
                 char *param_10,byte param_11)

{
  undefined8 *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar4 = *(ulong *)(*param_7 + 0xb8) | *(ulong *)(*param_6 + 0xb8);
  if (*param_8 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_8 + 8) + 0xb8) | uVar4;
  }
  lVar2 = *param_5;
  if (*param_9 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_9 + 8) + 0xb8) | uVar4;
  }
  if (*param_10 != '\0') {
    uVar4 = *(ulong *)(*(long *)(param_10 + 8) + 0xb8) | uVar4;
  }
  if (*(char *)(lVar2 + 0xe98) == '\0') {
    puVar3 = (ulong *)(lVar2 + 0xe20);
  }
  else {
    puVar3 = (ulong *)(lVar2 + (0x40 - LZCOUNT(uVar4 >> 1 & 0x1fff)) * 8 + 0xe28);
  }
  uVar5 = *puVar3;
  auVar6 = FUN_01833b3c();
  uVar4 = (~auVar6._8_8_ | 0x3fff) & uVar5 & (auVar6._0_8_ | uVar4);
  puVar1 = (undefined8 *)FUN_010d93ec(*param_5,uVar4);
  if ((code *)puVar1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015332a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[2])
              (param_1,param_2,param_3,*puVar1,uVar4,param_6,param_7,param_8,param_9,param_10,
               param_11 & 1);
    return;
  }
  FUN_01533304(param_1,param_2,param_3,puVar1,param_5,uVar4,param_6,param_7,param_8,param_9,param_10
               ,param_11 & 1);
  return;
}


// ==== 01533304  FUN_01533304  size=388

void FUN_01533304(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,byte param_10)

{
  uint uVar1;
  void *pvVar2;
  undefined *puVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  void *local_78;
  void *local_70;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  
  FUN_0153205c(&local_78,param_5,param_6,param_7,param_8,param_9,param_10 & 1);
                    /* try { // try from 01533354 to 01533363 has its CatchHandler @ 0153348c */
  (*(code *)param_2[1])(*param_2,param_3,param_4,&local_78);
                    /* try { // try from 01533364 to 0153336f has its CatchHandler @ 01533488 */
  FUN_014fd1d8(&local_60,&local_78);
  puVar3 = PTR_DAT_01999a68;
  param_1[1] = puStack_58;
  *param_1 = local_60;
  local_60 = puVar3;
  puStack_58 = puVar3;
  param_1[2] = local_50;
  local_50 = puVar3;
  FUN_010876dc(&local_60);
  pvVar4 = local_78;
  pvVar2 = local_70;
  if (local_78 != (void *)0x0) {
    for (; pvVar2 != pvVar4; pvVar2 = (void *)((long)pvVar2 + -0x10)) {
      uVar1 = *(uint *)((long)pvVar2 + -8);
      if (((uVar1 < 0x19) &&
          ((((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)) &&
           (plVar6 = *(long **)((long)pvVar2 + -0x10), plVar6 != (long *)puVar3)))) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 1)) {
        if (plVar6[2] == 1) {
          if (plVar6 != (long *)0x0) goto LAB_015333c0;
        }
        else {
                    /* try { // try from 0153342c to 01533433 has its CatchHandler @ 01533578 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 2);
          if ((plVar6 != (long *)0x0) && (lVar5 == 1)) {
LAB_015333c0:
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
    }
    local_70 = pvVar4;
    free(local_78);
  }
  return;
}


// ==== 0155ce34  FUN_0155ce34  size=108

void FUN_0155ce34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort local_40 [8];
  void *local_30;
  ushort local_28 [8];
  void *local_18;
  
  local_28[0] = 0;
  local_40[0] = 0;
                    /* try { // try from 0155ce54 to 0155ce5f has its CatchHandler @ 0155cea0 */
  FUN_0155c94c(local_28,local_40,param_1,param_2,param_3,param_4);
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  if ((local_28[0] & 1) != 0) {
    free(local_18);
    return;
  }
  return;
}


// ==== 01569050  FUN_01569050  size=184

void FUN_01569050(long param_1)

{
  long lVar1;
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  __ptr = *(void **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (__ptr != (void *)0x0) {
    FUN_008b36f4(__ptr);
    free(__ptr);
  }
  if ((*(long *)(param_1 + 8) != 0) &&
     (lVar1 = FUN_0192a880(0xffffffffffffffff,*(long *)(param_1 + 8) + 8), lVar1 == 1)) {
    if (*(long *)(*(long *)(param_1 + 8) + 0x10) != 1) {
                    /* try { // try from 015690c4 to 015690c7 has its CatchHandler @ 01569108 */
      (**(code **)(**(long **)(param_1 + 8) + 0x10))();
      lVar1 = FUN_0192a880(0xffffffffffffffff,*(long *)(param_1 + 8) + 0x10);
      if (lVar1 != 1) {
        return;
      }
    }
    if (*(long **)(param_1 + 8) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015690f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 8) + 8))();
      return;
    }
  }
  return;
}


// ==== 01591124  FUN_01591124  size=1584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01591124(long param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  byte bVar24;
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  FUN_01591ba4(param_1);
  puVar14 = PTR_DAT_019a5f60;
  iVar21 = *(int *)(PTR_DAT_01998250 + 0x10);
  *(undefined1 *)(param_1 + 0x2e9) = 1;
  *(undefined1 *)(param_1 + 0x418) = 0;
  *(long *)(param_1 + 0x18) = (long)iVar21;
  puVar15 = PTR_DAT_019a5f68;
  *(long *)(param_1 + 0x2e0) = (long)*(int *)(puVar14 + 0x10);
  lVar20 = DAT_01a3b340;
  iVar21 = *(int *)(puVar15 + 0x10);
  *(undefined4 *)(param_1 + 0x2f4) = 10;
  *(long *)(param_1 + 0x2d8) = (long)iVar21;
  *(int *)(param_1 + 0x310) = iVar21 * 10;
  puVar14 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar21 = FUN_0192134c(PTR_DAT_01997318), iVar21 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 015911b4 to 015911bf has its CatchHandler @ 01591788 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 015911c4 to 015911cb has its CatchHandler @ 01591770 */
  FUN_01911874(local_48,lVar20 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uVar23 = (ulong)(local_48[0] >> 1);
  uVar1 = uVar23;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x2d) {
                    /* try { // try from 015911f4 to 0159120f has its CatchHandler @ 0159175c */
    iVar21 = FUN_01912414(local_48,0,0xffffffffffffffff,
                          "UseTightlyCoupledIndividualFeatureConstraints",0x2d);
    if (iVar21 == 0) {
      *(undefined1 *)(param_1 + 0x1d8) = 0;
      goto joined_r0x01591308;
    }
    uVar23 = (ulong)(local_48[0] >> 1);
  }
  uVar1 = uVar23;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x2e) {
                    /* try { // try from 01591234 to 0159124f has its CatchHandler @ 01591758 */
    iVar21 = FUN_01912414(local_48,0,0xffffffffffffffff,
                          "UseBatchConstraintsWithoutCalibrationJacobians",0x2e);
    if (iVar21 == 0) {
      *(undefined1 *)(param_1 + 0x1d8) = 1;
      goto joined_r0x01591308;
    }
    uVar23 = (ulong)(local_48[0] >> 1);
  }
  uVar1 = uVar23;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x35) {
                    /* try { // try from 01591274 to 0159128f has its CatchHandler @ 01591754 */
    iVar21 = FUN_01912414(local_48,0,0xffffffffffffffff,
                          "UseBatchConstraintsWithCalibrationJacobiansAndSchmidt",0x35);
    if (iVar21 == 0) {
      *(undefined1 *)(param_1 + 0x1d8) = 2;
      goto joined_r0x01591308;
    }
    uVar23 = (ulong)(local_48[0] >> 1);
  }
  uVar1 = uVar23;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x20) {
                    /* try { // try from 015912b4 to 015912cf has its CatchHandler @ 01591760 */
    iVar21 = FUN_01912414(local_48,0,0xffffffffffffffff,"UseBatchConstraintsForAllSubmaps",0x20);
    if (iVar21 == 0) {
      *(undefined1 *)(param_1 + 0x1d8) = 3;
joined_r0x01591308:
      if ((local_48[0] & 1) != 0) {
        free(local_38);
      }
      puVar16 = PTR_DAT_019a5f80;
      puVar15 = PTR_DAT_019a5f78;
      *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(PTR_DAT_019a5f70 + 0x10);
      puVar19 = PTR_DAT_019a5f98;
      puVar18 = PTR_DAT_019a5f90;
      puVar17 = PTR_DAT_019a5f88;
      *(byte *)(param_1 + 0x220) = puVar15[0x10] & 1;
      puVar15 = PTR_DAT_019a5fa0;
      uVar2 = *(undefined4 *)(puVar16 + 0x10);
      *(undefined1 *)(param_1 + 0x2e8) = 1;
      *(undefined4 *)(param_1 + 0x2c) = 0x5f;
      *(undefined4 *)(param_1 + 0x334) = uVar2;
      bVar3 = puVar19[0x10];
      bVar4 = puVar17[0x10];
      bVar5 = puVar17[0x10];
      bVar6 = puVar18[0x10];
      bVar7 = puVar15[0x10];
      if ((puVar15[0x10] & 1) == 0) {
        bVar24 = 0;
      }
      else {
        bVar24 = PTR_DAT_019a5fa8[0x10] & 1;
      }
      *(byte *)(param_1 + 0x36) = puVar19[0x10] & 1;
      *(byte *)(param_1 + 0x37) = bVar3 & 1;
      *(byte *)(param_1 + 0x38) = bVar4 & 1;
      *(byte *)(param_1 + 0x39) = bVar5 & 1;
      *(byte *)(param_1 + 0x3a) = bVar6 & 1;
      *(undefined2 *)(param_1 + 0x3b) = 0;
      *(undefined1 *)(param_1 + 0x3d) = 0;
      *(byte *)(param_1 + 0x3e) = bVar7 & 1;
      *(byte *)(param_1 + 0x3f) = bVar24;
      *(undefined1 *)(param_1 + 0x43) = 1;
      puVar15 = PTR_DAT_019a5fb0;
      *(undefined2 *)(param_1 + 0x34) = 0x101;
      puVar16 = PTR_DAT_019a5fb8;
      bVar3 = puVar15[0x10];
      *(undefined2 *)(param_1 + 0x40) = 1;
      *(undefined1 *)(param_1 + 0x42) = 0;
      *(byte *)(param_1 + 0x44) = bVar3 & 1;
      *(byte *)(param_1 + 0x224) = puVar16[0x10] & 1;
      bVar3 = puVar16[0x10];
      *(undefined1 *)(param_1 + 0x481) = 1;
      *(byte *)(param_1 + 0x480) = ~bVar3 & 1;
      uVar13 = DAT_00419120;
      uVar12 = DAT_00418968;
      uVar11 = _UNK_00417128;
      uVar10 = _DAT_00417120;
      uVar9 = _DAT_0040fde0;
      if (*(char *)(param_1 + 0x1d8) != '\x03') {
        *(undefined8 *)(param_1 + 0x200) = _UNK_0040fde8;
        *(undefined8 *)(param_1 + 0x1f8) = uVar9;
        *(undefined8 *)(param_1 + 0x210) = uVar11;
        *(undefined8 *)(param_1 + 0x208) = uVar10;
        *(undefined8 *)(param_1 + 0x218) = uVar13;
        *(undefined8 *)(param_1 + 0x1dc) = uVar12;
      }
      lVar20 = DAT_01a3b338;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x18) << 2;
      if (((*puVar14 & 1) == 0) && (iVar21 = FUN_0192134c(PTR_DAT_01997318), iVar21 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 01591498 to 015914a3 has its CatchHandler @ 0159176c */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 015914a8 to 015914af has its CatchHandler @ 01591768 */
      FUN_01911874(local_48,lVar20 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 015914bc to 015914c3 has its CatchHandler @ 01591764 */
      uVar22 = FUN_015917a8(local_48);
      *(char *)(param_1 + 0x198) = (char)uVar22;
      if ((local_48[0] & 1) != 0) {
        free(local_38);
        uVar22 = (uint)*(byte *)(param_1 + 0x198);
      }
      puVar14 = PTR_DAT_019a5fc0;
      if (5 < (uVar22 & 0xff)) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
      }
      *(byte *)(param_1 + 0x3ac) = (byte)(0xf >> (ulong)(uVar22 & 0x1f)) & 1;
      puVar15 = PTR_DAT_019a5fc8;
      *(byte *)(param_1 + 400) = puVar14[0x10] & 1;
      puVar14 = PTR_DAT_019a5fd0;
      *(float *)(param_1 + 0x1a0) = (float)*(double *)(puVar15 + 0x10);
      puVar15 = PTR_DAT_019a5fd8;
      *(float *)(param_1 + 0x19c) = (float)*(double *)(puVar14 + 0x10);
      puVar16 = PTR_DAT_019a5fe0;
      *(float *)(param_1 + 0x188) = (float)*(double *)(puVar15 + 0x10);
      puVar14 = PTR_DAT_01997650;
      *(float *)(param_1 + 0x18c) = (float)*(double *)(puVar16 + 0x10);
      *(float *)(param_1 + 0x184) = (float)*(double *)(puVar14 + 0x10);
      uVar9 = _DAT_0040e8b0;
      if ((PTR_DAT_01998118[0x10] & 1) != 0) {
        *(undefined8 *)(param_1 + 0x4a0) = _UNK_0040e8b8;
        *(undefined8 *)(param_1 + 0x498) = uVar9;
        *(undefined4 *)(param_1 + 0x4a8) = 0x3be56042;
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      if ((PTR_DAT_019a5fe8[0x10] & 1) != 0) {
        *(ulong *)(param_1 + 0x52) =
             (ulong)*(byte *)(param_1 + 0x34) ^ 1 | ((ulong)*(byte *)(param_1 + 0x35) ^ 1) << 8 |
             ((ulong)*(byte *)(param_1 + 0x36) ^ 1) << 0x10 |
             ((ulong)*(byte *)(param_1 + 0x37) ^ 1) << 0x18 |
             (ulong)(*(byte *)(param_1 + 0x38) ^ 1) << 0x20 |
             (ulong)(*(byte *)(param_1 + 0x39) ^ 1) << 0x28 |
             (ulong)(*(byte *)(param_1 + 0x3a) ^ 1) << 0x30 |
             (ulong)(*(byte *)(param_1 + 0x3b) ^ 1) << 0x38;
        *(uint *)(param_1 + 0x5a) =
             *(byte *)(param_1 + 0x3c) ^ 1 | (*(byte *)(param_1 + 0x3d) ^ 1) << 8 |
             (*(byte *)(param_1 + 0x3e) ^ 1) << 0x10 | (*(byte *)(param_1 + 0x3f) ^ 1) << 0x18;
      }
      return;
    }
    uVar23 = (ulong)(local_48[0] >> 1);
  }
  pvVar8 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    uVar23 = local_40;
    pvVar8 = local_38;
  }
                    /* try { // try from 01591738 to 01591753 has its CatchHandler @ 0159178c */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Invalid submap constraint handling: {}",0x26,pvVar8,uVar23);
}


// ==== 015917a8  FUN_015917a8  size=476

undefined8 FUN_015917a8(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  bVar2 = *param_1;
  uVar5 = *(ulong *)(param_1 + 8);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x11) {
                    /* try { // try from 015917cc to 015917e7 has its CatchHandler @ 01591998 */
    uVar4 = FUN_01912414(param_1,0,0xffffffffffffffff,"OneDofNonInertial",0x11);
    if ((int)uVar4 == 0) {
      return uVar4;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x13) {
                    /* try { // try from 0159180c to 01591827 has its CatchHandler @ 01591994 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"ThreeDofNonInertial",0x13);
    if (iVar3 == 0) {
      return 1;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x11) {
                    /* try { // try from 0159184c to 01591867 has its CatchHandler @ 01591990 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"SixDofNonInertial",0x11);
    if (iVar3 == 0) {
      return 2;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x20) {
                    /* try { // try from 0159188c to 015918a7 has its CatchHandler @ 01591988 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"SixDofNonInertialWithExternalImu",0x20);
    if (iVar3 == 0) {
      return 3;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0x14) {
                    /* try { // try from 015918cc to 015918e7 has its CatchHandler @ 01591984 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"FourDofOdometryState",0x14);
    if (iVar3 == 0) {
      return 4;
    }
    bVar2 = *param_1;
    uVar5 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar5;
  }
                    /* try { // try from 0159190c to 01591927 has its CatchHandler @ 0159198c */
  if ((uVar6 == 0xf) &&
     (iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"NoOdometryState",0xf), iVar3 == 0)) {
    return 5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Unknown Odometry Frame type",0x1b);
}


// ==== 0159199c  FUN_0159199c  size=456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0159199c(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined6 uStack_510;
  undefined2 uStack_50a;
  undefined6 uStack_508;
  undefined8 uStack_502;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined4 local_4c0;
  undefined8 local_4bc;
  undefined8 uStack_4b4;
  undefined8 local_4ac;
  undefined8 local_4a4;
  undefined8 uStack_49c;
  undefined8 local_494;
  undefined8 local_48c;
  undefined8 uStack_484;
  undefined8 local_47c;
  undefined8 local_474;
  undefined8 uStack_46c;
  undefined8 local_464;
  undefined8 uStack_45c;
  undefined4 local_454;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  undefined4 local_3c4;
  undefined4 uStack_3c0;
  undefined8 uStack_3bc;
  undefined1 auStack_3b4 [884];
  
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  *(undefined8 *)(param_1 + 0x1890) = 0;
  *(undefined1 *)(param_1 + 0x18a0) = 0;
                    /* try { // try from 015919d0 to 015919d3 has its CatchHandler @ 01591b8c */
  FUN_015921e4(param_1 + 0x1be0);
  *(undefined1 *)(param_1 + 0x21e0) = 0;
                    /* try { // try from 015919e0 to 015919e7 has its CatchHandler @ 01591b68 */
  FUN_01591ba4((undefined8 *)(param_1 + 0x2230));
  uVar2 = _UNK_004145b8;
  uVar1 = _DAT_004145b0;
  *(undefined2 *)(param_1 + 0x2748) = 0x200;
  *(undefined8 *)(param_1 + 0x2758) = uVar2;
  *(undefined8 *)(param_1 + 0x2750) = uVar1;
  uVar2 = _UNK_0040e638;
  uVar1 = _DAT_0040e630;
  *(undefined4 *)(param_1 + 0x274c) = 0x39b702d3;
  *(undefined8 *)(param_1 + 0x2760) = 21000000;
  *(undefined8 *)(param_1 + 0x2774) = uVar2;
  *(undefined8 *)(param_1 + 0x276c) = uVar1;
  *(undefined2 *)(param_1 + 0x2768) = 0x100;
  *(undefined8 *)(param_1 + 0x277c) = 0;
                    /* try { // try from 01591a38 to 01591a43 has its CatchHandler @ 01591b64 */
  FUN_01591124(&local_558);
  *(undefined8 *)(param_1 + 0x2238) = uStack_550;
  *(undefined8 *)(param_1 + 0x2230) = local_558;
  *(undefined8 *)(param_1 + 0x2248) = uStack_540;
  *(undefined8 *)(param_1 + 0x2240) = local_548;
  *(undefined8 *)(param_1 + 0x2286) = uStack_502;
  *(ulong *)(param_1 + 0x227e) = CONCAT62(uStack_508,uStack_50a);
  *(undefined8 *)(param_1 + 0x2268) = uStack_520;
  *(undefined8 *)(param_1 + 0x2260) = local_528;
  *(ulong *)(param_1 + 0x2278) = CONCAT26(uStack_50a,uStack_510);
  *(undefined8 *)(param_1 + 0x2270) = local_518;
  *(undefined8 *)(param_1 + 0x2258) = uStack_530;
  *(undefined8 *)(param_1 + 0x2250) = local_538;
  *(undefined8 *)(param_1 + 0x2298) = uStack_4f0;
  *(undefined8 *)(param_1 + 0x2290) = local_4f8;
  *(undefined8 *)(param_1 + 0x22a8) = uStack_4e0;
  *(undefined8 *)(param_1 + 0x22a0) = local_4e8;
  *(undefined8 *)(param_1 + 0x22b8) = uStack_4d0;
  *(undefined8 *)(param_1 + 0x22b0) = local_4d8;
  *(undefined8 *)(param_1 + 0x22c0) = local_4c8;
  *(undefined4 *)(param_1 + 0x22c8) = local_4c0;
  *(undefined8 *)(param_1 + 0x22d4) = uStack_4b4;
  *(undefined8 *)(param_1 + 0x22cc) = local_4bc;
  *(undefined8 *)(param_1 + 0x22dc) = local_4ac;
  *(undefined8 *)(param_1 + 0x22ec) = uStack_49c;
  *(undefined8 *)(param_1 + 0x22e4) = local_4a4;
  *(undefined8 *)(param_1 + 0x22f4) = local_494;
  *(undefined8 *)(param_1 + 0x2304) = uStack_484;
  *(undefined8 *)(param_1 + 0x22fc) = local_48c;
  *(undefined8 *)(param_1 + 0x230c) = local_47c;
  *(undefined8 *)(param_1 + 0x231c) = uStack_46c;
  *(undefined8 *)(param_1 + 0x2314) = local_474;
  *(undefined8 *)(param_1 + 0x232c) = uStack_45c;
  *(undefined8 *)(param_1 + 0x2324) = local_464;
  *(undefined4 *)(param_1 + 0x2334) = local_454;
  *(undefined8 *)(param_1 + 0x2340) = uStack_448;
  *(undefined8 *)(param_1 + 0x2338) = local_450;
  *(undefined8 *)(param_1 + 0x2348) = local_440;
  *(undefined8 *)(param_1 + 0x2350) = local_438;
  *(undefined8 *)(param_1 + 0x2380) = uStack_408;
  *(undefined8 *)(param_1 + 0x2378) = local_410;
  *(undefined8 *)(param_1 + 0x2390) = uStack_3f8;
  *(undefined8 *)(param_1 + 0x2388) = uStack_400;
  *(undefined8 *)(param_1 + 0x2360) = uStack_428;
  *(undefined8 *)(param_1 + 0x2358) = local_430;
  *(undefined8 *)(param_1 + 0x2370) = uStack_418;
  *(undefined8 *)(param_1 + 0x2368) = uStack_420;
  *(undefined8 *)(param_1 + 0x23cc) = uStack_3bc;
  *(ulong *)(param_1 + 0x23c4) = CONCAT44(uStack_3c0,local_3c4);
  *(undefined8 *)(param_1 + 0x23b0) = uStack_3d8;
  *(undefined8 *)(param_1 + 0x23a8) = local_3e0;
  *(ulong *)(param_1 + 0x23c0) = CONCAT44(local_3c4,uStack_3c8);
  *(undefined8 *)(param_1 + 0x23b8) = uStack_3d0;
  *(undefined8 *)(param_1 + 0x23a0) = uStack_3e8;
  *(undefined8 *)(param_1 + 0x2398) = local_3f0;
  memcpy((void *)(param_1 + 0x23d4),auStack_3b4,0x370);
  return;
}


// ==== 01591ba4  FUN_01591ba4  size=1600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01591ba4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar12 = DAT_00418568;
  uVar11 = DAT_00418560;
  uVar5 = DAT_00418558;
  uVar1 = _DAT_00415a80;
  uVar8 = _UNK_004142a8;
  uVar7 = _DAT_004142a0;
  param_1[3] = _UNK_00415a88;
  param_1[2] = uVar1;
  uVar10 = _UNK_004167c8;
  uVar9 = _DAT_004167c0;
  param_1[4] = 0xffffffffffffffff;
  uVar2 = _UNK_00410ef8;
  uVar1 = _DAT_00410ef0;
  *(undefined2 *)(param_1 + 7) = 0x101;
  uVar4 = _UNK_00411b18;
  uVar3 = _DAT_00411b10;
  param_1[1] = uVar5;
  uVar6 = _UNK_00412d78;
  uVar5 = _DAT_00412d70;
  param_1[5] = uVar11;
  *(undefined4 *)((long)param_1 + 0x3a) = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined4 *)((long)param_1 + 0x5a) = 0;
  *param_1 = 6;
  param_1[6] = 0x101010100000101;
  *(undefined2 *)(param_1 + 10) = 0x101;
  *(undefined8 *)((long)param_1 + 0x3e) = uVar12;
  param_1[0xd] = uVar8;
  param_1[0xc] = uVar7;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar10;
  *(undefined8 *)((long)param_1 + 0xcc) = uVar9;
  *(undefined8 *)((long)param_1 + 0xdc) = 0x351bb14c351bb14c;
  uVar10 = DAT_004181b0;
  uVar8 = _UNK_00416388;
  uVar7 = _DAT_00416380;
  param_1[0x12] = 0x39aec33e39aec33e;
  param_1[0xf] = uVar2;
  param_1[0xe] = uVar1;
  param_1[0x11] = 0x39aec33e39aec33e;
  param_1[0x10] = 0x39aec33e39aec33e;
  *(undefined8 *)((long)param_1 + 0xa4) = 0x39aec33e39aec33e;
  *(undefined8 *)((long)param_1 + 0x9c) = 0x39aec33e39aec33e;
  *(undefined8 *)((long)param_1 + 0xec) = 0x377ba882377ba882;
  *(undefined8 *)((long)param_1 + 0xe4) = 0x377ba882377ba882;
  *(undefined8 *)((long)param_1 + 0xfc) = 0x377ba882377ba882;
  *(undefined8 *)((long)param_1 + 0xf4) = 0x377ba882377ba882;
  uVar11 = DAT_004183a0;
  uVar9 = DAT_00417e60;
  *(undefined4 *)(param_1 + 0x13) = 0x39aec33e;
  *(undefined8 *)((long)param_1 + 0xb4) = uVar4;
  *(undefined8 *)((long)param_1 + 0xac) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar6;
  *(undefined8 *)((long)param_1 + 0xbc) = uVar5;
  *(undefined4 *)((long)param_1 + 0x104) = 0x377ba882;
  param_1[0x22] = 0x390bcf65390bcf65;
  param_1[0x21] = 0x390bcf65390bcf65;
  param_1[0x24] = uVar8;
  param_1[0x23] = uVar7;
  param_1[0x25] = uVar10;
  uVar10 = DAT_00418ef0;
  uVar3 = DAT_00418130;
  uVar2 = _UNK_00417138;
  uVar1 = _DAT_00417130;
  *(undefined2 *)(param_1 + 0x29) = 0x100;
  *(undefined4 *)(param_1 + 0x26) = 0x40400000;
  param_1[0x27] = 0x1e;
  param_1[0x28] = uVar11;
  *(undefined8 *)((long)param_1 + 0x14c) = uVar9;
  *(undefined4 *)((long)param_1 + 0x154) = 0x40800000;
  param_1[0x2c] = uVar2;
  param_1[0x2b] = uVar1;
  *(undefined4 *)((long)param_1 + 0x174) = 0x40400000;
  param_1[0x2d] = 10;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x2f] = 0;
  *(undefined8 *)((long)param_1 + 0x184) = uVar3;
  *(undefined4 *)((long)param_1 + 0x18c) = 0x38d1b717;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined4 *)((long)param_1 + 0x194) = 0x3d4ccccd;
  *(undefined2 *)(param_1 + 0x33) = 5;
  *(undefined8 *)((long)param_1 + 0x19c) = uVar10;
  *(undefined2 *)((long)param_1 + 0x1a4) = 5;
  *(undefined4 *)((long)param_1 + 0x1a6) = 0x10100;
  uVar1 = DAT_00417e68;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0x4316000000000000;
  param_1[0x37] = 2000000;
  param_1[0x38] = 0x3f7ff60500000002;
  param_1[0x3a] = 3;
  *(undefined1 *)((long)param_1 + 0x1b4) = 2;
  *(undefined2 *)(param_1 + 0x39) = 0;
  *(undefined4 *)((long)param_1 + 0x1cc) = 0x42c80000;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined8 *)((long)param_1 + 0x1dc) = uVar1;
  *(undefined8 *)((long)param_1 + 0x1e4) = 0xf3dcccccd;
  uVar9 = DAT_00419038;
  uVar7 = DAT_00418fb8;
  uVar5 = _UNK_00411f78;
  uVar4 = _DAT_00411f70;
  uVar3 = _UNK_00410a08;
  uVar2 = _DAT_00410a00;
  uVar1 = _DAT_0040e8c0;
  *(undefined8 *)((long)param_1 + 500) = _UNK_0040e8c8;
  *(undefined8 *)((long)param_1 + 0x1ec) = uVar1;
  uVar6 = DAT_00418300;
  *(undefined8 *)((long)param_1 + 0x204) = uVar3;
  *(undefined8 *)((long)param_1 + 0x1fc) = uVar2;
  *(undefined8 *)((long)param_1 + 0x214) = uVar5;
  *(undefined8 *)((long)param_1 + 0x20c) = uVar4;
  uVar3 = DAT_00418ef8;
  uVar8 = DAT_00418d38;
  param_1[0x48] = uVar7;
  param_1[0x46] = uVar9;
  uVar2 = _UNK_0040ecb8;
  uVar1 = _DAT_0040ecb0;
  *(undefined4 *)((long)param_1 + 0x21c) = 0x3c23d70a;
  param_1[0x45] = 0x34206cccd;
  *(undefined4 *)(param_1 + 0x47) = 0x38d1b717;
  *(undefined4 *)((long)param_1 + 0x27c) = 0xbe19999a;
  *(undefined1 *)(param_1 + 0x44) = 1;
  *(undefined1 *)((long)param_1 + 0x224) = 0;
  *(undefined1 *)((long)param_1 + 0x23c) = 0;
  param_1[0x49] = 0x841a00000;
  param_1[0x4a] = 0x3322bcc77;
  *(undefined4 *)(param_1 + 0x4b) = 0x42c80000;
  *(undefined1 *)((long)param_1 + 0x25c) = 0;
  param_1[0x4c] = uVar6;
  *(undefined4 *)(param_1 + 0x4d) = 0x3d4ccccd;
  *(undefined1 *)((long)param_1 + 0x26c) = 0;
  param_1[0x4e] = uVar8;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  *(undefined1 *)(param_1 + 0x50) = 1;
  *(undefined8 *)((long)param_1 + 0x284) = uVar3;
  uVar5 = DAT_004184b0;
  *(undefined4 *)((long)param_1 + 0x28c) = 0x41200000;
  *(undefined1 *)(param_1 + 0x52) = 1;
  *(undefined8 *)((long)param_1 + 0x29c) = uVar2;
  *(undefined8 *)((long)param_1 + 0x294) = uVar1;
  uVar4 = _UNK_00415eb8;
  uVar3 = _DAT_00415eb0;
  param_1[0x56] = 5;
  param_1[0x55] = 5;
  uVar2 = _UNK_00413168;
  uVar1 = _DAT_00413160;
  *(undefined1 *)(param_1 + 0x57) = 1;
  *(undefined8 *)((long)param_1 + 700) = uVar5;
  uVar5 = DAT_00418308;
  param_1[0x5a] = uVar4;
  param_1[0x59] = uVar3;
  param_1[0x5c] = uVar2;
  param_1[0x5b] = uVar1;
  uVar3 = DAT_00418970;
  param_1[0x5f] = uVar5;
  uVar2 = _UNK_004128b8;
  uVar1 = _DAT_004128b0;
  *(undefined4 *)((long)param_1 + 0x2f4) = 0x14;
  *(undefined2 *)(param_1 + 0x5d) = 0;
  *(undefined4 *)((long)param_1 + 0x2ec) = 0;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  *(undefined4 *)(param_1 + 0x60) = 0x42c80000;
  *(undefined2 *)((long)param_1 + 0x304) = 0;
  *(undefined1 *)((long)param_1 + 0x306) = 0;
  *(undefined4 *)(param_1 + 0x61) = 0x3cf5c28f;
  *(undefined8 *)((long)param_1 + 0x30c) = uVar3;
  uVar3 = DAT_00418888;
  *(undefined4 *)((long)param_1 + 0x314) = 10;
  param_1[100] = uVar2;
  param_1[99] = uVar1;
  uVar1 = DAT_00418db8;
  *(undefined4 *)(param_1 + 0x65) = 0x3e32b8c3;
  *(undefined4 *)(param_1 + 0x66) = 0x3f000000;
  *(undefined1 *)((long)param_1 + 0x32c) = 0;
  *(undefined8 *)((long)param_1 + 0x334) = uVar3;
  *(undefined8 *)((long)param_1 + 0x33c) = uVar1;
  *(undefined4 *)((long)param_1 + 0x344) = 2;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)((long)param_1 + 0x35c) = 0x841a00000;
  *(undefined8 *)((long)param_1 + 0x364) = 0x3322bcc77;
  uVar2 = DAT_00419128;
  uVar1 = DAT_00418088;
  *(undefined4 *)((long)param_1 + 0x36c) = 0x42c80000;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  *(undefined8 *)((long)param_1 + 0x374) = uVar6;
  uVar7 = DAT_004189a0;
  *(undefined4 *)((long)param_1 + 0x37c) = 0x3d4ccccd;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined8 *)((long)param_1 + 900) = uVar8;
  uVar4 = _UNK_00415538;
  uVar3 = _DAT_00415530;
  param_1[0x69] = uVar1;
  *(undefined8 *)((long)param_1 + 0x354) = uVar2;
  uVar6 = _UNK_00416398;
  uVar5 = _DAT_00416390;
  uVar2 = _UNK_00415068;
  uVar1 = _DAT_00415060;
  *(undefined4 *)((long)param_1 + 0x38c) = 0x40000000;
  *(undefined2 *)(param_1 + 0x72) = 1;
  *(undefined8 *)((long)param_1 + 0x394) = uVar7;
  uVar7 = DAT_00418b50;
  *(undefined8 *)((long)param_1 + 0x3a4) = uVar4;
  *(undefined8 *)((long)param_1 + 0x39c) = uVar3;
  uVar3 = DAT_00418ac8;
  param_1[0x76] = uVar10;
  *(undefined2 *)((long)param_1 + 0x3ac) = 0x500;
  *(undefined1 *)(param_1 + 0x77) = 1;
  *(undefined8 *)((long)param_1 + 0x3c4) = uVar6;
  *(undefined8 *)((long)param_1 + 0x3bc) = uVar5;
  *(undefined8 *)((long)param_1 + 0x3d4) = uVar2;
  *(undefined8 *)((long)param_1 + 0x3cc) = uVar1;
  *(undefined4 *)(param_1 + 0x7c) = 0x3e4ccccd;
  param_1[0x7d] = 0xa3f800000;
  *(undefined4 *)((long)param_1 + 0x3f4) = 0x3f800000;
  *(undefined2 *)((long)param_1 + 0x3dc) = 0;
  *(undefined1 *)((long)param_1 + 0x3e4) = 0;
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x7f) = 1;
  *(undefined8 *)((long)param_1 + 0x3fc) = 0x500000005;
  *(undefined4 *)((long)param_1 + 0x404) = 10;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined8 *)((long)param_1 + 0x40c) = uVar7;
  uVar6 = _UNK_00415548;
  uVar5 = _DAT_00415540;
  uVar2 = _UNK_00414da8;
  uVar1 = _DAT_00414da0;
  *(undefined4 *)((long)param_1 + 0x414) = 0x1000000;
  *(undefined4 *)(param_1 + 0x84) = 0x3eb851ec;
  *(undefined1 *)(param_1 + 0x83) = 1;
  *(undefined8 *)((long)param_1 + 0x424) = uVar3;
  *(undefined8 *)((long)param_1 + 0x42c) = 0x53f19999a;
  uVar8 = DAT_00418e50;
  uVar7 = DAT_00417e70;
  uVar4 = _UNK_004148e8;
  uVar3 = _DAT_004148e0;
  *(undefined1 *)((long)param_1 + 0x434) = 0;
  param_1[0x88] = uVar2;
  param_1[0x87] = uVar1;
  param_1[0x8a] = uVar6;
  param_1[0x89] = uVar5;
  uVar2 = _UNK_0040ecc8;
  uVar1 = _DAT_0040ecc0;
  param_1[0x8c] = uVar4;
  param_1[0x8b] = uVar3;
  uVar4 = _UNK_0040f128;
  uVar3 = _DAT_0040f120;
  param_1[0x92] = 0x53f99999a;
  uVar6 = DAT_00419040;
  param_1[0x8e] = uVar7;
  param_1[0x91] = uVar8;
  uVar5 = DAT_00417da8;
  param_1[0x8d] = 0xbff0000000000000;
  *(undefined4 *)(param_1 + 0x8f) = 0x3d4ccccd;
  *(undefined2 *)(param_1 + 0x90) = 0x101;
  *(undefined4 *)((long)param_1 + 0x484) = 4;
  param_1[0x94] = uVar2;
  param_1[0x93] = uVar1;
  uVar1 = DAT_00418dc0;
  param_1[0x95] = uVar6;
  *(undefined1 *)(param_1 + 0x96) = 1;
  *(undefined8 *)((long)param_1 + 0x4bc) = uVar4;
  *(undefined8 *)((long)param_1 + 0x4b4) = uVar3;
  *(undefined4 *)((long)param_1 + 0x4c4) = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined8 *)((long)param_1 + 0x4cc) = 0x53e19999a;
  *(undefined1 *)((long)param_1 + 0x4d4) = 1;
  *(undefined4 *)(param_1 + 0x9b) = 0x3b03126f;
  *(undefined2 *)((long)param_1 + 0x4dc) = 1;
  param_1[0x9c] = 1000000000;
  param_1[0x9d] = 0xd3f800000;
  param_1[0x9e] = uVar5;
  *(undefined1 *)(param_1 + 0x9f) = 1;
  *(undefined8 *)((long)param_1 + 0x4fc) = uVar1;
  *(undefined8 *)((long)param_1 + 0x504) = 0x3d23d70b;
  *(undefined1 *)((long)param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0xa2) = 0x1e;
  return;
}


// ==== 015921e4  FUN_015921e4  size=672

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015921e4(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *__s;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar1 = (undefined8 *)(param_1 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5b8) = 2;
  uVar3 = -((uint)puVar1 >> 2);
  uVar11 = (ulong)uVar3 & 2;
  uVar14 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x598) = 0;
  if ((uVar3 >> 1 & 1) == 0) {
    *puVar1 = uVar14;
  }
  else {
    puVar7 = (undefined4 *)(param_1 + 0x5a4);
    uVar10 = uVar11;
    uVar13 = _DAT_0040ef10;
    uVar9 = _UNK_0040ef18;
    do {
      if (uVar13 <= uVar11 - 1) {
        puVar7[-1] = 0x3f800000;
      }
      if (uVar9 <= uVar11 - 1) {
        *puVar7 = 0x3f800000;
      }
      uVar13 = uVar13 + 2;
      uVar9 = uVar9 + 2;
      uVar10 = uVar10 - 2;
      puVar7 = puVar7 + 2;
    } while (uVar10 != 0);
  }
  puVar2 = (undefined8 *)(param_1 + 0x5c0);
  *(undefined8 *)(param_1 + 0x5d8) = 2;
  uVar4 = -((uint)puVar2 >> 2);
  uVar10 = (ulong)uVar4 & 2;
  if ((uVar4 >> 1 & 1) == 0) {
    *puVar2 = uVar14;
  }
  else {
    puVar7 = (undefined4 *)(param_1 + 0x5c4);
    uVar13 = uVar10;
    uVar9 = _DAT_0040ef10;
    uVar8 = _UNK_0040ef18;
    do {
      if (uVar9 <= uVar10 - 1) {
        puVar7[-1] = 0x3f800000;
      }
      if (uVar8 <= uVar10 - 1) {
        *puVar7 = 0x3f800000;
      }
      uVar9 = uVar9 + 2;
      uVar8 = uVar8 + 2;
      uVar13 = uVar13 - 2;
      puVar7 = puVar7 + 2;
    } while (uVar13 != 0);
  }
  __s = (undefined8 *)(param_1 + 0x5e0);
  iVar5 = (int)((ulong)__s >> 2);
  *(undefined8 *)(param_1 + 0x5f8) = 2;
  if (((uint)-iVar5 >> 1 & 1) == 0) {
    *__s = 0;
    lVar6 = *(long *)(param_1 + 0x5b8);
  }
  else {
    memset(__s,0,(ulong)(uint)(iVar5 * -4) & 8);
    lVar6 = *(long *)(param_1 + 0x5b8);
  }
  if (lVar6 != 2) {
    *(undefined8 *)(param_1 + 0x5b8) = 2;
  }
  if ((uVar3 & 2) == 0) {
    uVar12 = NEON_fmov(0x40400000,4);
    *puVar1 = uVar12;
  }
  else {
    uVar8 = uVar11 - 1;
    puVar7 = (undefined4 *)(param_1 + 0x5a4);
    uVar13 = _DAT_0040ef10;
    uVar9 = _UNK_0040ef18;
    do {
      if (uVar13 <= uVar8) {
        puVar7[-1] = 0x40400000;
      }
      if (uVar9 <= uVar8) {
        *puVar7 = 0x40400000;
      }
      uVar13 = uVar13 + 2;
      uVar9 = uVar9 + 2;
      uVar11 = uVar11 - 2;
      puVar7 = puVar7 + 2;
    } while (uVar11 != 0);
  }
  if (*(long *)(param_1 + 0x5d8) != 2) {
    *(undefined8 *)(param_1 + 0x5d8) = 2;
  }
  if ((uVar4 & 2) == 0) {
    *puVar2 = uVar14;
  }
  else {
    uVar9 = uVar10 - 1;
    puVar7 = (undefined4 *)(param_1 + 0x5c4);
    uVar11 = _DAT_0040ef10;
    uVar13 = _UNK_0040ef18;
    do {
      if (uVar11 <= uVar9) {
        puVar7[-1] = 0x3f800000;
      }
      if (uVar13 <= uVar9) {
        *puVar7 = 0x3f800000;
      }
      uVar11 = uVar11 + 2;
      uVar13 = uVar13 + 2;
      uVar10 = uVar10 - 2;
      puVar7 = puVar7 + 2;
    } while (uVar10 != 0);
  }
  if (*(long *)(param_1 + 0x5f8) != 2) {
    *(undefined8 *)(param_1 + 0x5f8) = 2;
  }
  if (((uint)-iVar5 >> 1 & 1) == 0) {
    *__s = 0;
    return;
  }
  memset((void *)(param_1 + 0x5e0),0,(ulong)(uint)(iVar5 * -4) & 8);
  return;
}


// ==== 01593714  FUN_01593714  size=820

void FUN_01593714(long *param_1,undefined8 param_2,long param_3,char *param_4,double *param_5,
                 long *param_6,undefined8 param_7)

{
  long lVar1;
  ulong uVar2;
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
  double local_140;
  double dStack_138;
  double local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_01593d70(param_2,param_6);
  if (-1 < *(long *)(param_4 + 8)) {
    if ((*param_4 == '\0') && (*(int *)(param_4 + 4) == 2)) {
      if ((*param_1 != 0) && (uVar2 = FUN_01594118(), (uVar2 & 1) != 0)) {
        uVar2 = FUN_0160e79c(*param_1);
        if ((uVar2 & 1) != 0) {
          FUN_0160e654(*param_1);
          FUN_0160e790(*param_1,0);
        }
        FUN_01593f78(&local_140,param_4,param_5);
        FUN_01593a48(param_1,param_3,&local_140,param_6,param_7);
      }
    }
    else {
      dVar9 = param_5[1];
      dVar12 = *param_5;
      dVar5 = param_5[6];
      dVar10 = -param_5[2];
      dVar11 = param_5[3];
      dVar7 = *(double *)(param_4 + 0x20);
      dVar6 = *(double *)(param_4 + 0x28);
      dVar8 = SQRT(dVar10 * dVar10 + dVar12 * dVar12 + dVar11 * dVar11 + dVar9 * dVar9);
      dVar3 = *(double *)(param_4 + 0x10);
      dVar4 = *(double *)(param_4 + 0x18);
      dVar12 = -dVar12 / dVar8;
      dVar13 = -dVar9 / dVar8;
      dVar10 = dVar10 / dVar8;
      dVar11 = dVar11 / dVar8;
      dVar14 = dVar5 * dVar12 - param_5[4] * dVar10;
      dVar8 = param_5[5] * dVar10 - dVar5 * dVar13;
      dVar15 = param_5[4] * dVar13 - param_5[5] * dVar12;
      dVar8 = dVar8 + dVar8;
      dVar14 = dVar14 + dVar14;
      dVar15 = dVar15 + dVar15;
      dStack_88 = ((dVar6 * dVar11 - dVar3 * dVar12) - dVar4 * dVar13) - dVar7 * dVar10;
      dStack_90 = (dVar6 * dVar10 + dVar7 * dVar11 + dVar3 * dVar13) - dVar4 * dVar12;
      dStack_98 = (dVar6 * dVar13 + dVar4 * dVar11 + dVar7 * dVar12) - dVar3 * dVar10;
      local_a0 = (dVar6 * dVar12 + dVar3 * dVar11 + dVar4 * dVar10) - dVar7 * dVar13;
      dVar9 = -param_5[4] + dVar8 * dVar11 + (dVar15 * dVar13 - dVar10 * dVar14);
      dVar10 = -param_5[5] + dVar14 * dVar11 + (dVar10 * dVar8 - dVar15 * dVar12);
      dVar5 = (dVar15 * dVar11 - dVar5) + (dVar12 * dVar14 - dVar13 * dVar8);
      dVar12 = SQRT(dStack_90 * dStack_90 + local_a0 * local_a0 +
                    dStack_88 * dStack_88 + dStack_98 * dStack_98);
      dVar11 = dVar4 * dVar5 - dVar7 * dVar10;
      dVar13 = dVar7 * dVar9 - dVar5 * dVar3;
      dVar8 = dVar3 * dVar10 - dVar4 * dVar9;
      local_a0 = local_a0 / dVar12;
      dStack_98 = dStack_98 / dVar12;
      dStack_90 = dStack_90 / dVar12;
      dStack_88 = dStack_88 / dVar12;
      dVar8 = dVar8 + dVar8;
      dVar11 = dVar11 + dVar11;
      dVar13 = dVar13 + dVar13;
      local_80 = *(double *)(param_4 + 0x30) +
                 dVar9 + dVar11 * dVar6 + (dVar4 * dVar8 - dVar7 * dVar13);
      dStack_78 = *(double *)(param_4 + 0x38) +
                  dVar10 + dVar13 * dVar6 + (dVar7 * dVar11 - dVar8 * dVar3);
      local_70 = *(double *)(param_4 + 0x40) +
                 dVar5 + dVar8 * dVar6 + (dVar3 * dVar13 - dVar4 * dVar11);
      dStack_138 = (double)param_6[3];
      local_140 = (double)param_6[2];
      lStack_128 = param_6[5];
      local_130 = (double)param_6[4];
      local_110 = param_6[8];
      lStack_118 = param_6[7];
      local_120 = param_6[6];
      FUN_0160c904(param_1 + 3,&local_a0,&local_140);
      param_6[7] = lStack_118;
      param_6[6] = local_120;
      *(undefined1 *)(param_6 + 0x38) = 0;
      param_6[0xb] = 0;
      param_6[10] = 0;
      param_6[0xd] = 0;
      param_6[0xc] = 0;
      param_6[0xf] = 0;
      param_6[0xe] = 0;
      param_6[8] = local_110;
      *(undefined1 *)((long)param_6 + 0x1c3) = *(undefined1 *)((long)param_6 + 0x1c1);
      if ((*param_1 != 0) && (uVar2 = FUN_01594118(), (uVar2 & 1) != 0)) {
        FUN_0160e790(*param_1,1);
      }
    }
  }
  thunk_FUN_0168cc78(param_1 + 0x14,param_6 + 2,param_6 + 10,param_6 + 0xd,param_6 + 0x10,
                     param_6 + 0x13);
  local_140 = (double)(float)*(undefined8 *)(param_3 + 0x10);
  dStack_138 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
  local_130 = (double)*(float *)(param_3 + 0x18);
  FUN_016db144((double)*param_6 / 1000000000.0,param_1 + 4,&local_140,param_6 + 0x39,param_6 + 0x3a,
               param_6 + 0x3b);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01593d70  FUN_01593d70  size=340

void FUN_01593d70(double *param_1,long *param_2)

{
  double dVar1;
  
  *param_2 = (long)(*param_1 * 1000000000.0);
  dVar1 = param_1[2];
  param_2[3] = (long)param_1[3];
  param_2[2] = (long)dVar1;
  dVar1 = param_1[4];
  param_2[5] = (long)param_1[5];
  param_2[4] = (long)dVar1;
  dVar1 = param_1[6];
  param_2[7] = (long)param_1[7];
  param_2[6] = (long)dVar1;
  param_2[8] = (long)param_1[8];
  dVar1 = param_1[10];
  param_2[0xb] = (long)param_1[0xb];
  param_2[10] = (long)dVar1;
  param_2[0xc] = (long)param_1[0xc];
  dVar1 = param_1[0xd];
  param_2[0xe] = (long)param_1[0xe];
  param_2[0xd] = (long)dVar1;
  param_2[0xf] = (long)param_1[0xf];
  dVar1 = param_1[0x10];
  param_2[0x11] = (long)param_1[0x11];
  param_2[0x10] = (long)dVar1;
  param_2[0x12] = (long)param_1[0x12];
  dVar1 = param_1[0x13];
  param_2[0x14] = (long)param_1[0x14];
  param_2[0x13] = (long)dVar1;
  param_2[0x15] = (long)param_1[0x15];
  dVar1 = param_1[0x16];
  param_2[0x17] = (long)param_1[0x17];
  param_2[0x16] = (long)dVar1;
  param_2[0x18] = (long)param_1[0x18];
  dVar1 = param_1[0x19];
  param_2[0x1a] = (long)param_1[0x1a];
  param_2[0x19] = (long)dVar1;
  param_2[0x1b] = (long)param_1[0x1b];
  param_2[0x1c] = (long)param_1[0x24];
  dVar1 = param_1[0x25];
  param_2[0x1e] = (long)param_1[0x26];
  param_2[0x1d] = (long)dVar1;
  dVar1 = param_1[0x27];
  param_2[0x20] = (long)param_1[0x28];
  param_2[0x1f] = (long)dVar1;
  dVar1 = param_1[0x29];
  param_2[0x22] = (long)param_1[0x2a];
  param_2[0x21] = (long)dVar1;
  dVar1 = param_1[0x2b];
  param_2[0x24] = (long)param_1[0x2c];
  param_2[0x23] = (long)dVar1;
  param_2[0x25] = (long)param_1[0x2d];
  dVar1 = param_1[0x2e];
  param_2[0x27] = (long)param_1[0x2f];
  param_2[0x26] = (long)dVar1;
  dVar1 = param_1[0x30];
  param_2[0x29] = (long)param_1[0x31];
  param_2[0x28] = (long)dVar1;
  dVar1 = param_1[0x32];
  param_2[0x2b] = (long)param_1[0x33];
  param_2[0x2a] = (long)dVar1;
  dVar1 = param_1[0x34];
  param_2[0x2d] = (long)param_1[0x35];
  param_2[0x2c] = (long)dVar1;
  param_2[0x2e] = (long)param_1[0x36];
  dVar1 = param_1[0x37];
  param_2[0x30] = (long)param_1[0x38];
  param_2[0x2f] = (long)dVar1;
  dVar1 = param_1[0x39];
  param_2[0x32] = (long)param_1[0x3a];
  param_2[0x31] = (long)dVar1;
  dVar1 = param_1[0x3b];
  param_2[0x34] = (long)param_1[0x3c];
  param_2[0x33] = (long)dVar1;
  dVar1 = param_1[0x3d];
  param_2[0x36] = (long)param_1[0x3e];
  param_2[0x35] = (long)dVar1;
  param_2[0x37] = (long)param_1[0x3f];
  *(undefined1 *)(param_2 + 0x38) = *(undefined1 *)(param_1 + 0x40);
  *(undefined1 *)((long)param_2 + 0x1c1) = *(undefined1 *)((long)param_1 + 0x201);
  *(undefined1 *)((long)param_2 + 0x1c2) = *(undefined1 *)((long)param_1 + 0x202);
  *(undefined1 *)((long)param_2 + 0x1c3) = *(undefined1 *)((long)param_1 + 0x203);
  *(undefined1 *)((long)param_2 + 0x1c4) = *(undefined1 *)((long)param_1 + 0x204);
  *(undefined1 *)((long)param_2 + 0x1c5) = *(undefined1 *)((long)param_1 + 0x205);
  return;
}


// ==== 01593f78  FUN_01593f78  size=404

void FUN_01593f78(double *param_1,long param_2,double *param_3)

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
  double dVar19;
  
  *param_1 = (double)*(long *)(param_2 + 8) / 1000000000.0;
  dVar8 = param_3[1];
  dVar6 = *param_3;
  dVar5 = param_3[6];
  dVar11 = -param_3[2];
  dVar12 = param_3[3];
  dVar4 = *(double *)(param_2 + 0x20);
  dVar3 = *(double *)(param_2 + 0x28);
  dVar7 = SQRT(dVar11 * dVar11 + dVar6 * dVar6 + dVar12 * dVar12 + dVar8 * dVar8);
  dVar1 = *(double *)(param_2 + 0x10);
  dVar2 = *(double *)(param_2 + 0x18);
  dVar13 = -dVar6 / dVar7;
  dVar15 = -dVar8 / dVar7;
  dVar11 = dVar11 / dVar7;
  dVar12 = dVar12 / dVar7;
  dVar17 = dVar5 * dVar13 - param_3[4] * dVar11;
  dVar16 = param_3[5] * dVar11 - dVar5 * dVar15;
  dVar18 = param_3[4] * dVar15 - param_3[5] * dVar13;
  dVar16 = dVar16 + dVar16;
  dVar17 = dVar17 + dVar17;
  dVar18 = dVar18 + dVar18;
  dVar19 = ((dVar3 * dVar12 - dVar1 * dVar13) - dVar2 * dVar15) - dVar4 * dVar11;
  dVar9 = (dVar3 * dVar11 + dVar4 * dVar12 + dVar1 * dVar15) - dVar2 * dVar13;
  dVar10 = (dVar3 * dVar15 + dVar2 * dVar12 + dVar4 * dVar13) - dVar1 * dVar11;
  dVar8 = (dVar3 * dVar13 + dVar1 * dVar12 + dVar2 * dVar11) - dVar4 * dVar15;
  dVar14 = SQRT(dVar9 * dVar9 + dVar8 * dVar8 + dVar19 * dVar19 + dVar10 * dVar10);
  dVar6 = -param_3[4] + dVar16 * dVar12 + (dVar18 * dVar15 - dVar11 * dVar17);
  dVar7 = -param_3[5] + dVar17 * dVar12 + (dVar11 * dVar16 - dVar18 * dVar13);
  dVar5 = (dVar18 * dVar12 - dVar5) + (dVar13 * dVar17 - dVar15 * dVar16);
  dVar17 = dVar2 * dVar5 - dVar4 * dVar7;
  dVar15 = dVar4 * dVar6 - dVar5 * dVar1;
  dVar16 = dVar1 * dVar7 - dVar2 * dVar6;
  dVar17 = dVar17 + dVar17;
  dVar15 = dVar15 + dVar15;
  dVar12 = *(double *)(param_2 + 0x38);
  dVar11 = *(double *)(param_2 + 0x30);
  dVar13 = *(double *)(param_2 + 0x40);
  dVar16 = dVar16 + dVar16;
  param_1[3] = dVar10 / dVar14;
  param_1[2] = dVar8 / dVar14;
  param_1[5] = dVar19 / dVar14;
  param_1[4] = dVar9 / dVar14;
  param_1[7] = dVar12 + dVar7 + dVar15 * dVar3 + (dVar4 * dVar17 - dVar16 * dVar1);
  param_1[6] = dVar11 + dVar6 + dVar17 * dVar3 + (dVar2 * dVar16 - dVar4 * dVar15);
  param_1[8] = dVar13 + dVar5 + dVar16 * dVar3 + (dVar1 * dVar15 - dVar2 * dVar17);
  return;
}


// ==== 01594118  FUN_01594118  size=36

byte FUN_01594118(void)

{
  return PTR_DAT_019a60e0[0x10] & DAT_01a3b3b0 != '\0';
}


// ==== 01594270  FUN_01594270  size=236

void FUN_01594270(long param_1,undefined8 *param_2,long param_3,long param_4,long param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 1.0;
  fVar4 = *(float *)(param_1 + 0x34) + 1.0;
  fVar3 = 0.0;
  if (*(char *)(param_3 + 0xb) != '\0') {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 0x34) = fVar4;
  *(float *)(param_1 + 0x2c) =
       1.0 / fVar4 + (fVar3 - *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x2c);
  fVar4 = *(float *)(param_1 + 0x44) + 1.0;
  fVar3 = 0.0;
  if (*(char *)(param_3 + 0xc) != '\0') {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 0x44) = fVar4;
  *(float *)(param_1 + 0x3c) =
       1.0 / fVar4 + (fVar3 - *(float *)(param_1 + 0x3c)) * *(float *)(param_1 + 0x3c);
  cVar1 = *(char *)(param_4 + 0x200);
  fVar4 = *(float *)(param_1 + 0x54) + 1.0;
  *(float *)(param_1 + 0x54) = fVar4;
  fVar3 = 0.0;
  if (cVar1 != '\0') {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 0x4c) =
       1.0 / fVar4 + (fVar3 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x4c);
  fVar4 = *(float *)(param_1 + 100) + 1.0;
  fVar3 = 0.0;
  if (*(char *)(param_5 + 0x1c0) != '\0') {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 100) = fVar4;
  *(float *)(param_1 + 0x5c) =
       1.0 / fVar4 + (fVar3 - *(float *)(param_1 + 0x5c)) * *(float *)(param_1 + 0x5c);
  fVar4 = *(float *)(param_1 + 0x74) + 1.0;
  fVar3 = 0.0;
  if (*(char *)(param_5 + 0x1c3) != '\0') {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 0x74) = fVar4;
  *(float *)(param_1 + 0x6c) =
       1.0 / fVar4 + (fVar3 - *(float *)(param_1 + 0x6c)) * *(float *)(param_1 + 0x6c);
  FUN_01594618(*param_2);
  return;
}


// ==== 01594618  FUN_01594618  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01594618(double param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if (param_1 <= (double)param_2[4]) {
    if ((PTR_PTR_019a60f8[0x10] & 0xf) != 0) {
      if (((DAT_01a3b400 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_01a3b400), iVar2 != 0)) {
        DAT_01a3b418 = _UNK_0040fba8;
        DAT_01a3b410 = _DAT_0040fba0;
        FUN_01921464(&DAT_01a3b400);
      }
      lVar3 = FUN_018f5418();
      lVar1 = DAT_01a3b410;
      if ((DAT_01a3b410 <= lVar3) &&
         (lVar3 = FUN_0192a4f0(DAT_01a3b410,DAT_01a3b418 + lVar3), lVar3 == lVar1)) {
        FUN_006e0c30(param_1,param_2[4],PTR_PTR_019a60f8,1,"Timestamp not increasing: {} <= {}",0x22
                    );
        return;
      }
    }
  }
  else if ((double)param_2[3] <= param_1 - (double)param_2[4]) {
    (**(code **)(*param_2 + 0x10))(param_2);
    (**(code **)(*param_2 + 0x18))(param_2);
    param_2[4] = (long)param_1;
  }
  return;
}


// ==== 01595574  FUN_01595574  size=356

void FUN_01595574(int param_1,ulong param_2,long param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  ulong local_a8 [2];
  long local_98;
  uint local_88;
  long local_80 [2];
  long local_70;
  
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      piVar8 = (int *)(param_3 + uVar5 * 0x18 + 8);
      iVar4 = *piVar8;
      if ((iVar4 <= param_4) && (0 < param_1 - iVar4)) {
        local_a8[0] = *(long *)(param_3 + uVar5 * 0x18) + (long)iVar4 * 4;
        local_88 = (uint)local_a8[0] >> 2 & 3;
        iVar4 = (param_1 - iVar4) + local_88;
        uVar1 = iVar4 + 3;
        uVar3 = iVar4 + 6;
        if (-1 < (int)uVar1) {
          uVar3 = uVar1;
        }
        local_a8[0] = local_a8[0] & 0xfffffffffffffff0;
        local_98 = (long)(int)(uVar3 & 0xfffffffc);
        if (uVar5 + 1 < param_2) {
          lVar7 = (param_2 - 1) - uVar5;
          lVar2 = param_3 + uVar5 * 0x18;
          lVar6 = param_3 + 0x28 + uVar5 * 0x18;
          do {
            if (*piVar8 < *(int *)(lVar6 + -8)) break;
            local_70 = (long)(int)local_98;
            local_80[0] = *(long *)(lVar6 + -0x10) + (long)*(int *)(lVar6 + -8) * 4 +
                          (long)(int)local_88 * -4;
            FUN_00d019d0((long)(int)local_88,local_a8,local_80,lVar2 + 0x10,lVar6,lVar2 + 0xc,
                         lVar6 + -4);
            lVar7 = lVar7 + -1;
            *(int *)(lVar6 + -8) = *(int *)(lVar6 + -8) + 1;
            lVar6 = lVar6 + 0x18;
          } while (lVar7 != 0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != param_2);
  }
  return;
}


// ==== 015956d8  FUN_015956d8  size=556

void FUN_015956d8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  undefined8 uVar39;
  undefined8 uVar40;
  
  uVar14 = *(uint *)((long)param_2 + 0x14);
  if (0 < (int)uVar14) {
    lVar8 = *param_1;
    uVar11 = param_1[1];
    lVar9 = *param_3;
    lVar12 = param_3[1];
    lVar10 = *param_2;
    lVar13 = param_2[1];
    lVar21 = param_1[2];
    uVar20 = 0;
    uVar15 = (int)uVar11 - 1;
    lVar18 = lVar9;
    do {
      if (-1 < (int)uVar15) {
        uVar26 = uVar11 & 0xffffffff;
        lVar19 = uVar20 * lVar12;
        uVar16 = uVar15;
        do {
          uVar22 = (ulong)uVar16;
          uVar1 = uVar11 + ~uVar22;
          if (uVar1 == 0) {
            fVar30 = 0.0;
          }
          else {
            lVar23 = lVar21 * uVar22 * 4;
            uVar25 = -(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2;
            lVar2 = lVar8 + lVar23;
            uVar7 = uVar1 + 3;
            uVar29 = uVar1 + 7;
            if (-1 < (long)uVar1) {
              uVar7 = uVar1;
              uVar29 = uVar1;
            }
            pfVar3 = (float *)(lVar2 + uVar25);
            pfVar4 = (float *)(lVar9 + lVar19 * 4 + uVar25);
            if (uVar1 + 3 < 7) {
              fVar30 = *pfVar3 * *pfVar4;
              if (1 < (long)uVar1) {
                lVar23 = (uVar11 - 2) - uVar22;
                do {
                  uVar25 = uVar25 + 4;
                  lVar23 = lVar23 + -1;
                  fVar30 = *(float *)(lVar2 + uVar25) + *(float *)(lVar18 + uVar25) * fVar30;
                } while (lVar23 != 0);
              }
            }
            else {
              uVar28 = uVar7 & 0xfffffffffffffffc;
              fVar30 = (float)*(undefined8 *)pfVar3 * *pfVar4;
              fVar31 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) * pfVar4[1];
              fVar32 = (float)*(undefined8 *)(pfVar3 + 2) * pfVar4[2];
              fVar33 = (float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20) * pfVar4[3];
              if (7 < (long)uVar1) {
                uVar29 = uVar29 & 0xfffffffffffffff8;
                fVar34 = pfVar3[4] * (float)*(undefined8 *)(pfVar4 + 4);
                fVar36 = pfVar3[5] * (float)((ulong)*(undefined8 *)(pfVar4 + 4) >> 0x20);
                fVar37 = pfVar3[6] * (float)*(undefined8 *)(pfVar4 + 6);
                fVar38 = pfVar3[7] * (float)((ulong)*(undefined8 *)(pfVar4 + 6) >> 0x20);
                if (0xf < (long)uVar1) {
                  lVar24 = 8;
                  uVar27 = uVar25;
                  do {
                    puVar5 = (undefined8 *)(lVar8 + 0x20 + lVar23 + uVar27);
                    lVar6 = lVar18 + uVar27;
                    lVar24 = lVar24 + 8;
                    uVar27 = uVar27 + 0x20;
                    fVar30 = fVar30 + (float)*puVar5 * (float)*(undefined8 *)(lVar6 + 0x20);
                    fVar31 = fVar31 + (float)((ulong)*puVar5 >> 0x20) *
                                      (float)((ulong)*(undefined8 *)(lVar6 + 0x20) >> 0x20);
                    fVar32 = fVar32 + (float)puVar5[1] * (float)*(undefined8 *)(lVar6 + 0x28);
                    fVar33 = fVar33 + (float)((ulong)puVar5[1] >> 0x20) *
                                      (float)((ulong)*(undefined8 *)(lVar6 + 0x28) >> 0x20);
                    fVar34 = fVar34 + (float)puVar5[2] * (float)*(undefined8 *)(lVar6 + 0x30);
                    fVar36 = fVar36 + (float)((ulong)puVar5[2] >> 0x20) *
                                      (float)((ulong)*(undefined8 *)(lVar6 + 0x30) >> 0x20);
                    fVar37 = fVar37 + (float)puVar5[3] * (float)*(undefined8 *)(lVar6 + 0x38);
                    fVar38 = fVar38 + (float)((ulong)puVar5[3] >> 0x20) *
                                      (float)((ulong)*(undefined8 *)(lVar6 + 0x38) >> 0x20);
                  } while (lVar24 < (long)uVar29);
                }
                fVar30 = fVar34 + fVar30;
                fVar31 = fVar36 + fVar31;
                fVar32 = fVar37 + fVar32;
                fVar33 = fVar38 + fVar33;
                if ((long)uVar29 < (long)uVar28) {
                  pfVar3 = pfVar3 + uVar29;
                  uVar40 = *(undefined8 *)(pfVar4 + uVar29 + 2);
                  uVar39 = *(undefined8 *)(pfVar4 + uVar29);
                  fVar30 = fVar30 + *pfVar3 * (float)uVar39;
                  fVar31 = fVar31 + pfVar3[1] * (float)((ulong)uVar39 >> 0x20);
                  fVar32 = fVar32 + pfVar3[2] * (float)uVar40;
                  fVar33 = fVar33 + pfVar3[3] * (float)((ulong)uVar40 >> 0x20);
                }
              }
              auVar35._4_4_ = fVar31;
              auVar35._0_4_ = fVar30;
              auVar35._8_4_ = fVar32;
              auVar35._12_4_ = fVar33;
              auVar17._4_4_ = fVar31;
              auVar17._0_4_ = fVar30;
              auVar17._8_4_ = fVar32;
              auVar17._12_4_ = fVar33;
              auVar35 = NEON_ext(auVar35,auVar17,8,1);
              fVar30 = fVar30 + fVar31 + auVar35._0_4_ + auVar35._4_4_;
              if ((long)uVar28 < (long)uVar1) {
                lVar24 = ((uVar11 - 1) - uVar22) - uVar28;
                lVar23 = uVar25 + ((long)uVar7 >> 2) * 0x10;
                do {
                  pfVar3 = (float *)(lVar2 + lVar23);
                  pfVar4 = (float *)(lVar18 + lVar23);
                  lVar24 = lVar24 + -1;
                  lVar23 = lVar23 + 4;
                  fVar30 = *pfVar3 + *pfVar4 * fVar30;
                } while (lVar24 != 0);
              }
            }
          }
          uVar16 = uVar16 - 1;
          uVar26 = (ulong)((int)uVar26 - 1);
          *(float *)(lVar9 + (lVar19 + uVar22) * 4) =
               (*(float *)(lVar10 + (uVar20 * lVar13 + uVar22) * 4) - fVar30) /
               *(float *)(lVar8 + (lVar21 * uVar22 + uVar22) * 4);
        } while (-1 < (int)uVar16);
      }
      uVar20 = uVar20 + 1;
      lVar18 = lVar18 + lVar12 * 4;
    } while (uVar20 != uVar14);
  }
  return;
}


// ==== 01595904  FUN_01595904  size=652

void FUN_01595904(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long local_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long *local_90;
  long *plStack_88;
  undefined1 *local_80;
  long *plStack_78;
  long local_70 [2];
  long local_60;
  long alStack_58 [2];
  long local_48;
  undefined1 auStack_38 [8];
  
  alStack_58[0] = *param_2;
  local_48 = param_2[1];
  local_b8 = *param_3;
  lVar4 = param_3[1];
  lVar3 = *param_1;
  lVar5 = param_1[1];
  lVar22 = param_1[2];
  uVar6 = *(uint *)(param_2 + 2);
  local_b0 = (long)(int)param_3[2];
  lStack_a8 = (long)(int)((ulong)param_3[2] >> 0x20);
  local_a0 = lVar4;
  if (local_b8 != alStack_58[0]) {
    local_90 = local_70;
    plStack_88 = alStack_58;
    local_80 = auStack_38;
    plStack_78 = &local_b8;
    local_70[0] = local_b8;
    local_60 = lVar4;
    FUN_010559a0(&local_90);
  }
  if (lVar5 != 0) {
    lVar18 = (long)(int)uVar6 + -1;
    uVar2 = uVar6;
    if ((int)uVar6 < 0) {
      uVar2 = uVar6 + 1;
    }
    iVar7 = (int)lVar5 + -1;
    lVar20 = (long)(int)lVar4 * 4;
    lVar19 = 0;
    uVar21 = lVar5 + 2U;
    do {
      lVar1 = lVar19 + 1;
      lVar13 = lVar19 * lVar22;
      iVar12 = (int)lVar1;
      if (iVar7 <= lVar19) {
        iVar12 = iVar7;
      }
      uVar10 = uVar21 >> 2;
      puVar11 = (undefined8 *)(lVar3 + (lVar13 + iVar12) * 4 & 0xfffffffffffffff0);
      iVar12 = (int)((lVar5 + 2U) - lVar19 >> 2);
      if (1 < (int)uVar6) {
        uVar15 = 0;
        if (iVar12 < 1) {
          do {
            fVar26 = *(float *)(lVar3 + (lVar13 + lVar19) * 4);
            lVar14 = uVar15 + 1;
            lVar24 = (lVar19 + local_a0 * uVar15) * 4;
            fVar27 = *(float *)(local_b8 + (lVar19 + local_a0 * lVar14) * 4);
            uVar15 = uVar15 + 2;
            *(float *)(local_b8 + lVar24) = *(float *)(local_b8 + lVar24) / fVar26;
            *(float *)(local_b8 + (lVar19 + local_a0 * lVar14) * 4) = fVar27 / fVar26;
          } while ((long)uVar15 < (long)(int)(uVar2 & 0xfffffffe));
        }
        else {
          do {
            uVar16 = uVar15 | 1;
            fVar26 = *(float *)(lVar3 + (lVar13 + lVar19) * 4);
            fVar27 = *(float *)(local_b8 + (lVar19 + local_a0 * uVar15) * 4) / fVar26;
            fVar26 = *(float *)(local_b8 + (lVar19 + local_a0 * uVar16) * 4) / fVar26;
            puVar17 = (undefined8 *)
                      (local_b8 + lVar19 * 4 + ((long)((lVar4 << 0x20) * uVar15) >> 0x1e) + 4U &
                      0xfffffffffffffff0);
            uVar23 = uVar10 & 0xffffffff;
            puVar25 = puVar11;
            do {
              uVar28 = *puVar25;
              uVar8 = (int)uVar23 - 1;
              uVar23 = (ulong)uVar8;
              puVar17[1] = CONCAT44((float)((ulong)puVar17[1] >> 0x20) -
                                    fVar27 * (float)((ulong)puVar25[1] >> 0x20),
                                    (float)puVar17[1] - fVar27 * (float)puVar25[1]);
              *puVar17 = CONCAT44((float)((ulong)*puVar17 >> 0x20) -
                                  fVar27 * (float)((ulong)uVar28 >> 0x20),
                                  (float)*puVar17 - fVar27 * (float)uVar28);
              uVar28 = *puVar25;
              puVar9 = (undefined8 *)((long)puVar17 + lVar20);
              uVar30 = puVar9[1];
              uVar29 = *puVar9;
              puVar9 = (undefined8 *)((long)puVar17 + lVar20);
              puVar9[1] = CONCAT44((float)((ulong)uVar30 >> 0x20) -
                                   fVar26 * (float)((ulong)puVar25[1] >> 0x20),
                                   (float)uVar30 - fVar26 * (float)puVar25[1]);
              *puVar9 = CONCAT44((float)((ulong)uVar29 >> 0x20) -
                                 fVar26 * (float)((ulong)uVar28 >> 0x20),
                                 (float)uVar29 - fVar26 * (float)uVar28);
              puVar17 = puVar17 + 2;
              puVar25 = puVar25 + 2;
            } while (uVar8 != 0);
            *(float *)(local_b8 + (lVar19 + local_a0 * uVar15) * 4) = fVar27;
            uVar15 = uVar15 + 2;
            *(float *)(local_b8 + (lVar19 + local_a0 * uVar16) * 4) = fVar26;
          } while ((long)uVar15 < (long)(int)(uVar2 & 0xfffffffe));
        }
      }
      if ((uVar6 & 1) != 0) {
        lVar14 = lVar19 + local_a0 * lVar18;
        fVar26 = *(float *)(local_b8 + lVar14 * 4) / *(float *)(lVar3 + (lVar13 + lVar19) * 4);
        if (0 < iVar12) {
          puVar17 = (undefined8 *)
                    (local_b8 + (long)((int)lVar18 * (int)lVar4) * 4 + lVar19 * 4 + 4U &
                    0xfffffffffffffff0);
          do {
            uVar28 = *puVar11;
            uVar8 = (int)uVar10 - 1;
            uVar10 = (ulong)uVar8;
            puVar17[1] = CONCAT44((float)((ulong)puVar17[1] >> 0x20) -
                                  fVar26 * (float)((ulong)puVar11[1] >> 0x20),
                                  (float)puVar17[1] - fVar26 * (float)puVar11[1]);
            *puVar17 = CONCAT44((float)((ulong)*puVar17 >> 0x20) -
                                fVar26 * (float)((ulong)uVar28 >> 0x20),
                                (float)*puVar17 - fVar26 * (float)uVar28);
            puVar11 = puVar11 + 2;
            puVar17 = puVar17 + 2;
          } while (uVar8 != 0);
          lVar14 = lVar19 + local_a0 * lVar18;
        }
        *(float *)(local_b8 + lVar14 * 4) = fVar26;
      }
      uVar21 = uVar21 - 1;
      lVar19 = lVar1;
    } while (lVar1 != lVar5);
  }
  return;
}


// ==== 01595b90  FUN_01595b90  size=568

void FUN_01595b90(long *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  int local_e4;
  ulong local_e0;
  ulong local_a8 [2];
  long local_98;
  uint local_88;
  long local_80 [2];
  long local_70;
  
  if (0 < (int)param_6) {
    uVar4 = *(uint *)(param_1 + 2);
    lVar5 = *param_1;
    lVar6 = param_1[1];
    iVar10 = *(int *)((long)param_1 + 0x14) - param_6;
    uVar20 = 0;
    local_e4 = iVar10;
    uVar9 = uVar4;
    uVar8 = uVar4;
    do {
      uVar8 = uVar8 - 1;
      local_e0 = (ulong)uVar8;
      iVar13 = ~(uint)uVar20 + uVar4;
      uVar9 = uVar9 - 1;
      if (0 < iVar13) {
        lVar17 = (long)iVar13;
        uVar16 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | local_e0 << 2;
        lVar18 = param_4 + -4 + uVar16;
        lVar19 = param_3 + -4 + uVar16;
        lVar15 = lVar17 * 4;
        lVar21 = lVar6 * ((long)(int)uVar8 + -1);
        iVar13 = *(int *)(param_5 + lVar15) - param_2;
        lVar14 = (long)(int)uVar9;
        do {
          if (*(float *)(lVar5 + (long)local_e4 * 4 + lVar21 * 4) != 0.0) {
            iVar7 = *(int *)(param_5 + -4 + lVar14 * 4);
            iVar11 = iVar7 - param_2;
            iVar12 = iVar13 - iVar11;
            bVar1 = iVar13 < iVar11;
            iVar13 = iVar11;
            if (bVar1) {
              iVar12 = iVar12 + iVar7;
              iVar13 = iVar12 - param_2;
              *(int *)(param_5 + -4 + lVar14 * 4) = iVar12;
            }
            *(int *)(param_5 + lVar17 * 4) = iVar13 + param_2;
            uVar16 = lVar5 + (lVar17 * lVar6 + (long)iVar13) * 4;
            local_a8[0] = uVar16 & 0xfffffffffffffff0;
            local_88 = (uint)uVar16 >> 2 & 3;
            iVar12 = local_88 + (iVar10 - iVar13);
            local_80[0] = lVar5 + (lVar21 + iVar13) * 4 + (ulong)local_88 * -4;
            iVar7 = iVar12 + param_6;
            uVar2 = iVar7 + 3;
            uVar3 = iVar7 + 6;
            if (-1 < (int)uVar2) {
              uVar3 = uVar2;
            }
            local_98 = (long)(int)(uVar3 & 0xfffffffc);
            local_70 = local_98;
            FUN_00d019d0(iVar12 + (uint)uVar20,local_a8,local_80,param_4 + lVar15,lVar18,
                         param_3 + lVar15,lVar19);
          }
          lVar18 = lVar18 + -4;
          lVar19 = lVar19 + -4;
          lVar21 = lVar21 - lVar6;
          bVar1 = 1 < lVar14;
          lVar14 = lVar14 + -1;
        } while (bVar1);
      }
      uVar20 = uVar20 + 1;
      local_e4 = local_e4 + 1;
    } while (uVar20 != param_6);
  }
  return;
}


// ==== 01595dc8  FUN_01595dc8  size=1800

void FUN_01595dc8(undefined8 param_1,long *param_2,long param_3,long param_4,long param_5,
                 long param_6,undefined8 param_7,long param_8,byte param_9)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  int iVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  ulong *puVar38;
  ulong *puVar39;
  void *__s;
  long lVar40;
  long lVar41;
  long lVar42;
  int iVar43;
  undefined8 *puVar44;
  void *pvVar45;
  long lVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  int local_fc;
  ulong local_e0;
  undefined8 uStack_d8;
  long local_d0;
  uint local_c0;
  undefined8 *local_b0;
  long local_a8;
  ulong local_a0;
  long local_98;
  long local_90;
  long local_80 [2];
  long local_70;
  
  local_a8 = *param_2;
  local_90 = param_2[1];
  local_a0 = (ulong)(int)param_2[2];
  iVar35 = (int)param_2[3];
  lVar26 = (long)iVar35;
  uVar22 = iVar35 + 6;
  if (-1 < (int)(iVar35 + 3U)) {
    uVar22 = iVar35 + 3U;
  }
  uVar22 = uVar22 & 0xfffffffc;
  local_98 = lVar26;
  FUN_00fe7ee4(&local_b0,param_1,1,(long)(int)uVar22);
  if (param_5 != 0) {
    lVar30 = 0;
    __s = (void *)*local_b0;
    uVar8 = (int)param_7 - 1;
    lVar27 = local_b0[2];
    uVar23 = (ulong)-((uint)__s >> 2) & 3;
    lVar24 = (long)__s + lVar26 * -4 + (long)(int)uVar22 * 4 + -4;
    do {
      piVar3 = (int *)(param_6 + lVar30 * 8);
      iVar7 = piVar3[1];
      if (0 < iVar7) {
        local_fc = *piVar3;
        lVar29 = (long)local_fc;
        lVar40 = 0;
        lVar4 = (lVar27 - lVar26) + lVar29;
        lVar42 = lVar29 << 2;
        lVar41 = lVar29 - lVar26;
        lVar25 = lVar4 * 4;
        pvVar45 = (void *)((long)__s + lVar25);
        puVar44 = (undefined8 *)((long)__s + lVar25 + 0x10);
        lVar25 = lVar29;
        lVar31 = lVar26 - lVar29;
        do {
          local_fc = local_fc + 1;
          uVar37 = (ulong)(int)((int)lVar25 + (uVar22 - iVar35));
          uVar32 = uVar23;
          if ((long)uVar37 <= (long)uVar23 || ((ulong)__s & 3) != 0) {
            uVar32 = uVar37;
          }
          uVar36 = uVar37 - uVar32;
          uVar6 = uVar36 + 3;
          if (-1 < (long)uVar36) {
            uVar6 = uVar36;
          }
          if (0 < (long)uVar32) {
            memset(__s,0,uVar32 << 2);
          }
          lVar28 = (uVar6 & 0xfffffffffffffffc) + uVar32;
          if (3 < (long)uVar36) {
            lVar33 = lVar28;
            if ((long)uVar36 < 8) {
              lVar33 = uVar32 + 4;
            }
            memset((void *)((long)__s + uVar32 * 4),0,
                   (lVar33 + ~uVar32) * 4 + 0x10 & 0xfffffffffffffff0);
          }
          if (lVar28 < (long)uVar37) {
            memset((void *)((long)__s + lVar28 * 4),0,((long)uVar36 % 4) * 4);
          }
          uVar37 = lVar26 - lVar25;
          pvVar5 = (void *)((long)__s + (lVar27 - uVar37) * 4);
          uVar32 = uVar37;
          if ((((ulong)pvVar5 & 3) == 0) &&
             (uVar32 = (ulong)-((uint)pvVar5 >> 2) & 3, (long)uVar37 <= (long)uVar32)) {
            uVar32 = uVar37;
          }
          uVar36 = uVar37 - uVar32;
          pvVar5 = (void *)((long)__s + (lVar4 + lVar40) * 4);
          lVar28 = (lVar29 - lVar26) + lVar40;
          uVar6 = uVar36 + 3;
          if (-1 < (long)uVar36) {
            uVar6 = uVar36;
          }
          lVar33 = (lVar40 + lVar29) * 4;
          if (0 < (long)uVar32) {
            if ((uVar32 < 8) ||
               ((pvVar5 < (void *)(local_a8 + (uVar32 + local_98 + lVar28) * 4 + local_90 * lVar33)
                && ((void *)(local_a8 + local_90 * lVar25 * 4 + (local_98 - uVar37) * 4) <
                    (void *)((long)pvVar5 + uVar32 * 4))))) {
              uVar12 = 0;
            }
            else {
              uVar12 = uVar32 & 0xfffffffffffffff8;
              puVar16 = (undefined8 *)
                        (local_a8 + (local_98 + lVar41) * 4 + local_90 * lVar42 + 0x10);
              uVar19 = uVar12;
              puVar20 = puVar44;
              do {
                puVar11 = puVar16 + -1;
                uVar14 = puVar16[-2];
                uVar48 = puVar16[1];
                uVar47 = *puVar16;
                uVar19 = uVar19 - 8;
                puVar16 = puVar16 + 4;
                puVar20[-1] = *puVar11;
                puVar20[-2] = uVar14;
                puVar20[1] = uVar48;
                *puVar20 = uVar47;
                puVar20 = puVar20 + 4;
              } while (uVar19 != 0);
              if (uVar32 == uVar12) goto LAB_0159610c;
            }
            lVar15 = uVar32 - uVar12;
            puVar13 = (undefined4 *)((long)pvVar45 + uVar12 * 4);
            puVar17 = (undefined4 *)
                      (local_a8 + (uVar12 + local_98 + lVar41) * 4 + local_90 * lVar42);
            do {
              lVar15 = lVar15 + -1;
              *puVar13 = *puVar17;
              puVar13 = puVar13 + 1;
              puVar17 = puVar17 + 1;
            } while (lVar15 != 0);
          }
LAB_0159610c:
          uVar12 = uVar6 & 0xfffffffffffffffc;
          lVar15 = uVar12 + uVar32;
          if (3 < (long)uVar36) {
            lVar18 = uVar32 << 2;
            uVar36 = uVar32;
            do {
              puVar16 = (undefined8 *)
                        (local_a8 + (local_98 + lVar41) * 4 + local_90 * lVar42 + lVar18);
              uVar14 = *puVar16;
              uVar36 = uVar36 + 4;
              ((undefined8 *)((long)pvVar45 + lVar18))[1] = puVar16[1];
              *(undefined8 *)((long)pvVar45 + lVar18) = uVar14;
              lVar18 = lVar18 + 0x10;
            } while ((long)uVar36 < lVar15);
          }
          if (lVar15 < (long)uVar37) {
            uVar37 = (((lVar26 - lVar29) - lVar40) - uVar32) - uVar12;
            if ((7 < uVar37) &&
               ((lVar33 = local_90 * lVar33,
                (void *)(local_a8 + local_98 * 4 + lVar33) <=
                (void *)((long)pvVar5 + (uVar32 + uVar12) * 4) ||
                ((void *)((long)__s + lVar27 * 4) <=
                 (void *)(local_a8 + (uVar32 + local_98 + lVar28 + uVar12) * 4 + lVar33))))) {
              lVar15 = lVar15 + (uVar37 & 0xfffffffffffffff8);
              uVar36 = (lVar31 - uVar32) - uVar12 & 0xfffffffffffffff8;
              lVar28 = ((long)uVar6 >> 2) * 0x10 + uVar32 * 4 + 0x10;
              do {
                puVar16 = (undefined8 *)
                          (local_a8 + (local_98 + lVar41) * 4 + local_90 * lVar42 + lVar28);
                uVar14 = puVar16[-2];
                uVar48 = puVar16[1];
                uVar47 = *puVar16;
                puVar20 = (undefined8 *)((long)pvVar45 + lVar28);
                uVar36 = uVar36 - 8;
                lVar28 = lVar28 + 0x20;
                puVar20[-1] = puVar16[-1];
                puVar20[-2] = uVar14;
                puVar20[1] = uVar48;
                *puVar20 = uVar47;
              } while (uVar36 != 0);
              if (uVar37 == (uVar37 & 0xfffffffffffffff8)) goto LAB_01596220;
            }
            do {
              lVar28 = lVar15 * 4;
              lVar15 = lVar15 + 1;
              *(undefined4 *)((long)pvVar45 + lVar28) =
                   *(undefined4 *)(local_a8 + (local_98 + lVar41) * 4 + local_90 * lVar42 + lVar28);
            } while (lVar31 != lVar15);
          }
LAB_01596220:
          if (-1 < (int)uVar8) {
            uVar21 = uVar8;
            do {
              piVar3 = (int *)(param_8 + (ulong)uVar21 * 8);
              iVar43 = *piVar3;
              if (iVar43 <= lVar25) {
                uVar2 = *(int *)(param_8 + (ulong)uVar21 * 8 + 4) + iVar43;
                if (iVar43 < (int)uVar2) {
                  uVar32 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
                  iVar43 = local_fc - uVar2;
                  lVar46 = (long)(int)uVar2;
                  lVar28 = lVar24 + uVar32;
                  iVar34 = (iVar35 + 4) - uVar2;
                  lVar33 = param_3 + -4;
                  lVar15 = param_4 + -4;
                  lVar18 = lVar24;
                  do {
                    uVar10 = (uint)lVar28 >> 2 & 3;
                    uVar2 = iVar34 + uVar10;
                    lVar46 = lVar46 + -1;
                    uVar9 = uVar2 + 3;
                    if (-1 < (int)uVar2) {
                      uVar9 = uVar2;
                    }
                    local_e0 = uVar32 + lVar18 & 0xfffffffffffffff0;
                    local_c0 = (uint)(uVar32 + lVar18) >> 2 & 3;
                    local_d0 = (long)(int)(uVar9 & 0xfffffffc);
                    local_80[0] = local_a8 + (lVar46 + local_90 * lVar46) * 4 + (ulong)local_c0 * -4
                    ;
                    /* try { // try from 01596318 to 0159632b has its CatchHandler @ 015964d8 */
                    local_70 = local_d0;
                    FUN_00d019d0(iVar43 + uVar10,&local_e0,local_80,param_4 + lVar25 * 4,
                                 lVar15 + uVar32,param_3 + lVar25 * 4,lVar33 + uVar32);
                    iVar43 = iVar43 + 1;
                    lVar28 = lVar28 + -4;
                    iVar34 = iVar34 + 1;
                    lVar33 = lVar33 + -4;
                    lVar15 = lVar15 + -4;
                    lVar18 = lVar18 + -4;
                  } while (*piVar3 < lVar46);
                }
              }
              uVar21 = uVar21 - 1;
            } while (-1 < (int)uVar21);
          }
          lVar25 = lVar25 + 1;
          lVar40 = lVar40 + 1;
          puVar44 = (undefined8 *)((long)puVar44 + 4);
          lVar41 = lVar41 + 1;
          lVar42 = lVar42 + 4;
          pvVar45 = (void *)((long)pvVar45 + 4);
          lVar31 = lVar31 + -1;
        } while (lVar25 < iVar7 + lVar29);
      }
      lVar30 = lVar30 + 1;
    } while (lVar30 != param_5);
  }
  uVar23 = local_a0;
  if ((param_9 & 1) != 0) {
                    /* try { // try from 015963a0 to 015963b3 has its CatchHandler @ 015964d0 */
    FUN_0159652c(&local_a8,param_7,param_8);
    uVar22 = (int)param_7 - 1;
    if (-1 < (int)uVar22) {
      uVar8 = uVar22;
      do {
        puVar1 = (uint *)(param_8 + (ulong)uVar8 * 8);
        uVar21 = *puVar1;
        uVar2 = puVar1[2];
        lVar26 = (long)(int)uVar2;
        iVar35 = (int)uVar23;
        uVar9 = iVar35 - uVar2;
        uVar23 = (ulong)uVar9;
        if ((uVar9 != uVar21) && (0 < (int)uVar2)) {
          puVar13 = (undefined4 *)(param_4 + -4 + (long)iVar35 * 4);
          do {
            lVar30 = lVar26 * 4;
            lVar26 = lVar26 + -1;
            *puVar13 = *(undefined4 *)(param_4 + -4 + (long)(int)uVar21 * 4 + lVar30);
            puVar13 = puVar13 + -1;
          } while (lVar26 != 0);
        }
        uVar8 = uVar8 - 1;
      } while (-1 < (int)uVar8);
      iVar35 = (int)local_a0;
      do {
        piVar3 = (int *)(param_8 + (ulong)uVar22 * 8);
        iVar7 = *piVar3;
        iVar43 = piVar3[2];
        lVar26 = (long)iVar43;
        if ((iVar35 - iVar43 != iVar7) && (0 < iVar43)) {
          puVar13 = (undefined4 *)(param_3 + -4 + (long)iVar35 * 4);
          do {
            lVar30 = lVar26 * 4;
            lVar26 = lVar26 + -1;
            *puVar13 = *(undefined4 *)(param_3 + -4 + (long)iVar7 * 4 + lVar30);
            puVar13 = puVar13 + -1;
          } while (lVar26 != 0);
        }
        uVar22 = uVar22 - 1;
        iVar35 = iVar35 - iVar43;
      } while (-1 < (int)uVar22);
    }
  }
  puVar44 = local_b0;
  local_b0 = (undefined8 *)0x0;
  if (puVar44 != (undefined8 *)0x0) {
    uStack_d8 = puVar44[-2];
    local_e0 = puVar44[-3];
    local_d0 = puVar44[-1];
    lVar26 = puVar44[-5];
    puVar38 = &local_e0;
    do {
      puVar39 = (ulong *)puVar38[2];
                    /* try { // try from 01596498 to 015964a7 has its CatchHandler @ 015964d4 */
      uVar14 = FUN_007f0050(lVar26 + 8);
      FUN_016f194c(uVar14,puVar38);
      puVar38 = puVar39;
    } while (puVar39 != (ulong *)0x0);
  }
  return;
}


// ==== 0159652c  FUN_0159652c  size=504

void FUN_0159652c(long *param_1,uint param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined4 *puVar23;
  long lVar24;
  ulong uVar25;
  
  if (-1 < (int)(param_2 - 1)) {
    iVar16 = (int)param_1[1];
    uVar13 = param_2 - 2;
    uVar5 = param_2 - 1;
    do {
      uVar12 = uVar5;
      piVar1 = (int *)(param_3 + (ulong)uVar12 * 8);
      lVar2 = (long)*piVar1;
      iVar3 = piVar1[2];
      uVar4 = (ulong)iVar3;
      uVar14 = (ulong)uVar13;
      if (iVar16 == *piVar1 + iVar3) {
        lVar15 = (long)(iVar16 - iVar3);
        iVar17 = iVar16 - iVar3;
      }
      else {
        iVar17 = iVar16 - iVar3;
        lVar15 = (long)iVar17;
        if (0 < iVar3) {
          lVar10 = *param_1;
          lVar18 = param_1[3];
          lVar6 = lVar10 + -4 + (uVar4 + lVar18 * (uVar4 - 2)) * 4 + (lVar18 * 4 + 4) * lVar2;
          uVar22 = 0;
          lVar8 = lVar18 * -4 + -4;
          lVar21 = lVar10 + -4 + ((long)iVar16 + lVar18 * ((long)iVar16 + -2)) * 4;
          uVar20 = uVar4;
          do {
            uVar20 = uVar20 - 1;
            lVar24 = (~uVar22 + uVar4 + (~uVar22 + uVar4) * lVar18) * 4;
            uVar22 = uVar22 + 1;
            *(undefined4 *)(lVar10 + (long)iVar17 * 4 + lVar18 * lVar15 * 4 + lVar24) =
                 *(undefined4 *)(lVar10 + lVar2 * 4 + lVar18 * lVar2 * 4 + lVar24);
            if ((long)uVar22 < (long)uVar4) {
              lVar24 = 0;
              uVar25 = uVar20;
              do {
                uVar25 = uVar25 - 1;
                *(undefined4 *)(lVar21 + lVar24) = *(undefined4 *)(lVar6 + lVar24);
                lVar24 = lVar24 + lVar18 * -4;
              } while (uVar25 != 0);
            }
            lVar6 = lVar6 + lVar8;
            lVar21 = lVar21 + lVar8;
          } while (uVar22 != uVar4);
        }
      }
      iVar16 = iVar17;
      if ((-1 < (int)(param_2 - 2)) && (0 < iVar3)) {
        lVar2 = lVar15 + uVar4;
        do {
          while( true ) {
            piVar19 = (int *)(param_3 + uVar14 * 8 + 4);
            iVar3 = *piVar19;
            lVar21 = (long)iVar3;
            iVar17 = (int)uVar14;
            if (iVar3 < 1) break;
            lVar10 = param_1[3];
            lVar6 = 0;
            puVar23 = (undefined4 *)
                      (*param_1 + -4 +
                      (uVar4 + lVar10 * (lVar21 + *(int *)(param_3 + uVar14 * 8) + -1) +
                      (long)*piVar1) * 4);
            puVar11 = (undefined4 *)(*param_1 + -4 + (lVar2 + lVar10 * (lVar15 + -1)) * 4);
            uVar22 = uVar4;
            puVar9 = puVar11;
            puVar7 = puVar23;
            do {
              do {
                uVar22 = uVar22 - 1;
                *puVar11 = *puVar23;
                puVar11 = puVar11 + -1;
                puVar23 = puVar23 + -1;
              } while (uVar22 != 0);
              lVar6 = lVar6 + 1;
              puVar23 = puVar7 + -lVar10;
              puVar11 = puVar9 + -lVar10;
              uVar22 = uVar4;
              puVar9 = puVar11;
              puVar7 = puVar23;
            } while (lVar6 != lVar21);
            lVar15 = lVar15 - *piVar19;
            uVar14 = uVar14 - 1;
            if (iVar17 < 1) goto LAB_0159654c;
          }
          lVar15 = lVar15 - lVar21;
          uVar14 = uVar14 - 1;
        } while (0 < iVar17);
      }
LAB_0159654c:
      uVar13 = uVar13 - 1;
      uVar5 = uVar12 - 1;
      param_2 = uVar12;
    } while (-1 < (int)(uVar12 - 1));
  }
  return;
}


// ==== 01596724  FUN_01596724  size=72

void FUN_01596724(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(long *)(param_1 + 800);
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)(param_1 + lVar1 * 8);
    do {
      puVar2 = puVar2 + -1;
      (**(code **)*puVar2)(puVar2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  *(undefined8 *)(param_1 + 800) = 0;
  return;
}


// ==== 0159676c  FUN_0159676c  size=60

void FUN_0159676c(long *param_1,long *param_2)

{
  if (param_2 != (long *)0x0) {
    *param_1 = (long)param_2;
                    /* WARNING: Could not recover jumptable at 0x01596788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x10))(param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(_xrLogShadowGuard_val) != nullptr",&DAT_0040e0d9,0);
}


// ==== 015967a8  FUN_015967a8  size=28

void FUN_015967a8(undefined8 *param_1)

{
                    /* try { // try from 015967b8 to 015967bb has its CatchHandler @ 015967c4 */
  (**(code **)(*(long *)*param_1 + 0x18))();
  return;
}


// ==== 015967c8  FUN_015967c8  size=104

undefined * FUN_015967c8(void)

{
  int iVar1;
  
  if (((DAT_01a3b768 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a3b768), iVar1 != 0)) {
    __cxa_atexit(PTR_thunk_FUN_01910d74_019a6148,&DAT_01a3b770,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a3b768);
    return &DAT_01a3b770;
  }
  return &DAT_01a3b770;
}


// ==== 01596830  FUN_01596830  size=80

undefined ** FUN_01596830(void)

{
  int iVar1;
  
  if (((DAT_01a3b760 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a3b760), iVar1 != 0)) {
    FUN_01921464(&DAT_01a3b760);
    return &PTR_PTR_019af900;
  }
  return &PTR_PTR_019af900;
}


// ==== 015968a0  FUN_015968a0  size=616

void FUN_015968a0(float param_1,long param_2,long *param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  void *local_90;
  void *pvStack_88;
  void *local_80;
  undefined4 local_54;
  
  lVar8 = *(long *)(param_2 + 0x48);
  lVar2 = *(long *)(param_2 + 0x50);
  pvVar7 = (void *)*param_3;
  pvVar5 = (void *)param_3[1];
  pvVar10 = pvVar5;
  if (param_1 <= 0.0) {
    if (pvVar5 != pvVar7) {
      lVar12 = 0;
      uVar11 = 0;
      lVar6 = lVar8;
      while( true ) {
        pfVar1 = (float *)((long)pvVar7 + lVar12);
        FUN_015f2990(pfVar1[3],lVar6 + (long)*(char *)(pfVar1 + 2) * 0x30,(int)*pfVar1,
                     (int)pfVar1[1],uVar11 & 0xffffffff);
        pvVar7 = (void *)*param_3;
        uVar11 = uVar11 + 1;
        pvVar10 = pvVar7;
        if ((ulong)(param_3[1] - (long)pvVar7 >> 4) <= uVar11) break;
        lVar6 = *(long *)(param_2 + 0x48);
        lVar12 = lVar12 + 0x10;
      }
    }
  }
  else if (pvVar5 != pvVar7) {
    lVar12 = 0;
    uVar11 = 0;
    do {
      cVar3 = *(char *)((long)pvVar7 + lVar12 + 8);
      fVar13 = (float)*(int *)(param_2 + 0x40);
      if (fVar13 + -0.5 <= param_1) {
        if (*(char *)(param_2 + 0x44) != '\0') {
          if (cVar3 < '\x01') {
            fVar13 = (param_1 - fVar13) + *(float *)(param_2 + 0x38) * *(float *)(param_2 + 0x34);
          }
          else {
            fVar13 = *(float *)(param_2 + 0x34) - *(float *)(param_2 + 0x3c) * (param_1 - fVar13);
          }
          goto joined_r0x0159699c;
        }
        if (cVar3 < '\x01') goto LAB_01596968;
LAB_01596910:
        FUN_015f2990(*(long *)(param_2 + 0x48) + (long)cVar3 * 0x30,
                     (int)*(float *)((long)pvVar7 + lVar12),
                     (int)((float *)((long)pvVar7 + lVar12))[1],uVar11 & 0xffffffff);
        pvVar7 = (void *)*param_3;
        pvVar5 = (void *)param_3[1];
      }
      else {
LAB_01596968:
        fVar13 = *(float *)(param_2 + 0x34);
joined_r0x0159699c:
        if (fVar13 <= *(float *)((long)pvVar7 + lVar12 + 0xc)) goto LAB_01596910;
      }
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 0x10;
      pvVar10 = pvVar7;
    } while (uVar11 < (ulong)((long)pvVar5 - (long)pvVar7 >> 4));
  }
  local_90 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  local_80 = (void *)0x0;
  if (param_5 != 0) {
    if (param_5 < 0) {
                    /* try { // try from 01596afc to 01596b07 has its CatchHandler @ 01596b08 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01596a34 to 01596a37 has its CatchHandler @ 01596b08 */
    pvStack_88 = (void *)FUN_0068b3fc((long)param_5 << 4);
    local_80 = (void *)((long)pvStack_88 + (long)param_5 * 0x10);
  }
  iVar4 = (int)((ulong)(lVar2 - lVar8) >> 4) * -0x55555555;
  local_54 = 0;
  local_90 = pvStack_88;
  if (0 < iVar4) {
    iVar9 = 0;
    do {
                    /* try { // try from 01596a74 to 01596a93 has its CatchHandler @ 01596b0c */
      FUN_01596b28(param_2,param_3,iVar9,param_4,param_5,&local_90,&local_54);
      iVar9 = iVar9 + 1;
    } while (iVar4 != iVar9);
    pvVar10 = (void *)*param_3;
  }
  lVar8 = param_3[2];
  param_3[1] = (long)pvStack_88;
  *param_3 = (long)local_90;
  param_3[2] = (long)local_80;
  if (pvVar10 != (void *)0x0) {
    local_90 = pvVar10;
    pvStack_88 = pvVar10;
    local_80 = (void *)lVar8;
    free(pvVar10);
  }
  return;
}


// ==== 01596b28  FUN_01596b28  size=356

void FUN_01596b28(long param_1,long *param_2,uint param_3,undefined8 param_4,int param_5,
                 long param_6,int *param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_58 [8];
  
  if (*param_7 < param_5) {
    lVar7 = *(long *)(param_1 + 0x48) + (long)(int)param_3 * 0x30;
    uVar11 = *(undefined8 *)(lVar7 + 0x10);
    uVar3 = *(undefined8 *)(lVar7 + 0x18);
    uVar6 = FUN_016ec6a0();
    if ((uVar6 & 1) == 0) {
      FUN_0159f180(uVar11,uVar3,auStack_58);
    }
    else {
      FUN_0159fe5c(uVar11,uVar3);
    }
    lVar7 = *(long *)(param_1 + 0x48) + (long)(int)param_3 * 0x30;
    puVar8 = *(uint **)(lVar7 + 0x10);
    puVar4 = *(uint **)(lVar7 + 0x18);
    if (puVar8 != puVar4) {
      iVar10 = *(int *)(param_1 + 0x18);
      iVar9 = 0;
      do {
        if (-1 < (int)*puVar8) {
          if (((int)((float)iVar10 / (float)(1 << (ulong)(param_3 & 0x1f))) < iVar9) &&
             ((double)(float)puVar8[1] < *(double *)(param_1 + 0x20))) {
            return;
          }
          lVar7 = *param_2;
          if ((param_2[1] - lVar7 == -0x10) || ((lVar7 == 0 && (param_2[1] != 0)))) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          puVar2 = *(undefined8 **)(param_6 + 8);
          puVar1 = (undefined8 *)(lVar7 + (ulong)*puVar8 * 0x10);
          if (puVar2 == *(undefined8 **)(param_6 + 0x10)) {
            FUN_00732258(param_6);
          }
          else {
            uVar11 = *puVar1;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar11;
            *(undefined8 **)(param_6 + 8) = puVar2 + 2;
          }
          iVar5 = *param_7;
          *param_7 = iVar5 + 1;
          if (param_5 <= iVar5 + 1) {
            return;
          }
          iVar9 = iVar9 + 1;
        }
        puVar8 = puVar8 + 2;
      } while (puVar4 != puVar8);
    }
  }
  return;
}


// ==== 01596c8c  FUN_01596c8c  size=656

void FUN_01596c8c(float param_1,long param_2,long *param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  int iVar10;
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  undefined4 local_94;
  void *local_90;
  void *pvStack_88;
  void *local_80;
  
  lVar9 = *(long *)(param_2 + 0x48);
  lVar2 = *(long *)(param_2 + 0x50);
  pvVar8 = (void *)*param_3;
  pvVar5 = (void *)param_3[1];
  pvVar11 = pvVar5;
  if (param_1 <= 0.0) {
    if (pvVar5 != pvVar8) {
      lVar13 = 0;
      uVar12 = 0;
      lVar6 = lVar9;
      while( true ) {
        pfVar1 = (float *)((long)pvVar8 + lVar13);
        FUN_015f2990(pfVar1[3],lVar6 + (long)*(char *)(pfVar1 + 2) * 0x30,(int)*pfVar1,
                     (int)pfVar1[1],uVar12 & 0xffffffff);
        pvVar8 = (void *)*param_3;
        uVar12 = uVar12 + 1;
        uVar7 = (param_3[1] - (long)pvVar8 >> 2) * -0x3333333333333333;
        pvVar11 = pvVar8;
        if (uVar7 < uVar12 || uVar7 - uVar12 == 0) break;
        lVar6 = *(long *)(param_2 + 0x48);
        lVar13 = lVar13 + 0x14;
      }
    }
  }
  else if (pvVar5 != pvVar8) {
    lVar13 = 0;
    uVar12 = 0;
    do {
      cVar3 = *(char *)((long)pvVar8 + lVar13 + 8);
      fVar14 = (float)*(int *)(param_2 + 0x40);
      if (fVar14 + -0.5 <= param_1) {
        if (*(char *)(param_2 + 0x44) != '\0') {
          if (cVar3 < '\x01') {
            fVar14 = (param_1 - fVar14) + *(float *)(param_2 + 0x38) * *(float *)(param_2 + 0x34);
          }
          else {
            fVar14 = *(float *)(param_2 + 0x34) - *(float *)(param_2 + 0x3c) * (param_1 - fVar14);
          }
          goto joined_r0x01596d98;
        }
        if (cVar3 < '\x01') goto LAB_01596d64;
LAB_01596d04:
        FUN_015f2990(*(long *)(param_2 + 0x48) + (long)cVar3 * 0x30,
                     (int)*(float *)((long)pvVar8 + lVar13),
                     (int)((float *)((long)pvVar8 + lVar13))[1],uVar12 & 0xffffffff);
        pvVar8 = (void *)*param_3;
        pvVar5 = (void *)param_3[1];
      }
      else {
LAB_01596d64:
        fVar14 = *(float *)(param_2 + 0x34);
joined_r0x01596d98:
        if (fVar14 <= *(float *)((long)pvVar8 + lVar13 + 0xc)) goto LAB_01596d04;
      }
      uVar12 = uVar12 + 1;
      uVar7 = ((long)pvVar5 - (long)pvVar8 >> 2) * -0x3333333333333333;
      lVar13 = lVar13 + 0x14;
      pvVar11 = pvVar8;
    } while (uVar12 <= uVar7 && uVar7 - uVar12 != 0);
  }
  local_90 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  local_80 = (void *)0x0;
  if (param_5 != 0) {
    if (param_5 < 0) {
                    /* try { // try from 01596f10 to 01596f1b has its CatchHandler @ 01596f1c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01596e44 to 01596e47 has its CatchHandler @ 01596f1c */
    pvStack_88 = (void *)FUN_0068b3fc((long)param_5 * 0x14);
    local_80 = (void *)((long)pvStack_88 + (long)param_5 * 0x14);
  }
  iVar4 = (int)((ulong)(lVar2 - lVar9) >> 4) * -0x55555555;
  local_94 = 0;
  local_90 = pvStack_88;
  if (0 < iVar4) {
    iVar10 = 0;
    do {
                    /* try { // try from 01596e88 to 01596ea7 has its CatchHandler @ 01596f20 */
      FUN_01596f3c(param_2,param_3,iVar10,param_4,param_5,&local_90,&local_94);
      iVar10 = iVar10 + 1;
    } while (iVar4 != iVar10);
    pvVar11 = (void *)*param_3;
  }
  lVar9 = param_3[2];
  param_3[1] = (long)pvStack_88;
  *param_3 = (long)local_90;
  param_3[2] = (long)local_80;
  if (pvVar11 != (void *)0x0) {
    local_90 = pvVar11;
    pvStack_88 = pvVar11;
    local_80 = (void *)lVar9;
    free(pvVar11);
  }
  return;
}


// ==== 01596f3c  FUN_01596f3c  size=372

void FUN_01596f3c(long param_1,long *param_2,uint param_3,undefined8 param_4,int param_5,
                 long param_6,int *param_7)

{
  undefined8 *puVar1;
  uint *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_58 [8];
  
  if (*param_7 < param_5) {
    lVar6 = *(long *)(param_1 + 0x48) + (long)(int)param_3 * 0x30;
    uVar10 = *(undefined8 *)(lVar6 + 0x10);
    uVar11 = *(undefined8 *)(lVar6 + 0x18);
    uVar4 = FUN_016ec6a0();
    if ((uVar4 & 1) == 0) {
      FUN_0159f180(uVar10,uVar11,auStack_58);
    }
    else {
      FUN_0159fef8(uVar10,uVar11);
    }
    lVar6 = *(long *)(param_1 + 0x48) + (long)(int)param_3 * 0x30;
    puVar7 = *(uint **)(lVar6 + 0x10);
    puVar2 = *(uint **)(lVar6 + 0x18);
    if (puVar7 != puVar2) {
      iVar9 = *(int *)(param_1 + 0x18);
      iVar8 = 0;
      do {
        if (-1 < (int)*puVar7) {
          if (((int)((float)iVar9 / (float)(1 << (ulong)(param_3 & 0x1f))) < iVar8) &&
             ((double)(float)puVar7[1] < *(double *)(param_1 + 0x20))) {
            return;
          }
          lVar6 = *param_2;
          if ((param_2[1] - lVar6 == -0x14) || ((lVar6 == 0 && (param_2[1] != 0)))) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          puVar1 = *(undefined8 **)(param_6 + 8);
          puVar5 = (undefined8 *)(lVar6 + (ulong)*puVar7 * 0x14);
          if (puVar1 == *(undefined8 **)(param_6 + 0x10)) {
            FUN_0159ff94(param_6);
          }
          else {
            uVar11 = puVar5[1];
            uVar10 = *puVar5;
            *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar5 + 2);
            puVar1[1] = uVar11;
            *puVar1 = uVar10;
            *(long *)(param_6 + 8) = (long)puVar1 + 0x14;
          }
          iVar3 = *param_7;
          *param_7 = iVar3 + 1;
          if (param_5 <= iVar3 + 1) {
            return;
          }
          iVar8 = iVar8 + 1;
        }
        puVar7 = puVar7 + 2;
      } while (puVar2 != puVar7);
    }
  }
  return;
}


// ==== 015970b0  FUN_015970b0  size=84

void FUN_015970b0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_015c7048(param_2,param_3,param_4);
                    /* WARNING: Could not recover jumptable at 0x01597100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1,param_4,param_5,param_6);
  return;
}


// ==== 01597104  FUN_01597104  size=80

void FUN_01597104(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_015c6f88(param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x01597150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))(param_1,param_3,param_4,param_5);
  return;
}


// ==== 01597154  FUN_01597154  size=156

void FUN_01597154(undefined8 param_1,long *param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_28 [8];
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  uVar4 = (ulong)param_4;
  if (uVar4 < (ulong)(lVar2 - lVar1 >> 4)) {
    uVar3 = FUN_016ec6a0();
    if ((uVar3 & 1) == 0) {
      FUN_0159a42c(lVar1,lVar1 + uVar4 * 0x10,lVar2,auStack_28);
    }
    else {
      FUN_01599368(lVar1,lVar2);
    }
    uVar3 = param_2[1] - *param_2 >> 4;
    if (uVar3 < uVar4) {
      FUN_00790230(param_2,uVar4 - uVar3);
    }
    else if (uVar4 < uVar3) {
      param_2[1] = *param_2 + uVar4 * 0x10;
      return;
    }
  }
  return;
}


// ==== 015971f0  FUN_015971f0  size=192

void FUN_015971f0(undefined8 param_1,long *param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_28 [8];
  
  lVar3 = *param_2;
  lVar1 = param_2[1];
  uVar4 = (ulong)param_4;
  uVar2 = (lVar1 - lVar3 >> 2) * -0x3333333333333333;
  if (uVar4 <= uVar2 && uVar2 - uVar4 != 0) {
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_0159bdb0(lVar3,lVar3 + uVar4 * 0x14,lVar1,auStack_28);
    }
    else {
      FUN_0159a8e8(lVar3,lVar1);
    }
    lVar3 = param_2[1] - *param_2 >> 2;
    uVar2 = lVar3 * -0x3333333333333333;
    if (uVar4 <= uVar2) {
      if (uVar4 <= uVar2 && uVar2 - uVar4 != 0) {
        param_2[1] = *param_2 + uVar4 * 0x14;
        return;
      }
    }
    else {
      FUN_0159c424(param_2,uVar4 + lVar3 * 0x3333333333333333);
    }
  }
  return;
}


