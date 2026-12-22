// module-ocean part 8 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017aa580  FUN_017aa580  [none]
//   017aa6bc  FUN_017aa6bc  [none]
//   017ab404  FUN_017ab404  [none]
//   017ab5fc  FUN_017ab5fc  [none]
//   017ab720  FUN_017ab720  [none]
//   017ab7ac  FUN_017ab7ac  [none]
//   017ab9b0  FUN_017ab9b0  [none]
//   017ab9dc  FUN_017ab9dc  [none]
//   017aba74  FUN_017aba74  [none]
//   017abc78  FUN_017abc78  [none]
//   017abc94  FUN_017abc94  [none]
//   017abe98  FUN_017abe98  [none]
//   017abeb4  FUN_017abeb4  [none]
//   017ac8b0  FUN_017ac8b0  [none]
//   017aca0c  FUN_017aca0c  [none]
//   017ad1c0  FUN_017ad1c0  [none]

// ==== 017aa580  FUN_017aa580  size=316

void FUN_017aa580(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar1 = (undefined8 *)((long)param_1 + param_3);
  puVar4 = param_1;
  for (uVar6 = param_3 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar13 = puVar4[1];
    uVar12 = *puVar4;
    uVar11 = (undefined1)uVar12;
    *(undefined1 *)param_2 = uVar11;
    *(undefined1 *)((long)param_2 + 1) = uVar11;
    *(undefined1 *)((long)param_2 + 2) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 8);
    *(undefined1 *)((long)param_2 + 3) = uVar11;
    *(undefined1 *)((long)param_2 + 4) = uVar11;
    *(undefined1 *)((long)param_2 + 5) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 0x10);
    *(undefined1 *)((long)param_2 + 6) = uVar11;
    *(undefined1 *)((long)param_2 + 7) = uVar11;
    *(undefined1 *)(param_2 + 1) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 0x18);
    *(undefined1 *)((long)param_2 + 9) = uVar11;
    *(undefined1 *)((long)param_2 + 10) = uVar11;
    *(undefined1 *)((long)param_2 + 0xb) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 0x20);
    *(undefined1 *)((long)param_2 + 0xc) = uVar11;
    *(undefined1 *)((long)param_2 + 0xd) = uVar11;
    *(undefined1 *)((long)param_2 + 0xe) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 0x28);
    *(undefined1 *)((long)param_2 + 0xf) = uVar11;
    *(undefined1 *)(param_2 + 2) = uVar11;
    *(undefined1 *)((long)param_2 + 0x11) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 0x30);
    *(undefined1 *)((long)param_2 + 0x12) = uVar11;
    *(undefined1 *)((long)param_2 + 0x13) = uVar11;
    *(undefined1 *)((long)param_2 + 0x14) = uVar11;
    uVar11 = (undefined1)((ulong)uVar12 >> 0x38);
    *(undefined1 *)((long)param_2 + 0x15) = uVar11;
    *(undefined1 *)((long)param_2 + 0x16) = uVar11;
    *(undefined1 *)((long)param_2 + 0x17) = uVar11;
    uVar11 = (undefined1)uVar13;
    *(undefined1 *)(param_2 + 3) = uVar11;
    *(undefined1 *)((long)param_2 + 0x19) = uVar11;
    *(undefined1 *)((long)param_2 + 0x1a) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 8);
    *(undefined1 *)((long)param_2 + 0x1b) = uVar11;
    *(undefined1 *)((long)param_2 + 0x1c) = uVar11;
    *(undefined1 *)((long)param_2 + 0x1d) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 0x10);
    *(undefined1 *)((long)param_2 + 0x1e) = uVar11;
    *(undefined1 *)((long)param_2 + 0x1f) = uVar11;
    *(undefined1 *)(param_2 + 4) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 0x18);
    *(undefined1 *)((long)param_2 + 0x21) = uVar11;
    *(undefined1 *)((long)param_2 + 0x22) = uVar11;
    *(undefined1 *)((long)param_2 + 0x23) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 0x20);
    *(undefined1 *)((long)param_2 + 0x24) = uVar11;
    *(undefined1 *)((long)param_2 + 0x25) = uVar11;
    *(undefined1 *)((long)param_2 + 0x26) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 0x28);
    *(undefined1 *)((long)param_2 + 0x27) = uVar11;
    *(undefined1 *)(param_2 + 5) = uVar11;
    *(undefined1 *)((long)param_2 + 0x29) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 0x30);
    *(undefined1 *)((long)param_2 + 0x2a) = uVar11;
    *(undefined1 *)((long)param_2 + 0x2b) = uVar11;
    *(undefined1 *)((long)param_2 + 0x2c) = uVar11;
    uVar11 = (undefined1)((ulong)uVar13 >> 0x38);
    *(undefined1 *)((long)param_2 + 0x2d) = uVar11;
    *(undefined1 *)((long)param_2 + 0x2e) = uVar11;
    *(undefined1 *)((long)param_2 + 0x2f) = uVar11;
    param_2 = param_2 + 6;
    puVar4 = puVar4 + 2;
  }
  if (puVar4 == puVar1) {
    return;
  }
  puVar2 = (undefined1 *)((long)param_1 + (param_3 - (long)puVar4));
  if ((&DAT_00000007 < puVar2) &&
     ((puVar1 <= param_2 ||
      ((undefined8 *)((long)param_2 + (long)puVar4 * -3 + (long)puVar1 * 3) <= puVar4)))) {
    if (puVar2 < (undefined1 *)0x20) {
      puVar7 = (undefined1 *)0x0;
    }
    else {
      puVar7 = (undefined1 *)((ulong)puVar2 & 0xffffffffffffffe0);
      puVar5 = puVar4 + 2;
      puVar3 = puVar7;
      puVar10 = param_2;
      do {
        uVar13 = puVar5[-1];
        uVar12 = puVar5[-2];
        uVar15 = puVar5[1];
        uVar14 = *puVar5;
        puVar3 = puVar3 + -0x20;
        puVar5 = puVar5 + 4;
        uVar11 = (undefined1)uVar12;
        *(undefined1 *)puVar10 = uVar11;
        *(undefined1 *)((long)puVar10 + 1) = uVar11;
        *(undefined1 *)((long)puVar10 + 2) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 8);
        *(undefined1 *)((long)puVar10 + 3) = uVar11;
        *(undefined1 *)((long)puVar10 + 4) = uVar11;
        *(undefined1 *)((long)puVar10 + 5) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 0x10);
        *(undefined1 *)((long)puVar10 + 6) = uVar11;
        *(undefined1 *)((long)puVar10 + 7) = uVar11;
        *(undefined1 *)(puVar10 + 1) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 0x18);
        *(undefined1 *)((long)puVar10 + 9) = uVar11;
        *(undefined1 *)((long)puVar10 + 10) = uVar11;
        *(undefined1 *)((long)puVar10 + 0xb) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 0x20);
        *(undefined1 *)((long)puVar10 + 0xc) = uVar11;
        *(undefined1 *)((long)puVar10 + 0xd) = uVar11;
        *(undefined1 *)((long)puVar10 + 0xe) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0xf) = uVar11;
        *(undefined1 *)(puVar10 + 2) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x11) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 0x30);
        *(undefined1 *)((long)puVar10 + 0x12) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x13) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x14) = uVar11;
        uVar11 = (undefined1)((ulong)uVar12 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x15) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x16) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x17) = uVar11;
        uVar11 = (undefined1)uVar13;
        *(undefined1 *)(puVar10 + 3) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x19) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x1a) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 8);
        *(undefined1 *)((long)puVar10 + 0x1b) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x1c) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x1d) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 0x10);
        *(undefined1 *)((long)puVar10 + 0x1e) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x1f) = uVar11;
        *(undefined1 *)(puVar10 + 4) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0x21) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x22) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x23) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 0x20);
        *(undefined1 *)((long)puVar10 + 0x24) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x25) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x26) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x27) = uVar11;
        *(undefined1 *)(puVar10 + 5) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x29) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 0x30);
        *(undefined1 *)((long)puVar10 + 0x2a) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x2b) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x2c) = uVar11;
        uVar11 = (undefined1)((ulong)uVar13 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x2d) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x2e) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x2f) = uVar11;
        uVar11 = (undefined1)uVar14;
        *(undefined1 *)(puVar10 + 6) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x31) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x32) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 8);
        *(undefined1 *)((long)puVar10 + 0x33) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x34) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x35) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 0x10);
        *(undefined1 *)((long)puVar10 + 0x36) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x37) = uVar11;
        *(undefined1 *)(puVar10 + 7) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0x39) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x3a) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x3b) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 0x20);
        *(undefined1 *)((long)puVar10 + 0x3c) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x3d) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x3e) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x3f) = uVar11;
        *(undefined1 *)(puVar10 + 8) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x41) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 0x30);
        *(undefined1 *)((long)puVar10 + 0x42) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x43) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x44) = uVar11;
        uVar11 = (undefined1)((ulong)uVar14 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x45) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x46) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x47) = uVar11;
        uVar11 = (undefined1)uVar15;
        *(undefined1 *)(puVar10 + 9) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x49) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x4a) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 8);
        *(undefined1 *)((long)puVar10 + 0x4b) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x4c) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x4d) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 0x10);
        *(undefined1 *)((long)puVar10 + 0x4e) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x4f) = uVar11;
        *(undefined1 *)(puVar10 + 10) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0x51) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x52) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x53) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 0x20);
        *(undefined1 *)((long)puVar10 + 0x54) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x55) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x56) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x57) = uVar11;
        *(undefined1 *)(puVar10 + 0xb) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x59) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 0x30);
        *(undefined1 *)((long)puVar10 + 0x5a) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x5b) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x5c) = uVar11;
        uVar11 = (undefined1)((ulong)uVar15 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x5d) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x5e) = uVar11;
        *(undefined1 *)((long)puVar10 + 0x5f) = uVar11;
        puVar10 = puVar10 + 0xc;
      } while (puVar3 != (undefined1 *)0x0);
      if (puVar7 == puVar2) {
        return;
      }
      if (((ulong)puVar2 & 0x18) == 0) {
        param_2 = (undefined8 *)((long)param_2 + (long)puVar7 * 3);
        puVar4 = (undefined8 *)((long)puVar4 + (long)puVar7);
        goto LAB_017aa694;
      }
    }
    puVar2 = (undefined1 *)((long)param_1 + (param_3 - (long)puVar4));
    puVar9 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
    puVar3 = (undefined1 *)((long)param_2 + (long)puVar7 * 3);
    param_2 = (undefined8 *)((long)param_2 + (long)puVar9 * 3);
    lVar8 = (long)puVar7 - (long)puVar9;
    puVar5 = (undefined8 *)((long)puVar4 + (long)puVar7);
    do {
      uVar12 = *puVar5;
      lVar8 = lVar8 + 8;
      uVar11 = (undefined1)uVar12;
      *puVar3 = uVar11;
      puVar3[1] = uVar11;
      puVar3[2] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 8);
      puVar3[3] = uVar11;
      puVar3[4] = uVar11;
      puVar3[5] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 0x10);
      puVar3[6] = uVar11;
      puVar3[7] = uVar11;
      puVar3[8] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 0x18);
      puVar3[9] = uVar11;
      puVar3[10] = uVar11;
      puVar3[0xb] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 0x20);
      puVar3[0xc] = uVar11;
      puVar3[0xd] = uVar11;
      puVar3[0xe] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 0x28);
      puVar3[0xf] = uVar11;
      puVar3[0x10] = uVar11;
      puVar3[0x11] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 0x30);
      puVar3[0x12] = uVar11;
      puVar3[0x13] = uVar11;
      puVar3[0x14] = uVar11;
      uVar11 = (undefined1)((ulong)uVar12 >> 0x38);
      puVar3[0x15] = uVar11;
      puVar3[0x16] = uVar11;
      puVar3[0x17] = uVar11;
      puVar3 = puVar3 + 0x18;
      puVar5 = puVar5 + 1;
    } while (lVar8 != 0);
    puVar4 = (undefined8 *)((long)puVar4 + (long)puVar9);
    if (puVar9 == puVar2) {
      return;
    }
  }
LAB_017aa694:
  do {
    *(undefined1 *)param_2 = *(undefined1 *)puVar4;
    *(undefined1 *)((long)param_2 + 1) = *(undefined1 *)puVar4;
    puVar5 = (undefined8 *)((long)puVar4 + 1);
    *(undefined1 *)((long)param_2 + 2) = *(undefined1 *)puVar4;
    param_2 = (undefined8 *)((long)param_2 + 3);
    puVar4 = puVar5;
  } while (puVar1 != puVar5);
  return;
}


// ==== 017aa6bc  FUN_017aa6bc  size=3400

