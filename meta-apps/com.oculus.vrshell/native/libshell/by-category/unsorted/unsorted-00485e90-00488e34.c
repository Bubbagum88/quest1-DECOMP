// unsorted part 57 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00485e90  FUN_00485e90  [none]
//   00486110  FUN_00486110  [none]
//   00486294  FUN_00486294  [none]
//   004863d4  FUN_004863d4  [none]
//   00486470  FUN_00486470  [none]
//   004864ea  FUN_004864ea  [none]
//   00486564  FUN_00486564  [none]
//   00487504  FUN_00487504  [none]
//   00487c2c  FUN_00487c2c  [none]
//   00487cf4  FUN_00487cf4  [none]
//   00487d84  FUN_00487d84  [none]
//   00487e1c  FUN_00487e1c  [none]
//   00487e74  FUN_00487e74  [none]
//   00488234  FUN_00488234  [none]
//   00488e34  FUN_00488e34  [none]

// ==== 00485e90  FUN_00485e90  size=620

undefined4 FUN_00485e90(int *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  
  if (param_2 < (uint)(param_1[1] << 1)) {
    uVar13 = param_2 & 1;
    iVar11 = *(int *)(*param_1 + (param_2 >> 1) * 4);
    if (*(char *)(iVar11 + uVar13 + 0x78) != '\0') {
      if (param_1[0x20] != 0) {
        iVar3 = iVar11 + uVar13 * 0x3c;
        iVar12 = *(int *)(iVar3 + 0x30);
        if (iVar12 != 0) {
          iVar7 = 0;
          do {
            iVar10 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar7 * 4);
            DataMemoryBarrier(0x1b);
            piVar6 = (int *)(iVar10 + 0x2c);
            do {
              ExclusiveAccess(piVar6);
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = *piVar6 + 1;
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (0 < *(int *)(iVar10 + 0x28)) {
              iVar9 = iVar10 + 0x30;
              FUN_00537b3a(iVar9);
              iVar4 = *(int *)(iVar10 + 0x28);
              DataMemoryBarrier(0x1b);
              while (0 < iVar4) {
                FUN_00537b2c(iVar9);
                iVar4 = *(int *)(iVar10 + 0x28);
                DataMemoryBarrier(0x1b);
              }
              FUN_00537b42(iVar9);
            }
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar6);
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = *piVar6 + -1;
            iVar7 = iVar7 + 1;
            DataMemoryBarrier(0x1b);
          } while (iVar7 != iVar12);
        }
      }
      iVar11 = iVar11 + uVar13 * 0x3c;
      iVar3 = *(int *)(iVar11 + 0x14);
      if (iVar3 != 0) {
        iVar12 = 0;
        piVar6 = *(int **)(iVar11 + 0x10);
        iVar7 = *piVar6;
        pcVar8 = (char *)(iVar7 + 0x500);
        pcVar14 = (char *)(iVar7 + 0x510);
        cVar1 = *(char *)(iVar7 + 0x500);
        while (cVar1 == '\0') {
          while (pcVar8 = pcVar8 + 1, pcVar14 == pcVar8) {
            iVar12 = iVar12 + 1;
            if (iVar12 == iVar3) goto LAB_00486034;
            iVar7 = piVar6[iVar12];
            pcVar8 = (char *)(iVar7 + 0x500);
            pcVar14 = (char *)(iVar7 + 0x510);
            if (*(char *)(iVar7 + 0x500) != '\0') goto joined_r0x00486032;
          }
          iVar7 = iVar7 + 0x50;
          cVar1 = *pcVar8;
        }
        do {
          iVar3 = *(int *)(iVar7 + 0x18);
          if (iVar3 != 0) {
            iVar10 = 0;
            do {
              FUN_00493488(*(undefined4 *)(*(int *)(iVar7 + 0x14) + iVar10 * 4));
              (*SUB_006869a4)();
              iVar10 = iVar10 + 1;
            } while (iVar3 != iVar10);
          }
          iVar7 = iVar7 + 0x50;
          pcVar8 = pcVar8 + 1;
          if (pcVar8 == pcVar14) goto LAB_00486010;
          while (*pcVar8 == '\0') {
            pcVar8 = pcVar8 + 1;
            iVar7 = iVar7 + 0x50;
            if (pcVar14 == pcVar8) {
LAB_00486010:
              do {
                iVar12 = iVar12 + 1;
                if (iVar12 == *(int *)(iVar11 + 0x14)) goto LAB_00486034;
                iVar7 = *(int *)(*(int *)(iVar11 + 0x10) + iVar12 * 4);
                pcVar14 = (char *)(iVar7 + 0x510);
                pcVar8 = (char *)(iVar7 + 0x500);
              } while (pcVar8 == pcVar14);
            }
          }
joined_r0x00486032:
        } while (iVar7 != 0);
      }
LAB_00486034:
      iVar3 = *(int *)(iVar11 + 0x30);
      if (iVar3 != 0) {
        iVar12 = 0;
        do {
          iVar7 = *(int *)(*(int *)(iVar11 + 0x2c) + iVar12 * 4);
          FUN_00537ad0(iVar7 + 0x30);
          puVar5 = *(undefined4 **)(iVar7 + 0x1c);
          if (puVar5 != (undefined4 *)0x0) {
            if (*(int *)(iVar7 + 0x20) != 0) {
              iVar10 = *(int *)(iVar7 + 0x20) * 0x18;
              do {
                (**(code **)*puVar5)(puVar5);
                iVar10 = iVar10 + -0x18;
                puVar5 = puVar5 + 6;
              } while (iVar10 != 0);
              puVar5 = *(undefined4 **)(iVar7 + 0x1c);
            }
            (*SUB_006869a4)(puVar5);
          }
          (*SUB_006869a4)(iVar7);
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar3);
      }
      iVar11 = *(int *)(*param_1 + (param_2 >> 1) * 4);
      iVar3 = iVar11 + uVar13 * 0x3c;
      if (*(int *)(iVar3 + 0x2c) != 0) {
        (*SUB_006869a4)();
      }
      FUN_004933c0(iVar3 + 0x10);
      *(undefined1 *)(iVar11 + uVar13 + 0x78) = 0;
      iVar11 = param_1[4];
      if (iVar11 == param_1[5]) {
        iVar3 = iVar11 << 1;
        if (iVar11 == 0) {
          iVar3 = 8;
        }
        FUN_00408da0(param_1 + 3,iVar3);
        iVar11 = param_1[4];
      }
      *(uint *)(param_1[3] + iVar11 * 4) = param_2;
      param_1[4] = param_1[4] + 1;
      param_1[6] = param_1[6] + -1;
      return 1;
    }
  }
  return 0;
}


// ==== 00486110  FUN_00486110  size=366

uint FUN_00486110(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  int *piVar12;
  
  if ((uint)(param_1[1] << 1) <= param_2) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
  if (*(char *)(iVar5 + (param_2 & 1) + 0x78) == '\0') {
    return 0xffffffff;
  }
  iVar5 = iVar5 + (param_2 & 1) * 0x3c;
  iVar7 = *(int *)(iVar5 + 0x20);
  piVar12 = (int *)(iVar5 + 0x10);
  if (iVar7 == 0) {
    uVar10 = *(uint *)(iVar5 + 0x28);
    *(uint *)(iVar5 + 0x28) = uVar10 + 1;
    uVar6 = uVar10 & 0xf;
    if (uVar6 == 0) {
      puVar11 = (undefined8 *)(*DAT_006869a0)(0x510);
      *(undefined4 *)(puVar11 + 0xa0) = 0;
      *(undefined4 *)((int)puVar11 + 0x504) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar11 + 0xa1) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)puVar11 + 0x50c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar1 = (int *)(iVar5 + 0x14);
      iVar7 = *piVar1;
      if (iVar7 == *(int *)(iVar5 + 0x18)) {
        iVar5 = iVar7 << 1;
        if (iVar7 == 0) {
          iVar5 = 8;
        }
        FUN_003dc55c(piVar12,iVar5);
        iVar7 = *piVar1;
      }
      *(undefined8 **)(*piVar12 + iVar7 * 4) = puVar11;
      *piVar1 = *piVar1 + 1;
      *(undefined1 *)(puVar11 + 0xa0) = 1;
      uVar6 = 0;
      goto LAB_004861ac;
    }
    iVar7 = *(int *)(*piVar12 + *(int *)(iVar5 + 0x14) * 4 + -4);
    *(undefined1 *)(iVar7 + uVar6 + 0x500) = 1;
  }
  else {
    uVar10 = *(uint *)(*(int *)(iVar5 + 0x1c) + iVar7 * 4 + -4);
    *(int *)(iVar5 + 0x20) = iVar7 + -1;
    iVar7 = *(int *)(*piVar12 + (uVar10 >> 2 & 0xfffffffc));
    uVar6 = uVar10 & 0xf;
    *(undefined1 *)(iVar7 + uVar6 + 0x500) = 1;
    *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
  }
  puVar11 = (undefined8 *)(iVar7 + uVar6 * 0x50);
LAB_004861ac:
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar11 + 0x14) = 0;
  *(undefined4 *)(puVar11 + 3) = uVar2;
  *(undefined4 *)((int)puVar11 + 0x1c) = uVar3;
  *(undefined4 *)(puVar11 + 4) = uVar4;
  *(undefined4 *)((int)puVar11 + 0x24) = 0;
  *(undefined4 *)(puVar11 + 5) = uVar2;
  *(undefined4 *)((int)puVar11 + 0x2c) = uVar3;
  *(undefined4 *)(puVar11 + 6) = uVar4;
  *(undefined4 *)((int)puVar11 + 0x34) = 0;
  *(undefined4 *)(puVar11 + 7) = uVar2;
  *(undefined4 *)((int)puVar11 + 0x3c) = uVar3;
  *(undefined4 *)(puVar11 + 8) = uVar4;
  *puVar11 = 0x1ffffffff;
  puVar11[1] = 0x100000001;
  *(undefined4 *)(puVar11 + 8) = 0;
  *(undefined4 *)((int)puVar11 + 0x44) = uVar2;
  *(undefined4 *)(puVar11 + 9) = uVar3;
  *(undefined4 *)((int)puVar11 + 0x4c) = uVar4;
  *(undefined4 *)(puVar11 + 2) = 1;
  iVar7 = *(int *)(*piVar12 + (uVar10 >> 2 & 0xfffffffc));
  iVar5 = iVar7 + uVar6 * 0x50;
  *(uint *)(iVar7 + uVar6 * 0x50) = uVar10;
  iVar7 = *param_3;
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(iVar5 + 4) = iVar7;
  iVar8 = param_3[1];
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  *(int *)(iVar5 + 8) = iVar8;
  iVar8 = param_3[2];
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  *(int *)(iVar5 + 0xc) = iVar8;
  iVar9 = param_3[3];
  *(int *)(iVar5 + 0x34) = iVar8;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(int *)(iVar5 + 0x24) = iVar7;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  if (iVar9 == 0) {
    iVar9 = 1;
  }
  *(int *)(iVar5 + 0x10) = iVar9;
  return uVar10;
}


// ==== 00486294  FUN_00486294  size=316

undefined4 FUN_00486294(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  if (param_2 < (uint)(param_1[1] << 1)) {
    iVar3 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
    if ((*(char *)(iVar3 + (param_2 & 1) + 0x78) != '\0') &&
       (iVar3 = iVar3 + (param_2 & 1) * 0x3c, param_3 < (uint)(*(int *)(iVar3 + 0x14) << 4))) {
      piVar6 = (int *)(iVar3 + 0x10);
      iVar4 = *piVar6;
      if (*(char *)(*(int *)(iVar4 + (param_3 >> 4) * 4) + (param_3 & 0xf) + 0x500) != '\0') {
        if (param_1[0x20] != 0) {
          unaff_r7 = *(int *)(iVar3 + 0x30);
        }
        if (param_1[0x20] != 0 && unaff_r7 != 0) {
          iVar4 = 0;
          do {
            iVar8 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar4 * 4);
            DataMemoryBarrier(0x1b);
            piVar7 = (int *)(iVar8 + 0x2c);
            do {
              ExclusiveAccess(piVar7);
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = *piVar7 + 1;
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (0 < *(int *)(iVar8 + 0x28)) {
              iVar5 = iVar8 + 0x30;
              FUN_00537b3a(iVar5);
              iVar2 = *(int *)(iVar8 + 0x28);
              DataMemoryBarrier(0x1b);
              while (0 < iVar2) {
                FUN_00537b2c(iVar5);
                iVar2 = *(int *)(iVar8 + 0x28);
                DataMemoryBarrier(0x1b);
              }
              FUN_00537b42(iVar5);
            }
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar7);
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = *piVar7 + -1;
            iVar4 = iVar4 + 1;
            DataMemoryBarrier(0x1b);
          } while (iVar4 != unaff_r7);
          iVar4 = *piVar6;
        }
        iVar3 = *(int *)(iVar4 + (param_3 >> 4) * 4) + (param_3 & 0xf) * 0x50;
        iVar4 = *(int *)(iVar3 + 0x18);
        if (iVar4 != 0) {
          iVar8 = 0;
          do {
            FUN_00493488(*(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar8 * 4));
            (*SUB_006869a4)();
            iVar8 = iVar8 + 1;
          } while (iVar4 != iVar8);
        }
        FUN_004863d4(piVar6,param_3);
        return 1;
      }
    }
  }
  return 0;
}


// ==== 004863d4  FUN_004863d4  size=138

void FUN_004863d4(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + (param_2 >> 2 & 0xfffffffc));
  iVar1 = iVar2 + (param_2 & 0xf) * 0x50;
  if (*(int *)(iVar1 + 0x30) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar1 + 0x30) + -4));
  }
  if (*(int *)(iVar1 + 0x20) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar1 + 0x20) + -4));
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
    (*SUB_006869a4)();
  }
  *(undefined1 *)(iVar2 + (param_2 & 0xf) + 0x500) = 0;
  iVar1 = param_1[4];
  if (iVar1 == param_1[5]) {
    iVar2 = iVar1 << 1;
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    FUN_00408da0(param_1 + 3,iVar2);
    iVar1 = param_1[4];
  }
  *(uint *)(param_1[3] + iVar1 * 4) = param_2;
  param_1[4] = param_1[4] + 1;
  param_1[6] = param_1[6] + -1;
  return;
}


// ==== 00486470  FUN_00486470  size=122

undefined4 FUN_00486470(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (param_2 < (uint)(param_1[1] << 1)) {
    iVar1 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
    if ((*(char *)(iVar1 + (param_2 & 1) + 0x78) != '\0') &&
       (iVar1 = iVar1 + (param_2 & 1) * 0x3c, param_3 < (uint)(*(int *)(iVar1 + 0x14) << 4))) {
      iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + (param_3 >> 2 & 0xfffffffc));
      if (*(char *)(iVar1 + (param_3 & 0xf) + 0x500) != '\0') {
        if (*(uint *)(iVar1 + (param_3 & 0xf) * 0x50 + 0x4c) <
            (uint)(*(int *)(param_4 + 8) + *(int *)(param_4 + 4))) {
          FUN_00487504();
        }
        return 1;
      }
    }
  }
  return 0;
}


// ==== 004864ea  FUN_004864ea  size=120

undefined4
FUN_004864ea(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < (uint)(param_1[1] << 1)) {
    iVar1 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
    if ((*(char *)(iVar1 + (param_2 & 1) + 0x78) != '\0') &&
       (iVar1 = iVar1 + (param_2 & 1) * 0x3c, param_3 < (uint)(*(int *)(iVar1 + 0x14) << 4))) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x10) + (param_3 >> 2 & 0xfffffffc));
      if (*(char *)(iVar2 + (param_3 & 0xf) + 0x500) != '\0') {
        FUN_00486564(param_1,iVar1,iVar2 + (param_3 & 0xf) * 0x50,param_4,param_5);
        return 1;
      }
    }
  }
  return 0;
}


