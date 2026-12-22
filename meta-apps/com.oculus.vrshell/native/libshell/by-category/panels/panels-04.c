// panels part 4 of 4. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00334280  FUN_00334280  [none]
//   00335174  FUN_00335174  [none]
//   00335250  FUN_00335250  [none]
//   00335646  FUN_00335646  [none]
//   0033564c  FUN_0033564c  [none]
//   00335664  FUN_00335664  [none]
//   00335676  FUN_00335676  [none]
//   0033567c  FUN_0033567c  [none]
//   00335680  FUN_00335680  [none]
//   00335684  FUN_00335684  [none]
//   00335692  FUN_00335692  [none]
//   00335710  FUN_00335710  [none]
//   00335730  FUN_00335730  [none]
//   00335860  FUN_00335860  [none]
//   00373478  FUN_00373478  [none]
//   003734f6  FUN_003734f6  [none]
//   00373538  FUN_00373538  [none]
//   003735ec  FUN_003735ec  [none]
//   003736ec  FUN_003736ec  [none]
//   0037371c  FUN_0037371c  [none]

// ==== 00334280  FUN_00334280  size=2300

void FUN_00334280(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 byte *param_9,uint param_10,undefined4 param_11)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  basic_string *pbVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  byte local_9c [8];
  undefined4 local_94;
  ulonglong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined4 local_68;
  undefined4 *local_64;
  ulonglong *local_60;
  ulonglong local_58;
  undefined4 local_50;
  undefined4 *local_4c;
  ulonglong *local_48;
  int local_3c;
  
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = (int)__stack_chk_guard;
  param_1[0xf] = 0;
  param_1[0x10] = uVar4;
  param_1[0x11] = uVar9;
  param_1[0x12] = uVar16;
  param_1[0x13] = 0;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar9;
  param_1[0x16] = uVar16;
  param_1[8] = &PTR_LAB_00335612_1_00588a40;
  param_1[0x17] = 0;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar9;
  param_1[0x1a] = uVar16;
  *param_1 = &PTR_FUN_00335250_1_00588994;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_FUN_002f2b96_1_005889ec;
  param_1[5] = &PTR_LAB_0033560c_1_00588a14;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = param_7;
  param_1[0x1d] = param_8;
  uVar4 = __wrap__Znwj(0x118);
  std::__ndk1::to_string((int)local_9c);
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     ((uint)local_9c,(char *)0x0);
  local_90 = *puVar5;
  local_88 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_90);
  local_80 = *puVar5;
  local_78 = (undefined4)puVar5[1];
  pbVar15 = param_9 + 1;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  pbVar3 = *(byte **)(param_9 + 8);
  if ((*param_9 & 1) == 0) {
    pbVar3 = pbVar15;
  }
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_80,(uint)pbVar3);
  local_70 = *puVar5;
  local_68 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_70);
  local_58 = *puVar5;
  local_50 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  FUN_003cc488(uVar4,&local_58);
  param_1[0x1e] = uVar4;
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if ((local_9c[0] & 1) != 0) {
    __wrap__ZdlPv(local_94);
  }
  uVar4 = __wrap__Znwj(0x118);
  std::__ndk1::to_string((int)local_9c);
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     ((uint)local_9c,(char *)0x0);
  local_90 = *puVar5;
  local_88 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_90);
  local_80 = *puVar5;
  local_78 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  pbVar3 = *(byte **)(param_9 + 8);
  if ((*param_9 & 1) == 0) {
    pbVar3 = pbVar15;
  }
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_80,(uint)pbVar3);
  local_70 = *puVar5;
  local_68 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_70);
  local_58 = *puVar5;
  local_50 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  FUN_003cc488(uVar4,&local_58);
  param_1[0x1f] = uVar4;
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if ((local_9c[0] & 1) != 0) {
    __wrap__ZdlPv(local_94);
  }
  uVar4 = __wrap__Znwj(0x118);
  std::__ndk1::to_string((int)local_9c);
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     ((uint)local_9c,(char *)0x0);
  local_90 = *puVar5;
  local_88 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_90);
  local_80 = *puVar5;
  local_78 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  pbVar3 = *(byte **)(param_9 + 8);
  if ((*param_9 & 1) == 0) {
    pbVar3 = pbVar15;
  }
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_80,(uint)pbVar3);
  local_70 = *puVar5;
  local_68 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar5 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_70);
  local_58 = *puVar5;
  local_50 = (undefined4)puVar5[1];
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)((int)puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  FUN_003cc488(uVar4,&local_58);
  param_1[0x20] = uVar4;
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if ((local_9c[0] & 1) != 0) {
    __wrap__ZdlPv(local_94);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  uVar4 = __wrap__Znwj(0x30);
  local_50 = 0;
  local_58 = 0x3350ed00588b04;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_003c99a0(uVar4,&local_58);
  param_1[0x23] = uVar4;
  if (&local_58 == local_48) {
    pcVar12 = *(code **)((int)*local_48 + 0x10);
LAB_00334622:
    (*pcVar12)();
  }
  else if (local_48 != (ulonglong *)0x0) {
    pcVar12 = *(code **)((int)*local_48 + 0x14);
    goto LAB_00334622;
  }
  uVar4 = __wrap__Znwj(0x20);
  FUN_003c9b44();
  param_1[0x24] = uVar4;
  uVar4 = __wrap__Znwj(0x30);
  local_50 = 0;
  local_58 = 0x3350f100588b04;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_003c99a0(uVar4,&local_58);
  param_1[0x25] = uVar4;
  if (&local_58 == local_48) {
    pcVar12 = *(code **)((int)*local_48 + 0x10);
LAB_003346a4:
    (*pcVar12)();
  }
  else if (local_48 != (ulonglong *)0x0) {
    pcVar12 = *(code **)((int)*local_48 + 0x14);
    goto LAB_003346a4;
  }
  uVar4 = __wrap__Znwj(0x20);
  FUN_003c9b44();
  param_1[0x26] = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x27));
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 1;
  param_1[0x2f] = DAT_00594ac4;
  FUN_0033b0b0(param_1 + 0x30,0x3f800000,0x3f000000);
  param_1[0x45] = param_6;
  param_1[0x34] = 0;
  param_1[0x35] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x36] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x37] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x4b] = 0;
  param_1[0x4c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x4d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x4e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x50] = param_4;
  param_1[0x51] = param_5;
  *(undefined8 *)(param_1 + 0x3b) = 0;
  *(undefined8 *)(param_1 + 0x3d) = 0x3f8000003f800000;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x38] = 0x3f800000;
  param_1[0x39] = 0x3f800000;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  *(undefined2 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11a) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  param_1[0x4f] = param_3;
  *(undefined8 *)(param_1 + 0x3f) = 0;
  *(undefined8 *)(param_1 + 0x41) = 0x3f8000003f800000;
  uVar4 = FUN_002c6d7c();
  param_1[0x52] = uVar4;
  uVar4 = FUN_002c6d7c();
  *(undefined1 *)(param_1 + 0x5a) = 0;
  param_1[0x53] = uVar4;
  param_1[0x59] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x54) = 1;
  param_1[0x55] = 0;
  param_1[0x56] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x57] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x58] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = __wrap__Znwj(8);
  FUN_001b9ec4();
  uVar4 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[0x5b] = uVar6;
  param_1[0x5c] = 0;
  param_1[0x5d] = uVar9;
  param_1[0x5e] = uVar16;
  param_1[0x5f] = uVar17;
  param_1[0x61] = *(undefined4 *)auVar1;
  param_1[0x62] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[99] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[100] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[0x6c] = 0;
  param_1[0x6d] = uVar9;
  param_1[0x6e] = uVar16;
  param_1[0x6f] = uVar17;
  param_1[0x7d] = 0;
  param_1[0x7e] = uVar9;
  param_1[0x7f] = uVar16;
  param_1[0x80] = uVar17;
  param_1[0x78] = 0;
  param_1[0x79] = uVar9;
  param_1[0x7a] = uVar16;
  param_1[0x7b] = uVar17;
  param_1[0x73] = 0;
  param_1[0x74] = uVar9;
  param_1[0x75] = uVar16;
  param_1[0x76] = uVar17;
  param_1[0x82] = 0;
  param_1[0x83] = uVar9;
  param_1[0x84] = uVar16;
  param_1[0x85] = uVar17;
  param_1[0x88] = 0;
  param_1[0x89] = uVar9;
  param_1[0x8a] = uVar16;
  param_1[0x8b] = uVar17;
  param_1[0x8f] = 0;
  param_1[0x90] = uVar9;
  param_1[0x91] = uVar16;
  param_1[0x92] = uVar17;
  param_1[0x94] = 0;
  param_1[0x95] = uVar9;
  param_1[0x96] = uVar16;
  param_1[0x97] = uVar17;
  param_1[0x99] = 0;
  param_1[0x9a] = uVar9;
  param_1[0x9b] = uVar16;
  param_1[0x9c] = uVar17;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar9;
  param_1[0xa0] = uVar16;
  param_1[0xa1] = uVar17;
  param_1[0xa4] = 0;
  param_1[0xa5] = uVar9;
  param_1[0xa6] = uVar16;
  param_1[0xa7] = uVar17;
  param_1[0xb5] = 0;
  param_1[0xb6] = uVar9;
  param_1[0xb7] = uVar16;
  param_1[0xb8] = uVar17;
  param_1[0xb0] = 0;
  param_1[0xb1] = uVar9;
  param_1[0xb2] = uVar16;
  param_1[0xb3] = uVar17;
  param_1[0x60] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0x3f800000;
  param_1[0x81] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0x77] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0x3f800000;
  param_1[0x65] = 0;
  param_1[0x66] = uVar9;
  param_1[0x67] = uVar16;
  param_1[0x68] = uVar17;
  param_1[0x86] = 0;
  param_1[0x87] = 0x3f800000;
  param_1[0x9d] = 0x3f800000;
  param_1[0x98] = 0x3f800000;
  param_1[0x93] = 0x3f800000;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0x3f800000;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0x3f800000;
  param_1[0xb9] = 0x3f800000;
  param_1[0xb4] = 0x3f800000;
  param_1[0xaf] = 0x3f800000;
  param_1[0xab] = 0;
  param_1[0xac] = uVar9;
  param_1[0xad] = uVar16;
  param_1[0xae] = uVar17;
  param_1[0xba] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0x3f800000;
  puVar7 = (undefined4 *)__wrap__Znwj(0x10);
  *puVar7 = uVar4;
  puVar7[1] = uVar9;
  puVar7[2] = uVar16;
  puVar7[3] = uVar17;
  param_1[0xbb] = puVar7;
  puVar7[3] = 0;
  *puVar7 = &PTR_LAB_00339800_1_00588a9c;
  uVar4 = __wrap__Znwj(0x48);
  local_50 = 0;
  local_58 = 0x3350f500588b50;
  local_68 = 0;
  local_70 = 0x33510100588b9c;
  local_64 = param_1;
  local_60 = &local_70;
  local_4c = param_1;
  local_48 = &local_58;
  FUN_003c7ba0(uVar4,&local_58,&local_70,0,1);
  param_1[0xbc] = uVar4;
  if (&local_70 == local_60) {
    pcVar12 = *(code **)((int)*local_60 + 0x10);
LAB_0033490e:
    (*pcVar12)();
  }
  else if (local_60 != (ulonglong *)0x0) {
    pcVar12 = *(code **)((int)*local_60 + 0x14);
    goto LAB_0033490e;
  }
  if (&local_58 == local_48) {
    pcVar12 = *(code **)((int)*local_48 + 0x10);
  }
  else {
    if (local_48 == (ulonglong *)0x0) goto LAB_00334924;
    pcVar12 = *(code **)((int)*local_48 + 0x14);
  }
  (*pcVar12)();
