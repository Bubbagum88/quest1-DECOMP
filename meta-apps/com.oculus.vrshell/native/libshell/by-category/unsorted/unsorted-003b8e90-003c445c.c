// unsorted part 26 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003b8e90  FUN_003b8e90  [none]
//   003b9a0c  FUN_003b9a0c  [none]
//   003b9d20  FUN_003b9d20  [none]
//   003b9f60  FUN_003b9f60  [none]
//   003ba2f0  FUN_003ba2f0  [none]
//   003ba350  FUN_003ba350  [none]
//   003ba3f0  FUN_003ba3f0  [none]
//   003ba414  FUN_003ba414  [none]
//   003ba4ac  FUN_003ba4ac  [none]
//   003ba540  FUN_003ba540  [none]
//   003bad60  FUN_003bad60  [none]
//   003baf18  FUN_003baf18  [none]
//   003baf70  FUN_003baf70  [none]
//   003bbdc4  FUN_003bbdc4  [none]
//   003bc4d4  FUN_003bc4d4  [none]
//   003bc720  FUN_003bc720  [none]
//   003bc8a4  FUN_003bc8a4  [none]
//   003bca58  FUN_003bca58  [none]
//   003bcc60  FUN_003bcc60  [none]
//   003bcddc  FUN_003bcddc  [none]
//   003bcf08  FUN_003bcf08  [none]
//   003bcfdc  FUN_003bcfdc  [none]
//   003bd0b0  FUN_003bd0b0  [none]
//   003bd184  FUN_003bd184  [none]
//   003bd31c  FUN_003bd31c  [none]
//   003bd59a  FUN_003bd59a  [none]
//   003bd624  FUN_003bd624  [none]
//   003bd8ea  FUN_003bd8ea  [none]
//   003bd978  FUN_003bd978  [none]
//   003bda88  FUN_003bda88  [none]
//   003bdb18  FUN_003bdb18  [none]
//   003bdbf0  Java_IsPackageInstalled  [symbol]
//   003bdd90  Java_IsPackageFirstPartyTrusted  [symbol]
//   003bdfac  FUN_003bdfac  [none]
//   003be994  FUN_003be994  [none]
//   003bec88  FUN_003bec88  [none]
//   003beeb6  FUN_003beeb6  [none]
//   003beefe  FUN_003beefe  [none]
//   003befe8  FUN_003befe8  [none]
//   003bf0da  FUN_003bf0da  [none]
//   003bf0f8  FUN_003bf0f8  [none]
//   003bf758  FUN_003bf758  [none]
//   003bf828  FUN_003bf828  [none]
//   003bfbb8  FUN_003bfbb8  [none]
//   003bfc42  FUN_003bfc42  [none]
//   003bfccc  FUN_003bfccc  [none]
//   003bfd56  FUN_003bfd56  [none]
//   003bfecc  FUN_003bfecc  [none]
//   003bfefc  FUN_003bfefc  [none]
//   003c00ac  FUN_003c00ac  [none]
//   003c0114  FUN_003c0114  [none]
//   003c0134  FUN_003c0134  [none]
//   003c019c  FUN_003c019c  [none]
//   003c024c  FUN_003c024c  [none]
//   003c02fc  FUN_003c02fc  [none]
//   003c03ac  FUN_003c03ac  [none]
//   003c042c  FUN_003c042c  [none]
//   003c0754  FUN_003c0754  [none]
//   003c0a38  FUN_003c0a38  [none]
//   003c0ad4  FUN_003c0ad4  [none]
//   003c0b0c  FUN_003c0b0c  [none]
//   003c0b48  FUN_003c0b48  [none]
//   003c35b8  FUN_003c35b8  [none]
//   003c3620  FUN_003c3620  [none]
//   003c3850  FUN_003c3850  [none]
//   003c3b50  FUN_003c3b50  [none]
//   003c3c54  FUN_003c3c54  [none]
//   003c3e68  FUN_003c3e68  [none]
//   003c40a0  FUN_003c40a0  [none]
//   003c40bc  FUN_003c40bc  [none]
//   003c4124  FUN_003c4124  [none]
//   003c41bc  FUN_003c41bc  [none]
//   003c4294  FUN_003c4294  [none]
//   003c42f0  FUN_003c42f0  [none]
//   003c4358  FUN_003c4358  [none]
//   003c43b4  FUN_003c43b4  [none]
//   003c445c  FUN_003c445c  [none]

// ==== 003b8e90  FUN_003b8e90  size=2854

void FUN_003b8e90(int param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  byte bVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float local_100 [4];
  float local_f0;
  float local_ec;
  float local_e8 [6];
  undefined8 local_d0;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  int local_b8 [19];
  float local_6c [13];
  
  fVar15 = *(float *)(param_1 + 0x3c);
  fVar16 = *(float *)(param_1 + 0x40);
  fVar18 = *(float *)(param_1 + 0x138) - fVar15;
  fVar17 = *(float *)(param_1 + 0x44);
  fVar19 = *(float *)(param_1 + 0x13c) - fVar16;
  fVar20 = *(float *)(param_1 + 0x140) - fVar17;
  local_6c[0] = 1.0;
  local_6c[1] = 0.0;
  local_6c[2] = 0.0;
  local_6c[3] = 0.0;
  local_6c[4] = 1.0;
  local_6c[5] = 0.0;
  local_6c[6] = 0.0;
  local_6c[7] = 0.0;
  local_6c[8] = 1.0;
  local_b8[0x10] = 0;
  local_b8[0xc] = 0;
  local_b8[0xd] = 0;
  local_b8[0xe] = 0;
  local_b8[0xf] = 0;
  local_b8[0x11] = 0;
  local_b8[6] = 0;
  local_b8[7] = 0;
  local_b8[8] = 0;
  local_b8[9] = 0;
  local_b8[0xb] = 0;
  local_b8[10] = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  fVar18 = (fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20) /
           (fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17);
  local_b8[4] = 0;
  local_c0 = 0.0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  local_b8[5] = 0;
  local_d0 = 0;
  local_c8 = 0;
  uVar14 = in_fpscr & 0xfffffff;
  local_bc = 0.0;
  if (fVar18 < 0.1) {
    fVar20 = *(float *)(param_1 + 8) - *param_2;
    fVar21 = *(float *)(param_1 + 0xc) - param_2[1];
    fVar19 = *(float *)(param_1 + 0x10) - param_2[2];
    local_bc = fVar19 - fVar17 * 0.5;
    local_c0 = fVar19 + fVar17 * 0.5;
    local_c8 = CONCAT44(fVar21 - fVar16 * 0.5,fVar21 + fVar16 * 0.5);
    local_d0 = CONCAT44(fVar20 - fVar15 * 0.5,fVar20 + fVar15 * 0.5);
  }
  local_e8[4] = 0.0;
  local_e8[0] = 0.0;
  local_e8[1] = 0.0;
  local_e8[2] = 0.0;
  local_e8[3] = 0.0;
  local_e8[5] = 0.0;
  if (0 < *(int *)(param_1 + 0x22c)) {
    iVar10 = 0;
    do {
      uVar9 = *(uint *)(*(int *)(param_1 + 0x214) + iVar10 * 4);
      if (uVar9 == 0xffffffff) {
LAB_003b90a4:
        uVar9 = uVar14 & 0xfffffff;
        pfVar8 = (float *)(*(int *)(param_1 + 0x208) + iVar10 * 0xc);
        pfVar12 = (float *)(*(int *)(param_1 + 0x204) + iVar10 * 0xc);
        if ((fVar18 < 0.1) ||
           (((uVar14 = uVar9 | (uint)(*pfVar12 == 0.0) << 0x1e, (byte)(uVar14 >> 0x1e) != 0 &&
             (uVar14 = uVar9 | (uint)(pfVar12[1] == 0.0) << 0x1e, (byte)(uVar14 >> 0x1e) != 0)) &&
            (uVar9 = uVar9 | (uint)(pfVar12[2] == 0.0) << 0x1e, uVar14 = uVar9,
            (byte)(uVar9 >> 0x1e) != 0)))) {
          fVar15 = *pfVar8;
          uVar9 = uVar9 & 0xfffffff;
          uVar14 = uVar9 | (uint)(fVar15 == 0.0) << 0x1e;
          if ((((byte)(uVar14 >> 0x1e) == 0) ||
              (uVar14 = uVar9 | (uint)(pfVar8[1] == 0.0) << 0x1e, (byte)(uVar14 >> 0x1e) == 0)) ||
             (uVar14 = uVar9 | (uint)(pfVar8[2] == 0.0) << 0x1e, (byte)(uVar14 >> 0x1e) == 0)) {
            pfVar6 = (float *)(*(int *)(param_1 + 0x200) + iVar10 * 0xc);
            fVar16 = *pfVar6;
            if ((fVar16 != 0.0 || (fVar16 != 0.0 || pfVar6[1] != 0.0)) || (pfVar6[2] != 0.0)) {
              fVar15 = fVar16 - *param_2;
              fVar16 = pfVar6[1] - param_2[1];
              fVar17 = pfVar6[2] - param_2[2];
            }
            else {
              fVar16 = pfVar8[1];
              fVar17 = pfVar8[2];
            }
            uVar9 = 5;
            if (0.0 < fVar17) {
              uVar9 = 4;
            }
            uVar11 = 3;
            if (0.0 < fVar16) {
              uVar11 = 2;
            }
            fVar19 = fVar15 / *(float *)((uint)&local_d0 | (uint)(fVar15 <= 0.0) << 2);
            fVar16 = fVar16 / *(float *)((int)&local_d0 + uVar11 * 4);
            fVar17 = fVar17 / *(float *)((int)&local_d0 + uVar9 * 4);
            if (fVar19 <= fVar16) {
              uVar2 = uVar14 & 0xfffffff | (uint)(fVar16 < fVar17) << 0x1f |
                      (uint)(fVar16 == fVar17) << 0x1e;
              uVar14 = uVar2 | (uint)(NAN(fVar16) || NAN(fVar17)) << 0x1c;
              bVar3 = (byte)(uVar2 >> 0x18);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
                uVar11 = uVar9;
              }
            }
            else {
              uVar11 = uVar14 & 0xfffffff | (uint)(fVar19 < fVar17) << 0x1f |
                       (uint)(fVar19 == fVar17) << 0x1e;
              uVar14 = uVar11 | (uint)(NAN(fVar19) || NAN(fVar17)) << 0x1c;
              bVar3 = (byte)(uVar11 >> 0x18);
              uVar11 = (uint)(fVar15 <= 0.0);
              if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
                uVar11 = uVar9;
              }
            }
            uVar9 = uVar11 >> 1;
            fVar15 = -1.0;
            if ((uVar11 & 1) == 0) {
              fVar15 = 1.0;
            }
            *(float *)(*(int *)(param_1 + 0x210) + iVar10 * 4) =
                 (*pfVar12 * -(local_6c[uVar9 * 3] * fVar15) -
                 fVar15 * local_6c[uVar9 * 3 + 1] * pfVar12[1]) -
                 fVar15 * local_6c[uVar9 * 3 + 2] * pfVar12[2];
            *(uint *)(*(int *)(param_1 + 0x214) + iVar10 * 4) = uVar11;
          }
        }
        else {
          uVar9 = 0;
          do {
            uVar11 = uVar9 >> 1;
            fVar15 = -1.0;
            if ((uVar9 & 1) == 0) {
              fVar15 = 1.0;
            }
            fVar16 = fVar15 * local_6c[uVar11 * 3] * *pfVar8 +
                     fVar15 * local_6c[uVar11 * 3 + 1] * pfVar8[1] +
                     fVar15 * local_6c[uVar11 * 3 + 2] * pfVar8[2];
            uVar2 = uVar14 & 0xfffffff;
            uVar1 = uVar2 | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
            uVar14 = uVar1 | (uint)NAN(fVar16) << 0x1c;
            bVar3 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
              fVar15 = (-(fVar15 * local_6c[uVar11 * 3 + 1] * pfVar12[1]) -
                       fVar15 * local_6c[uVar11 * 3] * *pfVar12) -
                       fVar15 * local_6c[uVar11 * 3 + 2] * pfVar12[2];
              fVar16 = fVar16 * fVar15;
              uVar1 = uVar2 | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
              uVar14 = uVar1 | (uint)NAN(fVar16) << 0x1c;
              bVar3 = (byte)(uVar1 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
                fVar16 = param_2[uVar11];
                fVar17 = *(float *)(*(int *)(param_1 + 0x200) + iVar10 * 0xc + uVar11 * 4);
                uVar11 = uVar2 | (uint)(fVar17 < fVar16) << 0x1f | (uint)(fVar17 == fVar16) << 0x1e;
                uVar14 = uVar11 | (uint)(NAN(fVar17) || NAN(fVar16)) << 0x1c;
                bVar3 = (byte)(uVar11 >> 0x18);
                bVar13 = -((char)bVar3 >> 7);
                bVar4 = bVar13 != 0;
                if ((uVar9 & 1) == 0) {
                  bVar4 = !(bool)(bVar3 >> 6 & 1) && bVar13 == ((byte)(uVar14 >> 0x1c) & 1);
                }
                if ((bVar4) ||
                   (((fVar16 = ABS(0.0 - *pfVar12),
                     uVar14 = uVar2 | (uint)(fVar16 == 1e-05) << 0x1e |
                              (uint)(1e-05 <= fVar16) << 0x1d, bVar3 = (byte)(uVar14 >> 0x18),
                     !(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6) &&
                     (fVar16 = ABS(0.0 - pfVar12[1]),
                     uVar14 = uVar2 | (uint)(fVar16 == 1e-05) << 0x1e |
                              (uint)(1e-05 <= fVar16) << 0x1d, bVar3 = (byte)(uVar14 >> 0x18),
                     !(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6))) &&
                    (fVar16 = ABS(0.0 - pfVar12[2]),
                    uVar14 = uVar2 | (uint)(fVar16 == 1e-05) << 0x1e |
                             (uint)(1e-05 <= fVar16) << 0x1d, bVar3 = (byte)(uVar14 >> 0x18),
                    !(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6))))) {
                  *(uint *)(*(int *)(param_1 + 0x214) + iVar10 * 4) = uVar9;
                  *(float *)(*(int *)(param_1 + 0x210) + iVar10 * 4) = fVar15;
                }
              }
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 != 6);
        }
      }
      else {
        uVar11 = (uVar9 - ((int)uVar9 >> 0x1f)) * 2 & 0xfffffffd;
        fVar16 = *(float *)(*(int *)(param_1 + 0x200) + iVar10 * 0xc + uVar11);
        fVar15 = *(float *)((int)param_2 + uVar11);
        uVar11 = uVar14 & 0xfffffff | (uint)(fVar16 < fVar15) << 0x1f |
                 (uint)(fVar16 == fVar15) << 0x1e;
        uVar14 = uVar11 | (uint)(NAN(fVar16) || NAN(fVar15)) << 0x1c;
        bVar3 = (byte)(uVar11 >> 0x18);
        bVar13 = -((char)bVar3 >> 7);
        bVar4 = bVar13 != 0;
        if ((uVar9 & 1) == 0) {
          bVar4 = !(bool)(bVar3 >> 6 & 1) && bVar13 == ((byte)(uVar14 >> 0x1c) & 1);
        }
        if (!bVar4) {
          *(undefined4 *)(*(int *)(param_1 + 0x214) + iVar10 * 4) = 0xffffffff;
          iVar5 = *(int *)(param_1 + 0x204);
          *(undefined4 *)(iVar5 + iVar10 * 0xc) = 0;
          iVar5 = iVar5 + iVar10 * 0xc;
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          if (*(int *)(*(int *)(param_1 + 0x214) + iVar10 * 4) == -1) goto LAB_003b90a4;
        }
      }
      uVar9 = *(uint *)(*(int *)(param_1 + 0x214) + iVar10 * 4);
      if (uVar9 != 0xffffffff) {
        fVar15 = *(float *)(*(int *)(param_1 + 0x210) + iVar10 * 4);
        uVar11 = uVar14 & 0xfffffff;
        uVar2 = uVar11 | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
        uVar14 = uVar2 | (uint)NAN(fVar15) << 0x1c;
        bVar3 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
          local_b8[uVar9 + 6] = local_b8[uVar9 + 6] + 1;
        }
        else {
          uVar14 = (uVar9 - ((int)uVar9 >> 0x1f)) * 2 & 0xfffffffd;
          fVar17 = *(float *)(*(int *)(param_1 + 0x200) + iVar10 * 0xc + uVar14) -
                   *(float *)((int)param_2 + uVar14);
          fVar16 = local_e8[uVar9] + fVar17;
          fVar15 = -fVar16;
          if ((uVar9 & 1) == 0) {
            fVar15 = fVar16;
          }
          iVar5 = local_b8[uVar9 + 0xc];
          local_e8[uVar9] = fVar16;
          local_b8[uVar9 + 0xc] = iVar5 + 1;
          uVar14 = uVar11;
          if (ABS(fVar17 - fVar16) < fVar15 * 1.25) {
            iVar5 = param_1 + uVar9 * 0x10;
            pfVar8 = (float *)(*(int *)(param_1 + 0x20c) + iVar10 * 0x10);
            fVar15 = *(float *)(iVar5 + 0x6c);
            *(float *)(iVar5 + 0x60) = *pfVar8 + *(float *)(iVar5 + 0x60);
            *(float *)(iVar5 + 100) = pfVar8[1] + *(float *)(iVar5 + 100);
            *(float *)(iVar5 + 0x68) = pfVar8[2] + *(float *)(iVar5 + 0x68);
            fVar16 = pfVar8[3];
            local_b8[uVar9] = local_b8[uVar9] + 1;
            *(float *)(iVar5 + 0x6c) = fVar16 + fVar15;
          }
        }
      }
      iVar5 = *(int *)(param_1 + 0x22c);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar5);
    if (0 < iVar5) {
      uVar9 = 0;
      do {
        iVar10 = local_b8[uVar9 + 6] + local_b8[uVar9 + 0xc];
        uVar11 = uVar14;
        if (iVar10 < 1) {
LAB_003b94f6:
          fVar15 = -1.0;
          if ((uVar9 & 1) == 0) {
            fVar15 = 1.0;
          }
          iVar7 = (uVar9 & 0x7ffffffe) * 2;
          pfVar8 = (float *)(*(int *)(param_1 + 0x200) + iVar7);
          iVar10 = iVar5;
          fVar16 = 0.0;
          do {
            fVar17 = *pfVar8;
            pfVar8 = pfVar8 + 3;
            fVar17 = fVar15 * (fVar17 - *(float *)((int)param_2 + iVar7));
            uVar14 = uVar11 & 0xfffffff;
            uVar2 = uVar14 | (uint)(fVar17 < fVar16) << 0x1f | (uint)(fVar17 == fVar16) << 0x1e;
            uVar11 = uVar2 | (uint)(NAN(fVar17) || NAN(fVar16)) << 0x1c;
            bVar3 = (byte)(uVar2 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
              fVar16 = fVar17;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          pfVar8 = local_e8 + uVar9;
          fVar17 = *(float *)(param_1 + 0x220);
          if (fVar16 < *(float *)(param_1 + 0x220)) {
            fVar17 = fVar16;
          }
          fVar15 = fVar15 * fVar17;
        }
        else {
          fVar16 = (float)VectorSignedToFloat(iVar10,(byte)(uVar14 >> 0x16) & 3);
          fVar15 = (float)VectorSignedToFloat(local_b8[uVar9 + 0xc],(byte)(uVar14 >> 0x16) & 3);
          fVar16 = fVar15 / fVar16;
          uVar11 = uVar14 & 0xfffffff | (uint)(fVar16 < 0.3) << 0x1f | (uint)(fVar16 == 0.3) << 0x1e
          ;
          uVar14 = uVar11 | (uint)NAN(fVar16) << 0x1c;
          bVar3 = (byte)(uVar11 >> 0x18);
          uVar11 = uVar14;
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1))
          goto LAB_003b94f6;
          pfVar8 = local_e8 + uVar9;
          fVar15 = *pfVar8 / fVar15;
        }
        uVar9 = uVar9 + 1;
        *pfVar8 = fVar15;
      } while (uVar9 != 6);
      goto LAB_003b9748;
    }
  }
  pfVar8 = (float *)(param_1 + 0x220);
  if (local_b8[6] + local_b8[0xc] < 1) {
LAB_003b9592:
    fVar15 = *pfVar8;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar15) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      fVar15 = 0.0;
    }
  }
  else {
    fVar16 = (float)VectorSignedToFloat(local_b8[6] + local_b8[0xc],(byte)(uVar14 >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat(local_b8[0xc],(byte)(uVar14 >> 0x16) & 3);
    fVar16 = fVar15 / fVar16;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar16 < 0.3) << 0x1f | (uint)(fVar16 == 0.3) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_003b9592;
    fVar15 = local_e8[0] / fVar15;
  }
  if (local_b8[7] + local_b8[0xd] < 1) {
LAB_003b95e2:
    local_e8[1] = *pfVar8;
    uVar9 = uVar14 & 0xfffffff | (uint)(local_e8[1] < 0.0) << 0x1f |
            (uint)(local_e8[1] == 0.0) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(local_e8[1]) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      local_e8[1] = 0.0;
    }
    local_e8[1] = -local_e8[1];
  }
  else {
    fVar17 = (float)VectorSignedToFloat(local_b8[7] + local_b8[0xd],(byte)(uVar14 >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat(local_b8[0xd],(byte)(uVar14 >> 0x16) & 3);
    fVar17 = fVar16 / fVar17;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar17 < 0.3) << 0x1f | (uint)(fVar17 == 0.3) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar17) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_003b95e2;
    local_e8[1] = local_e8[1] / fVar16;
  }
  local_e8[0] = fVar15;
  if (local_b8[8] + local_b8[0xe] < 1) {
LAB_003b9636:
    fVar15 = *pfVar8;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar15) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      fVar15 = 0.0;
    }
  }
  else {
    fVar16 = (float)VectorSignedToFloat(local_b8[8] + local_b8[0xe],(byte)(uVar14 >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat(local_b8[0xe],(byte)(uVar14 >> 0x16) & 3);
    fVar16 = fVar15 / fVar16;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar16 < 0.3) << 0x1f | (uint)(fVar16 == 0.3) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_003b9636;
    fVar15 = local_e8[2] / fVar15;
  }
  if (local_b8[9] + local_b8[0xf] < 1) {
LAB_003b9686:
    local_e8[3] = *pfVar8;
    uVar9 = uVar14 & 0xfffffff | (uint)(local_e8[3] < 0.0) << 0x1f |
            (uint)(local_e8[3] == 0.0) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(local_e8[3]) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      local_e8[3] = 0.0;
    }
    local_e8[3] = -local_e8[3];
  }
  else {
    fVar17 = (float)VectorSignedToFloat(local_b8[9] + local_b8[0xf],(byte)(uVar14 >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat(local_b8[0xf],(byte)(uVar14 >> 0x16) & 3);
    fVar17 = fVar16 / fVar17;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar17 < 0.3) << 0x1f | (uint)(fVar17 == 0.3) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar17) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_003b9686;
    local_e8[3] = local_e8[3] / fVar16;
  }
  local_e8[2] = fVar15;
  if (local_b8[10] + local_b8[0x10] < 1) {
LAB_003b96da:
    local_e8[4] = *pfVar8;
    uVar9 = uVar14 & 0xfffffff | (uint)(local_e8[4] < 0.0) << 0x1f |
            (uint)(local_e8[4] == 0.0) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(local_e8[4]) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      local_e8[4] = 0.0;
    }
  }
  else {
    fVar16 = (float)VectorSignedToFloat(local_b8[10] + local_b8[0x10],(byte)(uVar14 >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat(local_b8[0x10],(byte)(uVar14 >> 0x16) & 3);
    fVar16 = fVar15 / fVar16;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar16 < 0.3) << 0x1f | (uint)(fVar16 == 0.3) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_003b96da;
    local_e8[4] = local_e8[4] / fVar15;
  }
  if (local_b8[0xb] + local_b8[0x11] < 1) {
LAB_003b972a:
    local_e8[5] = *pfVar8;
    uVar9 = uVar14 & 0xfffffff | (uint)(local_e8[5] < 0.0) << 0x1f |
            (uint)(local_e8[5] == 0.0) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(local_e8[5]) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
      local_e8[5] = 0.0;
    }
    local_e8[5] = -local_e8[5];
  }
  else {
    fVar16 = (float)VectorSignedToFloat(local_b8[0xb] + local_b8[0x11],(byte)(uVar14 >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat(local_b8[0x11],(byte)(uVar14 >> 0x16) & 3);
    fVar16 = fVar15 / fVar16;
    uVar9 = uVar14 & 0xfffffff | (uint)(fVar16 < 0.3) << 0x1f | (uint)(fVar16 == 0.3) << 0x1e;
    uVar14 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_003b972a;
    local_e8[5] = local_e8[5] / fVar15;
  }
LAB_003b9748:
  pfVar8 = local_100;
  uVar22 = 0;
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = 0;
  local_100[0] = 0.0;
  pfVar12 = (float *)(param_1 + 0x6c);
  local_ec = 0.0;
  local_f0 = 0.0;
  local_100[1] = (float)uVar23;
  local_100[2] = (float)uVar24;
  local_100[3] = (float)uVar25;
  do {
    iVar5 = local_b8[iVar10];
    fVar15 = 0.0;
    if (0 < local_b8[iVar10 + 0xc] + local_b8[iVar10 + 6]) {
      fVar16 = (float)VectorSignedToFloat(local_b8[iVar10 + 0xc] + local_b8[iVar10 + 6],
                                          (byte)(uVar14 >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(iVar5,(byte)(uVar14 >> 0x16) & 3);
      fVar15 = fVar15 / fVar16;
    }
    *pfVar8 = fVar15;
    if (iVar5 < 1) {
      iVar5 = param_1 + iVar10 * 0x10;
      *(undefined4 *)(iVar5 + 0x60) = uVar22;
      *(undefined4 *)(iVar5 + 100) = uVar23;
      *(undefined4 *)(iVar5 + 0x68) = uVar24;
      *(undefined4 *)(iVar5 + 0x6c) = uVar25;
      fVar15 = *(float *)(iVar5 + 0x60);
      uVar9 = uVar14 & 0xfffffff;
      if (0.0 <= fVar15) goto LAB_003b9832;
LAB_003b983c:
      FUN_003b598c("estimateRoom",
                   "internal error: value out of range (0-1) for wall %d reflection band %d: %f",
                   iVar10,0,(double)fVar15);
    }
    else {
      iVar7 = param_1 + iVar10 * 0x10;
      fVar16 = (float)VectorSignedToFloat(iVar5,(byte)(uVar14 >> 0x16) & 3);
      fVar15 = *(float *)(iVar7 + 0x60) / fVar16;
      *(float *)(iVar7 + 0x60) = fVar15;
      pfVar12[-2] = pfVar12[-2] / fVar16;
      pfVar12[-1] = pfVar12[-1] / fVar16;
      *pfVar12 = *pfVar12 / fVar16;
      uVar9 = uVar14 & 0xfffffff;
      if (fVar15 < 0.0) goto LAB_003b983c;
LAB_003b9832:
      uVar14 = uVar14 & 0xfffffff | (uint)(fVar15 < 1.0) << 0x1f | (uint)(fVar15 == 1.0) << 0x1e;
      uVar9 = uVar14 | (uint)NAN(fVar15) << 0x1c;
      bVar3 = (byte)(uVar14 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) goto LAB_003b983c;
    }
    fVar15 = pfVar12[-2];
    uVar9 = uVar9 & 0xfffffff;
    if ((fVar15 < 0.0) ||
       (uVar14 = uVar9 | (uint)(fVar15 < 1.0) << 0x1f | (uint)(fVar15 == 1.0) << 0x1e,
       uVar9 = uVar14 | (uint)NAN(fVar15) << 0x1c, bVar3 = (byte)(uVar14 >> 0x18),
       !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1))) {
      FUN_003b598c("estimateRoom",
                   "internal error: value out of range (0-1) for wall %d reflection band %d: %f",
                   iVar10,1,(double)fVar15);
    }
    fVar15 = pfVar12[-1];
    uVar9 = uVar9 & 0xfffffff;
    if ((fVar15 < 0.0) ||
       (uVar14 = uVar9 | (uint)(fVar15 < 1.0) << 0x1f | (uint)(fVar15 == 1.0) << 0x1e,
       uVar9 = uVar14 | (uint)NAN(fVar15) << 0x1c, bVar3 = (byte)(uVar14 >> 0x18),
       !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1))) {
      FUN_003b598c("estimateRoom",
                   "internal error: value out of range (0-1) for wall %d reflection band %d: %f",
                   iVar10,2,(double)fVar15);
    }
    fVar15 = *pfVar12;
    uVar14 = uVar9 & 0xfffffff;
    if ((fVar15 < 0.0) ||
       (uVar9 = uVar14 | (uint)(fVar15 < 1.0) << 0x1f | (uint)(fVar15 == 1.0) << 0x1e,
       uVar14 = uVar9 | (uint)NAN(fVar15) << 0x1c, bVar3 = (byte)(uVar9 >> 0x18),
       !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1))) {
      FUN_003b598c("estimateRoom",
                   "internal error: value out of range (0-1) for wall %d reflection band %d: %f",
                   iVar10,3,(double)fVar15);
    }
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar12 = pfVar12 + 4;
    if (iVar10 == 6) {
      fVar15 = 0.0;
      if (0.0 < local_f0) {
        fVar15 = local_f0;
      }
      auVar26._4_4_ = local_100[1];
      auVar26._0_4_ = local_100[0];
      auVar26._8_4_ = local_100[2];
      auVar26._12_4_ = local_100[3];
      auVar27 = FloatVectorCompareGreaterThan(auVar26,0,2);
      auVar28._8_8_ = 0x3f7851ec3f7851ec;
      auVar28._0_8_ = 0x3f7851ec3f7851ec;
      auVar29 = FloatVectorCompareGreaterThan(auVar28,auVar26 & auVar27,2);
      fVar16 = 0.0;
      if (0.0 < local_ec) {
        fVar16 = local_ec;
      }
      fVar17 = 0.97;
      if ((int)((uint)(fVar15 < 0.97) << 0x1f) < 0) {
        fVar17 = fVar15;
      }
      fVar15 = 0.97;
      if ((int)((uint)(fVar16 < 0.97) << 0x1f) < 0) {
        fVar15 = fVar16;
      }
      *(float *)(param_1 + 0x44) = local_e8[4] - local_e8[5];
      *(float *)(param_1 + 0x3c) = local_e8[0] - local_e8[1];
      *(float *)(param_1 + 0x40) = local_e8[2] - local_e8[3];
      auVar26 = VectorBitwiseInsertIfFalse(auVar26 & auVar27,auVar28,auVar29);
      *(float *)(param_1 + 0x58) = fVar17;
      *(float *)(param_1 + 0x5c) = fVar15;
      *(longlong *)(param_1 + 0x48) = auVar26._0_8_;
      *(longlong *)(param_1 + 0x50) = auVar26._8_8_;
      fVar15 = *param_2;
      fVar16 = param_2[1];
      fVar17 = param_2[2];
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(float *)(param_1 + 8) = (local_e8[0] + local_e8[1]) * 0.5 + fVar15;
      *(float *)(param_1 + 0xc) = (local_e8[2] + local_e8[3]) * 0.5 + fVar16;
      *(float *)(param_1 + 0x10) = (local_e8[4] + local_e8[5]) * 0.5 + fVar17;
      return;
    }
  } while( true );
}


