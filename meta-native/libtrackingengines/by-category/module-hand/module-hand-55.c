// module-hand part 55 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017988dc  FUN_017988dc  [none]
//   01798ba0  FUN_01798ba0  [none]
//   01798bf8  FUN_01798bf8  [none]
//   01798c00  FUN_01798c00  [none]
//   01798f1c  FUN_01798f1c  [none]
//   01798f70  FUN_01798f70  [none]
//   01798fc4  FUN_01798fc4  [none]
//   01799024  FUN_01799024  [none]
//   017992ec  FUN_017992ec  [none]
//   01799414  FUN_01799414  [none]
//   017994b4  FUN_017994b4  [none]
//   01799618  FUN_01799618  [none]
//   017996b8  FUN_017996b8  [none]
//   01799814  FUN_01799814  [none]
//   01799978  FUN_01799978  [none]
//   01799ab4  FUN_01799ab4  [none]
//   01799bf0  FUN_01799bf0  [none]
//   01799c90  FUN_01799c90  [none]
//   01799d30  FUN_01799d30  [none]
//   01799e74  FUN_01799e74  [none]
//   01799fc0  FUN_01799fc0  [none]
//   0179a104  FUN_0179a104  [none]
//   0179a250  FUN_0179a250  [none]
//   0179a56c  FUN_0179a56c  [none]
//   0179a890  FUN_0179a890  [none]
//   0179a9cc  FUN_0179a9cc  [none]
//   0179abe8  FUN_0179abe8  [none]
//   0179af04  FUN_0179af04  [none]
//   0179b228  FUN_0179b228  [none]
//   0179b364  FUN_0179b364  [none]
//   0179b3d8  FUN_0179b3d8  [none]
//   0179b44c  FUN_0179b44c  [none]
//   0179b6fc  FUN_0179b6fc  [none]
//   0179b9a8  FUN_0179b9a8  [none]
//   0179b9b8  FUN_0179b9b8  [none]
//   0179bae0  FUN_0179bae0  [none]
//   0179bb80  FUN_0179bb80  [none]
//   0179bc20  FUN_0179bc20  [none]
//   0179bd5c  FUN_0179bd5c  [none]
//   0179be98  FUN_0179be98  [none]
//   0179bff4  FUN_0179bff4  [none]
//   0179c150  FUN_0179c150  [none]
//   0179c270  FUN_0179c270  [none]
//   0179c300  FUN_0179c300  [none]
//   0179c390  FUN_0179c390  [none]
//   0179c4e0  FUN_0179c4e0  [none]
//   0179c630  FUN_0179c630  [none]
//   0179c758  FUN_0179c758  [none]
//   0179c880  FUN_0179c880  [none]
//   0179cda0  FUN_0179cda0  [none]
//   0179cec0  FUN_0179cec0  [none]
//   0179cf50  FUN_0179cf50  [none]
//   0179d080  FUN_0179d080  [none]
//   0179d110  FUN_0179d110  [none]
//   0179d240  FUN_0179d240  [none]
//   0179d370  FUN_0179d370  [none]

// ==== 017988dc  FUN_017988dc  size=708

void FUN_017988dc(undefined1 param_1 [16],long param_2,long param_3,uint param_4,uint param_5,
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
  uVar1 = param_7 + (param_4 * 5 >> 2);
  iVar2 = param_8 + param_4;
  FUN_017a9258();
  auVar16._8_8_ = uVar17;
  lVar9 = FUN_017b38a0(auVar16);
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
          FUN_017b3d70(param_2,lVar13,uVar12,lVar9);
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
        FUN_017b3d70(param_2,param_3,param_5 * param_4,lVar9);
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
          FUN_017b3d70(param_2,lVar13,uVar12,lVar9);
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
    puVar8 = PTR_FUN_019a92b0;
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


// ==== 01798ba0  FUN_01798ba0  size=88

void FUN_01798ba0(void)

{
  FUN_017ab7ac();
  return;
}


// ==== 01798bf8  FUN_01798bf8  size=8

void FUN_01798bf8(void)

{
  FUN_01798c00();
  return;
}


// ==== 01798c00  FUN_01798c00  size=796

void FUN_01798c00(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  long *local_70;
  undefined2 local_64;
  undefined1 local_62;
  
  uVar18 = (ulong)param_3;
  uVar1 = param_6 + (param_3 * 5 >> 2);
  iVar2 = param_3 * 3 + param_7;
  if ((param_4 < 200) || (param_8 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 2) {
          iVar7 = iVar2;
        }
        uVar17 = (ulong)(param_3 >> 5);
        lVar16 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 3) {
          lVar16 = param_2;
        }
        uVar19 = 0;
        do {
          FUN_017b3fec(param_1,lVar16,uVar18,0);
          if (uVar17 != 0) {
            lVar13 = 0;
            lVar14 = uVar18 * 3;
            do {
              lVar14 = lVar14 + -0x30;
              puVar3 = (undefined1 *)(lVar16 + lVar13);
              auVar20[0] = *puVar3;
              auVar21[0] = puVar3[1];
              auVar22[0] = puVar3[2];
              auVar20[1] = puVar3[3];
              auVar21[1] = puVar3[4];
              auVar22[1] = puVar3[5];
              auVar20[2] = puVar3[6];
              auVar21[2] = puVar3[7];
              auVar22[2] = puVar3[8];
              auVar20[3] = puVar3[9];
              auVar21[3] = puVar3[10];
              auVar22[3] = puVar3[0xb];
              auVar20[4] = puVar3[0xc];
              auVar21[4] = puVar3[0xd];
              auVar22[4] = puVar3[0xe];
              auVar20[5] = puVar3[0xf];
              auVar21[5] = puVar3[0x10];
              auVar22[5] = puVar3[0x11];
              auVar20[6] = puVar3[0x12];
              auVar21[6] = puVar3[0x13];
              auVar22[6] = puVar3[0x14];
              auVar20[7] = puVar3[0x15];
              auVar21[7] = puVar3[0x16];
              auVar22[7] = puVar3[0x17];
              auVar20[8] = puVar3[0x18];
              auVar21[8] = puVar3[0x19];
              auVar22[8] = puVar3[0x1a];
              auVar20[9] = puVar3[0x1b];
              auVar21[9] = puVar3[0x1c];
              auVar22[9] = puVar3[0x1d];
              auVar20[10] = puVar3[0x1e];
              auVar21[10] = puVar3[0x1f];
              auVar22[10] = puVar3[0x20];
              auVar20[0xb] = puVar3[0x21];
              auVar21[0xb] = puVar3[0x22];
              auVar22[0xb] = puVar3[0x23];
              auVar20[0xc] = puVar3[0x24];
              auVar21[0xc] = puVar3[0x25];
              auVar22[0xc] = puVar3[0x26];
              auVar20[0xd] = puVar3[0x27];
              auVar21[0xd] = puVar3[0x28];
              auVar22[0xd] = puVar3[0x29];
              auVar20[0xe] = puVar3[0x2a];
              auVar21[0xe] = puVar3[0x2b];
              auVar22[0xe] = puVar3[0x2c];
              auVar20[0xf] = puVar3[0x2d];
              auVar21[0xf] = puVar3[0x2e];
              auVar22[0xf] = puVar3[0x2f];
              puVar4 = (undefined1 *)(lVar16 + lVar14);
              auVar23[0] = *puVar4;
              auVar24[0] = puVar4[1];
              auVar25[0] = puVar4[2];
              auVar23[1] = puVar4[3];
              auVar24[1] = puVar4[4];
              auVar25[1] = puVar4[5];
              auVar23[2] = puVar4[6];
              auVar24[2] = puVar4[7];
              auVar25[2] = puVar4[8];
              auVar23[3] = puVar4[9];
              auVar24[3] = puVar4[10];
              auVar25[3] = puVar4[0xb];
              auVar23[4] = puVar4[0xc];
              auVar24[4] = puVar4[0xd];
              auVar25[4] = puVar4[0xe];
              auVar23[5] = puVar4[0xf];
              auVar24[5] = puVar4[0x10];
              auVar25[5] = puVar4[0x11];
              auVar23[6] = puVar4[0x12];
              auVar24[6] = puVar4[0x13];
              auVar25[6] = puVar4[0x14];
              auVar23[7] = puVar4[0x15];
              auVar24[7] = puVar4[0x16];
              auVar25[7] = puVar4[0x17];
              auVar23[8] = puVar4[0x18];
              auVar24[8] = puVar4[0x19];
              auVar25[8] = puVar4[0x1a];
              auVar23[9] = puVar4[0x1b];
              auVar24[9] = puVar4[0x1c];
              auVar25[9] = puVar4[0x1d];
              auVar23[10] = puVar4[0x1e];
              auVar24[10] = puVar4[0x1f];
              auVar25[10] = puVar4[0x20];
              auVar23[0xb] = puVar4[0x21];
              auVar24[0xb] = puVar4[0x22];
              auVar25[0xb] = puVar4[0x23];
              auVar23[0xc] = puVar4[0x24];
              auVar24[0xc] = puVar4[0x25];
              auVar25[0xc] = puVar4[0x26];
              auVar23[0xd] = puVar4[0x27];
              auVar24[0xd] = puVar4[0x28];
              auVar25[0xd] = puVar4[0x29];
              auVar23[0xe] = puVar4[0x2a];
              auVar24[0xe] = puVar4[0x2b];
              auVar25[0xe] = puVar4[0x2c];
              auVar23[0xf] = puVar4[0x2d];
              auVar24[0xf] = puVar4[0x2e];
              auVar25[0xf] = puVar4[0x2f];
              lVar13 = lVar13 + 0x30;
              auVar26 = NEON_rev64(auVar20,1);
              auVar28 = NEON_rev64(auVar21,1);
              auVar20 = NEON_rev64(auVar22,1);
              auVar21 = NEON_rev64(auVar23,1);
              auVar29 = NEON_ext(auVar26,auVar26,8,1);
              auVar22 = NEON_rev64(auVar24,1);
              auVar23 = NEON_rev64(auVar25,1);
              auVar24 = NEON_ext(auVar21,auVar21,8,1);
              auVar30 = NEON_ext(auVar28,auVar28,8,1);
              auVar25 = NEON_ext(auVar22,auVar22,8,1);
              auVar31 = NEON_ext(auVar20,auVar20,8,1);
              auVar27 = NEON_ext(auVar23,auVar23,8,1);
              *puVar3 = auVar24[0];
              puVar3[1] = auVar25[0];
              puVar3[2] = auVar27[0];
              puVar3[3] = auVar24[1];
              puVar3[4] = auVar25[1];
              puVar3[5] = auVar27[1];
              puVar3[6] = auVar24[2];
              puVar3[7] = auVar25[2];
              puVar3[8] = auVar27[2];
              puVar3[9] = auVar24[3];
              puVar3[10] = auVar25[3];
              puVar3[0xb] = auVar27[3];
              puVar3[0xc] = auVar24[4];
              puVar3[0xd] = auVar25[4];
              puVar3[0xe] = auVar27[4];
              puVar3[0xf] = auVar24[5];
              puVar3[0x10] = auVar25[5];
              puVar3[0x11] = auVar27[5];
              puVar3[0x12] = auVar24[6];
              puVar3[0x13] = auVar25[6];
              puVar3[0x14] = auVar27[6];
              puVar3[0x15] = auVar24[7];
              puVar3[0x16] = auVar25[7];
              puVar3[0x17] = auVar27[7];
              puVar3[0x18] = auVar21[0];
              puVar3[0x19] = auVar22[0];
              puVar3[0x1a] = auVar23[0];
              puVar3[0x1b] = auVar21[1];
              puVar3[0x1c] = auVar22[1];
              puVar3[0x1d] = auVar23[1];
              puVar3[0x1e] = auVar21[2];
              puVar3[0x1f] = auVar22[2];
              puVar3[0x20] = auVar23[2];
              puVar3[0x21] = auVar21[3];
              puVar3[0x22] = auVar22[3];
              puVar3[0x23] = auVar23[3];
              puVar3[0x24] = auVar21[4];
              puVar3[0x25] = auVar22[4];
              puVar3[0x26] = auVar23[4];
              puVar3[0x27] = auVar21[5];
              puVar3[0x28] = auVar22[5];
              puVar3[0x29] = auVar23[5];
              puVar3[0x2a] = auVar21[6];
              puVar3[0x2b] = auVar22[6];
              puVar3[0x2c] = auVar23[6];
              puVar3[0x2d] = auVar21[7];
              puVar3[0x2e] = auVar22[7];
              puVar3[0x2f] = auVar23[7];
              *puVar4 = auVar29[0];
              puVar4[1] = auVar30[0];
              puVar4[2] = auVar31[0];
              puVar4[3] = auVar29[1];
              puVar4[4] = auVar30[1];
              puVar4[5] = auVar31[1];
              puVar4[6] = auVar29[2];
              puVar4[7] = auVar30[2];
              puVar4[8] = auVar31[2];
              puVar4[9] = auVar29[3];
              puVar4[10] = auVar30[3];
              puVar4[0xb] = auVar31[3];
              puVar4[0xc] = auVar29[4];
              puVar4[0xd] = auVar30[4];
              puVar4[0xe] = auVar31[4];
              puVar4[0xf] = auVar29[5];
              puVar4[0x10] = auVar30[5];
              puVar4[0x11] = auVar31[5];
              puVar4[0x12] = auVar29[6];
              puVar4[0x13] = auVar30[6];
              puVar4[0x14] = auVar31[6];
              puVar4[0x15] = auVar29[7];
              puVar4[0x16] = auVar30[7];
              puVar4[0x17] = auVar31[7];
              puVar4[0x18] = auVar26[0];
              puVar4[0x19] = auVar28[0];
              puVar4[0x1a] = auVar20[0];
              puVar4[0x1b] = auVar26[1];
              puVar4[0x1c] = auVar28[1];
              puVar4[0x1d] = auVar20[1];
              puVar4[0x1e] = auVar26[2];
              puVar4[0x1f] = auVar28[2];
              puVar4[0x20] = auVar20[2];
              puVar4[0x21] = auVar26[3];
              puVar4[0x22] = auVar28[3];
              puVar4[0x23] = auVar20[3];
              puVar4[0x24] = auVar26[4];
              puVar4[0x25] = auVar28[4];
              puVar4[0x26] = auVar20[4];
              puVar4[0x27] = auVar26[5];
              puVar4[0x28] = auVar28[5];
              puVar4[0x29] = auVar20[5];
              puVar4[0x2a] = auVar26[6];
              puVar4[0x2b] = auVar28[6];
              puVar4[0x2c] = auVar20[6];
              puVar4[0x2d] = auVar26[7];
              puVar4[0x2e] = auVar28[7];
              puVar4[0x2f] = auVar20[7];
            } while (uVar17 * 0x30 - lVar13 != 0);
          }
          lVar13 = uVar17 * 0x30;
          lVar15 = (ulong)(param_3 >> 1) + uVar17 * -0x10;
          lVar14 = uVar18 * 3 + uVar17 * -0x30;
          if (uVar17 * 0x10 < (ulong)(param_3 >> 1)) {
            do {
              lVar14 = lVar14 + -3;
              puVar5 = (undefined2 *)(lVar16 + lVar13);
              local_62 = *(undefined1 *)(puVar5 + 1);
              local_64 = *puVar5;
              puVar6 = (undefined2 *)(lVar16 + lVar14);
              lVar15 = lVar15 + -1;
              uVar8 = *puVar6;
              lVar13 = lVar13 + 3;
              *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar6 + 1);
              *puVar5 = uVar8;
              *(undefined1 *)(puVar6 + 1) = local_62;
              *puVar6 = local_64;
            } while (lVar15 != 0);
          }
          uVar19 = uVar19 + 1;
          param_1 = param_1 + (ulong)uVar1;
          lVar16 = lVar16 + iVar7;
        } while (uVar19 != param_4);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_017b3fec(param_1,param_2,param_4 * param_3,0);
        return;
      }
      if (param_4 != 0) {
        iVar7 = -iVar2;
        if (param_5 == 0) {
          iVar7 = iVar2;
        }
        lVar16 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_5 != 1) {
          lVar16 = param_2;
        }
        do {
          FUN_017b3fec(param_1,lVar16,uVar18,0);
          param_1 = param_1 + (ulong)uVar1;
          param_4 = param_4 - 1;
          lVar16 = lVar16 + iVar7;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_70 = (long *)FUN_0068b3fc(0x68);
    local_70[2] = param_2;
    *(uint *)(local_70 + 3) = param_3;
    *(uint *)((long)local_70 + 0x1c) = param_4;
    *(uint *)(local_70 + 4) = uVar1;
    *(int *)((long)local_70 + 0x24) = iVar2;
    *(uint *)(local_70 + 5) = param_5;
    puVar12 = PTR_FUN_019a92c8;
    puVar9 = PTR_FUN_019a91e0;
    *(bool *)(local_70 + 8) = param_7 == 0 && param_6 == 0;
    local_70[9] = 0;
    local_70[10] = 0;
    puVar11 = PTR_FUN_019a91f0;
    puVar10 = PTR_DAT_019a91e8;
    local_70[6] = (long)puVar12;
    local_70[7] = (long)puVar9;
    *local_70 = (long)(puVar10 + 0x10);
    local_70[1] = param_1;
    local_70[0xc] = (long)puVar11;
    FUN_0185f6a8(param_8,&local_70,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_70 != (long *)0x0) {
      (**(code **)(*local_70 + 8))();
    }
  }
  return;
}


