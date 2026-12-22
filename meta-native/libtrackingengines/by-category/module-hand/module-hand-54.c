// module-hand part 54 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01793140  FUN_01793140  [none]
//   01793840  FUN_01793840  [none]
//   01793f5c  FUN_01793f5c  [none]
//   01794cbc  FUN_01794cbc  [none]
//   017960a0  FUN_017960a0  [none]
//   017960e8  FUN_017960e8  [none]
//   01796138  FUN_01796138  [none]
//   01796168  FUN_01796168  [none]
//   01796194  FUN_01796194  [none]
//   0179620c  FUN_0179620c  [none]
//   01796528  FUN_01796528  [none]
//   0179657c  FUN_0179657c  [none]
//   017965d0  FUN_017965d0  [none]
//   01796624  FUN_01796624  [none]
//   01796670  FUN_01796670  [none]
//   01796798  FUN_01796798  [none]
//   01796804  FUN_01796804  [none]
//   017969fc  FUN_017969fc  [none]
//   01796d24  FUN_01796d24  [none]
//   01796d50  FUN_01796d50  [none]
//   01796d7c  FUN_01796d7c  [none]
//   01796df4  FUN_01796df4  [none]
//   01797110  FUN_01797110  [none]
//   01797260  FUN_01797260  [none]
//   017973b0  FUN_017973b0  [none]
//   01797404  FUN_01797404  [none]
//   01797458  FUN_01797458  [none]
//   017974ac  FUN_017974ac  [none]
//   01797518  FUN_01797518  [none]
//   01797710  FUN_01797710  [none]
//   01797764  FUN_01797764  [none]
//   017977b8  FUN_017977b8  [none]
//   017978cc  FUN_017978cc  [none]
//   017979e0  FUN_017979e0  [none]
//   01797b5c  FUN_01797b5c  [none]
//   01797c94  FUN_01797c94  [none]
//   01797dcc  FUN_01797dcc  [none]
//   01798088  FUN_01798088  [none]
//   01798340  FUN_01798340  [none]
//   01798358  FUN_01798358  [none]
//   01798384  FUN_01798384  [none]
//   01798644  FUN_01798644  [none]

// ==== 01793140  FUN_01793140  size=1792

void FUN_01793140(long *param_1,long *param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined2 *puVar20;
  byte *pbVar21;
  undefined2 *puVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  byte *pbVar26;
  ulong uVar27;
  byte *pbVar28;
  ulong uVar29;
  undefined1 *puVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  
  iVar10 = param_3 * 2;
  lVar24 = *param_1;
  iVar11 = iVar10 + -1;
  lVar23 = *param_2;
  iVar12 = param_5 + param_3 * -2;
  if (iVar10 == 0) {
    iVar11 = 1;
  }
  iVar1 = *param_7 + (param_4 * 5 >> 2);
  uVar3 = param_3 << 1 | 1;
  uVar33 = iVar10 + 2U;
  if (param_5 <= iVar10 + 2U) {
    uVar33 = param_5 - 2;
  }
  bVar15 = (param_6 & 0xfffffffd) != 1;
  uVar25 = (ulong)(uint)(iVar1 * iVar10);
  iVar2 = param_7[1] + param_4 * 3;
  iVar4 = iVar12 + -1;
  if (bVar15) {
    iVar4 = iVar10;
  }
  pbVar17 = (byte *)(lVar24 + uVar25);
  uVar27 = (ulong)(uint)(iVar1 * iVar11);
  uVar29 = (ulong)(iVar1 * uVar3);
  pbVar21 = (byte *)(lVar23 + (ulong)(uint)(iVar2 * iVar4));
  pbVar26 = (byte *)(lVar24 + uVar27);
  pbVar28 = (byte *)(lVar24 + uVar29);
  *pbVar21 = *pbVar17;
  uVar5 = iVar12 - 2;
  if (bVar15) {
    uVar5 = uVar3;
  }
  pbVar21[1] = (byte)((uint)*pbVar26 + (uint)*pbVar28 + 1 >> 1);
  uVar31 = (ulong)(iVar1 * uVar33);
  pbVar18 = (byte *)(lVar24 + uVar31);
  puVar16 = (undefined1 *)(lVar23 + (ulong)(iVar2 * uVar5));
  pbVar21[2] = (byte)((uint)pbVar26[1] + (uint)pbVar28[1] + 1 >> 1);
  uVar3 = param_4 - 3;
  *puVar16 = (char)((uint)*pbVar17 + (uint)*pbVar18 + 1 >> 1);
  puVar16[1] = *pbVar28;
  pbVar21 = pbVar21 + 3;
  puVar19 = puVar16 + 3;
  puVar16[2] = pbVar28[1];
  if (1 < uVar3) {
    uVar33 = 1;
    do {
      pbVar17 = (byte *)(lVar24 + uVar25);
      lVar23 = lVar24 + uVar27;
      uVar33 = uVar33 + 4;
      *pbVar21 = (byte)((uint)*pbVar17 + (uint)pbVar17[2] + 1 >> 1);
      pbVar26 = (byte *)(lVar24 + uVar29);
      pbVar21[1] = pbVar17[1];
      pbVar21[2] = (byte)((uint)*(byte *)(lVar23 + 1) + (uint)pbVar26[1] + 1 >> 1);
      pbVar21[3] = pbVar17[2];
      pbVar21[4] = (byte)((uint)*(byte *)(lVar23 + 2) + (uint)pbVar17[1] + (uint)pbVar17[3] +
                          (uint)pbVar26[2] + 2 >> 2);
      pbVar21[5] = (byte)((uint)*(byte *)(lVar23 + 1) + (uint)*(byte *)(lVar23 + 3) +
                          (uint)pbVar26[1] + (uint)pbVar26[3] + 2 >> 2);
      pbVar21[6] = (byte)((uint)pbVar17[2] + (uint)pbVar17[5] + 1 >> 1);
      pbVar21[7] = pbVar17[3];
      pbVar21[8] = (byte)((uint)*(byte *)(lVar23 + 3) + (uint)pbVar26[3] + 1 >> 1);
      pbVar21[9] = pbVar17[5];
      pbVar21[10] = (byte)((uint)*(byte *)(lVar23 + 5) + (uint)pbVar17[3] + (uint)pbVar17[6] +
                           (uint)pbVar26[5] + 2 >> 2);
      pbVar28 = (byte *)(lVar24 + uVar31);
      pbVar21[0xb] = (byte)((uint)*(byte *)(lVar23 + 3) + (uint)*(byte *)(lVar23 + 6) +
                            (uint)pbVar26[3] + (uint)pbVar26[6] + 2 >> 2);
      pbVar21 = pbVar21 + 0xc;
      *puVar19 = (char)((uint)*pbVar17 + (uint)pbVar17[2] + (uint)*pbVar28 + (uint)pbVar28[2] + 2 >>
                       2);
      lVar24 = lVar24 + 5;
      puVar19[1] = (char)((uint)pbVar17[1] + (uint)*pbVar26 + (uint)pbVar26[2] + (uint)pbVar28[1] +
                          2 >> 2);
      puVar19[2] = pbVar26[1];
      puVar19[3] = (char)((uint)pbVar17[2] + (uint)pbVar28[2] + 1 >> 1);
      puVar19[4] = pbVar26[2];
      puVar19[5] = (char)((uint)pbVar26[1] + (uint)pbVar26[3] + 1 >> 1);
      puVar19[6] = (char)((uint)pbVar17[2] + (uint)pbVar17[5] + (uint)pbVar28[2] + (uint)pbVar28[5]
                          + 2 >> 2);
      puVar19[7] = (char)((uint)pbVar17[3] + (uint)pbVar26[2] + (uint)pbVar26[5] + (uint)pbVar28[3]
                          + 2 >> 2);
      puVar19[8] = pbVar26[3];
      puVar19[9] = (char)((uint)pbVar17[5] + (uint)pbVar28[5] + 1 >> 1);
      puVar19[10] = pbVar26[5];
      puVar19[0xb] = (char)((uint)pbVar26[3] + (uint)pbVar26[6] + 1 >> 1);
      puVar19 = puVar19 + 0xc;
    } while (uVar33 < uVar3);
    pbVar28 = (byte *)(lVar24 + uVar29);
    pbVar18 = (byte *)(lVar24 + uVar31);
    pbVar26 = (byte *)(lVar24 + uVar27);
    pbVar17 = (byte *)(lVar24 + uVar25);
  }
  *pbVar21 = (byte)((uint)*pbVar17 + (uint)pbVar17[2] + 1 >> 1);
  pbVar21[1] = pbVar17[1];
  pbVar21[2] = (byte)((uint)pbVar26[1] + (uint)pbVar28[1] + 1 >> 1);
  pbVar21[3] = pbVar17[2];
  pbVar21[4] = (byte)((uint)pbVar26[2] + (uint)pbVar28[2] + (uint)pbVar17[1] + (uint)pbVar17[3] + 2
                     >> 2);
  pbVar21[5] = (byte)((uint)pbVar26[1] + (uint)pbVar26[3] + (uint)pbVar28[1] + (uint)pbVar28[3] + 2
                     >> 2);
  pbVar21[6] = pbVar17[2];
  pbVar21[7] = pbVar17[3];
  pbVar21[8] = (byte)((uint)pbVar26[3] + (uint)pbVar28[3] + 1 >> 1);
  *puVar19 = (char)((uint)*pbVar17 + (uint)pbVar17[2] + (uint)*pbVar18 + (uint)pbVar18[2] + 2 >> 2);
  puVar19[1] = (char)((uint)pbVar17[1] + (uint)*pbVar28 + (uint)pbVar28[2] + (uint)pbVar18[1] + 2 >>
                     2);
  puVar19[2] = pbVar28[1];
  puVar19[3] = (char)((uint)pbVar17[2] + (uint)pbVar18[2] + 1 >> 1);
  puVar19[4] = pbVar28[2];
  puVar19[5] = (char)((uint)pbVar28[1] + (uint)pbVar28[3] + 1 >> 1);
  puVar19[6] = (char)((uint)pbVar17[2] + (uint)pbVar18[2] + 1 >> 1);
  puVar19[7] = (char)((uint)pbVar17[3] + (uint)pbVar18[3] + 1 >> 1);
  puVar19[8] = pbVar28[3];
  if ((param_6 & 0xfffffffe) == 2) {
    uVar27 = (ulong)param_4;
    uVar29 = (ulong)(param_4 >> 5);
    uVar25 = (ulong)(uVar3 * 3);
    if (uVar29 != 0) {
      pbVar26 = pbVar21 + -uVar25;
      uVar31 = uVar29;
      pbVar17 = pbVar26 + uVar27 * 3;
      do {
        pbVar28 = pbVar17 + -0x30;
        auVar34[0] = *pbVar26;
        auVar35[0] = pbVar26[1];
        auVar36[0] = pbVar26[2];
        auVar34[1] = pbVar26[3];
        auVar35[1] = pbVar26[4];
        auVar36[1] = pbVar26[5];
        auVar34[2] = pbVar26[6];
        auVar35[2] = pbVar26[7];
        auVar36[2] = pbVar26[8];
        auVar34[3] = pbVar26[9];
        auVar35[3] = pbVar26[10];
        auVar36[3] = pbVar26[0xb];
        auVar34[4] = pbVar26[0xc];
        auVar35[4] = pbVar26[0xd];
        auVar36[4] = pbVar26[0xe];
        auVar34[5] = pbVar26[0xf];
        auVar35[5] = pbVar26[0x10];
        auVar36[5] = pbVar26[0x11];
        auVar34[6] = pbVar26[0x12];
        auVar35[6] = pbVar26[0x13];
        auVar36[6] = pbVar26[0x14];
        auVar34[7] = pbVar26[0x15];
        auVar35[7] = pbVar26[0x16];
        auVar36[7] = pbVar26[0x17];
        auVar34[8] = pbVar26[0x18];
        auVar35[8] = pbVar26[0x19];
        auVar36[8] = pbVar26[0x1a];
        auVar34[9] = pbVar26[0x1b];
        auVar35[9] = pbVar26[0x1c];
        auVar36[9] = pbVar26[0x1d];
        auVar34[10] = pbVar26[0x1e];
        auVar35[10] = pbVar26[0x1f];
        auVar36[10] = pbVar26[0x20];
        auVar34[0xb] = pbVar26[0x21];
        auVar35[0xb] = pbVar26[0x22];
        auVar36[0xb] = pbVar26[0x23];
        auVar34[0xc] = pbVar26[0x24];
        auVar35[0xc] = pbVar26[0x25];
        auVar36[0xc] = pbVar26[0x26];
        auVar34[0xd] = pbVar26[0x27];
        auVar35[0xd] = pbVar26[0x28];
        auVar36[0xd] = pbVar26[0x29];
        auVar34[0xe] = pbVar26[0x2a];
        auVar35[0xe] = pbVar26[0x2b];
        auVar36[0xe] = pbVar26[0x2c];
        auVar34[0xf] = pbVar26[0x2d];
        auVar35[0xf] = pbVar26[0x2e];
        auVar36[0xf] = pbVar26[0x2f];
        auVar37[0] = *pbVar28;
        auVar38[0] = pbVar17[-0x2f];
        auVar39[0] = pbVar17[-0x2e];
        auVar37[1] = pbVar17[-0x2d];
        auVar38[1] = pbVar17[-0x2c];
        auVar39[1] = pbVar17[-0x2b];
        auVar37[2] = pbVar17[-0x2a];
        auVar38[2] = pbVar17[-0x29];
        auVar39[2] = pbVar17[-0x28];
        auVar37[3] = pbVar17[-0x27];
        auVar38[3] = pbVar17[-0x26];
        auVar39[3] = pbVar17[-0x25];
        auVar37[4] = pbVar17[-0x24];
        auVar38[4] = pbVar17[-0x23];
        auVar39[4] = pbVar17[-0x22];
        auVar37[5] = pbVar17[-0x21];
        auVar38[5] = pbVar17[-0x20];
        auVar39[5] = pbVar17[-0x1f];
        auVar37[6] = pbVar17[-0x1e];
        auVar38[6] = pbVar17[-0x1d];
        auVar39[6] = pbVar17[-0x1c];
        auVar37[7] = pbVar17[-0x1b];
        auVar38[7] = pbVar17[-0x1a];
        auVar39[7] = pbVar17[-0x19];
        auVar37[8] = pbVar17[-0x18];
        auVar38[8] = pbVar17[-0x17];
        auVar39[8] = pbVar17[-0x16];
        auVar37[9] = pbVar17[-0x15];
        auVar38[9] = pbVar17[-0x14];
        auVar39[9] = pbVar17[-0x13];
        auVar37[10] = pbVar17[-0x12];
        auVar38[10] = pbVar17[-0x11];
        auVar39[10] = pbVar17[-0x10];
        auVar37[0xb] = pbVar17[-0xf];
        auVar38[0xb] = pbVar17[-0xe];
        auVar39[0xb] = pbVar17[-0xd];
        auVar37[0xc] = pbVar17[-0xc];
        auVar38[0xc] = pbVar17[-0xb];
        auVar39[0xc] = pbVar17[-10];
        auVar37[0xd] = pbVar17[-9];
        auVar38[0xd] = pbVar17[-8];
        auVar39[0xd] = pbVar17[-7];
        auVar37[0xe] = pbVar17[-6];
        auVar38[0xe] = pbVar17[-5];
        auVar39[0xe] = pbVar17[-4];
        auVar37[0xf] = pbVar17[-3];
        auVar38[0xf] = pbVar17[-2];
        auVar39[0xf] = pbVar17[-1];
        uVar31 = uVar31 - 1;
        auVar40 = NEON_rev64(auVar34,1);
        auVar42 = NEON_rev64(auVar35,1);
        auVar34 = NEON_rev64(auVar36,1);
        auVar35 = NEON_rev64(auVar37,1);
        auVar44 = NEON_ext(auVar40,auVar40,8,1);
        auVar36 = NEON_rev64(auVar38,1);
        auVar37 = NEON_rev64(auVar39,1);
        auVar38 = NEON_ext(auVar35,auVar35,8,1);
        auVar45 = NEON_ext(auVar42,auVar42,8,1);
        auVar39 = NEON_ext(auVar36,auVar36,8,1);
        auVar46 = NEON_ext(auVar34,auVar34,8,1);
        auVar41 = NEON_ext(auVar37,auVar37,8,1);
        *pbVar26 = auVar38[0];
        pbVar26[1] = auVar39[0];
        pbVar26[2] = auVar41[0];
        pbVar26[3] = auVar38[1];
        pbVar26[4] = auVar39[1];
        pbVar26[5] = auVar41[1];
        pbVar26[6] = auVar38[2];
        pbVar26[7] = auVar39[2];
        pbVar26[8] = auVar41[2];
        pbVar26[9] = auVar38[3];
        pbVar26[10] = auVar39[3];
        pbVar26[0xb] = auVar41[3];
        pbVar26[0xc] = auVar38[4];
        pbVar26[0xd] = auVar39[4];
        pbVar26[0xe] = auVar41[4];
        pbVar26[0xf] = auVar38[5];
        pbVar26[0x10] = auVar39[5];
        pbVar26[0x11] = auVar41[5];
        pbVar26[0x12] = auVar38[6];
        pbVar26[0x13] = auVar39[6];
        pbVar26[0x14] = auVar41[6];
        pbVar26[0x15] = auVar38[7];
        pbVar26[0x16] = auVar39[7];
        pbVar26[0x17] = auVar41[7];
        pbVar26[0x18] = auVar35[0];
        pbVar26[0x19] = auVar36[0];
        pbVar26[0x1a] = auVar37[0];
        pbVar26[0x1b] = auVar35[1];
        pbVar26[0x1c] = auVar36[1];
        pbVar26[0x1d] = auVar37[1];
        pbVar26[0x1e] = auVar35[2];
        pbVar26[0x1f] = auVar36[2];
        pbVar26[0x20] = auVar37[2];
        pbVar26[0x21] = auVar35[3];
        pbVar26[0x22] = auVar36[3];
        pbVar26[0x23] = auVar37[3];
        pbVar26[0x24] = auVar35[4];
        pbVar26[0x25] = auVar36[4];
        pbVar26[0x26] = auVar37[4];
        pbVar26[0x27] = auVar35[5];
        pbVar26[0x28] = auVar36[5];
        pbVar26[0x29] = auVar37[5];
        pbVar26[0x2a] = auVar35[6];
        pbVar26[0x2b] = auVar36[6];
        pbVar26[0x2c] = auVar37[6];
        pbVar26[0x2d] = auVar35[7];
        pbVar26[0x2e] = auVar36[7];
        pbVar26[0x2f] = auVar37[7];
        pbVar26 = pbVar26 + 0x30;
        *pbVar28 = auVar44[0];
        pbVar17[-0x2f] = auVar45[0];
        pbVar17[-0x2e] = auVar46[0];
        pbVar17[-0x2d] = auVar44[1];
        pbVar17[-0x2c] = auVar45[1];
        pbVar17[-0x2b] = auVar46[1];
        pbVar17[-0x2a] = auVar44[2];
        pbVar17[-0x29] = auVar45[2];
        pbVar17[-0x28] = auVar46[2];
        pbVar17[-0x27] = auVar44[3];
        pbVar17[-0x26] = auVar45[3];
        pbVar17[-0x25] = auVar46[3];
        pbVar17[-0x24] = auVar44[4];
        pbVar17[-0x23] = auVar45[4];
        pbVar17[-0x22] = auVar46[4];
        pbVar17[-0x21] = auVar44[5];
        pbVar17[-0x20] = auVar45[5];
        pbVar17[-0x1f] = auVar46[5];
        pbVar17[-0x1e] = auVar44[6];
        pbVar17[-0x1d] = auVar45[6];
        pbVar17[-0x1c] = auVar46[6];
        pbVar17[-0x1b] = auVar44[7];
        pbVar17[-0x1a] = auVar45[7];
        pbVar17[-0x19] = auVar46[7];
        pbVar17[-0x18] = auVar40[0];
        pbVar17[-0x17] = auVar42[0];
        pbVar17[-0x16] = auVar34[0];
        pbVar17[-0x15] = auVar40[1];
        pbVar17[-0x14] = auVar42[1];
        pbVar17[-0x13] = auVar34[1];
        pbVar17[-0x12] = auVar40[2];
        pbVar17[-0x11] = auVar42[2];
        pbVar17[-0x10] = auVar34[2];
        pbVar17[-0xf] = auVar40[3];
        pbVar17[-0xe] = auVar42[3];
        pbVar17[-0xd] = auVar34[3];
        pbVar17[-0xc] = auVar40[4];
        pbVar17[-0xb] = auVar42[4];
        pbVar17[-10] = auVar34[4];
        pbVar17[-9] = auVar40[5];
        pbVar17[-8] = auVar42[5];
        pbVar17[-7] = auVar34[5];
        pbVar17[-6] = auVar40[6];
        pbVar17[-5] = auVar42[6];
        pbVar17[-4] = auVar34[6];
        pbVar17[-3] = auVar40[7];
        pbVar17[-2] = auVar42[7];
        pbVar17[-1] = auVar34[7];
        pbVar17 = pbVar28;
      } while (uVar31 != 0);
    }
    uVar31 = (ulong)(param_4 >> 1);
    if (uVar29 * 0x10 < uVar31) {
      lVar24 = uVar31 + uVar29 * -0x10;
      pbVar17 = pbVar21 + (uVar29 * 0x30 - uVar25);
      pbVar21 = pbVar21 + (uVar27 * 3 - uVar25) + uVar29 * -0x30;
      do {
        pbVar26 = pbVar21 + -3;
        bVar6 = pbVar17[2];
        uVar8 = *(undefined2 *)pbVar17;
        lVar24 = lVar24 + -1;
        uVar9 = *(undefined2 *)pbVar26;
        pbVar17[2] = pbVar21[-1];
        *(undefined2 *)pbVar17 = uVar9;
        pbVar21[-1] = bVar6;
        *(undefined2 *)pbVar26 = uVar8;
        pbVar17 = pbVar17 + 3;
        pbVar21 = pbVar26;
      } while (lVar24 != 0);
    }
    if (uVar29 != 0) {
      puVar16 = puVar19 + -uVar25;
      uVar32 = uVar29;
      puVar14 = puVar16 + uVar27 * 3;
      do {
        puVar30 = puVar14 + -0x30;
        auVar40[0] = *puVar16;
        auVar41[0] = puVar16[1];
        auVar42[0] = puVar16[2];
        auVar40[1] = puVar16[3];
        auVar41[1] = puVar16[4];
        auVar42[1] = puVar16[5];
        auVar40[2] = puVar16[6];
        auVar41[2] = puVar16[7];
        auVar42[2] = puVar16[8];
        auVar40[3] = puVar16[9];
        auVar41[3] = puVar16[10];
        auVar42[3] = puVar16[0xb];
        auVar40[4] = puVar16[0xc];
        auVar41[4] = puVar16[0xd];
        auVar42[4] = puVar16[0xe];
        auVar40[5] = puVar16[0xf];
        auVar41[5] = puVar16[0x10];
        auVar42[5] = puVar16[0x11];
        auVar40[6] = puVar16[0x12];
        auVar41[6] = puVar16[0x13];
        auVar42[6] = puVar16[0x14];
        auVar40[7] = puVar16[0x15];
        auVar41[7] = puVar16[0x16];
        auVar42[7] = puVar16[0x17];
        auVar40[8] = puVar16[0x18];
        auVar41[8] = puVar16[0x19];
        auVar42[8] = puVar16[0x1a];
        auVar40[9] = puVar16[0x1b];
        auVar41[9] = puVar16[0x1c];
        auVar42[9] = puVar16[0x1d];
        auVar40[10] = puVar16[0x1e];
        auVar41[10] = puVar16[0x1f];
        auVar42[10] = puVar16[0x20];
        auVar40[0xb] = puVar16[0x21];
        auVar41[0xb] = puVar16[0x22];
        auVar42[0xb] = puVar16[0x23];
        auVar40[0xc] = puVar16[0x24];
        auVar41[0xc] = puVar16[0x25];
        auVar42[0xc] = puVar16[0x26];
        auVar40[0xd] = puVar16[0x27];
        auVar41[0xd] = puVar16[0x28];
        auVar42[0xd] = puVar16[0x29];
        auVar40[0xe] = puVar16[0x2a];
        auVar41[0xe] = puVar16[0x2b];
        auVar42[0xe] = puVar16[0x2c];
        auVar40[0xf] = puVar16[0x2d];
        auVar41[0xf] = puVar16[0x2e];
        auVar42[0xf] = puVar16[0x2f];
        auVar44[0] = *puVar30;
        auVar45[0] = puVar14[-0x2f];
        auVar46[0] = puVar14[-0x2e];
        auVar44[1] = puVar14[-0x2d];
        auVar45[1] = puVar14[-0x2c];
        auVar46[1] = puVar14[-0x2b];
        auVar44[2] = puVar14[-0x2a];
        auVar45[2] = puVar14[-0x29];
        auVar46[2] = puVar14[-0x28];
        auVar44[3] = puVar14[-0x27];
        auVar45[3] = puVar14[-0x26];
        auVar46[3] = puVar14[-0x25];
        auVar44[4] = puVar14[-0x24];
        auVar45[4] = puVar14[-0x23];
        auVar46[4] = puVar14[-0x22];
        auVar44[5] = puVar14[-0x21];
        auVar45[5] = puVar14[-0x20];
        auVar46[5] = puVar14[-0x1f];
        auVar44[6] = puVar14[-0x1e];
        auVar45[6] = puVar14[-0x1d];
        auVar46[6] = puVar14[-0x1c];
        auVar44[7] = puVar14[-0x1b];
        auVar45[7] = puVar14[-0x1a];
        auVar46[7] = puVar14[-0x19];
        auVar44[8] = puVar14[-0x18];
        auVar45[8] = puVar14[-0x17];
        auVar46[8] = puVar14[-0x16];
        auVar44[9] = puVar14[-0x15];
        auVar45[9] = puVar14[-0x14];
        auVar46[9] = puVar14[-0x13];
        auVar44[10] = puVar14[-0x12];
        auVar45[10] = puVar14[-0x11];
        auVar46[10] = puVar14[-0x10];
        auVar44[0xb] = puVar14[-0xf];
        auVar45[0xb] = puVar14[-0xe];
        auVar46[0xb] = puVar14[-0xd];
        auVar44[0xc] = puVar14[-0xc];
        auVar45[0xc] = puVar14[-0xb];
        auVar46[0xc] = puVar14[-10];
        auVar44[0xd] = puVar14[-9];
        auVar45[0xd] = puVar14[-8];
        auVar46[0xd] = puVar14[-7];
        auVar44[0xe] = puVar14[-6];
        auVar45[0xe] = puVar14[-5];
        auVar46[0xe] = puVar14[-4];
        auVar44[0xf] = puVar14[-3];
        auVar45[0xf] = puVar14[-2];
        auVar46[0xf] = puVar14[-1];
        uVar32 = uVar32 - 1;
        auVar40 = NEON_rev64(auVar40,1);
        auVar43 = NEON_rev64(auVar41,1);
        auVar34 = NEON_rev64(auVar42,1);
        auVar35 = NEON_rev64(auVar44,1);
        auVar42 = NEON_ext(auVar40,auVar40,8,1);
        auVar36 = NEON_rev64(auVar45,1);
        auVar37 = NEON_rev64(auVar46,1);
        auVar38 = NEON_ext(auVar35,auVar35,8,1);
        auVar44 = NEON_ext(auVar43,auVar43,8,1);
        auVar39 = NEON_ext(auVar36,auVar36,8,1);
        auVar45 = NEON_ext(auVar34,auVar34,8,1);
        auVar41 = NEON_ext(auVar37,auVar37,8,1);
        *puVar16 = auVar38[0];
        puVar16[1] = auVar39[0];
        puVar16[2] = auVar41[0];
        puVar16[3] = auVar38[1];
        puVar16[4] = auVar39[1];
        puVar16[5] = auVar41[1];
        puVar16[6] = auVar38[2];
        puVar16[7] = auVar39[2];
        puVar16[8] = auVar41[2];
        puVar16[9] = auVar38[3];
        puVar16[10] = auVar39[3];
        puVar16[0xb] = auVar41[3];
        puVar16[0xc] = auVar38[4];
        puVar16[0xd] = auVar39[4];
        puVar16[0xe] = auVar41[4];
        puVar16[0xf] = auVar38[5];
        puVar16[0x10] = auVar39[5];
        puVar16[0x11] = auVar41[5];
        puVar16[0x12] = auVar38[6];
        puVar16[0x13] = auVar39[6];
        puVar16[0x14] = auVar41[6];
        puVar16[0x15] = auVar38[7];
        puVar16[0x16] = auVar39[7];
        puVar16[0x17] = auVar41[7];
        puVar16[0x18] = auVar35[0];
        puVar16[0x19] = auVar36[0];
        puVar16[0x1a] = auVar37[0];
        puVar16[0x1b] = auVar35[1];
        puVar16[0x1c] = auVar36[1];
        puVar16[0x1d] = auVar37[1];
        puVar16[0x1e] = auVar35[2];
        puVar16[0x1f] = auVar36[2];
        puVar16[0x20] = auVar37[2];
        puVar16[0x21] = auVar35[3];
        puVar16[0x22] = auVar36[3];
        puVar16[0x23] = auVar37[3];
        puVar16[0x24] = auVar35[4];
        puVar16[0x25] = auVar36[4];
        puVar16[0x26] = auVar37[4];
        puVar16[0x27] = auVar35[5];
        puVar16[0x28] = auVar36[5];
        puVar16[0x29] = auVar37[5];
        puVar16[0x2a] = auVar35[6];
        puVar16[0x2b] = auVar36[6];
        puVar16[0x2c] = auVar37[6];
        puVar16[0x2d] = auVar35[7];
        puVar16[0x2e] = auVar36[7];
        puVar16[0x2f] = auVar37[7];
        puVar16 = puVar16 + 0x30;
        *puVar30 = auVar42[0];
        puVar14[-0x2f] = auVar44[0];
        puVar14[-0x2e] = auVar45[0];
        puVar14[-0x2d] = auVar42[1];
        puVar14[-0x2c] = auVar44[1];
        puVar14[-0x2b] = auVar45[1];
        puVar14[-0x2a] = auVar42[2];
        puVar14[-0x29] = auVar44[2];
        puVar14[-0x28] = auVar45[2];
        puVar14[-0x27] = auVar42[3];
        puVar14[-0x26] = auVar44[3];
        puVar14[-0x25] = auVar45[3];
        puVar14[-0x24] = auVar42[4];
        puVar14[-0x23] = auVar44[4];
        puVar14[-0x22] = auVar45[4];
        puVar14[-0x21] = auVar42[5];
        puVar14[-0x20] = auVar44[5];
        puVar14[-0x1f] = auVar45[5];
        puVar14[-0x1e] = auVar42[6];
        puVar14[-0x1d] = auVar44[6];
        puVar14[-0x1c] = auVar45[6];
        puVar14[-0x1b] = auVar42[7];
        puVar14[-0x1a] = auVar44[7];
        puVar14[-0x19] = auVar45[7];
        puVar14[-0x18] = auVar40[0];
        puVar14[-0x17] = auVar43[0];
        puVar14[-0x16] = auVar34[0];
        puVar14[-0x15] = auVar40[1];
        puVar14[-0x14] = auVar43[1];
        puVar14[-0x13] = auVar34[1];
        puVar14[-0x12] = auVar40[2];
        puVar14[-0x11] = auVar43[2];
        puVar14[-0x10] = auVar34[2];
        puVar14[-0xf] = auVar40[3];
        puVar14[-0xe] = auVar43[3];
        puVar14[-0xd] = auVar34[3];
        puVar14[-0xc] = auVar40[4];
        puVar14[-0xb] = auVar43[4];
        puVar14[-10] = auVar34[4];
        puVar14[-9] = auVar40[5];
        puVar14[-8] = auVar43[5];
        puVar14[-7] = auVar34[5];
        puVar14[-6] = auVar40[6];
        puVar14[-5] = auVar43[6];
        puVar14[-4] = auVar34[6];
        puVar14[-3] = auVar40[7];
        puVar14[-2] = auVar43[7];
        puVar14[-1] = auVar34[7];
        puVar14 = puVar30;
      } while (uVar32 != 0);
    }
    if (uVar29 * 0x10 < uVar31) {
      lVar24 = uVar31 + uVar29 * -0x10;
      puVar20 = (undefined2 *)(puVar19 + (uVar29 * 0x30 - uVar25));
      puVar13 = (undefined2 *)(puVar19 + (uVar27 * 3 - uVar25) + uVar29 * -0x30);
      do {
        puVar22 = (undefined2 *)((long)puVar13 + -3);
        uVar7 = *(undefined1 *)(puVar20 + 1);
        uVar8 = *puVar20;
        lVar24 = lVar24 + -1;
        uVar9 = *puVar22;
        *(undefined1 *)(puVar20 + 1) = *(undefined1 *)((long)puVar13 + -1);
        *puVar20 = uVar9;
        *(undefined1 *)((long)puVar13 + -1) = uVar7;
        *puVar22 = uVar8;
        puVar20 = (undefined2 *)((long)puVar20 + 3);
        puVar13 = puVar22;
      } while (lVar24 != 0);
    }
  }
  return;
}


