// platform-runtime part 10 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003e546c  FUN_003e546c  [none]
//   003e550e  FUN_003e550e  [none]
//   003e55b0  FUN_003e55b0  [none]
//   003e5686  FUN_003e5686  [none]
//   003e576c  FUN_003e576c  [none]
//   003e5914  FUN_003e5914  [none]
//   003e59f8  FUN_003e59f8  [none]
//   003e5ba0  FUN_003e5ba0  [none]
//   003e5c84  FUN_003e5c84  [none]
//   003e5da8  FUN_003e5da8  [none]
//   003e5e90  FUN_003e5e90  [none]
//   003e6044  FUN_003e6044  [none]
//   003e612c  FUN_003e612c  [none]
//   003e6254  FUN_003e6254  [none]
//   003e6338  FUN_003e6338  [none]
//   003e64e4  FUN_003e64e4  [none]
//   003e65a4  FUN_003e65a4  [none]
//   003e669c  FUN_003e669c  [none]
//   003e6750  FUN_003e6750  [none]
//   003e6848  FUN_003e6848  [none]
//   003e68f8  FUN_003e68f8  [none]
//   003e6bd4  FUN_003e6bd4  [none]
//   003e6cd8  FUN_003e6cd8  [none]
//   003e6d88  FUN_003e6d88  [none]
//   003e7100  FUN_003e7100  [none]
//   003e984c  FUN_003e984c  [none]
//   003e9950  FUN_003e9950  [none]
//   003e9a0a  FUN_003e9a0a  [none]
//   003e9ad0  FUN_003e9ad0  [none]
//   003e9bd8  FUN_003e9bd8  [none]
//   003e9e5c  FUN_003e9e5c  [none]
//   003e9f1c  FUN_003e9f1c  [none]
//   003ea250  FUN_003ea250  [none]
//   003ea2fc  FUN_003ea2fc  [none]
//   003ea48c  FUN_003ea48c  [none]
//   003ea540  FUN_003ea540  [none]
//   003ea8e8  FUN_003ea8e8  [none]
//   003eae38  FUN_003eae38  [none]
//   003eaeec  FUN_003eaeec  [none]
//   003eb318  FUN_003eb318  [none]
//   003eb3c8  FUN_003eb3c8  [none]
//   003eb6fc  FUN_003eb6fc  [none]
//   003eb7b0  FUN_003eb7b0  [none]
//   003eb9e0  FUN_003eb9e0  [none]
//   003f3f3c  FUN_003f3f3c  [none]
//   003f3f58  FUN_003f3f58  [none]
//   003f3fb4  FUN_003f3fb4  [none]
//   003f43b8  FUN_003f43b8  [none]
//   003f4740  _INIT_214  [symbol]
//   003f49d0  FUN_003f49d0  [none]
//   003f4b38  FUN_003f4b38  [none]
//   003f4b54  FUN_003f4b54  [none]
//   003f4b68  FUN_003f4b68  [none]
//   003f4c00  FUN_003f4c00  [none]

// ==== 003e546c  FUN_003e546c  size=162

