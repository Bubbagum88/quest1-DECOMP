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
//   003735a4  _INIT_196  [symbol]
//   003735ec  FUN_003735ec  [none]
//   003736ec  FUN_003736ec  [none]
//   0037371c  FUN_0037371c  [none]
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
//   003be040  Java_GetConnectedKeyboardInputDevices  [symbol]
//   003be594  Java_LaunchChooseLocalTrackedKeyboardDialog  [symbol]
//   003be710  Java_LaunchTrackedKeyboardDebugVidPidDialog  [symbol]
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


// ==== 003735a4  _INIT_196  size=26

void _INIT_196(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  DAT_006cf730._0_4_ = *(undefined4 *)auVar1;
  DAT_006cf730._4_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  DAT_006cf738._0_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  DAT_006cf738._4_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  DAT_006cf720._0_4_ = *(undefined4 *)auVar1;
  DAT_006cf720._4_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  DAT_006cf728._0_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  DAT_006cf728._4_4_ = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  return;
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


// ==== 003be040  Java_GetConnectedKeyboardInputDevices  size=630

/* Java_GetConnectedKeyboardInputDevices(_JavaVM*, _jobject*, _jmethodID*, _jfieldID*, _jfieldID*)
    */

void Java_GetConnectedKeyboardInputDevices
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,_jfieldID *param_4,
               _jfieldID *param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  void *__dest;
  undefined4 *puVar13;
  uint uVar14;
  size_t __n;
  int *piVar15;
  int iVar16;
  void *__src;
  undefined4 in_stack_00000004;
  int *local_2c;
  char local_28;
  
  local_28 = '\0';
  local_2c = (int *)0x0;
  iVar6 = (**(code **)(*(int *)param_2 + 0x18))(param_2,&local_2c,0x10006);
  if (iVar6 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar6 = (**(code **)(*(int *)param_2 + 0x10))(param_2,&local_2c,0);
    if (iVar6 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar6);
    }
    local_28 = '\x01';
  }
  piVar2 = local_2c;
  uVar7 = FUN_001a79fc(local_2c,param_3,param_4);
  piVar3 = local_2c;
  iVar6 = (**(code **)(*local_2c + 0x3c))(local_2c);
  if (iVar6 != 0) {
    (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(*piVar3 + 0x44))(piVar3);
    FUN_003bfda8(piVar3,iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0019512c();
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar6 = (**(code **)(*local_2c + 0x2ac))(local_2c,uVar7);
  if (0 < iVar6) {
    iVar16 = 0;
    do {
      piVar3 = local_2c;
      uVar8 = (**(code **)(*local_2c + 0x2b4))(local_2c,uVar7,iVar16);
      piVar15 = local_2c;
      iVar9 = (**(code **)(*local_2c + 0x3c))(local_2c);
      piVar4 = local_2c;
      if (iVar9 != 0) {
LAB_003be274:
        (**(code **)(*piVar15 + 0x40))(piVar15);
        (**(code **)(*piVar15 + 0x44))(piVar15);
        FUN_003bfda8(piVar15,iVar9);
LAB_003be28c:
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar10 = (**(code **)(*local_2c + 400))(local_2c,uVar8,param_5);
      iVar9 = (**(code **)(*piVar4 + 0x3c))(piVar4);
      piVar5 = local_2c;
      piVar15 = piVar4;
      if (iVar9 != 0) {
LAB_003be25c:
        (**(code **)(*piVar15 + 0x40))(piVar15);
        (**(code **)(*piVar15 + 0x44))(piVar15);
        FUN_003bfda8(piVar15,iVar9);
        goto LAB_003be274;
      }
      uVar11 = (**(code **)(*local_2c + 400))(local_2c,uVar8,in_stack_00000004);
      iVar9 = (**(code **)(*piVar5 + 0x3c))(piVar5);
      if (iVar9 != 0) {
        (**(code **)(*piVar5 + 0x40))(piVar5);
        (**(code **)(*piVar5 + 0x44))(piVar5);
        FUN_003bfda8(piVar5,iVar9);
        piVar15 = piVar5;
        goto LAB_003be25c;
      }
      puVar13 = *(undefined4 **)(param_1 + 4);
      if (puVar13 < *(undefined4 **)(param_1 + 8)) {
        *puVar13 = uVar10;
        puVar13[1] = uVar11;
        *(undefined4 **)(param_1 + 4) = puVar13 + 2;
      }
      else {
        __src = *(void **)param_1;
        __n = (int)puVar13 - (int)__src;
        iVar9 = (int)__n >> 3;
        uVar14 = iVar9 + 1;
        if (0x1fffffff < uVar14) goto LAB_003be28c;
        iVar12 = (int)*(undefined4 **)(param_1 + 8) - (int)__src;
        uVar1 = iVar12 >> 2;
        if (uVar14 <= uVar1) {
          uVar14 = uVar1;
        }
        if (0xffffffe < (uint)(iVar12 >> 3)) {
          uVar14 = 0x1fffffff;
        }
        if (uVar14 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x1fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar14 << 3);
        }
        *(undefined4 *)((int)__dest + iVar9 * 8) = uVar10;
        *(undefined4 *)((int)__dest + iVar9 * 8 + 4) = uVar11;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = *(void **)param_1;
        }
        *(void **)param_1 = __dest;
        *(int *)(param_1 + 4) = (int)__dest + iVar9 * 8 + 8;
        *(void **)(param_1 + 8) = (void *)((int)__dest + uVar14 * 8);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
      (**(code **)(*piVar3 + 0x5c))(piVar3,uVar8);
      iVar16 = iVar16 + 1;
    } while (iVar6 != iVar16);
  }
  (**(code **)(*piVar2 + 0x5c))(piVar2,uVar7);
  if ((local_28 != '\0') && (iVar6 = (**(code **)(*(int *)param_2 + 0x14))(), iVar6 != 0)) {
    FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "DetachCurrentThread() returned %i",iVar6);
  }
  return;
}


