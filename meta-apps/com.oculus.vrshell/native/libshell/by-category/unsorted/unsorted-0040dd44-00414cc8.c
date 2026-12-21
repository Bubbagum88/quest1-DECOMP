// unsorted part 31 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0040dd44  FUN_0040dd44  [none]
//   0040de62  FUN_0040de62  [none]
//   0040dea0  FUN_0040dea0  [none]
//   0040dfe4  FUN_0040dfe4  [none]
//   0040e074  FUN_0040e074  [none]
//   0040e0f0  FUN_0040e0f0  [none]
//   0040e294  FUN_0040e294  [none]
//   0040e3f8  FUN_0040e3f8  [none]
//   0040e650  FUN_0040e650  [none]
//   0040ea20  FUN_0040ea20  [none]
//   0040ea48  FUN_0040ea48  [none]
//   0040ee40  FUN_0040ee40  [none]
//   0040f390  FUN_0040f390  [none]
//   0040fe70  FUN_0040fe70  [none]
//   00410230  FUN_00410230  [none]
//   00410510  FUN_00410510  [none]
//   004107f0  FUN_004107f0  [none]
//   00410da0  FUN_00410da0  [none]
//   00411070  FUN_00411070  [none]
//   004112f0  FUN_004112f0  [none]
//   00411354  FUN_00411354  [none]
//   004113b0  FUN_004113b0  [none]
//   004114a8  FUN_004114a8  [none]
//   00411554  FUN_00411554  [none]
//   004115cc  FUN_004115cc  [none]
//   004116f0  FUN_004116f0  [none]
//   004117b8  FUN_004117b8  [none]
//   00411838  FUN_00411838  [none]
//   004118c0  FUN_004118c0  [none]
//   00411974  FUN_00411974  [none]
//   00411a00  FUN_00411a00  [none]
//   00411b68  FUN_00411b68  [none]
//   00411c84  FUN_00411c84  [none]
//   00411d00  FUN_00411d00  [none]
//   00411d88  FUN_00411d88  [none]
//   00411ec0  FUN_00411ec0  [none]
//   00411fb4  FUN_00411fb4  [none]
//   00412174  FUN_00412174  [none]
//   0041227c  FUN_0041227c  [none]
//   004123dc  FUN_004123dc  [none]
//   00412464  FUN_00412464  [none]
//   004124ec  FUN_004124ec  [none]
//   00412598  FUN_00412598  [none]
//   004126bc  FUN_004126bc  [none]
//   00412788  FUN_00412788  [none]
//   00412880  FUN_00412880  [none]
//   00412c6c  FUN_00412c6c  [none]
//   00412d90  FUN_00412d90  [none]
//   00412e40  FUN_00412e40  [none]
//   00412f74  FUN_00412f74  [none]
//   00413020  FUN_00413020  [none]
//   00413384  FUN_00413384  [none]
//   004133d8  FUN_004133d8  [none]
//   00413a24  FUN_00413a24  [none]
//   00413ae8  FUN_00413ae8  [none]
//   00413da0  FUN_00413da0  [none]
//   00414204  FUN_00414204  [none]
//   004142a4  FUN_004142a4  [none]
//   004143d0  FUN_004143d0  [none]
//   004144bc  FUN_004144bc  [none]
//   00414664  FUN_00414664  [none]
//   00414674  FUN_00414674  [none]
//   0041470c  FUN_0041470c  [none]
//   00414928  FUN_00414928  [none]
//   00414a30  FUN_00414a30  [none]
//   00414b08  FUN_00414b08  [none]
//   00414b18  FUN_00414b18  [none]
//   00414bd8  FUN_00414bd8  [none]
//   00414c10  FUN_00414c10  [none]
//   00414cc8  FUN_00414cc8  [none]

// ==== 0040dd44  FUN_0040dd44  size=266

undefined4 FUN_0040dd44(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_2 + 0x8c) == param_1) &&
     (uVar1 = *(uint *)(param_2 + 0xdc), uVar1 < (uint)(*(int *)(param_1 + 0x1dc) << 1))) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1d8) + (uVar1 & 0x7ffffffe) * 2);
    if ((*(char *)(iVar2 + (uVar1 & 1) + 0x1e0) != '\0') && (iVar2 + (uVar1 & 1) * 0xf0 == param_2))
    {
      FUN_00537ac4(param_1 + 0x694);
      FUN_00449d6c(param_1,*(undefined4 *)(param_2 + 0xd8));
      FUN_00537aca(param_1 + 0x694);
      FUN_00414664(param_1,*(undefined4 *)(param_2 + 0xe0));
      FUN_00414b08(param_1,*(undefined4 *)(param_2 + 0xe4));
      uVar1 = *(uint *)(param_2 + 0xdc);
      iVar3 = *(int *)(*(int *)(param_1 + 0x1d8) + (uVar1 & 0x7ffffffe) * 2);
      iVar2 = iVar3 + (uVar1 & 1) * 0xf0;
      if (*(int *)(iVar2 + 0xc4) != 0) {
        (*SUB_006869a4)();
      }
      if (*(int *)(iVar2 + 0xac) != 0) {
        (*SUB_006869a4)();
      }
      FUN_00484398(iVar2 + 0x94);
      *(undefined1 *)(iVar3 + (uVar1 & 1) + 0x1e0) = 0;
      iVar2 = *(int *)(param_1 + 0x1e8);
      if (iVar2 == *(int *)(param_1 + 0x1ec)) {
        iVar3 = iVar2 << 1;
        if (iVar2 == 0) {
          iVar3 = 8;
        }
        FUN_00412f74(param_1 + 0x1e4,iVar3);
        iVar2 = *(int *)(param_1 + 0x1e8);
      }
      *(uint *)(*(int *)(param_1 + 0x1e4) + iVar2 * 4) = uVar1;
      *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
      *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + -1;
      return 1;
    }
  }
  return 0;
}


// ==== 0040de62  FUN_0040de62  size=58

void FUN_0040de62(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int local_14;
  
  local_14 = param_1;
  uVar1 = FUN_0040dea0(param_1 + 500,&local_14);
  iVar2 = *(int *)(*(int *)(param_1 + 500) + (uVar1 >> 1 & 0xfffffffc)) + (uVar1 & 7) * 0x80;
  *(uint *)(iVar2 + 0x74) = uVar1;
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x70) = *param_2;
  }
  return;
}


// ==== 0040dea0  FUN_0040dea0  size=272

uint FUN_0040dea0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    uVar8 = param_1[6];
    param_1[6] = uVar8 + 1;
    uVar5 = uVar8 & 7;
    if (uVar5 == 0) {
      iVar4 = (*DAT_006869a0)(0x41b);
      puVar9 = (undefined8 *)(iVar4 + 0x13U & 0xfffffff0);
      *(undefined4 *)(puVar9 + 0x80) = 0;
      *(undefined4 *)((int)puVar9 + 0x404) = 0;
      *(int *)((int)puVar9 + -4) = iVar4;
      iVar4 = param_1[1];
      if (iVar4 == param_1[2]) {
        iVar6 = iVar4 << 1;
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        FUN_00412d90(param_1,iVar6);
        iVar4 = param_1[1];
      }
      *(undefined8 **)(*param_1 + iVar4 * 4) = puVar9;
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(puVar9 + 0x80) = 1;
    }
    else {
      iVar4 = *(int *)(*param_1 + param_1[1] * 4 + -4);
      puVar9 = (undefined8 *)(iVar4 + uVar5 * 0x80);
      *(undefined1 *)(iVar4 + uVar5 + 0x400) = 1;
    }
  }
  else {
    uVar8 = *(uint *)(param_1[3] + iVar4 * 4 + -4);
    param_1[4] = iVar4 + -1;
    iVar4 = *(int *)(*param_1 + (uVar8 >> 1 & 0xfffffffc));
    puVar9 = (undefined8 *)(iVar4 + (uVar8 & 7) * 0x80);
    *(undefined1 *)(iVar4 + (uVar8 & 7) + 0x400) = 1;
    param_1[6] = param_1[6] + 1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = *param_2;
  *(undefined4 *)(puVar9 + 6) = 0;
  *(undefined4 *)((int)puVar9 + 0x34) = uVar1;
  *(undefined4 *)(puVar9 + 7) = uVar2;
  *(undefined4 *)((int)puVar9 + 0x3c) = uVar3;
  puVar9[4] = 0;
  puVar9[5] = 0x3f800000;
  *(undefined4 *)(puVar9 + 0xc) = 0;
  *(undefined4 *)((int)puVar9 + 100) = 0;
  *(undefined4 *)(puVar9 + 0xd) = uVar7;
  *(undefined4 *)((int)puVar9 + 0x6c) = 0;
  puVar9[2] = 0x3f80000000000000;
  puVar9[3] = 0;
  *(undefined4 *)(puVar9 + 0xe) = 1;
  *(undefined4 *)((int)puVar9 + 0x74) = 0xffffffff;
  *(undefined4 *)(puVar9 + 0xf) = 0xffffffff;
  *puVar9 = 0x3f800000;
  puVar9[1] = 0;
  *(undefined4 *)(puVar9 + 10) = 0;
  *(undefined4 *)((int)puVar9 + 0x54) = uVar1;
  *(undefined4 *)(puVar9 + 0xb) = uVar2;
  *(undefined4 *)((int)puVar9 + 0x5c) = uVar3;
  *(undefined4 *)(puVar9 + 8) = 0;
  *(undefined4 *)((int)puVar9 + 0x44) = uVar1;
  *(undefined4 *)(puVar9 + 9) = uVar2;
  *(undefined4 *)((int)puVar9 + 0x4c) = uVar3;
  return uVar8;
}


// ==== 0040dfe4  FUN_0040dfe4  size=132

undefined4 FUN_0040dfe4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(param_2 + 0x68) == param_1) &&
     (uVar2 = *(uint *)(param_2 + 0x74), uVar2 < (uint)(*(int *)(param_1 + 0x1f8) << 3))) {
    iVar1 = *(int *)(*(int *)(param_1 + 500) + (uVar2 >> 1 & 0xfffffffc));
    iVar3 = iVar1 + (uVar2 & 7);
    if (*(char *)(iVar3 + 0x400) != '\0') {
      if (iVar1 + (uVar2 & 7) * 0x80 != param_2) {
        return 0;
      }
      *(undefined1 *)(iVar3 + 0x400) = 0;
      iVar1 = *(int *)(param_1 + 0x204);
      if (iVar1 == *(int *)(param_1 + 0x208)) {
        iVar3 = iVar1 << 1;
        if (iVar1 == 0) {
          iVar3 = 8;
        }
        FUN_00412f74(param_1 + 0x200,iVar3);
        iVar1 = *(int *)(param_1 + 0x204);
      }
      *(uint *)(*(int *)(param_1 + 0x200) + iVar1 * 4) = uVar2;
      *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + -1;
      return 1;
    }
  }
  return 0;
}


// ==== 0040e074  FUN_0040e074  size=122

int FUN_0040e074(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_2 == 1) {
    local_14 = param_1;
    uVar1 = FUN_0040e294(param_1 + 0x22c,&local_14);
    iVar2 = *(int *)(*(int *)(param_1 + 0x22c) + (uVar1 >> 1 & 0xfffffffc)) + (uVar1 & 7) * 0xc0;
    *(uint *)(iVar2 + 0xa0) = uVar1;
    return iVar2;
  }
  if (param_2 == 0) {
    local_10 = param_1 + 0x530;
    local_c = param_1;
    uVar1 = FUN_0040e0f0(param_1 + 0x210,&local_c,&local_10);
    iVar2 = *(int *)(*(int *)(param_1 + 0x210) + (uVar1 >> 1 & 0xfffffffc)) + (uVar1 & 7) * 0xf8;
    *(uint *)(iVar2 + 0xe0) = uVar1;
    return iVar2;
  }
  return 0;
}


// ==== 0040e0f0  FUN_0040e0f0  size=396

uint FUN_0040e0f0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    uVar9 = param_1[6];
    param_1[6] = uVar9 + 1;
    uVar5 = uVar9 & 7;
    if (uVar5 == 0) {
      puVar7 = (undefined4 *)(*DAT_006869a0)(0x7c8);
      puVar7[0x1f1] = 0;
      puVar7[0x1f0] = 0;
      iVar4 = param_1[1];
      if (iVar4 == param_1[2]) {
        iVar6 = iVar4 << 1;
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        FUN_003dc55c(param_1,iVar6);
        iVar4 = param_1[1];
      }
      *(undefined4 **)(*param_1 + iVar4 * 4) = puVar7;
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(puVar7 + 0x1f0) = 1;
    }
    else {
      iVar4 = *(int *)(*param_1 + param_1[1] * 4 + -4);
      puVar7 = (undefined4 *)(iVar4 + uVar5 * 0xf8);
      *(undefined1 *)(iVar4 + uVar5 + 0x7c0) = 1;
    }
  }
  else {
    uVar9 = *(uint *)(param_1[3] + iVar4 * 4 + -4);
    param_1[4] = iVar4 + -1;
    iVar4 = *(int *)(*param_1 + (uVar9 >> 1 & 0xfffffffc));
    *(undefined1 *)(iVar4 + (uVar9 & 7) + 0x7c0) = 1;
    puVar7 = (undefined4 *)(iVar4 + (uVar9 & 7) * 0xf8);
    param_1[6] = param_1[6] + 1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar10 = *param_2;
  uVar8 = *param_3;
  puVar7[1] = 3;
  puVar7[10] = uVar8;
  puVar7[3] = 0;
  puVar7[4] = uVar1;
  puVar7[5] = uVar2;
  puVar7[6] = uVar3;
  puVar7[6] = 0;
  puVar7[7] = uVar1;
  puVar7[8] = uVar2;
  puVar7[9] = uVar3;
  puVar7[0xf] = 0;
  puVar7[0x10] = uVar1;
  puVar7[0x11] = uVar2;
  puVar7[0x12] = uVar3;
  puVar7[0x13] = 0;
  puVar7[0x14] = uVar1;
  puVar7[0x15] = uVar2;
  puVar7[0x16] = uVar3;
  puVar7[0x1b] = 0;
  puVar7[0x1c] = uVar1;
  puVar7[0x1d] = uVar2;
  puVar7[0x1e] = uVar3;
  puVar7[0x1f] = 0;
  puVar7[0x20] = uVar1;
  puVar7[0x21] = uVar2;
  puVar7[0x22] = uVar3;
  puVar7[0x23] = 0;
  puVar7[0x24] = uVar1;
  puVar7[0x25] = uVar2;
  puVar7[0x26] = uVar3;
  puVar7[0xb] = 0;
  puVar7[0xc] = uVar1;
  puVar7[0xd] = uVar2;
  puVar7[0xe] = uVar3;
  puVar7[0x1a] = &DAT_003dc6b5;
  puVar7[0x17] = 0;
  puVar7[0x27] = 0;
  puVar7[0x28] = 0;
  *puVar7 = 0;
  puVar7[0x19] = &LAB_003dc6b0_1;
  puVar7[0x18] = 0;
  puVar7[0x33] = 0;
  puVar7[0x34] = uVar1;
  puVar7[0x35] = uVar2;
  puVar7[0x36] = uVar3;
  puVar7[0x2f] = 0;
  puVar7[0x30] = uVar1;
  puVar7[0x31] = uVar2;
  puVar7[0x32] = uVar3;
  puVar7[0x2b] = 0;
  puVar7[0x2c] = uVar1;
  puVar7[0x2d] = uVar2;
  puVar7[0x2e] = uVar3;
  puVar7[0x37] = 0;
  puVar7[0x38] = 0xffffffff;
  puVar7[0x39] = &PTR_FUN_0019220e_1_0058f3e0;
  puVar7[0x3a] = 0;
  puVar7[2] = uVar10;
  puVar7[0x29] = 0x10;
  puVar7[0x2a] = 4;
  puVar7[0x25] = puVar7 + 0xb;
  puVar7[4] = &LAB_00413248_1;
  puVar7[5] = &LAB_0041325c_1;
  puVar7[0x1c] = puVar7;
  puVar7[0x3b] = 0x3f800000;
  puVar7[0x3c] = uVar10;
  puVar7[0x3d] = puVar7;
  return uVar9;
}


// ==== 0040e294  FUN_0040e294  size=328

uint FUN_0040e294(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    uVar9 = param_1[6];
    param_1[6] = uVar9 + 1;
    uVar5 = uVar9 & 7;
    if (uVar5 == 0) {
      puVar8 = (undefined4 *)(*DAT_006869a0)(0x608);
      puVar8[0x181] = 0;
      puVar8[0x180] = 0;
      iVar4 = param_1[1];
      if (iVar4 == param_1[2]) {
        iVar6 = iVar4 << 1;
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        FUN_003dc55c(param_1,iVar6);
        iVar4 = param_1[1];
      }
      *(undefined4 **)(*param_1 + iVar4 * 4) = puVar8;
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(puVar8 + 0x180) = 1;
    }
    else {
      iVar4 = *(int *)(*param_1 + param_1[1] * 4 + -4);
      puVar8 = (undefined4 *)(iVar4 + uVar5 * 0xc0);
      *(undefined1 *)(iVar4 + uVar5 + 0x600) = 1;
    }
  }
  else {
    uVar9 = *(uint *)(param_1[3] + iVar4 * 4 + -4);
    param_1[4] = iVar4 + -1;
    iVar4 = *(int *)(*param_1 + (uVar9 >> 1 & 0xfffffffc));
    *(undefined1 *)(iVar4 + (uVar9 & 7) + 0x600) = 1;
    puVar8 = (undefined4 *)(iVar4 + (uVar9 & 7) * 0xc0);
    param_1[6] = param_1[6] + 1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = *param_2;
  puVar8[3] = 0;
  puVar8[4] = uVar1;
  puVar8[5] = uVar2;
  puVar8[6] = uVar3;
  puVar8[1] = 3;
  *puVar8 = 1;
  puVar8[0x2b] = 0x3f800000;
  puVar8[0xb] = 0x3f000000;
  puVar8[0xc] = 0;
  puVar8[0x2a] = 0;
  puVar8[0x28] = 0xffffffff;
  puVar8[0x1c] = 0x3f000000;
  puVar8[2] = uVar7;
  puVar8[0x2c] = uVar7;
  puVar8[0x18] = 0;
  puVar8[0x19] = uVar1;
  puVar8[0x1a] = uVar2;
  puVar8[0x1b] = uVar3;
  puVar8[4] = &LAB_00413292_1;
  puVar8[5] = &LAB_00413292_1;
  puVar8[7] = 0;
  puVar8[8] = uVar1;
  puVar8[9] = uVar2;
  puVar8[10] = uVar3;
  puVar8[0x29] = &PTR_FUN_0019220e_1_0058f3e0;
  puVar8[0x2d] = puVar8;
  puVar8[0x10] = &LAB_00413298_1;
  puVar8[0x11] = &LAB_00413298_1;
  puVar8[0x12] = &LAB_003dc6b0_1;
  puVar8[0x13] = &DAT_003dc6b5;
  puVar8[0x14] = &LAB_00413364_1;
  puVar8[0x15] = puVar8;
  return uVar9;
}


// ==== 0040e3f8  FUN_0040e3f8  size=58

bool FUN_0040e3f8(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_2[2];
  if (iVar1 != param_1) {
LAB_0040e402:
    return iVar1 == param_1;
  }
  if (*param_2 == 1) {
    param_2 = param_2 + 0x29;
  }
  else {
    if (*param_2 != 0) goto LAB_0040e402;
    param_2 = param_2 + 0x39;
  }
  FUN_0053844c(param_1 + 0x590,param_2);
  return iVar1 == param_1;
}


// ==== 0040e650  FUN_0040e650  size=154

undefined4 FUN_0040e650(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_2 + 0x38) != param_1) {
    return 0;
  }
  uVar3 = *(uint *)(param_2 + 0x58);
  if (uVar3 < (uint)(*(int *)(param_1 + 0x24c) << 3)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x248) + (uVar3 >> 1 & 0xfffffffc));
    iVar1 = iVar2 + (uVar3 & 7);
    if (*(char *)(iVar1 + 0x2e0) != '\0') {
      if ((short)(uVar3 & 7) * 0x5c + iVar2 != param_2) {
        return 0;
      }
      FUN_00411354(param_2);
      *(undefined1 *)(iVar1 + 0x2e0) = 0;
      iVar1 = *(int *)(param_1 + 600);
      if (iVar1 == *(int *)(param_1 + 0x25c)) {
        iVar2 = iVar1 << 1;
        if (iVar1 == 0) {
          iVar2 = 8;
        }
        FUN_00408da0(param_1 + 0x254,iVar2);
        iVar1 = *(int *)(param_1 + 600);
      }
      *(uint *)(*(int *)(param_1 + 0x254) + iVar1 * 4) = uVar3;
      *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + 1;
      *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + -1;
      return 1;
    }
  }
  return 0;
}


// ==== 0040ea20  FUN_0040ea20  size=38

uint FUN_0040ea20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_005383cc(param_1 + 0x590);
  uVar1 = FUN_005383cc(param_1 + 0x5e8,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
  return uVar1 & (uint)uVar2;
}


// ==== 0040ea48  FUN_0040ea48  size=980