// ==== 01793840  FUN_01793840  size=1820

void FUN_01793840(long *param_1,long *param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 *puVar22;
  undefined2 *puVar23;
  ulong uVar24;
  undefined1 *puVar25;
  ulong uVar26;
  undefined1 *puVar27;
  long lVar28;
  byte *pbVar29;
  ulong uVar30;
  undefined2 *puVar31;
  uint uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  lVar17 = *param_1;
  iVar8 = param_3 * 2;
  iVar9 = iVar8 + -1;
  iVar1 = *param_7 + (param_4 * 5 >> 2);
  lVar28 = *param_2;
  iVar10 = param_5 + param_3 * -2;
  if (iVar8 == 0) {
    iVar9 = 1;
  }
  uVar21 = (ulong)(uint)(iVar1 * iVar8);
  uVar2 = param_3 << 1 | 1;
  uVar32 = iVar8 + 2U;
  if (param_5 <= iVar8 + 2U) {
    uVar32 = param_5 - 2;
  }
  bVar13 = (param_6 & 0xfffffffd) != 1;
  pbVar14 = (byte *)(lVar17 + uVar21);
  iVar3 = iVar10 + -1;
  if (bVar13) {
    iVar3 = iVar8;
  }
  iVar8 = param_7[1] + param_4 * 3;
  uVar30 = (ulong)(uint)(iVar8 * iVar3);
  uVar20 = (ulong)(uint)(iVar1 * iVar9);
  uVar24 = (ulong)(iVar1 * uVar2);
  puVar22 = (undefined1 *)(lVar28 + uVar30);
  pbVar15 = (byte *)(lVar17 + uVar20);
  pbVar19 = (byte *)(lVar17 + uVar24);
  puVar22[2] = *pbVar14;
  uVar26 = (ulong)(iVar1 * uVar32);
  pbVar29 = (byte *)(lVar17 + uVar26);
  puVar22[1] = (char)((uint)*pbVar15 + (uint)*pbVar19 + 1 >> 1);
  uVar32 = iVar10 - 2;
  if (bVar13) {
    uVar32 = uVar2;
  }
  uVar16 = (ulong)(iVar8 * uVar32);
  pbVar18 = (byte *)(lVar28 + uVar16);
  *puVar22 = (char)((uint)pbVar15[1] + (uint)pbVar19[1] + 1 >> 1);
  pbVar18[2] = (byte)((uint)*pbVar14 + (uint)*pbVar29 + 1 >> 1);
  pbVar18[1] = *pbVar19;
  uVar2 = param_4 - 3;
  *pbVar18 = pbVar19[1];
  if (uVar2 < 2) {
    puVar22 = puVar22 + 3;
    pbVar18 = pbVar18 + 3;
  }
  else {
    uVar32 = 1;
    pbVar14 = (byte *)(uVar16 + lVar28 + 7);
    puVar12 = (undefined1 *)(uVar30 + lVar28 + 7);
    do {
      puVar22 = puVar12;
      pbVar18 = pbVar14;
      pbVar14 = (byte *)(lVar17 + uVar21);
      lVar28 = lVar17 + uVar20;
      uVar32 = uVar32 + 4;
      puVar22[-2] = (char)((uint)*pbVar14 + (uint)pbVar14[2] + 1 >> 1);
      pbVar19 = (byte *)(lVar17 + uVar24);
      puVar22[-3] = pbVar14[1];
      puVar22[-4] = (char)((uint)*(byte *)(lVar28 + 1) + (uint)pbVar19[1] + 1 >> 1);
      puVar22[1] = pbVar14[2];
      *puVar22 = (char)((uint)*(byte *)(lVar28 + 2) + (uint)pbVar14[1] + (uint)pbVar14[3] +
                        (uint)pbVar19[2] + 2 >> 2);
      puVar22[-1] = (char)((uint)*(byte *)(lVar28 + 1) + (uint)*(byte *)(lVar28 + 3) +
                           (uint)pbVar19[1] + (uint)pbVar19[3] + 2 >> 2);
      puVar22[4] = (char)((uint)pbVar14[2] + (uint)pbVar14[5] + 1 >> 1);
      puVar22[3] = pbVar14[3];
      puVar22[2] = (char)((uint)*(byte *)(lVar28 + 3) + (uint)pbVar19[3] + 1 >> 1);
      puVar22[7] = pbVar14[5];
      puVar22[6] = (char)((uint)*(byte *)(lVar28 + 5) + (uint)pbVar14[3] + (uint)pbVar14[6] +
                          (uint)pbVar19[5] + 2 >> 2);
      pbVar29 = (byte *)(lVar17 + uVar26);
      puVar22[5] = (char)((uint)*(byte *)(lVar28 + 3) + (uint)*(byte *)(lVar28 + 6) +
                          (uint)pbVar19[3] + (uint)pbVar19[6] + 2 >> 2);
      lVar17 = lVar17 + 5;
      pbVar18[-2] = (byte)((uint)*pbVar14 + (uint)pbVar14[2] + (uint)*pbVar29 + (uint)pbVar29[2] + 2
                          >> 2);
      pbVar18[-3] = (byte)((uint)pbVar14[1] + (uint)*pbVar19 + (uint)pbVar19[2] + (uint)pbVar29[1] +
                           2 >> 2);
      pbVar18[-4] = pbVar19[1];
      pbVar18[1] = (byte)((uint)pbVar14[2] + (uint)pbVar29[2] + 1 >> 1);
      *pbVar18 = pbVar19[2];
      pbVar18[-1] = (byte)((uint)pbVar19[1] + (uint)pbVar19[3] + 1 >> 1);
      pbVar18[4] = (byte)((uint)pbVar14[2] + (uint)pbVar14[5] + (uint)pbVar29[2] + (uint)pbVar29[5]
                          + 2 >> 2);
      pbVar18[3] = (byte)((uint)pbVar14[3] + (uint)pbVar19[2] + (uint)pbVar19[5] + (uint)pbVar29[3]
                          + 2 >> 2);
      pbVar18[2] = pbVar19[3];
      pbVar18[7] = (byte)((uint)pbVar14[5] + (uint)pbVar29[5] + 1 >> 1);
      pbVar18[6] = pbVar19[5];
      pbVar18[5] = (byte)((uint)pbVar19[3] + (uint)pbVar19[6] + 1 >> 1);
      pbVar14 = pbVar18 + 0xc;
      puVar12 = puVar22 + 0xc;
    } while (uVar32 < uVar2);
    pbVar19 = (byte *)(lVar17 + uVar24);
    pbVar29 = (byte *)(lVar17 + uVar26);
    pbVar14 = (byte *)(lVar17 + uVar21);
    pbVar15 = (byte *)(lVar17 + uVar20);
    puVar22 = puVar22 + 8;
    pbVar18 = pbVar18 + 8;
  }
  puVar22[2] = (char)((uint)*pbVar14 + (uint)pbVar14[2] + 1 >> 1);
  puVar22[1] = pbVar14[1];
  *puVar22 = (char)((uint)pbVar15[1] + (uint)pbVar19[1] + 1 >> 1);
  puVar22[5] = pbVar14[2];
  puVar22[4] = (char)((uint)pbVar15[2] + (uint)pbVar19[2] + (uint)pbVar14[1] + (uint)pbVar14[3] + 2
                     >> 2);
  puVar22[3] = (char)((uint)pbVar15[1] + (uint)pbVar15[3] + (uint)pbVar19[1] + (uint)pbVar19[3] + 2
                     >> 2);
  puVar22[8] = pbVar14[2];
  puVar22[7] = pbVar14[3];
  puVar22[6] = (char)((uint)pbVar15[3] + (uint)pbVar19[3] + 1 >> 1);
  pbVar18[2] = (byte)((uint)*pbVar14 + (uint)pbVar14[2] + (uint)*pbVar29 + (uint)pbVar29[2] + 2 >> 2
                     );
  pbVar18[1] = (byte)((uint)pbVar14[1] + (uint)*pbVar19 + (uint)pbVar19[2] + (uint)pbVar29[1] + 2 >>
                     2);
  *pbVar18 = pbVar19[1];
  pbVar18[5] = (byte)((uint)pbVar14[2] + (uint)pbVar29[2] + 1 >> 1);
  pbVar18[4] = pbVar19[2];
  pbVar18[3] = (byte)((uint)pbVar19[1] + (uint)pbVar19[3] + 1 >> 1);
  pbVar18[8] = (byte)((uint)pbVar14[2] + (uint)pbVar29[2] + 1 >> 1);
  pbVar18[7] = (byte)((uint)pbVar14[3] + (uint)pbVar29[3] + 1 >> 1);
  pbVar18[6] = pbVar19[3];
  if ((param_6 & 0xfffffffe) == 2) {
    uVar20 = (ulong)param_4;
    uVar24 = (ulong)(param_4 >> 5);
    uVar21 = (ulong)(uVar2 * 3);
    if (uVar24 != 0) {
      puVar25 = puVar22 + -uVar21;
      uVar26 = uVar24;
      puVar12 = puVar25 + uVar20 * 3;
      do {
        puVar27 = puVar12 + -0x30;
        auVar33[0] = *puVar25;
        auVar34[0] = puVar25[1];
        auVar35[0] = puVar25[2];
        auVar33[1] = puVar25[3];
        auVar34[1] = puVar25[4];
        auVar35[1] = puVar25[5];
        auVar33[2] = puVar25[6];
        auVar34[2] = puVar25[7];
        auVar35[2] = puVar25[8];
        auVar33[3] = puVar25[9];
        auVar34[3] = puVar25[10];
        auVar35[3] = puVar25[0xb];
        auVar33[4] = puVar25[0xc];
        auVar34[4] = puVar25[0xd];
        auVar35[4] = puVar25[0xe];
        auVar33[5] = puVar25[0xf];
        auVar34[5] = puVar25[0x10];
        auVar35[5] = puVar25[0x11];
        auVar33[6] = puVar25[0x12];
        auVar34[6] = puVar25[0x13];
        auVar35[6] = puVar25[0x14];
        auVar33[7] = puVar25[0x15];
        auVar34[7] = puVar25[0x16];
        auVar35[7] = puVar25[0x17];
        auVar33[8] = puVar25[0x18];
        auVar34[8] = puVar25[0x19];
        auVar35[8] = puVar25[0x1a];
        auVar33[9] = puVar25[0x1b];
        auVar34[9] = puVar25[0x1c];
        auVar35[9] = puVar25[0x1d];
        auVar33[10] = puVar25[0x1e];
        auVar34[10] = puVar25[0x1f];
        auVar35[10] = puVar25[0x20];
        auVar33[0xb] = puVar25[0x21];
        auVar34[0xb] = puVar25[0x22];
        auVar35[0xb] = puVar25[0x23];
        auVar33[0xc] = puVar25[0x24];
        auVar34[0xc] = puVar25[0x25];
        auVar35[0xc] = puVar25[0x26];
        auVar33[0xd] = puVar25[0x27];
        auVar34[0xd] = puVar25[0x28];
        auVar35[0xd] = puVar25[0x29];
        auVar33[0xe] = puVar25[0x2a];
        auVar34[0xe] = puVar25[0x2b];
        auVar35[0xe] = puVar25[0x2c];
        auVar33[0xf] = puVar25[0x2d];
        auVar34[0xf] = puVar25[0x2e];
        auVar35[0xf] = puVar25[0x2f];
        auVar36[0] = *puVar27;
        auVar37[0] = puVar12[-0x2f];
        auVar38[0] = puVar12[-0x2e];
        auVar36[1] = puVar12[-0x2d];
        auVar37[1] = puVar12[-0x2c];
        auVar38[1] = puVar12[-0x2b];
        auVar36[2] = puVar12[-0x2a];
        auVar37[2] = puVar12[-0x29];
        auVar38[2] = puVar12[-0x28];
        auVar36[3] = puVar12[-0x27];
        auVar37[3] = puVar12[-0x26];
        auVar38[3] = puVar12[-0x25];
        auVar36[4] = puVar12[-0x24];
        auVar37[4] = puVar12[-0x23];
        auVar38[4] = puVar12[-0x22];
        auVar36[5] = puVar12[-0x21];
        auVar37[5] = puVar12[-0x20];
        auVar38[5] = puVar12[-0x1f];
        auVar36[6] = puVar12[-0x1e];
        auVar37[6] = puVar12[-0x1d];
        auVar38[6] = puVar12[-0x1c];
        auVar36[7] = puVar12[-0x1b];
        auVar37[7] = puVar12[-0x1a];
        auVar38[7] = puVar12[-0x19];
        auVar36[8] = puVar12[-0x18];
        auVar37[8] = puVar12[-0x17];
        auVar38[8] = puVar12[-0x16];
        auVar36[9] = puVar12[-0x15];
        auVar37[9] = puVar12[-0x14];
        auVar38[9] = puVar12[-0x13];
        auVar36[10] = puVar12[-0x12];
        auVar37[10] = puVar12[-0x11];
        auVar38[10] = puVar12[-0x10];
        auVar36[0xb] = puVar12[-0xf];
        auVar37[0xb] = puVar12[-0xe];
        auVar38[0xb] = puVar12[-0xd];
        auVar36[0xc] = puVar12[-0xc];
        auVar37[0xc] = puVar12[-0xb];
        auVar38[0xc] = puVar12[-10];
        auVar36[0xd] = puVar12[-9];
        auVar37[0xd] = puVar12[-8];
        auVar38[0xd] = puVar12[-7];
        auVar36[0xe] = puVar12[-6];
        auVar37[0xe] = puVar12[-5];
        auVar38[0xe] = puVar12[-4];
        auVar36[0xf] = puVar12[-3];
        auVar37[0xf] = puVar12[-2];
        auVar38[0xf] = puVar12[-1];
        uVar26 = uVar26 - 1;
        auVar39 = NEON_rev64(auVar33,1);
        auVar41 = NEON_rev64(auVar34,1);
        auVar33 = NEON_rev64(auVar35,1);
        auVar34 = NEON_rev64(auVar36,1);
        auVar43 = NEON_ext(auVar39,auVar39,8,1);
        auVar35 = NEON_rev64(auVar37,1);
        auVar36 = NEON_rev64(auVar38,1);
        auVar37 = NEON_ext(auVar34,auVar34,8,1);
        auVar44 = NEON_ext(auVar41,auVar41,8,1);
        auVar38 = NEON_ext(auVar35,auVar35,8,1);
        auVar45 = NEON_ext(auVar33,auVar33,8,1);
        auVar40 = NEON_ext(auVar36,auVar36,8,1);
        *puVar25 = auVar37[0];
        puVar25[1] = auVar38[0];
        puVar25[2] = auVar40[0];
        puVar25[3] = auVar37[1];
        puVar25[4] = auVar38[1];
        puVar25[5] = auVar40[1];
        puVar25[6] = auVar37[2];
        puVar25[7] = auVar38[2];
        puVar25[8] = auVar40[2];
        puVar25[9] = auVar37[3];
        puVar25[10] = auVar38[3];
        puVar25[0xb] = auVar40[3];
        puVar25[0xc] = auVar37[4];
        puVar25[0xd] = auVar38[4];
        puVar25[0xe] = auVar40[4];
        puVar25[0xf] = auVar37[5];
        puVar25[0x10] = auVar38[5];
        puVar25[0x11] = auVar40[5];
        puVar25[0x12] = auVar37[6];
        puVar25[0x13] = auVar38[6];
        puVar25[0x14] = auVar40[6];
        puVar25[0x15] = auVar37[7];
        puVar25[0x16] = auVar38[7];
        puVar25[0x17] = auVar40[7];
        puVar25[0x18] = auVar34[0];
        puVar25[0x19] = auVar35[0];
        puVar25[0x1a] = auVar36[0];
        puVar25[0x1b] = auVar34[1];
        puVar25[0x1c] = auVar35[1];
        puVar25[0x1d] = auVar36[1];
        puVar25[0x1e] = auVar34[2];
        puVar25[0x1f] = auVar35[2];
        puVar25[0x20] = auVar36[2];
        puVar25[0x21] = auVar34[3];
        puVar25[0x22] = auVar35[3];
        puVar25[0x23] = auVar36[3];
        puVar25[0x24] = auVar34[4];
        puVar25[0x25] = auVar35[4];
        puVar25[0x26] = auVar36[4];
        puVar25[0x27] = auVar34[5];
        puVar25[0x28] = auVar35[5];
        puVar25[0x29] = auVar36[5];
        puVar25[0x2a] = auVar34[6];
        puVar25[0x2b] = auVar35[6];
        puVar25[0x2c] = auVar36[6];
        puVar25[0x2d] = auVar34[7];
        puVar25[0x2e] = auVar35[7];
        puVar25[0x2f] = auVar36[7];
        puVar25 = puVar25 + 0x30;
        *puVar27 = auVar43[0];
        puVar12[-0x2f] = auVar44[0];
        puVar12[-0x2e] = auVar45[0];
        puVar12[-0x2d] = auVar43[1];
        puVar12[-0x2c] = auVar44[1];
        puVar12[-0x2b] = auVar45[1];
        puVar12[-0x2a] = auVar43[2];
        puVar12[-0x29] = auVar44[2];
        puVar12[-0x28] = auVar45[2];
        puVar12[-0x27] = auVar43[3];
        puVar12[-0x26] = auVar44[3];
        puVar12[-0x25] = auVar45[3];
        puVar12[-0x24] = auVar43[4];
        puVar12[-0x23] = auVar44[4];
        puVar12[-0x22] = auVar45[4];
        puVar12[-0x21] = auVar43[5];
        puVar12[-0x20] = auVar44[5];
        puVar12[-0x1f] = auVar45[5];
        puVar12[-0x1e] = auVar43[6];
        puVar12[-0x1d] = auVar44[6];
        puVar12[-0x1c] = auVar45[6];
        puVar12[-0x1b] = auVar43[7];
        puVar12[-0x1a] = auVar44[7];
        puVar12[-0x19] = auVar45[7];
        puVar12[-0x18] = auVar39[0];
        puVar12[-0x17] = auVar41[0];
        puVar12[-0x16] = auVar33[0];
        puVar12[-0x15] = auVar39[1];
        puVar12[-0x14] = auVar41[1];
        puVar12[-0x13] = auVar33[1];
        puVar12[-0x12] = auVar39[2];
        puVar12[-0x11] = auVar41[2];
        puVar12[-0x10] = auVar33[2];
        puVar12[-0xf] = auVar39[3];
        puVar12[-0xe] = auVar41[3];
        puVar12[-0xd] = auVar33[3];
        puVar12[-0xc] = auVar39[4];
        puVar12[-0xb] = auVar41[4];
        puVar12[-10] = auVar33[4];
        puVar12[-9] = auVar39[5];
        puVar12[-8] = auVar41[5];
        puVar12[-7] = auVar33[5];
        puVar12[-6] = auVar39[6];
        puVar12[-5] = auVar41[6];
        puVar12[-4] = auVar33[6];
        puVar12[-3] = auVar39[7];
        puVar12[-2] = auVar41[7];
        puVar12[-1] = auVar33[7];
        puVar12 = puVar27;
      } while (uVar26 != 0);
    }
    uVar26 = (ulong)(param_4 >> 1);
    if (uVar24 * 0x10 < uVar26) {
      lVar17 = uVar26 + uVar24 * -0x10;
      puVar23 = (undefined2 *)(puVar22 + (uVar24 * 0x30 - uVar21));
      puVar11 = (undefined2 *)(puVar22 + (uVar20 * 3 - uVar21) + uVar24 * -0x30);
      do {
        puVar31 = (undefined2 *)((long)puVar11 + -3);
        uVar4 = *(undefined1 *)(puVar23 + 1);
        uVar6 = *puVar23;
        lVar17 = lVar17 + -1;
        uVar7 = *puVar31;
        *(undefined1 *)(puVar23 + 1) = *(undefined1 *)((long)puVar11 + -1);
        *puVar23 = uVar7;
        *(undefined1 *)((long)puVar11 + -1) = uVar4;
        *puVar31 = uVar6;
        puVar23 = (undefined2 *)((long)puVar23 + 3);
        puVar11 = puVar31;
      } while (lVar17 != 0);
    }
    if (uVar24 != 0) {
      pbVar14 = pbVar18 + -uVar21;
      uVar30 = uVar24;
      pbVar19 = pbVar14 + uVar20 * 3;
      do {
        pbVar29 = pbVar19 + -0x30;
        auVar39[0] = *pbVar14;
        auVar40[0] = pbVar14[1];
        auVar41[0] = pbVar14[2];
        auVar39[1] = pbVar14[3];
        auVar40[1] = pbVar14[4];
        auVar41[1] = pbVar14[5];
        auVar39[2] = pbVar14[6];
        auVar40[2] = pbVar14[7];
        auVar41[2] = pbVar14[8];
        auVar39[3] = pbVar14[9];
        auVar40[3] = pbVar14[10];
        auVar41[3] = pbVar14[0xb];
        auVar39[4] = pbVar14[0xc];
        auVar40[4] = pbVar14[0xd];
        auVar41[4] = pbVar14[0xe];
        auVar39[5] = pbVar14[0xf];
        auVar40[5] = pbVar14[0x10];
        auVar41[5] = pbVar14[0x11];
        auVar39[6] = pbVar14[0x12];
        auVar40[6] = pbVar14[0x13];
        auVar41[6] = pbVar14[0x14];
        auVar39[7] = pbVar14[0x15];
        auVar40[7] = pbVar14[0x16];
        auVar41[7] = pbVar14[0x17];
        auVar39[8] = pbVar14[0x18];
        auVar40[8] = pbVar14[0x19];
        auVar41[8] = pbVar14[0x1a];
        auVar39[9] = pbVar14[0x1b];
        auVar40[9] = pbVar14[0x1c];
        auVar41[9] = pbVar14[0x1d];
        auVar39[10] = pbVar14[0x1e];
        auVar40[10] = pbVar14[0x1f];
        auVar41[10] = pbVar14[0x20];
        auVar39[0xb] = pbVar14[0x21];
        auVar40[0xb] = pbVar14[0x22];
        auVar41[0xb] = pbVar14[0x23];
        auVar39[0xc] = pbVar14[0x24];
        auVar40[0xc] = pbVar14[0x25];
        auVar41[0xc] = pbVar14[0x26];
        auVar39[0xd] = pbVar14[0x27];
        auVar40[0xd] = pbVar14[0x28];
        auVar41[0xd] = pbVar14[0x29];
        auVar39[0xe] = pbVar14[0x2a];
        auVar40[0xe] = pbVar14[0x2b];
        auVar41[0xe] = pbVar14[0x2c];
        auVar39[0xf] = pbVar14[0x2d];
        auVar40[0xf] = pbVar14[0x2e];
        auVar41[0xf] = pbVar14[0x2f];
        auVar43[0] = *pbVar29;
        auVar44[0] = pbVar19[-0x2f];
        auVar45[0] = pbVar19[-0x2e];
        auVar43[1] = pbVar19[-0x2d];
        auVar44[1] = pbVar19[-0x2c];
        auVar45[1] = pbVar19[-0x2b];
        auVar43[2] = pbVar19[-0x2a];
        auVar44[2] = pbVar19[-0x29];
        auVar45[2] = pbVar19[-0x28];
        auVar43[3] = pbVar19[-0x27];
        auVar44[3] = pbVar19[-0x26];
        auVar45[3] = pbVar19[-0x25];
        auVar43[4] = pbVar19[-0x24];
        auVar44[4] = pbVar19[-0x23];
        auVar45[4] = pbVar19[-0x22];
        auVar43[5] = pbVar19[-0x21];
        auVar44[5] = pbVar19[-0x20];
        auVar45[5] = pbVar19[-0x1f];
        auVar43[6] = pbVar19[-0x1e];
        auVar44[6] = pbVar19[-0x1d];
        auVar45[6] = pbVar19[-0x1c];
        auVar43[7] = pbVar19[-0x1b];
        auVar44[7] = pbVar19[-0x1a];
        auVar45[7] = pbVar19[-0x19];
        auVar43[8] = pbVar19[-0x18];
        auVar44[8] = pbVar19[-0x17];
        auVar45[8] = pbVar19[-0x16];
        auVar43[9] = pbVar19[-0x15];
        auVar44[9] = pbVar19[-0x14];
        auVar45[9] = pbVar19[-0x13];
        auVar43[10] = pbVar19[-0x12];
        auVar44[10] = pbVar19[-0x11];
        auVar45[10] = pbVar19[-0x10];
        auVar43[0xb] = pbVar19[-0xf];
        auVar44[0xb] = pbVar19[-0xe];
        auVar45[0xb] = pbVar19[-0xd];
        auVar43[0xc] = pbVar19[-0xc];
        auVar44[0xc] = pbVar19[-0xb];
        auVar45[0xc] = pbVar19[-10];
        auVar43[0xd] = pbVar19[-9];
        auVar44[0xd] = pbVar19[-8];
        auVar45[0xd] = pbVar19[-7];
        auVar43[0xe] = pbVar19[-6];
        auVar44[0xe] = pbVar19[-5];
        auVar45[0xe] = pbVar19[-4];
        auVar43[0xf] = pbVar19[-3];
        auVar44[0xf] = pbVar19[-2];
        auVar45[0xf] = pbVar19[-1];
        uVar30 = uVar30 - 1;
        auVar39 = NEON_rev64(auVar39,1);
        auVar42 = NEON_rev64(auVar40,1);
        auVar33 = NEON_rev64(auVar41,1);
        auVar34 = NEON_rev64(auVar43,1);
        auVar41 = NEON_ext(auVar39,auVar39,8,1);
        auVar35 = NEON_rev64(auVar44,1);
        auVar36 = NEON_rev64(auVar45,1);
        auVar37 = NEON_ext(auVar34,auVar34,8,1);
        auVar43 = NEON_ext(auVar42,auVar42,8,1);
        auVar38 = NEON_ext(auVar35,auVar35,8,1);
        auVar44 = NEON_ext(auVar33,auVar33,8,1);
        auVar40 = NEON_ext(auVar36,auVar36,8,1);
        *pbVar14 = auVar37[0];
        pbVar14[1] = auVar38[0];
        pbVar14[2] = auVar40[0];
        pbVar14[3] = auVar37[1];
        pbVar14[4] = auVar38[1];
        pbVar14[5] = auVar40[1];
        pbVar14[6] = auVar37[2];
        pbVar14[7] = auVar38[2];
        pbVar14[8] = auVar40[2];
        pbVar14[9] = auVar37[3];
        pbVar14[10] = auVar38[3];
        pbVar14[0xb] = auVar40[3];
        pbVar14[0xc] = auVar37[4];
        pbVar14[0xd] = auVar38[4];
        pbVar14[0xe] = auVar40[4];
        pbVar14[0xf] = auVar37[5];
        pbVar14[0x10] = auVar38[5];
        pbVar14[0x11] = auVar40[5];
        pbVar14[0x12] = auVar37[6];
        pbVar14[0x13] = auVar38[6];
        pbVar14[0x14] = auVar40[6];
        pbVar14[0x15] = auVar37[7];
        pbVar14[0x16] = auVar38[7];
        pbVar14[0x17] = auVar40[7];
        pbVar14[0x18] = auVar34[0];
        pbVar14[0x19] = auVar35[0];
        pbVar14[0x1a] = auVar36[0];
        pbVar14[0x1b] = auVar34[1];
        pbVar14[0x1c] = auVar35[1];
        pbVar14[0x1d] = auVar36[1];
        pbVar14[0x1e] = auVar34[2];
        pbVar14[0x1f] = auVar35[2];
        pbVar14[0x20] = auVar36[2];
        pbVar14[0x21] = auVar34[3];
        pbVar14[0x22] = auVar35[3];
        pbVar14[0x23] = auVar36[3];
        pbVar14[0x24] = auVar34[4];
        pbVar14[0x25] = auVar35[4];
        pbVar14[0x26] = auVar36[4];
        pbVar14[0x27] = auVar34[5];
        pbVar14[0x28] = auVar35[5];
        pbVar14[0x29] = auVar36[5];
        pbVar14[0x2a] = auVar34[6];
        pbVar14[0x2b] = auVar35[6];
        pbVar14[0x2c] = auVar36[6];
        pbVar14[0x2d] = auVar34[7];
        pbVar14[0x2e] = auVar35[7];
        pbVar14[0x2f] = auVar36[7];
        pbVar14 = pbVar14 + 0x30;
        *pbVar29 = auVar41[0];
        pbVar19[-0x2f] = auVar43[0];
        pbVar19[-0x2e] = auVar44[0];
        pbVar19[-0x2d] = auVar41[1];
        pbVar19[-0x2c] = auVar43[1];
        pbVar19[-0x2b] = auVar44[1];
        pbVar19[-0x2a] = auVar41[2];
        pbVar19[-0x29] = auVar43[2];
        pbVar19[-0x28] = auVar44[2];
        pbVar19[-0x27] = auVar41[3];
        pbVar19[-0x26] = auVar43[3];
        pbVar19[-0x25] = auVar44[3];
        pbVar19[-0x24] = auVar41[4];
        pbVar19[-0x23] = auVar43[4];
        pbVar19[-0x22] = auVar44[4];
        pbVar19[-0x21] = auVar41[5];
        pbVar19[-0x20] = auVar43[5];
        pbVar19[-0x1f] = auVar44[5];
        pbVar19[-0x1e] = auVar41[6];
        pbVar19[-0x1d] = auVar43[6];
        pbVar19[-0x1c] = auVar44[6];
        pbVar19[-0x1b] = auVar41[7];
        pbVar19[-0x1a] = auVar43[7];
        pbVar19[-0x19] = auVar44[7];
        pbVar19[-0x18] = auVar39[0];
        pbVar19[-0x17] = auVar42[0];
        pbVar19[-0x16] = auVar33[0];
        pbVar19[-0x15] = auVar39[1];
        pbVar19[-0x14] = auVar42[1];
        pbVar19[-0x13] = auVar33[1];
        pbVar19[-0x12] = auVar39[2];
        pbVar19[-0x11] = auVar42[2];
        pbVar19[-0x10] = auVar33[2];
        pbVar19[-0xf] = auVar39[3];
        pbVar19[-0xe] = auVar42[3];
        pbVar19[-0xd] = auVar33[3];
        pbVar19[-0xc] = auVar39[4];
        pbVar19[-0xb] = auVar42[4];
        pbVar19[-10] = auVar33[4];
        pbVar19[-9] = auVar39[5];
        pbVar19[-8] = auVar42[5];
        pbVar19[-7] = auVar33[5];
        pbVar19[-6] = auVar39[6];
        pbVar19[-5] = auVar42[6];
        pbVar19[-4] = auVar33[6];
        pbVar19[-3] = auVar39[7];
        pbVar19[-2] = auVar42[7];
        pbVar19[-1] = auVar33[7];
        pbVar19 = pbVar29;
      } while (uVar30 != 0);
    }
    if (uVar24 * 0x10 < uVar26) {
      lVar17 = uVar26 + uVar24 * -0x10;
      pbVar19 = pbVar18 + (uVar24 * 0x30 - uVar21);
      pbVar14 = pbVar18 + (uVar20 * 3 - uVar21) + uVar24 * -0x30;
      do {
        pbVar29 = pbVar14 + -3;
        bVar5 = pbVar19[2];
        uVar6 = *(undefined2 *)pbVar19;
        lVar17 = lVar17 + -1;
        uVar7 = *(undefined2 *)pbVar29;
        pbVar19[2] = pbVar14[-1];
        *(undefined2 *)pbVar19 = uVar7;
        pbVar14[-1] = bVar5;
        *(undefined2 *)pbVar29 = uVar6;
        pbVar19 = pbVar19 + 3;
        pbVar14 = pbVar29;
      } while (lVar17 != 0);
    }
  }
  return;
}