// ==== 003be594  Java_LaunchChooseLocalTrackedKeyboardDialog  size=250

/* Java_LaunchChooseLocalTrackedKeyboardDialog(_JavaVM*, _jobject*, _jmethodID*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void Java_LaunchChooseLocalTrackedKeyboardDialog
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,basic_string *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string *pbVar4;
  int *local_20;
  char local_1c;
  
  local_1c = '\0';
  local_20 = (int *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1,&local_20,0x10006);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_20,0);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar2);
    }
    local_1c = '\x01';
  }
  piVar1 = local_20;
  pbVar4 = *(basic_string **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*local_20 + 0x29c))(local_20,pbVar4);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
  if (piVar3 == (int *)0x0) {
    FUN_002691ea(local_20,param_2,param_3,iVar2);
    piVar3 = local_20;
    param_2 = (_jobject *)(**(code **)(*local_20 + 0x3c))(local_20);
    if (param_2 == (_jobject *)0x0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar1 + 0x5c))(piVar1,iVar2);
      }
      if ((local_1c != '\0') && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(), iVar2 != 0)) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "DetachCurrentThread() returned %i",iVar2);
      }
      return;
    }
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1);
    (**(code **)(*piVar1 + 0x44))(piVar1);
    FUN_003bfda8(piVar1,piVar3);
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
  FUN_003bfda8(piVar3,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
}


// ==== 003be710  Java_LaunchTrackedKeyboardDebugVidPidDialog  size=250

/* Java_LaunchTrackedKeyboardDebugVidPidDialog(_JavaVM*, _jobject*, _jmethodID*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void Java_LaunchTrackedKeyboardDebugVidPidDialog
               (_JavaVM *param_1,_jobject *param_2,_jmethodID *param_3,basic_string *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string *pbVar4;
  int *local_20;
  char local_1c;
  
  local_1c = '\0';
  local_20 = (int *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x18))(param_1,&local_20,0x10006);
  if (iVar2 != 0) {
    FUN_004fdb38("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_20,0);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar2);
    }
    local_1c = '\x01';
  }
  piVar1 = local_20;
  pbVar4 = *(basic_string **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  iVar2 = (**(code **)(*local_20 + 0x29c))(local_20,pbVar4);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
  if (piVar3 == (int *)0x0) {
    FUN_002691ea(local_20,param_2,param_3,iVar2);
    piVar3 = local_20;
    param_2 = (_jobject *)(**(code **)(*local_20 + 0x3c))(local_20);
    if (param_2 == (_jobject *)0x0) {
      if (iVar2 != 0) {
        (**(code **)(*piVar1 + 0x5c))(piVar1,iVar2);
      }
      if ((local_1c != '\0') && (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(), iVar2 != 0)) {
        FUN_004fdb80("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "DetachCurrentThread() returned %i",iVar2);
      }
      return;
    }
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1);
    (**(code **)(*piVar1 + 0x44))(piVar1);
    FUN_003bfda8(piVar1,piVar3);
  }
  (**(code **)(*piVar3 + 0x40))(piVar3);
  (**(code **)(*piVar3 + 0x44))(piVar3);
  FUN_003bfda8(piVar3,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_0019512c();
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