// ==== 00486564  FUN_00486564  size=3988

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00486564(undefined4 param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  uint *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  undefined4 *puVar27;
  undefined1 (*pauVar28) [16];
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  bool bVar34;
  bool bVar35;
  uint in_fpscr;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint local_7c;
  uint local_54;
  
  uVar24 = param_4[2];
  uVar20 = *param_5;
  uVar11 = param_5[1];
  uVar29 = param_5[2];
  uVar12 = uVar24;
  if (uVar11 < uVar24) {
    uVar12 = uVar11;
  }
  if (uVar11 == 0xffffffff) {
    uVar12 = uVar24;
  }
  uVar11 = uVar20;
  if (uVar12 <= uVar20) {
    uVar11 = uVar12;
  }
  uVar24 = uVar12 + uVar20;
  if (uVar12 + uVar20 < uVar11) {
    uVar24 = uVar11;
  }
  if (uVar12 <= uVar24) {
    uVar24 = uVar12;
  }
  uVar24 = uVar24 - uVar11;
  uVar20 = uVar24 + uVar29;
  uVar12 = param_4[1] - param_5[3];
  if ((uint)param_4[1] < param_5[3]) {
    uVar12 = 0;
  }
  if (*(uint *)(param_3 + 0x10) < uVar12) {
    uVar12 = *(uint *)(param_3 + 0x10);
  }
  if (*(uint *)(param_3 + 0x4c) < uVar20) {
    FUN_00487504(param_1,param_2,param_3,uVar20);
  }
  cVar3 = DAT_006ec9df;
  iVar13 = *(int *)(param_3 + 0x18);
  if (iVar13 != 0) {
    iVar16 = 0;
    do {
      puVar27 = *(undefined4 **)(*(int *)(param_3 + 0x14) + iVar16 * 4);
      DataMemoryBarrier(0x1b);
      if (puVar27[0x2b] == 0) {
        local_7c = puVar27[3];
        iVar30 = puVar27[9];
        if (local_7c < uVar20) {
          iVar25 = puVar27[4];
          iVar4 = puVar27[1];
          if (iVar4 * iVar25 * puVar27[0x1d] + local_7c <= uVar29) goto LAB_0048748e;
          puVar5 = puVar27 + 10;
          fVar36 = (float)VectorUnsignedToFloat(puVar27[2],(byte)(in_fpscr >> 0x16) & 3);
          fVar36 = (float)param_5[4] / fVar36;
          auVar37._8_8_ = CONCAT44(fVar36,fVar36);
          auVar37._0_8_ = CONCAT44(fVar36,fVar36);
          do {
            puVar1 = puVar5 + iVar30 * 4 + 2;
            uVar14 = *puVar1;
            uVar17 = local_7c + iVar4 * iVar25;
            if ((local_7c < uVar20) && (uVar29 < uVar17)) {
              if (uVar14 == 0) {
                puVar5[iVar30 * 4 + 5] = puVar5[iVar30 * 4 + 4] * puVar5[iVar30 * 4 + 3];
                iVar33 = (*DAT_006869a0)(puVar5[iVar30 * 4 + 4] * puVar5[iVar30 * 4 + 3] * 4 + 0x103
                                        );
                uVar14 = iVar33 + 0x103U & 0xffffff00;
                *(int *)(uVar14 - 4) = iVar33;
                *puVar1 = uVar14;
              }
              if (uVar12 != 0) {
                uVar31 = puVar27[1];
                local_54 = 0;
                do {
                  if (iVar25 != 0) {
                    iVar33 = 0;
                    pfVar26 = (float *)(uVar14 + puVar5[iVar30 * 4 + 4] * local_54 * 4);
                    uVar14 = uVar31 + local_7c;
                    uVar32 = local_7c;
                    do {
                      uVar6 = uVar14;
                      bVar35 = uVar32 <= uVar20;
                      bVar34 = uVar20 == uVar32;
                      if (bVar35 && !bVar34) {
                        bVar35 = uVar29 <= uVar6;
                        bVar34 = uVar6 == uVar29;
                      }
                      if (!bVar35 || bVar34) {
                        FUN_0057a3f4(pfVar26,puVar27[2] << 2);
                      }
                      else {
                        pauVar28 = (undefined1 (*) [16])
                                   (*param_4 + uVar11 * 4 + param_4[2] * (param_5[3] + local_54) * 4
                                   );
                        if (uVar32 < uVar29) {
                          iVar23 = uVar29 - uVar32;
                          FUN_0057a3f4(pfVar26,iVar23 * 4);
                          pfVar9 = pfVar26 + iVar23;
                          uVar14 = uVar31 - iVar23;
                          if (uVar24 < uVar31 - iVar23) {
                            uVar14 = uVar24;
                          }
                          pfVar19 = pfVar9 + uVar14;
                          if (cVar3 == '\0') {
                            pfVar21 = pfVar9;
                            if ((uVar14 & 0x3fffffc0) != 0) {
                              uVar31 = (uint)pfVar9 & 0xff;
                              if (uVar31 == ((uint)pauVar28 & 0xff)) {
                                pfVar22 = (float *)0x0;
                                if (uVar31 != 0) {
                                  pfVar22 = (float *)((uint)(pfVar9 + 0x40) & 0xffffff00);
                                }
                                if (uVar31 != 0 && pfVar9 != pfVar22) {
                                  do {
                                    puVar2 = *pauVar28;
                                    pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                                    *pfVar9 = fVar36 * *(float *)puVar2;
                                    pfVar9 = pfVar9 + 1;
                                  } while (pfVar22 != pfVar9);
                                  if (pfVar22 != (float *)((uint)pfVar19 & 0xffffff00))
                                  goto LAB_004869f8;
                                }
                                else {
                                  pfVar22 = pfVar9;
                                  if (pfVar9 != (float *)((uint)pfVar19 & 0xffffff00)) {
LAB_004869f8:
                                    do {
                                      pfVar21 = (float *)((uint)pfVar19 & 0xffffff00);
                                      auVar38 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                      *(longlong *)pfVar22 = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 2) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                      *(longlong *)(pfVar22 + 4) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 6) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                      *(longlong *)(pfVar22 + 8) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 10) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                      *(longlong *)(pfVar22 + 0xc) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0xe) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                      *(longlong *)(pfVar22 + 0x10) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x12) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                      *(longlong *)(pfVar22 + 0x14) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x16) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                      *(longlong *)(pfVar22 + 0x18) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x1a) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                      *(longlong *)(pfVar22 + 0x1c) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x1e) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                      *(longlong *)(pfVar22 + 0x20) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x22) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                      *(longlong *)(pfVar22 + 0x24) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x26) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                      *(longlong *)(pfVar22 + 0x28) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x2a) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                      *(longlong *)(pfVar22 + 0x2c) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x2e) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                      *(longlong *)(pfVar22 + 0x30) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x32) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                      *(longlong *)(pfVar22 + 0x34) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x36) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[0xe],2,0x20);
                                      *(longlong *)(pfVar22 + 0x38) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x3a) = auVar38._8_8_;
                                      pauVar7 = pauVar28 + 0xf;
                                      pauVar28 = pauVar28 + 0x10;
                                      pfVar9 = pfVar22 + 0x40;
                                      auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                      *(longlong *)(pfVar22 + 0x3c) = auVar38._0_8_;
                                      *(longlong *)(pfVar22 + 0x3e) = auVar38._8_8_;
                                      pfVar22 = pfVar9;
                                    } while (pfVar9 != pfVar21);
                                    goto joined_r0x00486fba;
                                  }
                                }
                                pfVar21 = (float *)((uint)pfVar19 & 0xffffff00);
                              }
                              else if ((uVar14 & 0x3fffffc0) != 0) {
                                pfVar21 = pfVar9 + (uVar14 & 0x3fffffc0);
                                do {
                                  auVar38 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                  *(longlong *)pfVar9 = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 2) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                  *(longlong *)(pfVar9 + 4) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 6) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                  *(longlong *)(pfVar9 + 8) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 10) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                  *(longlong *)(pfVar9 + 0xc) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0xe) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                  *(longlong *)(pfVar9 + 0x10) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x12) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                  *(longlong *)(pfVar9 + 0x14) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x16) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                  *(longlong *)(pfVar9 + 0x18) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x1a) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                  *(longlong *)(pfVar9 + 0x1c) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x1e) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                  *(longlong *)(pfVar9 + 0x20) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x22) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                  *(longlong *)(pfVar9 + 0x24) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x26) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                  *(longlong *)(pfVar9 + 0x28) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x2a) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                  *(longlong *)(pfVar9 + 0x2c) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x2e) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                  *(longlong *)(pfVar9 + 0x30) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x32) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                  *(longlong *)(pfVar9 + 0x34) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x36) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xe],2,0x20);
                                  *(longlong *)(pfVar9 + 0x38) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x3a) = auVar38._8_8_;
                                  pauVar7 = pauVar28 + 0xf;
                                  pauVar28 = pauVar28 + 0x10;
                                  pfVar22 = pfVar9 + 0x40;
                                  auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                  *(longlong *)(pfVar9 + 0x3c) = auVar38._0_8_;
                                  *(longlong *)(pfVar9 + 0x3e) = auVar38._8_8_;
                                  pfVar9 = pfVar22;
                                } while (pfVar22 != pfVar21);
                              }
                            }
joined_r0x00486fba:
                            if (pfVar21 != pfVar19) {
                              iVar18 = (int)pfVar26 +
                                       (((uVar14 - uVar32) * 4 + uVar29 * 4) - (int)pfVar21);
                              do {
                                puVar2 = *pauVar28;
                                iVar18 = iVar18 + -4;
                                pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                                *pfVar21 = fVar36 * *(float *)puVar2;
                                pfVar21 = pfVar21 + 1;
                              } while (iVar18 != 0);
                            }
                          }
                          else {
                            if ((uVar14 & 0x3fffffc0) != 0) {
                              uVar31 = (uint)pfVar9 & 0xff;
                              if (uVar31 == ((uint)pauVar28 & 0xff)) {
                                pfVar21 = (float *)0x0;
                                if (uVar31 != 0) {
                                  pfVar21 = (float *)((uint)(pfVar9 + 0x40) & 0xffffff00);
                                }
                                if (uVar31 != 0 && pfVar9 != pfVar21) {
                                  do {
                                    puVar2 = *pauVar28;
                                    pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                                    *pfVar9 = fVar36 * *(float *)puVar2;
                                    pfVar9 = pfVar9 + 1;
                                  } while (pfVar21 != pfVar9);
                                  pfVar9 = pfVar21;
                                  if (pfVar21 != (float *)((uint)pfVar19 & 0xffffff00))
                                  goto LAB_004867f2;
                                }
                                else {
                                  pfVar21 = pfVar9;
                                  if (pfVar9 != (float *)((uint)pfVar19 & 0xffffff00)) {
LAB_004867f2:
                                    do {
                                      pfVar9 = (float *)((uint)pfVar19 & 0xffffff00);
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                      *(longlong *)(pfVar21 + 4) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 6) = auVar38._8_8_;
                                      *(longlong *)pfVar21 = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 2) = auVar39._8_8_;
                                      auVar39 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                      *(longlong *)(pfVar21 + 8) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 10) = auVar39._8_8_;
                                      *(longlong *)(pfVar21 + 0xc) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0xe) = auVar38._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                      *(longlong *)(pfVar21 + 0x14) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0x16) = auVar38._8_8_;
                                      *(longlong *)(pfVar21 + 0x10) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 0x12) = auVar39._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                      *(longlong *)(pfVar21 + 0x1c) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0x1e) = auVar38._8_8_;
                                      *(longlong *)(pfVar21 + 0x18) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 0x1a) = auVar39._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                      *(longlong *)(pfVar21 + 0x24) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0x26) = auVar38._8_8_;
                                      *(longlong *)(pfVar21 + 0x20) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 0x22) = auVar39._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                      *(longlong *)(pfVar21 + 0x2c) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0x2e) = auVar38._8_8_;
                                      *(longlong *)(pfVar21 + 0x28) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 0x2a) = auVar39._8_8_;
                                      auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                      *(longlong *)(pfVar21 + 0x34) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0x36) = auVar38._8_8_;
                                      *(longlong *)(pfVar21 + 0x30) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 0x32) = auVar39._8_8_;
                                      pauVar7 = pauVar28 + 0xf;
                                      pauVar8 = pauVar28 + 0xe;
                                      pauVar28 = pauVar28 + 0x10;
                                      auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                      auVar39 = FloatVectorMult(auVar37,*pauVar8,2,0x20);
                                      *(longlong *)(pfVar21 + 0x3c) = auVar38._0_8_;
                                      *(longlong *)(pfVar21 + 0x3e) = auVar38._8_8_;
                                      pfVar22 = pfVar21 + 0x40;
                                      *(longlong *)(pfVar21 + 0x38) = auVar39._0_8_;
                                      *(longlong *)(pfVar21 + 0x3a) = auVar39._8_8_;
                                      pfVar21 = pfVar22;
                                    } while (pfVar22 != pfVar9);
                                  }
                                }
                              }
                              else if ((uVar14 & 0x3fffffc0) != 0) {
                                pfVar22 = pfVar9 + (uVar14 & 0x3fffffc0);
                                pfVar21 = pfVar9;
                                do {
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                  *(longlong *)(pfVar21 + 4) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 6) = auVar38._8_8_;
                                  *(longlong *)pfVar21 = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 2) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                  *(longlong *)(pfVar21 + 0xc) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0xe) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 8) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 10) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                  *(longlong *)(pfVar21 + 0x14) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x16) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x10) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x12) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                  *(longlong *)(pfVar21 + 0x1c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1e) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x18) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x1a) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                  *(longlong *)(pfVar21 + 0x24) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x26) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x20) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x22) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                  *(longlong *)(pfVar21 + 0x2c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2e) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x28) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x2a) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                  *(longlong *)(pfVar21 + 0x34) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x36) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x30) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x32) = auVar39._8_8_;
                                  pauVar7 = pauVar28 + 0xf;
                                  pauVar8 = pauVar28 + 0xe;
                                  pauVar28 = pauVar28 + 0x10;
                                  auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,*pauVar8,2,0x20);
                                  *(longlong *)(pfVar21 + 0x3c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3e) = auVar38._8_8_;
                                  pfVar15 = pfVar21 + 0x40;
                                  *(longlong *)(pfVar21 + 0x38) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x3a) = auVar39._8_8_;
                                  pfVar21 = pfVar15;
                                  pfVar9 = pfVar22;
                                } while (pfVar15 != pfVar22);
                              }
                            }
                            if (pfVar9 != pfVar19) {
                              iVar18 = (int)pfVar26 +
                                       (((uVar14 - uVar32) * 4 + uVar29 * 4) - (int)pfVar9);
                              do {
                                puVar2 = *pauVar28;
                                iVar18 = iVar18 + -4;
                                pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                                *pfVar9 = fVar36 * *(float *)puVar2;
                                pfVar9 = pfVar9 + 1;
                              } while (iVar18 != 0);
                            }
                          }
                          pfVar9 = pfVar26 + uVar14 + iVar23;
                          iVar23 = puVar27[2] - (uVar14 + iVar23);
                        }
                        else {
                          if (uVar20 - uVar32 < uVar31) {
                            uVar31 = uVar20 - uVar32;
                          }
                          pauVar28 = (undefined1 (*) [16])
                                     ((int)pauVar28 + param_5[2] * -4 + uVar32 * 4);
                          pfVar9 = pfVar26 + uVar31;
                          if (cVar3 == '\0') {
                            pfVar19 = pfVar26;
                            if ((uVar31 & 0x3fffffc0) != 0) {
                              if (((uint)pfVar26 & 0xff) == ((uint)pauVar28 & 0xff)) {
                                pfVar21 = pfVar26;
                                if (((uint)pfVar26 & 0xff) == 0) {
LAB_004872da:
                                  pfVar19 = (float *)((uint)pfVar9 & 0xffffff00);
                                  if (pfVar21 == (float *)((uint)pfVar9 & 0xffffff00))
                                  goto joined_r0x0048742c;
                                }
                                else {
                                  pfVar21 = (float *)((uint)(pfVar26 + 0x40) & 0xffffff00);
                                  if (pfVar26 != pfVar21) {
                                    do {
                                      puVar2 = *pauVar28;
                                      pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                                      *pfVar19 = fVar36 * *(float *)puVar2;
                                      pfVar19 = pfVar19 + 1;
                                    } while (pfVar21 != pfVar19);
                                    goto LAB_004872da;
                                  }
                                  pfVar19 = (float *)((uint)pfVar9 & 0xffffff00);
                                  pfVar21 = pfVar26;
                                  if (pfVar26 == pfVar19) goto joined_r0x0048742c;
                                }
                                do {
                                  pfVar19 = (float *)((uint)pfVar9 & 0xffffff00);
                                  auVar38 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                  *(longlong *)pfVar21 = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 2) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                  *(longlong *)(pfVar21 + 4) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 6) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                  *(longlong *)(pfVar21 + 8) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 10) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                  *(longlong *)(pfVar21 + 0xc) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0xe) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                  *(longlong *)(pfVar21 + 0x10) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x12) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                  *(longlong *)(pfVar21 + 0x14) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x16) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                  *(longlong *)(pfVar21 + 0x18) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1a) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                  *(longlong *)(pfVar21 + 0x1c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1e) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                  *(longlong *)(pfVar21 + 0x20) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x22) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                  *(longlong *)(pfVar21 + 0x24) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x26) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                  *(longlong *)(pfVar21 + 0x28) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2a) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                  *(longlong *)(pfVar21 + 0x2c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2e) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                  *(longlong *)(pfVar21 + 0x30) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x32) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                  *(longlong *)(pfVar21 + 0x34) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x36) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xe],2,0x20);
                                  *(longlong *)(pfVar21 + 0x38) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3a) = auVar38._8_8_;
                                  pauVar7 = pauVar28 + 0xf;
                                  pauVar28 = pauVar28 + 0x10;
                                  pfVar22 = pfVar21 + 0x40;
                                  auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                  *(longlong *)(pfVar21 + 0x3c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3e) = auVar38._8_8_;
                                  pfVar21 = pfVar22;
                                } while (pfVar22 != pfVar19);
                              }
                              else if ((uVar31 & 0x3fffffc0) != 0) {
                                pfVar19 = pfVar26 + (uVar31 & 0x3fffffc0);
                                pfVar21 = pfVar26;
                                do {
                                  auVar38 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                  *(longlong *)pfVar21 = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 2) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                  *(longlong *)(pfVar21 + 4) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 6) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                  *(longlong *)(pfVar21 + 8) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 10) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                  *(longlong *)(pfVar21 + 0xc) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0xe) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                  *(longlong *)(pfVar21 + 0x10) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x12) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                  *(longlong *)(pfVar21 + 0x14) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x16) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                  *(longlong *)(pfVar21 + 0x18) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1a) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                  *(longlong *)(pfVar21 + 0x1c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1e) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                  *(longlong *)(pfVar21 + 0x20) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x22) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                  *(longlong *)(pfVar21 + 0x24) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x26) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                  *(longlong *)(pfVar21 + 0x28) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2a) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                  *(longlong *)(pfVar21 + 0x2c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2e) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                  *(longlong *)(pfVar21 + 0x30) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x32) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                  *(longlong *)(pfVar21 + 0x34) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x36) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xe],2,0x20);
                                  *(longlong *)(pfVar21 + 0x38) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3a) = auVar38._8_8_;
                                  pauVar7 = pauVar28 + 0xf;
                                  pauVar28 = pauVar28 + 0x10;
                                  pfVar22 = pfVar21 + 0x40;
                                  auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                  *(longlong *)(pfVar21 + 0x3c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3e) = auVar38._8_8_;
                                  pfVar21 = pfVar22;
                                } while (pfVar22 != pfVar19);
                              }
                            }