LAB_00334924:
  puVar7 = (undefined4 *)__wrap__Znwj(0x10);
  uVar4 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar7 = 0;
  puVar7[1] = uVar9;
  puVar7[2] = uVar16;
  puVar7[3] = uVar17;
  param_1[0xbd] = puVar7;
  puVar7[3] = 0;
  *puVar7 = &PTR_FUN_0019220e_1_0058d2a4;
  puVar7 = (undefined4 *)__wrap__Znwj(0x1c);
  param_1[0xbe] = puVar7;
  param_1[0xbf] = param_11;
  param_1[0xc0] = 3;
  puVar7[3] = uVar4;
  puVar7[4] = uVar9;
  puVar7[5] = uVar16;
  puVar7[6] = uVar17;
  *(undefined4 *)((int)puVar7 + 0x11) = 0x61666564;
  *(undefined1 *)(puVar7 + 4) = 0xe;
  *puVar7 = uVar4;
  puVar7[1] = uVar9;
  puVar7[2] = uVar16;
  puVar7[3] = uVar17;
  puVar7[3] = 0;
  *(undefined1 *)(puVar7 + 6) = 0;
  *puVar7 = &PTR_FUN_00339868_1_00588ad0;
  puVar7[5] = 0x746c7561;
  if ((param_10 & 1) == 0) {
    uVar4 = __wrap__Znwj(0x38);
    FUN_004cb974(uVar4,param_2);
    iVar8 = param_1[0x4d];
    param_1[0x4d] = uVar4;
    if (iVar8 != 0) {
      FUN_004cbfe8();
      __wrap__ZdlPv();
    }
    uVar4 = __wrap__Znwj(8);
    uVar9 = FUN_001a832c(param_1[0x4d]);
    FUN_004cc0b8(uVar4,param_2,uVar9);
    iVar8 = param_1[0x4e];
    param_1[0x4e] = uVar4;
    if (iVar8 != 0) {
      FUN_004cc224();
      __wrap__ZdlPv();
    }
  }
  else {
    uVar4 = (**(code **)(*param_3 + 0xc))
                      (param_3,1,1,*(code **)(*param_3 + 0xc),
                       (param_10 >> 3 & 2) - ((int)(param_10 << 0x1e) >> 0x1f),0);
    puVar7 = (undefined4 *)__wrap__Znwj(0x14);
    piVar14 = (int *)param_1[0x4c];
    param_1[0x4b] = uVar4;
    param_1[0x4c] = puVar7;
    *puVar7 = &PTR____shared_weak_count_00588bf4;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = uVar4;
    puVar7[4] = param_3;
    if (piVar14 != (int *)0x0) {
      piVar10 = piVar14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar8 = *piVar10;
        bVar2 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar2);
      *piVar10 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 0) {
        (**(code **)(*piVar14 + 8))(piVar14);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  *(byte *)((int)param_1 + 0x11e) = (byte)((param_10 << 0x1a) >> 0x1f);
  *(byte *)(param_1 + 0x47) = (byte)((param_10 << 0x1d) >> 0x1f);
  *(byte *)((int)param_1 + 0x129) = (byte)((param_10 << 0x19) >> 0x1f);
  *(byte *)((int)param_1 + 0x11d) = (byte)((param_10 << 0x1c) >> 0x1f);
  FUN_003cc766(param_1[0x1f],param_1[0x1e]);
  FUN_003cc766(param_1[0x20],param_1[0x1f]);
  uVar4 = param_1[0x20];
  FUN_003cd338(uVar4,param_1[0xbc]);
  FUN_003cd338(uVar4,param_1);
  FUN_003cd338(uVar4,param_1 + 8);
  FUN_003cd338(uVar4,param_1[0x23]);
  FUN_003c9d50(param_1[0x24],0);
  FUN_003cd338(uVar4,param_1[0x24]);
  FUN_003cd338(param_1[0x1f],param_1[0x25]);
  FUN_003cd338(param_1[0x1f],param_1[0x26]);
  pbVar11 = (basic_string *)__wrap__Znwj(0xd4);
  FUN_00536eb0(&local_58,0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar11);
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  *(undefined4 *)(pbVar11 + 0x18) = 0;
  *(undefined4 *)(pbVar11 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar11 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar11 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(pbVar11 + 0xc) = 0;
  *(undefined4 *)(pbVar11 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar11 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar11 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar11 + 0x28);
  iVar13 = param_1[0xbb];
  *(undefined4 *)(pbVar11 + 0x34) = 0;
  *(undefined4 *)(pbVar11 + 0x38) = 0;
  pbVar11[0xd0] = 0;
  pbVar11[0xcc] = 0;
  pbVar11[200] = 0;
  pbVar11[0x8c] = 0;
  pbVar11[0x88] = 0;
  pbVar11[0x6c] = 0;
  pbVar11[0x68] = 0;
  pbVar11[0x54] = 0;
  pbVar11[0x52] = 0;
  pbVar11[0x50] = 0;
  pbVar11[0x4c] = 0;
  *(undefined4 *)(pbVar11 + 0x3d) = 0;
  *(undefined4 *)(pbVar11 + 0x39) = 0;
  iVar8 = *(int *)(iVar13 + 0xc);
  *(basic_string **)(iVar13 + 0xc) = pbVar11;
  if (iVar8 != 0) {
    FUN_002d01d4();
    __wrap__ZdlPv();
  }
  FUN_003cd338(uVar4,param_1[0xbb]);
  uVar9 = param_1[0x1e];
  FUN_003c9042(param_1[0xbd],uVar9);
  FUN_003cd338(uVar9,param_1[0xbd]);
  FUN_003cd338(uVar4,param_1[0xbe]);
  if ((int)__stack_chk_guard == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_3c);
}


// ==== 00335174  FUN_00335174  size=44

undefined4 * FUN_00335174(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00339868_1_00588ad0;
    if ((*(byte *)(puVar1 + 4) & 1) != 0) {
      __wrap__ZdlPv(puVar1[6]);
    }
    __wrap__ZdlPv(puVar1);
  }
  return param_1;
}


