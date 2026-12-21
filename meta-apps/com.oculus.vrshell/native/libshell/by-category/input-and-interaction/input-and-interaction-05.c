// input-and-interaction part 5 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001cd5f8  InputManager__FUN_001cd5f8  [neighbor]
//   001cd6d8  InputManager__FUN_001cd6d8  [neighbor]
//   001cd7b8  InputManager__FUN_001cd7b8  [neighbor]
//   001cd854  InputManager__FUN_001cd854  [neighbor]
//   001cd8f0  InputManager__FUN_001cd8f0  [neighbor]
//   001cd958  InputManager__FUN_001cd958  [neighbor]
//   001cd9c0  InputManager__FUN_001cd9c0  [neighbor]
//   001cdf40  InputManager__FUN_001cdf40  [neighbor]
//   001ce7a8  InputManager__FUN_001ce7a8  [neighbor]
//   001ceff0  InputManager__FUN_001ceff0  [neighbor]
//   001cf02a  InputManager__FUN_001cf02a  [neighbor]
//   001cf060  InputManager__FUN_001cf060  [neighbor]
//   001cf0a8  InputManager__FUN_001cf0a8  [neighbor]
//   001cf0ae  InputManager__FUN_001cf0ae  [neighbor]
//   001cf0b6  InputManager__FUN_001cf0b6  [neighbor]
//   001cf0be  InputManager__FUN_001cf0be  [neighbor]
//   001cf0e2  InputManager__FUN_001cf0e2  [neighbor]
//   001cf0e8  InputManager__FUN_001cf0e8  [source]
//   001d6a1c  InputOpenXr__FUN_001d6a1c  [source]
//   001d7400  InputOpenXr__FUN_001d7400  [source]
//   001d75c0  InputOpenXr__FUN_001d75c0  [neighbor]
//   001d7720  InputOpenXr__FUN_001d7720  [neighbor]
//   001d7b08  InputOpenXr__FUN_001d7b08  [neighbor]
//   001d7f1c  InputOpenXr__FUN_001d7f1c  [neighbor]
//   001d80d0  InputOpenXr__FUN_001d80d0  [neighbor]
//   001d8730  InputOpenXr__FUN_001d8730  [neighbor]
//   001d919c  InputOpenXr__FUN_001d919c  [neighbor]
//   001d91b4  InputOpenXr__FUN_001d91b4  [neighbor]
//   001d9760  InputOpenXr__FUN_001d9760  [neighbor]
//   001d976c  InputOpenXr__FUN_001d976c  [neighbor]
//   001d9770  InputOpenXr__FUN_001d9770  [source]
//   001d9f64  InputOpenXr__FUN_001d9f64  [neighbor]
//   001da048  InputOpenXr__FUN_001da048  [source]
//   001da0a4  InputOpenXr__FUN_001da0a4  [neighbor]
//   001da0b0  InputOpenXr__FUN_001da0b0  [neighbor]
//   001da0c2  InputOpenXr__FUN_001da0c2  [neighbor]
//   001da16c  InputOpenXr__FUN_001da16c  [source]
//   001dce0c  InputOpenXr__FUN_001dce0c  [neighbor]
//   001dcec0  InputOpenXr__FUN_001dcec0  [source]
//   001dd0ac  InputOpenXr__FUN_001dd0ac  [source]
//   001dd348  InputOpenXr__FUN_001dd348  [neighbor]
//   001dd3e8  InputOpenXr__FUN_001dd3e8  [neighbor]
//   001dd440  InputOpenXr__FUN_001dd440  [neighbor]
//   001dd48c  InputOpenXr__FUN_001dd48c  [neighbor]
//   001dd4dc  InputOpenXr__FUN_001dd4dc  [neighbor]
//   001dd508  InputOpenXr__FUN_001dd508  [neighbor]
//   001dd514  InputOpenXr__FUN_001dd514  [neighbor]
//   001dd600  InputOpenXr__FUN_001dd600  [neighbor]

// ==== 001cd5f8  FUN_001cd5f8  size=218

void FUN_001cd5f8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x18);
  iVar4 = FUN_00208930();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x36] = 100;
  *(undefined4 *)(iVar4 + 0xb0) = 0;
  *(undefined4 *)(iVar4 + 0xb4) = uVar1;
  *(undefined4 *)(iVar4 + 0xb8) = uVar2;
  *(undefined4 *)(iVar4 + 0xbc) = uVar3;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar3;
  param_1[0x20] = 0;
  param_1[0x21] = uVar1;
  param_1[0x22] = uVar2;
  param_1[0x23] = uVar3;
  param_1[0x24] = 0;
  param_1[0x25] = uVar1;
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar3;
  param_1[0x30] = 0;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar3;
  *param_1 = &DAT_0057efc0;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x3a] = 0;
  param_1[0x3b] = uVar1;
  param_1[0x3c] = uVar2;
  param_1[0x3d] = uVar3;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar3;
  param_1[0x47] = 0;
  param_1[0x48] = uVar1;
  param_1[0x49] = uVar2;
  param_1[0x4a] = uVar3;
  param_1[0x4c] = 0;
  param_1[0x4d] = uVar1;
  param_1[0x4e] = uVar2;
  param_1[0x4f] = uVar3;
  param_1[0x50] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  param_1[0x38] = 0;
  *(undefined1 *)((int)param_1 + 0xde) = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = uVar1;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar3;
  param_1[0x46] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  if ((iVar5 != 0) && (iVar4 = FUN_001e8f20(iVar5), iVar4 == 0)) {
    FUN_00203860(iVar5,param_1,1,0);
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 0x10) = 3;
  return;
}


// ==== 001cd6d8  FUN_001cd6d8  size=218

void FUN_001cd6d8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x20);
  iVar4 = FUN_00208930();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x36] = 100;
  *(undefined4 *)(iVar4 + 0xb0) = 0;
  *(undefined4 *)(iVar4 + 0xb4) = uVar1;
  *(undefined4 *)(iVar4 + 0xb8) = uVar2;
  *(undefined4 *)(iVar4 + 0xbc) = uVar3;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar3;
  param_1[0x20] = 0;
  param_1[0x21] = uVar1;
  param_1[0x22] = uVar2;
  param_1[0x23] = uVar3;
  param_1[0x24] = 0;
  param_1[0x25] = uVar1;
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar3;
  param_1[0x30] = 0;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar3;
  *param_1 = &DAT_0057efc0;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x3a] = 0;
  param_1[0x3b] = uVar1;
  param_1[0x3c] = uVar2;
  param_1[0x3d] = uVar3;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar3;
  param_1[0x47] = 0;
  param_1[0x48] = uVar1;
  param_1[0x49] = uVar2;
  param_1[0x4a] = uVar3;
  param_1[0x4c] = 0;
  param_1[0x4d] = uVar1;
  param_1[0x4e] = uVar2;
  param_1[0x4f] = uVar3;
  param_1[0x50] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  param_1[0x38] = 0;
  *(undefined1 *)((int)param_1 + 0xde) = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = uVar1;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar3;
  param_1[0x46] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  if ((iVar5 != 0) && (iVar4 = FUN_001e8f20(iVar5), iVar4 == 0)) {
    FUN_00203860(iVar5,param_1,1,0);
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 0x10) = 3;
  return;
}


// ==== 001cd7b8  FUN_001cd7b8  size=94

void FUN_001cd7b8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = FUN_00208930();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = *(undefined4 *)(param_2 + 0x18);
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar3;
  param_1[0x23] = 0;
  param_1[0x24] = uVar1;
  param_1[0x25] = uVar2;
  param_1[0x26] = uVar3;
  param_1[0x27] = 0;
  param_1[0x28] = uVar1;
  param_1[0x29] = uVar2;
  param_1[0x2a] = uVar3;
  *(undefined4 *)(iVar4 + 0x6c) = 0;
  *(undefined4 *)(iVar4 + 0x70) = 0x3f800000;
  uVar5 = *(undefined4 *)(param_2 + 0x3a8);
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  param_1[0x21] = 0;
  param_1[0x22] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0xbb) = 0;
  *(undefined4 *)((int)param_1 + 0xbf) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc3) = uVar2;
  *(undefined4 *)((int)param_1 + 199) = uVar3;
  *param_1 = &PTR_LAB_001a2ab0_1_0057defc;
  FUN_0020857c(uVar5,param_1,uVar6);
  return;
}


// ==== 001cd854  FUN_001cd854  size=94

void FUN_001cd854(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = FUN_00208930();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = *(undefined4 *)(param_2 + 0x20);
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar3;
  param_1[0x23] = 0;
  param_1[0x24] = uVar1;
  param_1[0x25] = uVar2;
  param_1[0x26] = uVar3;
  param_1[0x27] = 0;
  param_1[0x28] = uVar1;
  param_1[0x29] = uVar2;
  param_1[0x2a] = uVar3;
  *(undefined4 *)(iVar4 + 0x6c) = 0;
  *(undefined4 *)(iVar4 + 0x70) = 0x3f800000;
  uVar5 = *(undefined4 *)(param_2 + 0x3a8);
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  param_1[0x21] = 0;
  param_1[0x22] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0xbb) = 0;
  *(undefined4 *)((int)param_1 + 0xbf) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc3) = uVar2;
  *(undefined4 *)((int)param_1 + 199) = uVar3;
  *param_1 = &PTR_LAB_001a2ab0_1_0057defc;
  FUN_0020857c(uVar5,param_1,uVar6);
  return;
}


// ==== 001cd8f0  FUN_001cd8f0  size=104

void FUN_001cd8f0(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pfVar1 = (float *)FUN_001c3e7c(*(undefined4 *)(param_1 + 0x44));
  *param_2 = *pfVar1;
  iVar2 = FUN_001c3e7c(*(undefined4 *)(param_1 + 0x44));
  *param_3 = *(float *)(iVar2 + 4);
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    iVar2 = FUN_001e8f20(puVar3[3]);
    if ((iVar2 == 0) && (iVar2 = FUN_002088da(puVar3[3]), iVar2 == 0)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar2 = FUN_00202d12(puVar3[3]);
  if (*(float *)(iVar2 + 0x14c) != 0.0) {
    *param_2 = *(float *)(iVar2 + 0x14c);
  }
  if (*(float *)(iVar2 + 0x150) == 0.0) {
    return;
  }
  *param_3 = -*(float *)(iVar2 + 0x150);
  return;
}


// ==== 001cd958  FUN_001cd958  size=104

void FUN_001cd958(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_001c3e7c(*(undefined4 *)(param_1 + 0x44));
  *param_2 = *(float *)(iVar1 + 8);
  iVar1 = FUN_001c3e7c(*(undefined4 *)(param_1 + 0x44));
  *param_3 = *(float *)(iVar1 + 0xc);
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    iVar1 = FUN_001e8f20(puVar2[3]);
    if ((iVar1 == 0) && (iVar1 = FUN_002088da(puVar2[3]), iVar1 == 1)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  iVar1 = FUN_00202d12(puVar2[3]);
  if (*(float *)(iVar1 + 0x14c) != 0.0) {
    *param_2 = *(float *)(iVar1 + 0x14c);
  }
  if (*(float *)(iVar1 + 0x150) == 0.0) {
    return;
  }
  *param_3 = -*(float *)(iVar1 + 0x150);
  return;
}


// ==== 001cd9c0  FUN_001cd9c0  size=1316

void FUN_001cd9c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,
                 uint param_11,uint param_12)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  size_t sVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  undefined1 auStack_100 [64];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 *local_3c;
  
  puVar1 = (undefined8 *)FUN_00366c58(param_4);
  local_80 = *puVar1;
  uStack_78 = puVar1[1];
  local_50 = puVar1[6];
  uStack_48 = puVar1[7];
  local_70 = puVar1[2];
  uStack_68 = puVar1[3];
  local_60 = puVar1[4];
  uStack_58 = puVar1[5];
  local_90 = puVar1[0x1e];
  uStack_88 = puVar1[0x1f];
  local_c0 = puVar1[0x18];
  uStack_b8 = puVar1[0x19];
  local_a0 = puVar1[0x1c];
  uStack_98 = puVar1[0x1d];
  local_b0 = puVar1[0x1a];
  uStack_a8 = puVar1[0x1b];
  FUN_001a6c6c(auStack_100);
  local_104 = (int *)0x0;
  local_10c = (int *)0x0;
  local_108 = (int *)0x0;
  if ((param_7 != 0) && (*(char *)(param_1 + 0x40c) == '\0')) {
    for (piVar8 = *(int **)(param_1 + 0xc); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar13 = (**(code **)(*(int *)piVar8[3] + 8))();
      if ((iVar13 != 0) &&
         ((iVar13 = FUN_001e8f20(piVar8[3]), iVar13 == 0 ||
          (iVar13 = FUN_001e8f20(piVar8[3]), iVar13 == 1)))) {
        piVar5 = local_10c;
        iVar13 = piVar8[3];
        if (local_108 < local_104) {
          *local_108 = iVar13;
          local_108 = local_108 + 1;
        }
        else {
          sVar7 = (int)local_108 - (int)local_10c;
          uVar6 = ((int)sVar7 >> 2) + 1;
          if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar3 = (int)local_104 - (int)local_10c >> 1;
          if (uVar6 <= uVar3) {
            uVar6 = uVar3;
          }
          if (0x1ffffffe < (uint)((int)local_104 - (int)local_10c >> 2)) {
            uVar6 = 0x3fffffff;
          }
          if (uVar6 == 0) {
            piVar2 = (int *)0x0;
          }
          else {
            if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            piVar2 = (int *)__wrap__Znwj(uVar6 << 2);
          }
          piVar9 = piVar2 + ((int)sVar7 >> 2);
          *piVar9 = iVar13;
          if (0 < (int)sVar7) {
            memcpy(piVar2,piVar5,sVar7);
            piVar5 = local_10c;
          }
          local_104 = piVar2 + uVar6;
          local_10c = piVar2;
          local_108 = piVar9 + 1;
          if (piVar5 != (int *)0x0) {
            __wrap__ZdlPv(piVar5);
          }
        }
      }
    }
  }
  piVar5 = local_10c;
  for (piVar8 = *(int **)(param_1 + 0x3f8); local_10c = piVar5, piVar8 != (int *)0x0;
      piVar8 = (int *)*piVar8) {
    while (iVar13 = piVar8[3], local_108 < local_104) {
      piVar2 = local_108 + 1;
      *local_108 = iVar13;
      piVar8 = (int *)*piVar8;
      local_108 = piVar2;
      if (piVar8 == (int *)0x0) goto LAB_001cdb0e;
    }
    sVar7 = (int)local_108 - (int)piVar5;
    uVar6 = ((int)sVar7 >> 2) + 1;
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar3 = (int)local_104 - (int)piVar5 >> 1;
    if (uVar6 <= uVar3) {
      uVar6 = uVar3;
    }
    if (0x1ffffffe < (uint)((int)local_104 - (int)piVar5 >> 2)) {
      uVar6 = 0x3fffffff;
    }
    if (uVar6 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      piVar2 = (int *)__wrap__Znwj(uVar6 << 2);
    }
    piVar9 = piVar2 + ((int)sVar7 >> 2);
    *piVar9 = iVar13;
    if (0 < (int)sVar7) {
      memcpy(piVar2,piVar5,sVar7);
      piVar5 = local_10c;
    }
    local_104 = piVar2 + uVar6;
    local_10c = piVar2;
    local_108 = piVar9 + 1;
    if (piVar5 != (int *)0x0) {
      __wrap__ZdlPv(piVar5);
    }
    piVar5 = local_10c;
  }
LAB_001cdb0e:
  uStack_78._4_4_ = (undefined4)((ulonglong)uStack_78 >> 0x20);
  uStack_68._4_4_ = (undefined4)((ulonglong)uStack_68 >> 0x20);
  uStack_58._4_4_ = (undefined4)((ulonglong)uStack_58 >> 0x20);
  local_118 = uStack_78._4_4_;
  uStack_114 = uStack_68._4_4_;
  uStack_110 = uStack_58._4_4_;
  local_3c = &local_118;
  FUN_001d0054(piVar5,local_108,&local_3c);
  piVar8 = local_108;
  if (local_10c != local_108) {
    piVar5 = local_10c;
    do {
      piVar2 = (int *)*piVar5;
      DataMemoryBarrier(0x1b);
      if (((DAT_00687e10 & 1) == 0) &&
         (iVar13 = __wrap___cxa_guard_acquire(&DAT_00687e10), iVar13 != 0)) {
        DAT_00687e30 = 0;
        DAT_00687e34 = 0;
        DAT_00687e38 = 0;
        DAT_00687e20 = 0;
        DAT_00687e28 = 0x3f80000000000000;
        __wrap___cxa_guard_release();
      }
      iVar13 = FUN_001e8f18(piVar2);
      uVar6 = param_11;
      puVar1 = (undefined8 *)(param_3 + 0xbc);
      if ((iVar13 != *(int *)(param_3 + 0xa8)) &&
         (iVar13 = FUN_001e8f18(piVar2,param_11), uVar6 = param_12,
         puVar1 = (undefined8 *)(param_3 + 0x26c), iVar13 != *(int *)(param_3 + 600))) {
        iVar13 = FUN_001e8f20(piVar2,param_12);
        piVar9 = local_108;
        puVar1 = &DAT_00687e20;
        if (iVar13 == 1) {
          if (local_10c == local_108) {
            uVar6 = 1;
          }
          else {
            uVar3 = 1;
            puVar10 = puVar1;
            piVar12 = local_10c;
            do {
              piVar11 = (int *)*piVar12;
              uVar6 = uVar3;
              puVar1 = puVar10;
              if (piVar11 != piVar2) {
                iVar13 = FUN_002088da(piVar11);
                iVar4 = FUN_002088da(piVar2);
                if (((iVar13 == iVar4) &&
                    (iVar13 = FUN_001e8f18(piVar11), uVar6 = param_11,
                    puVar1 = (undefined8 *)(param_3 + 0xbc), iVar13 != *(int *)(param_3 + 0xa8))) &&
                   (iVar13 = FUN_001e8f18(piVar11), uVar6 = uVar3, puVar1 = puVar10,
                   iVar13 == *(int *)(param_3 + 600))) {
                  uVar6 = param_12;
                  puVar1 = (undefined8 *)(param_3 + 0x26c);
                }
              }
              piVar12 = piVar12 + 1;
              uVar3 = uVar6;
              puVar10 = puVar1;
            } while (piVar9 != piVar12);
          }
          uVar6 = uVar6 & 1;
        }
        else {
          uVar6 = 1;
        }
      }
      FUN_0020892c(piVar2,uVar6);
      (**(code **)(*piVar2 + 0x1c))(piVar2,auStack_100,param_4,puVar1,param_5);
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar8);
  }
  piVar8 = *(int **)(param_1 + 0x3f8);
  if (piVar8 != (int *)0x0) {
    do {
      thunk_FUN_001d2bd0(*(undefined4 *)(piVar8[3] + 4),auStack_100,param_4,param_5);
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
  piVar8 = local_108;
  if (((param_8 != 0) && (*(char *)(param_1 + 0x40c) == '\0')) && (local_10c != local_108)) {
    if (param_9 == 0) {
      piVar5 = local_10c;
      do {
        piVar2 = (int *)*piVar5;
        iVar13 = (**(code **)(*piVar2 + 0xc))(piVar2);
        if ((iVar13 != 0) &&
           ((iVar13 = FUN_001e8f20(piVar2), iVar13 == 0 ||
            (iVar13 = FUN_001e8f20(piVar2), iVar13 == 1)))) {
          iVar13 = FUN_001e8f18(piVar2);
          if (iVar13 == *(int *)(param_3 + 0xa8)) {
            FUN_001d2790(piVar2[1],auStack_100,param_3 + 0x30,param_3 + 0x80,param_3 + 0xbc,param_7,
                         param_6,*(undefined4 *)(param_3 + 0x6c),*(undefined4 *)(param_3 + 0x70),
                         param_4,param_5);
          }
          else {
            FUN_001e8f18(piVar2);
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar8 != piVar5);
    }
    else {
      piVar5 = local_10c;
      do {
        piVar2 = (int *)*piVar5;
        iVar13 = (**(code **)(*piVar2 + 0xc))(piVar2);
        if (((iVar13 != 0) &&
            ((iVar13 = FUN_001e8f20(piVar2), iVar13 == 0 ||
             (iVar13 = FUN_001e8f20(piVar2), iVar13 == 1)))) &&
           ((iVar4 = FUN_001e8f18(piVar2), iVar13 = param_3, iVar4 == *(int *)(param_3 + 0xa8) ||
            (iVar4 = FUN_001e8f18(piVar2), iVar13 = param_3 + 0x1b0,
            iVar4 == *(int *)(param_3 + 600))))) {
          FUN_001d2790(piVar2[1],auStack_100,iVar13 + 0x30,iVar13 + 0x80,iVar13 + 0xbc,param_7,
                       param_6,*(undefined4 *)(iVar13 + 0x6c),*(undefined4 *)(iVar13 + 0x70),param_4
                       ,param_5);
        }
        piVar5 = piVar5 + 1;
      } while (piVar8 != piVar5);
    }
  }
  if ((*(char *)(param_1 + 0x3d8) != '\0') && (*(char *)(param_1 + 0x40c) == '\0')) {
    FUN_00209c04(*(undefined4 *)(param_1 + 0x3ac),auStack_100,param_4,param_5);
  }
  if (*(char *)(param_1 + 0x40c) == '\0') {
    FUN_001cdf40(param_1,param_2,param_10);
  }
  if (*(char *)(param_1 + 0x40d) == '\0') {
    if (*(int *)(param_1 + 0x408) != 0) {
      FUN_001edb64();
    }
  }
  else {
    FUN_00200c72(*(undefined4 *)(param_1 + 0x404),param_2,param_4);
  }
  if (local_10c != (int *)0x0) {
    local_108 = local_10c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001cdf40  FUN_001cdf40  size=1906

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cdf40(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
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
  float fVar32;
  undefined8 unaff_d8;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  undefined8 unaff_d10;
  undefined8 uVar36;
  undefined8 unaff_d11;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  float local_384;
  undefined4 local_380;
  float local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined8 local_36c;
  undefined8 uStack_364;
  undefined4 local_35c;
  float local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 local_324;
  undefined4 local_320;
  float fStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 local_310;
  float local_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  float local_2e0;
  undefined4 local_2dc;
  undefined4 uStack_2d8;
  float local_2d4;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined8 local_2ac;
  undefined8 uStack_2a4;
  undefined4 local_29c;
  float local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  uint local_278;
  uint local_274;
  undefined4 local_270;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined4 uStack_1f0;
  float local_1ec;
  undefined8 local_1e8;
  undefined4 uStack_1e0;
  float local_1dc;
  undefined8 local_1d8;
  undefined4 uStack_1d0;
  float local_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  uint local_138;
  uint local_134;
  undefined4 local_130;
  undefined *local_128;
  int local_124 [2];
  code *local_11c [8];
  byte local_fc;
  undefined4 local_f4;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_e8 [80];
  byte local_98;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  fVar20 = (float)FUN_003efd30(&local_8c);
  puVar19 = (undefined4 *)*param_3;
  puVar4 = (undefined4 *)param_3[1];
  if (puVar19 != puVar4) {
    sincosf(fVar20,(float *)0x40490fda,&local_37c);
    uVar3 = _memchr;
    iVar5 = std::__ndk1::
            basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT;
    uVar38 = 0;
    uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar41 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar37 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x39d1b717);
    uVar33 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),local_37c);
    uVar36 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),local_380);
    fVar20 = 1.0;
    do {
      piVar17 = (int *)*puVar19;
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar6 = 3;
      }
      else {
        iVar6 = FUN_002088da();
      }
      pbVar7 = (byte *)(**(code **)(*piVar17 + 0x14))(piVar17);
      pbVar13 = *(byte **)(pbVar7 + 8);
      if ((*pbVar7 & 1) == 0) {
        pbVar13 = pbVar7 + 1;
      }
      uVar8 = FUN_004c4f4c(&local_128,pbVar13);
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      iVar9 = FUN_004c53fc(uVar8,&local_138,"hand");
      bVar2 = iVar6 == 1;
      if (iVar9 != 0) {
        uVar14 = local_134;
        if ((local_138 & 1) == 0) {
          uVar14 = (uint)((byte)local_138 >> 1);
        }
        if (uVar14 == 4) {
          iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_138,0,(char *)0xffffffff,0x85f00);
          if (iVar6 == 0) {
            bVar2 = false;
            goto LAB_001ce172;
          }
        }
        uVar14 = (uint)((byte)local_138 >> 1);
        uVar15 = local_134;
        if (((byte)local_138 & 1) == 0) {
          uVar15 = uVar14;
        }
        bVar1 = (byte)local_138;
        if (uVar15 == 5) {
          iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_138,0,(char *)0xffffffff,0x85d99);
          if (iVar6 == 0) {
            bVar2 = true;
            goto LAB_001ce172;
          }
          uVar14 = (uint)((byte)local_138 >> 1);
          bVar1 = (byte)local_138;
        }
        if ((bVar1 & 1) != 0) {
          uVar14 = local_134;
        }
        if (uVar14 == 9) {
          iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_138,0,(char *)0xffffffff,0x83189);
          bVar2 = bVar2 != (iVar6 == 0);
        }
      }