void FUN_017aa6bc(undefined8 *param_1,undefined1 param_2,undefined8 *param_3,uint param_4,
                 uint param_5,uint param_6,int param_7,int param_8,long param_9)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined1 *puVar20;
  long lVar21;
  undefined1 *puVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  undefined1 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 local_6c [4];
  long *local_68;
  
  uVar23 = param_7 + param_4;
  iVar1 = param_8 + param_4 * 4;
  local_6c[0] = param_2;
  if ((199 < param_5) && (param_9 != 0)) {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = (long)param_3;
    *(uint *)(local_68 + 4) = uVar23;
    *(int *)((long)local_68 + 0x24) = iVar1;
    *(uint *)(local_68 + 5) = param_6;
    *(uint *)(local_68 + 3) = param_4;
    *(uint *)((long)local_68 + 0x1c) = param_5;
    puVar3 = PTR_FUN_019a91b8;
    *(bool *)(local_68 + 8) = param_8 == 0 && param_7 == 0;
    local_68[10] = 0;
    puVar5 = PTR_FUN_019a91f0;
    puVar4 = PTR_DAT_019a91e8;
    local_68[6] = (long)FUN_017ab404;
    local_68[7] = (long)puVar3;
    local_68[9] = (long)local_6c;
    local_68[0xc] = (long)puVar5;
    *local_68 = (long)(puVar4 + 0x10);
    local_68[1] = (long)param_1;
    FUN_0185f6a8(param_9,&local_68,0,param_5,0xb,0xc,0x14,0xffffffff);
    if (local_68 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_68 + 8))();
    return;
  }
  if (param_6 - 2 < 2) {
    if (param_5 == 0) {
      return;
    }
    uVar15 = (ulong)uVar23;
    uVar19 = (ulong)param_4;
    iVar2 = -iVar1;
    if (param_6 == 2) {
      iVar2 = iVar1;
    }
    puVar17 = (undefined8 *)((long)param_3 + (ulong)(iVar1 * (param_5 - 1)));
    if (param_6 != 3) {
      puVar17 = param_3;
    }
    lVar18 = (long)iVar2;
    if ((ulong)(param_4 >> 4) == 0) {
      uVar26 = uVar19 & 0xfffffff0;
      uVar11 = uVar19 & 0xfffffff8;
      lVar21 = 0;
      uVar23 = 0;
      puVar7 = (undefined1 *)((long)puVar17 + 0x1f);
      puVar16 = (undefined8 *)((long)param_1 + uVar19);
      puVar13 = puVar17;
      puVar8 = param_1;
      do {
        if (param_4 != 0) {
          puVar9 = puVar8;
          puVar10 = puVar13;
          if (7 < param_4) {
            if (((undefined8 *)((long)param_1 + lVar21 * uVar15 + uVar19) <=
                 (undefined8 *)((long)puVar17 + lVar21 * lVar18)) ||
               ((undefined8 *)((long)puVar17 + uVar19 * 4 + lVar21 * lVar18) <=
                (undefined8 *)((long)param_1 + lVar21 * uVar15))) {
              if (param_4 < 0x10) {
                uVar24 = 0;
              }
              else {
                uVar24 = 0;
                puVar14 = puVar7;
                do {
                  uVar30 = ((undefined8 *)((long)puVar8 + uVar24))[1];
                  uVar29 = *(undefined8 *)((long)puVar8 + uVar24);
                  puVar14[-0x1c] = local_6c[0];
                  puVar14[-0x18] = local_6c[0];
                  puVar14[-0x14] = local_6c[0];
                  puVar14[-0x10] = local_6c[0];
                  puVar14[-0xc] = local_6c[0];
                  puVar14[-8] = local_6c[0];
                  puVar14[-4] = local_6c[0];
                  *puVar14 = local_6c[0];
                  puVar14[4] = local_6c[0];
                  puVar14[8] = local_6c[0];
                  puVar14[0xc] = local_6c[0];
                  puVar14[0x10] = local_6c[0];
                  puVar14[0x14] = local_6c[0];
                  puVar14[0x18] = local_6c[0];
                  puVar14[0x1c] = local_6c[0];
                  puVar14[0x20] = local_6c[0];
                  uVar31 = ((undefined8 *)((long)puVar8 + uVar24))[1];
                  uVar32 = *(undefined8 *)((long)puVar8 + uVar24);
                  puVar14[-0x1c] = local_6c[0];
                  puVar14[-0x18] = local_6c[0];
                  puVar14[-0x14] = local_6c[0];
                  puVar14[-0x10] = local_6c[0];
                  puVar14[-0xc] = local_6c[0];
                  puVar14[-8] = local_6c[0];
                  puVar14[-4] = local_6c[0];
                  *puVar14 = local_6c[0];
                  puVar14[4] = local_6c[0];
                  puVar14[8] = local_6c[0];
                  puVar14[0xc] = local_6c[0];
                  puVar14[0x10] = local_6c[0];
                  puVar14[0x14] = local_6c[0];
                  puVar14[0x18] = local_6c[0];
                  puVar14[0x1c] = local_6c[0];
                  puVar14[0x20] = local_6c[0];
                  uVar34 = ((undefined8 *)((long)puVar8 + uVar24))[1];
                  uVar33 = *(undefined8 *)((long)puVar8 + uVar24);
                  uVar24 = uVar24 + 0x10;
                  puVar14[-0x1f] = (char)uVar29;
                  puVar14[-0x1e] = (char)uVar32;
                  puVar14[-0x1d] = (char)uVar33;
                  puVar14[-0x1c] = local_6c[0];
                  puVar14[-0x1b] = (char)((ulong)uVar29 >> 8);
                  puVar14[-0x1a] = (char)((ulong)uVar32 >> 8);
                  puVar14[-0x19] = (char)((ulong)uVar33 >> 8);
                  puVar14[-0x18] = local_6c[0];
                  puVar14[-0x17] = (char)((ulong)uVar29 >> 0x10);
                  puVar14[-0x16] = (char)((ulong)uVar32 >> 0x10);
                  puVar14[-0x15] = (char)((ulong)uVar33 >> 0x10);
                  puVar14[-0x14] = local_6c[0];
                  puVar14[-0x13] = (char)((ulong)uVar29 >> 0x18);
                  puVar14[-0x12] = (char)((ulong)uVar32 >> 0x18);
                  puVar14[-0x11] = (char)((ulong)uVar33 >> 0x18);
                  puVar14[-0x10] = local_6c[0];
                  puVar14[-0xf] = (char)((ulong)uVar29 >> 0x20);
                  puVar14[-0xe] = (char)((ulong)uVar32 >> 0x20);
                  puVar14[-0xd] = (char)((ulong)uVar33 >> 0x20);
                  puVar14[-0xc] = local_6c[0];
                  puVar14[-0xb] = (char)((ulong)uVar29 >> 0x28);
                  puVar14[-10] = (char)((ulong)uVar32 >> 0x28);
                  puVar14[-9] = (char)((ulong)uVar33 >> 0x28);
                  puVar14[-8] = local_6c[0];
                  puVar14[-7] = (char)((ulong)uVar29 >> 0x30);
                  puVar14[-6] = (char)((ulong)uVar32 >> 0x30);
                  puVar14[-5] = (char)((ulong)uVar33 >> 0x30);
                  puVar14[-4] = local_6c[0];
                  puVar14[-3] = (char)((ulong)uVar29 >> 0x38);
                  puVar14[-2] = (char)((ulong)uVar32 >> 0x38);
                  puVar14[-1] = (char)((ulong)uVar33 >> 0x38);
                  *puVar14 = local_6c[0];
                  puVar14[1] = (char)uVar30;
                  puVar14[2] = (char)uVar31;
                  puVar14[3] = (char)uVar34;
                  puVar14[4] = local_6c[0];
                  puVar14[5] = (char)((ulong)uVar30 >> 8);
                  puVar14[6] = (char)((ulong)uVar31 >> 8);
                  puVar14[7] = (char)((ulong)uVar34 >> 8);
                  puVar14[8] = local_6c[0];
                  puVar14[9] = (char)((ulong)uVar30 >> 0x10);
                  puVar14[10] = (char)((ulong)uVar31 >> 0x10);
                  puVar14[0xb] = (char)((ulong)uVar34 >> 0x10);
                  puVar14[0xc] = local_6c[0];
                  puVar14[0xd] = (char)((ulong)uVar30 >> 0x18);
                  puVar14[0xe] = (char)((ulong)uVar31 >> 0x18);
                  puVar14[0xf] = (char)((ulong)uVar34 >> 0x18);
                  puVar14[0x10] = local_6c[0];
                  puVar14[0x11] = (char)((ulong)uVar30 >> 0x20);
                  puVar14[0x12] = (char)((ulong)uVar31 >> 0x20);
                  puVar14[0x13] = (char)((ulong)uVar34 >> 0x20);
                  puVar14[0x14] = local_6c[0];
                  puVar14[0x15] = (char)((ulong)uVar30 >> 0x28);
                  puVar14[0x16] = (char)((ulong)uVar31 >> 0x28);
                  puVar14[0x17] = (char)((ulong)uVar34 >> 0x28);
                  puVar14[0x18] = local_6c[0];
                  puVar14[0x19] = (char)((ulong)uVar30 >> 0x30);
                  puVar14[0x1a] = (char)((ulong)uVar31 >> 0x30);
                  puVar14[0x1b] = (char)((ulong)uVar34 >> 0x30);
                  puVar14[0x1c] = local_6c[0];
                  puVar14[0x1d] = (char)((ulong)uVar30 >> 0x38);
                  puVar14[0x1e] = (char)((ulong)uVar31 >> 0x38);
                  puVar14[0x1f] = (char)((ulong)uVar34 >> 0x38);
                  puVar14[0x20] = local_6c[0];
                  puVar14 = puVar14 + 0x40;
                } while (uVar26 != uVar24);
                if (uVar26 == uVar19) goto LAB_017aafe4;
                uVar24 = uVar26;
                if ((param_4 >> 3 & 1) == 0) {
                  puVar10 = (undefined8 *)((long)puVar13 + uVar26 * 4);
                  puVar9 = (undefined8 *)((long)puVar8 + uVar26);
                  goto LAB_017aafb4;
                }
              }
              lVar6 = uVar24 * 4;
              puVar10 = (undefined8 *)((long)puVar13 + uVar11 * 4);
              puVar14 = puVar7;
              do {
                puVar22 = puVar14 + lVar6;
                uVar29 = *(undefined8 *)((long)puVar8 + uVar24);
                puVar22[-0x1c] = local_6c[0];
                puVar22[-0x18] = local_6c[0];
                puVar22[-0x14] = local_6c[0];
                puVar22[-0x10] = local_6c[0];
                puVar22[-0xc] = local_6c[0];
                puVar22[-8] = local_6c[0];
                puVar22[-4] = local_6c[0];
                *puVar22 = local_6c[0];
                uVar30 = *(undefined8 *)((long)puVar8 + uVar24);
                puVar22[-0x1c] = local_6c[0];
                puVar22[-0x18] = local_6c[0];
                puVar22[-0x14] = local_6c[0];
                puVar22[-0x10] = local_6c[0];
                puVar22[-0xc] = local_6c[0];
                puVar22[-8] = local_6c[0];
                puVar22[-4] = local_6c[0];
                *puVar22 = local_6c[0];
                uVar32 = *(undefined8 *)((long)puVar8 + uVar24);
                uVar24 = uVar24 + 8;
                puVar14 = puVar14 + 0x20;
                puVar22[-0x1f] = (char)uVar29;
                puVar22[-0x1e] = (char)uVar30;
                puVar22[-0x1d] = (char)uVar32;
                puVar22[-0x1c] = local_6c[0];
                puVar22[-0x1b] = (char)((ulong)uVar29 >> 8);
                puVar22[-0x1a] = (char)((ulong)uVar30 >> 8);
                puVar22[-0x19] = (char)((ulong)uVar32 >> 8);
                puVar22[-0x18] = local_6c[0];
                puVar22[-0x17] = (char)((ulong)uVar29 >> 0x10);
                puVar22[-0x16] = (char)((ulong)uVar30 >> 0x10);
                puVar22[-0x15] = (char)((ulong)uVar32 >> 0x10);
                puVar22[-0x14] = local_6c[0];
                puVar22[-0x13] = (char)((ulong)uVar29 >> 0x18);
                puVar22[-0x12] = (char)((ulong)uVar30 >> 0x18);
                puVar22[-0x11] = (char)((ulong)uVar32 >> 0x18);
                puVar22[-0x10] = local_6c[0];
                puVar22[-0xf] = (char)((ulong)uVar29 >> 0x20);
                puVar22[-0xe] = (char)((ulong)uVar30 >> 0x20);
                puVar22[-0xd] = (char)((ulong)uVar32 >> 0x20);
                puVar22[-0xc] = local_6c[0];
                puVar22[-0xb] = (char)((ulong)uVar29 >> 0x28);
                puVar22[-10] = (char)((ulong)uVar30 >> 0x28);
                puVar22[-9] = (char)((ulong)uVar32 >> 0x28);
                puVar22[-8] = local_6c[0];
                puVar22[-7] = (char)((ulong)uVar29 >> 0x30);
                puVar22[-6] = (char)((ulong)uVar30 >> 0x30);
                puVar22[-5] = (char)((ulong)uVar32 >> 0x30);
                puVar22[-4] = local_6c[0];
                puVar22[-3] = (char)((ulong)uVar29 >> 0x38);
                puVar22[-2] = (char)((ulong)uVar30 >> 0x38);
                puVar22[-1] = (char)((ulong)uVar32 >> 0x38);
                *puVar22 = local_6c[0];
              } while (uVar11 != uVar24);
              puVar9 = (undefined8 *)((long)puVar8 + uVar11);
              if (uVar11 == uVar19) goto LAB_017aafe4;
            }
          }
LAB_017aafb4:
          do {
            uVar28 = *(undefined1 *)puVar9;
            *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
            *(undefined1 *)puVar10 = uVar28;
            uVar28 = *(undefined1 *)puVar9;
            *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
            *(undefined1 *)((long)puVar10 + 1) = uVar28;
            puVar12 = (undefined8 *)((long)puVar9 + 1);
            uVar28 = *(undefined1 *)puVar9;
            *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
            *(undefined1 *)((long)puVar10 + 2) = uVar28;
            puVar10 = (undefined8 *)((long)puVar10 + 4);
            puVar9 = puVar12;
          } while (puVar16 != puVar12);
        }
LAB_017aafe4:
        FUN_017a09d0(puVar13,uVar19);
        uVar23 = uVar23 + 1;
        if (uVar23 == param_5) {
          return;
        }
        puVar8 = (undefined8 *)((long)puVar8 + uVar15);
        lVar21 = lVar21 + 1;
        puVar13 = (undefined8 *)((long)puVar13 + lVar18);
        puVar7 = puVar7 + lVar18;
        puVar16 = (undefined8 *)((long)puVar16 + uVar15);
      } while( true );
    }
    puVar16 = (undefined8 *)((long)param_1 + uVar19);
    lVar21 = 0;
    uVar23 = 0;
    lVar6 = (long)puVar16 * 4;
    puVar7 = (undefined1 *)((long)puVar17 + 0x5f);
    puVar8 = param_1;
    do {
      uVar11 = 0;
      puVar13 = (undefined8 *)((long)param_1 + uVar19 + lVar21 * uVar15);
      puVar9 = puVar8;
      puVar10 = puVar17;
      puVar14 = puVar7;
      uVar26 = uVar19;
      do {
        puVar22 = puVar14;
        uVar26 = uVar26 - 0x10;
        puVar12 = puVar9 + 2;
        uVar30 = puVar9[1];
        uVar29 = *puVar9;
        uVar11 = uVar11 + 1;
        uVar28 = (undefined1)uVar29;
        *(undefined1 *)puVar10 = uVar28;
        *(undefined1 *)((long)puVar10 + 1) = uVar28;
        *(undefined1 *)((long)puVar10 + 2) = uVar28;
        *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 8);
        *(undefined1 *)((long)puVar10 + 4) = uVar28;
        *(undefined1 *)((long)puVar10 + 5) = uVar28;
        *(undefined1 *)((long)puVar10 + 6) = uVar28;
        *(undefined1 *)((long)puVar10 + 7) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 0x10);
        *(undefined1 *)(puVar10 + 1) = uVar28;
        *(undefined1 *)((long)puVar10 + 9) = uVar28;
        *(undefined1 *)((long)puVar10 + 10) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xb) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0xc) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xd) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xe) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xf) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 0x20);
        *(undefined1 *)(puVar10 + 2) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x11) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x12) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x13) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x14) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x15) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x16) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x17) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 0x30);
        *(undefined1 *)(puVar10 + 3) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x19) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1a) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1b) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar29 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x1c) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1d) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1e) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1f) = local_6c[0];
        uVar28 = (undefined1)uVar30;
        *(undefined1 *)(puVar10 + 4) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x21) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x22) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x23) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 8);
        *(undefined1 *)((long)puVar10 + 0x24) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x25) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x26) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x27) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 0x10);
        *(undefined1 *)(puVar10 + 5) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x29) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2a) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2b) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0x2c) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2d) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2e) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2f) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 0x20);
        *(undefined1 *)(puVar10 + 6) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x31) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x32) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x33) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x34) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x35) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x36) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x37) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 0x30);
        *(undefined1 *)(puVar10 + 7) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x39) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3a) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3b) = local_6c[0];
        uVar28 = (undefined1)((ulong)uVar30 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x3c) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3d) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3e) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3f) = local_6c[0];
        puVar10 = puVar10 + 8;
        puVar9 = puVar12;
        puVar14 = puVar22 + 0x40;
      } while (uVar11 != param_4 >> 4);
      if (puVar12 != (undefined8 *)((long)puVar8 + uVar19)) {
        uVar11 = (long)puVar13 - (long)puVar12;
        if ((7 < uVar11) &&
           ((puVar13 <= puVar10 ||
            ((undefined8 *)((long)puVar10 + lVar6 + uVar15 * 4 * lVar21 + (long)puVar12 * -4) <=
             puVar12)))) {
          if (uVar11 < 0x10) {
            uVar24 = 0;
          }
          else {
            uVar25 = 0;
            uVar24 = uVar11 & 0xfffffffffffffff0;
            do {
              uVar30 = ((undefined8 *)((long)puVar12 + uVar25))[1];
              uVar29 = *(undefined8 *)((long)puVar12 + uVar25);
              puVar22[-0x1c] = local_6c[0];
              puVar22[-0x18] = local_6c[0];
              puVar22[-0x14] = local_6c[0];
              puVar22[-0x10] = local_6c[0];
              puVar22[-0xc] = local_6c[0];
              puVar22[-8] = local_6c[0];
              puVar22[-4] = local_6c[0];
              *puVar22 = local_6c[0];
              puVar22[4] = local_6c[0];
              puVar22[8] = local_6c[0];
              puVar22[0xc] = local_6c[0];
              puVar22[0x10] = local_6c[0];
              puVar22[0x14] = local_6c[0];
              puVar22[0x18] = local_6c[0];
              puVar22[0x1c] = local_6c[0];
              puVar22[0x20] = local_6c[0];
              uVar31 = ((undefined8 *)((long)puVar12 + uVar25))[1];
              uVar32 = *(undefined8 *)((long)puVar12 + uVar25);
              puVar22[-0x1c] = local_6c[0];
              puVar22[-0x18] = local_6c[0];
              puVar22[-0x14] = local_6c[0];
              puVar22[-0x10] = local_6c[0];
              puVar22[-0xc] = local_6c[0];
              puVar22[-8] = local_6c[0];
              puVar22[-4] = local_6c[0];
              *puVar22 = local_6c[0];
              puVar22[4] = local_6c[0];
              puVar22[8] = local_6c[0];
              puVar22[0xc] = local_6c[0];
              puVar22[0x10] = local_6c[0];
              puVar22[0x14] = local_6c[0];
              puVar22[0x18] = local_6c[0];
              puVar22[0x1c] = local_6c[0];
              puVar22[0x20] = local_6c[0];
              uVar34 = ((undefined8 *)((long)puVar12 + uVar25))[1];
              uVar33 = *(undefined8 *)((long)puVar12 + uVar25);
              uVar25 = uVar25 + 0x10;
              puVar22[-0x1f] = (char)uVar29;
              puVar22[-0x1e] = (char)uVar32;
              puVar22[-0x1d] = (char)uVar33;
              puVar22[-0x1c] = local_6c[0];
              puVar22[-0x1b] = (char)((ulong)uVar29 >> 8);
              puVar22[-0x1a] = (char)((ulong)uVar32 >> 8);
              puVar22[-0x19] = (char)((ulong)uVar33 >> 8);
              puVar22[-0x18] = local_6c[0];
              puVar22[-0x17] = (char)((ulong)uVar29 >> 0x10);
              puVar22[-0x16] = (char)((ulong)uVar32 >> 0x10);
              puVar22[-0x15] = (char)((ulong)uVar33 >> 0x10);
              puVar22[-0x14] = local_6c[0];
              puVar22[-0x13] = (char)((ulong)uVar29 >> 0x18);
              puVar22[-0x12] = (char)((ulong)uVar32 >> 0x18);
              puVar22[-0x11] = (char)((ulong)uVar33 >> 0x18);
              puVar22[-0x10] = local_6c[0];
              puVar22[-0xf] = (char)((ulong)uVar29 >> 0x20);
              puVar22[-0xe] = (char)((ulong)uVar32 >> 0x20);
              puVar22[-0xd] = (char)((ulong)uVar33 >> 0x20);
              puVar22[-0xc] = local_6c[0];
              puVar22[-0xb] = (char)((ulong)uVar29 >> 0x28);
              puVar22[-10] = (char)((ulong)uVar32 >> 0x28);
              puVar22[-9] = (char)((ulong)uVar33 >> 0x28);
              puVar22[-8] = local_6c[0];
              puVar22[-7] = (char)((ulong)uVar29 >> 0x30);
              puVar22[-6] = (char)((ulong)uVar32 >> 0x30);
              puVar22[-5] = (char)((ulong)uVar33 >> 0x30);
              puVar22[-4] = local_6c[0];
              puVar22[-3] = (char)((ulong)uVar29 >> 0x38);
              puVar22[-2] = (char)((ulong)uVar32 >> 0x38);
              puVar22[-1] = (char)((ulong)uVar33 >> 0x38);
              *puVar22 = local_6c[0];
              puVar22[1] = (char)uVar30;
              puVar22[2] = (char)uVar31;
              puVar22[3] = (char)uVar34;
              puVar22[4] = local_6c[0];
              puVar22[5] = (char)((ulong)uVar30 >> 8);
              puVar22[6] = (char)((ulong)uVar31 >> 8);
              puVar22[7] = (char)((ulong)uVar34 >> 8);
              puVar22[8] = local_6c[0];
              puVar22[9] = (char)((ulong)uVar30 >> 0x10);
              puVar22[10] = (char)((ulong)uVar31 >> 0x10);
              puVar22[0xb] = (char)((ulong)uVar34 >> 0x10);
              puVar22[0xc] = local_6c[0];
              puVar22[0xd] = (char)((ulong)uVar30 >> 0x18);
              puVar22[0xe] = (char)((ulong)uVar31 >> 0x18);
              puVar22[0xf] = (char)((ulong)uVar34 >> 0x18);
              puVar22[0x10] = local_6c[0];
              puVar22[0x11] = (char)((ulong)uVar30 >> 0x20);
              puVar22[0x12] = (char)((ulong)uVar31 >> 0x20);
              puVar22[0x13] = (char)((ulong)uVar34 >> 0x20);
              puVar22[0x14] = local_6c[0];
              puVar22[0x15] = (char)((ulong)uVar30 >> 0x28);
              puVar22[0x16] = (char)((ulong)uVar31 >> 0x28);
              puVar22[0x17] = (char)((ulong)uVar34 >> 0x28);
              puVar22[0x18] = local_6c[0];
              puVar22[0x19] = (char)((ulong)uVar30 >> 0x30);
              puVar22[0x1a] = (char)((ulong)uVar31 >> 0x30);
              puVar22[0x1b] = (char)((ulong)uVar34 >> 0x30);
              puVar22[0x1c] = local_6c[0];
              puVar22[0x1d] = (char)((ulong)uVar30 >> 0x38);
              puVar22[0x1e] = (char)((ulong)uVar31 >> 0x38);
              puVar22[0x1f] = (char)((ulong)uVar34 >> 0x38);
              puVar22[0x20] = local_6c[0];
              puVar22 = puVar22 + 0x40;
            } while ((uVar26 & 0xfffffffffffffff0) != uVar25);
            if (uVar11 == uVar24) goto LAB_017aaba4;
            if (((uint)uVar11 >> 3 & 1) == 0) {
              puVar10 = (undefined8 *)((long)puVar10 + uVar24 * 4);
              puVar12 = (undefined8 *)((long)puVar12 + uVar24);
              goto LAB_017aab74;
            }
          }
          uVar25 = uVar11 & 0xfffffffffffffff8;
          lVar27 = uVar24 << 2;
          do {
            puVar14 = (undefined1 *)((long)puVar10 + lVar27);
            uVar29 = *(undefined8 *)((long)puVar12 + uVar24);
            puVar14[3] = local_6c[0];
            puVar14[7] = local_6c[0];
            puVar14[0xb] = local_6c[0];
            puVar14[0xf] = local_6c[0];
            puVar14[0x13] = local_6c[0];
            puVar14[0x17] = local_6c[0];
            puVar14[0x1b] = local_6c[0];
            puVar14[0x1f] = local_6c[0];
            uVar30 = *(undefined8 *)((long)puVar12 + uVar24);
            puVar14[3] = local_6c[0];
            puVar14[7] = local_6c[0];
            puVar14[0xb] = local_6c[0];
            puVar14[0xf] = local_6c[0];
            puVar14[0x13] = local_6c[0];
            puVar14[0x17] = local_6c[0];
            puVar14[0x1b] = local_6c[0];
            puVar14[0x1f] = local_6c[0];
            uVar32 = *(undefined8 *)((long)puVar12 + uVar24);
            uVar24 = uVar24 + 8;
            lVar27 = lVar27 + 0x20;
            *puVar14 = (char)uVar29;
            puVar14[1] = (char)uVar30;
            puVar14[2] = (char)uVar32;
            puVar14[3] = local_6c[0];
            puVar14[4] = (char)((ulong)uVar29 >> 8);
            puVar14[5] = (char)((ulong)uVar30 >> 8);
            puVar14[6] = (char)((ulong)uVar32 >> 8);
            puVar14[7] = local_6c[0];
            puVar14[8] = (char)((ulong)uVar29 >> 0x10);
            puVar14[9] = (char)((ulong)uVar30 >> 0x10);
            puVar14[10] = (char)((ulong)uVar32 >> 0x10);
            puVar14[0xb] = local_6c[0];
            puVar14[0xc] = (char)((ulong)uVar29 >> 0x18);
            puVar14[0xd] = (char)((ulong)uVar30 >> 0x18);
            puVar14[0xe] = (char)((ulong)uVar32 >> 0x18);
            puVar14[0xf] = local_6c[0];
            puVar14[0x10] = (char)((ulong)uVar29 >> 0x20);
            puVar14[0x11] = (char)((ulong)uVar30 >> 0x20);
            puVar14[0x12] = (char)((ulong)uVar32 >> 0x20);
            puVar14[0x13] = local_6c[0];
            puVar14[0x14] = (char)((ulong)uVar29 >> 0x28);
            puVar14[0x15] = (char)((ulong)uVar30 >> 0x28);
            puVar14[0x16] = (char)((ulong)uVar32 >> 0x28);
            puVar14[0x17] = local_6c[0];
            puVar14[0x18] = (char)((ulong)uVar29 >> 0x30);
            puVar14[0x19] = (char)((ulong)uVar30 >> 0x30);
            puVar14[0x1a] = (char)((ulong)uVar32 >> 0x30);
            puVar14[0x1b] = local_6c[0];
            puVar14[0x1c] = (char)((ulong)uVar29 >> 0x38);
            puVar14[0x1d] = (char)((ulong)uVar30 >> 0x38);
            puVar14[0x1e] = (char)((ulong)uVar32 >> 0x38);
            puVar14[0x1f] = local_6c[0];
          } while ((uVar26 & 0xfffffffffffffff8) != uVar24);
          puVar12 = (undefined8 *)((long)puVar12 + uVar25);
          puVar10 = (undefined8 *)((long)puVar10 + uVar25 * 4);
          if (uVar11 == uVar25) goto LAB_017aaba4;
        }
LAB_017aab74:
        do {
          uVar28 = *(undefined1 *)puVar12;
          *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
          *(undefined1 *)puVar10 = uVar28;
          uVar28 = *(undefined1 *)puVar12;
          *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
          *(undefined1 *)((long)puVar10 + 1) = uVar28;
          puVar13 = (undefined8 *)((long)puVar12 + 1);
          uVar28 = *(undefined1 *)puVar12;
          *(undefined1 *)((long)puVar10 + 3) = local_6c[0];
          *(undefined1 *)((long)puVar10 + 2) = uVar28;
          puVar12 = puVar13;
          puVar10 = (undefined8 *)((long)puVar10 + 4);
        } while (puVar16 != puVar13);
      }
