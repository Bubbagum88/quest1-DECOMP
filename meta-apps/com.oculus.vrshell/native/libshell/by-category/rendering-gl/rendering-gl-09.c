// rendering-gl part 9 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004011b8  FUN_004011b8  [none]
//   004012d8  FUN_004012d8  [none]
//   004013a8  FUN_004013a8  [none]
//   00401510  FUN_00401510  [none]
//   00401598  FUN_00401598  [none]
//   004016c0  FUN_004016c0  [none]
//   00402580  FUN_00402580  [none]
//   004c6cfc  FUN_004c6cfc  [none]
//   004c6dec  FUN_004c6dec  [none]
//   004c7214  FUN_004c7214  [none]
//   004c73d8  FUN_004c73d8  [none]
//   004c75ac  FUN_004c75ac  [none]
//   004c7658  FUN_004c7658  [none]
//   004c7830  FUN_004c7830  [none]
//   004c7b74  FUN_004c7b74  [none]
//   004c7c58  FUN_004c7c58  [none]
//   004c7e96  FUN_004c7e96  [none]
//   004c7ea4  FUN_004c7ea4  [none]
//   004c8250  FUN_004c8250  [none]
//   004c82b0  FUN_004c82b0  [none]
//   004c82e0  FUN_004c82e0  [none]
//   004c87a0  FUN_004c87a0  [none]
//   004c8810  FUN_004c8810  [none]
//   004c9124  FUN_004c9124  [none]
//   004c9150  FUN_004c9150  [none]
//   004c915c  FUN_004c915c  [none]
//   004c98e8  FUN_004c98e8  [none]
//   004c98f6  FUN_004c98f6  [none]
//   004cb6e8  FUN_004cb6e8  [none]
//   004cb700  FUN_004cb700  [none]

// ==== 004011b8  FUN_004011b8  size=284

void FUN_004011b8(int *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar6 = iVar2 * 0x684bda13 + 1;
  if (0x25ed097 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = param_1[2] - *param_1 >> 2;
  if (uVar6 <= (uint)(iVar4 * -0x2f684bda)) {
    uVar6 = iVar4 * -0x2f684bda;
  }
  if (0x12f684a < (uint)(iVar4 * 0x684bda13)) {
    uVar6 = 0x25ed097;
  }
  if (uVar6 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x25ed097 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar6 * 0x6c);
  }
  uVar3 = *(undefined4 *)(param_2 + 1);
  puVar8 = (undefined8 *)(iVar2 * 4 + iVar4);
  uVar9 = *param_2;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(puVar8 + 1) = uVar3;
  *puVar8 = uVar9;
  memcpy((void *)((int)puVar8 + 0xc),(undefined4 *)((int)param_2 + 0xc),0x60);
  iVar4 = uVar6 * 0x6c + iVar4;
  pbVar5 = (byte *)*param_1;
  pbVar7 = (byte *)param_1[1];
  iVar2 = (int)puVar8 + 0x6c;
  if (pbVar7 == pbVar5) {
    *param_1 = (int)puVar8;
    param_1[1] = iVar2;
    param_1[2] = iVar4;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar7 + -0x6c);
      *(undefined4 *)((int)puVar8 + -100) = *(undefined4 *)(pbVar7 + -100);
      *(undefined8 *)((int)puVar8 + -0x6c) = uVar9;
      pbVar7[-0xffffffff0000006c] = 0;
      pbVar7[-0xffffffff0000006b] = 0;
      pbVar7[-0xffffffff0000006a] = 0;
      pbVar7[-0xffffffff00000069] = 0;
      pbVar7[-0xffffffff00000068] = 0;
      pbVar7[-0xffffffff00000067] = 0;
      pbVar7[-0xffffffff00000066] = 0;
      pbVar7[-0xffffffff00000065] = 0;
      pbVar7[-0xffffffff00000064] = 0;
      pbVar7[-0xffffffff00000063] = 0;
      pbVar7[-0xffffffff00000062] = 0;
      pbVar7[-0xffffffff00000061] = 0;
      memcpy(puVar8 + -0xc,pbVar7 + -0x60,0x60);
      pbVar7 = pbVar7 + -0x6c;
      puVar8 = (undefined8 *)((int)puVar8 + -0x6c);
    } while (pbVar5 != pbVar7);
    pbVar5 = (byte *)*param_1;
    pbVar7 = (byte *)param_1[1];
    *param_1 = (int)puVar8;
    param_1[1] = iVar2;
    param_1[2] = iVar4;
    while (pbVar1 = pbVar7, pbVar1 != pbVar5) {
      pbVar7 = pbVar1 + -0x6c;
      if ((*pbVar7 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -100));
      }
    }
  }
  if (pbVar5 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar5);
  return;
}


// ==== 004012d8  FUN_004012d8  size=146

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004012d8(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  uVar2 = _glBufferSubData;
  iVar1 = _glBindBuffer;
  param_1[0xf] = (int)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare;
  *param_1 = iVar1;
  *(undefined4 *)((int)param_1 + *(int *)(iVar1 + -0xc)) = uVar2;
  param_1[1] = 0;
  pvVar3 = (void *)((int)param_1 + *(int *)(*param_1 + -0xc));
  std::__ndk1::ios_base::init(pvVar3);
  *(undefined4 *)((int)pvVar3 + 0x48) = 0;
  *(undefined4 *)((int)pvVar3 + 0x4c) = 0xffffffff;
  param_1[0xf] = (int)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare;
  *param_1 = (int)__vsprintf_chk;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  param_1[0xe] = param_3 | 8;
  param_1[10] = 0;
  param_1[0xb] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = (int)abort;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str((basic_string *)(param_1 + 2));
  return param_1;
}


// ==== 004013a8  FUN_004013a8  size=338

void FUN_004013a8(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar1 * 0x38e38e39 + 1;
  if (0x71c71c7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar3 * 0x71c71c72)) {
    uVar8 = iVar3 * 0x71c71c72;
  }
  if (0x38e38e2 < (uint)(iVar3 * 0x38e38e39)) {
    uVar8 = 0x71c71c7;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x71c71c7 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar8 * 0x24);
  }
  iVar7 = iVar3 + iVar1 * 4;
  FUN_00401510(param_1 + 2,iVar7,param_2);
  iVar1 = *param_1;
  iVar4 = param_1[1];
  iVar3 = iVar3 + uVar8 * 0x24;
  if (iVar4 == iVar1) {
    *param_1 = iVar7;
    param_1[1] = iVar7 + 0x24;
    param_1[2] = iVar3;
  }
  else {
    iVar5 = 0;
    do {
      iVar2 = iVar4 + iVar5;
      iVar6 = iVar7 + iVar5;
      iVar5 = iVar5 + -0x24;
      uVar9 = *(undefined8 *)(iVar2 + -0x24);
      *(undefined4 *)(iVar6 + -0x1c) = *(undefined4 *)(iVar2 + -0x1c);
      *(undefined8 *)(iVar6 + -0x24) = uVar9;
      *(undefined4 *)(iVar2 + -0x24) = 0;
      *(undefined4 *)(iVar2 + -0x20) = 0;
      *(undefined4 *)(iVar2 + -0x1c) = 0;
      *(undefined4 *)(iVar6 + -0x10) = 0;
      *(undefined4 *)(iVar6 + -0x18) = 0;
      *(undefined4 *)(iVar6 + -0x14) = 0;
      *(undefined4 *)(iVar6 + -0x18) = *(undefined4 *)(iVar2 + -0x18);
      *(undefined4 *)(iVar6 + -0x14) = *(undefined4 *)(iVar2 + -0x14);
      *(undefined4 *)(iVar6 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
      uVar9 = *(undefined8 *)(iVar2 + -0xc);
      *(undefined4 *)(iVar2 + -0x18) = 0;
      *(undefined4 *)(iVar2 + -0x14) = 0;
      *(undefined4 *)(iVar2 + -0x10) = 0;
      *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar2 + -4);
      *(undefined8 *)(iVar6 + -0xc) = uVar9;
    } while (iVar1 - iVar4 != iVar5);
    iVar1 = *param_1;
    iVar4 = param_1[1];
    *param_1 = iVar7 + iVar5;
    param_1[1] = iVar7 + 0x24;
    param_1[2] = iVar3;
    for (; iVar4 != iVar1; iVar4 = iVar4 + -0x24) {
      if (*(int *)(iVar4 + -0x18) != 0) {
        *(int *)(iVar4 + -0x14) = *(int *)(iVar4 + -0x18);
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar4 + -0x24) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x1c));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 00401510  FUN_00401510  size=104

void FUN_00401510(undefined4 param_1,basic_string *param_2,int param_3)

{
  void *__dest;
  size_t __n;
  int iVar1;
  undefined8 uVar2;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_2);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  iVar1 = *(int *)(param_3 + 0x10) - *(int *)(param_3 + 0xc);
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj(iVar1);
    *(void **)(param_2 + 0xc) = __dest;
    *(void **)(param_2 + 0x10) = __dest;
    *(int *)(param_2 + 0x14) = (int)__dest + iVar1;
    __n = *(int *)(param_3 + 0x10) - (int)*(void **)(param_3 + 0xc);
    if (0 < (int)__n) {
      memcpy(__dest,*(void **)(param_3 + 0xc),__n);
      __dest = (void *)((int)__dest + __n);
    }
    *(void **)(param_2 + 0x10) = __dest;
  }
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  *(undefined8 *)(param_2 + 0x18) = uVar2;
  return;
}


// ==== 00401598  FUN_00401598  size=260