// ==== 00335250  FUN_00335250  size=764

undefined4 * FUN_00335250(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  param_1[8] = &PTR_LAB_00335612_1_00588a40;
  *param_1 = &PTR_FUN_00335250_1_00588994;
  param_1[4] = &PTR_FUN_002f2b96_1_005889ec;
  param_1[5] = &PTR_LAB_0033560c_1_00588a14;
  if (param_1[0x4b] == 0) {
LAB_003352a4:
    iVar3 = param_1[0x11];
  }
  else {
    piVar5 = (int *)param_1[0x4c];
    param_1[0x4b] = 0;
    param_1[0x4c] = 0;
    if (piVar5 == (int *)0x0) goto LAB_003352a4;
    piVar2 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_003352a4;
    (**(code **)(*piVar5 + 8))(piVar5);
    std::__ndk1::__shared_weak_count::__release_weak();
    iVar3 = param_1[0x11];
  }
  if (iVar3 != 0) {
    FUN_004c8250();
  }
  puVar6 = (undefined4 *)param_1[0xbe];
  param_1[0xbe] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = &PTR_FUN_00339868_1_00588ad0;
    if ((*(byte *)(puVar6 + 4) & 1) != 0) {
      __wrap__ZdlPv(puVar6[6]);
    }
    __wrap__ZdlPv(puVar6);
  }
  iVar3 = param_1[0xbd];
  param_1[0xbd] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  puVar6 = (undefined4 *)param_1[0xbc];
  param_1[0xbc] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    piVar5 = (int *)puVar6[0xe];
    *puVar6 = &PTR_LAB_003c7c80_1_0058d208;
    if (puVar6 + 10 == piVar5) {
      pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_00335318:
      (*pcVar4)();
    }
    else if (piVar5 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar5 + 0x14);
      goto LAB_00335318;
    }
    piVar5 = (int *)puVar6[8];
    if (puVar6 + 4 == piVar5) {
      pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_00335330:
      (*pcVar4)();
    }
    else if (piVar5 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar5 + 0x14);
      goto LAB_00335330;
    }
    __wrap__ZdlPv(puVar6);
  }
  puVar6 = (undefined4 *)param_1[0xbb];
  param_1[0xbb] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    iVar3 = puVar6[3];
    puVar6[3] = 0;
    *puVar6 = &PTR_LAB_00339800_1_00588a9c;
    if (iVar3 != 0) {
      FUN_002d01d4();
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(puVar6);
  }
  piVar5 = (int *)param_1[0x65];
  param_1[0x65] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  iVar3 = param_1[0x5e];
  param_1[0x5e] = 0;
  if (iVar3 != 0) {
    FUN_0032fffc();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x5b];
  param_1[0x5b] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x4e];
  param_1[0x4e] = 0;
  if (iVar3 != 0) {
    FUN_004cc224();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x4d];
  param_1[0x4d] = 0;
  if (iVar3 != 0) {
    FUN_004cbfe8();
    __wrap__ZdlPv();
  }
  piVar5 = (int *)param_1[0x4c];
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
  if ((*(byte *)(param_1 + 0x35) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x37]);
  }
  iVar3 = param_1[0x2d];
  param_1[0x2d] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x27) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x29]);
  }
  piVar5 = (int *)param_1[0x26];
  param_1[0x26] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  puVar6 = (undefined4 *)param_1[0x25];
  param_1[0x25] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    piVar5 = (int *)puVar6[10];
    *puVar6 = &PTR_FUN_003c9ad0_1_0058d3bc;
    if (puVar6 + 6 == piVar5) {
      pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_00335460:
      (*pcVar4)();
    }
    else if (piVar5 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar5 + 0x14);
      goto LAB_00335460;
    }
    __wrap__ZdlPv(puVar6);
  }
  piVar5 = (int *)param_1[0x24];
  param_1[0x24] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  puVar6 = (undefined4 *)param_1[0x23];
  param_1[0x23] = 0;
  if (puVar6 == (undefined4 *)0x0) goto LAB_003354aa;
  piVar5 = (int *)puVar6[10];
  *puVar6 = &PTR_FUN_003c9ad0_1_0058d3bc;
  if (puVar6 + 6 == piVar5) {
    pcVar4 = *(code **)(*piVar5 + 0x10);
LAB_003354a2:
    (*pcVar4)();
  }
  else if (piVar5 != (int *)0x0) {
    pcVar4 = *(code **)(*piVar5 + 0x14);
    goto LAB_003354a2;
  }
  __wrap__ZdlPv(puVar6);