undefined4 FUN_003e546c(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_2c [16];
  uint local_1c;
  
  local_1c = 4;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if ((iVar1 == 0) || (local_1c != 4)) {
    if (local_1c != 0) {
      uVar4 = 0;
      do {
        puVar2 = auStack_2c;
        if (uVar4 < 4) {
          puVar2 = param_2;
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),puVar2,param_3);
        if (iVar1 == 0) {
          return 0;
        }
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 0x10;
      } while (uVar4 < local_1c);
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * 4;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e550e  FUN_003e550e  size=162

undefined4 FUN_003e550e(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_28 [12];
  uint local_1c;
  
  local_1c = 4;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if ((iVar1 == 0) || (local_1c != 4)) {
    if (local_1c != 0) {
      uVar4 = 0;
      do {
        puVar2 = auStack_28;
        if (uVar4 < 4) {
          puVar2 = param_2;
        }
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),puVar2,param_3);
        if (iVar1 == 0) {
          return 0;
        }
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 0xc;
      } while (uVar4 < local_1c);
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * 4;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e55b0  FUN_003e55b0  size=214

int FUN_003e55b0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = param_2[1] - *param_2 >> 3;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  uVar3 = param_2[1] - *param_2 >> 3;
  if (local_1c != uVar3) {
    if (uVar3 < local_1c) {
      FUN_001e0d1c(param_2,local_1c - uVar3);
    }
    else if (local_1c < uVar3) {
      param_2[1] = *param_2 + local_1c * 8;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar3 = 1;
      do {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar2 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 8;
        bVar4 = uVar3 < local_1c;
        uVar3 = uVar3 + 1;
      } while (bVar4);
      return iVar2;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar2,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar2;
  }
  return 1;
}


// ==== 003e5686  FUN_003e5686  size=228

int FUN_003e5686(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 3) * 0x684bda13;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1] - *param_2 >> 3;
  uVar2 = iVar1 * 0x684bda13;
  if (local_1c != uVar2) {
    if (uVar2 < local_1c) {
      FUN_003e576c(param_2,local_1c + iVar1 * -0x684bda13);
    }
    else if (local_1c < uVar2) {
      param_2[1] = local_1c * 0xd8 + *param_2;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar2 = 1;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0xd8;
        bVar4 = uVar2 < local_1c;
        uVar2 = uVar2 + 1;
      } while (bVar4);
      return iVar3;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e576c  FUN_003e576c  size=386

void FUN_003e576c(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar3 = param_1[1];
  if ((uint)((param_1[2] - iVar3 >> 3) * 0x684bda13) < param_2) {
    iVar3 = iVar3 - *param_1 >> 3;
    uVar5 = iVar3 * 0x684bda13 + param_2;
    if (0x12f684b < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar2 = param_1[2] - *param_1 >> 3;
    if (uVar5 <= (uint)(iVar2 * -0x2f684bda)) {
      uVar5 = iVar2 * -0x2f684bda;
    }
    if (0x97b424 < (uint)(iVar2 * 0x684bda13)) {
      uVar5 = 0x12f684b;
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      if (0x12f684b < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      iVar2 = __wrap__Znwj(uVar5 * 0xd8);
    }
    uVar7 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = iVar3 * 8 + iVar2;
    iVar3 = param_2 * 0xd8 + iVar6;
    iVar4 = iVar6 + 0x7c;
    do {
      FUN_0057a3f4(iVar4 + -0x7c,0xd8);
      *(undefined1 *)(iVar4 + -0x70) = 1;
      *(undefined1 *)(iVar4 + -0x5c) = 0;
      *(undefined4 *)(iVar4 + -0x6c) = uVar7;
      *(undefined4 *)(iVar4 + -0x68) = uVar8;
      *(undefined4 *)(iVar4 + -100) = uVar9;
      *(undefined4 *)(iVar4 + -0x60) = uVar10;
      *(undefined4 *)(iVar4 + -0x58) = 0;
      *(undefined4 *)(iVar4 + -0x54) = 0;
      *(undefined4 *)(iVar4 + -0x50) = 0;
      *(undefined4 *)(iVar4 + -0x4c) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x48) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x44) = 0;
      FUN_003dd968(iVar4 + -0x40);
      FUN_003dd968(iVar4);
      iVar1 = iVar4 + 0x5c;
      iVar4 = iVar4 + 0xd8;
    } while (iVar1 != iVar3);
    __src = (void *)*param_1;
    __n = param_1[1] - (int)__src;
    if (0 < (int)__n) {
      memcpy((void *)(iVar6 - __n),__src,__n);
      __src = (void *)*param_1;
    }
    *param_1 = (int)(iVar6 - __n);
    param_1[1] = iVar3;
    param_1[2] = uVar5 * 0xd8 + iVar2;
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      return;
    }
  }
  else {
    iVar2 = iVar3;
    if (param_2 != 0) {
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar2 = param_2 * 0xd8 + iVar3;
      do {
        FUN_0057a3f4(iVar3,0xd8);
        *(undefined1 *)(iVar3 + 0xc) = 1;
        *(undefined1 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x34) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        *(undefined4 *)(iVar3 + 0x10) = uVar7;
        *(undefined4 *)(iVar3 + 0x14) = uVar8;
        *(undefined4 *)(iVar3 + 0x18) = uVar9;
        *(undefined4 *)(iVar3 + 0x1c) = uVar10;
        FUN_003dd968(iVar3 + 0x3c);
        FUN_003dd968(iVar3 + 0x7c);
        iVar3 = iVar3 + 0xd8;
      } while (iVar3 != iVar2);
    }
    param_1[1] = iVar2;
  }
  return;
}


// ==== 003e5914  FUN_003e5914  size=228

int FUN_003e5914(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 2) * -0x5050505;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1] - *param_2 >> 2;
  uVar2 = iVar1 * -0x5050505;
  if (local_1c != uVar2) {
    if (uVar2 < local_1c) {
      FUN_003e59f8(param_2,local_1c + iVar1 * 0x5050505);
    }
    else if (local_1c < uVar2) {
      param_2[1] = local_1c * 0xcc + *param_2;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar2 = 1;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0xcc;
        bVar4 = uVar2 < local_1c;
        uVar2 = uVar2 + 1;
      } while (bVar4);
      return iVar3;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e59f8  FUN_003e59f8  size=386

void FUN_003e59f8(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar3 = param_1[1];
  if ((uint)((param_1[2] - iVar3 >> 2) * -0x5050505) < param_2) {
    iVar3 = iVar3 - *param_1 >> 2;
    uVar5 = iVar3 * -0x5050505 + param_2;
    if (0x1414141 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar2 = param_1[2] - *param_1 >> 2;
    if (uVar5 <= (uint)(iVar2 * -0xa0a0a0a)) {
      uVar5 = iVar2 * -0xa0a0a0a;
    }
    if (0xa0a09f < (uint)(iVar2 * -0x5050505)) {
      uVar5 = 0x1414141;
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      if (0x1414141 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      iVar2 = __wrap__Znwj(uVar5 * 0xcc);
    }
    uVar7 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = iVar3 * 4 + iVar2;
    iVar3 = param_2 * 0xcc + iVar6;
    iVar4 = iVar6 + 0x7c;
    do {
      FUN_0057a3f4(iVar4 + -0x7c,0xcc);
      *(undefined1 *)(iVar4 + -0x70) = 1;
      *(undefined1 *)(iVar4 + -0x5c) = 0;
      *(undefined4 *)(iVar4 + -0x6c) = uVar7;
      *(undefined4 *)(iVar4 + -0x68) = uVar8;
      *(undefined4 *)(iVar4 + -100) = uVar9;
      *(undefined4 *)(iVar4 + -0x60) = uVar10;
      *(undefined4 *)(iVar4 + -0x58) = 0;
      *(undefined4 *)(iVar4 + -0x54) = 0;
      *(undefined4 *)(iVar4 + -0x50) = 0;
      *(undefined4 *)(iVar4 + -0x4c) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x48) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x44) = 0;
      FUN_003dd968(iVar4 + -0x40);
      FUN_003dd968(iVar4);
      iVar1 = iVar4 + 0x50;
      iVar4 = iVar4 + 0xcc;
    } while (iVar1 != iVar3);
    __src = (void *)*param_1;
    __n = param_1[1] - (int)__src;
    if (0 < (int)__n) {
      memcpy((void *)(iVar6 - __n),__src,__n);
      __src = (void *)*param_1;
    }
    *param_1 = (int)(iVar6 - __n);
    param_1[1] = iVar3;
    param_1[2] = uVar5 * 0xcc + iVar2;
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      return;
    }
  }
  else {
    iVar2 = iVar3;
    if (param_2 != 0) {
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar2 = param_2 * 0xcc + iVar3;
      do {
        FUN_0057a3f4(iVar3,0xcc);
        *(undefined1 *)(iVar3 + 0xc) = 1;
        *(undefined1 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x34) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        *(undefined4 *)(iVar3 + 0x10) = uVar7;
        *(undefined4 *)(iVar3 + 0x14) = uVar8;
        *(undefined4 *)(iVar3 + 0x18) = uVar9;
        *(undefined4 *)(iVar3 + 0x1c) = uVar10;
        FUN_003dd968(iVar3 + 0x3c);
        FUN_003dd968(iVar3 + 0x7c);
        iVar3 = iVar3 + 0xcc;
      } while (iVar3 != iVar2);
    }
    param_1[1] = iVar2;
  }
  return;
}


// ==== 003e5ba0  FUN_003e5ba0  size=228

int FUN_003e5ba0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 2) * -0x75075075;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1] - *param_2 >> 2;
  uVar2 = iVar1 * -0x75075075;
  if (local_1c != uVar2) {
    if (uVar2 < local_1c) {
      FUN_003e5c84(param_2,local_1c + iVar1 * 0x75075075);
    }
    else if (local_1c < uVar2) {
      param_2[1] = local_1c * 0x8c + *param_2;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar2 = 1;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0x8c;
        bVar4 = uVar2 < local_1c;
        uVar2 = uVar2 + 1;
      } while (bVar4);
      return iVar3;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e5c84  FUN_003e5c84  size=288

void FUN_003e5c84(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  void *__src;
  
  iVar2 = param_1[1];
  if (param_2 <= (uint)((param_1[2] - iVar2 >> 2) * -0x75075075)) {
    if (param_2 != 0) {
      iVar1 = ((param_2 * 0x8c - 0x8c) / 0x8c) * 0x8c + 0x8c;
      FUN_0057a3f4(iVar2,iVar1);
      iVar2 = iVar2 + iVar1;
    }
    param_1[1] = iVar2;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar2 - (int)__src;
  uVar3 = ((int)__n >> 2) * -0x75075075 + param_2;
  if (0x1d41d41 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - (int)__src >> 2;
  if (uVar3 <= (uint)(iVar2 * 0x15f15f16)) {
    uVar3 = iVar2 * 0x15f15f16;
  }
  if (0xea0e9f < (uint)(iVar2 * -0x75075075)) {
    uVar3 = 0x1d41d41;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1d41d41 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x8c);
  }
  iVar4 = ((int)__n >> 2) * 4 + iVar2;
  iVar1 = ((param_2 * 0x8c - 0x8c) / 0x8c) * 0x8c + 0x8c;
  FUN_0057a3f4(iVar4,iVar1);
  if (0 < (int)__n) {
    memcpy((void *)(iVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)(iVar4 - __n);
  param_1[1] = iVar1 + iVar4;
  param_1[2] = uVar3 * 0x8c + iVar2;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 003e5da8  FUN_003e5da8  size=230

int FUN_003e5da8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 4) * -0x11111111;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1] - *param_2 >> 4;
  uVar2 = iVar1 * -0x11111111;
  if (local_1c != uVar2) {
    if (uVar2 < local_1c) {
      FUN_003e5e90(param_2,local_1c + iVar1 * 0x11111111);
    }
    else if (local_1c < uVar2) {
      param_2[1] = *param_2 + local_1c * 0xf0;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar2 = 1;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0xf0;
        bVar4 = uVar2 < local_1c;
        uVar2 = uVar2 + 1;
      } while (bVar4);
      return iVar3;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e5e90  FUN_003e5e90  size=400

void FUN_003e5e90(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar3 = param_1[1];
  if ((uint)((param_1[2] - iVar3 >> 4) * -0x11111111) < param_2) {
    iVar3 = iVar3 - *param_1 >> 4;
    uVar5 = iVar3 * -0x11111111 + param_2;
    if (0x1111111 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar2 = param_1[2] - *param_1 >> 4;
    if (uVar5 <= (uint)(iVar2 * -0x22222222)) {
      uVar5 = iVar2 * -0x22222222;
    }
    if (0x888887 < (uint)(iVar2 * -0x11111111)) {
      uVar5 = 0x1111111;
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      if (0x1111111 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      iVar2 = __wrap__Znwj(uVar5 * 0xf0);
    }
    uVar7 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = iVar2 + iVar3 * 0x10;
    iVar4 = iVar6 + 0x7c;
    iVar3 = iVar6 + param_2 * 0xf0;
    do {
      FUN_0057a3f4(iVar4 + -0x7c,0xf0);
      *(undefined1 *)(iVar4 + -0x70) = 1;
      *(undefined1 *)(iVar4 + -0x5c) = 0;
      *(undefined4 *)(iVar4 + -0x6c) = uVar7;
      *(undefined4 *)(iVar4 + -0x68) = uVar8;
      *(undefined4 *)(iVar4 + -100) = uVar9;
      *(undefined4 *)(iVar4 + -0x60) = uVar10;
      *(undefined4 *)(iVar4 + -0x58) = 0;
      *(undefined4 *)(iVar4 + -0x54) = 0;
      *(undefined4 *)(iVar4 + -0x50) = 0;
      *(undefined4 *)(iVar4 + -0x4c) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x48) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x44) = 0;
      FUN_003dd968(iVar4 + -0x40);
      FUN_003dd968(iVar4);
      iVar1 = iVar4 + 0x74;
      iVar4 = iVar4 + 0xf0;
    } while (iVar1 != iVar3);
    __src = (void *)*param_1;
    __n = param_1[1] - (int)__src;
    if (0 < (int)__n) {
      memcpy((void *)(iVar6 - __n),__src,__n);
      __src = (void *)*param_1;
    }
    *param_1 = (int)(iVar6 - __n);
    param_1[1] = iVar3;
    param_1[2] = iVar2 + uVar5 * 0xf0;
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      return;
    }
  }
  else {
    iVar2 = iVar3;
    if (param_2 != 0) {
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar2 = iVar3 + param_2 * 0xf0;
      do {
        FUN_0057a3f4(iVar3,0xf0);
        *(undefined1 *)(iVar3 + 0xc) = 1;
        *(undefined1 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x34) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        *(undefined4 *)(iVar3 + 0x10) = uVar7;
        *(undefined4 *)(iVar3 + 0x14) = uVar8;
        *(undefined4 *)(iVar3 + 0x18) = uVar9;
        *(undefined4 *)(iVar3 + 0x1c) = uVar10;
        FUN_003dd968(iVar3 + 0x3c);
        FUN_003dd968(iVar3 + 0x7c);
        iVar3 = iVar3 + 0xf0;
      } while (iVar3 != iVar2);
    }
    param_1[1] = iVar2;
  }
  return;
}


// ==== 003e6044  FUN_003e6044  size=230

int FUN_003e6044(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 4) * 0x38e38e39;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1] - *param_2 >> 4;
  uVar2 = iVar1 * 0x38e38e39;
  if (local_1c != uVar2) {
    if (uVar2 < local_1c) {
      FUN_003e612c(param_2,local_1c + iVar1 * -0x38e38e39);
    }
    else if (local_1c < uVar2) {
      param_2[1] = *param_2 + local_1c * 0x90;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar2 = 1;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0x90;
        bVar4 = uVar2 < local_1c;
        uVar2 = uVar2 + 1;
      } while (bVar4);
      return iVar3;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e612c  FUN_003e612c  size=290

void FUN_003e612c(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  void *__src;
  
  iVar2 = param_1[1];
  if (param_2 <= (uint)((param_1[2] - iVar2 >> 4) * 0x38e38e39)) {
    if (param_2 != 0) {
      iVar1 = ((param_2 * 0x90 - 0x90) / 0x90) * 0x90 + 0x90;
      FUN_0057a3f4(iVar2,iVar1);
      iVar2 = iVar2 + iVar1;
    }
    param_1[1] = iVar2;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar2 - (int)__src;
  uVar3 = ((int)__n >> 4) * 0x38e38e39 + param_2;
  if (0x1c71c71 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - (int)__src >> 4;
  if (uVar3 <= (uint)(iVar2 * 0x71c71c72)) {
    uVar3 = iVar2 * 0x71c71c72;
  }
  if (0xe38e37 < (uint)(iVar2 * 0x38e38e39)) {
    uVar3 = 0x1c71c71;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1c71c71 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x90);
  }
  iVar4 = iVar2 + ((int)__n >> 4) * 0x10;
  iVar1 = ((param_2 * 0x90 - 0x90) / 0x90) * 0x90 + 0x90;
  FUN_0057a3f4(iVar4,iVar1);
  if (0 < (int)__n) {
    memcpy((void *)(iVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)(iVar4 - __n);
  param_1[1] = iVar4 + iVar1;
  param_1[2] = iVar2 + uVar3 * 0x90;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 003e6254  FUN_003e6254  size=228

int FUN_003e6254(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 4) * -0x3b13b13b;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1] - *param_2 >> 4;
  uVar2 = iVar1 * -0x3b13b13b;
  if (local_1c != uVar2) {
    if (uVar2 < local_1c) {
      FUN_003e6338(param_2,local_1c + iVar1 * 0x3b13b13b);
    }
    else if (local_1c < uVar2) {
      param_2[1] = local_1c * 0xd0 + *param_2;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar2 = 1;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0xd0;
        bVar4 = uVar2 < local_1c;
        uVar2 = uVar2 + 1;
      } while (bVar4);
      return iVar3;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar3,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar3;
  }
  return 1;
}


// ==== 003e6338  FUN_003e6338  size=390

void FUN_003e6338(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar3 = param_1[1];
  if ((uint)((param_1[2] - iVar3 >> 4) * -0x3b13b13b) < param_2) {
    iVar3 = iVar3 - *param_1 >> 4;
    uVar5 = iVar3 * -0x3b13b13b + param_2;
    if (0x13b13b1 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar2 = param_1[2] - *param_1 >> 4;
    if (uVar5 <= (uint)(iVar2 * -0x76276276)) {
      uVar5 = iVar2 * -0x76276276;
    }
    if (0x9d89d7 < (uint)(iVar2 * -0x3b13b13b)) {
      uVar5 = 0x13b13b1;
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      if (0x13b13b1 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      iVar2 = __wrap__Znwj(uVar5 * 0xd0);
    }
    uVar7 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = iVar3 * 0x10 + iVar2;
    iVar3 = param_2 * 0xd0 + iVar6;
    iVar4 = iVar6 + 0x7c;
    do {
      FUN_0057a3f4(iVar4 + -0x7c,0xd0);
      *(undefined1 *)(iVar4 + -0x70) = 1;
      *(undefined1 *)(iVar4 + -0x5c) = 0;
      *(undefined4 *)(iVar4 + -0x6c) = uVar7;
      *(undefined4 *)(iVar4 + -0x68) = uVar8;
      *(undefined4 *)(iVar4 + -100) = uVar9;
      *(undefined4 *)(iVar4 + -0x60) = uVar10;
      *(undefined4 *)(iVar4 + -0x58) = 0;
      *(undefined4 *)(iVar4 + -0x54) = 0;
      *(undefined4 *)(iVar4 + -0x50) = 0;
      *(undefined4 *)(iVar4 + -0x4c) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x48) = 0x3f800000;
      *(undefined4 *)(iVar4 + -0x44) = 0;
      FUN_003dd968(iVar4 + -0x40);
      FUN_003dd968(iVar4);
      *(undefined1 *)(iVar4 + 0x50) = 1;
      iVar1 = iVar4 + 0x54;
      iVar4 = iVar4 + 0xd0;
    } while (iVar1 != iVar3);
    __src = (void *)*param_1;
    __n = param_1[1] - (int)__src;
    if (0 < (int)__n) {
      memcpy((void *)(iVar6 - __n),__src,__n);
      __src = (void *)*param_1;
    }
    *param_1 = (int)(iVar6 - __n);
    param_1[1] = iVar3;
    param_1[2] = uVar5 * 0xd0 + iVar2;
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
      return;
    }
  }
  else {
    iVar2 = iVar3;
    if (param_2 != 0) {
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar2 = param_2 * 0xd0 + iVar3;
      do {
        FUN_0057a3f4(iVar3,0xd0);
        *(undefined1 *)(iVar3 + 0xc) = 1;
        *(undefined1 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x28) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 0x30) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x34) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        *(undefined4 *)(iVar3 + 0x10) = uVar7;
        *(undefined4 *)(iVar3 + 0x14) = uVar8;
        *(undefined4 *)(iVar3 + 0x18) = uVar9;
        *(undefined4 *)(iVar3 + 0x1c) = uVar10;
        FUN_003dd968(iVar3 + 0x3c);
        FUN_003dd968(iVar3 + 0x7c);
        *(undefined1 *)(iVar3 + 0xcc) = 1;
        iVar3 = iVar3 + 0xd0;
      } while (iVar3 != iVar2);
    }
    param_1[1] = iVar2;
  }
  return;
}


// ==== 003e64e4  FUN_003e64e4  size=120

undefined * FUN_003e64e4(void)

{
  int iVar1;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10a8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10a8), iVar1 != 0))
  {
    FUN_003e65a4(&local_20);
    uStack_c = local_18;
    local_10 = local_1c;
    local_14 = local_20;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    FUN_002713d4(&DAT_006d10f4,"SetupRequest",0x10,0,&local_14);
    if (local_14 != 0) {
      local_10 = local_14;
      __wrap__ZdlPv();
    }
    if (local_20 != 0) {
      local_1c = local_20;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10a8);
  }
  return &DAT_006d10f4;
}