void FUN_00401598(int *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar4 = param_1[1] - *param_1 >> 5;
  uVar9 = iVar4 + 1;
  if (0x7ffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1;
  uVar1 = iVar3 >> 4;
  if (uVar9 <= uVar1) {
    uVar9 = uVar1;
  }
  if (0x3fffffe < (uint)(iVar3 >> 5)) {
    uVar9 = 0x7ffffff;
  }
  if (uVar9 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x7ffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar9 << 5);
  }
  iVar4 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(iVar3 + iVar4 * 0x20));
  iVar3 = iVar3 + uVar9 * 0x20;
  uVar10 = *(undefined8 *)(param_2 + 0xc);
  uVar11 = *(undefined8 *)(param_2 + 0x14);
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  pbVar8 = (byte *)*param_1;
  pbVar7 = (byte *)param_1[1];
  *(undefined8 *)(iVar4 + 0xc) = uVar10;
  *(undefined8 *)(iVar4 + 0x14) = uVar11;
  iVar6 = iVar4 + 0x20;
  if (pbVar7 == pbVar8) {
    *param_1 = iVar4;
    param_1[1] = iVar6;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar10 = *(undefined8 *)(pbVar7 + -0x20);
      *(undefined4 *)(iVar4 + -0x18) = *(undefined4 *)(pbVar7 + -0x18);
      *(undefined8 *)(iVar4 + -0x20) = uVar10;
      uVar10 = *(undefined8 *)(pbVar7 + -0x14);
      uVar11 = *(undefined8 *)(pbVar7 + -0xc);
      pbVar2 = pbVar7 + -4;
      pbVar7[-0xffffffff00000020] = 0;
      pbVar7[-0xffffffff0000001f] = 0;
      pbVar7[-0xffffffff0000001e] = 0;
      pbVar7[-0xffffffff0000001d] = 0;
      pbVar7[-0xffffffff0000001c] = 0;
      pbVar7[-0xffffffff0000001b] = 0;
      pbVar7[-0xffffffff0000001a] = 0;
      pbVar7[-0xffffffff00000019] = 0;
      pbVar7[-0xffffffff00000018] = 0;
      pbVar7[-0xffffffff00000017] = 0;
      pbVar7[-0xffffffff00000016] = 0;
      pbVar7[-0xffffffff00000015] = 0;
      pbVar7 = pbVar7 + -0x20;
      *(undefined4 *)(iVar4 + -4) = *(undefined4 *)pbVar2;
      iVar5 = iVar4 + -0x20;
      *(undefined8 *)(iVar4 + -0x14) = uVar10;
      *(undefined8 *)(iVar4 + -0xc) = uVar11;
      iVar4 = iVar5;
    } while (pbVar8 != pbVar7);
    pbVar8 = (byte *)*param_1;
    pbVar7 = (byte *)param_1[1];
    *param_1 = iVar5;
    param_1[1] = iVar6;
    param_1[2] = iVar3;
    while (pbVar2 = pbVar7, pbVar2 != pbVar8) {
      pbVar7 = pbVar2 + -0x20;
      if ((*pbVar7 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0x18));
      }
    }
  }
  if (pbVar8 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar8);
  return;
}


// ==== 004016c0  FUN_004016c0  size=2960

void FUN_004016c0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *__s1;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  size_t sVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint local_168;
  undefined1 auStack_158 [296];
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1780 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006d1780), iVar3 != 0))
  {
    DAT_006d17c0 = 0x3f800000;
    DAT_006d17c4 = 0;
    DAT_006d17b0 = 0x3f800000;
    DAT_006d17b8 = 0;
    __wrap___cxa_guard_release(&DAT_006d1780);
  }
  iVar3 = param_4;
  if (param_4 == 0) {
    iVar3 = param_3 + 0x3c;
  }
  *(int *)(param_1 + 0x1b0) = iVar3;
  iVar3 = *(int *)(param_3 + 0xc);
  local_28 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  if (iVar3 == 0) {
    local_168 = 1;
  }
  else {
    local_30 = (undefined4 *)__wrap__Znwj(4);
    puVar7 = (undefined8 *)(param_4 + 0x28);
    local_28 = local_30 + 1;
    *local_30 = 0;
    *(int *)(param_1 + 0x1d4) = *(int *)(iVar3 + 0xc) + 0x14;
    *(undefined4 *)(param_1 + 0x1e8) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x10) + 0xc);
    *(undefined4 *)(param_1 + 0x1ec) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x10) + 0x10);
    *(undefined4 *)(param_1 + 0x1f0) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x10) + 0x14);
    if (param_4 == 0) {
      puVar7 = &DAT_006d17b0;
    }
    *(undefined4 *)(param_1 + 500) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x10) + 0x18);
    *(undefined8 **)(param_1 + 0x1f8) = puVar7;
    *(int *)(param_1 + 0x21c) = param_3 + 0x24;
    local_168 = 4;
  }
  puVar5 = local_30;
  local_2c = local_28;
  if (*(int *)(param_3 + 0x20) == 0) {
    puVar6 = local_28;
    puVar13 = local_28;
    puVar4 = local_30;
    if (*(int *)(param_3 + 0x1c) == 0) goto LAB_004017ba;
LAB_00401884:
    if (puVar6 < puVar13) {
      *puVar6 = 2;
      local_2c = puVar6 + 1;
    }
    else {
      sVar12 = (int)puVar6 - (int)puVar4;
      uVar11 = ((int)sVar12 >> 2) + 1;
      if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar14 = (int)puVar13 - (int)puVar4 >> 1;
      if (uVar11 <= uVar14) {
        uVar11 = uVar14;
      }
      if (0x1ffffffe < (uint)((int)puVar13 - (int)puVar4 >> 2)) {
        uVar11 = 0x3fffffff;
      }
      if (uVar11 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        puVar5 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
      }
      puVar6 = puVar5 + ((int)sVar12 >> 2);
      *puVar6 = 2;
      if (0 < (int)sVar12) {
        memcpy(puVar5,puVar4,sVar12);
      }
      local_30 = puVar5;
      local_2c = puVar6 + 1;
      local_28 = puVar5 + uVar11;
      if (puVar4 != (undefined4 *)0x0) {
        __wrap__ZdlPv(puVar4);
      }
    }
    puVar7 = (undefined8 *)(param_4 + 0x40);
    uVar11 = local_168 + 4;
    iVar3 = param_1 + local_168 * 0x24;
    *(int *)(iVar3 + 0x1b0) = *(int *)(*(int *)(param_3 + 0x1c) + 0xc) + 0x14;
    *(undefined4 *)(iVar3 + 0x1c4) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x1c) + 0x10) + 0xc);
    *(undefined4 *)(iVar3 + 0x1c8) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x1c) + 0x10) + 0x10);
    *(undefined4 *)(iVar3 + 0x1cc) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x1c) + 0x10) + 0x14);
    if (param_4 == 0) {
      puVar7 = &DAT_006d17b0;
    }
    *(undefined4 *)(iVar3 + 0x1d0) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x1c) + 0x10) + 0x18);
    *(undefined8 **)(iVar3 + 0x1d4) = puVar7;
    *(int *)(iVar3 + 0x1f8) = param_3 + 0x4c;
    iVar8 = param_4 + 0x10;
    if (param_4 == 0) {
      iVar8 = param_3 + 0x50;
    }
    *(int *)(iVar3 + 0x21c) = iVar8;
    bVar2 = *(byte *)(param_3 + 0x90U);
    uVar14 = *(uint *)(param_3 + 0x94);
    if ((bVar2 & 1) == 0) {
      uVar14 = (uint)(bVar2 >> 1);
    }
    if ((uVar14 == 0xf) &&
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(param_3 + 0x90U,0,(char *)0xffffffff,0x98f71), puVar5 = local_30, iVar3 == 0
       )) {
      if (local_2c < local_28) {
        *local_2c = 3;
        local_2c = local_2c + 1;
      }
      else {
        sVar12 = (int)local_2c - (int)local_30;
        uVar14 = ((int)sVar12 >> 2) + 1;
        if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        uVar16 = (int)local_28 - (int)local_30 >> 1;
        if (uVar14 <= uVar16) {
          uVar14 = uVar16;
        }
        if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
          uVar14 = 0x3fffffff;
        }
        if (uVar14 == 0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          puVar6 = (undefined4 *)__wrap__Znwj(uVar14 << 2);
        }
        puVar13 = puVar6 + ((int)sVar12 >> 2);
        *puVar13 = 3;
        if (0 < (int)sVar12) {
          memcpy(puVar6,puVar5,sVar12);
        }
        local_30 = puVar6;
        local_2c = puVar13 + 1;
        local_28 = puVar6 + uVar14;
        if (puVar5 != (undefined4 *)0x0) {
          __wrap__ZdlPv(puVar5);
        }
      }
      *(undefined4 *)(param_1 + 0x1b0 + uVar11 * 0x24) = param_9;
      iVar3 = param_1 + 0x1b0 + local_168 * 0x24;
      *(undefined4 *)(iVar3 + 0xd8) = param_11;
      *(undefined4 *)(iVar3 + 0xb4) = param_10;
      uVar11 = local_168 + 7;
      iVar3 = *(int *)(param_3 + 0x18);
      goto joined_r0x004017c4;
    }
    if (*(int *)(param_3 + 0x18) == 0) goto LAB_004017c8;
LAB_004019a0:
    puVar5 = local_30;
    if (local_2c < local_28) {
      *local_2c = 4;
      local_2c = local_2c + 1;
    }
    else {
      sVar12 = (int)local_2c - (int)local_30;
      uVar14 = ((int)sVar12 >> 2) + 1;
      if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar16 = (int)local_28 - (int)local_30 >> 1;
      if (uVar14 <= uVar16) {
        uVar14 = uVar16;
      }
      if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
        uVar14 = 0x3fffffff;
      }
      if (uVar14 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        puVar6 = (undefined4 *)__wrap__Znwj(uVar14 << 2);
      }
      puVar13 = puVar6 + ((int)sVar12 >> 2);
      *puVar13 = 4;
      if (0 < (int)sVar12) {
        memcpy(puVar6,puVar5,sVar12);
      }
      local_30 = puVar6;
      local_2c = puVar13 + 1;
      local_28 = puVar6 + uVar14;
      if (puVar5 != (undefined4 *)0x0) {
        __wrap__ZdlPv(puVar5);
      }
    }
    puVar7 = (undefined8 *)(param_4 + 0x58);
    if (param_4 == 0) {
      puVar7 = &DAT_006d17b0;
    }
    uVar14 = uVar11 + 4;
    iVar10 = param_1 + uVar11 * 0x24;
    iVar3 = *(int *)(*(int *)(param_3 + 0x18) + 0xc);
    *(undefined8 **)(iVar10 + 0x1d4) = puVar7;
    *(int *)(iVar10 + 0x1f8) = param_3 + 0x84;
    iVar8 = param_4 + 0xac;
    if (param_4 == 0) {
      iVar8 = param_3 + 0x88;
    }
    *(int *)(iVar10 + 0x21c) = iVar8;
    *(int *)(iVar10 + 0x1b0) = iVar3 + 0x14;
    uVar11 = uVar14;
    if (param_4 == 0) goto LAB_00401ae6;
LAB_00401a8c:
    puVar5 = local_30;
    if (-1 < (int)((uint)(*(float *)(param_4 + 0xa4) < 1.0) << 0x1f)) goto LAB_00401ae6;
    param_4 = param_4 + 0xa4;
    if (local_2c < local_28) goto LAB_00401b04;
    sVar12 = (int)local_2c - (int)local_30;
    uVar14 = ((int)sVar12 >> 2) + 1;
    if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar16 = (int)local_28 - (int)local_30 >> 1;
    if (uVar14 <= uVar16) {
      uVar14 = uVar16;
    }
    if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
      uVar14 = 0x3fffffff;
    }
    if (uVar14 == 0) goto LAB_00401b4c;
    if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar6 = (undefined4 *)__wrap__Znwj(uVar14 << 2);
LAB_00401b4e:
    puVar13 = puVar6 + ((int)sVar12 >> 2);
    *puVar13 = 5;
    if (0 < (int)sVar12) {
      memcpy(puVar6,puVar5,sVar12);
    }
    uVar16 = uVar11;
    local_30 = puVar6;
    local_2c = puVar13 + 1;
    local_28 = puVar6 + uVar14;
    if (puVar5 != (undefined4 *)0x0) {
      __wrap__ZdlPv(puVar5);
    }