// ==== 003b9a0c  FUN_003b9a0c  size=788

void FUN_003b9a0c(undefined4 param_1,float param_2,int param_3,float *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  undefined1 (*pauVar3) [16];
  float fVar4;
  undefined4 extraout_s1;
  float fVar5;
  undefined4 extraout_s4;
  float fVar6;
  undefined4 extraout_s5;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 extraout_s12;
  float fVar10;
  undefined4 extraout_s13;
  float fVar11;
  float fVar12;
  float fVar13;
  float unaff_s18;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  fVar12 = *(float *)(param_3 + 0x3c);
  if (!NAN(fVar12)) {
    fVar13 = *(float *)(param_3 + 0x40);
    bVar1 = NAN(fVar13);
    if (!bVar1) {
      unaff_s18 = *(float *)(param_3 + 0x44);
    }
    if (!bVar1 && (!bVar1 && !NAN(unaff_s18))) {
      if (*(char *)(param_3 + 0x134) == '\0') {
        uVar15 = *(undefined8 *)param_4;
        *(float *)(param_3 + 0x10c) = param_4[2];
        *(undefined8 *)(param_3 + 0x104) = uVar15;
      }
      uVar14 = *(undefined4 *)(param_3 + 0x48);
      powf(1.0 - *(float *)(param_3 + 0x228),param_2);
      pauVar3 = (undefined1 (*) [16])(param_3 + 0x138);
      fVar4 = 1.0 - extraout_r0;
      auVar21 = *(undefined1 (*) [16])(param_3 + 0x9c);
      uVar2 = VectorGetElement(CONCAT44(fVar13,fVar12),0,4,0);
      auVar18._4_4_ = fVar13;
      auVar18._0_4_ = fVar12;
      auVar18._8_4_ = unaff_s18;
      auVar18._12_4_ = uVar14;
      auVar19 = VectorMultiply(auVar18,uVar2,4);
      fVar5 = 1.0 - fVar4;
      uVar2 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),0,4,0);
      auVar17 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x6c),uVar2,4);
      uVar2 = VectorGetElement(CONCAT44(extraout_s13,extraout_s12),0,4,0);
      auVar20 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x7c),uVar2,4);
      fVar7 = *(float *)(param_3 + 0x1b8);
      uVar2 = VectorGetElement(CONCAT44(extraout_s1,fVar4),0,4,0);
      auVar16 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x4c),uVar2,4);
      fVar8 = *(float *)(param_3 + 0x10);
      fVar9 = *(float *)(param_3 + 0x104);
      uVar2 = VectorGetElement(unaff_d14,0,4,0);
      auVar23 = VectorMultiply(*pauVar3,uVar2,4);
      fVar10 = *(float *)(param_3 + 0x108);
      fVar11 = *(float *)(param_3 + 0x10c);
      uVar2 = VectorGetElement(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3f800000),0,4,0);
      auVar22 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x148),uVar2,4);
      auVar18 = *(undefined1 (*) [16])(param_3 + 0x198);
      auVar19 = FloatVectorAdd(auVar23,auVar19,2);
      uVar2 = VectorGetElement(unaff_d14,0,4,0);
      auVar23 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x168),uVar2,4);
      auVar16 = FloatVectorAdd(auVar22,auVar16,2);
      fVar6 = fVar4 * *(float *)(param_3 + 0xbc);
      *(longlong *)*pauVar3 = auVar19._0_8_;
      *(longlong *)(param_3 + 0x140) = auVar19._8_8_;
      auVar17 = FloatVectorAdd(auVar17,auVar23,2);
      uVar2 = VectorGetElement(unaff_d14,0,4,0);
      auVar19 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x178),uVar2,4);
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x148) = auVar16._0_8_;
      *(longlong *)(param_3 + 0x150) = auVar16._8_8_;
      uVar2 = VectorGetElement(CONCAT44(extraout_s1,fVar4),0,4,0);
      auVar16 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x5c),uVar2,4);
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x168) = auVar17._0_8_;
      *(longlong *)(param_3 + 0x170) = auVar17._8_8_;
      auVar19 = FloatVectorAdd(auVar20,auVar19,2);
      uVar2 = VectorGetElement(unaff_d14,0,4,0);
      auVar20 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x8c),uVar2,4);
      uVar2 = VectorGetElement(CONCAT44(extraout_s5,fVar6),0,4,0);
      auVar17 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x188),uVar2,4);
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x178) = auVar19._0_8_;
      *(longlong *)(param_3 + 0x180) = auVar19._8_8_;
      fVar6 = fVar6 + fVar5 * fVar7;
      fVar7 = *(float *)(param_3 + 0xc);
      auVar17 = FloatVectorAdd(auVar20,auVar17,2);
      uVar2 = VectorGetElement(CONCAT44(fVar13,fVar12),0,4,0);
      auVar21 = VectorMultiply(auVar21,uVar2,4);
      *(float *)(param_3 + 0x1b8) = fVar6;
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x188) = auVar17._0_8_;
      *(longlong *)(param_3 + 400) = auVar17._8_8_;
      uVar2 = VectorGetElement(unaff_d12,0,4,0);
      auVar17 = VectorMultiply(auVar18,uVar2,4);
      uVar2 = VectorGetElement(CONCAT44(extraout_s5,fVar6),0,4,0);
      auVar18 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x158),uVar2,4);
      auVar17 = FloatVectorAdd(auVar21,auVar17,2);
      fVar12 = fVar4 * *(float *)(param_3 + 8);
      auVar18 = FloatVectorAdd(auVar18,auVar16,2);
      uVar2 = VectorGetElement(CONCAT44(extraout_s5,fVar12),0,4,0);
      auVar21 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0xac),uVar2,4);
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x198) = auVar17._0_8_;
      *(longlong *)(param_3 + 0x1a0) = auVar17._8_8_;
      fVar6 = fVar5 * fVar11 + fVar4 * fVar8;
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x158) = auVar18._0_8_;
      *(longlong *)(param_3 + 0x160) = auVar18._8_8_;
      fVar12 = fVar5 * fVar9 + fVar12;
      uVar2 = VectorGetElement(CONCAT44(extraout_s1,fVar6),0,4,0);
      auVar18 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x1a8),uVar2,4);
      fVar13 = fVar5 * fVar10 + fVar4 * fVar7;
      *(float *)(param_3 + 0x10c) = fVar6;
      auVar18 = FloatVectorAdd(auVar21,auVar18,2);
      *(float *)(param_3 + 0x104) = fVar12;
      *(float *)(param_3 + 0x108) = fVar13;
      *(longlong *)*(undefined1 (*) [16])(param_3 + 0x1a8) = auVar18._0_8_;
      *(longlong *)(param_3 + 0x1b0) = auVar18._8_8_;
      *(undefined1 *)(param_3 + 0x134) = 1;
      fVar4 = *param_4;
      fVar5 = param_4[1];
      if ((fVar4 != 0.0 || (fVar4 != 0.0 || fVar5 != 0.0)) || (param_4[2] != 0.0)) {
        fVar9 = *(float *)(param_3 + 0x138);
        fVar4 = fVar4 - fVar12;
        fVar8 = param_4[2];
        fVar7 = fVar9 * 0.5;
        fVar10 = fVar4 - fVar7;
        if (0.0 < fVar10) {
          fVar9 = fVar9 + fVar10;
          fVar7 = fVar9 * 0.5;
          *(float *)*pauVar3 = fVar9;
          fVar12 = fVar12 - fVar10 * 0.5;
        }
        fVar5 = fVar5 - fVar13;
        if ((int)((uint)(fVar4 + fVar7 < 0.0) << 0x1f) < 0) {
          fVar12 = fVar10 * 0.5 + fVar12;
          *(float *)*pauVar3 = fVar9 - fVar10;
        }
        fVar7 = *(float *)(param_3 + 0x13c);
        fVar4 = fVar7 * 0.5;
        fVar9 = fVar5 - fVar4;
        if (0.0 < fVar9) {
          fVar7 = fVar7 + fVar9;
          fVar4 = fVar7 * 0.5;
          *(float *)(param_3 + 0x13c) = fVar7;
          fVar13 = fVar13 - fVar9 * 0.5;
        }
        fVar8 = fVar8 - fVar6;
        if ((int)((uint)(fVar5 + fVar4 < 0.0) << 0x1f) < 0) {
          fVar13 = fVar9 * 0.5 + fVar13;
          *(float *)(param_3 + 0x13c) = fVar7 - fVar9;
        }
        fVar4 = *(float *)(param_3 + 0x140);
        fVar7 = fVar4 * 0.5;
        fVar5 = fVar8 - fVar7;
        if (0.0 < fVar5) {
          fVar4 = fVar4 + fVar5;
          fVar7 = fVar4 * 0.5;
          *(float *)(param_3 + 0x140) = fVar4;
          fVar6 = fVar6 - fVar5 * 0.5;
        }
        if ((int)((uint)(fVar8 + fVar7 < 0.0) << 0x1f) < 0) {
          fVar6 = fVar5 * 0.5 + fVar6;
          *(float *)(param_3 + 0x140) = fVar4 - fVar5;
        }
        *(undefined1 *)(param_3 + 0x134) = 1;
        *(float *)(param_3 + 0x104) = fVar12;
        *(float *)(param_3 + 0x108) = fVar13;
        *(float *)(param_3 + 0x10c) = fVar6;
      }
      *(undefined1 *)(param_3 + 0x1bd) = 1;
      return;
    }
  }
  return;
}