LAB_017aaba4:
      FUN_017a09d0(puVar17,uVar19);
      uVar23 = uVar23 + 1;
      if (uVar23 == param_5) {
        return;
      }
      puVar8 = (undefined8 *)((long)puVar8 + uVar15);
      lVar21 = lVar21 + 1;
      puVar17 = (undefined8 *)((long)puVar17 + lVar18);
      puVar7 = puVar7 + lVar18;
      puVar16 = (undefined8 *)((long)puVar16 + uVar15);
    } while( true );
  }
  if (1 < param_6) {
    return;
  }
  if ((param_8 != 0 || param_7 != 0) || param_6 != 0) {
    if (param_5 == 0) {
      return;
    }
    iVar2 = -iVar1;
    if (param_6 == 0) {
      iVar2 = iVar1;
    }
    uVar19 = (ulong)param_4;
    uVar15 = (ulong)uVar23;
    puVar17 = (undefined8 *)((long)param_3 + (ulong)(iVar1 * (param_5 - 1)));
    if (param_6 != 1) {
      puVar17 = param_3;
    }
    lVar18 = (long)iVar2;
    if ((ulong)(param_4 >> 4) == 0) {
      uVar11 = uVar19 & 0xfffffff0;
      uVar26 = uVar19 & 0xfffffff8;
      uVar23 = 0;
      puVar7 = (undefined1 *)((long)puVar17 + 0x1f);
      puVar16 = (undefined8 *)((long)param_1 + uVar19);
      lVar21 = 0;
      puVar8 = puVar17;
      puVar13 = param_1;
      do {
        if (param_4 != 0) {
          puVar9 = puVar13;
          puVar10 = puVar8;
          if (7 < param_4) {
            if (((undefined8 *)((long)param_1 + lVar21 * uVar15 + uVar19) <=
                 (undefined8 *)((long)puVar17 + lVar21 * lVar18)) ||
               ((undefined8 *)((long)puVar17 + uVar19 * 4 + lVar21 * lVar18) <=
                (undefined8 *)((long)param_1 + lVar21 * uVar15))) {
              if (param_4 < 0x10) {
                uVar24 = 0;
              }
              else {
                uVar24 = 0;
                puVar14 = puVar7;
                do {
                  uVar30 = ((undefined8 *)((long)puVar13 + uVar24))[1];
                  uVar29 = *(undefined8 *)((long)puVar13 + uVar24);
                  puVar14[-0x1c] = param_2;
                  puVar14[-0x18] = param_2;
                  puVar14[-0x14] = param_2;
                  puVar14[-0x10] = param_2;
                  puVar14[-0xc] = param_2;
                  puVar14[-8] = param_2;
                  puVar14[-4] = param_2;
                  *puVar14 = param_2;
                  puVar14[4] = param_2;
                  puVar14[8] = param_2;
                  puVar14[0xc] = param_2;
                  puVar14[0x10] = param_2;
                  puVar14[0x14] = param_2;
                  puVar14[0x18] = param_2;
                  puVar14[0x1c] = param_2;
                  puVar14[0x20] = param_2;
                  uVar31 = ((undefined8 *)((long)puVar13 + uVar24))[1];
                  uVar32 = *(undefined8 *)((long)puVar13 + uVar24);
                  puVar14[-0x1c] = param_2;
                  puVar14[-0x18] = param_2;
                  puVar14[-0x14] = param_2;
                  puVar14[-0x10] = param_2;
                  puVar14[-0xc] = param_2;
                  puVar14[-8] = param_2;
                  puVar14[-4] = param_2;
                  *puVar14 = param_2;
                  puVar14[4] = param_2;
                  puVar14[8] = param_2;
                  puVar14[0xc] = param_2;
                  puVar14[0x10] = param_2;
                  puVar14[0x14] = param_2;
                  puVar14[0x18] = param_2;
                  puVar14[0x1c] = param_2;
                  puVar14[0x20] = param_2;
                  uVar34 = ((undefined8 *)((long)puVar13 + uVar24))[1];
                  uVar33 = *(undefined8 *)((long)puVar13 + uVar24);
                  uVar24 = uVar24 + 0x10;
                  puVar14[-0x1f] = (char)uVar29;
                  puVar14[-0x1e] = (char)uVar32;
                  puVar14[-0x1d] = (char)uVar33;
                  puVar14[-0x1c] = param_2;
                  puVar14[-0x1b] = (char)((ulong)uVar29 >> 8);
                  puVar14[-0x1a] = (char)((ulong)uVar32 >> 8);
                  puVar14[-0x19] = (char)((ulong)uVar33 >> 8);
                  puVar14[-0x18] = param_2;
                  puVar14[-0x17] = (char)((ulong)uVar29 >> 0x10);
                  puVar14[-0x16] = (char)((ulong)uVar32 >> 0x10);
                  puVar14[-0x15] = (char)((ulong)uVar33 >> 0x10);
                  puVar14[-0x14] = param_2;
                  puVar14[-0x13] = (char)((ulong)uVar29 >> 0x18);
                  puVar14[-0x12] = (char)((ulong)uVar32 >> 0x18);
                  puVar14[-0x11] = (char)((ulong)uVar33 >> 0x18);
                  puVar14[-0x10] = param_2;
                  puVar14[-0xf] = (char)((ulong)uVar29 >> 0x20);
                  puVar14[-0xe] = (char)((ulong)uVar32 >> 0x20);
                  puVar14[-0xd] = (char)((ulong)uVar33 >> 0x20);
                  puVar14[-0xc] = param_2;
                  puVar14[-0xb] = (char)((ulong)uVar29 >> 0x28);
                  puVar14[-10] = (char)((ulong)uVar32 >> 0x28);
                  puVar14[-9] = (char)((ulong)uVar33 >> 0x28);
                  puVar14[-8] = param_2;
                  puVar14[-7] = (char)((ulong)uVar29 >> 0x30);
                  puVar14[-6] = (char)((ulong)uVar32 >> 0x30);
                  puVar14[-5] = (char)((ulong)uVar33 >> 0x30);
                  puVar14[-4] = param_2;
                  puVar14[-3] = (char)((ulong)uVar29 >> 0x38);
                  puVar14[-2] = (char)((ulong)uVar32 >> 0x38);
                  puVar14[-1] = (char)((ulong)uVar33 >> 0x38);
                  *puVar14 = param_2;
                  puVar14[1] = (char)uVar30;
                  puVar14[2] = (char)uVar31;
                  puVar14[3] = (char)uVar34;
                  puVar14[4] = param_2;
                  puVar14[5] = (char)((ulong)uVar30 >> 8);
                  puVar14[6] = (char)((ulong)uVar31 >> 8);
                  puVar14[7] = (char)((ulong)uVar34 >> 8);
                  puVar14[8] = param_2;
                  puVar14[9] = (char)((ulong)uVar30 >> 0x10);
                  puVar14[10] = (char)((ulong)uVar31 >> 0x10);
                  puVar14[0xb] = (char)((ulong)uVar34 >> 0x10);
                  puVar14[0xc] = param_2;
                  puVar14[0xd] = (char)((ulong)uVar30 >> 0x18);
                  puVar14[0xe] = (char)((ulong)uVar31 >> 0x18);
                  puVar14[0xf] = (char)((ulong)uVar34 >> 0x18);
                  puVar14[0x10] = param_2;
                  puVar14[0x11] = (char)((ulong)uVar30 >> 0x20);
                  puVar14[0x12] = (char)((ulong)uVar31 >> 0x20);
                  puVar14[0x13] = (char)((ulong)uVar34 >> 0x20);
                  puVar14[0x14] = param_2;
                  puVar14[0x15] = (char)((ulong)uVar30 >> 0x28);
                  puVar14[0x16] = (char)((ulong)uVar31 >> 0x28);
                  puVar14[0x17] = (char)((ulong)uVar34 >> 0x28);
                  puVar14[0x18] = param_2;
                  puVar14[0x19] = (char)((ulong)uVar30 >> 0x30);
                  puVar14[0x1a] = (char)((ulong)uVar31 >> 0x30);
                  puVar14[0x1b] = (char)((ulong)uVar34 >> 0x30);
                  puVar14[0x1c] = param_2;
                  puVar14[0x1d] = (char)((ulong)uVar30 >> 0x38);
                  puVar14[0x1e] = (char)((ulong)uVar31 >> 0x38);
                  puVar14[0x1f] = (char)((ulong)uVar34 >> 0x38);
                  puVar14[0x20] = param_2;
                  puVar14 = puVar14 + 0x40;
                } while (uVar11 != uVar24);
                if (uVar11 == uVar19) goto LAB_017ab22c;
                uVar24 = uVar11;
                if ((param_4 >> 3 & 1) == 0) {
                  puVar10 = (undefined8 *)((long)puVar8 + uVar11 * 4);
                  puVar9 = (undefined8 *)((long)puVar13 + uVar11);
                  goto LAB_017ab1fc;
                }
              }
              puVar10 = (undefined8 *)((long)puVar8 + uVar26 * 4);
              lVar6 = uVar24 * 4;
              puVar14 = puVar7;
              do {
                puVar22 = puVar14 + lVar6;
                uVar29 = *(undefined8 *)((long)puVar13 + uVar24);
                puVar22[-0x1c] = param_2;
                puVar22[-0x18] = param_2;
                puVar22[-0x14] = param_2;
                puVar22[-0x10] = param_2;
                puVar22[-0xc] = param_2;
                puVar22[-8] = param_2;
                puVar22[-4] = param_2;
                *puVar22 = param_2;
                uVar30 = *(undefined8 *)((long)puVar13 + uVar24);
                puVar22[-0x1c] = param_2;
                puVar22[-0x18] = param_2;
                puVar22[-0x14] = param_2;
                puVar22[-0x10] = param_2;
                puVar22[-0xc] = param_2;
                puVar22[-8] = param_2;
                puVar22[-4] = param_2;
                *puVar22 = param_2;
                uVar32 = *(undefined8 *)((long)puVar13 + uVar24);
                uVar24 = uVar24 + 8;
                puVar14 = puVar14 + 0x20;
                puVar22[-0x1f] = (char)uVar29;
                puVar22[-0x1e] = (char)uVar30;
                puVar22[-0x1d] = (char)uVar32;
                puVar22[-0x1c] = param_2;
                puVar22[-0x1b] = (char)((ulong)uVar29 >> 8);
                puVar22[-0x1a] = (char)((ulong)uVar30 >> 8);
                puVar22[-0x19] = (char)((ulong)uVar32 >> 8);
                puVar22[-0x18] = param_2;
                puVar22[-0x17] = (char)((ulong)uVar29 >> 0x10);
                puVar22[-0x16] = (char)((ulong)uVar30 >> 0x10);
                puVar22[-0x15] = (char)((ulong)uVar32 >> 0x10);
                puVar22[-0x14] = param_2;
                puVar22[-0x13] = (char)((ulong)uVar29 >> 0x18);
                puVar22[-0x12] = (char)((ulong)uVar30 >> 0x18);
                puVar22[-0x11] = (char)((ulong)uVar32 >> 0x18);
                puVar22[-0x10] = param_2;
                puVar22[-0xf] = (char)((ulong)uVar29 >> 0x20);
                puVar22[-0xe] = (char)((ulong)uVar30 >> 0x20);
                puVar22[-0xd] = (char)((ulong)uVar32 >> 0x20);
                puVar22[-0xc] = param_2;
                puVar22[-0xb] = (char)((ulong)uVar29 >> 0x28);
                puVar22[-10] = (char)((ulong)uVar30 >> 0x28);
                puVar22[-9] = (char)((ulong)uVar32 >> 0x28);
                puVar22[-8] = param_2;
                puVar22[-7] = (char)((ulong)uVar29 >> 0x30);
                puVar22[-6] = (char)((ulong)uVar30 >> 0x30);
                puVar22[-5] = (char)((ulong)uVar32 >> 0x30);
                puVar22[-4] = param_2;
                puVar22[-3] = (char)((ulong)uVar29 >> 0x38);
                puVar22[-2] = (char)((ulong)uVar30 >> 0x38);
                puVar22[-1] = (char)((ulong)uVar32 >> 0x38);
                *puVar22 = param_2;
              } while (uVar26 != uVar24);
              puVar9 = (undefined8 *)((long)puVar13 + uVar26);
              if (uVar26 == uVar19) goto LAB_017ab22c;
            }
          }
LAB_017ab1fc:
          do {
            uVar28 = *(undefined1 *)puVar9;
            *(undefined1 *)((long)puVar10 + 3) = param_2;
            *(undefined1 *)puVar10 = uVar28;
            uVar28 = *(undefined1 *)puVar9;
            *(undefined1 *)((long)puVar10 + 3) = param_2;
            *(undefined1 *)((long)puVar10 + 1) = uVar28;
            puVar12 = (undefined8 *)((long)puVar9 + 1);
            uVar28 = *(undefined1 *)puVar9;
            *(undefined1 *)((long)puVar10 + 3) = param_2;
            *(undefined1 *)((long)puVar10 + 2) = uVar28;
            puVar10 = (undefined8 *)((long)puVar10 + 4);
            puVar9 = puVar12;
          } while (puVar16 != puVar12);
        }
LAB_017ab22c:
        uVar23 = uVar23 + 1;
        if (uVar23 == param_5) {
          return;
        }
        puVar8 = (undefined8 *)((long)puVar8 + lVar18);
        puVar13 = (undefined8 *)((long)puVar13 + uVar15);
        lVar21 = lVar21 + 1;
        puVar7 = puVar7 + lVar18;
        puVar16 = (undefined8 *)((long)puVar16 + uVar15);
      } while( true );
    }
    puVar16 = (undefined8 *)((long)param_1 + uVar19);
    lVar21 = 0;
    uVar23 = 0;
    lVar6 = (long)puVar16 * 4;
    puVar7 = (undefined1 *)((long)puVar17 + 0x5f);
    puVar8 = param_1;
    do {
      uVar11 = 0;
      puVar13 = (undefined8 *)((long)param_1 + uVar19 + lVar21 * uVar15);
      puVar9 = puVar8;
      puVar10 = puVar17;
      puVar14 = puVar7;
      uVar26 = uVar19;
      do {
        puVar22 = puVar14;
        uVar26 = uVar26 - 0x10;
        puVar12 = puVar9 + 2;
        uVar30 = puVar9[1];
        uVar29 = *puVar9;
        uVar11 = uVar11 + 1;
        uVar28 = (undefined1)uVar29;
        *(undefined1 *)puVar10 = uVar28;
        *(undefined1 *)((long)puVar10 + 1) = uVar28;
        *(undefined1 *)((long)puVar10 + 2) = uVar28;
        *(undefined1 *)((long)puVar10 + 3) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 8);
        *(undefined1 *)((long)puVar10 + 4) = uVar28;
        *(undefined1 *)((long)puVar10 + 5) = uVar28;
        *(undefined1 *)((long)puVar10 + 6) = uVar28;
        *(undefined1 *)((long)puVar10 + 7) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 0x10);
        *(undefined1 *)(puVar10 + 1) = uVar28;
        *(undefined1 *)((long)puVar10 + 9) = uVar28;
        *(undefined1 *)((long)puVar10 + 10) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xb) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0xc) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xd) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xe) = uVar28;
        *(undefined1 *)((long)puVar10 + 0xf) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 0x20);
        *(undefined1 *)(puVar10 + 2) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x11) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x12) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x13) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x14) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x15) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x16) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x17) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 0x30);
        *(undefined1 *)(puVar10 + 3) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x19) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1a) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1b) = param_2;
        uVar28 = (undefined1)((ulong)uVar29 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x1c) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1d) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1e) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x1f) = param_2;
        uVar28 = (undefined1)uVar30;
        *(undefined1 *)(puVar10 + 4) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x21) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x22) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x23) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 8);
        *(undefined1 *)((long)puVar10 + 0x24) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x25) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x26) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x27) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 0x10);
        *(undefined1 *)(puVar10 + 5) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x29) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2a) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2b) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 0x18);
        *(undefined1 *)((long)puVar10 + 0x2c) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2d) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2e) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x2f) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 0x20);
        *(undefined1 *)(puVar10 + 6) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x31) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x32) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x33) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 0x28);
        *(undefined1 *)((long)puVar10 + 0x34) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x35) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x36) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x37) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 0x30);
        *(undefined1 *)(puVar10 + 7) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x39) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3a) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3b) = param_2;
        uVar28 = (undefined1)((ulong)uVar30 >> 0x38);
        *(undefined1 *)((long)puVar10 + 0x3c) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3d) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3e) = uVar28;
        *(undefined1 *)((long)puVar10 + 0x3f) = param_2;
        puVar10 = puVar10 + 8;
        puVar9 = puVar12;
        puVar14 = puVar22 + 0x40;
      } while (uVar11 != param_4 >> 4);
      if (puVar12 != (undefined8 *)((long)puVar8 + uVar19)) {
        uVar11 = (long)puVar13 - (long)puVar12;
        if ((7 < uVar11) &&
           ((puVar13 <= puVar10 ||
            ((undefined8 *)((long)puVar10 + lVar6 + uVar15 * 4 * lVar21 + (long)puVar12 * -4) <=
             puVar12)))) {
          if (uVar11 < 0x10) {
            uVar24 = 0;
          }
          else {
            uVar25 = 0;
            uVar24 = uVar11 & 0xfffffffffffffff0;
            do {
              uVar30 = ((undefined8 *)((long)puVar12 + uVar25))[1];
              uVar29 = *(undefined8 *)((long)puVar12 + uVar25);
              puVar22[-0x1c] = param_2;
              puVar22[-0x18] = param_2;
              puVar22[-0x14] = param_2;
              puVar22[-0x10] = param_2;
              puVar22[-0xc] = param_2;
              puVar22[-8] = param_2;
              puVar22[-4] = param_2;
              *puVar22 = param_2;
              puVar22[4] = param_2;
              puVar22[8] = param_2;
              puVar22[0xc] = param_2;
              puVar22[0x10] = param_2;
              puVar22[0x14] = param_2;
              puVar22[0x18] = param_2;
              puVar22[0x1c] = param_2;
              puVar22[0x20] = param_2;
              uVar31 = ((undefined8 *)((long)puVar12 + uVar25))[1];
              uVar32 = *(undefined8 *)((long)puVar12 + uVar25);
              puVar22[-0x1c] = param_2;
              puVar22[-0x18] = param_2;
              puVar22[-0x14] = param_2;
              puVar22[-0x10] = param_2;
              puVar22[-0xc] = param_2;
              puVar22[-8] = param_2;
              puVar22[-4] = param_2;
              *puVar22 = param_2;
              puVar22[4] = param_2;
              puVar22[8] = param_2;
              puVar22[0xc] = param_2;
              puVar22[0x10] = param_2;
              puVar22[0x14] = param_2;
              puVar22[0x18] = param_2;
              puVar22[0x1c] = param_2;
              puVar22[0x20] = param_2;
              uVar34 = ((undefined8 *)((long)puVar12 + uVar25))[1];
              uVar33 = *(undefined8 *)((long)puVar12 + uVar25);
              uVar25 = uVar25 + 0x10;
              puVar22[-0x1f] = (char)uVar29;
              puVar22[-0x1e] = (char)uVar32;
              puVar22[-0x1d] = (char)uVar33;
              puVar22[-0x1c] = param_2;
              puVar22[-0x1b] = (char)((ulong)uVar29 >> 8);
              puVar22[-0x1a] = (char)((ulong)uVar32 >> 8);
              puVar22[-0x19] = (char)((ulong)uVar33 >> 8);
              puVar22[-0x18] = param_2;
              puVar22[-0x17] = (char)((ulong)uVar29 >> 0x10);
              puVar22[-0x16] = (char)((ulong)uVar32 >> 0x10);
              puVar22[-0x15] = (char)((ulong)uVar33 >> 0x10);
              puVar22[-0x14] = param_2;
              puVar22[-0x13] = (char)((ulong)uVar29 >> 0x18);
              puVar22[-0x12] = (char)((ulong)uVar32 >> 0x18);
              puVar22[-0x11] = (char)((ulong)uVar33 >> 0x18);
              puVar22[-0x10] = param_2;
              puVar22[-0xf] = (char)((ulong)uVar29 >> 0x20);
              puVar22[-0xe] = (char)((ulong)uVar32 >> 0x20);
              puVar22[-0xd] = (char)((ulong)uVar33 >> 0x20);
              puVar22[-0xc] = param_2;
              puVar22[-0xb] = (char)((ulong)uVar29 >> 0x28);
              puVar22[-10] = (char)((ulong)uVar32 >> 0x28);
              puVar22[-9] = (char)((ulong)uVar33 >> 0x28);
              puVar22[-8] = param_2;
              puVar22[-7] = (char)((ulong)uVar29 >> 0x30);
              puVar22[-6] = (char)((ulong)uVar32 >> 0x30);
              puVar22[-5] = (char)((ulong)uVar33 >> 0x30);
              puVar22[-4] = param_2;
              puVar22[-3] = (char)((ulong)uVar29 >> 0x38);
              puVar22[-2] = (char)((ulong)uVar32 >> 0x38);
              puVar22[-1] = (char)((ulong)uVar33 >> 0x38);
              *puVar22 = param_2;
              puVar22[1] = (char)uVar30;
              puVar22[2] = (char)uVar31;
              puVar22[3] = (char)uVar34;
              puVar22[4] = param_2;
              puVar22[5] = (char)((ulong)uVar30 >> 8);
              puVar22[6] = (char)((ulong)uVar31 >> 8);
              puVar22[7] = (char)((ulong)uVar34 >> 8);
              puVar22[8] = param_2;
              puVar22[9] = (char)((ulong)uVar30 >> 0x10);
              puVar22[10] = (char)((ulong)uVar31 >> 0x10);
              puVar22[0xb] = (char)((ulong)uVar34 >> 0x10);
              puVar22[0xc] = param_2;
              puVar22[0xd] = (char)((ulong)uVar30 >> 0x18);
              puVar22[0xe] = (char)((ulong)uVar31 >> 0x18);
              puVar22[0xf] = (char)((ulong)uVar34 >> 0x18);
              puVar22[0x10] = param_2;
              puVar22[0x11] = (char)((ulong)uVar30 >> 0x20);
              puVar22[0x12] = (char)((ulong)uVar31 >> 0x20);
              puVar22[0x13] = (char)((ulong)uVar34 >> 0x20);
              puVar22[0x14] = param_2;
              puVar22[0x15] = (char)((ulong)uVar30 >> 0x28);
              puVar22[0x16] = (char)((ulong)uVar31 >> 0x28);
              puVar22[0x17] = (char)((ulong)uVar34 >> 0x28);
              puVar22[0x18] = param_2;
              puVar22[0x19] = (char)((ulong)uVar30 >> 0x30);
              puVar22[0x1a] = (char)((ulong)uVar31 >> 0x30);
              puVar22[0x1b] = (char)((ulong)uVar34 >> 0x30);
              puVar22[0x1c] = param_2;
              puVar22[0x1d] = (char)((ulong)uVar30 >> 0x38);
              puVar22[0x1e] = (char)((ulong)uVar31 >> 0x38);
              puVar22[0x1f] = (char)((ulong)uVar34 >> 0x38);
              puVar22[0x20] = param_2;
              puVar22 = puVar22 + 0x40;
            } while ((uVar26 & 0xfffffffffffffff0) != uVar25);
            if (uVar11 == uVar24) goto LAB_017aa8e8;
            if (((uint)uVar11 >> 3 & 1) == 0) {
              puVar10 = (undefined8 *)((long)puVar10 + uVar24 * 4);
              puVar12 = (undefined8 *)((long)puVar12 + uVar24);
              goto LAB_017aa8b8;
            }
          }
          uVar25 = uVar11 & 0xfffffffffffffff8;
          lVar27 = uVar24 << 2;
          do {
            puVar14 = (undefined1 *)((long)puVar10 + lVar27);
            uVar29 = *(undefined8 *)((long)puVar12 + uVar24);
            puVar14[3] = param_2;
            puVar14[7] = param_2;
            puVar14[0xb] = param_2;
            puVar14[0xf] = param_2;
            puVar14[0x13] = param_2;
            puVar14[0x17] = param_2;
            puVar14[0x1b] = param_2;
            puVar14[0x1f] = param_2;
            uVar30 = *(undefined8 *)((long)puVar12 + uVar24);
            puVar14[3] = param_2;
            puVar14[7] = param_2;
            puVar14[0xb] = param_2;
            puVar14[0xf] = param_2;
            puVar14[0x13] = param_2;
            puVar14[0x17] = param_2;
            puVar14[0x1b] = param_2;
            puVar14[0x1f] = param_2;
            uVar32 = *(undefined8 *)((long)puVar12 + uVar24);
            uVar24 = uVar24 + 8;
            lVar27 = lVar27 + 0x20;
            *puVar14 = (char)uVar29;
            puVar14[1] = (char)uVar30;
            puVar14[2] = (char)uVar32;
            puVar14[3] = param_2;
            puVar14[4] = (char)((ulong)uVar29 >> 8);
            puVar14[5] = (char)((ulong)uVar30 >> 8);
            puVar14[6] = (char)((ulong)uVar32 >> 8);
            puVar14[7] = param_2;
            puVar14[8] = (char)((ulong)uVar29 >> 0x10);
            puVar14[9] = (char)((ulong)uVar30 >> 0x10);
            puVar14[10] = (char)((ulong)uVar32 >> 0x10);
            puVar14[0xb] = param_2;
            puVar14[0xc] = (char)((ulong)uVar29 >> 0x18);
            puVar14[0xd] = (char)((ulong)uVar30 >> 0x18);
            puVar14[0xe] = (char)((ulong)uVar32 >> 0x18);
            puVar14[0xf] = param_2;
            puVar14[0x10] = (char)((ulong)uVar29 >> 0x20);
            puVar14[0x11] = (char)((ulong)uVar30 >> 0x20);
            puVar14[0x12] = (char)((ulong)uVar32 >> 0x20);
            puVar14[0x13] = param_2;
            puVar14[0x14] = (char)((ulong)uVar29 >> 0x28);
            puVar14[0x15] = (char)((ulong)uVar30 >> 0x28);
            puVar14[0x16] = (char)((ulong)uVar32 >> 0x28);
            puVar14[0x17] = param_2;
            puVar14[0x18] = (char)((ulong)uVar29 >> 0x30);
            puVar14[0x19] = (char)((ulong)uVar30 >> 0x30);
            puVar14[0x1a] = (char)((ulong)uVar32 >> 0x30);
            puVar14[0x1b] = param_2;
            puVar14[0x1c] = (char)((ulong)uVar29 >> 0x38);
            puVar14[0x1d] = (char)((ulong)uVar30 >> 0x38);
            puVar14[0x1e] = (char)((ulong)uVar32 >> 0x38);
            puVar14[0x1f] = param_2;
          } while ((uVar26 & 0xfffffffffffffff8) != uVar24);
          puVar12 = (undefined8 *)((long)puVar12 + uVar25);
          puVar10 = (undefined8 *)((long)puVar10 + uVar25 * 4);
          if (uVar11 == uVar25) goto LAB_017aa8e8;
        }
LAB_017aa8b8:
        do {
          uVar28 = *(undefined1 *)puVar12;
          *(undefined1 *)((long)puVar10 + 3) = param_2;
          *(undefined1 *)puVar10 = uVar28;
          uVar28 = *(undefined1 *)puVar12;
          *(undefined1 *)((long)puVar10 + 3) = param_2;
          *(undefined1 *)((long)puVar10 + 1) = uVar28;
          puVar13 = (undefined8 *)((long)puVar12 + 1);
          uVar28 = *(undefined1 *)puVar12;
          *(undefined1 *)((long)puVar10 + 3) = param_2;
          *(undefined1 *)((long)puVar10 + 2) = uVar28;
          puVar12 = puVar13;
          puVar10 = (undefined8 *)((long)puVar10 + 4);
        } while (puVar16 != puVar13);
      }
LAB_017aa8e8:
      uVar23 = uVar23 + 1;
      if (uVar23 == param_5) {
        return;
      }
      puVar17 = (undefined8 *)((long)puVar17 + lVar18);
      puVar8 = (undefined8 *)((long)puVar8 + uVar15);
      lVar21 = lVar21 + 1;
      puVar7 = puVar7 + lVar18;
      puVar16 = (undefined8 *)((long)puVar16 + uVar15);
    } while( true );
  }
  param_5 = param_5 * param_4;
  puVar17 = (undefined8 *)((long)param_1 + (ulong)param_5);
  puVar16 = param_1;
  for (uVar19 = (ulong)(param_5 >> 4); uVar19 != 0; uVar19 = uVar19 - 1) {
    uVar30 = puVar16[1];
    uVar29 = *puVar16;
    uVar28 = (undefined1)uVar29;
    *(undefined1 *)param_3 = uVar28;
    *(undefined1 *)((long)param_3 + 1) = uVar28;
    *(undefined1 *)((long)param_3 + 2) = uVar28;
    *(undefined1 *)((long)param_3 + 3) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 8);
    *(undefined1 *)((long)param_3 + 4) = uVar28;
    *(undefined1 *)((long)param_3 + 5) = uVar28;
    *(undefined1 *)((long)param_3 + 6) = uVar28;
    *(undefined1 *)((long)param_3 + 7) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 0x10);
    *(undefined1 *)(param_3 + 1) = uVar28;
    *(undefined1 *)((long)param_3 + 9) = uVar28;
    *(undefined1 *)((long)param_3 + 10) = uVar28;
    *(undefined1 *)((long)param_3 + 0xb) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 0x18);
    *(undefined1 *)((long)param_3 + 0xc) = uVar28;
    *(undefined1 *)((long)param_3 + 0xd) = uVar28;
    *(undefined1 *)((long)param_3 + 0xe) = uVar28;
    *(undefined1 *)((long)param_3 + 0xf) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 0x20);
    *(undefined1 *)(param_3 + 2) = uVar28;
    *(undefined1 *)((long)param_3 + 0x11) = uVar28;
    *(undefined1 *)((long)param_3 + 0x12) = uVar28;
    *(undefined1 *)((long)param_3 + 0x13) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 0x28);
    *(undefined1 *)((long)param_3 + 0x14) = uVar28;
    *(undefined1 *)((long)param_3 + 0x15) = uVar28;
    *(undefined1 *)((long)param_3 + 0x16) = uVar28;
    *(undefined1 *)((long)param_3 + 0x17) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 0x30);
    *(undefined1 *)(param_3 + 3) = uVar28;
    *(undefined1 *)((long)param_3 + 0x19) = uVar28;
    *(undefined1 *)((long)param_3 + 0x1a) = uVar28;
    *(undefined1 *)((long)param_3 + 0x1b) = param_2;
    uVar28 = (undefined1)((ulong)uVar29 >> 0x38);
    *(undefined1 *)((long)param_3 + 0x1c) = uVar28;
    *(undefined1 *)((long)param_3 + 0x1d) = uVar28;
    *(undefined1 *)((long)param_3 + 0x1e) = uVar28;
    *(undefined1 *)((long)param_3 + 0x1f) = param_2;
    uVar28 = (undefined1)uVar30;
    *(undefined1 *)(param_3 + 4) = uVar28;
    *(undefined1 *)((long)param_3 + 0x21) = uVar28;
    *(undefined1 *)((long)param_3 + 0x22) = uVar28;
    *(undefined1 *)((long)param_3 + 0x23) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 8);
    *(undefined1 *)((long)param_3 + 0x24) = uVar28;
    *(undefined1 *)((long)param_3 + 0x25) = uVar28;
    *(undefined1 *)((long)param_3 + 0x26) = uVar28;
    *(undefined1 *)((long)param_3 + 0x27) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 0x10);
    *(undefined1 *)(param_3 + 5) = uVar28;
    *(undefined1 *)((long)param_3 + 0x29) = uVar28;
    *(undefined1 *)((long)param_3 + 0x2a) = uVar28;
    *(undefined1 *)((long)param_3 + 0x2b) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 0x18);
    *(undefined1 *)((long)param_3 + 0x2c) = uVar28;
    *(undefined1 *)((long)param_3 + 0x2d) = uVar28;
    *(undefined1 *)((long)param_3 + 0x2e) = uVar28;
    *(undefined1 *)((long)param_3 + 0x2f) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 0x20);
    *(undefined1 *)(param_3 + 6) = uVar28;
    *(undefined1 *)((long)param_3 + 0x31) = uVar28;
    *(undefined1 *)((long)param_3 + 0x32) = uVar28;
    *(undefined1 *)((long)param_3 + 0x33) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 0x28);
    *(undefined1 *)((long)param_3 + 0x34) = uVar28;
    *(undefined1 *)((long)param_3 + 0x35) = uVar28;
    *(undefined1 *)((long)param_3 + 0x36) = uVar28;
    *(undefined1 *)((long)param_3 + 0x37) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 0x30);
    *(undefined1 *)(param_3 + 7) = uVar28;
    *(undefined1 *)((long)param_3 + 0x39) = uVar28;
    *(undefined1 *)((long)param_3 + 0x3a) = uVar28;
    *(undefined1 *)((long)param_3 + 0x3b) = param_2;
    uVar28 = (undefined1)((ulong)uVar30 >> 0x38);
    *(undefined1 *)((long)param_3 + 0x3c) = uVar28;
    *(undefined1 *)((long)param_3 + 0x3d) = uVar28;
    *(undefined1 *)((long)param_3 + 0x3e) = uVar28;
    *(undefined1 *)((long)param_3 + 0x3f) = param_2;
    param_3 = param_3 + 8;
    puVar16 = puVar16 + 2;
  }
  if (puVar16 == puVar17) {
    return;
  }
  lVar18 = (ulong)param_5 - (long)puVar16;
  puVar7 = (undefined1 *)((long)param_1 + lVar18);
  puVar8 = param_3;
  if ((&DAT_00000007 < puVar7) &&
     ((puVar17 <= param_3 ||
      ((undefined8 *)((long)param_3 + ((long)puVar17 - (long)puVar16) * 4) <= puVar16)))) {
    if (&DAT_0000000f < puVar7) {
      puVar20 = (undefined1 *)((ulong)puVar7 & 0xfffffffffffffff0);
      puVar22 = (undefined1 *)((long)param_3 + 0x1f);
      puVar8 = puVar16;
      puVar14 = puVar20;
      do {
        uVar30 = puVar8[1];
        uVar29 = *puVar8;
        puVar22[-0x1c] = param_2;
        puVar22[-0x18] = param_2;
        puVar22[-0x14] = param_2;
        puVar22[-0x10] = param_2;
        puVar22[-0xc] = param_2;
        puVar22[-8] = param_2;
        puVar22[-4] = param_2;
        *puVar22 = param_2;
        puVar22[4] = param_2;
        puVar22[8] = param_2;
        puVar22[0xc] = param_2;
        puVar22[0x10] = param_2;
        puVar22[0x14] = param_2;
        puVar22[0x18] = param_2;
        puVar22[0x1c] = param_2;
        puVar22[0x20] = param_2;
        uVar31 = puVar8[1];
        uVar32 = *puVar8;
        puVar22[-0x1c] = param_2;
        puVar22[-0x18] = param_2;
        puVar22[-0x14] = param_2;
        puVar22[-0x10] = param_2;
        puVar22[-0xc] = param_2;
        puVar22[-8] = param_2;
        puVar22[-4] = param_2;
        *puVar22 = param_2;
        puVar22[4] = param_2;
        puVar22[8] = param_2;
        puVar22[0xc] = param_2;
        puVar22[0x10] = param_2;
        puVar22[0x14] = param_2;
        puVar22[0x18] = param_2;
        puVar22[0x1c] = param_2;
        puVar22[0x20] = param_2;
        uVar34 = puVar8[1];
        uVar33 = *puVar8;
        puVar14 = puVar14 + -0x10;
        puVar22[-0x1f] = (char)uVar29;
        puVar22[-0x1e] = (char)uVar32;
        puVar22[-0x1d] = (char)uVar33;
        puVar22[-0x1c] = param_2;
        puVar22[-0x1b] = (char)((ulong)uVar29 >> 8);
        puVar22[-0x1a] = (char)((ulong)uVar32 >> 8);
        puVar22[-0x19] = (char)((ulong)uVar33 >> 8);
        puVar22[-0x18] = param_2;
        puVar22[-0x17] = (char)((ulong)uVar29 >> 0x10);
        puVar22[-0x16] = (char)((ulong)uVar32 >> 0x10);
        puVar22[-0x15] = (char)((ulong)uVar33 >> 0x10);
        puVar22[-0x14] = param_2;
        puVar22[-0x13] = (char)((ulong)uVar29 >> 0x18);
        puVar22[-0x12] = (char)((ulong)uVar32 >> 0x18);
        puVar22[-0x11] = (char)((ulong)uVar33 >> 0x18);
        puVar22[-0x10] = param_2;
        puVar22[-0xf] = (char)((ulong)uVar29 >> 0x20);
        puVar22[-0xe] = (char)((ulong)uVar32 >> 0x20);
        puVar22[-0xd] = (char)((ulong)uVar33 >> 0x20);
        puVar22[-0xc] = param_2;
        puVar22[-0xb] = (char)((ulong)uVar29 >> 0x28);
        puVar22[-10] = (char)((ulong)uVar32 >> 0x28);
        puVar22[-9] = (char)((ulong)uVar33 >> 0x28);
        puVar22[-8] = param_2;
        puVar22[-7] = (char)((ulong)uVar29 >> 0x30);
        puVar22[-6] = (char)((ulong)uVar32 >> 0x30);
        puVar22[-5] = (char)((ulong)uVar33 >> 0x30);
        puVar22[-4] = param_2;
        puVar22[-3] = (char)((ulong)uVar29 >> 0x38);
        puVar22[-2] = (char)((ulong)uVar32 >> 0x38);
        puVar22[-1] = (char)((ulong)uVar33 >> 0x38);
        *puVar22 = param_2;
        puVar22[1] = (char)uVar30;
        puVar22[2] = (char)uVar31;
        puVar22[3] = (char)uVar34;
        puVar22[4] = param_2;
        puVar22[5] = (char)((ulong)uVar30 >> 8);
        puVar22[6] = (char)((ulong)uVar31 >> 8);
        puVar22[7] = (char)((ulong)uVar34 >> 8);
        puVar22[8] = param_2;
        puVar22[9] = (char)((ulong)uVar30 >> 0x10);
        puVar22[10] = (char)((ulong)uVar31 >> 0x10);
        puVar22[0xb] = (char)((ulong)uVar34 >> 0x10);
        puVar22[0xc] = param_2;
        puVar22[0xd] = (char)((ulong)uVar30 >> 0x18);
        puVar22[0xe] = (char)((ulong)uVar31 >> 0x18);
        puVar22[0xf] = (char)((ulong)uVar34 >> 0x18);
        puVar22[0x10] = param_2;
        puVar22[0x11] = (char)((ulong)uVar30 >> 0x20);
        puVar22[0x12] = (char)((ulong)uVar31 >> 0x20);
        puVar22[0x13] = (char)((ulong)uVar34 >> 0x20);
        puVar22[0x14] = param_2;
        puVar22[0x15] = (char)((ulong)uVar30 >> 0x28);
        puVar22[0x16] = (char)((ulong)uVar31 >> 0x28);
        puVar22[0x17] = (char)((ulong)uVar34 >> 0x28);
        puVar22[0x18] = param_2;
        puVar22[0x19] = (char)((ulong)uVar30 >> 0x30);
        puVar22[0x1a] = (char)((ulong)uVar31 >> 0x30);
        puVar22[0x1b] = (char)((ulong)uVar34 >> 0x30);
        puVar22[0x1c] = param_2;
        puVar22[0x1d] = (char)((ulong)uVar30 >> 0x38);
        puVar22[0x1e] = (char)((ulong)uVar31 >> 0x38);
        puVar22[0x1f] = (char)((ulong)uVar34 >> 0x38);
        puVar22[0x20] = param_2;
        puVar22 = puVar22 + 0x40;
        puVar8 = puVar8 + 2;
      } while (puVar14 != (undefined1 *)0x0);
      if (puVar20 == puVar7) {
        return;
      }
      if (((uint)puVar7 >> 3 & 1) == 0) {
        puVar8 = (undefined8 *)((long)param_3 + (long)puVar20 * 4);
        puVar16 = (undefined8 *)((long)puVar16 + (long)puVar20);
        goto LAB_017ab3b4;
      }
    }
    else {
      puVar20 = (undefined1 *)0x0;
    }
    puVar7 = (undefined1 *)((long)param_1 + lVar18);
    puVar22 = (undefined1 *)((ulong)puVar7 & 0xfffffffffffffff8);
    puVar8 = (undefined8 *)((long)param_3 + (long)puVar22 * 4);
    lVar18 = (long)puVar20 - (long)puVar22;
    puVar13 = (undefined8 *)((long)puVar16 + (long)puVar20);
    puVar14 = (undefined1 *)((long)param_3 + (long)puVar20 * 4 + 0xf);
    do {
      uVar29 = *puVar13;
      puVar14[-0xc] = param_2;
      puVar14[-8] = param_2;
      puVar14[-4] = param_2;
      *puVar14 = param_2;
      puVar14[4] = param_2;
      puVar14[8] = param_2;
      puVar14[0xc] = param_2;
      puVar14[0x10] = param_2;
      uVar30 = *puVar13;
      puVar14[-0xc] = param_2;
      puVar14[-8] = param_2;
      puVar14[-4] = param_2;
      *puVar14 = param_2;
      puVar14[4] = param_2;
      puVar14[8] = param_2;
      puVar14[0xc] = param_2;
      puVar14[0x10] = param_2;
      uVar32 = *puVar13;
      lVar18 = lVar18 + 8;
      puVar14[-0xf] = (char)uVar29;
      puVar14[-0xe] = (char)uVar30;
      puVar14[-0xd] = (char)uVar32;
      puVar14[-0xc] = param_2;
      puVar14[-0xb] = (char)((ulong)uVar29 >> 8);
      puVar14[-10] = (char)((ulong)uVar30 >> 8);
      puVar14[-9] = (char)((ulong)uVar32 >> 8);
      puVar14[-8] = param_2;
      puVar14[-7] = (char)((ulong)uVar29 >> 0x10);
      puVar14[-6] = (char)((ulong)uVar30 >> 0x10);
      puVar14[-5] = (char)((ulong)uVar32 >> 0x10);
      puVar14[-4] = param_2;
      puVar14[-3] = (char)((ulong)uVar29 >> 0x18);
      puVar14[-2] = (char)((ulong)uVar30 >> 0x18);
      puVar14[-1] = (char)((ulong)uVar32 >> 0x18);
      *puVar14 = param_2;
      puVar14[1] = (char)((ulong)uVar29 >> 0x20);
      puVar14[2] = (char)((ulong)uVar30 >> 0x20);
      puVar14[3] = (char)((ulong)uVar32 >> 0x20);
      puVar14[4] = param_2;
      puVar14[5] = (char)((ulong)uVar29 >> 0x28);
      puVar14[6] = (char)((ulong)uVar30 >> 0x28);
      puVar14[7] = (char)((ulong)uVar32 >> 0x28);
      puVar14[8] = param_2;
      puVar14[9] = (char)((ulong)uVar29 >> 0x30);
      puVar14[10] = (char)((ulong)uVar30 >> 0x30);
      puVar14[0xb] = (char)((ulong)uVar32 >> 0x30);
      puVar14[0xc] = param_2;
      puVar14[0xd] = (char)((ulong)uVar29 >> 0x38);
      puVar14[0xe] = (char)((ulong)uVar30 >> 0x38);
      puVar14[0xf] = (char)((ulong)uVar32 >> 0x38);
      puVar14[0x10] = param_2;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 0x20;
    } while (lVar18 != 0);
    puVar16 = (undefined8 *)((long)puVar16 + (long)puVar22);
    if (puVar22 == puVar7) {
      return;
    }
  }