LAB_00401b80:
    uVar11 = uVar16 + 1;
    *(int *)(param_1 + uVar16 * 0x24 + 0x1b0) = param_4;
  }
  else {
    sVar12 = (int)local_28 - (int)local_30;
    uVar11 = (int)sVar12 >> 2;
    uVar14 = uVar11 + 1;
    if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar14 <= (uint)((int)sVar12 >> 1)) {
      uVar14 = (int)sVar12 >> 1;
    }
    if (0x1ffffffe < uVar11) {
      uVar14 = 0x3fffffff;
    }
    if (uVar14 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      puVar4 = (undefined4 *)__wrap__Znwj(uVar14 << 2);
    }
    puVar13 = puVar4 + uVar14;
    puVar6 = puVar4 + uVar11 + 1;
    puVar4[uVar11] = 1;
    if (0 < (int)sVar12) {
      memcpy(puVar4,puVar5,sVar12);
    }
    local_30 = puVar4;
    local_2c = puVar6;
    local_28 = puVar13;
    if (puVar5 != (undefined4 *)0x0) {
      __wrap__ZdlPv(puVar5);
    }
    iVar3 = param_1 + 0x1b0;
    uVar11 = local_168 | 2;
    *(int *)(iVar3 + local_168 * 0x24) = *(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x14;
    iVar8 = iVar3 + local_168 * 0x24;
    *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x20) + 0x10) + 0xc)
    ;
    *(undefined4 *)(iVar8 + 0x18) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x20) + 0x10) + 0x10);
    *(undefined4 *)(iVar8 + 0x1c) =
         *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x20) + 0x10) + 0x14);
    uVar9 = *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x20) + 0x10) + 0x18);
    *(int *)(iVar3 + uVar11 * 0x24) = param_3 + 0x74;
    puVar7 = (undefined8 *)(param_4 + 0x70);
    if (param_4 == 0) {
      puVar7 = &DAT_006d17b0;
    }
    *(undefined4 *)(iVar8 + 0x20) = uVar9;
    *(undefined8 **)(iVar8 + 0x24) = puVar7;
    iVar8 = param_4 + 0x1c;
    if (param_4 == 0) {
      iVar8 = param_3 + 0x78;
    }
    *(int *)(iVar3 + uVar11 * 0x24 + 0x24) = iVar8;
    local_168 = uVar11 + 2;
    if (*(int *)(param_3 + 0x1c) != 0) goto LAB_00401884;
LAB_004017ba:
    iVar3 = *(int *)(param_3 + 0x18);
    uVar11 = local_168;
joined_r0x004017c4:
    if (iVar3 != 0) goto LAB_004019a0;
LAB_004017c8:
    if (param_4 != 0) goto LAB_00401a8c;
LAB_00401ae6:
    puVar5 = local_30;
    if ((int)((uint)(*(float *)(param_3 + 100) < 1.0) << 0x1f) < 0) {
      param_4 = param_3 + 100;
      if (local_28 <= local_2c) {
        sVar12 = (int)local_2c - (int)local_30;
        uVar14 = ((int)sVar12 >> 2) + 1;
        if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        uVar16 = (int)local_28 - (int)local_30 >> 1;
        if (uVar14 <= uVar16) {
          uVar14 = uVar16;
        }
        if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
          uVar14 = 0x3fffffff;
        }
        if (uVar14 == 0) {
LAB_00401b4c:
          puVar6 = (undefined4 *)0x0;
          puVar5 = local_30;
        }
        else {
          if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          puVar6 = (undefined4 *)__wrap__Znwj(uVar14 << 2);
        }
        goto LAB_00401b4e;
      }
LAB_00401b04:
      *local_2c = 5;
      uVar16 = uVar11;
      local_2c = local_2c + 1;
      goto LAB_00401b80;
    }
  }
  puVar5 = local_30;
  uVar14 = uVar11;
  if (*param_6 != 0) {
    iVar3 = *(int *)(param_5 + 0x65c);
    iVar10 = *(int *)(param_5 + 0x678);
    iVar8 = *(int *)(param_5 + 0x694);
    if ((iVar10 != 0 || iVar3 != 0) || iVar8 != 0) {
      uVar14 = uVar11 + 3;
      iVar15 = param_1 + uVar11 * 0x24;
      *(undefined4 *)(iVar15 + 0x1b0) = param_8;
      *(undefined4 *)(iVar15 + 0x1d4) = param_7;
      *(undefined1 *)(iVar15 + 0x208) = 0;
      *(int **)(iVar15 + 0x1f8) = param_6;
      if (iVar3 != 0) {
        if (local_2c < local_28) {
          *local_2c = 9;
          local_2c = local_2c + 1;
        }
        else {
          sVar12 = (int)local_2c - (int)local_30;
          uVar16 = ((int)sVar12 >> 2) + 1;
          if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar1 = (int)local_28 - (int)local_30 >> 1;
          if (uVar16 <= uVar1) {
            uVar16 = uVar1;
          }
          if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
            uVar16 = 0x3fffffff;
          }
          if (uVar16 == 0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            puVar6 = (undefined4 *)__wrap__Znwj(uVar16 << 2);
          }
          puVar13 = puVar6 + ((int)sVar12 >> 2);
          *puVar13 = 9;
          if (0 < (int)sVar12) {
            memcpy(puVar6,puVar5,sVar12);
          }
          local_30 = puVar6;
          local_2c = puVar13 + 1;
          local_28 = puVar6 + uVar16;
          if (puVar5 != (undefined4 *)0x0) {
            __wrap__ZdlPv(puVar5);
          }
        }
        iVar3 = param_1 + uVar14 * 0x24;
        *(undefined1 *)(iVar3 + 0x1c0) = 0;
        *(int *)(iVar3 + 0x1b0) = param_5 + 0x65c;
        uVar14 = uVar11 + 4;
        puVar5 = local_30;
      }
      if (iVar10 != 0) {
        local_30 = puVar5;
        if (local_2c < local_28) {
          *local_2c = 10;
          local_2c = local_2c + 1;
        }
        else {
          sVar12 = (int)local_2c - (int)puVar5;
          uVar11 = ((int)sVar12 >> 2) + 1;
          if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar16 = (int)local_28 - (int)puVar5 >> 1;
          if (uVar11 <= uVar16) {
            uVar11 = uVar16;
          }
          if (0x1ffffffe < (uint)((int)local_28 - (int)puVar5 >> 2)) {
            uVar11 = 0x3fffffff;
          }
          if (uVar11 == 0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            puVar6 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
          }
          puVar13 = puVar6 + ((int)sVar12 >> 2);
          *puVar13 = 10;
          if (0 < (int)sVar12) {
            memcpy(puVar6,puVar5,sVar12);
          }
          local_30 = puVar6;
          local_2c = puVar13 + 1;
          local_28 = puVar6 + uVar11;
          if (puVar5 != (undefined4 *)0x0) {
            __wrap__ZdlPv(puVar5);
          }
        }
        iVar3 = param_1 + uVar14 * 0x24;
        *(undefined1 *)(iVar3 + 0x1c0) = 0;
        *(int *)(iVar3 + 0x1b0) = param_5 + 0x678;
        uVar14 = uVar14 + 1;
        puVar5 = local_30;
      }
      local_30 = puVar5;
      if (iVar8 != 0) {
        if (local_2c < local_28) {
          *local_2c = 0xb;
          local_2c = local_2c + 1;
        }
        else {
          sVar12 = (int)local_2c - (int)puVar5;
          uVar11 = ((int)sVar12 >> 2) + 1;
          if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar16 = (int)local_28 - (int)puVar5 >> 1;
          if (uVar11 <= uVar16) {
            uVar11 = uVar16;
          }
          if (0x1ffffffe < (uint)((int)local_28 - (int)puVar5 >> 2)) {
            uVar11 = 0x3fffffff;
          }
          if (uVar11 == 0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            puVar6 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
          }
          puVar13 = puVar6 + ((int)sVar12 >> 2);
          *puVar13 = 0xb;
          if (0 < (int)sVar12) {
            memcpy(puVar6,puVar5,sVar12);
          }
          local_30 = puVar6;
          local_2c = puVar13 + 1;
          local_28 = puVar6 + uVar11;
          if (puVar5 != (undefined4 *)0x0) {
            __wrap__ZdlPv(puVar5);
          }
        }
        iVar3 = param_1 + uVar14 * 0x24;
        *(undefined1 *)(iVar3 + 0x1c0) = 0;
        *(int *)(iVar3 + 0x1b0) = param_5 + 0x694;
        uVar14 = uVar14 + 1;
      }
    }
  }
  if ((*(byte *)(param_3 + 0x90) & 1) == 0) {
    __s1 = (char *)(param_3 + 0x91);
  }
  else {
    __s1 = *(char **)(param_3 + 0x98);
  }
  iVar3 = strcmp(__s1,"LitRoughEnv");
  puVar5 = local_30;
  uVar11 = uVar14;
  if (iVar3 == 0) {
    if (local_2c < local_28) {
      puVar4 = local_2c + 1;
      *local_2c = 7;
      puVar13 = local_28;
      local_2c = puVar4;
      if (puVar4 < local_28) goto LAB_00401e7c;
LAB_00401f02:
      puVar5 = local_30;
      sVar12 = (int)puVar4 - (int)local_30;
      uVar11 = ((int)sVar12 >> 2) + 1;
      if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar16 = (int)puVar13 - (int)local_30 >> 1;
      if (uVar11 <= uVar16) {
        uVar11 = uVar16;
      }
      if (0x1ffffffe < (uint)((int)puVar13 - (int)local_30 >> 2)) {
        uVar11 = 0x3fffffff;
      }
      if (uVar11 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        puVar6 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
      }
      puVar13 = puVar6 + ((int)sVar12 >> 2);
      *puVar13 = 8;
      if (0 < (int)sVar12) {
        memcpy(puVar6,puVar5,sVar12);
      }
      local_30 = puVar6;
      local_2c = puVar13 + 1;
      local_28 = puVar6 + uVar11;
      if (puVar5 != (undefined4 *)0x0) {
        __wrap__ZdlPv(puVar5);
      }
    }
    else {
      sVar12 = (int)local_2c - (int)local_30;
      uVar11 = ((int)sVar12 >> 2) + 1;
      if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar16 = (int)local_28 - (int)local_30 >> 1;
      if (uVar11 <= uVar16) {
        uVar11 = uVar16;
      }
      if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
        uVar11 = 0x3fffffff;
      }
      if (uVar11 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        puVar6 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
      }
      puVar13 = puVar6 + uVar11;
      puVar4 = puVar6 + ((int)sVar12 >> 2) + 1;
      puVar6[(int)sVar12 >> 2] = 7;
      if (0 < (int)sVar12) {
        memcpy(puVar6,puVar5,sVar12);
      }
      local_30 = puVar6;
      local_2c = puVar4;
      local_28 = puVar13;
      if (puVar5 != (undefined4 *)0x0) {
        __wrap__ZdlPv(puVar5);
      }
      if (puVar13 <= puVar4) goto LAB_00401f02;
LAB_00401e7c:
      *puVar4 = 8;
      local_2c = puVar4 + 1;
    }
    uVar11 = uVar14 + 3;
    iVar3 = param_1 + uVar14 * 0x24;
    *(undefined **)(iVar3 + 0x1b0) = &DAT_006867d4;
    *(undefined **)(iVar3 + 0x1d4) = &DAT_006867e0;
    *(undefined **)(iVar3 + 0x1f8) = &DAT_006867ec;
  }
  puVar5 = local_30;
  if (*(int *)(param_5 + 0x64c) != 0) {
    *(int *)(param_1 + uVar11 * 0x24 + 0x1b0) = param_1 + 0x638;
  }
  iVar3 = *(int *)(param_3 + 0x68);
  if (iVar3 == 3) {
    *(undefined1 *)(param_1 + 0x19d) = 0;
    uVar9 = 1;
    *(undefined4 *)(param_1 + 0x198) = 1;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 1) {
        if (local_28 <= local_2c) {
          sVar12 = (int)local_2c - (int)local_30;
          uVar11 = ((int)sVar12 >> 2) + 1;
          if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          uVar14 = (int)local_28 - (int)local_30 >> 1;
          if (uVar11 <= uVar14) {
            uVar11 = uVar14;
          }
          if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
            uVar11 = 0x3fffffff;
          }
          if (uVar11 == 0) {
LAB_0040208a:
            puVar6 = (undefined4 *)0x0;
          }
          else {
            if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            puVar6 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
          }
          goto LAB_0040208c;
        }