// ==== 003b9d20  FUN_003b9d20  size=528

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003b9d20(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined1 auVar2 [12];
  undefined1 in_q0 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  undefined4 in_s5;
  undefined4 extraout_s5;
  float fVar8;
  undefined4 in_s9;
  float fVar9;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d10;
  undefined4 uVar13;
  undefined8 unaff_d12;
  undefined1 auVar14 [16];
  undefined1 auVar16 [12];
  undefined1 auVar15 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar10;
  undefined8 uVar12;
  
  if (*(char *)(param_1 + 0xb9) != '\0') {
    auVar17._12_4_ = in_q0._12_4_;
    auVar17._0_8_ = in_q0._0_8_;
    auVar17._8_4_ = *(float *)(param_1 + 0x34);
    fVar6 = *(float *)(param_1 + 0x3c);
    auVar19._4_12_ = auVar17._4_12_;
    auVar19._0_4_ = *(float *)(param_1 + 0x38);
    auVar2 = auVar19._0_12_;
    fVar9 = (auVar17._8_4_ + auVar17._8_4_) * fVar6 +
            (fVar6 + fVar6) * auVar19._0_4_ + (auVar17._8_4_ + auVar17._8_4_) * auVar19._0_4_;
    uVar10 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar9);
    if (fVar9 <= 0.0) {
      auVar22._8_8_ = 0x3eeda2403ce29e00;
      auVar22._0_8_ = 0x3bbac80039938000;
      uVar1 = VectorGetElement(auVar19._0_8_,0,4,0);
      auVar17 = VectorMultiply(auVar22,uVar1,4);
      uVar10 = CONCAT44(fVar9 * 13.862944,fVar9 * 13.862944);
      *(undefined8 *)(param_1 + 0xbc) = uVar10;
      *(undefined8 *)(param_1 + 0xc4) = uVar10;
      *(longlong *)(param_1 + 0xcc) = auVar17._0_8_;
      *(longlong *)(param_1 + 0xd4) = auVar17._8_8_;
    }
    else {
      auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar21._0_8_ = 0x3f8000003f800000;
      auVar22 = *(undefined1 (*) [16])(auVar21 << 0x40 | auVar21);
      fVar7 = fVar6 * auVar19._0_4_;
      auVar24._8_8_ = auVar17._8_8_;
      auVar24._4_4_ = *(undefined4 *)(param_1 + 0x4c);
      auVar24._0_4_ = auVar19._0_4_;
      auVar3._0_12_ = auVar24._0_12_;
      auVar3._12_4_ = *(undefined4 *)(param_1 + 0x50);
      auVar4._4_12_ = auVar3._4_12_;
      auVar4._0_4_ = auVar17._8_4_ * auVar19._0_4_;
      uVar1 = VectorGetElement(auVar4._0_8_,0,4,0);
      auVar17 = VectorMultiply(*(undefined1 (*) [16])(param_1 + 0x68),uVar1,4);
      uVar1 = VectorGetElement(CONCAT44(in_s5,fVar7),0,4,0);
      auVar19 = VectorMultiply(*(undefined1 (*) [16])(param_1 + 0x58),uVar1,4);
      fVar8 = *(float *)(param_1 + 0x54) / 0.97;
      auVar17 = FloatVectorSub(auVar22,auVar17,2,0x20);
      uVar1 = VectorGetElement(CONCAT44(in_s9,fVar8),0,4,0);
      auVar21 = VectorMultiply(*(undefined1 (*) [16])(param_1 + 0x78),uVar1,4);
      auVar19 = FloatVectorSub(auVar22,auVar19,2,0x20);
      uVar1 = VectorGetElement(uVar10,0,4,0);
      auVar23 = VectorMultiply(*(undefined1 (*) [16])(param_1 + 0x88),uVar1,4);
      auVar21 = FloatVectorSub(auVar22,auVar21,2,0x20);
      uVar11 = *(undefined4 *)(param_1 + 0x34);
      uVar12 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar11);
      uVar13 = *(undefined4 *)(param_1 + 0x38);
      uVar1 = VectorGetElement(auVar4._0_8_,0,4,0);
      auVar17 = VectorMultiply(auVar17,uVar1,4);
      fVar6 = *(float *)(param_1 + 0x3c);
      uVar1 = VectorGetElement(CONCAT44(in_s5,fVar7),0,4,0);
      auVar19 = VectorMultiply(auVar19,uVar1,4);
      uVar1 = VectorGetElement(uVar12,0,4,0);
      auVar24 = VectorMultiply(*(undefined1 (*) [16])(param_1 + 0x98),uVar1,4);
      auVar23 = FloatVectorSub(auVar22,auVar23,2,0x20);
      auVar17 = FloatVectorAdd(auVar19,auVar17,2);
      uVar1 = VectorGetElement(CONCAT44(in_s9,fVar8),0,4,0);
      auVar21 = VectorMultiply(auVar21,uVar1,4);
      uVar1 = VectorGetElement(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar6),0,4,0);
      auVar19 = VectorMultiply(*(undefined1 (*) [16])(param_1 + 0xa8),uVar1,4);
      auVar24 = FloatVectorSub(auVar22,auVar24,2,0x20);
      auVar17 = FloatVectorAdd(auVar17,auVar21,2);
      uVar1 = VectorGetElement(uVar10,0,4,0);
      auVar21 = VectorMultiply(auVar23,uVar1,4);
      auVar19 = FloatVectorSub(auVar22,auVar19,2,0x20);
      uVar1 = VectorGetElement(uVar12,0,4,0);
      auVar22 = VectorMultiply(auVar24,uVar1,4);
      auVar17 = FloatVectorAdd(auVar17,auVar21,2);
      uVar1 = VectorGetElement(CONCAT44(in_s5,fVar7),0,4,0);
      auVar19 = VectorMultiply(auVar19,uVar1,4);
      auVar17 = FloatVectorAdd(auVar17,auVar22,2);
      auVar17 = FloatVectorAdd(auVar17,auVar19,2);
      auVar18._8_8_ = 0x3f8000083f800008;
      auVar18._0_8_ = 0x3f8000083f800008;
      auVar23._4_4_ = auVar17._4_4_ / fVar9;
      auVar23._0_4_ = auVar17._0_4_ / fVar9;
      auVar23._8_4_ = auVar17._8_4_ / fVar9;
      auVar23._12_4_ = auVar17._12_4_ / fVar9;
      auVar19 = FloatVectorSub(auVar18,auVar23,2,0x20);
      fVar9 = logf(auVar17._0_4_);
      fVar9 = logf(fVar9);
      auVar14._0_8_ = auVar19._0_8_;
      auVar14._8_4_ = extraout_r0;
      auVar14._12_4_ = extraout_r0_00;
      fVar9 = logf(fVar9);
      auVar16._4_8_ = auVar14._8_8_;
      auVar16._0_4_ = extraout_r0_01;
      logf(fVar9);
      auVar15._4_12_ = auVar16;
      auVar15._0_4_ = extraout_r0_02;
      auVar17 = FloatVectorNeg(auVar15,2,2);
      auVar20._8_8_ = 0x3eeda2403ce29e00;
      auVar20._0_8_ = 0x3bbac80039938000;
      auVar5._4_12_ = extraout_var;
      auVar5._0_4_ = uVar13;
      auVar2._0_8_ = auVar5._0_8_;
      auVar2._8_4_ = uVar11;
      uVar1 = VectorGetElement(CONCAT44(extraout_s5,fVar6),0,4,0);
      auVar19 = VectorMultiply(auVar20,uVar1,4);
      uVar1 = VectorGetElement(auVar2._0_8_,0,4,0);
      auVar17 = VectorMultiply(auVar17,uVar1,4);
      *(longlong *)(param_1 + 0xcc) = auVar19._0_8_;
      *(longlong *)(param_1 + 0xd4) = auVar19._8_8_;
      *(longlong *)(param_1 + 0xbc) = auVar17._0_8_;
      *(longlong *)(param_1 + 0xc4) = auVar17._8_8_;
    }
    FUN_003b9f60(param_1,((auVar2._8_4_ + 0.0 + auVar2._0_4_ + fVar6) / 3.0) * 0.5,&DAT_000fb07c,
                 param_1 + 0xdc);
  }
  *(undefined1 *)(param_1 + 0xb9) = 0;
  return;
}


// ==== 003b9f60  FUN_003b9f60  size=900

void FUN_003b9f60(int param_1,float param_2,float *param_3,float *param_4)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  float extraout_r0_14;
  float fVar1;
  float fVar2;
  
  fVar2 = 1.0;
  if (1.0 < param_2) {
    fVar2 = param_2;
  }
  fVar1 = (*(float *)(param_1 + 0x34) + 0.0 + *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x3c)) / 3.0;
  if ((int)((uint)(fVar2 < fVar1) << 0x1f) < 0) {
    fVar1 = fVar2;
  }
  fVar1 = log10f(4.0 / (*(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xcc)) +
                 *param_3 / (fVar1 * fVar1 * 12.566371));
  log10f(fVar1);
  expf(extraout_r0 * 10.0);
  expf(((extraout_r0 * 10.0 + 0.0) / 20.0) * 2.3025851);
  expf(extraout_r0_01 - extraout_r0_00);
  *param_4 = ((extraout_r0_01 - extraout_r0_00) / extraout_r0_00) * extraout_r0_02;
  fVar1 = (*(float *)(param_1 + 0x34) + 0.0 + *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x3c)) / 3.0;
  if ((int)((uint)(fVar2 < fVar1) << 0x1f) < 0) {
    fVar1 = fVar2;
  }
  fVar1 = log10f(4.0 / (*(float *)(param_1 + 0xc0) + *(float *)(param_1 + 0xd0)) +
                 param_3[1] / (fVar1 * fVar1 * 12.566371));
  log10f(fVar1);
  expf(extraout_r0_03 * 10.0);
  expf(((extraout_r0_03 * 10.0 + 0.0) / 20.0) * 2.3025851);
  expf(extraout_r0_05 - extraout_r0_04);
  param_4[1] = ((extraout_r0_05 - extraout_r0_04) / extraout_r0_04) * extraout_r0_06;
  fVar1 = (*(float *)(param_1 + 0x34) + 0.0 + *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x3c)) / 3.0;
  if ((int)((uint)(fVar2 < fVar1) << 0x1f) < 0) {
    fVar1 = fVar2;
  }
  fVar1 = log10f(4.0 / (*(float *)(param_1 + 0xc4) + *(float *)(param_1 + 0xd4)) +
                 param_3[2] / (fVar1 * fVar1 * 12.566371));
  log10f(fVar1);
  expf(extraout_r0_07 * 10.0);
  expf(((extraout_r0_07 * 10.0 + 0.0) / 20.0) * 2.3025851);
  expf(extraout_r0_09 - extraout_r0_08);
  param_4[2] = ((extraout_r0_09 - extraout_r0_08) / extraout_r0_08) * extraout_r0_10;
  fVar1 = (*(float *)(param_1 + 0x34) + 0.0 + *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x3c)) / 3.0;
  if ((int)((uint)(fVar2 < fVar1) << 0x1f) < 0) {
    fVar1 = fVar2;
  }
  fVar2 = log10f(4.0 / (*(float *)(param_1 + 200) + *(float *)(param_1 + 0xd8)) +
                 param_3[3] / (fVar1 * fVar1 * 12.566371));
  log10f(fVar2);
  expf(extraout_r0_11 * 10.0);
  expf(((extraout_r0_11 * 10.0 + 0.0) / 20.0) * 2.3025851);
  expf(extraout_r0_13 - extraout_r0_12);
  param_4[3] = ((extraout_r0_13 - extraout_r0_12) / extraout_r0_12) * extraout_r0_14;
  return;
}


// ==== 003ba2f0  FUN_003ba2f0  size=96

void FUN_003ba2f0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  FUN_003b9d20();
  FUN_003b9f60(param_1,param_2,param_3,param_4);
  *param_4 = *param_4 / *(float *)(param_1 + 0xdc);
  param_4[1] = param_4[1] / *(float *)(param_1 + 0xe0);
  param_4[2] = param_4[2] / *(float *)(param_1 + 0xe4);
  param_4[3] = param_4[3] / *(float *)(param_1 + 0xe8);
  return;
}


// ==== 003ba350  FUN_003ba350  size=142

int * FUN_003ba350(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  
  param_1[0xc] = 0x3f800000;
  param_1[0x11] = -1;
  param_1[0x12] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[3] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  iVar2 = FUN_003b5952(param_4);
  param_1[0x13] = iVar2;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  iVar2 = FUN_003b5a08(iVar2 * param_1[1]);
  param_1[0x14] = 0;
  param_1[0x15] = iVar2;
  FUN_003b11b8(piVar1,*param_1,param_4,param_5,*(undefined4 *)(param_2 + 0x29a4));
  if (0xff < param_3) {
    param_3 = 0x100;
  }
  FUN_003b14c8(piVar1,param_3);
  return param_1;
}


// ==== 003ba3f0  FUN_003ba3f0  size=34

int FUN_003ba3f0(int param_1)

{
  FUN_003b5a24(*(undefined4 *)(param_1 + 0x54));
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    free(*(void **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_003b1166(param_1 + 8);
  return param_1;
}


// ==== 003ba414  FUN_003ba414  size=148

void FUN_003ba414(int param_1,float *param_2,int param_3,float *param_4,float *param_5,int param_6)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x44) == -1) {
    FUN_003b1362(param_1 + 8);
    FUN_003b1278(param_1 + 8,param_2,param_3,0,param_4,param_5,param_6);
    if (0 < param_6) {
      do {
        param_6 = param_6 + -1;
        *param_4 = *param_4 * 0.4;
        param_4 = param_4 + 1;
        *param_5 = *param_5 * 0.4;
        param_5 = param_5 + 1;
      } while (param_6 != 0);
    }
  }
  else if ((*(int *)(param_1 + 0x44) == -2) && (0 < param_6)) {
    do {
      fVar1 = *param_2;
      param_2 = param_2 + param_3;
      param_6 = param_6 + -1;
      *param_4 = fVar1 * 0.5;
      param_4 = param_4 + 1;
      *param_5 = fVar1 * 0.5;
      param_5 = param_5 + 1;
    } while (param_6 != 0);
  }
  return;
}


// ==== 003ba4ac  FUN_003ba4ac  size=142

void FUN_003ba4ac(int param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,
                 int param_6)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x44) == -1) {
    FUN_003b1362(param_1 + 8);
    FUN_003b1278(param_1 + 8,param_2,param_3,1,param_4,param_5,param_6);
    if (0 < param_6) {
      do {
        param_6 = param_6 + -1;
        *param_4 = *param_4 * 0.4;
        param_4 = param_4 + 1;
        *param_5 = *param_5 * 0.4;
        param_5 = param_5 + 1;
      } while (param_6 != 0);
    }
  }
  else if ((*(int *)(param_1 + 0x44) == -2) && (0 < param_6)) {
    do {
      fVar1 = *param_2;
      param_2 = param_2 + 1;
      param_6 = param_6 + -1;
      *param_4 = fVar1 * 0.5;
      param_4 = param_4 + 1;
      *param_5 = fVar1 * 0.5;
      param_5 = param_5 + 1;
    } while (param_6 != 0);
  }
  return;
}


// ==== 003ba540  FUN_003ba540  size=1074

/* WARNING: Removing unreachable block (ram,0x003ba740) */
/* WARNING: Removing unreachable block (ram,0x003ba7b4) */

undefined4 * FUN_003ba540(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint local_70;
  
  FUN_003bad60();
  param_1[0x25] = &PTR_LAB_003bce98_1_0058ca58;
  *param_1 = &PTR_FUN_003baf70_1_0058c9c0;
  param_1[0x29] = &PTR_LAB_003bb424_1_0058cae0;
  param_1[0x28] = &PTR_LAB_003bb41e_1_0058cac0;
  param_1[0x27] = &PTR_LAB_003bb418_1_0058caa8;
  param_1[0x26] = &PTR_LAB_003bb412_1_0058ca74;
  puVar1 = (undefined4 *)__wrap__Znwj(0x70);
  puVar1[2] = 0;
  *puVar1 = &PTR_LAB_003c0b34_1_0058cd90;
  puVar1[1] = 0;
  uVar2 = FUN_003c0b64("GetRenderModelForId");
  puVar1[7] = uVar2;
  puVar1[8] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x14] = 0;
  puVar1[4] = &PTR_FUN_003c0cb0_1_0058cdb8;
  puVar1[0xe] = 0;
  puVar1[5] = "GetRenderModelForId";
  puVar1[6] = 0x9a85f9ca;
  param_1[0x2a] = puVar1 + 4;
  param_1[0x2b] = puVar1;
  puVar1 = (undefined4 *)__wrap__Znwj(0x70);
  puVar1[2] = 0;
  *puVar1 = &PTR_LAB_003c1550_1_0058cde0;
  puVar1[1] = 0;
  uVar3 = FUN_003c19b0();
  param_1[0x2c] = puVar1 + 4;
  param_1[0x2d] = puVar1;
  puVar1[0x1a] = 0;
  puVar1[0x14] = 0;
  puVar1[0xe] = 0;
  puVar1[4] = &PTR_FUN_003c1580_1_0058ce08;
  puVar1[5] = "GetRenderModel";
  puVar1[6] = 0xf5e0ff6;
  puVar1[7] = uVar3 ^ 0xf5e0ff6;
  puVar1[8] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x70,&PTR_FUN_003c1580_1_0058ce08,puVar1 + 7);
  *puVar1 = &PTR_LAB_003c0b34_1_0058cd90;
  puVar1[1] = 0;
  puVar1[2] = 0;
  uVar2 = FUN_003c0b64("GetTrackingModelForId");
  puVar1[7] = uVar2;
  puVar1[8] = 0;
  puVar1[4] = &PTR_FUN_003c0cb0_1_0058cdb8;
  puVar1[0x1a] = 0;
  puVar1[0x14] = 0;
  puVar1[0xe] = 0;
  puVar1[5] = "GetTrackingModelForId";
  puVar1[6] = 0x36f2dc3d;
  param_1[0x2e] = puVar1 + 4;
  param_1[0x2f] = puVar1;
  puVar1 = (undefined4 *)__wrap__Znwj(0x70);
  puVar1[2] = 0;
  *puVar1 = &PTR_LAB_003c1a84_1_0058ce28;
  puVar1[1] = 0;
  uVar4 = FUN_003c1ab4("GetKeyboardConnectionInfosForId");
  uVar2 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[7] = uVar4;
  puVar1[8] = 0;
  uVar3 = local_70 >> 8;
  local_70 = uVar3 << 8;
  puVar1[4] = &PTR_FUN_003c1bb4_1_0058ce50;
  puVar1[5] = "GetKeyboardConnectionInfosForId";
  puVar1[6] = 0xc34aefb9;
  puVar1[0x1a] = 0;
  puVar1[0x14] = 0;
  puVar1[0xe] = 0;
  param_1[0x30] = puVar1 + 4;
  param_1[0x31] = puVar1;
  param_1[0x32] = "LocalTrackedKeyboardInfo";
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(ulonglong *)(param_1 + 0x34) = (ulonglong)local_70;
  uVar4 = uVar6;
  uVar7 = uVar8;
  uVar9 = uVar10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x37));
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar4;
  param_1[0x46] = uVar7;
  param_1[0x47] = uVar9;
  *(ulonglong *)(param_1 + 0x3d) = CONCAT44(uVar10,uVar8);
  *(undefined8 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x42] = 0;
  param_1[0x3a] = uVar10;
  param_1[0x3b] = 0;
  param_1[0x3c] = uVar6;
  param_1[0x3d] = uVar8;
  uVar2 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = uVar3 << 8;
  param_1[0x48] = "RemoteTrackedKeyboardInfo";
  param_1[0x49] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(ulonglong *)(param_1 + 0x4a) = (ulonglong)local_70;
  uVar4 = uVar6;
  uVar7 = uVar8;
  uVar9 = uVar10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x4d));
  param_1[0x5a] = uVar2;
  param_1[0x5b] = uVar4;
  param_1[0x5c] = uVar7;
  param_1[0x5d] = uVar9;
  *(ulonglong *)(param_1 + 0x53) = CONCAT44(uVar10,uVar8);
  *(undefined8 *)(param_1 + 0x55) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  param_1[0x58] = 0;
  param_1[0x50] = uVar10;
  param_1[0x51] = 0;
  param_1[0x52] = uVar6;
  param_1[0x53] = uVar8;
  *(undefined4 *)((int)param_1 + 0x18d) = 0;
  param_1[0x5e] = "ConnectedKeyboards";
  *(undefined4 *)((int)param_1 + 0x189) = 0;
  param_1[0x65] = 0;
  param_1[0x66] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x67] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x68] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x5f] = 0;
  param_1[0x60] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x61] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x62] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x69] = puVar1;
  *puVar1 = &PTR_LAB_003c2294_1_0058ce70;
  puVar1[1] = "LocalTrackedKeyboardInfoUpdated";
  puVar1[2] = 0xff7bacb2;
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x6a] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar1;
  *puVar5 = &PTR____shared_weak_count_0058ce90;
  puVar5[1] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x6b] = puVar1;
  *puVar1 = &PTR_LAB_003c2294_1_0058ce70;
  puVar1[1] = "RemoteTrackedKeyboardInfoUpdated";
  puVar1[2] = 0x9e5c2d73;
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x6c] = puVar5;
  *puVar5 = &PTR____shared_weak_count_0058ce90;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = puVar1;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[8] = 0;
  param_1[0x6d] = puVar1;
  *puVar1 = &PTR_LAB_003c2294_1_0058ce70;
  puVar1[1] = "ConnectedKeyboardsUpdated";
  puVar1[2] = 0x5dc522c3;
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  uVar2 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar5 = &PTR____shared_weak_count_0058ce90;
  param_1[0x72] = 0;
  param_1[0x73] = uVar6;
  param_1[0x74] = uVar8;
  param_1[0x75] = uVar10;
  param_1[0x76] = 0;
  param_1[0x77] = uVar6;
  param_1[0x78] = uVar8;
  param_1[0x79] = uVar10;
  param_1[0x7a] = 0;
  param_1[0x7b] = uVar6;
  param_1[0x7c] = uVar8;
  param_1[0x7d] = uVar10;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = puVar1;
  param_1[0x6e] = puVar5;
  param_1[0x8c] = 0;
  param_1[0x8d] = uVar6;
  param_1[0x8e] = uVar8;
  param_1[0x8f] = uVar10;
  param_1[0xc2] = 0;
  param_1[0xc3] = uVar6;
  param_1[0xc4] = uVar8;
  param_1[0xc5] = uVar10;
  param_1[0x90] = 0;
  param_1[0x91] = uVar6;
  param_1[0x92] = uVar8;
  param_1[0x93] = uVar10;
  param_1[0xc9] = 0;
  param_1[0xca] = uVar6;
  param_1[0xcb] = uVar8;
  param_1[0xcc] = uVar10;
  param_1[0xce] = &PTR_FUN_0019220e_1_0058d18c;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  param_1[0x94] = 0;
  param_1[0x95] = uVar6;
  param_1[0x96] = uVar8;
  param_1[0x97] = uVar10;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0xc0] = 0;
  param_1[0xba] = 0;
  param_1[0xb4] = 0;
  param_1[0xae] = 0;
  param_1[0xa8] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0x3f800000;
  param_1[0xcd] = 0x3f800000;
  FUN_003c35b8(param_1 + 0xd0,param_1 + 0x26,param_1 + 0x27,param_1 + 0x28,param_1 + 0x29,
               param_1 + 0xce,param_2);
  param_1[0x115] = uVar2;
  param_1[0x116] = uVar6;
  param_1[0x117] = uVar8;
  param_1[0x118] = uVar10;
  param_1[0x111] = uVar2;
  param_1[0x112] = uVar6;
  param_1[0x113] = uVar8;
  param_1[0x114] = uVar10;
  param_1[0x10d] = uVar2;
  param_1[0x10e] = uVar6;
  param_1[0x10f] = uVar8;
  param_1[0x110] = uVar10;
  return param_1;
}


