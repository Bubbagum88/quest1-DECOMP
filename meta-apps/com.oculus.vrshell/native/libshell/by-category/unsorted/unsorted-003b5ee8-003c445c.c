// unsorted part 26 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003b5ee8  FUN_003b5ee8  [none]
//   003b6830  FUN_003b6830  [none]
//   003b6aa4  FUN_003b6aa4  [none]
//   003b6b2a  FUN_003b6b2a  [none]
//   003b6d10  FUN_003b6d10  [none]
//   003b6eb8  FUN_003b6eb8  [none]
//   003b7052  FUN_003b7052  [none]
//   003b70c4  FUN_003b70c4  [none]
//   003b73c2  FUN_003b73c2  [none]
//   003b7794  FUN_003b7794  [none]
//   003b7dc8  FUN_003b7dc8  [none]
//   003b7e78  FUN_003b7e78  [none]
//   003b8048  FUN_003b8048  [none]
//   003b8064  FUN_003b8064  [none]
//   003b80a0  FUN_003b80a0  [none]
//   003b84f8  FUN_003b84f8  [none]
//   003b8666  FUN_003b8666  [none]
//   003b8720  FUN_003b8720  [none]
//   003b8830  FUN_003b8830  [none]
//   003b88b0  FUN_003b88b0  [none]
//   003b88bc  FUN_003b88bc  [none]
//   003b8926  FUN_003b8926  [none]
//   003b89bc  FUN_003b89bc  [none]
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

// ==== 003b5ee8  FUN_003b5ee8  size=2366

void FUN_003b5ee8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  void *pvVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  void *__dest;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  char cVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  uint in_fpscr;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  int local_70 [4];
  float local_60 [4];
  int local_50 [4];
  
  cVar29 = *(char *)((int)param_1 + 0xad);
  puVar10 = param_1;
  if (cVar29 == '\0') {
    puVar10 = (undefined4 *)(uint)*(byte *)(param_1 + 0x2b);
  }
  if (cVar29 == '\0' && puVar10 == (undefined4 *)0x0) {
    FUN_0057a3f4(param_4,param_6 << 2);
    FUN_0057a3f4(param_5,param_6 << 2);
    return;
  }
  uVar11 = param_1[7] | 0x80;
  bVar31 = uVar11 == 0x80;
  if (bVar31) {
    uVar11 = param_1[8];
  }
  if (bVar31 && uVar11 == 0x80) {
    bVar31 = false;
  }
  else if (param_3 < 1) {
    bVar31 = true;
  }
  else {
    iVar15 = param_1[4];
    iVar30 = 0;
    iVar13 = (int)param_1[3] / 2;
    do {
      iVar19 = param_1[0xd];
      iVar12 = FUN_00579970(param_1[0x10],param_1[0xe]);
      pvVar20 = (void *)(iVar19 + iVar12 * iVar30 * 4);
      memmove(pvVar20,(void *)((int)pvVar20 + (iVar13 - iVar15) * 4),iVar13 << 2);
      iVar19 = param_2[2];
      iVar12 = FUN_00579970(param_2[1],*(undefined4 *)*param_2);
      __dest = (void *)((int)pvVar20 + iVar13 * 4);
      memcpy(__dest,(void *)(iVar19 + iVar12 * iVar30 * 4),param_6 << 2);
      FUN_0057a3f4((void *)((int)__dest + param_6 * 4),param_1[4] << 2);
      iVar24 = param_1[0x11];
      iVar17 = param_1[6];
      puVar10 = (undefined4 *)param_1[0xb];
      iVar12 = FUN_00579970(param_1[0x15],param_1[0x12]);
      iVar19 = FUN_00579970(iVar12,param_1[0x13]);
      FUN_0055f548(*puVar10,pvVar20,iVar24 + iVar12 * iVar30 * 8 + iVar19 * iVar17 * 8,0,0);
      iVar30 = iVar30 + 1;
    } while (param_3 != iVar30);
    cVar29 = *(char *)((int)param_1 + 0xad);
    bVar31 = true;
  }
  cVar2 = *(char *)(param_1 + 0x2b);
  cVar3 = *(char *)((int)param_1 + 0xae);
  FUN_0057a3f4(param_4,param_6 << 2);
  FUN_0057a3f4(param_5,param_6 << 2);
  bVar32 = cVar29 != '\0';
  bVar33 = cVar2 != '\0';
  bVar34 = cVar3 != '\0';
  bVar4 = bVar32 && bVar33;
  if (bVar34) {
    bVar4 = cVar2 == '\0';
  }
  bVar5 = bVar34 || bVar32 && bVar33;
  if ((param_1[1] == 0x80) && (param_1[2] != 0xc0)) {
    iVar13 = param_2[2];
    pvVar20 = (void *)param_1[0xd];
    local_50[3] = param_5;
    local_50[2] = param_4;
    if (*(char *)((int)param_1 + 0xad) == '\0') {
      FUN_0055f548(*(undefined4 *)param_1[10],param_1[0x16],param_1[0x1b],0,0);
      param_1[0x27] = param_1[0x29];
      iVar15 = FUN_00579970(param_1[0x20],param_1[0x1c]);
      iVar19 = param_1[0x16];
      puVar10 = (undefined4 *)param_1[10];
      iVar12 = param_1[0x1b];
      iVar30 = FUN_00579970(param_1[0x19],param_1[0x17]);
      FUN_0055f548(*puVar10,iVar19 + iVar30 * 4,iVar12 + iVar15 * 8,0,0);
      local_50[0] = param_1[0x29];
      local_50[1] = param_1[0x2a];
      bVar31 = true;
      *(undefined1 *)(param_1 + 0x2b) = 0;
      param_1[7] = param_1[8];
      param_1[0x27] = local_50[0];
      param_1[0x28] = local_50[1];
    }
    else {
      local_50[0] = param_1[0x27];
      local_50[1] = param_1[0x28];
      bVar31 = *(char *)(param_1 + 0x2b) == '\0';
    }
    uVar16 = param_1[0x21];
    param_1[0x21] = param_1[0x1b];
    param_1[0x1b] = uVar16;
    if (!bVar31) {
      FUN_0055f548(*(undefined4 *)param_1[10],param_1[0x16],uVar16,0,0);
      param_1[0x27] = param_1[0x29];
      iVar15 = FUN_00579970(param_1[0x20],param_1[0x1c]);
      iVar19 = param_1[0x16];
      puVar10 = (undefined4 *)param_1[10];
      iVar12 = param_1[0x1b];
      iVar30 = FUN_00579970(param_1[0x19],param_1[0x17]);
      FUN_0055f548(*puVar10,iVar19 + iVar30 * 4,iVar12 + iVar15 * 8,0,0);
      *(undefined1 *)(param_1 + 0x2b) = 0;
      param_1[0x28] = param_1[0x2a];
      param_1[7] = param_1[8];
    }
    iVar15 = param_1[9];
    fVar38 = 0.0;
    fVar36 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
    local_60[0] = fVar38;
    local_60[2] = 0.00390625;
    if (iVar15 == 0) {
      local_60[0] = 0.00390625;
      local_60[2] = fVar38;
    }
    if (bVar5) {
      fVar38 = (-1.0 / fVar36) * 0.00390625;
    }
    iVar12 = param_1[0x11];
    iVar19 = param_1[6];
    uVar21 = param_1[0x13];
    local_60[1] = local_60[0];
    local_60[3] = local_60[2];
    uVar16 = FUN_00579970(param_1[0x15],param_1[0x12]);
    iVar30 = FUN_00579970(uVar16,uVar21);
    bVar7 = !bVar34;
    bVar8 = !bVar32;
    bVar9 = !bVar33;
    fVar36 = (1.0 / fVar36) * 0.00390625;
    bVar35 = *(char *)((int)param_1 + 0xae) != '\0';
    iVar17 = 0;
    bVar6 = bVar4 & bVar35;
    local_70[2] = iVar15;
    if (bVar7 && (bVar8 || bVar9) || bVar6 != 0) {
      local_70[2] = 0;
    }
    local_70[3] = local_70[2];
    if (!bVar34 && (!bVar32 || !bVar33)) {
      iVar15 = 0;
    }
    bVar14 = bVar35 & (bVar4 ^ 1U);
    if (bVar14 != 0) {
      iVar15 = 0;
    }
    iVar12 = iVar12 + iVar30 * iVar19 * 8;
    local_70[0] = iVar15;
    local_70[1] = iVar15;
    bVar4 = true;
    do {
      bVar35 = bVar4;
      piVar1 = param_1 + iVar17 + 0x27;
      if ((*piVar1 != 0) || (local_50[iVar17] != 0)) {
        if (bVar14 == 0) {
          iVar19 = param_1[0x2e];
          fVar39 = local_60[iVar17 + 2];
          iVar22 = local_50[iVar17 + 2];
          iVar25 = local_70[iVar17];
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          iVar24 = local_50[iVar17];
          iVar15 = iVar24;
          if (param_6 < iVar24) {
            iVar15 = param_6;
          }
          iVar23 = iVar25;
          if (iVar15 < iVar25) {
            iVar23 = iVar15;
          }
          FUN_00538d60(iVar19 + iVar30 * iVar17 * 4 + (0x100 - iVar24) * 4,iVar22,iVar23,fVar39,
                       fVar38);
          if (iVar23 != 0) {
            fVar37 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
            if (bVar5) {
              iVar25 = iVar25 - iVar23;
            }
            local_70[iVar17] = iVar25;
            fVar39 = fVar38 * fVar37 + fVar39;
            local_60[iVar17 + 2] = fVar39;
          }
          iVar19 = param_1[0x2e];
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          FUN_00538bfc(iVar19 + iVar30 * iVar17 * 4 + (0x100 - iVar24) * 4 + iVar23 * 4,iVar22,
                       iVar15 - iVar23,fVar39);
        }
        if ((!bVar7 || !bVar8 && !bVar9) && bVar6 == 0) {
          puVar10 = (undefined4 *)param_1[10];
          uVar16 = param_1[0x2c];
          iVar30 = param_1[0x1b];
          uVar26 = param_1[0x1c];
          iVar15 = puVar10[1];
          uVar21 = param_1[0x20];
          FUN_0057a3f4(uVar16,(iVar15 - (iVar15 >> 0x1f)) * 4 & 0xfffffffb);
          iVar15 = FUN_00579970(uVar21,uVar26);
          FUN_0055f410(*puVar10,iVar12,iVar30 + iVar15 * iVar17 * 8,uVar16,0x3f800000);
          iVar30 = param_1[0x2e];
          puVar10 = (undefined4 *)param_1[10];
          uVar16 = param_1[0x2c];
          iVar15 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          FUN_0055f548(*puVar10,uVar16,iVar30 + iVar15 * iVar17 * 4,0,1);
          iVar22 = local_70[iVar17 + 2];
          iVar19 = param_1[0x2e];
          fVar39 = local_60[iVar17];
          iVar24 = *piVar1;
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          iVar25 = local_50[iVar17 + 2];
          iVar15 = iVar24;
          if (param_6 < iVar24) {
            iVar15 = param_6;
          }
          iVar23 = iVar22;
          if (iVar15 < iVar22) {
            iVar23 = iVar15;
          }
          FUN_00538d60(iVar19 + iVar30 * iVar17 * 4 + (0x100 - iVar24) * 4,iVar25,iVar23,fVar39,
                       fVar36);
          if (iVar23 != 0) {
            fVar37 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
            local_70[iVar17 + 2] = iVar22 - iVar23;
            fVar39 = fVar36 * fVar37 + fVar39;
            local_60[iVar17] = fVar39;
          }
          iVar19 = param_1[0x2e];
          iVar30 = FUN_00579970(param_1[0x31],param_1[0x2f]);
          FUN_00538bfc(iVar19 + iVar30 * iVar17 * 4 + (0x100 - *piVar1) * 4 + iVar23 * 4,
                       iVar25 + iVar23 * 4,iVar15 - iVar23,fVar39);
        }
      }
      iVar17 = 1;
      bVar4 = false;
    } while (bVar35);
    if (0 < param_6) {
      iVar15 = 0;
      do {
        iVar30 = param_1[2] - iVar15;
        if (0x7f < iVar30) {
          iVar30 = 0x80;
        }
        memmove(pvVar20,(void *)((int)pvVar20 + iVar30 * 4),0x200);
        iVar19 = iVar15 + iVar30;
        iVar17 = (param_6 - iVar19) + 0x80;
        if (0x7f < iVar17) {
          iVar17 = 0x80;
        }
        memcpy((void *)((int)pvVar20 + 0x200),(void *)(iVar13 + iVar15 * 4 + iVar30 * 4 + -0x200),
               iVar17 << 2);
        FUN_0057a3f4((void *)((int)pvVar20 + 0x200 + iVar17 * 4),iVar17 * -4 + 0x200);
        FUN_0055f548(*(undefined4 *)param_1[10],pvVar20,iVar12,0,0);
        iVar17 = 0;
        iVar30 = 0x100 - iVar30;
        bVar4 = true;
        do {
          bVar5 = bVar4;
          if ((!bVar34 && (!bVar32 || !bVar33)) || (0 < local_70[iVar17])) {
            puVar10 = (undefined4 *)param_1[10];
            uVar21 = param_1[0x2c];
            iVar22 = param_1[0x21];
            uVar16 = param_1[0x22];
            iVar24 = puVar10[1];
            uVar26 = param_1[0x26];
            FUN_0057a3f4(uVar21,(iVar24 - (iVar24 >> 0x1f)) * 4 & 0xfffffffb);
            iVar24 = FUN_00579970(uVar26,uVar16);
            FUN_0055f410(*puVar10,iVar12,iVar22 + iVar24 * iVar17 * 8,uVar21,0x3f800000);
            iVar22 = param_1[0x2e];
            puVar10 = (undefined4 *)param_1[10];
            uVar16 = param_1[0x2c];
            iVar24 = FUN_00579970(param_1[0x31],param_1[0x2f]);
            FUN_0055f548(*puVar10,uVar16,iVar22 + iVar24 * iVar17 * 4,0,1);
            iVar24 = local_50[iVar17] + iVar15;
            if (iVar24 < param_6) {
              iVar27 = param_1[0x2e];
              iVar23 = local_70[iVar17];
              iVar25 = local_50[iVar17 + 2];
              iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
              fVar39 = local_60[iVar17 + 2];
              iVar28 = param_6 - iVar24;
              if (0x7f < iVar28) {
                iVar28 = 0x80;
              }
              iVar18 = iVar23;
              if (iVar28 < iVar23) {
                iVar18 = iVar28;
              }
              FUN_00538d60(iVar27 + iVar30 * 4 + iVar22 * iVar17 * 4,iVar25 + iVar24 * 4,iVar18,
                           fVar39,fVar38);
              fVar37 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
              local_70[iVar17] = iVar23 - iVar18;
              local_60[iVar17 + 2] = fVar38 * fVar37 + fVar39;
              if (0 < iVar28 - iVar18 && (!bVar34 && (!bVar32 || !bVar33))) {
                iVar23 = param_1[0x2e];
                iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
                FUN_00539448(iVar23 + iVar22 * iVar17 * 4 + (iVar30 + iVar18) * 4,
                             iVar25 + (iVar18 + iVar24) * 4,iVar28 - iVar18,0x3b800000);
              }
            }
          }
          if ((!bVar7 || !bVar8 && !bVar9) && bVar6 == 0) {
            puVar10 = (undefined4 *)param_1[10];
            uVar26 = param_1[0x2c];
            iVar22 = param_1[0x1b];
            uVar16 = param_1[0x1c];
            iVar24 = puVar10[1];
            uVar21 = param_1[0x20];
            FUN_0057a3f4(uVar26,(iVar24 - (iVar24 >> 0x1f)) * 4 & 0xfffffffb);
            iVar24 = FUN_00579970(uVar21,uVar16);
            FUN_0055f410(*puVar10,iVar12,iVar22 + iVar24 * iVar17 * 8,uVar26,0x3f800000);
            iVar22 = param_1[0x2e];
            puVar10 = (undefined4 *)param_1[10];
            uVar16 = param_1[0x2c];
            iVar24 = FUN_00579970(param_1[0x31],param_1[0x2f]);
            FUN_0055f548(*puVar10,uVar16,iVar22 + iVar24 * iVar17 * 4,0,1);
            iVar24 = param_1[iVar17 + 0x27] + iVar15;
            if (iVar24 < param_6) {
              iVar27 = param_1[0x2e];
              iVar23 = local_70[iVar17 + 2];
              iVar25 = local_50[iVar17 + 2];
              iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
              fVar39 = local_60[iVar17];
              iVar28 = param_6 - iVar24;
              if (0x7f < iVar28) {
                iVar28 = 0x80;
              }
              iVar18 = iVar23;
              if (iVar28 < iVar23) {
                iVar18 = iVar28;
              }
              FUN_00538d60(iVar27 + iVar30 * 4 + iVar22 * iVar17 * 4,iVar25 + iVar24 * 4,iVar18,
                           fVar39,fVar36);
              fVar37 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
              local_70[iVar17 + 2] = iVar23 - iVar18;
              local_60[iVar17] = fVar36 * fVar37 + fVar39;
              if (0 < iVar28 - iVar18) {
                iVar23 = param_1[0x2e];
                iVar22 = FUN_00579970(param_1[0x31],param_1[0x2f]);
                FUN_00539448(iVar23 + iVar22 * iVar17 * 4 + (iVar30 + iVar18) * 4,
                             iVar25 + (iVar18 + iVar24) * 4,iVar28 - iVar18,0x3b800000);
              }
            }
          }
          iVar17 = 1;
          bVar4 = false;
        } while (bVar5);
        iVar15 = iVar19;
      } while (iVar19 < param_6);
    }
    if (bVar31) {
      uVar16 = param_1[0x21];
      param_1[0x21] = param_1[0x1b];
      param_1[0x1b] = uVar16;
    }
  }
  else {
    if (cVar29 == '\0' && bVar33) {
      (*(code *)*param_1)(param_1);
    }
    FUN_003b6830(param_1,param_3,param_4,param_5,param_6,bVar5,bVar4);
    if (*(char *)((int)param_1 + 0xae) == '\0' && bVar4 == true) {
      if (bVar5) {
        (*(code *)*param_1)(param_1);
      }
      FUN_003b6830(param_1,param_3,param_4,param_5,param_6,bVar5,0);
    }
    if ((bVar31) && (iVar13 = param_1[6], param_1[6] = iVar13 + -1, iVar13 < 1)) {
      param_1[6] = param_1[5] + -1;
    }
  }
  *(undefined2 *)((int)param_1 + 0xad) = 1;
  return;
}