LAB_001ce172:
      piVar18 = *(int **)(param_1 + 0xc);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_170._0_4_ = uVar39;
      local_160._0_4_ = uVar38;
                    /* WARNING: Ignoring partial resolution of indirect */
      local_158._0_4_ = uVar40;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_148._0_4_ = uVar39;
      local_150 = CONCAT44(local_150._4_4_,0x3f800000);
      uStack_140 = CONCAT44(0x3f800000,uVar41);
      local_168 = CONCAT44(0x3f800000,uVar41);
      local_178 = CONCAT44(local_178._4_4_,0x3f800000);
      if (piVar18 != (int *)0x0) {
        bVar16 = false;
        if (bVar2) {
          do {
            iVar6 = FUN_001e8f20(piVar18[3]);
            fVar12 = extraout_s0_02;
            if (iVar6 == 0) {
              iVar9 = piVar18[3];
              iVar6 = FUN_002041ac(iVar9);
              fVar12 = extraout_s0_03;
              if ((iVar6 != 0) && (iVar6 = FUN_002088da(iVar9), fVar12 = extraout_s0_04, iVar6 == 1)
                 ) {
                puVar10 = (undefined8 *)FUN_00202d0c(iVar9);
                local_178 = *puVar10;
                uStack_170 = puVar10[1];
                uStack_148 = puVar10[6];
                uStack_140 = puVar10[7];
                local_168 = puVar10[2];
                local_160 = puVar10[3];
                local_158 = puVar10[4];
                local_150 = puVar10[5];
                fVar11 = (float)FUN_0020416e(iVar9);
                fVar12 = (float)FUN_00204176(iVar9);
                uVar8 = FUN_00204180(iVar9);
                uVar36 = CONCAT44(uVar8,(int)uVar36);
                fVar23 = (float)uVar37;
                uVar37 = CONCAT44(fVar11 * fVar23,fVar23);
                bVar16 = true;
                uVar33 = CONCAT44(fVar12 * fVar23,(int)uVar33);
              }
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            iVar6 = FUN_001e8f20(piVar18[3]);
            fVar12 = extraout_s0;
            if (iVar6 == 0) {
              iVar9 = piVar18[3];
              iVar6 = FUN_002041ac(iVar9);
              fVar12 = extraout_s0_00;
              if ((iVar6 != 0) && (iVar6 = FUN_002088da(iVar9), fVar12 = extraout_s0_01, iVar6 == 0)
                 ) {
                puVar10 = (undefined8 *)FUN_00202d0c(iVar9);
                local_178 = *puVar10;
                uStack_170 = puVar10[1];
                uStack_148 = puVar10[6];
                uStack_140 = puVar10[7];
                local_168 = puVar10[2];
                local_160 = puVar10[3];
                local_158 = puVar10[4];
                local_150 = puVar10[5];
                fVar11 = (float)FUN_0020416e(iVar9);
                fVar12 = (float)FUN_00204176(iVar9);
                uVar8 = FUN_00204180(iVar9);
                uVar36 = CONCAT44(uVar8,(int)uVar36);
                fVar23 = (float)uVar37;
                uVar37 = CONCAT44(fVar11 * fVar23,fVar23);
                bVar16 = true;
                uVar33 = CONCAT44(fVar12 * fVar23,(int)uVar33);
              }
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        if (bVar16) {
          local_2ac = 0;
          uStack_2a4 = 0x3f800000;
          local_2b4 = 0;
          uVar8 = (undefined4)uVar36;
          local_294 = 0;
          local_29c = 0;
          local_27c = 0x3f800000;
          local_2b8 = uVar8;
          local_2b0 = (int)uVar33;
          local_298 = -local_37c;
          local_290 = uVar8;
          local_28c = uVar38;
          uStack_288 = uVar39;
          uStack_284 = uVar40;
          uStack_280 = uVar41;
          sincosf(fVar12,(float *)((ulonglong)uVar36 >> 0x20),&local_384);
          local_2e0 = -local_384;
          local_2f8 = 0x3f800000;
          local_2dc = 0;
          uStack_2d8 = 0;
          local_2bc = 0x3f800000;
          local_2d4 = local_384;
          local_2f4 = uVar38;
          uStack_2f0 = uVar39;
          uStack_2ec = uVar40;
          uStack_2e8 = uVar41;
          local_2cc = uVar38;
          uStack_2c8 = uVar39;
          uStack_2c4 = uVar40;
          uStack_2c0 = uVar41;
          FUN_001a6c6c(&local_278,&local_2b8,&local_2f8);
          local_30c = -(float)((ulonglong)uVar37 >> 0x20);
          fStack_31c = -(float)((ulonglong)uVar33 >> 0x20);
          local_310 = 0x3f800000;
          local_2fc = 0x3f800000;
          local_324 = 0x3f800000;
          local_338 = 0x3f800000;
          local_308 = 0;
          uStack_304 = 0;
          local_300 = 0;
          local_334 = uVar38;
          uStack_330 = uVar39;
          uStack_32c = uVar40;
          uStack_328 = uVar41;
          local_320 = uVar38;
          uStack_318 = uVar40;
          uStack_314 = uVar41;
          FUN_001a6c6c(&local_238,&local_278,&local_338);
          local_33c = 0x3f800000;
          local_36c = 0;
          uStack_364 = 0x3f800000;
          local_374 = 0;
          local_354 = 0;
          local_35c = 0;
          local_378 = uVar8;
          local_370 = (int)uVar33;
          local_358 = -local_37c;
          local_350 = uVar8;
          local_34c = uVar38;
          uStack_348 = uVar39;
          uStack_344 = uVar40;
          uStack_340 = uVar41;
          FUN_001a6c6c(&local_1f8,&local_238,&local_378);
          FUN_001a6c6c(&local_1b8,&local_178,&local_1f8);
          local_278 = 0;
          local_274 = 0;
          local_270 = 0;
          iVar6 = FUN_004c53fc(&local_128,&local_278,"orientation");
          if (iVar6 != 0) {
            uVar14 = local_274;
            if ((local_278 & 1) == 0) {
              uVar14 = local_278 >> 1 & 0x7f;
            }
            if ((uVar14 == 6) &&
               (iVar6 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)&local_278,0,(char *)0xffffffff,0x9943a), iVar6 == 0)) {
              fVar25 = local_8c - uStack_170._4_4_;
              fVar23 = local_88 - local_160._4_4_;
              fVar26 = local_84 - local_150._4_4_;
              fVar11 = 0.0;
              fVar12 = SQRT(fVar25 * fVar25 + fVar23 * fVar23 + fVar26 * fVar26);
              if (fVar12 != 0.0) {
                fVar12 = 1.0 / fVar12;
              }
              fVar31 = fVar25 * fVar12;
              fVar22 = fVar26 * fVar12;
              fVar12 = fVar23 * fVar12;
              fVar34 = fVar22 * 0.0 + fVar12 + fVar31 * 0.0;
              fVar28 = fVar11;
              fVar24 = fVar20;
              fVar21 = fVar11;
              fVar27 = fVar11;
              fVar29 = fVar20;
              fVar30 = fVar11;
              fVar32 = fVar11;
              fVar35 = fVar20;
              if (-1 < (int)((uint)(fVar34 < -0.9999) << 0x1f)) {
                fVar35 = 1.0;
                fVar24 = 1.0;
                fVar29 = 1.0;
                if (fVar34 <= 0.9999) {
                  fVar11 = fVar31 * 0.0 - fVar22 * 0.0;
                  fVar24 = fVar22 - fVar12 * 0.0;
                  fVar28 = fVar12 * 0.0 - fVar31;
                  fVar21 = SQRT(fVar28 * fVar28 + fVar24 * fVar24 + fVar11 * fVar11);
                  if (fVar21 != 0.0) {
                    fVar21 = 1.0 / fVar21;
                  }
                  fVar24 = fVar24 * fVar21;
                  fVar11 = fVar11 * fVar21;
                  fVar28 = fVar28 * fVar21;
                  fVar21 = fVar31 * fVar11 - fVar12 * fVar24;
                  fVar35 = fVar22 * fVar24 - fVar31 * fVar28;
                  fVar27 = fVar12 * fVar28 - fVar22 * fVar11;
                  fVar29 = fVar22;
                  fVar30 = fVar12;
                  fVar32 = fVar31;
                }
              }
                    /* WARNING: Ignoring partial resolution of indirect */
              uStack_188._0_4_ = uVar39;
              local_190 = CONCAT44(local_190._4_4_,fVar29);
              local_1f8 = DAT_00687148;
              local_1c8 = DAT_00687178;
              uStack_1c0 = DAT_00687180;
              local_1e8 = DAT_00687158;
              local_1d8 = DAT_00687168;
              uStack_180 = CONCAT44(0x3f800000,uVar41);
              _uStack_1d0 = CONCAT44(local_150._4_4_ + fVar26 * 0.48 + 0.0,(int)DAT_00687170);
              local_198 = CONCAT44(fVar21,fVar28);
              local_1a0 = (ulonglong)(uint)fVar30;
              local_1a8 = CONCAT44(fVar35,fVar11);
              local_1b0 = (ulonglong)(uint)fVar32;
              local_1b8 = CONCAT44(fVar27,fVar24);
              _uStack_1e0 = CONCAT44(local_160._4_4_ + fVar23 * 0.48 + 0.048,(int)DAT_00687160);
              _uStack_1f0 = CONCAT44(uStack_170._4_4_ + fVar25 * 0.48 + 0.0,(int)DAT_00687150);
              FUN_001a6c6c(&local_238,&local_1f8,&local_1b8);
              local_1a8 = local_228;
              local_1a0 = uStack_220;
              local_1b8 = local_238;
              local_1b0 = uStack_230;
              local_198 = local_218;
              local_190 = uStack_210;
              uStack_188 = local_208;
              uStack_180 = uStack_200;
            }
          }
          iVar6 = param_1 + 0x288;
          if (bVar2) {
            iVar6 = param_1 + 0x170;
          }
          FUN_003ccb98(iVar6,&local_1b8);
          uVar8 = (**(code **)*piVar17)(piVar17);
          FUN_003cc766(uVar8,iVar6);
          if ((local_278 & 1) != 0) {
            __wrap__ZdlPv(local_270);
          }
        }
      }
      if ((local_138 & 1) != 0) {
        __wrap__ZdlPv(local_130);
      }
      local_128 = &DAT_0058f704;
      if ((local_98 & 1) != 0) {
        __wrap__ZdlPv(local_90);
      }
      *(undefined4 *)
       ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_124 + *(int *)(iVar5 + -0xc)) =
           uVar3;
      local_11c[0] = abort;
      local_124[0] = iVar5;
      if ((local_fc & 1) != 0) {
        __wrap__ZdlPv(local_f4);
      }
      std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_11c);
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_124);
      std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_e8);
      puVar19 = puVar19 + 1;
    } while (puVar19 != puVar4);
  }
  if ((int)__stack_chk_guard == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001ce7a8  FUN_001ce7a8  size=2100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ce7a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,int param_18,int param_19,undefined4 param_20,int param_21,
                 undefined4 param_22)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char *__s1;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined *__s2;
  char *pcVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  size_t __n;
  uint uVar16;
  size_t sVar17;
  size_t __n_00;
  char *pcVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  int local_8c;
  int local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38 [2];
  
  local_48 = param_16;
  local_44 = param_17;
  local_68 = param_8;
  local_64 = param_9;
  local_5c = param_11;
  local_58 = param_12;
  local_4c = param_15;
  local_50 = param_14;
  local_54 = param_13;
  local_60 = param_10;
  local_74 = param_5;
  local_70 = param_6;
  local_6c = param_7;
  local_80 = param_2;
  local_7c = param_3;
  local_78 = param_4;
  if (param_21 == 0) {
    iVar6 = param_1 + 0x3dc;
    iVar12 = param_18 + 0x74;
    iVar4 = FUN_001b2770(iVar6,iVar12);
    if (iVar4 == 0) {
      local_88 = 0;
    }
    else {
      local_3c = iVar12;
      FUN_001d14ba(local_38,iVar6,iVar12,&DAT_000d3897,&local_3c,auStack_40);
      local_88 = FUN_003683ae(*(undefined4 *)(local_38[0] + 0x14));
    }
    iVar12 = param_18 + 0x224;
    iVar4 = FUN_001b2770(iVar6,iVar12);
    if (iVar4 == 0) {
      local_8c = 0;
    }
    else {
      local_3c = iVar12;
      FUN_001d14ba(local_38,iVar6,iVar12,&DAT_000d3897,&local_3c,auStack_40);
      local_8c = FUN_003683ae(*(undefined4 *)(local_38[0] + 0x14));
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_00687e14 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_00687e14), iVar4 != 0)
       ) {
      DAT_00687e3c = 0xe;
      _DAT_00687e3d = 0x61666564;
      DAT_00687e40._1_3_ = 0x746c75;
      _DAT_00687e55 = 0x61656269;
      DAT_00687e54 = 10;
      DAT_00687e60 = 10;
      DAT_00687e58._1_2_ = 0x6d;
      DAT_00687e4c._1_1_ = 0;
      DAT_00687e44._0_1_ = 0;
      _DAT_00687e49 = 0x646e6168;
      DAT_00687e64._1_2_ = 0x65;
      DAT_00687e48 = 8;
      _DAT_00687e61 = 0x73756f6d;
      __cxa_atexit(0x1ceff1,&DAT_00687e3c,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_00687e14);
    }
    bVar1 = *(byte *)(param_18 + 0x224);
    pcVar9 = (char *)(param_18 + 0x225);
    __n = *(size_t *)(param_18 + 0x228);
    pcVar18 = (char *)(param_18 + 0x75);
    __s1 = *(char **)(param_18 + 0x22c);
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
      __s1 = pcVar9;
    }
    bVar2 = *(byte *)(param_18 + 0x74);
    bVar19 = (bVar2 & 1) == 0;
    pcVar8 = *(char **)(param_18 + 0x7c);
    if (bVar19) {
      pcVar8 = pcVar18;
    }
    __n_00 = *(size_t *)(param_18 + 0x78);
    if (bVar19) {
      __n_00 = (size_t)(bVar2 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar16 = 0;
      local_88 = 0;
      local_8c = 0;
      do {
        iVar4 = uVar16 * 0xc;
        bVar3 = (&DAT_00687e3c)[iVar4];
        uVar10 = (&DAT_00687e40)[uVar16 * 3];
        if ((bVar3 & 1) == 0) {
          uVar10 = (uint)(bVar3 >> 1);
        }
        if (__n_00 == uVar10) {
          if (__n_00 != 0) {
            pcVar14 = (char *)(&DAT_00687e44)[uVar16 * 3];
            pcVar8 = pcVar18;
            uVar13 = (uint)(bVar2 >> 1);
            if ((bVar3 & 1) == 0) {
              pcVar14 = &DAT_00687e3d + iVar4;
            }
            do {
              if (*pcVar8 != *pcVar14) goto joined_r0x001ce8cc;
              pcVar14 = pcVar14 + 1;
              uVar13 = uVar13 - 1;
              pcVar8 = pcVar8 + 1;
            } while (uVar13 != 0);
          }
          local_88 = uVar16 + 1;
        }
joined_r0x001ce8cc:
        iVar6 = local_8c;
        if (__n == uVar10) {
          iVar12 = uVar16 + 1;
          pcVar8 = (char *)(&DAT_00687e44)[uVar16 * 3];
          if ((bVar3 & 1) == 0) {
            pcVar8 = &DAT_00687e3d + iVar4;
          }
          pcVar14 = pcVar9;
          uVar10 = (uint)(bVar1 >> 1);
          uVar13 = __n;
          if ((bVar1 & 1) == 0) {
            for (; (iVar6 = iVar12, uVar13 != 0 && (iVar6 = local_8c, *pcVar14 == *pcVar8));
                pcVar14 = pcVar14 + 1) {
              pcVar8 = pcVar8 + 1;
              uVar10 = uVar10 - 1;
              uVar13 = uVar10;
            }
          }
          else {
            iVar6 = iVar12;
            if ((__n != 0) && (iVar4 = memcmp(__s1,pcVar8,__n), iVar6 = local_8c, iVar4 == 0)) {
              iVar6 = iVar12;
            }
          }
        }
        local_8c = iVar6;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 4);
    }
    else {
      uVar16 = 0;
      local_88 = 0;
      local_8c = 0;
      do {
        iVar4 = uVar16 * 0xc;
        bVar2 = (&DAT_00687e3c)[iVar4];
        sVar17 = (&DAT_00687e40)[uVar16 * 3];
        if ((bVar2 & 1) == 0) {
          sVar17 = (size_t)(bVar2 >> 1);
        }
        if (__n_00 == sVar17) {
          if (__n_00 == 0) {
            local_88 = uVar16 + 1;
          }
          else {
            __s2 = (undefined *)(&DAT_00687e44)[uVar16 * 3];
            if ((bVar2 & 1) == 0) {
              __s2 = &DAT_00687e3d + iVar4;
            }
            iVar6 = memcmp(pcVar8,__s2,__n_00);
            if (iVar6 == 0) {
              local_88 = uVar16 + 1;
            }
          }
        }
        iVar6 = local_8c;
        if (__n == sVar17) {
          iVar12 = uVar16 + 1;
          pcVar18 = (char *)(&DAT_00687e44)[uVar16 * 3];
          if ((bVar2 & 1) == 0) {
            pcVar18 = &DAT_00687e3d + iVar4;
          }
          pcVar14 = pcVar9;
          uVar10 = (uint)(bVar1 >> 1);
          uVar13 = __n;
          if ((bVar1 & 1) == 0) {
            for (; (iVar6 = iVar12, uVar13 != 0 && (iVar6 = local_8c, *pcVar14 == *pcVar18));
                pcVar14 = pcVar14 + 1) {
              pcVar18 = pcVar18 + 1;
              uVar10 = uVar10 - 1;
              uVar13 = uVar10;
            }
          }
          else {
            iVar6 = iVar12;
            if ((__n != 0) && (iVar4 = memcmp(__s1,pcVar18,__n), iVar6 = local_8c, iVar4 == 0)) {
              iVar6 = iVar12;
            }
          }
        }
        local_8c = iVar6;
        uVar16 = uVar16 + 1;
      } while (uVar16 < 4);
    }
  }
  if (*(int *)(param_18 + 0xd8) == 3) {
    fVar20 = *(float *)(param_18 + 0x5c);
    uVar16 = in_fpscr & 0xfffffff | (uint)(fVar20 == 0.0) << 0x1e;
    if ((byte)(uVar16 >> 0x1e) == 0) {
      uVar5 = FUN_00381b86(*(undefined4 *)(param_1 + 0x418));
      fVar21 = (float)VectorSignedToFloat(uVar5,(byte)(uVar16 >> 0x16) & 3);
      fVar20 = (fVar20 / 10.0) * fVar21 + 0.5;
    }
    FUN_0020a914(*(undefined4 *)(param_1 + 0x3c0),param_20,param_21,&local_80,fVar20,param_18 + 0x30
                 ,param_18 + 0x48,local_88,param_18 + 0x80,*(undefined4 *)(param_18 + 0x60),
                 *(undefined4 *)(param_18 + 100),*(undefined4 *)(param_18 + 0x68),param_22,
                 0x40000000);
    return;
  }
  if (*(int *)(param_18 + 0xd8) == 0) {
    FUN_002040a2(*(undefined4 *)(param_1 + 0x4c),param_20,param_21,local_80,local_7c,local_78,
                 local_74,local_70,local_6c,local_68,local_64,local_60,local_5c,local_58,local_54,
                 local_50,local_4c,local_48,local_44,*(undefined4 *)(param_18 + 0x5c),
                 *(undefined4 *)(param_18 + 0x30),*(undefined4 *)(param_18 + 0x34),
                 *(undefined4 *)(param_18 + 0x38),*(undefined4 *)(param_18 + 0x48),
                 *(undefined4 *)(param_18 + 0x4c),*(undefined4 *)(param_18 + 0x50),local_88,
                 *(undefined4 *)(param_18 + 0x80),*(undefined4 *)(param_18 + 0x84),
                 *(undefined4 *)(param_18 + 0x88),*(undefined4 *)(param_18 + 0x8c),
                 *(undefined4 *)(param_18 + 0x60),*(undefined4 *)(param_18 + 100),
                 *(undefined4 *)(param_18 + 0x68),param_22,0x40000000);
  }
  else {
    piVar11 = *(int **)(param_1 + 0x18);
    piVar15 = *(int **)(param_1 + 0x20);
    iVar4 = param_18;
    if (param_19 == 0) {
      if ((piVar11 != (int *)0x0) && (iVar6 = (**(code **)(*piVar11 + 0xc))(piVar11), iVar6 != 0)) {
        iVar6 = FUN_001e8f18(piVar11);
        if (iVar6 == *(int *)(param_18 + 0xa8)) {
          (**(code **)(*piVar11 + 0x2c))
                    (piVar11,param_20,param_21,local_80,local_7c,local_78,local_74,local_70,local_6c
                     ,local_68,local_64,local_60,local_5c,local_58,local_54,local_50,local_4c,
                     local_48,local_44,*(undefined4 *)(param_18 + 0x5c),
                     *(undefined4 *)(param_18 + 0x30),*(undefined4 *)(param_18 + 0x34),
                     *(undefined4 *)(param_18 + 0x38),*(undefined4 *)(param_18 + 0x48),
                     *(undefined4 *)(param_18 + 0x4c),*(undefined4 *)(param_18 + 0x50),local_88,
                     *(undefined4 *)(param_18 + 0x80),*(undefined4 *)(param_18 + 0x84),
                     *(undefined4 *)(param_18 + 0x88),*(undefined4 *)(param_18 + 0x8c),
                     *(undefined4 *)(param_18 + 0x60),*(undefined4 *)(param_18 + 100),
                     *(undefined4 *)(param_18 + 0x68),param_22,0x40000000);
        }
        else {
          FUN_001e8f18(piVar11);
        }
      }
      if ((piVar15 != (int *)0x0) && (iVar6 = (**(code **)(*piVar15 + 0xc))(piVar15), iVar6 != 0)) {
        iVar6 = FUN_001e8f18(piVar15);
        if (iVar6 != *(int *)(param_18 + 0xa8)) {
          FUN_001e8f18(piVar15);
          return;
        }
        goto LAB_001cee54;
      }
    }
    else {
      if (((piVar11 != (int *)0x0) && (iVar6 = (**(code **)(*piVar11 + 0xc))(piVar11), iVar6 != 0))
         && ((iVar7 = FUN_001e8f18(piVar11), iVar6 = local_88, iVar12 = param_18,
             iVar7 == *(int *)(param_18 + 0xa8) ||
             (iVar7 = FUN_001e8f18(piVar11), iVar6 = local_8c, iVar12 = param_18 + 0x1b0,
             iVar7 == *(int *)(param_18 + 600))))) {
        (**(code **)(*piVar11 + 0x2c))
                  (piVar11,param_20,param_21,local_80,local_7c,local_78,local_74,local_70,local_6c,
                   local_68,local_64,local_60,local_5c,local_58,local_54,local_50,local_4c,local_48,
                   local_44,*(undefined4 *)(iVar12 + 0x5c),*(undefined4 *)(iVar12 + 0x30),
                   *(undefined4 *)(iVar12 + 0x34),*(undefined4 *)(iVar12 + 0x38),
                   *(undefined4 *)(iVar12 + 0x48),*(undefined4 *)(iVar12 + 0x4c),
                   *(undefined4 *)(iVar12 + 0x50),iVar6,*(undefined4 *)(iVar12 + 0x80),
                   *(undefined4 *)(iVar12 + 0x84),*(undefined4 *)(iVar12 + 0x88),
                   *(undefined4 *)(iVar12 + 0x8c),*(undefined4 *)(iVar12 + 0x60),
                   *(undefined4 *)(iVar12 + 100),*(undefined4 *)(iVar12 + 0x68),param_22,0x40000000)
        ;
      }
      if ((piVar15 != (int *)0x0) && (iVar6 = (**(code **)(*piVar15 + 0xc))(piVar15), iVar6 != 0)) {
        iVar6 = FUN_001e8f18(piVar15);
        if (iVar6 != *(int *)(param_18 + 0xa8)) {
          iVar6 = FUN_001e8f18(piVar15);
          local_88 = local_8c;
          iVar4 = param_18 + 0x1b0;
          if (iVar6 != *(int *)(param_18 + 600)) {
            return;
          }
        }
LAB_001cee54:
        (**(code **)(*piVar15 + 0x2c))
                  (piVar15,param_20,param_21,local_80,local_7c,local_78,local_74,local_70,local_6c,
                   local_68,local_64,local_60,local_5c,local_58,local_54,local_50,local_4c,local_48,
                   local_44,*(undefined4 *)(iVar4 + 0x5c),*(undefined4 *)(iVar4 + 0x30),
                   *(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x38),
                   *(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                   *(undefined4 *)(iVar4 + 0x50),local_88,*(undefined4 *)(iVar4 + 0x80),
                   *(undefined4 *)(iVar4 + 0x84),*(undefined4 *)(iVar4 + 0x88),
                   *(undefined4 *)(iVar4 + 0x8c),*(undefined4 *)(iVar4 + 0x60),
                   *(undefined4 *)(iVar4 + 100),*(undefined4 *)(iVar4 + 0x68),param_22,0x40000000);
        return;
      }
    }
  }
  return;
}