LAB_017ab3b4:
  do {
    uVar28 = *(undefined1 *)puVar16;
    *(undefined1 *)((long)puVar8 + 3) = param_2;
    *(undefined1 *)puVar8 = uVar28;
    uVar28 = *(undefined1 *)puVar16;
    *(undefined1 *)((long)puVar8 + 3) = param_2;
    *(undefined1 *)((long)puVar8 + 1) = uVar28;
    puVar13 = (undefined8 *)((long)puVar16 + 1);
    uVar28 = *(undefined1 *)puVar16;
    *(undefined1 *)((long)puVar8 + 3) = param_2;
    *(undefined1 *)((long)puVar8 + 2) = uVar28;
    puVar8 = (undefined8 *)((long)puVar8 + 4);
    puVar16 = puVar13;
  } while (puVar17 != puVar13);
  return;
}


// ==== 017ab404  FUN_017ab404  size=504

void FUN_017ab404(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar3 = *param_4;
  puVar1 = (undefined8 *)((long)param_1 + param_3);
  puVar5 = param_1;
  for (uVar7 = param_3 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
    uVar14 = puVar5[1];
    uVar13 = *puVar5;
    uVar12 = (undefined1)uVar13;
    *(undefined1 *)param_2 = uVar12;
    *(undefined1 *)((long)param_2 + 1) = uVar12;
    *(undefined1 *)((long)param_2 + 2) = uVar12;
    *(undefined1 *)((long)param_2 + 3) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 8);
    *(undefined1 *)((long)param_2 + 4) = uVar12;
    *(undefined1 *)((long)param_2 + 5) = uVar12;
    *(undefined1 *)((long)param_2 + 6) = uVar12;
    *(undefined1 *)((long)param_2 + 7) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 0x10);
    *(undefined1 *)(param_2 + 1) = uVar12;
    *(undefined1 *)((long)param_2 + 9) = uVar12;
    *(undefined1 *)((long)param_2 + 10) = uVar12;
    *(undefined1 *)((long)param_2 + 0xb) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 0x18);
    *(undefined1 *)((long)param_2 + 0xc) = uVar12;
    *(undefined1 *)((long)param_2 + 0xd) = uVar12;
    *(undefined1 *)((long)param_2 + 0xe) = uVar12;
    *(undefined1 *)((long)param_2 + 0xf) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 0x20);
    *(undefined1 *)(param_2 + 2) = uVar12;
    *(undefined1 *)((long)param_2 + 0x11) = uVar12;
    *(undefined1 *)((long)param_2 + 0x12) = uVar12;
    *(undefined1 *)((long)param_2 + 0x13) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 0x28);
    *(undefined1 *)((long)param_2 + 0x14) = uVar12;
    *(undefined1 *)((long)param_2 + 0x15) = uVar12;
    *(undefined1 *)((long)param_2 + 0x16) = uVar12;
    *(undefined1 *)((long)param_2 + 0x17) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 0x30);
    *(undefined1 *)(param_2 + 3) = uVar12;
    *(undefined1 *)((long)param_2 + 0x19) = uVar12;
    *(undefined1 *)((long)param_2 + 0x1a) = uVar12;
    *(undefined1 *)((long)param_2 + 0x1b) = uVar3;
    uVar12 = (undefined1)((ulong)uVar13 >> 0x38);
    *(undefined1 *)((long)param_2 + 0x1c) = uVar12;
    *(undefined1 *)((long)param_2 + 0x1d) = uVar12;
    *(undefined1 *)((long)param_2 + 0x1e) = uVar12;
    *(undefined1 *)((long)param_2 + 0x1f) = uVar3;
    uVar12 = (undefined1)uVar14;
    *(undefined1 *)(param_2 + 4) = uVar12;
    *(undefined1 *)((long)param_2 + 0x21) = uVar12;
    *(undefined1 *)((long)param_2 + 0x22) = uVar12;
    *(undefined1 *)((long)param_2 + 0x23) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 8);
    *(undefined1 *)((long)param_2 + 0x24) = uVar12;
    *(undefined1 *)((long)param_2 + 0x25) = uVar12;
    *(undefined1 *)((long)param_2 + 0x26) = uVar12;
    *(undefined1 *)((long)param_2 + 0x27) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 0x10);
    *(undefined1 *)(param_2 + 5) = uVar12;
    *(undefined1 *)((long)param_2 + 0x29) = uVar12;
    *(undefined1 *)((long)param_2 + 0x2a) = uVar12;
    *(undefined1 *)((long)param_2 + 0x2b) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 0x18);
    *(undefined1 *)((long)param_2 + 0x2c) = uVar12;
    *(undefined1 *)((long)param_2 + 0x2d) = uVar12;
    *(undefined1 *)((long)param_2 + 0x2e) = uVar12;
    *(undefined1 *)((long)param_2 + 0x2f) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 0x20);
    *(undefined1 *)(param_2 + 6) = uVar12;
    *(undefined1 *)((long)param_2 + 0x31) = uVar12;
    *(undefined1 *)((long)param_2 + 0x32) = uVar12;
    *(undefined1 *)((long)param_2 + 0x33) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 0x28);
    *(undefined1 *)((long)param_2 + 0x34) = uVar12;
    *(undefined1 *)((long)param_2 + 0x35) = uVar12;
    *(undefined1 *)((long)param_2 + 0x36) = uVar12;
    *(undefined1 *)((long)param_2 + 0x37) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 0x30);
    *(undefined1 *)(param_2 + 7) = uVar12;
    *(undefined1 *)((long)param_2 + 0x39) = uVar12;
    *(undefined1 *)((long)param_2 + 0x3a) = uVar12;
    *(undefined1 *)((long)param_2 + 0x3b) = uVar3;
    uVar12 = (undefined1)((ulong)uVar14 >> 0x38);
    *(undefined1 *)((long)param_2 + 0x3c) = uVar12;
    *(undefined1 *)((long)param_2 + 0x3d) = uVar12;
    *(undefined1 *)((long)param_2 + 0x3e) = uVar12;
    *(undefined1 *)((long)param_2 + 0x3f) = uVar3;
    param_2 = param_2 + 8;
    puVar5 = puVar5 + 2;
  }
  if (puVar5 == puVar1) {
    return;
  }
  puVar2 = (undefined1 *)((long)param_1 + (param_3 - (long)puVar5));
  puVar4 = param_2;
  if ((&DAT_00000007 < puVar2) &&
     ((puVar1 <= param_2 ||
      ((undefined8 *)((long)param_2 + ((long)puVar1 - (long)puVar5) * 4) <= puVar5)))) {
    if (&DAT_0000000f < puVar2) {
      puVar8 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff0);
      puVar10 = (undefined1 *)((long)param_2 + 0x1f);
      puVar4 = puVar5;
      puVar11 = puVar8;
      do {
        uVar14 = puVar4[1];
        uVar13 = *puVar4;
        puVar10[-0x1c] = uVar3;
        puVar10[-0x18] = uVar3;
        puVar10[-0x14] = uVar3;
        puVar10[-0x10] = uVar3;
        puVar10[-0xc] = uVar3;
        puVar10[-8] = uVar3;
        puVar10[-4] = uVar3;
        *puVar10 = uVar3;
        puVar10[4] = uVar3;
        puVar10[8] = uVar3;
        puVar10[0xc] = uVar3;
        puVar10[0x10] = uVar3;
        puVar10[0x14] = uVar3;
        puVar10[0x18] = uVar3;
        puVar10[0x1c] = uVar3;
        puVar10[0x20] = uVar3;
        uVar15 = puVar4[1];
        uVar17 = *puVar4;
        puVar10[-0x1c] = uVar3;
        puVar10[-0x18] = uVar3;
        puVar10[-0x14] = uVar3;
        puVar10[-0x10] = uVar3;
        puVar10[-0xc] = uVar3;
        puVar10[-8] = uVar3;
        puVar10[-4] = uVar3;
        *puVar10 = uVar3;
        puVar10[4] = uVar3;
        puVar10[8] = uVar3;
        puVar10[0xc] = uVar3;
        puVar10[0x10] = uVar3;
        puVar10[0x14] = uVar3;
        puVar10[0x18] = uVar3;
        puVar10[0x1c] = uVar3;
        puVar10[0x20] = uVar3;
        uVar18 = puVar4[1];
        uVar16 = *puVar4;
        puVar11 = puVar11 + -0x10;
        puVar10[-0x1f] = (char)uVar13;
        puVar10[-0x1e] = (char)uVar17;
        puVar10[-0x1d] = (char)uVar16;
        puVar10[-0x1c] = uVar3;
        puVar10[-0x1b] = (char)((ulong)uVar13 >> 8);
        puVar10[-0x1a] = (char)((ulong)uVar17 >> 8);
        puVar10[-0x19] = (char)((ulong)uVar16 >> 8);
        puVar10[-0x18] = uVar3;
        puVar10[-0x17] = (char)((ulong)uVar13 >> 0x10);
        puVar10[-0x16] = (char)((ulong)uVar17 >> 0x10);
        puVar10[-0x15] = (char)((ulong)uVar16 >> 0x10);
        puVar10[-0x14] = uVar3;
        puVar10[-0x13] = (char)((ulong)uVar13 >> 0x18);
        puVar10[-0x12] = (char)((ulong)uVar17 >> 0x18);
        puVar10[-0x11] = (char)((ulong)uVar16 >> 0x18);
        puVar10[-0x10] = uVar3;
        puVar10[-0xf] = (char)((ulong)uVar13 >> 0x20);
        puVar10[-0xe] = (char)((ulong)uVar17 >> 0x20);
        puVar10[-0xd] = (char)((ulong)uVar16 >> 0x20);
        puVar10[-0xc] = uVar3;
        puVar10[-0xb] = (char)((ulong)uVar13 >> 0x28);
        puVar10[-10] = (char)((ulong)uVar17 >> 0x28);
        puVar10[-9] = (char)((ulong)uVar16 >> 0x28);
        puVar10[-8] = uVar3;
        puVar10[-7] = (char)((ulong)uVar13 >> 0x30);
        puVar10[-6] = (char)((ulong)uVar17 >> 0x30);
        puVar10[-5] = (char)((ulong)uVar16 >> 0x30);
        puVar10[-4] = uVar3;
        puVar10[-3] = (char)((ulong)uVar13 >> 0x38);
        puVar10[-2] = (char)((ulong)uVar17 >> 0x38);
        puVar10[-1] = (char)((ulong)uVar16 >> 0x38);
        *puVar10 = uVar3;
        puVar10[1] = (char)uVar14;
        puVar10[2] = (char)uVar15;
        puVar10[3] = (char)uVar18;
        puVar10[4] = uVar3;
        puVar10[5] = (char)((ulong)uVar14 >> 8);
        puVar10[6] = (char)((ulong)uVar15 >> 8);
        puVar10[7] = (char)((ulong)uVar18 >> 8);
        puVar10[8] = uVar3;
        puVar10[9] = (char)((ulong)uVar14 >> 0x10);
        puVar10[10] = (char)((ulong)uVar15 >> 0x10);
        puVar10[0xb] = (char)((ulong)uVar18 >> 0x10);
        puVar10[0xc] = uVar3;
        puVar10[0xd] = (char)((ulong)uVar14 >> 0x18);
        puVar10[0xe] = (char)((ulong)uVar15 >> 0x18);
        puVar10[0xf] = (char)((ulong)uVar18 >> 0x18);
        puVar10[0x10] = uVar3;
        puVar10[0x11] = (char)((ulong)uVar14 >> 0x20);
        puVar10[0x12] = (char)((ulong)uVar15 >> 0x20);
        puVar10[0x13] = (char)((ulong)uVar18 >> 0x20);
        puVar10[0x14] = uVar3;
        puVar10[0x15] = (char)((ulong)uVar14 >> 0x28);
        puVar10[0x16] = (char)((ulong)uVar15 >> 0x28);
        puVar10[0x17] = (char)((ulong)uVar18 >> 0x28);
        puVar10[0x18] = uVar3;
        puVar10[0x19] = (char)((ulong)uVar14 >> 0x30);
        puVar10[0x1a] = (char)((ulong)uVar15 >> 0x30);
        puVar10[0x1b] = (char)((ulong)uVar18 >> 0x30);
        puVar10[0x1c] = uVar3;
        puVar10[0x1d] = (char)((ulong)uVar14 >> 0x38);
        puVar10[0x1e] = (char)((ulong)uVar15 >> 0x38);
        puVar10[0x1f] = (char)((ulong)uVar18 >> 0x38);
        puVar10[0x20] = uVar3;
        puVar10 = puVar10 + 0x40;
        puVar4 = puVar4 + 2;
      } while (puVar11 != (undefined1 *)0x0);
      if (puVar8 == puVar2) {
        return;
      }
      if (((uint)puVar2 >> 3 & 1) == 0) {
        puVar4 = (undefined8 *)((long)param_2 + (long)puVar8 * 4);
        puVar5 = (undefined8 *)((long)puVar5 + (long)puVar8);
        goto LAB_017ab5c8;
      }
    }
    else {
      puVar8 = (undefined1 *)0x0;
    }
    puVar2 = (undefined1 *)((long)param_1 + (param_3 - (long)puVar5));
    puVar10 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
    puVar4 = (undefined8 *)((long)param_2 + (long)puVar10 * 4);
    lVar9 = (long)puVar8 - (long)puVar10;
    puVar6 = (undefined8 *)((long)puVar5 + (long)puVar8);
    puVar11 = (undefined1 *)((long)param_2 + (long)puVar8 * 4 + 0xf);
    do {
      uVar13 = *puVar6;
      puVar11[-0xc] = uVar3;
      puVar11[-8] = uVar3;
      puVar11[-4] = uVar3;
      *puVar11 = uVar3;
      puVar11[4] = uVar3;
      puVar11[8] = uVar3;
      puVar11[0xc] = uVar3;
      puVar11[0x10] = uVar3;
      uVar14 = *puVar6;
      puVar11[-0xc] = uVar3;
      puVar11[-8] = uVar3;
      puVar11[-4] = uVar3;
      *puVar11 = uVar3;
      puVar11[4] = uVar3;
      puVar11[8] = uVar3;
      puVar11[0xc] = uVar3;
      puVar11[0x10] = uVar3;
      uVar17 = *puVar6;
      lVar9 = lVar9 + 8;
      puVar11[-0xf] = (char)uVar13;
      puVar11[-0xe] = (char)uVar14;
      puVar11[-0xd] = (char)uVar17;
      puVar11[-0xc] = uVar3;
      puVar11[-0xb] = (char)((ulong)uVar13 >> 8);
      puVar11[-10] = (char)((ulong)uVar14 >> 8);
      puVar11[-9] = (char)((ulong)uVar17 >> 8);
      puVar11[-8] = uVar3;
      puVar11[-7] = (char)((ulong)uVar13 >> 0x10);
      puVar11[-6] = (char)((ulong)uVar14 >> 0x10);
      puVar11[-5] = (char)((ulong)uVar17 >> 0x10);
      puVar11[-4] = uVar3;
      puVar11[-3] = (char)((ulong)uVar13 >> 0x18);
      puVar11[-2] = (char)((ulong)uVar14 >> 0x18);
      puVar11[-1] = (char)((ulong)uVar17 >> 0x18);
      *puVar11 = uVar3;
      puVar11[1] = (char)((ulong)uVar13 >> 0x20);
      puVar11[2] = (char)((ulong)uVar14 >> 0x20);
      puVar11[3] = (char)((ulong)uVar17 >> 0x20);
      puVar11[4] = uVar3;
      puVar11[5] = (char)((ulong)uVar13 >> 0x28);
      puVar11[6] = (char)((ulong)uVar14 >> 0x28);
      puVar11[7] = (char)((ulong)uVar17 >> 0x28);
      puVar11[8] = uVar3;
      puVar11[9] = (char)((ulong)uVar13 >> 0x30);
      puVar11[10] = (char)((ulong)uVar14 >> 0x30);
      puVar11[0xb] = (char)((ulong)uVar17 >> 0x30);
      puVar11[0xc] = uVar3;
      puVar11[0xd] = (char)((ulong)uVar13 >> 0x38);
      puVar11[0xe] = (char)((ulong)uVar14 >> 0x38);
      puVar11[0xf] = (char)((ulong)uVar17 >> 0x38);
      puVar11[0x10] = uVar3;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 0x20;
    } while (lVar9 != 0);
    puVar5 = (undefined8 *)((long)puVar5 + (long)puVar10);
    if (puVar10 == puVar2) {
      return;
    }
  }
LAB_017ab5c8:
  do {
    uVar12 = *(undefined1 *)puVar5;
    *(undefined1 *)((long)puVar4 + 3) = uVar3;
    *(undefined1 *)puVar4 = uVar12;
    uVar12 = *(undefined1 *)puVar5;
    *(undefined1 *)((long)puVar4 + 3) = uVar3;
    *(undefined1 *)((long)puVar4 + 1) = uVar12;
    puVar6 = (undefined8 *)((long)puVar5 + 1);
    uVar12 = *(undefined1 *)puVar5;
    *(undefined1 *)((long)puVar4 + 3) = uVar3;
    *(undefined1 *)((long)puVar4 + 2) = uVar12;
    puVar4 = (undefined8 *)((long)puVar4 + 4);
    puVar5 = puVar6;
  } while (puVar1 != puVar6);
  return;
}


// ==== 017ab5fc  FUN_017ab5fc  size=292

long FUN_017ab5fc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *local_18;
  
  puVar1 = PTR_DAT_019a9458;
  if (*(long *)PTR_DAT_019a9458 != 0) {
    return *(long *)PTR_DAT_019a9458;
  }
  if (((*PTR_DAT_019a9460 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_019a9460), iVar3 != 0)) {
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    puVar2 = PTR_DAT_019a9468;
    pthread_mutex_init((pthread_mutex_t *)PTR_DAT_019a9468,(pthread_mutexattr_t *)&local_18);
    __cxa_atexit(FUN_007f4ab0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a9460);
  }
  pthread_mutex_lock((pthread_mutex_t *)PTR_DAT_019a9468);
  if (*(long *)puVar1 == 0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[6] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    *(undefined4 *)(puVar4 + 4) = 0x3f800000;
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_18);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_18,1);
    iVar3 = pthread_mutex_init((pthread_mutex_t *)(puVar4 + 5),(pthread_mutexattr_t *)&local_18);
    *(undefined8 **)puVar1 = puVar4;
    uVar5 = FUN_0185db10(iVar3);
    local_18 = PTR_FUN_019a9470;
    FUN_0185dc88(uVar5,&local_18);
  }
  pthread_mutex_unlock((pthread_mutex_t *)PTR_DAT_019a9468);
  return *(long *)puVar1;
}


// ==== 017ab720  FUN_017ab720  size=140

void FUN_017ab720(void)

{
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  void *pvVar2;
  
  __ptr_00 = (undefined8 *)FUN_017ab5fc();
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(__ptr_00 + 5));
  __ptr = (undefined8 *)__ptr_00[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar2 = (void *)*__ptr;
    pvVar1 = (void *)__ptr[3];
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
      __ptr[3] = 0;
      __ptr[4] = 0;
      __ptr[5] = 0;
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)*__ptr_00;
  *__ptr_00 = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  free(__ptr_00);
  return;
}


// ==== 017ab7ac  FUN_017ab7ac  size=516