// ==== 003e65a4  FUN_003e65a4  size=206

void FUN_003e65a4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar2 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 8;
  puVar1[7] = 0;
  puVar1[4] = "clientFlags";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "clientRuntimeVersion";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbbe4;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 003e669c  FUN_003e669c  size=124

undefined * FUN_003e669c(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10ac & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10ac), iVar1 != 0))
  {
    FUN_003e6750(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d1128,"SetupResponse",0x10,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10ac);
    return &DAT_006d1128;
  }
  return &DAT_006d1128;
}


// ==== 003e6750  FUN_003e6750  size=206

void FUN_003e6750(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar2 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 8;
  puVar1[7] = 0;
  puVar1[4] = "serverFlags";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "serverRuntimeVersion";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbbe4;
  puVar1[2] = &DAT_006cbac0;
  return;
}


// ==== 003e6848  FUN_003e6848  size=116

undefined * FUN_003e6848(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10b0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10b0), iVar1 != 0))
  {
    FUN_002d0f70(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d115c,"Vec3f",0xc,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10b0);
  }
  return &DAT_006d115c;
}


// ==== 003e68f8  FUN_003e68f8  size=116

undefined * FUN_003e68f8(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10c0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10c0), iVar1 != 0))
  {
    FUN_003e69a8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d11c4,"AvatarMirrorState",0x3c,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10c0);
  }
  return &DAT_006d11c4;
}