LAB_00402040:
        *local_2c = 6;
        local_2c = local_2c + 1;
      }
      else {
        if (local_2c < local_28) goto LAB_00402040;
        sVar12 = (int)local_2c - (int)local_30;
        uVar11 = ((int)sVar12 >> 2) + 1;
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        uVar14 = (int)local_28 - (int)local_30 >> 1;
        if (uVar11 <= uVar14) {
          uVar11 = uVar14;
        }
        if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
          uVar11 = 0x3fffffff;
        }
        if (uVar11 == 0) goto LAB_0040208a;
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        puVar6 = (undefined4 *)__wrap__Znwj(uVar11 << 2);
LAB_0040208c:
        puVar13 = puVar6 + ((int)sVar12 >> 2);
        *puVar13 = 6;
        if (0 < (int)sVar12) {
          memcpy(puVar6,puVar5,sVar12);
        }
        local_30 = puVar6;
        local_2c = puVar13 + 1;
        local_28 = puVar6 + uVar11;
        if (puVar5 != (undefined4 *)0x0) {
          __wrap__ZdlPv(puVar5);
        }
      }
      *(undefined4 *)(param_1 + 0x198) = 0;
      goto LAB_004020c6;
    }
    *(undefined1 *)(param_1 + 0x19d) = 0;
    *(undefined4 *)(param_1 + 0x198) = 1;
    uVar9 = 0x303;
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar9;
  *(undefined4 *)(param_1 + 0x178) = 0x302;