// ==== 01798f1c  FUN_01798f1c  size=84

void FUN_01798f1c(void)

{
  FUN_017a6740();
  return;
}


// ==== 01798f70  FUN_01798f70  size=84

void FUN_01798f70(void)

{
  FUN_017aba74();
  return;
}


// ==== 01798fc4  FUN_01798fc4  size=84

void FUN_01798fc4(void)

{
  FUN_017abc94();
  return;
}


// ==== 01799024  FUN_01799024  size=712

void FUN_01799024(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong param_7,uint param_8,undefined4 param_9,int param_10,int param_11,
                 int param_12,int param_13,int param_14,int param_15,long param_16)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long *local_68;
  
  uVar6 = param_7 >> 1 & 0x7fffffff;
  iVar5 = (int)param_7;
  if ((param_8 < 0xc9) || (param_16 == 0)) {
    FUN_01791328(param_1,param_4,param_7 & 0xffffffff,param_8,param_9,PTR_FUN_019a92d8,
                 param_7 & 0xffffffff,param_10 + iVar5,param_13 + iVar5,0,param_8);
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x58);
    local_68[2] = param_4;
    *(int *)(local_68 + 3) = iVar5;
    *(uint *)((long)local_68 + 0x1c) = param_8;
    *(undefined4 *)(local_68 + 4) = param_9;
    puVar4 = PTR_FUN_019a92d8;
    *(int *)(local_68 + 6) = iVar5;
    *(int *)((long)local_68 + 0x34) = param_10 + iVar5;
    *(undefined4 *)((long)local_68 + 0x3c) = 0;
    *(undefined4 *)(local_68 + 8) = 0;
    *(int *)(local_68 + 7) = param_13 + iVar5;
    puVar3 = PTR_FUN_019a9220;
    puVar2 = PTR_DAT_019a9218;
    local_68[5] = (long)puVar4;
    *local_68 = (long)(puVar2 + 0x10);
    local_68[1] = param_1;
    local_68[10] = (long)puVar3;
    FUN_0185f6a8(param_16,&local_68,0,param_8,9,10,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  puVar2 = PTR_FUN_019a92d8;
  uVar1 = param_8 >> 1;
  iVar5 = (int)uVar6;
  if ((param_8 < 0x192) || (param_16 == 0)) {
    FUN_01791328(param_2,param_5,uVar6,uVar1,param_9,PTR_FUN_019a92d8,uVar6,iVar5 + param_11,
                 iVar5 + param_14,0,uVar1);
    FUN_01791328(param_3,param_6,uVar6,uVar1,param_9,puVar2,uVar6,iVar5 + param_12,iVar5 + param_15,
                 0,uVar1);
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x58);
    *(int *)(local_68 + 3) = iVar5;
    *(uint *)((long)local_68 + 0x1c) = uVar1;
    *(undefined4 *)(local_68 + 4) = param_9;
    local_68[2] = param_5;
    puVar4 = PTR_FUN_019a92d8;
    *(int *)(local_68 + 6) = iVar5;
    *(int *)((long)local_68 + 0x34) = iVar5 + param_11;
    *(undefined4 *)((long)local_68 + 0x3c) = 0;
    *(undefined4 *)(local_68 + 8) = 0;
    *(int *)(local_68 + 7) = iVar5 + param_14;
    puVar3 = PTR_FUN_019a9220;
    puVar2 = PTR_DAT_019a9218;
    local_68[5] = (long)puVar4;
    local_68[10] = (long)puVar3;
    *local_68 = (long)(puVar2 + 0x10);
    local_68[1] = param_2;
    FUN_0185f6a8(param_16,&local_68,0,uVar1,9,10,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
    local_68 = (long *)FUN_0068b3fc(0x58);
    *(int *)(local_68 + 3) = iVar5;
    *(uint *)((long)local_68 + 0x1c) = uVar1;
    *(undefined4 *)(local_68 + 4) = param_9;
    local_68[5] = (long)puVar4;
    *(int *)(local_68 + 6) = iVar5;
    *(int *)((long)local_68 + 0x34) = iVar5 + param_12;
    *(undefined4 *)((long)local_68 + 0x3c) = 0;
    *(undefined4 *)(local_68 + 8) = 0;
    *(int *)(local_68 + 7) = iVar5 + param_15;
    local_68[1] = param_3;
    local_68[2] = param_6;
    *local_68 = (long)(puVar2 + 0x10);
    local_68[10] = (long)puVar3;
    FUN_0185f6a8(param_16,&local_68,0,uVar1,9,10,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 017992ec  FUN_017992ec  size=296

void FUN_017992ec(long param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5,
                 uint param_6,undefined4 param_7,int param_8,undefined8 param_9,undefined8 param_10,
                 int param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *local_48;
  
  if ((200 < param_6) && (param_12 != 0)) {
    local_48 = (long *)FUN_0068b3fc(0x58);
    local_48[2] = param_4;
    *(int *)(local_48 + 3) = param_5;
    *(uint *)((long)local_48 + 0x1c) = param_6;
    *(undefined4 *)(local_48 + 4) = param_7;
    puVar3 = PTR_FUN_019a92d8;
    *(int *)(local_48 + 6) = param_5;
    *(int *)((long)local_48 + 0x34) = param_8 + param_5;
    *(undefined4 *)((long)local_48 + 0x3c) = 0;
    *(undefined4 *)(local_48 + 8) = 0;
    *(int *)(local_48 + 7) = param_11 + param_5;
    puVar2 = PTR_FUN_019a9220;
    puVar1 = PTR_DAT_019a9218;
    local_48[5] = (long)puVar3;
    *local_48 = (long)(puVar1 + 0x10);
    local_48[1] = param_1;
    local_48[10] = (long)puVar2;
    FUN_0185f6a8(param_12,&local_48,0,param_6,9,10,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    return;
  }
  FUN_01791328(param_1,param_4,param_5,param_6,param_7,PTR_FUN_019a92d8,param_5,param_8 + param_5);
  return;
}


// ==== 01799414  FUN_01799414  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799414(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined8 param_12)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_5) && (1 < param_6)) && (((param_6 | param_5) & 1) == 0)) {
    uStack_38 = _UNK_00412ee8;
    local_40 = _DAT_00412ee0;
    uStack_28 = _UNK_00413738;
    uStack_30 = _DAT_00413730;
    uStack_4c = param_9;
    local_48 = param_10;
    uStack_44 = param_11;
    uStack_18 = _UNK_00410778;
    local_20 = _DAT_00410770;
    local_68 = param_1;
    uStack_60 = param_2;
    local_58 = param_3;
    local_50 = param_8;
    uStack_8 = param_4;
    FUN_017a82ec(&local_68,&uStack_8,param_5,param_6,param_7,2,PTR_FUN_019a92e0,&local_50,param_12);
  }
  return;
}


// ==== 017994b4  FUN_017994b4  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017994b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,byte param_12,long param_13)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  uint local_3c;
  undefined8 local_38;
  long *local_28;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_64 = _UNK_00410788;
      local_6c = _DAT_00410780;
      uStack_54 = _UNK_00412188;
      local_5c = _DAT_00412180;
      uStack_78 = param_9;
      local_74 = param_10;
      uStack_70 = param_11;
      uStack_44 = _UNK_004160c8;
      local_4c = _DAT_004160c0;
      local_3c = (uint)param_12;
      local_98 = param_1;
      uStack_90 = param_2;
      local_88 = param_3;
      local_7c = param_8;
      local_38 = param_4;
      if ((param_6 < 200) || (param_13 == 0)) {
        uVar3 = 0;
        do {
          FUN_017a0aac(&local_98,&local_38,uVar3,param_5,param_6,param_7,&local_7c);
          uVar3 = uVar3 + 1;
        } while (param_6 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_5;
        *(uint *)((long)local_28 + 0x1c) = param_6;
        puVar2 = PTR_FUN_019a92e8;
        local_28[2] = (long)&local_38;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_7;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_7c;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_98;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_13,&local_28,0,param_6,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01799618  FUN_01799618  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799618(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined8 param_12)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_5) && (1 < param_6)) && (((param_6 | param_5) & 1) == 0)) {
    uStack_38 = _UNK_00413c28;
    local_40 = _DAT_00413c20;
    uStack_28 = _UNK_00412198;
    uStack_30 = _DAT_00412190;
    uStack_4c = param_9;
    local_48 = param_10;
    uStack_44 = param_11;
    uStack_18 = _UNK_00413318;
    local_20 = _DAT_00413310;
    local_68 = param_1;
    uStack_60 = param_2;
    local_58 = param_3;
    local_50 = param_8;
    uStack_8 = param_4;
    FUN_017a82ec(&local_68,&uStack_8,param_5,param_6,param_7,2,PTR_FUN_019a92e0,&local_50,param_12);
  }
  return;
}


// ==== 017996b8  FUN_017996b8  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017996b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_68 = _UNK_004144b8;
      local_70 = _DAT_004144b0;
      uStack_58 = _UNK_0040ea98;
      uStack_60 = _DAT_0040ea90;
      uStack_7c = param_9;
      local_78 = param_10;
      uStack_74 = param_11;
      uStack_48 = _UNK_0040f848;
      local_50 = _DAT_0040f840;
      local_98 = param_1;
      uStack_90 = param_2;
      local_88 = param_3;
      local_80 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_017a0ec8(&local_98,&local_40,uVar4,param_5,param_6,param_7,&local_80);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a92f0;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_80;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_98;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01799814  FUN_01799814  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799814(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,byte param_12,long param_13)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  uint local_3c;
  undefined8 local_38;
  long *local_28;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_64 = _UNK_004144b8;
      local_6c = _DAT_004144b0;
      uStack_54 = _UNK_0040ea98;
      local_5c = _DAT_0040ea90;
      uStack_78 = param_9;
      local_74 = param_10;
      uStack_70 = param_11;
      uStack_44 = _UNK_0040f848;
      local_4c = _DAT_0040f840;
      local_3c = (uint)param_12;
      local_98 = param_1;
      uStack_90 = param_2;
      local_88 = param_3;
      local_7c = param_8;
      local_38 = param_4;
      if ((param_6 < 200) || (param_13 == 0)) {
        uVar3 = 0;
        do {
          FUN_017a0aac(&local_98,&local_38,uVar3,param_5,param_6,param_7,&local_7c);
          uVar3 = uVar3 + 1;
        } while (param_6 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_5;
        *(uint *)((long)local_28 + 0x1c) = param_6;
        puVar2 = PTR_FUN_019a92e8;
        local_28[2] = (long)&local_38;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_7;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_7c;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_98;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_13,&local_28,0,param_6,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01799978  FUN_01799978  size=316

void FUN_01799978(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_4c = param_9;
      local_48 = param_10;
      uStack_44 = param_11;
      local_68 = param_1;
      uStack_60 = param_2;
      local_58 = param_3;
      local_50 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_01791f9c(&local_68,&local_40,uVar4,param_5,param_6,param_7,&local_50);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a92f8;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_50;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_68;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01799ab4  FUN_01799ab4  size=316

void FUN_01799ab4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_4c = param_9;
      local_48 = param_10;
      uStack_44 = param_11;
      local_68 = param_1;
      uStack_60 = param_2;
      local_58 = param_3;
      local_50 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_017922e4(&local_68,&local_40,uVar4,param_5,param_6,param_7,&local_50);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a9300;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_50;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_68;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 01799bf0  FUN_01799bf0  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799bf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined8 param_12)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_5) && (1 < param_6)) && (((param_6 | param_5) & 1) == 0)) {
    uStack_38 = _UNK_00413c38;
    local_40 = _DAT_00413c30;
    uStack_28 = _UNK_00414d88;
    uStack_30 = _DAT_00414d80;
    uStack_4c = param_9;
    local_48 = param_10;
    uStack_44 = param_11;
    uStack_18 = _UNK_004148c8;
    local_20 = _DAT_004148c0;
    local_68 = param_1;
    uStack_60 = param_2;
    local_58 = param_3;
    local_50 = param_8;
    uStack_8 = param_4;
    FUN_017a82ec(&local_68,&uStack_8,param_5,param_6,param_7,2,PTR_FUN_019a92f0,&local_50,param_12);
  }
  return;
}