// ==== 003b6830  FUN_003b6830  size=622

void FUN_003b6830(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  int local_58 [2];
  
  iVar10 = *(int *)(param_1 + 0x10);
  iVar15 = *(int *)(param_1 + 0x24);
  iVar16 = *(int *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c)) {
    iVar4 = *(int *)(param_1 + 0x1c);
  }
  iVar1 = *(int *)(param_1 + 0xc) / 2;
  local_58[0] = param_3;
  local_58[1] = param_4;
  iVar4 = FUN_00579970(iVar4 + -1);
  iVar14 = 1;
  if (iVar16 == 1) {
    iVar14 = iVar4 + 1;
  }
  if (param_5 <= iVar15) {
    iVar15 = param_5;
  }
  if (param_6 == 0) {
    iVar15 = 0;
  }
  fVar18 = 1.0;
  if (param_6 != 0) {
    fVar18 = 0.0;
  }
  if (param_7 != 0) {
    fVar18 = 1.0;
  }
  iVar4 = 0;
  bVar3 = true;
  do {
    bVar2 = bVar3;
    iVar12 = *(int *)(param_1 + 0xb8);
    iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
    FUN_0057a3f4(iVar12 + iVar16 * iVar4 * 4,iVar1 << 2);
    FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb0),
                 (*(int *)(param_1 + 0xc) - (*(int *)(param_1 + 0xc) >> 0x1f)) * 4 & 0xfffffffb);
    if (0 < iVar14 && 0 < param_2) {
      iVar16 = 0;
      do {
        iVar12 = 0;
        do {
          iVar11 = *(int *)(param_1 + 0x44);
          puVar13 = *(undefined4 **)(param_1 + 0x2c);
          FUN_00579ee0(*(int *)(param_1 + 0x18) + iVar12,*(undefined4 *)(param_1 + 0x14));
          iVar5 = FUN_00579970(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48));
          iVar6 = FUN_00579970(iVar5,*(undefined4 *)(param_1 + 0x4c));
          iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
          iVar8 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0x74));
          iVar9 = FUN_00579970(iVar8,*(undefined4 *)(param_1 + 0x78));
          FUN_0055f410(*puVar13,iVar11 + iVar16 * iVar5 * 8 + iVar6 * extraout_r1 * 8,
                       *(int *)(param_1 + 0x6c) + iVar7 * iVar4 * 8 + iVar8 * iVar16 * 8 +
                       iVar9 * iVar12 * 8,*(undefined4 *)(param_1 + 0xb0),0x3f800000);
          iVar12 = iVar12 + 1;
        } while (iVar14 != iVar12);
        iVar16 = iVar16 + 1;
      } while (iVar16 != param_2);
    }
    FUN_0055f548(**(undefined4 **)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0xb0),
                 *(undefined4 *)(param_1 + 0xb4),0,1);
    iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
    fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xc),(byte)(in_fpscr >> 0x16) & 3)
    ;
    FUN_00538bfc(*(int *)(param_1 + 0xb4) + iVar1 * 4,*(int *)(param_1 + 0xb8) + iVar16 * iVar4 * 4,
                 iVar1 - iVar10,1.0 / fVar17);
    if (0 < iVar15) {
      fVar17 = 0.0;
      if (param_6 != 0) {
        fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x24),
                                            (byte)(in_fpscr >> 0x16) & 3);
        if (param_7 == 0) {
          fVar17 = 1.0 / fVar17;
        }
        else {
          fVar17 = -1.0 / fVar17;
        }
      }
      iVar12 = *(int *)(param_1 + 0xb8);
      iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
      FUN_00538d60(iVar12 + iVar16 * iVar4 * 4,local_58[iVar4],iVar15,fVar18,fVar17);
    }
    if ((param_6 & param_7) == 0) {
      iVar12 = *(int *)(param_1 + 0xb8);
      iVar16 = FUN_00579970(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xbc));
      FUN_00538bfc(iVar12 + iVar15 * 4 + iVar16 * iVar4 * 4,local_58[iVar4] + iVar15 * 4,
                   param_5 - iVar15,0x3f800000);
    }
    iVar4 = 1;
    bVar3 = false;
  } while (bVar2);
  return;
}


// ==== 003b6aa4  FUN_003b6aa4  size=134

void FUN_003b6aa4(int param_1)

{
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x40) << 2);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x54) << 3);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 100) << 2);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x6c),*(int *)(param_1 + 0x80) << 3);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x84),*(int *)(param_1 + 0x98) << 3);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0xc) << 2);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb0),
               (*(int *)(param_1 + 0xc) - (*(int *)(param_1 + 0xc) >> 0x1f)) * 4 & 0xfffffffb);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb4),*(int *)(param_1 + 0xc) << 2);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xc4) << 2);
  *(undefined2 *)(param_1 + 0xac) = 0;
  return;
}


// ==== 003b6b2a  FUN_003b6b2a  size=472