// ==== 003e6bd4  FUN_003e6bd4  size=194

undefined * FUN_003e6bd4(void)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10c4 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10c4), iVar1 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006d0cb8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d0cb8), iVar1 != 0)
       ) {
      DAT_006d0cb4 = 1;
      DAT_006d0ca4 = &DAT_0058460c;
      DAT_006d0ca8 = "int8_t";
      DAT_006d0cac = 1;
      DAT_006d0cb0 = 0x4d3cd1b;
      __wrap___cxa_guard_release(&DAT_006d0cb8);
    }
    local_1c = (undefined4 *)__wrap__Znwj(0x10);
    local_1c[3] = 0;
    local_1c[2] = &DAT_006d0ca4;
    local_18 = local_1c + 4;
    local_1c[1] = 0;
    *local_1c = "isLoading";
    local_14 = local_18;
    FUN_002713d4(&DAT_006d11f8,"AvatarMirrorStatus",1,0,&local_1c);
    if (local_1c != (undefined4 *)0x0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10c4);
    return &DAT_006d11f8;
  }
  return &DAT_006d11f8;
}


// ==== 003e6cd8  FUN_003e6cd8  size=118

undefined * FUN_003e6cd8(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10c8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10c8), iVar1 != 0))
  {
    FUN_003e6d88(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d122c,"CreateSwapChainRequest",0x30,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10c8);
  }
  return &DAT_006d122c;
}


// ==== 003e6d88  FUN_003e6d88  size=752

void FUN_003e6d88(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d0cb8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d0cb8), iVar2 != 0))
  {
    DAT_006d0cb4 = 1;
    DAT_006d0ca4 = &DAT_0058460c;
    DAT_006d0ca8 = "int8_t";
    DAT_006d0cac = 1;
    DAT_006d0cb0 = 0x4d3cd1b;
    __wrap___cxa_guard_release(&DAT_006d0cb8,&DAT_006d0cb4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbe0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbe0), iVar2 != 0))
  {
    DAT_006cbbdc = 1;
    DAT_006cbbcc = &DAT_0058460c;
    DAT_006cbbd0 = "int64_t";
    DAT_006cbbd4 = 8;
    DAT_006cbbd8 = 0x9f4b9e8d;
    __wrap___cxa_guard_release(&DAT_006cbbe0);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar2 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar2 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x80);
  puVar1[0x18] = "flags";
  puVar1[0x1c] = "isProtected";
  puVar1[0x1d] = 0x28;
  puVar1[0x19] = 0x20;
  puVar1[0x15] = 0x1c;
  puVar1[0x14] = "bufferCount";
  puVar1[0x11] = 0x18;
  puVar1[0x10] = "levels";
  puVar1[0xd] = 0x14;
  puVar1[0xc] = "height";
  puVar1[9] = 0x10;
  puVar1[5] = 8;
  puVar1[8] = "width";
  puVar1[0x1f] = 0;
  puVar1[4] = "format";
  puVar1[0x1b] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "type";
  puVar1[0x1e] = &DAT_006cba38;
  puVar1[0x1a] = &DAT_006cbbe4;
  puVar1[0x16] = &DAT_006cbac0;
  puVar1[0x12] = &DAT_006cbac0;
  puVar1[0xe] = &DAT_006cbac0;
  puVar1[10] = &DAT_006cbac0;
  puVar1[6] = &DAT_006cbbcc;
  puVar1[2] = &DAT_006d0ca4;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x20;
  param_1[2] = puVar1 + 0x20;
  return;
}


// ==== 003e7100  FUN_003e7100  size=128

undefined * FUN_003e7100(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10cc & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10cc), iVar1 != 0))
  {
    FUN_003e71b8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d1260,"CreateSwapChainResponse",0x58,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10cc);
    return &DAT_006d1260;
  }
  return &DAT_006d1260;
}


// ==== 003e984c  FUN_003e984c  size=190

undefined * FUN_003e984c(void)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10f0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10f0), iVar1 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbaec & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar1 != 0)
       ) {
      DAT_006cbae8 = 1;
      DAT_006cbad8 = &DAT_0058460c;
      DAT_006cbadc = "uint32_t";
      DAT_006cbae0 = 4;
      DAT_006cbae4 = 0x1153e85d;
      __wrap___cxa_guard_release(&DAT_006cbaec);
    }
    local_1c = (undefined4 *)__wrap__Znwj(0x10);
    local_1c[2] = &DAT_006cbad8;
    local_18 = local_1c + 4;
    local_1c[3] = 0;
    local_1c[1] = 0;
    *local_1c = "trackingSpace";
    local_14 = local_18;
    FUN_002713d4(&DAT_006d1020,"EnterVrParams",4,0,&local_1c);
    if (local_1c != (undefined4 *)0x0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10f0);
  }
  return &DAT_006d1020;
}


// ==== 003e9950  FUN_003e9950  size=186

undefined4 FUN_003e9950(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;
  uint local_20;
  
  local_20 = 8;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_20,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if ((iVar1 == 0) || (local_20 != 8)) {
    if (local_20 != 0) {
      uVar3 = 0;
      do {
        if (uVar3 < 8) {
          iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                            (*(int **)(param_1 + 0x14),param_2,param_3);
        }
        else {
          local_24 = 0xffffffff;
          iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                            (*(int **)(param_1 + 0x14),&local_24,param_3);
        }
        if (iVar1 == 0) {
          return 0;
        }
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 4;
      } while (uVar3 < local_20);
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8) * 8;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),param_2,iVar2,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar2;
  }
  return 1;
}