LAB_003354aa:
  iVar3 = param_1[0x20];
  param_1[0x20] = 0;
  if (iVar3 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x1f];
  param_1[0x1f] = 0;
  if (iVar3 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x1e];
  param_1[0x1e] = 0;
  if (iVar3 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x11];
  param_1[0x11] = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x34) != 0) {
      *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x34);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar3);
  }
  piVar5 = (int *)param_1[0x10];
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
      return param_1;
    }
  }
  return param_1;
}


// ==== 00335646  FUN_00335646  size=6

void FUN_00335646(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x119) = param_2;
  return;
}


// ==== 0033564c  FUN_0033564c  size=24

undefined4 FUN_0033564c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 300) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00335662. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 300) + 0x14))();
    return uVar1;
  }
  return **(undefined4 **)(param_1 + 0x138);
}


// ==== 00335664  FUN_00335664  size=18

undefined4 FUN_00335664(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x134) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 0x134);
  }
  return 0xffffffff;
}


// ==== 00335676  FUN_00335676  size=6

void FUN_00335676(int param_1)

{
  FUN_003cc7fc(*(undefined4 *)(param_1 + 0x78));
  return;
}


// ==== 0033567c  FUN_0033567c  size=4

int FUN_0033567c(int param_1)

{
  return param_1 + 0x9c;
}