undefined4 FUN_003b6b2a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  void *__dest;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)(param_1 + 0xc) / 2 - *(int *)(param_1 + 0x10);
  iVar1 = FUN_00579970(*(int *)(param_1 + 0x20) + -1,iVar11);
  iVar4 = FUN_00579970(iVar4 + -1,iVar11);
  __n = iVar11 * 4;
  if (-1 < iVar4) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      memcpy(*(void **)(param_1 + 0x68),(void *)(*(int *)(param_1 + 0x58) + iVar6),__n);
      FUN_0057a3f4(*(int *)(param_1 + 0x68) + iVar11 * 4,*(int *)(param_1 + 0x10) << 2);
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      uVar9 = *(undefined4 *)(param_1 + 0x68);
      iVar8 = *(int *)(param_1 + 0x6c);
      uVar2 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar2 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x74));
      iVar3 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x78));
      FUN_0055f548(*puVar7,uVar9,iVar8 + iVar5 * iVar3 * 8,0,0);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + __n;
    } while (iVar4 + 1 != iVar5);
  }
  iVar5 = iVar1;
  if (iVar1 < iVar4) {
    do {
      iVar8 = *(int *)(param_1 + 0x6c);
      iVar3 = *(int *)(param_1 + 0xc);
      uVar9 = *(undefined4 *)(param_1 + 0x74);
      uVar2 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar2 = FUN_00579970(uVar2,uVar9);
      iVar6 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x78));
      iVar5 = iVar5 + 1;
      FUN_0057a3f4(iVar8 + iVar5 * iVar6 * 8,(iVar3 - (iVar3 >> 0x1f)) * 4 & 0xfffffffb);
    } while (iVar4 != iVar5);
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xa4);
  if (-1 < iVar4) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      __dest = *(void **)(param_1 + 0x68);
      iVar8 = *(int *)(param_1 + 0x58);
      iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x5c));
      memcpy(__dest,(void *)(iVar8 + iVar3 * 4 + iVar5),__n);
      FUN_0057a3f4(*(int *)(param_1 + 0x68) + iVar11 * 4,*(int *)(param_1 + 0x10) << 2);
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      iVar10 = *(int *)(param_1 + 0x6c);
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar9 = FUN_00579970(iVar3,*(undefined4 *)(param_1 + 0x74));
      iVar8 = FUN_00579970(uVar9,*(undefined4 *)(param_1 + 0x78));
      FUN_0055f548(*puVar7,uVar2,iVar10 + iVar3 * 8 + iVar8 * iVar6 * 8,0,0);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + __n;
    } while (iVar4 + 1 != iVar6);
  }
  if (iVar1 < iVar4) {
    do {
      iVar3 = *(int *)(param_1 + 0x6c);
      iVar6 = *(int *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(param_1 + 0x74);
      iVar11 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
      uVar2 = FUN_00579970(iVar11,uVar2);
      iVar5 = FUN_00579970(uVar2,*(undefined4 *)(param_1 + 0x78));
      iVar1 = iVar1 + 1;
      FUN_0057a3f4(iVar3 + iVar11 * 8 + iVar1 * iVar5 * 8,(iVar6 - (iVar6 >> 0x1f)) * 4 & 0xfffffffb
                  );
    } while (iVar4 != iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0xa8);
  return 0;
}


// ==== 003b6d10  FUN_003b6d10  size=388

undefined4 *
FUN_003b6d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar1 = FUN_003b5952(param_5);
  FUN_003b5a62(param_1,param_2,param_3,uVar1);
  pauVar6 = (undefined1 (*) [16])(param_1 + 0x33);
  param_1[0x32] = param_4;
  iVar3 = param_5 + 1;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0;
  *(undefined8 *)*pauVar6 = 0x3f800000;
  *(undefined8 *)(param_1 + 0x35) = 0;
  pauVar5 = (undefined1 (*) [16])(param_1 + 0x37);
  param_1[0x4a] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined8 *)*pauVar5 = 0x3f800000;
  *(undefined8 *)(param_1 + 0x39) = 0;
  FUN_003b7dc8(param_1 + 0x4b,iVar3);
  FUN_003b7dc8(param_1 + 0x5f,iVar3);
  FUN_003b7dc8(param_1 + 0x73,iVar3);
  FUN_003b7dc8(param_1 + 0x87,iVar3);
  FUN_003b7dc8(param_1 + 0x9b,iVar3);
  FUN_003b7dc8(param_1 + 0xaf,iVar3);
  FUN_003b7dc8(param_1 + 0xc3,iVar3);
  FUN_003b7dc8(param_1 + 0xd7,iVar3);
  param_1[0xeb] = param_5;
  param_1[0xec] = param_5;
  param_1[0xed] = 0;
  iVar3 = FUN_003b5952(param_5);
  iVar4 = iVar3 * 2;
  param_1[0x3d] = 2;
  param_1[0x3e] = iVar3;
  iVar2 = ((int)param_1[3] / 2) * iVar4;
  param_1[0x3f] = (int)param_1[3] / 2;
  param_1[0x40] = iVar2;
  uVar1 = FUN_003b5a08(iVar2 * 2);
  param_1[0x3c] = uVar1;
  FUN_0057a3f4(uVar1,param_1[0x40] << 3);
  param_1[0x42] = 2;
  param_1[0x43] = iVar3;
  iVar2 = ((int)param_1[3] / 2) * iVar4;
  param_1[0x44] = (int)param_1[3] / 2;
  param_1[0x45] = iVar2;
  uVar1 = FUN_003b5a08(iVar2 * 2);
  param_1[0x41] = uVar1;
  FUN_0057a3f4(uVar1,param_1[0x45] << 3);
  param_1[0x47] = 2;
  param_1[0x48] = iVar3;
  iVar4 = ((int)param_1[3] / 2) * iVar4;
  param_1[0x49] = (int)param_1[3] / 2;
  param_1[0x4a] = iVar4;
  uVar1 = FUN_003b5a08(iVar4 * 2);
  param_1[0x46] = uVar1;
  FUN_0057a3f4(uVar1,param_1[0x4a] << 3);
  FUN_003b6eb8(param_1,param_6,iVar3);
  FUN_0057a3f4(param_1[0x1a],0x400);
  auVar9 = FloatVectorMult(*pauVar6,(undefined1  [16])0x0,2,0x20);
  fVar7 = (float)param_1[0x3b];
  auVar8 = FloatVectorMult(*pauVar5,(undefined1  [16])0x0,2,0x20);
  *param_1 = &LAB_003b7048_1;
  *(longlong *)*pauVar6 = auVar9._0_8_;
  *(longlong *)(param_1 + 0x35) = auVar9._8_8_;
  *(longlong *)*pauVar5 = auVar8._0_8_;
  *(longlong *)(param_1 + 0x39) = auVar8._8_8_;
  param_1[0x3b] = fVar7 * 0.0;
  return param_1;
}


// ==== 003b6eb8  FUN_003b6eb8  size=386

undefined4 FUN_003b6eb8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 auStack_180 [4];
  undefined4 local_17c [81];
  
  FUN_003b5952(*(undefined4 *)(param_2 + 0x18));
  if (param_3 < 1) {
    FUN_003b5952(*(undefined4 *)(param_2 + 0x18));
  }
  else {
    iVar6 = *(int *)(param_2 + 0x84);
    memcpy(auStack_180,&DAT_000f8f50,0x144);
    puVar10 = local_17c;
    iVar8 = 0;
    iVar2 = *(int *)(param_1 + 0xc) / 2;
    uVar1 = 0x3f800000;
    if (*(int *)(param_1 + 200) == 1) {
      uVar1 = 0x3fb504f3;
    }
    iVar3 = 0x100;
    if (iVar2 < 0x100) {
      iVar3 = iVar2;
    }
    puVar7 = puVar10;
    while( true ) {
      FUN_00539448(iVar6,*(undefined4 *)(param_1 + 0x68),iVar3,uVar1);
      iVar5 = *(int *)(param_1 + 0xf0);
      puVar11 = *(undefined4 **)(param_1 + 0x2c);
      uVar4 = *(undefined4 *)(param_1 + 0x68);
      uVar1 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
      iVar2 = FUN_00579970(uVar1,*(undefined4 *)(param_1 + 0xf8));
      FUN_0055f548(*puVar11,uVar4,iVar5 + iVar2 * iVar8 * 8,0,0);
      if (param_3 + -1 == iVar8) break;
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x400;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
    }
    iVar2 = FUN_003b5952(*(undefined4 *)(param_2 + 0x18));
    iVar6 = *(int *)(param_2 + 0x84);
    memcpy(auStack_180,&DAT_000f8f50,0x144);
    iVar6 = iVar6 + iVar2 * 0x400;
    iVar2 = 0;
    uVar1 = 0x3f800000;
    if (*(int *)(param_1 + 200) == 1) {
      uVar1 = 0x3fb504f3;
    }
    iVar3 = *(int *)(param_1 + 0xc) / 2;
    iVar8 = 0x100;
    if (iVar3 < 0x100) {
      iVar8 = iVar3;
    }
    while( true ) {
      FUN_00539448(iVar6,*(undefined4 *)(param_1 + 0x68),iVar8,uVar1);
      iVar9 = *(int *)(param_1 + 0xf0);
      puVar7 = *(undefined4 **)(param_1 + 0x2c);
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
      iVar5 = FUN_00579970(iVar3,*(undefined4 *)(param_1 + 0xf8));
      FUN_0055f548(*puVar7,uVar1,iVar9 + iVar3 * 8 + iVar5 * iVar2 * 8,0,0);
      if (param_3 + -1 == iVar2) break;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x400;
      uVar1 = *puVar10;
      puVar10 = puVar10 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_2 + 0x84);
  return 0;
}


// ==== 003b7052  FUN_003b7052  size=114

undefined4 FUN_003b7052(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3b4) != *(int *)(param_2 + 0x84)) {
    uVar1 = FUN_003b5952(*(undefined4 *)(param_1 + 0x3ac));
    FUN_003b6eb8(param_1,param_2,uVar1);
  }
  *(undefined4 *)(param_1 + 0xcc) = *param_3;
  *(undefined4 *)(param_1 + 0xd0) = param_3[1];
  *(undefined4 *)(param_1 + 0xd4) = param_3[2];
  *(undefined4 *)(param_1 + 0xd8) = param_3[3];
  *(undefined4 *)(param_1 + 0xdc) = param_3[4];
  *(undefined4 *)(param_1 + 0xe0) = param_3[5];
  *(undefined4 *)(param_1 + 0xe4) = param_3[6];
  *(undefined4 *)(param_1 + 0xe8) = param_3[7];
  uVar1 = param_3[8];
  *(undefined1 *)(param_1 + 0xac) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x100;
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  return 0;
}


// ==== 003b70c4  FUN_003b70c4  size=766