// ==== 01799c90  FUN_01799c90  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799c90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined8 param_12)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_5) && (1 < param_6)) && (((param_6 | param_5) & 1) == 0)) {
    uStack_38 = _UNK_0040eec8;
    local_40 = _DAT_0040eec0;
    uStack_28 = _UNK_0040f858;
    uStack_30 = _DAT_0040f850;
    uStack_4c = param_9;
    local_48 = param_10;
    uStack_44 = param_11;
    uStack_18 = _UNK_004164f8;
    local_20 = _DAT_004164f0;
    local_68 = param_1;
    uStack_60 = param_2;
    local_58 = param_3;
    local_50 = param_8;
    uStack_8 = param_4;
    FUN_017a82ec(&local_68,&uStack_8,param_5,param_6,param_7,2,PTR_FUN_019a92f0,&local_50,param_12);
  }
  return;
}


// ==== 01799d30  FUN_01799d30  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799d30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long *local_28;
  
  uStack_60 = _UNK_00410788;
  local_68 = _DAT_00410780;
  uStack_50 = _UNK_00412188;
  local_58 = _DAT_00412180;
  uStack_74 = param_9;
  local_70 = param_10;
  uStack_6c = param_11;
  uStack_40 = _UNK_004160c8;
  local_48 = _DAT_004160c0;
  local_90 = param_1;
  uStack_88 = param_2;
  local_80 = param_3;
  local_78 = param_8;
  local_38 = param_4;
  if ((param_6 < 200) || (param_12 == 0)) {
    if (param_6 != 0) {
      uVar3 = 0;
      do {
        FUN_0179fae0(&local_90,&local_38,uVar3,param_5,param_6,param_7,&local_78);
        uVar3 = uVar3 + 1;
      } while (param_6 != uVar3);
    }
  }
  else {
    local_28 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_28 + 3) = param_5;
    *(uint *)((long)local_28 + 0x1c) = param_6;
    puVar2 = PTR_FUN_019a9308;
    local_28[2] = (long)&local_38;
    local_28[7] = 0;
    *(undefined4 *)(local_28 + 4) = param_7;
    *(undefined4 *)((long)local_28 + 0x24) = 1;
    puVar1 = PTR_DAT_019a9250;
    local_28[5] = (long)puVar2;
    local_28[6] = (long)&local_78;
    puVar2 = PTR_FUN_019a9258;
    *local_28 = (long)(puVar1 + 0x10);
    local_28[1] = (long)&local_90;
    local_28[10] = (long)puVar2;
    FUN_0185f6a8(param_12,&local_28,0,param_6,8,9,0x14,0xffffffff);
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
  return;
}


// ==== 01799e74  FUN_01799e74  size=332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,byte param_12,
                 long param_13)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  uint local_3c;
  undefined8 local_38;
  long *local_28;
  
  uStack_64 = _UNK_00410788;
  local_6c = _DAT_00410780;
  uStack_54 = _UNK_00412188;
  local_5c = _DAT_00412180;
  uStack_78 = param_9;
  local_74 = param_10;
  uStack_70 = param_11;
  local_3c = (uint)param_12;
  uStack_44 = _UNK_004160c8;
  local_4c = _DAT_004160c0;
  local_98 = param_1;
  uStack_90 = param_2;
  local_88 = param_3;
  local_7c = param_8;
  local_38 = param_4;
  if ((param_6 < 200) || (param_13 == 0)) {
    if (param_6 != 0) {
      uVar3 = 0;
      do {
        FUN_017a0258(&local_98,&local_38,uVar3,param_5,param_6,param_7,&local_7c);
        uVar3 = uVar3 + 1;
      } while (param_6 != uVar3);
    }
  }
  else {
    local_28 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_28 + 3) = param_5;
    *(uint *)((long)local_28 + 0x1c) = param_6;
    puVar2 = PTR_FUN_019a9310;
    local_28[2] = (long)&local_38;
    local_28[7] = 0;
    *(undefined4 *)(local_28 + 4) = param_7;
    *(undefined4 *)((long)local_28 + 0x24) = 1;
    puVar1 = PTR_DAT_019a9250;
    local_28[5] = (long)puVar2;
    local_28[6] = (long)&local_7c;
    puVar2 = PTR_FUN_019a9258;
    *local_28 = (long)(puVar1 + 0x10);
    local_28[1] = (long)&local_98;
    local_28[10] = (long)puVar2;
    FUN_0185f6a8(param_13,&local_28,0,param_6,8,9,0x14,0xffffffff);
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
  return;
}


// ==== 01799fc0  FUN_01799fc0  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01799fc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long *local_28;
  
  uStack_60 = _UNK_004144b8;
  local_68 = _DAT_004144b0;
  uStack_50 = _UNK_0040ea98;
  local_58 = _DAT_0040ea90;
  uStack_74 = param_9;
  local_70 = param_10;
  uStack_6c = param_11;
  uStack_40 = _UNK_0040f848;
  local_48 = _DAT_0040f840;
  local_90 = param_1;
  uStack_88 = param_2;
  local_80 = param_3;
  local_78 = param_8;
  local_38 = param_4;
  if ((param_6 < 200) || (param_12 == 0)) {
    if (param_6 != 0) {
      uVar3 = 0;
      do {
        FUN_0179fae0(&local_90,&local_38,uVar3,param_5,param_6,param_7,&local_78);
        uVar3 = uVar3 + 1;
      } while (param_6 != uVar3);
    }
  }
  else {
    local_28 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_28 + 3) = param_5;
    *(uint *)((long)local_28 + 0x1c) = param_6;
    puVar2 = PTR_FUN_019a9308;
    local_28[2] = (long)&local_38;
    local_28[7] = 0;
    *(undefined4 *)(local_28 + 4) = param_7;
    *(undefined4 *)((long)local_28 + 0x24) = 1;
    puVar1 = PTR_DAT_019a9250;
    local_28[5] = (long)puVar2;
    local_28[6] = (long)&local_78;
    puVar2 = PTR_FUN_019a9258;
    *local_28 = (long)(puVar1 + 0x10);
    local_28[1] = (long)&local_90;
    local_28[10] = (long)puVar2;
    FUN_0185f6a8(param_12,&local_28,0,param_6,8,9,0x14,0xffffffff);
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
  return;
}


// ==== 0179a104  FUN_0179a104  size=332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179a104(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,byte param_12,
                 long param_13)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  uint local_3c;
  undefined8 local_38;
  long *local_28;
  
  uStack_64 = _UNK_004144b8;
  local_6c = _DAT_004144b0;
  uStack_54 = _UNK_0040ea98;
  local_5c = _DAT_0040ea90;
  uStack_78 = param_9;
  local_74 = param_10;
  uStack_70 = param_11;
  local_3c = (uint)param_12;
  uStack_44 = _UNK_0040f848;
  local_4c = _DAT_0040f840;
  local_98 = param_1;
  uStack_90 = param_2;
  local_88 = param_3;
  local_7c = param_8;
  local_38 = param_4;
  if ((param_6 < 200) || (param_13 == 0)) {
    if (param_6 != 0) {
      uVar3 = 0;
      do {
        FUN_017a0258(&local_98,&local_38,uVar3,param_5,param_6,param_7,&local_7c);
        uVar3 = uVar3 + 1;
      } while (param_6 != uVar3);
    }
  }
  else {
    local_28 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_28 + 3) = param_5;
    *(uint *)((long)local_28 + 0x1c) = param_6;
    puVar2 = PTR_FUN_019a9310;
    local_28[2] = (long)&local_38;
    local_28[7] = 0;
    *(undefined4 *)(local_28 + 4) = param_7;
    *(undefined4 *)((long)local_28 + 0x24) = 1;
    puVar1 = PTR_DAT_019a9250;
    local_28[5] = (long)puVar2;
    local_28[6] = (long)&local_7c;
    puVar2 = PTR_FUN_019a9258;
    *local_28 = (long)(puVar1 + 0x10);
    local_28[1] = (long)&local_98;
    local_28[10] = (long)puVar2;
    FUN_0185f6a8(param_13,&local_28,0,param_6,8,9,0x14,0xffffffff);
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
  return;
}


// ==== 0179a250  FUN_0179a250  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179a250(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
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
  
  uStack_98 = _UNK_004ea310;
  local_a0 = _DAT_004ea308;
  uStack_88 = DAT_004ea318._8_8_;
  uStack_90 = (undefined8)DAT_004ea318;
  uVar20 = (ulong)param_3;
  uVar1 = param_3 * 3 + param_6;
  iVar2 = param_3 * 3 + param_7;
  uStack_78 = DAT_004ea328._8_8_;
  local_80 = (undefined8)DAT_004ea328;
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
        FUN_0178f6ec(param_1,param_2,param_4 * param_3,&local_a0);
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
    puVar14 = PTR_FUN_019a9318;
    puVar11 = PTR_FUN_019a91e0;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar13 = PTR_FUN_019a91f0;
    puVar12 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar14;
    local_68[7] = (long)puVar11;
    local_68[9] = (long)&local_a0;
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


// ==== 0179a56c  FUN_0179a56c  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179a56c(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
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
  
  uStack_98 = _UNK_004ea340;
  local_a0 = _DAT_004ea338;
  uStack_88 = DAT_004ea348._8_8_;
  uStack_90 = (undefined8)DAT_004ea348;
  uVar20 = (ulong)param_3;
  uVar1 = param_3 * 3 + param_6;
  iVar2 = param_3 * 3 + param_7;
  uStack_78 = DAT_004ea358._8_8_;
  local_80 = (undefined8)DAT_004ea358;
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
        FUN_0178f6ec(param_1,param_2,param_4 * param_3,&local_a0);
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
    puVar14 = PTR_FUN_019a9318;
    puVar11 = PTR_FUN_019a91e0;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar13 = PTR_FUN_019a91f0;
    puVar12 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar14;
    local_68[7] = (long)puVar11;
    local_68[9] = (long)&local_a0;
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


// ==== 0179a890  FUN_0179a890  size=316