undefined8 * FUN_0040ea48(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_1 != param_2) {
    uVar13 = param_2[2];
    uVar14 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar14;
    param_1[2] = uVar13;
    uVar1 = *(uint *)((int)param_2 + 0x1c);
    if (*(uint *)((int)param_1 + 0x1c) < uVar1) {
      if (*(int *)(param_1 + 3) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 3) + -4));
        uVar1 = *(uint *)((int)param_2 + 0x1c);
      }
      iVar2 = (*DAT_006869a0)(uVar1 * 0x80 + 0x83);
      uVar1 = iVar2 + 0x83U & 0xffffff80;
      *(int *)(uVar1 - 4) = iVar2;
      *(uint *)(param_1 + 3) = uVar1;
      iVar2 = *(int *)((int)param_2 + 0x1c);
      if (iVar2 != 0) {
        iVar10 = 0;
        iVar12 = *(int *)(param_2 + 3);
        iVar6 = -iVar12;
        iVar3 = iVar12;
        do {
          puVar11 = (undefined8 *)(iVar12 + iVar10);
          puVar5 = (undefined8 *)(uVar1 + iVar10);
          uVar13 = puVar11[1];
          *puVar5 = *puVar11;
          puVar5[1] = uVar13;
          uVar13 = puVar11[3];
          puVar5[2] = puVar11[2];
          puVar5[3] = uVar13;
          uVar13 = puVar11[5];
          puVar5[4] = puVar11[4];
          puVar5[5] = uVar13;
          uVar13 = puVar11[7];
          puVar5[6] = puVar11[6];
          puVar5[7] = uVar13;
          uVar13 = puVar11[9];
          puVar5[8] = puVar11[8];
          puVar5[9] = uVar13;
          uVar13 = puVar11[0xb];
          puVar5[10] = puVar11[10];
          puVar5[0xb] = uVar13;
          uVar7 = *(uint *)(puVar11 + 0xc);
          if ((uVar7 & 1) == 0) {
            uVar8 = uVar7 + iVar6;
            uVar4 = iVar3 - uVar7;
            if ((int)(iVar3 - uVar7) < (int)uVar8) {
              uVar4 = uVar8;
            }
            uVar8 = uVar8 | (int)uVar8 >> 0x1f;
            if (0 < (int)uVar8) {
              uVar8 = 1;
            }
            *(uint *)(puVar5 + 0xc) = iVar10 + uVar8 * (uVar4 >> 7) * 0x80 + uVar1;
            uVar7 = *(uint *)(puVar11 + 0xd);
            if ((uVar7 & 1) != 0) goto LAB_0040eb8a;
LAB_0040ebb6:
            uVar8 = uVar7 + iVar6;
            uVar4 = iVar3 - uVar7;
            if ((int)(iVar3 - uVar7) < (int)uVar8) {
              uVar4 = uVar8;
            }
            uVar8 = uVar8 | (int)uVar8 >> 0x1f;
            if (0 < (int)uVar8) {
              uVar8 = 1;
            }
            *(uint *)(puVar5 + 0xd) = iVar10 + uVar8 * (uVar4 >> 7) * 0x80 + uVar1;
            uVar7 = *(uint *)(puVar11 + 0xe);
            if ((uVar7 & 1) == 0) goto LAB_0040ebdc;
LAB_0040eb98:
            uVar9 = *(undefined4 *)((int)puVar11 + 0x74);
            *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(puVar11 + 0xe);
            *(undefined4 *)((int)puVar5 + 0x74) = uVar9;
            uVar7 = *(uint *)(puVar11 + 0xf);
            if ((uVar7 & 1) != 0) goto LAB_0040ec04;
LAB_0040ead2:
            uVar8 = uVar7 + iVar6;
            uVar4 = iVar3 - uVar7;
            if ((int)(iVar3 - uVar7) < (int)uVar8) {
              uVar4 = uVar8;
            }
            uVar8 = uVar8 | (int)uVar8 >> 0x1f;
            if (0 < (int)uVar8) {
              uVar8 = 1;
            }
            *(uint *)(puVar5 + 0xf) = iVar10 + uVar8 * (uVar4 >> 7) * 0x80 + uVar1;
          }
          else {
            uVar9 = *(undefined4 *)((int)puVar11 + 100);
            *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar11 + 0xc);
            *(undefined4 *)((int)puVar5 + 100) = uVar9;
            uVar7 = *(uint *)(puVar11 + 0xd);
            if ((uVar7 & 1) == 0) goto LAB_0040ebb6;
LAB_0040eb8a:
            uVar9 = *(undefined4 *)((int)puVar11 + 0x6c);
            *(undefined4 *)(puVar5 + 0xd) = *(undefined4 *)(puVar11 + 0xd);
            *(undefined4 *)((int)puVar5 + 0x6c) = uVar9;
            uVar7 = *(uint *)(puVar11 + 0xe);
            if ((uVar7 & 1) != 0) goto LAB_0040eb98;
LAB_0040ebdc:
            uVar8 = uVar7 + iVar6;
            uVar4 = iVar3 - uVar7;
            if ((int)(iVar3 - uVar7) < (int)uVar8) {
              uVar4 = uVar8;
            }
            uVar8 = uVar8 | (int)uVar8 >> 0x1f;
            if (0 < (int)uVar8) {
              uVar8 = 1;
            }
            *(uint *)(puVar5 + 0xe) = iVar10 + uVar8 * (uVar4 >> 7) * 0x80 + uVar1;
            uVar7 = *(uint *)(puVar11 + 0xf);
            if ((uVar7 & 1) == 0) goto LAB_0040ead2;
LAB_0040ec04:
            uVar9 = *(undefined4 *)((int)puVar11 + 0x7c);
            *(undefined4 *)(puVar5 + 0xf) = *(undefined4 *)(puVar11 + 0xf);
            *(undefined4 *)((int)puVar5 + 0x7c) = uVar9;
          }
          iVar3 = iVar3 + 0x80;
          iVar6 = iVar6 + -0x80;
          iVar10 = iVar10 + 0x80;
        } while (puVar11 + 0x10 != (undefined8 *)(iVar12 + iVar2 * 0x80));
      }
    }
    else if (uVar1 != 0) {
      iVar3 = 0;
      iVar12 = *(int *)(param_2 + 3);
      iVar2 = -iVar12;
      iVar10 = *(int *)(param_1 + 3);
      iVar6 = iVar12;
      do {
        puVar11 = (undefined8 *)(iVar12 + iVar3);
        puVar5 = (undefined8 *)(iVar10 + iVar3);
        uVar13 = puVar11[1];
        *puVar5 = *puVar11;
        puVar5[1] = uVar13;
        uVar13 = puVar11[3];
        puVar5[2] = puVar11[2];
        puVar5[3] = uVar13;
        uVar13 = puVar11[5];
        puVar5[4] = puVar11[4];
        puVar5[5] = uVar13;
        uVar13 = puVar11[7];
        puVar5[6] = puVar11[6];
        puVar5[7] = uVar13;
        uVar13 = puVar11[9];
        puVar5[8] = puVar11[8];
        puVar5[9] = uVar13;
        uVar13 = puVar11[0xb];
        puVar5[10] = puVar11[10];
        puVar5[0xb] = uVar13;
        uVar7 = *(uint *)(puVar11 + 0xc);
        if ((uVar7 & 1) == 0) {
          uVar8 = uVar7 + iVar2;
          uVar4 = iVar6 - uVar7;
          if ((int)(iVar6 - uVar7) < (int)uVar8) {
            uVar4 = uVar8;
          }
          uVar8 = uVar8 | (int)uVar8 >> 0x1f;
          if (0 < (int)uVar8) {
            uVar8 = 1;
          }
          *(uint *)(puVar5 + 0xc) = iVar3 + uVar8 * (uVar4 >> 7) * 0x80 + iVar10;
          uVar7 = *(uint *)(puVar11 + 0xd);
          if ((uVar7 & 1) != 0) goto LAB_0040ecee;
LAB_0040ed1a:
          uVar8 = uVar7 + iVar2;
          uVar4 = iVar6 - uVar7;
          if ((int)(iVar6 - uVar7) < (int)uVar8) {
            uVar4 = uVar8;
          }
          uVar8 = uVar8 | (int)uVar8 >> 0x1f;
          if (0 < (int)uVar8) {
            uVar8 = 1;
          }
          *(uint *)(puVar5 + 0xd) = iVar3 + uVar8 * (uVar4 >> 7) * 0x80 + iVar10;
          uVar7 = *(uint *)(puVar11 + 0xe);
          if ((uVar7 & 1) == 0) goto LAB_0040ed40;
LAB_0040ecfc:
          uVar9 = *(undefined4 *)((int)puVar11 + 0x74);
          *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(puVar11 + 0xe);
          *(undefined4 *)((int)puVar5 + 0x74) = uVar9;
          uVar7 = *(uint *)(puVar11 + 0xf);
          if ((uVar7 & 1) != 0) goto LAB_0040ed68;
LAB_0040ec36:
          uVar8 = uVar7 + iVar2;
          uVar4 = iVar6 - uVar7;
          if ((int)(iVar6 - uVar7) < (int)uVar8) {
            uVar4 = uVar8;
          }
          uVar8 = uVar8 | (int)uVar8 >> 0x1f;
          if (0 < (int)uVar8) {
            uVar8 = 1;
          }
          *(uint *)(puVar5 + 0xf) = iVar3 + uVar8 * (uVar4 >> 7) * 0x80 + iVar10;
        }
        else {
          uVar9 = *(undefined4 *)((int)puVar11 + 100);
          *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar11 + 0xc);
          *(undefined4 *)((int)puVar5 + 100) = uVar9;
          uVar7 = *(uint *)(puVar11 + 0xd);
          if ((uVar7 & 1) == 0) goto LAB_0040ed1a;
LAB_0040ecee:
          uVar9 = *(undefined4 *)((int)puVar11 + 0x6c);
          *(undefined4 *)(puVar5 + 0xd) = *(undefined4 *)(puVar11 + 0xd);
          *(undefined4 *)((int)puVar5 + 0x6c) = uVar9;
          uVar7 = *(uint *)(puVar11 + 0xe);
          if ((uVar7 & 1) != 0) goto LAB_0040ecfc;
LAB_0040ed40:
          uVar8 = uVar7 + iVar2;
          uVar4 = iVar6 - uVar7;
          if ((int)(iVar6 - uVar7) < (int)uVar8) {
            uVar4 = uVar8;
          }
          uVar8 = uVar8 | (int)uVar8 >> 0x1f;
          if (0 < (int)uVar8) {
            uVar8 = 1;
          }
          *(uint *)(puVar5 + 0xe) = iVar3 + uVar8 * (uVar4 >> 7) * 0x80 + iVar10;
          uVar7 = *(uint *)(puVar11 + 0xf);
          if ((uVar7 & 1) == 0) goto LAB_0040ec36;
LAB_0040ed68:
          uVar9 = *(undefined4 *)((int)puVar11 + 0x7c);
          *(undefined4 *)(puVar5 + 0xf) = *(undefined4 *)(puVar11 + 0xf);
          *(undefined4 *)((int)puVar5 + 0x7c) = uVar9;
        }
        iVar6 = iVar6 + 0x80;
        iVar2 = iVar2 + -0x80;
        iVar3 = iVar3 + 0x80;
      } while (puVar11 + 0x10 != (undefined8 *)(iVar12 + uVar1 * 0x80));
    }
    *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)((int)param_2 + 0x1c);
    uVar1 = *(uint *)((int)param_2 + 0x24);
    if (*(uint *)(param_1 + 5) < uVar1) {
      if (*(int *)(param_1 + 4) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 4) + -4));
      }
      iVar2 = (*DAT_006869a0)(uVar1 + 0x43);
      uVar7 = iVar2 + 0x43U & 0xffffffc0;
      *(int *)(uVar7 - 4) = iVar2;
      *(uint *)(param_1 + 4) = uVar7;
      *(uint *)(param_1 + 5) = uVar1;
    }
    *(uint *)((int)param_1 + 0x24) = uVar1;
    if (*(void **)(param_2 + 4) != (void *)0x0) {
      memcpy(*(void **)(param_1 + 4),*(void **)(param_2 + 4),*(size_t *)((int)param_2 + 0x24));
    }
    uVar1 = *(uint *)(param_2 + 6);
    if (*(uint *)((int)param_1 + 0x34) < uVar1) {
      if (*(int *)((int)param_1 + 0x2c) != 0) {
        (*SUB_006869a4)();
      }
      uVar9 = (*DAT_006869a0)(uVar1 << 2);
      *(uint *)((int)param_1 + 0x34) = uVar1;
      *(undefined4 *)((int)param_1 + 0x2c) = uVar9;
    }
    *(uint *)(param_1 + 6) = uVar1;
    if (*(void **)((int)param_2 + 0x2c) != (void *)0x0) {
      memcpy(*(void **)((int)param_1 + 0x2c),*(void **)((int)param_2 + 0x2c),
             *(int *)(param_2 + 6) << 2);
    }
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
    *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_2 + 0x44);
    *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_2 + 0x4c);
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  }
  return param_1;
}


// ==== 0040ee40  FUN_0040ee40  size=1272

bool FUN_0040ee40(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  undefined1 (*pauVar14) [16];
  code *pcVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  
  param_1[0x11] = 0;
  iVar20 = param_1[0xe];
  if (iVar20 == 0) goto LAB_0040f334;
  uVar16 = *(uint *)(iVar20 + 4);
  if ((uint)param_1[0xd] < uVar16) {
    if (param_1[0xb] != 0) {
      (*SUB_006869a4)();
    }
    uVar6 = (*DAT_006869a0)(uVar16 << 2);
    param_1[0xd] = uVar16;
    param_1[0xb] = uVar6;
    param_1[0xc] = uVar16;
LAB_0040eea2:
    uVar7 = 0;
    do {
      *(uint *)(param_1[0xb] + uVar7 * 4) = uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar16 != uVar7);
    bVar2 = false;
  }
  else {
    param_1[0xc] = uVar16;
    if (uVar16 != 0) goto LAB_0040eea2;
    bVar2 = true;
  }
  puVar13 = (undefined8 *)param_1[0x18];
  if ((uint)param_1[0x1a] < uVar16) {
    if (puVar13 != (undefined8 *)0x0) {
      (*SUB_006869a4)(*(undefined4 *)((int)puVar13 - 4));
    }
    iVar8 = (*DAT_006869a0)(uVar16 * 0x30 + 0x13);
    puVar13 = (undefined8 *)(iVar8 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar13 - 4) = iVar8;
    param_1[0x18] = puVar13;
    param_1[0x1a] = uVar16;
    param_1[0x19] = uVar16;
  }
  else {
    param_1[0x19] = uVar16;
  }
  if (!bVar2) {
    uVar7 = 0;
    iVar8 = 0x40;
    puVar24 = puVar13;
    do {
      pauVar12 = (undefined1 (*) [16])(((int *)param_1[0xe])[3] + iVar8);
      uVar25 = *(undefined8 *)*pauVar12;
      auVar35 = *pauVar12;
      auVar33 = *pauVar12;
      auVar29 = *pauVar12;
      auVar3 = pauVar12[3];
      pauVar14 = pauVar12 + 2;
      pauVar12 = pauVar12 + 1;
      uVar27 = *(undefined8 *)*pauVar12;
      auVar32 = *pauVar12;
      auVar30 = *pauVar12;
      auVar34 = *pauVar12;
      uVar26 = *(undefined8 *)*pauVar14;
      auVar39 = *pauVar14;
      auVar38 = *pauVar14;
      auVar37 = *pauVar14;
      pcVar15 = *(code **)(*(int *)(*(int *)param_1[0xe] + uVar7 * 8) + 0x10);
      if (pcVar15 == (code *)0x0) {
        auVar28._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar28._0_8_ = 0x7fffff007fffff;
        auVar36._8_8_ = 0x7f8000007f800000;
        auVar36._0_8_ = 0x7f8000007f800000;
        auVar28 = ~*(undefined1 (*) [16])(auVar28 << 0x40 | auVar28);
      }
      else {
        (*pcVar15)(local_90);
        auVar28 = local_80;
        auVar36 = local_90;
      }
      auVar31 = FloatVectorAdd(auVar28,auVar36,2);
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x80;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x3f0000003f000000;
      auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
      auVar31 = FloatVectorMult(auVar31,auVar1,2,0x20);
      FloatVectorSub(auVar28,auVar31,2,0x20);
      FloatVectorSub(auVar36,auVar31,2,0x20);
      uVar6 = VectorGetElement(uVar27,1,4,0);
      auVar34 = VectorMultiply(auVar34,uVar6,4);
      uVar6 = VectorGetElement(uVar25,0,4,0);
      auVar36 = VectorMultiply(auVar29,uVar6,4);
      uVar6 = VectorGetElement(uVar27,1,4,0);
      auVar29 = VectorMultiply(auVar30,uVar6,4);
      uVar6 = VectorGetElement(uVar27,1,4,0);
      auVar30 = VectorMultiply(auVar32,uVar6,4);
      uVar6 = VectorGetElement(uVar25,0,4,0);
      auVar32 = VectorMultiply(auVar33,uVar6,4);
      uVar6 = VectorGetElement(uVar25,0,4,0);
      auVar33 = VectorMultiply(auVar35,uVar6,4);
      auVar35 = FloatVectorAdd(auVar36,auVar34,2);
      uVar6 = VectorGetElement(uVar26,0,4,0);
      auVar37 = VectorMultiply(auVar37,uVar6,4);
      auVar34 = FloatVectorMax(auVar30,auVar29,2,0x20);
      auVar29 = FloatVectorMin(auVar30,auVar29,2,0x20);
      auVar30 = FloatVectorMax(auVar33,auVar32,2,0x20);
      auVar32 = FloatVectorMin(auVar33,auVar32,2,0x20);
      uVar6 = VectorGetElement(uVar26,0,4,0);
      auVar38 = VectorMultiply(auVar38,uVar6,4);
      uVar6 = VectorGetElement(uVar26,0,4,0);
      auVar39 = VectorMultiply(auVar39,uVar6,4);
      auVar33 = FloatVectorAdd(auVar37,auVar35,2);
      auVar29 = FloatVectorAdd(auVar32,auVar29,2);
      auVar37 = FloatVectorMin(auVar39,auVar38,2,0x20);
      auVar35 = FloatVectorMax(auVar39,auVar38,2,0x20);
      auVar30 = FloatVectorAdd(auVar30,auVar34,2);
      auVar32 = FloatVectorAdd(auVar3,auVar33,2);
      auVar34 = FloatVectorAdd(auVar29,auVar37,2);
      auVar29 = FloatVectorAdd(auVar30,auVar35,2);
      auVar34 = FloatVectorAdd(auVar34,auVar32,2);
      auVar29 = FloatVectorAdd(auVar32,auVar29,2);
      auVar30 = FloatVectorAdd(auVar34,auVar29,2);
      puVar24[2] = auVar29._0_8_;
      puVar24[3] = auVar29._8_8_;
      *puVar24 = auVar34._0_8_;
      puVar24[1] = auVar34._8_8_;
      auVar34 = FloatVectorMult(auVar30,auVar1,2,0x20);
      puVar24[4] = auVar34._0_8_;
      puVar24[5] = auVar34._8_8_;
      puVar24 = puVar24 + 6;
    } while (uVar16 != uVar7);
  }
  uVar7 = param_1[0x12] + 1;
  if ((uint)param_1[0x17] < uVar7) {
    if (param_1[0x15] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
    }
    iVar8 = (*DAT_006869a0)(uVar7 * 0x30 + 0x13);
    uVar11 = iVar8 + 0x13U & 0xfffffff0;
    *(int *)(uVar11 - 4) = iVar8;
    param_1[0x15] = uVar11;
    param_1[0x17] = uVar7;
  }
  uVar18 = uVar16 * 2 - 1;
  uVar11 = param_1[6];
  param_1[0x16] = uVar7;
  if (uVar18 < 6) {
    uVar18 = 5;
  }
  if (bVar2) {
    uVar18 = 1;
  }
  if ((uint)param_1[7] < uVar18) {
    if (uVar11 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(uVar11 - 4));
    }
    iVar8 = (*DAT_006869a0)(uVar18 * 0x80 + 0x83);
    uVar11 = iVar8 + 0x83U & 0xffffff80;
    *(int *)(uVar11 - 4) = iVar8;
    param_1[6] = uVar11;
    param_1[7] = uVar18;
  }
  uVar7 = FUN_0040f390(uVar11,puVar13,param_1[0xb],0,uVar16,param_1[0x15],uVar7,param_1[0x13],2,
                       param_1 + 0x11);
  if ((uVar7 < (uint)param_1[7]) && (param_1[0x14] != 1)) {
    iVar23 = param_1[6];
    iVar8 = (*DAT_006869a0)(uVar7 * 0x80 + 0x83);
    uVar11 = iVar8 + 0x83U & 0xffffff80;
    *(int *)(uVar11 - 4) = iVar8;
    param_1[6] = uVar11;
    if (uVar7 != 0) {
      iVar8 = -iVar23;
      iVar17 = 0;
      iVar19 = iVar23;
      do {
        puVar10 = (undefined4 *)(iVar23 + iVar17);
        puVar22 = (undefined4 *)(uVar11 + iVar17);
        uVar6 = puVar10[1];
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
        *puVar22 = *puVar10;
        puVar22[1] = uVar6;
        puVar22[2] = uVar4;
        puVar22[3] = uVar5;
        uVar6 = puVar10[5];
        uVar4 = puVar10[6];
        uVar5 = puVar10[7];
        puVar22[4] = puVar10[4];
        puVar22[5] = uVar6;
        puVar22[6] = uVar4;
        puVar22[7] = uVar5;
        uVar6 = puVar10[9];
        uVar4 = puVar10[10];
        uVar5 = puVar10[0xb];
        puVar22[8] = puVar10[8];
        puVar22[9] = uVar6;
        puVar22[10] = uVar4;
        puVar22[0xb] = uVar5;
        uVar6 = puVar10[0xd];
        uVar4 = puVar10[0xe];
        uVar5 = puVar10[0xf];
        puVar22[0xc] = puVar10[0xc];
        puVar22[0xd] = uVar6;
        puVar22[0xe] = uVar4;
        puVar22[0xf] = uVar5;
        uVar6 = puVar10[0x11];
        uVar4 = puVar10[0x12];
        uVar5 = puVar10[0x13];
        puVar22[0x10] = puVar10[0x10];
        puVar22[0x11] = uVar6;
        puVar22[0x12] = uVar4;
        puVar22[0x13] = uVar5;
        uVar6 = puVar10[0x15];
        uVar4 = puVar10[0x16];
        uVar5 = puVar10[0x17];
        puVar22[0x14] = puVar10[0x14];
        puVar22[0x15] = uVar6;
        puVar22[0x16] = uVar4;
        puVar22[0x17] = uVar5;
        uVar18 = puVar10[0x18];
        if ((uVar18 & 1) == 0) {
          uVar21 = uVar18 + iVar8;
          uVar9 = iVar19 - uVar18;
          if ((int)(iVar19 - uVar18) < (int)uVar21) {
            uVar9 = uVar21;
          }
          uVar21 = uVar21 | (int)uVar21 >> 0x1f;
          if (0 < (int)uVar21) {
            uVar21 = 1;
          }
          puVar22[0x18] = iVar17 + uVar21 * (uVar9 >> 7) * 0x80 + uVar11;
          uVar18 = puVar10[0x1a];
          if ((uVar18 & 1) != 0) goto LAB_0040f0f2;
LAB_0040f126:
          uVar21 = uVar18 + iVar8;
          uVar9 = iVar19 - uVar18;
          if ((int)(iVar19 - uVar18) < (int)uVar21) {
            uVar9 = uVar21;
          }
          uVar21 = uVar21 | (int)uVar21 >> 0x1f;
          if (0 < (int)uVar21) {
            uVar21 = 1;
          }
          puVar22[0x1a] = iVar17 + (uVar9 >> 7) * uVar21 * 0x80 + uVar11;
          uVar18 = puVar10[0x1c];
          if ((uVar18 & 1) == 0) goto LAB_0040f150;
LAB_0040f102:
          uVar6 = puVar10[0x1d];
          puVar22[0x1c] = puVar10[0x1c];
          puVar22[0x1d] = uVar6;
          uVar18 = puVar10[0x1e];
          if ((uVar18 & 1) != 0) goto LAB_0040f17c;
LAB_0040f026:
          uVar21 = uVar18 + iVar8;
          uVar9 = iVar19 - uVar18;
          if ((int)(iVar19 - uVar18) < (int)uVar21) {
            uVar9 = uVar21;
          }
          uVar21 = uVar21 | (int)uVar21 >> 0x1f;
          if (0 < (int)uVar21) {
            uVar21 = 1;
          }
          puVar22[0x1e] = iVar17 + uVar21 * (uVar9 >> 7) * 0x80 + uVar11;
        }
        else {
          uVar6 = puVar10[0x19];
          puVar22[0x18] = puVar10[0x18];
          puVar22[0x19] = uVar6;
          uVar18 = puVar10[0x1a];
          if ((uVar18 & 1) == 0) goto LAB_0040f126;
LAB_0040f0f2:
          uVar6 = puVar10[0x1b];
          puVar22[0x1a] = puVar10[0x1a];
          puVar22[0x1b] = uVar6;
          uVar18 = puVar10[0x1c];
          if ((uVar18 & 1) != 0) goto LAB_0040f102;
LAB_0040f150:
          uVar21 = uVar18 + iVar8;
          uVar9 = iVar19 - uVar18;
          if ((int)(iVar19 - uVar18) < (int)uVar21) {
            uVar9 = uVar21;
          }
          uVar21 = uVar21 | (int)uVar21 >> 0x1f;
          if (0 < (int)uVar21) {
            uVar21 = 1;
          }
          puVar22[0x1c] = iVar17 + (uVar9 >> 7) * uVar21 * 0x80 + uVar11;
          uVar18 = puVar10[0x1e];
          if ((uVar18 & 1) == 0) goto LAB_0040f026;
LAB_0040f17c:
          uVar6 = puVar10[0x1f];
          puVar22[0x1e] = puVar10[0x1e];
          puVar22[0x1f] = uVar6;
        }
        iVar19 = iVar19 + 0x80;
        iVar8 = iVar8 + -0x80;
        iVar17 = iVar17 + 0x80;
      } while (puVar10 + 0x20 != (undefined4 *)(iVar23 + uVar7 * 0x80));
    }
    (*SUB_006869a4)(*(undefined4 *)(iVar23 + -4));
  }
  *param_1 = &LAB_0040f880_1;
  param_1[1] = 0x40fe71;
  param_1[2] = 0x410231;
  param_1[0xf] = uVar16;
  param_1[0x10] = 0;
  param_1[7] = uVar7;
  param_1[3] = 0x410511;
  param_1[4] = &LAB_0040f780_1;
  if (param_1[0x14] == 0) {
    if (param_1[0x18] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x18] + -4));
      param_1[0x18] = 0;
      param_1[0x1a] = 0;
    }
    if (param_1[0x15] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
      param_1[0x15] = 0;
      param_1[0x17] = 0;
    }
  }
LAB_0040f334:
  return iVar20 != 0;
}


// ==== 0040f390  FUN_0040f390  size=990