/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_003b70c4(int *param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  uVar6 = param_2;
  if (1 < (int)param_2) {
    param_3 = param_3 << 1;
    local_34 = 4;
    local_38 = 5;
    local_40 = 5;
    uVar22 = 0;
    local_3c = 4;
    uVar12 = 2;
    do {
      iVar4 = *(int *)(param_4 + 0x48);
      if (uVar12 < 3) {
        iVar9 = 0;
      }
      else {
        if (uVar22 < 4) {
          iVar9 = 0;
          uVar7 = 2;
        }
        else {
          uVar21 = uVar22 & 0xfffffffc;
          pauVar10 = (undefined1 (*) [16])(iVar4 + 8);
          uVar7 = uVar21 + 2;
          uVar8 = uVar21;
          do {
            auVar25 = *pauVar10;
            pauVar10 = pauVar10 + 1;
            uVar8 = uVar8 - 4;
            auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
          } while (uVar8 != 0);
          auVar2._16_16_ = auVar25;
          auVar2._0_16_ = auVar25;
          auVar24 = VectorAdd(auVar25,auVar2._8_16_,4);
          uVar1 = CONCAT44(auVar24._4_4_,auVar24._4_4_);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar25 = VectorAdd(auVar24,auVar25,4);
          iVar9 = auVar25._0_4_;
          if (uVar22 == uVar21) goto LAB_003b7150;
        }
        do {
          iVar13 = *(int *)(iVar4 + uVar7 * 4);
          uVar7 = uVar7 + 1;
          iVar9 = iVar13 * iVar13 + iVar9;
        } while (uVar12 != uVar7);
      }
LAB_003b7150:
      iVar13 = *(int *)(iVar4 + uVar12 * 4);
      iVar11 = 0;
      iVar4 = *(int *)(param_4 + 0x40) + iVar9 * 4;
      puVar16 = (undefined4 *)(iVar4 + 4);
      do {
        iVar17 = *param_5;
        iVar9 = param_5[2];
        uVar5 = FUN_00579970(param_5[5],param_5[1]);
        iVar9 = FUN_00579970(uVar5,iVar9);
        iVar18 = *param_1;
        iVar14 = param_1[2];
        uVar5 = FUN_00579970(param_1[4],param_1[1]);
        iVar14 = FUN_00579970(uVar5,iVar14);
        iVar17 = iVar17 + iVar9 * (iVar11 + local_3c) * 8;
        FUN_00539448(iVar18 + iVar14 * local_3c * 8,iVar17,param_3,
                     *(undefined4 *)(iVar4 + iVar11 * iVar13 * 4));
        iVar9 = local_34;
        puVar15 = puVar16;
        iVar14 = local_38;
        do {
          iVar19 = *param_1;
          iVar18 = param_1[2];
          uVar5 = FUN_00579970(param_1[4],param_1[1]);
          iVar18 = FUN_00579970(uVar5,iVar18);
          FUN_00538bfc(iVar19 + iVar18 * iVar14 * 8,iVar17,param_3,*puVar15);
          iVar14 = iVar14 + 1;
          iVar9 = iVar9 + -1;
          puVar15 = puVar15 + 1;
        } while (iVar9 != 0);
        puVar16 = puVar16 + iVar13;
        iVar11 = iVar11 + 1;
      } while (iVar11 != local_40);
      local_38 = local_38 + local_40;
      local_40 = local_40 + 2;
      local_3c = local_3c + uVar12 * 2 + 1;
      uVar22 = uVar22 + 1;
      local_34 = local_34 + 2;
      bVar23 = uVar12 != param_2;
      uVar12 = uVar12 + 1;
    } while (bVar23);
    if (1 < (int)param_2) {
      local_38 = 4;
      local_3c = 5;
      uVar22 = 0;
      local_40 = 5;
      local_44 = 4;
      uVar12 = 2;
      do {
        iVar4 = *(int *)(param_4 + 0x48);
        if (uVar12 < 3) {
          iVar9 = 0;
        }
        else {
          if (uVar22 < 4) {
            iVar9 = 0;
            uVar8 = 2;
          }
          else {
            uVar7 = uVar22 & 0xfffffffc;
            pauVar10 = (undefined1 (*) [16])(iVar4 + 8);
            uVar8 = uVar7 + 2;
            uVar6 = uVar7;
            do {
              auVar25 = *pauVar10;
              pauVar10 = pauVar10 + 1;
              uVar6 = uVar6 - 4;
              auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
            } while (uVar6 != 0);
            auVar3._16_16_ = auVar25;
            auVar3._0_16_ = auVar25;
            auVar25 = VectorAdd(auVar25,auVar3._8_16_,4);
            uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
            auVar24._8_8_ = uVar1;
            auVar24._0_8_ = uVar1;
            auVar25 = VectorAdd(auVar25,auVar24,4);
            iVar9 = auVar25._0_4_;
            if (uVar22 == uVar7) goto LAB_003b72b8;
          }
          do {
            iVar13 = *(int *)(iVar4 + uVar8 * 4);
            uVar8 = uVar8 + 1;
            iVar9 = iVar13 * iVar13 + iVar9;
          } while (uVar12 != uVar8);
        }
LAB_003b72b8:
        iVar13 = *(int *)(iVar4 + uVar12 * 4);
        iVar11 = 0;
        iVar4 = *(int *)(param_4 + 0x40) + iVar9 * 4;
        puVar16 = (undefined4 *)(iVar4 + 4);
        do {
          iVar19 = *param_5;
          iVar14 = param_5[2];
          iVar9 = FUN_00579970(param_5[5],param_5[1]);
          iVar14 = FUN_00579970(iVar9,iVar14);
          iVar20 = *param_1;
          iVar18 = param_1[2];
          iVar17 = FUN_00579970(param_1[4],param_1[1]);
          iVar18 = FUN_00579970(iVar17,iVar18);
          iVar19 = iVar19 + iVar9 * 8 + iVar14 * (local_44 + iVar11) * 8;
          FUN_00539448(iVar20 + iVar17 * 8 + local_44 * iVar18 * 8,iVar19,param_3,
                       *(undefined4 *)(iVar4 + iVar11 * iVar13 * 4));
          puVar15 = puVar16;
          iVar9 = local_3c;
          iVar14 = local_38;
          do {
            iVar20 = *param_1;
            iVar18 = param_1[2];
            iVar17 = FUN_00579970(param_1[4],param_1[1]);
            iVar18 = FUN_00579970(iVar17,iVar18);
            FUN_00538bfc(iVar20 + iVar17 * 8 + iVar18 * iVar9 * 8,iVar19,param_3,*puVar15);
            iVar9 = iVar9 + 1;
            iVar14 = iVar14 + -1;
            puVar15 = puVar15 + 1;
          } while (iVar14 != 0);
          puVar16 = puVar16 + iVar13;
          iVar11 = iVar11 + 1;
        } while (iVar11 != local_40);
        local_3c = local_3c + local_40;
        local_40 = local_40 + 2;
        local_44 = local_44 + uVar12 * 2 + 1;
        uVar22 = uVar22 + 1;
        local_38 = local_38 + 2;
        uVar6 = uVar12 + 1;
        bVar23 = uVar12 != param_2;
        uVar12 = uVar6;
      } while (bVar23);
    }
  }
  return uVar6;
}


// ==== 003b73c2  FUN_003b73c2  size=976

undefined4 FUN_003b73c2(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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
  
  if (-1 < *(int *)(param_1 + 0x3ac)) {
    fVar21 = *(float *)(param_1 + 0xcc);
    fVar28 = *(float *)(param_1 + 0xd0);
    fVar29 = *(float *)(param_1 + 0xd4);
    fVar27 = *(float *)(param_1 + 0xd8);
    fVar23 = *(float *)(param_1 + 0xdc);
    fVar24 = *(float *)(param_1 + 0xe0);
    fVar22 = *(float *)(param_1 + 0xe4);
    fVar25 = *(float *)(param_1 + 0xe8);
    fVar26 = *(float *)(param_1 + 0xec);
    memcpy(*(void **)(param_1 + 0x6c),*(void **)(param_1 + 0xf0),*(int *)(param_1 + 0xc) << 2);
    iVar3 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
    iVar9 = *(int *)(param_1 + 0x6c);
    iVar7 = *(int *)(param_1 + 0xc);
    iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
    memcpy((void *)(iVar9 + iVar4 * 8),(void *)(*(int *)(param_1 + 0xf0) + iVar3 * 8),iVar7 << 2);
    if (0 < *(int *)(param_1 + 0x3ac)) {
      fVar27 = -fVar27;
      fVar29 = -fVar29;
      fVar28 = -fVar28;
      fVar22 = -fVar22;
      fVar12 = fVar21;
      fVar13 = fVar26;
      fVar14 = fVar28;
      fVar15 = fVar29;
      fVar16 = fVar27;
      fVar17 = fVar23;
      fVar18 = fVar24;
      fVar19 = fVar22;
      fVar20 = fVar25;
      if (*(int *)(param_1 + 200) == 1) {
        fVar12 = fVar22;
        fVar13 = fVar24;
        fVar14 = fVar25;
        fVar15 = fVar26;
        fVar16 = fVar21;
        fVar17 = fVar28;
        fVar18 = fVar29;
        fVar19 = fVar27;
        fVar20 = fVar23;
      }
      iVar3 = 0;
      bVar2 = true;
      do {
        bVar1 = bVar2;
        iVar8 = *(int *)(param_1 + 0x6c);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0x74);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
        iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar6 = *(int *)(param_1 + 0xf0);
        iVar9 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0xf8));
        iVar5 = FUN_00579970(iVar4,uVar11);
        iVar5 = iVar8 + iVar4 * iVar3 * 8 + iVar5 * 8;
        FUN_00539448(iVar6 + iVar7 * iVar3 * 8 + iVar9 * 8,iVar5,uVar10,fVar12);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar11);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x10,iVar5,uVar10,fVar14);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar11 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar11);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x18,iVar5,uVar10,fVar15);
        iVar8 = *(int *)(param_1 + 0x6c);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0x74);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
        iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar6 = *(int *)(param_1 + 0xf0);
        iVar9 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0xf8));
        iVar5 = FUN_00579970(iVar4,uVar10);
        iVar5 = iVar8 + iVar4 * iVar3 * 8 + iVar5 * 0x10;
        FUN_00539448(iVar6 + iVar7 * iVar3 * 8 + iVar9 * 8,iVar5,uVar11,fVar16);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x10,iVar5,uVar11,fVar17);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x18,iVar5,uVar11,fVar18);
        iVar8 = *(int *)(param_1 + 0x6c);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0x74);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x70));
        iVar7 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar6 = *(int *)(param_1 + 0xf0);
        iVar9 = FUN_00579970(iVar7,*(undefined4 *)(param_1 + 0xf8));
        iVar5 = FUN_00579970(iVar4,uVar10);
        iVar5 = iVar8 + iVar4 * iVar3 * 8 + iVar5 * 0x18;
        FUN_00539448(iVar6 + iVar7 * iVar3 * 8 + iVar9 * 8,iVar5,uVar11,fVar19);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x10,iVar5,uVar11,fVar20);
        iVar9 = *(int *)(param_1 + 0xf0);
        uVar11 = *(undefined4 *)(param_1 + 0xc);
        uVar10 = *(undefined4 *)(param_1 + 0xf8);
        iVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xf4));
        iVar7 = FUN_00579970(iVar4,uVar10);
        FUN_00538bfc(iVar9 + iVar4 * iVar3 * 8 + iVar7 * 0x18,iVar5,uVar11,fVar13);
        iVar3 = 1;
        bVar2 = false;
      } while (bVar1);
      if (1 < *(int *)(param_1 + 0x3ac)) {
        FUN_003b7794(param_1 + 300,fVar26,fVar22,fVar25,fVar29,fVar21,fVar28,fVar24,fVar27,fVar23,
                     *(int *)(param_1 + 0x3ac));
        FUN_003b70c4(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x3ac),*(int *)(param_1 + 0xc) / 2,
                     param_1 + 300,param_1 + 0x6c);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xac) = 0;
  return 0;
}