joined_r0x0048742c:
                            for (; pfVar19 != pfVar9; pfVar19 = pfVar19 + 1) {
                              puVar2 = *pauVar28;
                              pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                              *pfVar19 = fVar36 * *(float *)puVar2;
                            }
                          }
                          else {
                            pfVar19 = pfVar26;
                            if ((uVar31 & 0x3fffffc0) != 0) {
                              if (((uint)pfVar26 & 0xff) == ((uint)pauVar28 & 0xff)) {
                                pfVar21 = pfVar26;
                                if (((uint)pfVar26 & 0xff) == 0) {
LAB_00487150:
                                  pfVar19 = pfVar21;
                                  if (pfVar21 == (float *)((uint)pfVar9 & 0xffffff00))
                                  goto joined_r0x00486e5c;
                                }
                                else {
                                  pfVar21 = (float *)((uint)(pfVar26 + 0x40) & 0xffffff00);
                                  if (pfVar26 != pfVar21) {
                                    do {
                                      puVar2 = *pauVar28;
                                      pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                                      *pfVar19 = fVar36 * *(float *)puVar2;
                                      pfVar19 = pfVar19 + 1;
                                    } while (pfVar21 != pfVar19);
                                    goto LAB_00487150;
                                  }
                                  pfVar21 = pfVar26;
                                  if (pfVar26 == (float *)((uint)pfVar9 & 0xffffff00))
                                  goto joined_r0x00486e5c;
                                }
                                do {
                                  pfVar19 = (float *)((uint)pfVar9 & 0xffffff00);
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                  *(longlong *)(pfVar21 + 4) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 6) = auVar38._8_8_;
                                  *(longlong *)pfVar21 = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 2) = auVar39._8_8_;
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                  *(longlong *)(pfVar21 + 8) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 10) = auVar39._8_8_;
                                  *(longlong *)(pfVar21 + 0xc) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0xe) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                  *(longlong *)(pfVar21 + 0x14) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x16) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x10) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x12) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                  *(longlong *)(pfVar21 + 0x1c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1e) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x18) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x1a) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                  *(longlong *)(pfVar21 + 0x24) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x26) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x20) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x22) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                  *(longlong *)(pfVar21 + 0x2c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2e) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x28) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x2a) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                  *(longlong *)(pfVar21 + 0x34) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x36) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x30) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x32) = auVar39._8_8_;
                                  pauVar7 = pauVar28 + 0xf;
                                  pauVar8 = pauVar28 + 0xe;
                                  pauVar28 = pauVar28 + 0x10;
                                  auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,*pauVar8,2,0x20);
                                  *(longlong *)(pfVar21 + 0x3c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3e) = auVar38._8_8_;
                                  pfVar22 = pfVar21 + 0x40;
                                  *(longlong *)(pfVar21 + 0x38) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x3a) = auVar39._8_8_;
                                  pfVar21 = pfVar22;
                                } while (pfVar22 != pfVar19);
                              }
                              else if ((uVar31 & 0x3fffffc0) != 0) {
                                pfVar21 = pfVar26;
                                do {
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[1],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,*pauVar28,2,0x20);
                                  *(longlong *)(pfVar21 + 4) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 6) = auVar38._8_8_;
                                  *(longlong *)pfVar21 = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 2) = auVar39._8_8_;
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[2],2,0x20);
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[3],2,0x20);
                                  *(longlong *)(pfVar21 + 8) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 10) = auVar39._8_8_;
                                  *(longlong *)(pfVar21 + 0xc) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0xe) = auVar38._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[5],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[4],2,0x20);
                                  *(longlong *)(pfVar21 + 0x14) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x16) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x10) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x12) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[7],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[6],2,0x20);
                                  *(longlong *)(pfVar21 + 0x1c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x1e) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x18) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x1a) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[9],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[8],2,0x20);
                                  *(longlong *)(pfVar21 + 0x24) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x26) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x20) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x22) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xb],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[10],2,0x20);
                                  *(longlong *)(pfVar21 + 0x2c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x2e) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x28) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x2a) = auVar39._8_8_;
                                  auVar38 = FloatVectorMult(auVar37,pauVar28[0xd],2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,pauVar28[0xc],2,0x20);
                                  *(longlong *)(pfVar21 + 0x34) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x36) = auVar38._8_8_;
                                  *(longlong *)(pfVar21 + 0x30) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x32) = auVar39._8_8_;
                                  pauVar7 = pauVar28 + 0xf;
                                  pauVar8 = pauVar28 + 0xe;
                                  pauVar28 = pauVar28 + 0x10;
                                  auVar38 = FloatVectorMult(auVar37,*pauVar7,2,0x20);
                                  auVar39 = FloatVectorMult(auVar37,*pauVar8,2,0x20);
                                  *(longlong *)(pfVar21 + 0x3c) = auVar38._0_8_;
                                  *(longlong *)(pfVar21 + 0x3e) = auVar38._8_8_;
                                  pfVar22 = pfVar21 + 0x40;
                                  *(longlong *)(pfVar21 + 0x38) = auVar39._0_8_;
                                  *(longlong *)(pfVar21 + 0x3a) = auVar39._8_8_;
                                  pfVar21 = pfVar22;
                                  pfVar19 = pfVar26 + (uVar31 & 0x3fffffc0);
                                } while (pfVar22 != pfVar26 + (uVar31 & 0x3fffffc0));
                              }
                            }
joined_r0x00486e5c:
                            for (; pfVar19 != pfVar9; pfVar19 = pfVar19 + 1) {
                              puVar2 = *pauVar28;
                              pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                              *pfVar19 = fVar36 * *(float *)puVar2;
                            }
                          }
                          iVar23 = puVar27[2] - uVar31;
                        }
                        FUN_0057a3f4(pfVar9,iVar23 << 2);
                        FUN_004935c4(*puVar27,pfVar26,pfVar26,0);
                      }
                      uVar31 = puVar27[1];
                      iVar33 = iVar33 + 1;
                      pfVar26 = pfVar26 + puVar27[2];
                      uVar14 = uVar31 + uVar6;
                      uVar32 = uVar6;
                    } while (iVar33 != iVar25);
                  }
                  local_54 = local_54 + 1;
                  if (local_54 == uVar12) break;
                  uVar14 = *puVar1;
                } while( true );
              }
            }
            else if (uVar14 != 0) {
              (*SUB_006869a4)(*(undefined4 *)(uVar14 - 4));
              puVar5[iVar30 * 4 + 5] = 0;
              *puVar1 = 0;
            }
            puVar5 = (undefined4 *)puVar5[1];
            local_7c = uVar17;
          } while (puVar5 != (undefined4 *)0x0);
        }
        else {
LAB_0048748e:
          puVar5 = puVar27 + 10;
          do {
            iVar4 = puVar5[iVar30 * 4 + 2];
            if (iVar4 != 0) {
              (*SUB_006869a4)(*(undefined4 *)(iVar4 + -4));
              puVar5[iVar30 * 4 + 2] = 0;
              puVar5[iVar30 * 4 + 5] = 0;
            }
            puVar5 = (undefined4 *)puVar5[1];
          } while (puVar5 != (undefined4 *)0x0);
        }
        piVar10 = puVar27 + 0x2b;
        puVar27[0x29] = (float)param_5[5] * *(float *)(param_2 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          bVar34 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar34);
        *piVar10 = *piVar10 + 1;
        DataMemoryBarrier(0x1b);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != iVar13);
  }
  return;
}


// ==== 00487504  FUN_00487504  size=1820