int FUN_0040f390(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 param_7,uint param_8,uint param_9,uint *param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar16 [16];
  uint local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auVar15 [12];
  
  local_c4 = 0;
  piVar10 = (int *)(param_3 + param_4 * 4);
  FUN_004107f0(param_2,piVar10,param_5,param_6,param_7,auStack_30,&local_c4,&local_c0,&local_80);
  uVar4 = local_c4;
  uVar9 = param_5 - local_c4;
  if (param_8 < local_c4) {
    FUN_004107f0(param_2,piVar10,local_c4,param_6,param_7,auStack_2c,&local_40,&local_c0,&local_a0);
  }
  else {
    auVar12._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar12._0_8_ = 0x80000000800000;
    auVar12 = ~*(undefined1 (*) [16])(auVar12 << 0x40 | auVar12);
    local_a0 = 0x7f7fffff7f7fffff;
    uStack_98 = 0x7f7fffff7f7fffff;
    local_3c = 0;
    if (local_c4 == 0) {
      auVar13._8_8_ = 0x7f7fffff7f7fffff;
      auVar13._0_8_ = 0x7f7fffff7f7fffff;
      auVar14 = auVar12;
    }
    else {
      auVar13._8_8_ = 0x7f7fffff7f7fffff;
      auVar13._0_8_ = 0x7f7fffff7f7fffff;
      auVar14._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar14._0_8_ = 0x80000000800000;
      auVar14 = ~*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14);
      iVar8 = local_c4 << 2;
      piVar7 = piVar10;
      do {
        iVar8 = iVar8 + -4;
        pauVar5 = (undefined1 (*) [16])(param_2 + *piVar7 * 0x30);
        auVar13 = FloatVectorMin(auVar13,*pauVar5,2,0x20);
        auVar14 = FloatVectorMax(auVar14,pauVar5[1],2,0x20);
        piVar7 = piVar7 + 1;
      } while (iVar8 != 0);
    }
    local_b0 = auVar14._0_8_;
    local_a8 = auVar14._8_8_;
    local_c0 = auVar13._0_8_;
    uStack_b8 = auVar13._8_8_;
    local_90 = auVar12._0_8_;
    local_88 = auVar12._8_8_;
    local_40 = local_c4;
  }
  if (param_8 < uVar9) {
    FUN_004107f0(param_2,piVar10 + local_c4,uVar9,param_6,param_7,auStack_28,&local_38,&local_80,
                 &local_60);
  }
  else {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x80000000800000;
    auVar12 = ~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    if (uVar9 == 0) {
      auVar3._8_8_ = 0x7f7fffff7f7fffff;
      auVar3._0_8_ = 0x7f7fffff7f7fffff;
      auVar15 = auVar3._0_12_;
      auVar13 = auVar12;
    }
    else {
      auVar16._8_8_ = 0x7f7fffff7f7fffff;
      auVar16._0_8_ = 0x7f7fffff7f7fffff;
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0x80000000800000;
      auVar13 = ~*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
      iVar8 = param_5 * 4 + uVar4 * -4;
      piVar10 = piVar10 + local_c4;
      do {
        iVar8 = iVar8 + -4;
        pauVar5 = (undefined1 (*) [16])(param_2 + *piVar10 * 0x30);
        auVar16 = FloatVectorMin(auVar16,*pauVar5,2,0x20);
        auVar15 = auVar16._0_12_;
        auVar13 = FloatVectorMax(auVar13,pauVar5[1],2,0x20);
        piVar10 = piVar10 + 1;
      } while (iVar8 != 0);
    }
    local_50 = auVar12._0_8_;
    local_48 = auVar12._8_8_;
    local_70 = auVar13._0_8_;
    local_68 = auVar13._8_8_;
    uStack_7c = auVar15._4_4_;
    local_80 = auVar15._0_4_;
    local_78 = auVar15._8_4_;
    local_60 = 0x7f7fffff7f7fffff;
    local_58 = 0x7f7fffff7f7fffff;
    local_38 = uVar9;
  }
  *param_1 = (undefined4)local_c0;
  local_34 = uVar9 - local_38;
  param_1[8] = local_c0._4_4_;
  local_3c = local_c4 - local_40;
  param_1[4] = (undefined4)local_b0;
  param_1[0xc] = local_b0._4_4_;
  param_1[0x10] = (undefined4)uStack_b8;
  param_1[0x14] = (undefined4)local_a8;
  if (param_9 < 0x20) {
    iVar8 = param_9 + 1;
    if (param_8 < local_40) {
      param_1[0x18] = param_1 + 0x20;
      iVar11 = FUN_0040f390(param_1 + 0x20,param_2,param_3,param_4,local_40,param_6,param_7,param_8,
                            iVar8,param_10);
      iVar11 = iVar11 + 1;
    }
    else {
      iVar11 = 1;
      param_1[0x18] = local_40 * 2 + 1;
      param_1[0x19] = param_4;
    }
    param_4 = param_4 + local_40;
    param_1[1] = (undefined4)local_a0;
    param_1[5] = (undefined4)local_90;
    param_1[9] = local_a0._4_4_;
    param_1[0xd] = local_90._4_4_;
    param_1[0x11] = (undefined4)uStack_98;
    param_1[0x15] = (undefined4)local_88;
    if (param_8 < local_3c) {
      param_1[0x1a] = param_1 + iVar11 * 0x20;
      iVar6 = FUN_0040f390(param_1 + iVar11 * 0x20,param_2,param_3,param_4,local_3c,param_6,param_7,
                           param_8,iVar8,param_10);
      iVar11 = iVar11 + iVar6;
    }
    else {
      param_1[0x1a] = local_3c * 2 + 1;
      param_1[0x1b] = param_4;
    }
    param_4 = param_4 + local_3c;
    param_1[2] = local_80;
    param_1[6] = (undefined4)local_70;
    param_1[10] = uStack_7c;
    param_1[0xe] = local_70._4_4_;
    param_1[0x12] = local_78;
    param_1[0x16] = (undefined4)local_68;
    if (param_8 < local_38) {
      param_1[0x1c] = param_1 + iVar11 * 0x20;
      iVar6 = FUN_0040f390(param_1 + iVar11 * 0x20,param_2,param_3,param_4,local_38,param_6,param_7,
                           param_8,iVar8,param_10);
      iVar11 = iVar11 + iVar6;
    }
    else {
      param_1[0x1c] = local_38 * 2 + 1;
      param_1[0x1d] = param_4;
    }
    param_1[0xf] = local_50._4_4_;
    param_1[3] = (undefined4)local_60;
    param_1[7] = (undefined4)local_50;
    param_1[0xb] = local_60._4_4_;
    param_1[0x13] = (undefined4)local_58;
    param_1[0x17] = (undefined4)local_48;
    if (param_8 < local_34) {
      param_1[0x1e] = param_1 + iVar11 * 0x20;
      iVar8 = FUN_0040f390(param_1 + iVar11 * 0x20,param_2,param_3,local_38 + param_4,local_34,
                           param_6,param_7,param_8,iVar8,param_10);
      iVar11 = iVar11 + iVar8;
    }
    else {
      param_1[0x1e] = local_34 * 2 + 1;
      param_1[0x1f] = local_38 + param_4;
    }
  }
  else {
    param_1[1] = (undefined4)local_a0;
    param_1[0x18] = local_40 * 2 + 1;
    param_1[0x1a] = local_3c * 2 + 1;
    param_1[2] = local_80;
    param_1[10] = uStack_7c;
    param_1[9] = local_a0._4_4_;
    param_1[0xf] = local_50._4_4_;
    param_1[0xd] = local_90._4_4_;
    param_1[0x1b] = local_40 + param_4;
    param_1[0x13] = (undefined4)local_58;
    param_1[0xe] = local_70._4_4_;
    param_1[0x12] = local_78;
    param_1[0x17] = (undefined4)local_48;
    param_1[5] = (undefined4)local_90;
    param_1[3] = (undefined4)local_60;
    param_1[0x1d] = local_c4 + param_4;
    param_1[0x11] = (undefined4)uStack_98;
    param_1[0x15] = (undefined4)local_88;
    iVar11 = 1;
    param_1[0x1c] = local_38 * 2 + 1;
    param_1[0x19] = param_4;
    param_1[6] = (undefined4)local_70;
    param_1[0x16] = (undefined4)local_68;
    param_1[7] = (undefined4)local_50;
    param_1[0xb] = local_60._4_4_;
    param_1[0x1f] = local_38 + local_c4 + param_4;
    param_1[0x1e] = local_34 * 2 + 1;
  }
  if (*param_10 < param_9) {
    *param_10 = param_9;
  }
  return iVar11;
}


// ==== 0040fe70  FUN_0040fe70  size=928

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0040fe70(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int *piVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  uint uVar35;
  int iVar36;
  uint *puVar37;
  int iVar38;
  int *piVar39;
  undefined4 uVar40;
  uint *puVar41;
  uint in_fpscr;
  float fVar42;
  undefined1 in_q4 [16];
  undefined4 uVar43;
  undefined8 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined4 uVar49;
  undefined8 uVar50;
  ulonglong uVar51;
  undefined8 uVar52;
  undefined4 uVar54;
  undefined1 auVar53 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  uint local_468 [2];
  uint local_460 [254];
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  pauVar34 = (undefined1 (*) [16])(param_2 + 2);
  auVar55 = *pauVar34;
  auVar53 = VectorReciprocalEstimate(auVar55,1);
  fVar42 = *(float *)(param_2 + 2);
  iVar38 = *(int *)(param_1 + 0x2c);
  uVar28 = in_fpscr & 0xfffffff;
  piVar26 = *(int **)(param_1 + 0x38);
  local_468[0] = *(uint *)(param_1 + 0x18);
  uVar27 = (uint)((int)(uVar28 | (uint)(fVar42 < 0.0) << 0x1f | (uint)(fVar42 == 0.0) << 0x1e |
                       (uint)(0.0 <= fVar42) << 0x1d) < 0);
  fVar42 = *(float *)(param_2 + 3);
  auVar57 = VectorReciprocalStep(auVar53,auVar55);
  uVar35 = 0x40;
  if ((int)(uVar28 | (uint)(fVar42 < 0.0) << 0x1f | (uint)(fVar42 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar42) << 0x1d) < 0) {
    uVar35 = 0x50;
  }
  uVar3 = CONCAT44(*(undefined4 *)param_2,*(undefined4 *)param_2);
  auVar55 = FloatVectorCompareEqual(auVar55,0,2);
  auVar56._8_8_ = ~auVar55._8_8_;
  auVar56._0_8_ = ~auVar55._0_8_;
  fVar42 = *(float *)((int)param_2 + 0x14);
  uVar30 = 0x20;
  if ((char)((byte)(uVar28 >> 0x18) | (byte)(((uint)(fVar42 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar42 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= fVar42) << 0x1d) >> 0x18)) < '\0') {
    uVar30 = 0x30;
  }
  uVar4 = CONCAT44(*(undefined4 *)((int)param_2 + 0x24),*(undefined4 *)((int)param_2 + 0x24));
  auVar55 = FloatVectorMult(auVar53,auVar57,2,0x20);
  uVar5 = CONCAT44(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 4));
  uVar6 = CONCAT44(*(undefined4 *)(param_2 + 1),*(undefined4 *)(param_2 + 1));
  uVar7 = CONCAT44(*(undefined4 *)((int)param_2 + 4),*(undefined4 *)((int)param_2 + 4));
  auVar53._8_8_ = 0x7f8000007f800000;
  auVar53._0_8_ = 0x7f8000007f800000;
  auVar55 = VectorBitwiseInsertIfFalse(auVar55,auVar53,auVar56);
  uVar54 = auVar55._8_4_;
  uVar1 = CONCAT44(auVar55._4_4_,auVar55._4_4_);
  uVar2 = CONCAT44(auVar55._0_4_,auVar55._0_4_);
  puVar37 = local_460;
  do {
    puVar41 = puVar37 + -2;
    uVar28 = *puVar41;
    if ((uVar28 & 1) == 0) {
      auVar23._8_8_ = uVar3;
      auVar23._0_8_ = uVar3;
      auVar22._8_8_ = uVar3;
      auVar22._0_8_ = uVar3;
      auVar21._8_8_ = uVar4;
      auVar21._0_8_ = uVar4;
      auVar20._8_8_ = uVar5;
      auVar20._0_8_ = uVar5;
      auVar19._8_8_ = uVar6;
      auVar19._0_8_ = uVar6;
      auVar18._8_8_ = uVar6;
      auVar18._0_8_ = uVar6;
      auVar17._8_8_ = uVar7;
      auVar17._0_8_ = uVar7;
      auVar16._8_8_ = uVar7;
      auVar16._0_8_ = uVar7;
      auVar15._4_4_ = uVar54;
      auVar15._0_4_ = uVar54;
      auVar15._8_4_ = uVar54;
      auVar15._12_4_ = uVar54;
      auVar14._4_4_ = uVar54;
      auVar14._0_4_ = uVar54;
      auVar14._8_4_ = uVar54;
      auVar14._12_4_ = uVar54;
      auVar13._8_8_ = uVar1;
      auVar13._0_8_ = uVar1;
      auVar12._8_8_ = uVar2;
      auVar12._0_8_ = uVar2;
      auVar57._8_8_ = uVar2;
      auVar57._0_8_ = uVar2;
      auVar55._8_8_ = 0x800000004;
      auVar55._0_8_ = 0x200000001;
      do {
        while( true ) {
          auVar53 = FloatVectorSub(*(undefined1 (*) [16])(uVar28 + uVar27 * 0x10),auVar22,2,0x20);
          auVar56 = FloatVectorSub(*(undefined1 (*) [16])(uVar28 + uVar30),auVar16,2,0x20);
          auVar58 = FloatVectorSub(*(undefined1 (*) [16])(uVar28 + (uVar27 << 4 ^ 0x10)),auVar23,2,
                                   0x20);
          auVar59 = FloatVectorSub(*(undefined1 (*) [16])(uVar28 + (uVar30 ^ 0x10)),auVar17,2,0x20);
          auVar60 = FloatVectorSub(*(undefined1 (*) [16])(uVar28 + uVar35),auVar18,2,0x20);
          auVar61 = FloatVectorSub(*(undefined1 (*) [16])(uVar28 + (uVar35 ^ 0x10)),auVar19,2,0x20);
          auVar59 = FloatVectorMult(auVar13,auVar59,2,0x20);
          auVar58 = FloatVectorMult(auVar57,auVar58,2,0x20);
          auVar56 = FloatVectorMult(auVar13,auVar56,2,0x20);
          auVar53 = FloatVectorMult(auVar12,auVar53,2,0x20);
          auVar60 = FloatVectorMult(auVar14,auVar60,2,0x20);
          auVar61 = FloatVectorMult(auVar15,auVar61,2,0x20);
          auVar58 = FloatVectorMin(auVar58,auVar59,2,0x20);
          auVar53 = FloatVectorMax(auVar53,auVar56,2,0x20);
          auVar56 = FloatVectorMax(auVar60,auVar20,2,0x20);
          auVar58 = FloatVectorMin(auVar58,auVar61,2,0x20);
          auVar53 = FloatVectorMax(auVar53,auVar56,2,0x20);
          auVar56 = FloatVectorMin(auVar58,auVar21,2,0x20);
          auVar53 = FloatVectorCompareGreaterThanOrEqual(auVar56,auVar53,2,0x20);
          uVar51 = SUB168(auVar53 & auVar55,0) | SUB168(auVar53 & auVar55,8);
          uVar52 = VectorPairwiseAdd(uVar51,uVar51,4);
          uVar31 = (uint)uVar52;
          if (uVar31 == 0) goto LAB_0040ff96;
          uVar31 = uVar31 - 1 & uVar31;
          bVar9 = (byte)uVar52;
          bVar10 = (byte)((ulonglong)uVar52 >> 8);
          bVar11 = (byte)((ulonglong)uVar52 >> 0x10);
          bVar8 = (byte)((ulonglong)uVar52 >> 0x18);
          iVar36 = uVar28 + LZCOUNT((uint)(byte)((((((((bVar9 & 1) << 1 | bVar9 >> 1 & 1) << 1 |
                                                     bVar9 >> 2 & 1) << 1 | bVar9 >> 3 & 1) << 1 |
                                                   bVar9 >> 4 & 1) << 1 | bVar9 >> 5 & 1) << 1 |
                                                 bVar9 >> 6 & 1) << 1 | bVar9 >> 7) << 0x18 |
                                    (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 |
                                                     bVar10 >> 2 & 1) << 1 | bVar10 >> 3 & 1) << 1 |
                                                   bVar10 >> 4 & 1) << 1 | bVar10 >> 5 & 1) << 1 |
                                                 bVar10 >> 6 & 1) << 1 | bVar10 >> 7) << 0x10 |
                                    (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                                     bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                                   bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                                 bVar11 >> 6 & 1) << 1 | bVar11 >> 7) << 8 |
                                    (uint)(byte)((((((((bVar8 & 1) << 1 | bVar8 >> 1 & 1) << 1 |
                                                     bVar8 >> 2 & 1) << 1 | bVar8 >> 3 & 1) << 1 |
                                                   bVar8 >> 4 & 1) << 1 | bVar8 >> 5 & 1) << 1 |
                                                 bVar8 >> 6 & 1) << 1 | bVar8 >> 7)) * 8;
          if (uVar31 == 0) break;
          uVar32 = *(uint *)(iVar36 + 100);
          *puVar41 = *(uint *)(iVar36 + 0x60);
          puVar41[1] = uVar32;
          bVar9 = (byte)uVar31;
          bVar10 = (byte)(uVar31 >> 8);
          bVar11 = (byte)(uVar31 >> 0x10);
          bVar8 = (byte)(uVar31 >> 0x18);
          uVar32 = (uint)(byte)((((((((bVar9 & 1) << 1 | bVar9 >> 1 & 1) << 1 | bVar9 >> 2 & 1) << 1
                                   | bVar9 >> 3 & 1) << 1 | bVar9 >> 4 & 1) << 1 | bVar9 >> 5 & 1)
                                 << 1 | bVar9 >> 6 & 1) << 1 | bVar9 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 | bVar10 >> 2 & 1)
                                    << 1 | bVar10 >> 3 & 1) << 1 | bVar10 >> 4 & 1) << 1 |
                                 bVar10 >> 5 & 1) << 1 | bVar10 >> 6 & 1) << 1 | bVar10 >> 7) <<
                   0x10 | (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 |
                                           bVar11 >> 2 & 1) << 1 | bVar11 >> 3 & 1) << 1 |
                                         bVar11 >> 4 & 1) << 1 | bVar11 >> 5 & 1) << 1 |
                                       bVar11 >> 6 & 1) << 1 | bVar11 >> 7) << 8 |
                   (uint)(byte)((((((((bVar8 & 1) << 1 | bVar8 >> 1 & 1) << 1 | bVar8 >> 2 & 1) << 1
                                   | bVar8 >> 3 & 1) << 1 | bVar8 >> 4 & 1) << 1 | bVar8 >> 5 & 1)
                                 << 1 | bVar8 >> 6 & 1) << 1 | bVar8 >> 7);
          uVar31 = uVar31 - 1 & uVar31;
          puVar37 = puVar41;
          while( true ) {
            iVar36 = uVar28 + LZCOUNT(uVar32) * 8;
            puVar41 = puVar37 + 2;
            if (uVar31 == 0) break;
            uVar32 = *(uint *)(iVar36 + 100);
            *puVar41 = *(uint *)(iVar36 + 0x60);
            puVar37[3] = uVar32;
            bVar9 = (byte)uVar31;
            bVar10 = (byte)(uVar31 >> 8);
            bVar11 = (byte)(uVar31 >> 0x10);
            bVar8 = (byte)(uVar31 >> 0x18);
            uVar32 = (uint)(byte)((((((((bVar9 & 1) << 1 | bVar9 >> 1 & 1) << 1 | bVar9 >> 2 & 1) <<
                                      1 | bVar9 >> 3 & 1) << 1 | bVar9 >> 4 & 1) << 1 |
                                   bVar9 >> 5 & 1) << 1 | bVar9 >> 6 & 1) << 1 | bVar9 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 |
                                        bVar10 >> 2 & 1) << 1 | bVar10 >> 3 & 1) << 1 |
                                      bVar10 >> 4 & 1) << 1 | bVar10 >> 5 & 1) << 1 |
                                    bVar10 >> 6 & 1) << 1 | bVar10 >> 7) << 0x10 |
                     (uint)(byte)((((((((bVar11 & 1) << 1 | bVar11 >> 1 & 1) << 1 | bVar11 >> 2 & 1)
                                      << 1 | bVar11 >> 3 & 1) << 1 | bVar11 >> 4 & 1) << 1 |
                                   bVar11 >> 5 & 1) << 1 | bVar11 >> 6 & 1) << 1 | bVar11 >> 7) << 8
                     | (uint)(byte)((((((((bVar8 & 1) << 1 | bVar8 >> 1 & 1) << 1 | bVar8 >> 2 & 1)
                                        << 1 | bVar8 >> 3 & 1) << 1 | bVar8 >> 4 & 1) << 1 |
                                     bVar8 >> 5 & 1) << 1 | bVar8 >> 6 & 1) << 1 | bVar8 >> 7);
            uVar31 = uVar31 - 1 & uVar31;
            puVar37 = puVar41;
          }
          puVar37 = (uint *)(iVar36 + 100);
          uVar28 = *(uint *)(iVar36 + 0x60);
          if ((uVar28 & 1) != 0) goto LAB_004100f4;
        }
        puVar37 = (uint *)(iVar36 + 100);
        uVar28 = *(uint *)(iVar36 + 0x60);
      } while ((uVar28 & 1) == 0);
    }
    else {
      puVar37 = puVar37 + -1;
    }
LAB_004100f4:
    if (uVar28 >> 1 != 0) {
      uVar48 = *(undefined8 *)*pauVar34;
      uVar50 = param_2[3];
      iVar36 = (uVar28 >> 1) << 2;
      piVar39 = (int *)(iVar38 + *puVar37 * 4);
      uVar40 = (undefined4)((ulonglong)uVar48 >> 0x20);
      uVar52 = CONCAT44(uVar40,uVar40);
      auVar58._8_8_ = uVar52;
      auVar58._0_8_ = uVar52;
      uVar44 = *param_2;
      uVar47 = param_2[1];
      uVar46 = (undefined4)uVar47;
      uVar40 = *(undefined4 *)((int)param_2 + 0x2c);
      uVar52 = CONCAT44((int)uVar48,(int)uVar48);
      auVar59._8_8_ = uVar52;
      auVar59._0_8_ = uVar52;
      uVar45 = (undefined4)((ulonglong)uVar44 >> 0x20);
      uVar43 = (undefined4)uVar44;
      uVar49 = (undefined4)uVar50;
      uVar52 = CONCAT44(uVar49,uVar49);
      do {
        iVar29 = *piVar39;
        auVar61._4_4_ = uVar43;
        auVar61._0_4_ = uVar43;
        auVar61._8_4_ = uVar43;
        auVar61._12_4_ = uVar43;
        pauVar33 = (undefined1 (*) [16])(piVar26[3] + iVar29 * 0x80);
        auVar57 = FloatVectorMult(auVar59,*pauVar33,2,0x20);
        auVar55 = FloatVectorMult(auVar61,*pauVar33,2,0x20);
        auVar56 = FloatVectorMult(auVar58,pauVar33[1],2,0x20);
        auVar24._4_4_ = uVar45;
        auVar24._0_4_ = uVar45;
        auVar24._8_4_ = uVar45;
        auVar24._12_4_ = uVar45;
        auVar53 = FloatVectorMult(auVar24,pauVar33[1],2,0x20);
        auVar60._8_8_ = uVar52;
        auVar60._0_8_ = uVar52;
        auVar57 = FloatVectorAdd(auVar57,auVar56,2);
        auVar25._4_4_ = uVar46;
        auVar25._0_4_ = uVar46;
        auVar25._8_4_ = uVar46;
        auVar25._12_4_ = uVar46;
        auVar55 = FloatVectorAdd(auVar55,auVar53,2);
        auVar53 = FloatVectorMult(auVar25,pauVar33[2],2,0x20);
        auVar56 = FloatVectorMult(auVar60,pauVar33[2],2,0x20);
        auVar55 = FloatVectorAdd(auVar53,auVar55,2);
        auVar53 = FloatVectorAdd(auVar56,auVar57,2);
        auVar55 = FloatVectorAdd(pauVar33[3],auVar55,2);
        *param_2 = auVar55._0_8_;
        param_2[1] = auVar55._8_8_;
        *(longlong *)*pauVar34 = auVar53._0_8_;
        param_2[3] = auVar53._8_8_;
        *(int *)((int)param_2 + 0x2c) = -1;
        iVar29 = *(int *)(*piVar26 + iVar29 * 8);
        (**(code **)(iVar29 + 4))(iVar29,param_2);
        iVar29 = *(int *)((int)param_2 + 0x2c);
        *(undefined8 *)*pauVar34 = uVar48;
        param_2[3] = uVar50;
        *param_2 = uVar44;
        param_2[1] = uVar47;
        if (iVar29 != -1) {
          return;
        }
        iVar36 = iVar36 + -4;
        piVar39 = piVar39 + 1;
        *(undefined4 *)((int)param_2 + 0x2c) = uVar40;
      } while (iVar36 != 0);
    }
LAB_0040ff96:
    puVar37 = puVar41;
    if (puVar41 == local_468) {
      return;
    }
  } while( true );
}


// ==== 00410230  FUN_00410230  size=710

/* WARNING: Restarted to delay deadcode elimination for space: register */