LAB_004020c6:
  FUN_00402424(auStack_158,param_2,&local_30,*(undefined4 *)(param_5 + 0x64c));
  memcpy((void *)(param_1 + 0x50),auStack_158,0x124);
  *(byte *)(param_1 + 0x1a3) = *(byte *)(param_3 + 0x8c) ^ 1;
  *(undefined1 *)(param_1 + 0x1a1) = *(undefined1 *)(param_3 + 0x8d);
  if (local_30 != (undefined4 *)0x0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 00402580  FUN_00402580  size=350

void FUN_00402580(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar4 = param_2 + 1;
  piVar6 = piVar4;
  if ((int *)*piVar4 == (int *)0x0) {
LAB_004025b8:
    iVar5 = *piVar6;
  }
  else {
    piVar1 = (int *)*piVar4;
    piVar6 = param_2 + 1;
    do {
      while (piVar4 = piVar1, piVar4[4] <= *param_3) {
        if (*param_3 <= piVar4[4]) goto LAB_004025b8;
        piVar6 = piVar4 + 1;
        piVar1 = (int *)*piVar6;
        if ((int *)*piVar6 == (int *)0x0) goto LAB_004025b8;
      }
      piVar1 = (int *)*piVar4;
      piVar6 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
    iVar5 = *piVar4;
  }
  if (iVar5 == 0) {
    puVar2 = (undefined4 *)__wrap__Znwj(0x138);
    puVar2[4] = *(undefined4 *)*param_5;
    *(undefined8 *)(puVar2 + 5) = 0;
    *(undefined8 *)(puVar2 + 7) = 0xffffffff00000000;
    puVar2[9] = 0xffffffff;
    puVar2[0xb] = 0xffffffff;
    puVar2[0xc] = 0xffffffff;
    puVar2[0xe] = 0xffffffff;
    puVar2[0xf] = 0xffffffff;
    puVar2[0x11] = 0xffffffff;
    puVar2[0x12] = 0xffffffff;
    puVar2[0x14] = 0xffffffff;
    puVar2[0x15] = 0xffffffff;
    puVar2[0x17] = 0xffffffff;
    puVar2[0x18] = 0xffffffff;
    puVar2[0x1a] = 0xffffffff;
    puVar2[0x1b] = 0xffffffff;
    puVar2[0x1d] = 0xffffffff;
    puVar2[0x1e] = 0xffffffff;
    puVar2[0x20] = 0xffffffff;
    puVar2[0x21] = 0xffffffff;
    puVar2[0x23] = 0xffffffff;
    puVar2[0x24] = 0xffffffff;
    puVar2[0x26] = 0xffffffff;
    puVar2[0x27] = 0xffffffff;
    puVar2[0x29] = 0xffffffff;
    puVar2[0x2a] = 0xffffffff;
    puVar2[0x2c] = 0xffffffff;
    puVar2[0x2d] = 0xffffffff;
    puVar2[0x2f] = 0xffffffff;
    puVar2[0x30] = 0xffffffff;
    puVar2[0x32] = 0xffffffff;
    puVar2[0x33] = 0xffffffff;
    puVar2[0x35] = 0xffffffff;
    puVar2[0x36] = 0xffffffff;
    puVar2[0x38] = 0xffffffff;
    puVar2[0x39] = 0xffffffff;
    puVar2[0x3b] = 0xffffffff;
    puVar2[0x3c] = 0xffffffff;
    puVar2[0x3e] = 0xffffffff;
    puVar2[0x3f] = 0xffffffff;
    *(undefined1 *)(puVar2 + 10) = 0xc;
    *(undefined1 *)(puVar2 + 0xd) = 0xc;
    *(undefined1 *)(puVar2 + 0x10) = 0xc;
    *(undefined1 *)(puVar2 + 0x13) = 0xc;
    *(undefined1 *)(puVar2 + 0x16) = 0xc;
    *(undefined1 *)(puVar2 + 0x19) = 0xc;
    *(undefined1 *)(puVar2 + 0x1c) = 0xc;
    *(undefined1 *)(puVar2 + 0x1f) = 0xc;
    *(undefined1 *)(puVar2 + 0x22) = 0xc;
    *(undefined1 *)(puVar2 + 0x25) = 0xc;
    *(undefined1 *)(puVar2 + 0x28) = 0xc;
    *(undefined1 *)(puVar2 + 0x2b) = 0xc;
    *(undefined1 *)(puVar2 + 0x2e) = 0xc;
    *(undefined1 *)(puVar2 + 0x31) = 0xc;
    *(undefined1 *)(puVar2 + 0x34) = 0xc;
    *(undefined1 *)(puVar2 + 0x37) = 0xc;
    *(undefined1 *)(puVar2 + 0x3a) = 0xc;
    *(undefined1 *)(puVar2 + 0x3d) = 0xc;
    *(undefined1 *)(puVar2 + 0x40) = 0xc;
    puVar2[0x41] = 0;
    puVar2[0x42] = 0;
    FUN_0057a3e8(puVar2 + 0x44,0x28,0xff);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = piVar4;
    *piVar6 = (int)puVar2;
    puVar3 = puVar2;
    if (*(int *)*param_2 != 0) {
      *param_2 = *(int *)*param_2;
      puVar3 = (undefined4 *)*piVar6;
    }
    FUN_001a706e(param_2[1],puVar3);
    param_2[2] = param_2[2] + 1;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = (int)puVar2;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = iVar5;
  return;
}


// ==== 004c6cfc  FUN_004c6cfc  size=30

char * FUN_004c6cfc(void)

{
  int iVar1;
  
  iVar1 = eglGetError();
  if (iVar1 - 0x3000U < 0xf) {
    return (&PTR_s_EGL_SUCCESS_0058f764)[iVar1 - 0x3000U];
  }
  return "Unknown egl error code";
}


// ==== 004c6dec  FUN_004c6dec  size=1022

void FUN_004c6dec(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  size_t sVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 local_34;
  void *local_30;
  void *local_2c;
  undefined4 local_28;
  
  param_1[4] = (param_2[1] - *param_2 >> 2) * -0x55555555;
  param_1[5] = param_3[1];
  param_1[6] = param_3[3];
  glGenBuffers(1,param_1);
  glGenBuffers(1);
  glGenVertexArrays(1,param_1 + 2);
  glBindVertexArray(param_1[2]);
  glBindBuffer(0x8892,*param_1);
  pvVar6 = (void *)*param_2;
  local_28 = 0;
  local_30 = (void *)0x0;
  local_2c = (void *)0x0;
  if (pvVar6 == (void *)param_2[1]) {
    glDisableVertexAttribArray(0);
  }
  else {
    sVar11 = param_2[1] - (int)pvVar6;
    if (sVar11 != 0) {
      FUN_001b7db2(&local_30,sVar11);
      pvVar6 = (void *)*param_2;
    }
    memcpy(local_30,pvVar6,sVar11);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,3,0x1406,0,0xc,0);
  }
  FUN_004c7214(&local_44,&local_30,param_2 + 3);
  uVar4 = local_34;
  uVar3 = local_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(1);
  }
  else {
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c7214(&local_44,&local_30,param_2 + 6);
  uVar4 = local_34;
  uVar3 = local_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(2);
  }
  else {
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c7214(&local_44,&local_30,param_2 + 9);
  uVar4 = local_34;
  uVar3 = local_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(3);
  }
  else {
    glEnableVertexAttribArray(3);
    glVertexAttribPointer(3,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c73d8(&local_44,&local_30,param_2 + 0xc);
  uVar4 = local_34;
  uVar3 = local_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(4);
  }
  else {
    glEnableVertexAttribArray(4);
    glVertexAttribPointer(4,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  pvVar6 = (void *)param_2[0xf];
  if (pvVar6 == (void *)param_2[0x10]) {
    glDisableVertexAttribArray(5);
  }
  else {
    sVar11 = param_2[0x10] - (int)pvVar6;
    uVar10 = (int)local_2c - (int)local_30;
    uVar8 = uVar10 + sVar11;
    if (uVar10 < uVar8) {
      FUN_001b7db2(&local_30,sVar11);
      pvVar6 = (void *)param_2[0xf];
    }
    else if (uVar10 != uVar8) {
      local_2c = (void *)(uVar8 + (int)local_30);
    }
    memcpy((void *)((int)local_30 + uVar10),pvVar6,sVar11);
    glEnableVertexAttribArray(5);
    glVertexAttribPointer(5,2,0x1406,0,8,uVar10);
  }
  pvVar6 = (void *)param_2[0x12];
  if (pvVar6 == (void *)param_2[0x13]) {
    glDisableVertexAttribArray(6);
  }
  else {
    sVar11 = param_2[0x13] - (int)pvVar6;
    uVar10 = (int)local_2c - (int)local_30;
    uVar8 = uVar10 + sVar11;
    if (uVar10 < uVar8) {
      FUN_001b7db2(&local_30,sVar11);
      pvVar6 = (void *)param_2[0x12];
    }
    else if (uVar10 != uVar8) {
      local_2c = (void *)(uVar8 + (int)local_30);
    }
    memcpy((void *)((int)local_30 + uVar10),pvVar6,sVar11);
    glEnableVertexAttribArray(6);
    glVertexAttribPointer(6,2,0x1406,0,8,uVar10);
  }
  FUN_004c75ac(&local_44,&local_30,param_2 + 0x15);
  uVar4 = local_34;
  uVar3 = local_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(7);
  }
  else {
    glEnableVertexAttribArray(7);
    glVertexAttribPointer(7,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c7658(&local_44,&local_30,param_2 + 0x18);
  if (local_44 == -1) {
    glDisableVertexAttribArray(8);
  }
  else {
    glEnableVertexAttribArray(8);
    glVertexAttribPointer(8,local_38,uStack_3c,local_34,local_44,local_40);
  }
  glBufferData(0x8892,(int)local_2c - (int)local_30,local_30,0x88e4);
  glBindBuffer(0x8893,param_1[1]);
  glBufferData(0x8893,param_3[1] * (uint)*(byte *)(param_3 + 2),*param_3,0x88e4);
  glBindVertexArray(0);
  glDisableVertexAttribArray(0);
  glDisableVertexAttribArray(1);
  glDisableVertexAttribArray(2);
  glDisableVertexAttribArray(3);
  glDisableVertexAttribArray(4);
  glDisableVertexAttribArray(5);
  glDisableVertexAttribArray(6);
  glDisableVertexAttribArray(7);
  glDisableVertexAttribArray(8);
  fVar12 = 3.4028235e+38;
  iVar5 = param_1[4];
  fVar13 = -3.4028235e+38;
  param_1[7] = 0x7f7fffff;
  param_1[8] = 0x7f7fffff;
  param_1[9] = 0x7f7fffff;
  param_1[10] = 0xff7fffff;
  param_1[0xb] = 0xff7fffff;
  param_1[0xc] = 0xff7fffff;
  if (0 < iVar5) {
    iVar7 = 0;
    fVar14 = fVar13;
    fVar15 = fVar13;
    fVar16 = fVar12;
    fVar17 = fVar12;
    do {
      pfVar9 = (float *)(*param_2 + iVar7);
      iVar7 = iVar7 + 0xc;
      if ((int)((uint)(*pfVar9 < fVar17) << 0x1f) < 0) {
        fVar17 = *pfVar9;
      }
      param_1[7] = fVar17;
      if ((int)((uint)(pfVar9[1] < fVar16) << 0x1f) < 0) {
        fVar16 = pfVar9[1];
      }
      param_1[8] = fVar16;
      if ((int)((uint)(pfVar9[2] < fVar12) << 0x1f) < 0) {
        fVar12 = pfVar9[2];
      }
      param_1[9] = fVar12;
      if ((int)((uint)(fVar15 < *pfVar9) << 0x1f) < 0) {
        fVar15 = *pfVar9;
      }
      param_1[10] = fVar15;
      if ((int)((uint)(fVar14 < pfVar9[1]) << 0x1f) < 0) {
        fVar14 = pfVar9[1];
      }
      param_1[0xb] = fVar14;
      if ((int)((uint)(fVar13 < pfVar9[2]) << 0x1f) < 0) {
        fVar13 = pfVar9[2];
      }
      iVar5 = iVar5 + -1;
      param_1[0xc] = fVar13;
    } while (iVar5 != 0);
  }
  if (local_30 != (void *)0x0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 004c7214  FUN_004c7214  size=442

void FUN_004c7214(undefined4 *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*param_3 == param_3[1]) {
    param_1[2] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    *(undefined4 *)((int)param_1 + 0xd) = 0;
    *(undefined4 *)((int)param_1 + 9) = 0;
    return;
  }
  iVar3 = *param_2;
  uVar6 = param_2[1] - iVar3;
  uVar1 = (uint)(param_3[1] - *param_3) >> 2;
  uVar4 = uVar1 * -0x55555554 + uVar6;
  if (uVar6 < uVar4) {
    FUN_001b7db2(param_2,uVar1 * -0x55555554);
    iVar3 = *param_2;
    iVar2 = *param_3;
    if (param_3[1] == iVar2) goto LAB_004c73ac;
  }
  else {
    if (uVar6 != uVar4) {
      param_2[1] = iVar3 + uVar4;
    }
    iVar2 = *param_3;
    if (param_3[1] == iVar2) goto LAB_004c73ac;
  }
  fVar11 = 32767.0;
  fVar12 = -32768.0;
  iVar5 = 0;
  uVar1 = 0;
  do {
    fVar7 = roundf(*(float *)(iVar2 + iVar5) * 32767.0);
    fVar7 = roundf(fVar7);
    roundf(fVar7);
    iVar5 = iVar5 + 0xc;
    fVar7 = fVar12;
    if (-32768.0 < extraout_r0_01) {
      fVar7 = extraout_r0_01;
    }
    fVar8 = fVar12;
    if (-32768.0 < extraout_r0_00) {
      fVar8 = extraout_r0_00;
    }
    fVar9 = fVar12;
    if (-32768.0 < extraout_r0) {
      fVar9 = extraout_r0;
    }
    fVar10 = fVar11;
    if ((int)((uint)(fVar7 < 32767.0) << 0x1f) < 0) {
      fVar10 = fVar7;
    }
    fVar7 = fVar11;
    if ((int)((uint)(fVar8 < 32767.0) << 0x1f) < 0) {
      fVar7 = fVar8;
    }
    fVar8 = fVar11;
    if ((int)((uint)(fVar9 < 32767.0) << 0x1f) < 0) {
      fVar8 = fVar9;
    }
    *(uint *)(iVar3 + uVar6 + uVar1 * 4) =
         ((int)fVar7 & 0xffc0U) * 0x10 + (((int)fVar8 & 0xffffU) >> 6) +
         ((int)fVar10 & 0xffc0U) * 0x4000;
    uVar1 = uVar1 + 1;
    iVar2 = *param_3;
  } while (uVar1 < (uint)((param_3[1] - iVar2 >> 2) * -0x55555555));
LAB_004c73ac:
  *(undefined1 *)(param_1 + 4) = 1;
  *param_1 = 4;
  param_1[1] = uVar6;
  param_1[2] = 0x8d9f;
  param_1[3] = 4;
  return;
}


// ==== 004c73d8  FUN_004c73d8  size=458

void FUN_004c73d8(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if (*param_3 == param_3[1]) {
    param_1[2] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    *(undefined4 *)((int)param_1 + 0xd) = 0;
    *(undefined4 *)((int)param_1 + 9) = 0;
    return;
  }
  iVar2 = *param_2;
  uVar5 = param_2[1] - iVar2;
  iVar1 = param_3[1] - *param_3 >> 2;
  uVar3 = uVar5 + iVar1;
  if (uVar5 < uVar3) {
    FUN_001b7db2(param_2,iVar1);
    iVar2 = *param_2;
    iVar1 = *param_3;
    if (param_3[1] == iVar1) goto LAB_004c7584;
  }
  else {
    if (uVar5 != uVar3) {
      param_2[1] = iVar2 + uVar3;
    }
    iVar1 = *param_3;
    if (param_3[1] == iVar1) goto LAB_004c7584;
  }
  iVar6 = 0;
  uVar3 = 0;
  pcVar4 = (char *)(iVar2 + uVar5 + 1);
  do {
    fVar8 = *(float *)(iVar1 + iVar6 + 0xc);
    fVar7 = 0.0;
    if (0.0 < fVar8) {
      fVar7 = fVar8;
    }
    fVar8 = 1.0;
    if ((int)((uint)(fVar7 < 1.0) << 0x1f) < 0) {
      fVar8 = fVar7;
    }
    fVar7 = roundf(fVar8);
    fVar7 = roundf(fVar7);
    fVar7 = roundf(fVar7);
    roundf(fVar7);
    iVar6 = iVar6 + 0x10;
    uVar3 = uVar3 + 1;
    pcVar4[2] = (0.0 < extraout_r0_01) * (char)(int)extraout_r0_01;
    pcVar4[1] = (0.0 < extraout_r0_02) * (char)(int)extraout_r0_02;
    *pcVar4 = (0.0 < extraout_r0_00) * (char)(int)extraout_r0_00;
    pcVar4[-1] = (0.0 < extraout_r0) * (char)(int)extraout_r0;
    iVar1 = *param_3;
    pcVar4 = pcVar4 + 4;
  } while (uVar3 < (uint)(param_3[1] - iVar1 >> 4));
LAB_004c7584:
  *(undefined1 *)(param_1 + 4) = 1;
  *param_1 = 4;
  param_1[1] = uVar5;
  param_1[2] = 0x1401;
  param_1[3] = 4;
  return;
}


// ==== 004c75ac  FUN_004c75ac  size=170

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004c75ac(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  if (*param_3 == param_3[1]) {
    param_1[2] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    *(undefined4 *)((int)param_1 + 0xd) = 0;
    *(undefined4 *)((int)param_1 + 9) = 0;
    return;
  }
  iVar2 = *param_2;
  uVar7 = param_2[1] - iVar2;
  iVar5 = param_3[1] - *param_3 >> 2;
  uVar4 = uVar7 + iVar5;
  if (uVar7 < uVar4) {
    FUN_001b7db2(param_2,iVar5);
    iVar2 = *param_2;
    iVar5 = *param_3;
    if (param_3[1] == iVar5) goto LAB_004c7640;
  }
  else {
    if (uVar7 != uVar4) {
      param_2[1] = iVar2 + uVar4;
    }
    iVar5 = *param_3;
    if (param_3[1] == iVar5) goto LAB_004c7640;
  }
  puVar3 = (undefined4 *)(iVar2 + uVar7);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0xff000000ff;
  iVar2 = 0;
  uVar4 = 0;
  do {
    pauVar6 = (undefined1 (*) [16])(iVar5 + iVar2);
    iVar2 = iVar2 + 0x10;
    uVar4 = uVar4 + 1;
    auVar9 = VectorMax(*pauVar6,(undefined1  [16])0x0,4,0);
    auVar9 = VectorMin(auVar9,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4,0);
    VectorCopyNarrow(auVar9,4);
    uVar8 = VectorUnzip(auVar9._8_8_,1);
    *puVar3 = (int)uVar8;
    puVar3 = puVar3 + 1;
    iVar5 = *param_3;
  } while (uVar4 < (uint)(param_3[1] - iVar5 >> 4));
LAB_004c7640:
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = 4;
  param_1[1] = uVar7;
  param_1[2] = 0x1401;
  param_1[3] = 4;
  return;
}


// ==== 004c7658  FUN_004c7658  size=462

void FUN_004c7658(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if (*param_3 == param_3[1]) {
    param_1[2] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    *(undefined4 *)((int)param_1 + 0xd) = 0;
    *(undefined4 *)((int)param_1 + 9) = 0;
    return;
  }
  iVar2 = *param_2;
  uVar5 = param_2[1] - iVar2;
  iVar1 = param_3[1] - *param_3 >> 1;
  uVar3 = uVar5 + iVar1;
  if (uVar5 < uVar3) {
    FUN_001b7db2(param_2,iVar1);
    iVar2 = *param_2;
    iVar1 = *param_3;
    if (param_3[1] == iVar1) goto LAB_004c7806;
  }
  else {
    if (uVar5 != uVar3) {
      param_2[1] = iVar2 + uVar3;
    }
    iVar1 = *param_3;
    if (param_3[1] == iVar1) goto LAB_004c7806;
  }
  iVar6 = 0;
  uVar3 = 0;
  psVar4 = (short *)(iVar2 + uVar5 + 4);
  do {
    fVar8 = *(float *)(iVar1 + iVar6 + 0xc);
    fVar7 = 0.0;
    if (0.0 < fVar8) {
      fVar7 = fVar8;
    }
    fVar8 = 1.0;
    if ((int)((uint)(fVar7 < 1.0) << 0x1f) < 0) {
      fVar8 = fVar7;
    }
    fVar7 = roundf(fVar8);
    fVar7 = roundf(fVar7);
    fVar7 = roundf(fVar7);
    roundf(fVar7);
    iVar6 = iVar6 + 0x10;
    uVar3 = uVar3 + 1;
    psVar4[1] = (ushort)(0.0 < extraout_r0_01) * (short)(int)extraout_r0_01;
    *psVar4 = (ushort)(0.0 < extraout_r0_02) * (short)(int)extraout_r0_02;
    psVar4[-1] = (ushort)(0.0 < extraout_r0_00) * (short)(int)extraout_r0_00;
    psVar4[-2] = (ushort)(0.0 < extraout_r0) * (short)(int)extraout_r0;
    iVar1 = *param_3;
    psVar4 = psVar4 + 4;
  } while (uVar3 < (uint)(param_3[1] - iVar1 >> 4));
LAB_004c7806:
  *(undefined1 *)(param_1 + 4) = 1;
  *param_1 = 8;
  param_1[1] = uVar5;
  param_1[2] = 0x1403;
  param_1[3] = 4;
  return;
}


// ==== 004c7830  FUN_004c7830  size=774

void FUN_004c7830(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  size_t sVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined1 local_30;
  void *local_2c;
  void *local_28;
  undefined4 local_24;
  
  param_1[4] = (param_2[1] - *param_2 >> 2) * -0x55555555;
  param_1[5] = param_3[1];
  param_1[6] = param_3[3];
  glGenBuffers(1,param_1);
  glGenBuffers(1,param_1 + 1);
  glBindBuffer(0x8892,*param_1);
  puVar1 = param_1 + 0xd;
  local_24 = 0;
  param_1[0xe] = *puVar1;
  pvVar3 = (void *)*param_2;
  local_2c = (void *)0x0;
  local_28 = (void *)0x0;
  if (pvVar3 == (void *)param_2[1]) {
    local_40 = 0xffffffff;
    uStack_38 = 0;
    local_34 = 0;
  }
  else {
    sVar7 = param_2[1] - (int)pvVar3;
    if (sVar7 != 0) {
      FUN_001b7db2(&local_2c,sVar7);
      pvVar3 = (void *)*param_2;
    }
    memcpy(local_2c,pvVar3,sVar7);
    local_40 = 0xc;
    uStack_38 = 0x1406;
    local_34 = 3;
  }
  local_30 = 0;
  FUN_004c7b74(puVar1,&local_40);
  FUN_004c7214(&local_40,&local_2c,param_2 + 3);
  FUN_004c7b74(puVar1,&local_40);
  FUN_004c7214(&local_40,&local_2c,param_2 + 6);
  FUN_004c7b74(puVar1,&local_40);
  FUN_004c7214(&local_40,&local_2c,param_2 + 9);
  FUN_004c7b74(puVar1,&local_40);
  FUN_004c73d8(&local_40,&local_2c,param_2 + 0xc);
  FUN_004c7b74(puVar1,&local_40);
  pvVar3 = (void *)param_2[0xf];
  if (pvVar3 == (void *)param_2[0x10]) {
    local_40 = 0xffffffff;
    uStack_38 = 0;
    local_34 = 0;
  }
  else {
    sVar7 = param_2[0x10] - (int)pvVar3;
    uVar8 = (int)local_28 - (int)local_2c;
    uVar5 = uVar8 + sVar7;
    if (uVar8 < uVar5) {
      FUN_001b7db2(&local_2c,sVar7);
      pvVar3 = (void *)param_2[0xf];
    }
    else if (uVar8 != uVar5) {
      local_28 = (void *)(uVar5 + (int)local_2c);
    }
    memcpy((void *)((int)local_2c + uVar8),pvVar3,sVar7);
    local_34 = 2;
    uStack_38 = 0x1406;
    local_40 = CONCAT44(uVar8,8);
  }
  local_30 = 0;
  FUN_004c7b74(puVar1,&local_40);
  pvVar3 = (void *)param_2[0x12];
  if (pvVar3 == (void *)param_2[0x13]) {
    local_40 = 0xffffffff;
    uStack_38 = 0;
    local_34 = 0;
  }
  else {
    sVar7 = param_2[0x13] - (int)pvVar3;
    uVar8 = (int)local_28 - (int)local_2c;
    uVar5 = uVar8 + sVar7;
    if (uVar8 < uVar5) {
      FUN_001b7db2(&local_2c,sVar7);
      pvVar3 = (void *)param_2[0x12];
    }
    else if (uVar8 != uVar5) {
      local_28 = (void *)(uVar5 + (int)local_2c);
    }
    memcpy((void *)((int)local_2c + uVar8),pvVar3,sVar7);
    local_34 = 2;
    uStack_38 = 0x1406;
    local_40 = CONCAT44(uVar8,8);
  }
  local_30 = 0;
  FUN_004c7b74(puVar1,&local_40);
  FUN_004c75ac(&local_40,&local_2c,param_2 + 0x15);
  FUN_004c7b74(puVar1,&local_40);
  FUN_004c7658(&local_40,&local_2c,param_2 + 0x18);
  FUN_004c7b74(puVar1,&local_40);
  glBufferData(0x8892,(int)local_28 - (int)local_2c,local_2c,0x88e4);
  glBindBuffer(0x8893,param_1[1]);
  glBufferData(0x8893,param_3[1] * (uint)*(byte *)(param_3 + 2),*param_3,0x88e4);
  fVar9 = 3.4028235e+38;
  iVar2 = param_1[4];
  fVar10 = -3.4028235e+38;
  param_1[7] = 0x7f7fffff;
  param_1[8] = 0x7f7fffff;
  param_1[9] = 0x7f7fffff;
  param_1[10] = 0xff7fffff;
  param_1[0xb] = 0xff7fffff;
  param_1[0xc] = 0xff7fffff;
  if (0 < iVar2) {
    iVar4 = 0;
    fVar11 = fVar10;
    fVar12 = fVar10;
    fVar13 = fVar9;
    fVar14 = fVar9;
    do {
      pfVar6 = (float *)(*param_2 + iVar4);
      iVar4 = iVar4 + 0xc;
      if ((int)((uint)(*pfVar6 < fVar14) << 0x1f) < 0) {
        fVar14 = *pfVar6;
      }
      param_1[7] = fVar14;
      if ((int)((uint)(pfVar6[1] < fVar13) << 0x1f) < 0) {
        fVar13 = pfVar6[1];
      }
      param_1[8] = fVar13;
      if ((int)((uint)(pfVar6[2] < fVar9) << 0x1f) < 0) {
        fVar9 = pfVar6[2];
      }
      param_1[9] = fVar9;
      if ((int)((uint)(fVar12 < *pfVar6) << 0x1f) < 0) {
        fVar12 = *pfVar6;
      }
      param_1[10] = fVar12;
      if ((int)((uint)(fVar11 < pfVar6[1]) << 0x1f) < 0) {
        fVar11 = pfVar6[1];
      }
      param_1[0xb] = fVar11;
      if ((int)((uint)(fVar10 < pfVar6[2]) << 0x1f) < 0) {
        fVar10 = pfVar6[2];
      }
      iVar2 = iVar2 + -1;
      param_1[0xc] = fVar10;
    } while (iVar2 != 0);
  }
  if (local_2c != (void *)0x0) {
    local_28 = local_2c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 004c7b74  FUN_004c7b74  size=222

void FUN_004c7b74(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  void *__src;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar4 = *param_2;
    uVar5 = param_2[1];
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    param_1[1] = (int)puVar1 + 0x14;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)puVar1 - (int)__src;
  uVar3 = ((int)__n >> 2) * -0x33333333 + 1;
  if (0xccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = (int)param_1[2] - (int)__src >> 2;
  if (uVar3 <= (uint)(iVar2 * -0x66666666)) {
    uVar3 = iVar2 * -0x66666666;
  }
  if (0x6666665 < (uint)(iVar2 * -0x33333333)) {
    uVar3 = 0xccccccc;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0xccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x14);
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  puVar1 = (undefined8 *)(iVar2 + ((int)__n >> 2) * 4);
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar1 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)puVar1 - __n);
  param_1[1] = (int)puVar1 + 0x14;
  param_1[2] = iVar2 + uVar3 * 0x14;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 004c7c58  FUN_004c7c58  size=574

undefined4 FUN_004c7c58(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_14;
  
  local_14 = 0;
  glGenVertexArrays(1,&local_14);
  glBindVertexArray(local_14);
  glBindBuffer(0x8892,*param_1);
  glBindBuffer(0x8893,param_1[1]);
  piVar2 = (int *)param_1[0xd];
  if (*piVar2 == -1) {
    glDisableVertexAttribArray(0);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x14);
  }
  else {
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,piVar2[3],piVar2[2],(char)piVar2[4],*piVar2,piVar2[1]);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x14);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(1);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x28);
  }
  else {
    glEnableVertexAttribArray(1);
    glVertexAttribPointer
              (1,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x1c),
               *(undefined1 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x14),
               *(undefined4 *)(iVar3 + 0x18));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x28);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(2);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x3c);
  }
  else {
    glEnableVertexAttribArray(2);
    glVertexAttribPointer
              (2,*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x30),
               *(undefined1 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x28),
               *(undefined4 *)(iVar3 + 0x2c));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x3c);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(3);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x50);
  }
  else {
    glEnableVertexAttribArray(3);
    glVertexAttribPointer
              (3,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x44),
               *(undefined1 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x3c),
               *(undefined4 *)(iVar3 + 0x40));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x50);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(4);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 100);
  }
  else {
    glEnableVertexAttribArray(4);
    glVertexAttribPointer
              (4,*(undefined4 *)(iVar3 + 0x5c),*(undefined4 *)(iVar3 + 0x58),
               *(undefined1 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 0x50),
               *(undefined4 *)(iVar3 + 0x54));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 100);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(5);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x78);
  }
  else {
    glEnableVertexAttribArray(5);
    glVertexAttribPointer
              (5,*(undefined4 *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x6c),
               *(undefined1 *)(iVar3 + 0x74),*(undefined4 *)(iVar3 + 100),
               *(undefined4 *)(iVar3 + 0x68));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x78);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(6);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x8c);
  }
  else {
    glEnableVertexAttribArray(6);
    glVertexAttribPointer
              (6,*(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar3 + 0x80),
               *(undefined1 *)(iVar3 + 0x88),*(undefined4 *)(iVar3 + 0x78),
               *(undefined4 *)(iVar3 + 0x7c));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0x8c);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(7);
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0xa0);
  }
  else {
    glEnableVertexAttribArray(7);
    glVertexAttribPointer
              (7,*(undefined4 *)(iVar3 + 0x98),*(undefined4 *)(iVar3 + 0x94),
               *(undefined1 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x8c),
               *(undefined4 *)(iVar3 + 0x90));
    iVar3 = param_1[0xd];
    iVar1 = *(int *)(iVar3 + 0xa0);
  }
  if (iVar1 == -1) {
    glDisableVertexAttribArray(8);
  }
  else {
    glEnableVertexAttribArray(8);
    glVertexAttribPointer
              (8,*(undefined4 *)(iVar3 + 0xac),*(undefined4 *)(iVar3 + 0xa8),
               *(undefined1 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xa0),
               *(undefined4 *)(iVar3 + 0xa4));
  }
  glBindVertexArray(0);
  glDisableVertexAttribArray(0);
  glDisableVertexAttribArray(1);
  glDisableVertexAttribArray(2);
  glDisableVertexAttribArray(3);
  glDisableVertexAttribArray(4);
  glDisableVertexAttribArray(5);
  glDisableVertexAttribArray(6);
  glDisableVertexAttribArray(7);
  glDisableVertexAttribArray(8);
  return local_14;
}