// ==== 00335680  FUN_00335680  size=4

void FUN_00335680(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return;
}


// ==== 00335684  FUN_00335684  size=6

undefined4 FUN_00335684(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}


// ==== 00335692  FUN_00335692  size=126

void FUN_00335692(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x8c));
    if ((uVar1 & 0xfe) == 0xc) {
      iVar2 = 5;
    }
    else if (*(char *)(param_1 + 0x6c) == '\0') {
      if (((*(int *)(param_1 + 0xd0) - 1U < 2) || (*(char *)(param_1 + 0x118) != '\0')) ||
         ((*(int *)(param_1 + 0x3c) != 0 &&
          ((iVar2 = FUN_00230048(), iVar2 != *(int *)(param_1 + 0x19c) ||
           (iVar2 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x3c)),
           iVar2 != *(int *)(param_1 + 0x1a0))))))) {
        iVar2 = 2;
        if (*(char *)(param_1 + 0x11e) == '\0') {
          iVar2 = 1;
        }
      }
      else {
        iVar2 = (uint)*(byte *)(param_1 + 0x11e) << 1;
      }
    }
    else {
      iVar2 = 4;
    }
    FUN_0036aa6c(*(undefined4 *)(param_1 + 0x3c),iVar2,0,0,0,0);
    return;
  }
  return;
}