byte FUN_00410230(int param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulonglong uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 local_490 [2];
  undefined4 auStack_488 [254];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar2 = CONCAT44(*(undefined4 *)(param_2[1] + 4),*(undefined4 *)(param_2[1] + 4));
  bVar16 = false;
  uVar3 = CONCAT44(*(undefined4 *)(param_2[1] + 8),*(undefined4 *)(param_2[1] + 8));
  iVar13 = *(int *)(param_1 + 0x2c);
  uVar1 = CONCAT44(SUB164(*param_2,0),SUB164(*param_2,0));
  piVar18 = *(int **)(param_1 + 0x38);
  uVar11 = SUB164(param_2[1],0);
  uVar28 = CONCAT44(uVar11,uVar11);
  auVar26._8_8_ = uVar28;
  auVar26._0_8_ = uVar28;
  local_490[0] = *(undefined4 *)(param_1 + 0x18);
  uVar11 = SUB164(*(undefined1 (*) [16])(*param_2 + 8),0);
  uVar28 = CONCAT44(uVar11,uVar11);
  auVar24._8_8_ = uVar28;
  auVar24._0_8_ = uVar28;
  uVar11 = SUB164(*(undefined1 (*) [16])(*param_2 + 4),0);
  uVar28 = CONCAT44(uVar11,uVar11);
  auVar25._8_8_ = uVar28;
  auVar25._0_8_ = uVar28;
  puVar12 = auStack_488;
LAB_004102f0:
  do {
    auVar20._8_8_ = uVar1;
    auVar20._0_8_ = uVar1;
    auVar30._8_8_ = uVar3;
    auVar30._0_8_ = uVar3;
    auVar21._8_8_ = uVar2;
    auVar21._0_8_ = uVar2;
    puVar19 = puVar12 + -2;
    pauVar8 = (undefined1 (*) [16])*puVar19;
    if (((uint)pauVar8 & 1) == 0) {
      do {
        auVar31 = FloatVectorCompareGreaterThan(pauVar8[1],auVar20,2);
        auVar29 = FloatVectorCompareGreaterThan(auVar26,*pauVar8,2);
        auVar33 = FloatVectorCompareGreaterThan(auVar21,pauVar8[2],2);
        auVar35 = FloatVectorCompareGreaterThan(pauVar8[3],auVar25,2);
        auVar32 = FloatVectorCompareGreaterThan(auVar30,pauVar8[4],2);
        auVar34 = FloatVectorCompareGreaterThan(pauVar8[5],auVar24,2);
        auVar23._8_8_ = 0x800000004;
        auVar23._0_8_ = 0x200000001;
        auVar23 = auVar31 & auVar29 & auVar33 & auVar35 & auVar32 & auVar34 & auVar23;
        uVar27 = auVar23._0_8_ | auVar23._8_8_;
        uVar28 = VectorPairwiseAdd(uVar27,uVar27,4);
        uVar10 = (uint)uVar28;
        if (uVar10 == 0) {
          bVar16 = puVar19 == local_490;
          puVar12 = puVar19;
          if (puVar19 == local_490) goto LAB_004104e0;
          goto LAB_004102f0;
        }
        uVar10 = uVar10 - 1 & uVar10;
        bVar5 = (byte)uVar28;
        bVar6 = (byte)((ulonglong)uVar28 >> 8);
        bVar7 = (byte)((ulonglong)uVar28 >> 0x10);
        bVar4 = (byte)((ulonglong)uVar28 >> 0x18);
        iVar17 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        puVar12 = (undefined4 *)(pauVar8[6] + iVar17 * 8);
        if (uVar10 == 0) {
          piVar14 = (int *)(pauVar8[6] + iVar17 * 8 + 4);
        }
        else {
          uVar11 = *(undefined4 *)(pauVar8[6] + iVar17 * 8 + 4);
          *puVar19 = *puVar12;
          puVar19[1] = uVar11;
          uVar15 = uVar10 - 1 & uVar10;
          bVar5 = (byte)uVar10;
          bVar6 = (byte)(uVar10 >> 8);
          bVar7 = (byte)(uVar10 >> 0x10);
          bVar4 = (byte)(uVar10 >> 0x18);
          iVar17 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                            bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                          bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                        bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
          puVar19 = puVar19 + 2;
          puVar12 = (undefined4 *)(pauVar8[6] + iVar17 * 8);
          if (uVar15 == 0) {
            piVar14 = (int *)(pauVar8[6] + iVar17 * 8 + 4);
          }
          else {
            do {
              uVar11 = puVar12[1];
              *puVar19 = *puVar12;
              puVar19[1] = uVar11;
              uVar10 = uVar15 - 1 & uVar15;
              bVar5 = (byte)uVar15;
              bVar6 = (byte)(uVar15 >> 8);
              bVar7 = (byte)(uVar15 >> 0x10);
              bVar4 = (byte)(uVar15 >> 0x18);
              iVar17 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                              bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                              bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                                bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                              bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                            bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                               (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
              puVar19 = puVar19 + 2;
              puVar12 = (undefined4 *)(pauVar8[6] + iVar17 * 8);
              uVar15 = uVar10;
            } while (uVar10 != 0);
            piVar14 = (int *)(pauVar8[6] + iVar17 * 8 + 4);
          }
        }
        pauVar8 = (undefined1 (*) [16])*puVar12;
      } while (((uint)pauVar8 & 1) == 0);
    }
    else {
      piVar14 = puVar12 + -1;
    }
    if ((uint)pauVar8 >> 1 != 0) {
      iVar17 = ((uint)pauVar8 >> 1) << 2;
      piVar14 = (int *)(iVar13 + *piVar14 * 4);
      do {
        auVar21 = param_2[1];
        auVar29._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar29._0_8_ = 0x3f0000003f000000;
        auVar30 = FloatVectorAdd(*param_2,auVar21,2);
        pauVar8 = (undefined1 (*) [16])(piVar18[3] + *piVar14 * 0x80);
        auVar23 = FloatVectorMult(auVar30,*(undefined1 (*) [16])(auVar29 << 0x40 | auVar29),2,0x20);
        auVar20 = FloatVectorSub(auVar21,auVar23,2,0x20);
        auVar21 = pauVar8[1];
        FloatVectorSub(*param_2,auVar23,2,0x20);
        auVar30 = *pauVar8;
        uVar28 = auVar20._0_8_;
        uVar11 = VectorGetElement(uVar28,1,4,0);
        auVar31 = VectorMultiply(auVar21,uVar11,4);
        auVar20 = pauVar8[2];
        uVar22 = auVar23._0_8_;
        uVar11 = VectorGetElement(uVar22,0,4,0);
        auVar32 = VectorMultiply(auVar30,uVar11,4);
        uVar11 = VectorGetElement(uVar28,1,4,0);
        auVar33 = VectorMultiply(auVar21,uVar11,4);
        uVar11 = VectorGetElement(uVar22,0,4,0);
        auVar34 = VectorMultiply(auVar30,uVar11,4);
        uVar11 = VectorGetElement(uVar22,0,4,0);
        auVar29 = VectorMultiply(auVar30,uVar11,4);
        uVar11 = VectorGetElement(uVar28,1,4,0);
        auVar23 = VectorMultiply(auVar21,uVar11,4);
        uVar11 = VectorGetElement(0x200000001,0,4,0);
        auVar36 = VectorMultiply(auVar20,uVar11,4);
        auVar31 = FloatVectorAdd(auVar32,auVar31,2);
        uVar11 = VectorGetElement(0x200000001,0,4,0);
        auVar32 = VectorMultiply(auVar20,uVar11,4);
        auVar21 = FloatVectorMin(auVar23,auVar33,2,0x20);
        auVar30 = FloatVectorMin(auVar29,auVar34,2,0x20);
        auVar29 = FloatVectorMax(auVar29,auVar34,2,0x20);
        auVar23 = FloatVectorMax(auVar23,auVar33,2,0x20);
        uVar11 = VectorGetElement(0x200000001,0,4,0);
        auVar35 = VectorMultiply(auVar20,uVar11,4);
        auVar20 = FloatVectorAdd(auVar36,auVar31,2);
        auVar34 = FloatVectorAdd(auVar30,auVar21,2);
        auVar33 = FloatVectorMin(auVar35,auVar32,2,0x20);
        auVar31 = FloatVectorMax(auVar35,auVar32,2,0x20);
        auVar21 = FloatVectorAdd(auVar29,auVar23,2);
        auVar30 = FloatVectorAdd(pauVar8[3],auVar20,2);
        auVar20 = FloatVectorAdd(auVar34,auVar33,2);
        auVar21 = FloatVectorAdd(auVar21,auVar31,2);
        auVar20 = FloatVectorAdd(auVar30,auVar20,2);
        auVar21 = FloatVectorAdd(auVar30,auVar21,2);
        local_90 = auVar20._0_8_;
        uStack_88 = auVar20._8_8_;
        local_80 = auVar21._0_8_;
        uStack_78 = auVar21._8_8_;
        iVar9 = *(int *)(*piVar18 + *piVar14 * 8);
        iVar9 = (**(code **)(iVar9 + 8))(iVar9,&local_90);
        if (iVar9 != 0) goto LAB_004104e0;
        iVar17 = iVar17 + -4;
        piVar14 = piVar14 + 1;
      } while (iVar17 != 0);
    }
    bVar16 = puVar19 == local_490;
    puVar12 = puVar19;
  } while (puVar19 != local_490);
LAB_004104e0:
  return ~bVar16 & 1;
}


// ==== 00410510  FUN_00410510  size=710

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00410510(int param_1,undefined1 (*param_2) [16],int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulonglong uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 local_490 [2];
  undefined4 auStack_488 [254];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar2 = CONCAT44(*(undefined4 *)(param_2[1] + 4),*(undefined4 *)(param_2[1] + 4));
  uVar3 = CONCAT44(*(undefined4 *)(param_2[1] + 8),*(undefined4 *)(param_2[1] + 8));
  iVar15 = *(int *)(param_1 + 0x2c);
  uVar1 = CONCAT44(SUB164(*param_2,0),SUB164(*param_2,0));
  piVar8 = *(int **)(param_1 + 0x38);
  uVar13 = SUB164(param_2[1],0);
  uVar29 = CONCAT44(uVar13,uVar13);
  auVar27._8_8_ = uVar29;
  auVar27._0_8_ = uVar29;
  local_490[0] = *(undefined4 *)(param_1 + 0x18);
  uVar13 = SUB164(*(undefined1 (*) [16])(*param_2 + 8),0);
  uVar29 = CONCAT44(uVar13,uVar13);
  auVar25._8_8_ = uVar29;
  auVar25._0_8_ = uVar29;
  uVar13 = SUB164(*(undefined1 (*) [16])(*param_2 + 4),0);
  uVar29 = CONCAT44(uVar13,uVar13);
  auVar26._8_8_ = uVar29;
  auVar26._0_8_ = uVar29;
  puVar14 = auStack_488;
LAB_004105c2:
  do {
    auVar21._8_8_ = uVar1;
    auVar21._0_8_ = uVar1;
    auVar31._8_8_ = uVar3;
    auVar31._0_8_ = uVar3;
    auVar22._8_8_ = uVar2;
    auVar22._0_8_ = uVar2;
    puVar18 = puVar14 + -2;
    pauVar9 = (undefined1 (*) [16])*puVar18;
    if (((uint)pauVar9 & 1) == 0) {
      do {
        auVar32 = FloatVectorCompareGreaterThan(pauVar9[1],auVar21,2);
        auVar30 = FloatVectorCompareGreaterThan(auVar27,*pauVar9,2);
        auVar34 = FloatVectorCompareGreaterThan(auVar22,pauVar9[2],2);
        auVar36 = FloatVectorCompareGreaterThan(pauVar9[3],auVar26,2);
        auVar33 = FloatVectorCompareGreaterThan(auVar31,pauVar9[4],2);
        auVar35 = FloatVectorCompareGreaterThan(pauVar9[5],auVar25,2);
        auVar24._8_8_ = 0x800000004;
        auVar24._0_8_ = 0x200000001;
        auVar24 = auVar32 & auVar30 & auVar34 & auVar36 & auVar33 & auVar35 & auVar24;
        uVar28 = auVar24._0_8_ | auVar24._8_8_;
        uVar29 = VectorPairwiseAdd(uVar28,uVar28,4);
        uVar12 = (uint)uVar29;
        if (uVar12 == 0) {
          puVar14 = puVar18;
          if (puVar18 == local_490) {
            return;
          }
          goto LAB_004105c2;
        }
        uVar12 = uVar12 - 1 & uVar12;
        bVar5 = (byte)uVar29;
        bVar6 = (byte)((ulonglong)uVar29 >> 8);
        bVar7 = (byte)((ulonglong)uVar29 >> 0x10);
        bVar4 = (byte)((ulonglong)uVar29 >> 0x18);
        iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                 bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                               bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                             bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1
                                          ) << 1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                       bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) <<
                         8 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
        puVar14 = (undefined4 *)(pauVar9[6] + iVar19 * 8);
        if (uVar12 == 0) {
          piVar17 = (int *)(pauVar9[6] + iVar19 * 8 + 4);
        }
        else {
          uVar13 = *(undefined4 *)(pauVar9[6] + iVar19 * 8 + 4);
          *puVar18 = *puVar14;
          puVar18[1] = uVar13;
          uVar16 = uVar12 - 1 & uVar12;
          bVar5 = (byte)uVar12;
          bVar6 = (byte)(uVar12 >> 8);
          bVar7 = (byte)(uVar12 >> 0x10);
          bVar4 = (byte)(uVar12 >> 0x18);
          iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                            bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                          bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                            bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                          bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                           (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                            bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                          bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                        bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                           (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                            bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                          bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
          puVar18 = puVar18 + 2;
          puVar14 = (undefined4 *)(pauVar9[6] + iVar19 * 8);
          if (uVar16 == 0) {
            piVar17 = (int *)(pauVar9[6] + iVar19 * 8 + 4);
          }
          else {
            do {
              uVar13 = puVar14[1];
              *puVar18 = *puVar14;
              puVar18[1] = uVar13;
              uVar12 = uVar16 - 1 & uVar16;
              bVar5 = (byte)uVar16;
              bVar6 = (byte)(uVar16 >> 8);
              bVar7 = (byte)(uVar16 >> 0x10);
              bVar4 = (byte)(uVar16 >> 0x18);
              iVar19 = LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                              bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                              bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 |
                                                bVar7 >> 2 & 1) << 1 | bVar7 >> 3 & 1) << 1 |
                                              bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1 |
                                            bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                               (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7));
              puVar18 = puVar18 + 2;
              puVar14 = (undefined4 *)(pauVar9[6] + iVar19 * 8);
              uVar16 = uVar12;
            } while (uVar12 != 0);
            piVar17 = (int *)(pauVar9[6] + iVar19 * 8 + 4);
          }
        }
        pauVar9 = (undefined1 (*) [16])*puVar14;
      } while (((uint)pauVar9 & 1) == 0);
    }
    else {
      piVar17 = puVar14 + -1;
    }
    if ((uint)pauVar9 >> 1 != 0) {
      iVar19 = ((uint)pauVar9 >> 1) << 2;
      piVar17 = (int *)(iVar15 + *piVar17 * 4);
      do {
        auVar22 = param_2[1];
        auVar30._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar30._0_8_ = 0x3f0000003f000000;
        auVar31 = FloatVectorAdd(*param_2,auVar22,2);
        iVar20 = *piVar17;
        auVar24 = FloatVectorMult(auVar31,*(undefined1 (*) [16])(auVar30 << 0x40 | auVar30),2,0x20);
        pauVar9 = (undefined1 (*) [16])(piVar8[3] + iVar20 * 0x80);
        auVar21 = FloatVectorSub(auVar22,auVar24,2,0x20);
        auVar22 = pauVar9[1];
        FloatVectorSub(*param_2,auVar24,2,0x20);
        auVar31 = *pauVar9;
        uVar29 = auVar21._0_8_;
        uVar13 = VectorGetElement(uVar29,1,4,0);
        auVar32 = VectorMultiply(auVar22,uVar13,4);
        auVar21 = pauVar9[2];
        uVar23 = auVar24._0_8_;
        uVar13 = VectorGetElement(uVar23,0,4,0);
        auVar33 = VectorMultiply(auVar31,uVar13,4);
        uVar13 = VectorGetElement(uVar29,1,4,0);
        auVar34 = VectorMultiply(auVar22,uVar13,4);
        uVar13 = VectorGetElement(uVar23,0,4,0);
        auVar35 = VectorMultiply(auVar31,uVar13,4);
        uVar13 = VectorGetElement(uVar23,0,4,0);
        auVar30 = VectorMultiply(auVar31,uVar13,4);
        uVar13 = VectorGetElement(uVar29,1,4,0);
        auVar24 = VectorMultiply(auVar22,uVar13,4);
        uVar13 = VectorGetElement(0x200000001,0,4,0);
        auVar37 = VectorMultiply(auVar21,uVar13,4);
        auVar32 = FloatVectorAdd(auVar33,auVar32,2);
        uVar13 = VectorGetElement(0x200000001,0,4,0);
        auVar33 = VectorMultiply(auVar21,uVar13,4);
        auVar22 = FloatVectorMin(auVar24,auVar34,2,0x20);
        auVar31 = FloatVectorMin(auVar30,auVar35,2,0x20);
        auVar30 = FloatVectorMax(auVar30,auVar35,2,0x20);
        auVar24 = FloatVectorMax(auVar24,auVar34,2,0x20);
        uVar13 = VectorGetElement(0x200000001,0,4,0);
        auVar36 = VectorMultiply(auVar21,uVar13,4);
        auVar21 = FloatVectorAdd(auVar37,auVar32,2);
        auVar35 = FloatVectorAdd(auVar31,auVar22,2);
        auVar34 = FloatVectorMin(auVar36,auVar33,2,0x20);
        auVar32 = FloatVectorMax(auVar36,auVar33,2,0x20);
        auVar22 = FloatVectorAdd(auVar30,auVar24,2);
        auVar31 = FloatVectorAdd(pauVar9[3],auVar21,2);
        auVar21 = FloatVectorAdd(auVar35,auVar34,2);
        auVar22 = FloatVectorAdd(auVar22,auVar32,2);
        auVar21 = FloatVectorAdd(auVar31,auVar21,2);
        auVar22 = FloatVectorAdd(auVar31,auVar22,2);
        local_90 = auVar21._0_8_;
        uStack_88 = auVar21._8_8_;
        local_80 = auVar22._0_8_;
        uStack_78 = auVar22._8_8_;
        iVar10 = (**(code **)(*(int *)(*piVar8 + iVar20 * 8) + 8))();
        if (iVar10 != 0) {
          iVar10 = param_3[1];
          if (iVar10 == param_3[2]) {
            iVar11 = iVar10 << 1;
            if (iVar10 == 0) {
              iVar11 = 8;
            }
            FUN_00408da0(param_3,iVar11);
            iVar10 = param_3[1];
          }
          *(int *)(*param_3 + iVar10 * 4) = iVar20;
          param_3[1] = param_3[1] + 1;
        }
        iVar19 = iVar19 + -4;
        piVar17 = piVar17 + 1;
      } while (iVar19 != 0);
    }
    puVar14 = puVar18;
    if (puVar18 == local_490) {
      return;
    }
  } while( true );
}


// ==== 004107f0  FUN_004107f0  size=1414

void FUN_004107f0(int param_1,int *param_2,uint param_3,undefined8 *param_4,uint param_5,
                 int *param_6,uint *param_7,undefined8 *param_8,undefined8 *param_9)

{
  byte bVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 in_q12 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  if (param_3 < 2) {
    *param_6 = 0;
    *param_7 = param_3;
    if (param_3 == 0) {
      auVar31._8_8_ = 0x7f7fffff7f7fffff;
      auVar31._0_8_ = 0x7f7fffff7f7fffff;
      auVar29._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar29._0_8_ = 0x80000000800000;
      auVar29 = ~*(undefined1 (*) [16])(auVar29 << 0x40 | auVar29);
    }
    else {
      auVar33._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar33._0_8_ = 0x80000000800000;
      auVar29 = ~*(undefined1 (*) [16])(auVar33 << 0x40 | auVar33);
      auVar31._8_8_ = 0x7f7fffff7f7fffff;
      auVar31._0_8_ = 0x7f7fffff7f7fffff;
      iVar4 = param_3 << 2;
      do {
        iVar4 = iVar4 + -4;
        pauVar6 = (undefined1 (*) [16])(param_1 + *param_2 * 0x30);
        auVar31 = FloatVectorMin(auVar31,*pauVar6,2,0x20);
        auVar29 = FloatVectorMax(auVar29,pauVar6[1],2,0x20);
        param_2 = param_2 + 1;
      } while (iVar4 != 0);
    }
    *param_8 = auVar31._0_8_;
    param_8[1] = auVar31._8_8_;
    param_8[2] = auVar29._0_8_;
    param_8[3] = auVar29._8_8_;
  }
  else {
    auVar32._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar32._0_8_ = 0x80000000800000;
    auVar31 = ~*(undefined1 (*) [16])(auVar32 << 0x40 | auVar32);
    auVar30._8_8_ = 0x7f7fffff7f7fffff;
    auVar30._0_8_ = 0x7f7fffff7f7fffff;
    iVar4 = 0;
    auVar29 = auVar31;
    do {
      piVar3 = (int *)((int)param_2 + iVar4);
      iVar4 = iVar4 + 4;
      auVar33 = *(undefined1 (*) [16])(param_1 + *piVar3 * 0x30 + 0x20);
      auVar29 = FloatVectorMax(auVar29,auVar33,2,0x20);
      auVar30 = FloatVectorMin(auVar30,auVar33,2,0x20);
    } while (param_3 * 4 != iVar4);
    uVar5 = param_5;
    if (param_3 << 1 <= param_5) {
      uVar5 = param_3 << 1;
    }
    uVar7 = param_5;
    if (7 < param_5) {
      uVar7 = 8;
    }
    if (uVar7 <= uVar5) {
      uVar7 = uVar5;
    }
    fVar19 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    auVar32 = FloatVectorSub(auVar29,auVar30,2,0x20);
    *param_7 = 0;
    local_90 = auVar30._0_8_;
    uStack_88 = auVar30._8_8_;
    uVar5 = uVar7 - 1;
    iVar4 = 0;
    *param_6 = 0;
    local_a0 = auVar32._0_8_;
    uStack_98 = auVar32._8_8_;
    fVar15 = 0.0;
    fVar16 = 3.4028235e+38;
    auVar33 = auVar32;
    do {
      fVar17 = *(float *)((int)&local_a0 + iVar4 * 4);
      uVar10 = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0001) << 0x1f |
               (uint)(fVar17 == 0.0001) << 0x1e;
      in_fpscr = uVar10 | (uint)NAN(fVar17) << 0x1c;
      bVar1 = (byte)(uVar10 >> 0x18);
      fVar18 = 0.0001;
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar18 = fVar17;
      }
      fVar24 = *(float *)((int)&local_90 + iVar4 * 4);
      puVar2 = param_4;
      for (uVar10 = uVar7; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)(puVar2 + 4) = 0;
        *puVar2 = 0x7f7fffff7f7fffff;
        puVar2[1] = 0x7f7fffff7f7fffff;
        puVar2[2] = auVar31._0_8_;
        puVar2[3] = auVar31._8_8_;
        puVar2 = puVar2 + 6;
      }
      uVar10 = 0;
      do {
        piVar3 = param_2 + uVar10;
        uVar10 = uVar10 + 1;
        pauVar6 = (undefined1 (*) [16])(param_1 + *piVar3 * 0x30);
        fVar20 = ((fVar19 * 0.99999) / fVar18) * (*(float *)(pauVar6[2] + iVar4 * 4) - fVar24);
        uVar21 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (param_5 - 1 <= uVar21) {
          uVar21 = param_5 - 1;
        }
        pauVar8 = (undefined1 (*) [16])(param_4 + uVar21 * 6);
        auVar34 = *pauVar8;
        *(int *)pauVar8[2] = *(int *)pauVar8[2] + 1;
        auVar34 = FloatVectorMin(auVar34,*pauVar6,2,0x20);
        *(longlong *)*pauVar8 = auVar34._0_8_;
        *(longlong *)((int)*pauVar8 + 8) = auVar34._8_8_;
        auVar34 = FloatVectorMax(pauVar8[1],pauVar6[1],2,0x20);
        *(longlong *)pauVar8[1] = auVar34._0_8_;
        *(longlong *)((int)pauVar8[1] + 8) = auVar34._8_8_;
      } while (param_3 != uVar10);
      if (uVar5 != 0) {
        auVar35._8_8_ = 0x7f7fffff7f7fffff;
        auVar35._0_8_ = 0x7f7fffff7f7fffff;
        uVar12 = 0;
        piVar3 = (int *)(param_4 + 10);
        uVar10 = uVar5;
        uVar21 = 0;
        auVar34 = auVar35;
        auVar36 = auVar31;
        do {
          uVar13 = uVar21 + 1;
          pauVar6 = (undefined1 (*) [16])(param_4 + uVar21 * 6);
          auVar26 = auVar31;
          if (uVar13 < uVar7) {
            auVar25._8_8_ = 0x7f7fffff7f7fffff;
            auVar25._0_8_ = 0x7f7fffff7f7fffff;
            iVar11 = 0;
            piVar9 = piVar3;
            uVar21 = uVar10;
            do {
              uVar21 = uVar21 - 1;
              auVar26 = FloatVectorMax(auVar26,*(undefined1 (*) [16])(piVar9 + -4),2,0x20);
              auVar27._12_4_ = (int)((ulonglong)*(undefined8 *)(piVar9 + -6) >> 0x20);
              auVar27._0_12_ = *(undefined1 (*) [12])(piVar9 + -8);
              auVar25 = FloatVectorMin(auVar25,auVar27,2,0x20);
              iVar11 = iVar11 + *piVar9;
              piVar9 = piVar9 + 0xc;
            } while (uVar21 != 0);
          }
          else {
            iVar11 = 0;
            auVar25 = auVar35;
          }
          auVar34 = FloatVectorMin(auVar34,*pauVar6,2,0x20);
          uVar12 = uVar12 + *(int *)pauVar6[2];
          auVar36 = FloatVectorMax(auVar36,pauVar6[1],2,0x20);
          auVar27 = FloatVectorSub(auVar26,auVar25,2,0x20);
          auVar28 = FloatVectorSub(auVar36,auVar34,2,0x20);
          fVar23 = (float)VectorUnsignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = auVar27._4_4_ * auVar27._8_4_ +
                   auVar27._0_4_ * auVar27._4_4_ + auVar27._0_4_ * auVar27._8_4_;
          fVar20 = auVar28._4_4_ * auVar28._8_4_ +
                   auVar28._0_4_ * auVar28._4_4_ + auVar28._0_4_ * auVar28._8_4_;
          fVar22 = (float)VectorUnsignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = (fVar20 + fVar20) * fVar23 + (fVar18 + fVar18) * fVar22;
          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar18 == fVar16) << 0x1e |
                     (uint)(fVar16 <= fVar18) << 0x1d;
          bVar1 = (byte)(in_fpscr >> 0x18);
          if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) {
            fVar16 = (float)VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
            *param_7 = uVar12;
            *param_6 = iVar4;
            fVar15 = fVar24 + (fVar17 / fVar19) * fVar16;
            auVar30 = auVar25;
            auVar29 = auVar26;
            auVar33 = auVar36;
            in_q12 = auVar34;
            fVar16 = fVar18;
          }
          piVar3 = piVar3 + 0xc;
          uVar10 = uVar10 - 1;
          uVar21 = uVar13;
        } while (uVar13 != uVar5);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 3);
    if (*param_7 == 0 || *param_7 == param_3) {
      iVar4 = 2;
      if (auVar32._8_4_ < auVar32._4_4_) {
        iVar4 = 1;
      }
      if ((int)((uint)(auVar32._4_4_ < auVar32._0_4_) << 0x1f) < 0) {
        iVar4 = (uint)(-1 < (int)((uint)(auVar32._8_4_ < auVar32._0_4_) << 0x1f)) << 1;
      }
      if (param_3 == 2) {
        auVar34._8_8_ = 0x7f7fffff7f7fffff;
        auVar34._0_8_ = 0x7f7fffff7f7fffff;
        *param_7 = 1;
        pauVar6 = (undefined1 (*) [16])(param_1 + *param_2 * 0x30);
        auVar29 = FloatVectorMin(auVar34,*pauVar6,2,0x20);
        auVar33 = FloatVectorMax(auVar31,pauVar6[1],2,0x20);
        *param_8 = auVar29._0_8_;
        param_8[1] = auVar29._8_8_;
        param_8[2] = auVar33._0_8_;
        param_8[3] = auVar33._8_8_;
        pauVar6 = (undefined1 (*) [16])(param_1 + param_2[1] * 0x30);
        auVar30 = FloatVectorMin(auVar34,*pauVar6,2,0x20);
        auVar29 = FloatVectorMax(auVar31,pauVar6[1],2,0x20);
      }
      else {
        uVar7 = param_3 - 1;
        uVar5 = 0;
        uVar10 = uVar7 >> 1;
        do {
          iVar14 = param_2[uVar5];
          uVar12 = uVar5 + 1;
          uVar21 = uVar5;
          iVar11 = iVar14;
          if (uVar12 <= uVar7) {
            fVar16 = *(float *)(param_1 + iVar14 * 0x30 + iVar4 * 4 + 0x20);
            do {
              if (fVar16 < *(float *)(param_1 + param_2[uVar12] * 0x30 + iVar4 * 4 + 0x20)) {
                uVar21 = uVar21 + 1;
                iVar11 = param_2[uVar21];
                param_2[uVar21] = param_2[uVar12];
                param_2[uVar12] = iVar11;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 <= uVar7);
            uVar12 = uVar21 + 1;
            iVar14 = param_2[uVar21];
            iVar11 = param_2[uVar5];
          }
          param_2[uVar21] = iVar11;
          param_2[uVar5] = iVar14;
          if (uVar10 < uVar12) {
            uVar7 = uVar21 - 1;
          }
          if (uVar12 < uVar10 || uVar12 == uVar10) {
            uVar5 = uVar12;
          }
        } while (uVar12 != uVar10);
        auVar36._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar36._0_8_ = 0x80000000800000;
        auVar29 = ~*(undefined1 (*) [16])(auVar36 << 0x40 | auVar36);
        auVar30._8_8_ = 0x7f7fffff7f7fffff;
        auVar30._0_8_ = 0x7f7fffff7f7fffff;
        *param_7 = param_3 >> 1;
        auVar26 = auVar30;
        if (param_3 >> 1 != 0) {
          iVar4 = (param_3 >> 1) << 2;
          auVar26._8_8_ = 0x7f7fffff7f7fffff;
          auVar26._0_8_ = 0x7f7fffff7f7fffff;
          piVar3 = param_2;
          do {
            iVar4 = iVar4 + -4;
            pauVar6 = (undefined1 (*) [16])(param_1 + *piVar3 * 0x30);
            auVar26 = FloatVectorMin(auVar26,*pauVar6,2,0x20);
            auVar29 = FloatVectorMax(auVar29,pauVar6[1],2,0x20);
            piVar3 = piVar3 + 1;
          } while (iVar4 != 0);
        }
        *param_8 = auVar26._0_8_;
        param_8[1] = auVar26._8_8_;
        param_8[2] = auVar29._0_8_;
        param_8[3] = auVar29._8_8_;
        auVar28._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar28._0_8_ = 0x80000000800000;
        auVar29 = ~*(undefined1 (*) [16])(auVar28 << 0x40 | auVar28);
        uVar5 = *param_7;
        if (uVar5 != param_3) {
          auVar30._8_8_ = 0x7f7fffff7f7fffff;
          auVar30._0_8_ = 0x7f7fffff7f7fffff;
          iVar4 = param_3 * 4 + uVar5 * -4;
          piVar3 = param_2 + uVar5;
          do {
            iVar4 = iVar4 + -4;
            pauVar6 = (undefined1 (*) [16])(param_1 + *piVar3 * 0x30);
            auVar30 = FloatVectorMin(auVar30,*pauVar6,2,0x20);
            auVar29 = FloatVectorMax(auVar29,pauVar6[1],2,0x20);
            piVar3 = piVar3 + 1;
          } while (iVar4 != 0);
        }
      }
    }
    else {
      param_3 = param_3 - 1;
      if (param_3 != 0) {
        uVar5 = 0;
        do {
          uVar7 = uVar5;
          piVar3 = param_2 + uVar5;
          do {
            piVar9 = piVar3;
            uVar5 = uVar7;
            iVar4 = *piVar9;
            uVar10 = param_3;
            if (param_3 <= uVar5) break;
            uVar7 = uVar5 + 1;
            piVar3 = piVar9 + 1;
          } while (*(float *)(param_1 + iVar4 * 0x30 + *param_6 * 4 + 0x20) <= fVar15);
          do {
            param_3 = uVar10;
            if (param_3 <= uVar5) break;
            uVar10 = param_3 - 1;
          } while (fVar15 < *(float *)(param_1 + param_2[param_3] * 0x30 + *param_6 * 4 + 0x20));
          if (param_3 <= uVar5) break;
          *piVar9 = param_2[param_3];
          param_2[param_3] = iVar4;
        } while( true );
      }
      *param_8 = in_q12._0_8_;
      param_8[1] = in_q12._8_8_;
      param_8[2] = auVar33._0_8_;
      param_8[3] = auVar33._8_8_;
    }
    *param_9 = auVar30._0_8_;
    param_9[1] = auVar30._8_8_;
    param_9[2] = auVar29._0_8_;
    param_9[3] = auVar29._8_8_;
  }
  return;
}