void FUN_0179a890(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_4c = param_9;
      local_48 = param_10;
      uStack_44 = param_11;
      local_68 = param_2;
      uStack_60 = param_3;
      local_58 = param_4;
      local_50 = param_8;
      local_40 = param_1;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179262c(&local_40,&local_68,uVar4,param_5,param_6,param_7,&local_50);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a9320;
        local_38[7] = 0;
        local_38[2] = (long)&local_68;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_50;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_40;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179a9cc  FUN_0179a9cc  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179a9cc(long param_1,long param_2,int param_3,uint param_4,uint param_5,int param_6,
                 int param_7,uint param_8,long param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_60;
  long *local_58;
  
  uStack_88 = _UNK_00410c18;
  local_90 = _DAT_00410c10;
  uStack_78 = _UNK_00415258;
  uStack_80 = _DAT_00415250;
  iVar1 = param_7 + param_3 * 4;
  local_60 = param_8 & 0xff;
  uVar2 = param_3 * 3 + param_6;
  uStack_68 = _UNK_004114b8;
  local_70 = _DAT_004114b0;
  if ((param_4 < 200) || (param_9 == 0)) {
    if (param_5 - 2 < 2) {
      if (param_4 != 0) {
        iVar3 = -iVar1;
        if (param_5 == 2) {
          iVar3 = iVar1;
        }
        lVar8 = param_2 + (ulong)(iVar1 * (param_4 - 1));
        if (param_5 != 3) {
          lVar8 = param_2;
        }
        do {
          FUN_01790000(param_1,lVar8,param_3,&local_90);
          FUN_017a09d0(lVar8,param_3);
          param_1 = param_1 + (ulong)uVar2;
          param_4 = param_4 - 1;
          lVar8 = lVar8 + iVar3;
        } while (param_4 != 0);
      }
    }
    else if (param_5 < 2) {
      if ((param_7 == 0 && param_6 == 0) && param_5 == 0) {
        FUN_01790000(param_1,param_2,param_4 * param_3,&local_90);
      }
      else if (param_4 != 0) {
        iVar3 = -iVar1;
        if (param_5 == 0) {
          iVar3 = iVar1;
        }
        lVar8 = param_2 + (ulong)(iVar1 * (param_4 - 1));
        if (param_5 != 1) {
          lVar8 = param_2;
        }
        do {
          FUN_01790000(param_1,lVar8,param_3,&local_90);
          param_1 = param_1 + (ulong)uVar2;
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
    *(uint *)(local_58 + 4) = uVar2;
    *(int *)((long)local_58 + 0x24) = iVar1;
    *(uint *)(local_58 + 5) = param_5;
    puVar7 = PTR_FUN_019a9328;
    puVar4 = PTR_FUN_019a91b8;
    *(bool *)(local_58 + 8) = param_7 == 0 && param_6 == 0;
    local_58[10] = 0;
    puVar6 = PTR_FUN_019a91f0;
    puVar5 = PTR_DAT_019a91e8;
    local_58[6] = (long)puVar7;
    local_58[7] = (long)puVar4;
    local_58[9] = (long)&local_90;
    local_58[0xc] = (long)puVar6;
    *local_58 = (long)(puVar5 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_9,&local_58,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 0179abe8  FUN_0179abe8  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179abe8(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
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
  
  uStack_98 = _UNK_004ea370;
  local_a0 = _DAT_004ea368;
  uStack_88 = DAT_004ea378._8_8_;
  uStack_90 = (undefined8)DAT_004ea378;
  uVar20 = (ulong)param_3;
  uVar1 = param_3 * 3 + param_6;
  iVar2 = param_3 * 3 + param_7;
  uStack_78 = DAT_004ea388._8_8_;
  local_80 = (undefined8)DAT_004ea388;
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
        FUN_0178f6ec(param_1,param_2,param_4 * param_3,&local_a0);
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
    puVar14 = PTR_FUN_019a9318;
    puVar11 = PTR_FUN_019a91e0;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar13 = PTR_FUN_019a91f0;
    puVar12 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar14;
    local_68[7] = (long)puVar11;
    local_68[9] = (long)&local_a0;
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


// ==== 0179af04  FUN_0179af04  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179af04(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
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
  
  uStack_98 = _UNK_004ea3a0;
  local_a0 = _DAT_004ea398;
  uStack_88 = DAT_004ea3a8._8_8_;
  uStack_90 = (undefined8)DAT_004ea3a8;
  uVar20 = (ulong)param_3;
  uVar1 = param_3 * 3 + param_6;
  iVar2 = param_3 * 3 + param_7;
  uStack_78 = DAT_004ea3b8._8_8_;
  local_80 = (undefined8)DAT_004ea3b8;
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
        FUN_0178f6ec(param_1,param_2,param_4 * param_3,&local_a0);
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
          FUN_0178f6ec(param_1,lVar18,uVar20,&local_a0);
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
    puVar14 = PTR_FUN_019a9318;
    puVar11 = PTR_FUN_019a91e0;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[10] = 0;
    puVar13 = PTR_FUN_019a91f0;
    puVar12 = PTR_DAT_019a91e8;
    local_68[6] = (long)puVar14;
    local_68[7] = (long)puVar11;
    local_68[9] = (long)&local_a0;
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


// ==== 0179b228  FUN_0179b228  size=316

void FUN_0179b228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_4c = param_9;
      local_48 = param_10;
      uStack_44 = param_11;
      local_68 = param_2;
      uStack_60 = param_3;
      local_58 = param_4;
      local_50 = param_8;
      local_40 = param_1;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179262c(&local_40,&local_68,uVar4,param_5,param_6,param_7,&local_50);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a9320;
        local_38[7] = 0;
        local_38[2] = (long)&local_68;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_50;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_40;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179b364  FUN_0179b364  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179b364(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  undefined8 local_18;
  undefined8 uStack_8;
  
  if ((((param_3 & 1) == 0) && (1 < param_3)) && (param_4 != 0)) {
    local_18 = param_2;
    uStack_8 = param_1;
    FUN_017a82ec(&uStack_8,&local_18);
  }
  return;
}


// ==== 0179b3d8  FUN_0179b3d8  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179b3d8(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  undefined8 local_18;
  undefined8 uStack_8;
  
  if ((((param_3 & 1) == 0) && (1 < param_3)) && (param_4 != 0)) {
    local_18 = param_2;
    uStack_8 = param_1;
    FUN_017a82ec(&uStack_8,&local_18);
  }
  return;
}


// ==== 0179b44c  FUN_0179b44c  size=688

void FUN_0179b44c(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 uVar17;
  undefined1 uVar19;
  undefined1 uVar20;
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
  undefined1 auVar18 [16];
  undefined1 uVar34;
  undefined1 uVar36;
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
  undefined1 auVar35 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  int local_48;
  int iStack_44;
  long local_40;
  long local_38;
  long *local_28;
  
  if ((((param_3 & 1) == 0) && (1 < param_3)) && (param_4 != 0)) {
    if ((param_4 < 200) || (param_8 == 0)) {
      uVar16 = (ulong)(param_3 >> 5);
      uVar15 = (ulong)(param_3 * 3);
      lVar1 = (ulong)param_3 + (ulong)param_3 * 2;
      uVar14 = 0;
      do {
        puVar9 = (undefined1 *)(param_1 + (ulong)((param_6 + param_3 * 2) * uVar14));
        uVar4 = ~uVar14 + param_4;
        if ((param_5 & 0xfffffffd) != 1) {
          uVar4 = uVar14;
        }
        puVar8 = (undefined1 *)(param_2 + (ulong)((param_7 + param_3 * 3) * uVar4));
        puVar7 = puVar9;
        for (uVar4 = param_3 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
          uVar17 = *puVar7;
          uVar34 = puVar7[1];
          uVar19 = puVar7[2];
          uVar36 = puVar7[3];
          uVar20 = puVar7[4];
          uVar37 = puVar7[5];
          uVar21 = puVar7[6];
          uVar38 = puVar7[7];
          uVar22 = puVar7[8];
          uVar39 = puVar7[9];
          uVar23 = puVar7[10];
          uVar40 = puVar7[0xb];
          uVar24 = puVar7[0xc];
          uVar41 = puVar7[0xd];
          uVar25 = puVar7[0xe];
          uVar42 = puVar7[0xf];
          uVar26 = puVar7[0x10];
          uVar43 = puVar7[0x11];
          uVar27 = puVar7[0x12];
          uVar44 = puVar7[0x13];
          uVar28 = puVar7[0x14];
          uVar45 = puVar7[0x15];
          uVar29 = puVar7[0x16];
          uVar46 = puVar7[0x17];
          uVar30 = puVar7[0x18];
          uVar47 = puVar7[0x19];
          uVar31 = puVar7[0x1a];
          uVar48 = puVar7[0x1b];
          uVar32 = puVar7[0x1c];
          uVar49 = puVar7[0x1d];
          uVar33 = puVar7[0x1e];
          uVar50 = puVar7[0x1f];
          puVar7 = puVar7 + 0x20;
          *puVar8 = uVar17;
          puVar8[1] = uVar34;
          puVar8[2] = uVar36;
          puVar8[3] = uVar19;
          puVar8[4] = uVar34;
          puVar8[5] = uVar36;
          puVar8[6] = uVar20;
          puVar8[7] = uVar37;
          puVar8[8] = uVar38;
          puVar8[9] = uVar21;
          puVar8[10] = uVar37;
          puVar8[0xb] = uVar38;
          puVar8[0xc] = uVar22;
          puVar8[0xd] = uVar39;
          puVar8[0xe] = uVar40;
          puVar8[0xf] = uVar23;
          puVar8[0x10] = uVar39;
          puVar8[0x11] = uVar40;
          puVar8[0x12] = uVar24;
          puVar8[0x13] = uVar41;
          puVar8[0x14] = uVar42;
          puVar8[0x15] = uVar25;
          puVar8[0x16] = uVar41;
          puVar8[0x17] = uVar42;
          puVar8[0x18] = uVar26;
          puVar8[0x19] = uVar43;
          puVar8[0x1a] = uVar44;
          puVar8[0x1b] = uVar27;
          puVar8[0x1c] = uVar43;
          puVar8[0x1d] = uVar44;
          puVar8[0x1e] = uVar28;
          puVar8[0x1f] = uVar45;
          puVar8[0x20] = uVar46;
          puVar8[0x21] = uVar29;
          puVar8[0x22] = uVar45;
          puVar8[0x23] = uVar46;
          puVar8[0x24] = uVar30;
          puVar8[0x25] = uVar47;
          puVar8[0x26] = uVar48;
          puVar8[0x27] = uVar31;
          puVar8[0x28] = uVar47;
          puVar8[0x29] = uVar48;
          puVar8[0x2a] = uVar32;
          puVar8[0x2b] = uVar49;
          puVar8[0x2c] = uVar50;
          puVar8[0x2d] = uVar33;
          puVar8[0x2e] = uVar49;
          puVar8[0x2f] = uVar50;
          puVar8 = puVar8 + 0x30;
        }
        for (; puVar7 != puVar9 + param_3 * 2; puVar7 = puVar7 + 4) {
          *puVar8 = *puVar7;
          puVar8[3] = puVar7[2];
          puVar8[1] = puVar7[1];
          puVar8[4] = puVar7[1];
          puVar8[2] = puVar7[3];
          puVar8[5] = puVar7[3];
          puVar8 = puVar8 + 6;
        }
        if ((param_5 & 0xfffffffe) == 2) {
          if (uVar16 != 0) {
            puVar9 = puVar8 + -uVar15;
            puVar7 = puVar9 + lVar1 + -0x30;
            uVar13 = uVar16;
            do {
              auVar18[0] = *puVar9;
              auVar35[0] = puVar9[1];
              auVar51[0] = puVar9[2];
              auVar18[1] = puVar9[3];
              auVar35[1] = puVar9[4];
              auVar51[1] = puVar9[5];
              auVar18[2] = puVar9[6];
              auVar35[2] = puVar9[7];
              auVar51[2] = puVar9[8];
              auVar18[3] = puVar9[9];
              auVar35[3] = puVar9[10];
              auVar51[3] = puVar9[0xb];
              auVar18[4] = puVar9[0xc];
              auVar35[4] = puVar9[0xd];
              auVar51[4] = puVar9[0xe];
              auVar18[5] = puVar9[0xf];
              auVar35[5] = puVar9[0x10];
              auVar51[5] = puVar9[0x11];
              auVar18[6] = puVar9[0x12];
              auVar35[6] = puVar9[0x13];
              auVar51[6] = puVar9[0x14];
              auVar18[7] = puVar9[0x15];
              auVar35[7] = puVar9[0x16];
              auVar51[7] = puVar9[0x17];
              auVar18[8] = puVar9[0x18];
              auVar35[8] = puVar9[0x19];
              auVar51[8] = puVar9[0x1a];
              auVar18[9] = puVar9[0x1b];
              auVar35[9] = puVar9[0x1c];
              auVar51[9] = puVar9[0x1d];
              auVar18[10] = puVar9[0x1e];
              auVar35[10] = puVar9[0x1f];
              auVar51[10] = puVar9[0x20];
              auVar18[0xb] = puVar9[0x21];
              auVar35[0xb] = puVar9[0x22];
              auVar51[0xb] = puVar9[0x23];
              auVar18[0xc] = puVar9[0x24];
              auVar35[0xc] = puVar9[0x25];
              auVar51[0xc] = puVar9[0x26];
              auVar18[0xd] = puVar9[0x27];
              auVar35[0xd] = puVar9[0x28];
              auVar51[0xd] = puVar9[0x29];
              auVar18[0xe] = puVar9[0x2a];
              auVar35[0xe] = puVar9[0x2b];
              auVar51[0xe] = puVar9[0x2c];
              auVar18[0xf] = puVar9[0x2d];
              auVar35[0xf] = puVar9[0x2e];
              auVar51[0xf] = puVar9[0x2f];
              auVar52[0] = *puVar7;
              auVar53[0] = puVar7[1];
              auVar54[0] = puVar7[2];
              auVar52[1] = puVar7[3];
              auVar53[1] = puVar7[4];
              auVar54[1] = puVar7[5];
              auVar52[2] = puVar7[6];
              auVar53[2] = puVar7[7];
              auVar54[2] = puVar7[8];
              auVar52[3] = puVar7[9];
              auVar53[3] = puVar7[10];
              auVar54[3] = puVar7[0xb];
              auVar52[4] = puVar7[0xc];
              auVar53[4] = puVar7[0xd];
              auVar54[4] = puVar7[0xe];
              auVar52[5] = puVar7[0xf];
              auVar53[5] = puVar7[0x10];
              auVar54[5] = puVar7[0x11];
              auVar52[6] = puVar7[0x12];
              auVar53[6] = puVar7[0x13];
              auVar54[6] = puVar7[0x14];
              auVar52[7] = puVar7[0x15];
              auVar53[7] = puVar7[0x16];
              auVar54[7] = puVar7[0x17];
              auVar52[8] = puVar7[0x18];
              auVar53[8] = puVar7[0x19];
              auVar54[8] = puVar7[0x1a];
              auVar52[9] = puVar7[0x1b];
              auVar53[9] = puVar7[0x1c];
              auVar54[9] = puVar7[0x1d];
              auVar52[10] = puVar7[0x1e];
              auVar53[10] = puVar7[0x1f];
              auVar54[10] = puVar7[0x20];
              auVar52[0xb] = puVar7[0x21];
              auVar53[0xb] = puVar7[0x22];
              auVar54[0xb] = puVar7[0x23];
              auVar52[0xc] = puVar7[0x24];
              auVar53[0xc] = puVar7[0x25];
              auVar54[0xc] = puVar7[0x26];
              auVar52[0xd] = puVar7[0x27];
              auVar53[0xd] = puVar7[0x28];
              auVar54[0xd] = puVar7[0x29];
              auVar52[0xe] = puVar7[0x2a];
              auVar53[0xe] = puVar7[0x2b];
              auVar54[0xe] = puVar7[0x2c];
              auVar52[0xf] = puVar7[0x2d];
              auVar53[0xf] = puVar7[0x2e];
              auVar54[0xf] = puVar7[0x2f];
              uVar13 = uVar13 - 1;
              auVar55 = NEON_rev64(auVar18,1);
              auVar57 = NEON_rev64(auVar35,1);
              auVar18 = NEON_rev64(auVar51,1);
              auVar35 = NEON_rev64(auVar52,1);
              auVar58 = NEON_ext(auVar55,auVar55,8,1);
              auVar51 = NEON_rev64(auVar53,1);
              auVar52 = NEON_rev64(auVar54,1);
              auVar53 = NEON_ext(auVar35,auVar35,8,1);
              auVar59 = NEON_ext(auVar57,auVar57,8,1);
              auVar54 = NEON_ext(auVar51,auVar51,8,1);
              auVar60 = NEON_ext(auVar18,auVar18,8,1);
              auVar56 = NEON_ext(auVar52,auVar52,8,1);
              *puVar9 = auVar53[0];
              puVar9[1] = auVar54[0];
              puVar9[2] = auVar56[0];
              puVar9[3] = auVar53[1];
              puVar9[4] = auVar54[1];
              puVar9[5] = auVar56[1];
              puVar9[6] = auVar53[2];
              puVar9[7] = auVar54[2];
              puVar9[8] = auVar56[2];
              puVar9[9] = auVar53[3];
              puVar9[10] = auVar54[3];
              puVar9[0xb] = auVar56[3];
              puVar9[0xc] = auVar53[4];
              puVar9[0xd] = auVar54[4];
              puVar9[0xe] = auVar56[4];
              puVar9[0xf] = auVar53[5];
              puVar9[0x10] = auVar54[5];
              puVar9[0x11] = auVar56[5];
              puVar9[0x12] = auVar53[6];
              puVar9[0x13] = auVar54[6];
              puVar9[0x14] = auVar56[6];
              puVar9[0x15] = auVar53[7];
              puVar9[0x16] = auVar54[7];
              puVar9[0x17] = auVar56[7];
              puVar9[0x18] = auVar35[0];
              puVar9[0x19] = auVar51[0];
              puVar9[0x1a] = auVar52[0];
              puVar9[0x1b] = auVar35[1];
              puVar9[0x1c] = auVar51[1];
              puVar9[0x1d] = auVar52[1];
              puVar9[0x1e] = auVar35[2];
              puVar9[0x1f] = auVar51[2];
              puVar9[0x20] = auVar52[2];
              puVar9[0x21] = auVar35[3];
              puVar9[0x22] = auVar51[3];
              puVar9[0x23] = auVar52[3];
              puVar9[0x24] = auVar35[4];
              puVar9[0x25] = auVar51[4];
              puVar9[0x26] = auVar52[4];
              puVar9[0x27] = auVar35[5];
              puVar9[0x28] = auVar51[5];
              puVar9[0x29] = auVar52[5];
              puVar9[0x2a] = auVar35[6];
              puVar9[0x2b] = auVar51[6];
              puVar9[0x2c] = auVar52[6];
              puVar9[0x2d] = auVar35[7];
              puVar9[0x2e] = auVar51[7];
              puVar9[0x2f] = auVar52[7];
              puVar9 = puVar9 + 0x30;
              *puVar7 = auVar58[0];
              puVar7[1] = auVar59[0];
              puVar7[2] = auVar60[0];
              puVar7[3] = auVar58[1];
              puVar7[4] = auVar59[1];
              puVar7[5] = auVar60[1];
              puVar7[6] = auVar58[2];
              puVar7[7] = auVar59[2];
              puVar7[8] = auVar60[2];
              puVar7[9] = auVar58[3];
              puVar7[10] = auVar59[3];
              puVar7[0xb] = auVar60[3];
              puVar7[0xc] = auVar58[4];
              puVar7[0xd] = auVar59[4];
              puVar7[0xe] = auVar60[4];
              puVar7[0xf] = auVar58[5];
              puVar7[0x10] = auVar59[5];
              puVar7[0x11] = auVar60[5];
              puVar7[0x12] = auVar58[6];
              puVar7[0x13] = auVar59[6];
              puVar7[0x14] = auVar60[6];
              puVar7[0x15] = auVar58[7];
              puVar7[0x16] = auVar59[7];
              puVar7[0x17] = auVar60[7];
              puVar7[0x18] = auVar55[0];
              puVar7[0x19] = auVar57[0];
              puVar7[0x1a] = auVar18[0];
              puVar7[0x1b] = auVar55[1];
              puVar7[0x1c] = auVar57[1];
              puVar7[0x1d] = auVar18[1];
              puVar7[0x1e] = auVar55[2];
              puVar7[0x1f] = auVar57[2];
              puVar7[0x20] = auVar18[2];
              puVar7[0x21] = auVar55[3];
              puVar7[0x22] = auVar57[3];
              puVar7[0x23] = auVar18[3];
              puVar7[0x24] = auVar55[4];
              puVar7[0x25] = auVar57[4];
              puVar7[0x26] = auVar18[4];
              puVar7[0x27] = auVar55[5];
              puVar7[0x28] = auVar57[5];
              puVar7[0x29] = auVar18[5];
              puVar7[0x2a] = auVar55[6];
              puVar7[0x2b] = auVar57[6];
              puVar7[0x2c] = auVar18[6];
              puVar7[0x2d] = auVar55[7];
              puVar7[0x2e] = auVar57[7];
              puVar7[0x2f] = auVar18[7];
              puVar7 = puVar7 + -0x30;
            } while (uVar13 != 0);
          }
          if (uVar16 * 0x10 < (ulong)(param_3 >> 1)) {
            puVar10 = (undefined2 *)(puVar8 + (uVar16 * 0x30 - uVar15));
            puVar11 = (undefined2 *)(puVar8 + (lVar1 - uVar15) + uVar16 * -0x30 + -3);
            lVar12 = (ulong)(param_3 >> 1) + uVar16 * -0x10;
            do {
              uVar17 = *(undefined1 *)(puVar10 + 1);
              uVar2 = *puVar10;
              lVar12 = lVar12 + -1;
              uVar3 = *puVar11;
              *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(puVar11 + 1);
              *puVar10 = uVar3;
              *(undefined1 *)(puVar11 + 1) = uVar17;
              *puVar11 = uVar2;
              puVar10 = (undefined2 *)((long)puVar10 + 3);
              puVar11 = (undefined2 *)((long)puVar11 + -3);
            } while (lVar12 != 0);
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != param_4);
    }
    else {
      local_48 = param_6;
      iStack_44 = param_7;
      local_40 = param_2;
      local_38 = param_1;
      local_28 = (long *)FUN_0068b3fc(0x58);
      *(uint *)(local_28 + 3) = param_3;
      *(uint *)((long)local_28 + 0x1c) = param_4;
      puVar6 = PTR_FUN_019a9338;
      local_28[2] = (long)&local_40;
      local_28[7] = 0;
      *(uint *)(local_28 + 4) = param_5;
      *(undefined4 *)((long)local_28 + 0x24) = 1;
      puVar5 = PTR_DAT_019a9250;
      local_28[5] = (long)puVar6;
      local_28[6] = (long)&local_48;
      puVar6 = PTR_FUN_019a9258;
      *local_28 = (long)(puVar5 + 0x10);
      local_28[1] = (long)&local_38;
      local_28[10] = (long)puVar6;
      FUN_0185f6a8(param_8,&local_28,0,param_4,8,9,0x14,0xffffffff);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
    }
  }
  return;
}


// ==== 0179b6fc  FUN_0179b6fc  size=684

void FUN_0179b6fc(long param_1,long param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,long param_8)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 uVar17;
  undefined1 uVar19;
  undefined1 uVar20;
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
  undefined1 auVar18 [16];
  undefined1 uVar34;
  undefined1 uVar36;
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
  undefined1 auVar35 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  int local_48;
  int iStack_44;
  long local_40;
  long local_38;
  long *local_28;
  
  if ((((param_3 & 1) == 0) && (1 < param_3)) && (param_4 != 0)) {
    if ((param_4 < 200) || (param_8 == 0)) {
      uVar16 = (ulong)(param_3 >> 5);
      uVar15 = (ulong)(param_3 * 3);
      lVar1 = (ulong)param_3 + (ulong)param_3 * 2;
      uVar14 = 0;
      do {
        puVar9 = (undefined1 *)(param_1 + (ulong)((param_6 + param_3 * 2) * uVar14));
        uVar4 = ~uVar14 + param_4;
        if ((param_5 & 0xfffffffd) != 1) {
          uVar4 = uVar14;
        }
        puVar8 = (undefined1 *)(param_2 + (ulong)((param_7 + param_3 * 3) * uVar4));
        puVar7 = puVar9;
        for (uVar4 = param_3 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
          uVar17 = *puVar7;
          uVar34 = puVar7[1];
          uVar19 = puVar7[2];
          uVar36 = puVar7[3];
          uVar20 = puVar7[4];
          uVar37 = puVar7[5];
          uVar21 = puVar7[6];
          uVar38 = puVar7[7];
          uVar22 = puVar7[8];
          uVar39 = puVar7[9];
          uVar23 = puVar7[10];
          uVar40 = puVar7[0xb];
          uVar24 = puVar7[0xc];
          uVar41 = puVar7[0xd];
          uVar25 = puVar7[0xe];
          uVar42 = puVar7[0xf];
          uVar26 = puVar7[0x10];
          uVar43 = puVar7[0x11];
          uVar27 = puVar7[0x12];
          uVar44 = puVar7[0x13];
          uVar28 = puVar7[0x14];
          uVar45 = puVar7[0x15];
          uVar29 = puVar7[0x16];
          uVar46 = puVar7[0x17];
          uVar30 = puVar7[0x18];
          uVar47 = puVar7[0x19];
          uVar31 = puVar7[0x1a];
          uVar48 = puVar7[0x1b];
          uVar32 = puVar7[0x1c];
          uVar49 = puVar7[0x1d];
          uVar33 = puVar7[0x1e];
          uVar50 = puVar7[0x1f];
          puVar7 = puVar7 + 0x20;
          *puVar8 = uVar17;
          puVar8[1] = uVar36;
          puVar8[2] = uVar34;
          puVar8[3] = uVar19;
          puVar8[4] = uVar36;
          puVar8[5] = uVar34;
          puVar8[6] = uVar20;
          puVar8[7] = uVar38;
          puVar8[8] = uVar37;
          puVar8[9] = uVar21;
          puVar8[10] = uVar38;
          puVar8[0xb] = uVar37;
          puVar8[0xc] = uVar22;
          puVar8[0xd] = uVar40;
          puVar8[0xe] = uVar39;
          puVar8[0xf] = uVar23;
          puVar8[0x10] = uVar40;
          puVar8[0x11] = uVar39;
          puVar8[0x12] = uVar24;
          puVar8[0x13] = uVar42;
          puVar8[0x14] = uVar41;
          puVar8[0x15] = uVar25;
          puVar8[0x16] = uVar42;
          puVar8[0x17] = uVar41;
          puVar8[0x18] = uVar26;
          puVar8[0x19] = uVar44;
          puVar8[0x1a] = uVar43;
          puVar8[0x1b] = uVar27;
          puVar8[0x1c] = uVar44;
          puVar8[0x1d] = uVar43;
          puVar8[0x1e] = uVar28;
          puVar8[0x1f] = uVar46;
          puVar8[0x20] = uVar45;
          puVar8[0x21] = uVar29;
          puVar8[0x22] = uVar46;
          puVar8[0x23] = uVar45;
          puVar8[0x24] = uVar30;
          puVar8[0x25] = uVar48;
          puVar8[0x26] = uVar47;
          puVar8[0x27] = uVar31;
          puVar8[0x28] = uVar48;
          puVar8[0x29] = uVar47;
          puVar8[0x2a] = uVar32;
          puVar8[0x2b] = uVar50;
          puVar8[0x2c] = uVar49;
          puVar8[0x2d] = uVar33;
          puVar8[0x2e] = uVar50;
          puVar8[0x2f] = uVar49;
          puVar8 = puVar8 + 0x30;
        }
        for (; puVar7 != puVar9 + param_3 * 2; puVar7 = puVar7 + 4) {
          *puVar8 = *puVar7;
          puVar8[3] = puVar7[2];
          puVar8[1] = puVar7[3];
          puVar8[4] = puVar7[3];
          puVar8[2] = puVar7[1];
          puVar8[5] = puVar7[1];
          puVar8 = puVar8 + 6;
        }
        if ((param_5 & 0xfffffffe) == 2) {
          if (uVar16 != 0) {
            puVar9 = puVar8 + -uVar15;
            puVar7 = puVar9 + lVar1 + -0x30;
            uVar13 = uVar16;
            do {
              auVar18[0] = *puVar9;
              auVar35[0] = puVar9[1];
              auVar51[0] = puVar9[2];
              auVar18[1] = puVar9[3];
              auVar35[1] = puVar9[4];
              auVar51[1] = puVar9[5];
              auVar18[2] = puVar9[6];
              auVar35[2] = puVar9[7];
              auVar51[2] = puVar9[8];
              auVar18[3] = puVar9[9];
              auVar35[3] = puVar9[10];
              auVar51[3] = puVar9[0xb];
              auVar18[4] = puVar9[0xc];
              auVar35[4] = puVar9[0xd];
              auVar51[4] = puVar9[0xe];
              auVar18[5] = puVar9[0xf];
              auVar35[5] = puVar9[0x10];
              auVar51[5] = puVar9[0x11];
              auVar18[6] = puVar9[0x12];
              auVar35[6] = puVar9[0x13];
              auVar51[6] = puVar9[0x14];
              auVar18[7] = puVar9[0x15];
              auVar35[7] = puVar9[0x16];
              auVar51[7] = puVar9[0x17];
              auVar18[8] = puVar9[0x18];
              auVar35[8] = puVar9[0x19];
              auVar51[8] = puVar9[0x1a];
              auVar18[9] = puVar9[0x1b];
              auVar35[9] = puVar9[0x1c];
              auVar51[9] = puVar9[0x1d];
              auVar18[10] = puVar9[0x1e];
              auVar35[10] = puVar9[0x1f];
              auVar51[10] = puVar9[0x20];
              auVar18[0xb] = puVar9[0x21];
              auVar35[0xb] = puVar9[0x22];
              auVar51[0xb] = puVar9[0x23];
              auVar18[0xc] = puVar9[0x24];
              auVar35[0xc] = puVar9[0x25];
              auVar51[0xc] = puVar9[0x26];
              auVar18[0xd] = puVar9[0x27];
              auVar35[0xd] = puVar9[0x28];
              auVar51[0xd] = puVar9[0x29];
              auVar18[0xe] = puVar9[0x2a];
              auVar35[0xe] = puVar9[0x2b];
              auVar51[0xe] = puVar9[0x2c];
              auVar18[0xf] = puVar9[0x2d];
              auVar35[0xf] = puVar9[0x2e];
              auVar51[0xf] = puVar9[0x2f];
              auVar52[0] = *puVar7;
              auVar53[0] = puVar7[1];
              auVar54[0] = puVar7[2];
              auVar52[1] = puVar7[3];
              auVar53[1] = puVar7[4];
              auVar54[1] = puVar7[5];
              auVar52[2] = puVar7[6];
              auVar53[2] = puVar7[7];
              auVar54[2] = puVar7[8];
              auVar52[3] = puVar7[9];
              auVar53[3] = puVar7[10];
              auVar54[3] = puVar7[0xb];
              auVar52[4] = puVar7[0xc];
              auVar53[4] = puVar7[0xd];
              auVar54[4] = puVar7[0xe];
              auVar52[5] = puVar7[0xf];
              auVar53[5] = puVar7[0x10];
              auVar54[5] = puVar7[0x11];
              auVar52[6] = puVar7[0x12];
              auVar53[6] = puVar7[0x13];
              auVar54[6] = puVar7[0x14];
              auVar52[7] = puVar7[0x15];
              auVar53[7] = puVar7[0x16];
              auVar54[7] = puVar7[0x17];
              auVar52[8] = puVar7[0x18];
              auVar53[8] = puVar7[0x19];
              auVar54[8] = puVar7[0x1a];
              auVar52[9] = puVar7[0x1b];
              auVar53[9] = puVar7[0x1c];
              auVar54[9] = puVar7[0x1d];
              auVar52[10] = puVar7[0x1e];
              auVar53[10] = puVar7[0x1f];
              auVar54[10] = puVar7[0x20];
              auVar52[0xb] = puVar7[0x21];
              auVar53[0xb] = puVar7[0x22];
              auVar54[0xb] = puVar7[0x23];
              auVar52[0xc] = puVar7[0x24];
              auVar53[0xc] = puVar7[0x25];
              auVar54[0xc] = puVar7[0x26];
              auVar52[0xd] = puVar7[0x27];
              auVar53[0xd] = puVar7[0x28];
              auVar54[0xd] = puVar7[0x29];
              auVar52[0xe] = puVar7[0x2a];
              auVar53[0xe] = puVar7[0x2b];
              auVar54[0xe] = puVar7[0x2c];
              auVar52[0xf] = puVar7[0x2d];
              auVar53[0xf] = puVar7[0x2e];
              auVar54[0xf] = puVar7[0x2f];
              uVar13 = uVar13 - 1;
              auVar55 = NEON_rev64(auVar18,1);
              auVar57 = NEON_rev64(auVar35,1);
              auVar18 = NEON_rev64(auVar51,1);
              auVar35 = NEON_rev64(auVar52,1);
              auVar58 = NEON_ext(auVar55,auVar55,8,1);
              auVar51 = NEON_rev64(auVar53,1);
              auVar52 = NEON_rev64(auVar54,1);
              auVar53 = NEON_ext(auVar35,auVar35,8,1);
              auVar59 = NEON_ext(auVar57,auVar57,8,1);
              auVar54 = NEON_ext(auVar51,auVar51,8,1);
              auVar60 = NEON_ext(auVar18,auVar18,8,1);
              auVar56 = NEON_ext(auVar52,auVar52,8,1);
              *puVar9 = auVar53[0];
              puVar9[1] = auVar54[0];
              puVar9[2] = auVar56[0];
              puVar9[3] = auVar53[1];
              puVar9[4] = auVar54[1];
              puVar9[5] = auVar56[1];
              puVar9[6] = auVar53[2];
              puVar9[7] = auVar54[2];
              puVar9[8] = auVar56[2];
              puVar9[9] = auVar53[3];
              puVar9[10] = auVar54[3];
              puVar9[0xb] = auVar56[3];
              puVar9[0xc] = auVar53[4];
              puVar9[0xd] = auVar54[4];
              puVar9[0xe] = auVar56[4];
              puVar9[0xf] = auVar53[5];
              puVar9[0x10] = auVar54[5];
              puVar9[0x11] = auVar56[5];
              puVar9[0x12] = auVar53[6];
              puVar9[0x13] = auVar54[6];
              puVar9[0x14] = auVar56[6];
              puVar9[0x15] = auVar53[7];
              puVar9[0x16] = auVar54[7];
              puVar9[0x17] = auVar56[7];
              puVar9[0x18] = auVar35[0];
              puVar9[0x19] = auVar51[0];
              puVar9[0x1a] = auVar52[0];
              puVar9[0x1b] = auVar35[1];
              puVar9[0x1c] = auVar51[1];
              puVar9[0x1d] = auVar52[1];
              puVar9[0x1e] = auVar35[2];
              puVar9[0x1f] = auVar51[2];
              puVar9[0x20] = auVar52[2];
              puVar9[0x21] = auVar35[3];
              puVar9[0x22] = auVar51[3];
              puVar9[0x23] = auVar52[3];
              puVar9[0x24] = auVar35[4];
              puVar9[0x25] = auVar51[4];
              puVar9[0x26] = auVar52[4];
              puVar9[0x27] = auVar35[5];
              puVar9[0x28] = auVar51[5];
              puVar9[0x29] = auVar52[5];
              puVar9[0x2a] = auVar35[6];
              puVar9[0x2b] = auVar51[6];
              puVar9[0x2c] = auVar52[6];
              puVar9[0x2d] = auVar35[7];
              puVar9[0x2e] = auVar51[7];
              puVar9[0x2f] = auVar52[7];
              puVar9 = puVar9 + 0x30;
              *puVar7 = auVar58[0];
              puVar7[1] = auVar59[0];
              puVar7[2] = auVar60[0];
              puVar7[3] = auVar58[1];
              puVar7[4] = auVar59[1];
              puVar7[5] = auVar60[1];
              puVar7[6] = auVar58[2];
              puVar7[7] = auVar59[2];
              puVar7[8] = auVar60[2];
              puVar7[9] = auVar58[3];
              puVar7[10] = auVar59[3];
              puVar7[0xb] = auVar60[3];
              puVar7[0xc] = auVar58[4];
              puVar7[0xd] = auVar59[4];
              puVar7[0xe] = auVar60[4];
              puVar7[0xf] = auVar58[5];
              puVar7[0x10] = auVar59[5];
              puVar7[0x11] = auVar60[5];
              puVar7[0x12] = auVar58[6];
              puVar7[0x13] = auVar59[6];
              puVar7[0x14] = auVar60[6];
              puVar7[0x15] = auVar58[7];
              puVar7[0x16] = auVar59[7];
              puVar7[0x17] = auVar60[7];
              puVar7[0x18] = auVar55[0];
              puVar7[0x19] = auVar57[0];
              puVar7[0x1a] = auVar18[0];
              puVar7[0x1b] = auVar55[1];
              puVar7[0x1c] = auVar57[1];
              puVar7[0x1d] = auVar18[1];
              puVar7[0x1e] = auVar55[2];
              puVar7[0x1f] = auVar57[2];
              puVar7[0x20] = auVar18[2];
              puVar7[0x21] = auVar55[3];
              puVar7[0x22] = auVar57[3];
              puVar7[0x23] = auVar18[3];
              puVar7[0x24] = auVar55[4];
              puVar7[0x25] = auVar57[4];
              puVar7[0x26] = auVar18[4];
              puVar7[0x27] = auVar55[5];
              puVar7[0x28] = auVar57[5];
              puVar7[0x29] = auVar18[5];
              puVar7[0x2a] = auVar55[6];
              puVar7[0x2b] = auVar57[6];
              puVar7[0x2c] = auVar18[6];
              puVar7[0x2d] = auVar55[7];
              puVar7[0x2e] = auVar57[7];
              puVar7[0x2f] = auVar18[7];
              puVar7 = puVar7 + -0x30;
            } while (uVar13 != 0);
          }
          if (uVar16 * 0x10 < (ulong)(param_3 >> 1)) {
            puVar10 = (undefined2 *)(puVar8 + (uVar16 * 0x30 - uVar15));
            puVar11 = (undefined2 *)(puVar8 + (lVar1 - uVar15) + uVar16 * -0x30 + -3);
            lVar12 = (ulong)(param_3 >> 1) + uVar16 * -0x10;
            do {
              uVar17 = *(undefined1 *)(puVar10 + 1);
              uVar2 = *puVar10;
              lVar12 = lVar12 + -1;
              uVar3 = *puVar11;
              *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(puVar11 + 1);
              *puVar10 = uVar3;
              *(undefined1 *)(puVar11 + 1) = uVar17;
              *puVar11 = uVar2;
              puVar10 = (undefined2 *)((long)puVar10 + 3);
              puVar11 = (undefined2 *)((long)puVar11 + -3);
            } while (lVar12 != 0);
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != param_4);
    }
    else {
      local_48 = param_6;
      iStack_44 = param_7;
      local_40 = param_2;
      local_38 = param_1;
      local_28 = (long *)FUN_0068b3fc(0x58);
      *(uint *)(local_28 + 3) = param_3;
      *(uint *)((long)local_28 + 0x1c) = param_4;
      puVar6 = PTR_FUN_019a9340;
      local_28[2] = (long)&local_40;
      local_28[7] = 0;
      *(uint *)(local_28 + 4) = param_5;
      *(undefined4 *)((long)local_28 + 0x24) = 1;
      puVar5 = PTR_DAT_019a9250;
      local_28[5] = (long)puVar6;
      local_28[6] = (long)&local_48;
      puVar6 = PTR_FUN_019a9258;
      *local_28 = (long)(puVar5 + 0x10);
      local_28[1] = (long)&local_38;
      local_28[10] = (long)puVar6;
      FUN_0185f6a8(param_8,&local_28,0,param_4,8,9,0x14,0xffffffff);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
    }
  }
  return;
}


// ==== 0179b9a8  FUN_0179b9a8  size=16

void FUN_0179b9a8(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  if (((param_3 & 1) == 0) && (param_4 != 0)) {
    FUN_017aca0c();
    return;
  }
  return;
}


// ==== 0179b9b8  FUN_0179b9b8  size=296

void FUN_0179b9b8(long param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5,
                 uint param_6,undefined4 param_7,int param_8,undefined8 param_9,undefined8 param_10,
                 int param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *local_48;
  
  if ((200 < param_6) && (param_12 != 0)) {
    local_48 = (long *)FUN_0068b3fc(0x58);
    local_48[2] = param_4;
    *(int *)(local_48 + 3) = param_5;
    *(uint *)((long)local_48 + 0x1c) = param_6;
    *(undefined4 *)(local_48 + 4) = param_7;
    puVar3 = PTR_FUN_019a92d8;
    *(int *)(local_48 + 6) = param_5;
    *(int *)((long)local_48 + 0x34) = param_8 + param_5;
    *(undefined4 *)((long)local_48 + 0x3c) = 0;
    *(undefined4 *)(local_48 + 8) = 0;
    *(int *)(local_48 + 7) = param_11 + param_5;
    puVar2 = PTR_FUN_019a9220;
    puVar1 = PTR_DAT_019a9218;
    local_48[5] = (long)puVar3;
    *local_48 = (long)(puVar1 + 0x10);
    local_48[1] = param_1;
    local_48[10] = (long)puVar2;
    FUN_0185f6a8(param_12,&local_48,0,param_6,9,10,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    return;
  }
  FUN_01791328(param_1,param_4,param_5,param_6,param_7,PTR_FUN_019a92d8,param_5,param_8 + param_5);
  return;
}


// ==== 0179bae0  FUN_0179bae0  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179bae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined8 param_12)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_5) && (1 < param_6)) && (((param_6 | param_5) & 1) == 0)) {
    uStack_38 = _UNK_00413c28;
    local_40 = _DAT_00413c20;
    uStack_28 = _UNK_00416508;
    uStack_30 = _DAT_00416500;
    uStack_4c = param_9;
    local_48 = param_10;
    uStack_44 = param_11;
    uStack_18 = _UNK_00412ef8;
    local_20 = _DAT_00412ef0;
    local_68 = param_1;
    uStack_60 = param_2;
    local_58 = param_3;
    local_50 = param_8;
    uStack_8 = param_4;
    FUN_017a82ec(&local_68,&uStack_8,param_5,param_6,param_7,2,PTR_FUN_019a92e0,&local_50,param_12);
  }
  return;
}


// ==== 0179bb80  FUN_0179bb80  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179bb80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined8 param_12)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_5) && (1 < param_6)) && (((param_6 | param_5) & 1) == 0)) {
    uStack_38 = _UNK_004160d8;
    local_40 = _DAT_004160d0;
    uStack_28 = _UNK_00410368;
    uStack_30 = _DAT_00410360;
    uStack_4c = param_9;
    local_48 = param_10;
    uStack_44 = param_11;
    uStack_18 = _UNK_00413328;
    local_20 = _DAT_00413320;
    local_68 = param_1;
    uStack_60 = param_2;
    local_58 = param_3;
    local_50 = param_8;
    uStack_8 = param_4;
    FUN_017a82ec(&local_68,&uStack_8,param_5,param_6,param_7,2,PTR_FUN_019a92e0,&local_50,param_12);
  }
  return;
}


// ==== 0179bc20  FUN_0179bc20  size=316

void FUN_0179bc20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_4c = param_9;
      local_48 = param_10;
      uStack_44 = param_11;
      local_68 = param_1;
      uStack_60 = param_2;
      local_58 = param_3;
      local_50 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_01791f9c(&local_68,&local_40,uVar4,param_5,param_6,param_7,&local_50);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a92f8;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_50;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_68;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179bd5c  FUN_0179bd5c  size=316

void FUN_0179bd5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_4c = param_9;
      local_48 = param_10;
      uStack_44 = param_11;
      local_68 = param_1;
      uStack_60 = param_2;
      local_58 = param_3;
      local_50 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_017922e4(&local_68,&local_40,uVar4,param_5,param_6,param_7,&local_50);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a9300;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_50;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_68;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179be98  FUN_0179be98  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179be98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_68 = _UNK_00413c38;
      local_70 = _DAT_00413c30;
      uStack_58 = _UNK_00414d88;
      uStack_60 = _DAT_00414d80;
      uStack_7c = param_10;
      local_78 = param_9;
      uStack_74 = param_11;
      uStack_48 = _UNK_004148c8;
      local_50 = _DAT_004148c0;
      local_98 = param_1;
      uStack_90 = param_3;
      local_88 = param_2;
      local_80 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_017a0ec8(&local_98,&local_40,uVar4,param_5,param_6,param_7,&local_80);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a92f0;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_80;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_98;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179bff4  FUN_0179bff4  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179bff4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_5) {
    if ((1 < param_6) && (((param_6 | param_5) & 1) == 0)) {
      uStack_68 = _UNK_0040eec8;
      local_70 = _DAT_0040eec0;
      uStack_58 = _UNK_0040f858;
      uStack_60 = _DAT_0040f850;
      uStack_7c = param_10;
      local_78 = param_9;
      uStack_74 = param_11;
      uStack_48 = _UNK_004164f8;
      local_50 = _DAT_004164f0;
      local_98 = param_1;
      uStack_90 = param_3;
      local_88 = param_2;
      local_80 = param_8;
      local_40 = param_4;
      if ((param_6 < 400) || (param_12 == 0)) {
        uVar4 = 0;
        do {
          FUN_017a0ec8(&local_98,&local_40,uVar4,param_5,param_6,param_7,&local_80);
          uVar4 = uVar4 + 1;
        } while (param_6 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_5;
        *(uint *)((long)local_38 + 0x1c) = param_6;
        puVar3 = PTR_FUN_019a92f0;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_7;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_80;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_98;
        FUN_0185f6a8(param_12,&local_38,0,param_6 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179c150  FUN_0179c150  size=288

void FUN_0179c150(long param_1,undefined8 param_2,long param_3,int param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined8 param_8,int param_9,long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *local_48;
  
  if ((param_5 < 0xc9) || (param_10 == 0)) {
    FUN_01791328(param_1,param_3,param_4,param_5,param_6,PTR_FUN_019a92d8,param_4,param_7 + param_4,
                 param_9 + param_4,0,param_5);
  }
  else {
    local_48 = (long *)FUN_0068b3fc(0x58);
    local_48[2] = param_3;
    *(int *)(local_48 + 3) = param_4;
    *(uint *)((long)local_48 + 0x1c) = param_5;
    *(undefined4 *)(local_48 + 4) = param_6;
    puVar3 = PTR_FUN_019a92d8;
    *(int *)(local_48 + 6) = param_4;
    *(int *)((long)local_48 + 0x34) = param_7 + param_4;
    *(undefined4 *)((long)local_48 + 0x3c) = 0;
    *(undefined4 *)(local_48 + 8) = 0;
    *(int *)(local_48 + 7) = param_9 + param_4;
    puVar2 = PTR_FUN_019a9220;
    puVar1 = PTR_DAT_019a9218;
    local_48[5] = (long)puVar3;
    *local_48 = (long)(puVar1 + 0x10);
    local_48[1] = param_1;
    local_48[10] = (long)puVar2;
    FUN_0185f6a8(param_10,&local_48,0,param_5,9,10,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}


// ==== 0179c270  FUN_0179c270  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179c270(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined8 param_10)

{
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_4) && (1 < param_5)) && (((param_5 | param_4) & 1) == 0)) {
    uStack_38 = _UNK_00410788;
    local_40 = _DAT_00410780;
    uStack_28 = _UNK_00412188;
    uStack_30 = _DAT_00412180;
    local_44 = param_9;
    uStack_18 = _UNK_004160c8;
    local_20 = _DAT_004160c0;
    local_60 = param_1;
    uStack_58 = param_2;
    local_4c = param_7;
    uStack_48 = param_8;
    uStack_8 = param_3;
    FUN_017a82ec(&local_60,&uStack_8,param_4,param_5,param_6,2,PTR_FUN_019a9348,&local_4c,param_10);
  }
  return;
}


// ==== 0179c300  FUN_0179c300  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179c300(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined8 param_10)

{
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_4) && (1 < param_5)) && (((param_5 | param_4) & 1) == 0)) {
    uStack_38 = _UNK_004144b8;
    local_40 = _DAT_004144b0;
    uStack_28 = _UNK_0040ea98;
    uStack_30 = _DAT_0040ea90;
    local_44 = param_9;
    uStack_18 = _UNK_0040f848;
    local_20 = _DAT_0040f840;
    local_60 = param_1;
    uStack_58 = param_2;
    local_4c = param_7;
    uStack_48 = param_8;
    uStack_8 = param_3;
    FUN_017a82ec(&local_60,&uStack_8,param_4,param_5,param_6,2,PTR_FUN_019a9348,&local_4c,param_10);
  }
  return;
}


// ==== 0179c390  FUN_0179c390  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179c390(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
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
      uStack_68 = _UNK_00413c38;
      local_70 = _DAT_00413c30;
      uStack_58 = _UNK_00414d88;
      uStack_60 = _DAT_00414d80;
      local_74 = param_9;
      uStack_48 = _UNK_004148c8;
      local_50 = _DAT_004148c0;
      local_90 = param_1;
      uStack_88 = param_2;
      local_7c = param_7;
      uStack_78 = param_8;
      local_40 = param_3;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179e4fc(&local_90,&local_40,uVar4,param_4,param_5,param_6,&local_7c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar3 = PTR_FUN_019a9348;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_7c;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_90;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179c4e0  FUN_0179c4e0  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179c4e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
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
      uStack_68 = _UNK_0040eec8;
      local_70 = _DAT_0040eec0;
      uStack_58 = _UNK_0040f858;
      uStack_60 = _DAT_0040f850;
      local_74 = param_9;
      uStack_48 = _UNK_004164f8;
      local_50 = _DAT_004164f0;
      local_90 = param_1;
      uStack_88 = param_2;
      local_7c = param_7;
      uStack_78 = param_8;
      local_40 = param_3;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179e4fc(&local_90,&local_40,uVar4,param_4,param_5,param_6,&local_7c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar3 = PTR_FUN_019a9348;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_7c;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_90;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179c630  FUN_0179c630  size=296

void FUN_0179c630(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined8 local_38;
  long *local_28;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      local_3c = param_9;
      local_58 = param_1;
      uStack_50 = param_2;
      local_44 = param_7;
      uStack_40 = param_8;
      local_38 = param_3;
      if ((param_5 < 200) || (param_10 == 0)) {
        uVar3 = 0;
        do {
          FUN_01791460(&local_58,&local_38,uVar3,param_4,param_5,param_6,&local_44);
          uVar3 = uVar3 + 1;
        } while (param_5 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_4;
        *(uint *)((long)local_28 + 0x1c) = param_5;
        puVar2 = PTR_FUN_019a9350;
        local_28[2] = (long)&local_38;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_6;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_44;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_58;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_10,&local_28,0,param_5,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179c758  FUN_0179c758  size=296

void FUN_0179c758(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined8 local_38;
  long *local_28;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      local_3c = param_9;
      local_58 = param_1;
      uStack_50 = param_2;
      local_44 = param_7;
      uStack_40 = param_8;
      local_38 = param_3;
      if ((param_5 < 200) || (param_10 == 0)) {
        uVar3 = 0;
        do {
          FUN_01791740(&local_58,&local_38,uVar3,param_4,param_5,param_6,&local_44);
          uVar3 = uVar3 + 1;
        } while (param_5 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_4;
        *(uint *)((long)local_28 + 0x1c) = param_5;
        puVar2 = PTR_FUN_019a9358;
        local_28[2] = (long)&local_38;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_6;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_44;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_58;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_10,&local_28,0,param_5,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179c880  FUN_0179c880  size=1312

void FUN_0179c880(long param_1,long param_2,long param_3,long *param_4,long param_5,uint param_6,
                 uint param_7,uint param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,long param_14)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 *puVar14;
  undefined1 (*pauVar15) [16];
  undefined1 *puVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
  ulong uVar31;
  undefined1 (*pauVar32) [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  long *local_90;
  long lStack_88;
  int local_7c;
  int iStack_78;
  int local_74;
  long local_70;
  long *local_68;
  
  if (((1 < param_6) && (1 < param_7)) && (((param_7 | param_6) & 1) == 0)) {
    local_70 = param_2;
    if ((param_7 < 0xc9) || (param_14 == 0)) {
      FUN_01791328(param_1,param_3,param_6,param_7,param_8,PTR_FUN_019a92d8,param_6,
                   param_9 + param_6,param_11 + param_6,0,param_7);
    }
    else {
      local_90 = (long *)FUN_0068b3fc(0x58);
      local_90[2] = param_3;
      *(uint *)(local_90 + 3) = param_6;
      *(uint *)((long)local_90 + 0x1c) = param_7;
      *(uint *)(local_90 + 4) = param_8;
      puVar8 = PTR_FUN_019a92d8;
      *(undefined4 *)((long)local_90 + 0x3c) = 0;
      *(undefined4 *)(local_90 + 8) = 0;
      *(uint *)(local_90 + 7) = param_11 + param_6;
      *(uint *)(local_90 + 6) = param_6;
      *(uint *)((long)local_90 + 0x34) = param_9 + param_6;
      puVar7 = PTR_FUN_019a9220;
      puVar6 = PTR_DAT_019a9218;
      local_90[5] = (long)puVar8;
      local_90[10] = (long)puVar7;
      *local_90 = (long)(puVar6 + 0x10);
      local_90[1] = param_1;
      FUN_0185f6a8(param_14,&local_90,0,param_7,9,10,0x14,0xffffffff);
      if (local_90 != (long *)0x0) {
        (**(code **)(*local_90 + 8))();
      }
    }
    uVar4 = param_6 >> 1;
    uVar5 = param_7 >> 1;
    local_7c = param_10;
    iStack_78 = param_12;
    local_74 = param_13;
    if ((param_7 < 400) || (param_14 == 0)) {
      uVar23 = (ulong)(param_6 >> 6);
      uVar1 = param_6 & 0xfffffffe;
      uVar21 = (ulong)uVar1;
      uVar24 = (ulong)(param_6 >> 2);
      uVar9 = uVar23 * 0x10;
      uVar20 = 0;
      lVar22 = -(ulong)uVar4;
      lVar10 = uVar24 + uVar23 * -0x10;
      lVar11 = uVar9 - uVar4;
      do {
        uVar2 = uVar5 + ~uVar20;
        if ((param_8 & 0xfffffffd) != 1) {
          uVar2 = uVar20;
        }
        pauVar15 = (undefined1 (*) [16])(local_70 + (ulong)((param_10 + uVar1) * uVar20));
        pauVar17 = (undefined1 (*) [16])((long)param_4 + (ulong)((param_12 + uVar4) * uVar2));
        pauVar13 = (undefined1 (*) [16])(param_5 + (ulong)((param_13 + uVar4) * uVar2));
        pauVar25 = pauVar15;
        if (param_6 >> 5 == 0) {
          pauVar12 = pauVar13;
          if (pauVar15 != (undefined1 (*) [16])(*pauVar15 + uVar21)) goto LAB_0179cb50;
        }
        else {
          lVar18 = 0;
          do {
            lVar26 = lVar18;
            auVar33._0_8_ =
                 CONCAT17((*pauVar25)[0xe],
                          CONCAT16((*pauVar25)[0xc],
                                   CONCAT15((*pauVar25)[10],
                                            CONCAT14((*pauVar25)[8],
                                                     CONCAT13((*pauVar25)[6],
                                                              CONCAT12((*pauVar25)[4],
                                                                       CONCAT11((*pauVar25)[2],
                                                                                (*pauVar25)[0]))))))
                         );
            auVar34._0_8_ =
                 CONCAT17((*pauVar25)[0xf],
                          CONCAT16((*pauVar25)[0xd],
                                   CONCAT15((*pauVar25)[0xb],
                                            CONCAT14((*pauVar25)[9],
                                                     CONCAT13((*pauVar25)[7],
                                                              CONCAT12((*pauVar25)[5],
                                                                       CONCAT11((*pauVar25)[3],
                                                                                (*pauVar25)[1]))))))
                         );
            auVar33[8] = pauVar25[1][0];
            auVar34[8] = pauVar25[1][1];
            auVar33[9] = pauVar25[1][2];
            auVar34[9] = pauVar25[1][3];
            auVar33[10] = pauVar25[1][4];
            auVar34[10] = pauVar25[1][5];
            auVar33[0xb] = pauVar25[1][6];
            auVar34[0xb] = pauVar25[1][7];
            auVar33[0xc] = pauVar25[1][8];
            auVar34[0xc] = pauVar25[1][9];
            auVar33[0xd] = pauVar25[1][10];
            auVar34[0xd] = pauVar25[1][0xb];
            auVar33[0xe] = pauVar25[1][0xc];
            auVar34[0xe] = pauVar25[1][0xd];
            auVar33[0xf] = pauVar25[1][0xe];
            auVar34[0xf] = pauVar25[1][0xf];
            pauVar25 = pauVar25 + 2;
            *(long *)((long)(*pauVar17 + lVar26) + 8) = auVar33._8_8_;
            *(undefined8 *)(*pauVar17 + lVar26) = auVar33._0_8_;
            *(long *)((long)(*pauVar13 + lVar26) + 8) = auVar34._8_8_;
            *(undefined8 *)(*pauVar13 + lVar26) = auVar34._0_8_;
            lVar18 = lVar26 + 0x10;
          } while ((uVar4 & 0x7ffffff0) != (uint)(lVar26 + 0x10));
          pauVar17 = (undefined1 (*) [16])(pauVar17[1] + lVar26);
          pauVar13 = (undefined1 (*) [16])(pauVar13[1] + lVar26);
          pauVar12 = pauVar13;
          if (pauVar25 != (undefined1 (*) [16])(*pauVar15 + uVar21)) {
LAB_0179cb50:
            uVar27 = (ulong)(uVar20 * (uVar1 + param_10));
            lVar18 = local_70 + (uVar21 - 2);
            uVar19 = lVar18 + (uVar27 - (long)pauVar25);
            if (0x3d < uVar19) {
              uVar28 = lVar18 + ((ulong)(uVar20 * (uVar1 + param_10)) - (long)pauVar25);
              uVar31 = uVar28 >> 1;
              if ((((undefined1 (*) [16])(*pauVar12 + uVar31 + 1) <= pauVar17 ||
                    (undefined1 (*) [16])(*pauVar17 + uVar31 + 1) <= pauVar12) &&
                  ((undefined1 (*) [16])(*pauVar25 + (uVar28 & 0xfffffffffffffffe) + 2) <= pauVar17
                   || (undefined1 (*) [16])(*pauVar17 + uVar31 + 1) <= pauVar25)) &&
                 ((undefined1 (*) [16])(*pauVar25 + (uVar28 & 0xfffffffffffffffe) + 2) <= pauVar12
                  || (undefined1 (*) [16])(*pauVar12 + uVar31 + 1) <= pauVar25)) {
                uVar19 = (uVar19 >> 1) + 1;
                uVar28 = uVar19 & 0xffffffffffffffe0;
                uVar27 = ((uVar21 - 2) + local_70 + uVar27) - (long)pauVar25;
                pauVar30 = pauVar17 + 1;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + uVar28);
                pauVar29 = pauVar12 + 1;
                pauVar32 = pauVar25 + 2;
                pauVar25 = (undefined1 (*) [16])(*pauVar25 + uVar28 * 2);
                pauVar13 = (undefined1 (*) [16])(*pauVar12 + uVar28);
                uVar27 = (uVar27 >> 1) + 1 & 0xffffffffffffffe0;
                do {
                  auVar36._0_8_ =
                       CONCAT17((*pauVar32)[0xe],
                                CONCAT16((*pauVar32)[0xc],
                                         CONCAT15((*pauVar32)[10],
                                                  CONCAT14((*pauVar32)[8],
                                                           CONCAT13((*pauVar32)[6],
                                                                    CONCAT12((*pauVar32)[4],
                                                                             CONCAT11((*pauVar32)[2]
                                                                                      ,(*pauVar32)
                                                                                       [0])))))));
                  auVar38._0_8_ =
                       CONCAT17((*pauVar32)[0xf],
                                CONCAT16((*pauVar32)[0xd],
                                         CONCAT15((*pauVar32)[0xb],
                                                  CONCAT14((*pauVar32)[9],
                                                           CONCAT13((*pauVar32)[7],
                                                                    CONCAT12((*pauVar32)[5],
                                                                             CONCAT11((*pauVar32)[3]
                                                                                      ,(*pauVar32)
                                                                                       [1])))))));
                  auVar36[8] = pauVar32[1][0];
                  auVar38[8] = pauVar32[1][1];
                  auVar36[9] = pauVar32[1][2];
                  auVar38[9] = pauVar32[1][3];
                  auVar36[10] = pauVar32[1][4];
                  auVar38[10] = pauVar32[1][5];
                  auVar36[0xb] = pauVar32[1][6];
                  auVar38[0xb] = pauVar32[1][7];
                  auVar36[0xc] = pauVar32[1][8];
                  auVar38[0xc] = pauVar32[1][9];
                  auVar36[0xd] = pauVar32[1][10];
                  auVar38[0xd] = pauVar32[1][0xb];
                  auVar36[0xe] = pauVar32[1][0xc];
                  auVar38[0xe] = pauVar32[1][0xd];
                  auVar36[0xf] = pauVar32[1][0xe];
                  auVar38[0xf] = pauVar32[1][0xf];
                  auVar35._0_8_ =
                       CONCAT17(pauVar32[-2][0xe],
                                CONCAT16(pauVar32[-2][0xc],
                                         CONCAT15(pauVar32[-2][10],
                                                  CONCAT14(pauVar32[-2][8],
                                                           CONCAT13(pauVar32[-2][6],
                                                                    CONCAT12(pauVar32[-2][4],
                                                                             CONCAT11(pauVar32[-2]
                                                                                      [2],pauVar32[
                                                  -2][0])))))));
                  auVar37._0_8_ =
                       CONCAT17(pauVar32[-2][0xf],
                                CONCAT16(pauVar32[-2][0xd],
                                         CONCAT15(pauVar32[-2][0xb],
                                                  CONCAT14(pauVar32[-2][9],
                                                           CONCAT13(pauVar32[-2][7],
                                                                    CONCAT12(pauVar32[-2][5],
                                                                             CONCAT11(pauVar32[-2]
                                                                                      [3],pauVar32[
                                                  -2][1])))))));
                  auVar35[8] = pauVar32[-1][0];
                  auVar37[8] = pauVar32[-1][1];
                  auVar35[9] = pauVar32[-1][2];
                  auVar37[9] = pauVar32[-1][3];
                  auVar35[10] = pauVar32[-1][4];
                  auVar37[10] = pauVar32[-1][5];
                  auVar35[0xb] = pauVar32[-1][6];
                  auVar37[0xb] = pauVar32[-1][7];
                  auVar35[0xc] = pauVar32[-1][8];
                  auVar37[0xc] = pauVar32[-1][9];
                  auVar35[0xd] = pauVar32[-1][10];
                  auVar37[0xd] = pauVar32[-1][0xb];
                  auVar35[0xe] = pauVar32[-1][0xc];
                  auVar37[0xe] = pauVar32[-1][0xd];
                  auVar35[0xf] = pauVar32[-1][0xe];
                  auVar37[0xf] = pauVar32[-1][0xf];
                  uVar27 = uVar27 - 0x20;
                  pauVar32 = pauVar32 + 4;
                  *(long *)(pauVar30[-1] + 8) = auVar35._8_8_;
                  *(undefined8 *)pauVar30[-1] = auVar35._0_8_;
                  *(long *)(*pauVar30 + 8) = auVar36._8_8_;
                  *(undefined8 *)*pauVar30 = auVar36._0_8_;
                  *(long *)(pauVar29[-1] + 8) = auVar37._8_8_;
                  *(undefined8 *)pauVar29[-1] = auVar37._0_8_;
                  *(long *)(*pauVar29 + 8) = auVar38._8_8_;
                  *(undefined8 *)*pauVar29 = auVar38._0_8_;
                  pauVar29 = pauVar29 + 2;
                  pauVar30 = pauVar30 + 2;
                } while (uVar27 != 0);
                pauVar12 = pauVar13;
                if (uVar19 == uVar28) goto LAB_0179cca4;
              }
            }
            do {
              puVar14 = *pauVar17;
              (*pauVar17)[0] = (*pauVar25)[0];
              puVar16 = *pauVar25;
              pauVar25 = (undefined1 (*) [16])(*pauVar25 + 2);
              pauVar13 = (undefined1 (*) [16])(*pauVar12 + 1);
              (*pauVar12)[0] = puVar16[1];
              pauVar12 = pauVar13;
              pauVar17 = (undefined1 (*) [16])(puVar14 + 1);
            } while (pauVar25 != (undefined1 (*) [16])(*pauVar15 + uVar21));
          }
        }
LAB_0179cca4:
        if ((param_8 & 0xfffffffe) == 2) {
          if (uVar23 != 0) {
            pauVar15 = (undefined1 (*) [16])((long)pauVar17 + lVar22);
            uVar19 = uVar23;
            pauVar25 = pauVar17;
            do {
              pauVar12 = pauVar25 + -1;
              uVar19 = uVar19 - 1;
              auVar33 = NEON_rev64(*pauVar15,1);
              auVar34 = NEON_rev64(*pauVar12,1);
              auVar36 = NEON_ext(auVar33,auVar33,8,1);
              auVar38 = NEON_ext(auVar34,auVar34,8,1);
              *(long *)(*pauVar15 + 8) = auVar34._0_8_;
              *(long *)*pauVar15 = auVar38._0_8_;
              *(long *)(pauVar25[-1] + 8) = auVar33._0_8_;
              *(long *)*pauVar12 = auVar36._0_8_;
              pauVar15 = pauVar15 + 1;
              pauVar25 = pauVar12;
            } while (uVar19 != 0);
          }
          if (uVar9 < uVar24) {
            puVar14 = *pauVar17 + ~uVar9;
            puVar16 = (undefined1 *)((long)pauVar17 + lVar11);
            lVar18 = lVar10;
            do {
              uVar3 = *puVar16;
              lVar18 = lVar18 + -1;
              *puVar16 = *puVar14;
              *puVar14 = uVar3;
              puVar14 = puVar14 + -1;
              puVar16 = puVar16 + 1;
            } while (lVar18 != 0);
          }
          if (uVar23 != 0) {
            pauVar15 = (undefined1 (*) [16])((long)pauVar13 + lVar22);
            uVar19 = uVar23;
            pauVar25 = pauVar13;
            do {
              pauVar17 = pauVar25 + -1;
              uVar19 = uVar19 - 1;
              auVar33 = NEON_rev64(*pauVar15,1);
              auVar34 = NEON_rev64(*pauVar17,1);
              auVar36 = NEON_ext(auVar33,auVar33,8,1);
              auVar38 = NEON_ext(auVar34,auVar34,8,1);
              *(long *)(*pauVar15 + 8) = auVar34._0_8_;
              *(long *)*pauVar15 = auVar38._0_8_;
              *(long *)(pauVar25[-1] + 8) = auVar33._0_8_;
              *(long *)*pauVar17 = auVar36._0_8_;
              pauVar15 = pauVar15 + 1;
              pauVar25 = pauVar17;
            } while (uVar19 != 0);
          }
          if (uVar9 < uVar24) {
            puVar14 = (undefined1 *)((long)pauVar13 + lVar11);
            puVar16 = *pauVar13 + ~uVar9;
            lVar18 = lVar10;
            do {
              uVar3 = *puVar14;
              lVar18 = lVar18 + -1;
              *puVar14 = *puVar16;
              *puVar16 = uVar3;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + -1;
            } while (lVar18 != 0);
          }
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 != uVar5);
    }
    else {
      local_90 = param_4;
      lStack_88 = param_5;
      local_68 = (long *)FUN_0068b3fc(0x58);
      *(uint *)(local_68 + 3) = uVar4;
      *(uint *)((long)local_68 + 0x1c) = uVar5;
      puVar7 = PTR_FUN_019a9360;
      local_68[2] = (long)&local_90;
      local_68[7] = 0;
      *(uint *)(local_68 + 4) = param_8;
      *(undefined4 *)((long)local_68 + 0x24) = 1;
      puVar6 = PTR_DAT_019a9250;
      local_68[5] = (long)puVar7;
      local_68[6] = (long)&local_7c;
      puVar7 = PTR_FUN_019a9258;
      *local_68 = (long)(puVar6 + 0x10);
      local_68[1] = (long)&local_70;
      local_68[10] = (long)puVar7;
      FUN_0185f6a8(param_14,&local_68,0,uVar5,8,9,0x14,0xffffffff);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
    }
  }
  return;
}


// ==== 0179cda0  FUN_0179cda0  size=288

void FUN_0179cda0(long param_1,undefined8 param_2,long param_3,int param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined8 param_8,int param_9,long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *local_48;
  
  if ((param_5 < 0xc9) || (param_10 == 0)) {
    FUN_01791328(param_1,param_3,param_4,param_5,param_6,PTR_FUN_019a92d8,param_4,param_7 + param_4,
                 param_9 + param_4,0,param_5);
  }
  else {
    local_48 = (long *)FUN_0068b3fc(0x58);
    local_48[2] = param_3;
    *(int *)(local_48 + 3) = param_4;
    *(uint *)((long)local_48 + 0x1c) = param_5;
    *(undefined4 *)(local_48 + 4) = param_6;
    puVar3 = PTR_FUN_019a92d8;
    *(int *)(local_48 + 6) = param_4;
    *(int *)((long)local_48 + 0x34) = param_7 + param_4;
    *(undefined4 *)((long)local_48 + 0x3c) = 0;
    *(undefined4 *)(local_48 + 8) = 0;
    *(int *)(local_48 + 7) = param_9 + param_4;
    puVar2 = PTR_FUN_019a9220;
    puVar1 = PTR_DAT_019a9218;
    local_48[5] = (long)puVar3;
    *local_48 = (long)(puVar1 + 0x10);
    local_48[1] = param_1;
    local_48[10] = (long)puVar2;
    FUN_0185f6a8(param_10,&local_48,0,param_5,9,10,0x14,0xffffffff);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return;
}


// ==== 0179cec0  FUN_0179cec0  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179cec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined8 param_10)

{
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_4) && (1 < param_5)) && (((param_5 | param_4) & 1) == 0)) {
    uStack_38 = _UNK_004144b8;
    local_40 = _DAT_004144b0;
    uStack_28 = _UNK_00417298;
    uStack_30 = _DAT_00417290;
    local_44 = param_9;
    uStack_18 = _UNK_0040f848;
    local_20 = _DAT_0040f840;
    local_60 = param_1;
    uStack_58 = param_2;
    local_4c = param_7;
    uStack_48 = param_8;
    uStack_8 = param_3;
    FUN_017a82ec(&local_60,&uStack_8,param_4,param_5,param_6,2,PTR_FUN_019a9348,&local_4c,param_10);
  }
  return;
}


// ==== 0179cf50  FUN_0179cf50  size=304

void FUN_0179cf50(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 byte param_10,long param_11)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  long *local_28;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      uStack_3c = (uint)param_10;
      local_40 = param_9;
      local_58 = param_1;
      uStack_50 = param_2;
      local_48 = param_7;
      uStack_44 = param_8;
      local_38 = param_3;
      if ((param_5 < 200) || (param_11 == 0)) {
        uVar3 = 0;
        do {
          FUN_017b4ac4(&local_58,&local_38,uVar3,param_4,param_5,param_6,&local_48);
          uVar3 = uVar3 + 1;
        } while (param_5 != uVar3);
      }
      else {
        local_28 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_28 + 3) = param_4;
        *(uint *)((long)local_28 + 0x1c) = param_5;
        puVar2 = PTR_FUN_019a9368;
        local_28[2] = (long)&local_38;
        local_28[7] = 0;
        *(undefined4 *)(local_28 + 4) = param_6;
        *(undefined4 *)((long)local_28 + 0x24) = 1;
        puVar1 = PTR_DAT_019a9250;
        local_28[5] = (long)puVar2;
        local_28[6] = (long)&local_48;
        puVar2 = PTR_FUN_019a9258;
        *local_28 = (long)(puVar1 + 0x10);
        local_28[1] = (long)&local_58;
        local_28[10] = (long)puVar2;
        FUN_0185f6a8(param_11,&local_28,0,param_5,8,9,0x14,0xffffffff);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179d080  FUN_0179d080  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179d080(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined8 param_10)

{
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_8;
  
  if (((1 < param_4) && (1 < param_5)) && (((param_5 | param_4) & 1) == 0)) {
    uStack_38 = _UNK_004160e8;
    local_40 = _DAT_004160e0;
    uStack_28 = _UNK_00413748;
    uStack_30 = _DAT_00413740;
    local_44 = param_9;
    uStack_18 = _UNK_004160f8;
    local_20 = _DAT_004160f0;
    local_60 = param_1;
    uStack_58 = param_2;
    local_4c = param_7;
    uStack_48 = param_8;
    uStack_8 = param_3;
    FUN_017a82ec(&local_60,&uStack_8,param_4,param_5,param_6,2,PTR_FUN_019a9348,&local_4c,param_10);
  }
  return;
}


// ==== 0179d110  FUN_0179d110  size=304

void FUN_0179d110(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      local_44 = param_9;
      local_60 = param_1;
      uStack_58 = param_2;
      local_4c = param_7;
      uStack_48 = param_8;
      local_40 = param_3;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_01791c64(&local_60,&local_40,uVar4,param_4,param_5,param_6,&local_4c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar3 = PTR_FUN_019a9370;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_4c;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_60;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179d240  FUN_0179d240  size=304

void FUN_0179d240(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined8 local_40;
  long *local_38;
  
  if (1 < param_4) {
    if ((1 < param_5) && (((param_5 | param_4) & 1) == 0)) {
      local_44 = param_9;
      local_60 = param_1;
      uStack_58 = param_2;
      local_4c = param_7;
      uStack_48 = param_8;
      local_40 = param_3;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_01791930(&local_60,&local_40,uVar4,param_4,param_5,param_6,&local_4c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar3 = PTR_FUN_019a9378;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_4c;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_60;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


// ==== 0179d370  FUN_0179d370  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0179d370(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5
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
      uStack_68 = _UNK_0040f348;
      local_70 = _DAT_0040f340;
      uStack_58 = _UNK_004157e8;
      uStack_60 = _DAT_004157e0;
      local_74 = param_9;
      uStack_48 = _UNK_00413758;
      local_50 = _DAT_00413750;
      local_90 = param_1;
      uStack_88 = param_2;
      local_7c = param_7;
      uStack_78 = param_8;
      local_40 = param_3;
      if ((param_5 < 400) || (param_10 == 0)) {
        uVar4 = 0;
        do {
          FUN_0179e4fc(&local_90,&local_40,uVar4,param_4,param_5,param_6,&local_7c);
          uVar4 = uVar4 + 1;
        } while (param_5 >> 1 != uVar4);
      }
      else {
        local_38 = (long *)FUN_0068b3fc(0x58);
        *(uint *)(local_38 + 3) = param_4;
        *(uint *)((long)local_38 + 0x1c) = param_5;
        puVar3 = PTR_FUN_019a9348;
        local_38[7] = 0;
        local_38[2] = (long)&local_40;
        puVar1 = PTR_DAT_019a9250;
        *(undefined4 *)(local_38 + 4) = param_6;
        *(undefined4 *)((long)local_38 + 0x24) = 2;
        puVar2 = PTR_FUN_019a9258;
        local_38[5] = (long)puVar3;
        local_38[6] = (long)&local_7c;
        local_38[10] = (long)puVar2;
        *local_38 = (long)(puVar1 + 0x10);
        local_38[1] = (long)&local_90;
        FUN_0185f6a8(param_10,&local_38,0,param_5 >> 1,8,9,0x14,0xffffffff);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
    }
  }
  return;
}