// ==== 003e9a0a  FUN_003e9a0a  size=198

undefined4 FUN_003e9a0a(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [80];
  undefined1 auStack_6c [72];
  uint local_24;
  
  local_24 = 2;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_24,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if ((iVar1 == 0) || (local_24 != 2)) {
    if (local_24 != 0) {
      uVar3 = 0;
      do {
        if (uVar3 < 2) {
          iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                            (*(int **)(param_1 + 0x14),param_2,param_3);
        }
        else {
          FUN_003dd968(auStack_bc);
          FUN_003dd968(auStack_6c);
          iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                            (*(int **)(param_1 + 0x14),auStack_c8,param_3);
        }
        if (iVar1 == 0) {
          return 0;
        }
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 0xa0;
      } while (uVar3 < local_24);
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8) * 2;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),param_2,iVar2,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar2;
  }
  return 1;
}


// ==== 003e9ad0  FUN_003e9ad0  size=262

int FUN_003e9ad0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_1c;
  
  local_1c = (param_2[1] - *param_2 >> 3) * 0x3f2b3885;
  iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),&local_1c,4,1,
                       *(char *)(param_3 + 4) == '\0');
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + 4;
  iVar1 = param_2[1];
  iVar2 = iVar1 - *param_2 >> 3;
  uVar3 = iVar2 * 0x3f2b3885;
  if (local_1c != uVar3) {
    if (uVar3 < local_1c) {
      FUN_003e9bd8(param_2,local_1c + iVar2 * -0x3f2b3885);
    }
    else if (local_1c < uVar3) {
      iVar2 = local_1c * 0x268 + *param_2;
      for (; iVar1 != iVar2; iVar1 = iVar1 + -0x268) {
        if ((*(byte *)(iVar1 + -0x10) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar1 + -8));
        }
      }
      param_2[1] = iVar2;
    }
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  if (iVar1 == 0) {
    if (local_1c != 0) {
      iVar1 = 0;
      uVar3 = 1;
      do {
        iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x14))
                          (*(int **)(param_1 + 0x14),*param_2 + iVar1,param_3);
        if (iVar2 == 0) {
          return 0;
        }
        iVar1 = iVar1 + 0x268;
        bVar4 = uVar3 < local_1c;
        uVar3 = uVar3 + 1;
      } while (bVar4);
      return iVar2;
    }
  }
  else {
    if (local_1c == 0) {
      return 1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8) * local_1c;
    iVar1 = FUN_001a3f2c(param_3,*(undefined4 *)(param_3 + 0x2c),*param_2,iVar2,1,
                         *(char *)(param_3 + 4) == '\0');
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + iVar2;
  }
  return 1;
}


// ==== 003e9bd8  FUN_003e9bd8  size=580

void FUN_003e9bd8(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  int iVar9;
  void *__src;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  
  iVar8 = param_1[1];
  if ((uint)((param_1[2] - iVar8 >> 3) * 0x3f2b3885) < param_2) {
    iVar8 = iVar8 - *param_1 >> 3;
    uVar6 = iVar8 * 0x3f2b3885 + param_2;
    if (0x6a63bd < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar4 = param_1[2] - *param_1 >> 3;
    if (uVar6 <= (uint)(iVar4 * 0x7e56710a)) {
      uVar6 = iVar4 * 0x7e56710a;
    }
    if (0x3531dd < (uint)(iVar4 * 0x3f2b3885)) {
      uVar6 = 0x6a63bd;
    }
    if (uVar6 == 0) {
      iVar4 = 0;
    }
    else {
      if (0x6a63bd < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      iVar4 = __wrap__Znwj(uVar6 * 0x268);
    }
    uVar3 = 0;
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar11 = uVar6 * 0x268 + iVar4;
    iVar7 = 0;
    iVar10 = iVar8 * 8 + iVar4;
    iVar1 = param_2 * 0x268 + iVar10;
    do {
      iVar9 = iVar10 + iVar7;
      FUN_0057a3f4(iVar9,0x268);
      *(undefined4 *)(iVar9 + 0x88) = 2;
      FUN_003dd968(iVar9 + 0x9c);
      FUN_003dd968(iVar9 + 0xec);
      FUN_003dd968(iVar9 + 0x13c);
      FUN_003dd968(iVar9 + 0x18c);
      FUN_003dd968(iVar9 + 0x1dc);
      iVar7 = iVar7 + 0x268;
      *(undefined4 *)(iVar9 + 0x238) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0x23c) = 0;
      *(undefined4 *)(iVar9 + 600) = uVar3;
      *(undefined4 *)(iVar9 + 0x25c) = uVar13;
      *(undefined4 *)(iVar9 + 0x260) = uVar14;
      *(undefined4 *)(iVar9 + 0x264) = uVar15;
      *(undefined4 *)(iVar9 + 0x228) = 0;
    } while (iVar9 + 0x268 != iVar1);
    iVar7 = *param_1;
    iVar9 = param_1[1];
    if (iVar9 == iVar7) {
      *param_1 = iVar10;
      param_1[1] = iVar1;
      param_1[2] = iVar11;
    }
    else {
      iVar12 = 0;
      do {
        __src = (void *)(iVar9 + -0x268 + iVar12);
        __dest = (void *)(iVar8 * 8 + iVar4 + -0x268 + iVar12);
        memcpy(__dest,__src,600);
        uVar16 = *(undefined8 *)((int)__src + 600);
        iVar5 = iVar10 + iVar12;
        *(undefined4 *)((int)__dest + 0x260) = *(undefined4 *)((int)__src + 0x260);
        iVar2 = iVar9 + iVar12;
        *(undefined8 *)((int)__dest + 600) = uVar16;
        iVar12 = iVar12 + -0x268;
        uVar3 = *(undefined4 *)(iVar2 + -4);
        *(undefined4 *)((int)__src + 600) = 0;
        *(undefined4 *)((int)__src + 0x25c) = 0;
        *(undefined4 *)((int)__src + 0x260) = 0;
        *(undefined4 *)(iVar5 + -4) = uVar3;
      } while (iVar7 - iVar9 != iVar12);
      iVar7 = *param_1;
      iVar8 = param_1[1];
      *param_1 = iVar10 + iVar12;
      param_1[1] = iVar1;
      param_1[2] = iVar11;
      for (; iVar8 != iVar7; iVar8 = iVar8 + -0x268) {
        if ((*(byte *)(iVar8 + -0x10) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar8 + -8));
        }
      }
    }
    if (iVar7 != 0) {
      __wrap__ZdlPv(iVar7);
      return;
    }
  }
  else {
    iVar4 = iVar8;
    if (param_2 != 0) {
      uVar3 = 0;
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar4 = param_2 * 0x268 + iVar8;
      do {
        FUN_0057a3f4(iVar8,0x268);
        *(undefined4 *)(iVar8 + 0x88) = 2;
        FUN_003dd968(iVar8 + 0x9c);
        FUN_003dd968(iVar8 + 0xec);
        FUN_003dd968(iVar8 + 0x13c);
        FUN_003dd968(iVar8 + 0x18c);
        FUN_003dd968(iVar8 + 0x1dc);
        *(undefined4 *)(iVar8 + 0x238) = 0x3f800000;
        *(undefined4 *)(iVar8 + 0x23c) = 0;
        *(undefined4 *)(iVar8 + 0x228) = 0;
        iVar1 = iVar8 + 0x268;
        *(undefined4 *)(iVar8 + 600) = uVar3;
        *(undefined4 *)(iVar8 + 0x25c) = uVar13;
        *(undefined4 *)(iVar8 + 0x260) = uVar14;
        *(undefined4 *)(iVar8 + 0x264) = uVar15;
        iVar8 = iVar1;
      } while (iVar1 != iVar4);
    }
    param_1[1] = iVar4;
  }
  return;
}