// ==== 00410da0  FUN_00410da0  size=686

void FUN_00410da0(undefined8 *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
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
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  
  uVar5 = *param_3;
  if ((uVar5 & 1) == 0) {
    auVar27._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar27._0_8_ = 0x80000000800000;
    auVar16 = ~*(undefined1 (*) [16])(auVar27 << 0x40 | auVar27);
    auVar14._8_8_ = 0x7f7fffff7f7fffff;
    auVar14._0_8_ = 0x7f7fffff7f7fffff;
    local_98 = *(undefined4 *)(uVar5 + 0x60);
    uStack_94 = *(undefined4 *)(uVar5 + 100);
    *param_1 = 0x7f7fffff7f7fffff;
    param_1[1] = 0x7f7fffff7f7fffff;
    puVar12 = param_1 + 2;
    *puVar12 = auVar16._0_8_;
    param_1[3] = auVar16._8_8_;
    FUN_00410da0(&local_90,param_2,&local_98);
    puVar9 = (undefined4 *)*param_3;
    *puVar9 = local_90;
    puVar9[4] = local_80;
    puVar9[8] = uStack_8c;
    puVar9[0xc] = uStack_7c;
    auVar20._4_4_ = uStack_8c;
    auVar20._0_4_ = local_90;
    auVar20._8_4_ = local_88;
    auVar20._12_4_ = uStack_84;
    auVar15 = FloatVectorMin(auVar14,auVar20,2,0x20);
    auVar26._4_4_ = uStack_7c;
    auVar26._0_4_ = local_80;
    auVar26._8_4_ = local_78;
    auVar26._12_4_ = uStack_74;
    auVar16 = FloatVectorMax(auVar16,auVar26,2,0x20);
    puVar9[0x10] = local_88;
    puVar9[0x14] = local_78;
    uVar5 = *param_3;
    *param_1 = auVar15._0_8_;
    param_1[1] = auVar15._8_8_;
    local_98 = *(undefined4 *)(uVar5 + 0x68);
    uStack_94 = *(undefined4 *)(uVar5 + 0x6c);
    *puVar12 = auVar16._0_8_;
    param_1[3] = auVar16._8_8_;
    FUN_00410da0(&local_90,param_2,&local_98);
    uVar5 = *param_3;
    *(undefined4 *)(uVar5 + 4) = local_90;
    *(undefined4 *)(uVar5 + 0x24) = uStack_8c;
    *(undefined4 *)(uVar5 + 0x14) = local_80;
    *(undefined4 *)(uVar5 + 0x44) = local_88;
    *(undefined4 *)(uVar5 + 0x34) = uStack_7c;
    *(undefined4 *)(uVar5 + 0x54) = local_78;
    auVar23._4_4_ = uStack_8c;
    auVar23._0_4_ = local_90;
    auVar23._8_4_ = local_88;
    auVar23._12_4_ = uStack_84;
    auVar15 = FloatVectorMin(auVar15,auVar23,2,0x20);
    auVar2._4_4_ = uStack_7c;
    auVar2._0_4_ = local_80;
    auVar2._8_4_ = local_78;
    auVar2._12_4_ = uStack_74;
    auVar16 = FloatVectorMax(auVar16,auVar2,2,0x20);
    local_98 = *(undefined4 *)(*param_3 + 0x70);
    uStack_94 = *(undefined4 *)(*param_3 + 0x74);
    *param_1 = auVar15._0_8_;
    param_1[1] = auVar15._8_8_;
    *puVar12 = auVar16._0_8_;
    param_1[3] = auVar16._8_8_;
    FUN_00410da0(&local_90,param_2,&local_98);
    uVar5 = *param_3;
    *(undefined4 *)(uVar5 + 8) = local_90;
    *(undefined4 *)(uVar5 + 0x18) = local_80;
    *(undefined4 *)(uVar5 + 0x48) = local_88;
    *(undefined4 *)(uVar5 + 0x28) = uStack_8c;
    *(undefined4 *)(uVar5 + 0x38) = uStack_7c;
    *(undefined4 *)(uVar5 + 0x58) = local_78;
    auVar25._4_4_ = uStack_8c;
    auVar25._0_4_ = local_90;
    auVar25._8_4_ = local_88;
    auVar25._12_4_ = uStack_84;
    auVar15 = FloatVectorMin(auVar15,auVar25,2,0x20);
    auVar3._4_4_ = uStack_7c;
    auVar3._0_4_ = local_80;
    auVar3._8_4_ = local_78;
    auVar3._12_4_ = uStack_74;
    auVar16 = FloatVectorMax(auVar16,auVar3,2,0x20);
    local_98 = *(undefined4 *)(*param_3 + 0x78);
    uStack_94 = *(undefined4 *)(*param_3 + 0x7c);
    *param_1 = auVar15._0_8_;
    param_1[1] = auVar15._8_8_;
    *puVar12 = auVar16._0_8_;
    param_1[3] = auVar16._8_8_;
    FUN_00410da0(&local_90,param_2,&local_98);
    uVar5 = *param_3;
    *(undefined4 *)(uVar5 + 0xc) = local_90;
    *(undefined4 *)(uVar5 + 0x1c) = local_80;
    auVar28._4_4_ = uStack_8c;
    auVar28._0_4_ = local_90;
    auVar28._8_4_ = local_88;
    auVar28._12_4_ = uStack_84;
    auVar15 = FloatVectorMin(auVar15,auVar28,2,0x20);
    auVar4._4_4_ = uStack_7c;
    auVar4._0_4_ = local_80;
    auVar4._8_4_ = local_78;
    auVar4._12_4_ = uStack_74;
    auVar16 = FloatVectorMax(auVar16,auVar4,2,0x20);
    *(undefined4 *)(uVar5 + 0x2c) = uStack_8c;
    *(undefined4 *)(uVar5 + 0x4c) = local_88;
    *(undefined4 *)(uVar5 + 0x3c) = uStack_7c;
    *(undefined4 *)(uVar5 + 0x5c) = local_78;
    *param_1 = auVar15._0_8_;
    param_1[1] = auVar15._8_8_;
    *puVar12 = auVar16._0_8_;
    param_1[3] = auVar16._8_8_;
  }
  else {
    auVar15._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar15._0_8_ = 0x80000000800000;
    auVar15 = auVar15 << 0x40 | auVar15;
    auVar16._8_8_ = 0x7f7fffff7f7fffff;
    auVar16._0_8_ = 0x7f7fffff7f7fffff;
    uVar6 = param_3[1];
    iVar7 = *(int *)(param_2 + 0x2c);
    *param_1 = 0x7f7fffff7f7fffff;
    param_1[1] = 0x7f7fffff7f7fffff;
    *(uint *)(param_1 + 2) = ~*(uint *)auVar15;
    *(uint *)((int)param_1 + 0x14) = ~*(uint *)(auVar15 + (undefined1  [16])0x4);
    *(uint *)(param_1 + 3) = ~*(uint *)(auVar15 + (undefined1  [16])0x8);
    *(uint *)((int)param_1 + 0x1c) = ~*(uint *)(auVar15 + (undefined1  [16])0xc);
    if (uVar5 >> 1 != 0) {
      uVar5 = uVar5 >> 1;
      auVar22._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar22._0_8_ = 0x80000000800000;
      auVar15 = ~*(undefined1 (*) [16])(auVar22 << 0x40 | auVar22);
      piVar11 = (int *)(iVar7 + uVar6 * 4);
      do {
        iVar7 = (*(int **)(param_2 + 0x38))[3] + *piVar11 * 0x80;
        auVar2 = *(undefined1 (*) [16])(iVar7 + 0x70);
        pauVar10 = (undefined1 (*) [16])(iVar7 + 0x60);
        uVar18 = *(undefined8 *)*pauVar10;
        auVar28 = *pauVar10;
        auVar25 = *pauVar10;
        auVar23 = *pauVar10;
        pauVar10 = (undefined1 (*) [16])(iVar7 + 0x40);
        uVar17 = *(undefined8 *)*pauVar10;
        auVar20 = *pauVar10;
        auVar27 = *pauVar10;
        auVar22 = *pauVar10;
        pcVar8 = *(code **)(*(int *)(**(int **)(param_2 + 0x38) + *piVar11 * 8) + 0x10);
        auVar26 = *(undefined1 (*) [16])(iVar7 + 0x50);
        if (pcVar8 == (code *)0x0) {
          auVar24._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar24._0_8_ = 0x7fffff007fffff;
          auVar21 = ~*(undefined1 (*) [16])(auVar24 << 0x40 | auVar24);
          auVar19._8_8_ = 0x7f8000007f800000;
          auVar19._0_8_ = 0x7f8000007f800000;
        }
        else {
          (*pcVar8)(&local_90);
          auVar21._4_4_ = uStack_7c;
          auVar21._0_4_ = local_80;
          auVar21._8_4_ = local_78;
          auVar21._12_4_ = uStack_74;
          auVar19._4_4_ = uStack_8c;
          auVar19._0_4_ = local_90;
          auVar19._8_4_ = local_88;
          auVar19._12_4_ = uStack_84;
        }
        auVar24 = FloatVectorAdd(auVar21,auVar19,2);
        piVar11 = piVar11 + 1;
        uVar5 = uVar5 - 1;
        auVar29._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar29._0_8_ = 0x3f0000003f000000;
        auVar24 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(auVar29 << 0x40 | auVar29),2,0x20);
        FloatVectorSub(auVar19,auVar24,2,0x20);
        FloatVectorSub(auVar21,auVar24,2,0x20);
        uVar13 = auVar26._0_8_;
        uVar1 = VectorGetElement(uVar13,1,4,0);
        auVar19 = VectorMultiply(auVar26,uVar1,4);
        uVar1 = VectorGetElement(uVar17,0,4,0);
        auVar22 = VectorMultiply(auVar22,uVar1,4);
        uVar1 = VectorGetElement(uVar13,1,4,0);
        auVar21 = VectorMultiply(auVar26,uVar1,4);
        uVar1 = VectorGetElement(uVar13,1,4,0);
        auVar26 = VectorMultiply(auVar26,uVar1,4);
        uVar1 = VectorGetElement(uVar17,0,4,0);
        auVar27 = VectorMultiply(auVar27,uVar1,4);
        uVar1 = VectorGetElement(uVar17,0,4,0);
        auVar24 = VectorMultiply(auVar20,uVar1,4);
        uVar1 = VectorGetElement(uVar18,0,4,0);
        auVar29 = VectorMultiply(auVar23,uVar1,4);
        auVar20 = FloatVectorAdd(auVar22,auVar19,2);
        uVar1 = VectorGetElement(uVar18,0,4,0);
        auVar23 = VectorMultiply(auVar25,uVar1,4);
        auVar22 = FloatVectorMax(auVar26,auVar21,2,0x20);
        auVar25 = FloatVectorMin(auVar26,auVar21,2,0x20);
        auVar26 = FloatVectorMin(auVar24,auVar27,2,0x20);
        auVar27 = FloatVectorMax(auVar24,auVar27,2,0x20);
        uVar1 = VectorGetElement(uVar18,0,4,0);
        auVar19 = VectorMultiply(auVar28,uVar1,4);
        auVar25 = FloatVectorAdd(auVar26,auVar25,2);
        auVar20 = FloatVectorAdd(auVar29,auVar20,2);
        auVar28 = FloatVectorMax(auVar19,auVar23,2,0x20);
        auVar23 = FloatVectorMin(auVar19,auVar23,2,0x20);
        auVar26 = FloatVectorAdd(auVar27,auVar22,2);
        auVar22 = FloatVectorAdd(auVar2,auVar20,2);
        auVar27 = FloatVectorAdd(auVar25,auVar23,2);
        auVar20 = FloatVectorAdd(auVar26,auVar28,2);
        auVar20 = FloatVectorAdd(auVar22,auVar20,2);
        auVar22 = FloatVectorAdd(auVar27,auVar22,2);
        auVar15 = FloatVectorMax(auVar15,auVar20,2,0x20);
        auVar16 = FloatVectorMin(auVar16,auVar22,2,0x20);
        param_1[2] = auVar15._0_8_;
        param_1[3] = auVar15._8_8_;
        *param_1 = auVar16._0_8_;
        param_1[1] = auVar16._8_8_;
      } while (uVar5 != 0);
    }
  }
  return;
}


// ==== 00411070  FUN_00411070  size=466

void FUN_00411070(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar5 = *(int **)(param_1 + 0x25c);
  if (piVar5 != (int *)0x0) {
    piVar7 = piVar5 + *(int *)(param_1 + 0x260) * 2;
    piVar6 = piVar5;
    do {
      if (piVar5[1] != -1) {
        do {
          iVar4 = piVar5[1];
          iVar3 = *(int *)(param_1 + 0x26c);
          if (*(int *)(*(int *)(iVar3 + iVar4 * 4) + 0x2e4) != 0) {
            (*SUB_006869a4)();
            iVar4 = piVar5[1];
            iVar3 = *(int *)(param_1 + 0x26c);
          }
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar3 + iVar4 * 4) + -4));
          iVar3 = piVar5[1];
          piVar5[1] = -1;
          *(undefined4 *)(*(int *)(param_1 + 0x264) + iVar3 * 4) = 0;
          iVar4 = *(int *)(param_1 + 0x274);
          if (iVar4 == *(int *)(param_1 + 0x278)) {
            iVar2 = iVar4 << 1;
            if (iVar4 == 0) {
              iVar2 = 8;
            }
            FUN_00408da0(param_1 + 0x270,iVar2);
            iVar4 = *(int *)(param_1 + 0x274);
          }
          *(int *)(*(int *)(param_1 + 0x270) + iVar4 * 4) = iVar3;
          *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + 1;
          *(int *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) + -1;
          do {
            piVar5 = (int *)*piVar5;
            while (piVar5 == (int *)0x0) {
              piVar5 = piVar6 + 2;
              piVar6 = piVar5;
              if (piVar5 == piVar7) goto LAB_00411142;
            }
          } while (piVar5[1] == -1);
        } while( true );
      }
      piVar5 = (int *)*piVar5;
    } while ((piVar5 != (int *)0x0) || (piVar5 = piVar6 + 2, piVar6 = piVar5, piVar5 != piVar7));
  }
LAB_00411142:
  FUN_00411354(param_1 + 0x3a8);
  FUN_00537ad0(param_1 + 0x3a4);
  puVar1 = *(undefined4 **)(param_1 + 0x390);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x394) != 0) {
      iVar4 = *(int *)(param_1 + 0x394) * 0x70;
      do {
        (**(code **)*puVar1)(puVar1);
        iVar4 = iVar4 + -0x70;
        puVar1 = puVar1 + 0x1c;
      } while (iVar4 != 0);
      puVar1 = *(undefined4 **)(param_1 + 0x390);
    }
    (*SUB_006869a4)(puVar1);
  }
  FUN_00537ad0(param_1 + 0x38c);
  puVar1 = *(undefined4 **)(param_1 + 0x378);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x37c) != 0) {
      iVar4 = *(int *)(param_1 + 0x37c) * 0x38;
      do {
        (**(code **)*puVar1)(puVar1);
        iVar4 = iVar4 + -0x38;
        puVar1 = puVar1 + 0xe;
      } while (iVar4 != 0);
      puVar1 = *(undefined4 **)(param_1 + 0x378);
    }
    (*SUB_006869a4)(puVar1);
  }
  FUN_00537ad0(param_1 + 0x374);
  puVar1 = *(undefined4 **)(param_1 + 0x360);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x364) != 0) {
      iVar4 = *(int *)(param_1 + 0x364) * 0x54;
      do {
        (**(code **)*puVar1)(puVar1);
        iVar4 = iVar4 + -0x54;
        puVar1 = puVar1 + 0x15;
      } while (iVar4 != 0);
      puVar1 = *(undefined4 **)(param_1 + 0x360);
    }
    (*SUB_006869a4)(puVar1);
  }
  FUN_00537ad0(param_1 + 0x35c);
  if (*(int *)(param_1 + 0x330) != 0) {
    (*SUB_006869a4)();
  }
  FUN_004116f0(param_1 + 0x2e0);
  FUN_004117b8((int *)(param_1 + 700));
  if (*(int *)(param_1 + 700) != 0) {
    (*SUB_006869a4)();
  }
  FUN_004114a8(param_1 + 0x28c);
  FUN_0040b8bc(param_1 + 0x25c);
  FUN_00411554(param_1 + 0x240);
  FUN_004115cc(param_1 + 0x120);
  FUN_004115cc(param_1);
  return;
}


// ==== 004112f0  FUN_004112f0  size=72

int * FUN_004112f0(int *param_1)

{
  if (param_1[0x12] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[0xf] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[9] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00411354  FUN_00411354  size=66

int * FUN_00411354(int *param_1)

{
  if (param_1[0x11] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x11] + -4));
  }
  if (param_1[9] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 004113b0  FUN_004113b0  size=14

int FUN_004113b0(int param_1)

{
  FUN_00537ad0(param_1 + 8);
  return param_1;
}


// ==== 004114a8  FUN_004114a8  size=144

undefined4 * FUN_004114a8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1[2] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[2] + -4));
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[3] + -4));
  }
  if (param_1[4] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[4] + -4));
  }
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    if (param_1[1] != 0) {
      piVar4 = piVar3 + param_1[1] * 2;
      do {
        piVar2 = (int *)*piVar3;
        while (piVar2 != (int *)0x0) {
          puVar1 = piVar2 + -1;
          piVar2 = (int *)*piVar2;
          (*SUB_006869a4)(*puVar1);
        }
        piVar3 = piVar3 + 2;
      } while (piVar3 != piVar4);
      piVar3 = (int *)*param_1;
    }
    (*SUB_006869a4)(piVar3[-1]);
  }
  if (param_1[5] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
  }
  return param_1;
}


// ==== 00411554  FUN_00411554  size=86

int * FUN_00411554(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00411838(*(undefined4 *)(*param_1 + iVar3 * 4));
      (*SUB_006869a4)(*(undefined4 *)(iVar1 + -4));
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[3] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 004115cc  FUN_004115cc  size=236

int FUN_004115cc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x110) != 0) {
      iVar2 = *(int *)(param_1 + 0x110) << 4;
      do {
        if (*piVar1 != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*piVar1 + -4));
        }
        iVar2 = iVar2 + -0x10;
        piVar1 = piVar1 + 4;
      } while (iVar2 != 0);
      piVar1 = *(int **)(param_1 + 0x10c);
    }
    (*SUB_006869a4)(piVar1);
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xf4) + -4));
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xe8) + -4));
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xdc) + -4));
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    (*SUB_006869a4)();
  }
  FUN_00411974(param_1 + 100);
  if (*(int *)(param_1 + 0x58) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x4c) + -4));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x40) + -4));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x34) + -4));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x28) + -4));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x1c) + -4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x10) + -4));
  }
  return param_1;
}


// ==== 004116f0  FUN_004116f0  size=168

undefined4 * FUN_004116f0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  uVar2 = param_1[0xb];
  if (uVar2 != 0) {
    iVar3 = 0;
    uVar5 = 0;
    do {
      if ((*(int *)(param_1[2] + uVar5 * 4) != 0) && (*(int *)(param_1[4] + iVar3) != 0)) {
        (*SUB_006869a4)();
        uVar2 = param_1[0xb];
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar5 < uVar2);
  }
  if (param_1[2] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[4] != 0) {
    (*SUB_006869a4)();
  }
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    if (param_1[1] != 0) {
      piVar6 = piVar4 + param_1[1] * 2;
      do {
        piVar1 = (int *)*piVar4;
        while (piVar1 != (int *)0x0) {
          piVar1 = (int *)*piVar1;
          (*SUB_006869a4)();
        }
        piVar4 = piVar4 + 2;
      } while (piVar4 != piVar6);
      piVar4 = (int *)*param_1;
    }
    (*SUB_006869a4)(piVar4);
  }
  if (param_1[5] != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 004117b8  FUN_004117b8  size=114

void FUN_004117b8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    iVar5 = 0;
    do {
      piVar2 = *(int **)(*param_1 + iVar5 * 4);
      if (piVar2 != (int *)0x0) {
        iVar1 = piVar2[1];
        if (iVar1 != 0) {
          iVar3 = 0;
          do {
            if (*(int *)(*piVar2 + iVar3 * 8) != 0) {
              (*SUB_006869a4)();
            }
            iVar3 = iVar3 + 1;
          } while (iVar1 != iVar3);
        }
        if (piVar2[3] != 0) {
          (*SUB_006869a4)();
        }
        if (*piVar2 != 0) {
          (*SUB_006869a4)();
        }
        (*SUB_006869a4)(piVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar4);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  return;
}


// ==== 00411838  FUN_00411838  size=134

int FUN_00411838(int param_1)

{
  if (*(char *)(param_1 + 0xf00) != '\0') {
    FUN_004118c0(param_1);
  }
  if (*(char *)(param_1 + 0xf01) != '\0') {
    FUN_004118c0(param_1 + 0x1e0);
  }
  if (*(char *)(param_1 + 0xf02) != '\0') {
    FUN_004118c0(param_1 + 0x3c0);
  }
  if (*(char *)(param_1 + 0xf03) != '\0') {
    FUN_004118c0(param_1 + 0x5a0);
  }
  if (*(char *)(param_1 + 0xf04) != '\0') {
    FUN_004118c0(param_1 + 0x780);
  }
  if (*(char *)(param_1 + 0xf05) != '\0') {
    FUN_004118c0(param_1 + 0x960);
  }
  if (*(char *)(param_1 + 0xf06) != '\0') {
    FUN_004118c0(param_1 + 0xb40);
  }
  if (*(char *)(param_1 + 0xf07) != '\0') {
    FUN_004118c0(param_1 + 0xd20);
  }
  return param_1;
}


// ==== 004118c0  FUN_004118c0  size=138

int FUN_004118c0(int param_1)

{
  if (*(int *)(param_1 + 0x1b0) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xf4) + -4));
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xb4) + -4));
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x9c) + -4));
  }
  FUN_0040b8bc(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x58) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x48) + -4));
  }
  if (*(int *)(param_1 + 4) != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00411974  FUN_00411974  size=78

int FUN_00411974(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x18) + -4));
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x60) + -4));
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x54) + -4));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x20) + -4));
  }
  return param_1;
}


// ==== 00411a00  FUN_00411a00  size=348

int FUN_00411a00(int param_1)