// ==== 001ceff0  FUN_001ceff0  size=58

byte * FUN_001ceff0(byte *param_1)

{
  if ((param_1[0x24] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x2c));
  }
  if ((param_1[0x18] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x20));
  }
  if ((param_1[0xc] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14));
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 001cf02a  FUN_001cf02a  size=54

void FUN_001cf02a(int param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 in_stack_00000160;
  undefined8 local_170 [44];
  undefined8 local_10;
  
  puVar4 = (undefined8 *)&stack0xfffffff8;
  puVar2 = local_170;
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x3ac);
    iVar3 = 0x160;
    local_10 = in_stack_00000160;
    do {
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -8;
      *puVar2 = *puVar4;
      puVar2 = puVar2 + 1;
    } while (iVar3 != 0);
    FUN_00209c28(uVar1);
  }
  return;
}


// ==== 001cf060  FUN_001cf060  size=72

void FUN_001cf060(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_001c3d2c(*(undefined4 *)(param_1 + 0x44),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    FUN_0020a1fa(*(undefined4 *)(param_1 + 0x3ac),param_2,param_3,param_4,param_5,param_7,param_8);
  }
  return;
}


// ==== 001cf0a8  FUN_001cf0a8  size=6

void FUN_001cf0a8(int param_1)

{
  FUN_001da0b0(*(undefined4 *)(param_1 + 0x2c));
  return;
}


// ==== 001cf0ae  FUN_001cf0ae  size=18

bool FUN_001cf0ae(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x3ac) + 0x34) != 0;
}


// ==== 001cf0b6  FUN_001cf0b6  size=40

undefined4 FUN_001cf0b6(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x3ac) + 0x30);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if ((puVar2[4] != 0) && (iVar1 = FUN_0020944a(), iVar1 != 0)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return 1;
}


// ==== 001cf0be  FUN_001cf0be  size=36

undefined4 FUN_001cf0be(int param_1)

{
  int iVar1;
  
  if (((*(int **)(param_1 + 0x18) == (int *)0x0) ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(), iVar1 == 0)) &&
     ((*(int **)(param_1 + 0x20) == (int *)0x0 ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x30))(), iVar1 == 0)))) {
    return 0;
  }
  return 1;
}


// ==== 001cf0e2  FUN_001cf0e2  size=6

void FUN_001cf0e2(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40c) = param_2;
  return;
}


// ==== 001cf0e8  FUN_001cf0e8  size=38

void FUN_001cf0e8(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = "yes";
  if (param_2 == 0) {
    pcVar1 = "no";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
               "Should render Hands system gestures icons: %s",pcVar1);
  *(char *)(param_1 + 0x40d) = (char)param_2;
  return;
}


// ==== 001d6a1c  FUN_001d6a1c  size=2254

void FUN_001d6a1c(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *extraout_r1;
  int *extraout_r1_00;
  int extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  int *piVar16;
  undefined8 *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined4 local_1a0;
  int *local_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined8 *local_13c;
  undefined8 *local_138;
  undefined8 *local_134;
  undefined1 auStack_130 [8];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined1 auStack_10c [4];
  undefined7 local_108;
  undefined4 uStack_101;
  undefined7 local_c8;
  undefined4 uStack_c1;
  undefined4 local_48;
  undefined **local_40;
  int local_3c;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_1 + 0x10) != '\0') goto LAB_001d724c;
  *(undefined1 *)(param_1 + 0x10) = 1;
  local_40 = &PTR_FUN_0019220e_1_0057f340;
  local_3c = param_1;
  local_30 = &local_40;
  FUN_002784f4(*(undefined4 *)(param_1 + 4),&local_40);
  if (&local_40 == local_30) {
    pcVar7 = (code *)(*local_30)[4];
LAB_001d6a70:
    (*pcVar7)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_30)[5];
    goto LAB_001d6a70;
  }
  local_118 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  if (local_118 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Platform instance handle is XR_NULL_HANDLE.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x9b,
                 "instance != XR_NULL_HANDLE");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar22 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar1 = local_118._4_4_;
  uVar4 = (undefined4)local_118;
  uVar8 = (undefined4)((ulonglong)lVar22 >> 0x20);
  uVar2 = (undefined4)lVar22;
  if (lVar22 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Platform session handle is XR_NULL_HANDLE.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x9d,
                 "session != XR_NULL_HANDLE");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = xrGetInstanceProcAddr((undefined4)local_118,local_118._4_4_,"xrGetSystem",param_1 + 0x57c)
  ;
  FUN_0026d4d0(uVar4,uVar1,uVar3,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xa1,1);
  uVar1 = local_118._4_4_;
  uVar4 = (undefined4)local_118;
  uVar3 = xrGetInstanceProcAddr
                    ((undefined4)local_118,local_118._4_4_,"xrGetSystemProperties",param_1 + 0x580);
  FUN_0026d4d0(uVar4,uVar1,uVar3,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xa6,1);
  local_128 = 4;
  uStack_124 = 0;
  uStack_120 = 1;
  uVar4 = (**(code **)(param_1 + 0x57c))
                    ((undefined4)local_118,local_118._4_4_,&local_128,auStack_130);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xae,1);
  FUN_001d7400(param_1);
  FUN_0057a3f4(auStack_10c,0xc4);
  iVar19 = param_1 + 0x118;
  local_110 = 0x1c;
  local_48 = 0;
  local_108 = 0x6c6f72746e6f63;
  uStack_101 = 0x72656c;
  local_c8 = 0x6c6f72746e6f43;
  uStack_c1 = 0x72656c;
  uVar4 = xrCreateActionSet((undefined4)local_118,local_118._4_4_,&local_110,iVar19);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xb8,1);
  uVar4 = FUN_001eadbc(iVar19,param_1 + 0x478);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xbb,1);
  iVar15 = *(int *)(param_1 + 0x138);
  puVar17 = *(undefined8 **)(param_1 + 0x478);
  local_134 = (undefined8 *)0x0;
  local_13c = (undefined8 *)0x0;
  local_138 = (undefined8 *)0x0;
  if (iVar15 != 0) {
    if (iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    local_13c = (undefined8 *)__wrap__Znwj(iVar15 << 2);
    local_134 = (undefined8 *)((int)local_13c + iVar15 * 4);
    uVar13 = iVar15 * 4 - 4;
    puVar9 = (undefined8 *)((int)puVar17 + iVar15 * 4);
    puVar6 = local_13c;
    if ((uVar13 != 0) && ((puVar9 <= local_13c || (local_134 <= puVar17)))) {
      uVar20 = (uVar13 >> 2) + 1;
      uVar18 = uVar20 & 0xfffffffe;
      puVar14 = (undefined8 *)((int)puVar17 + uVar18 * 4);
      local_138 = (undefined8 *)((int)local_13c + uVar18 * 4);
      uVar13 = uVar18;
      do {
        uVar23 = *puVar17;
        puVar17 = puVar17 + 1;
        uVar13 = uVar13 - 2;
        *puVar6 = uVar23;
        puVar6 = puVar6 + 1;
      } while (uVar13 != 0);
      puVar6 = local_138;
      puVar17 = puVar14;
      if (uVar20 == uVar18) goto LAB_001d6c10;
    }
    do {
      puVar14 = (undefined8 *)((int)puVar17 + 4);
      local_138 = (undefined8 *)((int)puVar6 + 4);
      *(undefined4 *)puVar6 = *(undefined4 *)puVar17;
      puVar6 = local_138;
      puVar17 = puVar14;
    } while (puVar9 != puVar14);
  }
LAB_001d6c10:
  uVar4 = FUN_001eae48(&local_118,*(undefined4 *)(param_1 + 0x130),&local_13c);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xca,1);
  uVar4 = FUN_001eae48(&local_118,*(undefined4 *)(param_1 + 0x134),param_1 + 0x478);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xce,1);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_170 = *(undefined4 *)(param_1 + 0x360);
  uStack_16c = *(undefined4 *)(param_1 + 0x364);
  local_158 = 0;
  local_168 = 0;
  local_144 = 0;
  local_148 = 0;
  local_178 = 0x26;
  uStack_154 = 0x3f800000;
  uStack_164 = uStack_174;
  uStack_150 = uStack_160;
  uStack_14c = uStack_15c;
  uVar4 = xrCreateActionSpace(uVar2,uVar8,&local_178,param_1 + 0x448);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xd4,1);
  local_170 = *(undefined4 *)(param_1 + 0x378);
  uStack_16c = *(undefined4 *)(param_1 + 0x37c);
  uVar4 = xrCreateActionSpace(uVar2,uVar8,&local_178,param_1 + 0x440);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xd7,1);
  local_188 = 0x3c;
  uStack_184 = 0;
  uStack_180 = 1;
  local_17c = iVar19;
  uVar4 = xrAttachSessionActionSets(uVar2,uVar8,&local_188);
  FUN_0026d4d0((undefined4)local_118,local_118._4_4_,uVar4,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xdd,1);
  local_18c = 0;
  local_198 = 0x3b9b9139;
  uStack_194 = 0;
  local_190 = 1;
  iVar15 = (**(code **)(param_1 + 0x584))(uVar2,uVar8,&local_198,param_1 + 0x120);
  if (iVar15 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).xrCreateHandTrackerEXT left hand failed: %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xe3,
                 "result == XR_SUCCESS",iVar15);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_190 = 2;
  uVar23 = (**(code **)(param_1 + 0x584))(uVar2,uVar8,&local_198,param_1 + 0x128);
  if ((int)uVar23 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).xrCreateHandTrackerEXT right hand failed: %d. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0xe7,
                 "result == XR_SUCCESS",(int)uVar23);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001d75c0(&local_1a0,(int)((ulonglong)uVar23 >> 0x20),2,1);
  piVar10 = local_19c;
  piVar16 = *(int **)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = local_1a0;
  *(int **)(param_1 + 0x2c) = local_19c;
  local_1a0 = 0;
  local_19c = (int *)0x0;
  if (piVar16 != (int *)0x0) {
    piVar11 = piVar16 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      piVar10 = (int *)*piVar11;
      bVar21 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar21);
    *piVar11 = (int)piVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (piVar10 == (int *)0x0) {
      (**(code **)(*piVar16 + 8))(piVar16);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar10 = extraout_r1;
    }
  }
  if (local_19c != (int *)0x0) {
    piVar16 = local_19c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      piVar10 = (int *)*piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = (int)piVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (piVar10 == (int *)0x0) {
      (**(code **)(*local_19c + 8))(local_19c);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar10 = extraout_r1_00;
    }
  }
  FUN_001d75c0(&local_1a0,piVar10,2,2);
  piVar10 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x30) = local_1a0;
  *(int **)(param_1 + 0x34) = local_19c;
  local_1a0 = 0;
  local_19c = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_19c != (int *)0x0) {
    piVar10 = local_19c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar15 = *piVar10;
      bVar21 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar21);
    *piVar10 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*local_19c + 8))(local_19c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puVar5 = (undefined4 *)__wrap__Znwj(0x48);
  puVar5[2] = 0;
  *puVar5 = &DAT_0057ecb8;
  puVar5[1] = 0;
  uVar4 = FUN_0022aecc(puVar5 + 3,0,0,0,0x3f800000,0,0,0,0x42c80000);
  piVar10 = *(int **)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = uVar4;
  *(undefined4 **)(param_1 + 0xa4) = puVar5;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puVar5 = (undefined4 *)__wrap__Znwj(0x48);
  *puVar5 = &DAT_0057ecb8;
  puVar5[1] = 0;
  puVar5[2] = 0;
  uVar23 = FUN_0022aecc(puVar5 + 3,0,0,0,0x3f800000,0,0,0,0x42c80000);
  iVar15 = (int)((ulonglong)uVar23 >> 0x20);
  piVar10 = *(int **)(param_1 + 0xac);
  *(int *)(param_1 + 0xa8) = (int)uVar23;
  *(undefined4 **)(param_1 + 0xac) = puVar5;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
      iVar15 = extraout_r1_01;
    }
  }
  FUN_001d75c0(&local_1a0,iVar15,3,1);
  piVar10 = local_19c;
  piVar16 = *(int **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x38) = local_1a0;
  *(int **)(param_1 + 0x3c) = local_19c;
  local_1a0 = 0;
  local_19c = (int *)0x0;
  if (piVar16 != (int *)0x0) {
    piVar11 = piVar16 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      piVar10 = (int *)*piVar11;
      bVar21 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar21);
    *piVar11 = (int)piVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (piVar10 == (int *)0x0) {
      (**(code **)(*piVar16 + 8))(piVar16);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar10 = extraout_r1_02;
    }
  }
  if (local_19c != (int *)0x0) {
    piVar16 = local_19c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      piVar10 = (int *)*piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = (int)piVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (piVar10 == (int *)0x0) {
      (**(code **)(*local_19c + 8))(local_19c);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar10 = extraout_r1_03;
    }
  }
  FUN_001d75c0(&local_1a0,piVar10,3,2);
  piVar10 = *(int **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = local_1a0;
  *(int **)(param_1 + 0x44) = local_19c;
  local_1a0 = 0;
  local_19c = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_19c != (int *)0x0) {
    piVar10 = local_19c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar15 = *piVar10;
      bVar21 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar21);
    *piVar10 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*local_19c + 8))(local_19c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar15 = __wrap__Znwj(0x30);
  FUN_001d7720();
  iVar19 = *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x88) = iVar15;
  if (iVar19 != 0) {
    FUN_001e0c3c();
  }
  iVar15 = __wrap__Znwj(0x30);
  FUN_001d7720();
  iVar19 = *(int *)(param_1 + 0x8c);
  *(int *)(param_1 + 0x8c) = iVar15;
  if (iVar19 != 0) {
    FUN_001e0c3c();
  }
  puVar5 = (undefined4 *)__wrap__Znwj(0x48);
  *puVar5 = &DAT_0057ecb8;
  puVar5[1] = 0;
  puVar5[2] = 0;
  uVar4 = FUN_0022aecc(puVar5 + 3,0,0,0,0x3f800000,0,0,0,0x42c80000);
  piVar10 = *(int **)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x90) = uVar4;
  *(undefined4 **)(param_1 + 0x94) = puVar5;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puVar5 = (undefined4 *)__wrap__Znwj(0x48);
  *puVar5 = &DAT_0057ecb8;
  puVar5[1] = 0;
  puVar5[2] = 0;
  uVar4 = FUN_0022aecc(puVar5 + 3,0,0,0,0x3f800000,0,0,0,0x42c80000);
  piVar10 = *(int **)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x98) = uVar4;
  *(undefined4 **)(param_1 + 0x9c) = puVar5;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puVar5 = (undefined4 *)__wrap__Znwj(0x80);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5[8] = 0;
  puVar5[9] = uVar4;
  puVar5[10] = uVar1;
  puVar5[0xb] = uVar2;
  puVar5[0xc] = 0;
  puVar5[0xd] = uVar4;
  puVar5[0xe] = uVar1;
  puVar5[0xf] = uVar2;
  puVar5[0x10] = 0;
  puVar5[0x11] = uVar4;
  puVar5[0x12] = uVar1;
  puVar5[0x13] = uVar2;
  puVar5[0x14] = 0;
  puVar5[0x15] = uVar4;
  puVar5[0x16] = uVar1;
  puVar5[0x17] = uVar2;
  puVar5[0x18] = 0;
  puVar5[0x19] = uVar4;
  puVar5[0x1a] = uVar1;
  puVar5[0x1b] = uVar2;
  puVar5[1] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1d] = uVar4;
  puVar5[0x1e] = uVar1;
  puVar5[0x1f] = uVar2;
  puVar5[4] = 0;
  puVar5[5] = uVar4;
  puVar5[6] = uVar1;
  puVar5[7] = uVar2;
  puVar5[2] = 0;
  puVar5[6] = 6;
  puVar5[7] = 0;
  *(undefined2 *)(puVar5 + 4) = 6;
  *puVar5 = &DAT_0057f400;
  local_1a0 = 0;
  FUN_001c2444(puVar5 + 0x13,5,&local_1a0);
  local_1a0 = 0;
  FUN_001c2444(puVar5 + 0x16,4,&local_1a0);
  piVar10 = *(int **)(param_1 + 0x4c);
  *(undefined1 *)(puVar5 + 8) = 1;
  *(undefined4 **)(param_1 + 0x4c) = puVar5;
  *(undefined4 **)(param_1 + 0x48) = puVar5 + 4;
  if (piVar10 != (int *)0x0) {
    piVar16 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar15 = *piVar16;
      bVar21 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar21);
    *piVar16 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  *(undefined4 *)(param_1 + 0x5ac) = param_2;
  piVar10 = param_3 + 1;
  piVar16 = (int *)*piVar10;
  piVar11 = piVar16;
  if (piVar16 != (int *)0x0) {
    do {
      piVar12 = piVar11;
      piVar11 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
    if ((piVar12 != piVar10) && (piVar11 = piVar10, (char)piVar12[4] == '\0')) {
      do {
        bVar21 = (char)piVar16[4] == '\0';
        piVar12 = piVar16;
        if (bVar21) {
          piVar12 = piVar16 + 1;
        }
        if (!bVar21) {
          piVar11 = piVar16;
        }
        piVar16 = (int *)*piVar12;
      } while ((int *)*piVar12 != (int *)0x0);
      if ((piVar11 == piVar10) || (1 < *(byte *)(piVar11 + 4))) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                     "%s:%d: Invariant failure (%s).CapSenseHands did not contain a right hand provider.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x105,
                     "capSenseHandsIn.find(ControllerHandedness::RightHand) != capSenseHandsIn.end()"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_001cf354((int *)(param_1 + 0x5b0),*(undefined4 *)(param_1 + 0x5b4));
      *(int *)(param_1 + 0x5b0) = *param_3;
      iVar15 = param_3[1];
      *(int *)(param_1 + 0x5b4) = iVar15;
      iVar19 = param_3[2];
      *(int *)(param_1 + 0x5b8) = iVar19;
      if (iVar19 == 0) {
        *(int *)(param_1 + 0x5b0) = param_1 + 0x5b4;
      }
      else {
        *(int *)(iVar15 + 8) = param_1 + 0x5b4;
        *param_3 = (int)piVar10;
        param_3[1] = 0;
        param_3[2] = 0;
      }
      FUN_001d7b08(param_1);
      if (local_13c != (undefined8 *)0x0) {
        local_138 = local_13c;
        __wrap__ZdlPv();
      }
LAB_001d724c:
      if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
               "%s:%d: Invariant failure (%s).CapSenseHands did not contain a left hand provider.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x102,
               "capSenseHandsIn.find(ControllerHandedness::LeftHand) != capSenseHandsIn.end()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001d7400  FUN_001d7400  size=400

void FUN_001d7400(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrGetDeviceSettingUIntFB",param_1 + 0x590);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x152,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrGetDeviceSettingBooleanFB",param_1 + 0x598);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x158,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrGetDeviceSettingFloatFB",param_1 + 0x594);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x15e,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrCreateHandTrackerEXT",param_1 + 0x584);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x162,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrDestroyHandTrackerEXT",param_1 + 0x588);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x166,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrGetHandMeshFB",param_1 + 0x58c);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x169,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrLocateHandJointsEXT",param_1 + 0x59c);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x16f,1);
  uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrRequestSystemButtonEventFBI",param_1 + 0x5a8);
  FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x175,1);
  iVar3 = FUN_00277eb8(*(undefined4 *)(param_1 + 4));
  if (iVar3 != 0) {
    uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrQuerySystemTrackedKeyboardFB",param_1 + 0x5a0);
    FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x17c,1
                );
    uVar2 = xrGetInstanceProcAddr(uVar1,uVar4,"xrCreateKeyboardSpaceFB",param_1 + 0x5a4);
    FUN_0026d4d0(uVar1,uVar4,uVar2,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x182,1
                );
  }
  return;
}


// ==== 001d75c0  FUN_001d75c0  size=292

void FUN_001d75c0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *__dest;
  int iVar5;
  int iVar6;
  size_t __n;
  void *__src;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar4 = (undefined4 *)__wrap__Znwj(0x80);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = puVar4 + 4;
  param_1[1] = puVar4;
  puVar4[4] = 0;
  puVar4[5] = uVar1;
  puVar4[6] = uVar2;
  puVar4[7] = uVar3;
  puVar4[0x1c] = 0;
  puVar4[0x1d] = uVar1;
  puVar4[0x1e] = uVar2;
  puVar4[0x1f] = uVar3;
  puVar4[8] = 0;
  puVar4[9] = uVar1;
  puVar4[10] = uVar2;
  puVar4[0xb] = uVar3;
  puVar4[0xc] = 0;
  puVar4[0xd] = uVar1;
  puVar4[0xe] = uVar2;
  puVar4[0xf] = uVar3;
  puVar4[0x10] = 0;
  puVar4[0x11] = uVar1;
  puVar4[0x12] = uVar2;
  puVar4[0x13] = uVar3;
  puVar4[0x14] = 0;
  puVar4[0x15] = uVar1;
  puVar4[0x16] = uVar2;
  puVar4[0x17] = uVar3;
  puVar4[0x18] = 0;
  puVar4[0x19] = uVar1;
  puVar4[0x1a] = uVar2;
  puVar4[0x1b] = uVar3;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *(short *)(puVar4 + 4) = (short)param_3;
  puVar4[0x1c] = param_4;
  *puVar4 = &DAT_0057f400;
  if (param_3 == 3) {
    local_24 = 0;
    FUN_001c2444(puVar4 + 0x13,6,&local_24);
    __src = (void *)puVar4[9];
    if ((uint)((puVar4[0xb] - (int)__src >> 2) * -0x49249249) < 0x1b) {
      iVar5 = puVar4[10];
      __dest = (void *)__wrap__Znwj(0x2f4);
      __n = iVar5 - (int)__src;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        __src = (void *)puVar4[9];
      }
      puVar4[9] = __dest;
      puVar4[10] = (int)__dest + __n;
      puVar4[0xb] = (int)__dest + 0x2f4;
      if (__src != (void *)0x0) {
        __wrap__ZdlPv(__src);
      }
    }
  }
  else if (param_3 == 2) {
    local_1c = 0;
    FUN_001c2444(puVar4 + 0x13,8,&local_1c);
    local_20 = 0;
    FUN_001c2444(puVar4 + 0x16,2,&local_20);
    iVar5 = puVar4[9];
    iVar6 = puVar4[10] - iVar5;
    if (iVar6 == 0) {
      FUN_001e0ea0(puVar4 + 9,1);
    }
    else if (1 < (uint)((iVar6 >> 2) * -0x49249249)) {
      puVar4[10] = iVar5 + 0x1c;
      return;
    }
  }
  return;
}