// ==== 003b7794  FUN_003b7794  size=1564

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003b7794(undefined4 param_1,float param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  byte bVar6;
  uint extraout_r0;
  float *extraout_r0_00;
  float *extraout_r0_01;
  float *extraout_r0_02;
  uint extraout_r0_03;
  uint uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  float fVar24;
  float extraout_s0;
  float extraout_s0_00;
  float __x;
  float __x_00;
  float *__sinx;
  float *__sinx_00;
  float *__sinx_01;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float in_stack_00000014;
  uint in_stack_00000018;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  
  uVar23 = in_fpscr & 0xfffffff | (uint)(in_stack_00000014 < 0.999999) << 0x1f |
           (uint)(in_stack_00000014 == 0.999999) << 0x1e |
           (uint)(0.999999 <= in_stack_00000014) << 0x1d;
  if ((int)uVar23 < 0) {
    uVar7 = in_fpscr & 0xfffffff | (uint)(in_stack_00000014 < -0.999999) << 0x1f |
            (uint)(in_stack_00000014 == -0.999999) << 0x1e;
    uVar23 = uVar7 | (uint)NAN(in_stack_00000014) << 0x1c;
    bVar6 = (byte)(uVar7 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
      fVar24 = atan2f(in_stack_00000014,param_2);
      __sinx = (float *)0x0;
      __sinx_00 = (float *)0x40490fdb;
      __sinx_01 = (float *)(extraout_r0_03 ^ 0x80000000);
    }
    else {
      fVar24 = acosf(in_stack_00000014);
      fVar24 = atan2f(fVar24,__x);
      fVar24 = atan2f(fVar24,__x_00);
      __sinx_00 = (float *)(extraout_r0 ^ 0x80000000);
      __sinx_01 = extraout_r0_00;
      __sinx = extraout_r0_01;
    }
  }
  else {
    fVar24 = atan2f(in_stack_00000014,param_2);
    __sinx_00 = (float *)0x0;
    __sinx = (float *)0x0;
    __sinx_01 = extraout_r0_02;
  }
  sincosf(fVar24,__sinx_01,&local_44);
  *(undefined4 *)(param_3 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x8c) = local_48;
  *(float *)(param_3 + 0x6c) = local_44;
  *(undefined4 *)(param_3 + 100) = local_48;
  *(float *)(param_3 + 0x84) = -local_44;
  if (1 < (int)in_stack_00000018) {
    uVar15 = 0;
    uVar7 = 2;
    do {
      iVar12 = *(int *)(param_3 + 0x98);
      if (uVar7 < 3) {
        iVar8 = 0;
      }
      else {
        if (uVar15 < 4) {
          iVar8 = 0;
          uVar16 = 2;
        }
        else {
          uVar20 = uVar15 & 0xfffffffc;
          pauVar9 = (undefined1 (*) [16])(iVar12 + 8);
          uVar16 = uVar20 + 2;
          uVar10 = uVar20;
          do {
            auVar26 = *pauVar9;
            pauVar9 = pauVar9 + 1;
            uVar10 = uVar10 - 4;
            auVar26 = VectorMultiplyAccumulate(auVar26,auVar26,4,0);
          } while (uVar10 != 0);
          auVar3._16_16_ = auVar26;
          auVar3._0_16_ = auVar26;
          auVar25 = VectorAdd(auVar26,auVar3._8_16_,4);
          uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
          auVar26._8_8_ = uVar1;
          auVar26._0_8_ = uVar1;
          auVar26 = VectorAdd(auVar25,auVar26,4);
          iVar8 = auVar26._0_4_;
          if (uVar15 == uVar20) goto LAB_003b7a42;
        }
        do {
          iVar11 = *(int *)(iVar12 + uVar16 * 4);
          uVar16 = uVar16 + 1;
          iVar8 = iVar11 * iVar11 + iVar8;
        } while (uVar7 != uVar16);
      }
LAB_003b7a42:
      iVar11 = *(int *)(iVar12 + uVar7 * 4);
      iVar13 = *(int *)(param_3 + 0x90);
      iVar12 = iVar11 / 2;
      *(undefined4 *)(iVar13 + iVar8 * 4 + iVar12 * iVar11 * 4 + iVar12 * 4) = 0x3f800000;
      if (1 < iVar11) {
        iVar14 = 1;
        iVar17 = iVar11 * (iVar12 + -1) + iVar12;
        iVar21 = iVar11 * (iVar12 + 1) + iVar12;
        iVar18 = iVar13 + -4 + iVar17 * 4;
        iVar17 = iVar13 + 4 + iVar17 * 4;
        iVar19 = iVar13 + -4 + iVar21 * 4;
        iVar13 = iVar13 + 4 + iVar21 * 4;
        iVar8 = iVar8 * 4;
        iVar12 = iVar12 + -1;
        do {
          fVar24 = (float)VectorSignedToFloat(iVar14,(byte)(uVar23 >> 0x16) & 3);
          sincosf((float)__sinx_01 * fVar24,(float *)((float)__sinx_01 * fVar24),&local_4c);
          iVar14 = iVar14 + 1;
          *(undefined4 *)(iVar18 + iVar8) = local_50;
          *(float *)(iVar17 + iVar8) = local_4c;
          *(float *)(iVar19 + iVar8) = -local_4c;
          *(undefined4 *)(iVar13 + iVar8) = local_50;
          iVar18 = iVar18 + iVar11 * -4 + -4;
          iVar17 = iVar17 + iVar11 * -4 + 4;
          iVar19 = iVar19 + iVar11 * 4 + -4;
          iVar13 = iVar13 + iVar11 * 4 + 4;
          bVar22 = iVar12 != 0;
          iVar12 = iVar12 + -1;
          local_44 = local_4c;
        } while (bVar22);
      }
      uVar15 = uVar15 + 1;
      bVar22 = uVar7 != in_stack_00000018;
      uVar7 = uVar7 + 1;
    } while (bVar22);
  }
  *(undefined4 *)(param_3 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_3 + 0xdc) = 0x3f800000;
  *(undefined4 *)(param_3 + 0xc4) = 0x3f800000;
  *(undefined4 *)(param_3 + 200) = 0;
  *(undefined4 *)(param_3 + 0xd4) = 0;
  *(undefined4 *)(param_3 + 0xd8) = 0;
  *(undefined4 *)(param_3 + 0xcc) = 0;
  *(undefined4 *)(param_3 + 0xb4) = 0;
  *(undefined4 *)(param_3 + 0xb8) = 0xbf800000;
  *(undefined4 *)(param_3 + 0xbc) = 0;
  if (*(void **)(param_3 + 0xe0) != (void *)0x0) {
    memcpy(*(void **)(param_3 + 0xe0),&DAT_000f9fe0,*(int *)(param_3 + 0xe4) << 2);
    local_44 = extraout_s0;
  }
  sincosf(local_44,__sinx_00,&local_54);
  *(undefined4 *)(param_3 + 0xf0) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x118) = 0x3f800000;
  *(undefined4 *)(param_3 + 300) = local_58;
  *(float *)(param_3 + 0x10c) = local_54;
  *(undefined4 *)(param_3 + 0x104) = local_58;
  *(float *)(param_3 + 0x124) = -local_54;
  if (1 < (int)in_stack_00000018) {
    uVar15 = 0;
    uVar7 = 2;
    do {
      iVar12 = *(int *)(param_3 + 0x138);
      if (uVar7 < 3) {
        iVar8 = 0;
      }
      else {
        if (uVar15 < 4) {
          iVar8 = 0;
          uVar16 = 2;
        }
        else {
          uVar20 = uVar15 & 0xfffffffc;
          pauVar9 = (undefined1 (*) [16])(iVar12 + 8);
          uVar16 = uVar20 + 2;
          uVar10 = uVar20;
          do {
            auVar26 = *pauVar9;
            pauVar9 = pauVar9 + 1;
            uVar10 = uVar10 - 4;
            auVar26 = VectorMultiplyAccumulate(auVar26,auVar26,4,0);
          } while (uVar10 != 0);
          auVar4._16_16_ = auVar26;
          auVar4._0_16_ = auVar26;
          auVar26 = VectorAdd(auVar26,auVar4._8_16_,4);
          uVar1 = CONCAT44(auVar26._4_4_,auVar26._4_4_);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar26 = VectorAdd(auVar26,auVar25,4);
          iVar8 = auVar26._0_4_;
          if (uVar15 == uVar20) goto LAB_003b7bac;
        }
        do {
          iVar11 = *(int *)(iVar12 + uVar16 * 4);
          uVar16 = uVar16 + 1;
          iVar8 = iVar11 * iVar11 + iVar8;
        } while (uVar7 != uVar16);
      }
LAB_003b7bac:
      iVar11 = *(int *)(iVar12 + uVar7 * 4);
      iVar13 = *(int *)(param_3 + 0x130);
      iVar12 = iVar11 / 2;
      *(undefined4 *)(iVar13 + iVar8 * 4 + iVar12 * iVar11 * 4 + iVar12 * 4) = 0x3f800000;
      if (1 < iVar11) {
        iVar18 = 1;
        iVar19 = iVar11 * (iVar12 + 1) + iVar12;
        iVar14 = iVar11 * (iVar12 + -1) + iVar12;
        iVar17 = iVar13 + 4 + iVar19 * 4;
        iVar21 = iVar13 + 4 + iVar14 * 4;
        iVar14 = iVar13 + -4 + iVar14 * 4;
        iVar13 = iVar13 + -4 + iVar19 * 4;
        iVar8 = iVar8 * 4;
        iVar12 = iVar12 + -1;
        do {
          fVar24 = (float)VectorSignedToFloat(iVar18,(byte)(uVar23 >> 0x16) & 3);
          sincosf((float)__sinx_00 * fVar24,(float *)((float)__sinx_00 * fVar24),&local_5c);
          iVar18 = iVar18 + 1;
          *(undefined4 *)(iVar14 + iVar8) = local_60;
          *(float *)(iVar21 + iVar8) = local_5c;
          *(float *)(iVar13 + iVar8) = -local_5c;
          *(undefined4 *)(iVar17 + iVar8) = local_60;
          iVar14 = iVar14 + iVar11 * -4 + -4;
          iVar21 = iVar21 + iVar11 * -4 + 4;
          iVar13 = iVar13 + iVar11 * 4 + -4;
          iVar17 = iVar17 + iVar11 * 4 + 4;
          bVar22 = iVar12 != 0;
          iVar12 = iVar12 + -1;
          local_54 = local_5c;
        } while (bVar22);
      }
      uVar15 = uVar15 + 1;
      bVar22 = uVar7 != in_stack_00000018;
      uVar7 = uVar7 + 1;
    } while (bVar22);
  }
  *(undefined4 *)(param_3 + 0x164) = 0xbf800000;
  *(undefined4 *)(param_3 + 0x168) = 0;
  *(undefined4 *)(param_3 + 0x174) = 0;
  *(undefined4 *)(param_3 + 0x178) = 0;
  *(undefined4 *)(param_3 + 0x16c) = 0;
  *(undefined4 *)(param_3 + 0x154) = 0;
  *(undefined4 *)(param_3 + 0x158) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x15c) = 0;
  *(undefined4 *)(param_3 + 0x17c) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x140) = 0x3f800000;
  if (*(void **)(param_3 + 0x180) != (void *)0x0) {
    memcpy(*(void **)(param_3 + 0x180),&DAT_000f90bc,*(int *)(param_3 + 0x184) << 2);
    local_54 = extraout_s0_00;
  }
  sincosf(local_54,__sinx,&local_64);
  *(undefined4 *)(param_3 + 0x1b8) = 0x3f800000;
  *(undefined4 *)(param_3 + 400) = 0x3f800000;
  *(undefined4 *)(param_3 + 0x1cc) = local_68;
  *(float *)(param_3 + 0x1ac) = local_64;
  *(undefined4 *)(param_3 + 0x1a4) = local_68;
  *(float *)(param_3 + 0x1c4) = -local_64;
  if (1 < (int)in_stack_00000018) {
    uVar15 = 0;
    uVar7 = 2;
    do {
      iVar12 = *(int *)(param_3 + 0x1d8);
      if (uVar7 < 3) {
        iVar8 = 0;
      }
      else {
        if (uVar15 < 4) {
          iVar8 = 0;
          uVar16 = 2;
        }
        else {
          uVar20 = uVar15 & 0xfffffffc;
          pauVar9 = (undefined1 (*) [16])(iVar12 + 8);
          uVar16 = uVar20 + 2;
          uVar10 = uVar20;
          do {
            auVar26 = *pauVar9;
            pauVar9 = pauVar9 + 1;
            uVar10 = uVar10 - 4;
            auVar26 = VectorMultiplyAccumulate(auVar26,auVar26,4,0);
          } while (uVar10 != 0);
          auVar5._16_16_ = auVar26;
          auVar5._0_16_ = auVar26;
          auVar26 = VectorAdd(auVar26,auVar5._8_16_,4);
          uVar1 = CONCAT44(auVar26._4_4_,auVar26._4_4_);
          auVar2._8_8_ = uVar1;
          auVar2._0_8_ = uVar1;
          auVar26 = VectorAdd(auVar26,auVar2,4);
          iVar8 = auVar26._0_4_;
          if (uVar15 == uVar20) goto LAB_003b7cf6;
        }
        do {
          iVar11 = *(int *)(iVar12 + uVar16 * 4);
          uVar16 = uVar16 + 1;
          iVar8 = iVar11 * iVar11 + iVar8;
        } while (uVar7 != uVar16);
      }
LAB_003b7cf6:
      iVar11 = *(int *)(iVar12 + uVar7 * 4);
      iVar13 = *(int *)(param_3 + 0x1d0);
      iVar12 = iVar11 / 2;
      *(undefined4 *)(iVar13 + iVar8 * 4 + iVar12 * iVar11 * 4 + iVar12 * 4) = 0x3f800000;
      if (1 < iVar11) {
        iVar21 = iVar11 * (iVar12 + 1) + iVar12;
        iVar17 = iVar11 * (iVar12 + -1) + iVar12;
        iVar18 = iVar13 + 4 + iVar21 * 4;
        iVar14 = iVar13 + -4 + iVar21 * 4;
        iVar21 = iVar13 + 4 + iVar17 * 4;
        iVar17 = iVar13 + -4 + iVar17 * 4;
        iVar13 = 1;
        iVar8 = iVar8 * 4;
        iVar12 = iVar12 + -1;
        do {
          fVar24 = (float)VectorSignedToFloat(iVar13,(byte)(uVar23 >> 0x16) & 3);
          sincosf((float)__sinx * fVar24,(float *)((float)__sinx * fVar24),&local_6c);
          iVar13 = iVar13 + 1;
          *(undefined4 *)(iVar17 + iVar8) = local_70;
          *(float *)(iVar21 + iVar8) = local_6c;
          *(float *)(iVar14 + iVar8) = -local_6c;
          *(undefined4 *)(iVar18 + iVar8) = local_70;
          iVar17 = iVar17 + iVar11 * -4 + -4;
          iVar21 = iVar21 + iVar11 * -4 + 4;
          iVar14 = iVar14 + iVar11 * 4 + -4;
          iVar18 = iVar18 + iVar11 * 4 + 4;
          bVar22 = iVar12 != 0;
          iVar12 = iVar12 + -1;
        } while (bVar22);
      }
      uVar15 = uVar15 + 1;
      bVar22 = uVar7 != in_stack_00000018;
      uVar7 = uVar7 + 1;
    } while (bVar22);
  }
  iVar12 = param_3 + 0x1e0;
  FUN_003b7e78((undefined4 *)(param_3 + 0x50),(undefined4 *)(param_3 + 0xa0),iVar12);
  FUN_003b7e78(iVar12,(undefined4 *)(param_3 + 0xf0),param_3 + 0x230);
  FUN_003b7e78(param_3 + 0x230,param_3 + 0x140,iVar12);
  FUN_003b7e78(iVar12,param_3 + 400,param_3);
  return;
}