// ==== 003e9e5c  FUN_003e9e5c  size=128

undefined * FUN_003e9e5c(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1548 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1548), iVar1 != 0))
  {
    FUN_003e9f1c(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d1568,"ControllerState",0x3c,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d1548);
    return &DAT_006d1568;
  }
  return &DAT_006d1568;
}


// ==== 003e9f1c  FUN_003e9f1c  size=702

void FUN_003e9f1c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar4 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  uVar1 = FUN_003dd244();
  uVar2 = FUN_003dd244();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar4 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar3 = (undefined4 *)__wrap__Znwj(0x90);
  puVar3[0x21] = 0x38;
  puVar3[0x1e] = uVar2;
  puVar3[0x1d] = 0x28;
  puVar3[0x20] = &DAT_0009ee9b;
  puVar3[0x1c] = "batteryLightOffColor";
  puVar3[0x19] = 0x18;
  puVar3[0x14] = "batteryLevel";
  puVar3[0x15] = 0x14;
  puVar3[0x1a] = uVar1;
  puVar3[0x18] = "batteryLightOnColor";
  puVar3[0x11] = 0x10;
  puVar3[0x10] = "thumbY";
  puVar3[0xd] = 0xc;
  puVar3[0xc] = "thumbX";
  puVar3[9] = 8;
  puVar3[8] = &DAT_000943a5;
  puVar3[5] = 4;
  puVar3[4] = "trigger";
  param_1[2] = puVar3 + 0x24;
  *param_1 = puVar3;
  puVar3[0x23] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x17] = 0;
  puVar3[0x13] = 0;
  puVar3[0xf] = 0;
  puVar3[0xb] = 0;
  puVar3[7] = 0;
  puVar3[3] = 0;
  puVar3[1] = 0;
  *puVar3 = "buttons";
  puVar3[0x22] = &DAT_006cba38;
  puVar3[0x16] = &DAT_006cbb68;
  puVar3[0x12] = &DAT_006cbb68;
  puVar3[0xe] = &DAT_006cbb68;
  puVar3[10] = &DAT_006cbb68;
  puVar3[6] = &DAT_006cbb68;
  puVar3[2] = &DAT_006cbad8;
  param_1[1] = puVar3 + 0x24;
  return;
}


// ==== 003ea250  FUN_003ea250  size=114

undefined * FUN_003ea250(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d154c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d154c), iVar1 != 0))
  {
    FUN_003ea2fc(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d159c,"Controller",0x88,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d154c);
  }
  return &DAT_006d159c;
}


// ==== 003ea2fc  FUN_003ea2fc  size=338

void FUN_003ea2fc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar4 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar4 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  uVar1 = FUN_003dd580();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  uVar2 = FUN_003e9e5c();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar3 = (undefined4 *)__wrap__Znwj(0x50);
  puVar3[0x12] = uVar2;
  puVar3[0x11] = 0x4c;
  puVar3[0x10] = "state";
  puVar3[0xe] = &DAT_006cbb68;
  puVar3[0xd] = 0x48;
  puVar3[8] = "worldMatrix";
  puVar3[9] = 8;
  puVar3[0xc] = "alpha";
  puVar3[10] = uVar1;
  param_1[2] = puVar3 + 0x14;
  *param_1 = puVar3;
  puVar3[0x13] = 0;
  puVar3[0xf] = 0;
  puVar3[0xb] = 0;
  puVar3[7] = 0;
  puVar3[6] = &DAT_006cbad8;
  puVar3[5] = 4;
  puVar3[4] = "flags";
  puVar3[3] = 0;
  puVar3[2] = &DAT_006cbad8;
  puVar3[1] = 0;
  *puVar3 = "id";
  param_1[1] = puVar3 + 0x14;
  return;
}


// ==== 003ea48c  FUN_003ea48c  size=126

undefined * FUN_003ea48c(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1550 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1550), iVar1 != 0))
  {
    FUN_003ea540(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d15d0,"Cursor",0x78,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d1550);
    return &DAT_006d15d0;
  }
  return &DAT_006d15d0;
}


// ==== 003ea540  FUN_003ea540  size=798

void FUN_003ea540(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar4 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar4 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar4 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  uVar1 = FUN_003dd580();
  uVar2 = FUN_003dd244();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbad4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbad4), iVar4 != 0))
  {
    DAT_006cbad0 = 1;
    DAT_006cbac0 = &DAT_0058460c;
    DAT_006cbac4 = "int32_t";
    DAT_006cbac8 = 4;
    DAT_006cbacc = 0x9f49f0e8;
    __wrap___cxa_guard_release(&DAT_006cbad4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar4 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar3 = (undefined4 *)__wrap__Znwj(0xa0);
  puVar3[0x25] = 0x70;
  puVar3[0x24] = "blueTransition";
  puVar3[0x21] = 0x6c;
  puVar3[0x20] = "finalAlpha";
  puVar3[0x1d] = 0x68;
  puVar3[0x1c] = "innerAlpha";
  puVar3[0x19] = 100;
  puVar3[0x15] = 0x60;
  puVar3[0x11] = 0x50;
  puVar3[0xe] = uVar1;
  puVar3[0x18] = "radius";
  puVar3[0x14] = "texture";
  puVar3[0x12] = uVar2;
  puVar3[0x10] = "color";
  puVar3[0xd] = 0x10;
  puVar3[0xc] = "worldMatrix";
  puVar3[9] = 0xc;
  puVar3[8] = "flags";
  puVar3[5] = 8;
  puVar3[4] = "parentId";
  puVar3[0x27] = 0;
  puVar3[0x23] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x17] = 0;
  puVar3[0x13] = 0;
  puVar3[0xf] = 0;
  puVar3[0xb] = 0;
  puVar3[7] = 0;
  puVar3[3] = 0;
  puVar3[1] = 0;
  *puVar3 = "id";
  puVar3[0x26] = &DAT_006cbb68;
  puVar3[0x22] = &DAT_006cbb68;
  puVar3[0x1e] = &DAT_006cbb68;
  puVar3[0x1a] = &DAT_006cbb68;
  puVar3[0x16] = &DAT_006cbac0;
  puVar3[10] = &DAT_006cbad8;
  puVar3[6] = &DAT_006cbad8;
  puVar3[2] = &DAT_006cbbe4;
  *param_1 = puVar3;
  param_1[1] = puVar3 + 0x28;
  param_1[2] = puVar3 + 0x28;
  return;
}


// ==== 003ea8e8  FUN_003ea8e8  size=116

undefined * FUN_003ea8e8(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1554 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1554), iVar1 != 0))
  {
    FUN_003ea998(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d1604,"Hand",200,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d1554);
  }
  return &DAT_006d1604;
}


// ==== 003eae38  FUN_003eae38  size=126

undefined * FUN_003eae38(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1558 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1558), iVar1 != 0))
  {
    FUN_003eaeec(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d1638,"Keyboard",0x88,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d1558);
    return &DAT_006d1638;
  }
  return &DAT_006d1638;
}


// ==== 003eaeec  FUN_003eaeec  size=910