// ==== 001d7720  FUN_001d7720  size=492

void FUN_001d7720(undefined1 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  int *local_50;
  int *local_4c;
  undefined4 local_48;
  int *local_44;
  undefined **local_40;
  int *local_3c;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  local_60 = 0x3ba3d70a;
  uStack_58 = 0x3ba3d70a3a83126f;
  *(undefined4 *)(param_1 + 0xc) = 0;
  piVar2 = (int *)__wrap__Znwj(0x14);
  *piVar2 = (int)&DAT_0057f18c;
  piVar2[3] = (int)&PTR_FUN_0019220e_1_0057f1b4;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[4] = (int)param_1;
  piVar3 = (int *)__wrap__Znwj(0x30);
  piVar3[2] = 0;
  piVar3[1] = 0;
  *piVar3 = (int)&DAT_0057f1dc;
  local_40 = &PTR_FUN_0019220e_1_0057f204;
  local_3c = (int *)param_1;
  local_30 = &local_40;
  FUN_003d806c(piVar3 + 4,&local_40);
  if (&local_40 == local_30) {
    pcVar6 = (code *)(*local_30)[4];
  }
  else {
    if (local_30 == (undefined ***)0x0) goto LAB_001d77cc;
    pcVar6 = (code *)(*local_30)[5];
  }
  (*pcVar6)();
LAB_001d77cc:
  puVar4 = (undefined4 *)__wrap__Znwj(0x2a0);
  puVar4[2] = 0;
  local_48 = 0;
  local_44 = (int *)0x0;
  *puVar4 = &PTR_LAB_001e0510_1_0057f164;
  puVar4[1] = 0;
  local_50 = piVar3 + 4;
  local_4c = piVar3;
  local_40 = (undefined **)(piVar2 + 3);
  local_3c = piVar2;
  FUN_003d2fb0(puVar4 + 4,&local_60,&local_40,&local_48,&local_50);
  if (local_4c != (int *)0x0) {
    piVar2 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_4c + 8))(local_4c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_44 != (int *)0x0) {
    piVar2 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_44 + 8))(local_44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_3c != (int *)0x0) {
    piVar2 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_3c + 8))(local_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4 + 4;
  *(undefined4 **)(param_1 + 0x14) = puVar4;
  puVar4 = (undefined4 *)__wrap__Znwj(0x40);
  puVar4[2] = 0;
  *puVar4 = &PTR_LAB_001e0648_1_0057f24c;
  puVar4[1] = 0;
  uVar5 = FUN_003cf858(puVar4 + 3,0x1a);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  *(undefined4 **)(param_1 + 0x1c) = puVar4;
  local_40 = (undefined **)CONCAT31(local_40._1_3_,1);
  iVar7 = __wrap__Znwj(0x150);
  FUN_001e0698(iVar7,param_1 + 0x18,&local_40);
  *(int *)(param_1 + 0x20) = iVar7 + 0x10;
  *(int *)(param_1 + 0x24) = iVar7;
  iVar7 = __wrap__Znwj(0x38);
  FUN_001e0ad0(iVar7,param_1 + 0x18,param_1 + 0x10,param_1 + 0x20);
  *(int *)(param_1 + 0x28) = iVar7 + 0xc;
  *(int *)(param_1 + 0x2c) = iVar7;
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 001d7b08  FUN_001d7b08  size=956

void FUN_001d7b08(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [24];
  
  uVar3 = FUN_00278428(*(undefined4 *)(param_1 + 4));
  uVar4 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),"currentVrPlatformSpace");
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20)
              );
  FUN_005028b4((int)uVar4,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x540),
               *(undefined4 *)(param_1 + 0x544));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x674));
  FUN_00502154(auStack_30,7);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_00277eb8(*(undefined4 *)(param_1 + 4));
  uVar2 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  uVar2 = FUN_005051bc(uVar2,"supportedByPlatform");
  FUN_005025f8(auStack_30,uVar1);
  FUN_005028b4(uVar2,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x698));
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x490),
               *(undefined4 *)(param_1 + 0x494));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x684));
  uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x6b0),
               *(undefined4 *)(param_1 + 0x6b4));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x680));
  uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x6a8),
               *(undefined4 *)(param_1 + 0x6ac));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x684));
  uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x698));
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x448),
               *(undefined4 *)(param_1 + 0x44c));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x680));
  uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x698));
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x440),
               *(undefined4 *)(param_1 + 0x444));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
  uVar3 = FUN_005051bc(uVar1,"xrActionSetHandle");
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x118),
               *(undefined4 *)(param_1 + 0x11c));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x68c));
  uVar3 = FUN_005051bc(uVar1,"xrHandTrackerEXT");
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x120),
               *(undefined4 *)(param_1 + 0x124));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x690));
  uVar3 = FUN_005051bc(uVar1,"xrHandTrackerEXT");
  FUN_0050220e(auStack_30,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x128),
               *(undefined4 *)(param_1 + 300));
  FUN_005028b4((int)uVar3,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x68c));
  uVar1 = FUN_005051bc(uVar1,"active");
  FUN_005025f8(auStack_30,0);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x690));
  uVar1 = FUN_005051bc(uVar1,"active");
  FUN_005025f8(auStack_30,0);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x68c));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x6a0));
  FUN_00502240(auStack_30,&DAT_0009c04a);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x690));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x6a0));
  FUN_00502240(auStack_30,&DAT_0009c04a);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x68c));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x694));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
  FUN_00502154(auStack_30,6);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x690));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x694));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
  FUN_00502154(auStack_30,6);
  FUN_005028b4(uVar1,auStack_30);
  FUN_005027f0(auStack_30);
  return;
}


// ==== 001d7f1c  FUN_001d7f1c  size=386

void FUN_001d7f1c(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [28];
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    (**(code **)(param_1 + 0x588))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
    (**(code **)(param_1 + 0x588))(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300));
    xrDestroySpace(*(undefined4 *)(param_1 + 0x440),*(undefined4 *)(param_1 + 0x444));
    xrDestroySpace(*(undefined4 *)(param_1 + 0x448),*(undefined4 *)(param_1 + 0x44c));
    xrDestroyActionSet(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c));
    xrDestroySpace(*(undefined4 *)(param_1 + 0x490),*(undefined4 *)(param_1 + 0x494));
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
    uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x68c));
    uVar2 = FUN_005051bc(uVar1,"xrHandTrackerEXT");
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x120),
                 *(undefined4 *)(param_1 + 0x124));
    FUN_005028b4((int)uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x688));
    uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x690));
    uVar2 = FUN_005051bc(uVar1,"xrHandTrackerEXT");
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x128),
                 *(undefined4 *)(param_1 + 300));
    FUN_005028b4((int)uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
    uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x684));
    uVar2 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x698));
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x448),
                 *(undefined4 *)(param_1 + 0x44c));
    FUN_005028b4((int)uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
    uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x680));
    uVar2 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x698));
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x440),
                 *(undefined4 *)(param_1 + 0x444));
    FUN_005028b4((int)uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
    uVar2 = FUN_005051bc(uVar1,"xrActionSetHandle");
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x118),
                 *(undefined4 *)(param_1 + 0x11c));
    FUN_005028b4((int)uVar2,auStack_30);
    FUN_005027f0(auStack_30);
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
    uVar2 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x698));
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(param_1 + 0x490),
                 *(undefined4 *)(param_1 + 0x494));
    FUN_005028b4((int)uVar2,auStack_30);
    FUN_005027f0(auStack_30);
  }
  return;
}


// ==== 001d80d0  FUN_001d80d0  size=628

undefined4 *
FUN_001d80d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *param_1 = &PTR_FUN_001d91b4_1_0057f128;
  param_1[1] = param_2;
  param_1[2] = param_3;
  uVar3 = __wrap__Znwj(0x18);
  FUN_00502154(uVar3,7);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  param_1[8] = uVar7;
  param_1[9] = 0;
  param_1[10] = uVar5;
  param_1[0xb] = uVar6;
  param_1[0xc] = uVar7;
  param_1[0xd] = 0;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar6;
  param_1[0x10] = uVar7;
  param_1[3] = uVar3;
  param_1[0x10] = 0;
  param_1[0x11] = uVar5;
  param_1[0x12] = uVar6;
  param_1[0x13] = uVar7;
  FUN_002570e8(param_1 + 0x14,0);
  FUN_002570e8(param_1 + 0x16,0);
  FUN_002570e8(param_1 + 0x18,0);
  iVar2 = DAT_0068b138;
  uVar5 = DAT_0068b134;
  param_1[0x1a] = DAT_0068b134;
  param_1[0x1b] = iVar2;
  if (iVar2 == 0) {
    param_1[0x1d] = 0;
    param_1[0x1c] = uVar5;
LAB_001d81d2:
    param_1[0x1f] = 0;
    param_1[0x1e] = uVar5;
  }
  else {
    piVar4 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    iVar2 = DAT_0068b138;
    param_1[0x1d] = DAT_0068b138;
    param_1[0x1c] = uVar5;
    if (iVar2 == 0) goto LAB_001d81d2;
    piVar4 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    iVar2 = DAT_0068b138;
    param_1[0x1f] = DAT_0068b138;
    param_1[0x1e] = uVar5;
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      iVar2 = DAT_0068b138;
      param_1[0x21] = DAT_0068b138;
      param_1[0x20] = uVar5;
      if (iVar2 != 0) {
        piVar4 = (int *)(iVar2 + 4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
      }
      goto LAB_001d81ea;
    }
  }
  param_1[0x21] = 0;
  param_1[0x20] = uVar5;
LAB_001d81ea:
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0xa2) = 0;
  *(undefined4 *)((int)param_1 + 0xa6) = uVar6;
  *(undefined4 *)((int)param_1 + 0xaa) = uVar7;
  *(undefined4 *)((int)param_1 + 0xae) = uVar3;
  param_1[0x26] = 0;
  param_1[0x27] = uVar6;
  param_1[0x28] = uVar7;
  param_1[0x29] = uVar3;
  param_1[0x38] = 0;
  param_1[0x39] = uVar6;
  param_1[0x3a] = uVar7;
  param_1[0x3b] = uVar3;
  param_1[0x33] = 0;
  param_1[0x34] = uVar6;
  param_1[0x35] = uVar7;
  param_1[0x36] = uVar3;
  param_1[0x2e] = 0;
  param_1[0x2f] = uVar6;
  param_1[0x30] = uVar7;
  param_1[0x31] = uVar3;
  param_1[0x3c] = 0x3f800000;
  param_1[0x37] = 0x3f800000;
  param_1[0x32] = 0x3f800000;
  param_1[0x2d] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = uVar6;
  param_1[0x24] = uVar7;
  param_1[0x25] = uVar3;
  param_1[0x44] = 0;
  param_1[0x45] = 0xbff00000;
  *(undefined8 *)(param_1 + 0x3f) = 0;
  *(undefined8 *)(param_1 + 0x41) = 0x3f80000000000000;
  FUN_001d8730(param_1 + 0x4c);
  *(undefined1 *)(param_1 + 0x123) = param_5;
  param_1[0x122] = 0x7fffffff;
  *(undefined2 *)((int)param_1 + 0x48d) = 1;
  param_1[0x15a] = uVar5;
  param_1[0x15b] = uVar6;
  param_1[0x15c] = uVar7;
  param_1[0x15d] = uVar3;
  param_1[0x124] = uVar5;
  param_1[0x125] = uVar6;
  param_1[0x126] = uVar7;
  param_1[0x127] = uVar3;
  param_1[0x127] = uVar5;
  param_1[0x128] = uVar6;
  param_1[0x129] = uVar7;
  param_1[0x12a] = uVar3;
  FUN_0057a3f4(param_1 + 300,0xb4);
  param_1[0x15f] = uVar5;
  param_1[0x160] = uVar6;
  param_1[0x161] = uVar7;
  param_1[0x162] = uVar3;
  param_1[0x163] = uVar5;
  param_1[0x164] = uVar6;
  param_1[0x165] = uVar7;
  param_1[0x166] = uVar3;
  param_1[0x167] = uVar5;
  param_1[0x168] = uVar6;
  param_1[0x169] = uVar7;
  param_1[0x16a] = uVar3;
  param_1[0x1aa] = uVar5;
  param_1[0x1ab] = uVar6;
  param_1[0x1ac] = uVar7;
  param_1[0x1ad] = uVar3;
  param_1[0x15e] = 0x3f800000;
  param_1[0x1ae] = 2;
  param_1[0x1af] = 2;
  param_1[0x1b0] = param_4;
  param_1[0x1a4] = "rightHand";
  param_1[0x1a5] = "xrHandJointLocationsEXT";
  param_1[0x1a6] = "xrSpaceHandle";
  param_1[0x1a7] = "lastTimeActive";
  param_1[0x1a8] = "trackingConfidenceLevel";
  param_1[0x19e] = "xrSpaceLocationFlags";
  param_1[0x19f] = "trackedControllers";
  param_1[0x1a0] = "leftController";
  param_1[0x1a1] = "rightController";
  param_1[0x1a2] = "hands";
  param_1[0x1a3] = "leftHand";
  param_1[0x16c] = param_1 + 0x16d;
  param_1[0x19c] = "trackedKeyboard";
  param_1[0x19d] = "xrKeyboardTrackingDescription";
  *(undefined1 *)(param_1 + 0x16f) = 0;
  param_1[0x16b] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  return param_1;
}


// ==== 001d8730  FUN_001d8730  size=2042

undefined4 * FUN_001d8730(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined1 auStack_2c [8];
  
  param_1[0x9c] = 100;
  param_1[0x96] = 100;
  param_1[2] = 0x1c;
  param_1[0xc1] = "/user/hand/left/input/trigger/slide";
  param_1[0xbf] = "triggerLeftSlide";
  param_1[0xbe] = "trigger_left_slide";
  param_1[0xbb] = "/user/hand/right/input/trigger/slide";
  param_1[0xb9] = "triggerRightSlide";
  param_1[0xb8] = "trigger_right_slide";
  param_1[0xb5] = "/user/hand/left/input/trigger/curl";
  param_1[0xb3] = "triggerLeftCurl";
  param_1[0xb2] = "trigger_left_curl";
  param_1[0xaf] = "/user/hand/right/input/trigger/curl";
  param_1[0xad] = "triggerRightCurl";
  param_1[0xac] = "trigger_right_curl";
  param_1[0xa9] = "/user/hand/right/input/system/click";
  param_1[0xa7] = "ButtonSystem";
  param_1[0xa6] = "button_system";
  param_1[0xa3] = "/user/hand/left/input/menu/click";
  param_1[0xa1] = "ButtonMenu";
  param_1[0xa0] = "button_menu";
  param_1[0x9d] = "/user/hand/left/output/haptic";
  param_1[0x9b] = "LeftControllerHaptics";
  param_1[0x9a] = "controller_haptics_left";
  param_1[0x97] = "/user/hand/right/output/haptic";
  param_1[0x95] = "RightControllerHaptics";
  param_1[0x94] = "controller_haptics_right";
  param_1[0x91] = "/user/hand/left/input/grip/pose";
  param_1[0x8f] = "LeftControllerPose";
  param_1[0x8e] = "controller_pose_left";
  param_1[0x8b] = "/user/hand/right/input/grip/pose";
  param_1[0x89] = "RightControllerPose";
  param_1[0x88] = "controller_pose_right";
  param_1[0x85] = "/user/hand/left/input/thumbstick/click";
  param_1[0x83] = "JoystickLeftClick";
  param_1[0x82] = "joystick_left_click";
  param_1[0x7f] = "/user/hand/left/input/thumbstick/touch";
  param_1[0x7d] = "JoystickLeftTouch";
  param_1[0x7c] = "joystick_left_touch";
  param_1[0x79] = "/user/hand/left/input/thumbstick";
  param_1[0x77] = "JoystickLeft";
  param_1[0x76] = "joystick_left";
  param_1[0x73] = "/user/hand/right/input/thumbstick/click";
  param_1[0x71] = "JoystickRightClick";
  param_1[0x70] = "joystick_right_click";
  param_1[0x6d] = "/user/hand/right/input/thumbstick/touch";
  param_1[0x6b] = "JoystickRightTouch";
  param_1[0x6a] = "joystick_right_touch";
  param_1[0x67] = "/user/hand/right/input/thumbstick";
  param_1[0x65] = "JoystickRight";
  param_1[100] = "joystick_right";
  param_1[0x61] = "/user/hand/left/input/thumbrest/touch";
  param_1[0x5f] = "ThumbRestLeftTouch";
  param_1[0x5e] = "thumb_rest_left_touch";
  param_1[0x5b] = "/user/hand/left/input/trigger/touch";
  param_1[0x59] = "TriggerLeftTouch";
  param_1[0x58] = "trigger_left_touch";
  param_1[0x55] = "/user/hand/left/input/trigger/value";
  param_1[0x53] = "TriggerLeft";
  param_1[0x52] = "trigger_left";
  param_1[0x4f] = "/user/hand/left/input/squeeze/value";
  param_1[0x4d] = "GripLeft";
  param_1[0x4c] = "grip_left";
  param_1[0x49] = "/user/hand/right/input/thumbrest/touch";
  param_1[0x47] = "ThumbRestRightTouch";
  param_1[0x46] = "thumb_rest_right_touch";
  param_1[0x43] = "/user/hand/right/input/trigger/touch";
  param_1[0x41] = "TriggerRightTouch";
  param_1[0x40] = "trigger_right_touch";
  param_1[0x3d] = "/user/hand/right/input/trigger/value";
  param_1[0x3b] = "TriggerRight";
  param_1[0x37] = "/user/hand/right/input/squeeze/value";
  param_1[0x35] = "GripRight";
  param_1[0x31] = "/user/hand/left/input/y/touch";
  param_1[0x2f] = "TouchY";
  param_1[0x2b] = "/user/hand/left/input/y/click";
  param_1[0x29] = "ButtonY";
  param_1[0x25] = "/user/hand/left/input/x/touch";
  param_1[0x23] = "TouchX";
  param_1[0x1f] = "/user/hand/left/input/x/click";
  param_1[0x1d] = "ButtonX";
  param_1[0x19] = "/user/hand/right/input/b/touch";
  param_1[0x17] = "TouchB";
  param_1[0x13] = "/user/hand/right/input/b/click";
  param_1[0x11] = "ButtonB";
  param_1[0xd] = "/user/hand/right/input/a/touch";
  param_1[0xb] = "TouchA";
  param_1[7] = "/user/hand/right/input/a/click";
  param_1[5] = "ButtonA";
  param_1[1] = "/interaction_profiles/facebook/touch_controller_pro";
  *param_1 = "/interaction_profiles/oculus/touch_controller";
  puVar1 = param_1 + 0x3a;
  *puVar1 = "trigger_right";
  puVar2 = param_1 + 0x34;
  *puVar2 = "grip_right";
  puVar3 = param_1 + 0x16;
  *puVar3 = "touch_b";
  puVar4 = param_1 + 0x10;
  *puVar4 = "button_b";
  puVar5 = param_1 + 10;
  *puVar5 = "touch_a";
  puVar6 = param_1 + 4;
  *puVar6 = "button_a";
  puVar7 = param_1 + 0x1c;
  *puVar7 = "button_x";
  puVar8 = param_1 + 0x22;
  *puVar8 = "touch_x";
  puVar9 = param_1 + 0x28;
  *puVar9 = "button_y";
  local_34 = 0xe;
  puVar10 = param_1 + 0x2e;
  *puVar10 = "touch_y";
  local_3c = 0xd;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  local_a4 = 0;
  local_44 = 0xc;
  local_4c = 0xb;
  local_54 = 10;
  puVar12 = param_1 + 200;
  local_5c = 9;
  local_64 = 8;
  *puVar12 = 0;
  param_1[0xc9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xca] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xcb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = 7;
  local_74 = 6;
  param_1[0xc0] = 2;
  param_1[0xba] = 2;
  param_1[0xb4] = 2;
  param_1[0xae] = 2;
  param_1[0x54] = 2;
  param_1[0x4e] = 2;
  param_1[0x3c] = 2;
  param_1[0x36] = 2;
  local_94 = 2;
  param_1[0xa8] = 1;
  param_1[0xa2] = 1;
  param_1[0x90] = 4;
  param_1[0x8a] = 4;
  param_1[0x84] = 1;
  param_1[0x7e] = 1;
  param_1[0x78] = 3;
  param_1[0x72] = 1;
  param_1[0x6c] = 1;
  param_1[0x66] = 3;
  param_1[0x60] = 1;
  param_1[0x5a] = 1;
  param_1[0x48] = 1;
  param_1[0x42] = 1;
  param_1[0x30] = 1;
  param_1[0x2a] = 1;
  param_1[0x24] = 1;
  param_1[0x1e] = 1;
  param_1[0x18] = 1;
  param_1[0x12] = 1;
  param_1[0xc] = 1;
  param_1[6] = 1;
  local_7c = 5;
  local_84 = 4;
  local_8c = 3;
  local_9c = 1;
  param_1[0xcc] = 0x3f800000;
  local_a0 = puVar7;
  local_98 = puVar8;
  local_90 = puVar9;
  local_88 = puVar10;
  local_80 = param_1 + 0x4c;
  local_78 = param_1 + 0x52;
  local_70 = param_1 + 0x58;
  local_68 = param_1 + 0x5e;
  local_60 = param_1 + 0x76;
  local_58 = param_1 + 0x7c;
  local_50 = param_1 + 0x82;
  local_48 = param_1 + 0x8e;
  local_40 = param_1 + 0xa0;
  local_38 = param_1 + 0xb2;
  local_30 = param_1 + 0xbe;
  FUN_001a5fe8(auStack_2c,puVar12,&local_a4,&local_a4);
  FUN_001a5fe8(auStack_2c,puVar12,&local_9c,&local_9c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_94,&local_94);
  FUN_001a5fe8(auStack_2c,puVar12,&local_8c,&local_8c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_84,&local_84);
  FUN_001a5fe8(auStack_2c,puVar12,&local_7c,&local_7c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_74,&local_74);
  FUN_001a5fe8(auStack_2c,puVar12,&local_6c,&local_6c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_64,&local_64);
  FUN_001a5fe8(auStack_2c,puVar12,&local_5c,&local_5c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_54,&local_54);
  FUN_001a5fe8(auStack_2c,puVar12,&local_4c,&local_4c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_44,&local_44);
  FUN_001a5fe8(auStack_2c,puVar12,&local_3c,&local_3c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_34,&local_34);
  local_34 = 0xe;
  local_3c = 0xd;
  local_44 = 0xc;
  local_4c = 0xb;
  local_54 = 10;
  local_5c = 9;
  local_64 = 8;
  local_6c = 7;
  local_74 = 6;
  puVar12 = param_1 + 0xcd;
  local_7c = 5;
  local_84 = 4;
  local_8c = 3;
  local_94 = 2;
  local_9c = 1;
  local_a4 = 0;
  *puVar12 = 0;
  param_1[0xce] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xcf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xd1] = 0x3f800000;
  local_a0 = puVar6;
  local_98 = puVar5;
  local_90 = puVar4;
  local_88 = puVar3;
  local_80 = puVar2;
  local_78 = puVar1;
  local_70 = param_1 + 0x40;
  local_68 = param_1 + 0x46;
  local_60 = param_1 + 100;
  local_58 = param_1 + 0x6a;
  local_50 = param_1 + 0x70;
  local_48 = param_1 + 0x88;
  local_40 = param_1 + 0xa6;
  local_38 = param_1 + 0xac;
  local_30 = param_1 + 0xb8;
  FUN_001a5fe8(auStack_2c,puVar12,&local_a4,&local_a4);
  FUN_001a5fe8(auStack_2c,puVar12,&local_9c,&local_9c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_94,&local_94);
  FUN_001a5fe8(auStack_2c,puVar12,&local_8c,&local_8c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_84,&local_84);
  FUN_001a5fe8(auStack_2c,puVar12,&local_7c,&local_7c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_74,&local_74);
  FUN_001a5fe8(auStack_2c,puVar12,&local_6c,&local_6c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_64,&local_64);
  FUN_001a5fe8(auStack_2c,puVar12,&local_5c,&local_5c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_54,&local_54);
  FUN_001a5fe8(auStack_2c,puVar12,&local_4c,&local_4c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_44,&local_44);
  FUN_001a5fe8(auStack_2c,puVar12,&local_3c,&local_3c);
  FUN_001a5fe8(auStack_2c,puVar12,&local_34,&local_34);
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  piVar11 = (int *)__wrap__Znwj(0x80);
  piVar11[0x18] = (int)(param_1 + 0x94);
  piVar11[0x17] = (int)(param_1 + 0x8e);
  piVar11[0x15] = (int)(param_1 + 0x82);
  piVar11[0x14] = (int)(param_1 + 0x7c);
  piVar11[0x13] = (int)(param_1 + 0x76);
  piVar11[0x12] = (int)(param_1 + 0x70);
  piVar11[0x11] = (int)(param_1 + 0x6a);
  piVar11[0x10] = (int)(param_1 + 100);
  piVar11[0xf] = (int)(param_1 + 0x5e);
  piVar11[0xe] = (int)(param_1 + 0x58);
  piVar11[0xd] = (int)(param_1 + 0x52);
  piVar11[0xc] = (int)(param_1 + 0x4c);
  piVar11[0xb] = (int)(param_1 + 0x46);
  piVar11[10] = (int)(param_1 + 0x40);
  piVar11[9] = (int)puVar1;
  piVar11[8] = (int)puVar2;
  piVar11[7] = (int)puVar10;
  piVar11[6] = (int)puVar9;
  piVar11[5] = (int)puVar8;
  piVar11[4] = (int)puVar7;
  piVar11[3] = (int)puVar3;
  piVar11[0x1f] = (int)(param_1 + 0xbe);
  piVar11[2] = (int)puVar4;
  piVar11[0x1d] = (int)(param_1 + 0xb2);
  piVar11[1] = (int)puVar5;
  param_1[0xd4] = piVar11 + 0x20;
  param_1[0xd2] = piVar11;
  piVar11[0x1e] = (int)(param_1 + 0xb8);
  piVar11[0x1c] = (int)(param_1 + 0xac);
  piVar11[0x1b] = (int)(param_1 + 0xa6);
  piVar11[0x1a] = (int)(param_1 + 0xa0);
  piVar11[0x19] = (int)(param_1 + 0x9a);
  piVar11[0x16] = (int)(param_1 + 0x88);
  *piVar11 = (int)puVar6;
  param_1[0xd3] = piVar11 + 0x20;
  return param_1;
}