// ==== 01793f5c  FUN_01793f5c  size=3424

void FUN_01793f5c(long *param_1,long *param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 ushort *param_7)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  undefined1 uVar24;
  ushort uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  bool bVar44;
  undefined1 *puVar45;
  uint uVar46;
  long lVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  ulong uVar51;
  undefined2 *puVar52;
  uint uVar53;
  int iVar54;
  ulong uVar55;
  ulong uVar56;
  undefined1 *puVar57;
  uint uVar58;
  int iVar59;
  long lVar60;
  ulong uVar61;
  undefined2 *puVar62;
  uint uVar63;
  int iVar64;
  uint uVar65;
  ulong uVar66;
  long lVar67;
  uint uVar68;
  ulong uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  ulong uVar73;
  long lVar74;
  long lVar75;
  ulong uVar76;
  uint uVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  uint local_68;
  
  iVar34 = param_3 * 2;
  iVar41 = iVar34 + -1;
  lVar47 = *param_1;
  uVar53 = param_3 << 1 | 1;
  iVar59 = param_5 + param_3 * -2;
  if (iVar34 == 0) {
    iVar41 = 1;
  }
  uVar6 = iVar34 + 2U;
  if (param_5 <= iVar34 + 2U) {
    uVar6 = param_5 - 2;
  }
  bVar44 = (param_6 & 0xfffffffd) != 1;
  iVar64 = *(int *)(param_7 + 0xc) + (param_4 * 5 >> 2);
  uVar68 = iVar59 - 2;
  if (bVar44) {
    uVar68 = uVar53;
  }
  pbVar3 = (byte *)(lVar47 + (ulong)(uint)(iVar64 * iVar41));
  iVar59 = iVar59 + -1;
  if (bVar44) {
    iVar59 = iVar34;
  }
  uVar25 = *param_7;
  uVar66 = (ulong)(iVar64 * uVar53);
  pbVar4 = (byte *)(lVar47 + (ulong)(uint)(iVar64 * iVar34));
  bVar10 = pbVar3[4];
  bVar11 = pbVar4[4];
  bVar12 = pbVar4[1];
  bVar13 = pbVar4[2];
  bVar14 = pbVar4[3];
  iVar2 = *(int *)(param_7 + 0xe) + param_4 * 3;
  uVar70 = (uint)uVar25;
  uVar69 = (ulong)(uint)(iVar2 * iVar59);
  pbVar5 = (byte *)(lVar47 + uVar66);
  bVar15 = *pbVar5;
  lVar60 = *param_2;
  iVar59 = *(int *)(param_7 + 4);
  iVar7 = *(int *)(param_7 + 6);
  bVar16 = pbVar5[4];
  uVar71 = (uint)uVar25;
  iVar8 = *(int *)(param_7 + 2);
  bVar17 = pbVar5[1];
  bVar18 = pbVar5[2];
  bVar19 = pbVar5[3];
  uVar63 = iVar59 * (((uint)*pbVar3 * 4 - (uint)uVar25) + (bVar10 & 3));
  uVar46 = iVar7 * (((bVar10 >> 2 & 3) - (uint)uVar25) + (uint)pbVar3[1] * 4);
  uVar53 = iVar59 * (((bVar10 >> 4 & 3) - uVar70) + (uint)pbVar3[2] * 4);
  if (0x1ff7f < (int)uVar63) {
    uVar63 = 0x1ff80;
  }
  uVar58 = iVar7 * (((bVar10 >> 6) - uVar70) + (uint)pbVar3[3] * 4);
  if (0x1ff7f < (int)uVar46) {
    uVar46 = 0x1ff80;
  }
  uVar37 = iVar8 * (((uint)*pbVar4 * 4 - uVar70) + (bVar11 & 3));
  if (0x1ff7f < (int)uVar53) {
    uVar53 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar58) {
    uVar58 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar37) {
    uVar37 = 0x1ff80;
  }
  lVar67 = *(long *)(param_7 + 8);
  uVar37 = (uVar37 & ((int)uVar37 >> 0x1f ^ 0xffffffffU)) + 0x40;
  uVar56 = (ulong)(uVar37 >> 7) & 0xffff;
  pbVar3 = (byte *)(lVar47 + (ulong)(iVar64 * uVar6));
  bVar10 = *pbVar3;
  bVar20 = pbVar3[4];
  bVar21 = pbVar3[1];
  bVar22 = pbVar3[2];
  bVar23 = pbVar3[3];
  puVar45 = (undefined1 *)(lVar60 + uVar69);
  *puVar45 = *(undefined1 *)(lVar67 + uVar56);
  uVar38 = iVar59 * (((bVar11 >> 2 & 3) - uVar70) + (uint)bVar12 * 4);
  uVar39 = iVar59 * (((uint)bVar15 * 4 - uVar71) + (bVar16 & 3));
  uVar70 = iVar8 * (((bVar11 >> 4 & 3) - uVar71) + (uint)bVar13 * 4);
  uVar65 = iVar59 * (((bVar11 >> 6) - uVar71) + (uint)bVar14 * 4);
  if (0x1ff7f < (int)uVar38) {
    uVar38 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar70) {
    uVar70 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar65) {
    uVar65 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar39) {
    uVar39 = 0x1ff80;
  }
  uVar39 = (uVar39 & ((int)uVar39 >> 0x1f ^ 0xffffffffU)) + 0x40;
  uVar55 = (ulong)(uVar39 >> 7) & 0xffff;
  uVar40 = iVar7 * (((bVar16 >> 2 & 3) - uVar71) + (uint)bVar17 * 4);
  if (0x1ff7f < (int)uVar40) {
    uVar40 = 0x1ff80;
  }
  uVar40 = (uVar40 & ((int)uVar40 >> 0x1f ^ 0xffffffffU)) + 0x40;
  uVar35 = (uVar46 & ((int)uVar46 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7;
  uVar73 = (ulong)(uVar40 >> 7) & 0xffff;
  puVar45[1] = *(undefined1 *)
                (lVar67 + (ulong)((int)uVar55 +
                                  ((uVar63 & ((int)uVar63 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7 &
                                  0xffff) + 1 >> 1));
  puVar45[2] = *(undefined1 *)(lVar67 + (ulong)((int)uVar73 + (uVar35 & 0xffff) + 1 >> 1));
  uVar63 = iVar59 * (((bVar16 >> 4 & 3) - uVar71) + (uint)bVar18 * 4);
  uVar46 = iVar7 * (((bVar16 >> 6) - uVar71) + (uint)bVar19 * 4);
  uVar77 = iVar8 * (((uint)bVar10 * 4 - uVar71) + (bVar20 & 3));
  if (0x1ff7f < (int)uVar63) {
    uVar63 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar46) {
    uVar46 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar77) {
    uVar77 = 0x1ff80;
  }
  uVar77 = (uVar77 & ((int)uVar77 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7;
  uVar51 = (ulong)(iVar2 * uVar68);
  puVar45 = (undefined1 *)(lVar60 + uVar51);
  *puVar45 = *(undefined1 *)(lVar67 + (ulong)((int)uVar56 + (uVar77 & 0xffff) + 1 >> 1));
  puVar45[1] = *(undefined1 *)(lVar67 + uVar55);
  lVar74 = uVar51 + 0xe;
  puVar45[2] = *(undefined1 *)(lVar67 + uVar73);
  uVar72 = (uint)uVar25;
  uVar68 = (((bVar20 >> 2 & 3) - uVar72) + (uint)bVar21 * 4) * iVar59;
  uVar71 = iVar8 * (((bVar20 >> 4 & 3) - uVar71) + (uint)bVar22 * 4);
  lVar75 = (ulong)param_4 + (ulong)param_4 * 2;
  uVar55 = (ulong)(param_4 >> 5);
  uVar56 = (ulong)(param_4 * 3 - 9);
  uVar50 = (((bVar20 >> 6) - uVar72) + (uint)bVar23 * 4) * iVar59;
  local_78 = (lVar75 + uVar51) - uVar56;
  local_88 = (lVar75 + uVar69) - uVar56;
  lVar75 = uVar69 + 0xe;
  local_80 = (uVar69 - uVar56) + 3;
  local_98 = ((uVar55 * 0x30 + uVar51) - uVar56) + 3;
  local_90 = local_78 + uVar55 * -0x30;
  local_a0 = local_88 + uVar55 * -0x30;
  local_a8 = ((uVar55 * 0x30 + uVar69) - uVar56) + 3;
  local_70 = (uVar51 - uVar56) + 3;
  local_78 = local_78 + -0x2d;
  local_88 = local_88 + -0x2d;
  uVar58 = uVar58 & ((int)uVar58 >> 0x1f ^ 0xffffffffU);
  if (0x1ff7f < (int)uVar68) {
    uVar68 = 0x1ff80;
  }
  uVar63 = uVar63 & ((int)uVar63 >> 0x1f ^ 0xffffffffU);
  if (0x1ff7f < (int)uVar71) {
    uVar71 = 0x1ff80;
  }
  if (0x1ff7f < (int)uVar50) {
    uVar50 = 0x1ff80;
  }
  uVar53 = uVar53 & ((int)uVar53 >> 0x1f ^ 0xffffffffU);
  uVar70 = uVar70 & ((int)uVar70 >> 0x1f ^ 0xffffffffU);
  uVar65 = uVar65 & ((int)uVar65 >> 0x1f ^ 0xffffffffU);
  uVar40 = uVar40 >> 7;
  uVar46 = uVar46 & ((int)uVar46 >> 0x1f ^ 0xffffffffU);
  uVar68 = uVar68 & ((int)uVar68 >> 0x1f ^ 0xffffffffU);
  uVar71 = uVar71 & ((int)uVar71 >> 0x1f ^ 0xffffffffU);
  uVar50 = uVar50 & ((int)uVar50 >> 0x1f ^ 0xffffffffU);
  local_68 = 1;
  uVar38 = (uVar38 & ((int)uVar38 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7;
  while( true ) {
    uVar69 = (ulong)uVar40;
    uVar43 = uVar39 >> 7;
    puVar45 = (undefined1 *)(lVar60 + lVar74);
    puVar57 = (undefined1 *)(lVar60 + lVar75);
    uVar68 = uVar68 + 0x40 >> 7;
    uVar50 = uVar50 + 0x40 >> 7;
    uVar53 = uVar53 + 0x40 >> 7;
    uVar42 = uVar58 + 0x40 >> 7 & 0xffff;
    uVar56 = (ulong)uVar42;
    uVar71 = uVar71 + 0x40 >> 7 & 0xffff;
    if (param_4 - 5 <= local_68) break;
    uVar55 = (ulong)(uVar65 + 0x40 >> 7) & 0xffff;
    uVar73 = (ulong)(uVar63 + 0x40 >> 7) & 0xffff;
    pbVar3 = (byte *)(lVar47 + (ulong)(uint)(iVar64 * iVar41) + 9);
    bVar22 = pbVar3[-4];
    bVar10 = *pbVar3;
    bVar23 = pbVar3[-3];
    pbVar4 = (byte *)(lVar47 + (ulong)(uint)(iVar64 * iVar34) + 9);
    bVar28 = pbVar3[-2];
    bVar29 = pbVar3[-1];
    bVar30 = pbVar4[-1];
    iVar54 = (int)uVar73;
    iVar59 = iVar54 + 2;
    pbVar3 = (byte *)(lVar47 + uVar66 + 5);
    iVar49 = (int)uVar55;
    bVar11 = *pbVar3;
    bVar31 = pbVar4[-4];
    bVar12 = *pbVar4;
    bVar32 = pbVar4[-3];
    bVar13 = pbVar3[1];
    bVar33 = pbVar4[-2];
    bVar14 = pbVar3[4];
    bVar15 = pbVar3[2];
    uVar51 = (ulong)(uVar70 + 0x40 >> 7) & 0xffff;
    bVar16 = pbVar3[3];
    uVar76 = (ulong)(uVar46 + 0x40 >> 7) & 0xffff;
    pbVar3 = (byte *)(lVar47 + (ulong)(iVar64 * uVar6) + 5);
    bVar17 = *pbVar3;
    bVar18 = pbVar3[1];
    bVar19 = pbVar3[2];
    bVar20 = pbVar3[4];
    bVar21 = pbVar3[3];
    iVar2 = (int)uVar51 + (uVar37 >> 7);
    iVar7 = *(int *)(param_7 + 4);
    iVar8 = *(int *)(param_7 + 6);
    iVar9 = *(int *)(param_7 + 2);
    puVar57[-0xb] = *(undefined1 *)(lVar67 + (ulong)(iVar2 + 1U >> 1));
    puVar57[-10] = *(undefined1 *)(lVar67 + (ulong)uVar38);
    puVar57[-9] = *(undefined1 *)(lVar67 + (uVar69 + 1 + (ulong)uVar35 >> 1));
    puVar57[-8] = *(undefined1 *)(lVar67 + uVar51);
    uVar63 = iVar7 * (((uint)bVar22 * 4 - uVar72) + (bVar10 & 3));
    puVar57[-7] = *(undefined1 *)
                   (lVar67 + (ulong)(iVar59 + uVar38 + iVar49 + (uVar53 & 0xffff) >> 2));
    uVar46 = iVar8 * (((bVar10 >> 2 & 3) - uVar72) + (uint)bVar23 * 4);
    puVar57[-6] = *(undefined1 *)(lVar67 + (uVar76 + uVar69 + (ulong)uVar35 + uVar56 + 2 >> 2));
    uVar53 = iVar7 * (((bVar10 >> 4 & 3) - uVar72) + (uint)bVar28 * 4);
    if (0x1ff7f < (int)uVar63) {
      uVar63 = 0x1ff80;
    }
    uVar58 = iVar8 * (((bVar10 >> 6) - uVar72) + (uint)bVar29 * 4);
    if (0x1ff7f < (int)uVar46) {
      uVar46 = 0x1ff80;
    }
    uVar70 = iVar9 * (((uint)bVar31 * 4 - uVar72) + (bVar12 & 3));
    if (0x1ff7f < (int)uVar53) {
      uVar53 = 0x1ff80;
    }
    if (0x1ff7f < (int)uVar58) {
      uVar58 = 0x1ff80;
    }
    if (0x1ff7f < (int)uVar70) {
      uVar70 = 0x1ff80;
    }
    uVar37 = (uVar70 & ((int)uVar70 >> 0x1f ^ 0xffffffffU)) + 0x40;
    uVar61 = (ulong)(uVar37 >> 7) & 0xffff;
    puVar57[-5] = *(undefined1 *)(lVar67 + (uVar61 + uVar51 + 1 >> 1));
    puVar57[-4] = *(undefined1 *)(lVar67 + uVar55);
    puVar57[-3] = *(undefined1 *)(lVar67 + (uVar76 + uVar56 + 1 >> 1));
    uVar39 = iVar7 * (((bVar12 >> 2 & 3) - uVar72) + (uint)bVar32 * 4);
    uVar70 = iVar9 * (((bVar12 >> 4 & 3) - uVar72) + (uint)bVar33 * 4);
    uVar65 = iVar7 * (((bVar12 >> 6) - uVar72) + (uint)bVar30 * 4);
    if (0x1ff7f < (int)uVar39) {
      uVar39 = 0x1ff80;
    }
    uVar40 = iVar7 * (((uint)bVar11 * 4 - uVar72) + (bVar14 & 3));
    if (0x1ff7f < (int)uVar70) {
      uVar70 = 0x1ff80;
    }
    puVar57[-2] = *(undefined1 *)(lVar67 + uVar61);
    if (0x1ff7f < (int)uVar65) {
      uVar65 = 0x1ff80;
    }
    if (0x1ff7f < (int)uVar40) {
      uVar40 = 0x1ff80;
    }
    uVar36 = (uVar39 & ((int)uVar39 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7;
    uVar39 = (uVar40 & ((int)uVar40 >> 0x1f ^ 0xffffffffU)) + 0x40;
    uVar56 = (ulong)(uVar39 >> 7) & 0xffff;
    iVar48 = (int)uVar56;
    puVar57[-1] = *(undefined1 *)
                   (lVar67 + (ulong)(iVar49 + ((uVar63 & ((int)uVar63 >> 0x1f ^ 0xffffffffU)) + 0x40
                                               >> 7 & 0xffff) + (uVar36 & 0xffff) + iVar48 + 2 >> 2)
                   );
    uVar63 = iVar8 * (((bVar14 >> 2 & 3) - uVar72) + (uint)bVar13 * 4);
    if (0x1ff7f < (int)uVar63) {
      uVar63 = 0x1ff80;
    }
    uVar40 = (uVar63 & ((int)uVar63 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7;
    iVar1 = (int)uVar76 + (uVar40 & 0xffff);
    uVar35 = (uVar46 & ((int)uVar46 >> 0x1f ^ 0xffffffffU)) + 0x40 >> 7;
    uVar70 = uVar70 & ((int)uVar70 >> 0x1f ^ 0xffffffffU);
    *puVar57 = *(undefined1 *)(lVar67 + (ulong)(iVar1 + uVar42 + (uVar35 & 0xffff) + 2 >> 2));
    puVar45[-0xb] = *(undefined1 *)(lVar67 + (ulong)(uVar77 + uVar71 + iVar2 + 2 >> 2));
    puVar45[-10] = *(undefined1 *)
                    (lVar67 + (ulong)(iVar59 + (uVar68 & 0xffff) + uVar43 + uVar38 >> 2));
    puVar45[-9] = *(undefined1 *)(lVar67 + uVar69);
    uVar63 = iVar7 * (((bVar14 >> 4 & 3) - uVar72) + (uint)bVar15 * 4);
    puVar45[-8] = *(undefined1 *)(lVar67 + (uVar71 + uVar51 + 1 >> 1));
    uVar46 = iVar8 * (((bVar14 >> 6) - uVar72) + (uint)bVar16 * 4);
    uVar68 = iVar9 * (((uint)bVar17 * 4 - uVar72) + (bVar20 & 3));
    if (0x1ff7f < (int)uVar63) {
      uVar63 = 0x1ff80;
    }
    if (0x1ff7f < (int)uVar46) {
      uVar46 = 0x1ff80;
    }
    if (0x1ff7f < (int)uVar68) {
      uVar68 = 0x1ff80;
    }
    puVar45[-7] = *(undefined1 *)(lVar67 + uVar73);
    uVar77 = (uVar68 & ((int)uVar68 >> 0x1f ^ 0xffffffffU)) + 0x40;
    uVar55 = (ulong)(uVar77 >> 7 & 0xffff);
    puVar45[-6] = *(undefined1 *)(lVar67 + (uVar69 + 1 + uVar76 >> 1));
    puVar45[-5] = *(undefined1 *)(lVar67 + (uVar71 + uVar55 + uVar61 + uVar51 + 2 >> 2));
    uVar46 = uVar46 & ((int)uVar46 >> 0x1f ^ 0xffffffffU);
    puVar45[-4] = *(undefined1 *)
                   (lVar67 + (ulong)(iVar54 + (uVar50 & 0xffff) + iVar49 + iVar48 + 2 >> 2));
    puVar45[-3] = *(undefined1 *)(lVar67 + uVar76);
    lVar47 = lVar47 + 5;
    lVar75 = lVar75 + 0xc;
    puVar45[-2] = *(undefined1 *)(lVar67 + (uVar55 + uVar61 + 1 >> 1));
    puVar45[-1] = *(undefined1 *)(lVar67 + uVar56);
    *puVar45 = *(undefined1 *)(lVar67 + (ulong)(iVar1 + 1U >> 1));
    uVar68 = (((bVar20 >> 2 & 3) - uVar72) + (uint)bVar18 * 4) * iVar7;
    uVar50 = (((bVar20 >> 6) - uVar72) + (uint)bVar21 * 4) * iVar7;
    uVar71 = iVar9 * (((bVar20 >> 4 & 3) - uVar72) + (uint)bVar19 * 4);
    if (0x1ff7f < (int)uVar68) {
      uVar68 = 0x1ff80;
    }
    local_68 = local_68 + 4;
    if (0x1ff7f < (int)uVar71) {
      uVar71 = 0x1ff80;
    }
    local_a8 = local_a8 + 0xc;
    uVar71 = uVar71 & ((int)uVar71 >> 0x1f ^ 0xffffffffU);
    if (0x1ff7f < (int)uVar50) {
      uVar50 = 0x1ff80;
    }
    local_a0 = local_a0 + 0xc;
    uVar50 = uVar50 & ((int)uVar50 >> 0x1f ^ 0xffffffffU);
    local_98 = local_98 + 0xc;
    uVar63 = uVar63 & ((int)uVar63 >> 0x1f ^ 0xffffffffU);
    uVar77 = uVar77 >> 7;
    local_80 = local_80 + 0xc;
    local_90 = local_90 + 0xc;
    lVar74 = lVar74 + 0xc;
    uVar65 = uVar65 & ((int)uVar65 >> 0x1f ^ 0xffffffffU);
    uVar68 = uVar68 & ((int)uVar68 >> 0x1f ^ 0xffffffffU);
    local_78 = local_78 + 0xc;
    local_70 = local_70 + 0xc;
    local_88 = local_88 + 0xc;
    uVar53 = uVar53 & ((int)uVar53 >> 0x1f ^ 0xffffffffU);
    uVar58 = uVar58 & ((int)uVar58 >> 0x1f ^ 0xffffffffU);
    uVar38 = uVar36;
  }
  uVar66 = (ulong)(uVar70 + 0x40 >> 7) & 0xffff;
  iVar41 = (int)uVar66 + (uVar37 >> 7 & 0xffff);
  uVar69 = uVar69 & 0xffff;
  puVar57[-0xb] = *(undefined1 *)(lVar67 + (ulong)(iVar41 + 1U >> 1));
  puVar57[-10] = *(undefined1 *)(lVar67 + ((ulong)uVar38 & 0xffff));
  uVar51 = (ulong)(uVar46 + 0x40 >> 7) & 0xffff;
  uVar55 = (ulong)(uVar63 + 0x40 >> 7) & 0xffff;
  iVar34 = (int)uVar55 + 2;
  puVar57[-9] = *(undefined1 *)(lVar67 + (uVar69 + 1 + (ulong)(uVar35 & 0xffff) >> 1));
  uVar73 = (ulong)(uVar65 + 0x40 >> 7) & 0xffff;
  iVar64 = (int)((ulong)uVar38 & 0xffff);
  iVar59 = (int)uVar73;
  puVar57[-8] = *(undefined1 *)(lVar67 + uVar66);
  puVar57[-7] = *(undefined1 *)(lVar67 + (ulong)(iVar34 + iVar64 + iVar59 + (uVar53 & 0xffff) >> 2))
  ;
  puVar57[-6] = *(undefined1 *)
                 (lVar67 + (uVar51 + uVar69 + (ulong)(uVar35 & 0xffff) + uVar56 + 2 >> 2));
  puVar57[-5] = *(undefined1 *)(lVar67 + uVar66);
  puVar57[-4] = *(undefined1 *)(lVar67 + uVar73);
  uVar66 = (ulong)(uVar71 + (int)uVar66 + 1 >> 1);
  puVar57[-3] = *(undefined1 *)(lVar67 + (uVar51 + uVar56 + 1 >> 1));
  puVar45[-0xb] = *(undefined1 *)(lVar67 + (ulong)(uVar71 + (uVar77 & 0xffff) + iVar41 + 2 >> 2));
  puVar45[-10] = *(undefined1 *)
                  (lVar67 + (ulong)(iVar34 + (uVar68 & 0xffff) + (uVar43 & 0xffff) + iVar64 >> 2));
  puVar45[-9] = *(undefined1 *)(lVar67 + uVar69);
  puVar45[-8] = *(undefined1 *)(lVar67 + uVar66);
  puVar45[-7] = *(undefined1 *)(lVar67 + uVar55);
  puVar45[-6] = *(undefined1 *)(lVar67 + (uVar69 + 1 + uVar51 >> 1));
  puVar45[-5] = *(undefined1 *)(lVar67 + uVar66);
  puVar45[-4] = *(undefined1 *)(lVar67 + (ulong)(iVar59 + (uVar50 & 0xffff) + 1 >> 1));
  puVar45[-3] = *(undefined1 *)(lVar67 + uVar51);
  if ((param_6 & 0xfffffffe) == 2) {
    uVar66 = (ulong)(param_4 >> 5);
    if (uVar66 != 0) {
      puVar45 = (undefined1 *)(lVar60 + local_80);
      puVar57 = (undefined1 *)(lVar60 + local_88);
      uVar69 = uVar66;
      do {
        auVar78[0] = *puVar45;
        auVar79[0] = puVar45[1];
        auVar80[0] = puVar45[2];
        auVar78[1] = puVar45[3];
        auVar79[1] = puVar45[4];
        auVar80[1] = puVar45[5];
        auVar78[2] = puVar45[6];
        auVar79[2] = puVar45[7];
        auVar80[2] = puVar45[8];
        auVar78[3] = puVar45[9];
        auVar79[3] = puVar45[10];
        auVar80[3] = puVar45[0xb];
        auVar78[4] = puVar45[0xc];
        auVar79[4] = puVar45[0xd];
        auVar80[4] = puVar45[0xe];
        auVar78[5] = puVar45[0xf];
        auVar79[5] = puVar45[0x10];
        auVar80[5] = puVar45[0x11];
        auVar78[6] = puVar45[0x12];
        auVar79[6] = puVar45[0x13];
        auVar80[6] = puVar45[0x14];
        auVar78[7] = puVar45[0x15];
        auVar79[7] = puVar45[0x16];
        auVar80[7] = puVar45[0x17];
        auVar78[8] = puVar45[0x18];
        auVar79[8] = puVar45[0x19];
        auVar80[8] = puVar45[0x1a];
        auVar78[9] = puVar45[0x1b];
        auVar79[9] = puVar45[0x1c];
        auVar80[9] = puVar45[0x1d];
        auVar78[10] = puVar45[0x1e];
        auVar79[10] = puVar45[0x1f];
        auVar80[10] = puVar45[0x20];
        auVar78[0xb] = puVar45[0x21];
        auVar79[0xb] = puVar45[0x22];
        auVar80[0xb] = puVar45[0x23];
        auVar78[0xc] = puVar45[0x24];
        auVar79[0xc] = puVar45[0x25];
        auVar80[0xc] = puVar45[0x26];
        auVar78[0xd] = puVar45[0x27];
        auVar79[0xd] = puVar45[0x28];
        auVar80[0xd] = puVar45[0x29];
        auVar78[0xe] = puVar45[0x2a];
        auVar79[0xe] = puVar45[0x2b];
        auVar80[0xe] = puVar45[0x2c];
        auVar78[0xf] = puVar45[0x2d];
        auVar79[0xf] = puVar45[0x2e];
        auVar80[0xf] = puVar45[0x2f];
        auVar81[0] = *puVar57;
        auVar82[0] = puVar57[1];
        auVar83[0] = puVar57[2];
        auVar81[1] = puVar57[3];
        auVar82[1] = puVar57[4];
        auVar83[1] = puVar57[5];
        auVar81[2] = puVar57[6];
        auVar82[2] = puVar57[7];
        auVar83[2] = puVar57[8];
        auVar81[3] = puVar57[9];
        auVar82[3] = puVar57[10];
        auVar83[3] = puVar57[0xb];
        auVar81[4] = puVar57[0xc];
        auVar82[4] = puVar57[0xd];
        auVar83[4] = puVar57[0xe];
        auVar81[5] = puVar57[0xf];
        auVar82[5] = puVar57[0x10];
        auVar83[5] = puVar57[0x11];
        auVar81[6] = puVar57[0x12];
        auVar82[6] = puVar57[0x13];
        auVar83[6] = puVar57[0x14];
        auVar81[7] = puVar57[0x15];
        auVar82[7] = puVar57[0x16];
        auVar83[7] = puVar57[0x17];
        auVar81[8] = puVar57[0x18];
        auVar82[8] = puVar57[0x19];
        auVar83[8] = puVar57[0x1a];
        auVar81[9] = puVar57[0x1b];
        auVar82[9] = puVar57[0x1c];
        auVar83[9] = puVar57[0x1d];
        auVar81[10] = puVar57[0x1e];
        auVar82[10] = puVar57[0x1f];
        auVar83[10] = puVar57[0x20];
        auVar81[0xb] = puVar57[0x21];
        auVar82[0xb] = puVar57[0x22];
        auVar83[0xb] = puVar57[0x23];
        auVar81[0xc] = puVar57[0x24];
        auVar82[0xc] = puVar57[0x25];
        auVar83[0xc] = puVar57[0x26];
        auVar81[0xd] = puVar57[0x27];
        auVar82[0xd] = puVar57[0x28];
        auVar83[0xd] = puVar57[0x29];
        auVar81[0xe] = puVar57[0x2a];
        auVar82[0xe] = puVar57[0x2b];
        auVar83[0xe] = puVar57[0x2c];
        auVar81[0xf] = puVar57[0x2d];
        auVar82[0xf] = puVar57[0x2e];
        auVar83[0xf] = puVar57[0x2f];
        uVar69 = uVar69 - 1;
        auVar84 = NEON_rev64(auVar78,1);
        auVar86 = NEON_rev64(auVar79,1);
        auVar78 = NEON_rev64(auVar80,1);
        auVar79 = NEON_rev64(auVar81,1);
        auVar88 = NEON_ext(auVar84,auVar84,8,1);
        auVar80 = NEON_rev64(auVar82,1);
        auVar81 = NEON_rev64(auVar83,1);
        auVar82 = NEON_ext(auVar79,auVar79,8,1);
        auVar89 = NEON_ext(auVar86,auVar86,8,1);
        auVar83 = NEON_ext(auVar80,auVar80,8,1);
        auVar90 = NEON_ext(auVar78,auVar78,8,1);
        auVar85 = NEON_ext(auVar81,auVar81,8,1);
        *puVar45 = auVar82[0];
        puVar45[1] = auVar83[0];
        puVar45[2] = auVar85[0];
        puVar45[3] = auVar82[1];
        puVar45[4] = auVar83[1];
        puVar45[5] = auVar85[1];
        puVar45[6] = auVar82[2];
        puVar45[7] = auVar83[2];
        puVar45[8] = auVar85[2];
        puVar45[9] = auVar82[3];
        puVar45[10] = auVar83[3];
        puVar45[0xb] = auVar85[3];
        puVar45[0xc] = auVar82[4];
        puVar45[0xd] = auVar83[4];
        puVar45[0xe] = auVar85[4];
        puVar45[0xf] = auVar82[5];
        puVar45[0x10] = auVar83[5];
        puVar45[0x11] = auVar85[5];
        puVar45[0x12] = auVar82[6];
        puVar45[0x13] = auVar83[6];
        puVar45[0x14] = auVar85[6];
        puVar45[0x15] = auVar82[7];
        puVar45[0x16] = auVar83[7];
        puVar45[0x17] = auVar85[7];
        puVar45[0x18] = auVar79[0];
        puVar45[0x19] = auVar80[0];
        puVar45[0x1a] = auVar81[0];
        puVar45[0x1b] = auVar79[1];
        puVar45[0x1c] = auVar80[1];
        puVar45[0x1d] = auVar81[1];
        puVar45[0x1e] = auVar79[2];
        puVar45[0x1f] = auVar80[2];
        puVar45[0x20] = auVar81[2];
        puVar45[0x21] = auVar79[3];
        puVar45[0x22] = auVar80[3];
        puVar45[0x23] = auVar81[3];
        puVar45[0x24] = auVar79[4];
        puVar45[0x25] = auVar80[4];
        puVar45[0x26] = auVar81[4];
        puVar45[0x27] = auVar79[5];
        puVar45[0x28] = auVar80[5];
        puVar45[0x29] = auVar81[5];
        puVar45[0x2a] = auVar79[6];
        puVar45[0x2b] = auVar80[6];
        puVar45[0x2c] = auVar81[6];
        puVar45[0x2d] = auVar79[7];
        puVar45[0x2e] = auVar80[7];
        puVar45[0x2f] = auVar81[7];
        puVar45 = puVar45 + 0x30;
        *puVar57 = auVar88[0];
        puVar57[1] = auVar89[0];
        puVar57[2] = auVar90[0];
        puVar57[3] = auVar88[1];
        puVar57[4] = auVar89[1];
        puVar57[5] = auVar90[1];
        puVar57[6] = auVar88[2];
        puVar57[7] = auVar89[2];
        puVar57[8] = auVar90[2];
        puVar57[9] = auVar88[3];
        puVar57[10] = auVar89[3];
        puVar57[0xb] = auVar90[3];
        puVar57[0xc] = auVar88[4];
        puVar57[0xd] = auVar89[4];
        puVar57[0xe] = auVar90[4];
        puVar57[0xf] = auVar88[5];
        puVar57[0x10] = auVar89[5];
        puVar57[0x11] = auVar90[5];
        puVar57[0x12] = auVar88[6];
        puVar57[0x13] = auVar89[6];
        puVar57[0x14] = auVar90[6];
        puVar57[0x15] = auVar88[7];
        puVar57[0x16] = auVar89[7];
        puVar57[0x17] = auVar90[7];
        puVar57[0x18] = auVar84[0];
        puVar57[0x19] = auVar86[0];
        puVar57[0x1a] = auVar78[0];
        puVar57[0x1b] = auVar84[1];
        puVar57[0x1c] = auVar86[1];
        puVar57[0x1d] = auVar78[1];
        puVar57[0x1e] = auVar84[2];
        puVar57[0x1f] = auVar86[2];
        puVar57[0x20] = auVar78[2];
        puVar57[0x21] = auVar84[3];
        puVar57[0x22] = auVar86[3];
        puVar57[0x23] = auVar78[3];
        puVar57[0x24] = auVar84[4];
        puVar57[0x25] = auVar86[4];
        puVar57[0x26] = auVar78[4];
        puVar57[0x27] = auVar84[5];
        puVar57[0x28] = auVar86[5];
        puVar57[0x29] = auVar78[5];
        puVar57[0x2a] = auVar84[6];
        puVar57[0x2b] = auVar86[6];
        puVar57[0x2c] = auVar78[6];
        puVar57[0x2d] = auVar84[7];
        puVar57[0x2e] = auVar86[7];
        puVar57[0x2f] = auVar78[7];
        puVar57 = puVar57 + -0x30;
      } while (uVar69 != 0);
    }
    uVar69 = (ulong)(param_4 >> 1);
    if (uVar66 * 0x10 < uVar69) {
      lVar47 = uVar69 + uVar66 * -0x10;
      puVar52 = (undefined2 *)(lVar60 + local_a8);
      puVar62 = (undefined2 *)(lVar60 + local_a0);
      do {
        uVar24 = *(undefined1 *)(puVar52 + 1);
        uVar26 = *puVar52;
        lVar47 = lVar47 + -1;
        uVar27 = *puVar62;
        *(undefined1 *)(puVar52 + 1) = *(undefined1 *)(puVar62 + 1);
        *puVar52 = uVar27;
        *(undefined1 *)(puVar62 + 1) = uVar24;
        *puVar62 = uVar26;
        puVar52 = (undefined2 *)((long)puVar52 + 3);
        puVar62 = (undefined2 *)((long)puVar62 + -3);
      } while (lVar47 != 0);
    }
    if (uVar66 != 0) {
      puVar45 = (undefined1 *)(lVar60 + local_70);
      puVar57 = (undefined1 *)(lVar60 + local_78);
      uVar56 = uVar66;
      do {
        auVar84[0] = *puVar45;
        auVar85[0] = puVar45[1];
        auVar86[0] = puVar45[2];
        auVar84[1] = puVar45[3];
        auVar85[1] = puVar45[4];
        auVar86[1] = puVar45[5];
        auVar84[2] = puVar45[6];
        auVar85[2] = puVar45[7];
        auVar86[2] = puVar45[8];
        auVar84[3] = puVar45[9];
        auVar85[3] = puVar45[10];
        auVar86[3] = puVar45[0xb];
        auVar84[4] = puVar45[0xc];
        auVar85[4] = puVar45[0xd];
        auVar86[4] = puVar45[0xe];
        auVar84[5] = puVar45[0xf];
        auVar85[5] = puVar45[0x10];
        auVar86[5] = puVar45[0x11];
        auVar84[6] = puVar45[0x12];
        auVar85[6] = puVar45[0x13];
        auVar86[6] = puVar45[0x14];
        auVar84[7] = puVar45[0x15];
        auVar85[7] = puVar45[0x16];
        auVar86[7] = puVar45[0x17];
        auVar84[8] = puVar45[0x18];
        auVar85[8] = puVar45[0x19];
        auVar86[8] = puVar45[0x1a];
        auVar84[9] = puVar45[0x1b];
        auVar85[9] = puVar45[0x1c];
        auVar86[9] = puVar45[0x1d];
        auVar84[10] = puVar45[0x1e];
        auVar85[10] = puVar45[0x1f];
        auVar86[10] = puVar45[0x20];
        auVar84[0xb] = puVar45[0x21];
        auVar85[0xb] = puVar45[0x22];
        auVar86[0xb] = puVar45[0x23];
        auVar84[0xc] = puVar45[0x24];
        auVar85[0xc] = puVar45[0x25];
        auVar86[0xc] = puVar45[0x26];
        auVar84[0xd] = puVar45[0x27];
        auVar85[0xd] = puVar45[0x28];
        auVar86[0xd] = puVar45[0x29];
        auVar84[0xe] = puVar45[0x2a];
        auVar85[0xe] = puVar45[0x2b];
        auVar86[0xe] = puVar45[0x2c];
        auVar84[0xf] = puVar45[0x2d];
        auVar85[0xf] = puVar45[0x2e];
        auVar86[0xf] = puVar45[0x2f];
        auVar88[0] = *puVar57;
        auVar89[0] = puVar57[1];
        auVar90[0] = puVar57[2];
        auVar88[1] = puVar57[3];
        auVar89[1] = puVar57[4];
        auVar90[1] = puVar57[5];
        auVar88[2] = puVar57[6];
        auVar89[2] = puVar57[7];
        auVar90[2] = puVar57[8];
        auVar88[3] = puVar57[9];
        auVar89[3] = puVar57[10];
        auVar90[3] = puVar57[0xb];
        auVar88[4] = puVar57[0xc];
        auVar89[4] = puVar57[0xd];
        auVar90[4] = puVar57[0xe];
        auVar88[5] = puVar57[0xf];
        auVar89[5] = puVar57[0x10];
        auVar90[5] = puVar57[0x11];
        auVar88[6] = puVar57[0x12];
        auVar89[6] = puVar57[0x13];
        auVar90[6] = puVar57[0x14];
        auVar88[7] = puVar57[0x15];
        auVar89[7] = puVar57[0x16];
        auVar90[7] = puVar57[0x17];
        auVar88[8] = puVar57[0x18];
        auVar89[8] = puVar57[0x19];
        auVar90[8] = puVar57[0x1a];
        auVar88[9] = puVar57[0x1b];
        auVar89[9] = puVar57[0x1c];
        auVar90[9] = puVar57[0x1d];
        auVar88[10] = puVar57[0x1e];
        auVar89[10] = puVar57[0x1f];
        auVar90[10] = puVar57[0x20];
        auVar88[0xb] = puVar57[0x21];
        auVar89[0xb] = puVar57[0x22];
        auVar90[0xb] = puVar57[0x23];
        auVar88[0xc] = puVar57[0x24];
        auVar89[0xc] = puVar57[0x25];
        auVar90[0xc] = puVar57[0x26];
        auVar88[0xd] = puVar57[0x27];
        auVar89[0xd] = puVar57[0x28];
        auVar90[0xd] = puVar57[0x29];
        auVar88[0xe] = puVar57[0x2a];
        auVar89[0xe] = puVar57[0x2b];
        auVar90[0xe] = puVar57[0x2c];
        auVar88[0xf] = puVar57[0x2d];
        auVar89[0xf] = puVar57[0x2e];
        auVar90[0xf] = puVar57[0x2f];
        uVar56 = uVar56 - 1;
        auVar84 = NEON_rev64(auVar84,1);
        auVar87 = NEON_rev64(auVar85,1);
        auVar78 = NEON_rev64(auVar86,1);
        auVar79 = NEON_rev64(auVar88,1);
        auVar86 = NEON_ext(auVar84,auVar84,8,1);
        auVar80 = NEON_rev64(auVar89,1);
        auVar81 = NEON_rev64(auVar90,1);
        auVar82 = NEON_ext(auVar79,auVar79,8,1);
        auVar88 = NEON_ext(auVar87,auVar87,8,1);
        auVar83 = NEON_ext(auVar80,auVar80,8,1);
        auVar89 = NEON_ext(auVar78,auVar78,8,1);
        auVar85 = NEON_ext(auVar81,auVar81,8,1);
        *puVar45 = auVar82[0];
        puVar45[1] = auVar83[0];
        puVar45[2] = auVar85[0];
        puVar45[3] = auVar82[1];
        puVar45[4] = auVar83[1];
        puVar45[5] = auVar85[1];
        puVar45[6] = auVar82[2];
        puVar45[7] = auVar83[2];
        puVar45[8] = auVar85[2];
        puVar45[9] = auVar82[3];
        puVar45[10] = auVar83[3];
        puVar45[0xb] = auVar85[3];
        puVar45[0xc] = auVar82[4];
        puVar45[0xd] = auVar83[4];
        puVar45[0xe] = auVar85[4];
        puVar45[0xf] = auVar82[5];
        puVar45[0x10] = auVar83[5];
        puVar45[0x11] = auVar85[5];
        puVar45[0x12] = auVar82[6];
        puVar45[0x13] = auVar83[6];
        puVar45[0x14] = auVar85[6];
        puVar45[0x15] = auVar82[7];
        puVar45[0x16] = auVar83[7];
        puVar45[0x17] = auVar85[7];
        puVar45[0x18] = auVar79[0];
        puVar45[0x19] = auVar80[0];
        puVar45[0x1a] = auVar81[0];
        puVar45[0x1b] = auVar79[1];
        puVar45[0x1c] = auVar80[1];
        puVar45[0x1d] = auVar81[1];
        puVar45[0x1e] = auVar79[2];
        puVar45[0x1f] = auVar80[2];
        puVar45[0x20] = auVar81[2];
        puVar45[0x21] = auVar79[3];
        puVar45[0x22] = auVar80[3];
        puVar45[0x23] = auVar81[3];
        puVar45[0x24] = auVar79[4];
        puVar45[0x25] = auVar80[4];
        puVar45[0x26] = auVar81[4];
        puVar45[0x27] = auVar79[5];
        puVar45[0x28] = auVar80[5];
        puVar45[0x29] = auVar81[5];
        puVar45[0x2a] = auVar79[6];
        puVar45[0x2b] = auVar80[6];
        puVar45[0x2c] = auVar81[6];
        puVar45[0x2d] = auVar79[7];
        puVar45[0x2e] = auVar80[7];
        puVar45[0x2f] = auVar81[7];
        puVar45 = puVar45 + 0x30;
        *puVar57 = auVar86[0];
        puVar57[1] = auVar88[0];
        puVar57[2] = auVar89[0];
        puVar57[3] = auVar86[1];
        puVar57[4] = auVar88[1];
        puVar57[5] = auVar89[1];
        puVar57[6] = auVar86[2];
        puVar57[7] = auVar88[2];
        puVar57[8] = auVar89[2];
        puVar57[9] = auVar86[3];
        puVar57[10] = auVar88[3];
        puVar57[0xb] = auVar89[3];
        puVar57[0xc] = auVar86[4];
        puVar57[0xd] = auVar88[4];
        puVar57[0xe] = auVar89[4];
        puVar57[0xf] = auVar86[5];
        puVar57[0x10] = auVar88[5];
        puVar57[0x11] = auVar89[5];
        puVar57[0x12] = auVar86[6];
        puVar57[0x13] = auVar88[6];
        puVar57[0x14] = auVar89[6];
        puVar57[0x15] = auVar86[7];
        puVar57[0x16] = auVar88[7];
        puVar57[0x17] = auVar89[7];
        puVar57[0x18] = auVar84[0];
        puVar57[0x19] = auVar87[0];
        puVar57[0x1a] = auVar78[0];
        puVar57[0x1b] = auVar84[1];
        puVar57[0x1c] = auVar87[1];
        puVar57[0x1d] = auVar78[1];
        puVar57[0x1e] = auVar84[2];
        puVar57[0x1f] = auVar87[2];
        puVar57[0x20] = auVar78[2];
        puVar57[0x21] = auVar84[3];
        puVar57[0x22] = auVar87[3];
        puVar57[0x23] = auVar78[3];
        puVar57[0x24] = auVar84[4];
        puVar57[0x25] = auVar87[4];
        puVar57[0x26] = auVar78[4];
        puVar57[0x27] = auVar84[5];
        puVar57[0x28] = auVar87[5];
        puVar57[0x29] = auVar78[5];
        puVar57[0x2a] = auVar84[6];
        puVar57[0x2b] = auVar87[6];
        puVar57[0x2c] = auVar78[6];
        puVar57[0x2d] = auVar84[7];
        puVar57[0x2e] = auVar87[7];
        puVar57[0x2f] = auVar78[7];
        puVar57 = puVar57 + -0x30;
      } while (uVar56 != 0);
    }
    if (uVar66 * 0x10 < uVar69) {
      lVar47 = uVar69 + uVar66 * -0x10;
      puVar52 = (undefined2 *)(lVar60 + local_98);
      puVar62 = (undefined2 *)(lVar60 + local_90);
      do {
        uVar24 = *(undefined1 *)(puVar52 + 1);
        uVar26 = *puVar52;
        lVar47 = lVar47 + -1;
        uVar27 = *puVar62;
        *(undefined1 *)(puVar52 + 1) = *(undefined1 *)(puVar62 + 1);
        *puVar52 = uVar27;
        *(undefined1 *)(puVar62 + 1) = uVar24;
        *puVar62 = uVar26;
        puVar52 = (undefined2 *)((long)puVar52 + 3);
        puVar62 = (undefined2 *)((long)puVar62 + -3);
      } while (lVar47 != 0);
    }
  }
  return;
}


// ==== 01794cbc  FUN_01794cbc  size=5084

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01794cbc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  uVar4 = _UNK_00413ba8;
  uVar3 = _DAT_00413ba0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  uStack_48 = uVar4;
  local_50 = uVar3;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a28a8);
  uVar2 = _UNK_00411018;
  uVar1 = _DAT_00411010;
  uStack_48 = _UNK_00411018;
  local_50 = _DAT_00411010;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a37f8);
  uVar6 = _UNK_004164a8;
  uVar5 = _DAT_004164a0;
  uStack_48 = _UNK_004164a8;
  local_50 = _DAT_004164a0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017960a0);
  uStack_48 = uVar4;
  local_50 = uVar3;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a28a8);
  uStack_48 = uVar2;
  local_50 = uVar1;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a37f8);
  uStack_48 = uVar6;
  local_50 = uVar5;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017960a0);
  uStack_48 = _UNK_00412148;
  local_50 = _DAT_00412140;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017960e8);
  uStack_48 = _UNK_00414d28;
  local_50 = _DAT_00414d20;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a28a8);
  uStack_48 = _UNK_004132f8;
  local_50 = _DAT_004132f0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a37f8);
  uStack_48 = _UNK_004136e8;
  local_50 = _DAT_004136e0;
  local_40 = 1;
  FUN_017b0430(param_1,&local_50,&local_50,FUN_01796138);
  uStack_48 = _UNK_00415208;
  local_50 = _DAT_00415200;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a4c80);
  uStack_48 = _UNK_00411028;
  local_50 = _DAT_00411020;
  local_40 = 1;
  FUN_017b0430(param_1,&local_50,&local_50,FUN_01796168);
  uStack_48 = _UNK_00417248;
  local_50 = _DAT_00417240;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796194);
  uStack_48 = _UNK_00415218;
  local_50 = _DAT_00415210;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179620c);
  uStack_48 = _UNK_00410738;
  local_50 = _DAT_00410730;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_01796528);
  uStack_48 = _UNK_00410308;
  local_50 = _DAT_00410300;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_0179657c);
  uStack_48 = _UNK_0040f308;
  local_50 = _DAT_0040f300;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_017965d0);
  uStack_48 = _UNK_00414d38;
  local_50 = _DAT_00414d30;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796624);
  uStack_48 = _UNK_00414d48;
  local_50 = _DAT_00414d40;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017af35c);
  uStack_48 = 0x1010101040008;
  local_50 = 0x1010101040008;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796670);
  uStack_48 = _UNK_00411498;
  local_50 = _DAT_00411490;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a6944);
  uStack_48 = _UNK_00412158;
  local_50 = _DAT_00412150;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a7498);
  uStack_48 = _UNK_004114a8;
  local_50 = _DAT_004114a0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796798);
  uStack_48 = _UNK_0040f318;
  local_50 = _DAT_0040f310;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796804);
  uStack_48 = _UNK_00412aa8;
  local_50 = _DAT_00412aa0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017969fc);
  uStack_48 = _UNK_00415798;
  local_50 = _DAT_00415790;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a4c80);
  uStack_48 = _UNK_004160a8;
  local_50 = _DAT_004160a0;
  local_40 = 1;
  FUN_017b0430(param_1,&local_50,&local_50,FUN_01796d24);
  uStack_48 = _UNK_004164b8;
  local_50 = _DAT_004164b0;
  local_40 = 1;
  FUN_017b0430(param_1,&local_50,&local_50,FUN_01796d50);
  uStack_48 = _UNK_00410748;
  local_50 = _DAT_00410740;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796d7c);
  uStack_48 = _UNK_00412578;
  local_50 = _DAT_00412570;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01796df4);
  uStack_48 = _UNK_0040fb68;
  local_50 = _DAT_0040fb60;
  local_40 = 0;
  FUN_017b0960(param_1,&local_50,&local_50,FUN_01797110);
  uStack_48 = _UNK_00411868;
  local_50 = _DAT_00411860;
  local_40 = 0;
  FUN_017b0960(param_1,&local_50,&local_50,FUN_01797260);
  uStack_48 = _UNK_0040ea68;
  local_50 = _DAT_0040ea60;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_017973b0);
  uStack_48 = _UNK_00415c08;
  local_50 = _DAT_00415c00;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_01797404);
  uStack_48 = _UNK_0040ea78;
  local_50 = _DAT_0040ea70;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01797458);
  uStack_48 = _UNK_004157a8;
  local_50 = _DAT_004157a0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a8620);
  uStack_48 = _UNK_00410318;
  local_50 = _DAT_00410310;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a7498);
  uStack_48 = _UNK_004164c8;
  local_50 = _DAT_004164c0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017af35c);
  uStack_48 = _UNK_00414d58;
  local_50 = _DAT_00414d50;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017974ac);
  uStack_48 = _UNK_004136f8;
  local_50 = _DAT_004136f0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01797518);
  uStack_48 = _UNK_00413bb8;
  local_50 = _DAT_00413bb0;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_01797710);
  uStack_48 = _UNK_00414878;
  local_50 = _DAT_00414870;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_01797764);
  uStack_48 = _UNK_00411878;
  local_50 = _DAT_00411870;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017977b8);
  uVar2 = _UNK_00411038;
  uVar1 = _DAT_00411030;
  uStack_48 = _UNK_00411038;
  local_50 = _DAT_00411030;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_017978cc);
  uStack_48 = uVar2;
  local_50 = uVar1;
  local_40 = 4;
  FUN_017b0bf8(param_1,&local_50,&local_50,FUN_017979e0);
  uStack_48 = _UNK_00410328;
  local_50 = _DAT_00410320;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01797b5c);
  uStack_48 = _UNK_00414888;
  local_50 = _DAT_00414880;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01797c94);
  uStack_48 = _UNK_00415c18;
  local_50 = _DAT_00415c10;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01797dcc);
  uStack_48 = _UNK_00412eb8;
  local_50 = _DAT_00412eb0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01798088);
  uStack_48 = _UNK_00415228;
  local_50 = _DAT_00415220;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01798340);
  uStack_48 = _UNK_00413bc8;
  local_50 = _DAT_00413bc0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a9d28);
  uStack_48 = _UNK_00411048;
  local_50 = _DAT_00411040;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017a9d28);
  uStack_48 = _UNK_00415238;
  local_50 = _DAT_00415230;
  local_40 = 1;
  FUN_017b0430(param_1,&local_50,&local_50,FUN_01798358);
  uStack_48 = 0x101010101001e;
  local_50 = 0x101010101001e;
  local_40 = 2;
  FUN_017b0e90(param_1,&local_50,&local_50,FUN_01798384);
  uVar2 = _UNK_00416ea8;
  uVar1 = _DAT_00416ea0;
  uStack_48 = _UNK_00416ea8;
  local_50 = _DAT_00416ea0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01798644);
  uStack_48 = uVar2;
  local_50 = uVar1;
  local_40 = 2;
  FUN_017b0e90(param_1,&local_50,&local_50,FUN_017988dc);
  uStack_48 = _UNK_00414478;
  local_50 = _DAT_00414470;
  local_40 = 0;
  FUN_017b1128(param_1,&local_50,&local_50,FUN_01798ba0);
  uStack_48 = _UNK_00411ce8;
  local_50 = _DAT_00411ce0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01798bf8);
  uStack_48 = _UNK_00413bd8;
  local_50 = _DAT_00413bd0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_01798c00);
  uStack_48 = _UNK_00414488;
  local_50 = _DAT_00414480;
  local_40 = 0;
  FUN_017b06c8(param_1,&local_50,&local_50,FUN_01798f1c);
  uStack_48 = _UNK_00414038;
  local_50 = _DAT_00414030;
  local_40 = 0;
  FUN_017b13c0(param_1,&local_50,&local_50,FUN_01798f70);
  uStack_48 = _UNK_004164d8;
  local_50 = _DAT_004164d0;
  local_40 = 0;
  FUN_017b1658(param_1,&local_50,&local_50,FUN_01798fc4);
  uStack_48 = _UNK_00414048;
  local_50 = _DAT_00414040;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017abeb4);
  uStack_48 = _UNK_004164e8;
  local_50 = _DAT_004164e0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017abeb4);
  uStack_48 = _UNK_00413be8;
  local_50 = _DAT_00413be0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017aca0c);
  uStack_48 = 0x2020301000014;
  local_50 = 0x2020301000014;
  local_40 = 0;
  FUN_017b18f0(param_1,&local_50,&local_50,FUN_01799024);
  uStack_48 = _UNK_004157b8;
  local_50 = _DAT_004157b0;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_017992ec);
  uStack_48 = _UNK_0040ff88;
  local_50 = _DAT_0040ff80;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_017992ec);
  uStack_48 = _UNK_00414d68;
  local_50 = _DAT_00414d60;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799414);
  uStack_48 = _UNK_00413308;
  local_50 = _DAT_00413300;
  local_40 = 1;
  FUN_017b1e20(param_1,&local_50,&local_50,FUN_017994b4);
  uVar2 = _UNK_00415248;
  uVar1 = _DAT_00415240;
  uStack_48 = _UNK_00415248;
  local_50 = _DAT_00415240;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799618);
  uStack_48 = uVar2;
  local_50 = uVar1;
  local_40 = 4;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_017996b8);
  uStack_48 = _UNK_00412588;
  local_50 = _DAT_00412580;
  local_40 = 1;
  FUN_017b1e20(param_1,&local_50,&local_50,FUN_01799814);
  uStack_48 = _UNK_00414898;
  local_50 = _DAT_00414890;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799978);
  uStack_48 = _UNK_00417258;
  local_50 = _DAT_00417250;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799ab4);
  uStack_48 = _UNK_00415c28;
  local_50 = _DAT_00415c20;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_017992ec);
  uStack_48 = _UNK_00415c38;
  local_50 = _DAT_00415c30;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799bf0);
  uStack_48 = _UNK_00417268;
  local_50 = _DAT_00417260;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799c90);
  uStack_48 = _UNK_00412598;
  local_50 = _DAT_00412590;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799d30);
  uStack_48 = _UNK_00412ec8;
  local_50 = _DAT_00412ec0;
  local_40 = 1;
  FUN_017b1e20(param_1,&local_50,&local_50,FUN_01799e74);
  uStack_48 = _UNK_00417278;
  local_50 = _DAT_00417270;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_01799fc0);
  uStack_48 = _UNK_00414d78;
  local_50 = _DAT_00414d70;
  local_40 = 1;
  FUN_017b1e20(param_1,&local_50,&local_50,FUN_0179a104);
  uStack_48 = _UNK_0040f828;
  local_50 = _DAT_0040f820;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179a250);
  uStack_48 = _UNK_00412ab8;
  local_50 = _DAT_00412ab0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179a56c);
  uStack_48 = _UNK_0040f328;
  local_50 = _DAT_0040f320;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017ad2f0);
  uStack_48 = _UNK_00411058;
  local_50 = _DAT_00411050;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017adc6c);
  uStack_48 = _UNK_004169b8;
  local_50 = _DAT_004169b0;
  local_40 = 0;
  FUN_017b20b8(param_1,&local_50,&local_50,FUN_0179a890);
  uStack_48 = _UNK_0040eea8;
  local_50 = _DAT_0040eea0;
  local_40 = 1;
  FUN_017b0430(param_1,&local_50,&local_50,FUN_0179a9cc);
  uStack_48 = _UNK_00414498;
  local_50 = _DAT_00414490;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017af35c);
  uStack_48 = _UNK_004148a8;
  local_50 = _DAT_004148a0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017ae708);
  uStack_48 = _UNK_00411888;
  local_50 = _DAT_00411880;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017af35c);
  uStack_48 = _UNK_00410758;
  local_50 = _DAT_00410750;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017ae708);
  uStack_48 = _UNK_004157c8;
  local_50 = _DAT_004157c0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179abe8);
  uStack_48 = _UNK_00411898;
  local_50 = _DAT_00411890;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179af04);
  uStack_48 = _UNK_00412168;
  local_50 = _DAT_00412160;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017ad2f0);
  uStack_48 = _UNK_00411068;
  local_50 = _DAT_00411060;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,thunk_FUN_017adc6c);
  uStack_48 = _UNK_004160b8;
  local_50 = _DAT_004160b0;
  local_40 = 0;
  FUN_017b20b8(param_1,&local_50,&local_50,FUN_0179b228);
  uStack_48 = _UNK_00410338;
  local_50 = _DAT_00410330;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179b364);
  uStack_48 = _UNK_00415c48;
  local_50 = _DAT_00415c40;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179b3d8);
  uStack_48 = _UNK_00412178;
  local_50 = _DAT_00412170;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179b44c);
  uStack_48 = _UNK_004169c8;
  local_50 = _DAT_004169c0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179b6fc);
  uStack_48 = _UNK_004148b8;
  local_50 = _DAT_004148b0;
  local_40 = 0;
  FUN_017afe84(param_1,&local_50,&local_50,FUN_0179b9a8);
  uStack_48 = _UNK_0040f338;
  local_50 = _DAT_0040f330;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179b9b8);
  uStack_48 = _UNK_00413708;
  local_50 = _DAT_00413700;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179bae0);
  uStack_48 = _UNK_00410c08;
  local_50 = _DAT_00410c00;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179bb80);
  uStack_48 = _UNK_004157d8;
  local_50 = _DAT_004157d0;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179bc20);
  uStack_48 = _UNK_0040ff98;
  local_50 = _DAT_0040ff90;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179bd5c);
  uStack_48 = _UNK_00417288;
  local_50 = _DAT_00417280;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179be98);
  uStack_48 = _UNK_0040f838;
  local_50 = _DAT_0040f830;
  local_40 = 0;
  FUN_017b1b88(param_1,&local_50,&local_50,FUN_0179bff4);
  uStack_48 = _UNK_00413718;
  local_50 = _DAT_00413710;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c150);
  uStack_48 = _UNK_00411078;
  local_50 = _DAT_00411070;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c270);
  uStack_48 = _UNK_00413bf8;
  local_50 = _DAT_00413bf0;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c300);
  uStack_48 = _UNK_00413c08;
  local_50 = _DAT_00413c00;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c390);
  uStack_48 = _UNK_00416eb8;
  local_50 = _DAT_00416eb0;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c4e0);
  uStack_48 = _UNK_00412ed8;
  local_50 = _DAT_00412ed0;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c630);
  uStack_48 = _UNK_0040ea88;
  local_50 = _DAT_0040ea80;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179c758);
  uStack_48 = _UNK_00411088;
  local_50 = _DAT_00411080;
  local_40 = 0;
  FUN_017b25e8(param_1,&local_50,&local_50,FUN_0179c880);
  uStack_48 = _UNK_00416ec8;
  local_50 = _DAT_00416ec0;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179cda0);
  uStack_48 = _UNK_00412ac8;
  local_50 = _DAT_00412ac0;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179cec0);
  uStack_48 = _UNK_00415c58;
  local_50 = _DAT_00415c50;
  local_40 = 1;
  FUN_017b2880(param_1,&local_50,&local_50,FUN_0179cf50);
  uStack_48 = _UNK_0040eeb8;
  local_50 = _DAT_0040eeb0;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179d080);
  uStack_48 = _UNK_00410348;
  local_50 = _DAT_00410340;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179d110);
  uStack_48 = _UNK_00413c18;
  local_50 = _DAT_00413c10;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179d240);
  uStack_48 = _UNK_00411098;
  local_50 = _DAT_00411090;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179cda0);
  uStack_48 = _UNK_00413728;
  local_50 = _DAT_00413720;
  local_40 = 0;
  FUN_017b2350(param_1,&local_50,&local_50,FUN_0179d370);
  return;
}