void FUN_003eaeec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar6 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar6 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  uVar1 = FUN_003dd49c();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar6 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar6 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  uVar2 = FUN_003dd0a4();
  uVar3 = FUN_003dd0a4();
  uVar4 = FUN_003dd0a4();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb98 & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbb98), iVar6 != 0))
  {
    DAT_006cbb90 = 0;
    DAT_006cbb80 = &PTR_FUN_0019220e_1_005846e4;
    DAT_006cbb84 = "std::vector<>";
    DAT_006cbb88 = 0xc;
    DAT_006cbb8c = 0xde32e6b1;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbb0 & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbbb0), iVar6 != 0)
       ) {
      DAT_006cbbac = 1;
      DAT_006cbb9c = &DAT_0058460c;
      DAT_006cbba0 = &DAT_0008667c;
      DAT_006cbba4 = 1;
      DAT_006cbba8 = 0x2f1229f0;
      __wrap___cxa_guard_release(&DAT_006cbbb0);
    }
    DAT_006cbb94 = &DAT_006cbb9c;
    __wrap___cxa_guard_release(&DAT_006cbb98);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar6 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar6 != 0))
  {
    DAT_006cbb08._0_4_ = &PTR_FUN_0019220e_1_0058468c;
    DAT_006cbb08._4_4_ = "std::string";
    DAT_006cbb10._0_4_ = 0xc;
    DAT_006cbb10._4_4_ = 0x35c5c55b;
    DAT_006cbb18 = 0;
    __wrap___cxa_guard_release(&DAT_006cbb1c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined4 *)__wrap__Znwj(0xb0);
  puVar5[0x29] = 0x78;
  puVar5[0x28] = "keyboardName";
  puVar5[0x25] = 0x70;
  puVar5[0x24] = "trackedObjectId";
  puVar5[0x21] = 100;
  puVar5[0x20] = "pressedKeys";
  puVar5[0x1c] = "specularLightDirection";
  puVar5[0x1d] = 0x58;
  puVar5[0x1e] = uVar4;
  puVar5[0x1a] = uVar3;
  puVar5[0x19] = 0x4c;
  puVar5[0x18] = "specularLightColor";
  puVar5[0x15] = 0x40;
  puVar5[0x11] = 0x3c;
  puVar5[0xc] = "modelUrl";
  puVar5[0xd] = 0x30;
  puVar5[0x14] = "ambientLightColor";
  puVar5[0x10] = "staleIntensity";
  puVar5[10] = uVar1;
  puVar5[0x16] = uVar2;
  puVar5[9] = 8;
  puVar5[5] = 4;
  puVar5[8] = "worldPose";
  puVar5[0x2b] = 0;
  puVar5[4] = "flags";
  puVar5[0x27] = 0;
  puVar5[0x23] = 0;
  puVar5[0x1f] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x17] = 0;
  puVar5[0x13] = 0;
  puVar5[0xf] = 0;
  puVar5[0xb] = 0;
  puVar5[7] = 0;
  puVar5[3] = 0;
  puVar5[1] = 0;
  *puVar5 = "id";
  puVar5[0x2a] = &DAT_006cbb08;
  puVar5[0x26] = &DAT_006cbbe4;
  puVar5[0x22] = &DAT_006cbb80;
  puVar5[0x12] = &DAT_006cbb68;
  puVar5[0xe] = &DAT_006cbb08;
  puVar5[6] = &DAT_006cbad8;
  puVar5[2] = &DAT_006cbad8;
  *param_1 = puVar5;
  param_1[1] = puVar5 + 0x2c;
  param_1[2] = puVar5 + 0x2c;
  return;
}


// ==== 003eb318  FUN_003eb318  size=116

undefined * FUN_003eb318(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d155c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d155c), iVar1 != 0))
  {
    FUN_003eb3c8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d166c,"Pointer",0x90,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d155c);
  }
  return &DAT_006d166c;
}


// ==== 003eb3c8  FUN_003eb3c8  size=704

void FUN_003eb3c8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar7 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbbf8 & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cbbf8), iVar7 != 0))
  {
    DAT_006cbbf4 = 1;
    DAT_006cbbe4 = &DAT_0058460c;
    DAT_006cbbe8 = "uint64_t";
    DAT_006cbbec = 8;
    DAT_006cbbf0 = 0x11559602;
    __wrap___cxa_guard_release(&DAT_006cbbf8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar7 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  uVar1 = FUN_003dd580();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar7 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  uVar2 = FUN_003dd244();
  uVar3 = FUN_003dd0a4();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar7 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar7 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  uVar4 = FUN_003dcef0();
  uVar5 = FUN_003dd0a4();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar6 = (undefined4 *)__wrap__Znwj(0xb0);
  puVar6[0x2a] = uVar5;
  puVar6[0x29] = 0x84;
  puVar6[0x28] = "meshLaserScale";
  puVar6[0x26] = uVar4;
  puVar6[0x25] = 0x7c;
  puVar6[0x24] = "morphWeights";
  puVar6[0x21] = 0x78;
  puVar6[0x20] = "width";
  puVar6[0x1d] = 0x74;
  puVar6[0x1c] = "length";
  puVar6[0x1a] = uVar3;
  puVar6[0x19] = 0x68;
  puVar6[0x18] = "offset";
  puVar6[0x16] = uVar2;
  puVar6[0x15] = 0x58;
  puVar6[0x14] = "color";
  puVar6[0x22] = &DAT_006cbb68;
  puVar6[0x1e] = &DAT_006cbb68;
  puVar6[0x12] = &DAT_006cbb68;
  puVar6[0x11] = 0x54;
  puVar6[0xe] = uVar1;
  puVar6[0x10] = "alpha";
  puVar6[0xd] = 0x14;
  puVar6[0xc] = "worldMatrix";
  puVar6[10] = &DAT_006cbad8;
  puVar6[8] = "flags";
  puVar6[9] = 0x10;
  param_1[2] = puVar6 + 0x2c;
  *param_1 = puVar6;
  puVar6[0x2b] = 0;
  puVar6[0x27] = 0;
  puVar6[0x23] = 0;
  puVar6[0x1f] = 0;
  puVar6[0x1b] = 0;
  puVar6[0x17] = 0;
  puVar6[0x13] = 0;
  puVar6[0xf] = 0;
  puVar6[0xb] = 0;
  puVar6[7] = 0;
  puVar6[6] = &DAT_006cbbe4;
  puVar6[5] = 8;
  puVar6[4] = "parentId";
  puVar6[3] = 0;
  puVar6[2] = &DAT_006cbbe4;
  puVar6[1] = 0;
  *puVar6 = "id";
  param_1[1] = puVar6 + 0x2c;
  return;
}


// ==== 003eb6fc  FUN_003eb6fc  size=126

undefined * FUN_003eb6fc(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1560 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1560), iVar1 != 0))
  {
    FUN_003eb7b0(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d16a0,"SystemIcon",0x54,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d1560);
    return &DAT_006d16a0;
  }
  return &DAT_006d16a0;
}


// ==== 003eb7b0  FUN_003eb7b0  size=480

void FUN_003eb7b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar3 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar3 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  uVar1 = FUN_003dd580();
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbaec & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbaec), iVar3 != 0))
  {
    DAT_006cbae8 = 1;
    DAT_006cbad8 = &DAT_0058460c;
    DAT_006cbadc = "uint32_t";
    DAT_006cbae0 = 4;
    DAT_006cbae4 = 0x1153e85d;
    __wrap___cxa_guard_release(&DAT_006cbaec);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar3 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb7c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cbb7c), iVar3 != 0))
  {
    DAT_006cbb78 = 1;
    DAT_006cbb68 = &DAT_0058460c;
    DAT_006cbb6c = "float";
    DAT_006cbb70 = 4;
    DAT_006cbb74 = 0xf71e19b;
    __wrap___cxa_guard_release(&DAT_006cbb7c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x60);
  puVar2[0x15] = 0x50;
  puVar2[0x14] = "ringAnimationPercent";
  puVar2[0x10] = "pinchStrength";
  puVar2[0x11] = 0x4c;
  puVar2[0xd] = 0x48;
  puVar2[0xc] = "texture";
  puVar2[10] = uVar1;
  puVar2[9] = 8;
  puVar2[8] = "worldMatrix";
  puVar2[5] = 4;
  param_1[2] = puVar2 + 0x18;
  *param_1 = puVar2;
  puVar2[0x17] = 0;
  puVar2[0x13] = 0;
  puVar2[0xf] = 0;
  puVar2[0xb] = 0;
  puVar2[7] = 0;
  puVar2[4] = "flags";
  puVar2[3] = 0;
  puVar2[1] = 0;
  *puVar2 = "id";
  puVar2[0x16] = &DAT_006cbb68;
  puVar2[0x12] = &DAT_006cbb68;
  puVar2[0xe] = &DAT_006cbad8;
  puVar2[6] = &DAT_006cbad8;
  puVar2[2] = &DAT_006cbad8;
  param_1[1] = puVar2 + 0x18;
  return;
}