{
  if (*(char *)(param_1 + 0x980) != '\0') {
    if (*(int *)(param_1 + 0xe4) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xe4) + -4));
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x94);
  }
  if (*(char *)(param_1 + 0x981) != '\0') {
    if (*(int *)(param_1 + 0x214) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x214) + -4));
    }
    if (*(int *)(param_1 + 0x1dc) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x1c4);
  }
  if (*(char *)(param_1 + 0x982) != '\0') {
    if (*(int *)(param_1 + 0x344) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x344) + -4));
    }
    if (*(int *)(param_1 + 0x30c) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x2f4);
  }
  if (*(char *)(param_1 + 0x983) != '\0') {
    if (*(int *)(param_1 + 0x474) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x474) + -4));
    }
    if (*(int *)(param_1 + 0x43c) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x424);
  }
  if (*(char *)(param_1 + 0x984) != '\0') {
    if (*(int *)(param_1 + 0x5a4) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x5a4) + -4));
    }
    if (*(int *)(param_1 + 0x56c) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x554);
  }
  if (*(char *)(param_1 + 0x985) != '\0') {
    if (*(int *)(param_1 + 0x6d4) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x6d4) + -4));
    }
    if (*(int *)(param_1 + 0x69c) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x684);
  }
  if (*(char *)(param_1 + 0x986) != '\0') {
    if (*(int *)(param_1 + 0x804) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x804) + -4));
    }
    if (*(int *)(param_1 + 0x7cc) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x7b4);
  }
  if (*(char *)(param_1 + 0x987) != '\0') {
    if (*(int *)(param_1 + 0x934) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x934) + -4));
    }
    if (*(int *)(param_1 + 0x8fc) != 0) {
      (*SUB_006869a4)();
    }
    FUN_00484398(param_1 + 0x8e4);
  }
  return param_1;
}


// ==== 00411b68  FUN_00411b68  size=246

int FUN_00411b68(int param_1)

{
  if (*(char *)(param_1 + 0x7c0) != '\0') {
    FUN_00411c84(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x1c) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c1) != '\0') {
    FUN_00411c84(param_1 + 0x124);
    if (*(int *)(param_1 + 0x114) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c2) != '\0') {
    FUN_00411c84(param_1 + 0x21c);
    if (*(int *)(param_1 + 0x20c) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c3) != '\0') {
    FUN_00411c84(param_1 + 0x314);
    if (*(int *)(param_1 + 0x304) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c4) != '\0') {
    FUN_00411c84(param_1 + 0x40c);
    if (*(int *)(param_1 + 0x3fc) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c5) != '\0') {
    FUN_00411c84(param_1 + 0x504);
    if (*(int *)(param_1 + 0x4f4) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c6) != '\0') {
    FUN_00411c84(param_1 + 0x5fc);
    if (*(int *)(param_1 + 0x5ec) != 0) {
      (*SUB_006869a4)();
    }
  }
  if (*(char *)(param_1 + 0x7c7) != '\0') {
    FUN_00411c84(param_1 + 0x6f4);
    if (*(int *)(param_1 + 0x6e4) != 0) {
      (*SUB_006869a4)();
    }
  }
  return param_1;
}


// ==== 00411c84  FUN_00411c84  size=100

int * FUN_00411c84(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x27] != 0) {
    (*SUB_006869a4)();
  }
  FUN_00411974(param_1 + 0xc);
  iVar1 = param_1[9];
  if (iVar1 != 0) {
    if (param_1[10] != 0) {
      iVar2 = param_1[10] * 0x5c;
      do {
        iVar1 = FUN_00411354(iVar1);
        iVar2 = iVar2 + -0x5c;
        iVar1 = iVar1 + 0x5c;
      } while (iVar2 != 0);
      iVar1 = param_1[9];
    }
    (*SUB_006869a4)(iVar1);
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 00411d00  FUN_00411d00  size=134

int FUN_00411d00(int param_1)

{
  if (*(char *)(param_1 + 0x2e0) != '\0') {
    FUN_00411354(param_1);
  }
  if (*(char *)(param_1 + 0x2e1) != '\0') {
    FUN_00411354(param_1 + 0x5c);
  }
  if (*(char *)(param_1 + 0x2e2) != '\0') {
    FUN_00411354(param_1 + 0xb8);
  }
  if (*(char *)(param_1 + 0x2e3) != '\0') {
    FUN_00411354(param_1 + 0x114);
  }
  if (*(char *)(param_1 + 0x2e4) != '\0') {
    FUN_00411354(param_1 + 0x170);
  }
  if (*(char *)(param_1 + 0x2e5) != '\0') {
    FUN_00411354(param_1 + 0x1cc);
  }
  if (*(char *)(param_1 + 0x2e6) != '\0') {
    FUN_00411354(param_1 + 0x228);
  }
  if (*(char *)(param_1 + 0x2e7) != '\0') {
    FUN_00411354(param_1 + 0x284);
  }
  return param_1;
}


// ==== 00411d88  FUN_00411d88  size=276

int * FUN_00411d88(int *param_1)

{
  if ((char)param_1[0x90] != '\0') {
    FUN_00484398(param_1 + 8);
    if (*param_1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
    }
  }
  if (*(char *)((int)param_1 + 0x241) != '\0') {
    FUN_00484398(param_1 + 0x1a);
    if (param_1[0x12] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x12] + -4));
    }
  }
  if (*(char *)((int)param_1 + 0x242) != '\0') {
    FUN_00484398(param_1 + 0x2c);
    if (param_1[0x24] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x24] + -4));
    }
  }
  if (*(char *)((int)param_1 + 0x243) != '\0') {
    FUN_00484398(param_1 + 0x3e);
    if (param_1[0x36] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x36] + -4));
    }
  }
  if ((char)param_1[0x91] != '\0') {
    FUN_00484398(param_1 + 0x50);
    if (param_1[0x48] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x48] + -4));
    }
  }
  if (*(char *)((int)param_1 + 0x245) != '\0') {
    FUN_00484398(param_1 + 0x62);
    if (param_1[0x5a] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x5a] + -4));
    }
  }
  if (*(char *)((int)param_1 + 0x246) != '\0') {
    FUN_00484398(param_1 + 0x74);
    if (param_1[0x6c] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x6c] + -4));
    }
  }
  if (*(char *)((int)param_1 + 0x247) != '\0') {
    FUN_00484398(param_1 + 0x86);
    if (param_1[0x7e] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x7e] + -4));
    }
  }
  return param_1;
}


// ==== 00411ec0  FUN_00411ec0  size=186

int * FUN_00411ec0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x49] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x49] + -4));
  }
  if (param_1[0x43] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x43] + -4));
  }
  if (param_1[0x3d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x3d] + -4));
  }
  if (param_1[0x36] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x36] + -4));
  }
  if (param_1[0x2f] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x2f] + -4));
  }
  FUN_00484398(param_1 + 0x2a);
  if (param_1[0x25] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x25] + -4));
  }
  FUN_00411fb4(param_1 + 7);
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_00412464(*(undefined4 *)(*param_1 + iVar2 * 4));
      (*SUB_006869a4)();
      iVar2 = iVar2 + 1;
    } while (iVar1 != iVar2);
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00411fb4  FUN_00411fb4  size=218

int FUN_00411fb4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar1 + 0x14) + -4));
    }
    if (*(int *)(iVar1 + 8) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar1 + 8) + -4));
    }
    (*SUB_006869a4)(iVar1);
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 100) + -4));
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    (*SUB_006869a4)();
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_00412174(*(undefined4 *)(*(int *)(param_1 + 0x38) + iVar2 * 4));
      (*SUB_006869a4)();
      iVar2 = iVar2 + 1;
    } while (iVar1 != iVar2);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (*SUB_006869a4)();
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar1 != iVar2);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00412174  FUN_00412174  size=246

int FUN_00412174(int param_1)

{
  if (*(char *)(param_1 + 0x120) != '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x30) + -4));
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x20) + -4));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xc) + -4));
    }
    FUN_0041227c(param_1);
  }
  if (*(char *)(param_1 + 0x121) != '\0') {
    if (*(int *)(param_1 + 0x78) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x78) + -4));
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x68) + -4));
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x54) + -4));
    }
    FUN_0041227c(param_1 + 0x48);
  }
  if (*(char *)(param_1 + 0x122) != '\0') {
    if (*(int *)(param_1 + 0xc0) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xc0) + -4));
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xb0) + -4));
    }
    if (*(int *)(param_1 + 0x9c) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x9c) + -4));
    }
    FUN_0041227c(param_1 + 0x90);
  }
  if (*(char *)(param_1 + 0x123) != '\0') {
    if (*(int *)(param_1 + 0x108) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x108) + -4));
    }
    if (*(int *)(param_1 + 0xf8) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xf8) + -4));
    }
    if (*(int *)(param_1 + 0xe4) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xe4) + -4));
    }
    FUN_0041227c(param_1 + 0xd8);
  }
  return param_1;
}


// ==== 0041227c  FUN_0041227c  size=290

int * FUN_0041227c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = param_1[1];
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        iVar4 = iVar3 + iVar2;
        if (*(int *)(iVar4 + 0x140) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x140) + -4));
        }
        if (*(int *)(iVar4 + 0x134) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x134) + -4));
        }
        if (*(int *)(iVar4 + 0x120) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x120) + -4));
        }
        if (*(int *)(iVar4 + 0x114) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x114) + -4));
        }
        if (*(int *)(iVar4 + 0x100) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x100) + -4));
        }
        if (*(int *)(iVar4 + 0xf4) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0xf4) + -4));
        }
        if (*(int *)(iVar4 + 0xe0) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0xe0) + -4));
        }
        if (*(int *)(iVar4 + 0xd4) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0xd4) + -4));
        }
        if (*(int *)(iVar4 + 0xc0) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0xc0) + -4));
        }
        if (*(int *)(iVar4 + 0xb4) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0xb4) + -4));
        }
        if (*(int *)(iVar4 + 0xa0) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0xa0) + -4));
        }
        if (*(int *)(iVar4 + 0x94) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x94) + -4));
        }
        if (*(int *)(iVar4 + 0x80) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar4 + 0x80) + -4));
        }
        FUN_004123dc(iVar4);
        iVar2 = iVar2 + 0x14c;
      } while (iVar1 * 0x14c - iVar2 != 0);
      iVar3 = *param_1;
    }
    (*SUB_006869a4)(iVar3);
  }
  return param_1;
}


// ==== 004123dc  FUN_004123dc  size=124

int * FUN_004123dc(int *param_1)

{
  if (param_1[0x1d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x1d] + -4));
  }
  if (param_1[0x18] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x18] + -4));
  }
  if (param_1[0x15] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
  }
  if (param_1[0x10] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x10] + -4));
  }
  if (param_1[0xd] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0xd] + -4));
  }
  if (param_1[8] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[8] + -4));
  }
  if (param_1[5] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 00412464  FUN_00412464  size=134

int FUN_00412464(int param_1)

{
  if (*(char *)(param_1 + 0xac0) != '\0') {
    FUN_004124ec(param_1);
  }
  if (*(char *)(param_1 + 0xac1) != '\0') {
    FUN_004124ec(param_1 + 0x158);
  }
  if (*(char *)(param_1 + 0xac2) != '\0') {
    FUN_004124ec(param_1 + 0x2b0);
  }
  if (*(char *)(param_1 + 0xac3) != '\0') {
    FUN_004124ec(param_1 + 0x408);
  }
  if (*(char *)(param_1 + 0xac4) != '\0') {
    FUN_004124ec(param_1 + 0x560);
  }
  if (*(char *)(param_1 + 0xac5) != '\0') {
    FUN_004124ec(param_1 + 0x6b8);
  }
  if (*(char *)(param_1 + 0xac6) != '\0') {
    FUN_004124ec(param_1 + 0x810);
  }
  if (*(char *)(param_1 + 0xac7) != '\0') {
    FUN_004124ec(param_1 + 0x968);
  }
  return param_1;
}


// ==== 004124ec  FUN_004124ec  size=134

int * FUN_004124ec(int *param_1)

{
  if (param_1[0x48] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x48] + -4));
  }
  if (param_1[0x31] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[0x2e] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x2e] + -4));
  }
  if (param_1[0x26] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x26] + -4));
  }
  if (param_1[0x22] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x22] + -4));
  }
  FUN_0040b8bc(param_1 + 0x16);
  if (param_1[8] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[4] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[4] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 00412598  FUN_00412598  size=234

int FUN_00412598(int param_1)

{
  FUN_004126bc(param_1 + 400);
  if (*(int *)(param_1 + 0x180) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x168) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x168) + -4));
  }
  if (*(int *)(param_1 + 0x158) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x158) + -4));
  }
  if (*(int *)(param_1 + 0x130) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0x124) != 0) {
    (*SUB_006869a4)();
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x114) + -4));
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xc0) + -4));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x6c) + -4));
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x5c) + -4));
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x4c) + -4));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x3c) + -4));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x2c) + -4));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x20) + -4));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x14) + -4));
  }
  return param_1;
}


// ==== 004126bc  FUN_004126bc  size=154

int * FUN_004126bc(int *param_1)

{
  if (param_1[0x3b] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x3b] + -4));
  }
  if (param_1[0x38] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[0x35] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x35] + -4));
  }
  FUN_0040b8bc(param_1 + 0x29);
  if (param_1[0x24] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[0x14] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x14] + -4));
  }
  if (param_1[0x11] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[0xd] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[9] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[9] + -4));
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)();
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00412788  FUN_00412788  size=122

undefined4 * FUN_00412788(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  FUN_00413384(param_1 + 9,0x41a00000,0x42caa666,0x42480000,0x41a00000,0x469c4000,0x20);
  param_1[0xe] = 0x3f800000;
  FUN_00483b20(param_1 + 0xf,0x3f800000);
  FUN_00483b20(param_1 + 0x12,0x3f800000);
  param_1[0x15] = param_2;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return param_1;
}


// ==== 00412880  FUN_00412880  size=658

undefined4 * FUN_00412880(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x17] = 0;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  param_1[0x1a] = uVar4;
  param_1[0x14] = 0;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar3;
  param_1[0x17] = uVar4;
  param_1[0x10] = 0;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0xc] = 0;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  param_1[8] = 0;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar4;
  param_1[0x21] = 0;
  param_1[0x22] = uVar2;
  param_1[0x23] = uVar3;
  param_1[0x24] = uVar4;
  param_1[0x25] = 0;
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar3;
  param_1[0x28] = uVar4;
  param_1[0x2e] = 0;
  param_1[0x2f] = uVar2;
  param_1[0x30] = uVar3;
  param_1[0x31] = uVar4;
  param_1[0x32] = 0;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar3;
  param_1[0x35] = uVar4;
  param_1[0x36] = 0;
  param_1[0x37] = uVar2;
  param_1[0x38] = uVar3;
  param_1[0x39] = uVar4;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x27] = param_1 + 0x34;
  param_1[0x3a] = 0;
  param_1[0x3b] = uVar2;
  param_1[0x3c] = uVar3;
  param_1[0x3d] = uVar4;
  param_1[2] = 0;
  param_1[3] = param_1 + 0x19;
  param_1[0x4c] = 0;
  param_1[0x4d] = uVar2;
  param_1[0x4e] = uVar3;
  param_1[0x4f] = uVar4;
  param_1[0x65] = 0;
  param_1[0x66] = uVar2;
  param_1[0x67] = uVar3;
  param_1[0x68] = uVar4;
  param_1[0x50] = 0;
  param_1[0x51] = uVar2;
  param_1[0x52] = uVar3;
  param_1[0x53] = uVar4;
  param_1[0x69] = 0;
  param_1[0x6a] = uVar2;
  param_1[0x6b] = uVar3;
  param_1[0x6c] = uVar4;
  param_1[0x54] = 0;
  param_1[0x55] = uVar2;
  param_1[0x56] = uVar3;
  param_1[0x57] = uVar4;
  param_1[0x6d] = 0;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = uVar3;
  param_1[0x70] = uVar4;
  param_1[0x58] = 0;
  param_1[0x59] = uVar2;
  param_1[0x5a] = uVar3;
  param_1[0x5b] = uVar4;
  param_1[0x76] = 0;
  param_1[0x77] = uVar2;
  param_1[0x78] = uVar3;
  param_1[0x79] = uVar4;
  param_1[0x5c] = 0;
  param_1[0x5d] = uVar2;
  param_1[0x5e] = uVar3;
  param_1[0x5f] = uVar4;
  param_1[0x7a] = 0;
  param_1[0x7b] = uVar2;
  param_1[0x7c] = uVar3;
  param_1[0x7d] = uVar4;
  param_1[0x5f] = 0;
  param_1[0x60] = uVar2;
  param_1[0x61] = uVar3;
  param_1[0x62] = uVar4;
  param_1[0x7e] = 0;
  param_1[0x7f] = uVar2;
  param_1[0x80] = uVar3;
  param_1[0x81] = uVar4;
  param_1[0x2c] = 4;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x1b] = &LAB_003dc6b0_1;
  param_1[0x1c] = &DAT_003dc6b5;
  param_1[0x47] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0x7f7fffff;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x40) = 1;
  param_1[0x2d] = 1;
  param_1[0x2b] = 4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = uVar2;
  param_1[0x84] = uVar3;
  param_1[0x85] = uVar4;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0x7f7fffff;
  param_1[0x90] = 0;
  param_1[0x91] = uVar2;
  param_1[0x92] = uVar3;
  param_1[0x93] = uVar4;
  param_1[0x94] = 0;
  param_1[0x95] = uVar2;
  param_1[0x96] = uVar3;
  param_1[0x97] = uVar4;
  param_1[0x98] = 0;
  param_1[0x99] = uVar2;
  param_1[0x9a] = uVar3;
  param_1[0x9b] = uVar4;
  param_1[0x9c] = 0;
  param_1[0x9d] = uVar2;
  param_1[0x9e] = uVar3;
  param_1[0x9f] = uVar4;
  param_1[0xa2] = 0;
  param_1[0xa3] = uVar2;
  param_1[0xa4] = uVar3;
  param_1[0xa5] = uVar4;
  param_1[0xa6] = 0;
  param_1[0xa7] = uVar2;
  param_1[0xa8] = uVar3;
  param_1[0xa9] = uVar4;
  param_1[0xa9] = 0;
  param_1[0xaa] = uVar2;
  param_1[0xab] = uVar3;
  param_1[0xac] = uVar4;
  param_1[0xae] = 0;
  param_1[0xaf] = uVar2;
  param_1[0xb0] = uVar3;
  param_1[0xb1] = uVar4;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x6f] = param_1 + 0x7c;
  param_1[0x4a] = 0;
  param_1[0x4b] = param_1 + 0x61;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0x3f400000;
  param_1[0xad] = 0x3f400000;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0x3f400000;
  *(undefined1 *)(param_1 + 0x88) = 1;
  param_1[0xc3] = 0;
  param_1[0xc4] = uVar2;
  param_1[0xc5] = uVar3;
  param_1[0xc6] = uVar4;
  param_1[0x75] = 1;
  param_1[0xcb] = 0;
  param_1[0xcc] = uVar2;
  param_1[0xcd] = uVar3;
  param_1[0xce] = uVar4;
  param_1[0xbd] = 0;
  param_1[0xbe] = uVar2;
  param_1[0xbf] = uVar3;
  param_1[0xc0] = uVar4;
  param_1[0xcf] = &PTR_FUN_0019220e_1_0058f3b8;
  param_1[0xd0] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = uVar2;
  param_1[0xbb] = uVar3;
  param_1[0xbc] = uVar4;
  param_1[0xd2] = 0;
  param_1[0xd3] = uVar2;
  param_1[0xd4] = uVar3;
  param_1[0xd5] = uVar4;
  param_1[99] = &LAB_003dc6b0_1;
  param_1[100] = &DAT_003dc6b5;
  param_1[0x74] = 4;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x89] = 0x3f800000;
  param_1[0x8a] = 0x3f800000;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x73] = 4;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = uVar2;
  param_1[0xb7] = uVar3;
  param_1[0xb8] = uVar4;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0x3f800000;
  param_1[0xca] = 0x3f800000;
  param_1[0xd1] = 0x3f800000;
  param_1[0xd6] = 0;
  FUN_00537b00(param_1 + 0xd7);
  param_1[0xdc] = 0;
  param_1[0xd8] = uVar1;
  param_1[0xd9] = uVar2;
  param_1[0xda] = uVar3;
  param_1[0xdb] = uVar4;
  FUN_00537b00(param_1 + 0xdd);
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xe2] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = uVar2;
  param_1[0xe0] = uVar3;
  param_1[0xe1] = uVar4;
  FUN_00537b00(param_1 + 0xe3);
  param_1[0xe8] = 0;
  param_1[0xe4] = uVar1;
  param_1[0xe5] = uVar2;
  param_1[0xe6] = uVar3;
  param_1[0xe7] = uVar4;
  FUN_00537b00(param_1 + 0xe9);
  FUN_00412c6c(param_1 + 0xea,param_2);
  return param_1;
}


// ==== 00412c6c  FUN_00412c6c  size=78

undefined4 * FUN_00412c6c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[8] = 0;
  FUN_00217bc8(param_1 + 9);
  param_1[0xe] = param_2;
  param_1[0x16] = 0xffffffff;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  param_1[0x12] = uVar4;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  FUN_00414204(param_1);
  return param_1;
}


// ==== 00412d90  FUN_00412d90  size=160

void FUN_00412d90(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  if (param_2 <= param_1[2]) {
    return;
  }
  iVar1 = (*DAT_006869a0)(param_2 * 4 + 0x13);
  puVar8 = (undefined8 *)(iVar1 + 0x13U & 0xfffffff0);
  *(int *)((int)puVar8 + -4) = iVar1;
  if (param_1[2] == 0) goto LAB_00412e26;
  puVar3 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)((int)puVar3 + (int)puVar4 * 4);
    uVar6 = (int)puVar4 * 4 - 4;
    puVar5 = puVar8;
    if (uVar6 == 0) {
LAB_00412e0a:
      do {
        puVar4 = (undefined8 *)((int)puVar3 + 4);
        *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
        puVar5 = (undefined8 *)((int)puVar5 + 4);
        puVar3 = puVar4;
      } while (puVar2 != puVar4);
    }
    else {
      if (puVar8 < puVar2) {
        puVar4 = (undefined8 *)((int)puVar8 + (int)puVar4 * 4);
      }
      if (puVar8 < puVar2 && puVar3 < puVar4) goto LAB_00412e0a;
      uVar9 = (uVar6 >> 2) + 1;
      uVar10 = uVar9 & 0xfffffffe;
      puVar7 = (undefined8 *)((int)puVar3 + uVar10 * 4);
      puVar4 = puVar8;
      uVar6 = uVar10;
      do {
        uVar11 = *puVar3;
        puVar3 = puVar3 + 1;
        uVar6 = uVar6 - 2;
        *puVar4 = uVar11;
        puVar4 = puVar4 + 1;
      } while (uVar6 != 0);
      puVar5 = (undefined8 *)((int)puVar8 + uVar10 * 4);
      puVar3 = puVar7;
      if (uVar9 != uVar10) goto LAB_00412e0a;
    }
    puVar3 = (undefined8 *)*param_1;
  }
  (*SUB_006869a4)(*(undefined4 *)((int)puVar3 - 4));
LAB_00412e26:
  param_1[2] = param_2;
  *param_1 = (uint)puVar8;
  return;
}


// ==== 00412e40  FUN_00412e40  size=200

undefined8 * FUN_00412e40(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 7) = uVar3;
  *(undefined4 *)((int)param_1 + 0x3c) = uVar4;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[2] = 0x3f80000000000000;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 9) = uVar3;
  *(undefined4 *)((int)param_1 + 0x4c) = uVar4;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0xb) = uVar3;
  *(undefined4 *)((int)param_1 + 0x5c) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0xd) = uVar3;
  *(undefined4 *)((int)param_1 + 0x6c) = uVar4;
  *(undefined4 *)((int)param_1 + 0x84) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined8 *)((int)param_1 + 0x74) = 0x412000003f800000;
  *(undefined8 *)((int)param_1 + 0x7c) = 0x3f8000003f800000;
  FUN_00217bc8((int)param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x15) = uVar1;
  *(undefined4 *)((int)param_1 + 0xac) = uVar2;
  *(undefined4 *)(param_1 + 0x16) = uVar3;
  *(undefined4 *)((int)param_1 + 0xb4) = uVar4;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((int)param_1 + 0xbc) = 0x358637bd;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0xc4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x19) = 4;
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0x1ef;
  FUN_00483fdc((int)param_1 + 0x94,1,0);
  *(undefined4 *)((int)param_1 + 0xbc) = 0x36543785;
  return param_1;
}


// ==== 00412f74  FUN_00412f74  size=162

void FUN_00412f74(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_2 <= param_1[2]) {
    return;
  }
  iVar1 = (*DAT_006869a0)(param_2 * 4 + 0x13);
  puVar8 = (undefined8 *)(iVar1 + 0x13U & 0xfffffff0);
  *(int *)((int)puVar8 + -4) = iVar1;
  if (param_1[2] == 0) goto LAB_0041300c;
  puVar3 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)((int)puVar3 + (int)puVar4 * 4);
    uVar6 = (int)puVar4 * 4 - 4;
    puVar5 = puVar8;
    if (uVar6 < 0xc) {
LAB_00412ff0:
      do {
        puVar4 = (undefined8 *)((int)puVar3 + 4);
        *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
        puVar5 = (undefined8 *)((int)puVar5 + 4);
        puVar3 = puVar4;
      } while (puVar2 != puVar4);
    }
    else {
      if (puVar8 < puVar2) {
        puVar4 = (undefined8 *)((int)puVar8 + (int)puVar4 * 4);
      }
      if (puVar8 < puVar2 && puVar3 < puVar4) goto LAB_00412ff0;
      uVar9 = (uVar6 >> 2) + 1;
      uVar10 = uVar9 & 0xfffffffc;
      puVar7 = (undefined8 *)((int)puVar3 + uVar10 * 4);
      puVar4 = puVar8;
      uVar6 = uVar10;
      do {
        uVar11 = *puVar3;
        uVar12 = puVar3[1];
        puVar3 = puVar3 + 2;
        uVar6 = uVar6 - 4;
        *puVar4 = uVar11;
        puVar4[1] = uVar12;
        puVar4 = puVar4 + 2;
      } while (uVar6 != 0);
      puVar5 = (undefined8 *)((int)puVar8 + uVar10 * 4);
      puVar3 = puVar7;
      if (uVar9 != uVar10) goto LAB_00412ff0;
    }
    puVar3 = (undefined8 *)*param_1;
  }
  (*SUB_006869a4)(*(undefined4 *)((int)puVar3 - 4));