// ==== 00335710  FUN_00335710  size=24

bool FUN_00335710(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x8c));
  return (uVar1 & 0xfe) == 0xc;
}


// ==== 00335730  FUN_00335730  size=276

void FUN_00335730(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [112];
  
  iVar1 = FUN_003c9a3c(*(undefined4 *)(param_1 + 0x8c));
  if (iVar1 != 0) {
    uVar2 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x8c));
    uVar3 = FUN_001e8f20(*(undefined4 *)(param_1 + 0x8c));
    fVar7 = *(float *)(param_1 + 0x18c);
    fVar4 = (float)FUN_001e8f18(*(undefined4 *)(param_1 + 0x8c));
    uVar5 = FUN_001a832c(*(undefined4 *)(param_1 + 0x114));
    if ((uVar2 < 0xf) && ((1 << (uVar2 & 0xff) & 0x700eU) != 0)) {
      fVar6 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = fVar7 * fVar4;
      fVar6 = *(float *)(param_1 + 0x164) * fVar6;
      FUN_00333a50(auStack_a0,uVar2,*(undefined4 *)(param_1 + 0x158),
                   *(undefined4 *)(param_1 + 0x15c),0,uVar3,fVar6,fVar7,param_1 + 0xfc);
      memcpy((void *)(param_1 + 0x19c),auStack_a0,0x70);
      FUN_00333a50(auStack_a0,uVar2,*(undefined4 *)(param_1 + 0x158),
                   *(undefined4 *)(param_1 + 0x15c),0,uVar3,fVar6,fVar7,param_1 + 0x17c);
      memcpy((void *)(param_1 + 0x20c),auStack_a0,0x70);
      local_b0 = 0;
      uStack_a8 = 0x3f8000003f800000;
      FUN_00333a50(auStack_a0,uVar2,*(undefined4 *)(param_1 + 0x158),
                   *(undefined4 *)(param_1 + 0x15c),0,uVar3,fVar6,fVar7,&local_b0);
      memcpy((void *)(param_1 + 0x27c),auStack_a0,0x70);
    }
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x160);
  }
  return;
}