// ==== 003bad60  FUN_003bad60  size=132

undefined4 * FUN_003bad60(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x18] = uVar4;
  param_1[0x19] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0x14] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar4;
  param_1[0xf] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = uVar4;
  param_1[1] = 0;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[10] = 0x3f800000;
  *param_1 = &DAT_0058cb68;
  std::__ndk1::recursive_mutex::recursive_mutex((recursive_mutex *)(param_1 + 0x1a));
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar2;
  param_1[0x22] = uVar3;
  param_1[0x23] = uVar4;
  param_1[0x24] = 0x3f800000;
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar3;
  param_1[0x1e] = uVar4;
  param_1[0x1f] = 0x3f800000;
  return param_1;
}


// ==== 003baf18  FUN_003baf18  size=20

void FUN_003baf18(int param_1)

{
  FUN_003beeb6(param_1 + 0x68);
  FUN_003beeb6(param_1);
  return;
}


// ==== 003baf70  FUN_003baf70  size=948

void FUN_003baf70(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  
  param_1[0x25] = &PTR_LAB_003bce98_1_0058ca58;
  param_1[0x26] = &PTR_LAB_003bb412_1_0058ca74;
  param_1[0x27] = &PTR_LAB_003bb418_1_0058caa8;
  param_1[0x28] = &PTR_LAB_003bb41e_1_0058cac0;
  param_1[0x29] = &PTR_LAB_003bb424_1_0058cae0;
  *param_1 = &PTR_FUN_003baf70_1_0058c9c0;
  (**(code **)(*(int *)param_1[0xc2] + 0x38))();
  if ((*(byte *)(param_1 + 0x116) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x118]);
  }
  if ((*(byte *)(param_1 + 0x113) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x115]);
  }
  if ((*(byte *)(param_1 + 0x110) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x112]);
  }
  if ((*(byte *)(param_1 + 0x10d) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x10f]);
  }
  FUN_003beeb6(param_1 + 0xf0);
  FUN_003beeb6(param_1 + 0xd6);
  piVar5 = (int *)param_1[0xcb];
  while (piVar5 != (int *)0x0) {
    iVar2 = *piVar5;
    piVar3 = (int *)piVar5[10];
    if (piVar5 + 6 == piVar3) {
      pcVar4 = *(code **)(*piVar3 + 0x10);
LAB_003bb06c:
      (*pcVar4)();
    }
    else if (piVar3 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar3 + 0x14);
      goto LAB_003bb06c;
    }
    if ((*(byte *)(piVar5 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar5[4]);
    }
    __wrap__ZdlPv(piVar5);
    piVar5 = (int *)iVar2;
  }
  iVar2 = param_1[0xc9];
  param_1[0xc9] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar5 = (int *)param_1[0xc6];
  while (piVar5 != (int *)0x0) {
    iVar2 = *piVar5;
    piVar3 = (int *)piVar5[10];
    if (piVar5 + 6 == piVar3) {
      pcVar4 = *(code **)(*piVar3 + 0x10);
LAB_003bb0a0:
      (*pcVar4)();
    }
    else if (piVar3 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar3 + 0x14);
      goto LAB_003bb0a0;
    }
    if ((*(byte *)(piVar5 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar5[4]);
    }
    __wrap__ZdlPv(piVar5);
    piVar5 = (int *)iVar2;
  }
  iVar2 = param_1[0xc4];
  param_1[0xc4] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar5 = (int *)param_1[0xc3];
  if (piVar5 == (int *)0x0) {
LAB_003bb052:
    piVar5 = (int *)param_1[0xc0];
    if (param_1 + 0xbc != piVar5) goto LAB_003bb05e;
LAB_003bb0ea:
    pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_003bb0ee:
    (*pcVar4)();
  }
  else {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) goto LAB_003bb052;
    (**(code **)(*piVar5 + 8))(piVar5);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar5 = (int *)param_1[0xc0];
    if (param_1 + 0xbc == piVar5) goto LAB_003bb0ea;
LAB_003bb05e:
    if (piVar5 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar5 + 0x14);
      goto LAB_003bb0ee;
    }
  }
  piVar5 = (int *)param_1[0xba];
  if (param_1 + 0xb6 == piVar5) {
    pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_003bb108:
    (*pcVar4)();
  }
  else if (piVar5 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar5 + 0x14);
    goto LAB_003bb108;
  }
  piVar5 = (int *)param_1[0xb4];
  if (param_1 + 0xb0 == piVar5) {
    pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_003bb122:
    (*pcVar4)();
  }
  else if (piVar5 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar5 + 0x14);
    goto LAB_003bb122;
  }
  piVar5 = (int *)param_1[0xae];
  if (param_1 + 0xaa == piVar5) {
    pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_003bb13c:
    (*pcVar4)();
  }
  else if (piVar5 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar5 + 0x14);
    goto LAB_003bb13c;
  }
  piVar5 = (int *)param_1[0xa8];
  if (param_1 + 0xa4 == piVar5) {
    pcVar4 = *(code **)(*piVar5 + 0x10);
  }
  else {
    if (piVar5 == (int *)0x0) goto LAB_003bb15e;
    pcVar4 = *(code **)(*piVar5 + 0x14);
  }
  (*pcVar4)();
LAB_003bb15e:
  FUN_003beeb6(param_1 + 0x8a);
  FUN_003beeb6(param_1 + 0x70);
  piVar5 = (int *)param_1[0x6e];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar5 = (int *)param_1[0x6c];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar5 = (int *)param_1[0x6a];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar2 = param_1[0x68];
  param_1[0x68] = 0;
  if (iVar2 != 0) {
    __wrap__ZdaPv();
  }
  if (param_1[0x60] != 0) {
    param_1[0x61] = param_1[0x60];
    __wrap__ZdlPv();
  }
  iVar2 = param_1[0x5d];
  param_1[0x5d] = 0;
  if (iVar2 != 0) {
    __wrap__ZdaPv();
  }
  if ((*(byte *)(param_1 + 0x4d) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x4f]);
  }
  iVar2 = param_1[0x47];
  param_1[0x47] = 0;
  if (iVar2 != 0) {
    __wrap__ZdaPv();
  }
  if ((*(byte *)(param_1 + 0x37) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x39]);
  }
  piVar5 = (int *)param_1[0x31];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar5 = (int *)param_1[0x2f];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar5 = (int *)param_1[0x2d];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar5 = (int *)param_1[0x2b];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_003bec88(param_1);
      return;
    }
  }
  FUN_003bec88(param_1);
  return;
}


// ==== 003bbdc4  FUN_003bbdc4  size=1234

void FUN_003bbdc4(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int *local_184;
  int *local_180;
  int *local_17c;
  uint local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  byte *local_168;
  uint uStack_164;
  byte *local_160;
  code *local_15c;
  int *local_158;
  int *local_154;
  char *local_150;
  code *local_14c;
  undefined **local_148;
  int local_144;
  char **local_140;
  undefined ***local_138;
  uint local_130;
  undefined4 local_12c;
  char *local_128;
  undefined **local_120;
  int local_11c;
  undefined ***local_110;
  uint local_108;
  undefined4 local_104;
  char *local_100;
  undefined **local_f8;
  int local_f4;
  undefined ***local_e8;
  uint local_e0;
  undefined4 uStack_dc;
  char *local_d8;
  undefined **local_d0;
  int local_cc;
  undefined ***local_c0;
  uint local_b8;
  undefined4 local_b4;
  char *local_b0;
  undefined **local_a8;
  int local_a4;
  undefined ***local_98;
  uint local_90;
  undefined4 uStack_8c;
  char *local_88;
  undefined **local_80;
  int local_7c;
  undefined ***local_70;
  uint local_68;
  undefined4 local_64;
  char *local_60;
  undefined **local_58;
  int local_54;
  undefined ***local_48;
  undefined1 auStack_40 [4];
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  FUN_0019b990(&local_158);
  piVar6 = *(int **)(param_1 + 0x30c);
  *(int **)(param_1 + 0x308) = local_158;
  *(int **)(param_1 + 0x30c) = local_154;
  local_158 = (int *)0x0;
  local_154 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_154 != (int *)0x0) {
    piVar6 = local_154 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*local_154 + 8))(local_154);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_150 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_150,"physical_tracked_local_keyboard",0x20);
  local_154 = (int *)0x1f;
  local_158 = (int *)0x21;
  local_148 = &PTR_FUN_0019220e_1_0058cba8;
  local_144 = param_1;
  local_138 = &local_148;
  local_128 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_128,"physical_tracked_remote_keyboard",0x21);
  local_12c = 0x20;
  local_130 = 0x31;
  local_120 = &PTR_FUN_0019220e_1_0058cbe8;
  local_11c = param_1;
  local_110 = &local_120;
  local_100 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_100,"ptk_debug_enabled",0x12);
  local_104 = 0x11;
  local_108 = 0x21;
  local_f8 = &PTR_FUN_0019220e_1_0058cc28;
  local_f4 = param_1;
  local_e8 = &local_f8;
  local_d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d8,"ptk_debug_asset_package",0x18);
  local_e0 = 0x21;
  uStack_dc = 0x17;
  local_d0 = &PTR_FUN_0019220e_1_0058cc68;
  local_cc = param_1;
  local_c0 = &local_d0;
  local_b0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_b0,"ptk_debug_rendermodel_path",0x1b);
  local_b4 = 0x1a;
  local_b8 = 0x21;
  local_a8 = &PTR_FUN_0019220e_1_0058cca8;
  local_a4 = param_1;
  local_98 = &local_a8;
  local_88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_88,"ptk_debug_trackingmodel_path",0x1d);
  local_90 = 0x21;
  uStack_8c = 0x1c;
  local_80 = &PTR_FUN_0019220e_1_0058cce8;
  local_7c = param_1;
  local_70 = &local_80;
  local_60 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_60,"ptk_debug_keyboard_name",0x18);
  local_64 = 0x17;
  local_68 = 0x21;
  local_58 = &PTR_FUN_0019220e_1_0058cd28;
  local_54 = param_1;
  local_48 = &local_58;
  FUN_00388190(param_1 + 0x310,&local_158,auStack_40);
  if (&local_58 == local_48) {
    pcVar4 = (code *)(*local_48)[4];
LAB_003bc038:
    (*pcVar4)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_48)[5];
    goto LAB_003bc038;
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if (&local_80 == local_70) {
    (*(code *)(*local_70)[4])();
  }
  else if (local_70 != (undefined ***)0x0) {
    (*(code *)(*local_70)[5])();
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (&local_a8 == local_98) {
    pcVar4 = (code *)(*local_98)[4];
LAB_003bc082:
    (*pcVar4)();
  }
  else if (local_98 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_98)[5];
    goto LAB_003bc082;
  }
  if ((local_b8 & 1) != 0) {
    __wrap__ZdlPv(local_b0);
  }
  if (&local_d0 == local_c0) {
    pcVar4 = (code *)(*local_c0)[4];
LAB_003bc0a4:
    (*pcVar4)();
  }
  else if (local_c0 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_c0)[5];
    goto LAB_003bc0a4;
  }
  if ((local_e0 & 1) != 0) {
    __wrap__ZdlPv(local_d8);
  }
  if (&local_f8 == local_e8) {
    pcVar4 = (code *)(*local_e8)[4];
LAB_003bc0c6:
    (*pcVar4)();
  }
  else if (local_e8 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_e8)[5];
    goto LAB_003bc0c6;
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  if (&local_120 == local_110) {
    pcVar4 = (code *)(*local_110)[4];
LAB_003bc0ea:
    (*pcVar4)();
  }
  else if (local_110 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_110)[5];
    goto LAB_003bc0ea;
  }
  if ((local_130 & 1) != 0) {
    __wrap__ZdlPv(local_128);
  }
  if (&local_148 == local_138) {
    pcVar4 = (code *)(*local_138)[4];
  }
  else {
    if (local_138 == (undefined ***)0x0) goto LAB_003bc110;
    pcVar4 = (code *)(*local_138)[5];
  }
  (*pcVar4)();
LAB_003bc110:
  if (((uint)local_158 & 1) != 0) {
    __wrap__ZdlPv(local_150);
  }
  piVar6 = *(int **)(param_1 + 0x318);
  local_17c = (int *)0x0;
  local_184 = (int *)0x0;
  local_180 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    pbVar7 = (byte *)0x0;
    uVar8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pbVar9 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pcVar4 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      piVar2 = (int *)piVar6[10];
      local_158 = piVar6 + 2;
      if (piVar2 == (int *)0x0) {
        local_140 = (char **)0x0;
      }
      else if (piVar6 + 6 == piVar2) {
        local_140 = &local_150;
        (**(code **)(*piVar2 + 0xc))(piVar2,&local_150);
      }
      else {
        local_140 = (char **)(**(code **)(*piVar2 + 8))();
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_178);
      local_160 = (byte *)__wrap__Znwj(0xc);
      *(ulonglong *)local_160 = CONCAT44(uStack_174,local_178);
      *(undefined4 *)(local_160 + 8) = local_170;
      local_178 = 0;
      uStack_174 = 0;
      local_170 = 0;
      if ((*local_160 & 1) == 0) {
        uStack_164 = (uint)(*local_160 >> 1);
        local_168 = local_160 + 1;
      }
      else {
        uStack_164 = *(uint *)(local_160 + 4);
        local_168 = *(byte **)(local_160 + 8);
      }
      local_15c = (code *)0x388631;
      if (local_180 < local_17c) {
        local_180[2] = (int)local_160;
        local_180[3] = 0x388631;
        *local_180 = (int)local_168;
        local_180[1] = uStack_164;
        local_180 = local_180 + 4;
        local_168 = pbVar7;
        uStack_164 = uVar8;
        local_160 = pbVar9;
        local_15c = pcVar4;
      }
      else {
        FUN_00388650(&local_184,&local_168);
        if (local_15c != (code *)0x0) {
          (*local_15c)(local_168,uStack_164,local_160);
        }
      }
      if ((local_178 & 1) != 0) {
        __wrap__ZdlPv(local_170);
      }
      if (&local_150 == local_140) {
        pcVar5 = *(code **)(*local_140 + 0x10);
LAB_003bc194:
        (*pcVar5)();
      }
      else if (local_140 != (char **)0x0) {
        pcVar5 = *(code **)(*local_140 + 0x14);
        goto LAB_003bc194;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  local_150 = (char *)0x0;
  local_14c = (code *)0x0;
  local_154 = (int *)((int)local_180 - (int)local_184 >> 4);
  local_158 = local_184;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x308) + 0x34))
                    (*(int **)(param_1 + 0x308),param_1 + 0x94,&local_158);
  if (iVar3 != 0) {
    __android_log_print(5,"PTKService","preferencesManager->setListener failed (%d)",iVar3);
  }
  if (local_14c != (code *)0x0) {
    (*local_14c)(local_158,local_154,local_150);
  }
  piVar2 = local_184;
  piVar6 = local_180;
  if (local_184 != (int *)0x0) {
    for (; piVar6 != piVar2; piVar6 = piVar6 + -4) {
      if ((code *)piVar6[-1] != (code *)0x0) {
        (*(code *)piVar6[-1])(piVar6[-4],piVar6[-3],piVar6[-2]);
      }
    }
    local_180 = piVar2;
    __wrap__ZdlPv(local_184);
  }
  if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003bc4d4  FUN_003bc4d4  size=438

void FUN_003bc4d4(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  undefined1 auStack_2c [4];
  undefined4 *local_28;
  int local_24 [2];
  
  std::__ndk1::recursive_mutex::lock();
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x10) != 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2380): \"You must call REGISTER_RPC_HANDLER before InitServerInternal\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003beefe(&local_34,param_1,*(undefined4 *)(*param_2 + 8));
  if (local_34 == 0) {
    local_3c = *param_2 + 8;
    FUN_002274b8(local_24,param_1 + 0x6c,local_3c,&DAT_000fb15a,&local_3c,&local_28);
    iVar4 = *param_2;
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      piVar5 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    piVar5 = *(int **)(local_24[0] + 0x10);
    *(int *)(local_24[0] + 0xc) = iVar4;
    *(int *)(local_24[0] + 0x10) = iVar3;
    if (piVar5 != (int *)0x0) {
      piVar2 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    FUN_003befe8(&local_3c,param_1,*(undefined4 *)(*param_2 + 0xc));
    if (local_3c == 0) {
      local_28 = &local_40;
      local_40 = *(undefined4 *)(*param_2 + 0xc);
      FUN_002274b8(local_24,param_1 + 0x80,local_28,&DAT_000fb15a,&local_28,auStack_2c);
      iVar3 = *param_2;
      iVar4 = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
      piVar5 = *(int **)(local_24[0] + 0x10);
      *(int *)(local_24[0] + 0xc) = iVar3;
      *(int *)(local_24[0] + 0x10) = iVar4;
      if (piVar5 != (int *)0x0) {
        piVar2 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if (local_38 != (int *)0x0) {
        piVar5 = local_38 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_38 + 8))(local_38);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if (local_30 != (int *)0x0) {
        piVar5 = local_30 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_30 + 8))(local_30);
          std::__ndk1::__shared_weak_count::__release_weak();
          std::__ndk1::recursive_mutex::unlock();
          return;
        }
      }
      std::__ndk1::recursive_mutex::unlock();
      return;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2394): \"RegisterRPC: Hash collision V2. Rename RPC\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2386): \"RegisterRPC: Hash collision V1. Rename RPC\""
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003bc720  FUN_003bc720  size=338

bool FUN_003bc720(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte local_a8;
  undefined1 auStack_a7 [7];
  undefined1 *local_a0;
  int local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 *local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined1 *puStack_7c;
  int *local_78;
  code *pcStack_74;
  int *piStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_6b;
  undefined4 uStack_67;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_48 = 0x26;
  local_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  if ((char)param_1[5] == '\0') {
    iVar2 = FUN_0047cad0(&local_48);
    if (iVar2 != 0) {
      return false;
    }
    *(undefined1 *)(param_1 + 5) = 1;
  }
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  uStack_54 = uVar5;
  local_50 = uVar6;
  local_4c = uVar7;
  local_58 = (**(code **)(*param_1 + 0x10))(param_1);
  uStack_6c = (undefined1)((uint)uVar5 >> 0x18);
  uStack_54 = (**(code **)(*param_1 + 0x14))(param_1);
  local_50 = (**(code **)(*param_1 + 0x18))(param_1);
  local_4c = (**(code **)(*param_1 + 0x1c))(param_1);
  local_80 = param_6;
  puStack_7c = &LAB_003bf0d6_1;
  uStack_84 = 0x10;
  local_60 = 0;
  uStack_5c = 0;
  pcStack_74 = (code *)0x3bf0db;
  uStack_8c = param_5;
  local_94 = 0;
  local_9c = 0;
  local_98 = 0;
  local_90 = uVar4;
  local_88 = &local_58;
  local_78 = param_1;
  piStack_70 = param_1;
  uStack_6b = uVar6;
  uStack_67 = uVar7;
  uVar1 = FUN_0047cc24();
  if (uVar1 < 0x26) {
    local_90 = 1;
  }
  else {
    local_90 = 6;
    (**(code **)(*param_1 + 8))(param_1,&local_90,&local_9c);
  }
  iVar2 = FUN_0047ccf4(&local_90);
  DataMemoryBarrier(0x1b);
  param_1[4] = iVar2;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (param_1[4] != 0) {
    FUN_003bf0f8(&local_a8,param_2,param_3,param_4);
    DataMemoryBarrier(0x1b);
    puVar3 = local_a0;
    if ((local_a8 & 1) == 0) {
      puVar3 = auStack_a7;
    }
    FUN_0047df20(param_1[4],puVar3);
    DataMemoryBarrier(0x1b);
    FUN_0047df8c(param_1[4],1);
    if ((local_a8 & 1) != 0) {
      __wrap__ZdlPv(local_a0);
    }
  }
  iVar2 = param_1[4];
  DataMemoryBarrier(0x1b);
  if (local_9c != 0) {
    local_98 = local_9c;
    __wrap__ZdlPv();
  }
  return iVar2 != 0;
}