// ==== 003b7dc8  FUN_003b7dc8  size=174

undefined4 * FUN_003b7dc8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x13] = param_2;
  *param_1 = 0;
  param_1[1] = uVar6;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  param_1[0x10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar7;
  param_1[0xf] = uVar8;
  param_1[8] = 0;
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  param_1[0xb] = uVar8;
  param_1[4] = 0;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  puVar1 = malloc(param_2 << 2);
  param_1[0x11] = 0;
  param_1[0x12] = puVar1;
  *puVar1 = 1;
  puVar1[1] = 3;
  if (2 < param_2) {
    iVar3 = param_1[0x11];
    puVar1[2] = 5;
    iVar3 = iVar3 + 0x19;
    param_1[0x11] = iVar3;
    if (param_2 != 3) {
      param_2 = param_2 + -3;
      iVar4 = 6;
      do {
        iVar3 = iVar4 + 1;
        param_2 = param_2 + -1;
        *(int *)(param_1[0x12] + iVar4 * 2) = iVar3;
        iVar4 = iVar4 + 2;
        iVar3 = iVar3 * iVar3 + param_1[0x11];
        param_1[0x11] = iVar3;
      } while (param_2 != 0);
    }
    pvVar2 = malloc(iVar3 << 2);
    param_1[0x10] = pvVar2;
  }
  param_1[0xc] = uVar5;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar7;
  param_1[0xf] = uVar8;
  *param_1 = uVar5;
  param_1[1] = uVar6;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  param_1[8] = uVar5;
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  param_1[0xb] = uVar8;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  if (param_1[0x10] != 0) {
    FUN_0057a3f4(param_1[0x10],param_1[0x11] << 2);
  }
  return param_1;
}


// ==== 003b7e78  FUN_003b7e78  size=458

/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_003b7e78(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  uint uVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  uVar14 = *(uint *)(param_1 + 0x4c);
  FUN_00539c42();
  if (2 < (int)uVar14) {
    uVar17 = 2;
    uVar22 = 0;
    do {
      if (uVar17 < 3) {
        iVar6 = 0;
        pfVar18 = *(float **)(param_1 + 0x40);
        iVar13 = *(int *)(param_3 + 0x40);
        iVar10 = *(int *)(*(int *)(param_1 + 0x48) + uVar17 * 4);
      }
      else {
        uVar20 = uVar22 & 0xfffffffc;
        if (uVar22 < 4) {
          iVar13 = 0;
          uVar16 = 2;
LAB_003b7f12:
          do {
            iVar6 = *(int *)(*(int *)(param_3 + 0x48) + uVar16 * 4);
            uVar16 = uVar16 + 1;
            iVar13 = iVar6 * iVar6 + iVar13;
          } while (uVar17 != uVar16);
        }
        else {
          pauVar8 = (undefined1 (*) [16])(*(int *)(param_3 + 0x48) + 8);
          uVar16 = uVar20 + 2;
          uVar11 = uVar20;
          do {
            auVar25 = *pauVar8;
            pauVar8 = pauVar8 + 1;
            uVar11 = uVar11 - 4;
            auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
          } while (uVar11 != 0);
          auVar3._16_16_ = auVar25;
          auVar3._0_16_ = auVar25;
          auVar24 = VectorAdd(auVar25,auVar3._8_16_,4);
          uVar1 = CONCAT44(auVar24._4_4_,auVar24._4_4_);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar25 = VectorAdd(auVar24,auVar25,4);
          iVar13 = auVar25._0_4_;
          if (uVar22 != uVar20) goto LAB_003b7f12;
        }
        iVar6 = *(int *)(param_1 + 0x48);
        if (uVar22 < 4) {
          iVar7 = 0;
          uVar16 = 2;
LAB_003b7f66:
          do {
            iVar10 = *(int *)(iVar6 + uVar16 * 4);
            uVar16 = uVar16 + 1;
            iVar7 = iVar10 * iVar10 + iVar7;
          } while (uVar17 != uVar16);
        }
        else {
          pauVar8 = (undefined1 (*) [16])(iVar6 + 8);
          uVar16 = uVar20 + 2;
          uVar11 = uVar20;
          do {
            auVar25 = *pauVar8;
            pauVar8 = pauVar8 + 1;
            uVar11 = uVar11 - 4;
            auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
          } while (uVar11 != 0);
          auVar4._16_16_ = auVar25;
          auVar4._0_16_ = auVar25;
          auVar25 = VectorAdd(auVar25,auVar4._8_16_,4);
          uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
          auVar24._8_8_ = uVar1;
          auVar24._0_8_ = uVar1;
          auVar25 = VectorAdd(auVar25,auVar24,4);
          iVar7 = auVar25._0_4_;
          if (uVar22 != uVar20) goto LAB_003b7f66;
        }
        iVar13 = *(int *)(param_3 + 0x40) + iVar13 * 4;
        iVar10 = *(int *)(iVar6 + uVar17 * 4);
        pfVar18 = (float *)(*(int *)(param_1 + 0x40) + iVar7 * 4);
        if (uVar17 < 3) {
          iVar6 = 0;
        }
        else {
          if (uVar22 < 4) {
            iVar6 = 0;
            uVar16 = 2;
          }
          else {
            pauVar8 = (undefined1 (*) [16])(*(int *)(param_2 + 0x48) + 8);
            uVar16 = uVar20 + 2;
            uVar11 = uVar20;
            do {
              auVar25 = *pauVar8;
              pauVar8 = pauVar8 + 1;
              uVar11 = uVar11 - 4;
              auVar25 = VectorMultiplyAccumulate(auVar25,auVar25,4,0);
            } while (uVar11 != 0);
            auVar5._16_16_ = auVar25;
            auVar5._0_16_ = auVar25;
            auVar25 = VectorAdd(auVar25,auVar5._8_16_,4);
            uVar1 = CONCAT44(auVar25._4_4_,auVar25._4_4_);
            auVar2._8_8_ = uVar1;
            auVar2._0_8_ = uVar1;
            auVar25 = VectorAdd(auVar25,auVar2,4);
            iVar6 = auVar25._0_4_;
            if (uVar22 == uVar20) goto LAB_003b7fde;
          }
          do {
            iVar7 = *(int *)(*(int *)(param_2 + 0x48) + uVar16 * 4);
            uVar16 = uVar16 + 1;
            iVar6 = iVar7 * iVar7 + iVar6;
          } while (uVar17 != uVar16);
        }
      }
LAB_003b7fde:
      if (0 < iVar10) {
        pfVar19 = (float *)(*(int *)(param_2 + 0x40) + iVar6 * 4);
        iVar6 = 0;
        do {
          iVar9 = 0;
          pfVar12 = pfVar19;
          pfVar15 = pfVar18;
          iVar7 = iVar10;
          fVar23 = 0.0;
          pfVar21 = pfVar19;
          do {
            do {
              iVar7 = iVar7 + -1;
              fVar23 = fVar23 + *pfVar15 * *pfVar12;
              pfVar12 = pfVar12 + iVar10;
              pfVar15 = pfVar15 + 1;
            } while (iVar7 != 0);
            iVar7 = iVar9 + iVar6 * iVar10;
            iVar9 = iVar9 + 1;
            pfVar12 = pfVar21 + 1;
            *(float *)(iVar13 + iVar7 * 4) = fVar23;
            pfVar15 = pfVar18;
            iVar7 = iVar10;
            fVar23 = 0.0;
            pfVar21 = pfVar12;
          } while (iVar9 != iVar10);
          iVar6 = iVar6 + 1;
          pfVar18 = pfVar18 + iVar10;
        } while (iVar6 != iVar10);
      }
      uVar17 = uVar17 + 1;
      uVar22 = uVar22 + 1;
    } while (uVar17 != uVar14);
  }
  return uVar14;
}


// ==== 003b8048  FUN_003b8048  size=24

float FUN_003b8048(float param_1)

{
  float extraout_r0;
  
  logf(param_1);
  return extraout_r0 / 0.6931472;
}


// ==== 003b8064  FUN_003b8064  size=58

int * FUN_003b8064(int *param_1)

{
  FUN_0055d210(param_1[0x38]);
  FUN_003b5a24(param_1[0x39]);
  FUN_003b5a24(param_1[0x3a]);
  FUN_003b5a24(param_1[0x3b]);
  FUN_003b5a24(param_1[0x3c]);
  if (*param_1 != 0) {
    FUN_003b5a24();
  }
  return param_1;
}