void FUN_00487504(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  uint uVar5;
  int extraout_r1_00;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint in_fpscr;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  
  if (*(uint *)(param_2 + 0x38) < param_4) {
    FUN_00492e74(param_1,param_2,param_4);
  }
  iVar6 = *(int *)(param_3 + 0x18);
  if (iVar6 == *(int *)(param_2 + 0x30)) {
    iVar12 = *(int *)(*(int *)(param_3 + 0x14) + iVar6 * 4 + -4);
    iVar7 = *(int *)(iVar12 + 4);
    iVar19 = *(int *)(iVar12 + 8);
    iVar20 = *(int *)(iVar12 + 0xc);
    iVar22 = *(int *)(iVar12 + 0x10);
    iVar17 = iVar7 * iVar22;
    FUN_0057a3fc(param_4 - iVar20,iVar17);
    iVar6 = (param_4 - iVar20) - extraout_r1;
    if (extraout_r1 != 0) {
      iVar6 = iVar7 * iVar22 + iVar6;
    }
    iVar6 = FUN_00579998(iVar6,iVar17);
    piVar8 = *(int **)(iVar12 + 0x70);
    iVar7 = *(int *)(iVar12 + 0x74);
    if (iVar6 != iVar7) {
      iVar19 = iVar19 * iVar22;
      iVar20 = 0;
      iVar22 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar25 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar27 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar21 = 0;
      piVar9 = piVar8;
      do {
        piVar8 = (int *)(*DAT_006869a0)(0x48);
        piVar8[0x11] = 0;
        *piVar8 = (int)piVar9;
        piVar8[1] = iVar20;
        piVar8[2] = iVar22;
        piVar8[3] = iVar25;
        piVar8[4] = iVar27;
        piVar8[5] = iVar20;
        piVar8[6] = iVar22;
        piVar8[7] = iVar25;
        piVar8[8] = iVar27;
        piVar8[9] = iVar20;
        piVar8[10] = iVar22;
        piVar8[0xb] = iVar25;
        piVar8[0xc] = iVar27;
        piVar8[0xd] = iVar20;
        piVar8[0xe] = iVar22;
        piVar8[0xf] = iVar25;
        piVar8[0x10] = iVar27;
        piVar9[1] = (int)piVar8;
        iVar10 = *(int *)(param_3 + 0x10);
        if ((piVar8[2] != 0) &&
           (uVar14 = iVar10 * iVar19, (uint)piVar8[5] <= uVar14 && uVar14 - piVar8[5] != 0)) {
          (*SUB_006869a4)(*(undefined4 *)(piVar8[2] + -4));
          iVar1 = (*DAT_006869a0)(uVar14 * 4 + 0x103);
          uVar5 = iVar1 + 0x103U & 0xffffff00;
          *(int *)(uVar5 - 4) = iVar1;
          piVar8[2] = uVar5;
          piVar8[5] = uVar14;
        }
        piVar8[3] = iVar10;
        piVar8[4] = iVar19;
        iVar10 = *(int *)(param_3 + 0x10);
        if ((piVar8[6] != 0) &&
           (uVar14 = iVar10 * iVar19, (uint)piVar8[9] <= uVar14 && uVar14 - piVar8[9] != 0)) {
          (*SUB_006869a4)(*(undefined4 *)(piVar8[6] + -4));
          iVar1 = (*DAT_006869a0)(uVar14 * 4 + 0x103);
          uVar5 = iVar1 + 0x103U & 0xffffff00;
          *(int *)(uVar5 - 4) = iVar1;
          piVar8[6] = uVar5;
          piVar8[9] = uVar14;
        }
        piVar8[7] = iVar10;
        piVar8[8] = iVar19;
        iVar10 = *(int *)(param_3 + 0x10);
        if ((piVar8[10] != 0) &&
           (uVar14 = iVar10 * iVar19, (uint)piVar8[0xd] <= uVar14 && uVar14 - piVar8[0xd] != 0)) {
          (*SUB_006869a4)(*(undefined4 *)(piVar8[10] + -4));
          iVar1 = (*DAT_006869a0)(uVar14 * 4 + 0x103);
          uVar5 = iVar1 + 0x103U & 0xffffff00;
          *(int *)(uVar5 - 4) = iVar1;
          piVar8[10] = uVar5;
          piVar8[0xd] = uVar14;
        }
        piVar8[0xb] = iVar10;
        piVar8[0xc] = iVar19;
        iVar10 = *(int *)(param_3 + 4);
        uVar14 = piVar8[0xe];
        uVar5 = iVar10 * iVar19;
        if ((uint)piVar8[0x11] <= uVar5 && uVar5 - piVar8[0x11] != 0) {
          if (uVar14 != 0) {
            (*SUB_006869a4)(*(undefined4 *)(uVar14 - 4));
          }
          iVar1 = (*DAT_006869a0)(uVar5 * 4 + 0x103);
          uVar14 = iVar1 + 0x103U & 0xffffff00;
          *(int *)(uVar14 - 4) = iVar1;
          piVar8[0xe] = uVar14;
          piVar8[0x11] = uVar5;
        }
        piVar8[0xf] = iVar10;
        piVar8[0x10] = iVar19;
        if (uVar14 != 0) {
          FUN_0057a3f4(uVar14,iVar19 * 4 * iVar10);
        }
        iVar21 = iVar21 + 1;
        piVar9 = piVar8;
      } while (iVar21 != iVar6 - iVar7);
      iVar20 = *(int *)(iVar12 + 0xc);
    }
    *(int **)(iVar12 + 0x70) = piVar8;
    *(int *)(iVar12 + 0x74) = iVar6;
    *(int *)(param_3 + 0x4c) = iVar6 * iVar17 + iVar20;
    return;
  }
  uVar14 = 0;
  if (param_4 != 0) {
    uVar5 = 0;
    uVar24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar26 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      puVar15 = *(uint **)(*(int *)(param_2 + 0x2c) + iVar6 * 4);
      puVar2 = (uint *)(*DAT_006869a0)(0xb4);
      uVar14 = *puVar15;
      *(undefined2 *)(puVar2 + 0x2c) = 0x101;
      puVar2[0x1d] = 1;
      puVar3 = puVar2 + 10;
      puVar2[9] = 1;
      *puVar2 = 0;
      puVar2[1] = uVar14;
      puVar2[0x26] = uVar5;
      puVar2[0x27] = uVar24;
      puVar2[0x28] = uVar26;
      puVar2[0x29] = uVar28;
      uVar23 = VectorUnsignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
      puVar2[0x22] = uVar5;
      puVar2[0x23] = uVar24;
      puVar2[0x24] = uVar26;
      puVar2[0x25] = uVar28;
      puVar2[0x19] = uVar5;
      puVar2[0x1a] = uVar24;
      puVar2[0x1b] = uVar26;
      puVar2[0x1c] = uVar28;
      puVar2[0x16] = uVar5;
      puVar2[0x17] = uVar24;
      puVar2[0x18] = uVar26;
      puVar2[0x19] = uVar28;
      puVar2[0x12] = uVar5;
      puVar2[0x13] = uVar24;
      puVar2[0x14] = uVar26;
      puVar2[0x15] = uVar28;
      puVar2[0xe] = uVar5;
      puVar2[0xf] = uVar24;
      puVar2[0x10] = uVar26;
      puVar2[0x11] = uVar28;
      puVar2[0x2b] = 0;
      puVar2[0x1e] = uVar5;
      puVar2[0x1f] = uVar24;
      puVar2[0x20] = uVar26;
      puVar2[0x21] = uVar28;
      *puVar3 = uVar5;
      puVar2[0xb] = uVar24;
      puVar2[0xc] = uVar26;
      puVar2[0xd] = uVar28;
      puVar2[3] = uVar5;
      puVar2[4] = uVar24;
      puVar2[5] = uVar26;
      puVar2[6] = uVar28;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[2] = uVar14 << 1;
      puVar2[0x2a] = uVar23;
      iVar7 = *(int *)(param_3 + 0x18);
      if (iVar7 == *(int *)(param_3 + 0x1c)) {
        iVar12 = iVar7 << 1;
        if (iVar7 == 0) {
          iVar12 = 8;
        }
        FUN_003dc55c((int *)(param_3 + 0x14),iVar12);
        iVar7 = *(int *)(param_3 + 0x18);
      }
      *(uint **)(*(int *)(param_3 + 0x14) + iVar7 * 4) = puVar2;
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
      *puVar2 = puVar15[6];
      uVar18 = puVar15[5];
      puVar2[3] = uVar18;
      uVar11 = puVar15[4];
      puVar2[4] = uVar11;
      uVar13 = *puVar15;
      uVar16 = puVar15[4] * *(int *)**(undefined4 **)(param_2 + 0x2c);
      uVar14 = FUN_00579998(uVar16,uVar13);
      uVar23 = puVar2[2];
      if (uVar16 < uVar13) {
        uVar14 = 1;
      }
      puVar2[6] = uVar14;
      iVar7 = puVar2[1] * uVar11;
      if (*(int *)(param_3 + 0x18) == *(int *)(param_2 + 0x30)) {
        iVar12 = param_4 - uVar18;
        FUN_0057a3fc(iVar12,iVar7);
        iVar12 = iVar12 - extraout_r1_00;
        if (extraout_r1_00 != 0) {
          iVar12 = iVar12 + iVar7;
        }
        uVar14 = FUN_00579998(iVar12,iVar7);
      }
      else {
        uVar14 = 1;
      }
      uVar23 = uVar23 * uVar11;
      uVar11 = *(uint *)(param_3 + 0x10);
      if ((puVar2[0xc] != 0) &&
         (uVar13 = uVar11 * uVar23, puVar2[0xf] <= uVar13 && uVar13 - puVar2[0xf] != 0)) {
        (*SUB_006869a4)(*(undefined4 *)(puVar2[0xc] - 4));
        iVar12 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
        uVar16 = iVar12 + 0x103U & 0xffffff00;
        *(int *)(uVar16 - 4) = iVar12;
        puVar2[0xc] = uVar16;
        puVar2[0xf] = uVar13;
      }
      puVar2[0xd] = uVar11;
      puVar2[0xe] = uVar23;
      uVar11 = *(uint *)(param_3 + 0x10);
      if ((puVar2[0x10] != 0) &&
         (uVar13 = uVar11 * uVar23, puVar2[0x13] <= uVar13 && uVar13 - puVar2[0x13] != 0)) {
        (*SUB_006869a4)(*(undefined4 *)(puVar2[0x10] - 4));
        iVar12 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
        uVar16 = iVar12 + 0x103U & 0xffffff00;
        *(int *)(uVar16 - 4) = iVar12;
        puVar2[0x10] = uVar16;
        puVar2[0x13] = uVar13;
      }
      puVar2[0x11] = uVar11;
      puVar2[0x12] = uVar23;
      uVar11 = *(uint *)(param_3 + 0x10);
      if ((puVar2[0x14] != 0) &&
         (uVar13 = uVar11 * uVar23, puVar2[0x17] <= uVar13 && uVar13 - puVar2[0x17] != 0)) {
        (*SUB_006869a4)(*(undefined4 *)(puVar2[0x14] - 4));
        iVar12 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
        uVar16 = iVar12 + 0x103U & 0xffffff00;
        *(int *)(uVar16 - 4) = iVar12;
        puVar2[0x14] = uVar16;
        puVar2[0x17] = uVar13;
      }
      puVar2[0x15] = uVar11;
      puVar2[0x16] = uVar23;
      uVar16 = *(uint *)(param_3 + 4);
      uVar11 = puVar2[0x18];
      uVar13 = uVar16 * uVar23;
      if (puVar2[0x1b] <= uVar13 && uVar13 - puVar2[0x1b] != 0) {
        if (uVar11 != 0) {
          (*SUB_006869a4)(*(undefined4 *)(uVar11 - 4));
        }
        iVar12 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
        uVar11 = iVar12 + 0x103U & 0xffffff00;
        *(int *)(uVar11 - 4) = iVar12;
        puVar2[0x18] = uVar11;
        puVar2[0x1b] = uVar13;
      }
      puVar2[0x19] = uVar16;
      puVar2[0x1a] = uVar23;
      if (uVar11 != 0) {
        FUN_0057a3f4(uVar11,uVar13 * 4);
      }
      if (1 < uVar14) {
        iVar12 = uVar14 - 1;
        puVar15 = puVar3;
        do {
          puVar3 = (uint *)(*DAT_006869a0)(0x48);
          puVar3[0x11] = 0;
          *puVar3 = (uint)puVar15;
          puVar3[1] = uVar5;
          puVar3[2] = uVar24;
          puVar3[3] = uVar26;
          puVar3[4] = uVar28;
          puVar3[5] = uVar5;
          puVar3[6] = uVar24;
          puVar3[7] = uVar26;
          puVar3[8] = uVar28;
          puVar3[9] = uVar5;
          puVar3[10] = uVar24;
          puVar3[0xb] = uVar26;
          puVar3[0xc] = uVar28;
          puVar3[0xd] = uVar5;
          puVar3[0xe] = uVar24;
          puVar3[0xf] = uVar26;
          puVar3[0x10] = uVar28;
          puVar15[1] = (uint)puVar3;
          uVar11 = *(uint *)(param_3 + 0x10);
          if ((puVar3[2] != 0) &&
             (uVar13 = uVar11 * uVar23, puVar3[5] <= uVar13 && uVar13 - puVar3[5] != 0)) {
            (*SUB_006869a4)(*(undefined4 *)(puVar3[2] - 4));
            iVar19 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
            uVar16 = iVar19 + 0x103U & 0xffffff00;
            *(int *)(uVar16 - 4) = iVar19;
            puVar3[2] = uVar16;
            puVar3[5] = uVar13;
          }
          puVar3[3] = uVar11;
          puVar3[4] = uVar23;
          uVar11 = *(uint *)(param_3 + 0x10);
          if ((puVar3[6] != 0) &&
             (uVar13 = uVar11 * uVar23, puVar3[9] <= uVar13 && uVar13 - puVar3[9] != 0)) {
            (*SUB_006869a4)(*(undefined4 *)(puVar3[6] - 4));
            iVar19 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
            uVar16 = iVar19 + 0x103U & 0xffffff00;
            *(int *)(uVar16 - 4) = iVar19;
            puVar3[6] = uVar16;
            puVar3[9] = uVar13;
          }
          puVar3[7] = uVar11;
          puVar3[8] = uVar23;
          uVar11 = *(uint *)(param_3 + 0x10);
          if ((puVar3[10] != 0) &&
             (uVar13 = uVar11 * uVar23, puVar3[0xd] <= uVar13 && uVar13 - puVar3[0xd] != 0)) {
            (*SUB_006869a4)(*(undefined4 *)(puVar3[10] - 4));
            iVar19 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
            uVar16 = iVar19 + 0x103U & 0xffffff00;
            *(int *)(uVar16 - 4) = iVar19;
            puVar3[10] = uVar16;
            puVar3[0xd] = uVar13;
          }
          puVar3[0xb] = uVar11;
          puVar3[0xc] = uVar23;
          uVar13 = *(uint *)(param_3 + 4);
          uVar11 = puVar3[0xe];
          uVar16 = uVar13 * uVar23;
          if (puVar3[0x11] <= uVar16 && uVar16 - puVar3[0x11] != 0) {
            if (uVar11 != 0) {
              (*SUB_006869a4)(*(undefined4 *)(uVar11 - 4));
            }
            iVar19 = (*DAT_006869a0)(uVar16 * 4 + 0x103);
            uVar11 = iVar19 + 0x103U & 0xffffff00;
            *(int *)(uVar11 - 4) = iVar19;
            puVar3[0xe] = uVar11;
            puVar3[0x11] = uVar16;
          }
          puVar3[0xf] = uVar13;
          puVar3[0x10] = uVar23;
          if (uVar11 != 0) {
            FUN_0057a3f4(uVar11,uVar13 * uVar23 * 4);
          }
          iVar12 = iVar12 + -1;
          puVar15 = puVar3;
        } while (iVar12 != 0);
      }
      puVar2[0x1c] = (uint)puVar3;
      puVar2[0x1d] = uVar14;
      uVar11 = puVar2[2];
      uVar16 = *(uint *)(param_3 + 0xc);
      uVar13 = uVar11 * uVar16;
      uVar23 = uVar11;
      if (puVar2[0x21] <= uVar13 && uVar13 - puVar2[0x21] != 0) {
        uVar23 = puVar2[0x1e];
        if (uVar23 != 0) {
          (*SUB_006869a4)(*(undefined4 *)(uVar23 - 4));
        }
        iVar12 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
        uVar18 = iVar12 + 0x103U & 0xffffff00;
        *(int *)(uVar18 - 4) = iVar12;
        uVar23 = puVar2[2];
        puVar2[0x1e] = uVar18;
        puVar2[0x21] = uVar13;
      }
      puVar2[0x1f] = uVar16;
      puVar2[0x20] = uVar11;
      uVar11 = *(uint *)(param_3 + 0xc);
      uVar13 = uVar23 * uVar11;
      if (puVar2[0x25] <= uVar13 && uVar13 - puVar2[0x25] != 0) {
        if (puVar2[0x22] != 0) {
          (*SUB_006869a4)(*(undefined4 *)(puVar2[0x22] - 4));
        }
        iVar12 = (*DAT_006869a0)(uVar13 * 4 + 0x103);
        uVar16 = iVar12 + 0x103U & 0xffffff00;
        *(int *)(uVar16 - 4) = iVar12;
        puVar2[0x22] = uVar16;
        puVar2[0x25] = uVar13;
      }
      puVar2[0x23] = uVar11;
      puVar2[0x24] = uVar23;
      uVar14 = uVar14 * iVar7 + puVar2[3];
      iVar6 = iVar6 + 1;
    } while (uVar14 < param_4);
    iVar6 = *(int *)(param_3 + 0x18);
  }
  *(uint *)(param_3 + 0x4c) = uVar14;
  if (iVar6 != 0) {
    iVar6 = (*(int **)(param_3 + 0x14))[iVar6 + -1];
    iVar7 = *(int *)(iVar6 + 0xc) + *(int *)(**(int **)(param_3 + 0x14) + 4) * 2;
    iVar6 = iVar7 + *(int *)(iVar6 + 4);
    if (iVar6 != *(int *)(param_3 + 0x48)) {
      uVar4 = FUN_0049310c(iVar7,param_3 + 0x20,*(undefined4 *)(param_3 + 0x40),
                           *(int *)(param_3 + 0x48),iVar6);
      *(undefined4 *)(param_3 + 0x40) = 0;
      FUN_004931c4(uVar4,param_3 + 0x30,*(undefined4 *)(param_3 + 0x44),
                   *(undefined4 *)(param_3 + 0x48),iVar6);
      *(undefined4 *)(param_3 + 0x44) = 0;
      *(int *)(param_3 + 0x48) = iVar6;
    }
  }
  return;
}


// ==== 00487c2c  FUN_00487c2c  size=194

float FUN_00487c2c(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  uint uVar5;
  
  fVar4 = 0.0;
  if (param_2 < (uint)(param_1[1] << 1)) {
    iVar1 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
    if (*(char *)(iVar1 + (param_2 & 1) + 0x78) != '\0') {
      iVar1 = iVar1 + (param_2 & 1) * 0x3c;
      if (*(int *)(iVar1 + 0x30) != 0) {
        fVar4 = (float)VectorUnsignedToFloat
                                 (*(undefined4 *)**(undefined4 **)(iVar1 + 0x2c),
                                  (byte)(in_fpscr >> 0x16) & 3);
        return (fVar4 + fVar4) / *(float *)(iVar1 + 4);
      }
      fVar4 = *(float *)(iVar1 + 8) * 0.5 * *(float *)(iVar1 + 4);
      uVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
      uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
      uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
      if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
        uVar2 = 1;
        do {
          uVar3 = uVar2;
          uVar2 = uVar3 << 1;
        } while (uVar3 < uVar5);
        uVar5 = uVar3 >> 1;
      }
      if (uVar5 < 0x11) {
        uVar5 = 0x10;
      }
      fVar4 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (fVar4 + fVar4) / *(float *)(iVar1 + 4);
    }
  }
  return fVar4;
}


// ==== 00487cf4  FUN_00487cf4  size=140

float FUN_00487cf4(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  uint uVar6;
  
  fVar4 = 0.0;
  if (param_2 < (uint)(param_1[1] << 1)) {
    iVar1 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
    if (*(char *)(iVar1 + (param_2 & 1) + 0x78) != '\0') {
      iVar1 = iVar1 + (param_2 & 1) * 0x3c;
      fVar5 = *(float *)(iVar1 + 4);
      fVar4 = *(float *)(iVar1 + 0xc) * fVar5;
      uVar6 = (uint)(0.0 < fVar4) * (int)fVar4;
      uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
      uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
      if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
        uVar2 = 1;
        do {
          uVar3 = uVar2;
          uVar2 = uVar3 << 1;
        } while (uVar3 < uVar6);
        uVar6 = uVar3 >> 1;
      }
      fVar4 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = fVar4 / fVar5;
    }
  }
  return fVar4;
}


// ==== 00487d84  FUN_00487d84  size=152

undefined4 FUN_00487d84(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < (uint)(param_1[1] << 1)) {
    iVar1 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
    if ((*(char *)(iVar1 + (param_2 & 1) + 0x78) != '\0') &&
       (iVar1 = iVar1 + (param_2 & 1) * 0x3c, param_3 < (uint)(*(int *)(iVar1 + 0x14) << 4))) {
      iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + (param_3 >> 2 & 0xfffffffc));
      if (*(char *)(iVar1 + (param_3 & 0xf) + 0x500) != '\0') {
        iVar1 = iVar1 + (param_3 & 0xf) * 0x50;
        iVar2 = *(int *)(iVar1 + 0x18);
        if (iVar2 != 0) {
          iVar3 = 0;
          do {
            iVar4 = *(int *)(*(int *)(iVar1 + 0x14) + iVar3 * 4) + 0x28;
            do {
              if (*(int *)(iVar4 + 0x38) != 0) {
                FUN_0057a3f4(*(int *)(iVar4 + 0x38),
                             *(int *)(iVar4 + 0x40) * *(int *)(iVar4 + 0x3c) * 4);
              }
              iVar4 = *(int *)(iVar4 + 4);
            } while (iVar4 != 0);
            iVar3 = iVar3 + 1;
          } while (iVar3 != iVar2);
        }
        return 1;
      }
    }
  }
  return 0;
}


// ==== 00487e1c  FUN_00487e1c  size=86

undefined4 FUN_00487e1c(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < (uint)(param_1[1] << 1)) {
    uVar1 = 0;
    if (param_3 != 0) {
      iVar2 = *(int *)(*param_1 + (param_2 & 0x7ffffffe) * 2);
      if (*(char *)(iVar2 + (param_2 & 1) + 0x78) != '\0') {
        FUN_00487e74(param_1,iVar2 + (param_2 & 1) * 0x3c,param_3,param_4,param_5);
        uVar1 = 1;
      }
    }
    return uVar1;
  }
  return 0;
}


// ==== 00487e74  FUN_00487e74  size=952