// ==== 001d919c  FUN_001d919c  size=24

int * FUN_001d919c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001d91b4  FUN_001d91b4  size=1070

undefined4 * FUN_001d91b4(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_1 = &PTR_FUN_001d91b4_1_0057f128;
  FUN_001d7f1c(param_1);
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_001cf354(param_1 + 0x16c,param_1[0x16d]);
  piVar2 = (int *)param_1[0x15c];
  while (piVar2 != (int *)0x0) {
    iVar5 = *piVar2;
    if ((*(byte *)(piVar2 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar2[4]);
    }
    __wrap__ZdlPv(piVar2);
    piVar2 = (int *)iVar5;
  }
  iVar5 = param_1[0x15a];
  param_1[0x15a] = 0;
  if (iVar5 != 0) {
    __wrap__ZdlPv();
  }
  if (param_1[0x11e] != 0) {
    param_1[0x11f] = param_1[0x11e];
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x11b];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar5 = param_1[0x119];
  param_1[0x119] = 0;
  if (iVar5 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x116];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar5 = param_1[0x114];
  param_1[0x114] = 0;
  if (iVar5 != 0) {
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x2b];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x29];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x27];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x25];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = param_1[0x23];
  param_1[0x23] = 0;
  if (iVar5 != 0) {
    FUN_001e0c3c();
  }
  iVar5 = param_1[0x22];
  param_1[0x22] = 0;
  if (iVar5 != 0) {
    FUN_001e0c3c();
  }
  piVar2 = (int *)param_1[0x21];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x1f];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x1d];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x1b];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x19];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x17];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x15];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x13];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0xf];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0xd];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0xb];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[9];
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = param_1[5];
  if (iVar5 != 0) {
    iVar6 = param_1[6];
    iVar4 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar2 = *(int **)(iVar6 + -4);
        if (piVar2 != (int *)0x0) {
          piVar3 = piVar2 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar4 = param_1[5];
    }
    param_1[6] = iVar5;
    __wrap__ZdlPv(iVar4);
  }
  iVar5 = param_1[3];
  param_1[3] = 0;
  if (iVar5 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001d9760  FUN_001d9760  size=8

undefined * FUN_001d9760(void)

{
  return &DAT_0068830c;
}


// ==== 001d976c  FUN_001d976c  size=4

undefined4 FUN_001d976c(void)

{
  return 0x1a;
}


// ==== 001d9770  FUN_001d9770  size=1890

void FUN_001d9770(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                 uint *param_7)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  void *pvVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  void *__dest;
  uint uVar14;
  size_t sVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  void *pvVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  void *local_498;
  void *pvStack_494;
  void *local_490;
  undefined4 local_48c;
  undefined4 uStack_488;
  undefined8 uStack_484;
  void *local_47c;
  void *local_478;
  undefined4 local_474;
  int local_470;
  int local_46c;
  undefined4 local_468;
  int local_464;
  int local_460;
  undefined4 uStack_45c;
  int local_458;
  int local_454;
  undefined4 local_450;
  int local_44c;
  int local_448;
  undefined4 uStack_444;
  int local_440;
  int local_43c;
  undefined4 local_438;
  undefined1 auStack_434 [104];
  undefined4 local_3cc [26];
  undefined1 auStack_364 [728];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined4 *puStack_74;
  uint local_70;
  uint local_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58;
  uint uStack_54;
  uint local_50;
  void *local_4c;
  
  puStack_74 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_7c = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_68 = 0;
  local_78 = (undefined1 *)0x0;
  local_88 = 0;
  *param_7 = 0x1a;
  local_438 = 0;
  local_8c = 0x3b9c77b1;
  iVar7 = 0x128;
  local_440 = 0;
  local_43c = 0;
  local_448 = 0;
  uStack_444 = 0;
  local_450 = 0;
  local_44c = 0;
  local_458 = 0;
  local_454 = 0;
  local_460 = 0;
  uStack_45c = 0;
  local_468 = 0;
  local_464 = 0;
  local_470 = 0;
  local_46c = 0;
  if (param_2 != 0) {
    iVar7 = 0x120;
  }
  uVar20 = *(undefined4 *)(param_1 + iVar7);
  local_474 = 0;
  uVar21 = *(undefined4 *)(iVar7 + param_1 + 4);
  local_47c = (void *)0x0;
  local_478 = (void *)0x0;
  local_50 = 0;
  uStack_54 = 0;
  local_6c = 0;
  local_70 = 0;
  local_80 = 0;
  uStack_84 = 0;
  iStack_64 = (int)puStack_74;
  local_5c = (int)local_7c;
  local_4c = local_7c;
  uVar26 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  uVar8 = (**(code **)(param_1 + 0x58c))(uVar20,uVar21,&local_8c);
  FUN_0026d4d0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar8,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x1d9,1);
  uStack_84 = local_80;
  iVar7 = local_43c - local_440 >> 2;
  uStack_54 = local_50;
  uVar14 = iVar7 * -0x55555555;
  local_70 = local_6c;
  if (uVar14 < local_6c) {
    FUN_001ba338(&local_440,local_6c + iVar7 * 0x55555555);
  }
  else if (local_6c < uVar14) {
    local_43c = local_440 + local_6c * 0xc;
  }
  iVar7 = local_448 - local_44c >> 2;
  uVar14 = iVar7 * -0x55555555;
  if (uVar14 < local_70) {
    FUN_001ba338(&local_44c,local_70 + iVar7 * 0x55555555);
  }
  else if (local_70 < uVar14) {
    local_448 = local_44c + local_70 * 0xc;
  }
  uVar14 = local_454 - local_458 >> 3;
  if (uVar14 < local_70) {
    FUN_001e0d1c(&local_458,local_70 - uVar14);
  }
  else if (local_70 < uVar14) {
    local_454 = local_458 + local_70 * 8;
  }
  uVar14 = local_460 - local_464 >> 3;
  if (uVar14 < local_70) {
    FUN_001e0d1c(&local_464,local_70 - uVar14);
  }
  else if (local_70 < uVar14) {
    local_460 = local_464 + local_70 * 8;
  }
  uVar14 = local_46c - local_470 >> 4;
  if (uVar14 < local_70) {
    FUN_001ba274(&local_470,local_70 - uVar14);
  }
  else if (local_70 < uVar14) {
    local_46c = local_470 + local_70 * 0x10;
  }
  uVar14 = (int)local_478 - (int)local_47c >> 1;
  if (uVar14 < uStack_54) {
    FUN_001e0de0(&local_47c,uStack_54 - uVar14);
  }
  else if (uStack_54 < uVar14) {
    local_478 = (void *)((int)local_47c + uStack_54 * 2);
  }
  puStack_74 = local_3cc;
  local_5c = local_464;
  local_7c = auStack_364;
  local_78 = auStack_434;
  local_68 = local_440;
  iStack_64 = local_44c;
  local_60 = local_458;
  local_58 = local_470;
  local_4c = local_47c;
  uVar26 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  uVar8 = (**(code **)(param_1 + 0x58c))(uVar20,uVar21,&local_8c);
  FUN_0026d4d0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar8,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x1ef,1);
  uVar14 = local_70;
  iVar7 = *param_3;
  piVar3 = param_3 + 3;
  pvVar22 = (void *)*piVar3;
  piVar4 = param_3 + 0x15;
  param_3[0x16] = *piVar4;
  piVar5 = param_3 + 0x18;
  param_3[1] = iVar7;
  param_3[4] = (int)pvVar22;
  param_3[0x19] = *piVar5;
  if ((uint)((param_3[2] - iVar7 >> 2) * -0x55555555) < local_70) {
    if (0x15555555 < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar9 = __wrap__Znwj(local_70 * 0xc);
    *param_3 = iVar9;
    param_3[1] = iVar9;
    param_3[2] = iVar9 + uVar14 * 0xc;
    if (iVar7 != 0) {
      __wrap__ZdlPv(iVar7);
      pvVar22 = (void *)*piVar3;
      uVar14 = local_70;
    }
  }
  if ((uint)((param_3[5] - (int)pvVar22 >> 2) * -0x55555555) < uVar14) {
    if (0x15555555 < uVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar7 = param_3[4];
    pvVar10 = (void *)__wrap__Znwj(uVar14 * 0xc);
    sVar15 = iVar7 - (int)pvVar22;
    if (0 < (int)sVar15) {
      memcpy(pvVar10,pvVar22,sVar15);
      pvVar22 = (void *)*piVar3;
    }
    param_3[3] = (int)pvVar10;
    param_3[4] = (int)pvVar10 + sVar15;
    param_3[5] = (int)((int)pvVar10 + uVar14 * 0xc);
    if (pvVar22 != (void *)0x0) {
      __wrap__ZdlPv(pvVar22);
    }
  }
  uVar14 = local_70;
  pvVar22 = (void *)param_3[0x15];
  if ((uint)(param_3[0x17] - (int)pvVar22 >> 4) < local_70) {
    if (0xfffffff < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar7 = param_3[0x16];
    pvVar10 = (void *)__wrap__Znwj(local_70 << 4);
    sVar15 = iVar7 - (int)pvVar22;
    if (0 < (int)sVar15) {
      memcpy(pvVar10,pvVar22,sVar15);
      pvVar22 = (void *)*piVar4;
    }
    param_3[0x15] = (int)pvVar10;
    param_3[0x16] = (int)pvVar10 + sVar15;
    param_3[0x17] = (int)((int)pvVar10 + uVar14 * 0x10);
    if (pvVar22 != (void *)0x0) {
      __wrap__ZdlPv(pvVar22);
    }
  }
  uVar14 = local_70;
  pvVar22 = (void *)param_3[0x18];
  if ((uint)(param_3[0x1a] - (int)pvVar22 >> 4) < local_70) {
    if (0xfffffff < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar7 = param_3[0x19];
    pvVar10 = (void *)__wrap__Znwj(local_70 << 4);
    sVar15 = iVar7 - (int)pvVar22;
    if (0 < (int)sVar15) {
      memcpy(pvVar10,pvVar22,sVar15);
      pvVar22 = (void *)*piVar5;
    }
    param_3[0x18] = (int)pvVar10;
    param_3[0x19] = (int)pvVar10 + sVar15;
    param_3[0x1a] = (int)((int)pvVar10 + uVar14 * 0x10);
    if (pvVar22 != (void *)0x0) {
      __wrap__ZdlPv(pvVar22);
    }
  }
  if (local_6c != 0) {
    iVar9 = 4;
    iVar24 = 6;
    iVar7 = 0;
    uVar14 = 0;
    do {
      pvStack_494 = *(void **)(local_68 + iVar9);
      local_498 = *(void **)(local_68 + iVar9 + -4);
      local_490 = *(void **)(local_68 + iVar9 + 4);
      FUN_001d9f64(param_3,&local_498);
      pvStack_494 = *(void **)(iStack_64 + iVar9);
      local_498 = *(void **)(iStack_64 + iVar9 + -4);
      local_490 = *(void **)(iStack_64 + iVar9 + 4);
      FUN_001d9f64(piVar3,&local_498);
      piVar11 = (int *)param_3[0x16];
      iVar17 = local_5c + uVar14 * 8;
      sVar6 = *(short *)(local_5c + iVar24);
      iVar18 = (int)*(short *)(iVar17 + 2);
      iVar23 = (int)*(short *)(iVar17 + 4);
      iVar17 = (int)*(short *)(local_5c + iVar24 + -6);
      if (piVar11 < (int *)param_3[0x17]) {
        piVar11[2] = iVar23;
        piVar11[3] = (int)sVar6;
        *piVar11 = iVar17;
        piVar11[1] = iVar18;
        param_3[0x16] = (int)(piVar11 + 4);
      }
      else {
        pvVar22 = (void *)*piVar4;
        sVar15 = (int)piVar11 - (int)pvVar22;
        iVar1 = (int)sVar15 >> 4;
        uVar19 = iVar1 + 1;
        if (0xfffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar12 = param_3[0x17] - (int)pvVar22;
        uVar2 = iVar12 >> 3;
        if (uVar19 <= uVar2) {
          uVar19 = uVar2;
        }
        if (0x7fffffe < (uint)(iVar12 >> 4)) {
          uVar19 = 0xfffffff;
        }
        if (uVar19 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          if (0xfffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar10 = (void *)__wrap__Znwj(uVar19 << 4);
        }
        *(int *)((int)pvVar10 + iVar1 * 0x10) = iVar17;
        *(int *)((int)pvVar10 + iVar1 * 0x10 + 4) = iVar18;
        *(int *)((int)pvVar10 + iVar1 * 0x10 + 8) = iVar23;
        *(int *)((int)pvVar10 + iVar1 * 0x10 + 0xc) = (int)sVar6;
        if (0 < (int)sVar15) {
          memcpy(pvVar10,pvVar22,sVar15);
          pvVar22 = (void *)*piVar4;
        }
        param_3[0x15] = (int)pvVar10;
        param_3[0x16] = (int)pvVar10 + iVar1 * 0x10 + 0x10;
        param_3[0x17] = (int)((int)pvVar10 + uVar19 * 0x10);
        if (pvVar22 != (void *)0x0) {
          __wrap__ZdlPv(pvVar22);
        }
      }
      puVar13 = (undefined4 *)param_3[0x19];
      puVar16 = (undefined4 *)(local_58 + iVar7);
      uVar25 = *puVar16;
      uVar21 = puVar16[1];
      uVar20 = puVar16[2];
      uVar8 = puVar16[3];
      if (puVar13 < (undefined4 *)param_3[0x1a]) {
        *puVar13 = uVar25;
        puVar13[1] = uVar21;
        puVar13[2] = uVar20;
        puVar13[3] = uVar8;
        param_3[0x19] = (int)(puVar13 + 4);
      }
      else {
        pvVar22 = (void *)*piVar5;
        sVar15 = (int)puVar13 - (int)pvVar22;
        uVar19 = ((int)sVar15 >> 4) + 1;
        if (0xfffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar17 = param_3[0x1a] - (int)pvVar22;
        uVar2 = iVar17 >> 3;
        if (uVar19 <= uVar2) {
          uVar19 = uVar2;
        }
        if (0x7fffffe < (uint)(iVar17 >> 4)) {
          uVar19 = 0xfffffff;
        }
        if (uVar19 == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          if (0xfffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar10 = (void *)__wrap__Znwj(uVar19 << 4);
        }
        puVar13 = (undefined4 *)((int)pvVar10 + ((int)sVar15 >> 4) * 0x10);
        *puVar13 = uVar25;
        puVar13[1] = uVar21;
        puVar13[2] = uVar20;
        puVar13[3] = uVar8;
        if (0 < (int)sVar15) {
          memcpy(pvVar10,pvVar22,sVar15);
          pvVar22 = (void *)*piVar5;
        }
        param_3[0x18] = (int)pvVar10;
        param_3[0x19] = (int)(puVar13 + 4);
        param_3[0x1a] = (int)((int)pvVar10 + uVar19 * 0x10);
        if (pvVar22 != (void *)0x0) {
          __wrap__ZdlPv(pvVar22);
        }
      }
      uVar14 = uVar14 + 1;
      iVar7 = iVar7 + 0x10;
      iVar24 = iVar24 + 8;
      iVar9 = iVar9 + 0xc;
    } while (uVar14 < local_6c);
  }
  param_5[1] = *param_5;
  if ((*param_7 != 0) && (FUN_001e0ea0(param_5), *param_7 != 0)) {
    iVar7 = 0;
    uVar14 = 0;
    do {
      FUN_0021bd1e(&local_498,auStack_364 + iVar7);
      uVar14 = uVar14 + 1;
      puVar13 = (undefined4 *)(*param_5 + iVar7);
      iVar7 = iVar7 + 0x1c;
      *puVar13 = local_498;
      puVar13[1] = pvStack_494;
      puVar13[2] = local_490;
      puVar13[3] = local_48c;
      *(ulonglong *)(puVar13 + 3) = CONCAT44(uStack_488,local_48c);
      *(undefined8 *)(puVar13 + 5) = uStack_484;
    } while (uVar14 < *param_7);
  }
  param_6[1] = *param_6;
  if ((*param_7 != 0) && (FUN_001e0de0(param_6), *param_7 != 0)) {
    uVar14 = 0;
    do {
      *(short *)(*param_6 + uVar14 * 2) = (short)local_3cc[uVar14];
      uVar14 = uVar14 + 1;
    } while (uVar14 < *param_7);
  }
  pvVar10 = local_4c;
  uVar14 = uStack_54;
  pvVar22 = (void *)0x0;
  local_490 = (void *)0x0;
  local_498 = (void *)0x0;
  pvStack_494 = (void *)0x0;
  if (uStack_54 == 0) {
    __dest = (void *)0x0;
    iVar7 = *param_4;
  }
  else {
    if ((int)uStack_54 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj(uStack_54 << 1);
    sVar15 = uVar14 * 2;
    pvVar22 = (void *)((int)__dest + uVar14 * 2);
    local_498 = __dest;
    pvStack_494 = __dest;
    local_490 = pvVar22;
    memcpy(__dest,pvVar10,sVar15);
    pvStack_494 = (void *)((int)__dest + sVar15);
    iVar7 = *param_4;
  }
  if (iVar7 != 0) {
    param_4[1] = iVar7;
    __wrap__ZdlPv();
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    __dest = local_498;
    pvVar22 = local_490;
  }
  *param_4 = (int)__dest;
  param_4[1] = (int)pvStack_494;
  param_4[2] = (int)pvVar22;
  if (local_47c != (void *)0x0) {
    local_478 = local_47c;
    __wrap__ZdlPv();
  }
  if (local_470 != 0) {
    local_46c = local_470;
    __wrap__ZdlPv();
  }
  if (local_464 != 0) {
    local_460 = local_464;
    __wrap__ZdlPv();
  }
  if (local_458 != 0) {
    local_454 = local_458;
    __wrap__ZdlPv();
  }
  if (local_44c != 0) {
    local_448 = local_44c;
    __wrap__ZdlPv();
  }
  if (local_440 != 0) {
    local_43c = local_440;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001d9f64  FUN_001d9f64  size=222

void FUN_001d9f64(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  size_t __n;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar4 = *param_2;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar1 = uVar4;
    param_1[1] = (int)puVar1 + 0xc;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)puVar1 - (int)__src;
  uVar3 = ((int)__n >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = (int)param_1[2] - (int)__src >> 2;
  if (uVar3 <= (uint)(iVar2 * 0x55555556)) {
    uVar3 = iVar2 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar2 * -0x55555555)) {
    uVar3 = 0x15555555;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x15555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0xc);
  }
  uVar4 = *param_2;
  puVar1 = (undefined8 *)(iVar2 + ((int)__n >> 2) * 4);
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar1 = uVar4;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar1 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)puVar1 - __n);
  param_1[1] = (int)puVar1 + 0xc;
  param_1[2] = iVar2 + uVar3 * 0xc;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001da048  FUN_001da048  size=84

undefined4 FUN_001da048(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined4 local_18;
  
  local_18 = 0;
  local_20 = 0x3b9d2f4a;
  uVar3 = FUN_00278422(*(undefined4 *)(param_1 + 4));
  pcVar2 = *(code **)(param_1 + 0x594);
  uVar4 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar1 = (*pcVar2)((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x3b9d4c9f,&local_20);
  FUN_0026d4d0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar1,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x224,1);
  return local_18;
}


// ==== 001da0a4  FUN_001da0a4  size=12

undefined4 FUN_001da0a4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return 0;
}


// ==== 001da0b0  FUN_001da0b0  size=18

bool FUN_001da0b0(int param_1)

{
  return (~*(uint *)(param_1 + 0x4b0) & 9) == 0;
}


// ==== 001da0c2  FUN_001da0c2  size=168

void FUN_001da0c2(int param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(double *)(param_1 + 0x110) != (double)CONCAT44(param_4,param_3)) {
    FUN_001da16c(param_1);
  }
  uVar1 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  *(undefined8 *)(param_1 + 0xb4) = *param_2;
  *(undefined8 *)(param_1 + 0xbc) = uVar1;
  *(undefined8 *)(param_1 + 0xe4) = uVar2;
  *(undefined8 *)(param_1 + 0xec) = uVar3;
  *(undefined8 *)(param_1 + 0xd4) = uVar6;
  *(undefined8 *)(param_1 + 0xdc) = uVar7;
  *(undefined8 *)(param_1 + 0xc4) = uVar4;
  *(undefined8 *)(param_1 + 0xcc) = uVar5;
  *(undefined4 *)(param_1 + 0xfc) = param_7;
  *(undefined4 *)(param_1 + 0x100) = param_8;
  *(undefined4 *)(param_1 + 0x104) = param_9;
  *(undefined4 *)(param_1 + 0x108) = param_10;
  *(undefined1 *)(param_1 + 0xf8) = param_6;
  *(undefined4 *)(param_1 + 0xf4) = param_5;
  if (param_1 + 0x14 == param_11) {
    return;
  }
  FUN_001e0fd4(param_11,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  return;
}


// ==== 001da16c  FUN_001da16c  size=6830

void FUN_001da16c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [12];
  undefined1 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  uint uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  char *pcVar19;
  int *piVar20;
  int *piVar21;
  void **ppvVar22;
  int *piVar23;
  int *piVar24;
  float *pfVar25;
  code *pcVar26;
  uint uVar27;
  float *pfVar28;
  int *piVar29;
  int *piVar30;
  int *piVar31;
  void *pvVar32;
  bool bVar33;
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
  float fVar48;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 local_a38;
  undefined4 local_9a0;
  undefined8 local_998;
  int *local_98c;
  int *local_988;
  undefined4 *local_984;
  undefined8 local_980;
  int local_974;
  uint local_970;
  void *local_96c;
  int *local_968;
  int *local_964;
  undefined1 *local_960;
  undefined1 *local_95c;
  void **local_958;
  undefined1 *local_954;
  int *local_950;
  undefined4 local_94c;
  undefined4 uStack_948;
  int *local_944;
  undefined4 local_940;
  undefined4 uStack_93c;
  void *local_938;
  undefined8 *local_934;
  int *local_930;
  uint local_92c;
  int *local_928;
  int *local_924;
  int local_920;
  uint local_91c;
  undefined4 local_918;
  float local_914;
  float local_910;
  float local_90c;
  float local_908;
  float local_904;
  float local_900;
  float local_8fc;
  undefined1 auStack_8f8 [32];
  byte local_8d8 [8];
  undefined4 local_8d0;
  float local_8cc;
  float local_8c8;
  float local_8c4;
  int *local_8c0;
  int *piStack_8bc;
  float local_8b8;
  float local_8b4;
  float fStack_8b0;
  float local_8ac;
  float local_8a8;
  undefined8 local_8a0;
  undefined8 local_898;
  undefined8 local_890;
  undefined4 local_884;
  undefined4 *puStack_880;
  int local_87c;
  undefined4 local_878;
  undefined4 *local_874;
  undefined4 local_870;
  undefined4 *local_86c;
  undefined4 local_868;
  float *local_864;
  undefined4 local_860;
  undefined8 *local_85c;
  undefined4 local_858;
  int local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined8 local_848;
  ulonglong local_840;
  undefined8 local_838 [2];
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  ulonglong local_810;
  float local_808;
  float local_804;
  float local_800;
  int local_7fc;
  float local_7f8;
  float local_7f4;
  float local_7f0;
  int local_7ec;
  float local_7e8;
  float local_7e4;
  float local_7e0;
  int local_7dc;
  undefined4 local_7d8 [3];
  undefined4 local_7cc;
  undefined8 local_4c8;
  int local_4c0;
  int local_4b8 [5];
  undefined2 local_4a2;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  int *local_494;
  int local_490;
  int local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  size_t local_47c;
  void *local_478 [8];
  uint local_458;
  undefined1 auStack_450 [32];
  uint local_430;
  undefined1 auStack_3a0 [16];
  uint local_390;
  undefined1 auStack_2d8 [620];
  int local_6c;
  
  puVar18 = &local_a38;
  local_980 = CONCAT44(param_4,param_3);
  local_98c = (int *)&__stack_chk_guard;
  local_6c = (int)__stack_chk_guard;
  local_964 = param_1 + 5;
  piVar31 = (int *)*local_964;
  piVar30 = (int *)param_1[6];
  *local_964 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined8 *)(param_1 + 0x44) = local_980;
  local_94c = param_3;
  uStack_948 = param_4;
  uVar50 = FUN_00278422(param_1[1]);
  local_940 = (undefined4)((ulonglong)uVar50 >> 0x20);
  uStack_93c = (undefined4)uVar50;
  uVar50 = FUN_002780b0(param_1[1]);
  local_490 = param_1[0x46];
  local_48c = param_1[0x47];
  local_494 = &local_490;
  local_484 = 0;
  local_488 = 0;
  local_498 = 1;
  local_49c = 0;
  local_4a0 = 0x3d;
  uVar3 = xrSyncActions((int)uVar50,(int)((ulonglong)uVar50 >> 0x20),&local_4a0);
  local_a38 = 0x100000259;
  FUN_0026d4d0(uStack_93c,local_940,uVar3,"arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp")
  ;
  local_4a2 = 1;
  local_4b8[2] = param_1[0x48];
  local_4b8[3] = param_1[0x49];
  local_4b8[0] = param_1[0x4a];
  local_4b8[1] = param_1[0x4b];
  local_4c0 = 0;
  local_4c8 = 0x3b9d2f49;
  uVar50 = FUN_00278422(param_1[1]);
  pcVar26 = (code *)param_1[0x166];
  uVar51 = FUN_002780b0(param_1[1]);
  uVar3 = (*pcVar26)((int)uVar51,(int)((ulonglong)uVar51 >> 0x20),2,&local_4c8);
  local_a38 = 0x100000269;
  FUN_0026d4d0((int)uVar50,(int)((ulonglong)uVar50 >> 0x20),uVar3,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp");
  local_958 = local_478;
  local_960 = auStack_3a0;
  local_95c = auStack_2d8;
  local_954 = auStack_450;
  local_96c = (void *)((int)&local_480 + 1);
  local_934 = local_838;
  local_984 = local_7d8;
  local_988 = param_1 + 0x2d;
  local_968 = param_1 + 0x16d;
  auVar45 = (undefined1  [16])0x0;
  local_944 = param_1 + 0x15a;
  local_970 = 0;
  iVar13 = 0;
  local_974 = 0;
  local_92c = 1;
  local_950 = piVar31;
  local_930 = param_1;
  do {
    pcVar19 = (char *)(&DAT_0057f13c)[iVar13];
    local_920 = iVar13;
    sVar4 = strlen(pcVar19);
    if (0xffffffef < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0xb) {
      local_480 = CONCAT31(local_480._1_3_,(char)(sVar4 << 1));
      pvVar32 = local_96c;
      if (sVar4 != 0) goto LAB_001da34c;
    }
    else {
      uVar9 = sVar4 + 0x10 & 0xfffffff0;
      pvVar32 = (void *)__wrap__Znwj(uVar9);
      local_480 = uVar9 | 1;
      local_47c = sVar4;
      local_478[0] = pvVar32;
LAB_001da34c:
      memcpy(pvVar32,pcVar19,sVar4);
    }
    *(undefined1 *)((int)pvVar32 + sVar4) = 0;
    local_848 = CONCAT44(local_848._4_4_,&local_480);
    local_a38 = CONCAT44(&local_8c0,&local_848);
    FUN_00195520(&local_808,local_944,&local_480,&DAT_000d3f43);
    iVar13 = *(int *)((int)local_808 + 0x14);
    if ((local_480 & 1) != 0) {
      __wrap__ZdlPv(local_478[0]);
    }
    local_91c = (uint)*(byte *)((int)&local_4a2 + local_920);
    iVar5 = 0x680;
    iVar14 = 0x68c;
    if (local_91c == 1) {
      iVar5 = 0x684;
      iVar14 = 0x690;
    }
    local_918 = *(undefined4 *)((int)param_1 + iVar14);
    if ((iVar13 - 1U < 2) && (local_4c0 == 0)) {
      uVar3 = *(undefined4 *)((int)param_1 + iVar5);
      local_848 = 0;
      piVar6 = (int *)__wrap__Znwj(0x158);
      FUN_0057a3f4(piVar6,0x158);
      FUN_00208930(piVar6);
      piVar6[0x36] = 100;
      uVar50 = auVar45._0_8_;
      *(undefined8 *)(piVar6 + 0x2c) = uVar50;
      uVar51 = auVar45._8_8_;
      *(undefined8 *)(piVar6 + 0x2e) = uVar51;
      *(undefined8 *)(piVar6 + 0x28) = uVar50;
      *(undefined8 *)(piVar6 + 0x2a) = uVar51;
      *(undefined8 *)(piVar6 + 0x1c) = uVar50;
      *(undefined8 *)(piVar6 + 0x1e) = uVar51;
      *(undefined8 *)(piVar6 + 0x30) = uVar50;
      *(undefined8 *)(piVar6 + 0x32) = uVar51;
      *piVar6 = (int)&DAT_0057efc0;
      *(undefined8 *)(piVar6 + 0x20) = uVar50;
      *(undefined8 *)(piVar6 + 0x22) = uVar51;
      *(undefined8 *)(piVar6 + 0x42) = uVar50;
      *(undefined8 *)(piVar6 + 0x44) = uVar51;
      *(undefined8 *)(piVar6 + 0x24) = uVar50;
      *(undefined8 *)(piVar6 + 0x26) = uVar51;
      *(undefined8 *)(piVar6 + 0x47) = uVar50;
      *(undefined8 *)(piVar6 + 0x49) = uVar51;
      *(undefined8 *)(piVar6 + 0x3a) = uVar50;
      *(undefined8 *)(piVar6 + 0x3c) = uVar51;
      *(undefined8 *)(piVar6 + 0x4c) = uVar50;
      *(undefined8 *)(piVar6 + 0x4e) = uVar51;
      *(undefined1 *)(piVar6 + 0x1b) = 0;
      piVar6[0x50] = 0x3f800000;
      *(undefined1 *)(piVar6 + 0x40) = 0;
      piVar6[0x3e] = 0x3f800000;
      piVar6[0x3f] = 0;
      *(undefined1 *)(piVar6 + 0x39) = 0;
      piVar6[0x38] = 0;
      *(undefined1 *)((int)piVar6 + 0xde) = 0;
      *(undefined2 *)(piVar6 + 0x37) = 0;
      piVar6[0x35] = 0;
      *(undefined8 *)(piVar6 + 0x2b) = uVar50;
      *(undefined8 *)(piVar6 + 0x2d) = uVar51;
      piVar6[0x34] = 0;
      piVar6[0x1f] = 0x3f800000;
      *(undefined8 *)(piVar6 + 0x51) = uVar50;
      *(undefined8 *)(piVar6 + 0x53) = uVar51;
      piVar6[0x46] = 0x3f800000;
      piVar6[0x4b] = 0x3f800000;
      piVar6[0x41] = 0x3f800000;
      local_924 = piVar6;
      FUN_001dbf30(param_1,local_91c,&local_848,piVar6);
      if ((char)local_924[0x1b] == '\0') {
        (**(code **)(*local_924 + 4))();
        goto LAB_001da51c;
      }
      if (iVar13 == 2) {
        FUN_001dcc28(param_1,local_924,local_91c);
      }
      if ((int)((local_974 - local_848._4_4_) - (uint)(local_970 < (uint)local_848)) < 0 !=
          (SBORROW4(local_974,local_848._4_4_) !=
          SBORROW4(local_974 - local_848._4_4_,(uint)(local_970 < (uint)local_848)))) {
        param_1[0x122] = local_924[0xf];
        local_974 = local_848._4_4_;
        local_970 = (uint)local_848;
      }
      piVar20 = (int *)*local_968;
      piVar6 = local_968;
      piVar23 = local_968;
      while (piVar20 != (int *)0x0) {
        while (piVar23 = piVar20, local_91c < *(byte *)(piVar23 + 4)) {
          piVar20 = (int *)*piVar23;
          piVar6 = piVar23;
          if ((int *)*piVar23 == (int *)0x0) goto LAB_001da54a;
        }
        if (local_91c <= *(byte *)(piVar23 + 4)) break;
        piVar6 = piVar23 + 1;
        piVar20 = (int *)*piVar6;
      }
LAB_001da54a:
      puVar17 = (undefined4 *)*piVar6;
      if (puVar17 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)__wrap__Znwj(0x18);
        puVar17[5] = 0;
        *(char *)(puVar17 + 4) = (char)local_91c;
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = piVar23;
        *piVar6 = (int)puVar17;
        puVar16 = puVar17;
        if (*(int *)param_1[0x16c] != 0) {
          param_1[0x16c] = *(int *)param_1[0x16c];
          puVar16 = (undefined4 *)*piVar6;
        }
        FUN_001a706e(param_1[0x16d],puVar16);
        param_1[0x16e] = param_1[0x16e] + 1;
      }
      piVar6 = local_924;
      piVar20 = (int *)puVar17[5];
      fVar34 = (float)local_924[0x1c];
      fVar38 = (float)local_924[0x1f];
      fVar35 = (float)local_924[0x1d];
      local_808 = (float)local_924[0x1e];
      local_7fc = local_924[0x20];
      local_7ec = local_924[0x21];
      local_7dc = local_924[0x22];
      fVar37 = fVar38 * fVar38 - fVar34 * fVar34;
      *local_984 = 0;
      local_984[1] = 0;
      local_984[2] = 0;
      local_7e4 = fVar38 * fVar34 + fVar35 * local_808;
      fVar36 = fVar35 * fVar35;
      local_7f0 = fVar35 * local_808 - fVar38 * fVar34;
      local_7e8 = fVar34 * local_808 - fVar38 * fVar35;
      local_7f8 = fVar34 * fVar35 + fVar38 * local_808;
      local_7cc = 0x3f800000;
      local_800 = fVar38 * fVar35 + fVar34 * local_808;
      local_804 = fVar34 * fVar35 - fVar38 * local_808;
      local_808 = local_808 * local_808;
      local_7e4 = local_7e4 + local_7e4;
      local_7e8 = local_7e8 + local_7e8;
      local_7f0 = local_7f0 + local_7f0;
      local_7f8 = local_7f8 + local_7f8;
      local_800 = local_800 + local_800;
      local_804 = local_804 + local_804;
      local_7e0 = (fVar37 - fVar36) + local_808;
      local_7f4 = (fVar37 + fVar36) - local_808;
      local_808 = ((fVar38 * fVar38 + fVar34 * fVar34) - fVar36) - local_808;
      FUN_001a6c6c(&local_480,local_988,&local_808);
      local_a38 = local_980;
      (**(code **)(*piVar20 + 8))(piVar20,&local_480,piVar6);
      uVar7 = FUN_005051bc(param_1[3],param_1[0x19f]);
      uVar3 = FUN_005051bc(uVar7,uVar3);
      uVar50 = FUN_005051bc(uVar3,param_1[0x1a7]);
      FUN_00502226(&local_480,(int)((ulonglong)uVar50 >> 0x20),local_94c,uStack_948);
      FUN_005028b4((int)uVar50,&local_480);
      FUN_005027f0(&local_480);
    }
    else {
      local_47c = 0;
      local_480 = 0;
      FUN_001dce0c(param_1,&local_480,local_91c == 1);
LAB_001da51c:
      local_924 = (int *)0x0;
    }
    local_85c = &local_848;
    uVar50 = auVar45._0_8_;
    local_840 = auVar45._8_8_;
    local_828 = uVar50;
    uStack_820 = local_840;
    *local_934 = uVar50;
    local_934[1] = local_840;
    local_848._4_4_ = auVar45._4_4_;
    local_848 = CONCAT44(local_848._4_4_,0x3b9c7b99);
    local_860 = 0x3b9c77b3;
    local_84c = 0x3f800000;
    local_854 = 0x3f800000;
    local_858 = 0x3f800000;
    local_864 = &local_808;
    local_86c = &local_860;
    local_870 = 0x3b9b913c;
    local_874 = &local_480;
    puStack_880 = &local_870;
    local_8a0 = 0x3b9b913a;
    local_898 = 0;
    local_884 = 0x3b9b913b;
    local_850 = 0;
    local_868 = 0x1a;
    local_87c = 0;
    local_878 = 0x1a;
    local_890 = 0;
    local_818 = uVar50;
    local_810 = local_840;
    local_898 = FUN_00278428(param_1[1]);
    local_890 = FUN_0027842e(param_1[1]);
    uVar3 = (*(code *)param_1[0x167])
                      (local_4b8[local_920 * 2],local_4b8[local_920 * 2 + 1],&local_8a0,&local_884);
    local_a38 = 0x1000002b8;
    FUN_0026d4d0(uStack_93c,local_940,uVar3,
                 "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp");
    uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
    uVar3 = FUN_005051bc(uVar3,local_918);
    uVar3 = FUN_005051bc(uVar3,param_1[0x1a5]);
    uVar3 = FUN_005051bc(uVar3,"numberOfJoints");
    FUN_005021de(&local_8c0,local_878);
    FUN_005028b4(uVar3,&local_8c0);
    FUN_005027f0(&local_8c0);
    if (local_87c != 0) {
      piVar6 = (int *)__wrap__Znwj(0xcc);
      FUN_0057a3f4(piVar6,0xcc);
      FUN_00208930(piVar6);
      piVar20 = piVar6 + 0x26;
      uVar50 = auVar45._0_8_;
      *(undefined8 *)(piVar6 + 0x1d) = uVar50;
      uVar51 = auVar45._8_8_;
      *(undefined8 *)(piVar6 + 0x1f) = uVar51;
      *(undefined8 *)(piVar6 + 0x23) = uVar50;
      *(undefined8 *)(piVar6 + 0x25) = uVar51;
      *(undefined8 *)(piVar6 + 0x27) = uVar50;
      *(undefined8 *)(piVar6 + 0x29) = uVar51;
      iVar13 = *(int *)(&DAT_000d3cc0 + local_920 * 4);
      *(undefined8 *)(piVar6 + 0x2b) = uVar50;
      *(undefined8 *)(piVar6 + 0x2d) = uVar51;
      piVar6[0x21] = 0;
      piVar6[0x22] = 0x3f800000;
      *(undefined8 *)((int)piVar6 + 0xbb) = uVar50;
      *(undefined8 *)((int)piVar6 + 0xc3) = uVar51;
      piVar6[0x1b] = 0;
      piVar6[0x1c] = local_854;
      *(undefined1 *)(piVar6 + 1) = 1;
      *piVar6 = (int)&PTR_LAB_001a2ab0_1_0057defc;
      piVar6[0xf] = iVar13;
      FUN_001e0ea0(piVar20,0x1a);
      FUN_0021bd1e(&local_8c0,local_934);
      *(ulonglong *)(piVar6 + 0x1f) = CONCAT44(piStack_8bc,local_8c0);
      *(ulonglong *)(piVar6 + 0x21) = CONCAT44(local_8b4,local_8b8);
      *(ulonglong *)(piVar6 + 0x22) = CONCAT44(fStack_8b0,local_8b4);
      *(ulonglong *)(piVar6 + 0x24) = CONCAT44(local_8a8,local_8ac);
      if ((char)local_930[0x16f] != '\0') {
        fVar34 = (float)piVar6[0x1f];
        fVar38 = (float)piVar6[0x22];
        fVar39 = fVar34 * 0.0;
        fVar42 = fVar38 * 0.0;
        fVar36 = (float)piVar6[0x20];
        fVar37 = (float)piVar6[0x21];
        fVar44 = fVar36 * 0.0;
        fVar41 = fVar37 * 0.0;
        fVar43 = ((fVar42 - fVar39) - fVar44) - fVar37 * 0.025;
        fVar35 = (fVar42 + fVar39 + fVar36 * 0.025) - fVar41;
        fVar42 = fVar41 + fVar44 + (fVar42 - fVar34 * 0.025);
        fVar41 = fVar41 + ((fVar38 * 0.025 + fVar39) - fVar44);
        piVar6[0x23] = (int)((float)piVar6[0x23] +
                            fVar36 * fVar41 +
                            ((fVar38 * fVar35 - fVar34 * fVar43) - fVar37 * fVar42));
        piVar6[0x24] = (int)((float)piVar6[0x24] +
                            ((fVar38 * fVar42 + (fVar37 * fVar35 - fVar36 * fVar43)) -
                            fVar34 * fVar41));
        piVar6[0x25] = (int)((float)piVar6[0x25] +
                            fVar38 * fVar41 +
                            fVar34 * fVar42 + (-(fVar36 * fVar35) - fVar37 * fVar43));
      }
      piVar31 = piVar6 + 0x2c;
      *(byte *)(piVar6 + 0x1e) = (byte)(((uint)(byte)local_840 << 0x1e) >> 0x1f);
      if ((int)((uint)(byte)local_840 << 0x1e) < 0) {
        piVar6[0x1b] = piVar6[0x1b] | 2;
      }
      puVar17 = (undefined4 *)piVar6[0x2d];
      local_928 = piVar31;
      if (puVar17 == (undefined4 *)piVar6[0x2e]) {
        local_938 = (void *)*piVar31;
        sVar4 = (int)puVar17 - (int)local_938;
        uVar9 = (int)sVar4 >> 2;
        uVar27 = uVar9 + 1;
        if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar27 <= (uint)((int)sVar4 >> 1)) {
          uVar27 = (int)sVar4 >> 1;
        }
        if (0x1ffffffe < uVar9) {
          uVar27 = 0x3fffffff;
        }
        if (uVar27 == 0) {
          pvVar32 = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar32 = (void *)__wrap__Znwj(uVar27 << 2);
        }
        puVar17 = (undefined4 *)((int)pvVar32 + uVar9 * 4);
        *puVar17 = uStack_820._4_4_;
        pvVar8 = local_938;
        if (0 < (int)sVar4) {
          memcpy(pvVar32,local_938,sVar4);
          pvVar8 = (void *)*local_928;
        }
        piVar31 = local_928;
        piVar6[0x2c] = (int)pvVar32;
        piVar6[0x2d] = (int)(puVar17 + 1);
        piVar6[0x2e] = (int)((int)pvVar32 + uVar27 * 4);
        if (pvVar8 != (void *)0x0) {
          __wrap__ZdlPv();
        }
      }
      else {
        *puVar17 = uStack_820._4_4_;
        piVar6[0x2d] = (int)(puVar17 + 1);
      }
      local_938 = (void *)(int)local_840;
      if ((local_840 & 4) != 0) {
        piVar6[0x1b] = piVar6[0x1b] | 4;
      }
      puVar17 = (undefined4 *)piVar6[0x2d];
      if (puVar17 == (undefined4 *)piVar6[0x2e]) {
        pvVar32 = (void *)*piVar31;
        sVar4 = (int)puVar17 - (int)pvVar32;
        uVar9 = (int)sVar4 >> 2;
        uVar27 = uVar9 + 1;
        if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar27 <= (uint)((int)sVar4 >> 1)) {
          uVar27 = (int)sVar4 >> 1;
        }
        if (0x1ffffffe < uVar9) {
          uVar27 = 0x3fffffff;
        }
        if (uVar27 == 0) {
          pvVar8 = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar8 = (void *)__wrap__Znwj(uVar27 << 2);
        }
        puVar17 = (undefined4 *)((int)pvVar8 + uVar9 * 4);
        *puVar17 = (undefined4)local_818;
        if (0 < (int)sVar4) {
          memcpy(pvVar8,pvVar32,sVar4);
          pvVar32 = (void *)*local_928;
        }
        piVar31 = local_928;
        piVar6[0x2e] = (int)((int)pvVar8 + uVar27 * 4);
        piVar6[0x2c] = (int)pvVar8;
        piVar6[0x2d] = (int)(puVar17 + 1);
        if (pvVar32 != (void *)0x0) {
          __wrap__ZdlPv(pvVar32);
        }
      }
      else {
        *puVar17 = (undefined4)local_818;
        piVar6[0x2d] = (int)(puVar17 + 1);
      }
      if ((int)((uint)(byte)local_840 << 0x1c) < 0) {
        piVar6[0x1b] = piVar6[0x1b] | 8;
      }
      puVar17 = (undefined4 *)piVar6[0x2d];
      uVar2 = (undefined1)local_91c;
      if (puVar17 == (undefined4 *)piVar6[0x2e]) {
        pvVar32 = (void *)*piVar31;
        sVar4 = (int)puVar17 - (int)pvVar32;
        uVar9 = (int)sVar4 >> 2;
        uVar27 = uVar9 + 1;
        if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar27 <= (uint)((int)sVar4 >> 1)) {
          uVar27 = (int)sVar4 >> 1;
        }
        if (0x1ffffffe < uVar9) {
          uVar27 = 0x3fffffff;
        }
        if (uVar27 == 0) {
          pvVar8 = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar8 = (void *)__wrap__Znwj(uVar27 << 2);
        }
        puVar17 = (undefined4 *)((int)pvVar8 + uVar9 * 4);
        *puVar17 = local_818._4_4_;
        if (0 < (int)sVar4) {
          memcpy(pvVar8,pvVar32,sVar4);
          pvVar32 = (void *)*local_928;
        }
        piVar6[0x2c] = (int)pvVar8;
        piVar6[0x2d] = (int)(puVar17 + 1);
        piVar6[0x2e] = (int)((int)pvVar8 + uVar27 * 4);
        uVar2 = (undefined1)local_91c;
        if (pvVar32 != (void *)0x0) {
          __wrap__ZdlPv(pvVar32);
        }
      }
      else {
        *puVar17 = local_818._4_4_;
        piVar6[0x2d] = (int)(puVar17 + 1);
      }
      if ((int)((uint)(byte)local_840 << 0x1b) < 0) {
        piVar6[0x1b] = piVar6[0x1b] | 0x10;
      }
      puVar17 = (undefined4 *)piVar6[0x2d];
      if (puVar17 == (undefined4 *)piVar6[0x2e]) {
        pvVar32 = (void *)*local_928;
        sVar4 = (int)puVar17 - (int)pvVar32;
        uVar9 = (int)sVar4 >> 2;
        uVar27 = uVar9 + 1;
        if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar27 <= (uint)((int)sVar4 >> 1)) {
          uVar27 = (int)sVar4 >> 1;
        }
        if (0x1ffffffe < uVar9) {
          uVar27 = 0x3fffffff;
        }
        if (uVar27 == 0) {
          pvVar8 = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar8 = (void *)__wrap__Znwj(uVar27 << 2);
        }
        puVar17 = (undefined4 *)((int)pvVar8 + uVar9 * 4);
        *puVar17 = (undefined4)local_810;
        if (0 < (int)sVar4) {
          memcpy(pvVar8,pvVar32,sVar4);
          pvVar32 = (void *)*local_928;
        }
        piVar6[0x2c] = (int)pvVar8;
        piVar6[0x2d] = (int)(puVar17 + 1);
        piVar6[0x2e] = (int)((int)pvVar8 + uVar27 * 4);
        uVar2 = (undefined1)local_91c;
        if (pvVar32 != (void *)0x0) {
          __wrap__ZdlPv(pvVar32);
        }
      }
      else {
        *puVar17 = (undefined4)local_810;
        piVar6[0x2d] = (int)(puVar17 + 1);
      }
      piVar31 = local_950;
      if ((int)local_840 << 0x1a < 0) {
        piVar6[0x1b] = piVar6[0x1b] | 0x20;
      }
      *(byte *)((int)piVar6 + 0x79) = (byte)((uint)((int)local_840 << 0x19) >> 0x1f);
      if ((int)local_840 << 0x19 < 0) {
        piVar6[0x1b] = piVar6[0x1b] | 0x40;
      }
      if ((int)local_840 << 0x18 < 0) {
        piVar6[0x1b] = piVar6[0x1b] | 0x80;
      }
      *(undefined1 *)((int)piVar6 + 0x7b) = 1;
      piVar6[0x11] = 1;
      *(undefined1 *)(piVar6 + 0x10) = uVar2;
      FUN_0021bd1e(&local_8c0,local_954);
      *(ulonglong *)(piVar6 + 2) = CONCAT44(piStack_8bc,local_8c0);
      *(ulonglong *)(piVar6 + 4) = CONCAT44(local_8b4,local_8b8);
      *(ulonglong *)(piVar6 + 5) = CONCAT44(fStack_8b0,local_8b4);
      *(ulonglong *)(piVar6 + 7) = CONCAT44(local_8a8,local_8ac);
      auVar45._8_4_ = (float)piVar6[2];
      fVar37 = (float)piVar6[3];
      fVar38 = (float)piVar6[4];
      fVar39 = (float)piVar6[5];
      fVar34 = (float)piVar6[6];
      fVar36 = (float)piVar6[7];
      fVar35 = (float)piVar6[8];
      if (piVar31 == piVar30) {
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        piVar23 = piVar31;
        do {
          piVar24 = piVar23 + 2;
          if (*(int *)(*piVar23 + 0x3c) == piVar6[0xf]) {
            iVar13 = *piVar23;
          }
          piVar23 = piVar24;
        } while (piVar30 != piVar24);
      }
      auVar1._4_8_ = auVar45._8_8_;
      auVar1._0_4_ = fVar39 * 0.0;
      auVar46._0_12_ = auVar1 << 0x20;
      iVar14 = 0;
      iVar5 = (int)local_938 << 0x1d;
      uVar9 = ~local_458 & 0xf;
      piVar6[0x1a] = (uint)(uVar9 != 0);
      auVar46._12_4_ = fVar37 * 0.0;
      *(bool *)((int)piVar6 + 0x7b) = uVar9 == 0;
      fVar43 = ((auVar45._8_4_ * -0.0 - fVar39 * fVar34) + fVar37 * fVar35) - fVar38 * fVar36;
      fVar42 = ((fVar39 * 0.0 - auVar45._8_4_ * fVar34) - fVar37 * fVar36) - fVar38 * fVar35;
      fVar41 = fVar38 * fVar34 + ((-(fVar36 * fVar39) - auVar45._8_4_ * fVar35) - auVar46._12_4_);
      fVar34 = ((auVar45._8_4_ * fVar36 - fVar39 * fVar35) - fVar37 * fVar34) - fVar38 * 0.0;
      auVar47._4_12_ = auVar46._4_12_;
      auVar47._0_4_ = (auVar45._8_4_ * fVar42 + fVar39 * fVar43 + fVar38 * fVar41) - fVar37 * fVar34
      ;
      ppvVar22 = local_958;
      if (uVar9 == 0) goto LAB_001daf32;
      do {
        if (iVar13 != 0) {
          puVar11 = (undefined8 *)(*(int *)(iVar13 + 0x98) + iVar14);
          uVar50 = puVar11[1];
          uVar51 = *(undefined8 *)((int)puVar11 + 0xc);
          uVar49 = *(undefined8 *)((int)puVar11 + 0x14);
          puVar12 = (undefined8 *)(*piVar20 + iVar14);
          *puVar12 = *puVar11;
          puVar12[1] = uVar50;
          *(undefined8 *)((int)puVar12 + 0xc) = uVar51;
          *(undefined8 *)((int)puVar12 + 0x14) = uVar49;
        }
        while( true ) {
          if (iVar14 == 700) {
            FUN_0021bd10(&local_914,local_95c);
            FUN_0021bd10(&local_8cc,local_960);
            param_1 = local_930;
            auVar45 = (undefined1  [16])0x0;
            piVar6[0x2f] = (int)(local_914 * 0.5 + local_8cc * 0.5);
            piVar6[0x30] = (int)(local_910 * 0.5 + local_8c8 * 0.5);
            piVar6[0x31] = (int)(local_90c * 0.5 + local_8c4 * 0.5);
            if (*(char *)((int)piVar6 + 0x7b) != '\0') {
              uVar9 = ~local_430 << 0x1c;
              bVar33 = uVar9 == 0;
              if (bVar33) {
                uVar9 = (uint)*(byte *)((int)piVar6 + 0x79);
              }
              if ((bVar33 && uVar9 == 0) && ((local_390 & 0xf) == 0xf)) {
                iVar13 = *(int *)piVar6[0x2c];
                *(byte *)((int)piVar6 + 0x7a) = (byte)((uint)iVar5 >> 0x1f);
                piVar6[0x1d] = iVar13;
              }
            }
            if (*(char *)((int)piVar6 + 0x7a) != '\0') {
              local_930[0x122] = piVar6[0xf];
            }
            iVar13 = local_930[3];
            iVar5 = local_930[0x1a2];
            *(undefined2 *)(piVar6 + 0x32) = 0x101;
            uVar3 = FUN_005051bc(iVar13,iVar5);
            uVar3 = FUN_005051bc(uVar3,local_918);
            uVar50 = FUN_005051bc(uVar3,param_1[0x1a7]);
            FUN_00502226(&local_8c0,(int)((ulonglong)uVar50 >> 0x20),local_94c,uStack_948);
            FUN_005028b4((int)uVar50,&local_8c0);
            FUN_005027f0(&local_8c0);
            if (param_1[local_920 + 0x1ae] != piVar6[0x1a]) {
              uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
              uVar3 = FUN_005051bc(uVar3,local_918);
              uVar3 = FUN_005051bc(uVar3,param_1[0x1a5]);
              uVar3 = FUN_005051bc(uVar3,param_1[0x19e]);
              FUN_00502154(&local_8c0,6);
              FUN_005028b4(uVar3,&local_8c0);
              FUN_005027f0(&local_8c0);
              puVar17 = &local_480;
              iVar13 = 0;
              do {
                FUN_00502154(auStack_8f8,0);
                std::__ndk1::to_string((int)local_8d8);
                uVar50 = FUN_005051d6(auStack_8f8,local_8d8);
                FUN_0050220e(&local_8c0,(int)((ulonglong)uVar50 >> 0x20),*puVar17,puVar17[1]);
                FUN_005028b4((int)uVar50,&local_8c0);
                FUN_005027f0(&local_8c0);
                if ((local_8d8[0] & 1) != 0) {
                  __wrap__ZdlPv(local_8d0);
                }
                uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
                uVar3 = FUN_005051bc(uVar3,local_918);
                uVar3 = FUN_005051bc(uVar3,param_1[0x1a5]);
                uVar3 = FUN_005051bc(uVar3,param_1[0x19e]);
                FUN_005051fa(uVar3,auStack_8f8);
                FUN_005027f0(auStack_8f8);
                iVar13 = iVar13 + 1;
                puVar17 = puVar17 + 10;
              } while (iVar13 != 0x1a);
              pcVar19 = "high";
              if (piVar6[0x1a] != 0) {
                pcVar19 = "low";
              }
              uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
              uVar3 = FUN_005051bc(uVar3,local_918);
              uVar3 = FUN_005051bc(uVar3,param_1[0x1a8]);
              FUN_00502240(&local_8c0,pcVar19);
              FUN_005028b4(uVar3,&local_8c0);
              FUN_005027f0(&local_8c0);
              uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
              uVar3 = FUN_005051bc(uVar3,local_918);
              uVar3 = FUN_005051bc(uVar3,"active");
              FUN_005025f8(&local_8c0,1);
              FUN_005028b4(uVar3,&local_8c0);
              FUN_005027f0(&local_8c0);
            }
            goto joined_r0x001db306;
          }
          ppvVar22 = ppvVar22 + 10;
          iVar14 = iVar14 + 0x1c;
          if (*(char *)((int)piVar6 + 0x7b) == '\0') break;
LAB_001daf32:
          FUN_0021bd1e(&local_8c0,ppvVar22);
          fVar48 = auVar47._8_4_;
          pfVar10 = (float *)(*piVar20 + iVar14);
          fVar36 = fVar38 * local_8ac +
                   ((fVar39 * fStack_8b0 - auVar45._8_4_ * 0.0) - fVar37 * local_8a8);
          fVar44 = auVar47._4_4_ + fVar48 * fStack_8b0 + fVar37 * local_8ac + fVar38 * local_8a8;
          fVar40 = ((fVar39 * local_8ac + fVar48 * local_8a8) - auVar47._12_4_) -
                   fVar38 * fStack_8b0;
          fVar35 = (fVar37 * fStack_8b0 + (fVar39 * local_8a8 - fVar48 * local_8ac)) - fVar38 * 0.0;
          pfVar10[3] = fVar38 * local_8b8 +
                       fVar48 * (float)local_8c0 + fVar39 * local_8b4 + fVar37 * (float)piStack_8bc;
          pfVar10[2] = (fVar37 * (float)local_8c0 +
                       (fVar39 * local_8b8 - fVar48 * (float)piStack_8bc)) - fVar38 * local_8b4;
          pfVar10[4] = auVar47._0_4_ +
                       ((fVar48 * fVar44 + fVar39 * fVar36 + fVar38 * fVar40) - fVar37 * fVar35);
          pfVar10[6] = fVar39 * fVar34 +
                       ((fVar38 * fVar42 + fVar37 * fVar43) - auVar45._8_4_ * fVar41) +
                       fVar39 * fVar35 + ((fVar38 * fVar44 + fVar37 * fVar36) - fVar48 * fVar40);
          *pfVar10 = ((fVar39 * (float)local_8c0 - fVar48 * local_8b4) - fVar37 * local_8b8) +
                     fVar38 * (float)piStack_8bc;
          pfVar10[5] = auVar45._8_4_ * fVar34 +
                       fVar39 * fVar41 + (fVar37 * fVar42 - fVar38 * fVar43) +
                       fVar48 * fVar35 + fVar39 * fVar40 + (fVar37 * fVar44 - fVar38 * fVar36);
          pfVar10[1] = ((fVar48 * local_8b8 + fVar39 * (float)piStack_8bc) - fVar37 * local_8b4) -
                       fVar38 * (float)local_8c0;
        }
      } while( true );
    }
    if (local_924 == (int *)0x0) {
      piVar6 = (int *)0x0;
LAB_001db926:
      if (param_1[local_920 + 0x1ae] != 2) {
        uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
        uVar3 = FUN_005051bc(uVar3,local_918);
        uVar3 = FUN_005051bc(uVar3,param_1[0x1a8]);
        FUN_00502240(&local_8c0,&DAT_0009c04a);
        FUN_005028b4(uVar3,&local_8c0);
        FUN_005027f0(&local_8c0);
        uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
        uVar3 = FUN_005051bc(uVar3,local_918);
        uVar3 = FUN_005051bc(uVar3,param_1[0x1a5]);
        uVar3 = FUN_005051bc(uVar3,param_1[0x19e]);
        FUN_00502154(&local_8c0,6);
        FUN_005028b4(uVar3,&local_8c0);
        FUN_005027f0(&local_8c0);
        uVar3 = FUN_005051bc(param_1[3],param_1[0x1a2]);
        uVar3 = FUN_005051bc(uVar3,local_918);
        uVar3 = FUN_005051bc(uVar3,"active");
        FUN_005025f8(&local_8c0,0);
        FUN_005028b4(uVar3,&local_8c0);
        FUN_005027f0(&local_8c0);
      }
    }
    else {
      piVar6 = (int *)__wrap__Znwj(0xcc);
      FUN_0057a3f4(piVar6,0xcc);
      FUN_00208930(piVar6);
      piVar29 = piVar6 + 0x26;
      piVar6[0x1b] = 0;
      piVar6[0x21] = 0;
      iVar13 = *(int *)(&DAT_000d3cc0 + local_920 * 4);
      uVar50 = auVar45._0_8_;
      *(undefined8 *)((int)piVar6 + 0xbb) = uVar50;
      uVar51 = auVar45._8_8_;
      *(undefined8 *)((int)piVar6 + 0xc3) = uVar51;
      *(undefined8 *)(piVar6 + 0x1d) = uVar50;
      *(undefined8 *)(piVar6 + 0x1f) = uVar51;
      *(undefined8 *)(piVar6 + 0x23) = uVar50;
      *(undefined8 *)(piVar6 + 0x25) = uVar51;
      *(undefined8 *)(piVar6 + 0x27) = uVar50;
      *(undefined8 *)(piVar6 + 0x29) = uVar51;
      piVar6[0x1c] = 0x3f800000;
      piVar6[0x22] = 0x3f800000;
      *(undefined1 *)(piVar6 + 1) = 1;
      *(undefined8 *)(piVar6 + 0x2b) = uVar50;
      *(undefined8 *)(piVar6 + 0x2d) = uVar51;
      *(undefined1 *)((int)piVar6 + 0xca) = 1;
      *piVar6 = (int)&PTR_LAB_001a2ab0_1_0057defc;
      piVar6[0xf] = iVar13;
      FUN_001e0ea0(piVar29,0x1a);
      piVar20 = piVar6 + 0x2c;
      *(undefined1 *)(piVar6 + 0x1e) = 1;
      piVar6[0x1b] = piVar6[0x1b] | 2;
      local_8c0 = (int *)0x0;
      FUN_001a2f7c(piVar20,&local_8c0);
      local_8c0 = (int *)0x0;
      FUN_001a2f7c(piVar20,&local_8c0);
      local_8c0 = (int *)0x0;
      FUN_001a2f7c(piVar20,&local_8c0);
      local_8c0 = (int *)0x0;
      FUN_001a2f7c(piVar20,&local_8c0);
      piVar24 = local_968;
      piVar6[0x11] = 1;
      *(char *)(piVar6 + 0x10) = (char)local_91c;
      piVar21 = (int *)*local_968;
      *(undefined1 *)((int)piVar6 + 0x79) = 0;
      piVar20 = local_968;
      piVar23 = local_968;
      while (piVar21 != (int *)0x0) {
        while (piVar23 = piVar21, local_91c < *(byte *)(piVar23 + 4)) {
          piVar21 = (int *)*piVar23;
          piVar20 = piVar23;
          if ((int *)*piVar23 == (int *)0x0) {
            puVar17 = (undefined4 *)*piVar23;
            goto joined_r0x001db312;
          }
        }
        if (local_91c <= *(byte *)(piVar23 + 4)) break;
        piVar20 = piVar23 + 1;
        piVar21 = (int *)*piVar20;
      }
      puVar17 = (undefined4 *)*piVar20;
joined_r0x001db312:
      if (puVar17 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)__wrap__Znwj(0x18);
        piVar21 = local_930;
        puVar17[2] = piVar23;
        puVar17[5] = 0;
        *(char *)(puVar17 + 4) = (char)local_91c;
        *puVar17 = 0;
        puVar17[1] = 0;
        *piVar20 = (int)puVar17;
        puVar16 = puVar17;
        if (*(int *)local_930[0x16c] != 0) {
          local_930[0x16c] = *(int *)local_930[0x16c];
          puVar16 = (undefined4 *)*piVar20;
        }
        FUN_001a706e(local_930[0x16d],puVar16);
        piVar21[0x16e] = piVar21[0x16e] + 1;
      }
      uVar2 = (**(code **)(*(int *)puVar17[5] + 0x14))();
      *(undefined1 *)((int)piVar6 + 0x7b) = uVar2;
      piVar20 = (int *)local_930[0x16b];
      if (piVar20 == (int *)0x0) {
        local_a38 = CONCAT44(local_a38._4_4_,"poseProvider != nullptr");
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                     "%s:%d: Invariant failure (%s).No pose provider set!. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x360);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (**(code **)(*piVar20 + 8))(auStack_8f8,piVar20,1,(char)piVar6[0x10]);
      FUN_001d5ad0(&local_8c0,local_924 + 0x1c,auStack_8f8);
      piVar21 = (int *)*piVar24;
      piVar20 = piVar24;
      piVar23 = piVar24;
      while (piVar21 != (int *)0x0) {
        while (piVar23 = piVar21, local_91c < *(byte *)(piVar23 + 4)) {
          piVar21 = (int *)*piVar23;
          piVar20 = piVar23;
          if ((int *)*piVar23 == (int *)0x0) {
            puVar17 = (undefined4 *)*piVar23;
            goto joined_r0x001db3c2;
          }
        }
        if (local_91c <= *(byte *)(piVar23 + 4)) break;
        piVar20 = piVar23 + 1;
        piVar21 = (int *)*piVar20;
      }
      puVar17 = (undefined4 *)*piVar20;
joined_r0x001db3c2:
      if (puVar17 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)__wrap__Znwj(0x18);
        piVar21 = local_930;
        puVar17[2] = piVar23;
        puVar17[5] = 0;
        *(char *)(puVar17 + 4) = (char)local_91c;
        *puVar17 = 0;
        puVar17[1] = 0;
        *piVar20 = (int)puVar17;
        puVar16 = puVar17;
        if (*(int *)local_930[0x16c] != 0) {
          local_930[0x16c] = *(int *)local_930[0x16c];
          puVar16 = (undefined4 *)*piVar20;
        }
        FUN_001a706e(local_930[0x16d],puVar16);
        piVar21[0x16e] = piVar21[0x16e] + 1;
      }
      (**(code **)(*(int *)puVar17[5] + 0xc))(&local_914);
      piVar23 = (int *)*piVar24;
      fVar35 = ((local_8b4 * 0.0 - (float)local_8c0 * local_904) - (float)piStack_8bc * local_900) -
               local_8b8 * local_8fc;
      fVar36 = ((float)local_8c0 * 0.0 + local_8b4 * local_904 + (float)piStack_8bc * local_8fc) -
               local_8b8 * local_900;
      fVar34 = local_8b8 * local_904 +
               (float)piStack_8bc * 0.0 + (local_8b4 * local_900 - (float)local_8c0 * local_8fc);
      fVar37 = local_8b8 * 0.0 +
               (((float)local_8c0 * local_900 + local_8b4 * local_8fc) -
               (float)piStack_8bc * local_904);
      piVar6[2] = (int)((local_8b4 * local_914 + (float)local_8c0 * local_908 +
                        (float)piStack_8bc * local_90c) - local_8b8 * local_910);
      piVar6[3] = (int)(local_914 * local_8b8 +
                       local_908 * (float)piStack_8bc +
                       (local_8b4 * local_910 - (float)local_8c0 * local_90c));
      piVar6[5] = (int)(((local_8b4 * local_908 - local_914 * (float)local_8c0) -
                        (float)piStack_8bc * local_910) - local_90c * local_8b8);
      piVar6[8] = (int)(local_8a8 +
                       local_8b4 * fVar37 +
                       (float)local_8c0 * fVar34 +
                       (-((float)piStack_8bc * fVar36) - local_8b8 * fVar35));
      piVar6[7] = (int)(local_8ac +
                       ((local_8b4 * fVar34 + (local_8b8 * fVar36 - (float)piStack_8bc * fVar35)) -
                       (float)local_8c0 * fVar37));
      piVar6[4] = (int)(local_908 * local_8b8 +
                       ((local_8b4 * local_90c + (float)local_8c0 * local_910) -
                       local_914 * (float)piStack_8bc));
      piVar6[6] = (int)(fStack_8b0 +
                       (float)piStack_8bc * fVar37 +
                       ((local_8b4 * fVar36 - (float)local_8c0 * fVar35) - local_8b8 * fVar34));
      piVar20 = piVar24;
      if (piVar23 != (int *)0x0) {
        do {
          while (piVar24 = piVar23, *(byte *)((int)&local_4a2 + local_920) < *(byte *)(piVar24 + 4))
          {
            piVar23 = (int *)*piVar24;
            piVar20 = piVar24;
            if ((int *)*piVar24 == (int *)0x0) {
              puVar17 = (undefined4 *)*piVar24;
              goto joined_r0x001db5ee;
            }
          }
          if (*(byte *)((int)&local_4a2 + local_920) <= *(byte *)(piVar24 + 4)) break;
          piVar20 = piVar24 + 1;
          piVar23 = (int *)*piVar20;
        } while ((int *)*piVar20 != (int *)0x0);
      }
      puVar17 = (undefined4 *)*piVar20;
joined_r0x001db5ee:
      if (puVar17 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)__wrap__Znwj(0x18);
        piVar23 = local_930;
        puVar17[5] = 0;
        puVar17[2] = piVar24;
        uVar2 = *(undefined1 *)((int)&local_4a2 + local_920);
        *puVar17 = 0;
        puVar17[1] = 0;
        *(undefined1 *)(puVar17 + 4) = uVar2;
        *piVar20 = (int)puVar17;
        puVar16 = puVar17;
        if (*(int *)local_930[0x16c] != 0) {
          local_930[0x16c] = *(int *)local_930[0x16c];
          puVar16 = (undefined4 *)*piVar20;
        }
        FUN_001a706e(local_930[0x16d],puVar16);
        piVar23[0x16e] = piVar23[0x16e] + 1;
      }
      (**(code **)(*(int *)puVar17[5] + 0x10))((int *)puVar17[5],piVar29);
      pfVar15 = (float *)&DAT_00688334;
      pfVar10 = (float *)&DAT_00688338;
      pfVar28 = (float *)&DAT_00688330;
      pfVar25 = (float *)&DAT_0068833c;
      if (*(char *)((int)&local_4a2 + local_920) == '\x01') {
        pfVar15 = (float *)&DAT_00688344;
        pfVar10 = (float *)&DAT_00688348;
        pfVar28 = (float *)&DAT_00688340;
      }
      iVar13 = *piVar29;
      fVar34 = *pfVar28;
      fVar35 = *(float *)(iVar13 + 0x38);
      fVar36 = *(float *)(iVar13 + 0x3c);
      fVar37 = *(float *)(iVar13 + 0x40);
      fVar38 = *(float *)(iVar13 + 0x44);
      if (*(char *)((int)&local_4a2 + local_920) == '\x01') {
        pfVar25 = (float *)&DAT_0068834c;
      }
      fVar39 = *pfVar15;
      fVar42 = *pfVar10;
      fVar41 = *pfVar25;
      *(float *)(iVar13 + 0x44) =
           fVar41 * fVar38 + fVar34 * fVar35 + fVar39 * fVar36 + fVar42 * fVar37;
      *(float *)(iVar13 + 0x40) =
           fVar41 * fVar37 + (-(fVar39 * fVar35) - fVar42 * fVar38) + fVar34 * fVar36;
      *(float *)(iVar13 + 0x3c) =
           (fVar41 * fVar36 + (fVar42 * fVar35 - fVar39 * fVar38)) - fVar34 * fVar37;
      *(float *)(iVar13 + 0x38) =
           ((fVar41 * fVar35 - fVar34 * fVar38) - fVar42 * fVar36) + fVar39 * fVar37;
      iVar13 = *piVar29;
      fVar35 = *(float *)(iVar13 + 0x54);
      fVar38 = *(float *)(iVar13 + 0x60);
      fVar36 = *(float *)(iVar13 + 0x58);
      fVar37 = *(float *)(iVar13 + 0x5c);
      *(float *)(iVar13 + 0x54) =
           ((fVar41 * fVar35 - fVar34 * fVar38) - fVar42 * fVar36) + fVar39 * fVar37;
      *(float *)(iVar13 + 0x58) =
           (fVar41 * fVar36 + (fVar42 * fVar35 - fVar39 * fVar38)) - fVar34 * fVar37;
      *(float *)(iVar13 + 0x5c) =
           fVar41 * fVar37 + (-(fVar39 * fVar35) - fVar42 * fVar38) + fVar34 * fVar36;
      *(float *)(iVar13 + 0x60) =
           fVar41 * fVar38 + fVar34 * fVar35 + fVar39 * fVar36 + fVar42 * fVar37;
      iVar13 = *piVar29;
      fVar35 = *(float *)(iVar13 + 0x70);
      fVar38 = *(float *)(iVar13 + 0x7c);
      fVar36 = *(float *)(iVar13 + 0x74);
      fVar37 = *(float *)(iVar13 + 0x78);
      *(float *)(iVar13 + 0x7c) =
           fVar41 * fVar38 + fVar34 * fVar35 + fVar39 * fVar36 + fVar42 * fVar37;
      *(float *)(iVar13 + 0x78) =
           fVar41 * fVar37 + (-(fVar39 * fVar35) - fVar42 * fVar38) + fVar34 * fVar36;
      *(float *)(iVar13 + 0x74) =
           (fVar41 * fVar36 + (fVar42 * fVar35 - fVar39 * fVar38)) - fVar34 * fVar37;
      *(float *)(iVar13 + 0x70) =
           ((fVar41 * fVar35 - fVar34 * fVar38) - fVar42 * fVar36) + fVar39 * fVar37;
      iVar13 = *piVar29;
      fVar35 = *(float *)(iVar13 + 0x8c);
      fVar38 = *(float *)(iVar13 + 0x98);
      fVar36 = *(float *)(iVar13 + 0x90);
      fVar37 = *(float *)(iVar13 + 0x94);
      *(float *)(iVar13 + 0x98) =
           fVar41 * fVar38 + fVar34 * fVar35 + fVar39 * fVar36 + fVar42 * fVar37;
      *(float *)(iVar13 + 0x94) =
           fVar41 * fVar37 + (-(fVar39 * fVar35) - fVar42 * fVar38) + fVar34 * fVar36;
      *(float *)(iVar13 + 0x90) =
           (fVar41 * fVar36 + (fVar42 * fVar35 - fVar39 * fVar38)) - fVar34 * fVar37;
      *(float *)(iVar13 + 0x8c) =
           ((fVar41 * fVar35 - fVar34 * fVar38) - fVar42 * fVar36) + fVar39 * fVar37;
      FUN_001d5ad0(&local_8c0,piVar6 + 2,*piVar29 + 0x118);
      fVar36 = local_8a8;
      fVar35 = local_8ac;
      fVar34 = fStack_8b0;
      FUN_001d5ad0(&local_8c0,piVar6 + 2,*piVar29 + 0x8c);
      *(undefined2 *)(piVar6 + 0x32) = 0x100;
      *(undefined1 *)((int)piVar6 + 0x7a) = 0;
      piVar6[0x1d] = 0;
      piVar6[0x30] = (int)(fVar35 * 0.5 + local_8ac * 0.5);
      piVar6[0x31] = (int)(fVar36 * 0.5 + local_8a8 * 0.5);
      piVar6[0x2f] = (int)(fVar34 * 0.5 + fStack_8b0 * 0.5);
      param_1 = local_930;
joined_r0x001db306:
      if (local_87c == 0) goto LAB_001db926;
    }
    piVar20 = local_924;
    if (local_924 != (int *)0x0) {
      local_8c0 = local_924;
      piStack_8bc = (int *)__wrap__Znwj(0x10);
      puVar17 = (undefined4 *)param_1[6];
      puVar16 = (undefined4 *)param_1[7];
      piStack_8bc[3] = (int)piVar20;
      *piStack_8bc = (int)&DAT_0057f388;
      piStack_8bc[1] = 0;
      piStack_8bc[2] = 0;
      if (puVar17 < puVar16) {
        *puVar17 = piVar20;
        puVar17[1] = piStack_8bc;
        param_1[6] = (int)(puVar17 + 2);
      }
      else {
        FUN_001c61f8(local_964,&local_8c0);
        if (piStack_8bc != (int *)0x0) {
          piVar20 = piStack_8bc + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar20);
            iVar13 = *piVar20;
            bVar33 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar33);
          *piVar20 = iVar13 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar13 == 0) {
            (**(code **)(*piStack_8bc + 8))(piStack_8bc);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
    }
    if (piVar6 != (int *)0x0) {
      param_1[local_920 + 0x1ae] = piVar6[0x1a];
      local_8c0 = piVar6;
      piStack_8bc = (int *)__wrap__Znwj(0x10);
      puVar17 = (undefined4 *)param_1[6];
      puVar16 = (undefined4 *)param_1[7];
      piStack_8bc[3] = (int)piVar6;
      *piStack_8bc = (int)&DAT_0057f3b0;
      piStack_8bc[1] = 0;
      piStack_8bc[2] = 0;
      if (puVar17 < puVar16) {
        *puVar17 = piVar6;
        puVar17[1] = piStack_8bc;
        param_1[6] = (int)(puVar17 + 2);
      }
      else {
        FUN_001c61f8(local_964,&local_8c0);
        if (piStack_8bc != (int *)0x0) {
          piVar6 = piStack_8bc + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar13 = *piVar6;
            bVar33 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar33);
          *piVar6 = iVar13 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar13 == 0) {
            (**(code **)(*piStack_8bc + 8))(piStack_8bc);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
    }
    iVar13 = 1;
    uVar9 = local_92c & 1;
    local_92c = 0;
  } while (uVar9 != 0);
  if ((int *)param_1[5] == (int *)param_1[6]) {
    iVar13 = 0x7fffffff;
  }
  else {
    if (param_1[0x122] == *(int *)(*(int *)param_1[5] + 0x3c)) goto LAB_001dbb06;
    iVar13 = *(int *)(((int *)param_1[6])[-2] + 0x3c);
  }
  param_1[0x122] = iVar13;