void FUN_017ab7ac(long param_1,long param_2,int param_3,uint param_4,uint param_5,int param_6,
                 uint param_7,code *UNRECOVERED_JUMPTABLE,code *param_9,byte param_10,long param_11,
                 long param_12)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *local_68;
  
  iVar2 = param_6 * 2;
  if ((param_4 < 200) || (param_12 == 0)) {
    if (param_7 - 2 < 2) {
      if (param_4 != 0) {
        iVar1 = param_6 * -2;
        if (param_7 == 2) {
          iVar1 = iVar2;
        }
        lVar5 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_7 != 3) {
          lVar5 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar5,param_3,param_11);
          (*param_9)(lVar5,param_3);
          param_1 = param_1 + (ulong)param_5;
          param_4 = param_4 - 1;
          lVar5 = lVar5 + iVar1;
        } while (param_4 != 0);
      }
    }
    else if (param_7 < 2) {
      if ((param_7 == 0) && ((param_10 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x017ab8d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_4 * param_3,param_11);
        return;
      }
      if (param_4 != 0) {
        iVar1 = param_6 * -2;
        if (param_7 == 0) {
          iVar1 = iVar2;
        }
        lVar5 = param_2 + (ulong)(iVar2 * (param_4 - 1));
        if (param_7 != 1) {
          lVar5 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar5,param_3,param_11);
          param_1 = param_1 + (ulong)param_5;
          param_4 = param_4 - 1;
          lVar5 = lVar5 + iVar1;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(int *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = param_5;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_7;
    local_68[6] = (long)UNRECOVERED_JUMPTABLE;
    local_68[7] = (long)param_9;
    local_68[9] = param_11;
    local_68[10] = 0;
    puVar4 = PTR_FUN_019a91f0;
    puVar3 = PTR_DAT_019a91e8;
    *(byte *)(local_68 + 8) = param_10 & 1;
    local_68[0xc] = (long)puVar4;
    *local_68 = (long)(puVar3 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_12,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 017ab9b0  FUN_017ab9b0  size=44

void FUN_017ab9b0(undefined2 *param_1,ulong param_2)

{
  undefined2 uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  
  uVar2 = param_2 >> 1;
  if (uVar2 != 0) {
    puVar3 = param_1 + param_2;
    do {
      puVar3 = puVar3 + -1;
      uVar1 = *param_1;
      uVar2 = uVar2 - 1;
      *param_1 = *puVar3;
      *puVar3 = uVar1;
      param_1 = param_1 + 1;
    } while (uVar2 != 0);
  }
  return;
}


// ==== 017ab9dc  FUN_017ab9dc  size=152

void FUN_017ab9dc(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_3 != 0) {
    uVar2 = param_3 * 2 - 2;
    puVar3 = param_1;
    if ((0x1d < uVar2) &&
       ((uVar2 = (uVar2 >> 1) + 1, param_1 + uVar2 * 2 <= param_2 || (param_2 + uVar2 <= param_1))))
    {
      uVar4 = uVar2 & 0xfffffffffffffff0;
      puVar5 = (undefined8 *)(param_2 + 8);
      param_2 = param_2 + uVar4;
      puVar6 = (undefined8 *)(param_1 + 0x10);
      uVar7 = uVar4;
      do {
        uVar9 = puVar6[-1];
        uVar8 = puVar6[-2];
        uVar11 = puVar6[1];
        uVar10 = *puVar6;
        uVar7 = uVar7 - 0x10;
        puVar6 = puVar6 + 4;
        puVar5[-1] = CONCAT17((char)((ulong)uVar9 >> 0x38),
                              CONCAT16((char)((ulong)uVar9 >> 0x28),
                                       CONCAT15((char)((ulong)uVar9 >> 0x18),
                                                CONCAT14((char)((ulong)uVar9 >> 8),
                                                         CONCAT13((char)((ulong)uVar8 >> 0x38),
                                                                  CONCAT12((char)((ulong)uVar8 >>
                                                                                 0x28),
                                                                           CONCAT11((char)((ulong)
                                                  uVar8 >> 0x18),(char)((ulong)uVar8 >> 8))))))));
        *puVar5 = CONCAT17((char)((ulong)uVar11 >> 0x38),
                           CONCAT16((char)((ulong)uVar11 >> 0x28),
                                    CONCAT15((char)((ulong)uVar11 >> 0x18),
                                             CONCAT14((char)((ulong)uVar11 >> 8),
                                                      CONCAT13((char)((ulong)uVar10 >> 0x38),
                                                               CONCAT12((char)((ulong)uVar10 >> 0x28
                                                                              ),CONCAT11((char)((
                                                  ulong)uVar10 >> 0x18),(char)((ulong)uVar10 >> 8)))
                                                  )))));
        puVar5 = puVar5 + 2;
      } while (uVar7 != 0);
      puVar3 = param_1 + uVar4 * 2;
      if (uVar2 == uVar4) {
        return;
      }
    }
    do {
      puVar1 = puVar3 + 1;
      puVar3 = puVar3 + 2;
      *param_2 = *puVar1;
      param_2 = param_2 + 1;
    } while (param_1 + param_3 * 2 != puVar3);
  }
  return;
}


// ==== 017aba74  FUN_017aba74  size=516

void FUN_017aba74(long param_1,long param_2,int param_3,uint param_4,int param_5,int param_6,
                 uint param_7,code *UNRECOVERED_JUMPTABLE,code *param_9,byte param_10,long param_11,
                 long param_12)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *local_68;
  
  uVar2 = param_5 << 2;
  if ((param_4 < 200) || (param_12 == 0)) {
    if (param_7 - 2 < 2) {
      if (param_4 != 0) {
        iVar1 = -param_6;
        if (param_7 == 2) {
          iVar1 = param_6;
        }
        lVar5 = param_2 + (ulong)((param_4 - 1) * param_6);
        if (param_7 != 3) {
          lVar5 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar5,param_3,param_11);
          (*param_9)(lVar5,param_3);
          param_1 = param_1 + (ulong)uVar2;
          param_4 = param_4 - 1;
          lVar5 = lVar5 + iVar1;
        } while (param_4 != 0);
      }
    }
    else if (param_7 < 2) {
      if ((param_7 == 0) && ((param_10 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x017abb9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_4 * param_3,param_11);
        return;
      }
      if (param_4 != 0) {
        iVar1 = -param_6;
        if (param_7 == 0) {
          iVar1 = param_6;
        }
        lVar5 = param_2 + (ulong)((param_4 - 1) * param_6);
        if (param_7 != 1) {
          lVar5 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar5,param_3,param_11);
          param_1 = param_1 + (ulong)uVar2;
          param_4 = param_4 - 1;
          lVar5 = lVar5 + iVar1;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(int *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar2;
    *(int *)((long)local_68 + 0x24) = param_6;
    *(uint *)(local_68 + 5) = param_7;
    local_68[6] = (long)UNRECOVERED_JUMPTABLE;
    local_68[7] = (long)param_9;
    local_68[9] = param_11;
    local_68[10] = 0;
    puVar4 = PTR_FUN_019a91f0;
    puVar3 = PTR_DAT_019a91e8;
    *(byte *)(local_68 + 8) = param_10 & 1;
    local_68[0xc] = (long)puVar4;
    *local_68 = (long)(puVar3 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_12,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 017abc78  FUN_017abc78  size=28

void FUN_017abc78(long param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_1 + 3);
    do {
      param_3 = param_3 + -1;
      *param_2 = *puVar1;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 4;
    } while (param_3 != 0);
  }
  return;
}


// ==== 017abc94  FUN_017abc94  size=516

void FUN_017abc94(long param_1,long param_2,int param_3,uint param_4,int param_5,int param_6,
                 uint param_7,code *UNRECOVERED_JUMPTABLE,code *param_9,byte param_10,long param_11,
                 long param_12)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *local_68;
  
  uVar2 = param_5 << 2;
  iVar3 = param_6 * 2;
  if ((param_4 < 200) || (param_12 == 0)) {
    if (param_7 - 2 < 2) {
      if (param_4 != 0) {
        iVar1 = param_6 * -2;
        if (param_7 == 2) {
          iVar1 = iVar3;
        }
        lVar6 = param_2 + (ulong)(iVar3 * (param_4 - 1));
        if (param_7 != 3) {
          lVar6 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar6,param_3,param_11);
          (*param_9)(lVar6,param_3);
          param_1 = param_1 + (ulong)uVar2;
          param_4 = param_4 - 1;
          lVar6 = lVar6 + iVar1;
        } while (param_4 != 0);
      }
    }
    else if (param_7 < 2) {
      if ((param_7 == 0) && ((param_10 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x017abdbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_4 * param_3,param_11);
        return;
      }
      if (param_4 != 0) {
        iVar1 = param_6 * -2;
        if (param_7 == 0) {
          iVar1 = iVar3;
        }
        lVar6 = param_2 + (ulong)(iVar3 * (param_4 - 1));
        if (param_7 != 1) {
          lVar6 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE)(param_1,lVar6,param_3,param_11);
          param_1 = param_1 + (ulong)uVar2;
          param_4 = param_4 - 1;
          lVar6 = lVar6 + iVar1;
        } while (param_4 != 0);
      }
    }
  }
  else {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = param_2;
    *(int *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar2;
    *(int *)((long)local_68 + 0x24) = iVar3;
    *(uint *)(local_68 + 5) = param_7;
    local_68[6] = (long)UNRECOVERED_JUMPTABLE;
    local_68[7] = (long)param_9;
    local_68[9] = param_11;
    local_68[10] = 0;
    puVar5 = PTR_FUN_019a91f0;
    puVar4 = PTR_DAT_019a91e8;
    *(byte *)(local_68 + 8) = param_10 & 1;
    local_68[0xc] = (long)puVar5;
    *local_68 = (long)(puVar4 + 0x10);
    local_68[1] = param_1;
    FUN_0185f6a8(param_12,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 017abe98  FUN_017abe98  size=28

void FUN_017abe98(long param_1,undefined2 *param_2,long param_3)

{
  undefined2 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = (undefined2 *)(param_1 + 2);
    do {
      param_3 = param_3 + -1;
      *param_2 = *puVar1;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 2;
    } while (param_3 != 0);
  }
  return;
}


// ==== 017abeb4  FUN_017abeb4  size=2556

void FUN_017abeb4(undefined1 *param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined1 *puVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  undefined1 *puVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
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
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  long *local_68;
  
  uVar27 = (ulong)param_3;
  uVar1 = param_6 + param_3 * 2;
  iVar2 = param_7 + param_3 * 4;
  if ((199 < param_4) && (param_8 != 0)) {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = (long)param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar5 = PTR_FUN_019a91b8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[9] = 0;
    local_68[10] = 0;
    puVar7 = PTR_FUN_019a91f0;
    puVar6 = PTR_DAT_019a91e8;
    local_68[6] = (long)FUN_017ac8b0;
    local_68[7] = (long)puVar5;
    local_68[0xc] = (long)puVar7;
    *local_68 = (long)(puVar6 + 0x10);
    local_68[1] = (long)param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_68 + 8))();
    return;
  }
  if (param_5 - 2 < 2) {
    if (param_4 == 0) {
      return;
    }
    iVar3 = -iVar2;
    if (param_5 == 2) {
      iVar3 = iVar2;
    }
    uVar19 = (ulong)uVar1;
    lVar20 = (long)iVar3;
    puVar13 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 3) {
      puVar13 = param_2;
    }
    lVar22 = uVar27 * 2;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar25 = lVar22 - 2;
      uVar21 = (uVar25 >> 1) + 1;
      uVar32 = 0x10;
      if ((uVar21 & 0xf) != 0) {
        uVar32 = uVar21 & 0xf;
      }
      lVar24 = uVar21 - uVar32;
      uVar4 = 8;
      if ((uVar21 & 7) != 0) {
        uVar4 = uVar21 & 7;
      }
      lVar30 = 0;
      puVar23 = puVar13;
      puVar14 = param_1;
      do {
        if (param_3 != 0) {
          puVar15 = puVar14;
          puVar8 = puVar23;
          if (0xf < uVar25) {
            if ((param_1 + lVar22 + lVar30 * uVar19 <= puVar13 + lVar30 * lVar20) ||
               (puVar13 + uVar27 * 4 + lVar30 * lVar20 <= param_1 + lVar30 * uVar19)) {
              lVar26 = lVar24;
              if (uVar25 < 0x20) {
                lVar26 = 0;
              }
              else {
                do {
                  uVar33 = *puVar15;
                  uVar49 = puVar15[1];
                  uVar34 = puVar15[2];
                  uVar50 = puVar15[3];
                  uVar35 = puVar15[4];
                  uVar51 = puVar15[5];
                  uVar36 = puVar15[6];
                  uVar52 = puVar15[7];
                  uVar37 = puVar15[8];
                  uVar53 = puVar15[9];
                  uVar38 = puVar15[10];
                  uVar54 = puVar15[0xb];
                  uVar39 = puVar15[0xc];
                  uVar55 = puVar15[0xd];
                  uVar40 = puVar15[0xe];
                  uVar56 = puVar15[0xf];
                  uVar41 = puVar15[0x10];
                  uVar57 = puVar15[0x11];
                  uVar42 = puVar15[0x12];
                  uVar58 = puVar15[0x13];
                  uVar43 = puVar15[0x14];
                  uVar59 = puVar15[0x15];
                  uVar44 = puVar15[0x16];
                  uVar60 = puVar15[0x17];
                  uVar45 = puVar15[0x18];
                  uVar61 = puVar15[0x19];
                  uVar46 = puVar15[0x1a];
                  uVar62 = puVar15[0x1b];
                  uVar47 = puVar15[0x1c];
                  uVar63 = puVar15[0x1d];
                  uVar48 = puVar15[0x1e];
                  uVar64 = puVar15[0x1f];
                  lVar26 = lVar26 + -0x10;
                  *puVar8 = uVar33;
                  puVar8[1] = uVar33;
                  puVar8[2] = uVar33;
                  puVar8[3] = uVar49;
                  puVar8[4] = uVar34;
                  puVar8[5] = uVar34;
                  puVar8[6] = uVar34;
                  puVar8[7] = uVar50;
                  puVar8[8] = uVar35;
                  puVar8[9] = uVar35;
                  puVar8[10] = uVar35;
                  puVar8[0xb] = uVar51;
                  puVar8[0xc] = uVar36;
                  puVar8[0xd] = uVar36;
                  puVar8[0xe] = uVar36;
                  puVar8[0xf] = uVar52;
                  puVar8[0x10] = uVar37;
                  puVar8[0x11] = uVar37;
                  puVar8[0x12] = uVar37;
                  puVar8[0x13] = uVar53;
                  puVar8[0x14] = uVar38;
                  puVar8[0x15] = uVar38;
                  puVar8[0x16] = uVar38;
                  puVar8[0x17] = uVar54;
                  puVar8[0x18] = uVar39;
                  puVar8[0x19] = uVar39;
                  puVar8[0x1a] = uVar39;
                  puVar8[0x1b] = uVar55;
                  puVar8[0x1c] = uVar40;
                  puVar8[0x1d] = uVar40;
                  puVar8[0x1e] = uVar40;
                  puVar8[0x1f] = uVar56;
                  puVar8[0x20] = uVar41;
                  puVar8[0x21] = uVar41;
                  puVar8[0x22] = uVar41;
                  puVar8[0x23] = uVar57;
                  puVar8[0x24] = uVar42;
                  puVar8[0x25] = uVar42;
                  puVar8[0x26] = uVar42;
                  puVar8[0x27] = uVar58;
                  puVar8[0x28] = uVar43;
                  puVar8[0x29] = uVar43;
                  puVar8[0x2a] = uVar43;
                  puVar8[0x2b] = uVar59;
                  puVar8[0x2c] = uVar44;
                  puVar8[0x2d] = uVar44;
                  puVar8[0x2e] = uVar44;
                  puVar8[0x2f] = uVar60;
                  puVar8[0x30] = uVar45;
                  puVar8[0x31] = uVar45;
                  puVar8[0x32] = uVar45;
                  puVar8[0x33] = uVar61;
                  puVar8[0x34] = uVar46;
                  puVar8[0x35] = uVar46;
                  puVar8[0x36] = uVar46;
                  puVar8[0x37] = uVar62;
                  puVar8[0x38] = uVar47;
                  puVar8[0x39] = uVar47;
                  puVar8[0x3a] = uVar47;
                  puVar8[0x3b] = uVar63;
                  puVar8[0x3c] = uVar48;
                  puVar8[0x3d] = uVar48;
                  puVar8[0x3e] = uVar48;
                  puVar8[0x3f] = uVar64;
                  puVar15 = puVar15 + 0x20;
                  puVar8 = puVar8 + 0x40;
                } while (lVar26 != 0);
                lVar26 = lVar24;
                if (uVar32 < 9) {
                  puVar8 = puVar23 + lVar24 * 4;
                  puVar15 = puVar14 + lVar24 * 2;
                  goto LAB_017ac604;
                }
              }
              lVar28 = lVar26 << 2;
              lVar31 = lVar26 << 1;
              puVar15 = puVar14 + (uVar21 - uVar4) * 2;
              puVar8 = puVar23 + (uVar21 - uVar4) * 4;
              lVar26 = (uVar4 - uVar21) + lVar26;
              do {
                puVar9 = puVar14 + lVar31;
                uVar33 = *puVar9;
                uVar41 = puVar9[1];
                uVar34 = puVar9[2];
                uVar42 = puVar9[3];
                uVar35 = puVar9[4];
                uVar43 = puVar9[5];
                uVar36 = puVar9[6];
                uVar44 = puVar9[7];
                uVar37 = puVar9[8];
                uVar45 = puVar9[9];
                uVar38 = puVar9[10];
                uVar46 = puVar9[0xb];
                uVar39 = puVar9[0xc];
                uVar47 = puVar9[0xd];
                uVar40 = puVar9[0xe];
                uVar48 = puVar9[0xf];
                puVar9 = puVar23 + lVar28;
                lVar28 = lVar28 + 0x20;
                lVar26 = lVar26 + 8;
                lVar31 = lVar31 + 0x10;
                *puVar9 = uVar33;
                puVar9[1] = uVar33;
                puVar9[2] = uVar33;
                puVar9[3] = uVar41;
                puVar9[4] = uVar34;
                puVar9[5] = uVar34;
                puVar9[6] = uVar34;
                puVar9[7] = uVar42;
                puVar9[8] = uVar35;
                puVar9[9] = uVar35;
                puVar9[10] = uVar35;
                puVar9[0xb] = uVar43;
                puVar9[0xc] = uVar36;
                puVar9[0xd] = uVar36;
                puVar9[0xe] = uVar36;
                puVar9[0xf] = uVar44;
                puVar9[0x10] = uVar37;
                puVar9[0x11] = uVar37;
                puVar9[0x12] = uVar37;
                puVar9[0x13] = uVar45;
                puVar9[0x14] = uVar38;
                puVar9[0x15] = uVar38;
                puVar9[0x16] = uVar38;
                puVar9[0x17] = uVar46;
                puVar9[0x18] = uVar39;
                puVar9[0x19] = uVar39;
                puVar9[0x1a] = uVar39;
                puVar9[0x1b] = uVar47;
                puVar9[0x1c] = uVar40;
                puVar9[0x1d] = uVar40;
                puVar9[0x1e] = uVar40;
                puVar9[0x1f] = uVar48;
              } while (lVar26 != 0);
            }
          }
LAB_017ac604:
          do {
            *puVar8 = *puVar15;
            puVar8[1] = *puVar15;
            puVar8[2] = *puVar15;
            puVar9 = puVar15 + 1;
            puVar15 = puVar15 + 2;
            puVar8[3] = *puVar9;
            puVar8 = puVar8 + 4;
          } while (puVar15 != puVar14 + lVar22);
        }
        FUN_017a09d0(puVar23,uVar27);
        lVar30 = lVar30 + 1;
        puVar14 = puVar14 + uVar19;
        puVar23 = puVar23 + lVar20;
        if ((uint)lVar30 == param_4) {
          return;
        }
      } while( true );
    }
    lVar24 = 0;
    puVar14 = puVar13 + 0x40;
    puVar23 = param_1 + 0x20;
    puVar15 = param_1;
    do {
      uVar21 = 0;
      puVar8 = puVar23;
      uVar32 = lVar22 - 0x22;
      puVar9 = puVar15;
      puVar12 = puVar13;
      puVar18 = puVar14;
      do {
        puVar11 = puVar18;
        puVar17 = puVar12;
        puVar16 = puVar9;
        uVar25 = uVar32;
        puVar10 = puVar8;
        uVar33 = *puVar16;
        uVar49 = puVar16[1];
        uVar34 = puVar16[2];
        uVar50 = puVar16[3];
        uVar35 = puVar16[4];
        uVar51 = puVar16[5];
        uVar36 = puVar16[6];
        uVar52 = puVar16[7];
        uVar37 = puVar16[8];
        uVar53 = puVar16[9];
        uVar38 = puVar16[10];
        uVar54 = puVar16[0xb];
        uVar39 = puVar16[0xc];
        uVar55 = puVar16[0xd];
        uVar40 = puVar16[0xe];
        uVar56 = puVar16[0xf];
        uVar41 = puVar16[0x10];
        uVar57 = puVar16[0x11];
        uVar42 = puVar16[0x12];
        uVar58 = puVar16[0x13];
        uVar43 = puVar16[0x14];
        uVar59 = puVar16[0x15];
        uVar44 = puVar16[0x16];
        uVar60 = puVar16[0x17];
        uVar45 = puVar16[0x18];
        uVar61 = puVar16[0x19];
        uVar46 = puVar16[0x1a];
        uVar62 = puVar16[0x1b];
        uVar47 = puVar16[0x1c];
        uVar63 = puVar16[0x1d];
        uVar48 = puVar16[0x1e];
        uVar64 = puVar16[0x1f];
        puVar9 = puVar16 + 0x20;
        uVar21 = uVar21 + 1;
        *puVar17 = uVar33;
        puVar17[1] = uVar33;
        puVar17[2] = uVar33;
        puVar17[3] = uVar49;
        puVar17[4] = uVar34;
        puVar17[5] = uVar34;
        puVar17[6] = uVar34;
        puVar17[7] = uVar50;
        puVar17[8] = uVar35;
        puVar17[9] = uVar35;
        puVar17[10] = uVar35;
        puVar17[0xb] = uVar51;
        puVar17[0xc] = uVar36;
        puVar17[0xd] = uVar36;
        puVar17[0xe] = uVar36;
        puVar17[0xf] = uVar52;
        puVar17[0x10] = uVar37;
        puVar17[0x11] = uVar37;
        puVar17[0x12] = uVar37;
        puVar17[0x13] = uVar53;
        puVar17[0x14] = uVar38;
        puVar17[0x15] = uVar38;
        puVar17[0x16] = uVar38;
        puVar17[0x17] = uVar54;
        puVar17[0x18] = uVar39;
        puVar17[0x19] = uVar39;
        puVar17[0x1a] = uVar39;
        puVar17[0x1b] = uVar55;
        puVar17[0x1c] = uVar40;
        puVar17[0x1d] = uVar40;
        puVar17[0x1e] = uVar40;
        puVar17[0x1f] = uVar56;
        puVar17[0x20] = uVar41;
        puVar17[0x21] = uVar41;
        puVar17[0x22] = uVar41;
        puVar17[0x23] = uVar57;
        puVar17[0x24] = uVar42;
        puVar17[0x25] = uVar42;
        puVar17[0x26] = uVar42;
        puVar17[0x27] = uVar58;
        puVar17[0x28] = uVar43;
        puVar17[0x29] = uVar43;
        puVar17[0x2a] = uVar43;
        puVar17[0x2b] = uVar59;
        puVar17[0x2c] = uVar44;
        puVar17[0x2d] = uVar44;
        puVar17[0x2e] = uVar44;
        puVar17[0x2f] = uVar60;
        puVar17[0x30] = uVar45;
        puVar17[0x31] = uVar45;
        puVar17[0x32] = uVar45;
        puVar17[0x33] = uVar61;
        puVar17[0x34] = uVar46;
        puVar17[0x35] = uVar46;
        puVar17[0x36] = uVar46;
        puVar17[0x37] = uVar62;
        puVar17[0x38] = uVar47;
        puVar17[0x39] = uVar47;
        puVar17[0x3a] = uVar47;
        puVar17[0x3b] = uVar63;
        puVar17[0x3c] = uVar48;
        puVar17[0x3d] = uVar48;
        puVar17[0x3e] = uVar48;
        puVar17[0x3f] = uVar64;
        puVar12 = puVar17 + 0x40;
        puVar8 = puVar10 + 0x20;
        uVar32 = uVar25 - 0x20;
        puVar18 = puVar11 + 0x40;
      } while (uVar21 != param_3 >> 4);
      if (puVar9 != puVar15 + lVar22) {
        puVar29 = param_1 + ((lVar22 + -2 + lVar24 * uVar19) - (long)puVar9);
        puVar8 = puVar9;
        puVar18 = puVar12;
        if (((undefined1 *)0xf < puVar29) &&
           ((puVar16 + ((ulong)puVar29 & 0xfffffffffffffffe) + 0x22 <= puVar12 ||
            (puVar17 + ((long)puVar29 * 2 & 0xfffffffffffffffcU) + 0x44 <= puVar9)))) {
          if (puVar29 < (undefined1 *)0x20) {
            lVar30 = 0;
          }
          else {
            uVar21 = ((ulong)puVar29 >> 1) + 1;
            uVar32 = 0x10;
            if ((uVar21 & 0xf) != 0) {
              uVar32 = uVar21 & 0xf;
            }
            lVar30 = uVar21 - uVar32;
            uVar21 = (uVar25 >> 1) + 1;
            do {
              uVar33 = *puVar10;
              uVar49 = puVar10[1];
              uVar34 = puVar10[2];
              uVar50 = puVar10[3];
              uVar35 = puVar10[4];
              uVar51 = puVar10[5];
              uVar36 = puVar10[6];
              uVar52 = puVar10[7];
              uVar37 = puVar10[8];
              uVar53 = puVar10[9];
              uVar38 = puVar10[10];
              uVar54 = puVar10[0xb];
              uVar39 = puVar10[0xc];
              uVar55 = puVar10[0xd];
              uVar40 = puVar10[0xe];
              uVar56 = puVar10[0xf];
              uVar41 = puVar10[0x10];
              uVar57 = puVar10[0x11];
              uVar42 = puVar10[0x12];
              uVar58 = puVar10[0x13];
              uVar43 = puVar10[0x14];
              uVar59 = puVar10[0x15];
              uVar44 = puVar10[0x16];
              uVar60 = puVar10[0x17];
              uVar45 = puVar10[0x18];
              uVar61 = puVar10[0x19];
              uVar46 = puVar10[0x1a];
              uVar62 = puVar10[0x1b];
              uVar47 = puVar10[0x1c];
              uVar63 = puVar10[0x1d];
              uVar48 = puVar10[0x1e];
              uVar64 = puVar10[0x1f];
              puVar10 = puVar10 + 0x20;
              uVar21 = uVar21 - 0x10;
              *puVar11 = uVar33;
              puVar11[1] = uVar33;
              puVar11[2] = uVar33;
              puVar11[3] = uVar49;
              puVar11[4] = uVar34;
              puVar11[5] = uVar34;
              puVar11[6] = uVar34;
              puVar11[7] = uVar50;
              puVar11[8] = uVar35;
              puVar11[9] = uVar35;
              puVar11[10] = uVar35;
              puVar11[0xb] = uVar51;
              puVar11[0xc] = uVar36;
              puVar11[0xd] = uVar36;
              puVar11[0xe] = uVar36;
              puVar11[0xf] = uVar52;
              puVar11[0x10] = uVar37;
              puVar11[0x11] = uVar37;
              puVar11[0x12] = uVar37;
              puVar11[0x13] = uVar53;
              puVar11[0x14] = uVar38;
              puVar11[0x15] = uVar38;
              puVar11[0x16] = uVar38;
              puVar11[0x17] = uVar54;
              puVar11[0x18] = uVar39;
              puVar11[0x19] = uVar39;
              puVar11[0x1a] = uVar39;
              puVar11[0x1b] = uVar55;
              puVar11[0x1c] = uVar40;
              puVar11[0x1d] = uVar40;
              puVar11[0x1e] = uVar40;
              puVar11[0x1f] = uVar56;
              puVar11[0x20] = uVar41;
              puVar11[0x21] = uVar41;
              puVar11[0x22] = uVar41;
              puVar11[0x23] = uVar57;
              puVar11[0x24] = uVar42;
              puVar11[0x25] = uVar42;
              puVar11[0x26] = uVar42;
              puVar11[0x27] = uVar58;
              puVar11[0x28] = uVar43;
              puVar11[0x29] = uVar43;
              puVar11[0x2a] = uVar43;
              puVar11[0x2b] = uVar59;
              puVar11[0x2c] = uVar44;
              puVar11[0x2d] = uVar44;
              puVar11[0x2e] = uVar44;
              puVar11[0x2f] = uVar60;
              puVar11[0x30] = uVar45;
              puVar11[0x31] = uVar45;
              puVar11[0x32] = uVar45;
              puVar11[0x33] = uVar61;
              puVar11[0x34] = uVar46;
              puVar11[0x35] = uVar46;
              puVar11[0x36] = uVar46;
              puVar11[0x37] = uVar62;
              puVar11[0x38] = uVar47;
              puVar11[0x39] = uVar47;
              puVar11[0x3a] = uVar47;
              puVar11[0x3b] = uVar63;
              puVar11[0x3c] = uVar48;
              puVar11[0x3d] = uVar48;
              puVar11[0x3e] = uVar48;
              puVar11[0x3f] = uVar64;
              puVar11 = puVar11 + 0x40;
            } while (uVar32 != uVar21);
            if (uVar32 < 9) {
              puVar18 = puVar12 + lVar30 * 4;
              puVar8 = puVar9 + lVar30 * 2;
              goto LAB_017ac3cc;
            }
          }
          uVar21 = ((ulong)puVar29 >> 1) + 1;
          uVar32 = 8;
          if ((uVar21 & 7) != 0) {
            uVar32 = uVar21 & 7;
          }
          lVar26 = lVar30 << 2;
          lVar28 = lVar30 << 1;
          puVar8 = puVar9 + (uVar21 - uVar32) * 2;
          puVar18 = puVar12 + (uVar21 - uVar32) * 4;
          lVar30 = (uVar25 >> 1 ^ 0xffffffffffffffff) + uVar32 + lVar30;
          do {
            puVar10 = puVar9 + lVar28;
            uVar33 = *puVar10;
            uVar41 = puVar10[1];
            uVar34 = puVar10[2];
            uVar42 = puVar10[3];
            uVar35 = puVar10[4];
            uVar43 = puVar10[5];
            uVar36 = puVar10[6];
            uVar44 = puVar10[7];
            uVar37 = puVar10[8];
            uVar45 = puVar10[9];
            uVar38 = puVar10[10];
            uVar46 = puVar10[0xb];
            uVar39 = puVar10[0xc];
            uVar47 = puVar10[0xd];
            uVar40 = puVar10[0xe];
            uVar48 = puVar10[0xf];
            puVar10 = puVar12 + lVar26;
            lVar26 = lVar26 + 0x20;
            lVar30 = lVar30 + 8;
            lVar28 = lVar28 + 0x10;
            *puVar10 = uVar33;
            puVar10[1] = uVar33;
            puVar10[2] = uVar33;
            puVar10[3] = uVar41;
            puVar10[4] = uVar34;
            puVar10[5] = uVar34;
            puVar10[6] = uVar34;
            puVar10[7] = uVar42;
            puVar10[8] = uVar35;
            puVar10[9] = uVar35;
            puVar10[10] = uVar35;
            puVar10[0xb] = uVar43;
            puVar10[0xc] = uVar36;
            puVar10[0xd] = uVar36;
            puVar10[0xe] = uVar36;
            puVar10[0xf] = uVar44;
            puVar10[0x10] = uVar37;
            puVar10[0x11] = uVar37;
            puVar10[0x12] = uVar37;
            puVar10[0x13] = uVar45;
            puVar10[0x14] = uVar38;
            puVar10[0x15] = uVar38;
            puVar10[0x16] = uVar38;
            puVar10[0x17] = uVar46;
            puVar10[0x18] = uVar39;
            puVar10[0x19] = uVar39;
            puVar10[0x1a] = uVar39;
            puVar10[0x1b] = uVar47;
            puVar10[0x1c] = uVar40;
            puVar10[0x1d] = uVar40;
            puVar10[0x1e] = uVar40;
            puVar10[0x1f] = uVar48;
          } while (lVar30 != 0);
        }
LAB_017ac3cc:
        do {
          *puVar18 = *puVar8;
          puVar18[1] = *puVar8;
          puVar18[2] = *puVar8;
          puVar9 = puVar8 + 1;
          puVar8 = puVar8 + 2;
          puVar18[3] = *puVar9;
          puVar18 = puVar18 + 4;
        } while (puVar8 != puVar15 + lVar22);
      }
      FUN_017a09d0(puVar13,uVar27);
      lVar24 = lVar24 + 1;
      puVar15 = puVar15 + uVar19;
      puVar13 = puVar13 + lVar20;
      puVar14 = puVar14 + lVar20;
      puVar23 = puVar23 + uVar19;
      if ((uint)lVar24 == param_4) {
        return;
      }
    } while( true );
  }
  if (1 < param_5) {
    return;
  }
  if ((param_7 != 0 || param_6 != 0) || param_5 != 0) {
    if (param_4 == 0) {
      return;
    }
    iVar3 = -iVar2;
    if (param_5 == 0) {
      iVar3 = iVar2;
    }
    uVar19 = (ulong)uVar1;
    lVar20 = (long)iVar3;
    puVar13 = param_2 + iVar2 * (param_4 - 1);
    if (param_5 != 1) {
      puVar13 = param_2;
    }
    lVar22 = uVar27 * 2;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar25 = lVar22 - 2;
      uVar21 = (uVar25 >> 1) + 1;
      uVar32 = 0x10;
      if ((uVar21 & 0xf) != 0) {
        uVar32 = uVar21 & 0xf;
      }
      uVar4 = 8;
      if ((uVar21 & 7) != 0) {
        uVar4 = uVar21 & 7;
      }
      lVar30 = uVar21 - uVar32;
      lVar24 = 0;
      puVar14 = param_1;
      puVar23 = puVar13;
      do {
        if (param_3 != 0) {
          puVar15 = puVar14;
          puVar8 = puVar23;
          if (0xf < uVar25) {
            if ((param_1 + lVar22 + lVar24 * uVar19 <= puVar13 + lVar24 * lVar20) ||
               (puVar13 + uVar27 * 4 + lVar24 * lVar20 <= param_1 + lVar24 * uVar19)) {
              lVar26 = lVar30;
              if (uVar25 < 0x20) {
                lVar26 = 0;
              }
              else {
                do {
                  uVar33 = *puVar15;
                  uVar49 = puVar15[1];
                  uVar34 = puVar15[2];
                  uVar50 = puVar15[3];
                  uVar35 = puVar15[4];
                  uVar51 = puVar15[5];
                  uVar36 = puVar15[6];
                  uVar52 = puVar15[7];
                  uVar37 = puVar15[8];
                  uVar53 = puVar15[9];
                  uVar38 = puVar15[10];
                  uVar54 = puVar15[0xb];
                  uVar39 = puVar15[0xc];
                  uVar55 = puVar15[0xd];
                  uVar40 = puVar15[0xe];
                  uVar56 = puVar15[0xf];
                  uVar41 = puVar15[0x10];
                  uVar57 = puVar15[0x11];
                  uVar42 = puVar15[0x12];
                  uVar58 = puVar15[0x13];
                  uVar43 = puVar15[0x14];
                  uVar59 = puVar15[0x15];
                  uVar44 = puVar15[0x16];
                  uVar60 = puVar15[0x17];
                  uVar45 = puVar15[0x18];
                  uVar61 = puVar15[0x19];
                  uVar46 = puVar15[0x1a];
                  uVar62 = puVar15[0x1b];
                  uVar47 = puVar15[0x1c];
                  uVar63 = puVar15[0x1d];
                  uVar48 = puVar15[0x1e];
                  uVar64 = puVar15[0x1f];
                  lVar26 = lVar26 + -0x10;
                  *puVar8 = uVar33;
                  puVar8[1] = uVar33;
                  puVar8[2] = uVar33;
                  puVar8[3] = uVar49;
                  puVar8[4] = uVar34;
                  puVar8[5] = uVar34;
                  puVar8[6] = uVar34;
                  puVar8[7] = uVar50;
                  puVar8[8] = uVar35;
                  puVar8[9] = uVar35;
                  puVar8[10] = uVar35;
                  puVar8[0xb] = uVar51;
                  puVar8[0xc] = uVar36;
                  puVar8[0xd] = uVar36;
                  puVar8[0xe] = uVar36;
                  puVar8[0xf] = uVar52;
                  puVar8[0x10] = uVar37;
                  puVar8[0x11] = uVar37;
                  puVar8[0x12] = uVar37;
                  puVar8[0x13] = uVar53;
                  puVar8[0x14] = uVar38;
                  puVar8[0x15] = uVar38;
                  puVar8[0x16] = uVar38;
                  puVar8[0x17] = uVar54;
                  puVar8[0x18] = uVar39;
                  puVar8[0x19] = uVar39;
                  puVar8[0x1a] = uVar39;
                  puVar8[0x1b] = uVar55;
                  puVar8[0x1c] = uVar40;
                  puVar8[0x1d] = uVar40;
                  puVar8[0x1e] = uVar40;
                  puVar8[0x1f] = uVar56;
                  puVar8[0x20] = uVar41;
                  puVar8[0x21] = uVar41;
                  puVar8[0x22] = uVar41;
                  puVar8[0x23] = uVar57;
                  puVar8[0x24] = uVar42;
                  puVar8[0x25] = uVar42;
                  puVar8[0x26] = uVar42;
                  puVar8[0x27] = uVar58;
                  puVar8[0x28] = uVar43;
                  puVar8[0x29] = uVar43;
                  puVar8[0x2a] = uVar43;
                  puVar8[0x2b] = uVar59;
                  puVar8[0x2c] = uVar44;
                  puVar8[0x2d] = uVar44;
                  puVar8[0x2e] = uVar44;
                  puVar8[0x2f] = uVar60;
                  puVar8[0x30] = uVar45;
                  puVar8[0x31] = uVar45;
                  puVar8[0x32] = uVar45;
                  puVar8[0x33] = uVar61;
                  puVar8[0x34] = uVar46;
                  puVar8[0x35] = uVar46;
                  puVar8[0x36] = uVar46;
                  puVar8[0x37] = uVar62;
                  puVar8[0x38] = uVar47;
                  puVar8[0x39] = uVar47;
                  puVar8[0x3a] = uVar47;
                  puVar8[0x3b] = uVar63;
                  puVar8[0x3c] = uVar48;
                  puVar8[0x3d] = uVar48;
                  puVar8[0x3e] = uVar48;
                  puVar8[0x3f] = uVar64;
                  puVar15 = puVar15 + 0x20;
                  puVar8 = puVar8 + 0x40;
                } while (lVar26 != 0);
                lVar26 = lVar30;
                if (uVar32 < 9) {
                  puVar8 = puVar23 + lVar30 * 4;
                  puVar15 = puVar14 + lVar30 * 2;
                  goto LAB_017ac77c;
                }
              }
              puVar15 = puVar14 + (uVar21 - uVar4) * 2;
              puVar8 = puVar23 + (uVar21 - uVar4) * 4;
              lVar28 = lVar26 << 2;
              lVar31 = lVar26 << 1;
              lVar26 = (uVar4 - uVar21) + lVar26;
              do {
                puVar9 = puVar14 + lVar31;
                uVar33 = *puVar9;
                uVar41 = puVar9[1];
                uVar34 = puVar9[2];
                uVar42 = puVar9[3];
                uVar35 = puVar9[4];
                uVar43 = puVar9[5];
                uVar36 = puVar9[6];
                uVar44 = puVar9[7];
                uVar37 = puVar9[8];
                uVar45 = puVar9[9];
                uVar38 = puVar9[10];
                uVar46 = puVar9[0xb];
                uVar39 = puVar9[0xc];
                uVar47 = puVar9[0xd];
                uVar40 = puVar9[0xe];
                uVar48 = puVar9[0xf];
                puVar9 = puVar23 + lVar28;
                lVar28 = lVar28 + 0x20;
                lVar26 = lVar26 + 8;
                lVar31 = lVar31 + 0x10;
                *puVar9 = uVar33;
                puVar9[1] = uVar33;
                puVar9[2] = uVar33;
                puVar9[3] = uVar41;
                puVar9[4] = uVar34;
                puVar9[5] = uVar34;
                puVar9[6] = uVar34;
                puVar9[7] = uVar42;
                puVar9[8] = uVar35;
                puVar9[9] = uVar35;
                puVar9[10] = uVar35;
                puVar9[0xb] = uVar43;
                puVar9[0xc] = uVar36;
                puVar9[0xd] = uVar36;
                puVar9[0xe] = uVar36;
                puVar9[0xf] = uVar44;
                puVar9[0x10] = uVar37;
                puVar9[0x11] = uVar37;
                puVar9[0x12] = uVar37;
                puVar9[0x13] = uVar45;
                puVar9[0x14] = uVar38;
                puVar9[0x15] = uVar38;
                puVar9[0x16] = uVar38;
                puVar9[0x17] = uVar46;
                puVar9[0x18] = uVar39;
                puVar9[0x19] = uVar39;
                puVar9[0x1a] = uVar39;
                puVar9[0x1b] = uVar47;
                puVar9[0x1c] = uVar40;
                puVar9[0x1d] = uVar40;
                puVar9[0x1e] = uVar40;
                puVar9[0x1f] = uVar48;
              } while (lVar26 != 0);
            }
          }
LAB_017ac77c:
          do {
            *puVar8 = *puVar15;
            puVar8[1] = *puVar15;
            puVar8[2] = *puVar15;
            puVar9 = puVar15 + 1;
            puVar15 = puVar15 + 2;
            puVar8[3] = *puVar9;
            puVar8 = puVar8 + 4;
          } while (puVar15 != puVar14 + lVar22);
        }
        lVar24 = lVar24 + 1;
        puVar14 = puVar14 + uVar19;
        puVar23 = puVar23 + lVar20;
        if ((uint)lVar24 == param_4) {
          return;
        }
      } while( true );
    }
    lVar24 = 0;
    puVar14 = puVar13 + 0x40;
    puVar23 = param_1 + 0x20;
    puVar15 = param_1;
    do {
      uVar27 = 0;
      puVar8 = puVar15;
      puVar9 = puVar13;
      puVar12 = puVar14;
      puVar18 = puVar23;
      uVar21 = lVar22 - 0x22;
      do {
        uVar32 = uVar21;
        puVar10 = puVar18;
        puVar11 = puVar12;
        puVar17 = puVar9;
        puVar16 = puVar8;
        uVar33 = *puVar16;
        uVar49 = puVar16[1];
        uVar34 = puVar16[2];
        uVar50 = puVar16[3];
        uVar35 = puVar16[4];
        uVar51 = puVar16[5];
        uVar36 = puVar16[6];
        uVar52 = puVar16[7];
        uVar37 = puVar16[8];
        uVar53 = puVar16[9];
        uVar38 = puVar16[10];
        uVar54 = puVar16[0xb];
        uVar39 = puVar16[0xc];
        uVar55 = puVar16[0xd];
        uVar40 = puVar16[0xe];
        uVar56 = puVar16[0xf];
        uVar41 = puVar16[0x10];
        uVar57 = puVar16[0x11];
        uVar42 = puVar16[0x12];
        uVar58 = puVar16[0x13];
        uVar43 = puVar16[0x14];
        uVar59 = puVar16[0x15];
        uVar44 = puVar16[0x16];
        uVar60 = puVar16[0x17];
        uVar45 = puVar16[0x18];
        uVar61 = puVar16[0x19];
        uVar46 = puVar16[0x1a];
        uVar62 = puVar16[0x1b];
        uVar47 = puVar16[0x1c];
        uVar63 = puVar16[0x1d];
        uVar48 = puVar16[0x1e];
        uVar64 = puVar16[0x1f];
        puVar8 = puVar16 + 0x20;
        uVar27 = uVar27 + 1;
        *puVar17 = uVar33;
        puVar17[1] = uVar33;
        puVar17[2] = uVar33;
        puVar17[3] = uVar49;
        puVar17[4] = uVar34;
        puVar17[5] = uVar34;
        puVar17[6] = uVar34;
        puVar17[7] = uVar50;
        puVar17[8] = uVar35;
        puVar17[9] = uVar35;
        puVar17[10] = uVar35;
        puVar17[0xb] = uVar51;
        puVar17[0xc] = uVar36;
        puVar17[0xd] = uVar36;
        puVar17[0xe] = uVar36;
        puVar17[0xf] = uVar52;
        puVar17[0x10] = uVar37;
        puVar17[0x11] = uVar37;
        puVar17[0x12] = uVar37;
        puVar17[0x13] = uVar53;
        puVar17[0x14] = uVar38;
        puVar17[0x15] = uVar38;
        puVar17[0x16] = uVar38;
        puVar17[0x17] = uVar54;
        puVar17[0x18] = uVar39;
        puVar17[0x19] = uVar39;
        puVar17[0x1a] = uVar39;
        puVar17[0x1b] = uVar55;
        puVar17[0x1c] = uVar40;
        puVar17[0x1d] = uVar40;
        puVar17[0x1e] = uVar40;
        puVar17[0x1f] = uVar56;
        puVar17[0x20] = uVar41;
        puVar17[0x21] = uVar41;
        puVar17[0x22] = uVar41;
        puVar17[0x23] = uVar57;
        puVar17[0x24] = uVar42;
        puVar17[0x25] = uVar42;
        puVar17[0x26] = uVar42;
        puVar17[0x27] = uVar58;
        puVar17[0x28] = uVar43;
        puVar17[0x29] = uVar43;
        puVar17[0x2a] = uVar43;
        puVar17[0x2b] = uVar59;
        puVar17[0x2c] = uVar44;
        puVar17[0x2d] = uVar44;
        puVar17[0x2e] = uVar44;
        puVar17[0x2f] = uVar60;
        puVar17[0x30] = uVar45;
        puVar17[0x31] = uVar45;
        puVar17[0x32] = uVar45;
        puVar17[0x33] = uVar61;
        puVar17[0x34] = uVar46;
        puVar17[0x35] = uVar46;
        puVar17[0x36] = uVar46;
        puVar17[0x37] = uVar62;
        puVar17[0x38] = uVar47;
        puVar17[0x39] = uVar47;
        puVar17[0x3a] = uVar47;
        puVar17[0x3b] = uVar63;
        puVar17[0x3c] = uVar48;
        puVar17[0x3d] = uVar48;
        puVar17[0x3e] = uVar48;
        puVar17[0x3f] = uVar64;
        puVar9 = puVar17 + 0x40;
        puVar12 = puVar11 + 0x40;
        puVar18 = puVar10 + 0x20;
        uVar21 = uVar32 - 0x20;
      } while (uVar27 != param_3 >> 4);
      if (puVar8 != puVar15 + lVar22) {
        puVar29 = param_1 + ((lVar22 + -2 + lVar24 * uVar19) - (long)puVar8);
        puVar12 = puVar8;
        puVar18 = puVar9;
        if (((undefined1 *)0xf < puVar29) &&
           ((puVar16 + ((ulong)puVar29 & 0xfffffffffffffffe) + 0x22 <= puVar9 ||
            (puVar17 + ((long)puVar29 * 2 & 0xfffffffffffffffcU) + 0x44 <= puVar8)))) {
          if (puVar29 < (undefined1 *)0x20) {
            lVar30 = 0;
          }
          else {
            uVar27 = ((ulong)puVar29 >> 1) + 1;
            uVar21 = 0x10;
            if ((uVar27 & 0xf) != 0) {
              uVar21 = uVar27 & 0xf;
            }
            lVar30 = uVar27 - uVar21;
            uVar27 = (uVar32 >> 1) + 1;
            do {
              uVar33 = *puVar10;
              uVar49 = puVar10[1];
              uVar34 = puVar10[2];
              uVar50 = puVar10[3];
              uVar35 = puVar10[4];
              uVar51 = puVar10[5];
              uVar36 = puVar10[6];
              uVar52 = puVar10[7];
              uVar37 = puVar10[8];
              uVar53 = puVar10[9];
              uVar38 = puVar10[10];
              uVar54 = puVar10[0xb];
              uVar39 = puVar10[0xc];
              uVar55 = puVar10[0xd];
              uVar40 = puVar10[0xe];
              uVar56 = puVar10[0xf];
              uVar41 = puVar10[0x10];
              uVar57 = puVar10[0x11];
              uVar42 = puVar10[0x12];
              uVar58 = puVar10[0x13];
              uVar43 = puVar10[0x14];
              uVar59 = puVar10[0x15];
              uVar44 = puVar10[0x16];
              uVar60 = puVar10[0x17];
              uVar45 = puVar10[0x18];
              uVar61 = puVar10[0x19];
              uVar46 = puVar10[0x1a];
              uVar62 = puVar10[0x1b];
              uVar47 = puVar10[0x1c];
              uVar63 = puVar10[0x1d];
              uVar48 = puVar10[0x1e];
              uVar64 = puVar10[0x1f];
              puVar10 = puVar10 + 0x20;
              uVar27 = uVar27 - 0x10;
              *puVar11 = uVar33;
              puVar11[1] = uVar33;
              puVar11[2] = uVar33;
              puVar11[3] = uVar49;
              puVar11[4] = uVar34;
              puVar11[5] = uVar34;
              puVar11[6] = uVar34;
              puVar11[7] = uVar50;
              puVar11[8] = uVar35;
              puVar11[9] = uVar35;
              puVar11[10] = uVar35;
              puVar11[0xb] = uVar51;
              puVar11[0xc] = uVar36;
              puVar11[0xd] = uVar36;
              puVar11[0xe] = uVar36;
              puVar11[0xf] = uVar52;
              puVar11[0x10] = uVar37;
              puVar11[0x11] = uVar37;
              puVar11[0x12] = uVar37;
              puVar11[0x13] = uVar53;
              puVar11[0x14] = uVar38;
              puVar11[0x15] = uVar38;
              puVar11[0x16] = uVar38;
              puVar11[0x17] = uVar54;
              puVar11[0x18] = uVar39;
              puVar11[0x19] = uVar39;
              puVar11[0x1a] = uVar39;
              puVar11[0x1b] = uVar55;
              puVar11[0x1c] = uVar40;
              puVar11[0x1d] = uVar40;
              puVar11[0x1e] = uVar40;
              puVar11[0x1f] = uVar56;
              puVar11[0x20] = uVar41;
              puVar11[0x21] = uVar41;
              puVar11[0x22] = uVar41;
              puVar11[0x23] = uVar57;
              puVar11[0x24] = uVar42;
              puVar11[0x25] = uVar42;
              puVar11[0x26] = uVar42;
              puVar11[0x27] = uVar58;
              puVar11[0x28] = uVar43;
              puVar11[0x29] = uVar43;
              puVar11[0x2a] = uVar43;
              puVar11[0x2b] = uVar59;
              puVar11[0x2c] = uVar44;
              puVar11[0x2d] = uVar44;
              puVar11[0x2e] = uVar44;
              puVar11[0x2f] = uVar60;
              puVar11[0x30] = uVar45;
              puVar11[0x31] = uVar45;
              puVar11[0x32] = uVar45;
              puVar11[0x33] = uVar61;
              puVar11[0x34] = uVar46;
              puVar11[0x35] = uVar46;
              puVar11[0x36] = uVar46;
              puVar11[0x37] = uVar62;
              puVar11[0x38] = uVar47;
              puVar11[0x39] = uVar47;
              puVar11[0x3a] = uVar47;
              puVar11[0x3b] = uVar63;
              puVar11[0x3c] = uVar48;
              puVar11[0x3d] = uVar48;
              puVar11[0x3e] = uVar48;
              puVar11[0x3f] = uVar64;
              puVar11 = puVar11 + 0x40;
            } while (uVar21 != uVar27);
            if (uVar21 < 9) {
              puVar18 = puVar9 + lVar30 * 4;
              puVar12 = puVar8 + lVar30 * 2;
              goto LAB_017ac198;
            }
          }
          uVar27 = ((ulong)puVar29 >> 1) + 1;
          uVar21 = 8;
          if ((uVar27 & 7) != 0) {
            uVar21 = uVar27 & 7;
          }
          lVar26 = lVar30 << 2;
          lVar28 = lVar30 << 1;
          puVar12 = puVar8 + (uVar27 - uVar21) * 2;
          puVar18 = puVar9 + (uVar27 - uVar21) * 4;
          lVar30 = (uVar32 >> 1 ^ 0xffffffffffffffff) + uVar21 + lVar30;
          do {
            puVar10 = puVar8 + lVar28;
            uVar33 = *puVar10;
            uVar41 = puVar10[1];
            uVar34 = puVar10[2];
            uVar42 = puVar10[3];
            uVar35 = puVar10[4];
            uVar43 = puVar10[5];
            uVar36 = puVar10[6];
            uVar44 = puVar10[7];
            uVar37 = puVar10[8];
            uVar45 = puVar10[9];
            uVar38 = puVar10[10];
            uVar46 = puVar10[0xb];
            uVar39 = puVar10[0xc];
            uVar47 = puVar10[0xd];
            uVar40 = puVar10[0xe];
            uVar48 = puVar10[0xf];
            puVar10 = puVar9 + lVar26;
            lVar26 = lVar26 + 0x20;
            lVar30 = lVar30 + 8;
            lVar28 = lVar28 + 0x10;
            *puVar10 = uVar33;
            puVar10[1] = uVar33;
            puVar10[2] = uVar33;
            puVar10[3] = uVar41;
            puVar10[4] = uVar34;
            puVar10[5] = uVar34;
            puVar10[6] = uVar34;
            puVar10[7] = uVar42;
            puVar10[8] = uVar35;
            puVar10[9] = uVar35;
            puVar10[10] = uVar35;
            puVar10[0xb] = uVar43;
            puVar10[0xc] = uVar36;
            puVar10[0xd] = uVar36;
            puVar10[0xe] = uVar36;
            puVar10[0xf] = uVar44;
            puVar10[0x10] = uVar37;
            puVar10[0x11] = uVar37;
            puVar10[0x12] = uVar37;
            puVar10[0x13] = uVar45;
            puVar10[0x14] = uVar38;
            puVar10[0x15] = uVar38;
            puVar10[0x16] = uVar38;
            puVar10[0x17] = uVar46;
            puVar10[0x18] = uVar39;
            puVar10[0x19] = uVar39;
            puVar10[0x1a] = uVar39;
            puVar10[0x1b] = uVar47;
            puVar10[0x1c] = uVar40;
            puVar10[0x1d] = uVar40;
            puVar10[0x1e] = uVar40;
            puVar10[0x1f] = uVar48;
          } while (lVar30 != 0);
        }
LAB_017ac198:
        do {
          *puVar18 = *puVar12;
          puVar18[1] = *puVar12;
          puVar18[2] = *puVar12;
          puVar8 = puVar12 + 1;
          puVar12 = puVar12 + 2;
          puVar18[3] = *puVar8;
          puVar18 = puVar18 + 4;
        } while (puVar12 != puVar15 + lVar22);
      }
      lVar24 = lVar24 + 1;
      puVar15 = puVar15 + uVar19;
      puVar13 = puVar13 + lVar20;
      puVar14 = puVar14 + lVar20;
      puVar23 = puVar23 + uVar19;
      if ((uint)lVar24 == param_4) {
        return;
      }
    } while( true );
  }
  lVar20 = (ulong)(param_4 * param_3) * 2;
  puVar13 = param_1;
  for (uVar27 = (ulong)(param_4 * param_3 >> 4); uVar27 != 0; uVar27 = uVar27 - 1) {
    uVar33 = *puVar13;
    uVar49 = puVar13[1];
    uVar34 = puVar13[2];
    uVar50 = puVar13[3];
    uVar35 = puVar13[4];
    uVar51 = puVar13[5];
    uVar36 = puVar13[6];
    uVar52 = puVar13[7];
    uVar37 = puVar13[8];
    uVar53 = puVar13[9];
    uVar38 = puVar13[10];
    uVar54 = puVar13[0xb];
    uVar39 = puVar13[0xc];
    uVar55 = puVar13[0xd];
    uVar40 = puVar13[0xe];
    uVar56 = puVar13[0xf];
    uVar41 = puVar13[0x10];
    uVar57 = puVar13[0x11];
    uVar42 = puVar13[0x12];
    uVar58 = puVar13[0x13];
    uVar43 = puVar13[0x14];
    uVar59 = puVar13[0x15];
    uVar44 = puVar13[0x16];
    uVar60 = puVar13[0x17];
    uVar45 = puVar13[0x18];
    uVar61 = puVar13[0x19];
    uVar46 = puVar13[0x1a];
    uVar62 = puVar13[0x1b];
    uVar47 = puVar13[0x1c];
    uVar63 = puVar13[0x1d];
    uVar48 = puVar13[0x1e];
    uVar64 = puVar13[0x1f];
    puVar13 = puVar13 + 0x20;
    *param_2 = uVar33;
    param_2[1] = uVar33;
    param_2[2] = uVar33;
    param_2[3] = uVar49;
    param_2[4] = uVar34;
    param_2[5] = uVar34;
    param_2[6] = uVar34;
    param_2[7] = uVar50;
    param_2[8] = uVar35;
    param_2[9] = uVar35;
    param_2[10] = uVar35;
    param_2[0xb] = uVar51;
    param_2[0xc] = uVar36;
    param_2[0xd] = uVar36;
    param_2[0xe] = uVar36;
    param_2[0xf] = uVar52;
    param_2[0x10] = uVar37;
    param_2[0x11] = uVar37;
    param_2[0x12] = uVar37;
    param_2[0x13] = uVar53;
    param_2[0x14] = uVar38;
    param_2[0x15] = uVar38;
    param_2[0x16] = uVar38;
    param_2[0x17] = uVar54;
    param_2[0x18] = uVar39;
    param_2[0x19] = uVar39;
    param_2[0x1a] = uVar39;
    param_2[0x1b] = uVar55;
    param_2[0x1c] = uVar40;
    param_2[0x1d] = uVar40;
    param_2[0x1e] = uVar40;
    param_2[0x1f] = uVar56;
    param_2[0x20] = uVar41;
    param_2[0x21] = uVar41;
    param_2[0x22] = uVar41;
    param_2[0x23] = uVar57;
    param_2[0x24] = uVar42;
    param_2[0x25] = uVar42;
    param_2[0x26] = uVar42;
    param_2[0x27] = uVar58;
    param_2[0x28] = uVar43;
    param_2[0x29] = uVar43;
    param_2[0x2a] = uVar43;
    param_2[0x2b] = uVar59;
    param_2[0x2c] = uVar44;
    param_2[0x2d] = uVar44;
    param_2[0x2e] = uVar44;
    param_2[0x2f] = uVar60;
    param_2[0x30] = uVar45;
    param_2[0x31] = uVar45;
    param_2[0x32] = uVar45;
    param_2[0x33] = uVar61;
    param_2[0x34] = uVar46;
    param_2[0x35] = uVar46;
    param_2[0x36] = uVar46;
    param_2[0x37] = uVar62;
    param_2[0x38] = uVar47;
    param_2[0x39] = uVar47;
    param_2[0x3a] = uVar47;
    param_2[0x3b] = uVar63;
    param_2[0x3c] = uVar48;
    param_2[0x3d] = uVar48;
    param_2[0x3e] = uVar48;
    param_2[0x3f] = uVar64;
    param_2 = param_2 + 0x40;
  }
  if (puVar13 == param_1 + lVar20) {
    return;
  }
  lVar22 = lVar20 - (long)puVar13;
  puVar14 = param_1 + lVar22;
  puVar23 = puVar14 + -2;
  if ((&DAT_0000000f < puVar23) &&
     ((puVar13 + ((ulong)puVar14 & 0xfffffffffffffffe) <= param_2 ||
      (param_2 + ((ulong)puVar14 & 0x7ffffffffffffffe) * 2 <= puVar13)))) {
    uVar27 = (ulong)puVar23 >> 1;
    if (puVar23 < (undefined1 *)0x20) {
      lVar30 = 0;
    }
    else {
      uVar19 = uVar27 + 1;
      uVar21 = 0x10;
      if ((uVar19 & 0xf) != 0) {
        uVar21 = uVar19 & 0xf;
      }
      lVar30 = uVar19 - uVar21;
      lVar24 = ~uVar27 + uVar21;
      puVar14 = puVar13;
      puVar23 = param_2;
      do {
        uVar33 = *puVar14;
        uVar49 = puVar14[1];
        uVar34 = puVar14[2];
        uVar50 = puVar14[3];
        uVar35 = puVar14[4];
        uVar51 = puVar14[5];
        uVar36 = puVar14[6];
        uVar52 = puVar14[7];
        uVar37 = puVar14[8];
        uVar53 = puVar14[9];
        uVar38 = puVar14[10];
        uVar54 = puVar14[0xb];
        uVar39 = puVar14[0xc];
        uVar55 = puVar14[0xd];
        uVar40 = puVar14[0xe];
        uVar56 = puVar14[0xf];
        uVar41 = puVar14[0x10];
        uVar57 = puVar14[0x11];
        uVar42 = puVar14[0x12];
        uVar58 = puVar14[0x13];
        uVar43 = puVar14[0x14];
        uVar59 = puVar14[0x15];
        uVar44 = puVar14[0x16];
        uVar60 = puVar14[0x17];
        uVar45 = puVar14[0x18];
        uVar61 = puVar14[0x19];
        uVar46 = puVar14[0x1a];
        uVar62 = puVar14[0x1b];
        uVar47 = puVar14[0x1c];
        uVar63 = puVar14[0x1d];
        uVar48 = puVar14[0x1e];
        uVar64 = puVar14[0x1f];
        puVar14 = puVar14 + 0x20;
        lVar24 = lVar24 + 0x10;
        *puVar23 = uVar33;
        puVar23[1] = uVar33;
        puVar23[2] = uVar33;
        puVar23[3] = uVar49;
        puVar23[4] = uVar34;
        puVar23[5] = uVar34;
        puVar23[6] = uVar34;
        puVar23[7] = uVar50;
        puVar23[8] = uVar35;
        puVar23[9] = uVar35;
        puVar23[10] = uVar35;
        puVar23[0xb] = uVar51;
        puVar23[0xc] = uVar36;
        puVar23[0xd] = uVar36;
        puVar23[0xe] = uVar36;
        puVar23[0xf] = uVar52;
        puVar23[0x10] = uVar37;
        puVar23[0x11] = uVar37;
        puVar23[0x12] = uVar37;
        puVar23[0x13] = uVar53;
        puVar23[0x14] = uVar38;
        puVar23[0x15] = uVar38;
        puVar23[0x16] = uVar38;
        puVar23[0x17] = uVar54;
        puVar23[0x18] = uVar39;
        puVar23[0x19] = uVar39;
        puVar23[0x1a] = uVar39;
        puVar23[0x1b] = uVar55;
        puVar23[0x1c] = uVar40;
        puVar23[0x1d] = uVar40;
        puVar23[0x1e] = uVar40;
        puVar23[0x1f] = uVar56;
        puVar23[0x20] = uVar41;
        puVar23[0x21] = uVar41;
        puVar23[0x22] = uVar41;
        puVar23[0x23] = uVar57;
        puVar23[0x24] = uVar42;
        puVar23[0x25] = uVar42;
        puVar23[0x26] = uVar42;
        puVar23[0x27] = uVar58;
        puVar23[0x28] = uVar43;
        puVar23[0x29] = uVar43;
        puVar23[0x2a] = uVar43;
        puVar23[0x2b] = uVar59;
        puVar23[0x2c] = uVar44;
        puVar23[0x2d] = uVar44;
        puVar23[0x2e] = uVar44;
        puVar23[0x2f] = uVar60;
        puVar23[0x30] = uVar45;
        puVar23[0x31] = uVar45;
        puVar23[0x32] = uVar45;
        puVar23[0x33] = uVar61;
        puVar23[0x34] = uVar46;
        puVar23[0x35] = uVar46;
        puVar23[0x36] = uVar46;
        puVar23[0x37] = uVar62;
        puVar23[0x38] = uVar47;
        puVar23[0x39] = uVar47;
        puVar23[0x3a] = uVar47;
        puVar23[0x3b] = uVar63;
        puVar23[0x3c] = uVar48;
        puVar23[0x3d] = uVar48;
        puVar23[0x3e] = uVar48;
        puVar23[0x3f] = uVar64;
        puVar23 = puVar23 + 0x40;
      } while (lVar24 != 0);
      if (uVar21 < 9) {
        param_2 = param_2 + lVar30 * 4;
        puVar13 = puVar13 + lVar30 * 2;
        goto LAB_017ac860;
      }
    }
    uVar19 = ((ulong)(param_1 + lVar22 + -2) >> 1) + 1;
    uVar21 = 8;
    if ((uVar19 & 7) != 0) {
      uVar21 = uVar19 & 7;
    }
    puVar14 = param_2 + lVar30 * 4;
    puVar23 = puVar13 + lVar30 * 2;
    puVar13 = puVar13 + (uVar19 - uVar21) * 2;
    param_2 = param_2 + (uVar19 - uVar21) * 4;
    lVar22 = ~uVar27 + uVar21 + lVar30;
    do {
      uVar33 = *puVar23;
      uVar41 = puVar23[1];
      uVar34 = puVar23[2];
      uVar42 = puVar23[3];
      uVar35 = puVar23[4];
      uVar43 = puVar23[5];
      uVar36 = puVar23[6];
      uVar44 = puVar23[7];
      uVar37 = puVar23[8];
      uVar45 = puVar23[9];
      uVar38 = puVar23[10];
      uVar46 = puVar23[0xb];
      uVar39 = puVar23[0xc];
      uVar47 = puVar23[0xd];
      uVar40 = puVar23[0xe];
      uVar48 = puVar23[0xf];
      puVar23 = puVar23 + 0x10;
      lVar22 = lVar22 + 8;
      *puVar14 = uVar33;
      puVar14[1] = uVar33;
      puVar14[2] = uVar33;
      puVar14[3] = uVar41;
      puVar14[4] = uVar34;
      puVar14[5] = uVar34;
      puVar14[6] = uVar34;
      puVar14[7] = uVar42;
      puVar14[8] = uVar35;
      puVar14[9] = uVar35;
      puVar14[10] = uVar35;
      puVar14[0xb] = uVar43;
      puVar14[0xc] = uVar36;
      puVar14[0xd] = uVar36;
      puVar14[0xe] = uVar36;
      puVar14[0xf] = uVar44;
      puVar14[0x10] = uVar37;
      puVar14[0x11] = uVar37;
      puVar14[0x12] = uVar37;
      puVar14[0x13] = uVar45;
      puVar14[0x14] = uVar38;
      puVar14[0x15] = uVar38;
      puVar14[0x16] = uVar38;
      puVar14[0x17] = uVar46;
      puVar14[0x18] = uVar39;
      puVar14[0x19] = uVar39;
      puVar14[0x1a] = uVar39;
      puVar14[0x1b] = uVar47;
      puVar14[0x1c] = uVar40;
      puVar14[0x1d] = uVar40;
      puVar14[0x1e] = uVar40;
      puVar14[0x1f] = uVar48;
      puVar14 = puVar14 + 0x20;
    } while (lVar22 != 0);
  }
LAB_017ac860:
  do {
    *param_2 = *puVar13;
    param_2[1] = *puVar13;
    param_2[2] = *puVar13;
    puVar14 = puVar13 + 1;
    puVar13 = puVar13 + 2;
    param_2[3] = *puVar14;
    param_2 = param_2 + 4;
  } while (puVar13 != param_1 + lVar20);
  return;
}


// ==== 017ac8b0  FUN_017ac8b0  size=348

void FUN_017ac8b0(undefined1 *param_1,undefined1 *param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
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
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  
  puVar2 = param_1;
  for (uVar6 = param_3 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar9 = *puVar2;
    uVar25 = puVar2[1];
    uVar10 = puVar2[2];
    uVar26 = puVar2[3];
    uVar11 = puVar2[4];
    uVar27 = puVar2[5];
    uVar12 = puVar2[6];
    uVar28 = puVar2[7];
    uVar13 = puVar2[8];
    uVar29 = puVar2[9];
    uVar14 = puVar2[10];
    uVar30 = puVar2[0xb];
    uVar15 = puVar2[0xc];
    uVar31 = puVar2[0xd];
    uVar16 = puVar2[0xe];
    uVar32 = puVar2[0xf];
    uVar17 = puVar2[0x10];
    uVar33 = puVar2[0x11];
    uVar18 = puVar2[0x12];
    uVar34 = puVar2[0x13];
    uVar19 = puVar2[0x14];
    uVar35 = puVar2[0x15];
    uVar20 = puVar2[0x16];
    uVar36 = puVar2[0x17];
    uVar21 = puVar2[0x18];
    uVar37 = puVar2[0x19];
    uVar22 = puVar2[0x1a];
    uVar38 = puVar2[0x1b];
    uVar23 = puVar2[0x1c];
    uVar39 = puVar2[0x1d];
    uVar24 = puVar2[0x1e];
    uVar40 = puVar2[0x1f];
    puVar2 = puVar2 + 0x20;
    *param_2 = uVar9;
    param_2[1] = uVar9;
    param_2[2] = uVar9;
    param_2[3] = uVar25;
    param_2[4] = uVar10;
    param_2[5] = uVar10;
    param_2[6] = uVar10;
    param_2[7] = uVar26;
    param_2[8] = uVar11;
    param_2[9] = uVar11;
    param_2[10] = uVar11;
    param_2[0xb] = uVar27;
    param_2[0xc] = uVar12;
    param_2[0xd] = uVar12;
    param_2[0xe] = uVar12;
    param_2[0xf] = uVar28;
    param_2[0x10] = uVar13;
    param_2[0x11] = uVar13;
    param_2[0x12] = uVar13;
    param_2[0x13] = uVar29;
    param_2[0x14] = uVar14;
    param_2[0x15] = uVar14;
    param_2[0x16] = uVar14;
    param_2[0x17] = uVar30;
    param_2[0x18] = uVar15;
    param_2[0x19] = uVar15;
    param_2[0x1a] = uVar15;
    param_2[0x1b] = uVar31;
    param_2[0x1c] = uVar16;
    param_2[0x1d] = uVar16;
    param_2[0x1e] = uVar16;
    param_2[0x1f] = uVar32;
    param_2[0x20] = uVar17;
    param_2[0x21] = uVar17;
    param_2[0x22] = uVar17;
    param_2[0x23] = uVar33;
    param_2[0x24] = uVar18;
    param_2[0x25] = uVar18;
    param_2[0x26] = uVar18;
    param_2[0x27] = uVar34;
    param_2[0x28] = uVar19;
    param_2[0x29] = uVar19;
    param_2[0x2a] = uVar19;
    param_2[0x2b] = uVar35;
    param_2[0x2c] = uVar20;
    param_2[0x2d] = uVar20;
    param_2[0x2e] = uVar20;
    param_2[0x2f] = uVar36;
    param_2[0x30] = uVar21;
    param_2[0x31] = uVar21;
    param_2[0x32] = uVar21;
    param_2[0x33] = uVar37;
    param_2[0x34] = uVar22;
    param_2[0x35] = uVar22;
    param_2[0x36] = uVar22;
    param_2[0x37] = uVar38;
    param_2[0x38] = uVar23;
    param_2[0x39] = uVar23;
    param_2[0x3a] = uVar23;
    param_2[0x3b] = uVar39;
    param_2[0x3c] = uVar24;
    param_2[0x3d] = uVar24;
    param_2[0x3e] = uVar24;
    param_2[0x3f] = uVar40;
    param_2 = param_2 + 0x40;
  }
  if (puVar2 == param_1 + param_3 * 2) {
    return;
  }
  lVar5 = param_3 * 2 - (long)puVar2;
  puVar4 = param_1 + lVar5;
  puVar7 = puVar4 + -2;
  if ((&DAT_0000000f < puVar7) &&
     ((puVar2 + ((ulong)puVar4 & 0xfffffffffffffffe) <= param_2 ||
      (param_2 + ((ulong)puVar4 & 0x7ffffffffffffffe) * 2 <= puVar2)))) {
    if (puVar7 < (undefined1 *)0x20) {
      lVar8 = 0;
    }
    else {
      uVar6 = ((ulong)puVar7 >> 1) + 1;
      uVar1 = 0x10;
      if ((uVar6 & 0xf) != 0) {
        uVar1 = uVar6 & 0xf;
      }
      lVar8 = uVar6 - uVar1;
      puVar4 = puVar2;
      puVar3 = param_2;
      do {
        uVar9 = *puVar4;
        uVar25 = puVar4[1];
        uVar10 = puVar4[2];
        uVar26 = puVar4[3];
        uVar11 = puVar4[4];
        uVar27 = puVar4[5];
        uVar12 = puVar4[6];
        uVar28 = puVar4[7];
        uVar13 = puVar4[8];
        uVar29 = puVar4[9];
        uVar14 = puVar4[10];
        uVar30 = puVar4[0xb];
        uVar15 = puVar4[0xc];
        uVar31 = puVar4[0xd];
        uVar16 = puVar4[0xe];
        uVar32 = puVar4[0xf];
        uVar17 = puVar4[0x10];
        uVar33 = puVar4[0x11];
        uVar18 = puVar4[0x12];
        uVar34 = puVar4[0x13];
        uVar19 = puVar4[0x14];
        uVar35 = puVar4[0x15];
        uVar20 = puVar4[0x16];
        uVar36 = puVar4[0x17];
        uVar21 = puVar4[0x18];
        uVar37 = puVar4[0x19];
        uVar22 = puVar4[0x1a];
        uVar38 = puVar4[0x1b];
        uVar23 = puVar4[0x1c];
        uVar39 = puVar4[0x1d];
        uVar24 = puVar4[0x1e];
        uVar40 = puVar4[0x1f];
        puVar4 = puVar4 + 0x20;
        uVar6 = uVar6 - 0x10;
        *puVar3 = uVar9;
        puVar3[1] = uVar9;
        puVar3[2] = uVar9;
        puVar3[3] = uVar25;
        puVar3[4] = uVar10;
        puVar3[5] = uVar10;
        puVar3[6] = uVar10;
        puVar3[7] = uVar26;
        puVar3[8] = uVar11;
        puVar3[9] = uVar11;
        puVar3[10] = uVar11;
        puVar3[0xb] = uVar27;
        puVar3[0xc] = uVar12;
        puVar3[0xd] = uVar12;
        puVar3[0xe] = uVar12;
        puVar3[0xf] = uVar28;
        puVar3[0x10] = uVar13;
        puVar3[0x11] = uVar13;
        puVar3[0x12] = uVar13;
        puVar3[0x13] = uVar29;
        puVar3[0x14] = uVar14;
        puVar3[0x15] = uVar14;
        puVar3[0x16] = uVar14;
        puVar3[0x17] = uVar30;
        puVar3[0x18] = uVar15;
        puVar3[0x19] = uVar15;
        puVar3[0x1a] = uVar15;
        puVar3[0x1b] = uVar31;
        puVar3[0x1c] = uVar16;
        puVar3[0x1d] = uVar16;
        puVar3[0x1e] = uVar16;
        puVar3[0x1f] = uVar32;
        puVar3[0x20] = uVar17;
        puVar3[0x21] = uVar17;
        puVar3[0x22] = uVar17;
        puVar3[0x23] = uVar33;
        puVar3[0x24] = uVar18;
        puVar3[0x25] = uVar18;
        puVar3[0x26] = uVar18;
        puVar3[0x27] = uVar34;
        puVar3[0x28] = uVar19;
        puVar3[0x29] = uVar19;
        puVar3[0x2a] = uVar19;
        puVar3[0x2b] = uVar35;
        puVar3[0x2c] = uVar20;
        puVar3[0x2d] = uVar20;
        puVar3[0x2e] = uVar20;
        puVar3[0x2f] = uVar36;
        puVar3[0x30] = uVar21;
        puVar3[0x31] = uVar21;
        puVar3[0x32] = uVar21;
        puVar3[0x33] = uVar37;
        puVar3[0x34] = uVar22;
        puVar3[0x35] = uVar22;
        puVar3[0x36] = uVar22;
        puVar3[0x37] = uVar38;
        puVar3[0x38] = uVar23;
        puVar3[0x39] = uVar23;
        puVar3[0x3a] = uVar23;
        puVar3[0x3b] = uVar39;
        puVar3[0x3c] = uVar24;
        puVar3[0x3d] = uVar24;
        puVar3[0x3e] = uVar24;
        puVar3[0x3f] = uVar40;
        puVar3 = puVar3 + 0x40;
      } while (uVar1 != uVar6);
      if (uVar1 < 9) {
        param_2 = param_2 + lVar8 * 4;
        puVar2 = puVar2 + lVar8 * 2;
        goto LAB_017ac9d8;
      }
    }
    uVar6 = ((ulong)(param_1 + lVar5 + -2) >> 1) + 1;
    uVar1 = 8;
    if ((uVar6 & 7) != 0) {
      uVar1 = uVar6 & 7;
    }
    puVar4 = param_2 + lVar8 * 4;
    puVar3 = puVar2 + lVar8 * 2;
    puVar2 = puVar2 + (uVar6 - uVar1) * 2;
    param_2 = param_2 + (uVar6 - uVar1) * 4;
    lVar5 = ~((ulong)puVar7 >> 1) + uVar1 + lVar8;
    do {
      uVar9 = *puVar3;
      uVar17 = puVar3[1];
      uVar10 = puVar3[2];
      uVar18 = puVar3[3];
      uVar11 = puVar3[4];
      uVar19 = puVar3[5];
      uVar12 = puVar3[6];
      uVar20 = puVar3[7];
      uVar13 = puVar3[8];
      uVar21 = puVar3[9];
      uVar14 = puVar3[10];
      uVar22 = puVar3[0xb];
      uVar15 = puVar3[0xc];
      uVar23 = puVar3[0xd];
      uVar16 = puVar3[0xe];
      uVar24 = puVar3[0xf];
      puVar3 = puVar3 + 0x10;
      lVar5 = lVar5 + 8;
      *puVar4 = uVar9;
      puVar4[1] = uVar9;
      puVar4[2] = uVar9;
      puVar4[3] = uVar17;
      puVar4[4] = uVar10;
      puVar4[5] = uVar10;
      puVar4[6] = uVar10;
      puVar4[7] = uVar18;
      puVar4[8] = uVar11;
      puVar4[9] = uVar11;
      puVar4[10] = uVar11;
      puVar4[0xb] = uVar19;
      puVar4[0xc] = uVar12;
      puVar4[0xd] = uVar12;
      puVar4[0xe] = uVar12;
      puVar4[0xf] = uVar20;
      puVar4[0x10] = uVar13;
      puVar4[0x11] = uVar13;
      puVar4[0x12] = uVar13;
      puVar4[0x13] = uVar21;
      puVar4[0x14] = uVar14;
      puVar4[0x15] = uVar14;
      puVar4[0x16] = uVar14;
      puVar4[0x17] = uVar22;
      puVar4[0x18] = uVar15;
      puVar4[0x19] = uVar15;
      puVar4[0x1a] = uVar15;
      puVar4[0x1b] = uVar23;
      puVar4[0x1c] = uVar16;
      puVar4[0x1d] = uVar16;
      puVar4[0x1e] = uVar16;
      puVar4[0x1f] = uVar24;
      puVar4 = puVar4 + 0x20;
    } while (lVar5 != 0);
  }
LAB_017ac9d8:
  do {
    *param_2 = *puVar2;
    param_2[1] = *puVar2;
    param_2[2] = *puVar2;
    puVar4 = puVar2 + 1;
    puVar2 = puVar2 + 2;
    param_2[3] = *puVar4;
    param_2 = param_2 + 4;
  } while (puVar2 != param_1 + param_3 * 2);
  return;
}


// ==== 017aca0c  FUN_017aca0c  size=1972

void FUN_017aca0c(undefined1 *param_1,undefined8 *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ulong uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  undefined1 *puVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  undefined1 uVar35;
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
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  long *local_68;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  
  uVar33 = (ulong)param_3;
  uVar1 = param_6 + param_3 * 2;
  iVar2 = param_7 + param_3;
  if ((199 < param_4) && (param_8 != 0)) {
    local_68 = (long *)FUN_0068b3fc(0x68);
    local_68[2] = (long)param_2;
    *(uint *)(local_68 + 3) = param_3;
    *(uint *)((long)local_68 + 0x1c) = param_4;
    *(uint *)(local_68 + 4) = uVar1;
    *(int *)((long)local_68 + 0x24) = iVar2;
    *(uint *)(local_68 + 5) = param_5;
    puVar5 = PTR_FUN_019a91c8;
    *(bool *)(local_68 + 8) = param_7 == 0 && param_6 == 0;
    local_68[9] = 0;
    local_68[10] = 0;
    puVar7 = PTR_FUN_019a91f0;
    puVar6 = PTR_DAT_019a91e8;
    local_68[6] = (long)FUN_017ad1c0;
    local_68[7] = (long)puVar5;
    local_68[0xc] = (long)puVar7;
    *local_68 = (long)(puVar6 + 0x10);
    local_68[1] = (long)param_1;
    FUN_0185f6a8(param_8,&local_68,0,param_4,0xb,0xc,0x14,0xffffffff);
    if (local_68 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_68 + 8))();
    return;
  }
  if (param_5 - 2 < 2) {
    if (param_4 == 0) {
      return;
    }
    lVar28 = uVar33 * 2;
    uVar27 = (ulong)(param_3 >> 5) * 0x10;
    iVar3 = -iVar2;
    if (param_5 == 2) {
      iVar3 = iVar2;
    }
    puVar12 = param_1 + lVar28;
    lVar31 = 0;
    uVar29 = (ulong)uVar1;
    puVar18 = (undefined8 *)((long)param_2 + (ulong)(iVar2 * (param_4 - 1)));
    if (param_5 != 3) {
      puVar18 = param_2;
    }
    puVar30 = puVar12 + -2;
    puVar14 = param_1;
    do {
      puVar8 = puVar14;
      puVar20 = puVar18;
      if ((ulong)(param_3 >> 4) != 0) {
        lVar32 = 0;
        do {
          auVar36._0_8_ =
               CONCAT17(puVar8[0xe],
                        CONCAT16(puVar8[0xc],
                                 CONCAT15(puVar8[10],
                                          CONCAT14(puVar8[8],
                                                   CONCAT13(puVar8[6],
                                                            CONCAT12(puVar8[4],
                                                                     CONCAT11(puVar8[2],*puVar8)))))
                                ));
          auVar36[8] = puVar8[0x10];
          auVar36[9] = puVar8[0x12];
          auVar36[10] = puVar8[0x14];
          auVar36[0xb] = puVar8[0x16];
          auVar36[0xc] = puVar8[0x18];
          auVar36[0xd] = puVar8[0x1a];
          auVar36[0xe] = puVar8[0x1c];
          auVar36[0xf] = puVar8[0x1e];
          puVar8 = puVar8 + 0x20;
          ((undefined8 *)((long)puVar18 + lVar32))[1] = auVar36._8_8_;
          *(undefined8 *)((long)puVar18 + lVar32) = auVar36._0_8_;
          lVar32 = lVar32 + 0x10;
        } while ((ulong)(param_3 >> 4) * 0x10 - lVar32 != 0);
        puVar20 = (undefined8 *)((long)puVar18 + lVar32);
      }
      if (puVar8 != puVar14 + lVar28) {
        puVar15 = param_1 + ((lVar28 + -2 + lVar31 * uVar29) - (long)puVar8);
        puVar23 = puVar8;
        puVar26 = puVar20;
        if (((undefined1 *)0xf < puVar15) &&
           ((puVar8 + ((ulong)puVar15 & 0xfffffffffffffffe) + 1 <= puVar20 ||
            ((undefined1 *)((long)puVar20 + ((ulong)puVar15 >> 1) + 1) <= puVar8)))) {
          if (puVar15 < (undefined1 *)0x40) {
            lVar32 = 0;
          }
          else {
            uVar25 = ((ulong)puVar15 >> 1) + 1;
            uVar4 = 0x20;
            if ((uVar25 & 0x1f) != 0) {
              uVar4 = uVar25 & 0x1f;
            }
            puVar26 = puVar20 + 2;
            puVar23 = puVar8 + 0x20;
            lVar32 = uVar25 - uVar4;
            uVar25 = ((ulong)((long)puVar30 - (long)puVar8) >> 1) + 1;
            do {
              auVar54._0_8_ =
                   CONCAT17(puVar23[0xe],
                            CONCAT16(puVar23[0xc],
                                     CONCAT15(puVar23[10],
                                              CONCAT14(puVar23[8],
                                                       CONCAT13(puVar23[6],
                                                                CONCAT12(puVar23[4],
                                                                         CONCAT11(puVar23[2],
                                                                                  *puVar23)))))));
              auVar54[8] = puVar23[0x10];
              auVar54[9] = puVar23[0x12];
              auVar54[10] = puVar23[0x14];
              auVar54[0xb] = puVar23[0x16];
              auVar54[0xc] = puVar23[0x18];
              auVar54[0xd] = puVar23[0x1a];
              auVar54[0xe] = puVar23[0x1c];
              auVar54[0xf] = puVar23[0x1e];
              auVar56._0_8_ =
                   CONCAT17(puVar23[-0x12],
                            CONCAT16(puVar23[-0x14],
                                     CONCAT15(puVar23[-0x16],
                                              CONCAT14(puVar23[-0x18],
                                                       CONCAT13(puVar23[-0x1a],
                                                                CONCAT12(puVar23[-0x1c],
                                                                         CONCAT11(puVar23[-0x1e],
                                                                                  puVar23[-0x20]))))
                                             )));
              auVar56[8] = puVar23[-0x10];
              auVar56[9] = puVar23[-0xe];
              auVar56[10] = puVar23[-0xc];
              auVar56[0xb] = puVar23[-10];
              auVar56[0xc] = puVar23[-8];
              auVar56[0xd] = puVar23[-6];
              auVar56[0xe] = puVar23[-4];
              auVar56[0xf] = puVar23[-2];
              uVar25 = uVar25 - 0x20;
              puVar23 = puVar23 + 0x40;
              puVar26[-1] = auVar56._8_8_;
              puVar26[-2] = auVar56._0_8_;
              puVar26[1] = auVar54._8_8_;
              *puVar26 = auVar54._0_8_;
              puVar26 = puVar26 + 4;
            } while (uVar4 != uVar25);
            if (uVar4 < 9) {
              puVar26 = (undefined8 *)((long)puVar20 + lVar32);
              puVar23 = puVar8 + lVar32 * 2;
              goto LAB_017ace98;
            }
          }
          uVar25 = ((ulong)puVar15 >> 1) + 1;
          uVar4 = 8;
          if ((uVar25 & 7) != 0) {
            uVar4 = uVar25 & 7;
          }
          puVar15 = puVar8 + lVar32 * 2;
          lVar19 = ((ulong)((long)puVar30 - (long)puVar8) >> 1 ^ 0xffffffffffffffff) +
                   uVar4 + lVar32;
          puVar17 = (undefined8 *)((long)puVar20 + lVar32);
          do {
            uVar35 = *puVar15;
            puVar13 = puVar15 + 2;
            puVar24 = puVar15 + 4;
            puVar16 = puVar15 + 6;
            puVar9 = puVar15 + 8;
            puVar10 = puVar15 + 10;
            puVar11 = puVar15 + 0xc;
            puVar23 = puVar15 + 0xe;
            puVar15 = puVar15 + 0x10;
            lVar19 = lVar19 + 8;
            *puVar17 = CONCAT17(*puVar23,CONCAT16(*puVar11,CONCAT15(*puVar10,CONCAT14(*puVar9,
                                                  CONCAT13(*puVar16,CONCAT12(*puVar24,CONCAT11(*
                                                  puVar13,uVar35)))))));
            puVar23 = puVar8 + (uVar25 - uVar4) * 2;
            puVar26 = (undefined8 *)((long)puVar20 + (uVar25 - uVar4));
            puVar17 = puVar17 + 1;
          } while (lVar19 != 0);
        }
LAB_017ace98:
        do {
          puVar8 = puVar23 + 2;
          *(undefined1 *)puVar26 = *puVar23;
          puVar23 = puVar8;
          puVar26 = (undefined8 *)((long)puVar26 + 1);
        } while (puVar12 != puVar8);
      }
      if ((ulong)(param_3 >> 5) != 0) {
        lVar32 = 0;
        uVar25 = uVar33;
        do {
          uVar25 = uVar25 - 0x10;
          auVar54 = NEON_rev64(*(undefined1 (*) [16])((long)puVar18 + uVar25),1);
          auVar36 = NEON_rev64(*(undefined1 (*) [16])((long)puVar18 + lVar32),1);
          auVar58 = NEON_ext(auVar54,auVar54,8,1);
          auVar56 = NEON_ext(auVar36,auVar36,8,1);
          ((undefined8 *)((long)puVar18 + lVar32))[1] = auVar54._0_8_;
          *(undefined8 *)((long)puVar18 + lVar32) = auVar58._0_8_;
          lVar32 = lVar32 + 0x10;
          ((undefined8 *)((long)puVar18 + uVar25))[1] = auVar36._0_8_;
          *(undefined8 *)((long)puVar18 + uVar25) = auVar56._0_8_;
        } while (uVar27 - lVar32 != 0);
      }
      lVar32 = ~uVar27 + uVar33;
      uVar25 = uVar27;
      if (uVar27 < param_3 >> 1) {
        do {
          uVar35 = *(undefined1 *)((long)puVar18 + uVar25);
          *(undefined1 *)((long)puVar18 + uVar25) = *(undefined1 *)((long)puVar18 + lVar32);
          uVar25 = uVar25 + 1;
          *(undefined1 *)((long)puVar18 + lVar32) = uVar35;
          lVar32 = lVar32 + -1;
        } while (param_3 >> 1 != uVar25);
      }
      lVar31 = lVar31 + 1;
      puVar14 = puVar14 + uVar29;
      puVar18 = (undefined8 *)((long)puVar18 + (long)iVar3);
      puVar30 = puVar30 + uVar29;
      puVar12 = puVar12 + uVar29;
      if ((uint)lVar31 == param_4) {
        return;
      }
    } while( true );
  }
  if (1 < param_5) {
    return;
  }
  if ((param_7 != 0 || param_6 != 0) || param_5 != 0) {
    if (param_4 == 0) {
      return;
    }
    iVar3 = -iVar2;
    if (param_5 == 0) {
      iVar3 = iVar2;
    }
    uVar27 = (ulong)uVar1;
    lVar28 = (long)iVar3;
    puVar18 = (undefined8 *)((long)param_2 + (ulong)(iVar2 * (param_4 - 1)));
    if (param_5 != 1) {
      puVar18 = param_2;
    }
    lVar31 = uVar33 * 2;
    if ((ulong)(param_3 >> 4) == 0) {
      uVar25 = lVar31 - 2;
      uVar33 = (uVar25 >> 1) + 1;
      uVar29 = 0x20;
      if ((uVar33 & 0x1f) != 0) {
        uVar29 = uVar33 & 0x1f;
      }
      uVar4 = 8;
      if ((uVar33 & 7) != 0) {
        uVar4 = uVar33 & 7;
      }
      lVar19 = uVar33 - uVar29;
      lVar21 = uVar33 - uVar4;
      puVar12 = param_1 + 0x20;
      puVar14 = param_1 + lVar31;
      lVar32 = 0;
      puVar30 = param_1;
      puVar20 = puVar18;
      do {
        if (param_3 != 0) {
          puVar8 = puVar30;
          puVar26 = puVar20;
          if (0xf < uVar25) {
            if ((param_1 + lVar31 + -1 + lVar32 * uVar27 <=
                 (undefined8 *)((long)puVar18 + lVar32 * lVar28)) ||
               ((undefined1 *)((long)puVar18 + uVar33 + lVar32 * lVar28) <=
                param_1 + lVar32 * uVar27)) {
              if (uVar25 < 0x40) {
                lVar22 = 0;
              }
              else {
                lVar22 = 0;
                puVar8 = puVar12;
                do {
                  auVar58._0_8_ =
                       CONCAT17(puVar8[0xe],
                                CONCAT16(puVar8[0xc],
                                         CONCAT15(puVar8[10],
                                                  CONCAT14(puVar8[8],
                                                           CONCAT13(puVar8[6],
                                                                    CONCAT12(puVar8[4],
                                                                             CONCAT11(puVar8[2],
                                                                                      *puVar8)))))))
                  ;
                  auVar58[8] = puVar8[0x10];
                  auVar58[9] = puVar8[0x12];
                  auVar58[10] = puVar8[0x14];
                  auVar58[0xb] = puVar8[0x16];
                  auVar58[0xc] = puVar8[0x18];
                  auVar58[0xd] = puVar8[0x1a];
                  auVar58[0xe] = puVar8[0x1c];
                  auVar58[0xf] = puVar8[0x1e];
                  auVar57._0_8_ =
                       CONCAT17(puVar8[-0x12],
                                CONCAT16(puVar8[-0x14],
                                         CONCAT15(puVar8[-0x16],
                                                  CONCAT14(puVar8[-0x18],
                                                           CONCAT13(puVar8[-0x1a],
                                                                    CONCAT12(puVar8[-0x1c],
                                                                             CONCAT11(puVar8[-0x1e],
                                                                                      puVar8[-0x20])
                                                                            ))))));
                  auVar57[8] = puVar8[-0x10];
                  auVar57[9] = puVar8[-0xe];
                  auVar57[10] = puVar8[-0xc];
                  auVar57[0xb] = puVar8[-10];
                  auVar57[0xc] = puVar8[-8];
                  auVar57[0xd] = puVar8[-6];
                  auVar57[0xe] = puVar8[-4];
                  auVar57[0xf] = puVar8[-2];
                  puVar26 = (undefined8 *)((long)puVar20 + lVar22);
                  lVar22 = lVar22 + 0x20;
                  puVar8 = puVar8 + 0x40;
                  puVar26[1] = auVar57._8_8_;
                  *puVar26 = auVar57._0_8_;
                  puVar26[3] = auVar58._8_8_;
                  puVar26[2] = auVar58._0_8_;
                } while (lVar19 != lVar22);
                lVar22 = lVar19;
                if (uVar29 < 9) {
                  puVar26 = (undefined8 *)((long)puVar20 + lVar19);
                  puVar8 = puVar30 + lVar19 * 2;
                  goto LAB_017ad0d0;
                }
              }
              lVar34 = lVar22 << 1;
              do {
                puVar8 = puVar30 + lVar34;
                lVar34 = lVar34 + 0x10;
                *(ulong *)((long)puVar20 + lVar22) =
                     CONCAT17(puVar8[0xe],
                              CONCAT16(puVar8[0xc],
                                       CONCAT15(puVar8[10],
                                                CONCAT14(puVar8[8],
                                                         CONCAT13(puVar8[6],
                                                                  CONCAT12(puVar8[4],
                                                                           CONCAT11(puVar8[2],
                                                                                    *puVar8)))))));
                lVar22 = lVar22 + 8;
                puVar8 = puVar30 + lVar21 * 2;
                puVar26 = (undefined8 *)((long)puVar20 + lVar21);
              } while (lVar21 != lVar22);
            }
          }
LAB_017ad0d0:
          do {
            puVar23 = puVar8 + 2;
            *(undefined1 *)puVar26 = *puVar8;
            puVar8 = puVar23;
            puVar26 = (undefined8 *)((long)puVar26 + 1);
          } while (puVar14 != puVar23);
        }
        lVar32 = lVar32 + 1;
        puVar30 = puVar30 + uVar27;
        puVar20 = (undefined8 *)((long)puVar20 + lVar28);
        puVar12 = puVar12 + uVar27;
        puVar14 = puVar14 + uVar27;
        if ((uint)lVar32 == param_4) {
          return;
        }
      } while( true );
    }
    lVar32 = 0;
    puVar12 = param_1 + 0x40;
    puVar14 = param_1 + lVar31;
    puVar30 = param_1;
    do {
      uVar33 = 0;
      puVar8 = puVar30;
      puVar20 = puVar18;
      puVar23 = puVar12;
      uVar29 = lVar31 - 0x22;
      do {
        uVar25 = uVar29;
        puVar15 = puVar23;
        puVar26 = puVar20;
        puVar16 = puVar8;
        uVar35 = *puVar16;
        uVar39 = puVar16[2];
        uVar40 = puVar16[4];
        uVar41 = puVar16[6];
        uVar42 = puVar16[8];
        uVar43 = puVar16[10];
        uVar44 = puVar16[0xc];
        uVar45 = puVar16[0xe];
        uVar46 = puVar16[0x12];
        uVar47 = puVar16[0x14];
        uVar48 = puVar16[0x16];
        uVar49 = puVar16[0x18];
        uVar50 = puVar16[0x1a];
        uVar51 = puVar16[0x1c];
        uVar52 = puVar16[0x1e];
        puVar8 = puVar16 + 0x20;
        uVar33 = uVar33 + 1;
        puVar20 = puVar26 + 2;
        *(undefined1 *)(puVar26 + 2) = puVar16[0x10];
        *(undefined1 *)((long)puVar26 + 0x11) = uVar46;
        *(undefined1 *)((long)puVar26 + 0x12) = uVar47;
        *(undefined1 *)((long)puVar26 + 0x13) = uVar48;
        *(undefined1 *)((long)puVar26 + 0x14) = uVar49;
        *(undefined1 *)((long)puVar26 + 0x15) = uVar50;
        *(undefined1 *)((long)puVar26 + 0x16) = uVar51;
        *(undefined1 *)((long)puVar26 + 0x17) = uVar52;
        *(undefined1 *)puVar26 = uVar35;
        *(undefined1 *)((long)puVar26 + 1) = uVar39;
        *(undefined1 *)((long)puVar26 + 2) = uVar40;
        *(undefined1 *)((long)puVar26 + 3) = uVar41;
        *(undefined1 *)((long)puVar26 + 4) = uVar42;
        *(undefined1 *)((long)puVar26 + 5) = uVar43;
        *(undefined1 *)((long)puVar26 + 6) = uVar44;
        *(undefined1 *)((long)puVar26 + 7) = uVar45;
        puVar23 = puVar15 + 0x20;
        uVar29 = uVar25 - 0x20;
      } while (uVar33 != param_3 >> 4);
      if (puVar8 != puVar30 + lVar31) {
        puVar24 = param_1 + ((lVar31 + -2 + lVar32 * uVar27) - (long)puVar8);
        puVar23 = puVar8;
        puVar17 = puVar20;
        if (((undefined1 *)0xf < puVar24) &&
           ((puVar16 + ((ulong)puVar24 & 0xfffffffffffffffe) + 0x21 <= puVar20 ||
            ((undefined1 *)((long)puVar26 + ((ulong)puVar24 >> 1) + 0x11) <= puVar8)))) {
          uVar25 = uVar25 >> 1;
          if (puVar24 < (undefined1 *)0x40) {
            lVar21 = 0;
          }
          else {
            uVar33 = ((ulong)puVar24 >> 1) + 1;
            uVar29 = 0x20;
            if ((uVar33 & 0x1f) != 0) {
              uVar29 = uVar33 & 0x1f;
            }
            lVar19 = 0;
            lVar21 = uVar33 - uVar29;
            do {
              uVar35 = *puVar15;
              uVar39 = puVar15[2];
              uVar40 = puVar15[4];
              uVar41 = puVar15[6];
              uVar42 = puVar15[8];
              uVar43 = puVar15[10];
              uVar44 = puVar15[0xc];
              uVar45 = puVar15[0xe];
              uVar46 = puVar15[0x10];
              uVar47 = puVar15[0x12];
              uVar48 = puVar15[0x14];
              uVar49 = puVar15[0x16];
              uVar50 = puVar15[0x18];
              uVar51 = puVar15[0x1a];
              uVar52 = puVar15[0x1c];
              uVar53 = puVar15[0x1e];
              auVar55._0_8_ =
                   CONCAT17(puVar15[-0x12],
                            CONCAT16(puVar15[-0x14],
                                     CONCAT15(puVar15[-0x16],
                                              CONCAT14(puVar15[-0x18],
                                                       CONCAT13(puVar15[-0x1a],
                                                                CONCAT12(puVar15[-0x1c],
                                                                         CONCAT11(puVar15[-0x1e],
                                                                                  puVar15[-0x20]))))
                                             )));
              auVar55[8] = puVar15[-0x10];
              auVar55[9] = puVar15[-0xe];
              auVar55[10] = puVar15[-0xc];
              auVar55[0xb] = puVar15[-10];
              auVar55[0xc] = puVar15[-8];
              auVar55[0xd] = puVar15[-6];
              auVar55[0xe] = puVar15[-4];
              auVar55[0xf] = puVar15[-2];
              puVar26 = (undefined8 *)((long)puVar20 + lVar19);
              lVar19 = lVar19 + 0x20;
              puVar15 = puVar15 + 0x40;
              puVar26[1] = auVar55._8_8_;
              *puVar26 = auVar55._0_8_;
              *(undefined1 *)(puVar26 + 4) = uVar46;
              *(undefined1 *)((long)puVar26 + 0x21) = uVar47;
              *(undefined1 *)((long)puVar26 + 0x22) = uVar48;
              *(undefined1 *)((long)puVar26 + 0x23) = uVar49;
              *(undefined1 *)((long)puVar26 + 0x24) = uVar50;
              *(undefined1 *)((long)puVar26 + 0x25) = uVar51;
              *(undefined1 *)((long)puVar26 + 0x26) = uVar52;
              *(undefined1 *)((long)puVar26 + 0x27) = uVar53;
              *(undefined1 *)(puVar26 + 2) = uVar35;
              *(undefined1 *)((long)puVar26 + 0x11) = uVar39;
              *(undefined1 *)((long)puVar26 + 0x12) = uVar40;
              *(undefined1 *)((long)puVar26 + 0x13) = uVar41;
              *(undefined1 *)((long)puVar26 + 0x14) = uVar42;
              *(undefined1 *)((long)puVar26 + 0x15) = uVar43;
              *(undefined1 *)((long)puVar26 + 0x16) = uVar44;
              *(undefined1 *)((long)puVar26 + 0x17) = uVar45;
            } while ((uVar25 - uVar29) + 1 != lVar19);
            if (uVar29 < 9) {
              puVar17 = (undefined8 *)((long)puVar20 + lVar21);
              puVar23 = puVar8 + lVar21 * 2;
              goto LAB_017accc8;
            }
          }
          uVar33 = ((ulong)puVar24 >> 1) + 1;
          uVar29 = 8;
          if ((uVar33 & 7) != 0) {
            uVar29 = uVar33 & 7;
          }
          lVar19 = lVar21 << 1;
          puVar23 = puVar8 + (uVar33 - uVar29) * 2;
          puVar17 = (undefined8 *)((long)puVar20 + (uVar33 - uVar29));
          do {
            puVar15 = puVar8 + lVar19;
            uVar35 = puVar15[2];
            uVar39 = puVar15[4];
            uVar40 = puVar15[6];
            uVar41 = puVar15[8];
            uVar42 = puVar15[10];
            uVar43 = puVar15[0xc];
            uVar44 = puVar15[0xe];
            lVar19 = lVar19 + 0x10;
            puVar16 = (undefined1 *)((long)puVar20 + lVar21);
            *puVar16 = *puVar15;
            puVar16[1] = uVar35;
            puVar16[2] = uVar39;
            puVar16[3] = uVar40;
            puVar16[4] = uVar41;
            puVar16[5] = uVar42;
            puVar16[6] = uVar43;
            puVar16[7] = uVar44;
            lVar21 = lVar21 + 8;
          } while ((uVar25 - uVar29) + 1 != lVar21);
        }
LAB_017accc8:
        do {
          puVar8 = puVar23 + 2;
          *(undefined1 *)puVar17 = *puVar23;
          puVar23 = puVar8;
          puVar17 = (undefined8 *)((long)puVar17 + 1);
        } while (puVar14 != puVar8);
      }
      lVar32 = lVar32 + 1;
      puVar30 = puVar30 + uVar27;
      puVar18 = (undefined8 *)((long)puVar18 + lVar28);
      puVar12 = puVar12 + uVar27;
      puVar14 = puVar14 + uVar27;
      if ((uint)lVar32 == param_4) {
        return;
      }
    } while( true );
  }
  lVar28 = (ulong)(param_4 * param_3) * 2;
  puVar12 = param_1;
  for (uVar33 = (ulong)(param_4 * param_3 >> 4); uVar33 != 0; uVar33 = uVar33 - 1) {
    auVar37._0_8_ =
         CONCAT17(puVar12[0xe],
                  CONCAT16(puVar12[0xc],
                           CONCAT15(puVar12[10],
                                    CONCAT14(puVar12[8],
                                             CONCAT13(puVar12[6],
                                                      CONCAT12(puVar12[4],
                                                               CONCAT11(puVar12[2],*puVar12)))))));
    auVar37[8] = puVar12[0x10];
    auVar37[9] = puVar12[0x12];
    auVar37[10] = puVar12[0x14];
    auVar37[0xb] = puVar12[0x16];
    auVar37[0xc] = puVar12[0x18];
    auVar37[0xd] = puVar12[0x1a];
    auVar37[0xe] = puVar12[0x1c];
    auVar37[0xf] = puVar12[0x1e];
    puVar12 = puVar12 + 0x20;
    param_2[1] = auVar37._8_8_;
    *param_2 = auVar37._0_8_;
    param_2 = param_2 + 2;
  }
  if (puVar12 == param_1 + lVar28) {
    return;
  }
  lVar31 = lVar28 - (long)puVar12;
  puVar30 = param_1 + lVar31 + -2;
  puVar14 = puVar12;
  puVar18 = param_2;
  if ((&DAT_0000000f < puVar30) &&
     ((puVar12 + ((ulong)puVar30 | 1) <= param_2 ||
      ((undefined1 *)((long)param_2 + ((ulong)puVar30 >> 1) + 1) <= puVar12)))) {
    uVar33 = (ulong)puVar30 >> 1;
    if (puVar30 < (undefined1 *)0x40) {
      lVar19 = 0;
    }
    else {
      uVar27 = uVar33 + 1;
      uVar29 = 0x20;
      if ((uVar27 & 0x1f) != 0) {
        uVar29 = uVar27 & 0x1f;
      }
      puVar18 = param_2 + 2;
      puVar14 = puVar12 + 0x20;
      lVar19 = uVar27 - uVar29;
      lVar32 = ~uVar33 + uVar29;
      do {
        auVar38._0_8_ =
             CONCAT17(puVar14[0xe],
                      CONCAT16(puVar14[0xc],
                               CONCAT15(puVar14[10],
                                        CONCAT14(puVar14[8],
                                                 CONCAT13(puVar14[6],
                                                          CONCAT12(puVar14[4],
                                                                   CONCAT11(puVar14[2],*puVar14)))))
                              ));
        auVar38[8] = puVar14[0x10];
        auVar38[9] = puVar14[0x12];
        auVar38[10] = puVar14[0x14];
        auVar38[0xb] = puVar14[0x16];
        auVar38[0xc] = puVar14[0x18];
        auVar38[0xd] = puVar14[0x1a];
        auVar38[0xe] = puVar14[0x1c];
        auVar38[0xf] = puVar14[0x1e];
        uVar35 = puVar14[-0x20];
        uVar39 = puVar14[-0x1e];
        uVar40 = puVar14[-0x1c];
        uVar41 = puVar14[-0x1a];
        uVar42 = puVar14[-0x18];
        uVar43 = puVar14[-0x16];
        uVar44 = puVar14[-0x14];
        uVar45 = puVar14[-0x12];
        puVar30 = puVar14 + -0x10;
        uVar46 = puVar14[-0xe];
        uVar47 = puVar14[-0xc];
        uVar48 = puVar14[-10];
        uVar49 = puVar14[-8];
        uVar50 = puVar14[-6];
        uVar51 = puVar14[-4];
        uVar52 = puVar14[-2];
        lVar32 = lVar32 + 0x20;
        puVar14 = puVar14 + 0x40;
        *(undefined1 *)puVar18 = *puVar30;
        *(undefined1 *)((long)puVar18 + 1) = uVar46;
        *(undefined1 *)((long)puVar18 + 2) = uVar47;
        *(undefined1 *)((long)puVar18 + 3) = uVar48;
        *(undefined1 *)((long)puVar18 + 4) = uVar49;
        *(undefined1 *)((long)puVar18 + 5) = uVar50;
        *(undefined1 *)((long)puVar18 + 6) = uVar51;
        *(undefined1 *)((long)puVar18 + 7) = uVar52;
        *(undefined1 *)(puVar18 + -2) = uVar35;
        *(undefined1 *)((long)puVar18 + -0xf) = uVar39;
        *(undefined1 *)((long)puVar18 + -0xe) = uVar40;
        *(undefined1 *)((long)puVar18 + -0xd) = uVar41;
        *(undefined1 *)((long)puVar18 + -0xc) = uVar42;
        *(undefined1 *)((long)puVar18 + -0xb) = uVar43;
        *(undefined1 *)((long)puVar18 + -10) = uVar44;
        *(undefined1 *)((long)puVar18 + -9) = uVar45;
        puVar18[1] = auVar38._8_8_;
        *puVar18 = auVar38._0_8_;
        puVar18 = puVar18 + 4;
      } while (lVar32 != 0);
      if (uVar29 < 9) {
        puVar18 = (undefined8 *)((long)param_2 + lVar19);
        puVar14 = puVar12 + lVar19 * 2;
        goto LAB_017ad190;
      }
    }
    uVar27 = ((ulong)(param_1 + lVar31 + -2) >> 1) + 1;
    uVar29 = 8;
    if ((uVar27 & 7) != 0) {
      uVar29 = uVar27 & 7;
    }
    puVar30 = puVar12 + lVar19 * 2;
    lVar31 = ~uVar33 + uVar29 + lVar19;
    puVar20 = (undefined8 *)((long)param_2 + lVar19);
    do {
      uVar35 = *puVar30;
      puVar13 = puVar30 + 2;
      puVar14 = puVar30 + 4;
      puVar8 = puVar30 + 6;
      puVar23 = puVar30 + 8;
      puVar15 = puVar30 + 10;
      puVar16 = puVar30 + 0xc;
      puVar24 = puVar30 + 0xe;
      puVar30 = puVar30 + 0x10;
      lVar31 = lVar31 + 8;
      *puVar20 = CONCAT17(*puVar24,CONCAT16(*puVar16,CONCAT15(*puVar15,CONCAT14(*puVar23,CONCAT13(*
                                                  puVar8,CONCAT12(*puVar14,CONCAT11(*puVar13,uVar35)
                                                                 ))))));
      puVar14 = puVar12 + (uVar27 - uVar29) * 2;
      puVar20 = puVar20 + 1;
      puVar18 = (undefined8 *)((long)param_2 + (uVar27 - uVar29));
    } while (lVar31 != 0);
  }
LAB_017ad190:
  do {
    puVar12 = puVar14 + 2;
    *(undefined1 *)puVar18 = *puVar14;
    puVar14 = puVar12;
    puVar18 = (undefined8 *)((long)puVar18 + 1);
  } while (param_1 + lVar28 != puVar12);
  return;
}


// ==== 017ad1c0  FUN_017ad1c0  size=304
/* decompile failed: 
Recoverable Error: Unable to find unique hash for varnode */