void FUN_00487e74(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  void *__src;
  int *piVar9;
  int *unaff_r5;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  
  if (param_4 != 0) {
    iVar10 = 0;
    do {
      uVar6 = *(uint *)(param_3 + iVar10 * 0x10);
      if (uVar6 < (uint)(*(int *)(param_2 + 0x14) << 4)) {
        uVar2 = uVar6 & 0xf;
        iVar1 = *(int *)(*(int *)(param_2 + 0x10) + (uVar6 >> 2 & 0xfffffffc));
        bVar15 = *(char *)(iVar1 + uVar2 + 0x500) != '\0';
        iVar4 = 0;
        if (bVar15) {
          iVar4 = param_3 + iVar10 * 0x10;
          uVar6 = *(uint *)(iVar4 + 4);
        }
        if (!bVar15 || uVar6 == 0) goto LAB_00487ec8;
        unaff_r5 = (int *)(iVar4 + 8);
        puVar7 = (uint *)*unaff_r5;
        if (puVar7 == (uint *)0x0) goto LAB_00487ec8;
        iVar1 = iVar1 + uVar2 * 0x50;
        *(int *)(iVar4 + 0xc) = iVar1;
        uVar6 = *(uint *)(iVar1 + 0xc);
        uVar2 = uVar6 * param_5;
        if (puVar7[3] <= uVar2 && uVar2 - puVar7[3] != 0) {
          if (*puVar7 != 0) {
            (*SUB_006869a4)(*(undefined4 *)(*puVar7 - 4));
          }
          iVar4 = (*DAT_006869a0)(uVar2 * 4 + 0x103);
          uVar11 = iVar4 + 0x103U & 0xffffff00;
          *(int *)(uVar11 - 4) = iVar4;
          *puVar7 = uVar11;
          puVar7[3] = uVar2;
        }
        puVar7[1] = uVar6;
        puVar7[2] = param_5;
        if (*(int *)(iVar1 + 0x4c) == 0) {
          puVar8 = (undefined4 *)*unaff_r5;
          unaff_r5 = (int *)*puVar8;
          if ((unaff_r5 != (int *)0x0) && (iVar4 = puVar8[2] * *(uint *)(iVar1 + 0xc), iVar4 != 0))
          {
            piVar5 = unaff_r5 + iVar4;
            do {
              FUN_0057a3f4(unaff_r5,param_5 << 2);
              unaff_r5 = unaff_r5 + puVar8[2];
            } while (unaff_r5 != piVar5);
          }
        }
      }
      else {
LAB_00487ec8:
        *(undefined4 *)(param_3 + iVar10 * 0x10 + 0xc) = 0;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != param_4);
  }
  if (*(int *)(param_2 + 0x38) != 0 && param_5 != 0) {
    uVar6 = 0;
    do {
      uVar2 = *(int *)**(int **)(param_2 + 0x2c) - ((int *)**(int **)(param_2 + 0x2c))[1];
      if (param_5 - uVar6 < uVar2) {
        uVar2 = param_5 - uVar6;
      }
      if (param_4 != 0 && uVar2 != 0) {
        iVar10 = 0;
        do {
          iVar4 = param_3 + iVar10 * 0x10;
          iVar1 = *(int *)(iVar4 + 0xc);
          if (iVar1 != 0) {
            unaff_r5 = *(int **)(iVar1 + 0x48);
          }
          if (iVar1 != 0 && unaff_r5 != (int *)0x0) {
            iVar13 = *(int *)(iVar1 + 4);
            iVar12 = *(int *)(iVar1 + 0x40);
            uVar11 = uVar2;
            if (iVar13 == 0) {
              do {
                uVar14 = (int)unaff_r5 - iVar12;
                if (uVar11 < (uint)((int)unaff_r5 - iVar12)) {
                  uVar14 = uVar11;
                }
                FUN_0057a3fc(uVar14 + iVar12,unaff_r5);
                uVar11 = uVar11 - uVar14;
                iVar4 = extraout_r1_02;
                iVar12 = extraout_r1_02;
              } while (uVar11 != 0);
            }
            else {
              piVar5 = *(int **)(iVar4 + 4);
              uVar11 = uVar6;
              uVar14 = uVar2;
              do {
                uVar3 = (int)unaff_r5 - iVar12;
                if (uVar14 < (uint)((int)unaff_r5 - iVar12)) {
                  uVar3 = uVar14;
                }
                iVar4 = 0;
                do {
                  memcpy((void *)(*(int *)(iVar1 + 0x20) + iVar12 * 4 +
                                 *(int *)(iVar1 + 0x28) * iVar4 * 4),
                         (void *)(*piVar5 + uVar11 * 4 + piVar5[2] * iVar4 * 4),uVar3 << 2);
                  iVar4 = iVar4 + 1;
                } while (iVar13 != iVar4);
                unaff_r5 = *(int **)(iVar1 + 0x48);
                FUN_0057a3fc(uVar3 + iVar12,unaff_r5);
                uVar11 = uVar11 + uVar3;
                uVar14 = uVar14 - uVar3;
                iVar12 = extraout_r1_01;
                iVar4 = extraout_r1_01;
              } while (uVar14 != 0);
            }
            *(int *)(iVar1 + 0x40) = iVar4;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != param_4);
      }
      unaff_r5 = *(int **)(param_2 + 0x30);
      if (unaff_r5 != (int *)0x0) {
        piVar5 = (int *)0x0;
        iVar10 = 0;
        do {
          puVar7 = *(uint **)(*(int *)(param_2 + 0x2c) + (int)piVar5 * 4);
          piVar5 = (int *)((int)piVar5 + 1);
          uVar11 = puVar7[1];
          puVar7[1] = uVar11 + uVar2;
          if (*puVar7 <= uVar11 + uVar2) {
            iVar10 = iVar10 + 1;
          }
        } while (unaff_r5 != piVar5);
        if (iVar10 != 0) {
          if (*(int *)(param_1 + 0x80) == 0) {
            FUN_00488234(param_1,param_2,param_3,param_4,iVar10);
          }
          else {
            FUN_00488e34(param_1,param_2,param_3,param_4,iVar10);
          }
        }
      }
      if (param_4 != 0) {
        if (uVar2 == 0) {
          iVar10 = 0;
          do {
            iVar1 = param_3 + iVar10 * 0x10;
            iVar4 = *(int *)(iVar1 + 0xc);
            if ((iVar4 != 0) && (*(int *)(iVar4 + 0x48) == 0)) {
              unaff_r5 = *(int **)(iVar1 + 8);
              iVar1 = *unaff_r5;
              if ((iVar1 != 0) && (iVar4 = unaff_r5[2] * *(int *)(iVar4 + 0xc), iVar4 != 0)) {
                iVar4 = iVar1 + iVar4 * 4;
                do {
                  FUN_0057a3f4(iVar1 + uVar6 * 4,0);
                  iVar1 = iVar1 + unaff_r5[2] * 4;
                } while (iVar1 != iVar4);
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 != param_4);
        }
        else {
          iVar10 = 0;
          do {
            iVar4 = param_3 + iVar10 * 0x10;
            iVar1 = *(int *)(iVar4 + 0xc);
            if (iVar1 != 0) {
              unaff_r5 = *(int **)(iVar1 + 0x48);
              piVar5 = *(int **)(iVar4 + 8);
              if (unaff_r5 == (int *)0x0) {
                piVar9 = (int *)*piVar5;
                if ((piVar9 != (int *)0x0) &&
                   (iVar4 = piVar5[2] * *(int *)(iVar1 + 0xc), iVar4 != 0)) {
                  unaff_r5 = piVar9 + iVar4;
                  do {
                    FUN_0057a3f4(piVar9 + uVar6,uVar2 << 2);
                    piVar9 = piVar9 + piVar5[2];
                  } while (piVar9 != unaff_r5);
                }
              }
              else {
                iVar12 = *(int *)(iVar1 + 0xc);
                iVar4 = *(int *)(iVar1 + 0x44);
                uVar11 = uVar2;
                uVar14 = uVar6;
                if (iVar12 == 0) {
                  do {
                    uVar14 = (int)unaff_r5 - iVar4;
                    if (uVar11 < (uint)((int)unaff_r5 - iVar4)) {
                      uVar14 = uVar11;
                    }
                    FUN_0057a3fc(uVar14 + iVar4,unaff_r5);
                    uVar11 = uVar11 - uVar14;
                    iVar4 = extraout_r1_00;
                  } while (uVar11 != 0);
                }
                else {
                  do {
                    uVar3 = (int)unaff_r5 - iVar4;
                    if (uVar11 < (uint)((int)unaff_r5 - iVar4)) {
                      uVar3 = uVar11;
                    }
                    iVar13 = 0;
                    do {
                      __src = (void *)(*(int *)(iVar1 + 0x30) + iVar4 * 4 +
                                      *(int *)(iVar1 + 0x38) * iVar13 * 4);
                      memcpy((void *)(*piVar5 + uVar14 * 4 + piVar5[2] * iVar13 * 4),__src,
                             uVar3 << 2);
                      FUN_0057a3f4(__src,uVar3 << 2);
                      iVar13 = iVar13 + 1;
                    } while (iVar12 != iVar13);
                    unaff_r5 = *(int **)(iVar1 + 0x48);
                    FUN_0057a3fc(uVar3 + iVar4,unaff_r5);
                    uVar11 = uVar11 - uVar3;
                    iVar4 = extraout_r1;
                    uVar14 = uVar14 + uVar3;
                  } while (uVar11 != 0);
                }
                *(int *)(iVar1 + 0x44) = iVar4;
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 != param_4);
        }
      }
      uVar6 = uVar6 + uVar2;
    } while (uVar6 < param_5);
  }
  return;
}


// ==== 00488234  FUN_00488234  size=3064

/* WARNING: Type propagation algorithm not settling */

void FUN_00488234(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 (*unaff_r4) [16];
  undefined1 (*pauVar18) [16];
  uint uVar19;
  void *pvVar20;
  undefined1 (*pauVar21) [16];
  int *piVar22;
  int iVar23;
  void *__src;
  int iVar24;
  uint uVar25;
  int iVar26;
  void *pvVar27;
  undefined1 (*pauVar28) [16];
  uint uVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  int iVar32;
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  int local_58;
  int local_54;
  int local_50;
  
  cVar3 = DAT_006ec9df;
  if (param_4 != 0) {
    iVar4 = 0;
    do {
      iVar26 = *(int *)(param_3 + iVar4 * 0x10 + 0xc);
      if (iVar26 != 0) {
        uVar19 = *(uint *)(iVar26 + 0x18);
        if (param_5 < *(uint *)(iVar26 + 0x18)) {
          uVar19 = param_5;
        }
        if (uVar19 != 0) {
          uVar10 = 0;
          do {
            iVar32 = *(int *)(*(int *)(iVar26 + 0x14) + uVar10 * 4);
            if ((*(char *)(iVar32 + 0xb0) == '\0') &&
               (unaff_r4 = *(undefined1 (**) [16])(iVar26 + 0x48),
               unaff_r4 != (undefined1 (*) [16])0x0)) {
              iVar23 = *(int *)(iVar32 + 4);
              if (uVar10 == 0) {
                iVar8 = 0;
              }
              else {
                iVar8 = (int)unaff_r4 + (*(int *)(iVar32 + 0xc) - iVar23);
              }
              iVar15 = *(int *)(iVar26 + 0xc);
              FUN_0057a3fc(iVar8 + ((*(int *)**(undefined4 **)(param_2 + 0x2c) * 2 +
                                    *(int *)(iVar26 + 0x40)) - iVar23) + (int)unaff_r4,unaff_r4);
              if (iVar15 != 0) {
                local_54 = 0;
                local_58 = 0;
                local_50 = 0;
                while( true ) {
                  if (iVar23 != 0) {
                    iVar9 = *(int *)(iVar26 + 0x30);
                    iVar11 = *(int *)(iVar26 + 0x38);
                    iVar16 = *(int *)(iVar32 + 0x78);
                    iVar24 = *(int *)(iVar32 + 0x80);
                    pauVar21 = (undefined1 (*) [16])(iVar9 + iVar11 * local_50 * 4);
                    iVar8 = (int)unaff_r4 * 4;
                    pauVar33 = (undefined1 (*) [16])(iVar16 + iVar24 * local_50 * 4);
                    puVar1 = *pauVar33;
                    iVar31 = iVar11 * local_58 + iVar9 + (int)unaff_r4 * 4;
                    iVar6 = iVar24 * local_58 + iVar16 + iVar23 * 4;
                    pauVar5 = (undefined1 (*) [16])(*pauVar21 + extraout_r1 * 4);
                    iVar9 = (local_54 * iVar11 - iVar9) + (int)unaff_r4 * -4;
                    iVar11 = (local_54 * iVar24 - iVar16) + iVar23 * -4;
                    do {
                      pauVar30 = (undefined1 (*) [16])((int)(*pauVar21 + iVar8) - (int)pauVar5 >> 2)
                      ;
                      pauVar28 = (undefined1 (*) [16])
                                 ((int)(puVar1 + iVar23 * 4) - (int)pauVar33 >> 2);
                      if ((int)pauVar28 < (int)pauVar30) {
                        pauVar30 = pauVar28;
                      }
                      pauVar34 = (undefined1 (*) [16])(*pauVar5 + (int)pauVar30 * 4);
                      unaff_r4 = pauVar33;
                      if (cVar3 == '\0') {
                        pauVar13 = pauVar5;
                        if (((uint)pauVar30 & 0x3fffffc0) != 0) {
                          uVar17 = (uint)pauVar5 & 0xff;
                          if (uVar17 == ((uint)pauVar33 & 0xff)) {
                            if (uVar17 != 0) {
                              pauVar28 = (undefined1 (*) [16])((uint)(pauVar5 + 0x10) & 0xffffff00);
                            }
                            pauVar18 = pauVar33;
                            pauVar12 = pauVar5;
                            if (uVar17 != 0 && pauVar5 != pauVar28) {
                              do {
                                *(float *)*pauVar13 = *(float *)*pauVar13 + *(float *)*pauVar18;
                                puVar2 = *pauVar13;
                                pauVar13 = (undefined1 (*) [16])(puVar2 + 4);
                                unaff_r4 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar12 = pauVar28;
                              } while (pauVar28 != (undefined1 (*) [16])(puVar2 + 4));
                            }
                            while (pauVar13 = (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00),
                                  pauVar12 != (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00)) {
                              auVar36 = FloatVectorAdd(*pauVar12,*unaff_r4,2);
                              *(longlong *)pauVar12 = auVar36._0_8_;
                              *(longlong *)((int)pauVar12 + 8) = auVar36._8_8_;
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x10U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x10)
                                                       ,2);
                              auVar36 = *(undefined1 (*) [16])((int)pauVar12 + 0x20U);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x10U) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x10) + 8) =
                                   auVar35._8_8_;
                              auVar36 = FloatVectorAdd(auVar36,*(undefined1 (*) [16])
                                                                ((int)unaff_r4 + 0x20),2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x20U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x20) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x30U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x30)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x30U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x30) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x40U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x40)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x40U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x40) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x50U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x50)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x50U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x50) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x60U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x60)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x60U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x60) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x70U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x70)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x70U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x70) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x80U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x80)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x80U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x80) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0x90U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x90)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0x90U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0x90) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0xa0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xa0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0xa0U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0xa0) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0xb0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xb0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0xb0U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0xb0) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0xc0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xc0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0xc0U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0xc0) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0xd0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xd0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0xd0U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0xd0) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0xe0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xe0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0xe0U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0xe0) + 8) =
                                   auVar36._8_8_;
                              pauVar28 = (undefined1 (*) [16])((int)unaff_r4 + 0xf0);
                              unaff_r4 = (undefined1 (*) [16])((int)unaff_r4 + 0x100);
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar12 + 0xf0U)
                                                       ,*pauVar28,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar12 + 0xf0U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar12 + 0xf0) + 8) =
                                   auVar36._8_8_;
                              pauVar12 = (undefined1 (*) [16])((int)pauVar12 + 0x100);
                            }
                          }
                          else if (((uint)pauVar30 & 0x3fffffc0) != 0) {
                            pauVar28 = pauVar5;
                            do {
                              auVar36 = FloatVectorAdd(*pauVar28,*unaff_r4,2);
                              *(longlong *)*pauVar28 = auVar36._0_8_;
                              *(longlong *)(*pauVar28 + 8) = auVar36._8_8_;
                              auVar35 = FloatVectorAdd(pauVar28[1],unaff_r4[1],2);
                              auVar36 = pauVar28[2];
                              *(longlong *)pauVar28[1] = auVar35._0_8_;
                              *(longlong *)(pauVar28[1] + 8) = auVar35._8_8_;
                              auVar36 = FloatVectorAdd(auVar36,unaff_r4[2],2);
                              *(longlong *)pauVar28[2] = auVar36._0_8_;
                              *(longlong *)(pauVar28[2] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[3],unaff_r4[3],2);
                              *(longlong *)pauVar28[3] = auVar36._0_8_;
                              *(longlong *)(pauVar28[3] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[4],unaff_r4[4],2);
                              *(longlong *)pauVar28[4] = auVar36._0_8_;
                              *(longlong *)(pauVar28[4] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[5],unaff_r4[5],2);
                              *(longlong *)pauVar28[5] = auVar36._0_8_;
                              *(longlong *)(pauVar28[5] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[6],unaff_r4[6],2);
                              *(longlong *)pauVar28[6] = auVar36._0_8_;
                              *(longlong *)(pauVar28[6] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[7],unaff_r4[7],2);
                              *(longlong *)pauVar28[7] = auVar36._0_8_;
                              *(longlong *)(pauVar28[7] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[8],unaff_r4[8],2);
                              *(longlong *)pauVar28[8] = auVar36._0_8_;
                              *(longlong *)(pauVar28[8] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[9],unaff_r4[9],2);
                              *(longlong *)pauVar28[9] = auVar36._0_8_;
                              *(longlong *)(pauVar28[9] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[10],unaff_r4[10],2);
                              *(longlong *)pauVar28[10] = auVar36._0_8_;
                              *(longlong *)(pauVar28[10] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[0xb],unaff_r4[0xb],2);
                              *(longlong *)pauVar28[0xb] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xb] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[0xc],unaff_r4[0xc],2);
                              *(longlong *)pauVar28[0xc] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xc] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[0xd],unaff_r4[0xd],2);
                              *(longlong *)pauVar28[0xd] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xd] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[0xe],unaff_r4[0xe],2);
                              *(longlong *)pauVar28[0xe] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xe] + 8) = auVar36._8_8_;
                              pauVar13 = unaff_r4 + 0xf;
                              unaff_r4 = unaff_r4 + 0x10;
                              pauVar12 = pauVar28 + 0x10;
                              auVar36 = FloatVectorAdd(pauVar28[0xf],*pauVar13,2);
                              *(longlong *)pauVar28[0xf] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xf] + 8) = auVar36._8_8_;
                              pauVar28 = pauVar12;
                              pauVar13 = (undefined1 (*) [16])
                                         (*pauVar5 + ((uint)pauVar30 & 0x3fffffc0) * 4);
                            } while (pauVar12 !=
                                     (undefined1 (*) [16])
                                     (*pauVar5 + ((uint)pauVar30 & 0x3fffffc0) * 4));
                          }
                        }
                        if (pauVar13 != pauVar34) {
                          uVar7 = iVar6 - (int)pauVar33;
                          uVar17 = iVar11 + (int)pauVar33;
                          if ((int)uVar17 <= (int)uVar7) {
                            uVar17 = uVar7;
                          }
                          uVar7 = uVar7 | (int)uVar7 >> 0x1f;
                          uVar25 = iVar31 - (int)pauVar5;
                          uVar29 = iVar9 + (int)pauVar5;
                          if ((int)uVar29 <= (int)uVar25) {
                            uVar29 = uVar25;
                          }
                          uVar25 = uVar25 | (int)uVar25 >> 0x1f;
                          if (0 < (int)uVar25) {
                            uVar25 = 1;
                          }
                          if (0 < (int)uVar7) {
                            uVar7 = 1;
                          }
                          iVar24 = (uVar17 >> 2) * uVar7;
                          iVar16 = (uVar29 >> 2) * uVar25;
                          if (iVar24 < iVar16) {
                            iVar16 = iVar24;
                          }
                          do {
                            puVar2 = *unaff_r4;
                            unaff_r4 = (undefined1 (*) [16])(*unaff_r4 + 4);
                            *(float *)*pauVar13 = *(float *)*pauVar13 + *(float *)puVar2;
                            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
                          } while ((undefined1 (*) [16])(*pauVar5 + iVar16 * 4) != pauVar13);
                        }
                      }
                      else {
                        pauVar13 = pauVar5;
                        if (((uint)pauVar30 & 0x3fffffc0) != 0) {
                          uVar17 = (uint)pauVar5 & 0xff;
                          if (uVar17 == ((uint)pauVar33 & 0xff)) {
                            if (uVar17 != 0) {
                              pauVar28 = (undefined1 (*) [16])((uint)(pauVar5 + 0x10) & 0xffffff00);
                            }
                            pauVar12 = pauVar5;
                            pauVar18 = pauVar33;
                            if (uVar17 != 0 && pauVar5 != pauVar28) {
                              do {
                                *(float *)*pauVar12 = *(float *)*pauVar12 + *(float *)*pauVar18;
                                puVar2 = *pauVar12;
                                pauVar12 = (undefined1 (*) [16])(puVar2 + 4);
                                unaff_r4 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar13 = pauVar28;
                              } while (pauVar28 != (undefined1 (*) [16])(puVar2 + 4));
                            }
                            pauVar28 = pauVar13;
                            while (pauVar28 != (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00)) {
                              auVar35 = FloatVectorAdd(*pauVar28,*unaff_r4,2);
                              auVar37 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x10U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x10)
                                                       ,2);
                              auVar36 = *(undefined1 (*) [16])((int)pauVar28 + 0x20);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x10U) =
                                   auVar37._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x10) + 8) =
                                   auVar37._8_8_;
                              *(longlong *)pauVar28 = auVar35._0_8_;
                              *(longlong *)((int)pauVar28 + 8) = auVar35._8_8_;
                              auVar35 = FloatVectorAdd(auVar36,*(undefined1 (*) [16])
                                                                ((int)unaff_r4 + 0x20),2);
                              auVar37 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x30U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x30)
                                                       ,2);
                              auVar36 = *(undefined1 (*) [16])((int)pauVar28 + 0x40);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x30U) =
                                   auVar37._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x30) + 8) =
                                   auVar37._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x20) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x20) + 8) =
                                   auVar35._8_8_;
                              auVar36 = FloatVectorAdd(auVar36,*(undefined1 (*) [16])
                                                                ((int)unaff_r4 + 0x40),2);
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x50U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x50)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x50U) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x50) + 8) =
                                   auVar35._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x40) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x40) + 8) =
                                   auVar36._8_8_;
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x60),
                                                       *(undefined1 (*) [16])((int)unaff_r4 + 0x60),
                                                       2);
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x70U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x70)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x70U) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x70) + 8) =
                                   auVar36._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x60) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x60) + 8) =
                                   auVar35._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x80),
                                                       *(undefined1 (*) [16])((int)unaff_r4 + 0x80),
                                                       2);
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0x90U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0x90)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x90U) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x90) + 8) =
                                   auVar35._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0x80) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0x80) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0xa0),
                                                       *(undefined1 (*) [16])((int)unaff_r4 + 0xa0),
                                                       2);
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0xb0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xb0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0xb0U) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0xb0) + 8) =
                                   auVar35._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0xa0) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0xa0) + 8) =
                                   auVar36._8_8_;
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0xc0),
                                                       *(undefined1 (*) [16])((int)unaff_r4 + 0xc0),
                                                       2);
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0xd0U)
                                                       ,*(undefined1 (*) [16])((int)unaff_r4 + 0xd0)
                                                       ,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0xd0U) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0xd0) + 8) =
                                   auVar35._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0xc0) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0xc0) + 8) =
                                   auVar36._8_8_;
                              pauVar13 = (undefined1 (*) [16])((int)unaff_r4 + 0xe0);
                              pauVar12 = (undefined1 (*) [16])((int)unaff_r4 + 0xf0);
                              unaff_r4 = (undefined1 (*) [16])((int)unaff_r4 + 0x100);
                              auVar36 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0xe0),
                                                       *pauVar13,2);
                              auVar35 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar28 + 0xf0U)
                                                       ,*pauVar12,2);
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0xf0U) =
                                   auVar35._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0xf0) + 8) =
                                   auVar35._8_8_;
                              *(longlong *)*(undefined1 (*) [16])((int)pauVar28 + 0xe0) =
                                   auVar36._0_8_;
                              *(longlong *)(*(undefined1 (*) [16])((int)pauVar28 + 0xe0) + 8) =
                                   auVar36._8_8_;
                              pauVar13 = (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00);
                              pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                            }
                          }
                          else if (((uint)pauVar30 & 0x3fffffc0) != 0) {
                            pauVar13 = (undefined1 (*) [16])
                                       (*pauVar5 + ((uint)pauVar30 & 0x3fffffc0) * 4);
                            pauVar28 = pauVar5;
                            do {
                              auVar35 = FloatVectorAdd(*pauVar28,*unaff_r4,2);
                              auVar37 = FloatVectorAdd(pauVar28[1],unaff_r4[1],2);
                              auVar36 = pauVar28[2];
                              *(longlong *)pauVar28[1] = auVar37._0_8_;
                              *(longlong *)(pauVar28[1] + 8) = auVar37._8_8_;
                              *(longlong *)*pauVar28 = auVar35._0_8_;
                              *(longlong *)(*pauVar28 + 8) = auVar35._8_8_;
                              auVar35 = FloatVectorAdd(auVar36,unaff_r4[2],2);
                              auVar37 = FloatVectorAdd(pauVar28[3],unaff_r4[3],2);
                              auVar36 = pauVar28[4];
                              *(longlong *)pauVar28[3] = auVar37._0_8_;
                              *(longlong *)(pauVar28[3] + 8) = auVar37._8_8_;
                              *(longlong *)pauVar28[2] = auVar35._0_8_;
                              *(longlong *)(pauVar28[2] + 8) = auVar35._8_8_;
                              auVar36 = FloatVectorAdd(auVar36,unaff_r4[4],2);
                              auVar35 = FloatVectorAdd(pauVar28[5],unaff_r4[5],2);
                              *(longlong *)pauVar28[5] = auVar35._0_8_;
                              *(longlong *)(pauVar28[5] + 8) = auVar35._8_8_;
                              *(longlong *)pauVar28[4] = auVar36._0_8_;
                              *(longlong *)(pauVar28[4] + 8) = auVar36._8_8_;
                              auVar35 = FloatVectorAdd(pauVar28[6],unaff_r4[6],2);
                              auVar36 = FloatVectorAdd(pauVar28[7],unaff_r4[7],2);
                              *(longlong *)pauVar28[7] = auVar36._0_8_;
                              *(longlong *)(pauVar28[7] + 8) = auVar36._8_8_;
                              *(longlong *)pauVar28[6] = auVar35._0_8_;
                              *(longlong *)(pauVar28[6] + 8) = auVar35._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[8],unaff_r4[8],2);
                              auVar35 = FloatVectorAdd(pauVar28[9],unaff_r4[9],2);
                              *(longlong *)pauVar28[9] = auVar35._0_8_;
                              *(longlong *)(pauVar28[9] + 8) = auVar35._8_8_;
                              *(longlong *)pauVar28[8] = auVar36._0_8_;
                              *(longlong *)(pauVar28[8] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[10],unaff_r4[10],2);
                              auVar35 = FloatVectorAdd(pauVar28[0xb],unaff_r4[0xb],2);
                              *(longlong *)pauVar28[0xb] = auVar35._0_8_;
                              *(longlong *)(pauVar28[0xb] + 8) = auVar35._8_8_;
                              *(longlong *)pauVar28[10] = auVar36._0_8_;
                              *(longlong *)(pauVar28[10] + 8) = auVar36._8_8_;
                              auVar36 = FloatVectorAdd(pauVar28[0xc],unaff_r4[0xc],2);
                              auVar35 = FloatVectorAdd(pauVar28[0xd],unaff_r4[0xd],2);
                              *(longlong *)pauVar28[0xd] = auVar35._0_8_;
                              *(longlong *)(pauVar28[0xd] + 8) = auVar35._8_8_;
                              *(longlong *)pauVar28[0xc] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xc] + 8) = auVar36._8_8_;
                              pauVar12 = unaff_r4 + 0xe;
                              pauVar18 = unaff_r4 + 0xf;
                              unaff_r4 = unaff_r4 + 0x10;
                              auVar36 = FloatVectorAdd(pauVar28[0xe],*pauVar12,2);
                              pauVar12 = pauVar28 + 0x10;
                              auVar35 = FloatVectorAdd(pauVar28[0xf],*pauVar18,2);
                              *(longlong *)pauVar28[0xf] = auVar35._0_8_;
                              *(longlong *)(pauVar28[0xf] + 8) = auVar35._8_8_;
                              *(longlong *)pauVar28[0xe] = auVar36._0_8_;
                              *(longlong *)(pauVar28[0xe] + 8) = auVar36._8_8_;
                              pauVar28 = pauVar12;
                            } while (pauVar12 != pauVar13);
                          }
                        }
                        if (pauVar13 != pauVar34) {
                          uVar7 = iVar6 - (int)pauVar33;
                          uVar17 = iVar11 + (int)pauVar33;
                          if ((int)uVar17 <= (int)uVar7) {
                            uVar17 = uVar7;
                          }
                          uVar7 = uVar7 | (int)uVar7 >> 0x1f;
                          uVar25 = iVar31 - (int)pauVar5;
                          uVar29 = iVar9 + (int)pauVar5;
                          if ((int)uVar29 <= (int)uVar25) {
                            uVar29 = uVar25;
                          }
                          uVar25 = uVar25 | (int)uVar25 >> 0x1f;
                          if (0 < (int)uVar25) {
                            uVar25 = 1;
                          }
                          if (0 < (int)uVar7) {
                            uVar7 = 1;
                          }
                          iVar16 = (uVar29 >> 2) * uVar25;
                          iVar24 = (uVar17 >> 2) * uVar7;
                          if (iVar24 < iVar16) {
                            iVar16 = iVar24;
                          }
                          do {
                            puVar2 = *unaff_r4;
                            unaff_r4 = (undefined1 (*) [16])(*unaff_r4 + 4);
                            *(float *)*pauVar13 = *(float *)*pauVar13 + *(float *)puVar2;
                            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
                          } while ((undefined1 (*) [16])(*pauVar5 + iVar16 * 4) != pauVar13);
                        }
                      }
                      pauVar5 = pauVar34;
                      if (pauVar34 == (undefined1 (*) [16])(*pauVar21 + iVar8)) {
                        pauVar5 = pauVar21;
                      }
                      pauVar33 = (undefined1 (*) [16])(*pauVar33 + (int)pauVar30 * 4);
                    } while (pauVar33 != (undefined1 (*) [16])(puVar1 + iVar23 * 4));
                  }
                  local_50 = local_50 + 1;
                  if (local_50 == iVar15) break;
                  local_54 = local_54 + -4;
                  unaff_r4 = *(undefined1 (**) [16])(iVar26 + 0x48);
                  iVar23 = *(int *)(iVar32 + 4);
                  local_58 = local_58 + 4;
                }
                iVar32 = *(int *)(*(int *)(iVar26 + 0x14) + uVar10 * 4);
              }
            }
            iVar15 = *(int *)(iVar32 + 8);
            iVar8 = *(int *)(iVar32 + 0x1c) + 1;
            iVar23 = 0;
            if (iVar8 != *(int *)(iVar32 + 0x10)) {
              iVar23 = iVar8;
            }
            iVar8 = iVar23 * iVar15;
            *(int *)(iVar32 + 0x1c) = iVar23;
            iVar31 = *(int *)(iVar26 + 0x48);
            iVar23 = *(int *)(iVar26 + 4);
            if (iVar31 == 0) {
              if (iVar23 != 0) {
                iVar31 = 0;
                unaff_r4 = (undefined1 (*) [16])(iVar15 << 2);
                do {
                  FUN_0057a3f4(*(int *)(iVar32 + 0x60) + iVar8 * 4 +
                               iVar31 * *(int *)(iVar32 + 0x68) * 4,unaff_r4);
                  iVar31 = iVar31 + 1;
                } while (iVar23 != iVar31);
              }
            }
            else {
              pauVar5 = *(undefined1 (**) [16])(iVar32 + 0x2c);
              if (pauVar5 == (undefined1 (*) [16])0x0) {
LAB_004882e6:
                iVar6 = *(int *)(iVar26 + 0x40);
                if (uVar10 != 0) goto LAB_004882ec;
LAB_0048838a:
                iVar9 = 0;
              }
              else {
                if (iVar23 != 0) {
                  unaff_r4 = *(undefined1 (**) [16])(iVar32 + 0x70);
                  pauVar5 = *(undefined1 (**) [16])*unaff_r4;
                }
                if (iVar23 == 0 || pauVar5 == (undefined1 (*) [16])0x0) goto LAB_004882e6;
                pauVar21 = unaff_r4;
                do {
                  unaff_r4 = pauVar5;
                  iVar31 = 0;
                  do {
                    memcpy((void *)(*(int *)(pauVar21[3] + 8) + iVar8 * 4 +
                                   iVar31 * *(int *)pauVar21[4] * 4),
                           (void *)(*(int *)(unaff_r4[3] + 8) + iVar8 * 4 +
                                   iVar31 * *(int *)unaff_r4[4] * 4),iVar15 << 2);
                    iVar31 = iVar31 + 1;
                  } while (iVar23 != iVar31);
                  pauVar5 = *(undefined1 (**) [16])*unaff_r4;
                  pauVar21 = unaff_r4;
                } while (*(undefined1 (**) [16])*unaff_r4 != (undefined1 (*) [16])0x0);
                iVar31 = *(int *)(iVar26 + 0x48);
                iVar6 = *(int *)(iVar26 + 0x40);
                if (uVar10 == 0) goto LAB_0048838a;
LAB_004882ec:
                iVar9 = *(int *)**(undefined4 **)(param_2 + 0x2c);
              }
              uVar38 = FUN_0057a3fc((iVar6 + iVar31) - (iVar9 + iVar15),iVar31);
              iVar6 = (int)uVar38;
              if (iVar23 != 0) {
                iVar6 = iVar15;
              }
              if (iVar23 != 0 && iVar6 != 0) {
                iVar6 = 0;
                while( true ) {
                  unaff_r4 = (undefined1 (*) [16])
                             (*(int *)(iVar32 + 0x60) + iVar8 * 4 +
                             iVar6 * *(int *)(iVar32 + 0x68) * 4);
                  pvVar20 = (void *)(*(int *)(iVar26 + 0x20) + iVar6 * *(int *)(iVar26 + 0x28) * 4);
                  puVar1 = *unaff_r4;
                  pvVar27 = (void *)((int)pvVar20 + iVar31 * 4);
                  __src = (void *)((int)pvVar20 + (int)((ulonglong)uVar38 >> 0x20) * 4);
                  do {
                    iVar9 = (int)(puVar1 + iVar15 * 4) - (int)unaff_r4 >> 2;
                    iVar31 = (int)pvVar27 - (int)__src >> 2;
                    if (iVar9 < iVar31) {
                      iVar31 = iVar9;
                    }
                    memcpy(unaff_r4,__src,iVar31 << 2);
                    __src = (void *)((int)__src + iVar31 * 4);
                    unaff_r4 = (undefined1 (*) [16])(*unaff_r4 + iVar31 * 4);
                    if (__src == pvVar27) {
                      __src = pvVar20;
                    }
                  } while (unaff_r4 != (undefined1 (*) [16])(puVar1 + iVar15 * 4));
                  iVar6 = iVar6 + 1;
                  if (iVar6 == iVar23) break;
                  iVar31 = *(int *)(iVar26 + 0x48);
                }
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar19);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_4);
  }
  if (param_5 != 0) {
    uVar19 = 0;
    do {
      piVar22 = *(int **)(*(int *)(param_2 + 0x2c) + uVar19 * 4);
      piVar22[1] = piVar22[1] - *piVar22;
      FUN_0057a3fc(piVar22[2] + 1,piVar22[3]);
      piVar22[2] = extraout_r1_00;
      uVar10 = *(int *)(param_2 + 0x30) - 1;
      piVar14 = (int *)(*(int *)(param_2 + 0x2c) + uVar19 * 4);
      uVar17 = uVar10;
      if (uVar10 < uVar19) {
        uVar10 = uVar19;
        uVar17 = uVar19;
      }
      do {
        if (uVar19 == uVar17) {
          iVar4 = *(int *)(*(int *)(param_2 + 0x2c) + uVar10 * 4);
          break;
        }
        iVar4 = *piVar14;
        uVar17 = uVar17 - 1;
        piVar14 = piVar14 + 1;
      } while (*(uint *)(iVar4 + 0xc) <= *(int *)(iVar4 + 8) + 1U);
      piVar22[0xd] = iVar4 + 0x28;
      uVar19 = uVar19 + 1;
    } while (uVar19 != param_5);
  }
  if (param_4 != 0) {
    iVar4 = 0;
    do {
      iVar26 = *(int *)(param_3 + iVar4 * 0x10 + 0xc);
      if (iVar26 != 0) {
        uVar10 = *(uint *)(iVar26 + 0x18);
        uVar19 = uVar10;
        if (param_5 < uVar10) {
          uVar19 = param_5;
        }
        if (uVar19 != 0) {
          uVar17 = 0;
          do {
            iVar32 = *(int *)(*(int *)(iVar26 + 0x14) + uVar17 * 4);
            *(undefined4 *)(iVar32 + 0x14) = 0;
            FUN_00489b60(iVar26,iVar32,*(undefined4 *)(iVar32 + 0x18));
            uVar17 = uVar17 + 1;
          } while (uVar19 != uVar17);
        }
        uVar19 = param_5;
        if (param_5 < uVar10) {
          do {
            iVar32 = *(int *)(*(int *)(iVar26 + 0x14) + uVar19 * 4);
            if (*(int *)(iVar32 + 0x14) != *(int *)(iVar32 + 0x10)) {
              FUN_00489b60(iVar26,iVar32,*(undefined4 *)(iVar32 + 0x18));
            }
            uVar19 = uVar19 + 1;
          } while (uVar10 != uVar19);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_4);
  }
  return;
}


// ==== 00488e34  FUN_00488e34  size=3348

void FUN_00488e34(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  uint uVar8;
  int extraout_r1;
  int iVar9;
  int iVar10;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 (*unaff_r4) [16];
  void *__src;
  undefined1 (*pauVar18) [16];
  int *piVar19;
  uint uVar20;
  uint uVar21;
  void *pvVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
  undefined4 uVar25;
  void *__dest;
  undefined1 (*pauVar26) [16];
  uint uVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  void *pvVar33;
  int iVar34;
  void *pvVar35;
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  uint in_fpscr;
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar42;
  int local_68;
  int local_64;
  int local_60;
  
  iVar24 = *(int *)(*(int *)(param_2 + 0x2c) + param_5 * 4 + -4);
  DataMemoryBarrier(0x1b);
  piVar19 = (int *)(iVar24 + 0x2c);
  do {
    ExclusiveAccess(piVar19);
    bVar1 = (bool)hasExclusiveAccess(piVar19);
  } while (!bVar1);
  *piVar19 = *piVar19 + 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (0 < *(int *)(iVar24 + 0x28)) {
    unaff_r4 = (undefined1 (*) [16])(iVar24 + 0x30);
    FUN_00537b3a(unaff_r4);
    iVar5 = *(int *)(iVar24 + 0x28);
    DataMemoryBarrier(0x1b);
    while (0 < iVar5) {
      FUN_00537b2c(unaff_r4);
      iVar5 = *(int *)(iVar24 + 0x28);
      DataMemoryBarrier(0x1b);
    }
    FUN_00537b42(unaff_r4);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar19);
    bVar1 = (bool)hasExclusiveAccess(piVar19);
  } while (!bVar1);
  *piVar19 = *piVar19 + -1;
  DataMemoryBarrier(0x1b);
  if (param_5 != 0) {
    uVar20 = 0;
    iVar24 = 0;
    do {
      iVar5 = *(int *)(*(int *)(param_2 + 0x2c) + uVar20 * 4);
      pauVar6 = *(undefined1 (**) [16])(iVar5 + 0x1c);
      if (pauVar6 != (undefined1 (*) [16])0x0) {
        iVar24 = *(int *)(iVar5 + 0x20);
      }
      if (pauVar6 != (undefined1 (*) [16])0x0 && iVar24 != 0) {
        iVar29 = iVar24 * 0x18;
        do {
          unaff_r4 = (undefined1 (*) [16])(pauVar6[1] + 8);
          (*(code *)**(undefined4 **)*pauVar6)(pauVar6);
          iVar29 = iVar29 + -0x18;
          iVar24 = extraout_r1;
          pauVar6 = unaff_r4;
        } while (iVar29 != 0);
      }
      uVar20 = uVar20 + 1;
      *(undefined4 *)(iVar5 + 0x20) = 0;
    } while (uVar20 != param_5);
  }
  cVar4 = DAT_006ec9df;
  if (param_4 != 0) {
    iVar24 = 0;
    do {
      iVar5 = *(int *)(param_3 + iVar24 * 0x10 + 0xc);
      if (iVar5 != 0) {
        uVar20 = *(uint *)(iVar5 + 0x18);
        if (param_5 < *(uint *)(iVar5 + 0x18)) {
          uVar20 = param_5;
        }
        if (uVar20 != 0) {
          uVar21 = 0;
          do {
            iVar29 = *(int *)(*(int *)(iVar5 + 0x14) + uVar21 * 4);
            if ((*(char *)(iVar29 + 0xb0) == '\0') &&
               (unaff_r4 = *(undefined1 (**) [16])(iVar5 + 0x48),
               unaff_r4 != (undefined1 (*) [16])0x0)) {
              iVar15 = *(int *)(iVar29 + 4);
              if (uVar21 == 0) {
                iVar9 = 0;
              }
              else {
                iVar9 = (int)unaff_r4 + (*(int *)(iVar29 + 0xc) - iVar15);
              }
              iVar11 = *(int *)(iVar5 + 0xc);
              FUN_0057a3fc(iVar9 + ((*(int *)**(undefined4 **)(param_2 + 0x2c) * 2 +
                                    *(int *)(iVar5 + 0x40)) - iVar15) + (int)unaff_r4,unaff_r4);
              if (iVar11 != 0) {
                local_64 = 0;
                local_68 = 0;
                local_60 = 0;
                while( true ) {
                  if (iVar15 != 0) {
                    iVar10 = *(int *)(iVar5 + 0x30);
                    iVar12 = *(int *)(iVar5 + 0x38);
                    iVar16 = *(int *)(iVar29 + 0x78);
                    iVar30 = *(int *)(iVar29 + 0x80);
                    pauVar26 = (undefined1 (*) [16])(iVar10 + iVar12 * local_60 * 4);
                    iVar9 = (int)unaff_r4 * 4;
                    pauVar36 = (undefined1 (*) [16])(iVar16 + iVar30 * local_60 * 4);
                    puVar2 = *pauVar36;
                    iVar34 = iVar12 * local_68 + iVar10 + (int)unaff_r4 * 4;
                    iVar7 = iVar30 * local_68 + iVar16 + iVar15 * 4;
                    pauVar6 = (undefined1 (*) [16])(*pauVar26 + extraout_r1_00 * 4);
                    iVar10 = (local_64 * iVar12 - iVar10) + (int)unaff_r4 * -4;
                    iVar12 = (iVar30 * local_64 - iVar16) + iVar15 * -4;
                    do {
                      pauVar23 = (undefined1 (*) [16])((int)(*pauVar26 + iVar9) - (int)pauVar6);
                      uVar31 = (int)(puVar2 + iVar15 * 4) - (int)pauVar36 >> 2;
                      uVar17 = (int)pauVar23 >> 2;
                      if ((int)uVar31 < (int)pauVar23 >> 2) {
                        uVar17 = uVar31;
                      }
                      pauVar37 = (undefined1 (*) [16])(*pauVar6 + uVar17 * 4);
                      unaff_r4 = pauVar36;
                      if (cVar4 == '\0') {
                        pauVar14 = pauVar6;
                        if ((uVar17 & 0x3fffffc0) != 0) {
                          uVar31 = (uint)pauVar6 & 0xff;
                          if (uVar31 == ((uint)pauVar36 & 0xff)) {
                            if (uVar31 != 0) {
                              pauVar23 = (undefined1 (*) [16])((uint)(pauVar6 + 0x10) & 0xffffff00);
                            }
                            pauVar18 = pauVar36;
                            pauVar13 = pauVar6;
                            if (uVar31 != 0 && pauVar6 != pauVar23) {
                              do {
                                *(float *)*pauVar14 = *(float *)*pauVar14 + *(float *)*pauVar18;
                                puVar3 = *pauVar14;
                                pauVar14 = (undefined1 (*) [16])(puVar3 + 4);
                                unaff_r4 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar13 = pauVar23;
                              } while (pauVar23 != (undefined1 (*) [16])(puVar3 + 4));
                            }
                            while (pauVar14 = (undefined1 (*) [16])((uint)pauVar37 & 0xffffff00),
                                  pauVar13 != (undefined1 (*) [16])((uint)pauVar37 & 0xffffff00)) {
                              auVar40 = FloatVectorAdd(*pauVar13,*unaff_r4,2);
                              *(longlong *)*pauVar13 = auVar40._0_8_;
                              *(longlong *)(*pauVar13 + 8) = auVar40._8_8_;
                              auVar39 = FloatVectorAdd(pauVar13[1],unaff_r4[1],2);
                              auVar40 = pauVar13[2];
                              *(longlong *)pauVar13[1] = auVar39._0_8_;
                              *(longlong *)(pauVar13[1] + 8) = auVar39._8_8_;
                              auVar40 = FloatVectorAdd(auVar40,unaff_r4[2],2);
                              *(longlong *)pauVar13[2] = auVar40._0_8_;
                              *(longlong *)(pauVar13[2] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[3],unaff_r4[3],2);
                              *(longlong *)pauVar13[3] = auVar40._0_8_;
                              *(longlong *)(pauVar13[3] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[4],unaff_r4[4],2);
                              *(longlong *)pauVar13[4] = auVar40._0_8_;
                              *(longlong *)(pauVar13[4] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[5],unaff_r4[5],2);
                              *(longlong *)pauVar13[5] = auVar40._0_8_;
                              *(longlong *)(pauVar13[5] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[6],unaff_r4[6],2);
                              *(longlong *)pauVar13[6] = auVar40._0_8_;
                              *(longlong *)(pauVar13[6] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[7],unaff_r4[7],2);
                              *(longlong *)pauVar13[7] = auVar40._0_8_;
                              *(longlong *)(pauVar13[7] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[8],unaff_r4[8],2);
                              *(longlong *)pauVar13[8] = auVar40._0_8_;
                              *(longlong *)(pauVar13[8] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[9],unaff_r4[9],2);
                              *(longlong *)pauVar13[9] = auVar40._0_8_;
                              *(longlong *)(pauVar13[9] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[10],unaff_r4[10],2);
                              *(longlong *)pauVar13[10] = auVar40._0_8_;
                              *(longlong *)(pauVar13[10] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[0xb],unaff_r4[0xb],2);
                              *(longlong *)pauVar13[0xb] = auVar40._0_8_;
                              *(longlong *)(pauVar13[0xb] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[0xc],unaff_r4[0xc],2);
                              *(longlong *)pauVar13[0xc] = auVar40._0_8_;
                              *(longlong *)(pauVar13[0xc] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[0xd],unaff_r4[0xd],2);
                              *(longlong *)pauVar13[0xd] = auVar40._0_8_;
                              *(longlong *)(pauVar13[0xd] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar13[0xe],unaff_r4[0xe],2);
                              *(longlong *)pauVar13[0xe] = auVar40._0_8_;
                              *(longlong *)(pauVar13[0xe] + 8) = auVar40._8_8_;
                              pauVar23 = unaff_r4 + 0xf;
                              unaff_r4 = unaff_r4 + 0x10;
                              auVar40 = FloatVectorAdd(pauVar13[0xf],*pauVar23,2);
                              *(longlong *)pauVar13[0xf] = auVar40._0_8_;
                              *(longlong *)(pauVar13[0xf] + 8) = auVar40._8_8_;
                              pauVar13 = pauVar13 + 0x10;
                            }
                          }
                          else if ((uVar17 & 0x3fffffc0) != 0) {
                            pauVar14 = (undefined1 (*) [16])(*pauVar6 + (uVar17 & 0x3fffffc0) * 4);
                            pauVar23 = pauVar6;
                            do {
                              auVar39 = FloatVectorAdd(*pauVar23,*unaff_r4,2);
                              auVar40 = pauVar23[1];
                              *(longlong *)*pauVar23 = auVar39._0_8_;
                              *(longlong *)(*pauVar23 + 8) = auVar39._8_8_;
                              auVar39 = FloatVectorAdd(auVar40,unaff_r4[1],2);
                              auVar40 = pauVar23[2];
                              *(longlong *)pauVar23[1] = auVar39._0_8_;
                              *(longlong *)(pauVar23[1] + 8) = auVar39._8_8_;
                              auVar40 = FloatVectorAdd(auVar40,unaff_r4[2],2);
                              *(longlong *)pauVar23[2] = auVar40._0_8_;
                              *(longlong *)(pauVar23[2] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[3],unaff_r4[3],2);
                              *(longlong *)pauVar23[3] = auVar40._0_8_;
                              *(longlong *)(pauVar23[3] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[4],unaff_r4[4],2);
                              *(longlong *)pauVar23[4] = auVar40._0_8_;
                              *(longlong *)(pauVar23[4] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[5],unaff_r4[5],2);
                              *(longlong *)pauVar23[5] = auVar40._0_8_;
                              *(longlong *)(pauVar23[5] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[6],unaff_r4[6],2);
                              *(longlong *)pauVar23[6] = auVar40._0_8_;
                              *(longlong *)(pauVar23[6] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[7],unaff_r4[7],2);
                              *(longlong *)pauVar23[7] = auVar40._0_8_;
                              *(longlong *)(pauVar23[7] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[8],unaff_r4[8],2);
                              *(longlong *)pauVar23[8] = auVar40._0_8_;
                              *(longlong *)(pauVar23[8] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[9],unaff_r4[9],2);
                              *(longlong *)pauVar23[9] = auVar40._0_8_;
                              *(longlong *)(pauVar23[9] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[10],unaff_r4[10],2);
                              *(longlong *)pauVar23[10] = auVar40._0_8_;
                              *(longlong *)(pauVar23[10] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[0xb],unaff_r4[0xb],2);
                              *(longlong *)pauVar23[0xb] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xb] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[0xc],unaff_r4[0xc],2);
                              *(longlong *)pauVar23[0xc] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xc] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[0xd],unaff_r4[0xd],2);
                              *(longlong *)pauVar23[0xd] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xd] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[0xe],unaff_r4[0xe],2);
                              *(longlong *)pauVar23[0xe] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xe] + 8) = auVar40._8_8_;
                              pauVar13 = unaff_r4 + 0xf;
                              unaff_r4 = unaff_r4 + 0x10;
                              pauVar18 = pauVar23 + 0x10;
                              auVar40 = FloatVectorAdd(pauVar23[0xf],*pauVar13,2);
                              *(longlong *)pauVar23[0xf] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xf] + 8) = auVar40._8_8_;
                              pauVar23 = pauVar18;
                            } while (pauVar18 != pauVar14);
                          }
                        }
                        if (pauVar14 != pauVar37) {
                          uVar8 = iVar7 - (int)pauVar36;
                          uVar31 = iVar12 + (int)pauVar36;
                          if ((int)uVar31 <= (int)uVar8) {
                            uVar31 = uVar8;
                          }
                          uVar8 = uVar8 | (int)uVar8 >> 0x1f;
                          uVar27 = iVar34 - (int)pauVar6;
                          uVar32 = iVar10 + (int)pauVar6;
                          if ((int)uVar32 <= (int)uVar27) {
                            uVar32 = uVar27;
                          }
                          uVar27 = uVar27 | (int)uVar27 >> 0x1f;
                          if (0 < (int)uVar27) {
                            uVar27 = 1;
                          }
                          if (0 < (int)uVar8) {
                            uVar8 = 1;
                          }
                          iVar30 = (uVar31 >> 2) * uVar8;
                          iVar16 = (uVar32 >> 2) * uVar27;
                          if (iVar30 < iVar16) {
                            iVar16 = iVar30;
                          }
                          do {
                            puVar3 = *unaff_r4;
                            unaff_r4 = (undefined1 (*) [16])(*unaff_r4 + 4);
                            *(float *)*pauVar14 = *(float *)*pauVar14 + *(float *)puVar3;
                            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
                          } while ((undefined1 (*) [16])(*pauVar6 + iVar16 * 4) != pauVar14);
                        }
                      }
                      else {
                        pauVar14 = pauVar6;
                        if ((uVar17 & 0x3fffffc0) != 0) {
                          uVar31 = (uint)pauVar6 & 0xff;
                          if (uVar31 == ((uint)pauVar36 & 0xff)) {
                            if (uVar31 != 0) {
                              pauVar23 = (undefined1 (*) [16])((uint)(pauVar6 + 0x10) & 0xffffff00);
                            }
                            pauVar13 = pauVar6;
                            pauVar18 = pauVar36;
                            if (uVar31 != 0 && pauVar6 != pauVar23) {
                              do {
                                *(float *)*pauVar13 = *(float *)*pauVar13 + *(float *)*pauVar18;
                                puVar3 = *pauVar13;
                                pauVar13 = (undefined1 (*) [16])(puVar3 + 4);
                                unaff_r4 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                                pauVar14 = pauVar23;
                              } while (pauVar23 != (undefined1 (*) [16])(puVar3 + 4));
                            }
                            pauVar23 = pauVar14;
                            while (pauVar23 != (undefined1 (*) [16])((uint)pauVar37 & 0xffffff00)) {
                              auVar39 = FloatVectorAdd(*pauVar23,*unaff_r4,2);
                              auVar41 = FloatVectorAdd(pauVar23[1],unaff_r4[1],2);
                              auVar40 = pauVar23[2];
                              *(longlong *)pauVar23[1] = auVar41._0_8_;
                              *(longlong *)(pauVar23[1] + 8) = auVar41._8_8_;
                              *(longlong *)*pauVar23 = auVar39._0_8_;
                              *(longlong *)(*pauVar23 + 8) = auVar39._8_8_;
                              auVar39 = FloatVectorAdd(auVar40,unaff_r4[2],2);
                              auVar41 = FloatVectorAdd(pauVar23[3],unaff_r4[3],2);
                              auVar40 = pauVar23[4];
                              *(longlong *)pauVar23[3] = auVar41._0_8_;
                              *(longlong *)(pauVar23[3] + 8) = auVar41._8_8_;
                              *(longlong *)pauVar23[2] = auVar39._0_8_;
                              *(longlong *)(pauVar23[2] + 8) = auVar39._8_8_;
                              auVar40 = FloatVectorAdd(auVar40,unaff_r4[4],2);
                              auVar39 = FloatVectorAdd(pauVar23[5],unaff_r4[5],2);
                              *(longlong *)pauVar23[5] = auVar39._0_8_;
                              *(longlong *)(pauVar23[5] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[4] = auVar40._0_8_;
                              *(longlong *)(pauVar23[4] + 8) = auVar40._8_8_;
                              auVar39 = FloatVectorAdd(pauVar23[6],unaff_r4[6],2);
                              auVar40 = FloatVectorAdd(pauVar23[7],unaff_r4[7],2);
                              *(longlong *)pauVar23[7] = auVar40._0_8_;
                              *(longlong *)(pauVar23[7] + 8) = auVar40._8_8_;
                              *(longlong *)pauVar23[6] = auVar39._0_8_;
                              *(longlong *)(pauVar23[6] + 8) = auVar39._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[8],unaff_r4[8],2);
                              auVar39 = FloatVectorAdd(pauVar23[9],unaff_r4[9],2);
                              *(longlong *)pauVar23[9] = auVar39._0_8_;
                              *(longlong *)(pauVar23[9] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[8] = auVar40._0_8_;
                              *(longlong *)(pauVar23[8] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[10],unaff_r4[10],2);
                              auVar39 = FloatVectorAdd(pauVar23[0xb],unaff_r4[0xb],2);
                              *(longlong *)pauVar23[0xb] = auVar39._0_8_;
                              *(longlong *)(pauVar23[0xb] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[10] = auVar40._0_8_;
                              *(longlong *)(pauVar23[10] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[0xc],unaff_r4[0xc],2);
                              auVar39 = FloatVectorAdd(pauVar23[0xd],unaff_r4[0xd],2);
                              *(longlong *)pauVar23[0xd] = auVar39._0_8_;
                              *(longlong *)(pauVar23[0xd] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[0xc] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xc] + 8) = auVar40._8_8_;
                              pauVar14 = unaff_r4 + 0xe;
                              pauVar13 = unaff_r4 + 0xf;
                              unaff_r4 = unaff_r4 + 0x10;
                              auVar40 = FloatVectorAdd(pauVar23[0xe],*pauVar14,2);
                              auVar39 = FloatVectorAdd(pauVar23[0xf],*pauVar13,2);
                              *(longlong *)pauVar23[0xf] = auVar39._0_8_;
                              *(longlong *)(pauVar23[0xf] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[0xe] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xe] + 8) = auVar40._8_8_;
                              pauVar14 = (undefined1 (*) [16])((uint)pauVar37 & 0xffffff00);
                              pauVar23 = pauVar23 + 0x10;
                            }
                          }
                          else if ((uVar17 & 0x3fffffc0) != 0) {
                            pauVar14 = (undefined1 (*) [16])(*pauVar6 + (uVar17 & 0x3fffffc0) * 4);
                            pauVar23 = pauVar6;
                            do {
                              auVar39 = FloatVectorAdd(*pauVar23,*unaff_r4,2);
                              auVar41 = FloatVectorAdd(pauVar23[1],unaff_r4[1],2);
                              auVar40 = pauVar23[2];
                              *(longlong *)pauVar23[1] = auVar41._0_8_;
                              *(longlong *)(pauVar23[1] + 8) = auVar41._8_8_;
                              *(longlong *)*pauVar23 = auVar39._0_8_;
                              *(longlong *)(*pauVar23 + 8) = auVar39._8_8_;
                              auVar39 = FloatVectorAdd(auVar40,unaff_r4[2],2);
                              auVar41 = FloatVectorAdd(pauVar23[3],unaff_r4[3],2);
                              auVar40 = pauVar23[4];
                              *(longlong *)pauVar23[3] = auVar41._0_8_;
                              *(longlong *)(pauVar23[3] + 8) = auVar41._8_8_;
                              *(longlong *)pauVar23[2] = auVar39._0_8_;
                              *(longlong *)(pauVar23[2] + 8) = auVar39._8_8_;
                              auVar40 = FloatVectorAdd(auVar40,unaff_r4[4],2);
                              auVar39 = FloatVectorAdd(pauVar23[5],unaff_r4[5],2);
                              *(longlong *)pauVar23[5] = auVar39._0_8_;
                              *(longlong *)(pauVar23[5] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[4] = auVar40._0_8_;
                              *(longlong *)(pauVar23[4] + 8) = auVar40._8_8_;
                              auVar39 = FloatVectorAdd(pauVar23[6],unaff_r4[6],2);
                              auVar40 = FloatVectorAdd(pauVar23[7],unaff_r4[7],2);
                              *(longlong *)pauVar23[7] = auVar40._0_8_;
                              *(longlong *)(pauVar23[7] + 8) = auVar40._8_8_;
                              *(longlong *)pauVar23[6] = auVar39._0_8_;
                              *(longlong *)(pauVar23[6] + 8) = auVar39._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[8],unaff_r4[8],2);
                              auVar39 = FloatVectorAdd(pauVar23[9],unaff_r4[9],2);
                              *(longlong *)pauVar23[9] = auVar39._0_8_;
                              *(longlong *)(pauVar23[9] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[8] = auVar40._0_8_;
                              *(longlong *)(pauVar23[8] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[10],unaff_r4[10],2);
                              auVar39 = FloatVectorAdd(pauVar23[0xb],unaff_r4[0xb],2);
                              *(longlong *)pauVar23[0xb] = auVar39._0_8_;
                              *(longlong *)(pauVar23[0xb] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[10] = auVar40._0_8_;
                              *(longlong *)(pauVar23[10] + 8) = auVar40._8_8_;
                              auVar40 = FloatVectorAdd(pauVar23[0xc],unaff_r4[0xc],2);
                              auVar39 = FloatVectorAdd(pauVar23[0xd],unaff_r4[0xd],2);
                              *(longlong *)pauVar23[0xd] = auVar39._0_8_;
                              *(longlong *)(pauVar23[0xd] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[0xc] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xc] + 8) = auVar40._8_8_;
                              pauVar13 = unaff_r4 + 0xe;
                              pauVar18 = unaff_r4 + 0xf;
                              unaff_r4 = unaff_r4 + 0x10;
                              auVar40 = FloatVectorAdd(pauVar23[0xe],*pauVar13,2);
                              pauVar13 = pauVar23 + 0x10;
                              auVar39 = FloatVectorAdd(pauVar23[0xf],*pauVar18,2);
                              *(longlong *)pauVar23[0xf] = auVar39._0_8_;
                              *(longlong *)(pauVar23[0xf] + 8) = auVar39._8_8_;
                              *(longlong *)pauVar23[0xe] = auVar40._0_8_;
                              *(longlong *)(pauVar23[0xe] + 8) = auVar40._8_8_;
                              pauVar23 = pauVar13;
                            } while (pauVar13 != pauVar14);
                          }
                        }
                        if (pauVar14 != pauVar37) {
                          uVar8 = iVar7 - (int)pauVar36;
                          uVar31 = iVar12 + (int)pauVar36;
                          if ((int)uVar31 <= (int)uVar8) {
                            uVar31 = uVar8;
                          }
                          uVar8 = uVar8 | (int)uVar8 >> 0x1f;
                          uVar27 = iVar34 - (int)pauVar6;
                          uVar32 = iVar10 + (int)pauVar6;
                          if ((int)uVar32 <= (int)uVar27) {
                            uVar32 = uVar27;
                          }
                          uVar27 = uVar27 | (int)uVar27 >> 0x1f;
                          if (0 < (int)uVar27) {
                            uVar27 = 1;
                          }
                          if (0 < (int)uVar8) {
                            uVar8 = 1;
                          }
                          iVar16 = (uVar32 >> 2) * uVar27;
                          iVar30 = (uVar31 >> 2) * uVar8;
                          if (iVar30 < iVar16) {
                            iVar16 = iVar30;
                          }
                          do {
                            puVar3 = *unaff_r4;
                            unaff_r4 = (undefined1 (*) [16])(*unaff_r4 + 4);
                            *(float *)*pauVar14 = *(float *)*pauVar14 + *(float *)puVar3;
                            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
                          } while ((undefined1 (*) [16])(*pauVar6 + iVar16 * 4) != pauVar14);
                        }
                      }
                      pauVar6 = pauVar37;
                      if (pauVar37 == (undefined1 (*) [16])(*pauVar26 + iVar9)) {
                        pauVar6 = pauVar26;
                      }
                      pauVar36 = (undefined1 (*) [16])(*pauVar36 + uVar17 * 4);
                    } while (pauVar36 != (undefined1 (*) [16])(puVar2 + iVar15 * 4));
                  }
                  local_60 = local_60 + 1;
                  if (local_60 == iVar11) break;
                  local_64 = local_64 + -4;
                  unaff_r4 = *(undefined1 (**) [16])(iVar5 + 0x48);
                  iVar15 = *(int *)(iVar29 + 4);
                  local_68 = local_68 + 4;
                }
                iVar29 = *(int *)(*(int *)(iVar5 + 0x14) + uVar21 * 4);
              }
            }
            iVar11 = *(int *)(iVar29 + 8);
            iVar9 = *(int *)(iVar29 + 0x1c) + 1;
            iVar15 = 0;
            if (iVar9 != *(int *)(iVar29 + 0x10)) {
              iVar15 = iVar9;
            }
            iVar34 = iVar15 * iVar11;
            *(int *)(iVar29 + 0x1c) = iVar15;
            iVar15 = *(int *)(iVar5 + 0x48);
            iVar9 = *(int *)(iVar5 + 4);
            if (iVar15 == 0) {
              if (iVar9 != 0) {
                iVar15 = 0;
                do {
                  FUN_0057a3f4(*(int *)(iVar29 + 0x60) + iVar34 * 4 +
                               iVar15 * *(int *)(iVar29 + 0x68) * 4,iVar11 << 2);
                  iVar15 = iVar15 + 1;
                } while (iVar9 != iVar15);
              }
            }
            else {
              pauVar6 = *(undefined1 (**) [16])(iVar29 + 0x2c);
              if (pauVar6 == (undefined1 (*) [16])0x0) {
LAB_00488fc8:
                iVar7 = *(int *)(iVar5 + 0x40);
                if (uVar21 != 0) goto LAB_00488fd0;
LAB_00489074:
                iVar10 = 0;
              }
              else {
                if (iVar9 != 0) {
                  unaff_r4 = *(undefined1 (**) [16])(iVar29 + 0x70);
                  pauVar6 = *(undefined1 (**) [16])*unaff_r4;
                }
                if (iVar9 == 0 || pauVar6 == (undefined1 (*) [16])0x0) goto LAB_00488fc8;
                do {
                  pauVar26 = pauVar6;
                  iVar15 = 0;
                  do {
                    memcpy((void *)(*(int *)(unaff_r4[3] + 8) + iVar34 * 4 +
                                   iVar15 * *(int *)unaff_r4[4] * 4),
                           (void *)(*(int *)(pauVar26[3] + 8) + iVar34 * 4 +
                                   iVar15 * *(int *)pauVar26[4] * 4),iVar11 << 2);
                    iVar15 = iVar15 + 1;
                  } while (iVar9 != iVar15);
                  pauVar6 = *(undefined1 (**) [16])*pauVar26;
                  unaff_r4 = pauVar26;
                } while (*(undefined1 (**) [16])*pauVar26 != (undefined1 (*) [16])0x0);
                iVar15 = *(int *)(iVar5 + 0x48);
                iVar7 = *(int *)(iVar5 + 0x40);
                if (uVar21 == 0) goto LAB_00489074;
LAB_00488fd0:
                iVar10 = *(int *)**(undefined4 **)(param_2 + 0x2c);
              }
              uVar42 = FUN_0057a3fc((iVar7 + iVar15) - (iVar10 + iVar11),iVar15);
              iVar7 = (int)uVar42;
              if (iVar9 != 0) {
                iVar7 = iVar11;
              }
              if (iVar9 != 0 && iVar7 != 0) {
                iVar7 = 0;
                while( true ) {
                  __dest = (void *)(*(int *)(iVar29 + 0x60) + iVar34 * 4 +
                                   iVar7 * *(int *)(iVar29 + 0x68) * 4);
                  pvVar22 = (void *)(*(int *)(iVar5 + 0x20) + iVar7 * *(int *)(iVar5 + 0x28) * 4);
                  pvVar33 = (void *)((int)__dest + iVar11 * 4);
                  pvVar35 = (void *)((int)pvVar22 + iVar15 * 4);
                  __src = (void *)((int)pvVar22 + (int)((ulonglong)uVar42 >> 0x20) * 4);
                  do {
                    iVar10 = (int)pvVar33 - (int)__dest >> 2;
                    iVar15 = (int)pvVar35 - (int)__src >> 2;
                    if (iVar10 < iVar15) {
                      iVar15 = iVar10;
                    }
                    memcpy(__dest,__src,iVar15 << 2);
                    __src = (void *)((int)__src + iVar15 * 4);
                    __dest = (void *)((int)__dest + iVar15 * 4);
                    if (__src == pvVar35) {
                      __src = pvVar22;
                    }
                  } while (__dest != pvVar33);
                  iVar7 = iVar7 + 1;
                  if (iVar7 == iVar9) break;
                  iVar15 = *(int *)(iVar5 + 0x48);
                }
              }
            }
            iVar15 = *(int *)(*(int *)(iVar5 + 0x14) + uVar21 * 4);
            unaff_r4 = *(undefined1 (**) [16])(*(int *)(param_2 + 0x2c) + uVar21 * 4);
            *(undefined4 *)(iVar15 + 0x14) = 0;
            iVar29 = *(int *)unaff_r4[2];
            uVar25 = *(undefined4 *)(iVar15 + 0x10);
            if (iVar29 == *(int *)(unaff_r4[2] + 4)) {
              iVar9 = iVar29 << 1;
              if (iVar29 == 0) {
                iVar9 = 8;
              }
              FUN_00494370(unaff_r4[1] + 0xc,iVar9);
              iVar29 = *(int *)unaff_r4[2];
            }
            iVar9 = *(int *)(unaff_r4[1] + 0xc);
            uVar21 = uVar21 + 1;
            *(undefined ***)(iVar9 + iVar29 * 0x18) = &PTR_FUN_0019220e_1_0058f5c8;
            iVar9 = iVar9 + iVar29 * 0x18;
            *(undefined4 *)(iVar9 + 4) = 0;
            *(undefined4 *)(iVar9 + 8) = 0x3f800000;
            *(int *)(iVar9 + 0xc) = iVar5;
            *(int *)(iVar9 + 0x10) = iVar15;
            *(undefined4 *)(iVar9 + 0x14) = uVar25;
            *(int *)unaff_r4[2] = *(int *)unaff_r4[2] + 1;
          } while (uVar21 != uVar20);
        }
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != param_4);
  }
  if (param_5 != 0) {
    uVar20 = 0;
    do {
      piVar28 = *(int **)(*(int *)(param_2 + 0x2c) + uVar20 * 4);
      iVar24 = *piVar28;
      piVar28[1] = piVar28[1] - iVar24;
      FUN_0057a3fc(piVar28[2] + 1,piVar28[3]);
      piVar28[2] = extraout_r1_01;
      uVar21 = *(int *)(param_2 + 0x30) - 1;
      piVar19 = (int *)(*(int *)(param_2 + 0x2c) + uVar20 * 4);
      uVar17 = uVar21;
      if (uVar21 < uVar20) {
        uVar21 = uVar20;
        uVar17 = uVar20;
      }
      do {
        if (uVar20 == uVar17) {
          iVar5 = *(int *)(*(int *)(param_2 + 0x2c) + uVar21 * 4);
          break;
        }
        iVar5 = *piVar19;
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 1;
      } while (*(uint *)(iVar5 + 0xc) <= *(int *)(iVar5 + 8) + 1U);
      piVar28[0xd] = iVar5 + 0x28;
      uVar20 = uVar20 + 1;
      if (uVar20 == *(uint *)(param_2 + 0x30)) {
        iVar29 = piVar28[8];
        if (iVar29 != 0) {
          iVar15 = piVar28[7];
          fVar38 = (float)VectorUnsignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
          *(int *)(iVar15 + 4) = iVar5 + 0x28;
          *(float *)(iVar15 + 8) = 1.0 / fVar38;
          FUN_0053844c(param_1 + 0x28);
          if (iVar29 != 1) {
            iVar29 = iVar29 + -1;
            iVar24 = 0;
            do {
              iVar5 = piVar28[7] + iVar24;
              *(int *)(iVar5 + 0x1c) = piVar28[0xd];
              *(float *)(iVar5 + 0x20) = 1.0 / fVar38;
              FUN_0053844c(param_1 + 0x28,iVar5 + 0x18);
              iVar29 = iVar29 + -1;
              iVar24 = iVar24 + 0x18;
            } while (iVar29 != 0);
          }
        }
      }
      else {
        iVar24 = piVar28[8];
        if (iVar24 != 0) {
          iVar5 = 0;
          do {
            iVar29 = piVar28[7] + iVar5;
            FUN_00489b60(*(undefined4 *)(iVar29 + 0xc),*(undefined4 *)(iVar29 + 0x10),
                         *(undefined4 *)(iVar29 + 0x14));
            iVar5 = iVar5 + 0x18;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
        }
      }
    } while (uVar20 != param_5);
  }
  return;
}