LAB_0041300c:
  param_1[2] = param_2;
  *param_1 = (uint)puVar8;
  return;
}


// ==== 00413020  FUN_00413020  size=386

undefined8 * FUN_00413020(undefined8 *param_1,undefined4 param_2)

{
  float __x;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 *puVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float __y;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  
  uVar4 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = uVar6;
  *(undefined4 *)(param_1 + 7) = uVar8;
  *(undefined4 *)((int)param_1 + 0x3c) = uVar10;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[2] = 0x3f80000000000000;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = uVar6;
  *(undefined4 *)(param_1 + 9) = uVar8;
  *(undefined4 *)((int)param_1 + 0x4c) = uVar10;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = uVar6;
  *(undefined4 *)(param_1 + 0xb) = uVar8;
  *(undefined4 *)((int)param_1 + 0x5c) = uVar10;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 100) = uVar6;
  *(undefined4 *)(param_1 + 0xd) = uVar8;
  *(undefined4 *)((int)param_1 + 0x6c) = uVar10;
  *(undefined4 *)((int)param_1 + 0x84) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined8 *)((int)param_1 + 0x74) = 0x412000003f800000;
  *(undefined8 *)((int)param_1 + 0x7c) = 0x3f8000003f800000;
  FUN_00217bc8((int)param_1 + 0x94);
  puVar1 = (undefined4 *)((int)param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x15) = uVar4;
  *(undefined4 *)((int)param_1 + 0xac) = uVar6;
  *(undefined4 *)(param_1 + 0x16) = uVar8;
  *(undefined4 *)((int)param_1 + 0xb4) = uVar10;
  *(undefined4 *)((int)param_1 + 0xd4) = 0x3f;
  *puVar1 = uVar4;
  *(undefined4 *)(param_1 + 0x19) = uVar6;
  *(undefined4 *)((int)param_1 + 0xcc) = uVar8;
  *(undefined4 *)(param_1 + 0x1a) = uVar10;
  *(undefined4 *)(param_1 + 0x18) = 0xc1a00000;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((int)param_1 + 0xbc) = 0x42200000;
  *(undefined4 *)(param_1 + 0xe) = 0x3dcccccd;
  FUN_003c94e8(puVar1);
  fVar9 = 0.03125;
  iVar2 = 0;
  fVar7 = 0.001;
  fVar11 = 3.64;
  fVar5 = 0.5;
  do {
    fVar3 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    expf((fVar3 + fVar5) * fVar9 * 6.907755 + 2.9957323);
    fVar3 = __x / 1000.0;
    powf(__x,__y);
    expf((fVar3 + -3.3) * (fVar3 + -3.3) * -0.6);
    FUN_00483bb4(puVar1,__x,
                 fVar3 * fVar3 * fVar3 * fVar3 * fVar7 +
                 extraout_r0 * fVar11 + extraout_r0_00 * -6.5);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  FUN_00483fdc((int)param_1 + 0x94,3,0);
  return param_1;
}


// ==== 00413384  FUN_00413384  size=50

void FUN_00413384(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  FUN_004133d8(param_2,param_3,param_4,param_5,param_6,param_7,param_1);
  return;
}


// ==== 004133d8  FUN_004133d8  size=1340

void FUN_004133d8(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float __x;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  int iVar2;
  uint in_fpscr;
  float __x_00;
  float __x_01;
  float fVar3;
  float fVar4;
  undefined4 extraout_s1;
  float __y;
  float __y_00;
  float __y_01;
  float __y_02;
  undefined8 unaff_d8;
  float fVar5;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar6;
  undefined8 unaff_d12;
  float fVar7;
  undefined8 unaff_d13;
  float fVar8;
  undefined8 unaff_d14;
  float fVar9;
  undefined8 unaff_d15;
  undefined8 uVar10;
  undefined8 uVar11;
  
  powf(param_5 / 100.0,param_2);
  fVar5 = 0.0;
  fVar9 = param_3 * 0.1 + (param_3 * 0.9 + 112.0) * extraout_r0 + -112.0;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar3 = param_3;
  if (param_3 < -273.15) {
    fVar3 = -273.15;
  }
  fVar4 = 100000.0;
  if (fVar3 < 100000.0) {
    fVar4 = fVar3;
  }
  fVar3 = param_4;
  if (param_4 < 0.0) {
    fVar3 = fVar5;
  }
  fVar8 = fVar4 * fVar4;
  fVar7 = 10000.0;
  if (fVar3 < 10000.0) {
    fVar7 = fVar3;
  }
  fVar7 = fVar7 * 1000.0;
  __x_00 = fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * -3.099457e-20 +
                                                                1.1112018e-17) + -1.7892322e-15) +
                                              2.1874425e-13) + -2.9883884e-11) + 4.3884185e-09) +
                   -6.111796e-07) + 7.873617e-05;
  __x_01 = expf(__x_00);
  in_fpscr = in_fpscr & 0xfffffff;
  fVar3 = param_5;
  if (param_5 < 0.0) {
    fVar3 = fVar5;
  }
  fVar6 = 100.0;
  if (fVar3 < 100.0) {
    fVar6 = fVar3;
  }
  expf(__x_01);
  uVar1 = VectorGetElement(CONCAT44(extraout_s1,extraout_r0_01 * extraout_r0_00),0,4,0);
  uVar10 = VectorMultiply(0x3e192d703f1a61d0,uVar1,4);
  uVar10 = FloatVectorAdd(uVar10,0x424de34343a5c04f,2);
  uVar1 = VectorGetElement(0x438f86cc3f7fffcb,0,4,0);
  uVar11 = VectorMultiply(0xba4cff22ba0a697b,uVar1,4);
  fVar9 = fVar9 * (fVar9 * __x_00 + -0.0090826955) + 0.99999684;
  fVar9 = fVar9 * fVar9;
  fVar3 = ((fVar6 * (fVar8 * 5.6e-07 + fVar7 * 3.141593e-08 + 1.00062) *
           extraout_r0_01 * extraout_r0_00) / fVar7) / 100.0;
  fVar9 = fVar9 * fVar9;
  fVar9 = (6.1078 / (fVar9 * fVar9)) * 100.0;
  uVar10 = FloatVectorAdd(uVar10,uVar11,2);
  fVar9 = fVar9 / ((param_3 + 273.15) * 461.4964) +
          (fVar7 - fVar9) / ((param_3 + 273.15) * 287.0531);
  fVar3 = (fVar7 * (fVar4 * 3.73e-08 + -1.82e-07 + fVar8 * -2.93e-10) +
           (fVar4 * -0.228525 + -85.20931 + fVar8 * 5.91e-05) * 0.0004 +
          (float)uVar10 + (float)((ulonglong)uVar10 >> 0x20) * fVar3) -
          (fVar7 * fVar3 * 0.000486 * 0.0004 +
          fVar3 * fVar3 * 2.835149 + fVar7 * fVar7 * -2.15e-13 + 4.6687614e-06);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar3 < 0.0) {
    fVar3 = fVar5;
  }
  if (fVar9 < 0.0) {
    fVar9 = fVar5;
  }
  *(float *)(param_9 + 0xc) = fVar3;
  *(float *)(param_9 + 0x10) = fVar9;
  FUN_003c94e8(param_9,param_4,param_5,param_6,unaff_d8,unaff_d9,unaff_d10,unaff_d11,unaff_d12,
               unaff_d13,unaff_d14,unaff_d15);
  in_fpscr = in_fpscr & 0xfffffff;
  if (param_3 < -273.15) {
    param_3 = -273.15;
  }
  fVar3 = 100000.0;
  if (param_3 < 100000.0) {
    fVar3 = param_3;
  }
  if (param_4 < 0.0) {
    param_4 = 0.0;
  }
  fVar3 = fVar3 + 273.15;
  powf(273.15 / fVar3,__y);
  in_fpscr = in_fpscr & 0xfffffff;
  fVar5 = 1000.0;
  if (param_4 < 1000.0) {
    fVar5 = param_4;
  }
  if (param_5 < 0.0) {
    param_5 = 0.0;
  }
  fVar9 = 100.0;
  if (param_5 < 100.0) {
    fVar9 = param_5;
  }
  powf(extraout_r0_02 * -6.8346 + 4.6151,__y_00);
  fVar4 = powf(293.15,__y_01);
  logf(fVar4);
  if (param_8 != 0) {
    fVar5 = (fVar5 * 1000.0) / 101325.0;
    fVar9 = fVar5 * fVar9 * extraout_r0_03;
    fVar7 = fVar5 * ((fVar9 * 40400.0 * (fVar9 + 0.02)) / (fVar9 + 0.391) + 24.0);
    fVar4 = fVar5 * extraout_r0_04 * (fVar9 * 280.0 + 9.0);
    fVar9 = powf(1.0 / fVar5,__y_02);
    logf(fVar9);
    expf(__x);
    expf(-3352.0 / fVar3);
    fVar9 = (float)VectorUnsignedToFloat(param_8,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = 0;
    do {
      fVar8 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      expf(extraout_r0_05 + (__x - extraout_r0_05) * ((fVar8 + 0.5) / fVar9));
      FUN_00483bb4(param_9,extraout_r0_09,
                   extraout_r0_09 * extraout_r0_09 * 8.686 *
                   (SQRT(fVar3 / 293.15) * (1.0 / fVar5) * 1.84e-11 +
                   extraout_r0_06 *
                   ((extraout_r0_07 / (fVar7 + (extraout_r0_09 * extraout_r0_09) / fVar7)) * 0.01275
                   + (extraout_r0_08 / (fVar4 + (extraout_r0_09 * extraout_r0_09) / fVar4)) * 0.1068
                   )));
      iVar2 = iVar2 + 1;
    } while (param_8 != iVar2);
  }
  return;
}


// ==== 00413a24  FUN_00413a24  size=620

void FUN_00413a24(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  float fVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float __x;
  float extraout_r0_04;
  float extraout_r0_05;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = (float)FUN_00413da0(param_1,param_2,0x42caa666);
  fVar1 = (float)FUN_00413da0(param_1,param_2,(fVar1 * 9.81 * param_3) / 1000.0);
  fVar3 = (fVar1 * 9.81 * param_3) / 1000.0;
  fVar1 = (float)FUN_00413ae8(param_1,param_2,fVar3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_8 + 0xc) = fVar1;
  fVar1 = (float)FUN_00413da0(param_1,param_2,fVar3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(param_8 + 0x10) = fVar1;
  FUN_003c94e8(param_8);
  expf(param_1 / 27.0 + (param_3 / 1000.0) / 17.0);
  expf(param_1 / 26.0);
  fVar1 = expf(param_1 / 17.0);
  logf(fVar1);
  if (param_7 != 0) {
    fVar7 = extraout_r0_01 * 42.0;
    fVar3 = extraout_r0_00 * SQRT(param_2 / 35.0) * 0.78;
    expf((param_4 + -8.0) / 0.56);
    fVar1 = param_1 / 43.0 + 1.0;
    expf(fVar1);
    logf(__x);
    iVar2 = 0;
    fVar6 = (float)VectorUnsignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
    do {
      fVar4 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      expf(extraout_r0_02 + (extraout_r0_04 - extraout_r0_02) * ((fVar4 + 0.5) / fVar6));
      fVar4 = extraout_r0_05 / 1000.0;
      fVar5 = fVar4 * fVar4;
      FUN_00483bb4(param_8,fVar4,
                   (extraout_r0 * 0.00049 * fVar5 +
                   (fVar3 * extraout_r0_03 * 0.106 * fVar5) / (fVar3 * fVar3 + fVar5) +
                   (fVar7 * fVar1 * (param_2 / 35.0) * 0.52 * __x * fVar5) / (fVar7 * fVar7 + fVar5)
                   ) / 1000.0);
      iVar2 = iVar2 + 1;
    } while (param_7 != iVar2);
  }
  return;
}


// ==== 00413ae8  FUN_00413ae8  size=514

float FUN_00413ae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  float param_5,float param_6,float param_7)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 in_d3;
  undefined8 in_d6;
  undefined4 uVar5;
  undefined8 in_d7;
  undefined8 unaff_d10;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar5 = (undefined4)((ulonglong)in_d6 >> 0x20);
  uVar15 = CONCAT44(uVar5,param_5 * 2.5974e-08);
  fVar2 = param_5 * 2.5335e-10;
  uVar1 = VectorGetElement(CONCAT44(param_2,param_5),0,4,0);
  uVar8 = VectorMultiply(0x37530eb03a34d509,uVar1,4);
  uVar7 = FloatVectorSub(0x38c6b03900000000,uVar8,2,0x20);
  uVar3 = CONCAT44(0x3158380e,param_5 * 1.7107e-06);
  uVar1 = VectorGetElement(CONCAT44(param_4,fVar2),0,4,0);
  uVar9 = VectorMultiply(0xaf5d3e65b0282f1e,uVar1,4);
  uVar1 = VectorGetElement(uVar3,0,4,0);
  uVar10 = VectorMultiply(0xb38b56e8b70937ae,uVar1,4);
  uVar1 = VectorGetElement(in_d3,0,4,0);
  uVar12 = VectorMultiply(0x323482463412411f,uVar1,4);
  uVar14 = CONCAT44(0x38963d6f,param_5 * 0.0003342);
  uVar6 = FloatVectorAdd(uVar8,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e1d3f9e),2);
  uVar1 = VectorGetElement(uVar14,0,4,0);
  uVar18 = VectorMultiply(uVar14,uVar1,4);
  uVar8 = FloatVectorSub(0x38963d6f38031d2b,uVar3,2,0x20);
  uVar21 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(int)uVar6);
  uVar3 = CONCAT44(param_5,param_5 * 1.7107e-06);
  uVar6 = CONCAT44((int)((ulonglong)in_d7 >> 0x20),param_5 * 5.03711);
  uVar7 = CONCAT44(0x3309de53,param_5 * 3.1464e-09);
  uVar1 = VectorGetElement(CONCAT44((int)((ulonglong)in_d3 >> 0x20),0x3d6deabf),0,4,0);
  uVar13 = VectorMultiply(uVar12,uVar1,4);
  uVar12 = CONCAT44(0x36069ed1,param_5 * 1.478e-06);
  uVar1 = VectorGetElement(CONCAT44(param_4,fVar2),0,4,0);
  uVar9 = VectorMultiply(uVar9,uVar1,4);
  uVar1 = VectorGetElement(uVar3,0,4,0);
  uVar11 = VectorMultiply(uVar10,uVar1,4);
  uVar14 = CONCAT44(0x3c4ec41e,param_5 * 0.0580852);
  uVar3 = FloatVectorMult(uVar3,0x321c684100000000,2,0x20);
  uVar1 = VectorGetElement(uVar7,0,4,0);
  uVar17 = VectorMultiply(uVar7,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0x2f2ff1a0,fVar2),0,4,0);
  uVar10 = VectorMultiply(uVar9,uVar1,4);
  uVar9 = FloatVectorAdd(uVar21,uVar11,2);
  uVar1 = VectorGetElement(uVar12,0,4,0);
  uVar12 = VectorMultiply(uVar12,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0x2d0c86c1,param_5 * 1.0405e-12),0,4,0);
  uVar19 = VectorMultiply(CONCAT44(0x2d0c86c1,param_5 * 1.0405e-12),uVar1,4);
  uVar1 = VectorGetElement(uVar14,0,4,0);
  uVar20 = VectorMultiply(uVar14,uVar1,4);
  uVar1 = VectorGetElement(0x3c4ec41e44af4c6a,0,4,0);
  uVar14 = VectorMultiply(uVar13,uVar1,4);
  uVar1 = VectorGetElement(0x2d0c86c13440aed7,0,4,0);
  uVar13 = VectorMultiply(0xaabec8a3ac265f71,uVar1,4);
  uVar1 = VectorGetElement(uVar8,0,4,0);
  uVar16 = VectorMultiply(0x2ce9f0de2fd3ad90,uVar1,4);
  uVar1 = VectorGetElement(uVar3,0,4,0);
  uVar11 = VectorMultiply(uVar12,uVar1,4);
  uVar1 = VectorGetElement(uVar15,0,4,0);
  uVar17 = VectorMultiply(uVar17,uVar1,4);
  uVar14 = FloatVectorAdd(uVar9,uVar14,2);
  uVar1 = VectorGetElement(CONCAT44(0x2f2ff1a0,fVar2),0,4,0);
  uVar12 = VectorMultiply(uVar10,uVar1,4);
  uVar1 = VectorGetElement(uVar6,0,4,0);
  uVar9 = VectorMultiply(uVar18,uVar1,4);
  uVar1 = VectorGetElement(uVar7,0,4,0);
  uVar18 = VectorMultiply(uVar19,uVar1,4);
  uVar19 = FloatVectorSub(CONCAT44(0x3fb1cac1,param_5 * 5.03711 + 1402.388),uVar20,2,0x20);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = VectorGetElement(CONCAT44(0x2f2ff1a0,fVar2),0,4,0);
  uVar20 = VectorMultiply(CONCAT44(0x2f2ff1a0,fVar2),uVar1,4);
  uVar7 = FloatVectorAdd(uVar14,uVar12,2);
  uVar1 = VectorGetElement(0x2d0c86c13440aed7,0,4,0);
  uVar12 = VectorMultiply(uVar13,uVar1,4);
  uVar10 = FloatVectorAdd(uVar16,0x2ef1e47fb227e5ab,2);
  uVar1 = VectorGetElement(uVar15,0,4,0);
  uVar13 = VectorMultiply(uVar17,uVar1,4);
  uVar1 = VectorGetElement(uVar3,0,4,0);
  uVar14 = VectorMultiply(uVar11,uVar1,4);
  uVar3 = FloatVectorAdd(uVar19,uVar9,2);
  uVar1 = VectorGetElement(uVar21,0,4,0);
  uVar9 = VectorMultiply(uVar20,uVar1,4);
  uVar21 = FloatVectorAdd(CONCAT44(uVar4,(int)uVar8),
                          CONCAT44(0xb4d1b927,param_5 * 2.5974e-08 * param_5),2);
  uVar15 = FloatVectorAdd(uVar10,uVar12,2);
  uVar1 = VectorGetElement(CONCAT44(uVar5,0xb8396363),0,4,0);
  uVar8 = VectorMultiply(uVar13,uVar1,4);
  uVar12 = FloatVectorAdd(uVar3,uVar14,2);
  uVar1 = VectorGetElement(uVar6,0,4,0);
  uVar6 = VectorMultiply(uVar18,uVar1,4);
  uVar21 = FloatVectorSub(uVar21,uVar9,2,0x20);
  uVar14 = FloatVectorSub(uVar3,uVar14,2,0x20);
  uVar3 = FloatVectorSub(uVar12,uVar8,2,0x20);
  uVar6 = FloatVectorAdd(uVar21,uVar6,2);
  uVar14 = FloatVectorAdd(uVar14,uVar8,2);
  uVar1 = VectorGetElement(CONCAT44(param_2,param_5),0,4,0);
  uVar8 = VectorMultiply(uVar7,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0x2d0c86c1,param_5 * 1.7945e-07),0,4,0);
  uVar15 = VectorMultiply(uVar15,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0x3fb1cac1,param_7),0,4,0);
  uVar6 = VectorMultiply(uVar6,uVar1,4);
  fVar2 = (param_5 * 1.7945e-07 + 7.3637e-05) * param_7;
  uVar1 = VectorGetElement(CONCAT44(uVar4,param_5 * -4.42e-05),0,4,0);
  uVar15 = VectorMultiply(uVar15,uVar1,4);
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar3 >> 0x20),(int)uVar14),uVar8,2);
  uVar1 = VectorGetElement(CONCAT44(0x3fb1cac1,param_7),0,4,0);
  uVar8 = VectorMultiply(uVar6,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(0xb4d1b927,fVar2),0,4,0);
  uVar14 = VectorMultiply(uVar15,uVar1,4);
  uVar3 = FloatVectorAdd(uVar3,uVar8,2);
  uVar3 = FloatVectorAdd(uVar14,uVar3,2);
  return (param_7 * -7.9836e-06 + 0.001727) * param_6 * param_6 +
         SQRT(param_6) * (param_5 * -4.42e-05 + -0.01922 + fVar2) * param_6 +
         (float)uVar3 + (float)((ulonglong)uVar3 >> 0x20) * param_6;
}


// ==== 00413da0  FUN_00413da0  size=478

float FUN_00413da0(float param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 in_s3;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  fVar3 = SQRT(param_2);
  uVar1 = VectorGetElement(CONCAT44(in_s3,param_1),0,4,0);
  uVar4 = VectorMultiply(0xb88154d4ba0af5bd,uVar1,4);
  uVar5 = FloatVectorAdd(uVar4,0x3c3433e43c87075b,2);
  fVar2 = param_1 * -5.155288e-05 + 0.01360477;
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  uVar4 = VectorMultiply(0x307c0e073362b7ec,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(in_s3,param_1),0,4,0);
  uVar5 = VectorMultiply(uVar5,uVar1,4);
  uVar4 = FloatVectorAdd(uVar4,0x32b2cedeb6cd7391,2);
  uVar5 = FloatVectorAdd(uVar5,0xbf1a7c4a3da2b170,2);
  fVar2 = fVar2 * param_1;
  uVar1 = VectorGetElement(CONCAT44(fVar2,param_2),0,4,0);
  uVar4 = VectorMultiply(uVar4,uVar1,4);
  uVar5 = FloatVectorMult(CONCAT44(param_1,fVar3),uVar5,2,0x20);
  uVar4 = FloatVectorAdd(uVar4,0xb58557b638b2743a,2);
  fVar2 = (((float)uVar4 + (float)((ulonglong)uVar4 >> 0x20) * param_2) * param_3 +
          (fVar3 * 0.000191075 + (param_1 * -1.6078e-06 + -1.0981e-05) * param_1 + 0.0022838) *
          param_2 + ((param_1 * -5.77905e-07 + 0.000116092) * param_1 + 0.00143713) * param_1 +
                    3.239908) * param_3 +
          ((float)uVar5 + (float)((ulonglong)uVar5 >> 0x20) + 54.6746) * param_2 +
          ((fVar2 + -2.327105) * param_1 + 148.4206) * param_1 + 19652.21;
  return (param_3 * 1000.0 +
         fVar2 * ((param_2 * 0.00048314 +
                   fVar3 * ((param_1 * -1.6546e-06 + 0.00010227) * param_1 + -0.00572466) +
                  (((param_1 * 5.3875e-09 + -8.2467e-07) * param_1 + 7.6438e-05) * param_1 +
                  -0.0040899) * param_1 + 0.824493) * param_2 +
                 ((((param_1 * 6.536332e-09 + -1.120083e-06) * param_1 + 0.0001001685) * param_1 +
                  -0.00909529) * param_1 + 0.06793952) * param_1 + -0.157406)) / (fVar2 - param_3) +
         1000.0;
}


// ==== 00414204  FUN_00414204  size=158

void FUN_00414204(int param_1)

{
  FUN_003c94e8();
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_00483bb4(param_1,0x447a0000,0x3dcccccd);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_003c94e8(param_1 + 0xc);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_00483bb4(param_1 + 0xc,0x447a0000,0x3f000000);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_003c94e8(param_1 + 0x18);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_00483bb4(param_1 + 0x18,0x447a0000,0);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  FUN_00413a24(0x41a00000,0,0x3f800000,0x40e00000,0x41a00000,0x469c4000,0x20,param_1 + 0x24);
  return;
}


// ==== 004142a4  FUN_004142a4  size=290

void FUN_004142a4(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint local_1c;
  
  iVar6 = *param_3;
  local_1c = param_2;
  if (param_2 == 0) {
    if (iVar6 != 0) {
      FUN_004143d0(param_1);
      *param_3 = 0;
      return;
    }
  }
  else if ((iVar6 == 0) || (*(uint *)(iVar6 + 0x5c) != param_2)) {
    FUN_004143d0(param_1);
    iVar6 = *(int *)(param_1 + 0x29c);
    uVar7 = (param_2 >> 2) * -0x7dc31149 ^ 0xfc459139;
    if (iVar6 != 0) {
      FUN_0057a3fc(uVar7,*(undefined4 *)(param_1 + 0x2a0));
      piVar4 = (int *)(iVar6 + extraout_r1 * 8);
      do {
        iVar6 = piVar4[1];
        if (((iVar6 != -1) && (*(uint *)(*(int *)(param_1 + 0x2a4) + iVar6 * 4) == uVar7)) &&
           (*(uint *)(*(int *)(param_1 + 0x2a8) + iVar6 * 4) == param_2)) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x2ac) + iVar6 * 4);
          *param_3 = iVar6;
          *(int *)(iVar6 + 0x60) = *(int *)(iVar6 + 0x60) + 1;
          return;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    puVar5 = (undefined4 *)(*DAT_006869a0)(0x78);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5[0x17] = 0;
    puVar5[0x18] = uVar1;
    puVar5[0x19] = uVar2;
    puVar5[0x1a] = uVar3;
    puVar5[4] = 0;
    puVar5[5] = uVar1;
    puVar5[6] = uVar2;
    puVar5[7] = uVar3;
    puVar5[8] = 0;
    puVar5[9] = uVar1;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar3;
    puVar5[0xc] = 0;
    puVar5[0xd] = uVar1;
    puVar5[0xe] = uVar2;
    puVar5[0xf] = uVar3;
    puVar5[0x10] = 0;
    puVar5[0x11] = uVar1;
    puVar5[0x12] = uVar2;
    puVar5[0x13] = uVar3;
    puVar5[0x14] = 0;
    puVar5[0x15] = uVar1;
    puVar5[0x16] = uVar2;
    puVar5[0x17] = uVar3;
    puVar5[0x1b] = 0x3f800000;
    puVar5[0x1c] = 0;
    *puVar5 = 0;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar5[0x1d] = 0;
    puVar5[0x19] = &PTR_FUN_0019220e_1_0058f400;
    *param_3 = (int)puVar5;
    puVar5[0x17] = param_2;
    *(undefined4 *)(*param_3 + 0x60) = 1;
    FUN_004144bc(param_1 + 0x29c,uVar7,&local_1c,param_3);
  }
  return;
}