// ==== 017960a0  FUN_017960a0  size=72

void FUN_017960a0(void)

{
  FUN_017a31ec();
  return;
}


// ==== 017960e8  FUN_017960e8  size=72

void FUN_017960e8(void)

{
  FUN_017a31ec();
  return;
}


// ==== 01796138  FUN_01796138  size=44

void FUN_01796138(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_017a4540(param_1,param_8,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 01796168  FUN_01796168  size=44

void FUN_01796168(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_017a55c8(param_1,param_8,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 01796194  FUN_01796194  size=120

void FUN_01796194(void)

{
  FUN_017a31ec();
  return;
}


// ==== 0179620c  FUN_0179620c  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179620c(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long *local_68;
  
  uStack_98 = _UNK_004ea0b4;
  local_a0 = _DAT_004ea0ac;
  uStack_88 = DAT_004ea0bc._8_8_;
  uStack_90 = (undefined8)DAT_004ea0bc;
  uVar20 = (ulong)param_3;
  uVar1 = param_3 * 3 + param_6;
  iVar2 = param_3 * 3 + param_7;
  uStack_78 = DAT_004ea0cc._8_8_;
  local_80 = (undefined8)DAT_004ea0cc;
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 2) {
          iVar7 = iVar2;
        }
        uVar19 = (ulong)(param_3 >> 5);
        lVar18 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 3) {
          lVar18 = param_2;
        }
        uVar21 = 0;
        do {
          FUN_0178ef4c(param_1,lVar18,uVar20,&local_a0);
          if (uVar19 != 0) {
            lVar15 = 0;
            lVar16 = uVar20 * 3;
            do {
              lVar16 = lVar16 + -0x30;
              puVar3 = (undefined1 *)(lVar18 + lVar15);
              auVar22[0] = *puVar3;
              auVar23[0] = puVar3[1];
              auVar24[0] = puVar3[2];
              auVar22[1] = puVar3[3];
              auVar23[1] = puVar3[4];
              auVar24[1] = puVar3[5];
              auVar22[2] = puVar3[6];
              auVar23[2] = puVar3[7];
              auVar24[2] = puVar3[8];
              auVar22[3] = puVar3[9];
              auVar23[3] = puVar3[10];
              auVar24[3] = puVar3[0xb];
              auVar22[4] = puVar3[0xc];
              auVar23[4] = puVar3[0xd];
              auVar24[4] = puVar3[0xe];
              auVar22[5] = puVar3[0xf];
              auVar23[5] = puVar3[0x10];
              auVar24[5] = puVar3[0x11];
              auVar22[6] = puVar3[0x12];
              auVar23[6] = puVar3[0x13];
              auVar24[6] = puVar3[0x14];
              auVar22[7] = puVar3[0x15];
              auVar23[7] = puVar3[0x16];
              auVar24[7] = puVar3[0x17];
              auVar22[8] = puVar3[0x18];
              auVar23[8] = puVar3[0x19];
              auVar24[8] = puVar3[0x1a];
              auVar22[9] = puVar3[0x1b];
              auVar23[9] = puVar3[0x1c];
              auVar24[9] = puVar3[0x1d];
              auVar22[10] = puVar3[0x1e];
              auVar23[10] = puVar3[0x1f];
              auVar24[10] = puVar3[0x20];
              auVar22[0xb] = puVar3[0x21];
              auVar23[0xb] = puVar3[0x22];
              auVar24[0xb] = puVar3[0x23];
              auVar22[0xc] = puVar3[0x24];
              auVar23[0xc] = puVar3[0x25];
              auVar24[0xc] = puVar3[0x26];
              auVar22[0xd] = puVar3[0x27];
              auVar23[0xd] = puVar3[0x28];
              auVar24[0xd] = puVar3[0x29];
              auVar22[0xe] = puVar3[0x2a];
              auVar23[0xe] = puVar3[0x2b];
              auVar24[0xe] = puVar3[0x2c];
              auVar22[0xf] = puVar3[0x2d];
              auVar23[0xf] = puVar3[0x2e];
              auVar24[0xf] = puVar3[0x2f];
              puVar4 = (undefined1 *)(lVar18 + lVar16);
              auVar25[0] = *puVar4;
              auVar26[0] = puVar4[1];
              auVar27[0] = puVar4[2];
              auVar25[1] = puVar4[3];
              auVar26[1] = puVar4[4];
              auVar27[1] = puVar4[5];
              auVar25[2] = puVar4[6];
              auVar26[2] = puVar4[7];
              auVar27[2] = puVar4[8];
              auVar25[3] = puVar4[9];
              auVar26[3] = puVar4[10];
              auVar27[3] = puVar4[0xb];
              auVar25[4] = puVar4[0xc];
              auVar26[4] = puVar4[0xd];
              auVar27[4] = puVar4[0xe];
              auVar25[5] = puVar4[0xf];
              auVar26[5] = puVar4[0x10];
              auVar27[5] = puVar4[0x11];
              auVar25[6] = puVar4[0x12];
              auVar26[6] = puVar4[0x13];
              auVar27[6] = puVar4[0x14];
              auVar25[7] = puVar4[0x15];
              auVar26[7] = puVar4[0x16];
              auVar27[7] = puVar4[0x17];
              auVar25[8] = puVar4[0x18];
              auVar26[8] = puVar4[0x19];
              auVar27[8] = puVar4[0x1a];
              auVar25[9] = puVar4[0x1b];
              auVar26[9] = puVar4[0x1c];
              auVar27[9] = puVar4[0x1d];
              auVar25[10] = puVar4[0x1e];
              auVar26[10] = puVar4[0x1f];
              auVar27[10] = puVar4[0x20];
              auVar25[0xb] = puVar4[0x21];
              auVar26[0xb] = puVar4[0x22];
              auVar27[0xb] = puVar4[0x23];
              auVar25[0xc] = puVar4[0x24];
              auVar26[0xc] = puVar4[0x25];
              auVar27[0xc] = puVar4[0x26];
              auVar25[0xd] = puVar4[0x27];
              auVar26[0xd] = puVar4[0x28];
              auVar27[0xd] = puVar4[0x29];
              auVar25[0xe] = puVar4[0x2a];
              auVar26[0xe] = puVar4[0x2b];
              auVar27[0xe] = puVar4[0x2c];
              auVar25[0xf] = puVar4[0x2d];
              auVar26[0xf] = puVar4[0x2e];
              auVar27[0xf] = puVar4[0x2f];
              lVar15 = lVar15 + 0x30;
              auVar28 = NEON_rev64(auVar22,1);
              auVar30 = NEON_rev64(auVar23,1);
              auVar22 = NEON_rev64(auVar24,1);
              auVar23 = NEON_rev64(auVar25,1);
              auVar31 = NEON_ext(auVar28,auVar28,8,1);
              auVar24 = NEON_rev64(auVar26,1);
              auVar25 = NEON_rev64(auVar27,1);
              auVar26 = NEON_ext(auVar23,auVar23,8,1);
              auVar32 = NEON_ext(auVar30,auVar30,8,1);
              auVar27 = NEON_ext(auVar24,auVar24,8,1);
              auVar33 = NEON_ext(auVar22,auVar22,8,1);
              auVar29 = NEON_ext(auVar25,auVar25,8,1);
              *puVar3 = auVar26[0];
              puVar3[1] = auVar27[0];
              puVar3[2] = auVar29[0];
              puVar3[3] = auVar26[1];
              puVar3[4] = auVar27[1];
              puVar3[5] = auVar29[1];
              puVar3[6] = auVar26[2];
              puVar3[7] = auVar27[2];
              puVar3[8] = auVar29[2];
              puVar3[9] = auVar26[3];
              puVar3[10] = auVar27[3];
              puVar3[0xb] = auVar29[3];
              puVar3[0xc] = auVar26[4];
              puVar3[0xd] = auVar27[4];
              puVar3[0xe] = auVar29[4];
              puVar3[0xf] = auVar26[5];
              puVar3[0x10] = auVar27[5];
              puVar3[0x11] = auVar29[5];
              puVar3[0x12] = auVar26[6];
              puVar3[0x13] = auVar27[6];
              puVar3[0x14] = auVar29[6];
              puVar3[0x15] = auVar26[7];
              puVar3[0x16] = auVar27[7];
              puVar3[0x17] = auVar29[7];
              puVar3[0x18] = auVar23[0];
              puVar3[0x19] = auVar24[0];
              puVar3[0x1a] = auVar25[0];
              puVar3[0x1b] = auVar23[1];
              puVar3[0x1c] = auVar24[1];
              puVar3[0x1d] = auVar25[1];
              puVar3[0x1e] = auVar23[2];
              puVar3[0x1f] = auVar24[2];
              puVar3[0x20] = auVar25[2];
              puVar3[0x21] = auVar23[3];
              puVar3[0x22] = auVar24[3];
              puVar3[0x23] = auVar25[3];
              puVar3[0x24] = auVar23[4];
              puVar3[0x25] = auVar24[4];
              puVar3[0x26] = auVar25[4];
              puVar3[0x27] = auVar23[5];
              puVar3[0x28] = auVar24[5];
              puVar3[0x29] = auVar25[5];
              puVar3[0x2a] = auVar23[6];
              puVar3[0x2b] = auVar24[6];
              puVar3[0x2c] = auVar25[6];
              puVar3[0x2d] = auVar23[7];
              puVar3[0x2e] = auVar24[7];
              puVar3[0x2f] = auVar25[7];
              *puVar4 = auVar31[0];
              puVar4[1] = auVar32[0];
              puVar4[2] = auVar33[0];
              puVar4[3] = auVar31[1];
              puVar4[4] = auVar32[1];
              puVar4[5] = auVar33[1];
              puVar4[6] = auVar31[2];
              puVar4[7] = auVar32[2];
              puVar4[8] = auVar33[2];
              puVar4[9] = auVar31[3];
              puVar4[10] = auVar32[3];
              puVar4[0xb] = auVar33[3];
              puVar4[0xc] = auVar31[4];
              puVar4[0xd] = auVar32[4];
              puVar4[0xe] = auVar33[4];
              puVar4[0xf] = auVar31[5];
              puVar4[0x10] = auVar32[5];
              puVar4[0x11] = auVar33[5];
              puVar4[0x12] = auVar31[6];
              puVar4[0x13] = auVar32[6];
              puVar4[0x14] = auVar33[6];
              puVar4[0x15] = auVar31[7];
              puVar4[0x16] = auVar32[7];
              puVar4[0x17] = auVar33[7];
              puVar4[0x18] = auVar28[0];
              puVar4[0x19] = auVar30[0];
              puVar4[0x1a] = auVar22[0];
              puVar4[0x1b] = auVar28[1];
              puVar4[0x1c] = auVar30[1];
              puVar4[0x1d] = auVar22[1];
              puVar4[0x1e] = auVar28[2];
              puVar4[0x1f] = auVar30[2];
              puVar4[0x20] = auVar22[2];
              puVar4[0x21] = auVar28[3];
              puVar4[0x22] = auVar30[3];
              puVar4[0x23] = auVar22[3];
              puVar4[0x24] = auVar28[4];
              puVar4[0x25] = auVar30[4];
              puVar4[0x26] = auVar22[4];
              puVar4[0x27] = auVar28[5];
              puVar4[0x28] = auVar30[5];
              puVar4[0x29] = auVar22[5];
              puVar4[0x2a] = auVar28[6];
              puVar4[0x2b] = auVar30[6];
              puVar4[0x2c] = auVar22[6];
              puVar4[0x2d] = auVar28[7];
              puVar4[0x2e] = auVar30[7];
              puVar4[0x2f] = auVar22[7];
            } while (uVar19 * 0x30 - lVar15 != 0);
          }
          lVar15 = uVar19 * 0x30;
          lVar17 = (ulong)(param_3 >> 1) + uVar19 * -0x10;
          lVar16 = uVar20 * 3 + uVar19 * -0x30;
          if (uVar19 * 0x10 < (ulong)(param_3 >> 1)) {
            do {
              lVar16 = lVar16 + -3;
              puVar5 = (undefined2 *)(lVar18 + lVar15);
              uVar8 = *(undefined1 *)(puVar5 + 1);
              uVar9 = *puVar5;
              puVar6 = (undefined2 *)(lVar18 + lVar16);
              lVar17 = lVar17 + -1;
              local_68 = (long *)CONCAT62(CONCAT51(local_68._3_5_,uVar8),uVar9);
              uVar10 = *puVar6;
              lVar15 = lVar15 + 3;
              *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar6 + 1);
              *puVar5 = uVar10;
              *(undefined1 *)(puVar6 + 1) = uVar8;
              *puVar6 = uVar9;
            } while (lVar17 != 0);
          }
          uVar21 = uVar21 + 1;
          param_1 = param_1 + (ulong)uVar1;
          lVar18 = lVar18 + iVar7;
        } while (uVar21 != param_4);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_0178ef4c(param_1,param_2,param_4 * param_3,&local_a0);
      }
      else if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 0) {
          iVar7 = iVar2;
        }
        lVar18 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 1) {
          lVar18 = param_2;
        }
        do {
          FUN_0178ef4c(param_1,lVar18,uVar20,&local_a0);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar18 = lVar18 + iVar7;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar12 = PTR_FUN_019a91e0;
    puVar11 = PTR_FUN_019a91d8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar14 = PTR_FUN_019a91f0;
    puVar13 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar11;
    local_68[7] = (long)puVar12;
    local_68[9] = (long)&local_a0;
    local_68[0xc] = (long)puVar14;
    *local_68 = (long)(puVar13 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 01796528  FUN_01796528  size=84

void FUN_01796528(void)

{
  FUN_017a6740();
  return;
}


// ==== 0179657c  FUN_0179657c  size=84

void FUN_0179657c(void)

{
  FUN_017a6740();
  return;
}


// ==== 017965d0  FUN_017965d0  size=84

void FUN_017965d0(void)

{
  FUN_017a6740();
  return;
}


// ==== 01796624  FUN_01796624  size=72

void FUN_01796624(void)

{
  FUN_017a31ec();
  return;
}


// ==== 01796670  FUN_01796670  size=288

void FUN_01796670(long param_1,long param_2,int param_3,uint param_4,undefined4 param_5,int param_6,
                 int param_7,long param_8)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *local_58;
  
  iVar1 = param_3 * 4;
  if ((param_4 < 0xc9) || (param_8 == 0)) {
    FUN_01791328(param_1,param_2,param_3,param_4,param_5,PTR_FUN_019a9210,iVar1,iVar1 + param_6,
                 iVar1 + param_7,0,param_4);
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x58);
    local_58[2] = param_2;
    *(int *)(local_58 + 3) = param_3;
    *(uint *)((long)local_58 + 0x1c) = param_4;
    *(undefined4 *)(local_58 + 4) = param_5;
    puVar2 = PTR_FUN_019a9210;
    *(int *)(local_58 + 6) = iVar1;
    *(int *)((long)local_58 + 0x34) = iVar1 + param_6;
    *(undefined4 *)((long)local_58 + 0x3c) = 0;
    *(undefined4 *)(local_58 + 8) = 0;
    *(int *)(local_58 + 7) = iVar1 + param_7;
    puVar4 = PTR_FUN_019a9220;
    puVar3 = PTR_DAT_019a9218;
    local_58[5] = (long)puVar2;
    *local_58 = (long)(puVar3 + 0x10);
    local_58[1] = param_1;
    local_58[10] = (long)puVar4;
    FUN_0185f6a8(param_8,&local_58,0,param_4,9,10,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 01796798  FUN_01796798  size=108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01796798(void)

{
  FUN_017a31ec();
  return;
}


// ==== 01796804  FUN_01796804  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01796804(long param_1,long param_2,int param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *local_58;
  
  uVar1 = param_6 + param_3 * 4;
  iVar2 = param_7 + param_3 * 2;
  uStack_78 = _UNK_00417858;
  local_80 = _DAT_00417850;
  uStack_68 = _UNK_00417868;
  uStack_70 = _DAT_00417860;
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar3 = -iVar2;
        if (param_5 == 2) {
          iVar3 = iVar2;
        }
        lVar8 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 3) {
          lVar8 = param_2;
        }
        do {
          FUN_017907bc(param_1,lVar8,param_3,&local_80);
          FUN_0179f298(lVar8,param_3);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar8 = lVar8 + iVar3;
        } while (param_4 != 0);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_017907bc(param_1,param_2,param_4 * param_3,&local_80);
      }
      else if (param_4 != 0) {
        iVar3 = -iVar2;
        if (param_5 == 0) {
          iVar3 = iVar2;
        }
        lVar8 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 1) {
          lVar8 = param_2;
        }
        do {
          FUN_017907bc(param_1,lVar8,param_3,&local_80);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar8 = lVar8 + iVar3;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x68);
    local_58[2] = param_2;
    *(int *)(local_58 + 3) = param_3;
    *(uint *)((long)local_58 + 0x1c) = param_4;
    *(uint *)(local_58 + 4) = uVar1;
    *(int *)((long)local_58 + 0x24) = iVar2;
    *(uint *)(local_58 + 5) = param_5;
    puVar7 = PTR_FUN_019a9238;
    puVar6 = PTR_FUN_019a9230;
    *(bool *)(local_58 + 8) = param_7 == 0 && param_6 == 0;
    local_58[10] = 0;
    puVar5 = PTR_FUN_019a91f0;
    puVar4 = PTR_DAT_019a91e8;
    local_58[6] = (long)puVar6;
    local_58[7] = (long)puVar7;
    local_58[9] = (long)&local_80;
    local_58[0xc] = (long)puVar5;
    *local_58 = (long)(puVar4 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_8,&local_58,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017969fc  FUN_017969fc  size=804

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017969fc(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long *local_68;
  
  uStack_a8 = _UNK_004ea0e4;
  local_b0 = _DAT_004ea0dc;
  uStack_98 = DAT_004ea0ec._8_8_;
  uStack_a0 = (undefined8)DAT_004ea0ec;
  uVar20 = (ulong)param_3;
  uVar1 = param_6 + param_3 * 4;
  iVar2 = param_3 * 3 + param_7;
  uStack_88 = DAT_004ea0fc._8_4_;
  local_90 = (undefined8)DAT_004ea0fc;
  uStack_7c = UNK_004ea10c._4_8_;
  uStack_84 = _DAT_004ea108;
  uStack_80 = (undefined4)UNK_004ea10c;
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 2) {
          iVar7 = iVar2;
        }
        uVar19 = (ulong)(param_3 >> 5);
        lVar18 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 3) {
          lVar18 = param_2;
        }
        uVar21 = 0;
        do {
          FUN_01790c64(param_1,lVar18,uVar20,&local_b0);
          if (uVar19 != 0) {
            lVar15 = 0;
            lVar16 = uVar20 * 3;
            do {
              lVar16 = lVar16 + -0x30;
              puVar3 = (undefined1 *)(lVar18 + lVar15);
              auVar22[0] = *puVar3;
              auVar23[0] = puVar3[1];
              auVar24[0] = puVar3[2];
              auVar22[1] = puVar3[3];
              auVar23[1] = puVar3[4];
              auVar24[1] = puVar3[5];
              auVar22[2] = puVar3[6];
              auVar23[2] = puVar3[7];
              auVar24[2] = puVar3[8];
              auVar22[3] = puVar3[9];
              auVar23[3] = puVar3[10];
              auVar24[3] = puVar3[0xb];
              auVar22[4] = puVar3[0xc];
              auVar23[4] = puVar3[0xd];
              auVar24[4] = puVar3[0xe];
              auVar22[5] = puVar3[0xf];
              auVar23[5] = puVar3[0x10];
              auVar24[5] = puVar3[0x11];
              auVar22[6] = puVar3[0x12];
              auVar23[6] = puVar3[0x13];
              auVar24[6] = puVar3[0x14];
              auVar22[7] = puVar3[0x15];
              auVar23[7] = puVar3[0x16];
              auVar24[7] = puVar3[0x17];
              auVar22[8] = puVar3[0x18];
              auVar23[8] = puVar3[0x19];
              auVar24[8] = puVar3[0x1a];
              auVar22[9] = puVar3[0x1b];
              auVar23[9] = puVar3[0x1c];
              auVar24[9] = puVar3[0x1d];
              auVar22[10] = puVar3[0x1e];
              auVar23[10] = puVar3[0x1f];
              auVar24[10] = puVar3[0x20];
              auVar22[0xb] = puVar3[0x21];
              auVar23[0xb] = puVar3[0x22];
              auVar24[0xb] = puVar3[0x23];
              auVar22[0xc] = puVar3[0x24];
              auVar23[0xc] = puVar3[0x25];
              auVar24[0xc] = puVar3[0x26];
              auVar22[0xd] = puVar3[0x27];
              auVar23[0xd] = puVar3[0x28];
              auVar24[0xd] = puVar3[0x29];
              auVar22[0xe] = puVar3[0x2a];
              auVar23[0xe] = puVar3[0x2b];
              auVar24[0xe] = puVar3[0x2c];
              auVar22[0xf] = puVar3[0x2d];
              auVar23[0xf] = puVar3[0x2e];
              auVar24[0xf] = puVar3[0x2f];
              puVar4 = (undefined1 *)(lVar18 + lVar16);
              auVar25[0] = *puVar4;
              auVar26[0] = puVar4[1];
              auVar27[0] = puVar4[2];
              auVar25[1] = puVar4[3];
              auVar26[1] = puVar4[4];
              auVar27[1] = puVar4[5];
              auVar25[2] = puVar4[6];
              auVar26[2] = puVar4[7];
              auVar27[2] = puVar4[8];
              auVar25[3] = puVar4[9];
              auVar26[3] = puVar4[10];
              auVar27[3] = puVar4[0xb];
              auVar25[4] = puVar4[0xc];
              auVar26[4] = puVar4[0xd];
              auVar27[4] = puVar4[0xe];
              auVar25[5] = puVar4[0xf];
              auVar26[5] = puVar4[0x10];
              auVar27[5] = puVar4[0x11];
              auVar25[6] = puVar4[0x12];
              auVar26[6] = puVar4[0x13];
              auVar27[6] = puVar4[0x14];
              auVar25[7] = puVar4[0x15];
              auVar26[7] = puVar4[0x16];
              auVar27[7] = puVar4[0x17];
              auVar25[8] = puVar4[0x18];
              auVar26[8] = puVar4[0x19];
              auVar27[8] = puVar4[0x1a];
              auVar25[9] = puVar4[0x1b];
              auVar26[9] = puVar4[0x1c];
              auVar27[9] = puVar4[0x1d];
              auVar25[10] = puVar4[0x1e];
              auVar26[10] = puVar4[0x1f];
              auVar27[10] = puVar4[0x20];
              auVar25[0xb] = puVar4[0x21];
              auVar26[0xb] = puVar4[0x22];
              auVar27[0xb] = puVar4[0x23];
              auVar25[0xc] = puVar4[0x24];
              auVar26[0xc] = puVar4[0x25];
              auVar27[0xc] = puVar4[0x26];
              auVar25[0xd] = puVar4[0x27];
              auVar26[0xd] = puVar4[0x28];
              auVar27[0xd] = puVar4[0x29];
              auVar25[0xe] = puVar4[0x2a];
              auVar26[0xe] = puVar4[0x2b];
              auVar27[0xe] = puVar4[0x2c];
              auVar25[0xf] = puVar4[0x2d];
              auVar26[0xf] = puVar4[0x2e];
              auVar27[0xf] = puVar4[0x2f];
              lVar15 = lVar15 + 0x30;
              auVar28 = NEON_rev64(auVar22,1);
              auVar30 = NEON_rev64(auVar23,1);
              auVar22 = NEON_rev64(auVar24,1);
              auVar23 = NEON_rev64(auVar25,1);
              auVar31 = NEON_ext(auVar28,auVar28,8,1);
              auVar24 = NEON_rev64(auVar26,1);
              auVar25 = NEON_rev64(auVar27,1);
              auVar26 = NEON_ext(auVar23,auVar23,8,1);
              auVar32 = NEON_ext(auVar30,auVar30,8,1);
              auVar27 = NEON_ext(auVar24,auVar24,8,1);
              auVar33 = NEON_ext(auVar22,auVar22,8,1);
              auVar29 = NEON_ext(auVar25,auVar25,8,1);
              *puVar3 = auVar26[0];
              puVar3[1] = auVar27[0];
              puVar3[2] = auVar29[0];
              puVar3[3] = auVar26[1];
              puVar3[4] = auVar27[1];
              puVar3[5] = auVar29[1];
              puVar3[6] = auVar26[2];
              puVar3[7] = auVar27[2];
              puVar3[8] = auVar29[2];
              puVar3[9] = auVar26[3];
              puVar3[10] = auVar27[3];
              puVar3[0xb] = auVar29[3];
              puVar3[0xc] = auVar26[4];
              puVar3[0xd] = auVar27[4];
              puVar3[0xe] = auVar29[4];
              puVar3[0xf] = auVar26[5];
              puVar3[0x10] = auVar27[5];
              puVar3[0x11] = auVar29[5];
              puVar3[0x12] = auVar26[6];
              puVar3[0x13] = auVar27[6];
              puVar3[0x14] = auVar29[6];
              puVar3[0x15] = auVar26[7];
              puVar3[0x16] = auVar27[7];
              puVar3[0x17] = auVar29[7];
              puVar3[0x18] = auVar23[0];
              puVar3[0x19] = auVar24[0];
              puVar3[0x1a] = auVar25[0];
              puVar3[0x1b] = auVar23[1];
              puVar3[0x1c] = auVar24[1];
              puVar3[0x1d] = auVar25[1];
              puVar3[0x1e] = auVar23[2];
              puVar3[0x1f] = auVar24[2];
              puVar3[0x20] = auVar25[2];
              puVar3[0x21] = auVar23[3];
              puVar3[0x22] = auVar24[3];
              puVar3[0x23] = auVar25[3];
              puVar3[0x24] = auVar23[4];
              puVar3[0x25] = auVar24[4];
              puVar3[0x26] = auVar25[4];
              puVar3[0x27] = auVar23[5];
              puVar3[0x28] = auVar24[5];
              puVar3[0x29] = auVar25[5];
              puVar3[0x2a] = auVar23[6];
              puVar3[0x2b] = auVar24[6];
              puVar3[0x2c] = auVar25[6];
              puVar3[0x2d] = auVar23[7];
              puVar3[0x2e] = auVar24[7];
              puVar3[0x2f] = auVar25[7];
              *puVar4 = auVar31[0];
              puVar4[1] = auVar32[0];
              puVar4[2] = auVar33[0];
              puVar4[3] = auVar31[1];
              puVar4[4] = auVar32[1];
              puVar4[5] = auVar33[1];
              puVar4[6] = auVar31[2];
              puVar4[7] = auVar32[2];
              puVar4[8] = auVar33[2];
              puVar4[9] = auVar31[3];
              puVar4[10] = auVar32[3];
              puVar4[0xb] = auVar33[3];
              puVar4[0xc] = auVar31[4];
              puVar4[0xd] = auVar32[4];
              puVar4[0xe] = auVar33[4];
              puVar4[0xf] = auVar31[5];
              puVar4[0x10] = auVar32[5];
              puVar4[0x11] = auVar33[5];
              puVar4[0x12] = auVar31[6];
              puVar4[0x13] = auVar32[6];
              puVar4[0x14] = auVar33[6];
              puVar4[0x15] = auVar31[7];
              puVar4[0x16] = auVar32[7];
              puVar4[0x17] = auVar33[7];
              puVar4[0x18] = auVar28[0];
              puVar4[0x19] = auVar30[0];
              puVar4[0x1a] = auVar22[0];
              puVar4[0x1b] = auVar28[1];
              puVar4[0x1c] = auVar30[1];
              puVar4[0x1d] = auVar22[1];
              puVar4[0x1e] = auVar28[2];
              puVar4[0x1f] = auVar30[2];
              puVar4[0x20] = auVar22[2];
              puVar4[0x21] = auVar28[3];
              puVar4[0x22] = auVar30[3];
              puVar4[0x23] = auVar22[3];
              puVar4[0x24] = auVar28[4];
              puVar4[0x25] = auVar30[4];
              puVar4[0x26] = auVar22[4];
              puVar4[0x27] = auVar28[5];
              puVar4[0x28] = auVar30[5];
              puVar4[0x29] = auVar22[5];
              puVar4[0x2a] = auVar28[6];
              puVar4[0x2b] = auVar30[6];
              puVar4[0x2c] = auVar22[6];
              puVar4[0x2d] = auVar28[7];
              puVar4[0x2e] = auVar30[7];
              puVar4[0x2f] = auVar22[7];
            } while (uVar19 * 0x30 - lVar15 != 0);
          }
          lVar15 = uVar19 * 0x30;
          lVar17 = (ulong)(param_3 >> 1) + uVar19 * -0x10;
          lVar16 = uVar20 * 3 + uVar19 * -0x30;
          if (uVar19 * 0x10 < (ulong)(param_3 >> 1)) {
            do {
              lVar16 = lVar16 + -3;
              puVar5 = (undefined2 *)(lVar18 + lVar15);
              uVar8 = *(undefined1 *)(puVar5 + 1);
              uVar9 = *puVar5;
              puVar6 = (undefined2 *)(lVar18 + lVar16);
              lVar17 = lVar17 + -1;
              local_68 = (long *)CONCAT62(CONCAT51(local_68._3_5_,uVar8),uVar9);
              uVar10 = *puVar6;
              lVar15 = lVar15 + 3;
              *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar6 + 1);
              *puVar5 = uVar10;
              *(undefined1 *)(puVar6 + 1) = uVar8;
              *puVar6 = uVar9;
            } while (lVar17 != 0);
          }
          uVar21 = uVar21 + 1;
          param_1 = param_1 + (ulong)uVar1;
          lVar18 = lVar18 + iVar7;
        } while (uVar21 != param_4);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_01790c64(param_1,param_2,param_4 * param_3,&local_b0);
      }
      else if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 0) {
          iVar7 = iVar2;
        }
        lVar18 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 1) {
          lVar18 = param_2;
        }
        do {
          FUN_01790c64(param_1,lVar18,uVar20,&local_b0);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar18 = lVar18 + iVar7;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar14 = PTR_FUN_019a9240;
    puVar11 = PTR_FUN_019a91e0;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar13 = PTR_FUN_019a91f0;
    puVar12 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar14;
    local_68[7] = (long)puVar11;
    local_68[9] = (long)&local_b0;
    local_68[0xc] = (long)puVar13;
    *local_68 = (long)(puVar12 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 01796d24  FUN_01796d24  size=44

void FUN_01796d24(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_017a55c8(param_1,param_8,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 01796d50  FUN_01796d50  size=44

void FUN_01796d50(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_017a4540(param_1,param_8,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 01796d7c  FUN_01796d7c  size=120

void FUN_01796d7c(void)

{
  FUN_017a31ec();
  return;
}


// ==== 01796df4  FUN_01796df4  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01796df4(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long *local_68;
  
  uStack_98 = _UNK_004ea12c;
  local_a0 = _DAT_004ea124;
  uStack_88 = DAT_004ea134._8_8_;
  uStack_90 = (undefined8)DAT_004ea134;
  uVar20 = (ulong)param_3;
  uVar1 = param_3 * 3 + param_6;
  iVar2 = param_3 * 3 + param_7;
  uStack_78 = DAT_004ea144._8_8_;
  local_80 = (undefined8)DAT_004ea144;
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 2) {
          iVar7 = iVar2;
        }
        uVar19 = (ulong)(param_3 >> 5);
        lVar18 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 3) {
          lVar18 = param_2;
        }
        uVar21 = 0;
        do {
          FUN_0178ef4c(param_1,lVar18,uVar20,&local_a0);
          if (uVar19 != 0) {
            lVar15 = 0;
            lVar16 = uVar20 * 3;
            do {
              lVar16 = lVar16 + -0x30;
              puVar3 = (undefined1 *)(lVar18 + lVar15);
              auVar22[0] = *puVar3;
              auVar23[0] = puVar3[1];
              auVar24[0] = puVar3[2];
              auVar22[1] = puVar3[3];
              auVar23[1] = puVar3[4];
              auVar24[1] = puVar3[5];
              auVar22[2] = puVar3[6];
              auVar23[2] = puVar3[7];
              auVar24[2] = puVar3[8];
              auVar22[3] = puVar3[9];
              auVar23[3] = puVar3[10];
              auVar24[3] = puVar3[0xb];
              auVar22[4] = puVar3[0xc];
              auVar23[4] = puVar3[0xd];
              auVar24[4] = puVar3[0xe];
              auVar22[5] = puVar3[0xf];
              auVar23[5] = puVar3[0x10];
              auVar24[5] = puVar3[0x11];
              auVar22[6] = puVar3[0x12];
              auVar23[6] = puVar3[0x13];
              auVar24[6] = puVar3[0x14];
              auVar22[7] = puVar3[0x15];
              auVar23[7] = puVar3[0x16];
              auVar24[7] = puVar3[0x17];
              auVar22[8] = puVar3[0x18];
              auVar23[8] = puVar3[0x19];
              auVar24[8] = puVar3[0x1a];
              auVar22[9] = puVar3[0x1b];
              auVar23[9] = puVar3[0x1c];
              auVar24[9] = puVar3[0x1d];
              auVar22[10] = puVar3[0x1e];
              auVar23[10] = puVar3[0x1f];
              auVar24[10] = puVar3[0x20];
              auVar22[0xb] = puVar3[0x21];
              auVar23[0xb] = puVar3[0x22];
              auVar24[0xb] = puVar3[0x23];
              auVar22[0xc] = puVar3[0x24];
              auVar23[0xc] = puVar3[0x25];
              auVar24[0xc] = puVar3[0x26];
              auVar22[0xd] = puVar3[0x27];
              auVar23[0xd] = puVar3[0x28];
              auVar24[0xd] = puVar3[0x29];
              auVar22[0xe] = puVar3[0x2a];
              auVar23[0xe] = puVar3[0x2b];
              auVar24[0xe] = puVar3[0x2c];
              auVar22[0xf] = puVar3[0x2d];
              auVar23[0xf] = puVar3[0x2e];
              auVar24[0xf] = puVar3[0x2f];
              puVar4 = (undefined1 *)(lVar18 + lVar16);
              auVar25[0] = *puVar4;
              auVar26[0] = puVar4[1];
              auVar27[0] = puVar4[2];
              auVar25[1] = puVar4[3];
              auVar26[1] = puVar4[4];
              auVar27[1] = puVar4[5];
              auVar25[2] = puVar4[6];
              auVar26[2] = puVar4[7];
              auVar27[2] = puVar4[8];
              auVar25[3] = puVar4[9];
              auVar26[3] = puVar4[10];
              auVar27[3] = puVar4[0xb];
              auVar25[4] = puVar4[0xc];
              auVar26[4] = puVar4[0xd];
              auVar27[4] = puVar4[0xe];
              auVar25[5] = puVar4[0xf];
              auVar26[5] = puVar4[0x10];
              auVar27[5] = puVar4[0x11];
              auVar25[6] = puVar4[0x12];
              auVar26[6] = puVar4[0x13];
              auVar27[6] = puVar4[0x14];
              auVar25[7] = puVar4[0x15];
              auVar26[7] = puVar4[0x16];
              auVar27[7] = puVar4[0x17];
              auVar25[8] = puVar4[0x18];
              auVar26[8] = puVar4[0x19];
              auVar27[8] = puVar4[0x1a];
              auVar25[9] = puVar4[0x1b];
              auVar26[9] = puVar4[0x1c];
              auVar27[9] = puVar4[0x1d];
              auVar25[10] = puVar4[0x1e];
              auVar26[10] = puVar4[0x1f];
              auVar27[10] = puVar4[0x20];
              auVar25[0xb] = puVar4[0x21];
              auVar26[0xb] = puVar4[0x22];
              auVar27[0xb] = puVar4[0x23];
              auVar25[0xc] = puVar4[0x24];
              auVar26[0xc] = puVar4[0x25];
              auVar27[0xc] = puVar4[0x26];
              auVar25[0xd] = puVar4[0x27];
              auVar26[0xd] = puVar4[0x28];
              auVar27[0xd] = puVar4[0x29];
              auVar25[0xe] = puVar4[0x2a];
              auVar26[0xe] = puVar4[0x2b];
              auVar27[0xe] = puVar4[0x2c];
              auVar25[0xf] = puVar4[0x2d];
              auVar26[0xf] = puVar4[0x2e];
              auVar27[0xf] = puVar4[0x2f];
              lVar15 = lVar15 + 0x30;
              auVar28 = NEON_rev64(auVar22,1);
              auVar30 = NEON_rev64(auVar23,1);
              auVar22 = NEON_rev64(auVar24,1);
              auVar23 = NEON_rev64(auVar25,1);
              auVar31 = NEON_ext(auVar28,auVar28,8,1);
              auVar24 = NEON_rev64(auVar26,1);
              auVar25 = NEON_rev64(auVar27,1);
              auVar26 = NEON_ext(auVar23,auVar23,8,1);
              auVar32 = NEON_ext(auVar30,auVar30,8,1);
              auVar27 = NEON_ext(auVar24,auVar24,8,1);
              auVar33 = NEON_ext(auVar22,auVar22,8,1);
              auVar29 = NEON_ext(auVar25,auVar25,8,1);
              *puVar3 = auVar26[0];
              puVar3[1] = auVar27[0];
              puVar3[2] = auVar29[0];
              puVar3[3] = auVar26[1];
              puVar3[4] = auVar27[1];
              puVar3[5] = auVar29[1];
              puVar3[6] = auVar26[2];
              puVar3[7] = auVar27[2];
              puVar3[8] = auVar29[2];
              puVar3[9] = auVar26[3];
              puVar3[10] = auVar27[3];
              puVar3[0xb] = auVar29[3];
              puVar3[0xc] = auVar26[4];
              puVar3[0xd] = auVar27[4];
              puVar3[0xe] = auVar29[4];
              puVar3[0xf] = auVar26[5];
              puVar3[0x10] = auVar27[5];
              puVar3[0x11] = auVar29[5];
              puVar3[0x12] = auVar26[6];
              puVar3[0x13] = auVar27[6];
              puVar3[0x14] = auVar29[6];
              puVar3[0x15] = auVar26[7];
              puVar3[0x16] = auVar27[7];
              puVar3[0x17] = auVar29[7];
              puVar3[0x18] = auVar23[0];
              puVar3[0x19] = auVar24[0];
              puVar3[0x1a] = auVar25[0];
              puVar3[0x1b] = auVar23[1];
              puVar3[0x1c] = auVar24[1];
              puVar3[0x1d] = auVar25[1];
              puVar3[0x1e] = auVar23[2];
              puVar3[0x1f] = auVar24[2];
              puVar3[0x20] = auVar25[2];
              puVar3[0x21] = auVar23[3];
              puVar3[0x22] = auVar24[3];
              puVar3[0x23] = auVar25[3];
              puVar3[0x24] = auVar23[4];
              puVar3[0x25] = auVar24[4];
              puVar3[0x26] = auVar25[4];
              puVar3[0x27] = auVar23[5];
              puVar3[0x28] = auVar24[5];
              puVar3[0x29] = auVar25[5];
              puVar3[0x2a] = auVar23[6];
              puVar3[0x2b] = auVar24[6];
              puVar3[0x2c] = auVar25[6];
              puVar3[0x2d] = auVar23[7];
              puVar3[0x2e] = auVar24[7];
              puVar3[0x2f] = auVar25[7];
              *puVar4 = auVar31[0];
              puVar4[1] = auVar32[0];
              puVar4[2] = auVar33[0];
              puVar4[3] = auVar31[1];
              puVar4[4] = auVar32[1];
              puVar4[5] = auVar33[1];
              puVar4[6] = auVar31[2];
              puVar4[7] = auVar32[2];
              puVar4[8] = auVar33[2];
              puVar4[9] = auVar31[3];
              puVar4[10] = auVar32[3];
              puVar4[0xb] = auVar33[3];
              puVar4[0xc] = auVar31[4];
              puVar4[0xd] = auVar32[4];
              puVar4[0xe] = auVar33[4];
              puVar4[0xf] = auVar31[5];
              puVar4[0x10] = auVar32[5];
              puVar4[0x11] = auVar33[5];
              puVar4[0x12] = auVar31[6];
              puVar4[0x13] = auVar32[6];
              puVar4[0x14] = auVar33[6];
              puVar4[0x15] = auVar31[7];
              puVar4[0x16] = auVar32[7];
              puVar4[0x17] = auVar33[7];
              puVar4[0x18] = auVar28[0];
              puVar4[0x19] = auVar30[0];
              puVar4[0x1a] = auVar22[0];
              puVar4[0x1b] = auVar28[1];
              puVar4[0x1c] = auVar30[1];
              puVar4[0x1d] = auVar22[1];
              puVar4[0x1e] = auVar28[2];
              puVar4[0x1f] = auVar30[2];
              puVar4[0x20] = auVar22[2];
              puVar4[0x21] = auVar28[3];
              puVar4[0x22] = auVar30[3];
              puVar4[0x23] = auVar22[3];
              puVar4[0x24] = auVar28[4];
              puVar4[0x25] = auVar30[4];
              puVar4[0x26] = auVar22[4];
              puVar4[0x27] = auVar28[5];
              puVar4[0x28] = auVar30[5];
              puVar4[0x29] = auVar22[5];
              puVar4[0x2a] = auVar28[6];
              puVar4[0x2b] = auVar30[6];
              puVar4[0x2c] = auVar22[6];
              puVar4[0x2d] = auVar28[7];
              puVar4[0x2e] = auVar30[7];
              puVar4[0x2f] = auVar22[7];
            } while (uVar19 * 0x30 - lVar15 != 0);
          }
          lVar15 = uVar19 * 0x30;
          lVar17 = (ulong)(param_3 >> 1) + uVar19 * -0x10;
          lVar16 = uVar20 * 3 + uVar19 * -0x30;
          if (uVar19 * 0x10 < (ulong)(param_3 >> 1)) {
            do {
              lVar16 = lVar16 + -3;
              puVar5 = (undefined2 *)(lVar18 + lVar15);
              uVar8 = *(undefined1 *)(puVar5 + 1);
              uVar9 = *puVar5;
              puVar6 = (undefined2 *)(lVar18 + lVar16);
              lVar17 = lVar17 + -1;
              local_68 = (long *)CONCAT62(CONCAT51(local_68._3_5_,uVar8),uVar9);
              uVar10 = *puVar6;
              lVar15 = lVar15 + 3;
              *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar6 + 1);
              *puVar5 = uVar10;
              *(undefined1 *)(puVar6 + 1) = uVar8;
              *puVar6 = uVar9;
            } while (lVar17 != 0);
          }
          uVar21 = uVar21 + 1;
          param_1 = param_1 + (ulong)uVar1;
          lVar18 = lVar18 + iVar7;
        } while (uVar21 != param_4);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_0178ef4c(param_1,param_2,param_4 * param_3,&local_a0);
      }
      else if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 0) {
          iVar7 = iVar2;
        }
        lVar18 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 1) {
          lVar18 = param_2;
        }
        do {
          FUN_0178ef4c(param_1,lVar18,uVar20,&local_a0);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar18 = lVar18 + iVar7;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar12 = PTR_FUN_019a91e0;
    puVar11 = PTR_FUN_019a91d8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar14 = PTR_FUN_019a91f0;
    puVar13 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar11;
    local_68[7] = (long)puVar12;
    local_68[9] = (long)&local_a0;
    local_68[0xc] = (long)puVar14;
    *local_68 = (long)(puVar13 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 01797110  FUN_01797110  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01797110(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      uStack_68 = _UNK_00414058;
      local_70 = _DAT_00414050;
      uStack_58 = _UNK_00410358;
      uStack_60 = _DAT_00410350;
      local_74 = param_9;
      uStack_48 = _UNK_004118a8;
      local_50 = _DAT_004118a0;
      local_90 = param_2;
      uStack_88 = param_3;
      local_7c = param_7;
      uStack_78 = param_8;
      local_40 = param_1;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179ec7c(&local_40,&local_90,uVar4,param_4,param_5,param_6,&local_7c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar1 = PTR_FUN_019a9248;
        local_38[7] = 0;
        local_38[2] = (long)&local_90;
        puVar2 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar3 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar1;
        local_38[6] = (long)&local_7c;
        local_38[10] = (long)puVar3;
        *local_38 = (long)(puVar2 + 0x10);
        local_38[1] = (long)&local_40;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01797260  FUN_01797260  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01797260(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      uStack_68 = _UNK_00414068;
      local_70 = _DAT_00414060;
      uStack_58 = _UNK_0040ffa8;
      uStack_60 = _DAT_0040ffa0;
      local_74 = param_9;
      uStack_48 = _UNK_00410768;
      local_50 = _DAT_00410760;
      local_90 = param_2;
      uStack_88 = param_3;
      local_7c = param_7;
      uStack_78 = param_8;
      local_40 = param_1;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179ec7c(&local_40,&local_90,uVar4,param_4,param_5,param_6,&local_7c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar1 = PTR_FUN_019a9248;
        local_38[7] = 0;
        local_38[2] = (long)&local_90;
        puVar2 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar3 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar1;
        local_38[6] = (long)&local_7c;
        local_38[10] = (long)puVar3;
        *local_38 = (long)(puVar2 + 0x10);
        local_38[1] = (long)&local_40;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 017973b0  FUN_017973b0  size=84

void FUN_017973b0(void)

{
  FUN_017a6740();
  return;
}


// ==== 01797404  FUN_01797404  size=84

void FUN_01797404(void)

{
  FUN_017a6740();
  return;
}


// ==== 01797458  FUN_01797458  size=72

void FUN_01797458(void)

{
  FUN_017a31ec();
  return;
}


// ==== 017974ac  FUN_017974ac  size=108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017974ac(void)

{
  FUN_017a31ec();
  return;
}


// ==== 01797518  FUN_01797518  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01797518(long param_1,long param_2,int param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *local_58;
  
  uVar1 = param_6 + param_3 * 4;
  iVar2 = param_7 + param_3 * 2;
  uStack_78 = _UNK_00417898;
  local_80 = _DAT_00417890;
  uStack_68 = _UNK_004178a8;
  uStack_70 = _DAT_004178a0;
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar3 = -iVar2;
        if (param_5 == 2) {
          iVar3 = iVar2;
        }
        lVar8 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 3) {
          lVar8 = param_2;
        }
        do {
          FUN_017907bc(param_1,lVar8,param_3,&local_80);
          FUN_0179f298(lVar8,param_3);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar8 = lVar8 + iVar3;
        } while (param_4 != 0);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_017907bc(param_1,param_2,param_4 * param_3,&local_80);
      }
      else if (param_4 != 0) {
        iVar3 = -iVar2;
        if (param_5 == 0) {
          iVar3 = iVar2;
        }
        lVar8 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 1) {
          lVar8 = param_2;
        }
        do {
          FUN_017907bc(param_1,lVar8,param_3,&local_80);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar8 = lVar8 + iVar3;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x68);
    local_58[2] = param_2;
    *(int *)(local_58 + 3) = param_3;
    *(uint *)((long)local_58 + 0x1c) = param_4;
    *(uint *)(local_58 + 4) = uVar1;
    *(int *)((long)local_58 + 0x24) = iVar2;
    *(uint *)(local_58 + 5) = param_5;
    puVar7 = PTR_FUN_019a9238;
    puVar6 = PTR_FUN_019a9230;
    *(bool *)(local_58 + 8) = param_7 == 0 && param_6 == 0;
    local_58[10] = 0;
    puVar5 = PTR_FUN_019a91f0;
    puVar4 = PTR_DAT_019a91e8;
    local_58[6] = (long)puVar6;
    local_58[7] = (long)puVar7;
    local_58[9] = (long)&local_80;
    local_58[0xc] = (long)puVar5;
    *local_58 = (long)(puVar4 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_8,&local_58,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 01797710  FUN_01797710  size=84

void FUN_01797710(void)

{
  FUN_017a6740();
  return;
}


// ==== 01797764  FUN_01797764  size=84

void FUN_01797764(void)

{
  FUN_017a6740();
  return;
}


// ==== 017977b8  FUN_017977b8  size=276

void FUN_017977b8(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long *local_38;
  
  local_50 = param_6;
  uStack_4c = param_7;
  local_48 = param_2;
  uStack_40 = param_1;
  if ((param_4 < 400) || (param_8 == 0)) {
    if (1 < param_4) {
      uVar4 = 0;
      do {
        FUN_01793840(&uStack_40,&local_48,uVar4,param_3,param_4,param_5,&local_50);
        uVar4 = uVar4 + 1;
      } while (param_4 >> 1 != uVar4);
    }
  }
  else {
    local_38 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_38 + 3) = param_3;
    *(uint *)((long)local_38 + 0x1c) = param_4;
    puVar3 = PTR_FUN_019a9270;
    local_38[7] = 0;
    local_38[2] = (long)&local_48;
    puVar1 = PTR_DAT_019a9250;
    *(undefined4 *)(local_38 + 4) = param_5;
    *(undefined4 *)((long)local_38 + 0x24) = 2;
    puVar2 = PTR_FUN_019a9258;
    local_38[5] = (long)puVar3;
    local_38[6] = (long)&local_50;
    local_38[10] = (long)puVar2;
    *local_38 = (long)(puVar1 + 0x10);
    local_38[1] = (long)&uStack_40;
    FUN_0185f6a8(param_8,&local_38,0,param_4 >> 1,8,9,0x14,0xffffffff);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  return;
}


// ==== 017978cc  FUN_017978cc  size=276

void FUN_017978cc(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long *local_38;
  
  local_50 = param_6;
  uStack_4c = param_7;
  local_48 = param_2;
  uStack_40 = param_1;
  if ((param_4 < 400) || (param_8 == 0)) {
    if (1 < param_4) {
      uVar4 = 0;
      do {
        FUN_01793140(&uStack_40,&local_48,uVar4,param_3,param_4,param_5,&local_50);
        uVar4 = uVar4 + 1;
      } while (param_4 >> 1 != uVar4);
    }
  }
  else {
    local_38 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_38 + 3) = param_3;
    *(uint *)((long)local_38 + 0x1c) = param_4;
    puVar3 = PTR_FUN_019a9278;
    local_38[7] = 0;
    local_38[2] = (long)&local_48;
    puVar1 = PTR_DAT_019a9250;
    *(undefined4 *)(local_38 + 4) = param_5;
    *(undefined4 *)((long)local_38 + 0x24) = 2;
    puVar2 = PTR_FUN_019a9258;
    local_38[5] = (long)puVar3;
    local_38[6] = (long)&local_50;
    local_38[10] = (long)puVar2;
    *local_38 = (long)(puVar1 + 0x10);
    local_38[1] = (long)&uStack_40;
    FUN_0185f6a8(param_8,&local_38,0,param_4 >> 1,8,9,0x14,0xffffffff);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  return;
}


// ==== 017979e0  FUN_017979e0  size=380

void FUN_017979e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6,undefined2 param_7,undefined8 *param_8,
                 undefined4 param_9,undefined4 param_10,long param_11)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined2 local_88 [2];
  undefined8 local_84;
  int local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  long *local_58;
  
  fVar5 = *(float *)(param_8 + 1);
  uVar6 = CONCAT44((int)((float)((ulong)*param_8 >> 0x20) * 128.0 + 0.5),
                   (int)((float)*param_8 * 128.0 + 0.5));
  local_68 = param_3;
  uStack_60 = param_2;
  FUN_017a9258();
  local_78 = FUN_017b38a0(param_1);
  uStack_6c = param_10;
  local_88[0] = param_7;
  local_84 = uVar6;
  local_7c = (int)(fVar5 + 64.0);
  local_70 = param_9;
  if ((param_5 < 400) || (param_11 == 0)) {
    if (1 < param_5) {
      uVar4 = 0;
      do {
        FUN_01793f5c(&uStack_60,&local_68,uVar4,param_4,param_5,param_6,local_88);
        uVar4 = uVar4 + 1;
      } while (param_5 >> 1 != uVar4);
    }
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_58 + 3) = param_4;
    *(uint *)((long)local_58 + 0x1c) = param_5;
    puVar3 = PTR_FUN_019a9280;
    local_58[7] = 0;
    local_58[2] = (long)&local_68;
    puVar1 = PTR_DAT_019a9250;
    *(undefined4 *)(local_58 + 4) = param_6;
    *(undefined4 *)((long)local_58 + 0x24) = 2;
    puVar2 = PTR_FUN_019a9258;
    local_58[5] = (long)puVar3;
    local_58[6] = (long)local_88;
    local_58[10] = (long)puVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = (long)&uStack_60;
    FUN_0185f6a8(param_11,&local_58,0,param_5 >> 1,8,9,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 01797b5c  FUN_01797b5c  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01797b5c(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  long *local_28;
  
  if (((param_3 & 1) == 0) && (1 < param_3)) {
    if (param_4 != 0) {
      uStack_68 = _UNK_004144a8;
      local_70 = _DAT_004144a0;
      uStack_58 = _UNK_0040ffb8;
      uStack_60 = _DAT_0040ffb0;
      uStack_48 = _UNK_00410778;
      local_50 = _DAT_00410770;
      local_78 = param_6;
      uStack_74 = param_7;
      local_40 = param_2;
      local_38 = param_1;
      if ((param_4 < 200) || (param_8 == 0)) {
        uVar3 = 0;
        do {
          FUN_017a1dac(&local_38,&local_40,uVar3,param_3,param_4,param_5,&local_78);
          uVar3 = uVar3 + 1;
        } while (param_4 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_3;
        *(uint *)((long)local_28 + 0x1c) = param_4;
        puVar2 = PTR_FUN_019a9288;
        local_28[2] = (long)&local_40;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_5;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_78;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_38;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_8,&local_28,0,param_4,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01797c94  FUN_01797c94  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01797c94(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,long param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  long *local_28;
  
  if (((param_3 & 1) == 0) && (1 < param_3)) {
    if (param_4 != 0) {
      uStack_68 = _UNK_004110a8;
      local_70 = _DAT_004110a0;
      uStack_58 = _UNK_004110b8;
      uStack_60 = _DAT_004110b0;
      uStack_48 = _UNK_00413318;
      local_50 = _DAT_00413310;
      local_78 = param_6;
      uStack_74 = param_7;
      local_40 = param_2;
      local_38 = param_1;
      if ((param_4 < 200) || (param_8 == 0)) {
        uVar3 = 0;
        do {
          FUN_017a1dac(&local_38,&local_40,uVar3,param_3,param_4,param_5,&local_78);
          uVar3 = uVar3 + 1;
        } while (param_4 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_3;
        *(uint *)((long)local_28 + 0x1c) = param_4;
        puVar2 = PTR_FUN_019a9288;
        local_28[2] = (long)&local_40;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_5;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_78;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_38;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_8,&local_28,0,param_4,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01797dcc  FUN_01797dcc  size=700

void FUN_01797dcc(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 uVar19;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 auVar20 [16];
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 auVar36 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int local_48;
  int iStack_44;
  long local_40;
  long local_38;
  long *local_28;
  undefined1 *puVar9;
  
  if ((((param_3 & 1) == 0) && (1 < param_3)) && (param_4 != 0)) {
    if ((param_4 < 200) || (param_8 == 0)) {
      uVar4 = param_3 * 2;
      uVar18 = (ulong)(param_3 >> 5);
      uVar17 = (ulong)(param_3 * 3);
      lVar1 = (ulong)param_3 + (ulong)param_3 * 2;
      uVar16 = 0;
      do {
        uVar5 = ~uVar16 + param_4;
        if ((param_5 & 0xfffffffd) != 1) {
          uVar5 = uVar16;
        }
        puVar13 = (undefined1 *)(param_1 + (ulong)((param_6 + uVar4) * uVar16));
        puVar10 = (undefined1 *)(param_2 + (ulong)((param_7 + param_3 * 3) * uVar5));
        puVar9 = puVar13;
        for (uVar5 = param_3 >> 4; uVar5 != 0; uVar5 = uVar5 - 1) {
          uVar19 = *puVar9;
          puVar8 = puVar9 + 1;
          uVar21 = puVar9[2];
          uVar37 = puVar9[3];
          uVar22 = puVar9[4];
          uVar38 = puVar9[5];
          uVar23 = puVar9[6];
          uVar39 = puVar9[7];
          uVar24 = puVar9[8];
          uVar40 = puVar9[9];
          uVar25 = puVar9[10];
          uVar41 = puVar9[0xb];
          uVar26 = puVar9[0xc];
          uVar42 = puVar9[0xd];
          uVar27 = puVar9[0xe];
          uVar43 = puVar9[0xf];
          uVar28 = puVar9[0x10];
          uVar44 = puVar9[0x11];
          uVar29 = puVar9[0x12];
          uVar45 = puVar9[0x13];
          uVar30 = puVar9[0x14];
          uVar46 = puVar9[0x15];
          uVar31 = puVar9[0x16];
          uVar47 = puVar9[0x17];
          uVar32 = puVar9[0x18];
          uVar48 = puVar9[0x19];
          uVar33 = puVar9[0x1a];
          uVar49 = puVar9[0x1b];
          uVar34 = puVar9[0x1c];
          uVar50 = puVar9[0x1d];
          uVar35 = puVar9[0x1e];
          uVar51 = puVar9[0x1f];
          puVar9 = puVar9 + 0x20;
          *puVar10 = *puVar8;
          puVar10[1] = uVar19;
          puVar10[2] = uVar21;
          puVar10[3] = uVar37;
          puVar10[4] = uVar19;
          puVar10[5] = uVar21;
          puVar10[6] = uVar38;
          puVar10[7] = uVar22;
          puVar10[8] = uVar23;
          puVar10[9] = uVar39;
          puVar10[10] = uVar22;
          puVar10[0xb] = uVar23;
          puVar10[0xc] = uVar40;
          puVar10[0xd] = uVar24;
          puVar10[0xe] = uVar25;
          puVar10[0xf] = uVar41;
          puVar10[0x10] = uVar24;
          puVar10[0x11] = uVar25;
          puVar10[0x12] = uVar42;
          puVar10[0x13] = uVar26;
          puVar10[0x14] = uVar27;
          puVar10[0x15] = uVar43;
          puVar10[0x16] = uVar26;
          puVar10[0x17] = uVar27;
          puVar10[0x18] = uVar44;
          puVar10[0x19] = uVar28;
          puVar10[0x1a] = uVar29;
          puVar10[0x1b] = uVar45;
          puVar10[0x1c] = uVar28;
          puVar10[0x1d] = uVar29;
          puVar10[0x1e] = uVar46;
          puVar10[0x1f] = uVar30;
          puVar10[0x20] = uVar31;
          puVar10[0x21] = uVar47;
          puVar10[0x22] = uVar30;
          puVar10[0x23] = uVar31;
          puVar10[0x24] = uVar48;
          puVar10[0x25] = uVar32;
          puVar10[0x26] = uVar33;
          puVar10[0x27] = uVar49;
          puVar10[0x28] = uVar32;
          puVar10[0x29] = uVar33;
          puVar10[0x2a] = uVar50;
          puVar10[0x2b] = uVar34;
          puVar10[0x2c] = uVar35;
          puVar10[0x2d] = uVar51;
          puVar10[0x2e] = uVar34;
          puVar10[0x2f] = uVar35;
          puVar10 = puVar10 + 0x30;
        }
        if (puVar9 != puVar13 + uVar4) {
          do {
            *puVar10 = puVar9[1];
            puVar10[3] = puVar9[3];
            puVar10[1] = *puVar9;
            puVar10[4] = *puVar9;
            puVar10[2] = puVar9[2];
            puVar13 = puVar9 + 2;
            puVar9 = puVar9 + 4;
            puVar10[5] = *puVar13;
            puVar10 = puVar10 + 6;
          } while ((undefined1 *)(param_1 + (ulong)uVar4 + (ulong)(uVar16 * (uVar4 + param_6))) !=
                   puVar9);
        }
        if ((param_5 & 0xfffffffe) == 2) {
          if (uVar18 != 0) {
            puVar9 = puVar10 + -uVar17;
            puVar13 = puVar9 + lVar1 + -0x30;
            uVar15 = uVar18;
            do {
              auVar20[0] = *puVar9;
              auVar36[0] = puVar9[1];
              auVar52[0] = puVar9[2];
              auVar20[1] = puVar9[3];
              auVar36[1] = puVar9[4];
              auVar52[1] = puVar9[5];
              auVar20[2] = puVar9[6];
              auVar36[2] = puVar9[7];
              auVar52[2] = puVar9[8];
              auVar20[3] = puVar9[9];
              auVar36[3] = puVar9[10];
              auVar52[3] = puVar9[0xb];
              auVar20[4] = puVar9[0xc];
              auVar36[4] = puVar9[0xd];
              auVar52[4] = puVar9[0xe];
              auVar20[5] = puVar9[0xf];
              auVar36[5] = puVar9[0x10];
              auVar52[5] = puVar9[0x11];
              auVar20[6] = puVar9[0x12];
              auVar36[6] = puVar9[0x13];
              auVar52[6] = puVar9[0x14];
              auVar20[7] = puVar9[0x15];
              auVar36[7] = puVar9[0x16];
              auVar52[7] = puVar9[0x17];
              auVar20[8] = puVar9[0x18];
              auVar36[8] = puVar9[0x19];
              auVar52[8] = puVar9[0x1a];
              auVar20[9] = puVar9[0x1b];
              auVar36[9] = puVar9[0x1c];
              auVar52[9] = puVar9[0x1d];
              auVar20[10] = puVar9[0x1e];
              auVar36[10] = puVar9[0x1f];
              auVar52[10] = puVar9[0x20];
              auVar20[0xb] = puVar9[0x21];
              auVar36[0xb] = puVar9[0x22];
              auVar52[0xb] = puVar9[0x23];
              auVar20[0xc] = puVar9[0x24];
              auVar36[0xc] = puVar9[0x25];
              auVar52[0xc] = puVar9[0x26];
              auVar20[0xd] = puVar9[0x27];
              auVar36[0xd] = puVar9[0x28];
              auVar52[0xd] = puVar9[0x29];
              auVar20[0xe] = puVar9[0x2a];
              auVar36[0xe] = puVar9[0x2b];
              auVar52[0xe] = puVar9[0x2c];
              auVar20[0xf] = puVar9[0x2d];
              auVar36[0xf] = puVar9[0x2e];
              auVar52[0xf] = puVar9[0x2f];
              auVar53[0] = *puVar13;
              auVar54[0] = puVar13[1];
              auVar55[0] = puVar13[2];
              auVar53[1] = puVar13[3];
              auVar54[1] = puVar13[4];
              auVar55[1] = puVar13[5];
              auVar53[2] = puVar13[6];
              auVar54[2] = puVar13[7];
              auVar55[2] = puVar13[8];
              auVar53[3] = puVar13[9];
              auVar54[3] = puVar13[10];
              auVar55[3] = puVar13[0xb];
              auVar53[4] = puVar13[0xc];
              auVar54[4] = puVar13[0xd];
              auVar55[4] = puVar13[0xe];
              auVar53[5] = puVar13[0xf];
              auVar54[5] = puVar13[0x10];
              auVar55[5] = puVar13[0x11];
              auVar53[6] = puVar13[0x12];
              auVar54[6] = puVar13[0x13];
              auVar55[6] = puVar13[0x14];
              auVar53[7] = puVar13[0x15];
              auVar54[7] = puVar13[0x16];
              auVar55[7] = puVar13[0x17];
              auVar53[8] = puVar13[0x18];
              auVar54[8] = puVar13[0x19];
              auVar55[8] = puVar13[0x1a];
              auVar53[9] = puVar13[0x1b];
              auVar54[9] = puVar13[0x1c];
              auVar55[9] = puVar13[0x1d];
              auVar53[10] = puVar13[0x1e];
              auVar54[10] = puVar13[0x1f];
              auVar55[10] = puVar13[0x20];
              auVar53[0xb] = puVar13[0x21];
              auVar54[0xb] = puVar13[0x22];
              auVar55[0xb] = puVar13[0x23];
              auVar53[0xc] = puVar13[0x24];
              auVar54[0xc] = puVar13[0x25];
              auVar55[0xc] = puVar13[0x26];
              auVar53[0xd] = puVar13[0x27];
              auVar54[0xd] = puVar13[0x28];
              auVar55[0xd] = puVar13[0x29];
              auVar53[0xe] = puVar13[0x2a];
              auVar54[0xe] = puVar13[0x2b];
              auVar55[0xe] = puVar13[0x2c];
              auVar53[0xf] = puVar13[0x2d];
              auVar54[0xf] = puVar13[0x2e];
              auVar55[0xf] = puVar13[0x2f];
              uVar15 = uVar15 - 1;
              auVar56 = NEON_rev64(auVar20,1);
              auVar58 = NEON_rev64(auVar36,1);
              auVar20 = NEON_rev64(auVar52,1);
              auVar36 = NEON_rev64(auVar53,1);
              auVar59 = NEON_ext(auVar56,auVar56,8,1);
              auVar52 = NEON_rev64(auVar54,1);
              auVar53 = NEON_rev64(auVar55,1);
              auVar54 = NEON_ext(auVar36,auVar36,8,1);
              auVar60 = NEON_ext(auVar58,auVar58,8,1);
              auVar55 = NEON_ext(auVar52,auVar52,8,1);
              auVar61 = NEON_ext(auVar20,auVar20,8,1);
              auVar57 = NEON_ext(auVar53,auVar53,8,1);
              *puVar9 = auVar54[0];
              puVar9[1] = auVar55[0];
              puVar9[2] = auVar57[0];
              puVar9[3] = auVar54[1];
              puVar9[4] = auVar55[1];
              puVar9[5] = auVar57[1];
              puVar9[6] = auVar54[2];
              puVar9[7] = auVar55[2];
              puVar9[8] = auVar57[2];
              puVar9[9] = auVar54[3];
              puVar9[10] = auVar55[3];
              puVar9[0xb] = auVar57[3];
              puVar9[0xc] = auVar54[4];
              puVar9[0xd] = auVar55[4];
              puVar9[0xe] = auVar57[4];
              puVar9[0xf] = auVar54[5];
              puVar9[0x10] = auVar55[5];
              puVar9[0x11] = auVar57[5];
              puVar9[0x12] = auVar54[6];
              puVar9[0x13] = auVar55[6];
              puVar9[0x14] = auVar57[6];
              puVar9[0x15] = auVar54[7];
              puVar9[0x16] = auVar55[7];
              puVar9[0x17] = auVar57[7];
              puVar9[0x18] = auVar36[0];
              puVar9[0x19] = auVar52[0];
              puVar9[0x1a] = auVar53[0];
              puVar9[0x1b] = auVar36[1];
              puVar9[0x1c] = auVar52[1];
              puVar9[0x1d] = auVar53[1];
              puVar9[0x1e] = auVar36[2];
              puVar9[0x1f] = auVar52[2];
              puVar9[0x20] = auVar53[2];
              puVar9[0x21] = auVar36[3];
              puVar9[0x22] = auVar52[3];
              puVar9[0x23] = auVar53[3];
              puVar9[0x24] = auVar36[4];
              puVar9[0x25] = auVar52[4];
              puVar9[0x26] = auVar53[4];
              puVar9[0x27] = auVar36[5];
              puVar9[0x28] = auVar52[5];
              puVar9[0x29] = auVar53[5];
              puVar9[0x2a] = auVar36[6];
              puVar9[0x2b] = auVar52[6];
              puVar9[0x2c] = auVar53[6];
              puVar9[0x2d] = auVar36[7];
              puVar9[0x2e] = auVar52[7];
              puVar9[0x2f] = auVar53[7];
              puVar9 = puVar9 + 0x30;
              *puVar13 = auVar59[0];
              puVar13[1] = auVar60[0];
              puVar13[2] = auVar61[0];
              puVar13[3] = auVar59[1];
              puVar13[4] = auVar60[1];
              puVar13[5] = auVar61[1];
              puVar13[6] = auVar59[2];
              puVar13[7] = auVar60[2];
              puVar13[8] = auVar61[2];
              puVar13[9] = auVar59[3];
              puVar13[10] = auVar60[3];
              puVar13[0xb] = auVar61[3];
              puVar13[0xc] = auVar59[4];
              puVar13[0xd] = auVar60[4];
              puVar13[0xe] = auVar61[4];
              puVar13[0xf] = auVar59[5];
              puVar13[0x10] = auVar60[5];
              puVar13[0x11] = auVar61[5];
              puVar13[0x12] = auVar59[6];
              puVar13[0x13] = auVar60[6];
              puVar13[0x14] = auVar61[6];
              puVar13[0x15] = auVar59[7];
              puVar13[0x16] = auVar60[7];
              puVar13[0x17] = auVar61[7];
              puVar13[0x18] = auVar56[0];
              puVar13[0x19] = auVar58[0];
              puVar13[0x1a] = auVar20[0];
              puVar13[0x1b] = auVar56[1];
              puVar13[0x1c] = auVar58[1];
              puVar13[0x1d] = auVar20[1];
              puVar13[0x1e] = auVar56[2];
              puVar13[0x1f] = auVar58[2];
              puVar13[0x20] = auVar20[2];
              puVar13[0x21] = auVar56[3];
              puVar13[0x22] = auVar58[3];
              puVar13[0x23] = auVar20[3];
              puVar13[0x24] = auVar56[4];
              puVar13[0x25] = auVar58[4];
              puVar13[0x26] = auVar20[4];
              puVar13[0x27] = auVar56[5];
              puVar13[0x28] = auVar58[5];
              puVar13[0x29] = auVar20[5];
              puVar13[0x2a] = auVar56[6];
              puVar13[0x2b] = auVar58[6];
              puVar13[0x2c] = auVar20[6];
              puVar13[0x2d] = auVar56[7];
              puVar13[0x2e] = auVar58[7];
              puVar13[0x2f] = auVar20[7];
              puVar13 = puVar13 + -0x30;
            } while (uVar15 != 0);
          }
          if (uVar18 * 0x10 < (ulong)(param_3 >> 1)) {
            puVar11 = (undefined2 *)(puVar10 + (lVar1 - uVar17) + uVar18 * -0x30 + -3);
            puVar12 = (undefined2 *)(puVar10 + (uVar18 * 0x30 - uVar17));
            lVar14 = (ulong)(param_3 >> 1) + uVar18 * -0x10;
            do {
              uVar19 = *(undefined1 *)(puVar12 + 1);
              uVar2 = *puVar12;
              lVar14 = lVar14 + -1;
              uVar3 = *puVar11;
              *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar11 + 1);
              *puVar12 = uVar3;
              *(undefined1 *)(puVar11 + 1) = uVar19;
              *puVar11 = uVar2;
              puVar11 = (undefined2 *)((long)puVar11 + -3);
              puVar12 = (undefined2 *)((long)puVar12 + 3);
            } while (lVar14 != 0);
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != param_4);
    }
    else {
      local_48 = param_6;
      iStack_44 = param_7;
      local_40 = param_2;
      local_38 = param_1;
      local_28 = (long *)FUN_0068b3fc(0x58);
      *(uint *)(local_28 + 3) = param_3;
      *(uint *)((long)local_28 + 0x1c) = param_4;
      puVar7 = PTR_FUN_019a9290;
      local_28[2] = (long)&local_40;
      local_28[7] = 0;
      *(uint *)(local_28 + 4) = param_5;
      *(undefined4 *)((long)local_28 + 0x24) = 1;
      puVar6 = PTR_DAT_019a9250;
      local_28[5] = (long)puVar7;
      local_28[6] = (long)&local_48;
      puVar7 = PTR_FUN_019a9258;
      *local_28 = (long)(puVar6 + 0x10);
      local_28[1] = (long)&local_38;
      local_28[10] = (long)puVar7;
      FUN_0185f6a8(param_8,&local_28,0,param_4,8,9,0x14,0xffffffff);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
    }
  }
  return;
}


// ==== 01798088  FUN_01798088  size=696

void FUN_01798088(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 uVar19;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 auVar20 [16];
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 auVar36 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int local_48;
  int iStack_44;
  long local_40;
  long local_38;
  long *local_28;
  undefined1 *puVar9;
  
  if ((((param_3 & 1) == 0) && (1 < param_3)) && (param_4 != 0)) {
    if ((param_4 < 200) || (param_8 == 0)) {
      uVar4 = param_3 * 2;
      uVar18 = (ulong)(param_3 >> 5);
      uVar17 = (ulong)(param_3 * 3);
      lVar1 = (ulong)param_3 + (ulong)param_3 * 2;
      uVar16 = 0;
      do {
        uVar5 = ~uVar16 + param_4;
        if ((param_5 & 0xfffffffd) != 1) {
          uVar5 = uVar16;
        }
        puVar14 = (undefined1 *)(param_1 + (ulong)((param_6 + uVar4) * uVar16));
        puVar10 = (undefined1 *)(param_2 + (ulong)((param_7 + param_3 * 3) * uVar5));
        puVar9 = puVar14;
        for (uVar5 = param_3 >> 4; uVar5 != 0; uVar5 = uVar5 - 1) {
          uVar19 = *puVar9;
          puVar8 = puVar9 + 1;
          uVar21 = puVar9[2];
          uVar37 = puVar9[3];
          uVar22 = puVar9[4];
          uVar38 = puVar9[5];
          uVar23 = puVar9[6];
          uVar39 = puVar9[7];
          uVar24 = puVar9[8];
          uVar40 = puVar9[9];
          uVar25 = puVar9[10];
          uVar41 = puVar9[0xb];
          uVar26 = puVar9[0xc];
          uVar42 = puVar9[0xd];
          uVar27 = puVar9[0xe];
          uVar43 = puVar9[0xf];
          uVar28 = puVar9[0x10];
          uVar44 = puVar9[0x11];
          uVar29 = puVar9[0x12];
          uVar45 = puVar9[0x13];
          uVar30 = puVar9[0x14];
          uVar46 = puVar9[0x15];
          uVar31 = puVar9[0x16];
          uVar47 = puVar9[0x17];
          uVar32 = puVar9[0x18];
          uVar48 = puVar9[0x19];
          uVar33 = puVar9[0x1a];
          uVar49 = puVar9[0x1b];
          uVar34 = puVar9[0x1c];
          uVar50 = puVar9[0x1d];
          uVar35 = puVar9[0x1e];
          uVar51 = puVar9[0x1f];
          puVar9 = puVar9 + 0x20;
          *puVar10 = *puVar8;
          puVar10[1] = uVar21;
          puVar10[2] = uVar19;
          puVar10[3] = uVar37;
          puVar10[4] = uVar21;
          puVar10[5] = uVar19;
          puVar10[6] = uVar38;
          puVar10[7] = uVar23;
          puVar10[8] = uVar22;
          puVar10[9] = uVar39;
          puVar10[10] = uVar23;
          puVar10[0xb] = uVar22;
          puVar10[0xc] = uVar40;
          puVar10[0xd] = uVar25;
          puVar10[0xe] = uVar24;
          puVar10[0xf] = uVar41;
          puVar10[0x10] = uVar25;
          puVar10[0x11] = uVar24;
          puVar10[0x12] = uVar42;
          puVar10[0x13] = uVar27;
          puVar10[0x14] = uVar26;
          puVar10[0x15] = uVar43;
          puVar10[0x16] = uVar27;
          puVar10[0x17] = uVar26;
          puVar10[0x18] = uVar44;
          puVar10[0x19] = uVar29;
          puVar10[0x1a] = uVar28;
          puVar10[0x1b] = uVar45;
          puVar10[0x1c] = uVar29;
          puVar10[0x1d] = uVar28;
          puVar10[0x1e] = uVar46;
          puVar10[0x1f] = uVar31;
          puVar10[0x20] = uVar30;
          puVar10[0x21] = uVar47;
          puVar10[0x22] = uVar31;
          puVar10[0x23] = uVar30;
          puVar10[0x24] = uVar48;
          puVar10[0x25] = uVar33;
          puVar10[0x26] = uVar32;
          puVar10[0x27] = uVar49;
          puVar10[0x28] = uVar33;
          puVar10[0x29] = uVar32;
          puVar10[0x2a] = uVar50;
          puVar10[0x2b] = uVar35;
          puVar10[0x2c] = uVar34;
          puVar10[0x2d] = uVar51;
          puVar10[0x2e] = uVar35;
          puVar10[0x2f] = uVar34;
          puVar10 = puVar10 + 0x30;
        }
        if (puVar9 != puVar14 + uVar4) {
          do {
            *puVar10 = puVar9[1];
            puVar10[3] = puVar9[3];
            puVar10[1] = puVar9[2];
            puVar10[4] = puVar9[2];
            puVar10[2] = *puVar9;
            puVar14 = puVar9 + 4;
            puVar10[5] = *puVar9;
            puVar10 = puVar10 + 6;
            puVar9 = puVar14;
          } while ((undefined1 *)(param_1 + (ulong)uVar4 + (ulong)(uVar16 * (uVar4 + param_6))) !=
                   puVar14);
        }
        if ((param_5 & 0xfffffffe) == 2) {
          if (uVar18 != 0) {
            puVar14 = puVar10 + -uVar17;
            puVar9 = puVar14 + lVar1 + -0x30;
            uVar15 = uVar18;
            do {
              auVar20[0] = *puVar14;
              auVar36[0] = puVar14[1];
              auVar52[0] = puVar14[2];
              auVar20[1] = puVar14[3];
              auVar36[1] = puVar14[4];
              auVar52[1] = puVar14[5];
              auVar20[2] = puVar14[6];
              auVar36[2] = puVar14[7];
              auVar52[2] = puVar14[8];
              auVar20[3] = puVar14[9];
              auVar36[3] = puVar14[10];
              auVar52[3] = puVar14[0xb];
              auVar20[4] = puVar14[0xc];
              auVar36[4] = puVar14[0xd];
              auVar52[4] = puVar14[0xe];
              auVar20[5] = puVar14[0xf];
              auVar36[5] = puVar14[0x10];
              auVar52[5] = puVar14[0x11];
              auVar20[6] = puVar14[0x12];
              auVar36[6] = puVar14[0x13];
              auVar52[6] = puVar14[0x14];
              auVar20[7] = puVar14[0x15];
              auVar36[7] = puVar14[0x16];
              auVar52[7] = puVar14[0x17];
              auVar20[8] = puVar14[0x18];
              auVar36[8] = puVar14[0x19];
              auVar52[8] = puVar14[0x1a];
              auVar20[9] = puVar14[0x1b];
              auVar36[9] = puVar14[0x1c];
              auVar52[9] = puVar14[0x1d];
              auVar20[10] = puVar14[0x1e];
              auVar36[10] = puVar14[0x1f];
              auVar52[10] = puVar14[0x20];
              auVar20[0xb] = puVar14[0x21];
              auVar36[0xb] = puVar14[0x22];
              auVar52[0xb] = puVar14[0x23];
              auVar20[0xc] = puVar14[0x24];
              auVar36[0xc] = puVar14[0x25];
              auVar52[0xc] = puVar14[0x26];
              auVar20[0xd] = puVar14[0x27];
              auVar36[0xd] = puVar14[0x28];
              auVar52[0xd] = puVar14[0x29];
              auVar20[0xe] = puVar14[0x2a];
              auVar36[0xe] = puVar14[0x2b];
              auVar52[0xe] = puVar14[0x2c];
              auVar20[0xf] = puVar14[0x2d];
              auVar36[0xf] = puVar14[0x2e];
              auVar52[0xf] = puVar14[0x2f];
              auVar53[0] = *puVar9;
              auVar54[0] = puVar9[1];
              auVar55[0] = puVar9[2];
              auVar53[1] = puVar9[3];
              auVar54[1] = puVar9[4];
              auVar55[1] = puVar9[5];
              auVar53[2] = puVar9[6];
              auVar54[2] = puVar9[7];
              auVar55[2] = puVar9[8];
              auVar53[3] = puVar9[9];
              auVar54[3] = puVar9[10];
              auVar55[3] = puVar9[0xb];
              auVar53[4] = puVar9[0xc];
              auVar54[4] = puVar9[0xd];
              auVar55[4] = puVar9[0xe];
              auVar53[5] = puVar9[0xf];
              auVar54[5] = puVar9[0x10];
              auVar55[5] = puVar9[0x11];
              auVar53[6] = puVar9[0x12];
              auVar54[6] = puVar9[0x13];
              auVar55[6] = puVar9[0x14];
              auVar53[7] = puVar9[0x15];
              auVar54[7] = puVar9[0x16];
              auVar55[7] = puVar9[0x17];
              auVar53[8] = puVar9[0x18];
              auVar54[8] = puVar9[0x19];
              auVar55[8] = puVar9[0x1a];
              auVar53[9] = puVar9[0x1b];
              auVar54[9] = puVar9[0x1c];
              auVar55[9] = puVar9[0x1d];
              auVar53[10] = puVar9[0x1e];
              auVar54[10] = puVar9[0x1f];
              auVar55[10] = puVar9[0x20];
              auVar53[0xb] = puVar9[0x21];
              auVar54[0xb] = puVar9[0x22];
              auVar55[0xb] = puVar9[0x23];
              auVar53[0xc] = puVar9[0x24];
              auVar54[0xc] = puVar9[0x25];
              auVar55[0xc] = puVar9[0x26];
              auVar53[0xd] = puVar9[0x27];
              auVar54[0xd] = puVar9[0x28];
              auVar55[0xd] = puVar9[0x29];
              auVar53[0xe] = puVar9[0x2a];
              auVar54[0xe] = puVar9[0x2b];
              auVar55[0xe] = puVar9[0x2c];
              auVar53[0xf] = puVar9[0x2d];
              auVar54[0xf] = puVar9[0x2e];
              auVar55[0xf] = puVar9[0x2f];
              uVar15 = uVar15 - 1;
              auVar56 = NEON_rev64(auVar20,1);
              auVar58 = NEON_rev64(auVar36,1);
              auVar20 = NEON_rev64(auVar52,1);
              auVar36 = NEON_rev64(auVar53,1);
              auVar59 = NEON_ext(auVar56,auVar56,8,1);
              auVar52 = NEON_rev64(auVar54,1);
              auVar53 = NEON_rev64(auVar55,1);
              auVar54 = NEON_ext(auVar36,auVar36,8,1);
              auVar60 = NEON_ext(auVar58,auVar58,8,1);
              auVar55 = NEON_ext(auVar52,auVar52,8,1);
              auVar61 = NEON_ext(auVar20,auVar20,8,1);
              auVar57 = NEON_ext(auVar53,auVar53,8,1);
              *puVar14 = auVar54[0];
              puVar14[1] = auVar55[0];
              puVar14[2] = auVar57[0];
              puVar14[3] = auVar54[1];
              puVar14[4] = auVar55[1];
              puVar14[5] = auVar57[1];
              puVar14[6] = auVar54[2];
              puVar14[7] = auVar55[2];
              puVar14[8] = auVar57[2];
              puVar14[9] = auVar54[3];
              puVar14[10] = auVar55[3];
              puVar14[0xb] = auVar57[3];
              puVar14[0xc] = auVar54[4];
              puVar14[0xd] = auVar55[4];
              puVar14[0xe] = auVar57[4];
              puVar14[0xf] = auVar54[5];
              puVar14[0x10] = auVar55[5];
              puVar14[0x11] = auVar57[5];
              puVar14[0x12] = auVar54[6];
              puVar14[0x13] = auVar55[6];
              puVar14[0x14] = auVar57[6];
              puVar14[0x15] = auVar54[7];
              puVar14[0x16] = auVar55[7];
              puVar14[0x17] = auVar57[7];
              puVar14[0x18] = auVar36[0];
              puVar14[0x19] = auVar52[0];
              puVar14[0x1a] = auVar53[0];
              puVar14[0x1b] = auVar36[1];
              puVar14[0x1c] = auVar52[1];
              puVar14[0x1d] = auVar53[1];
              puVar14[0x1e] = auVar36[2];
              puVar14[0x1f] = auVar52[2];
              puVar14[0x20] = auVar53[2];
              puVar14[0x21] = auVar36[3];
              puVar14[0x22] = auVar52[3];
              puVar14[0x23] = auVar53[3];
              puVar14[0x24] = auVar36[4];
              puVar14[0x25] = auVar52[4];
              puVar14[0x26] = auVar53[4];
              puVar14[0x27] = auVar36[5];
              puVar14[0x28] = auVar52[5];
              puVar14[0x29] = auVar53[5];
              puVar14[0x2a] = auVar36[6];
              puVar14[0x2b] = auVar52[6];
              puVar14[0x2c] = auVar53[6];
              puVar14[0x2d] = auVar36[7];
              puVar14[0x2e] = auVar52[7];
              puVar14[0x2f] = auVar53[7];
              puVar14 = puVar14 + 0x30;
              *puVar9 = auVar59[0];
              puVar9[1] = auVar60[0];
              puVar9[2] = auVar61[0];
              puVar9[3] = auVar59[1];
              puVar9[4] = auVar60[1];
              puVar9[5] = auVar61[1];
              puVar9[6] = auVar59[2];
              puVar9[7] = auVar60[2];
              puVar9[8] = auVar61[2];
              puVar9[9] = auVar59[3];
              puVar9[10] = auVar60[3];
              puVar9[0xb] = auVar61[3];
              puVar9[0xc] = auVar59[4];
              puVar9[0xd] = auVar60[4];
              puVar9[0xe] = auVar61[4];
              puVar9[0xf] = auVar59[5];
              puVar9[0x10] = auVar60[5];
              puVar9[0x11] = auVar61[5];
              puVar9[0x12] = auVar59[6];
              puVar9[0x13] = auVar60[6];
              puVar9[0x14] = auVar61[6];
              puVar9[0x15] = auVar59[7];
              puVar9[0x16] = auVar60[7];
              puVar9[0x17] = auVar61[7];
              puVar9[0x18] = auVar56[0];
              puVar9[0x19] = auVar58[0];
              puVar9[0x1a] = auVar20[0];
              puVar9[0x1b] = auVar56[1];
              puVar9[0x1c] = auVar58[1];
              puVar9[0x1d] = auVar20[1];
              puVar9[0x1e] = auVar56[2];
              puVar9[0x1f] = auVar58[2];
              puVar9[0x20] = auVar20[2];
              puVar9[0x21] = auVar56[3];
              puVar9[0x22] = auVar58[3];
              puVar9[0x23] = auVar20[3];
              puVar9[0x24] = auVar56[4];
              puVar9[0x25] = auVar58[4];
              puVar9[0x26] = auVar20[4];
              puVar9[0x27] = auVar56[5];
              puVar9[0x28] = auVar58[5];
              puVar9[0x29] = auVar20[5];
              puVar9[0x2a] = auVar56[6];
              puVar9[0x2b] = auVar58[6];
              puVar9[0x2c] = auVar20[6];
              puVar9[0x2d] = auVar56[7];
              puVar9[0x2e] = auVar58[7];
              puVar9[0x2f] = auVar20[7];
              puVar9 = puVar9 + -0x30;
            } while (uVar15 != 0);
          }
          if (uVar18 * 0x10 < (ulong)(param_3 >> 1)) {
            puVar11 = (undefined2 *)(puVar10 + (lVar1 - uVar17) + uVar18 * -0x30 + -3);
            puVar12 = (undefined2 *)(puVar10 + (uVar18 * 0x30 - uVar17));
            lVar13 = (ulong)(param_3 >> 1) + uVar18 * -0x10;
            do {
              uVar19 = *(undefined1 *)(puVar12 + 1);
              uVar2 = *puVar12;
              lVar13 = lVar13 + -1;
              uVar3 = *puVar11;
              *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(puVar11 + 1);
              *puVar12 = uVar3;
              *(undefined1 *)(puVar11 + 1) = uVar19;
              *puVar11 = uVar2;
              puVar11 = (undefined2 *)((long)puVar11 + -3);
              puVar12 = (undefined2 *)((long)puVar12 + 3);
            } while (lVar13 != 0);
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != param_4);
    }
    else {
      local_48 = param_6;
      iStack_44 = param_7;
      local_40 = param_2;
      local_38 = param_1;
      local_28 = (long *)FUN_0068b3fc(0x58);
      *(uint *)(local_28 + 3) = param_3;
      *(uint *)((long)local_28 + 0x1c) = param_4;
      puVar7 = PTR_FUN_019a9298;
      local_28[2] = (long)&local_40;
      local_28[7] = 0;
      *(uint *)(local_28 + 4) = param_5;
      *(undefined4 *)((long)local_28 + 0x24) = 1;
      puVar6 = PTR_DAT_019a9250;
      local_28[5] = (long)puVar7;
      local_28[6] = (long)&local_48;
      puVar7 = PTR_FUN_019a9258;
      *local_28 = (long)(puVar6 + 0x10);
      local_28[1] = (long)&local_38;
      local_28[10] = (long)puVar7;
      FUN_0185f6a8(param_8,&local_28,0,param_4,8,9,0x14,0xffffffff);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
    }
  }
  return;
}


// ==== 01798340  FUN_01798340  size=16

void FUN_01798340(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  if (((param_3 & 1) == 0) && (param_4 != 0)) {
    FUN_017a9408();
    return;
  }
  return;
}


// ==== 01798358  FUN_01798358  size=44

void FUN_01798358(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_017aa6bc(param_1,param_8,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 01798384  FUN_01798384  size=704

void FUN_01798384(undefined1 param_1 [16],long param_2,long param_3,uint param_4,uint param_5,
                 uint param_6,int param_7,int param_8,long param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar17;
  undefined1 auVar16 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long *local_68;
  
  uVar17 = param_1._8_8_;
  auVar16._0_8_ = param_1._0_8_;
  uVar12 = (ulong)param_4;
  uVar1 = param_7 + param_4;
  iVar2 = param_8 + param_4;
  FUN_017ab5fc();
  auVar16._8_8_ = uVar17;
  lVar9 = FUN_017b45cc(auVar16);
  if ((param_5 < 200) || (param_9 == 0)) {
    if (param_6 - 2 < 2) {
      if (param_5 != 0) {
        iVar3 = -iVar2;
        if (param_6 == 2) {
          iVar3 = iVar2;
        }
        uVar15 = (ulong)(param_4 >> 5) * 0x10;
        lVar13 = param_3 + (ulong)(iVar2 * (param_5 - 1));
        if (param_6 != 3) {
          lVar13 = param_3;
        }
        uVar14 = 0;
        do {
          FUN_017b4a2c(param_2,lVar13,uVar12,lVar9);
          if ((ulong)(param_4 >> 5) != 0) {
            lVar10 = 0;
            uVar11 = uVar12;
            do {
              uVar11 = uVar11 - 0x10;
              auVar18 = NEON_rev64(*(undefined1 (*) [16])(lVar13 + uVar11),1);
              auVar16 = NEON_rev64(*(undefined1 (*) [16])(lVar13 + lVar10),1);
              auVar20 = NEON_ext(auVar18,auVar18,8,1);
              auVar19 = NEON_ext(auVar16,auVar16,8,1);
              ((undefined8 *)(lVar13 + lVar10))[1] = auVar18._0_8_;
              *(undefined8 *)(lVar13 + lVar10) = auVar20._0_8_;
              lVar10 = lVar10 + 0x10;
              ((undefined8 *)(lVar13 + uVar11))[1] = auVar16._0_8_;
              *(undefined8 *)(lVar13 + uVar11) = auVar19._0_8_;
            } while (uVar15 - lVar10 != 0);
          }
          lVar10 = ~uVar15 + uVar12;
          uVar11 = uVar15;
          if (uVar15 < param_4 >> 1) {
            do {
              uVar4 = *(undefined1 *)(lVar13 + uVar11);
              *(undefined1 *)(lVar13 + uVar11) = *(undefined1 *)(lVar13 + lVar10);
              uVar11 = uVar11 + 1;
              *(undefined1 *)(lVar13 + lVar10) = uVar4;
              lVar10 = lVar10 + -1;
            } while (param_4 >> 1 != uVar11);
          }
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + iVar3;
          param_2 = param_2 + (ulong)uVar1;
        } while (uVar14 != param_5);
      }
    }
    else if (param_6 < 2) {
      if ((param_8 == 0 && param_7 == 0) && param_6 == 0) {
        FUN_017b4a2c(param_2,param_3,param_5 * param_4,lVar9);
        return;
      }
      if (param_5 != 0) {
        iVar3 = -iVar2;
        if (param_6 == 0) {
          iVar3 = iVar2;
        }
        lVar13 = param_3 + (ulong)(iVar2 * (param_5 - 1));
        if (param_6 != 1) {
          lVar13 = param_3;
        }
        do {
          FUN_017b4a2c(param_2,lVar13,uVar12,lVar9);
          param_2 = param_2 + (ulong)uVar1;
          param_5 = param_5 - 1;
          lVar13 = lVar13 + iVar3;
        } while (param_5 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_3;
    *(uint *)(local_68 + 3) = param_4;
    *(uint *)((long)local_68 + 0x1c) = param_5;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_6;
    puVar8 = PTR_FUN_019a92a0;
    puVar5 = PTR_FUN_019a91c8;
    *(bool *)(local_68 + 8) = param_8 == 0 && param_7 == 0;
    local_68[9] = lVar9;
    local_68[10] = 0;
    puVar7 = PTR_FUN_019a91f0;
    puVar6 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar8;
    local_68[7] = (long)puVar5;
    *local_68 = (long)(puVar6 + 0x10);
    local_68[1] = param_2;
    local_68[0xc] = (long)puVar7;
    FUN_0185f6a8(param_9,&local_68,0,param_5,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 01798644  FUN_01798644  size=664

void FUN_01798644(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long *local_68;
  
  uVar11 = (ulong)param_3;
  iVar1 = param_7 + param_3;
  uVar2 = param_6 + (param_3 * 5 >> 2);
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar3 = -iVar1;
        if (param_5 == 2) {
          iVar3 = iVar1;
        }
        uVar14 = (ulong)(param_3 >> 5) * 0x10;
        lVar12 = param_2 + (ulong)(iVar1 * (param_4 - 1));
        if (param_5 != 3) {
          lVar12 = param_2;
        }
        uVar13 = 0;
        do {
          FUN_017b3d00(param_1,lVar12,uVar11,0);
          if ((ulong)(param_3 >> 5) != 0) {
            lVar9 = 0;
            uVar10 = uVar11;
            do {
              uVar10 = uVar10 - 0x10;
              auVar16 = NEON_rev64(*(undefined1 (*) [16])(lVar12 + uVar10),1);
              auVar15 = NEON_rev64(*(undefined1 (*) [16])(lVar12 + lVar9),1);
              auVar18 = NEON_ext(auVar16,auVar16,8,1);
              auVar17 = NEON_ext(auVar15,auVar15,8,1);
              ((undefined8 *)(lVar12 + lVar9))[1] = auVar16._0_8_;
              *(undefined8 *)(lVar12 + lVar9) = auVar18._0_8_;
              lVar9 = lVar9 + 0x10;
              ((undefined8 *)(lVar12 + uVar10))[1] = auVar15._0_8_;
              *(undefined8 *)(lVar12 + uVar10) = auVar17._0_8_;
            } while (uVar14 - lVar9 != 0);
          }
          lVar9 = ~uVar14 + uVar11;
          uVar10 = uVar14;
          if (uVar14 < param_3 >> 1) {
            do {
              uVar4 = *(undefined1 *)(lVar12 + uVar10);
              *(undefined1 *)(lVar12 + uVar10) = *(undefined1 *)(lVar12 + lVar9);
              uVar10 = uVar10 + 1;
              *(undefined1 *)(lVar12 + lVar9) = uVar4;
              lVar9 = lVar9 + -1;
            } while (param_3 >> 1 != uVar10);
          }
          uVar13 = uVar13 + 1;
          param_1 = param_1 + (ulong)uVar2;
          lVar12 = lVar12 + iVar3;
        } while (uVar13 != param_4);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_017b3d00(param_1,param_2,param_4 * param_3,0);
        return;
      }
      if (param_4 != 0) {
        iVar3 = -iVar1;
        if (param_5 == 0) {
          iVar3 = iVar1;
        }
        lVar12 = param_2 + (ulong)(iVar1 * (param_4 - 1));
        if (param_5 != 1) {
          lVar12 = param_2;
        }
        do {
          FUN_017b3d00(param_1,lVar12,uVar11,0);
          param_1 = param_1 + (ulong)uVar2;
          param_4 = param_4 - 1;
          lVar12 = lVar12 + iVar3;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar2;
    *(int *)((long)local_68 + 0x24) = iVar1;
    *(uint *)(local_68 + 5) = param_5;
    puVar8 = PTR_FUN_019a92a8;
    puVar5 = PTR_FUN_019a91c8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[9] = 0;
    local_68[10] = 0;
    puVar7 = PTR_FUN_019a91f0;
    puVar6 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar8;
    local_68[7] = (long)puVar5;
    *local_68 = (long)(puVar6 + 0x10);
    local_68[1] = param_1;
    local_68[0xc] = (long)puVar7;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