// ==== 003b80a0  FUN_003b80a0  size=1052

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003b80a0(int *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float extraout_r0;
  float extraout_r0_00;
  float *pfVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  float local_74;
  float local_70;
  float local_6c;
  
  puVar3 = (undefined4 *)FUN_003b5a08(0x80);
  pfVar4 = (float *)FUN_003b5a08(0x200);
  uVar5 = FUN_0055cce0(0x80,1);
  iVar6 = FUN_0055cce0(0x100,0);
  param_1[0x38] = iVar6;
  param_1[3] = 0xd00;
  param_1[1] = 0xd;
  param_1[2] = 0x100;
  iVar6 = FUN_003b5a08(0x1a00);
  *param_1 = iVar6;
  FUN_0057a3f4(iVar6,param_1[3] << 3);
  iVar6 = 0;
  do {
    auVar19._8_8_ = 0xc24ccccdc25c0000;
    auVar19._0_8_ = 0xc265999ac2600000;
    fVar16 = (float)(&DAT_000faedc)[iVar6 * 8] + -50.2;
    auVar19 = FloatVectorAdd(*(undefined1 (*) [16])(&DAT_000faee0 + iVar6 * 4),auVar19,2);
    auVar20._8_8_ = CONCAT44(fVar16,fVar16);
    auVar20._0_8_ = CONCAT44(fVar16,fVar16);
    fVar15 = ((float)(&DAT_000faef8)[iVar6 * 8] + -38.0) - fVar16;
    local_88 = 0.0;
    fVar12 = ((float)(&DAT_000faef4)[iVar6 * 8] + -46.4) - fVar16;
    auVar20 = FloatVectorSub(auVar19,auVar20,2,0x20);
    fVar18 = ((float)(&DAT_000faef0)[iVar6 * 8] + -46.3) - fVar16;
    local_84 = auVar20._0_8_;
    uStack_7c = auVar20._8_8_;
    local_74 = fVar18;
    local_70 = fVar12;
    local_6c = fVar15;
    FUN_0057a3f4(puVar3,0x200);
    fVar17 = 125.0;
    *puVar3 = 0x3f800000;
    iVar10 = 1;
    iVar7 = 0;
    do {
      fVar13 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = fVar13 * 48000.0 * 0.0078125;
      iVar11 = iVar7;
      pfVar8 = &local_88 + iVar7;
      fVar13 = fVar17;
      do {
        fVar17 = fVar13;
        pfVar9 = pfVar8;
        iVar7 = iVar11;
        pfVar8 = pfVar9 + 1;
        fVar13 = fVar17 + fVar17;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar13) << 0x1f |
                (uint)(fVar14 == fVar13) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar14) || NAN(fVar13)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
        iVar11 = iVar7 + 1;
      } while (iVar7 < 6);
      fVar14 = (float)FUN_003b8048(fVar14 / fVar17);
      fVar13 = (float)FUN_003b8048(fVar13 / fVar17);
      expf((((1.0 - fVar14 / fVar13) * *pfVar9 + (fVar14 / fVar13) * *pfVar8) / 20.0) * 2.3025851);
      pfVar8 = (float *)(puVar3 + iVar10);
      iVar10 = iVar10 + 1;
      fVar13 = 0.0;
      if (0.0 < extraout_r0) {
        fVar13 = extraout_r0;
      }
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar13 < 1.0) << 0x1f | (uint)(fVar13 == 1.0) << 0x1e
                 | (uint)(1.0 <= fVar13) << 0x1d;
      fVar14 = 1.0;
      if ((int)in_fpscr < 0) {
        fVar14 = fVar13;
      }
      *pfVar8 = fVar14;
    } while (iVar10 != 0x41);
    FUN_0057a3f4(pfVar4,0x800);
    thunk_FUN_003b4e20(puVar3,pfVar4,0x41);
    iVar7 = 8;
    pfVar8 = pfVar4 + 0xfe;
    do {
      pfVar9 = (float *)((int)pfVar4 + iVar7);
      iVar7 = iVar7 + 8;
      *pfVar8 = *pfVar9;
      pfVar8 = pfVar8 + -2;
    } while (iVar7 != 0x208);
    FUN_0055f560(uVar5,pfVar4,pfVar4,0);
    pfVar8 = pfVar4 + 0xfe;
    iVar7 = 0;
    do {
      fVar17 = *pfVar8;
      fVar13 = pfVar8[1];
      iVar10 = iVar7 + 8;
      pfVar8 = pfVar8 + -2;
      *(float *)((int)pfVar4 + iVar7 + 8) = fVar17 + *(float *)((int)pfVar4 + iVar7 + 8);
      *(float *)((int)pfVar4 + iVar7 + 0xc) = *(float *)((int)pfVar4 + iVar7 + 0xc) - fVar13;
      iVar7 = iVar10;
    } while (iVar10 != 0x200);
    FUN_0057a3f4(pfVar4 + 0x82,0x1f8);
    iVar7 = 0;
    FUN_0055f560(uVar5,pfVar4,pfVar4,0);
    thunk_FUN_003b5110(pfVar4,puVar3,0x3c000000,0x80);
    pfVar4[1] = 0.0;
    FUN_0055f560(uVar5,pfVar4,pfVar4,0);
    expf((fVar16 / 20.0) * 2.3025851);
    pfVar8 = pfVar4;
    do {
      pfVar9 = (float *)((int)pfVar4 + iVar7);
      iVar7 = iVar7 + 8;
      *pfVar8 = extraout_r0_00 * *pfVar9 * 0.0078125;
      pfVar8 = pfVar8 + 1;
    } while (iVar7 != 0x400);
    FUN_0057a3f4(pfVar4 + 0x80,0x200);
    iVar10 = *param_1;
    iVar11 = param_1[0x38];
    iVar7 = FUN_00579970(param_1[3],param_1[1]);
    FUN_0055f548(iVar11,pfVar4,iVar10 + iVar6 * iVar7 * 8,0);
    expf((((auVar20._0_4_ + 0.0) * 0.5) / 20.0) * 2.3025851);
    expf((((auVar20._4_4_ + auVar20._8_4_) * 0.5) / 20.0) * 2.3025851);
    expf((((auVar20._12_4_ + fVar18) * 0.5) / 20.0) * 2.3025851);
    expf((((fVar12 + fVar15) * 0.5) / 20.0) * 2.3025851);
    iVar7 = iVar6 + 1;
    param_1[iVar6 * 4 + 7] = (int)(extraout_r0_00 * extraout_r0_04);
    param_1[iVar6 * 4 + 6] = (int)(extraout_r0_00 * extraout_r0_03);
    param_1[iVar6 * 4 + 5] = (int)(extraout_r0_00 * extraout_r0_02);
    param_1[iVar6 * 4 + 4] = (int)(extraout_r0_00 * extraout_r0_01);
    iVar6 = iVar7;
    if (iVar7 == 0xd) {
      FUN_0055d210(uVar5);
      FUN_003b5a24(pfVar4);
      FUN_003b5a24(puVar3);
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x39] = iVar6;
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x3a] = iVar6;
      FUN_0057a3f4(iVar6,0x400);
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x3b] = iVar6;
      iVar6 = FUN_003b5a08(0x100);
      param_1[0x3c] = iVar6;
      return;
    }
  } while( true );
}


// ==== 003b84f8  FUN_003b84f8  size=366

void FUN_003b84f8(float param_1,float param_2,int *param_3,float param_4,void *param_5,void *param_6
                 ,int param_7)

{
  float extraout_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  
  fmodf(param_1,param_2);
  iVar3 = *param_3;
  iVar4 = param_3[0x39];
  iVar5 = (int)(ABS(param_4) / 15.0);
  iVar1 = FUN_00579970(param_3[3],param_3[1]);
  iVar2 = iVar1 * iVar5;
  if (10 < iVar5) {
    iVar5 = 0xb;
  }
  FUN_005390e0(iVar3 + iVar2 * 8,iVar3 + iVar1 * (iVar5 + 1) * 8,iVar4,0x100,
               1.0 - extraout_r0 / 15.0,extraout_r0 / 15.0);
  __n = param_7 << 2;
  memcpy((void *)param_3[0x3a],param_5,__n);
  FUN_0057a3f4(param_3[0x3a] + param_7 * 4,__n);
  FUN_0055f548(param_3[0x38],param_3[0x3a],param_3[0x3b],0,0);
  FUN_0057a3f4(param_3[0x3c],0x400);
  FUN_0055f410(param_3[0x38],param_3[0x3b],param_3[0x39],param_3[0x3c],0x3b800000);
  FUN_0055f548(param_3[0x38],param_3[0x3c],param_3[0x3a],0,1);
  memcpy(param_5,(void *)param_3[0x3a],__n);
  memcpy((void *)param_3[0x3a],param_6,__n);
  FUN_0057a3f4(param_3[0x3a] + param_7 * 4,__n);
  FUN_0055f548(param_3[0x38],param_3[0x3a],param_3[0x3b],0,0);
  FUN_0057a3f4(param_3[0x3c],0x400);
  FUN_0055f410(param_3[0x38],param_3[0x3b],param_3[0x39],param_3[0x3c],0x3b800000);
  FUN_0055f548(param_3[0x38],param_3[0x3c],param_3[0x3a],0,1);
  memcpy(param_6,(void *)param_3[0x3a],__n);
  return;
}


// ==== 003b8666  FUN_003b8666  size=176

void FUN_003b8666(float param_1,float param_2,int param_3,float param_4,float *param_5)

{
  float extraout_r0;
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  fmodf(param_1,param_2);
  iVar3 = (int)(ABS(param_4) / 15.0);
  fVar2 = extraout_r0 / 15.0;
  fVar4 = 1.0 - fVar2;
  pfVar1 = (float *)(param_3 + 0x10 + iVar3 * 0x10);
  if (10 < iVar3) {
    iVar3 = 0xb;
  }
  iVar3 = param_3 + 0x10 + iVar3 * 0x10;
  *param_5 = fVar4 * *pfVar1 + fVar2 * *(float *)(iVar3 + 0x10);
  param_5[1] = fVar4 * pfVar1[1] + fVar2 * *(float *)(iVar3 + 0x14);
  param_5[2] = fVar4 * pfVar1[2] + fVar2 * *(float *)(iVar3 + 0x18);
  param_5[3] = fVar4 * pfVar1[3] + fVar2 * *(float *)(iVar3 + 0x1c);
  return;
}


// ==== 003b8720  FUN_003b8720  size=244

undefined1 * FUN_003b8720(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  *(undefined8 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x38] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  FUN_0057a3f4(param_1 + 0x3c,0x84);
  param_1[0x134] = 0;
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  *(undefined4 *)(param_1 + 200) = uVar2;
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
  *(undefined4 *)(param_1 + 0xd0) = uVar4;
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  *(undefined4 *)(param_1 + 0xdc) = uVar3;
  *(undefined4 *)(param_1 + 0xe0) = uVar4;
  *(undefined4 *)(param_1 + 0xe4) = uVar1;
  *(undefined4 *)(param_1 + 0xe8) = uVar2;
  *(undefined4 *)(param_1 + 0xec) = uVar3;
  *(undefined4 *)(param_1 + 0xf0) = uVar4;
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  *(undefined4 *)(param_1 + 0xf8) = uVar2;
  *(undefined4 *)(param_1 + 0xfc) = uVar3;
  *(undefined4 *)(param_1 + 0x100) = uVar4;
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  *(undefined4 *)(param_1 + 0x104) = uVar2;
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  *(undefined8 *)(param_1 + 0x120) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 1;
  *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
  FUN_0057a3f4(param_1 + 0x138,0x84);
  *(undefined4 *)(param_1 + 0x1c0) = uVar1;
  *(undefined4 *)(param_1 + 0x1c4) = uVar2;
  *(undefined4 *)(param_1 + 0x1c8) = uVar3;
  *(undefined4 *)(param_1 + 0x1cc) = uVar4;
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  *(undefined4 *)(param_1 + 0x1d4) = uVar2;
  *(undefined4 *)(param_1 + 0x1d8) = uVar3;
  *(undefined4 *)(param_1 + 0x1dc) = uVar4;
  *(undefined4 *)(param_1 + 0x1e0) = uVar1;
  *(undefined4 *)(param_1 + 0x1e4) = uVar2;
  *(undefined4 *)(param_1 + 0x1e8) = uVar3;
  *(undefined4 *)(param_1 + 0x1ec) = uVar4;
  *(undefined4 *)(param_1 + 0x1f0) = uVar1;
  *(undefined4 *)(param_1 + 500) = uVar2;
  *(undefined4 *)(param_1 + 0x1f8) = uVar3;
  *(undefined4 *)(param_1 + 0x1fc) = uVar4;
  *(undefined4 *)(param_1 + 0x200) = uVar1;
  *(undefined4 *)(param_1 + 0x204) = uVar2;
  *(undefined4 *)(param_1 + 0x208) = uVar3;
  *(undefined4 *)(param_1 + 0x20c) = uVar4;
  *(undefined4 *)(param_1 + 0x210) = uVar1;
  *(undefined4 *)(param_1 + 0x214) = uVar2;
  *(undefined4 *)(param_1 + 0x218) = uVar3;
  *(undefined4 *)(param_1 + 0x21c) = uVar4;
  *(undefined4 *)(param_1 + 0x220) = 0x42480000;
  *(undefined4 *)(param_1 + 0x224) = 0x43800000;
  *(undefined4 *)(param_1 + 0x228) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined2 *)(param_1 + 0x1bc) = 1;
  *(undefined4 *)(param_1 + 0x230) = 0;
  FUN_003b8830(param_1,0x200);
  return param_1;
}


// ==== 003b8830  FUN_003b8830  size=128