LAB_001dbb06:
  iVar13 = FUN_0027843e(param_1[1]);
  if (iVar13 == 1) {
    puVar11 = (undefined8 *)&local_480;
    local_9a0 = (**(code **)(*param_1 + 0x10))(param_1,puVar11,local_94c,uStack_948);
    sVar4 = local_47c;
    uVar9 = local_480;
    iVar5 = param_1[0x150];
    iVar14 = param_1[0x151];
    iVar13 = 0x98;
    local_998 = local_980;
    do {
      puVar11 = puVar11 + 1;
      iVar13 = iVar13 + -8;
      *puVar18 = *puVar11;
      puVar18 = puVar18 + 1;
    } while (iVar13 != 0);
    FUN_001dcec0(param_1,0,uVar9,sVar4);
    if (param_1[0x150] != iVar5 || param_1[0x151] != iVar14) {
      uVar3 = FUN_005051bc(param_1[3],param_1[0x19c]);
      uVar50 = FUN_005051bc(uVar3,param_1[0x19e]);
      FUN_0050220e(&local_808,(int)((ulonglong)uVar50 >> 0x20),param_1[0x150],param_1[0x151]);
      FUN_005028b4((int)uVar50,&local_808);
      FUN_005027f0(&local_808);
    }
    iVar13 = FUN_004c4920(param_1[2],"inputOpenXr");
    if (iVar13 != 0) {
      FUN_004c492c(param_1[2],"inputOpenXr",param_1[3]);
    }
  }
  if (piVar31 != (int *)0x0) {
    for (; piVar31 != piVar30; piVar30 = piVar30 + -2) {
      piVar6 = (int *)piVar30[-1];
      if (piVar6 != (int *)0x0) {
        piVar20 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar20);
          iVar13 = *piVar20;
          bVar33 = (bool)hasExclusiveAccess(piVar20);
        } while (!bVar33);
        *piVar20 = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    __wrap__ZdlPv(piVar31);
  }
  if (*local_98c == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001dce0c  FUN_001dce0c  size=162

void FUN_001dce0c(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [24];
  
  if (param_3 == 0) {
    iVar2 = param_2[1];
    if (*(int *)(param_1 + 0x6a8) == *param_2 && *(int *)(param_1 + 0x6ac) == iVar2) {
      return;
    }
    *(int *)(param_1 + 0x6a8) = *param_2;
    *(int *)(param_1 + 0x6ac) = iVar2;
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
    uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x680));
    uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
    FUN_0050220e(auStack_28,(int)((ulonglong)uVar3 >> 0x20),*param_2,param_2[1]);
    FUN_005028b4((int)uVar3,auStack_28);
  }
  else {
    iVar2 = param_2[1];
    if (*(int *)(param_1 + 0x6b0) == *param_2 && *(int *)(param_1 + 0x6b4) == iVar2) {
      return;
    }
    *(int *)(param_1 + 0x6b0) = *param_2;
    *(int *)(param_1 + 0x6b4) = iVar2;
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x67c));
    uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x684));
    uVar3 = FUN_005051bc(uVar1,*(undefined4 *)(param_1 + 0x678));
    FUN_0050220e(auStack_28,(int)((ulonglong)uVar3 >> 0x20),*param_2,param_2[1]);
    FUN_005028b4((int)uVar3,auStack_28);
  }
  FUN_005027f0(auStack_28);
  return;
}