// ==== 003eb9e0  FUN_003eb9e0  size=116

undefined * FUN_003eb9e0(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1564 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d1564), iVar1 != 0))
  {
    FUN_003eba90(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d1434,"Input",0x48,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d1564);
  }
  return &DAT_006d1434;
}


// ==== 003f3f3c  FUN_003f3f3c  size=22

void FUN_003f3f3c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_003f3f2c_1_0058f248;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 003f3f58  FUN_003f3f58  size=88

undefined4 * FUN_003f3f58(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x16];
  *param_1 = &PTR_FUN_003f3f58_1_0058f270;
  if (param_1 + 0x12 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_003f3f7a:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_003f3f7a;
  }
  piVar1 = (int *)param_1[0x10];
  if (param_1 + 0xc == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_003f3f94;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_003f3f94:
  piVar1 = (int *)param_1[10];
  if (param_1 + 6 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 003f3fb4  FUN_003f3fb4  size=94

void FUN_003f3fb4(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x16];
  *param_1 = &PTR_FUN_003f3f58_1_0058f270;
  if (param_1 + 0x12 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_003f3fd6:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_003f3fd6;
  }
  piVar1 = (int *)param_1[0x10];
  if (param_1 + 0xc == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_003f3fee:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_003f3fee;
  }
  piVar1 = (int *)param_1[10];
  if (param_1 + 6 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 003f43b8  FUN_003f43b8  size=784

undefined4
FUN_003f43b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined2 local_26;
  
  local_2c = param_6;
  local_34 = param_8;
  uStack_30 = param_5;
  local_48 = param_17;
  uStack_44 = param_18;
  uStack_40 = param_9;
  uStack_3c = param_10;
  uStack_38 = param_7;
  local_26 = (undefined2)param_3;
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) &&
     (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cba4c,param_18,param_3,&local_34), iVar1 != 0)) {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c);
  }
  iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_78 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80 = 0;
  local_88 = &PTR_LAB_0027452c_1_00584664;
  local_70 = 0;
  local_84 = 0;
  local_60 = 0;
  local_5c = 0;
  local_50 = 0;
  local_58 = 0;
  local_54 = 0;
  uStack_6c = iStack_7c;
  local_68 = iStack_78;
  local_64 = local_74;
  iVar1 = FUN_001a3f2c(&local_88,0,&local_26,2,1,1);
  if (iVar1 != 0) {
    local_5c = local_5c + 2;
    iVar1 = FUN_001a3f2c(&local_88,local_5c,&DAT_006cba44,4,1,(char)local_84 == '\0');
    if (iVar1 != 0) {
      local_5c = local_5c + 4;
      iVar1 = (**(code **)(DAT_006cba38 + 0x14))(&DAT_006cba38,param_19,&local_88);
      if (iVar1 != 0) {
        if (param_4 == 0) goto LAB_003f461a;
        local_90 = FUN_0047debc();
        uVar3 = FUN_0047e064();
        local_98 = FUN_0047e0c8(param_11,param_12,param_13,param_14);
        local_a0 = FUN_0047e0c8(param_13,param_14,param_15,param_16);
        local_a8 = FUN_0047e0c8(param_15,param_16,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        iVar1 = FUN_001a3f2c(&local_88,local_5c,&uStack_30,8,1,(char)local_84 == '\0');
        if (iVar1 != 0) {
          local_5c = local_5c + 8;
          iVar1 = FUN_001a3f2c(&local_88,local_5c,&uStack_38,8,1,(char)local_84 == '\0');
          if (iVar1 != 0) {
            local_5c = local_5c + 8;
            iVar1 = FUN_001a3f2c(&local_88,local_5c,&uStack_40,8,1,(char)local_84 == '\0');
            if (iVar1 != 0) {
              local_5c = local_5c + 8;
              iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_90,8,1,(char)local_84 == '\0');
              if (iVar1 != 0) {
                local_5c = local_5c + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_003f45f2:
                  if (param_4 == 3) {
                    iVar1 = FUN_001a3f2c(&local_88,local_5c,&local_48,8,1,(char)local_84 == '\0');
                    if (iVar1 == 0) goto LAB_003f4648;
                    local_5c = local_5c + 8;
                  }
LAB_003f461a:
                  FUN_003bfbb8(param_1,param_2,&local_88);
                  FUN_003bfc42(param_1,param_2,&local_88);
                  FUN_003bfccc(param_1,param_2,&local_88);
                  (*param_20)(param_21,local_58,local_54 - local_58);
                  uVar2 = 1;
                  goto LAB_003f464a;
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
                      goto LAB_003f45f2;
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
LAB_003f4648:
  uVar2 = 0;
LAB_003f464a:
  local_88 = &PTR_LAB_0027452c_1_00584664;
  if (local_58 != 0) {
    local_54 = local_58;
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


// ==== 003f4740  _INIT_214  size=16

void _INIT_214(void)

{
  __cxa_atexit(0x19ba4d,&DAT_006d1718,&DAT_00594938);
  return;
}


// ==== 003f49d0  FUN_003f49d0  size=262

undefined4 FUN_003f49d0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  
  param_1[7] = param_3 + 6;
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
  iVar1 = FUN_003f4f30(&local_58,param_1 + 2);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        local_24 - local_28,param_3);
  }
  else {
    iVar1 = FUN_0047d064(param_2,*param_1,param_1[1],local_28,local_24 - local_28,param_1[7],param_4
                        );
    param_1[4] = iVar1;
    if (iVar1 != 0) {
      uVar2 = __wrap__Znaj(param_1[7]);
      iVar1 = param_1[9];
      param_1[9] = uVar2;
      if (iVar1 != 0) {
        __wrap__ZdaPv();
      }
      param_1[6] = param_2;
      uVar2 = 1;
      goto LAB_003f4a90;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        local_24 - local_28,param_1[7]);
  }
  uVar2 = 0;
LAB_003f4a90:
  local_58 = &PTR_LAB_0027452c_1_00584664;
  if (local_28 != 0) {
    local_24 = local_28;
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


// ==== 003f4b38  FUN_003f4b38  size=24

void FUN_003f4b38(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &DAT_0058f2a4;
  puVar1[1] = uVar2;
  return;
}


// ==== 003f4b54  FUN_003f4b54  size=14

void FUN_003f4b54(int param_1,undefined4 *param_2)

{
  *param_2 = &DAT_0058f2a4;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  return;
}


// ==== 003f4b68  FUN_003f4b68  size=94

undefined4 FUN_003f4b68(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = param_2[1];
  iVar3 = *(int *)(iVar2 + 0xac);
  puVar1 = (undefined4 *)(iVar2 + 0xa4);
  *puVar1 = *param_2;
  *(undefined4 *)(iVar2 + 0xa8) = uVar4;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar2 + 0x9c);
    if (*(char *)(iVar2 + 0xb0) == '\0') {
      FUN_003f4c00(uVar4,iVar3,puVar1,0);
    }
    else {
      uVar5 = *(undefined4 *)(iVar2 + 0xc0);
      local_18 = *(undefined4 *)(iVar2 + 0xb8);
      iVar2 = FUN_0047d304(iVar3,uVar5,&local_18);
      if (iVar2 != 0) {
        FUN_003f4d44(uVar4,puVar1,uVar5,local_18);
      }
    }
  }
  *param_3 = 1;
  return 1;
}


// ==== 003f4c00  FUN_003f4c00  size=242

undefined4 FUN_003f4c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined4 local_1c;
  
  local_1c = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_1c);
    uStack_24 = local_1c;
  }
  else {
    local_28 = FUN_0047d228();
    uStack_24 = local_1c;
  }
  local_1c = uStack_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_003f4f30(&local_58,param_3);
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                        local_1c);
    if (param_4 == 0) {
      FUN_0047d1b8(param_2,local_28,local_2c);
    }
    else {
      FUN_0047d294(param_2);
    }
    uVar2 = 0;
  }
  else if (param_4 == 0) {
    uVar2 = FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    uVar2 = FUN_0047d294(param_2);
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