// ==== 003bc8a4  FUN_003bc8a4  size=340

undefined4 FUN_003bc8a4(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_60;
  undefined2 local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int local_4c;
  int local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined2 local_1e;
  
  param_1[0x13] = param_3 + 6;
  iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_48 = 0;
  local_5c = 0;
  local_38 = 0;
  local_34 = 0;
  local_28 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1e = 1;
  local_60 = &PTR_LAB_0027452c_1_00584664;
  uStack_44 = iStack_54;
  local_40 = iStack_50;
  local_3c = local_4c;
  iVar1 = FUN_001a3f2c(&local_60,0,&local_1e,2,1,1);
  if (iVar1 != 0) {
    local_34 = local_34 + 2;
  }
  piVar2 = (int *)FUN_0047c250();
  iVar1 = FUN_001a3f2c(&local_60,local_34,piVar2 + 3,4,1,(char)local_5c == '\0');
  if (iVar1 == 0) {
LAB_003bc97a:
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        local_2c - local_30,param_3);
  }
  else {
    local_34 = local_34 + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1 + 2,&local_60);
    if (iVar1 == 0) goto LAB_003bc97a;
    iVar1 = FUN_0047d064(param_2,*param_1,param_1[1],local_30,local_2c - local_30,param_1[0x13],
                         param_4);
    param_1[0x10] = iVar1;
    if (iVar1 != 0) {
      uVar3 = __wrap__Znaj(param_1[0x13]);
      iVar1 = param_1[0x15];
      param_1[0x15] = uVar3;
      if (iVar1 != 0) {
        __wrap__ZdaPv();
      }
      param_1[0x12] = param_2;
      uVar3 = 1;
      goto LAB_003bc996;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        local_2c - local_30,param_1[0x13]);
  }
  uVar3 = 0;
LAB_003bc996:
  if (local_30 != 0) {
    local_2c = local_30;
    local_60 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_60 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_40 != 0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  if (local_4c != 0) {
    local_48 = local_4c;
    __wrap__ZdlPv();
  }
  if (local_58 != 0) {
    iStack_54 = local_58;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 003bca58  FUN_003bca58  size=520

void FUN_003bca58(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x10) != 0) {
    DataMemoryBarrier(0x1b);
    FUN_0047cd5c(*(undefined4 *)(param_1 + 0x10));
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(param_1 + 0x10) = 0;
    DataMemoryBarrier(0x1b);
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_0047cbc0();
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    piVar6 = (int *)*(int *)(param_1 + 0x74);
    while (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      piVar4 = (int *)piVar6[4];
      if (piVar4 != (int *)0x0) {
        piVar2 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar6);
      piVar6 = (int *)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x74) = 0;
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    piVar6 = (int *)*(int *)(param_1 + 0x88);
    while (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      piVar4 = (int *)piVar6[4];
      if (piVar4 != (int *)0x0) {
        piVar2 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar6);
      piVar6 = (int *)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x88) = 0;
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar6 = (int *)*(int *)(param_1 + 0x20);
    while (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      if ((*(byte *)(piVar6 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar6[4]);
      }
      __wrap__ZdlPv(piVar6);
      piVar6 = (int *)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar6 = (int *)*(int *)(param_1 + 0x34);
    while (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      if ((*(byte *)(piVar6 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar6[4]);
      }
      __wrap__ZdlPv(piVar6);
      piVar6 = (int *)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    piVar6 = (int *)*(int *)(param_1 + 0x48);
    while (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      if ((*(byte *)(piVar6 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar6[4]);
      }
      __wrap__ZdlPv(piVar6);
      piVar6 = (int *)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    piVar6 = (int *)*(int *)(param_1 + 0x5c);
    while (piVar6 != (int *)0x0) {
      iVar5 = *piVar6;
      piVar4 = (int *)piVar6[4];
      if (piVar4 != (int *)0x0) {
        piVar2 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar6);
      piVar6 = (int *)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if (iVar5 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}


// ==== 003bcc60  FUN_003bcc60  size=264

undefined4 FUN_003bcc60(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  
  param_1[8] = param_3 + 6;
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_20 = 0;
  local_28 = 0;
  local_24 = 0;
  local_58 = &PTR_LAB_0027452c_1_00584664;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_003c2624(&local_58,param_1 + 2);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        local_24 - local_28,param_3);
  }
  else {
    iVar1 = FUN_0047d064(param_2,*param_1,param_1[1],local_28,local_24 - local_28,param_1[8],param_4
                        );
    param_1[5] = iVar1;
    if (iVar1 != 0) {
      uVar2 = __wrap__Znaj(param_1[8]);
      iVar1 = param_1[10];
      param_1[10] = uVar2;
      if (iVar1 != 0) {
        __wrap__ZdaPv();
      }
      param_1[7] = param_2;
      uVar2 = 1;
      goto LAB_003bcd22;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        local_24 - local_28,param_1[8]);
  }
  uVar2 = 0;
LAB_003bcd22:
  if (local_28 != 0) {
    local_24 = local_28;
    local_58 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 003bcddc  FUN_003bcddc  size=188

void FUN_003bcddc(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  size_t __n;
  void *__dest;
  int iVar3;
  int *piVar4;
  char *__s;
  uint uVar5;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))(param_2);
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0xc))(param_2);
  if (puVar1 != puVar2) {
    do {
      __s = (char *)*puVar1;
      __n = strlen(__s);
      if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (__n < 0xb) {
        local_30 = (char *)CONCAT31(local_30._1_3_,(char)(__n << 1));
        __dest = (void *)((int)&local_30 + 1);
        if (__n != 0) goto LAB_003bce4e;
      }
      else {
        uVar5 = __n + 0x10 & 0xfffffff0;
        __dest = (void *)__wrap__Znwj(uVar5);
        local_30 = (char *)(uVar5 + 1);
        local_2c = __n;
        local_28 = __dest;
LAB_003bce4e:
        memcpy(__dest,__s,__n);
      }
      *(undefined1 *)((int)__dest + __n) = 0;
      iVar3 = FUN_00196278(param_1 + 0x310,&local_30);
      if (((uint)local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      piVar4 = *(int **)(iVar3 + 0x28);
      local_30 = __s;
      if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      (**(code **)(*piVar4 + 0x18))(piVar4,&local_30);
      puVar1 = puVar1 + 1;
    } while (puVar2 != puVar1);
  }
  return;
}


// ==== 003bcf08  FUN_003bcf08  size=102

void FUN_003bcf08(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0x1f8);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_003bcf5c;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_003bcf5c:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_14);
}


// ==== 003bcfdc  FUN_003bcfdc  size=102

void FUN_003bcfdc(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0x210);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_003bd030;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_003bd030:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_14);
}


// ==== 003bd0b0  FUN_003bd0b0  size=102

void FUN_003bd0b0(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0x228);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_003bd104;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_003bd104:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_14);
}


// ==== 003bd184  FUN_003bd184  size=102

void FUN_003bd184(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0x240);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_003bd1d8;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_003bd1d8:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_14);
}


// ==== 003bd31c  FUN_003bd31c  size=412

bool FUN_003bd31c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  
  local_28 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  std::__ndk1::recursive_mutex::lock();
  piVar8 = *(int **)(param_1 + 0x48);
  if (piVar8 == (int *)0x0) {
    std::__ndk1::recursive_mutex::unlock();
    return true;
  }
  piVar2 = (int *)0x0;
  do {
    piVar9 = local_30;
    __n = (int)piVar2 - (int)local_30;
    uVar3 = (int)__n >> 2;
    uVar5 = uVar3 + 1;
    if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar5 <= (uint)((int)__n >> 1)) {
      uVar5 = (int)__n >> 1;
    }
    if (0x1ffffffe < uVar3) {
      uVar5 = 0x3fffffff;
    }
    if (uVar5 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      piVar2 = (int *)__wrap__Znwj(uVar5 << 2);
    }
    piVar7 = piVar2 + uVar3 + 1;
    piVar2[uVar3] = piVar8[5];
    if (0 < (int)__n) {
      memcpy(piVar2,piVar9,__n);
    }
    local_28 = piVar2 + uVar5;
    local_30 = piVar2;
    local_2c = piVar7;
    if (piVar9 != (int *)0x0) {
      __wrap__ZdlPv(piVar9);
    }
    piVar9 = local_30;
    piVar8 = (int *)*piVar8;
    while( true ) {
      if (piVar8 == (int *)0x0) {
        std::__ndk1::recursive_mutex::unlock();
        if (piVar9 == piVar7) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          do {
            iVar4 = *piVar9;
            local_38 = *param_2;
            local_34 = (int *)param_2[1];
            if (local_34 != (int *)0x0) {
              piVar8 = local_34 + 1;
              do {
                ExclusiveAccess(piVar8);
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = *piVar8 + 1;
            }
            uVar3 = FUN_003c2f58(param_1,iVar4,&local_38,param_3,0);
            if (local_34 != (int *)0x0) {
              piVar8 = local_34 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar8);
                iVar4 = *piVar8;
                bVar1 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar1);
              *piVar8 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 0) {
                (**(code **)(*local_34 + 8))(local_34);
                std::__ndk1::__shared_weak_count::__release_weak();
              }
            }
            piVar9 = piVar9 + 1;
            iVar6 = iVar6 + (uVar3 ^ 1);
          } while (piVar9 != piVar7);
          piVar7 = local_30;
          if (local_30 == (int *)0x0) {
            return iVar6 == 0;
          }
        }
        local_2c = piVar7;
        __wrap__ZdlPv(piVar7);
        return iVar6 == 0;
      }
      piVar2 = local_28;
      if (piVar7 == local_28) break;
      local_2c = piVar7 + 1;
      *piVar7 = piVar8[5];
      piVar8 = (int *)*piVar8;
      piVar7 = local_2c;
    }
  } while( true );
}


// ==== 003bd59a  FUN_003bd59a  size=138

void FUN_003bd59a(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 local_18;
  
  iVar1 = *(int *)(param_2 + 0x70);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x30);
    if (*(char *)(param_2 + 0x74) == '\0') {
      FUN_003c2c34(uVar2,iVar1,param_2 + 0x38,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 0x84);
      local_18 = *(undefined4 *)(param_2 + 0x7c);
      iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
      if (iVar1 != 0) {
        FUN_003c2dd0(uVar2,param_2 + 0x38,uVar3,local_18);
      }
    }
  }
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 0x40);
  *param_1 = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)((int)param_1 + 0xc));
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  uVar6 = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)((int)param_1 + 0x24) = *(undefined8 *)(param_2 + 0x5c);
  *(undefined8 *)((int)param_1 + 0x2c) = uVar6;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  return;
}


// ==== 003bd624  FUN_003bd624  size=240

void FUN_003bd624(int param_1,undefined8 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  
  uVar6 = *param_2;
  *(undefined1 *)(param_1 + 0x130) = *(undefined1 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x128) = uVar6;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x134),(basic_string *)((int)param_2 + 0xc));
  iVar3 = *(int *)(param_1 + 0x160);
  uVar6 = param_2[4];
  uVar7 = *(undefined8 *)((int)param_2 + 0x24);
  uVar8 = *(undefined8 *)((int)param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x140) = param_2[3];
  *(undefined8 *)(param_1 + 0x148) = uVar6;
  *(undefined8 *)(param_1 + 0x14c) = uVar7;
  *(undefined8 *)(param_1 + 0x154) = uVar8;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x120);
    if (*(char *)(param_1 + 0x164) == '\0') {
      iVar3 = FUN_003c2c34(uVar4,iVar3,param_1 + 0x128,0);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x174);
      local_18 = *(undefined4 *)(param_1 + 0x16c);
      iVar3 = FUN_0047d304(iVar3,uVar5,&local_18);
      if (iVar3 == 0) goto LAB_003bd69c;
      iVar3 = FUN_003c2dd0(uVar4,param_1 + 0x128,uVar5,local_18);
    }
    if (iVar3 != 0) {
      local_20 = *(undefined4 *)(param_1 + 0x1ac);
      local_1c = *(int **)(param_1 + 0x1b0);
      if (local_1c != (int *)0x0) {
        piVar2 = local_1c + 1;
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
      }
      FUN_003bd31c(param_1,&local_20,auStack_24);
      if (local_1c != (int *)0x0) {
        piVar2 = local_1c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_1c + 8))(local_1c);
          std::__ndk1::__shared_weak_count::__release_weak();
          return;
        }
      }
      return;
    }
  }
LAB_003bd69c:
  __android_log_print(5,"PTKService","RemoteTrackedKeyboardInfo SetAndSync failed");
  return;
}


// ==== 003bd8ea  FUN_003bd8ea  size=140

void FUN_003bd8ea(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 local_18;
  
  iVar1 = *(int *)(param_2 + 200);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x88);
    if (*(char *)(param_2 + 0xcc) == '\0') {
      FUN_003c2c34(uVar2,iVar1,param_2 + 0x90,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 0xdc);
      local_18 = *(undefined4 *)(param_2 + 0xd4);
      iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
      if (iVar1 != 0) {
        FUN_003c2dd0(uVar2,param_2 + 0x90,uVar3,local_18);
      }
    }
  }
  uVar4 = *(undefined8 *)(param_2 + 0x90);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 0x98);
  *param_1 = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)((int)param_1 + 0xc));
  uVar4 = *(undefined8 *)(param_2 + 0xa8);
  uVar5 = *(undefined8 *)(param_2 + 0xb0);
  uVar6 = *(undefined8 *)(param_2 + 0xbc);
  *(undefined8 *)((int)param_1 + 0x24) = *(undefined8 *)(param_2 + 0xb4);
  *(undefined8 *)((int)param_1 + 0x2c) = uVar6;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  return;
}


// ==== 003bd978  FUN_003bd978  size=228

void FUN_003bd978(int param_1,void *param_2,uint param_3,int *param_4)

{
  void *__dest;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 local_54;
  uint local_50;
  void *local_4c;
  undefined1 auStack_48 [4];
  undefined4 *local_44;
  int local_40 [4];
  int *local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  if (0xffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (param_3 < 0xb) {
    local_54 = CONCAT31(local_54._1_3_,(char)(param_3 << 1));
    __dest = (void *)((int)&local_54 + 1);
    if (param_3 != 0) goto LAB_003bd9c6;
  }
  else {
    uVar3 = param_3 + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_54 = uVar3 + 1;
    local_50 = param_3;
    local_4c = __dest;
LAB_003bd9c6:
    memcpy(__dest,param_2,param_3);
  }
  *(undefined1 *)((int)__dest + param_3) = 0;
  local_44 = &local_54;
  FUN_003c291c(local_40,param_1 + 0x324,&local_54,&DAT_000fb15a,&local_44,auStack_48);
  piVar1 = (int *)param_4[4];
  if (piVar1 == (int *)0x0) {
    local_30 = (int *)0x0;
  }
  else if (param_4 == piVar1) {
    local_30 = local_40;
    (**(code **)(*piVar1 + 0xc))(piVar1,local_40);
  }
  else {
    local_30 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(local_40,local_40[0] + 0x18);
  if (local_40 == local_30) {
    pcVar2 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (int *)0x0) goto LAB_003bda32;
    pcVar2 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar2)();
LAB_003bda32:
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((int)__stack_chk_guard == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_24);
}


// ==== 003bda88  FUN_003bda88  size=108

void FUN_003bda88(uint *param_1,int param_2)

{
  char *__src;
  size_t __n;
  undefined1 *__dest;
  uint uVar1;
  undefined1 auStack_28 [4];
  char *local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  code *local_18;
  
  (**(code **)(**(int **)(param_2 + 0x308) + 0x20))(auStack_28);
  __src = local_24;
  __n = strlen(local_24);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_003bdadc;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar1);
    *param_1 = uVar1 | 1;
    param_1[1] = __n;
    param_1[2] = (uint)__dest;
  }
  memcpy(__dest,__src,__n);
LAB_003bdadc:
  __dest[__n] = 0;
  if (local_18 != (code *)0x0) {
    (*local_18)(local_24,uStack_20,uStack_1c);
  }
  return;
}


// ==== 003bdb18  FUN_003bdb18  size=138

int FUN_003bdb18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  void *pvVar2;
  void *local_34;
  int local_2c;
  size_t local_28 [3];
  void *local_1c;
  
  param_6[1] = *param_6;
  local_1c = (void *)0x0;
  iVar1 = FUN_0053a11c(param_2,param_4,&local_1c,local_28);
  pvVar2 = local_1c;
  if (iVar1 != 0) {
    local_2c = 0;
    local_34 = (void *)0x0;
    if (local_28[0] != 0) {
      if ((int)local_28[0] < 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      local_34 = (void *)__wrap__Znwj(local_28[0]);
      local_2c = (int)local_34 + local_28[0];
      memcpy(local_34,pvVar2,local_28[0]);
    }
    if (*param_6 != 0) {
      param_6[1] = *param_6;
      __wrap__ZdlPv();
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0;
    }
    *param_6 = (int)local_34;
    param_6[1] = local_2c;
    param_6[2] = local_2c;
    pvVar2 = local_1c;
  }
  local_1c = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  return iVar1;
}


// ==== 003bdbf0  Java_IsPackageInstalled  size=264