// ==== 001dcec0  FUN_001dcec0  size=468

void FUN_001dcec0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte in_stack_00000010;
  uint in_stack_00000098;
  double in_stack_000000a0;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  int local_40;
  int *piStack_3c;
  int local_8;
  int iStack_4;
  
  if (*(double *)(param_1 + 0x668) == in_stack_000000a0) {
    return;
  }
  local_8 = param_3;
  iStack_4 = param_4;
  iVar3 = FUN_0027843e(*(undefined4 *)(param_1 + 4));
  if (iVar3 != 1) {
    return;
  }
  piStack_3c = &local_8;
  cVar1 = *(char *)(param_1 + 0x48e);
  *(double *)(param_1 + 0x668) = in_stack_000000a0;
  local_40 = param_1;
  if (in_stack_00000098 == 0) {
    if (cVar1 == '\0') goto LAB_001dcf62;
LAB_001dcf5c:
    FUN_001dd348(param_1);
  }
  else {
    in_stack_00000098 = in_stack_00000098 & in_stack_00000010 >> 3;
    if (cVar1 != '\0' || (in_stack_00000098 ^ 1) != 0) {
      if (in_stack_00000098 == 0 && cVar1 != '\0') goto LAB_001dcf5c;
      if ((cVar1 == '\0' || (in_stack_00000098 ^ 1) != 0) ||
         (*(int *)(param_1 + 0x498) == local_8 && *(int *)(param_1 + 0x49c) == iStack_4))
      goto LAB_001dcf62;
      FUN_001dd348(param_1);
      in_stack_00000098 = extraout_r1;
    }
    FUN_001dd0ac(&local_40,in_stack_00000098,local_8,iStack_4);
  }