void FUN_003b8830(int param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  
  if (*(int *)(param_1 + 0x22c) < param_2) {
    FUN_003b88bc(param_1);
    sVar4 = param_2 * 0xc;
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x200) = pvVar1;
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x204) = pvVar1;
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x208) = pvVar1;
    pvVar1 = malloc(param_2 << 4);
    sVar4 = param_2 << 2;
    *(void **)(param_1 + 0x20c) = pvVar1;
    puVar2 = malloc(sVar4);
    *(undefined4 **)(param_1 + 0x214) = puVar2;
    if ((0 < param_2) && (*puVar2 = 0xffffffff, param_2 != 1)) {
      iVar3 = 1;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x214) + iVar3 * 4) = 0xffffffff;
        iVar3 = iVar3 + 1;
      } while (param_2 != iVar3);
    }
    pvVar1 = malloc(sVar4);
    *(void **)(param_1 + 0x210) = pvVar1;
    FUN_0057a3f4(pvVar1,sVar4);
  }
  *(int *)(param_1 + 0x22c) = param_2;
  return;
}


// ==== 003b88b0  FUN_003b88b0  size=12

undefined4 FUN_003b88b0(undefined4 param_1)

{
  FUN_003b88bc();
  return param_1;
}


// ==== 003b88bc  FUN_003b88bc  size=106

void FUN_003b88bc(int param_1)

{
  if (*(void **)(param_1 + 0x200) != (void *)0x0) {
    free(*(void **)(param_1 + 0x200));
    *(undefined4 *)(param_1 + 0x200) = 0;
  }
  if (*(void **)(param_1 + 0x204) != (void *)0x0) {
    free(*(void **)(param_1 + 0x204));
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  if (*(void **)(param_1 + 0x208) != (void *)0x0) {
    free(*(void **)(param_1 + 0x208));
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  if (*(void **)(param_1 + 0x20c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20c));
    *(undefined4 *)(param_1 + 0x20c) = 0;
  }
  if (*(void **)(param_1 + 0x214) != (void *)0x0) {
    free(*(void **)(param_1 + 0x214));
    *(undefined4 *)(param_1 + 0x214) = 0;
  }
  if (*(void **)(param_1 + 0x210) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x210));
  *(undefined4 *)(param_1 + 0x210) = 0;
  return;
}


// ==== 003b8926  FUN_003b8926  size=148

void FUN_003b8926(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  
  FUN_003b89bc();
  FUN_003b8e90(param_1,param_2);
  FUN_003b9a0c(param_1,param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x230);
  fVar2 = *(float *)(iVar1 + 0x2d8);
  if (*(float *)(param_1 + 0x1f0) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 0x1f0) = fVar2;
  }
  fVar2 = *(float *)(iVar1 + 0x2dc);
  if (*(float *)(param_1 + 500) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 500) = fVar2;
  }
  fVar2 = *(float *)(iVar1 + 0x2e0);
  if (*(float *)(param_1 + 0x1f8) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 0x1f8) = fVar2;
  }
  fVar2 = *(float *)(iVar1 + 0x2e4);
  if (*(float *)(param_1 + 0x1fc) != fVar2) {
    *(undefined1 *)(param_1 + 0x1bd) = 1;
    *(float *)(param_1 + 0x1fc) = fVar2;
  }
  return;
}


// ==== 003b89bc  FUN_003b89bc  size=1210

void FUN_003b89bc(int param_1,float *param_2,float param_3)

{
  float extraout_r0;
  int iVar1;
  float *pfVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint in_fpscr;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  
  roundf(*(float *)(param_1 + 0x224) * param_3);
  iVar15 = (int)extraout_r0;
  uVar10 = in_fpscr & 0xfffffff | (uint)(extraout_r0 == -2.1474836e+09) << 0x1e |
           (uint)(-2.1474836e+09 <= extraout_r0) << 0x1d;
  if (!NAN(extraout_r0)) {
    iVar15 = 0x7fffffff;
  }
  bVar8 = (byte)(uVar10 >> 0x18);
  if (!(bool)(bVar8 >> 5 & 1) || (bool)(bVar8 >> 6)) {
    iVar15 = -0x80000000;
  }
  if (0 < iVar15) {
    fVar21 = 0.0;
    iVar6 = 0;
    do {
      iVar1 = rand();
      fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
      fVar11 = fVar11 * 4.656613e-10 * 6.2831855 + 0.0;
      sincosf(fVar11,(float *)fVar11,&local_8c);
      iVar1 = rand();
      fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
      pfVar2 = (float *)(*(int *)(param_1 + 0x208) + *(int *)(param_1 + 0x218) * 0xc);
      fVar11 = fVar11 * 4.656613e-10 + fVar11 * 4.656613e-10 + -1.0;
      pfVar2[1] = fVar11;
      fVar11 = SQRT(1.0 - fVar11 * fVar11);
      pfVar2[2] = local_8c * fVar11;
      *pfVar2 = local_90 * fVar11;
      iVar4 = *(int *)(param_1 + 0x218);
      fVar11 = *(float *)(*(int *)(param_1 + 0x230) + 0x28);
      iVar1 = *(int *)(param_1 + 0x208) + iVar4 * 0xc;
      local_78 = 0.0;
      local_74 = 0.0;
      local_70 = 0.0;
      local_88 = 0.0;
      local_84 = 0.0;
      local_80 = 0.0;
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        fVar12 = 1.0 / fVar11;
        (**(code **)(param_1 + 4))
                  (fVar12 * *param_2,fVar12 * param_2[1],-(fVar12 * param_2[2]),
                   *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar4 * 0xc),
                   *(undefined4 *)(iVar1 + 4),-*(float *)(iVar1 + 8),&local_78,&local_88,
                   *(int *)(param_1 + 0x20c) + iVar4 * 0x10,*(undefined4 *)(param_1 + 0x21c));
      }
      fVar17 = param_2[1] - fVar11 * local_74;
      fVar12 = *param_2 - fVar11 * local_78;
      fVar19 = param_2[2] - -(local_70 * fVar11);
      fVar18 = *(float *)(param_1 + 0x220) * *(float *)(param_1 + 0x220);
      fVar12 = fVar12 * fVar12 + fVar17 * fVar17 + fVar19 * fVar19;
      uVar10 = uVar10 & 0xfffffff | (uint)(fVar12 < fVar18) << 0x1f |
               (uint)(fVar12 == fVar18) << 0x1e;
      uVar9 = uVar10 | (uint)(NAN(fVar12) || NAN(fVar18)) << 0x1c;
      bVar8 = (byte)(uVar10 >> 0x18);
      fVar12 = fVar21;
      fVar17 = fVar21;
      fVar18 = fVar21;
      fVar19 = fVar21;
      fVar14 = fVar21;
      fVar22 = fVar21;
      if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
        fVar12 = local_80;
        fVar17 = fVar11 * local_78;
        fVar18 = fVar11 * local_74;
        fVar19 = local_88;
        fVar14 = local_84;
        fVar22 = -(local_70 * fVar11);
      }
      pfVar2 = (float *)(*(int *)(param_1 + 0x200) + *(int *)(param_1 + 0x218) * 0xc);
      *pfVar2 = fVar17;
      pfVar2[1] = fVar18;
      pfVar2[2] = fVar22;
      pfVar2 = (float *)(*(int *)(param_1 + 0x204) + *(int *)(param_1 + 0x218) * 0xc);
      *pfVar2 = fVar19;
      pfVar2[1] = fVar14;
      pfVar2[2] = -fVar12;
      *(undefined4 *)(*(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x218) * 4) = 0xffffffff;
      FUN_00579ee0(*(int *)(param_1 + 0x218) + 1,*(undefined4 *)(param_1 + 0x22c));
      uVar10 = uVar9 & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
      *(undefined4 *)(param_1 + 0x218) = extraout_r1_00;
      bVar8 = 0;
      if ((byte)(uVar10 >> 0x1e) != 0) {
        uVar10 = uVar9 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
        bVar8 = (byte)(uVar10 >> 0x1e);
      }
      if ((bVar8 == 0) ||
         (uVar10 = uVar10 & 0xfffffff | (uint)(fVar19 == 0.0) << 0x1e, (byte)(uVar10 >> 0x1e) == 0))
      {
        iVar1 = rand();
        fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
        fVar11 = fVar11 * 4.656613e-10 * 6.2831855 + 0.0;
        sincosf(fVar11,(float *)fVar11,&local_94);
        iVar1 = rand();
        fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(uVar10 >> 0x16) & 3);
        fVar11 = fVar11 * 4.656613e-10 + fVar11 * 4.656613e-10 + -1.0;
        fVar13 = SQRT(1.0 - fVar11 * fVar11);
        fVar18 = fVar14 * 1e-05 + fVar18;
        fVar20 = (fVar14 * fVar11 + fVar19 * local_98 * fVar13) - fVar12 * local_94 * fVar13;
        uVar10 = uVar10 & 0xfffffff;
        fVar14 = local_94 * fVar13;
        if (fVar20 < 0.0) {
          fVar14 = -(local_94 * fVar13);
        }
        fVar16 = local_98 * fVar13;
        if (fVar20 < 0.0) {
          fVar16 = -(local_98 * fVar13);
          fVar11 = -fVar11;
        }
        pfVar2 = (float *)(*(int *)(param_1 + 0x208) + *(int *)(param_1 + 0x218) * 0xc);
        *pfVar2 = fVar16;
        pfVar2[1] = fVar11;
        pfVar2[2] = fVar14;
        fVar22 = fVar22 - fVar12 * 1e-05;
        iVar5 = *(int *)(param_1 + 0x218);
        iVar7 = *(int *)(param_1 + 0x200);
        iVar4 = *(int *)(param_1 + 0x204);
        fVar17 = fVar19 * 1e-05 + fVar17;
        iVar1 = *(int *)(param_1 + 0x208) + iVar5 * 0xc;
        local_78 = 0.0;
        local_74 = 0.0;
        local_70 = 0.0;
        fVar11 = *(float *)(*(int *)(param_1 + 0x230) + 0x28);
        local_88 = 0.0;
        local_84 = 0.0;
        local_80 = 0.0;
        if (*(code **)(param_1 + 4) != (code *)0x0) {
          fVar12 = 1.0 / fVar11;
          (**(code **)(param_1 + 4))
                    (fVar17 * fVar12,fVar18 * fVar12,-(fVar12 * fVar22),
                     *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar5 * 0xc),
                     *(undefined4 *)(iVar1 + 4),-*(float *)(iVar1 + 8),&local_78,&local_88,
                     *(int *)(param_1 + 0x20c) + iVar5 * 0x10,*(undefined4 *)(param_1 + 0x21c));
        }
        fVar19 = fVar11 * local_78;
        fVar14 = fVar11 * local_74;
        fVar13 = -(local_70 * fVar11);
        fVar17 = fVar17 - fVar19;
        fVar18 = fVar18 - fVar14;
        fVar22 = fVar22 - fVar13;
        fVar12 = *(float *)(param_1 + 0x220) * *(float *)(param_1 + 0x220);
        fVar11 = fVar22 * fVar22 + fVar18 * fVar18 + fVar17 * fVar17;
        uVar9 = uVar10 & 0xfffffff | (uint)(fVar11 < fVar12) << 0x1f |
                (uint)(fVar11 == fVar12) << 0x1e;
        uVar10 = uVar9 | (uint)(NAN(fVar11) || NAN(fVar12)) << 0x1c;
        bVar8 = (byte)(uVar9 >> 0x18);
        fVar11 = local_84;
        fVar12 = local_88;
        fVar17 = local_80;
        if (!(bool)(bVar8 >> 6 & 1) && bVar8 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
          fVar11 = 0.0;
          fVar12 = 0.0;
          fVar19 = fVar21;
          fVar14 = fVar21;
          fVar13 = fVar21;
          fVar17 = fVar21;
        }
        pfVar3 = (float *)(iVar7 + iVar5 * 0xc);
        pfVar2 = (float *)(iVar4 + iVar5 * 0xc);
        *pfVar3 = fVar19;
        pfVar3[1] = fVar14;
        pfVar3[2] = fVar13;
        *pfVar2 = fVar12;
        pfVar2[1] = fVar11;
        pfVar2[2] = -fVar17;
        *(undefined4 *)(*(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x218) * 4) = 0xffffffff;
        FUN_00579ee0(*(int *)(param_1 + 0x218) + 1,*(undefined4 *)(param_1 + 0x22c));
        iVar6 = iVar6 + 1;
        *(undefined4 *)(param_1 + 0x218) = extraout_r1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar15);
  }
  return;
}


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