// ==== 00335860  FUN_00335860  size=6

undefined4 FUN_00335860(int param_1)

{
  return *(undefined4 *)(param_1 + 0x164);
}


// ==== 00373478  FUN_00373478  size=48

void FUN_00373478(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00233048();
  iVar1 = *(int *)(iVar1 + 0x14);
  if (0 < iVar1) {
    param_3 = param_3 << 4;
    do {
      iVar1 = iVar1 + -1;
      uVar3 = *(undefined8 *)(param_1 + 0x94);
      puVar2 = (undefined8 *)(*(int *)(param_2 + 0x30) + param_3);
      param_3 = param_3 + 0x10;
      *puVar2 = *(undefined8 *)(param_1 + 0x8c);
      puVar2[1] = uVar3;
    } while (iVar1 != 0);
  }
  return;
}


// ==== 003734f6  FUN_003734f6  size=66

bool FUN_003734f6(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    if (0 < iVar1) {
      iVar1 = *(int *)(param_1 + 8);
    }
    if (0 < iVar1) {
      if ((int)((uint)(*(float *)(param_1 + 0x20) < *(float *)(param_1 + 0x28)) << 0x1f) < 0) {
        return *(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x24);
      }
      return false;
    }
  }
  return false;
}


// ==== 00373538  FUN_00373538  size=102