LAB_001dcf62:
  if (*(char *)(param_1 + 0x48e) == '\0') {
    piVar4 = *(int **)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x490);
    uVar8 = *(undefined4 *)(param_1 + 0x494);
    uStack_6c = 0;
    local_70 = 0x2a;
    uVar10 = FUN_00278428(*(undefined4 *)(param_1 + 4));
    uVar11 = FUN_0027842e(*(undefined4 *)(param_1 + 4));
    uVar8 = xrLocateSpace(uVar9,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar11,&local_70)
    ;
    uVar10 = FUN_00278422(*(undefined4 *)(param_1 + 4));
    FUN_0026d4d0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar8,
                 "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x41e,1);
    *(undefined8 *)(param_1 + 0x548) = local_60;
    *(undefined8 *)(param_1 + 0x550) = uStack_58;
    *(ulonglong *)(param_1 + 0x538) = CONCAT44(uStack_6c,local_70);
    *(undefined8 *)(param_1 + 0x540) = uStack_68;
    *(undefined8 *)(param_1 + 0x558) = local_50;
    *(undefined8 *)(param_1 + 0x560) = uStack_48;
    if (*(int *)(param_1 + 0x20) == 0) {
      puVar6 = (undefined4 *)__wrap__Znwj(8);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar7 = (undefined4 *)__wrap__Znwj(0x10);
      piVar4 = *(int **)(param_1 + 0x24);
      *(undefined4 **)(param_1 + 0x20) = puVar6;
      *(undefined4 **)(param_1 + 0x24) = puVar7;
      puVar7[2] = 0;
      puVar7[3] = puVar6;
      *puVar7 = &PTR____shared_weak_count_0057f3d8;
      puVar7[1] = 0;
      if (piVar4 != (int *)0x0) {
        piVar5 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    piVar4 = *(int **)(param_1 + 0x20);
    *piVar4 = local_8;
    piVar4[1] = iStack_4;
  }
  return;
}


// ==== 001dd0ac  FUN_001dd0ac  size=598

void FUN_001dd0ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [28];
  
  iVar2 = *param_1;
  local_44 = 0;
  local_48 = 0x3b9c8f29;
  local_40 = param_3;
  uStack_3c = param_4;
  uVar6 = FUN_00278422(*(undefined4 *)(iVar2 + 4));
  pcVar3 = *(code **)(iVar2 + 0x5a4);
  uVar7 = FUN_002780b0(*(undefined4 *)(iVar2 + 4));
  uVar1 = (*pcVar3)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),&local_48,
                    (undefined4 *)(iVar2 + 0x490));
  FUN_0026d4d0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,
               "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x3ce,1);
  memcpy((void *)(iVar2 + 0x498),(void *)param_1[1],0xa0);
  *(undefined1 *)(iVar2 + 0x48e) = 1;
  puVar4 = (undefined4 *)param_1[1];
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x674));
  uVar6 = FUN_005051bc(uVar1,"trackedKeyboardId");
  FUN_0050220e(auStack_38,(int)((ulonglong)uVar6 >> 0x20),*puVar4,puVar4[1]);
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  iVar5 = param_1[1];
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x674));
  uVar1 = FUN_005051bc(uVar1,"size");
  uVar6 = FUN_005051bc(uVar1,"x");
  FUN_00502226(auStack_38,(int)((ulonglong)uVar6 >> 0x20),SUB84((double)*(float *)(iVar5 + 8),0),
               (int)((ulonglong)(double)*(float *)(iVar5 + 8) >> 0x20));
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  iVar5 = param_1[1];
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x674));
  uVar1 = FUN_005051bc(uVar1,"size");
  uVar6 = FUN_005051bc(uVar1,"y");
  FUN_00502226(auStack_38,(int)((ulonglong)uVar6 >> 0x20),SUB84((double)*(float *)(iVar5 + 0xc),0),
               (int)((ulonglong)(double)*(float *)(iVar5 + 0xc) >> 0x20));
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  iVar5 = param_1[1];
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x674));
  uVar1 = FUN_005051bc(uVar1,"size");
  uVar6 = FUN_005051bc(uVar1,"z");
  FUN_00502226(auStack_38,(int)((ulonglong)uVar6 >> 0x20),SUB84((double)*(float *)(iVar5 + 0x10),0),
               (int)((ulonglong)(double)*(float *)(iVar5 + 0x10) >> 0x20));
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  iVar5 = param_1[1];
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x674));
  uVar6 = FUN_005051bc(uVar1,"flags");
  FUN_0050220e(auStack_38,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(iVar5 + 0x18),
               *(undefined4 *)(iVar5 + 0x1c));
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  iVar5 = param_1[1];
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar1 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x674));
  uVar1 = FUN_005051bc(uVar1,"name");
  FUN_00502240(auStack_38,iVar5 + 0x20);
  FUN_005028b4(uVar1,auStack_38);
  FUN_005027f0(auStack_38);
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar6 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x698));
  FUN_0050220e(auStack_38,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(iVar2 + 0x490),
               *(undefined4 *)(iVar2 + 0x494));
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  uVar1 = FUN_005051bc(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x670));
  uVar6 = FUN_005051bc(uVar1,*(undefined4 *)(iVar2 + 0x69c));
  FUN_00502226(auStack_38,(int)((ulonglong)uVar6 >> 0x20),(int)*(undefined8 *)(iVar2 + 0x668),
               (int)((ulonglong)*(undefined8 *)(iVar2 + 0x668) >> 0x20));
  FUN_005028b4((int)uVar6,auStack_38);
  FUN_005027f0(auStack_38);
  return;
}


// ==== 001dd348  FUN_001dd348  size=146

void FUN_001dd348(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [24];
  
  xrDestroySpace(*(undefined4 *)(param_1 + 0x490),*(undefined4 *)(param_1 + 0x494));
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined1 *)(param_1 + 0x48e) = 0;
  FUN_0057a3f4(param_1 + 0x498,0xa0);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x558) = 0;
  *(undefined4 *)(param_1 + 0x55c) = uVar3;
  *(undefined4 *)(param_1 + 0x560) = uVar1;
  *(undefined4 *)(param_1 + 0x564) = uVar2;
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(param_1 + 0x54c) = uVar3;
  *(undefined4 *)(param_1 + 0x550) = uVar1;
  *(undefined4 *)(param_1 + 0x554) = uVar2;
  *(undefined4 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + 0x53c) = uVar3;
  *(undefined4 *)(param_1 + 0x540) = uVar1;
  *(undefined4 *)(param_1 + 0x544) = uVar2;
  uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  FUN_005051bc(uVar3,*(undefined4 *)(param_1 + 0x674));
  FUN_00504464();
  uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  uVar4 = FUN_005051bc(uVar3,*(undefined4 *)(param_1 + 0x698));
  FUN_0050220e(auStack_28,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_1 + 0x490),
               *(undefined4 *)(param_1 + 0x494));
  FUN_005028b4((int)uVar4,auStack_28);
  FUN_005027f0(auStack_28);
  return;
}


// ==== 001dd3e8  FUN_001dd3e8  size=88

bool FUN_001dd3e8(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  bVar1 = *(char *)(param_1 + 0x48e) != '\0';
  if (bVar1) {
    fVar3 = *(float *)(param_1 + 0x4a4);
    fVar4 = *(float *)(param_1 + 0x4a8);
    fVar2 = *(float *)(param_1 + 0x4a0);
    param_2[5] = fVar4 * 0.5;
    param_2[4] = fVar3 * 0.5;
    param_2[3] = fVar2 * 0.5;
    param_2[2] = fVar4 * -0.5;
    param_2[1] = fVar3 * -0.5;
    *param_2 = fVar2 * -0.5;
  }
  return bVar1;
}


// ==== 001dd440  FUN_001dd440  size=74

bool FUN_001dd440(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 *in_stack_00000000;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  
  cVar1 = *(char *)(param_1 + 0x48e);
  uVar2 = *(uint *)(param_1 + 0x540) & 3;
  if ((cVar1 != '\0') && (uVar2 == 3)) {
    FUN_0021bd1e(&local_30,param_1 + 0x548);
    *in_stack_00000000 = local_30;
    in_stack_00000000[1] = CONCAT44(local_24,uStack_28);
    *(ulonglong *)((int)in_stack_00000000 + 0xc) = CONCAT44(uStack_20,local_24);
    *(undefined8 *)((int)in_stack_00000000 + 0x14) = uStack_1c;
  }
  return uVar2 == 3 && cVar1 != '\0';
}


// ==== 001dd48c  FUN_001dd48c  size=60

void FUN_001dd48c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];
  
  *(char *)(param_1 + 0x48d) = (char)param_2;
  uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x670));
  uVar1 = FUN_005051bc(uVar1,"enabled");
  FUN_005025f8(auStack_28,param_2);
  FUN_005028b4(uVar1,auStack_28);
  FUN_005027f0(auStack_28);
  return;
}


// ==== 001dd4dc  FUN_001dd4dc  size=44

bool FUN_001dd4dc(int param_1,uint *param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2 ^ *(uint *)(param_1 + 0x498);
  uVar2 = param_2[1] ^ *(uint *)(param_1 + 0x49c);
  if (uVar1 == 0 && uVar2 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_3);
  }
  return uVar1 == 0 && uVar2 == 0;
}


// ==== 001dd508  FUN_001dd508  size=8

undefined4 * FUN_001dd508(void)

{
  return &DAT_00688318;
}


// ==== 001dd514  FUN_001dd514  size=184

bool FUN_001dd514(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  iVar1 = FUN_00277eb8(*(undefined4 *)(param_1 + 4));
  if (((iVar1 != 0) && (*(char *)(param_1 + 0x48c) != '\0')) && (*(char *)(param_1 + 0x48d) != '\0')
     ) {
    if (*(double *)(param_1 + 0x660) == (double)CONCAT44(param_4,param_3)) {
      memcpy(param_2,(void *)(param_1 + 0x5c0),0xa0);
      return true;
    }
    uVar2 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
    local_24 = 0;
    local_30 = 0x3b9c8f24;
    uStack_2c = 0;
    uStack_28 = 2;
    iVar1 = (**(code **)(param_1 + 0x5a0))
                      ((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_30,param_2);
    if (iVar1 < 0) {
      if (iVar1 != -8) {
        return -1 < iVar1;
      }
      *(undefined1 *)(param_1 + 0x48c) = 0;
      return false;
    }
    if ((*(byte *)((int)param_2 + 0x18) & 1) != 0) {
      memcpy((void *)(param_1 + 0x5c0),param_2,0xa0);
      *(double *)(param_1 + 0x660) = (double)CONCAT44(param_4,param_3);
      if (iVar1 < 0) {
        return false;
      }
      return true;
    }
  }
  return false;
}


// ==== 001dd600  FUN_001dd600  size=32

void FUN_001dd600(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x24);
  *param_1 = *(undefined4 *)(param_2 + 0x20);
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    return;
  }
  return;
}