/* Java_IsPackageInstalled(_JavaVM*, _jobject*, _jmethodID*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

bool Java_IsPackageInstalled
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,basic_string *param_4)

{
  _jobject *p_Var1;
  int iVar2;
  int iVar3;
  basic_string *pbVar4;
  _jobject *local_24;
  char local_20;
  
  local_20 = '\0';
  local_24 = (_jobject *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1,&local_24,0x10006);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_24,0);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar2);
    }
    local_20 = '\x01';
  }
  p_Var1 = local_24;
  pbVar4 = *(basic_string **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*(int *)local_24 + 0x29c))(local_24,pbVar4);
  iVar3 = (**(code **)(*(int *)p_Var1 + 0x3c))(p_Var1);
  if (iVar3 == 0) {
    iVar3 = FUN_00269f28(local_24,param_2,param_3,iVar2);
    param_2 = local_24;
    param_4 = (basic_string *)(**(code **)(*(int *)local_24 + 0x3c))(local_24);
    if (param_4 == (basic_string *)0x0) {
      if (iVar2 != 0) {
        (**(code **)(*(int *)p_Var1 + 0x5c))(p_Var1,iVar2);
      }
      if ((local_20 != '\0') && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(), iVar2 != 0)) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "DetachCurrentThread() returned %i",iVar2);
      }
      return iVar3 != 0;
    }
  }
  else {
    (**(code **)(*(int *)p_Var1 + 0x40))(p_Var1);
    (**(code **)(*(int *)p_Var1 + 0x44))(p_Var1);
    FUN_003bfda8(p_Var1,iVar3);
  }
  (**(code **)(*(int *)param_2 + 0x40))(param_2);
  (**(code **)(*(int *)param_2 + 0x44))(param_2);
  FUN_003bfda8(param_2,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
}


// ==== 003bdd90  Java_IsPackageFirstPartyTrusted  size=264

/* Java_IsPackageFirstPartyTrusted(_JavaVM*, _jobject*, _jmethodID*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

bool Java_IsPackageFirstPartyTrusted
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,basic_string *param_4)

{
  _jobject *p_Var1;
  int iVar2;
  int iVar3;
  basic_string *pbVar4;
  _jobject *local_24;
  char local_20;
  
  local_20 = '\0';
  local_24 = (_jobject *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1,&local_24,0x10006);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_24,0);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar2);
    }
    local_20 = '\x01';
  }
  p_Var1 = local_24;
  pbVar4 = *(basic_string **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*(int *)local_24 + 0x29c))(local_24,pbVar4);
  iVar3 = (**(code **)(*(int *)p_Var1 + 0x3c))(p_Var1);
  if (iVar3 == 0) {
    iVar3 = FUN_00269f28(local_24,param_2,param_3,iVar2);
    param_2 = local_24;
    param_4 = (basic_string *)(**(code **)(*(int *)local_24 + 0x3c))(local_24);
    if (param_4 == (basic_string *)0x0) {
      if (iVar2 != 0) {
        (**(code **)(*(int *)p_Var1 + 0x5c))(p_Var1,iVar2);
      }
      if ((local_20 != '\0') && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(), iVar2 != 0)) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "DetachCurrentThread() returned %i",iVar2);
      }
      return iVar3 != 0;
    }
  }
  else {
    (**(code **)(*(int *)p_Var1 + 0x40))(p_Var1);
    (**(code **)(*(int *)p_Var1 + 0x44))(p_Var1);
    FUN_003bfda8(p_Var1,iVar3);
  }
  (**(code **)(*(int *)param_2 + 0x40))(param_2);
  (**(code **)(*(int *)param_2 + 0x44))(param_2);
  FUN_003bfda8(param_2,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
}


// ==== 003bdfac  FUN_003bdfac  size=102

void FUN_003bdfac(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int aiStack_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = aiStack_30;
  local_14 = (int)__stack_chk_guard;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else if (param_2 == piVar1) {
    (**(code **)(*piVar1 + 0xc))();
  }
  else {
    local_20 = (int *)(**(code **)(*piVar1 + 8))();
  }
  FUN_001b6e3c(aiStack_30,param_1 + 0x24c);
  if (aiStack_30 == local_20) {
    pcVar2 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_003be000;
    pcVar2 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar2)();
LAB_003be000:
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_14);
}


// ==== 003be994  FUN_003be994  size=626

void FUN_003be994(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  size_t sVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_44;
  size_t local_40;
  void *local_3c;
  undefined4 local_38;
  size_t local_34;
  void *local_30;
  undefined4 local_2c;
  size_t local_28;
  void *local_24;
  
  if (param_3 == 5) {
    uVar4 = *param_4;
    sVar1 = strlen((char *)(param_4 + 1));
    if (0xffffffef < sVar1) goto LAB_003bebe8;
    if (sVar1 < 0xb) {
      local_2c = CONCAT31(local_2c._1_3_,(char)(sVar1 << 1));
      pvVar2 = (void *)((int)&local_2c + 1);
      if (sVar1 != 0) goto LAB_003bea62;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffff0;
      pvVar2 = (void *)__wrap__Znwj(uVar3);
      local_2c = uVar3 + 1;
      local_28 = sVar1;
      local_24 = pvVar2;
LAB_003bea62:
      memcpy(pvVar2,param_4 + 1,sVar1);
    }
    *(undefined1 *)((int)pvVar2 + sVar1) = 0;
    sVar1 = strlen((char *)(param_4 + 0x41));
    if (0xffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0xb) {
      local_38 = CONCAT31(local_38._1_3_,(char)(sVar1 << 1));
      pvVar2 = (void *)((int)&local_38 + 1);
      if (sVar1 != 0) goto LAB_003beb02;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffff0;
      pvVar2 = (void *)__wrap__Znwj(uVar3);
      local_38 = uVar3 | 1;
      local_34 = sVar1;
      local_30 = pvVar2;
LAB_003beb02:
      memcpy(pvVar2,param_4 + 0x41,sVar1);
    }
    *(undefined1 *)((int)pvVar2 + sVar1) = 0;
    sVar1 = strlen((char *)(param_4 + 0x81));
    if (0xffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0xb) {
      local_44 = CONCAT31(local_44._1_3_,(char)(sVar1 << 1));
      pvVar2 = (void *)((int)&local_44 + 1);
      if (sVar1 != 0) goto LAB_003beb92;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffff0;
      pvVar2 = (void *)__wrap__Znwj(uVar3);
      local_44 = uVar3 | 1;
      local_40 = sVar1;
      local_3c = pvVar2;
LAB_003beb92:
      memcpy(pvVar2,param_4 + 0x81,sVar1);
    }
    *(undefined1 *)((int)pvVar2 + sVar1) = 0;
    FUN_003c0754(param_1,uVar4,&local_2c,&local_38,&local_44,param_4[0xc1],param_4[0xc2]);
    goto LAB_003bebb8;
  }
  if (param_3 != 4) {
    return;
  }
  uVar4 = *param_4;
  sVar1 = strlen((char *)(param_4 + 1));
  if (0xffffffef < sVar1) {
LAB_003bebe8:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0xb) {
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar1 << 1));
    pvVar2 = (void *)((int)&local_2c + 1);
    if (sVar1 != 0) goto LAB_003bea14;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar3);
    local_2c = uVar3 + 1;
    local_28 = sVar1;
    local_24 = pvVar2;
LAB_003bea14:
    memcpy(pvVar2,param_4 + 1,sVar1);
  }
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  sVar1 = strlen((char *)(param_4 + 0x41));
  if (0xffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0xb) {
    local_38 = CONCAT31(local_38._1_3_,(char)(sVar1 << 1));
    pvVar2 = (void *)((int)&local_38 + 1);
    if (sVar1 != 0) goto LAB_003beab2;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar3);
    local_38 = uVar3 | 1;
    local_34 = sVar1;
    local_30 = pvVar2;
LAB_003beab2:
    memcpy(pvVar2,param_4 + 0x41,sVar1);
  }
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  sVar1 = strlen((char *)(param_4 + 0x81));
  if (0xffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0xb) {
    local_44 = CONCAT31(local_44._1_3_,(char)(sVar1 << 1));
    pvVar2 = (void *)((int)&local_44 + 1);
    if (sVar1 != 0) goto LAB_003beb50;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar3);
    local_44 = uVar3 | 1;
    local_40 = sVar1;
    local_3c = pvVar2;
LAB_003beb50:
    memcpy(pvVar2,param_4 + 0x81,sVar1);
  }
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  FUN_003c042c(param_1,uVar4,&local_2c,&local_38,&local_44,param_4[0xc1],param_4[0xc2]);
LAB_003bebb8:
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 003bec88  FUN_003bec88  size=470

undefined4 * FUN_003bec88(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  *param_1 = &DAT_0058cb68;
  FUN_003bca58(param_1);
  piVar3 = (int *)param_1[0x22];
  while (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    piVar6 = (int *)piVar3[4];
    if (piVar6 != (int *)0x0) {
      piVar2 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar8;
  }
  iVar8 = param_1[0x20];
  param_1[0x20] = 0;
  if (iVar8 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[0x1d];
  while (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    piVar6 = (int *)piVar3[4];
    if (piVar6 != (int *)0x0) {
      piVar2 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar8;
  }
  iVar8 = param_1[0x1b];
  param_1[0x1b] = 0;
  if (iVar8 != 0) {
    __wrap__ZdlPv();
  }
  std::__ndk1::recursive_mutex::~recursive_mutex((recursive_mutex *)(param_1 + 0x1a));
  piVar3 = (int *)param_1[0x17];
  while (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    piVar6 = (int *)piVar3[4];
    if (piVar6 != (int *)0x0) {
      piVar2 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar8;
  }
  iVar8 = param_1[0x15];
  param_1[0x15] = 0;
  if (iVar8 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[0x12];
  while (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    if ((*(byte *)(piVar3 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar3[4]);
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar8;
  }
  iVar8 = param_1[0x10];
  param_1[0x10] = 0;
  if (iVar8 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[0xd];
  while (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    if ((*(byte *)(piVar3 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar3[4]);
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar8;
  }
  iVar8 = param_1[0xb];
  param_1[0xb] = 0;
  if (iVar8 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[8];
  while (piVar3 != (int *)0x0) {
    iVar8 = *piVar3;
    if ((*(byte *)(piVar3 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar3[4]);
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar8;
  }
  iVar8 = param_1[6];
  param_1[6] = 0;
  if (iVar8 != 0) {
    __wrap__ZdlPv();
  }
  iVar8 = param_1[1];
  if (iVar8 != 0) {
    iVar7 = param_1[2];
    iVar4 = iVar8;
    if (iVar7 != iVar8) {
      do {
        piVar3 = *(int **)(iVar7 + -8);
        if ((int *)(iVar7 + -0x18) == piVar3) {
          pcVar5 = *(code **)(*piVar3 + 0x10);
LAB_003bee32:
          (*pcVar5)();
        }
        else if (piVar3 != (int *)0x0) {
          pcVar5 = *(code **)(*piVar3 + 0x14);
          goto LAB_003bee32;
        }
        iVar7 = iVar7 + -0x20;
      } while (iVar8 != iVar7);
      iVar4 = param_1[1];
    }
    param_1[2] = iVar8;
    __wrap__ZdlPv(iVar4);
  }
  return param_1;
}


// ==== 003beeb6  FUN_003beeb6  size=72

int FUN_003beeb6(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x3c));
  }
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x24));
  }
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x18));
  }
  return param_1;
}


// ==== 003beefe  FUN_003beefe  size=234

void FUN_003beefe(int *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  uint uVar6;
  
  std::__ndk1::recursive_mutex::lock();
  uVar6 = param_2[0x1c];
  if (uVar6 != 0) {
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar5 = uVar6 - 1 & param_3;
    }
    else {
      uVar5 = param_3;
      if (uVar6 <= param_3) {
        FUN_0057a3fc(param_3,uVar6);
        uVar5 = extraout_r1;
      }
    }
    piVar3 = *(int **)(param_2[0x1b] + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      param_2 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_2[1] == param_3) {
            if (param_2[2] == param_3) goto LAB_003befc6;
          }
          else if ((param_2[1] & uVar6 - 1) != uVar5) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_2[1];
          if (uVar2 == param_3) {
            if (param_2[2] == param_3) goto LAB_003befc6;
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar5) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_003bef74:
  std::__ndk1::recursive_mutex::unlock();
  return;
LAB_003befc6:
  *param_1 = param_2[3];
  iVar4 = param_2[4];
  param_1[1] = iVar4;
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  goto LAB_003bef74;
}


// ==== 003befe8  FUN_003befe8  size=238

void FUN_003befe8(int *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  uint uVar6;
  
  std::__ndk1::recursive_mutex::lock();
  uVar6 = param_2[0x21];
  if (uVar6 != 0) {
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar5 = uVar6 - 1 & param_3;
    }
    else {
      uVar5 = param_3;
      if (uVar6 <= param_3) {
        FUN_0057a3fc(param_3,uVar6);
        uVar5 = extraout_r1;
      }
    }
    piVar3 = *(int **)(param_2[0x20] + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      param_2 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_2[1] == param_3) {
            if (param_2[2] == param_3) goto LAB_003bf0b4;
          }
          else if ((param_2[1] & uVar6 - 1) != uVar5) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_2[1];
          if (uVar2 == param_3) {
            if (param_2[2] == param_3) goto LAB_003bf0b4;
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar5) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_003bf062:
  std::__ndk1::recursive_mutex::unlock();
  return;
LAB_003bf0b4:
  *param_1 = param_2[3];
  iVar4 = param_2[4];
  param_1[1] = iVar4;
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  goto LAB_003bf062;
}


// ==== 003bf0da  FUN_003bf0da  size=28

void FUN_003bf0da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  (**(code **)(*param_5 + 0x34))(param_5,param_1,param_2,param_3,param_4);
  return;
}


// ==== 003bf0f8  FUN_003bf0f8  size=634

void FUN_003bf0f8(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *local_20;
  
  if (param_2 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    (**(code **)(*param_2 + 0x18))(param_2,&local_20,0x10006);
    if ((local_20 != (int *)0x0) &&
       ((**(code **)(*local_20 + 0x4c))(local_20,0x10), local_20 != (int *)0x0)) {
      iVar2 = (**(code **)(*local_20 + 0x18))(local_20,"android/content/Context");
      iVar3 = (**(code **)(*local_20 + 0x390))();
      if (iVar3 != 0) {
        (**(code **)(*local_20 + 0x40))();
        (**(code **)(*local_20 + 0x44))();
      }
      uVar8 = 0;
      bVar1 = iVar2 == 0;
      piVar4 = (int *)LZCOUNT(iVar2);
      if (iVar2 != 0) {
        piVar4 = local_20;
      }
      if (iVar2 != 0 && piVar4 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar4 + 0x84))(piVar4,iVar2,"getPackageName","()Ljava/lang/String;");
        iVar3 = (**(code **)(*local_20 + 0x390))();
        if (iVar3 != 0) {
          (**(code **)(*local_20 + 0x40))();
          (**(code **)(*local_20 + 0x44))();
        }
        bVar1 = false;
      }
      goto LAB_003bf1a6;
    }
  }
  iVar2 = 0;
  bVar1 = true;
  uVar8 = 0;
LAB_003bf1a6:
  uVar8 = FUN_003bfd56(&local_20,param_4,uVar8);
  if (local_20 == (int *)0x0 || bVar1) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*local_20 + 0x84))
                      (local_20,iVar2,"getPackageManager","()Landroid/content/pm/PackageManager;");
    iVar2 = (**(code **)(*local_20 + 0x390))();
    if (iVar2 != 0) {
      (**(code **)(*local_20 + 0x40))();
      (**(code **)(*local_20 + 0x44))();
    }
  }
  uVar7 = FUN_003bfd56(&local_20,param_4,uVar7);
  if (local_20 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    iVar2 = (**(code **)(*local_20 + 0x18))(local_20,"android/content/pm/PackageManager");
    iVar3 = (**(code **)(*local_20 + 0x390))();
    piVar4 = (int *)0x0;
    if (iVar3 != 0) {
      (**(code **)(*local_20 + 0x40))();
      piVar4 = (int *)(**(code **)(*local_20 + 0x44))();
    }
    uVar9 = 0;
    if (iVar2 != 0) {
      piVar4 = local_20;
    }
    if (iVar2 != 0 && piVar4 != (int *)0x0) {
      uVar9 = (**(code **)(*piVar4 + 0x84))
                        (piVar4,iVar2,"getPackageInfo",
                         "(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;");
      iVar2 = (**(code **)(*local_20 + 0x390))();
      if (iVar2 != 0) {
        (**(code **)(*local_20 + 0x40))();
        (**(code **)(*local_20 + 0x44))();
      }
    }
  }
  iVar2 = FUN_003bfd56(&local_20,uVar7,uVar9,uVar8,0);
  if (local_20 == (int *)0x0) {
    piVar4 = (int *)0x0;
    iVar3 = 0;
  }
  else {
    iVar5 = (**(code **)(*local_20 + 0x18))(local_20,"android/content/pm/PackageInfo");
    iVar3 = (**(code **)(*local_20 + 0x390))();
    if (iVar3 != 0) {
      (**(code **)(*local_20 + 0x40))();
      (**(code **)(*local_20 + 0x44))();
    }
    iVar3 = 0;
    piVar4 = local_20;
    if (iVar5 != 0 && local_20 != (int *)0x0) {
      iVar5 = (**(code **)(*local_20 + 0x178))(local_20,iVar5,"versionName","Ljava/lang/String;");
      iVar3 = (**(code **)(*local_20 + 0x390))();
      if (iVar3 != 0) {
        (**(code **)(*local_20 + 0x40))();
        (**(code **)(*local_20 + 0x44))();
      }
      iVar3 = 0;
      piVar4 = local_20;
      if ((iVar5 != 0) && (iVar2 != 0 && local_20 != (int *)0x0)) {
        iVar3 = (**(code **)(*local_20 + 0x17c))(local_20,iVar2,iVar5);
        piVar4 = local_20;
      }
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  if (iVar3 != 0 && piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x2a0))(piVar4,iVar3);
    uVar6 = (**(code **)(*local_20 + 0x2a4))(local_20,iVar3,0);
    piVar4 = local_20;
    if (uVar6 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(param_1,uVar6);
      (**(code **)(*local_20 + 0x2a8))(local_20,iVar3,uVar6);
      piVar4 = local_20;
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x50))(piVar4,0);
  }
  return;
}


// ==== 003bf758  FUN_003bf758  size=208

bool FUN_003bf758(undefined4 param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  std::__ndk1::recursive_mutex::lock();
  uVar5 = param_2[1];
  if (uVar5 != 0) {
    uVar4 = *param_3;
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar3 = uVar5 - 1 & uVar4;
    }
    else {
      uVar3 = uVar4;
      if (uVar5 <= uVar4) {
        FUN_0057a3fc(uVar4,uVar5);
        uVar3 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + uVar3 * 4);
    if (piVar2 != (int *)0x0) {
      param_2 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar4 == param_2[1]) {
            if (param_2[2] == uVar4) goto LAB_003bf7cc;
          }
          else if ((param_2[1] & uVar5 - 1) != uVar3) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_2[1];
          if (uVar4 == uVar1) {
            if (param_2[2] == uVar4) goto LAB_003bf7cc;
          }
          else {
            if (uVar5 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar5);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar3) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
  param_2 = (int *)0x0;
LAB_003bf7cc:
  std::__ndk1::recursive_mutex::unlock();
  return param_2 != (int *)0x0;
}


// ==== 003bf828  FUN_003bf828  size=800

undefined4
FUN_003bf828(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,code *param_20,
            undefined4 param_21)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined2 local_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_26;
  
  local_2c = param_6;
  local_30 = param_5;
  local_38 = param_7;
  uStack_34 = param_8;
  local_40 = param_9;
  uStack_3c = param_10;
  local_48 = param_17;
  uStack_44 = param_18;
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  if (((DAT_006cba8c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cba8c), iVar1 != 0))
  {
    DAT_006cba88 = 1;
    DAT_006cba78 = &DAT_0058460c;
    DAT_006cba7c = "::RIPC_NS::InvalidResponse";
    DAT_006cba80 = 4;
    DAT_006cba84 = 0xf8e376d1;
    __wrap___cxa_guard_release(&DAT_006cba8c);
  }
  iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_78 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = 0;
  local_70 = 0;
  local_84 = 0;
  local_60 = 0;
  local_5c = 0;
  local_50 = 0;
  local_58 = 0;
  local_54 = 0;
  local_88 = &PTR_LAB_0027452c_1_00584664;
  uStack_6c = iStack_7c;
  local_68 = iStack_78;
  local_64 = local_74;
  iVar1 = FUN_001a3f2c(&local_88,0,&local_26,2,1,1);
  if (iVar1 != 0) {
    local_5c = local_5c + 2;
    iVar1 = FUN_001a3f2c(&local_88,local_5c,&DAT_006cba84,4,1,(char)local_84 == '\0');
    if (iVar1 != 0) {
      local_5c = local_5c + 4;
      iVar1 = (**(code **)(DAT_006cba78 + 0x14))(&DAT_006cba78,param_19,&local_88);
      if (iVar1 != 0) {
        if (param_4 == 0) goto LAB_003bfa98;
        local_90 = FUN_0047debc();
        uVar3 = FUN_0047e064();
        local_98 = FUN_0047e0c8(param_11,param_12,param_13,param_14);
        local_a0 = FUN_0047e0c8(param_13,param_14,param_15,param_16);
        local_a8 = FUN_0047e0c8(param_15,param_16,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_30,8,1,(char)local_84 == '\0');
        if (iVar1 != 0) {
          local_5c = local_5c + 8;
          iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_38,8,1,(char)local_84 == '\0');
          if (iVar1 != 0) {
            local_5c = local_5c + 8;
            iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_40,8,1,(char)local_84 == '\0');
            if (iVar1 != 0) {
              local_5c = local_5c + 8;
              iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_90,8,1,(char)local_84 == '\0');
              if (iVar1 != 0) {
                local_5c = local_5c + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_003bfa70:
                  if (param_4 == 3) {
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_48,8,1,(char)local_84 == '\0');
                    if (iVar1 == 0) goto LAB_003bfac6;
                    local_5c = local_5c + 8;
                  }
LAB_003bfa98:
                  FUN_003bfbb8(param_1,param_2,&local_88);
                  FUN_003bfc42(param_1,param_2,&local_88);
                  FUN_003bfccc(param_1,param_2,&local_88);
                  (*param_20)(param_21,local_58,local_54 - local_58);
                  uVar2 = 1;
                  goto LAB_003bfac8;
                }
                iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_98,8,1,(char)local_84 == '\0');
                if (iVar1 != 0) {
                  local_5c = local_5c + 8;
                  iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_a0,8,1,(char)local_84 == '\0');
                  if (iVar1 != 0) {
                    local_5c = local_5c + 8;
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_a8,8,1,(char)local_84 == '\0');
                    if (iVar1 != 0) {
                      local_5c = local_5c + 8;
                      goto LAB_003bfa70;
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
LAB_003bfac6:
  uVar2 = 0;
LAB_003bfac8:
  if (local_58 != 0) {
    local_54 = local_58;
    local_88 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_88 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_68 != 0) {
    local_64 = local_68;
    __wrap__ZdlPv();
  }
  if (local_74 != 0) {
    local_70 = local_74;
    __wrap__ZdlPv();
  }
  if (local_80 != 0) {
    iStack_7c = local_80;
    __wrap__ZdlPv();
  }
  return uVar2;
}


// ==== 003bfbb8  FUN_003bfbb8  size=138

void FUN_003bfbb8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  
  puVar5 = *(undefined4 **)(param_3 + 8);
  puVar4 = *(undefined4 **)(param_3 + 0xc);
  if (puVar5 != puVar4) {
    if (param_1 == 0) {
      do {
        if (*(int *)puVar5[2] == -1) {
          local_24 = 0;
          uVar1 = puVar5[1];
          puVar3 = &local_24;
        }
        else {
          uVar1 = FUN_0047d6f0(param_2,0);
          *puVar5 = uVar1;
          uVar1 = puVar5[1];
          puVar3 = puVar5;
        }
        FUN_001a3f2c(param_3,uVar1,puVar3,4,0,0);
        puVar5 = puVar5 + 3;
      } while (puVar4 != puVar5);
    }
    else {
      do {
        if (*(int *)puVar5[2] == -1) {
          local_24 = 0;
          uVar2 = puVar5[1];
          puVar3 = &local_24;
        }
        else {
          uVar1 = FUN_0047d760(param_1,param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar1;
          puVar3 = puVar5;
        }
        FUN_001a3f2c(param_3,uVar2,puVar3,4,0,0);
        puVar5 = puVar5 + 3;
      } while (puVar4 != puVar5);
    }
  }
  return;
}


// ==== 003bfc42  FUN_003bfc42  size=138

void FUN_003bfc42(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  
  puVar5 = *(undefined4 **)(param_3 + 0x14);
  puVar4 = *(undefined4 **)(param_3 + 0x18);
  if (puVar5 != puVar4) {
    if (param_1 == 0) {
      do {
        if (*(int *)puVar5[2] == 0) {
          local_24 = 0;
          uVar1 = puVar5[1];
          puVar3 = &local_24;
        }
        else {
          uVar1 = FUN_0047d8b4(param_2,0);
          *puVar5 = uVar1;
          uVar1 = puVar5[1];
          puVar3 = puVar5;
        }
        FUN_001a3f2c(param_3,uVar1,puVar3,4,0,0);
        puVar5 = puVar5 + 3;
      } while (puVar4 != puVar5);
    }
    else {
      do {
        if (*(int *)puVar5[2] == 0) {
          local_24 = 0;
          uVar2 = puVar5[1];
          puVar3 = &local_24;
        }
        else {
          uVar1 = FUN_0047d924(param_1,param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar1;
          puVar3 = puVar5;
        }
        FUN_001a3f2c(param_3,uVar2,puVar3,4,0,0);
        puVar5 = puVar5 + 3;
      } while (puVar4 != puVar5);
    }
  }
  return;
}


// ==== 003bfccc  FUN_003bfccc  size=138

void FUN_003bfccc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_24;
  
  puVar5 = *(undefined4 **)(param_3 + 0x20);
  puVar4 = *(undefined4 **)(param_3 + 0x24);
  if (puVar5 != puVar4) {
    if (param_1 == 0) {
      do {
        if (*(int *)puVar5[2] == 0) {
          local_24 = 0;
          uVar1 = puVar5[1];
          puVar3 = &local_24;
        }
        else {
          uVar1 = FUN_0047da78(param_2,0);
          *puVar5 = uVar1;
          uVar1 = puVar5[1];
          puVar3 = puVar5;
        }
        FUN_001a3f2c(param_3,uVar1,puVar3,4,0,0);
        puVar5 = puVar5 + 3;
      } while (puVar4 != puVar5);
    }
    else {
      do {
        if (*(int *)puVar5[2] == 0) {
          local_24 = 0;
          uVar2 = puVar5[1];
          puVar3 = &local_24;
        }
        else {
          uVar1 = FUN_0047dae8(param_1,param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar1;
          puVar3 = puVar5;
        }
        FUN_001a3f2c(param_3,uVar2,puVar3,4,0,0);
        puVar5 = puVar5 + 3;
      } while (puVar4 != puVar5);
    }
  }
  return;
}


// ==== 003bfd56  FUN_003bfd56  size=80

undefined4 FUN_003bfd56(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r5;
  
  uVar3 = 0;
  if (param_3 != 0) {
    piVar1 = param_1;
    if (param_2 != 0) {
      piVar1 = (int *)*param_1;
      unaff_r5 = param_1;
    }
    if (param_2 != 0 && piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*(int *)*unaff_r5 + 0x8c))();
      iVar2 = (**(code **)(*(int *)*unaff_r5 + 0x390))();
      if (iVar2 != 0) {
        (**(code **)(*(int *)*unaff_r5 + 0x40))();
        (**(code **)(*(int *)*unaff_r5 + 0x44))();
      }
    }
  }
  return uVar3;
}


// ==== 003bfecc  FUN_003bfecc  size=24

void FUN_003bfecc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0058cba8;
  puVar1[1] = uVar2;
  return;
}


// ==== 003bfefc  FUN_003bfefc  size=294

void FUN_003bfefc(int param_1,undefined4 *param_2)

{
  size_t sVar1;
  void *pvVar2;
  int *piVar3;
  char *__s;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_40;
  size_t local_3c;
  void *local_38;
  undefined1 auStack_34 [4];
  undefined4 *local_30;
  char *local_2c;
  size_t sStack_28;
  
  __s = (char *)*param_2;
  iVar6 = *(int *)(param_1 + 4);
  sVar1 = strlen(__s);
  if (0xffffffef < sVar1) goto LAB_003c0018;
  if (sVar1 < 0xb) {
    local_40 = CONCAT31(local_40._1_3_,(char)(sVar1 << 1));
    pvVar2 = (void *)((int)&local_40 + 1);
    if (sVar1 != 0) goto LAB_003bff44;
  }
  else {
    uVar5 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar5);
    local_40 = uVar5 + 1;
    local_3c = sVar1;
    local_38 = pvVar2;
LAB_003bff44:
    memcpy(pvVar2,__s,sVar1);
  }
  iVar6 = iVar6 + 0x324;
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  local_30 = &local_40;
  FUN_003c291c(&local_2c,iVar6,&local_40,&DAT_000fb15a,&local_30,auStack_34);
  iVar4 = *(int *)(local_2c + 0x28);
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if (iVar4 == 0) {
    return;
  }
  sVar1 = strlen(__s);
  if (0xffffffef < sVar1) {
LAB_003c0018:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0xb) {
    pvVar2 = (void *)((int)&local_40 + 1);
    local_40 = CONCAT31(local_40._1_3_,(char)(sVar1 << 1));
    if (sVar1 == 0) goto LAB_003bffd0;
  }
  else {
    uVar5 = sVar1 + 0x10 & 0xfffffff0;
    pvVar2 = (void *)__wrap__Znwj(uVar5);
    local_40 = uVar5 + 1;
    local_3c = sVar1;
    local_38 = pvVar2;
  }
  memcpy(pvVar2,__s,sVar1);
LAB_003bffd0:
  *(undefined1 *)((int)pvVar2 + sVar1) = 0;
  local_30 = &local_40;
  FUN_003c291c(&local_2c,iVar6,&local_40,&DAT_000fb15a,&local_30,auStack_34);
  sStack_28 = strlen(__s);
  piVar3 = *(int **)(local_2c + 0x28);
  local_2c = __s;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x18))(piVar3,&local_2c);
    if ((local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b683c();
}


// ==== 003c00ac  FUN_003c00ac  size=34

int FUN_003c00ac(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN16PTKServiceServer15InitPreferencesEvE3$_5") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN16PTKServiceServer15InitPreferencesEvE3$_5"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003c0114  FUN_003c0114  size=32

void FUN_003c0114(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  undefined1 local_c;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x308);
  (**(code **)(*piVar1 + 0x28))(auStack_10,piVar1,*param_2);
  *(undefined1 *)(iVar2 + 0x430) = local_c;
  return;
}


// ==== 003c0134  FUN_003c0134  size=34

int FUN_003c0134(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN16PTKServiceServer15InitPreferencesEvE3$_6") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN16PTKServiceServer15InitPreferencesEvE3$_6"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003c019c  FUN_003c019c  size=46

void FUN_003c019c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  uint local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  code *local_c;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x308);
  (**(code **)(*piVar1 + 0x20))(auStack_1c,piVar1,*param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(iVar2 + 0x434),local_18);
  if (local_c != (code *)0x0) {
    (*local_c)(local_18,uStack_14,uStack_10);
  }
  return;
}


// ==== 003c024c  FUN_003c024c  size=46

void FUN_003c024c(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  uint local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  code *local_c;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x308);
  (**(code **)(*piVar1 + 0x20))(auStack_1c,piVar1,*param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(iVar2 + 0x440),local_18);
  if (local_c != (code *)0x0) {
    (*local_c)(local_18,uStack_14,uStack_10);
  }
  return;
}


// ==== 003c02fc  FUN_003c02fc  size=46

void FUN_003c02fc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  uint local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  code *local_c;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x308);
  (**(code **)(*piVar1 + 0x20))(auStack_1c,piVar1,*param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(iVar2 + 0x44c),local_18);
  if (local_c != (code *)0x0) {
    (*local_c)(local_18,uStack_14,uStack_10);
  }
  return;
}


// ==== 003c03ac  FUN_003c03ac  size=46

void FUN_003c03ac(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  uint local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  code *local_c;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar2 + 0x308);
  (**(code **)(*piVar1 + 0x20))(auStack_1c,piVar1,*param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(iVar2 + 0x458),local_18);
  if (local_c != (code *)0x0) {
    (*local_c)(local_18,uStack_14,uStack_10);
  }
  return;
}


// ==== 003c042c  FUN_003c042c  size=610

void FUN_003c042c(int *param_1,undefined4 param_2,byte *param_3,basic_string *param_4,byte *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  byte *local_30;
  int local_2c [2];
  
  uVar9 = *(uint *)(param_5 + 4);
  if ((*param_5 & 1) == 0) {
    uVar9 = (uint)(*param_5 >> 1);
  }
  local_38 = param_2;
  if (uVar9 != 0) {
    std::__ndk1::recursive_mutex::lock();
    std::__ndk1::recursive_mutex::lock();
    iVar6 = FUN_001b2770(param_1 + 0x10,param_5);
    std::__ndk1::recursive_mutex::unlock();
    uVar3 = local_38;
    if (iVar6 == 0) {
      local_30 = param_5;
      FUN_002b474e(local_2c,param_1 + 0x10,param_5,&DAT_000fb15a,&local_30,auStack_34);
      *(undefined4 *)(local_2c[0] + 0x14) = uVar3;
    }
    std::__ndk1::recursive_mutex::unlock();
  }
  iVar6 = FUN_003bf758(param_1,param_1 + 0x15,&local_38);
  if (iVar6 != 0) {
    return;
  }
  puVar7 = (undefined4 *)__wrap__Znwj(0x44);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7[8] = 0;
  puVar7[9] = uVar3;
  puVar7[10] = uVar4;
  puVar7[0xb] = uVar5;
  puVar7[0xc] = 0;
  puVar7[0xd] = uVar3;
  puVar7[0xe] = uVar4;
  puVar7[0xf] = uVar5;
  *puVar7 = 0;
  puVar7[1] = uVar3;
  puVar7[2] = uVar4;
  puVar7[3] = uVar5;
  puVar7[4] = 0;
  puVar7[5] = uVar3;
  puVar7[6] = uVar4;
  puVar7[7] = uVar5;
  puVar7[0x10] = 0;
  piVar8 = (int *)__wrap__Znwj(0x10);
  piVar1 = piVar8 + 1;
  *piVar1 = 0;
  piVar8[2] = 0;
  piVar8[3] = (int)puVar7;
  *piVar8 = (int)&DAT_0058cd68;
  *puVar7 = local_38;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (puVar7 + 1),param_3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (puVar7 + 4),param_4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (puVar7 + 7),param_5);
  puVar7[10] = param_6;
  puVar7[0xb] = param_7;
  std::__ndk1::recursive_mutex::lock();
  std::__ndk1::recursive_mutex::lock();
  iVar6 = FUN_001b2770(param_1 + 6,param_3);
  std::__ndk1::recursive_mutex::unlock();
  if (iVar6 != 0) {
    local_30 = param_3;
    FUN_002b474e(local_2c,param_1 + 6,param_3,&DAT_000fb15a,&local_30,auStack_34);
    puVar7[0xc] = *(undefined4 *)(local_2c[0] + 0x14);
  }
  std::__ndk1::recursive_mutex::unlock();
  std::__ndk1::recursive_mutex::lock();
  for (piVar10 = (int *)param_1[0xd]; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
    DataMemoryBarrier(0x1b);
    if ((*(byte *)(piVar10 + 2) & 1) == 0) {
      iVar6 = (int)piVar10 + 9;
    }
    else {
      iVar6 = piVar10[4];
    }
    iVar6 = FUN_0047dca4(param_1[4],local_38,iVar6);
    if (iVar6 != 0) {
      puVar7[0xc] = piVar10[5] | puVar7[0xc];
    }
  }
  std::__ndk1::recursive_mutex::unlock();
  local_2c[0] = 0x10;
  DataMemoryBarrier(0x1b);
  iVar6 = FUN_0047cfec(param_1[4],local_38,puVar7 + 0xd,local_2c);
  if (iVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomClientData failed");
  }
  else {
    if (local_2c[0] == 0x10) goto LAB_003c0600;
    if (0 < local_2c[0]) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomServerData size mismatch: %i, %i",
                          local_2c[0],0x10);
    }
  }
  puVar7[0xd] = 0;
  puVar7[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar7[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar7[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_003c0600:
  do {
    ExclusiveAccess(piVar1);
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = *piVar1 + 1;
  local_40 = puVar7;
  local_3c = piVar8;
  FUN_003c0a38(param_1,local_38,&local_40);
  if (local_3c != (int *)0x0) {
    piVar10 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar6 = *piVar10;
      bVar2 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar2);
    *piVar10 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*local_3c + 8))(local_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  (**(code **)(*param_1 + 0x24))(param_1,local_38,param_3,param_4);
  (**(code **)(*param_1 + 0x28))(param_1,puVar7);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    iVar6 = *piVar1;
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = iVar6 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar6 != 0) {
    return;
  }
  (**(code **)(*piVar8 + 8))(piVar8);
  std::__ndk1::__shared_weak_count::__release_weak();
  return;
}


// ==== 003c0754  FUN_003c0754  size=666

void FUN_003c0754(int *param_1,uint param_2,byte *param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  int *unaff_r11;
  bool bVar11;
  int local_78;
  uint uStack_74;
  int iStack_70;
  uint local_6c;
  uint local_68;
  uint uStack_64;
  int local_60;
  uint local_5c [3];
  int local_50;
  uint uStack_4c;
  int local_48;
  uint uStack_44;
  int iStack_40;
  ulonglong uStack_3c;
  int local_30 [2];
  char local_28;
  
  uStack_74 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_70 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_6c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  _uStack_44 = CONCAT44(iStack_70,uStack_74);
  local_5c[1] = 0;
  local_78 = 0;
  uStack_3c = (ulonglong)local_6c;
  local_68 = 0;
  uStack_64 = uStack_74;
  local_60 = iStack_70;
  local_5c[0] = local_6c;
  local_5c[2] = uStack_74;
  local_50 = iStack_70;
  uStack_4c = local_6c;
  std::__ndk1::recursive_mutex::lock();
  uVar5 = *(uint *)(param_5 + 4);
  if ((*param_5 & 1) == 0) {
    uVar5 = (uint)(*param_5 >> 1);
  }
  if (uVar5 != 0) {
    iVar1 = FUN_00196278(param_1 + 0x10,param_5);
    if (iVar1 != 0) {
      FUN_001b55a4(local_30,param_1 + 0x10,iVar1);
      iVar1 = local_30[0];
      local_30[0] = 0;
      if (iVar1 != 0) {
        bVar11 = local_28 == '\0';
        if (!bVar11) {
          bVar11 = (*(byte *)(iVar1 + 8) & 1) == 0;
        }
        if (!bVar11) {
          __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x10));
        }
        __wrap__ZdlPv(iVar1);
      }
    }
  }
  uVar5 = param_1[0x16];
  if (uVar5 != 0) {
    uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar8 = uVar5 - 1 & param_2;
    }
    else {
      uVar8 = param_2;
      if (uVar5 <= param_2) {
        FUN_0057a3fc(param_2,uVar5);
        uVar8 = extraout_r1;
      }
    }
    piVar3 = *(int **)(param_1[0x15] + uVar8 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r11 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r11 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r11[1] == param_2) {
            if (unaff_r11[2] == param_2) goto LAB_003c092e;
          }
          else if ((unaff_r11[1] & uVar5 - 1) != uVar8) break;
          unaff_r11 = (int *)*unaff_r11;
        } while (unaff_r11 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r11[1];
          if (uVar2 == param_2) {
            if (unaff_r11[2] == param_2) goto LAB_003c092e;
          }
          else {
            if (uVar5 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar5);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar8) break;
          }
          unaff_r11 = (int *)*unaff_r11;
        } while (unaff_r11 != (int *)0x0);
      }
    }
  }
  pbVar9 = *(byte **)(param_5 + 8);
  pbVar4 = *(byte **)(param_4 + 8);
  pbVar7 = *(byte **)(param_3 + 8);
  if ((*param_5 & 1) == 0) {
    pbVar9 = param_5 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  if ((*param_3 & 1) == 0) {
    pbVar7 = param_3 + 1;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "ClientInfoMap did not contain the clientId package: %s, process: %s, processWithPid %s"
                      ,pbVar7,pbVar4,pbVar9);
  std::__ndk1::recursive_mutex::unlock();
LAB_003c08a4:
  if ((local_5c[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c[2]);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((uStack_74 & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  return;
LAB_003c092e:
  piVar10 = (int *)unaff_r11[3];
  local_78 = *piVar10;
  piVar3 = &local_78;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &uStack_74,(basic_string *)(piVar10 + 1));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &local_68,(basic_string *)(piVar10 + 4));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_5c,(basic_string *)(piVar10 + 7));
  local_50 = piVar10[10];
  uStack_4c = piVar10[0xb];
  local_48 = piVar10[0xc];
  uStack_3c = *(ulonglong *)(piVar10 + 0xf);
  _uStack_44 = CONCAT44((int)((ulonglong)*(undefined8 *)(piVar10 + 0xd) >> 0x20),piVar10[0xd]);
  FUN_001b55a4(local_30,param_1 + 0x15,unaff_r11);
  iVar1 = local_30[0];
  local_30[0] = 0;
  if (iVar1 != 0) {
    if (local_28 != '\0') {
      piVar3 = *(int **)(iVar1 + 0x10);
    }
    if (local_28 != '\0' && piVar3 != (int *)0x0) {
      piVar10 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar11 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar11);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(iVar1);
  }
  std::__ndk1::recursive_mutex::unlock();
  (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x30))(param_1,&local_78);
  goto LAB_003c08a4;
}


// ==== 003c0a38  FUN_003c0a38  size=138

void FUN_003c0a38(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 *local_1c;
  int local_18 [2];
  
  local_24 = param_2;
  std::__ndk1::recursive_mutex::lock();
  local_1c = &local_24;
  FUN_002274b8(local_18,param_1 + 0x54,local_1c,&DAT_000fb15a,&local_1c,auStack_20);
  uVar4 = *param_3;
  iVar3 = param_3[1];
  if (iVar3 != 0) {
    piVar5 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  piVar5 = *(int **)(local_18[0] + 0x10);
  *(undefined4 *)(local_18[0] + 0xc) = uVar4;
  *(int *)(local_18[0] + 0x10) = iVar3;
  if (piVar5 != (int *)0x0) {
    piVar2 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
      std::__ndk1::recursive_mutex::unlock();
      return;
    }
  }
  std::__ndk1::recursive_mutex::unlock();
  return;
}


// ==== 003c0ad4  FUN_003c0ad4  size=56

void FUN_003c0ad4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return;
  }
  if ((*(byte *)(iVar1 + 0x1c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x24));
  }
  if ((*(byte *)(iVar1 + 0x10) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x18));
  }
  if ((*(byte *)(iVar1 + 4) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0xc));
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 003c0b0c  FUN_003c0b0c  size=34

int FUN_003c0b0c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrIN7reflect20RuntimeIPCServerBase13PerClientInfoEE27__shared_ptr_default_deleteIS3_S3_EE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk110shared_ptrIN7reflect20RuntimeIPCServerBase13PerClientInfoEE27__shared_ptr_default_deleteIS3_S3_EE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 003c0b48  FUN_003c0b48  size=24

void FUN_003c0b48(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_003c0b34_1_0058cd90;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 003c35b8  FUN_003c35b8  size=104

void FUN_003c35b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xc] = 0;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  param_1[0x10] = 0;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  param_1[0x22] = 0;
  param_1[0x23] = uVar1;
  param_1[0x24] = uVar2;
  param_1[0x25] = uVar3;
  param_1[0x26] = 0;
  param_1[0x27] = uVar1;
  param_1[0x28] = uVar2;
  param_1[0x29] = uVar3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[4] = param_6;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = uVar1;
  param_1[0x2c] = uVar2;
  param_1[0x2d] = uVar3;
  *(undefined1 *)(param_1 + 0x3a) = param_7;
  return;
}


// ==== 003c3620  FUN_003c3620  size=432

void FUN_003c3620(undefined4 *param_1)

{
  undefined1 *puVar1;
  code *pcVar2;
  uint uVar3;
  byte local_bc;
  undefined1 auStack_bb [3];
  uint local_b8;
  undefined1 *local_b4;
  undefined **local_b0;
  undefined4 *local_ac;
  undefined ***local_a0;
  undefined **local_98;
  undefined4 *local_94;
  undefined ***local_88;
  undefined **local_80;
  undefined4 *local_7c;
  undefined ***local_70;
  undefined **local_68;
  undefined4 *local_64;
  undefined ***local_58;
  undefined **local_50;
  undefined4 *local_4c;
  undefined ***local_40;
  undefined **local_38;
  undefined4 *local_34;
  undefined ***local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  local_38 = &PTR_FUN_0019220e_1_0058cffc;
  local_34 = param_1;
  local_28 = &local_38;
  (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,&local_38);
  if (&local_38 == local_28) {
    pcVar2 = (code *)(*local_28)[4];
LAB_003c3660:
    (*pcVar2)();
  }
  else if (local_28 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_28)[5];
    goto LAB_003c3660;
  }
  local_50 = &PTR_FUN_0019220e_1_0058d044;
  local_4c = param_1;
  local_40 = &local_50;
  (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,&local_50);
  if (&local_50 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
LAB_003c368c:
    (*pcVar2)();
  }
  else if (local_40 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_40)[5];
    goto LAB_003c368c;
  }
  local_68 = &PTR_FUN_0019220e_1_0058d084;
  local_64 = param_1;
  local_58 = &local_68;
  (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,&local_68);
  if (&local_68 == local_58) {
    pcVar2 = (code *)(*local_58)[4];
LAB_003c36b8:
    (*pcVar2)();
  }
  else if (local_58 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_58)[5];
    goto LAB_003c36b8;
  }
  local_80 = &PTR_FUN_0019220e_1_0058d0c4;
  local_7c = param_1;
  local_70 = &local_80;
  (**(code **)(*(int *)param_1[1] + 8))
            ((int *)param_1[1],"physical_tracked_local_keyboard",0x1f,&local_80);
  if (&local_80 == local_70) {
    pcVar2 = (code *)(*local_70)[4];
LAB_003c36ea:
    (*pcVar2)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_70)[5];
    goto LAB_003c36ea;
  }
  local_98 = &PTR_FUN_0019220e_1_0058d10c;
  local_94 = param_1;
  local_88 = &local_98;
  (**(code **)(*(int *)param_1[1] + 8))
            ((int *)param_1[1],"physical_tracked_remote_keyboard",0x20,&local_98);
  if (&local_98 == local_88) {
    pcVar2 = (code *)(*local_88)[4];
LAB_003c371c:
    (*pcVar2)();
  }
  else if (local_88 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_88)[5];
    goto LAB_003c371c;
  }
  local_b0 = &PTR_FUN_0019220e_1_0058d14c;
  local_ac = param_1;
  local_a0 = &local_b0;
  (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3],&local_b0);
  if (&local_b0 == local_a0) {
    pcVar2 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_003c374a;
    pcVar2 = (code *)(*local_a0)[5];
  }
  (*pcVar2)();
LAB_003c374a:
  (**(code **)(*(int *)param_1[1] + 0xc))
            (&local_bc,(int *)param_1[1],"physical_tracked_local_keyboard",0x1f);
  uVar3 = local_b8;
  puVar1 = local_b4;
  if ((local_bc & 1) == 0) {
    uVar3 = (uint)(local_bc >> 1);
    puVar1 = auStack_bb;
  }
  FUN_003c3850(param_1,puVar1,uVar3);
  if ((local_bc & 1) != 0) {
    __wrap__ZdlPv(local_b4);
  }
  (**(code **)(*(int *)param_1[1] + 0xc))
            (&local_bc,(int *)param_1[1],"physical_tracked_remote_keyboard",0x20);
  puVar1 = local_b4;
  if ((local_bc & 1) == 0) {
    local_b8 = (uint)(local_bc >> 1);
    puVar1 = auStack_bb;
  }
  FUN_003c3b50(param_1,puVar1,local_b8);
  if ((local_bc & 1) != 0) {
    __wrap__ZdlPv(local_b4);
  }
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 003c3850  FUN_003c3850  size=646

void FUN_003c3850(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 local_84;
  undefined2 local_80;
  uint local_7c;
  uint local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined1 local_68 [4];
  undefined4 local_64;
  undefined1 local_60;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_5c;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 local_56;
  undefined4 local_54;
  char *local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  ulonglong local_40;
  undefined4 local_38;
  int local_2c;
  int local_28;
  
  pbVar1 = (byte *)(param_1 + 6);
  *pbVar1 = 0;
  iVar2 = thunk_FUN_003c4534(param_1[2],param_2,param_3,pbVar1);
  uVar3 = (**(code **)(*(int *)param_1[3] + 0xc))(&local_2c);
  iVar6 = local_28;
  iVar5 = local_2c;
  local_5c = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  uStack_5b = 0;
  uStack_5a = 0;
  uStack_58 = 0;
  local_56 = 0;
  local_60 = local_2c != local_28;
  local_54 = 0;
  if (iVar2 != 0) {
    uVar3 = (uint)*pbVar1;
  }
  if (iVar2 != 0 && uVar3 != 0) {
    local_68[0] = 1;
    local_64 = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(&local_5c,(basic_string *)(param_1 + 0x13));
    pcVar4 = (char *)param_1[8];
    uStack_4c = param_1[9];
    local_48 = *(undefined8 *)(param_1 + 0x16);
    local_40 = *(ulonglong *)(param_1 + 0x18);
    local_38 = param_1[0x1a];
    local_50 = pcVar4;
  }
  else {
    __android_log_print(5,"PTKService",
                        "physical_tracked_local_keyboard set to invalid or unknown value %s",param_2
                       );
    local_84 = 0;
    local_80 = 0;
    local_60 = 0;
    local_64 = 0;
    local_68[0] = 0;
    local_78 = 0;
    uStack_74 = 0;
    local_70 = (char *)0x0;
    if (((byte)local_5c & 1) != 0) {
      __wrap__ZdlPv(local_54);
    }
    local_48 = CONCAT44(uStack_74,local_78);
    local_50 = (char *)0x0;
    uStack_4c = 0;
    local_5c = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    uStack_5b = 0;
    uStack_5a = (undefined2)local_84;
    uStack_58 = (undefined2)(local_84 >> 0x10);
    local_56 = local_80;
    local_54 = 0;
    local_38 = 0;
    local_40 = ZEXT48(local_70);
    local_68[0] = 0;
    pcVar4 = local_70;
  }
  if (iVar5 != iVar6) {
    pcVar4 = (char *)(uint)*(byte *)(param_1 + 0x3a);
  }
  if (iVar5 != iVar6 && pcVar4 != (char *)0x0) {
    local_70 = (char *)__wrap__Znwj(0x30);
    builtin_strncpy(local_70,"[META-ONLY] Keyboard APK has VID: ",0x23);
    uStack_74 = 0x22;
    local_78 = 0x31;
    std::__ndk1::to_string((int)&local_84);
    uVar3 = local_7c;
    if ((local_84 & 1) == 0) {
      uVar3 = (int)&local_84 + 1U;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_78,uVar3);
    if ((local_84 & 1) != 0) {
      __wrap__ZdlPv(local_7c);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_78);
    iVar6 = param_1[0x1c];
    iVar5 = param_1[0x1d];
    if (iVar6 != iVar5) {
      do {
        std::__ndk1::to_string((int)&local_84);
        uVar3 = local_7c;
        if ((local_84 & 1) == 0) {
          uVar3 = (int)&local_84 + 1U;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)&local_78,uVar3);
        if ((local_84 & 1) != 0) {
          __wrap__ZdlPv(local_7c);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)&local_78);
        iVar6 = iVar6 + 2;
      } while (iVar5 != iVar6);
    }
    if ((uint)(local_28 - local_2c >> 3) < 2) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_78);
      std::__ndk1::to_string((int)&local_84);
      uVar3 = local_7c;
      if ((local_84 & 1) == 0) {
        uVar3 = (int)&local_84 + 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_78,uVar3);
      if ((local_84 & 1) != 0) {
        __wrap__ZdlPv(local_7c);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_78);
      std::__ndk1::to_string((int)&local_84);
      uVar3 = local_7c;
      if ((local_84 & 1) == 0) {
        uVar3 = (int)&local_84 + 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_78,uVar3);
      if ((local_84 & 1) != 0) {
        __wrap__ZdlPv(local_7c);
      }
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_78);
    }
    (**(code **)(*(int *)param_1[3] + 0x14))((int *)param_1[3],&local_78);
    if ((local_78 & 1) != 0) {
      __wrap__ZdlPv(local_70);
    }
  }
  (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,local_68);
  if (((byte)local_5c & 1) != 0) {
    __wrap__ZdlPv(local_54);
  }
  if (local_2c != 0) {
    local_28 = local_2c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 003c3b50  FUN_003c3b50  size=226

void FUN_003c3b50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined1 local_48;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  pcVar1 = (char *)(param_1 + 0x20);
  *pcVar1 = '\0';
  iVar3 = thunk_FUN_003c4534(param_1[2],param_2,param_3,pcVar1);
  local_44 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  uStack_43 = 0;
  uStack_42 = 0;
  uStack_40 = 0;
  local_3e = 0;
  local_3c = 0;
  cVar2 = '\0';
  if (iVar3 != 0) {
    cVar2 = *pcVar1;
  }
  if (iVar3 != 0 && cVar2 != '\0') {
    local_48 = 0;
    local_50[0] = 1;
    local_4c = 2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(&local_44,(basic_string *)(param_1 + 0x2d));
    local_38 = param_1[0x22];
    uStack_34 = param_1[0x23];
    local_30 = *(undefined8 *)(param_1 + 0x30);
    local_28 = *(undefined8 *)(param_1 + 0x32);
    local_20 = param_1[0x34];
  }
  else {
    __android_log_print(5,"PTKService",
                        "physical_tracked_remote_keyboard set to invalid or unknown value %s",
                        param_2);
    local_48 = 0;
    local_4c = 0;
    if (((byte)local_44 & 1) != 0) {
      __wrap__ZdlPv(local_3c);
    }
    local_30 = 0;
    local_38 = 0;
    uStack_34 = 0;
    local_44 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    uStack_43 = 0;
    uStack_42 = 0;
    uStack_40 = 0;
    local_3e = 0;
    local_3c = 0;
    local_20 = 0;
    local_28 = 0;
    local_50[0] = 0;
  }
  (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,local_50);
  if (((byte)local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  return;
}


// ==== 003c3c54  FUN_003c3c54  size=244

undefined4 FUN_003c3c54(int param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_28;
  uint local_24;
  int local_20;
  
  param_3[1] = *param_3;
  pcVar3 = (char *)(param_1 + 0x18);
  if ((*pcVar3 == '\0') ||
     (*(int *)(param_1 + 0x20) != *param_2 || *(int *)(param_1 + 0x24) != param_2[1])) {
    pcVar3 = (char *)(param_1 + 0x80);
    if (*pcVar3 == '\0') {
      return 1;
    }
    if (param_2[1] != *(int *)(param_1 + 0x8c) || *param_2 != *(int *)(param_1 + 0x88)) {
      return 1;
    }
  }
  uVar5 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (param_2[2] == 1) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_28);
    if ((*(uint *)(pcVar3 + 0x50) & 2) != 0) goto LAB_003c3cb8;
LAB_003c3d20:
    __android_log_print(5,"PTKService",
                        "Render model level %d requested but keyboard package does have the capability"
                        ,param_2[2]);
  }
  else {
    if (param_2[2] != 0) goto LAB_003c3d32;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_28,pcVar3 + 0x1c);
    if ((*(uint *)(pcVar3 + 0x50) & 1) == 0) goto LAB_003c3d20;
LAB_003c3cb8:
    bVar1 = pcVar3[0x10];
    bVar7 = (bVar1 & 1) == 0;
    if (bVar7) {
      bVar1 = bVar1 >> 1;
    }
    uVar4 = (uint)bVar1;
    if (bVar7) {
      pcVar3 = pcVar3 + 0x11;
    }
    else {
      uVar4 = *(uint *)(pcVar3 + 0x14);
      pcVar3 = *(char **)(pcVar3 + 0x18);
    }
    iVar2 = local_20;
    uVar6 = local_24;
    if ((local_28 & 1) == 0) {
      uVar6 = local_28 >> 1 & 0x7f;
      iVar2 = (int)&local_28 + 1;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                      (*(int **)(param_1 + 8),pcVar3,uVar4,iVar2,uVar6,param_3);
    if (iVar2 == 0) {
      iVar2 = local_20;
      if ((local_28 & 1) == 0) {
        iVar2 = (int)&local_28 + 1;
      }
      __android_log_print(5,"PTKService","Failed to load asset %s",iVar2);
    }
  }
  uVar5 = 1;
LAB_003c3d32:
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return uVar5;
}


// ==== 003c3e68  FUN_003c3e68  size=394

void FUN_003c3e68(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 *__s2;
  int *piVar9;
  undefined2 *puVar10;
  size_t __n;
  byte *pbVar11;
  byte *local_48;
  byte *local_44;
  byte *local_3c;
  byte *local_38;
  byte local_30;
  undefined1 local_2f [3];
  size_t local_2c;
  undefined1 *local_28;
  
  (**(code **)(**(int **)(param_1 + 4) + 0xc))
            (&local_30,*(int **)(param_1 + 4),"physical_tracked_local_keyboard",0x1f);
  puVar10 = (undefined2 *)*param_2;
  puVar8 = (undefined2 *)param_2[1];
  if (puVar10 == puVar8) {
LAB_003c3fde:
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    return;
  }
LAB_003c3eac:
  iVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 8))
                    (*(int **)(param_1 + 0x10),*puVar10,puVar10[2]);
  if (iVar6 != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))
              (&local_3c,*(int **)(param_1 + 0x10),*puVar10,puVar10[2]);
    pbVar5 = local_38;
    pbVar1 = local_3c;
    if (local_3c != local_38) {
      __n = local_2c;
      __s2 = local_28;
      if ((local_30 & 1) == 0) {
        __s2 = local_2f;
        __n = (size_t)(local_30 >> 1);
      }
      pbVar11 = local_3c;
      if (__n == 0) {
        do {
          uVar7 = *(uint *)(pbVar11 + 4);
          if ((*pbVar11 & 1) == 0) {
            uVar7 = (uint)(*pbVar11 >> 1);
          }
          if (uVar7 == 0) goto LAB_003c3f4e;
          pbVar11 = pbVar11 + 0xc;
        } while (pbVar11 != local_38);
      }
      else {
        do {
          bVar2 = *pbVar11;
          uVar7 = *(uint *)(pbVar11 + 4);
          if ((bVar2 & 1) == 0) {
            uVar7 = (uint)(bVar2 >> 1);
          }
          if (uVar7 == __n) {
            if ((bVar2 & 1) == 0) {
              uVar7 = 0;
              while (pbVar11[uVar7 + 1] == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar2 >> 1 == uVar7) goto LAB_003c3f4e;
              }
            }
            else {
              iVar6 = memcmp(*(void **)(pbVar11 + 8),__s2,__n);
              if (iVar6 == 0) goto LAB_003c3f4e;
            }
          }
          pbVar11 = pbVar11 + 0xc;
        } while (pbVar11 != pbVar5);
      }
      goto LAB_003c3f58;
    }
    bVar3 = true;
    pbVar4 = local_3c;
    goto joined_r0x003c3fb6;
  }
  goto LAB_003c3ea4;
LAB_003c3f4e:
  bVar3 = true;
  pbVar4 = local_3c;
  if ((pbVar1 != pbVar5) && (pbVar11 == pbVar5)) {
LAB_003c3f58:
    piVar9 = *(int **)(param_1 + 0xc);
    FUN_001a8286(&local_48,&local_3c);
    (**(code **)(*piVar9 + 0x10))(piVar9,&local_48);
    pbVar5 = local_48;
    pbVar1 = local_44;
    if (local_48 != (byte *)0x0) {
      while (pbVar11 = pbVar1, pbVar11 != pbVar5) {
        pbVar1 = pbVar11 + -0xc;
        if ((*pbVar1 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar11 + -4));
        }
      }
      local_44 = pbVar5;
      __wrap__ZdlPv(local_48);
    }
    bVar3 = false;
    pbVar4 = local_3c;
  }
joined_r0x003c3fb6:
  local_3c = pbVar4;
  if (pbVar4 != (byte *)0x0) {
    while (pbVar1 = local_38, pbVar1 != pbVar4) {
      local_38 = pbVar1 + -0xc;
      if ((*local_38 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_38 = pbVar4;
    __wrap__ZdlPv(local_3c);
  }
  if (!bVar3) goto LAB_003c3fde;
LAB_003c3ea4:
  puVar10 = puVar10 + 4;
  if (puVar10 == puVar8) goto LAB_003c3fde;
  goto LAB_003c3eac;
}


// ==== 003c40a0  FUN_003c40a0  size=28

void FUN_003c40a0(int param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  local_10 = 0;
  FUN_003c3c54(*(undefined4 *)(param_1 + 4),&local_18);
  return;
}


// ==== 003c40bc  FUN_003c40bc  size=34

int FUN_003c40bc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN10PTKService18PTKServiceProvider10InitializeEvE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN10PTKService18PTKServiceProvider10InitializeEvE3$_0"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003c4124  FUN_003c4124  size=144

undefined4 FUN_003c4124(int param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *param_2;
  iVar7 = param_2[1];
  param_3[1] = *param_3;
  pcVar6 = (char *)(iVar2 + 0x18);
  if (((*pcVar6 != '\0') && (*(int *)(iVar2 + 0x24) == iVar7 && *(int *)(iVar2 + 0x20) == iVar4)) ||
     ((pcVar6 = (char *)(iVar2 + 0x80), *pcVar6 != '\0' &&
      (*(int *)(iVar2 + 0x88) == iVar4 && *(int *)(iVar2 + 0x8c) == iVar7)))) {
    if ((pcVar6[0x10] & 1U) == 0) {
      uVar8 = (uint)((byte)pcVar6[0x10] >> 1);
      pcVar3 = pcVar6 + 0x11;
    }
    else {
      uVar8 = *(uint *)(pcVar6 + 0x14);
      pcVar3 = *(char **)(pcVar6 + 0x18);
    }
    bVar1 = pcVar6[0x28];
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      pcVar5 = pcVar6 + 0x29;
    }
    else {
      uVar9 = *(uint *)(pcVar6 + 0x2c);
      pcVar5 = *(char **)(pcVar6 + 0x30);
    }
    iVar2 = (**(code **)(**(int **)(iVar2 + 8) + 0x10))
                      (*(int **)(iVar2 + 8),pcVar3,uVar8,pcVar5,uVar9,param_3);
    if (iVar2 == 0) {
      if ((pcVar6[0x28] & 1U) == 0) {
        pcVar6 = pcVar6 + 0x29;
      }
      else {
        pcVar6 = *(char **)(pcVar6 + 0x30);
      }
      __android_log_print(5,"PTKService","Failed to load asset %s",pcVar6);
    }
  }
  return 1;
}


// ==== 003c41bc  FUN_003c41bc  size=34

int FUN_003c41bc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN10PTKService18PTKServiceProvider10InitializeEvE3$_1") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN10PTKService18PTKServiceProvider10InitializeEvE3$_1"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003c4294  FUN_003c4294  size=66

void FUN_003c4294(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  byte local_1c;
  undefined1 auStack_1b [3];
  uint local_18;
  undefined1 *local_14;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar3 + 4);
  (**(code **)(*piVar1 + 0xc))(&local_1c,piVar1,"physical_tracked_local_keyboard",0x1f);
  puVar2 = local_14;
  if ((local_1c & 1) == 0) {
    puVar2 = auStack_1b;
    local_18 = (uint)(local_1c >> 1);
  }
  FUN_003c3850(iVar3,puVar2,local_18);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 003c42f0  FUN_003c42f0  size=34

int FUN_003c42f0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN10PTKService18PTKServiceProvider10InitializeEvE3$_3") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN10PTKService18PTKServiceProvider10InitializeEvE3$_3"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003c4358  FUN_003c4358  size=66

void FUN_003c4358(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  byte local_1c;
  undefined1 auStack_1b [3];
  uint local_18;
  undefined1 *local_14;
  
  iVar3 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(iVar3 + 4);
  (**(code **)(*piVar1 + 0xc))(&local_1c,piVar1,"physical_tracked_remote_keyboard",0x20);
  puVar2 = local_14;
  if ((local_1c & 1) == 0) {
    puVar2 = auStack_1b;
    local_18 = (uint)(local_1c >> 1);
  }
  FUN_003c3b50(iVar3,puVar2,local_18);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 003c43b4  FUN_003c43b4  size=34

int FUN_003c43b4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN10PTKService18PTKServiceProvider10InitializeEvE3$_4") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN10PTKService18PTKServiceProvider10InitializeEvE3$_4"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 003c445c  FUN_003c445c  size=208

undefined4 * FUN_003c445c(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *__src;
  uint uVar7;
  size_t __n;
  
  puVar6 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)puVar6[1];
  if (puVar2 < (undefined4 *)puVar6[2]) {
    uVar3 = *param_2;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
    *puVar2 = uVar3;
    puVar6[1] = (int)puVar2 + 6;
    return param_1;
  }
  __src = (void *)*puVar6;
  __n = (int)puVar2 - (int)__src;
  iVar5 = (int)__n >> 1;
  uVar7 = iVar5 * -0x55555555 + 1;
  if (0x2aaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = (int)puVar6[2] - (int)__src >> 1;
  if (uVar7 <= (uint)(iVar4 * 0x55555556)) {
    uVar7 = iVar4 * 0x55555556;
  }
  if (0x15555554 < (uint)(iVar4 * -0x55555555)) {
    uVar7 = 0x2aaaaaaa;
  }
  if (uVar7 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x2aaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar7 * 6);
  }
  uVar1 = *(undefined2 *)(param_2 + 1);
  *(undefined4 *)(iVar4 + iVar5 * 2) = *param_2;
  iVar5 = iVar4 + iVar5 * 2;
  *(undefined2 *)(iVar5 + 4) = uVar1;
  if (0 < (int)__n) {
    memcpy((void *)(iVar5 - __n),__src,__n);
    __src = (void *)*puVar6;
  }
  *puVar6 = (void *)(iVar5 - __n);
  puVar6[1] = iVar5 + 6;
  puVar6[2] = iVar4 + uVar7 * 6;
  if (__src != (void *)0x0) {
    __wrap__ZdlPv(__src);
  }
  return param_1;
}