// ==== 004c7e96  FUN_004c7e96  size=12

void FUN_004c7e96(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004c7c58();
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 004c7ea4  FUN_004c7ea4  size=900

void FUN_004c7ea4(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  size_t sVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34;
  void *local_30;
  void *local_2c;
  undefined4 local_28;
  
  param_1[4] = (param_2[1] - *param_2 >> 2) * -0x55555555;
  glBindVertexArray(param_1[2]);
  glBindBuffer(0x8892,*param_1);
  pvVar6 = (void *)*param_2;
  local_28 = 0;
  local_30 = (void *)0x0;
  local_2c = (void *)0x0;
  if (pvVar6 == (void *)param_2[1]) {
    glDisableVertexAttribArray(0);
  }
  else {
    sVar11 = param_2[1] - (int)pvVar6;
    if (sVar11 != 0) {
      FUN_001b7db2(&local_30,sVar11);
      pvVar6 = (void *)*param_2;
    }
    memcpy(local_30,pvVar6,sVar11);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,3,0x1406,0,0xc,0);
  }
  FUN_004c7214(&local_44,&local_30,param_2 + 3);
  uVar4 = local_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(1);
  }
  else {
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c7214(&local_44,&local_30,param_2 + 6);
  uVar4 = local_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(2);
  }
  else {
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c7214(&local_44,&local_30,param_2 + 9);
  uVar4 = local_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(3);
  }
  else {
    glEnableVertexAttribArray(3);
    glVertexAttribPointer(3,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c73d8(&local_44,&local_30,param_2 + 0xc);
  uVar4 = local_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(4);
  }
  else {
    glEnableVertexAttribArray(4);
    glVertexAttribPointer(4,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  pvVar6 = (void *)param_2[0xf];
  if (pvVar6 == (void *)param_2[0x10]) {
    glDisableVertexAttribArray(5);
  }
  else {
    sVar11 = param_2[0x10] - (int)pvVar6;
    uVar10 = (int)local_2c - (int)local_30;
    uVar8 = uVar10 + sVar11;
    if (uVar10 < uVar8) {
      FUN_001b7db2(&local_30,sVar11);
      pvVar6 = (void *)param_2[0xf];
    }
    else if (uVar10 != uVar8) {
      local_2c = (void *)(uVar8 + (int)local_30);
    }
    memcpy((void *)((int)local_30 + uVar10),pvVar6,sVar11);
    glEnableVertexAttribArray(5);
    glVertexAttribPointer(5,2,0x1406,0,8,uVar10);
  }
  pvVar6 = (void *)param_2[0x12];
  if (pvVar6 == (void *)param_2[0x13]) {
    glDisableVertexAttribArray(6);
  }
  else {
    sVar11 = param_2[0x13] - (int)pvVar6;
    uVar10 = (int)local_2c - (int)local_30;
    uVar8 = uVar10 + sVar11;
    if (uVar10 < uVar8) {
      FUN_001b7db2(&local_30,sVar11);
      pvVar6 = (void *)param_2[0x12];
    }
    else if (uVar10 != uVar8) {
      local_2c = (void *)(uVar8 + (int)local_30);
    }
    memcpy((void *)((int)local_30 + uVar10),pvVar6,sVar11);
    glEnableVertexAttribArray(6);
    glVertexAttribPointer(6,2,0x1406,0,8,uVar10);
  }
  FUN_004c75ac(&local_44,&local_30,param_2 + 0x15);
  uVar4 = local_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  uVar1 = local_40;
  iVar5 = local_44;
  if (local_44 == -1) {
    glDisableVertexAttribArray(7);
  }
  else {
    glEnableVertexAttribArray(7);
    glVertexAttribPointer(7,uVar3,uVar2,uVar4,iVar5,uVar1);
  }
  FUN_004c7658(&local_44,&local_30,param_2 + 0x18);
  if (local_44 == -1) {
    glDisableVertexAttribArray(8);
  }
  else {
    glEnableVertexAttribArray(8);
    glVertexAttribPointer(8,uStack_38,uStack_3c,local_34,local_44,local_40);
  }
  glBufferData(0x8892,(int)local_2c - (int)local_30,local_30,0x88e4);
  if (param_3 != 0) {
    fVar12 = 3.4028235e+38;
    iVar5 = param_1[4];
    fVar13 = -3.4028235e+38;
    param_1[7] = 0x7f7fffff;
    param_1[8] = 0x7f7fffff;
    param_1[9] = 0x7f7fffff;
    param_1[10] = 0xff7fffff;
    param_1[0xb] = 0xff7fffff;
    param_1[0xc] = 0xff7fffff;
    if (0 < iVar5) {
      iVar7 = 0;
      fVar14 = fVar13;
      fVar15 = fVar13;
      fVar16 = fVar12;
      fVar17 = fVar12;
      do {
        pfVar9 = (float *)(*param_2 + iVar7);
        iVar7 = iVar7 + 0xc;
        if ((int)((uint)(*pfVar9 < fVar17) << 0x1f) < 0) {
          fVar17 = *pfVar9;
        }
        param_1[7] = fVar17;
        if ((int)((uint)(pfVar9[1] < fVar16) << 0x1f) < 0) {
          fVar16 = pfVar9[1];
        }
        param_1[8] = fVar16;
        if ((int)((uint)(pfVar9[2] < fVar12) << 0x1f) < 0) {
          fVar12 = pfVar9[2];
        }
        param_1[9] = fVar12;
        if ((int)((uint)(fVar15 < *pfVar9) << 0x1f) < 0) {
          fVar15 = *pfVar9;
        }
        param_1[10] = fVar15;
        if ((int)((uint)(fVar14 < pfVar9[1]) << 0x1f) < 0) {
          fVar14 = pfVar9[1];
        }
        param_1[0xb] = fVar14;
        if ((int)((uint)(fVar13 < pfVar9[2]) << 0x1f) < 0) {
          fVar13 = pfVar9[2];
        }
        iVar5 = iVar5 + -1;
        param_1[0xc] = fVar13;
      } while (iVar5 != 0);
    }
  }
  if (local_30 != (void *)0x0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 004c8250  FUN_004c8250  size=82

void FUN_004c8250(undefined4 *param_1)

{
  glDeleteVertexArrays(1,param_1 + 2);
  glDeleteBuffers(1,param_1 + 1);
  glDeleteBuffers(1,param_1);
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[7] = 0x7f7fffff;
  param_1[8] = 0x7f7fffff;
  param_1[9] = 0x7f7fffff;
  param_1[10] = 0xff7fffff;
  param_1[0xb] = 0xff7fffff;
  param_1[0xc] = 0xff7fffff;
  return;
}


// ==== 004c82b0  FUN_004c82b0  size=32

void FUN_004c82b0(void)

{
  FUN_004c82e0();
  return;
}


// ==== 004c82e0  FUN_004c82e0  size=1126

void FUN_004c82e0(undefined8 *param_1,uint param_2,uint param_3,uint param_4,float *param_5)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined2 *local_ac;
  undefined2 *local_a8;
  undefined4 local_a4;
  int local_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 local_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 local_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  undefined4 uStack_68;
  int local_64;
  int local_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 uStack_48;
  int local_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined2 *local_34;
  int iStack_30;
  undefined1 local_2c;
  undefined4 local_28;
  
  iStack_9c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_94 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a0 = 0;
  local_50 = 0;
  local_60 = 0;
  local_80 = 0;
  local_70 = 0;
  uVar10 = (param_3 + 1) * (param_2 + 1);
  local_90 = 0;
  iStack_8c = iStack_9c;
  uStack_88 = uStack_98;
  iStack_84 = iStack_94;
  iStack_7c = iStack_9c;
  uStack_78 = uStack_98;
  iStack_74 = iStack_94;
  iStack_6c = iStack_9c;
  uStack_68 = uStack_98;
  local_64 = iStack_94;
  iStack_5c = iStack_9c;
  uStack_58 = uStack_98;
  iStack_54 = iStack_94;
  iStack_4c = iStack_9c;
  uStack_48 = uStack_98;
  local_44 = iStack_94;
  iStack_40 = iStack_9c;
  uStack_3c = uStack_98;
  iStack_38 = iStack_94;
  FUN_001ba338(&local_a0,uVar10);
  uVar7 = local_60 - local_64 >> 3;
  if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
    if (uVar10 < uVar7) {
      local_60 = local_64 + uVar10 * 8;
    }
  }
  else {
    FUN_001e0d1c(&local_64,uVar10 - uVar7);
  }
  uVar7 = iStack_6c - local_70 >> 4;
  if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
    if (uVar10 < uVar7) {
      iStack_6c = local_70 + uVar10 * 0x10;
    }
  }
  else {
    FUN_001ba274(&local_70,uVar10 - uVar7);
  }
  fVar19 = (float)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar20 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  iVar17 = param_2 * 0x10 + 0x10;
  iVar11 = 0;
  iVar14 = 0;
  iVar9 = 0;
  uVar7 = 0;
  do {
    fVar21 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar21 = fVar21 / fVar20;
    fVar22 = fVar21 + fVar21 + -1.0;
    if (uVar7 == param_3) {
      iVar13 = 0;
      iVar12 = iVar11;
      iVar16 = 0;
      iVar15 = iVar14;
      do {
        fVar23 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = fVar23 / fVar19;
        *(float *)(local_a0 + iVar12) = fVar23 + fVar23 + -1.0;
        *(float *)(local_a0 + iVar12 + 4) = fVar22;
        iVar8 = local_a0 + iVar12;
        iVar12 = iVar12 + 0xc;
        *(undefined4 *)(iVar8 + 8) = 0;
        *(float *)(local_64 + iVar15) = *param_5 + fVar23 * param_5[2];
        iVar8 = local_64 + iVar15;
        iVar15 = iVar15 + 8;
        *(float *)(iVar8 + 4) = param_5[1] + (1.0 - fVar21) * param_5[3];
        *(undefined4 *)(local_70 + iVar9 + iVar13) = 0x3f800000;
        *(undefined4 *)(local_70 + iVar9 + iVar13 + 4) = 0x3f800000;
        *(undefined4 *)(local_70 + iVar9 + iVar13 + 8) = 0x3f800000;
        *(undefined4 *)(local_70 + iVar9 + iVar13 + 0xc) = 0x3f800000;
        iVar8 = local_70 + iVar9 + iVar13;
        iVar13 = iVar13 + 0x10;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        iVar16 = iVar16 + 1;
      } while (iVar17 != iVar13);
    }
    else {
      iVar15 = 0;
      iVar13 = 0;
      iVar12 = iVar11;
      iVar16 = iVar14;
      do {
        fVar23 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = fVar23 / fVar19;
        *(float *)(local_a0 + iVar12) = fVar23 + fVar23 + -1.0;
        *(float *)(local_a0 + iVar12 + 4) = fVar22;
        *(undefined4 *)(local_a0 + iVar12 + 8) = 0;
        *(float *)(local_64 + iVar16) = *param_5 + fVar23 * param_5[2];
        *(float *)(local_64 + iVar16 + 4) = param_5[1] + (1.0 - fVar21) * param_5[3];
        *(undefined4 *)(local_70 + iVar9 + iVar15) = 0x3f800000;
        *(undefined4 *)(local_70 + iVar9 + iVar15 + 4) = 0x3f800000;
        *(undefined4 *)(local_70 + iVar9 + iVar15 + 8) = 0x3f800000;
        uVar10 = local_70 + iVar9 + iVar15;
        *(undefined4 *)(uVar10 + 0xc) = 0x3f800000;
        if (iVar15 != 0) {
          uVar10 = uVar7;
        }
        if ((iVar15 == 0 || uVar10 == 0) || (param_2 << 4 == iVar15)) {
          *(undefined4 *)(local_70 + iVar9 + iVar15 + 0xc) = 0;
        }
        iVar15 = iVar15 + 0x10;
        iVar12 = iVar12 + 0xc;
        iVar16 = iVar16 + 8;
        iVar13 = iVar13 + 1;
      } while (iVar17 != iVar15);
    }
    iVar9 = iVar9 + iVar17;
    iVar11 = iVar11 + param_2 * 0xc + 0xc;
    iVar14 = iVar14 + param_2 * 8 + 8;
    bVar18 = uVar7 != param_3;
    uVar7 = uVar7 + 1;
  } while (bVar18);
  iVar9 = 1;
  iVar11 = param_2 * param_3;
  if (param_4 != 0) {
    iVar9 = 2;
  }
  local_a4 = 0;
  local_ac = (undefined2 *)0x0;
  local_a8 = (undefined2 *)0x0;
  if (iVar11 * iVar9 * 6 != 0) {
    FUN_001e0de0(&local_ac,iVar11 * iVar9 * 6);
  }
  if (param_3 != 0) {
    iVar14 = iVar11 * 6 + -3;
    iVar9 = iVar11 * 6 + -1;
    iVar17 = iVar11 * 6 + -5;
    iVar11 = iVar11 * 6 + -6;
    sVar5 = (short)(param_2 + 1);
    if (param_2 == 0) {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        local_ac[1] = local_ac[5];
        uVar1 = *local_ac;
        local_ac[iVar17] = local_ac[iVar9];
        local_ac[3] = uVar1;
        local_ac[iVar14] = local_ac[iVar11];
      } while ((uVar7 & 0xffff) < param_3);
      iVar12 = 0;
    }
    else {
      uVar10 = 0;
      iVar12 = 0;
      do {
        sVar4 = (short)uVar10;
        uVar10 = uVar10 + 1;
        uVar6 = 0;
        iVar16 = iVar12;
        do {
          sVar3 = uVar6 + sVar4 * sVar5;
          sVar2 = uVar6 + (short)uVar10 * sVar5;
          uVar6 = uVar6 + 1;
          local_ac[iVar16] = sVar3;
          sVar3 = sVar3 + 1;
          local_ac[iVar16 + 1] = sVar3;
          local_ac[iVar16 + 2] = sVar2;
          local_ac[iVar16 + 3] = sVar2;
          local_ac[iVar16 + 4] = sVar3;
          iVar12 = iVar16 + 6;
          local_ac[iVar16 + 5] = sVar2 + 1;
          iVar16 = iVar12;
        } while (uVar6 < param_2);
        local_ac[1] = local_ac[5];
        uVar1 = *local_ac;
        local_ac[iVar17] = local_ac[iVar9];
        local_ac[3] = uVar1;
        uVar7 = (uint)(ushort)local_ac[iVar11];
        local_ac[iVar14] = local_ac[iVar11];
      } while (uVar10 != param_3);
    }
    if (param_2 != 0) {
      uVar7 = param_4;
    }
    if (param_2 != 0 && uVar7 != 0) {
      uVar7 = 0;
      do {
        uVar6 = 0;
        sVar4 = (short)uVar7;
        uVar7 = uVar7 + 1;
        do {
          sVar3 = uVar6 + sVar4 * sVar5;
          sVar2 = uVar6 + (short)uVar7 * sVar5;
          uVar6 = uVar6 + 1;
          local_ac[iVar12 + 5] = sVar3;
          sVar3 = sVar3 + 1;
          local_ac[iVar12 + 4] = sVar3;
          local_ac[iVar12 + 3] = sVar2;
          local_ac[iVar12 + 2] = sVar2;
          local_ac[iVar12 + 1] = sVar3;
          local_ac[iVar12] = sVar2 + 1;
          iVar12 = iVar12 + 6;
        } while (uVar6 < param_2);
      } while (uVar7 != param_3);
    }
  }
  *(undefined4 *)(param_1 + 3) = 0x1403;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *param_1 = 0;
  param_1[1] = 0x400000000;
  local_2c = 2;
  *(undefined4 *)((int)param_1 + 0x24) = 0x7f7fffff;
  iStack_30 = (int)local_a8 - (int)local_ac >> 1;
  *(undefined4 *)((int)param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 5) = 0xff7fffff;
  *(undefined4 *)((int)param_1 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 6) = 0xff7fffff;
  local_28 = 0x1403;
  local_34 = local_ac;
  FUN_004c6dec(param_1,&local_a0,&local_34);
  if (local_ac != (undefined2 *)0x0) {
    local_a8 = local_ac;
    __wrap__ZdlPv();
  }
  FUN_001b3f8e(&local_a0);
  return;
}