undefined4 * FUN_00373538(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00373538_1_0058a328;
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x1e]);
  }
  iVar3 = param_1[0x1a];
  param_1[0x1a] = 0;
  if (iVar3 != 0) {
    FUN_0022f248(iVar3,*(undefined4 *)(iVar3 + 4));
    __wrap__ZdlPv(iVar3);
  }
  piVar1 = (int *)param_1[0x18];
  if (param_1 + 0x14 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00373582;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00373582:
  piVar1 = (int *)param_1[0x12];
  if (param_1 + 0xe == piVar1) {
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


// ==== 003735ec  FUN_003735ec  size=240

void FUN_003735ec(undefined4 param_1,float param_2,float *param_3,float *param_4)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float extraout_s1;
  float extraout_s1_00;
  
  fVar2 = *param_4;
  if (fVar2 <= 0.04045) {
    fVar2 = fVar2 / 12.92;
    fVar3 = param_4[1];
  }
  else {
    powf((fVar2 + 0.055) / 1.055,param_2);
    fVar3 = param_4[1];
    fVar2 = extraout_r0;
    param_2 = extraout_s1;
  }
  if (fVar3 <= 0.04045) {
    fVar3 = fVar3 / 12.92;
    fVar4 = param_4[2];
  }
  else {
    powf((fVar3 + 0.055) / 1.055,param_2);
    fVar4 = param_4[2];
    fVar3 = extraout_r0_00;
    param_2 = extraout_s1_00;
  }
  if (0.04045 < fVar4) {
    powf((fVar4 + 0.055) / 1.055,param_2);
    fVar4 = extraout_r0_01;
  }
  else {
    fVar4 = fVar4 / 12.92;
  }
  fVar1 = param_4[3];
  *param_3 = fVar2;
  param_3[1] = fVar3;
  param_3[2] = fVar4;
  param_3[3] = fVar1;
  return;
}


// ==== 003736ec  FUN_003736ec  size=46

void FUN_003736ec(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2[3];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_1[3] = fVar4;
  *param_1 = fVar1 * fVar4;
  param_1[1] = fVar4 * fVar2;
  param_1[2] = fVar4 * fVar3;
  return;
}


// ==== 0037371c  FUN_0037371c  size=18

void FUN_0037371c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00373080();
  *puVar1 = &PTR_FUN_00373538_1_0058a360;
  return;
}