// ==== 004143d0  FUN_004143d0  size=222

void FUN_004143d0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = param_2[0x18];
  param_2[0x18] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x29c);
  if (iVar1 != 0) {
    uVar6 = param_2[0x17];
    uVar5 = (uVar6 >> 2) * -0x7dc31149 ^ 0xfc459139;
    FUN_0057a3fc(uVar5,*(undefined4 *)(param_1 + 0x2a0));
    piVar2 = (int *)(iVar1 + extraout_r1 * 8);
    do {
      iVar1 = piVar2[1];
      if (((iVar1 != -1) && (*(uint *)(*(int *)(param_1 + 0x2a4) + iVar1 * 4) == uVar5)) &&
         (*(uint *)(*(int *)(param_1 + 0x2a8) + iVar1 * 4) == uVar6)) {
        piVar2[1] = -1;
        *(undefined4 *)(*(int *)(param_1 + 0x2a4) + iVar1 * 4) = 0;
        iVar4 = *(int *)(param_1 + 0x2b4);
        if (iVar4 == *(int *)(param_1 + 0x2b8)) {
          iVar3 = iVar4 << 1;
          if (iVar4 == 0) {
            iVar3 = 8;
          }
          FUN_00408da0(param_1 + 0x2b0,iVar3);
          iVar4 = *(int *)(param_1 + 0x2b4);
        }
        *(int *)(*(int *)(param_1 + 0x2b0) + iVar4 * 4) = iVar1;
        *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + 1;
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (param_2[7] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_2[7] + -4));
  }
  if (*param_2 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_2 + -4));
  }
  (*SUB_006869a4)(param_2);
  return;
}


// ==== 004144bc  FUN_004144bc  size=408

int FUN_004144bc(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 *puVar5;
  
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar8 = param_1[8];
    if (iVar8 == param_1[0xb]) {
      iVar1 = iVar8 << 1;
      if (iVar8 == 0) {
        iVar1 = 8;
      }
      FUN_00414c10(param_1,iVar1);
    }
  }
  else {
    iVar8 = *(int *)(param_1[5] + iVar1 * 4 + -4);
    param_1[6] = iVar1 + -1;
  }
  *(undefined4 *)(param_1[2] + iVar8 * 4) = param_2;
  *(undefined4 *)(param_1[3] + iVar8 * 4) = *param_3;
  *(undefined4 *)(param_1[4] + iVar8 * 4) = *param_4;
  iVar1 = param_1[8];
  param_1[8] = iVar1 + 1U;
  if (iVar1 + 1U <= (uint)param_1[9]) {
    iVar1 = *param_1;
    FUN_0057a3fc(param_2,param_1[1]);
    puVar3 = (undefined4 *)(iVar1 + extraout_r1 * 8);
    do {
      puVar4 = puVar3;
      if (puVar4[1] == -1) {
        puVar4[1] = iVar8;
        return param_1[4] + iVar8 * 4;
      }
      puVar3 = (undefined4 *)*puVar4;
    } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    puVar3 = (undefined4 *)(*DAT_006869a0)(8);
    *puVar3 = 0;
    puVar3[1] = iVar8;
    *puVar4 = puVar3;
    goto LAB_00414592;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = *param_1;
    iVar9 = 0x17;
    if (iVar1 != 0) goto LAB_004145bc;
  }
  else {
    piVar7 = (int *)*param_1;
    iVar9 = *(int *)(&DAT_00107fa0 + (0x20 - LZCOUNT(iVar1)) * 8);
    if (piVar7 != (int *)0x0) {
      piVar10 = piVar7 + iVar1 * 2;
      do {
        piVar2 = (int *)*piVar7;
        while (piVar2 != (int *)0x0) {
          piVar2 = (int *)*piVar2;
          (*SUB_006869a4)();
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar10);
      iVar1 = *param_1;
LAB_004145bc:
      (*SUB_006869a4)(iVar1);
    }
  }
  param_1[1] = iVar9;
  puVar3 = (undefined4 *)(*DAT_006869a0)(iVar9 << 3);
  uVar6 = param_1[1];
  *param_1 = (int)puVar3;
  if ((uVar6 & 0x1fffffff) != 0) {
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 2;
      *puVar4 = 0;
      puVar4[1] = 0xffffffff;
      puVar4 = puVar5;
    } while (puVar5 != puVar3 + uVar6 * 2);
    uVar6 = param_1[1];
  }
  fVar11 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = (uint)(0.0 < (float)param_1[10] * fVar11) * (int)((float)param_1[10] * fVar11);
  if (param_1[0xb] != 0) {
    uVar6 = 0;
    do {
      iVar1 = *(int *)(param_1[2] + uVar6 * 4);
      if (iVar1 != 0) {
        iVar9 = *param_1;
        FUN_0057a3fc(iVar1,param_1[1]);
        puVar3 = (undefined4 *)(iVar9 + extraout_r1_00 * 8);
        do {
          puVar4 = puVar3;
          if (puVar4[1] == -1) {
            puVar4[1] = uVar6;
            goto LAB_0041461a;
          }
          puVar3 = (undefined4 *)*puVar4;
        } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
        puVar3 = (undefined4 *)(*DAT_006869a0)(8);
        *puVar3 = 0;
        puVar3[1] = uVar6;
        *puVar4 = puVar3;
      }
LAB_0041461a:
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[0xb]);
  }
LAB_00414592:
  return param_1[4] + iVar8 * 4;
}


// ==== 00414664  FUN_00414664  size=16

void FUN_00414664(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *__src;
  uint uVar7;
  int *piVar8;
  int iVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  float fVar12;
  
  if (param_2 == 0) {
    return;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x5c0));
  piVar5 = *(int **)(param_1 + 0x5a0);
  piVar8 = (int *)(param_1 + 0x59c);
  iVar10 = *(int *)(param_1 + 0x5d8);
  if (piVar5 < *(int **)(param_1 + 0x5a4)) {
    *piVar5 = param_2 + 100;
    piVar5[1] = iVar10;
    piVar5 = piVar5 + 2;
    *(int **)(param_1 + 0x5a0) = piVar5;
  }
  else {
    __src = (void *)*piVar8;
    __n = (int)piVar5 - (int)__src;
    iVar4 = (int)__n >> 3;
    uVar7 = iVar4 + 1;
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar9 = (int)*(int **)(param_1 + 0x5a4) - (int)__src;
    uVar11 = iVar9 >> 2;
    if (uVar7 <= uVar11) {
      uVar7 = uVar11;
    }
    if (0xffffffe < (uint)(iVar9 >> 3)) {
      uVar7 = 0x1fffffff;
    }
    if (uVar7 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar7 << 3);
    }
    *(int *)((int)__dest + iVar4 * 8) = param_2 + 100;
    *(int *)((int)__dest + iVar4 * 8 + 4) = iVar10;
    piVar5 = (int *)((int)__dest + iVar4 * 8 + 8);
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*piVar8;
    }
    *(void **)(param_1 + 0x59c) = __dest;
    *(int **)(param_1 + 0x5a0) = piVar5;
    *(void **)(param_1 + 0x5a4) = (void *)((int)__dest + uVar7 * 8);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      piVar5 = *(int **)(param_1 + 0x5a0);
    }
  }
  iVar10 = *piVar8;
  if (8 < (int)piVar5 - iVar10) {
    iVar4 = (int)piVar5 - iVar10 >> 3;
    iVar9 = piVar5[-2];
    uVar7 = (iVar4 + -2) / 2;
    piVar8 = (int *)(iVar10 + uVar7 * 8);
    fVar12 = *(float *)(*(int *)(iVar10 + uVar7 * 8) + 8);
    if ((int)((uint)(fVar12 < *(float *)(iVar9 + 8)) << 0x1f) < 0) {
      uVar11 = piVar5[-1];
    }
    else if ((fVar12 != *(float *)(iVar9 + 8)) || (uVar11 = piVar5[-1], (uint)piVar8[1] <= uVar11))
    goto LAB_00538560;
    iVar6 = piVar8[1];
    piVar5[-2] = *piVar8;
    piVar5[-1] = iVar6;
    uVar3 = iVar4 - 1;
    while (uVar2 = uVar7, 2 < uVar3) {
      uVar7 = (int)(uVar2 - 1) / 2;
      fVar12 = *(float *)(*(int *)(iVar10 + uVar7 * 8) + 8);
      piVar5 = (int *)(iVar10 + uVar7 * 8);
      if ((-1 < (int)((uint)(fVar12 < *(float *)(iVar9 + 8)) << 0x1f)) &&
         ((fVar12 != *(float *)(iVar9 + 8) || ((uint)piVar5[1] <= uVar11)))) break;
      iVar4 = piVar5[1];
      *piVar8 = *piVar5;
      piVar8[1] = iVar4;
      piVar8 = piVar5;
      uVar3 = uVar2;
    }
    *piVar8 = iVar9;
    piVar8[1] = uVar11;
  }
LAB_00538560:
  piVar5 = *(int **)(param_2 + 0x68);
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar5 = (int *)(param_1 + 0x5b0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0x1b);
  *(int *)(param_1 + 0x5d8) = *(int *)(param_1 + 0x5d8) + 1;
  pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x5c0));
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x5c4) < 1) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(param_1 + 0x5ac) + 4));
  DataMemoryBarrier(0x1b);
  piVar5 = (int *)(*(int *)(param_1 + 0x5ac) + 8);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 8) < 1) {
    pthread_cond_signal(*(pthread_cond_t **)(param_1 + 0x5ac));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(param_1 + 0x5ac) + 4));
  return;
}


// ==== 00414674  FUN_00414674  size=146

void FUN_00414674(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar5 = *(int *)(param_2 + 0x2c);
  if (iVar5 != 0) {
    iVar6 = param_1 + 0x2fc;
    iVar4 = 0x120;
    do {
      iVar3 = *(int *)(param_2 + 0x28);
      iVar2 = *(int *)(iVar3 + iVar4);
      if (iVar2 != 0) {
        bVar7 = *(int *)(iVar2 + 0x10) != 0;
        iVar1 = 0;
        if (bVar7) {
          iVar1 = *(int *)(iVar2 + 0x2c);
        }
        if (!bVar7 || iVar1 == 0) {
          iVar1 = *(int *)(iVar2 + 0x5c);
          if ((*(int *)(iVar2 + 0x5c) == iVar6) && (iVar1 = iVar6, *(int *)(param_1 + 0x300) == 0))
          {
            FUN_004a92c4(0xfff00,0x8061,iVar6);
            iVar2 = FUN_0041470c(param_1,*(undefined4 *)(*(int *)(iVar3 + iVar4) + 0x5c));
          }
          else {
            iVar2 = FUN_0041470c(param_1,iVar1);
          }
          if (iVar2 == 0) {
            if (*(int *)(param_1 + 0x300) == 0) {
              FUN_004a92c4(0xfff00,0x8061,iVar6);
            }
            FUN_0041470c(param_1,iVar6,*(undefined4 *)(iVar3 + iVar4));
          }
        }
      }
      iVar4 = iVar4 + 0x140;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}


// ==== 0041470c  FUN_0041470c  size=526

undefined4 FUN_0041470c(int param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float extraout_s2;
  float fVar7;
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
  float fVar21;
  undefined1 auStack_168 [280];
  
  fVar4 = *(float *)(param_2 + 0x3c);
  fVar6 = *(float *)(param_1 + 200);
  fVar18 = *(float *)(param_1 + 0xbc);
  fVar8 = *(float *)(param_2 + 0x2c);
  fVar10 = *(float *)(param_2 + 0x30);
  fVar17 = *(float *)(param_1 + 0xb0);
  fVar11 = *(float *)(param_2 + 0x48);
  fVar13 = *(float *)(param_2 + 0x38);
  fVar7 = *(float *)(param_1 + 0xb8);
  fVar9 = *(float *)(param_1 + 0xc4);
  fVar16 = *(float *)(param_1 + 0xac);
  fVar14 = *(float *)(param_2 + 0x44);
  fVar12 = *(float *)(param_2 + 0x34);
  fVar5 = *(float *)(param_1 + 0xb4);
  fVar21 = *(float *)(param_2 + 0x4c);
  fVar19 = *(float *)(param_2 + 0x40);
  fVar20 = *(float *)(param_1 + 0xcc);
  fVar15 = *(float *)(param_1 + 0xc0);
  *(float *)(param_3 + 0x50) = fVar16 * fVar14 + fVar17 * fVar11 + fVar5 * fVar21;
  *(float *)(param_3 + 0x48) = fVar7 * fVar13 + fVar18 * fVar4 + fVar15 * fVar19;
  *(float *)(param_3 + 0x4c) = fVar9 * fVar13 + fVar6 * fVar4 + fVar20 * fVar19;
  *(float *)(param_3 + 0x44) = fVar16 * fVar13 + fVar17 * fVar4 + fVar5 * fVar19;
  *(float *)(param_3 + 0x38) = fVar16 * fVar8 + fVar17 * fVar10 + fVar5 * fVar12;
  *(float *)(param_3 + 0x58) = fVar9 * fVar14 + fVar6 * fVar11 + fVar20 * fVar21;
  *(float *)(param_3 + 0x54) = fVar7 * fVar14 + fVar18 * fVar11 + fVar15 * fVar21;
  *(float *)(param_3 + 0x40) = fVar9 * fVar8 + fVar6 * fVar10 + fVar20 * fVar12;
  *(float *)(param_3 + 0x3c) = fVar7 * fVar8 + fVar18 * fVar10 + fVar15 * fVar12;
  FUN_004948f0(auStack_168);
  fVar4 = *(float *)(param_3 + 0x44);
  bVar1 = fVar4 != 0.0;
  fVar5 = extraout_s2;
  if (!bVar1) {
    fVar5 = *(float *)(param_3 + 0x38);
    fVar4 = 1.0;
  }
  if (bVar1 || (bVar1 || fVar5 != fVar4)) {
LAB_004148b4:
    iVar2 = FUN_004a2980(param_2,auStack_168,param_3 + 0x38);
    if (iVar2 != 0) {
      param_2 = auStack_168;
      goto LAB_004148c4;
    }
  }
  else {
    fVar5 = *(float *)(param_3 + 0x3c);
    bVar1 = fVar5 != 0.0;
    if (!bVar1) {
      fVar5 = *(float *)(param_3 + 0x40);
    }
    if (bVar1 || (bVar1 || fVar5 != 0.0)) goto LAB_004148b4;
    fVar5 = *(float *)(param_3 + 0x48);
    bVar1 = fVar5 != fVar4;
    if (!bVar1) {
      fVar5 = *(float *)(param_3 + 0x4c);
    }
    if (bVar1 || (bVar1 || fVar5 != 0.0)) goto LAB_004148b4;
    fVar5 = *(float *)(param_3 + 0x50);
    bVar1 = fVar5 == 0.0;
    if (bVar1) {
      fVar5 = *(float *)(param_3 + 0x54);
    }
    if ((!bVar1 || (!bVar1 || fVar5 != 0.0)) || (*(float *)(param_3 + 0x58) != fVar4))
    goto LAB_004148b4;
LAB_004148c4:
    iVar2 = FUN_00467ed0(param_3 + 0x1c,param_2,*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x2c));
    if (iVar2 != 0) {
      uVar3 = FUN_00468730(param_3,param_2,*(int *)(param_1 + 0x18) << 1,
                           *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x20),
                           *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x4f8));
      goto LAB_004148fa;
    }
  }
  uVar3 = 0;
LAB_004148fa:
  FUN_004949c8(auStack_168);
  return uVar3;
}


// ==== 00414928  FUN_00414928  size=254

void FUN_00414928(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint local_1c;
  
  iVar3 = *param_3;
  local_1c = param_2;
  if (param_2 == 0) {
    if (iVar3 != 0) {
      FUN_00414a30(param_1);
      *param_3 = 0;
      return;
    }
  }
  else if ((iVar3 == 0) || (*(uint *)(iVar3 + 0x14) != param_2)) {
    FUN_00414a30(param_1);
    iVar3 = *(int *)(param_1 + 0x2cc);
    uVar4 = (param_2 >> 2) * -0x7dc31149 ^ 0xfc459139;
    if (iVar3 != 0) {
      FUN_0057a3fc(uVar4,*(undefined4 *)(param_1 + 0x2d0));
      piVar1 = (int *)(iVar3 + extraout_r1 * 8);
      do {
        iVar3 = piVar1[1];
        if (((iVar3 != -1) && (*(uint *)(*(int *)(param_1 + 0x2d4) + iVar3 * 4) == uVar4)) &&
           (*(uint *)(*(int *)(param_1 + 0x2d8) + iVar3 * 4) == param_2)) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x2dc) + iVar3 * 4);
          *param_3 = iVar3;
          *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
          return;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    puVar2 = (undefined4 *)(*DAT_006869a0)(0x30);
    puVar2[4] = 0;
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[7] = &PTR_FUN_0019220e_1_0058f420;
    puVar2[8] = 0;
    puVar2[9] = 0x3f800000;
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_3 = (int)puVar2;
    puVar2[5] = param_2;
    *(undefined4 *)(*param_3 + 0x18) = 1;
    FUN_004144bc(param_1 + 0x2cc,uVar4,&local_1c,param_3);
  }
  return;
}


// ==== 00414a30  FUN_00414a30  size=208

void FUN_00414a30(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = param_2[6];
  param_2[6] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x2cc);
  if (iVar1 != 0) {
    uVar6 = param_2[5];
    uVar5 = (uVar6 >> 2) * -0x7dc31149 ^ 0xfc459139;
    FUN_0057a3fc(uVar5,*(undefined4 *)(param_1 + 0x2d0));
    piVar2 = (int *)(iVar1 + extraout_r1 * 8);
    do {
      iVar1 = piVar2[1];
      if (((iVar1 != -1) && (*(uint *)(*(int *)(param_1 + 0x2d4) + iVar1 * 4) == uVar5)) &&
         (*(uint *)(*(int *)(param_1 + 0x2d8) + iVar1 * 4) == uVar6)) {
        piVar2[1] = -1;
        *(undefined4 *)(*(int *)(param_1 + 0x2d4) + iVar1 * 4) = 0;
        iVar4 = *(int *)(param_1 + 0x2e4);
        if (iVar4 == *(int *)(param_1 + 0x2e8)) {
          iVar3 = iVar4 << 1;
          if (iVar4 == 0) {
            iVar3 = 8;
          }
          FUN_00408da0(param_1 + 0x2e0,iVar3);
          iVar4 = *(int *)(param_1 + 0x2e4);
        }
        *(int *)(*(int *)(param_1 + 0x2e0) + iVar4 * 4) = iVar1;
        *(int *)(param_1 + 0x2e4) = *(int *)(param_1 + 0x2e4) + 1;
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (*param_2 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_2 + -4));
  }
  (*SUB_006869a4)(param_2);
  return;
}


// ==== 00414b08  FUN_00414b08  size=16

void FUN_00414b08(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *__src;
  uint uVar7;
  int *piVar8;
  int iVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  float fVar12;
  
  if (param_2 == 0) {
    return;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x5c0));
  piVar5 = *(int **)(param_1 + 0x5a0);
  piVar8 = (int *)(param_1 + 0x59c);
  iVar10 = *(int *)(param_1 + 0x5d8);
  if (piVar5 < *(int **)(param_1 + 0x5a4)) {
    *piVar5 = param_2 + 0x1c;
    piVar5[1] = iVar10;
    piVar5 = piVar5 + 2;
    *(int **)(param_1 + 0x5a0) = piVar5;
  }
  else {
    __src = (void *)*piVar8;
    __n = (int)piVar5 - (int)__src;
    iVar4 = (int)__n >> 3;
    uVar7 = iVar4 + 1;
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar9 = (int)*(int **)(param_1 + 0x5a4) - (int)__src;
    uVar11 = iVar9 >> 2;
    if (uVar7 <= uVar11) {
      uVar7 = uVar11;
    }
    if (0xffffffe < (uint)(iVar9 >> 3)) {
      uVar7 = 0x1fffffff;
    }
    if (uVar7 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar7 << 3);
    }
    *(int *)((int)__dest + iVar4 * 8) = param_2 + 0x1c;
    *(int *)((int)__dest + iVar4 * 8 + 4) = iVar10;
    piVar5 = (int *)((int)__dest + iVar4 * 8 + 8);
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*piVar8;
    }
    *(void **)(param_1 + 0x59c) = __dest;
    *(int **)(param_1 + 0x5a0) = piVar5;
    *(void **)(param_1 + 0x5a4) = (void *)((int)__dest + uVar7 * 8);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      piVar5 = *(int **)(param_1 + 0x5a0);
    }
  }
  iVar10 = *piVar8;
  if (8 < (int)piVar5 - iVar10) {
    iVar4 = (int)piVar5 - iVar10 >> 3;
    iVar9 = piVar5[-2];
    uVar7 = (iVar4 + -2) / 2;
    piVar8 = (int *)(iVar10 + uVar7 * 8);
    fVar12 = *(float *)(*(int *)(iVar10 + uVar7 * 8) + 8);
    if ((int)((uint)(fVar12 < *(float *)(iVar9 + 8)) << 0x1f) < 0) {
      uVar11 = piVar5[-1];
    }
    else if ((fVar12 != *(float *)(iVar9 + 8)) || (uVar11 = piVar5[-1], (uint)piVar8[1] <= uVar11))
    goto LAB_00538560;
    iVar6 = piVar8[1];
    piVar5[-2] = *piVar8;
    piVar5[-1] = iVar6;
    uVar3 = iVar4 - 1;
    while (uVar2 = uVar7, 2 < uVar3) {
      uVar7 = (int)(uVar2 - 1) / 2;
      fVar12 = *(float *)(*(int *)(iVar10 + uVar7 * 8) + 8);
      piVar5 = (int *)(iVar10 + uVar7 * 8);
      if ((-1 < (int)((uint)(fVar12 < *(float *)(iVar9 + 8)) << 0x1f)) &&
         ((fVar12 != *(float *)(iVar9 + 8) || ((uint)piVar5[1] <= uVar11)))) break;
      iVar4 = piVar5[1];
      *piVar8 = *piVar5;
      piVar8[1] = iVar4;
      piVar8 = piVar5;
      uVar3 = uVar2;
    }
    *piVar8 = iVar9;
    piVar8[1] = uVar11;
  }
LAB_00538560:
  piVar5 = *(int **)(param_2 + 0x20);
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar5 = (int *)(param_1 + 0x5b0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0x1b);
  *(int *)(param_1 + 0x5d8) = *(int *)(param_1 + 0x5d8) + 1;
  pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x5c0));
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x5c4) < 1) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(param_1 + 0x5ac) + 4));
  DataMemoryBarrier(0x1b);
  piVar5 = (int *)(*(int *)(param_1 + 0x5ac) + 8);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 8) < 1) {
    pthread_cond_signal(*(pthread_cond_t **)(param_1 + 0x5ac));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(param_1 + 0x5ac) + 4));
  return;
}


// ==== 00414b18  FUN_00414b18  size=192

void FUN_00414b18(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x20);
  if (iVar4 != 0) {
    iVar3 = 0xdc;
    do {
      iVar2 = *(int *)(param_2 + 0x1c);
      iVar1 = *(int *)(iVar2 + iVar3);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
         (iVar1 = FUN_00460060(iVar1,*(undefined4 *)(iVar1 + 0x14),param_1 + 4,
                               *(undefined4 *)(param_1 + 0x34)), iVar1 == 0)) {
        *(undefined4 *)(iVar2 + iVar3) = 0;
      }
      iVar3 = iVar3 + 0x130;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = *(int *)(param_2 + 0x14);
  if (iVar4 != 0) {
    iVar3 = 0xdc;
    do {
      iVar2 = *(int *)(param_2 + 0x10);
      iVar1 = *(int *)(iVar2 + iVar3);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
         (iVar1 = FUN_00460060(iVar1,*(undefined4 *)(iVar1 + 0x14),param_1 + 4,
                               *(undefined4 *)(param_1 + 0x34)), iVar1 == 0)) {
        *(undefined4 *)(iVar2 + iVar3) = 0;
      }
      iVar3 = iVar3 + 0x130;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = *(int *)(param_2 + 0x2c);
  if (iVar4 != 0) {
    iVar3 = 0xdc;
    do {
      iVar2 = *(int *)(param_2 + 0x28);
      iVar1 = *(int *)(iVar2 + iVar3);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
         (iVar1 = FUN_00460060(iVar1,*(undefined4 *)(iVar1 + 0x14),param_1 + 4,
                               *(undefined4 *)(param_1 + 0x34)), iVar1 == 0)) {
        *(undefined4 *)(iVar2 + iVar3) = 0;
      }
      iVar3 = iVar3 + 0x140;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


// ==== 00414bd8  FUN_00414bd8  size=34

void FUN_00414bd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    FUN_00537ac4(iVar1 + 0x68c);
    FUN_004143d0(iVar1,uVar2);
    FUN_00537aca(iVar1 + 0x68c);
  }
  return;
}


// ==== 00414c10  FUN_00414c10  size=176

void FUN_00414c10(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_2 << 2;
  iVar1 = (*DAT_006869a0)(iVar6);
  iVar2 = (*DAT_006869a0)(iVar6);
  iVar3 = (*DAT_006869a0)(iVar6);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0057a3f4(iVar1,iVar6);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar5 = 0;
    }
    else {
      uVar4 = 0;
      do {
        *(undefined4 *)(iVar1 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 4);
        if (*(int *)(*(int *)(param_1 + 8) + uVar4 * 4) != 0) {
          *(undefined4 *)(iVar2 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
          *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar4 * 4)
          ;
        }
        uVar5 = *(uint *)(param_1 + 0x2c);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    if (uVar5 < param_2) {
      FUN_0057a3f4(iVar1 + uVar5 * 4,(param_2 - uVar5) * 4);
    }
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 8));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0xc));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0x10));
  }
  *(uint *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}


// ==== 00414cc8  FUN_00414cc8  size=34

void FUN_00414cc8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    FUN_00537ac4(iVar1 + 0x68c);
    FUN_00414a30(iVar1,uVar2);
    FUN_00537aca(iVar1 + 0x68c);
  }
  return;
}