// ==== 004c87a0  FUN_004c87a0  size=66

void FUN_004c87a0(undefined8 *param_1)

{
  *(undefined2 *)((int)param_1 + 0x2e) = 0x100;
  *(undefined2 *)(param_1 + 5) = 0x101;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  param_1[2] = 0x800600000000;
  param_1[3] = 0x90100000203;
  *(undefined4 *)((int)param_1 + 0x2a) = 0x1010101;
  *param_1 = 0x100008006;
  param_1[1] = 0x100000000;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  return;
}


// ==== 004c8810  FUN_004c8810  size=34

void FUN_004c8810(void)

{
  FUN_004c8840();
  return;
}


// ==== 004c9124  FUN_004c9124  size=38

void FUN_004c9124(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_4;
  
  local_4 = param_4;
  __vsprintf_chk(param_1,0,0x20,"Texture%i",&local_4);
  return;
}


// ==== 004c9150  FUN_004c9150  size=8

void FUN_004c9150(undefined1 param_1)

{
  DAT_006d6058 = param_1;
  return;
}


// ==== 004c915c  FUN_004c915c  size=44

bool FUN_004c915c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(param_1,0x80,param_2,&local_8);
  return uVar1 < 0x80;
}


// ==== 004c98e8  FUN_004c98e8  size=14

void FUN_004c98e8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = param_3;
  param_1[3] = param_4;
  *param_1 = param_2;
  param_1[1] = 0xde1;
  return;
}


// ==== 004c98f6  FUN_004c98f6  size=26

int FUN_004c98f6(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  
  if ((int)param_1 < (int)param_2) {
    param_1 = param_2;
  }
  iVar2 = 1;
  if (1 < (int)param_1) {
    do {
      iVar2 = iVar2 + 1;
      bVar1 = 3 < param_1;
      param_1 = param_1 >> 1;
    } while (bVar1);
  }
  return iVar2;
}


// ==== 004cb6e8  FUN_004cb6e8  size=24

void FUN_004cb6e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_18 = param_1;
    uStack_14 = param_2;
    uStack_10 = param_3;
    uStack_c = param_4;
    glDeleteTextures(1,&local_18);
  }
  return;
}


// ==== 004cb700  FUN_004cb700  size=64

void FUN_004cb700(undefined4 param_1,undefined4 param_2)

{
  glBindTexture(param_2,param_1);
  glTexParameteri(param_2,0x2802,0x812f);
  glTexParameteri(param_2,0x2803,0x812f);
  glBindTexture(param_2,0);
  return;
}


