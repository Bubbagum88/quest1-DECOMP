// platform-runtime part 3 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003e71b8  std::array  [tag]
//   003e9744  std::string  [tag]
//   003ea998  std::vector  [tag]
//   003eba90  std::vector  [tag]
//   001acfc0  unique_lock::unlock  [tag]
//   003a38e0  unique_lock::unlock  [tag]
//   001b4c70  unordered_map::at  [tag]
//   001dbf30  unordered_map::at  [tag]
//   001dcc28  unordered_map::at  [tag]
//   001dd5d0  unordered_map::at  [tag]
//   001f4d44  unordered_map::at  [tag]
//   0020a0f8  unordered_map::at  [tag]
//   002426e4  unordered_map::at  [tag]
//   0024c528  unordered_map::at  [tag]
//   002f0000  unordered_map::at  [tag]
//   002f0c18  unordered_map::at  [tag]
//   002f0eac  unordered_map::at  [tag]
//   002fa050  unordered_map::at  [tag]
//   002fbb20  unordered_map::at  [tag]
//   002fe3b8  unordered_map::at  [tag]
//   00300c08  unordered_map::at  [tag]
//   00306b84  unordered_map::at  [tag]
//   00307af0  unordered_map::at  [tag]
//   003085e8  unordered_map::at  [tag]
//   0030bfcc  unordered_map::at  [tag]
//   0030cde0  unordered_map::at  [tag]
//   0030d938  unordered_map::at  [tag]
//   0030dbb8  unordered_map::at  [tag]
//   0030ddfc  unordered_map::at  [tag]
//   0030e0a0  unordered_map::at  [tag]
//   0030e604  unordered_map::at  [tag]
//   0030e778  unordered_map::at  [tag]
//   0030e87c  unordered_map::at  [tag]
//   0030ebc4  unordered_map::at  [tag]
//   0030eca0  unordered_map::at  [tag]
//   0030eda0  unordered_map::at  [tag]

// ==== 003e71b8  FUN_003e71b8  size=1076

void FUN_003e71b8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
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
  if (((DAT_006d106c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d106c), iVar2 != 0))
  {
    DAT_006d1064 = 0;
    DAT_006d1054 = &PTR_FUN_0019220e_1_0058efcc;
    DAT_006d1058 = "std::array<>";
    DAT_006d105c = 0x20;
    DAT_006d1060 = 0x8037a05d;
    DataMemoryBarrier(0x1b);
    if (((DAT_006cbbc8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbbc8), iVar2 != 0)
       ) {
      DAT_006cbbb4._0_4_ = &PTR_FUN_0019220e_1_00584710;
      DAT_006cbbb4._4_4_ = "FileDescriptor";
      DAT_006cbbbc._0_4_ = 4;
      DAT_006cbbbc._4_4_ = 0x12065664;
      DAT_006cbbc4 = 0;
      __wrap___cxa_guard_release(&DAT_006cbbc8);
    }
    DAT_006d1068 = &DAT_006cbbb4;
    __wrap___cxa_guard_release(&DAT_006d106c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbc10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbc10), iVar2 != 0))
  {
    DAT_006cbbfc._0_4_ = &PTR_FUN_0019220e_1_0058473c;
    DAT_006cbbfc._4_4_ = "AndroidSurface";
    DAT_006cbc04._0_4_ = 4;
    DAT_006cbc04._4_4_ = 0x9490168f;
    DAT_006cbc0c = 0;
    __wrap___cxa_guard_release(&DAT_006cbc10);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0xa0);
  puVar1[0x25] = 0x50;
  puVar1[0x24] = "surface";
  puVar1[0x21] = 0x30;
  puVar1[0x20] = &DAT_00088bc2;
  puVar1[0x1d] = 0x28;
  puVar1[0x19] = 0x24;
  puVar1[0x1c] = "bytesPerBuffer";
  puVar1[0x18] = "bufferCount";
  puVar1[0x15] = 0x20;
  puVar1[0x11] = 0x1c;
  puVar1[0x14] = "levels";
  puVar1[0xd] = 0x18;
  puVar1[0xc] = "width";
  puVar1[0x10] = "height";
  puVar1[9] = 0x10;
  puVar1[5] = 8;
  puVar1[8] = "format";
  puVar1[0x27] = 0;
  puVar1[4] = "type";
  puVar1[0x23] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  puVar1[0x26] = &DAT_006cbbfc;
  *puVar1 = "id";
  puVar1[0x22] = &DAT_006d1054;
  puVar1[0x1e] = &DAT_006cbbe4;
  puVar1[0x1a] = &DAT_006cbac0;
  puVar1[0x16] = &DAT_006cbac0;
  puVar1[0x12] = &DAT_006cbac0;
  puVar1[0xe] = &DAT_006cbac0;
  puVar1[10] = &DAT_006cbbcc;
  puVar1[6] = &DAT_006d0ca4;
  puVar1[2] = &DAT_006cbbe4;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x28;
  param_1[2] = puVar1 + 0x28;
  return;
}


// ==== 003e9744  FUN_003e9744  size=222

void FUN_003e9744(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cbb1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cbb1c), iVar2 != 0))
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
  puVar1 = (undefined4 *)__wrap__Znwj(0x20);
  puVar1[5] = 4;
  puVar1[7] = 0;
  puVar1[4] = "environmentPath";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "environmentLoaded";
  *param_1 = puVar1;
  param_1[1] = puVar1 + 8;
  param_1[2] = puVar1 + 8;
  puVar1[6] = &DAT_006cbb08;
  puVar1[2] = &DAT_006cba38;
  return;
}


// ==== 003ea998  FUN_003ea998  size=996

void FUN_003ea998(undefined4 *param_1)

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
  DataMemoryBarrier(0x1b);
  if (((DAT_006cba4c & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar6 != 0))
  {
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    DAT_006cba48 = 1;
    __wrap___cxa_guard_release(&DAT_006cba4c);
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
  uVar1 = FUN_003dd0a4();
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
  uVar2 = FUN_003dd244();
  uVar3 = FUN_003dd580();
  uVar4 = FUN_003dd49c();
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1480 & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006d1480), iVar6 != 0))
  {
    DAT_006d1478 = 0;
    DAT_006d1468 = &PTR_FUN_0019220e_1_0058f050;
    DAT_006d146c = "std::vector<>";
    DAT_006d1470 = 0xc;
    DAT_006d1474 = 0xde32e6b1;
    DAT_006d147c = FUN_003dd3ec();
    __wrap___cxa_guard_release(&DAT_006d1480);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d149c & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006d149c), iVar6 != 0))
  {
    DAT_006d1494 = 0;
    DAT_006d1484 = &PTR_FUN_0019220e_1_0058f07c;
    DAT_006d1488 = "std::vector<>";
    DAT_006d148c = 0xc;
    DAT_006d1490 = 0xde32e6b1;
    DAT_006d1498 = FUN_003dd0a4();
    __wrap___cxa_guard_release(&DAT_006d149c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1480 & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006d1480), iVar6 != 0))
  {
    DAT_006d1478 = 0;
    DAT_006d1468 = &PTR_FUN_0019220e_1_0058f050;
    DAT_006d146c = "std::vector<>";
    DAT_006d1470 = 0xc;
    DAT_006d1474 = 0xde32e6b1;
    DAT_006d147c = FUN_003dd3ec();
    __wrap___cxa_guard_release(&DAT_006d1480);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d149c & 1) == 0) && (iVar6 = __wrap___cxa_guard_acquire(&DAT_006d149c), iVar6 != 0))
  {
    DAT_006d1494 = 0;
    DAT_006d1484 = &PTR_FUN_0019220e_1_0058f07c;
    DAT_006d1488 = "std::vector<>";
    DAT_006d148c = 0xc;
    DAT_006d1490 = 0xde32e6b1;
    DAT_006d1498 = FUN_003dd0a4();
    __wrap___cxa_guard_release(&DAT_006d149c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined4 *)__wrap__Znwj(0xd0);
  puVar5[0x31] = 0xbc;
  puVar5[0x30] = "jointTranslations";
  puVar5[0x2d] = 0xb0;
  puVar5[0x2c] = "jointRotations";
  puVar5[0x29] = 0xa4;
  puVar5[0x28] = "jointLocalTranslations";
  puVar5[0x25] = 0x98;
  puVar5[0x24] = "jointLocalRotations";
  puVar5[0x22] = uVar4;
  puVar5[0x21] = 0x70;
  puVar5[0x20] = "worldPose";
  puVar5[0x1d] = 0x30;
  puVar5[0x19] = 0x20;
  puVar5[0x18] = "outlineColor";
  puVar5[0x1e] = uVar3;
  puVar5[0x1c] = "worldMatrix";
  puVar5[0x1a] = uVar2;
  puVar5[0x15] = 0x1c;
  puVar5[0x12] = uVar1;
  puVar5[0x11] = 0x10;
  puVar5[0x10] = "pinchPosition";
  puVar5[0xd] = 0xc;
  puVar5[0xc] = "alphaFade";
  puVar5[0x14] = "pinchStrength";
  puVar5[9] = 8;
  puVar5[5] = 4;
  puVar5[8] = "isLeft";
  puVar5[0x33] = 0;
  puVar5[4] = "flags";
  puVar5[0x2f] = 0;
  puVar5[0x2b] = 0;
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
  puVar5[0x32] = &DAT_006d1484;
  puVar5[0x2e] = &DAT_006d1468;
  puVar5[0x2a] = &DAT_006d1484;
  puVar5[0x26] = &DAT_006d1468;
  puVar5[0x16] = &DAT_006cbb68;
  puVar5[0xe] = &DAT_006cbb68;
  puVar5[10] = &DAT_006cba38;
  puVar5[6] = &DAT_006cbad8;
  puVar5[2] = &DAT_006cbad8;
  *param_1 = puVar5;
  param_1[1] = puVar5 + 0x34;
  param_1[2] = puVar5 + 0x34;
  return;
}


// ==== 003eba90  FUN_003eba90  size=676

void FUN_003eba90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d14b8 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d14b8), iVar2 != 0))
  {
    DAT_006d14b0 = 0;
    DAT_006d14a0 = &PTR_FUN_0019220e_1_0058f0a8;
    DAT_006d14a4 = "std::vector<>";
    DAT_006d14a8 = 0xc;
    DAT_006d14ac = 0xde32e6b1;
    DAT_006d14b4 = FUN_003ea250();
    __wrap___cxa_guard_release(&DAT_006d14b8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d14d4 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d14d4), iVar2 != 0))
  {
    DAT_006d14cc = 0;
    DAT_006d14bc = &PTR_FUN_0019220e_1_0058f0d4;
    DAT_006d14c0 = "std::vector<>";
    DAT_006d14c4 = 0xc;
    DAT_006d14c8 = 0xde32e6b1;
    DAT_006d14d0 = FUN_003ea48c();
    __wrap___cxa_guard_release(&DAT_006d14d4);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d14f0 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d14f0), iVar2 != 0))
  {
    DAT_006d14e8 = 0;
    DAT_006d14d8 = &PTR_FUN_0019220e_1_0058f100;
    DAT_006d14dc = "std::vector<>";
    DAT_006d14e0 = 0xc;
    DAT_006d14e4 = 0xde32e6b1;
    DAT_006d14ec = FUN_003ea8e8();
    __wrap___cxa_guard_release(&DAT_006d14f0);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d150c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d150c), iVar2 != 0))
  {
    DAT_006d1504 = 0;
    DAT_006d14f4 = &PTR_FUN_0019220e_1_0058f12c;
    DAT_006d14f8 = "std::vector<>";
    DAT_006d14fc = 0xc;
    DAT_006d1500 = 0xde32e6b1;
    DAT_006d1508 = FUN_003eae38();
    __wrap___cxa_guard_release(&DAT_006d150c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1528 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d1528), iVar2 != 0))
  {
    DAT_006d1520 = 0;
    DAT_006d1510 = &PTR_FUN_0019220e_1_0058f158;
    DAT_006d1514 = "std::vector<>";
    DAT_006d1518 = 0xc;
    DAT_006d151c = 0xde32e6b1;
    DAT_006d1524 = FUN_003eb318();
    __wrap___cxa_guard_release(&DAT_006d1528);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d1544 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006d1544), iVar2 != 0))
  {
    DAT_006d153c = 0;
    DAT_006d152c = &PTR_FUN_0019220e_1_0058f184;
    DAT_006d1530 = "std::vector<>";
    DAT_006d1534 = 0xc;
    DAT_006d1538 = 0xde32e6b1;
    DAT_006d1540 = FUN_003eb6fc();
    __wrap___cxa_guard_release(&DAT_006d1544);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0x60);
  puVar1[0x15] = 0x3c;
  puVar1[0x14] = "systemIcons";
  puVar1[0x10] = "pointers";
  puVar1[0xc] = "keyboards";
  puVar1[0x11] = 0x30;
  puVar1[0xd] = 0x24;
  puVar1[9] = 0x18;
  puVar1[8] = "hands";
  puVar1[5] = 0xc;
  puVar1[0x17] = 0;
  puVar1[4] = "cursors";
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "controllers";
  puVar1[0x16] = &DAT_006d152c;
  puVar1[0x12] = &DAT_006d1510;
  puVar1[0xe] = &DAT_006d14f4;
  puVar1[10] = &DAT_006d14d8;
  puVar1[6] = &DAT_006d14bc;
  puVar1[2] = &DAT_006d14a0;
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x18;
  param_1[2] = puVar1 + 0x18;
  return;
}


// ==== 001acfc0  FUN_001acfc0  size=134

/* WARNING: Removing unreachable block (ram,0x001ad026) */
/* WARNING: Removing unreachable block (ram,0x001ad03a) */
/* WARNING: Removing unreachable block (ram,0x001ad040) */

void FUN_001acfc0(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  unique_lock *puVar4;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "WaitForWake: VrThread entering waiting state");
  uVar1 = *(undefined4 *)(param_1 + 0x130);
  std::__ndk1::mutex::lock();
  **(undefined1 **)(param_1 + 0x138) = 0;
  uVar2 = extraout_r2;
  uVar3 = extraout_r3;
  if (**(char **)(param_1 + 0x138) == '\0') {
    puVar4 = *(unique_lock **)(param_1 + 0x134);
    do {
      std::__ndk1::condition_variable::wait(puVar4);
      uVar2 = extraout_r2_00;
      uVar3 = extraout_r3_00;
    } while (**(char **)(param_1 + 0x138) == '\0');
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp","VrThread woke up",
               uVar2,uVar3,uVar1);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 003a38e0  FUN_003a38e0  size=262

undefined4 FUN_003a38e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  char local_2c;
  uint local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  
  local_2c = '\x01';
  local_30 = param_1 + 0x10;
  std::__ndk1::mutex::lock();
  if (param_2 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                 "Disabling AudioPlayer.");
    *(undefined1 *)(param_1 + 0x4ac) = 1;
    std::__ndk1::chrono::steady_clock::now();
    local_20 = local_28 + 1500000000;
    local_1c = iStack_24 + (uint)(0xa697d0ff < local_28);
    do {
      if (*(char *)(param_1 + 0x4ad) != '\0') goto LAB_003a3974;
      iVar1 = FUN_00217d6c(param_1 + 0x4b0,&local_30,&local_20);
    } while (iVar1 != 1);
    if (*(char *)(param_1 + 0x4ad) == '\0') {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                   "Exiting from long playing sound. Couldn\'t shutdown properly.");
    }
    else {
LAB_003a3974:
      FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                   "Successful shutdown.");
    }
    if (local_2c == '\0') goto LAB_003a39c4;
    std::__ndk1::mutex::unlock();
    local_2c = '\0';
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  else {
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                 "Enabling AudioPlayer.");
    *(undefined2 *)(param_1 + 0x4ac) = 0;
    if (local_2c == '\0') {
      std::__ndk1::__throw_system_error(1,"unique_lock::unlock: not locked");
LAB_003a39c4:
      uVar2 = std::__ndk1::__throw_system_error(1,"unique_lock::unlock: not locked");
      if (local_2c != '\0') {
        std::__ndk1::mutex::unlock();
      }
                    /* WARNING: Subroutine does not return */
      __wrap__Unwind_Resume(uVar2);
    }
    std::__ndk1::mutex::unlock();
    local_2c = '\0';
    (**(code **)(**(int **)(param_1 + 8) + 0xc))();
  }
  uVar2 = 0;
  if (local_2c != '\0') {
    uVar2 = std::__ndk1::mutex::unlock();
  }
  return uVar2;
}


// ==== 001b4c70  FUN_001b4c70  size=444

void FUN_001b4c70(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint local_68;
  byte local_64 [8];
  undefined4 local_5c;
  ulonglong local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  uint *local_30;
  int local_2c [2];
  
  uVar9 = 0;
LAB_001b4c9e:
  FUN_001b4fb0(local_64,param_3,&DAT_00687430 + param_2 * 3);
  uVar6 = DAT_00687420;
  if (DAT_00687420 != 0) {
    uVar1 = DAT_00687420 - (DAT_00687420 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar8 = DAT_00687420 + 0x7fffffff & uVar9;
    }
    else {
      uVar8 = uVar9;
      if (DAT_00687420 <= uVar9) {
        FUN_0057a3fc(uVar9,DAT_00687420);
        uVar8 = extraout_r1;
      }
    }
    puVar2 = *(undefined4 **)(DAT_0068741c + uVar8 * 4);
    pbVar7 = local_64;
    if (puVar2 != (undefined4 *)0x0) {
      pbVar7 = (byte *)*puVar2;
    }
    if (puVar2 != (undefined4 *)0x0 && pbVar7 != (byte *)0x0) {
      if (1 < uVar1) {
        do {
          uVar1 = *(uint *)(pbVar7 + 4);
          if (uVar9 == uVar1) {
            if (*(uint *)(pbVar7 + 8) == uVar9) goto LAB_001b4d58;
          }
          else {
            if (uVar6 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar6);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar8) goto LAB_001b4e24;
          }
          pbVar7 = *(byte **)pbVar7;
          if (pbVar7 == (byte *)0x0) goto LAB_001b4e24;
        } while( true );
      }
      do {
        if (uVar9 == *(uint *)(pbVar7 + 4)) {
          if (*(uint *)(pbVar7 + 8) == uVar9) goto LAB_001b4d58;
        }
        else if ((*(uint *)(pbVar7 + 4) & uVar6 - 1) != uVar8) break;
        pbVar7 = *(byte **)pbVar7;
        if (pbVar7 == (byte *)0x0) break;
      } while( true );
    }
  }
LAB_001b4e24:
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
LAB_001b4d58:
  pbVar5 = *(byte **)(pbVar7 + 0x14);
  if ((pbVar7[0xc] & 1) == 0) {
    pbVar5 = pbVar7 + 0xd;
  }
  puVar3 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)local_64,(uint)pbVar5);
  local_58 = *puVar3;
  local_50 = (undefined4)puVar3[1];
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  uVar6 = DAT_00687418;
  if (((byte)DAT_00687410 & 1) == 0) {
    uVar6 = 0x687411;
  }
  puVar3 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_58,uVar6);
  local_40 = (undefined4)puVar3[1];
  local_48 = *puVar3;
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  FUN_001b4e88(&local_38,param_1,&local_48);
  local_30 = &local_68;
  local_68 = uVar9;
  FUN_001b6ef4(local_2c,param_1 + param_2 * 0x14 + 0x54,local_30,&DAT_000d1cd2,&local_30,auStack_34)
  ;
  iVar4 = *(int *)(local_2c[0] + 0xc);
  *(undefined4 *)(local_2c[0] + 0xc) = local_38;
  if (iVar4 != 0) {
    FUN_003f5824();
    __wrap__ZdlPv();
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_64[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 == 0x19) {
    return;
  }
  goto LAB_001b4c9e;
}


// ==== 001dbf30  FUN_001dbf30  size=3296

void FUN_001dbf30(int param_1,uint param_2,uint *param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  byte bVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  float fVar9;
  uint *puVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar11;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  uint extraout_r1_09;
  uint extraout_r1_10;
  int extraout_r1_11;
  uint *extraout_r1_12;
  uint extraout_r1_13;
  uint extraout_r1_14;
  uint extraout_r1_15;
  uint extraout_r1_16;
  uint extraout_r1_17;
  uint extraout_r1_18;
  uint extraout_r1_19;
  uint extraout_r1_20;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  code *pcVar20;
  undefined4 uVar21;
  uint in_fpscr;
  double dVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  float local_30;
  float fStack_2c;
  
  uVar23 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar21 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar16 = (undefined4)uVar23;
  *param_3 = 0;
  param_3[1] = 0;
  if (1 < param_2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Invalid handedness. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x4a8,
                 "handedness == ControllerHandedness::RightHand || handedness == ControllerHandedness::LeftHand"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar5 = (int *)(param_1 + 0x450);
  if (param_2 == 1) {
    piVar5 = (int *)(param_1 + 0x464);
  }
  uVar17 = piVar5[1];
  if (uVar17 != 0) {
    uVar6 = uVar17 - (uVar17 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      uVar19 = uVar17 - 1 & 8;
    }
    else if (uVar17 < 9) {
      FUN_0057a3fc(8,uVar17 & 0xff);
      uVar19 = extraout_r1;
    }
    else {
      uVar19 = 8;
    }
    puVar7 = *(undefined4 **)(*piVar5 + uVar19 * 4);
    puVar15 = param_3;
    if (puVar7 != (undefined4 *)0x0) {
      puVar15 = (uint *)*puVar7;
    }
    if (puVar7 != (undefined4 *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar6 < 2) {
        do {
          if (puVar15[1] == 8) {
            if (puVar15[2] == 8) goto LAB_001dc016;
          }
          else if ((puVar15[1] & uVar17 - 1) != uVar19) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar6 = puVar15[1];
          if (uVar6 == 8) {
            if (puVar15[2] == 8) goto LAB_001dc016;
          }
          else {
            if (uVar17 <= uVar6) {
              FUN_0057a3fc(uVar6,uVar17);
              uVar6 = extraout_r1_00;
            }
            if (uVar6 != uVar19) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc016:
  uVar11 = *(undefined4 *)(puVar15[3] + 0x14);
  local_50 = 0;
  FUN_001eac60(&local_30,uVar11,uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),uVar11,&local_50);
  fVar2 = local_30;
  uVar19 = *param_3;
  uVar14 = param_3[1];
  uVar6 = local_50._4_4_;
  uVar17 = (uint)(uint *)local_50;
  if ((int)((local_50._4_4_ - uVar14) - (uint)((uint *)local_50 < uVar19)) < 0 !=
      (SBORROW4(local_50._4_4_,uVar14) !=
      SBORROW4(local_50._4_4_ - uVar14,(uint)((uint *)local_50 < uVar19)))) {
    uVar6 = uVar14;
    uVar17 = uVar19;
  }
  *param_3 = uVar17;
  param_3[1] = uVar6;
  uVar17 = in_fpscr & 0xfffffff | (uint)(local_30 == 0.0) << 0x1e;
  bVar1 = (byte)(uVar17 >> 0x1e) == 0;
  puVar15 = (uint *)(uint)bVar1;
  *(bool *)(param_4 + 0xdd) = fStack_2c != 0.0 || bVar1;
  *(float *)(param_4 + 0xd0) = local_30;
  *(float *)(param_4 + 0xd4) = fStack_2c;
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 5;
    }
    else if (uVar6 < 6) {
      FUN_0057a3fc(5,uVar6 & 0xff);
      uVar14 = extraout_r1_01;
    }
    else {
      uVar14 = 5;
    }
    puVar8 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar8 != (uint *)0x0) {
      puVar15 = (uint *)*puVar8;
    }
    if (puVar8 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar15[1] == 5) {
            if (puVar15[2] == 5) goto LAB_001dc13e;
          }
          else if ((puVar15[1] & uVar6 - 1) != uVar14) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar15[1];
          if (uVar19 == 5) {
            if (puVar15[2] == 5) goto LAB_001dc13e;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_02;
            }
            if (uVar19 != uVar14) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc13e:
  local_50 = 0;
  fVar9 = (float)FUN_001eabd0(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                              *(undefined4 *)(puVar15[3] + 0x14),&local_50);
  uVar14 = *param_3;
  uVar13 = param_3[1];
  uVar17 = uVar17 & 0xfffffff | (uint)(fVar9 == 0.0) << 0x1e;
  uVar19 = local_50._4_4_;
  uVar6 = (uint)(uint *)local_50;
  if ((int)((local_50._4_4_ - uVar13) - (uint)((uint *)local_50 < uVar14)) < 0 !=
      (SBORROW4(local_50._4_4_,uVar13) !=
      SBORROW4(local_50._4_4_ - uVar13,(uint)((uint *)local_50 < uVar14)))) {
    uVar19 = uVar13;
    uVar6 = uVar14;
  }
  *param_3 = uVar6;
  param_3[1] = uVar19;
  bVar1 = (byte)(uVar17 >> 0x1e) == 0;
  puVar15 = (uint *)(uint)bVar1;
  *(float *)(param_4 + 0xe0) = fVar9;
  *(bool *)(param_4 + 0xde) = bVar1;
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 6;
    }
    else if (uVar6 < 7) {
      FUN_0057a3fc(6,uVar6 & 0xff);
      uVar14 = extraout_r1_03;
    }
    else {
      uVar14 = 6;
    }
    puVar8 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar8 != (uint *)0x0) {
      puVar15 = (uint *)*puVar8;
    }
    if (puVar8 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar15[1] == 6) {
            if (puVar15[2] == 6) goto LAB_001dc246;
          }
          else if ((puVar15[1] & uVar6 - 1) != uVar14) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar15[1];
          if (uVar19 == 6) {
            if (puVar15[2] == 6) goto LAB_001dc246;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_04;
            }
            if (uVar19 != uVar14) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc246:
  local_50 = 0;
  bVar3 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                       *(undefined4 *)(puVar15[3] + 0x14),&local_50);
  *(byte *)(param_4 + 0xf7) = bVar3 ^ 1;
  uVar19 = piVar5[1];
  puVar8 = (uint *)local_50;
  uVar6 = local_50._4_4_;
  if ((int)(-(uint)((uint *)local_50 != (uint *)0x0) - local_50._4_4_) < 0 ==
      (SBORROW4(0,local_50._4_4_) !=
      SBORROW4(-local_50._4_4_,(uint)((uint *)local_50 != (uint *)0x0)))) {
    puVar8 = (uint *)0x0;
    uVar6 = 0;
  }
  if (uVar19 != 0) {
    uVar14 = uVar19 - (uVar19 >> 1 & 0x55555555);
    uVar14 = (uVar14 & 0x33333333) + (uVar14 >> 2 & 0x33333333);
    uVar14 = (uVar14 + (uVar14 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar14 < 2) {
      uVar13 = uVar19 - 1 & 7;
    }
    else if (uVar19 < 8) {
      FUN_0057a3fc(7,uVar19 & 0xff);
      uVar13 = extraout_r1_05;
    }
    else {
      uVar13 = 7;
    }
    puVar10 = *(uint **)(*piVar5 + uVar13 * 4);
    if (puVar10 != (uint *)0x0) {
      puVar15 = (uint *)*puVar10;
    }
    if (puVar10 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar14 < 2) {
        do {
          if (puVar15[1] == 7) {
            if (puVar15[2] == 7) goto LAB_001dc33c;
          }
          else if ((puVar15[1] & uVar19 - 1) != uVar13) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar14 = puVar15[1];
          if (uVar14 == 7) {
            if (puVar15[2] == 7) goto LAB_001dc33c;
          }
          else {
            if (uVar19 <= uVar14) {
              FUN_0057a3fc(uVar14,uVar19);
              uVar14 = extraout_r1_06;
            }
            if (uVar14 != uVar13) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc33c:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                       *(undefined4 *)(puVar15[3] + 0x14),&local_50);
  *(undefined1 *)(param_4 + 0xf4) = uVar4;
  uVar14 = piVar5[1];
  puVar15 = (uint *)local_50;
  uVar19 = local_50._4_4_;
  if ((int)((local_50._4_4_ - uVar6) - (uint)((uint *)local_50 < puVar8)) < 0 !=
      (SBORROW4(local_50._4_4_,uVar6) !=
      SBORROW4(local_50._4_4_ - uVar6,(uint)((uint *)local_50 < puVar8)))) {
    puVar15 = puVar8;
    uVar19 = uVar6;
  }
  if (uVar14 != 0) {
    uVar6 = uVar14 - (uVar14 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      uVar13 = uVar14 - 1 & 4;
    }
    else if (uVar14 < 5) {
      FUN_0057a3fc(4,uVar14 & 0xff);
      uVar13 = extraout_r1_07;
    }
    else {
      uVar13 = 4;
    }
    puVar10 = *(uint **)(*piVar5 + uVar13 * 4);
    if (puVar10 != (uint *)0x0) {
      puVar8 = (uint *)*puVar10;
    }
    if (puVar10 != (uint *)0x0 && puVar8 != (uint *)0x0) {
      if (uVar6 < 2) {
        do {
          if (puVar8[1] == 4) {
            if (puVar8[2] == 4) goto LAB_001dc41e;
          }
          else if ((puVar8[1] & uVar14 - 1) != uVar13) break;
          puVar8 = (uint *)*puVar8;
        } while (puVar8 != (uint *)0x0);
      }
      else {
        do {
          uVar6 = puVar8[1];
          if (uVar6 == 4) {
            if (puVar8[2] == 4) goto LAB_001dc41e;
          }
          else {
            if (uVar14 <= uVar6) {
              FUN_0057a3fc(uVar6,uVar14);
              uVar6 = extraout_r1_08;
            }
            if (uVar6 != uVar13) break;
          }
          puVar8 = (uint *)*puVar8;
        } while (puVar8 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc41e:
  puVar10 = (uint *)0x0;
  local_50 = 0;
  fVar9 = (float)FUN_001eabd0(uVar16,uVar21,*(undefined4 *)(puVar8[3] + 0x10),
                              *(undefined4 *)(puVar8[3] + 0x14),&local_50);
  *(float *)(param_4 + 0xe8) = fVar9;
  *(bool *)(param_4 + 0xe4) = fVar9 != 0.0;
  uVar17 = uVar17 & 0xfffffff | (uint)(fVar9 == 1.0) << 0x1e;
  puVar8 = (uint *)local_50;
  uVar6 = local_50._4_4_;
  if ((int)((local_50._4_4_ - uVar19) - (uint)((uint *)local_50 < puVar15)) < 0 !=
      (SBORROW4(local_50._4_4_,uVar19) !=
      SBORROW4(local_50._4_4_ - uVar19,(uint)((uint *)local_50 < puVar15)))) {
    puVar8 = puVar15;
    uVar6 = uVar19;
  }
  if ((byte)(uVar17 >> 0x1e) != 0) {
    puVar15 = (uint *)*param_3;
    uVar19 = param_3[1];
    puVar10 = (uint *)(uint)((int)((uVar6 - uVar19) - (uint)(puVar8 < puVar15)) < 0 !=
                            (SBORROW4(uVar6,uVar19) !=
                            SBORROW4(uVar6 - uVar19,(uint)(puVar8 < puVar15))));
    if (puVar10 != (uint *)0x0) {
      uVar6 = uVar19;
      puVar8 = puVar15;
    }
    *param_3 = (uint)puVar8;
    param_3[1] = uVar6;
  }
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 10;
    }
    else if (uVar6 < 0xb) {
      FUN_0057a3fc(10,uVar6 & 0xff);
      uVar14 = extraout_r1_09;
    }
    else {
      uVar14 = 10;
    }
    puVar15 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar15 != (uint *)0x0) {
      puVar10 = (uint *)*puVar15;
    }
    if (puVar15 != (uint *)0x0 && puVar10 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar10[1] == 10) {
            if (puVar10[2] == 10) goto LAB_001dc550;
          }
          else if ((puVar10[1] & uVar6 - 1) != uVar14) break;
          puVar10 = (uint *)*puVar10;
        } while (puVar10 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar10[1];
          if (uVar19 == 10) {
            if (puVar10[2] == 10) goto LAB_001dc550;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_10;
            }
            if (uVar19 != uVar14) break;
          }
          puVar10 = (uint *)*puVar10;
        } while (puVar10 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc550:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar10[3] + 0x10),
                       *(undefined4 *)(puVar10[3] + 0x14),&local_50);
  uVar14 = *param_3;
  uVar13 = param_3[1];
  puVar15 = (uint *)(uint)((int)((local_50._4_4_ - uVar13) - (uint)((uint *)local_50 < uVar14)) < 0
                          != (SBORROW4(local_50._4_4_,uVar13) !=
                             SBORROW4(local_50._4_4_ - uVar13,(uint)((uint *)local_50 < uVar14))));
  uVar19 = local_50._4_4_;
  uVar6 = (uint)(uint *)local_50;
  if (puVar15 != (uint *)0x0) {
    uVar19 = uVar13;
    uVar6 = uVar14;
  }
  *param_3 = uVar6;
  param_3[1] = uVar19;
  *(undefined1 *)(param_4 + 0xec) = uVar4;
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    puVar8 = *(uint **)*piVar5;
    if (puVar8 != (uint *)0x0) {
      puVar15 = (uint *)*puVar8;
    }
    if (puVar8 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
      uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
      if ((uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 < 2) {
        do {
          if (puVar15[1] == 0) {
            if (puVar15[2] == 0) goto LAB_001dc5f2;
          }
          else if ((puVar15[1] & uVar6 - 1) != 0) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar15[1];
          if (uVar19 == 0) {
            if (puVar15[2] == 0) goto LAB_001dc5f2;
          }
          else if ((uVar19 < uVar6) || (FUN_0057a3fc(uVar19,uVar6), extraout_r1_11 != 0)) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc5f2:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                       *(undefined4 *)(puVar15[3] + 0x14),&local_50);
  uVar14 = *param_3;
  uVar13 = param_3[1];
  uVar19 = local_50._4_4_;
  uVar6 = (uint)(uint *)local_50;
  if ((int)((local_50._4_4_ - uVar13) - (uint)((uint *)local_50 < uVar14)) < 0 !=
      (SBORROW4(local_50._4_4_,uVar13) !=
      SBORROW4(local_50._4_4_ - uVar13,(uint)((uint *)local_50 < uVar14)))) {
    uVar19 = uVar13;
    uVar6 = uVar14;
  }
  *param_3 = uVar6;
  param_3[1] = uVar19;
  *(undefined1 *)(param_4 + 0xee) = uVar4;
  puVar15 = (uint *)piVar5[1];
  if (puVar15 != (uint *)0x0) {
    uVar6 = (int)puVar15 - ((uint)puVar15 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    puVar8 = (uint *)(uint)(puVar15 != (uint *)0x1);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      puVar8 = (uint *)(~(uint)puVar15 & 1);
    }
    piVar18 = (int *)**(int **)(*piVar5 + (int)puVar8 * 4);
    if (piVar18 != (int *)0x0) {
      if (uVar6 < 2) {
        do {
          if (piVar18[1] == 1) {
            if (piVar18[2] == 1) goto LAB_001dc6fa;
          }
          else if ((uint *)(piVar18[1] & (int)puVar15 - 1U) != puVar8) break;
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
      else {
        do {
          puVar10 = (uint *)piVar18[1];
          if (puVar10 == (uint *)0x1) {
            if (piVar18[2] == 1) goto LAB_001dc6fa;
          }
          else {
            if (puVar15 <= puVar10) {
              FUN_0057a3fc(puVar10,puVar15);
              puVar10 = extraout_r1_12;
            }
            if (puVar10 != puVar8) break;
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc6fa:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(piVar18[3] + 0x10),
                       *(undefined4 *)(piVar18[3] + 0x14),&local_50);
  *(undefined1 *)(param_4 + 0xf2) = uVar4;
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 2;
    }
    else if (uVar6 < 3) {
      FUN_0057a3fc(2,uVar6 & 0xff);
      uVar14 = extraout_r1_13;
    }
    else {
      uVar14 = 2;
    }
    puVar15 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar15 != (uint *)0x0) {
      puVar8 = (uint *)*puVar15;
    }
    if (puVar15 != (uint *)0x0 && puVar8 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar8[1] == 2) {
            if (puVar8[2] == 2) goto LAB_001dc7c4;
          }
          else if ((puVar8[1] & uVar6 - 1) != uVar14) break;
          puVar8 = (uint *)*puVar8;
        } while (puVar8 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar8[1];
          if (uVar19 == 2) {
            if (puVar8[2] == 2) goto LAB_001dc7c4;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_14;
            }
            if (uVar19 != uVar14) break;
          }
          puVar8 = (uint *)*puVar8;
        } while (puVar8 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc7c4:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar8[3] + 0x10),
                       *(undefined4 *)(puVar8[3] + 0x14),&local_50);
  uVar14 = *param_3;
  uVar13 = param_3[1];
  puVar15 = (uint *)(uint)((int)((local_50._4_4_ - uVar13) - (uint)((uint *)local_50 < uVar14)) < 0
                          != (SBORROW4(local_50._4_4_,uVar13) !=
                             SBORROW4(local_50._4_4_ - uVar13,(uint)((uint *)local_50 < uVar14))));
  uVar19 = local_50._4_4_;
  uVar6 = (uint)(uint *)local_50;
  if (puVar15 != (uint *)0x0) {
    uVar19 = uVar13;
    uVar6 = uVar14;
  }
  *param_3 = uVar6;
  param_3[1] = uVar19;
  *(undefined1 *)(param_4 + 0xef) = uVar4;
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 3;
    }
    else if (uVar6 < 4) {
      FUN_0057a3fc(3,uVar6 & 0xff);
      uVar14 = extraout_r1_15;
    }
    else {
      uVar14 = 3;
    }
    puVar8 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar8 != (uint *)0x0) {
      puVar15 = (uint *)*puVar8;
    }
    if (puVar8 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar15[1] == 3) {
            if (puVar15[2] == 3) goto LAB_001dc8ae;
          }
          else if ((puVar15[1] & uVar6 - 1) != uVar14) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar15[1];
          if (uVar19 == 3) {
            if (puVar15[2] == 3) goto LAB_001dc8ae;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_16;
            }
            if (uVar19 != uVar14) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc8ae:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                       *(undefined4 *)(puVar15[3] + 0x14),&local_50);
  *(undefined1 *)(param_4 + 0xf3) = uVar4;
  cVar12 = *(char *)(param_4 + 0xde);
  if (*(char *)(param_4 + 0xef) != '\0' || *(char *)(param_4 + 0xee) != '\0') {
    cVar12 = '\x01';
  }
  *(char *)(param_4 + 0xf1) = cVar12;
  *(bool *)(param_4 + 0xf5) =
       (*(char *)(param_4 + 0xef) != '\0' || *(char *)(param_4 + 0xee) != '\0') ||
       *(char *)(param_4 + 0xde) != '\0';
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 0xc;
    }
    else if (uVar6 < 0xd) {
      FUN_0057a3fc(0xc,uVar6 & 0xff);
      uVar14 = extraout_r1_17;
    }
    else {
      uVar14 = 0xc;
    }
    puVar8 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar8 != (uint *)0x0) {
      puVar15 = (uint *)*puVar8;
    }
    if (puVar8 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar15[1] == 0xc) {
            if (puVar15[2] == 0xc) goto LAB_001dc994;
          }
          else if ((puVar15[1] & uVar6 - 1) != uVar14) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar15[1];
          if (uVar19 == 0xc) {
            if (puVar15[2] == 0xc) goto LAB_001dc994;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_18;
            }
            if (uVar19 != uVar14) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
  goto LAB_001dca3e;
LAB_001dc994:
  local_50 = 0;
  uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                       *(undefined4 *)(puVar15[3] + 0x14),&local_50);
  uVar14 = *param_3;
  uVar13 = param_3[1];
  puVar15 = (uint *)(uint)((int)((local_50._4_4_ - uVar13) - (uint)((uint *)local_50 < uVar14)) < 0
                          != (SBORROW4(local_50._4_4_,uVar13) !=
                             SBORROW4(local_50._4_4_ - uVar13,(uint)((uint *)local_50 < uVar14))));
  uVar19 = local_50._4_4_;
  uVar6 = (uint)(uint *)local_50;
  if (puVar15 != (uint *)0x0) {
    uVar19 = uVar13;
    uVar6 = uVar14;
  }
  *param_3 = uVar6;
  param_3[1] = uVar19;
  *(undefined1 *)(param_4 + 0xf0) = uVar4;
  *(float *)(param_4 + 0x144) = fVar2;
  *(float *)(param_4 + 0x148) = fStack_2c;
  *(float *)(param_4 + 0x14c) = fVar2;
  *(float *)(param_4 + 0x150) = fStack_2c;
  uVar6 = piVar5[1];
  if (uVar6 != 0) {
    uVar19 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar19 = (uVar19 & 0x33333333) + (uVar19 >> 2 & 0x33333333);
    uVar19 = (uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar19 < 2) {
      uVar14 = uVar6 - 1 & 9;
    }
    else if (uVar6 < 10) {
      FUN_0057a3fc(9,uVar6 & 0xff);
      uVar14 = extraout_r1_19;
    }
    else {
      uVar14 = 9;
    }
    puVar8 = *(uint **)(*piVar5 + uVar14 * 4);
    if (puVar8 != (uint *)0x0) {
      puVar15 = (uint *)*puVar8;
    }
    if (puVar8 != (uint *)0x0 && puVar15 != (uint *)0x0) {
      if (uVar19 < 2) {
        do {
          if (puVar15[1] == 9) {
            if (puVar15[2] == 9) {
LAB_001dca8a:
              local_50 = 0;
              puVar7 = (undefined4 *)(param_1 + 0x440);
              uVar4 = FUN_001eab3c(uVar16,uVar21,*(undefined4 *)(puVar15[3] + 0x10),
                                   *(undefined4 *)(puVar15[3] + 0x14),&local_50);
              *(undefined1 *)(param_4 + 4) = 1;
              *(undefined1 *)(param_4 + 0x100) = uVar4;
              if (param_2 == 1) {
                puVar7 = (undefined4 *)(param_1 + 0x448);
              }
              uVar16 = *puVar7;
              uVar21 = puVar7[1];
              uVar23 = FUN_00278428(*(undefined4 *)(param_1 + 4));
              uVar24 = FUN_0027842e(*(undefined4 *)(param_1 + 4));
              FUN_001ead00(&local_50,(int)((ulonglong)uVar24 >> 0x20),uVar16,uVar21,uVar23,uVar24,
                           &local_30);
              *(undefined8 *)(param_4 + 8) = local_50;
              *(ulonglong *)(param_4 + 0x10) = CONCAT44(local_44,local_48);
              *(ulonglong *)(param_4 + 0x14) = CONCAT44(uStack_40,local_44);
              *(undefined8 *)(param_4 + 0x1c) = uStack_3c;
              FUN_001dce0c(param_1,&local_30,param_2 == 1);
              uVar6 = (uint)local_30 & 3;
              uVar4 = (undefined1)uVar6;
              if (uVar6 != 0) {
                uVar4 = 1;
              }
              *(undefined1 *)(param_4 + 0x6c) = uVar4;
              if ((~(uint)local_30 & 0xc) == 0) {
                uVar16 = 0;
              }
              else if (uVar6 == 0) {
                uVar16 = 2;
              }
              else {
                uVar16 = 1;
              }
              *(undefined4 *)(param_4 + 0x68) = uVar16;
              uVar16 = 1;
              *(undefined4 *)(param_4 + 0x44) = 0;
              if (param_2 == 1) {
                uVar16 = 2;
              }
              *(undefined4 *)(param_4 + 0x3c) = uVar16;
              *(undefined8 *)(param_4 + 0x70) = *(undefined8 *)(param_4 + 8);
              *(undefined8 *)(param_4 + 0x78) = *(undefined8 *)(param_4 + 0x10);
              *(undefined8 *)(param_4 + 0x7c) = *(undefined8 *)(param_4 + 0x14);
              *(undefined8 *)(param_4 + 0x84) = *(undefined8 *)(param_4 + 0x1c);
              *(bool *)(param_4 + 0x40) = param_2 == 1;
              local_48 = 0;
              local_50 = 0x3b9d2f4b;
              uVar23 = FUN_00278422(*(undefined4 *)(param_1 + 4));
              pcVar20 = *(code **)(param_1 + 0x590);
              uVar24 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
              uVar16 = 4;
              if (param_2 == 1) {
                uVar16 = 5;
              }
              uVar16 = (*pcVar20)((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar16,&local_50);
              FUN_0026d4d0((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar16,
                           "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x50b,1);
              *(undefined4 *)(param_4 + 0xfc) = 0;
              *(undefined4 *)(param_4 + 0xd8) = local_48;
              dVar22 = (double)VectorUnsignedToFloat
                                         ((uint)*(byte *)(param_4 + 0xf7),(byte)(uVar17 >> 0x16) & 3
                                         );
              *(float *)(param_4 + 0xf8) = (float)(1.0 - dVar22);
              return;
            }
          }
          else if ((puVar15[1] & uVar6 - 1) != uVar14) break;
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      else {
        do {
          uVar19 = puVar15[1];
          if (uVar19 == 9) {
            if (puVar15[2] == 9) goto LAB_001dca8a;
          }
          else {
            if (uVar6 <= uVar19) {
              FUN_0057a3fc(uVar19,uVar6);
              uVar19 = extraout_r1_20;
            }
            if (uVar19 != uVar14) break;
          }
          puVar15 = (uint *)*puVar15;
        } while (puVar15 != (uint *)0x0);
      }
    }
  }
LAB_001dca3e:
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 001dcc28  FUN_001dcc28  size=466

void FUN_001dcc28(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  uint *puVar7;
  int *unaff_r6;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  uVar10 = FUN_002780b0(*(undefined4 *)(param_1 + 4));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if (1 < param_3) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",
                 "%s:%d: Invariant failure (%s).Invalid handedness. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/InputOpenXr.cpp",0x520,
                 "handedness == ControllerHandedness::RightHand || handedness == ControllerHandedness::LeftHand"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar9 = (int *)(param_1 + 0x450);
  if (param_3 == 1) {
    piVar9 = (int *)(param_1 + 0x464);
  }
  uVar8 = piVar9[1];
  if (uVar8 != 0) {
    uVar1 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    puVar7 = (uint *)((uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18);
    if (puVar7 < (uint *)0x2) {
      uVar1 = uVar8 - 1 & 0xd;
    }
    else if (uVar8 < 0xe) {
      FUN_0057a3fc(0xd,uVar8 & 0xff);
      uVar1 = extraout_r1;
    }
    else {
      uVar1 = 0xd;
    }
    piVar2 = *(int **)(*piVar9 + uVar1 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r6 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r6 != (int *)0x0) {
      if (puVar7 < (uint *)0x2) {
        do {
          if (unaff_r6[1] == 0xd) {
            if (unaff_r6[2] == 0xd) goto LAB_001dccf6;
          }
          else if ((unaff_r6[1] & uVar8 - 1) != uVar1) break;
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
      else {
        do {
          uVar6 = unaff_r6[1];
          if (uVar6 == 0xd) {
            if (unaff_r6[2] == 0xd) goto LAB_001dccf6;
          }
          else {
            if (uVar8 <= uVar6) {
              FUN_0057a3fc(uVar6,uVar8);
              uVar6 = extraout_r1_00;
            }
            if (uVar6 != uVar1) break;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
    }
  }
  goto LAB_001dcd70;
LAB_001dccf6:
  local_30 = 0;
  uStack_2c = 0;
  uVar3 = FUN_001eabd0((int)uVar10,uVar5,*(undefined4 *)(unaff_r6[3] + 0x10),
                       *(undefined4 *)(unaff_r6[3] + 0x14),&local_30);
  *(undefined4 *)(param_2 + 0xf8) = uVar3;
  uVar8 = piVar9[1];
  if (uVar8 != 0) {
    uVar1 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar6 = uVar8 - 1 & 0xe;
    }
    else if (uVar8 < 0xf) {
      FUN_0057a3fc(0xe,uVar8 & 0xff);
      uVar6 = extraout_r1_01;
    }
    else {
      uVar6 = 0xe;
    }
    puVar4 = *(uint **)(*piVar9 + uVar6 * 4);
    if (puVar4 != (uint *)0x0) {
      puVar7 = (uint *)*puVar4;
    }
    if (puVar4 != (uint *)0x0 && puVar7 != (uint *)0x0) {
      if (uVar1 < 2) {
        do {
          if (puVar7[1] == 0xe) {
            if (puVar7[2] == 0xe) {
LAB_001dcdbc:
              local_30 = 0;
              uStack_2c = 0;
              uVar5 = FUN_001eabd0((int)uVar10,uVar5,*(undefined4 *)(puVar7[3] + 0x10),
                                   *(undefined4 *)(puVar7[3] + 0x14),&local_30);
              *(undefined4 *)(param_2 + 0xfc) = uVar5;
              return;
            }
          }
          else if ((puVar7[1] & uVar8 - 1) != uVar6) break;
          puVar7 = (uint *)*puVar7;
        } while (puVar7 != (uint *)0x0);
      }
      else {
        do {
          uVar1 = puVar7[1];
          if (uVar1 == 0xe) {
            if (puVar7[2] == 0xe) goto LAB_001dcdbc;
          }
          else {
            if (uVar8 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar8);
              uVar1 = extraout_r1_02;
            }
            if (uVar1 != uVar6) break;
          }
          puVar7 = (uint *)*puVar7;
        } while (puVar7 != (uint *)0x0);
      }
    }
  }
LAB_001dcd70:
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 001dd5d0  FUN_001dd5d0  size=44

undefined4 FUN_001dd5d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_001b2770(param_1 + 0x568);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_001b2770(param_1 + 0x568,param_2);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001b269c("unordered_map::at: key not found");
  }
  return *(undefined4 *)(iVar1 + 0x14);
}


// ==== 001f4d44  FUN_001f4d44  size=158

int FUN_001f4d44(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_18;
  int local_14;
  
  local_18 = param_3;
  local_14 = param_4;
  iVar1 = FUN_001b7cb0(param_1 + 0x18,&local_18);
  if (iVar1 != 0) {
    iVar1 = FUN_001b7cb0(param_1 + 0x18,&local_18);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b269c("unordered_map::at: key not found");
    }
    return iVar1 + 0x10;
  }
  if (*(int *)(param_1 + 8) == local_14) {
    uVar2 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3) * -0x45d1745d;
    if (uVar2 < local_18 || uVar2 - local_18 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                   "%s:%d: Invariant failure (%s).Invalid target id, target index (%zu) is out of bounds (%zu max)!. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0x125);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    return local_18 * 0x58 + *(int *)(param_1 + 0xc);
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
               "%s:%d: Invariant failure (%s).Invalid target id, target generation (%u) doesn\'t match current (%u)!. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0x120);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0020a0f8  FUN_0020a0f8  size=172

void FUN_0020a0f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint local_34 [2];
  char *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  local_28 = param_3;
  uStack_24 = param_4;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/TrackedKeyboardDeviceManager.cpp",
               "Removing tracked keyboard with trackedObjectId = 0X%llX");
  param_1 = param_1 + 0x28;
  iVar1 = FUN_001b54a2(param_1,&local_28);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001b269c("unordered_map::at: key not found");
  }
  uVar2 = FUN_001e8f1c(*(undefined4 *)(iVar1 + 0x10));
  iVar1 = FUN_001b54a2(param_1,&local_28);
  if (iVar1 != 0) {
    FUN_001b55a4(auStack_20,param_1,iVar1);
    FUN_0020a85a(auStack_20);
  }
  local_2c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_2c,"remove_old_input_device",0x17);
  iVar1 = *param_5;
  local_34[1] = 0x17;
  local_2c[0x17] = '\0';
  local_34[0] = 0x21;
  (**(code **)(iVar1 + 8))(param_5,local_34,0xffffffff,uVar2,0,2);
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  return;
}


// ==== 002426e4  FUN_002426e4  size=44

undefined8 FUN_002426e4(int param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_002499a0(param_1 + 0x90);
  if (iVar1 != 0) {
    iVar1 = FUN_002499a0(param_1 + 0x90,param_2);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b269c("unordered_map::at: key not found");
    }
    param_2 = (undefined8 *)(iVar1 + 0x10);
  }
  return *param_2;
}


// ==== 0024c528  FUN_0024c528  size=664

undefined4 FUN_0024c528(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 local_c0;
  undefined4 local_a4;
  int local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int local_90;
  int iStack_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int *local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined1 auStack_58 [20];
  undefined1 auStack_44 [20];
  int *local_30;
  int local_2c [2];
  
  FUN_0024ca58(auStack_58);
  FUN_0024c9b8(auStack_44,auStack_58);
  FUN_00240cc2(auStack_58);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(param_1 + 8);
  local_70 = 0;
  local_60 = 0x3f800000;
  if (piVar6 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    do {
      local_7c = piVar6 + 3;
      FUN_0023fe42(&local_90,&local_70,local_7c,&DAT_000dc386,&local_7c,&local_9c);
      piVar4 = *(int **)(local_90 + 0x10);
      if (piVar4 == *(int **)(local_90 + 0x14)) {
        FUN_00230ff0(local_90 + 0xc);
      }
      else {
        *piVar4 = piVar6[2];
        *(int **)(local_90 + 0x10) = piVar4 + 1;
      }
      piVar6 = (int *)*piVar6;
      piVar4 = local_68;
    } while (piVar6 != (int *)0x0);
  }
  local_74 = (int *)0x0;
  local_7c = (int *)0x0;
  local_78 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    do {
      local_90 = piVar4[2];
      FUN_001b0b7c(&iStack_8c,piVar4 + 3);
      if (local_78 == local_74) {
        FUN_00230ff0(&local_7c,&local_90);
      }
      else {
        *local_78 = local_90;
        local_78 = local_78 + 1;
      }
      if (iStack_8c != 0) {
        local_88 = iStack_8c;
        __wrap__ZdlPv();
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  FUN_0024d6d8(local_7c,local_78);
  iStack_8c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_88 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_90 = 0;
  local_80 = 0x3f800000;
  if (local_7c != local_78) {
    local_c0 = 0;
    do {
      piVar6 = local_78;
      local_94 = (int *)0x0;
      local_98 = (int *)0x0;
      local_9c = (int *)0x0;
      bVar1 = false;
      piVar4 = local_7c;
      do {
        local_a0 = *piVar4;
        local_30 = &local_a0;
        FUN_0023fe42(local_2c,&local_70,local_30,&DAT_000dc386,&local_30,&local_a4);
        piVar8 = *(int **)(local_2c[0] + 0xc);
        piVar7 = *(int **)(local_2c[0] + 0x10);
        if (piVar8 == piVar7) {
LAB_0024c6cc:
          piVar7 = *(int **)(param_3 + 4);
          if (piVar7 == *(int **)(param_3 + 8)) {
            FUN_00230ff0(param_3,&local_a0);
          }
          else {
            *piVar7 = local_a0;
            *(int **)(param_3 + 4) = piVar7 + 1;
          }
          FUN_0024de4e(local_2c,&local_90,&local_a0,&local_a0);
          bVar1 = true;
        }
        else {
          bVar2 = true;
          do {
            local_2c[0] = *piVar8;
            iVar3 = FUN_0023fd7a(auStack_44,local_2c);
            if (iVar3 != 0) {
              for (piVar5 = *(int **)(iVar3 + 0x14); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5)
              {
                local_30 = (int *)piVar5[2];
                iVar3 = FUN_0024032c(param_1,&local_30);
                if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_001b269c("unordered_map::at: key not found");
                }
                local_a4 = *(undefined4 *)(iVar3 + 0xc);
                iVar3 = FUN_0023fd7a(&local_90,&local_a4);
                bVar2 = (bool)(bVar2 & iVar3 != 0);
                if (iVar3 == 0) break;
              }
            }
            piVar8 = piVar8 + 1;
          } while (piVar8 != piVar7);
          if (bVar2) goto LAB_0024c6cc;
          if (local_98 == local_94) {
            FUN_00230ff0(&local_9c,&local_a0);
          }
          else {
            *local_98 = local_a0;
            local_98 = local_98 + 1;
          }
        }
        piVar7 = local_98;
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar6);
      if (local_9c == local_98) {
        local_c0 = 1;
        bVar1 = false;
        piVar6 = local_98;
      }
      else {
        piVar4 = local_9c;
        if (bVar1) {
          FUN_0024e022(&local_7c,local_9c,local_98);
          piVar6 = local_9c;
        }
        else {
          do {
            FUN_0024de4e(local_2c,param_4,piVar4,piVar4);
            piVar4 = piVar4 + 1;
            piVar6 = local_9c;
          } while (piVar7 != piVar4);
        }
      }
      if (piVar6 != (int *)0x0) {
        local_98 = piVar6;
        __wrap__ZdlPv(piVar6);
      }
      if (!bVar1) goto LAB_0024c792;
    } while (local_7c != local_78);
  }
  local_94 = (int *)0x0;
  local_98 = (int *)0x0;
  local_9c = (int *)0x0;
  local_c0 = 1;
LAB_0024c792:
  FUN_0024cb08(&local_90);
  if (local_7c != (int *)0x0) {
    local_78 = local_7c;
    __wrap__ZdlPv();
  }
  FUN_0023fd40(&local_70);
  FUN_0024d38a(auStack_44);
  return local_c0;
}


// ==== 002f0000  FUN_002f0000  size=770

void FUN_002f0000(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 local_2c;
  int *local_28;
  
  iVar1 = (**(code **)(*param_3 + 0x54))(param_3);
  uVar8 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_1 + 0x4c) = uVar8;
  FUN_0030c6a8(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x2c));
  if (*(char *)(param_1 + 0x59) != '\0') {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                 "Processing pending background desktop");
    *(undefined1 *)(param_1 + 0x59) = 0;
  }
  FUN_002f00e4(param_1);
  iVar1 = FUN_00382222(*(undefined4 *)(param_1 + 0x24));
  if ((iVar1 == 0) || (iVar1 = FUN_00382b54(*(undefined4 *)(param_1 + 0x24)), 2 < iVar1)) {
    uVar2 = FUN_0026a170(*(undefined4 *)(param_1 + 0x34));
    uVar2 = uVar2 ^ 1;
  }
  else {
    uVar2 = 1;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  uVar13 = *(undefined4 *)(param_1 + 0x84);
  uVar8 = *(undefined4 *)(param_1 + 0x90);
  uVar3 = (**(code **)(*param_3 + 0x14))(param_3);
  local_28 = param_3;
  FUN_0030d938(uVar12,uVar8,uVar13,uVar2 & uVar3);
  uVar13 = *(undefined4 *)(param_1 + 0xb0);
  FUN_0030e604(*(undefined4 *)(param_1 + 0x10));
  uVar8 = FUN_0026e236();
  uVar12 = (**(code **)(*param_3 + 0x6c))(param_3);
  FUN_002f8fb8(uVar13,param_2,uVar8,uVar12);
  FUN_00304684(*(undefined4 *)(param_1 + 100));
  uVar3 = (**(code **)(*param_3 + 0x20))(param_3);
  FUN_002f5b80(*(undefined4 *)(param_1 + 0xa4),uVar3);
  uVar2 = (**(code **)(*param_3 + 0x40))(param_3);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar15 = *(int *)(iVar1 + 0x78);
  puVar9 = (uint *)(iVar15 == 2 & uVar2);
  if ((uint *)(uint)*(byte *)(iVar1 + 0x94) != puVar9) {
    uVar8 = (**(code **)(**(int **)(iVar1 + 0x30) + 0x20))();
    if (puVar9 == (uint *)0x0) {
      FUN_0033ff5c(uVar8,*(undefined4 *)(iVar1 + 0xa0));
    }
    else {
      FUN_0033fd74();
    }
    *(char *)(iVar1 + 0x94) = (char)puVar9;
  }
  uVar3 = uVar3 ^ 1;
  if (*(int *)(iVar1 + 0x58) != 0) {
    uVar8 = FUN_00317080();
    uVar12 = FUN_001a3f14(*(undefined4 *)(iVar1 + 0xa0));
    FUN_003c97f6(uVar8,uVar12);
    FUN_00316ee0(*(undefined4 *)(iVar1 + 0x58),uVar3);
    uVar16 = FUN_00317070(*(undefined4 *)(iVar1 + 0x58));
    FUN_003ccffe((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),8,0,uVar3);
  }
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 != 0) {
    uVar11 = *(uint *)(iVar1 + 0x78);
    uVar4 = uVar2 - (uVar2 >> 1 & 0x55555555);
    uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
    uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 < 2) {
      uVar10 = uVar2 - 1 & uVar11;
    }
    else {
      uVar10 = uVar11;
      if (uVar2 <= uVar11) {
        FUN_0057a3fc(uVar11,uVar2);
        uVar10 = extraout_r1;
      }
    }
    puVar5 = *(uint **)(*(int *)(iVar1 + 4) + uVar10 * 4);
    if (puVar5 != (uint *)0x0) {
      puVar9 = (uint *)*puVar5;
    }
    if (puVar5 != (uint *)0x0 && puVar9 != (uint *)0x0) {
      if (uVar4 < 2) {
        do {
          if (uVar11 == puVar9[1]) {
            if (puVar9[2] == uVar11) {
LAB_0030eaae:
              iVar6 = FUN_0026e236(puVar9[3]);
              iVar14 = *(int *)(iVar6 + 4);
              if (iVar14 != iVar6) {
                uVar3 = iVar15 == 1 & uVar3;
                do {
                  uVar13 = *(undefined4 *)(iVar14 + 8);
                  uVar8 = FUN_002f2b96(uVar13);
                  uVar12 = FUN_001a3f14(*(undefined4 *)(iVar1 + 0xa0));
                  FUN_003c97f6(uVar8,uVar12);
                  iVar15 = FUN_0031307c(uVar13);
                  if (iVar15 == 0) {
                    uVar8 = FUN_00230048(uVar13);
                    piVar7 = (int *)FUN_002fb6b4();
                    iVar15 = FUN_00326b1c(uVar8);
                    uVar2 = (**(code **)(*piVar7 + 100))(piVar7);
                    uVar12 = FUN_0032a0a0(uVar8);
                    uVar13 = FUN_002ea698(uVar8);
                    uVar16 = FUN_0032bb88(uVar8);
                    FUN_003ccffe(uVar13,(int)((ulonglong)uVar16 >> 0x20),4,0,iVar15 == 0);
                    FUN_003ccffe(uVar12,extraout_r1_01,4,0,uVar2 ^ 1);
                    FUN_003ccf96((int)uVar16,extraout_r1_02,8,0,uVar3);
                    FUN_0032bfb0(&local_2c,uVar8);
                    FUN_003ccffe(local_2c,extraout_r1_03,8,0,uVar3);
                    FUN_0032bfbc(&local_2c,uVar8);
                    FUN_003ccffe(local_2c,extraout_r1_04,8,0,uVar3);
                  }
                  iVar14 = *(int *)(iVar14 + 4);
                } while (iVar14 != iVar6);
              }
              return;
            }
          }
          else if ((puVar9[1] & uVar2 - 1) != uVar10) break;
          puVar9 = (uint *)*puVar9;
        } while (puVar9 != (uint *)0x0);
      }
      else {
        do {
          uVar4 = puVar9[1];
          if (uVar11 == uVar4) {
            if (puVar9[2] == uVar11) goto LAB_0030eaae;
          }
          else {
            if (uVar2 <= uVar4) {
              FUN_0057a3fc(uVar4,uVar2);
              uVar4 = extraout_r1_00;
            }
            if (uVar4 != uVar10) break;
          }
          puVar9 = (uint *)*puVar9;
        } while (puVar9 != (uint *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 002f0c18  FUN_002f0c18  size=578

void FUN_002f0c18(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  byte *pbVar14;
  byte local_3c;
  undefined1 auStack_3b [7];
  undefined1 *local_34;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  
  FUN_002fb6fc(&local_30);
  puVar10 = local_28;
  if ((local_30 & 1) == 0) {
    puVar10 = auStack_2f;
  }
  FUN_002fb6fc(&local_3c,param_3);
  puVar8 = local_34;
  if ((local_3c & 1) == 0) {
    puVar8 = auStack_3b;
  }
  uVar1 = FUN_0032cfb0(param_4);
  FUN_00283960(param_4);
  pbVar2 = (byte *)FUN_0026e20c();
  pbVar14 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar14 = pbVar2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
               "Transitioning from %s to %s for app with id %d and component name %s",puVar10,puVar8
               ,uVar1,pbVar14);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  FUN_0030ee68(*(undefined4 *)(param_1 + 0x10),param_3,*(undefined4 *)(param_1 + 0x90),1);
  *(undefined4 *)(param_1 + 0x54) = param_3;
  if (param_2 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0x74);
    FUN_00283960(param_4);
    uVar1 = FUN_0026e20c();
    FUN_002fa324(uVar9,uVar1);
  }
  else if (param_2 == 3) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                 "DesktopPanelController should not be transitioning apps from Invalid DesktopType")
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  switch(param_3) {
  case 0:
    goto switchD_002f0ce4_caseD_0;
  case 1:
    FUN_0030383c(*(undefined4 *)(param_1 + 100));
    return;
  case 2:
    uVar9 = *(undefined4 *)(param_1 + 100);
    uVar1 = FUN_0032cfb0(param_4);
    FUN_00303658(uVar9,uVar1);
    return;
  case 3:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                 "DesktopPanelController should not be transitioning apps to Invalid DesktopType");
                    /* WARNING: Subroutine does not return */
    abort();
  default:
    return;
  }
LAB_002f0e0e:
  FUN_002fbb20(piVar4[3],param_2);
  uVar1 = FUN_00313570();
  goto LAB_002f0e1c;
switchD_002f0ce4_caseD_0:
  uVar1 = FUN_0032cfb0(param_4);
  iVar3 = FUN_003035a0(*(undefined4 *)(param_1 + 100),uVar1);
  if (iVar3 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_002fb6b4();
    uVar5 = (**(code **)(*piVar4 + 0x24))(piVar4);
    iVar3 = (**(code **)(*piVar4 + 0x2c))(piVar4,uVar5);
    uVar1 = 0xffffffff;
    if (uVar5 != 3) {
      param_2 = iVar3;
    }
    if (uVar5 != 3 && iVar3 != -1) {
      piVar4 = (int *)FUN_001b9ecc(*(undefined4 *)(param_1 + 0x10));
      uVar13 = piVar4[1];
      if (uVar13 != 0) {
        uVar6 = uVar13 - (uVar13 >> 1 & 0x55555555);
        uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
        uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar6 < 2) {
          uVar11 = uVar13 - 1 & uVar5;
        }
        else {
          uVar11 = uVar5;
          if (uVar13 <= uVar5) {
            FUN_0057a3fc(uVar5,uVar13);
            uVar11 = extraout_r1;
          }
        }
        piVar7 = *(int **)(*piVar4 + uVar11 * 4);
        if (piVar7 != (int *)0x0) {
          piVar4 = (int *)*piVar7;
        }
        if (piVar7 != (int *)0x0 && piVar4 != (int *)0x0) {
          if (uVar6 < 2) {
            do {
              if (uVar5 == piVar4[1]) {
                if (piVar4[2] == uVar5) goto LAB_002f0e0e;
              }
              else if ((piVar4[1] & uVar13 - 1) != uVar11) break;
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
          else {
            do {
              uVar6 = piVar4[1];
              if (uVar5 == uVar6) {
                if (piVar4[2] == uVar5) goto LAB_002f0e0e;
              }
              else {
                if (uVar13 <= uVar6) {
                  FUN_0057a3fc(uVar6,uVar13);
                  uVar6 = extraout_r1_00;
                }
                if (uVar6 != uVar11) break;
              }
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_001b269c("unordered_map::at: key not found");
    }
  }
LAB_002f0e1c:
  uVar12 = *(undefined4 *)(param_1 + 0x74);
  FUN_00283960(param_4);
  uVar9 = FUN_0026e20c();
  FUN_002fa294(uVar12,uVar9,uVar1,*(undefined4 *)(param_1 + 0x84));
  return;
}


// ==== 002f0eac  FUN_002f0eac  size=1538

undefined4
FUN_002f0eac(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint extraout_r1;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  ushort local_b4 [4];
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  byte local_98 [8];
  undefined4 local_90;
  undefined1 auStack_8c [92];
  byte *local_30;
  byte *local_2c;
  undefined4 local_28;
  
  iVar2 = FUN_0026639c(param_5);
  if (iVar2 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                 "%s:%d: Invariant failure (%s).Should not get here with already completed activations. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",0x26e,
                 "!activationRecordIn.IsCompleted()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0030cb20(*(undefined4 *)(param_1 + 0x70),param_2);
  pbVar3 = (byte *)FUN_0026e20c(param_2);
  bVar1 = *pbVar3;
  pbVar16 = *(byte **)(pbVar3 + 8);
  uVar4 = FUN_002088da(param_5);
  uVar5 = FUN_001e8f20(param_5);
  FUN_00265e36(param_5);
  uVar6 = FUN_0026d4c0();
  uVar7 = FUN_001e8f18(param_5);
  pbVar14 = *(byte **)(param_4 + 8);
  if ((*param_4 & 1) == 0) {
    pbVar14 = param_4 + 1;
  }
  if ((bVar1 & 1) == 0) {
    pbVar16 = pbVar3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
               "LaunchOrRestore( %s ) with launchAsNew=%d, sourcePanelId=%d, launchTarget=%s, targetMonitor=%d, launchingComponent=%s"
               ,pbVar16,uVar4,uVar5,uVar6,uVar7,pbVar14);
  iVar2 = FUN_003069b4(*(undefined4 *)(param_1 + 0xa0));
  if (iVar2 == 0) {
    FUN_0030696c(*(undefined4 *)(param_1 + 0xa0));
  }
  uVar4 = FUN_002acbc4(auStack_8c,param_5);
  FUN_002fb0e0(uVar4,*(undefined4 *)(param_1 + 0x24));
  FUN_0053d2a4(local_98,"uri",param_3);
  local_9c = FUN_002fb33c(param_2,local_98,*(undefined4 *)(param_1 + 0x1c),
                          *(undefined1 *)(param_1 + 0x94));
  FUN_002fafa4(auStack_8c,param_2,*(undefined4 *)(param_1 + 0x1c));
  uVar4 = FUN_0026e20c(param_2);
  iVar2 = FUN_0026e584(uVar4,local_98);
  if ((*(int *)(param_1 + 0x68) != 0 && iVar2 == 0) &&
     (iVar8 = FUN_00265e36(auStack_8c), iVar8 != 3)) {
    uVar11 = *(uint *)(param_4 + 4);
    if ((*param_4 & 1) == 0) {
      uVar11 = (uint)(*param_4 >> 1);
    }
    if (uVar11 == 0x1f) {
      uVar5 = 0x1f;
      iVar8 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_4,0,(char *)0xffffffff,0x8e078);
      if (iVar8 == 0) goto LAB_002f102c;
    }
    pbVar3 = *(byte **)(param_1 + 0x68);
    uVar4 = FUN_0026e20c(param_2);
    uVar6 = FUN_001e8f18(auStack_8c);
    iVar8 = FUN_003087d8(pbVar3,uVar4,uVar6);
    if (iVar8 != 0) {
      pbVar14 = (byte *)FUN_0026e20c(param_2);
      pbVar16 = *(byte **)(pbVar14 + 8);
      if ((*pbVar14 & 1) == 0) {
        pbVar16 = pbVar14 + 1;
      }
      FUN_004c4bbc(&local_30,"Cancel activation in favor of a lazy recovery for app %s",pbVar16);
      FUN_002662d8(auStack_8c,&local_30);
      if (((uint)local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
  }
LAB_002f102c:
  iVar8 = FUN_0026639c(auStack_8c);
  if (iVar8 == 0) {
    iVar8 = FUN_001e8f20(auStack_8c);
    if ((iVar8 == 0 && iVar2 == 1) &&
       (piVar9 = (int *)FUN_0030eba8(*(undefined4 *)(param_1 + 0x10)), piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 0x68))(piVar9);
      pbVar14 = (byte *)FUN_0026e1d8();
      uVar11 = *(uint *)(pbVar14 + 4);
      if ((*pbVar14 & 1) == 0) {
        uVar11 = (uint)(*pbVar14 >> 1);
      }
      if (uVar11 == 0x14) {
        uVar4 = 0x14;
        iVar8 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar14,0,(char *)0xffffffff,0x880bb);
        if (iVar8 == 0) {
          pbVar3 = (byte *)(**(code **)(*piVar9 + 0x2c))(piVar9);
          (**(code **)(*piVar9 + 0x68))(piVar9);
          pbVar14 = (byte *)FUN_0026e20c();
          pbVar16 = *(byte **)(pbVar14 + 8);
          if ((*pbVar14 & 1) == 0) {
            pbVar16 = pbVar14 + 1;
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                       "Setting sourcePanelId for webtask launch to %d, component %s.",pbVar3,
                       pbVar16,uVar4);
          uVar4 = (**(code **)(*piVar9 + 0x2c))(piVar9);
          FUN_00265e44(auStack_8c,uVar4);
        }
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 100);
    uVar4 = FUN_002fb140(auStack_8c,param_2,param_3,*(undefined4 *)(param_1 + 0x20),uVar5);
    FUN_001b7f6c(auStack_8c,uVar4);
  }
  iVar8 = FUN_0026639c(auStack_8c);
  if ((iVar8 == 0) && (iVar8 = FUN_0030ebc4(*(undefined4 *)(param_1 + 0x10)), iVar8 != 0)) {
    uVar11 = *(uint *)(param_4 + 4);
    if ((*param_4 & 1) == 0) {
      uVar11 = (uint)(*param_4 >> 1);
    }
    if (uVar11 == 0x1f) {
      uVar5 = 0x1f;
      iVar8 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_4,0,(char *)0xffffffff,0x8e078);
      if (iVar8 == 0) goto LAB_002f1182;
    }
    if ((*(uint *)(param_1 + 0x54) | 2) == 2) {
      uVar6 = FUN_0030ebc4(*(undefined4 *)(param_1 + 0x10));
      uVar5 = FUN_0026e20c(param_2);
      pbVar3 = (byte *)FUN_0026e584(uVar5,local_98);
      uVar4 = local_9c;
      FUN_00283960(uVar6);
      uVar7 = FUN_0026e20c();
      uVar10 = FUN_0032f01c(uVar6);
      FUN_002fae80(auStack_8c,uVar4,uVar7,uVar10,uVar5,pbVar3);
      iVar8 = FUN_0026639c(auStack_8c);
      if (iVar8 != 0) {
        uVar4 = FUN_001e8f20(auStack_8c);
        FUN_0032ea6c(uVar6,local_98,uVar4);
      }
    }
  }
LAB_002f1182:
  iVar8 = FUN_0026639c(auStack_8c);
  if (iVar8 == 0) {
    FUN_0030424c(*(undefined4 *)(param_1 + 100),auStack_8c,param_2,param_3,uVar5);
  }
  iVar8 = FUN_0026639c(auStack_8c);
  if (iVar8 == 0) {
    piVar9 = (int *)FUN_001b9ecc(*(undefined4 *)(param_1 + 0x10));
    uVar11 = piVar9[1];
    if (uVar11 != 0) {
      uVar12 = uVar11 - (uVar11 >> 1 & 0x55555555);
      uVar12 = (uVar12 & 0x33333333) + (uVar12 >> 2 & 0x33333333);
      uVar15 = (uint)(uVar11 != 1);
      uVar12 = (uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar12 < 2) {
        uVar15 = ~uVar11 & 1;
      }
      puVar13 = *(undefined4 **)(*piVar9 + uVar15 * 4);
      if (puVar13 != (undefined4 *)0x0) {
        pbVar3 = (byte *)*puVar13;
      }
      if (puVar13 != (undefined4 *)0x0 && pbVar3 != (byte *)0x0) {
        if (uVar12 < 2) {
          do {
            if (*(uint *)(pbVar3 + 4) == 1) {
              if (*(int *)(pbVar3 + 8) == 1) goto LAB_002f1308;
            }
            else if ((*(uint *)(pbVar3 + 4) & uVar11 - 1) != uVar15) break;
            pbVar3 = *(byte **)pbVar3;
          } while (pbVar3 != (byte *)0x0);
        }
        else {
          do {
            uVar12 = *(uint *)(pbVar3 + 4);
            if (uVar12 == 1) {
              if (*(int *)(pbVar3 + 8) == 1) goto LAB_002f1308;
            }
            else {
              if (uVar11 <= uVar12) {
                FUN_0057a3fc(uVar12,uVar11);
                uVar12 = extraout_r1;
              }
              if (uVar12 != uVar15) break;
            }
            pbVar3 = *(byte **)pbVar3;
          } while (pbVar3 != (byte *)0x0);
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_001b269c("unordered_map::at: key not found");
  }
LAB_002f11a2:
  local_a0 = 0;
  local_a8 = (undefined4 *)0x0;
  local_a4 = (undefined4 *)0x0;
  iVar2 = FUN_0026639c(auStack_8c);
  if (iVar2 == 0) {
    FUN_002fb3d4(auStack_8c,&local_a8,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x54)
                );
  }
  iVar2 = FUN_0026639c(auStack_8c);
  if (iVar2 == 0) {
    if (local_a4 == local_a8) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                   "%s:%d: Invariant failure (%s).ResolvePanelAppsForActivation should have either resolved apps or completed activation. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",0x2f7,
                   "panelApps.size() > 0");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_002fb5c4(auStack_8c,*local_a8,&local_9c);
    FUN_002f03d8(param_1,auStack_8c,*local_a8,&local_9c,param_6);
  }
  iVar2 = FUN_0026639c(auStack_8c);
  if (iVar2 == 0) {
    iVar2 = FUN_001a832c(auStack_8c);
    if (iVar2 == 3) {
      iVar2 = FUN_001e8f18(auStack_8c);
      if (iVar2 != -1) {
        uVar4 = FUN_0030e604(*(undefined4 *)(param_1 + 0x10));
        uVar6 = FUN_001e8f18(auStack_8c);
        iVar2 = FUN_002fbc80(uVar4,uVar6);
        if (iVar2 == 0) {
          FUN_00265e88(auStack_8c,0xffffffff);
        }
      }
    }
    else {
      uVar4 = FUN_00310c24(*(undefined4 *)(param_1 + 0x10),auStack_8c,&local_a8);
      FUN_00265e88(auStack_8c,uVar4);
      uVar4 = FUN_001e8f18(auStack_8c);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopPanelController.cpp",
                   "Resolved target monitor is %d",uVar4);
    }
  }
  iVar2 = FUN_0026639c(auStack_8c);
  if ((iVar2 == 0) && (iVar2 = FUN_001e8f18(auStack_8c), iVar2 != -1)) {
    FUN_002f15b4(param_1,auStack_8c,&local_a8);
  }
  iVar2 = FUN_0026639c(auStack_8c);
  if (iVar2 == 0) {
    FUN_002f16a4(param_1,param_2,auStack_8c,&local_a8);
  }
  iVar2 = FUN_0026639c(auStack_8c);
  if (iVar2 == 0) {
    FUN_002f1770(param_1,auStack_8c,local_98);
  }
  FUN_0026e20c(param_2);
  iVar2 = FUN_0026e5f4();
  if ((iVar2 != 0) && (iVar2 = FUN_001a832c(auStack_8c), iVar2 == 1)) {
    uVar4 = *(undefined4 *)(param_1 + 0x84);
    local_b4[0] = 0;
    FUN_003058b2(&local_30,*(undefined4 *)(param_1 + 100));
    pbVar3 = local_2c;
    if (local_30 != local_2c) {
      pbVar14 = local_30;
      do {
        FUN_0032eee0(*(undefined4 *)pbVar14,uVar4,local_b4);
        pbVar14 = pbVar14 + 4;
      } while (pbVar3 != pbVar14);
    }
    if (local_30 != (byte *)0x0) {
      local_2c = local_30;
      __wrap__ZdlPv(local_30);
    }
    if ((local_b4[0] & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
  }
  uVar4 = FUN_002663a6(auStack_8c);
  if (local_a8 != (undefined4 *)0x0) {
    local_a4 = local_a8;
    __wrap__ZdlPv();
  }
  if ((local_98[0] & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  FUN_00265de8(auStack_8c);
  return uVar4;
LAB_002f1308:
  uVar4 = *(undefined4 *)(pbVar3 + 0xc);
  iVar2 = FUN_002ff750(auStack_8c,uVar4,param_2,iVar2);
  if (iVar2 == -1) {
    uVar6 = *(undefined4 *)(param_1 + 100);
    uVar4 = FUN_002f84e8(*(undefined4 *)(param_1 + 0x10));
    FUN_003038c0(uVar6,param_2,param_3,param_4,auStack_8c,uVar4);
  }
  else {
    FUN_001a8286(&local_30,param_3);
    FUN_002ff68c(iVar2,&local_30,uVar4);
    uVar6 = *(undefined4 *)(param_1 + 100);
    uVar4 = FUN_002f84e8(*(undefined4 *)(param_1 + 0x10));
    FUN_003038c0(uVar6,param_2,&local_30,param_4,auStack_8c,uVar4);
    pbVar3 = local_30;
    if (local_30 != (byte *)0x0) {
      while (pbVar14 = local_2c, pbVar14 != pbVar3) {
        local_2c = pbVar14 + -0xc;
        if ((*local_2c & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar14 + -4));
        }
      }
      local_2c = pbVar3;
      __wrap__ZdlPv(local_30);
    }
  }
  goto LAB_002f11a2;
}


// ==== 002fa050  FUN_002fa050  size=482

void FUN_002fa050(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 local_e0;
  int local_dc;
  undefined4 uStack_d8;
  int local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 *local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined2 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  int local_88 [2];
  undefined1 auStack_80 [4];
  int local_7c;
  int local_74;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined1 auStack_28 [8];
  
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_d4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c8 = 0;
  local_a0 = 0;
  local_dc = 0;
  local_cc = 0x3f800000;
  local_88[0] = 1;
  local_90 = 1;
  local_b0 = &local_ac;
  local_ac = 0;
  uStack_a8 = 0;
  local_e0 = 0xffffffff;
  local_b8 = 0;
  uStack_b4 = 0;
  local_a4 = 0;
  uStack_c4 = uStack_d8;
  iStack_c0 = local_d4;
  uStack_bc = uStack_d0;
  uStack_9c = uStack_d8;
  iStack_98 = local_d4;
  uStack_94 = uStack_d0;
  FUN_002faa38(auStack_80,&local_e0);
  piVar9 = local_88;
  FUN_002fabc4(auStack_28,(int *)(param_1 + 0x10),piVar9,piVar9);
  FUN_001a4f26(auStack_50,local_4c);
  iVar6 = local_7c;
  while (local_74 != 0) {
    local_74 = *(int *)local_74;
    local_7c = iVar6;
    __wrap__ZdlPv();
    iVar6 = local_7c;
  }
  local_7c = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  FUN_001a4f26(&local_b0,local_ac);
  iVar6 = local_dc;
  piVar4 = (int *)local_d4;
  while (piVar4 != (int *)0x0) {
    piVar4 = (int *)*piVar4;
    local_dc = iVar6;
    __wrap__ZdlPv();
    iVar6 = local_dc;
  }
  local_dc = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  uVar7 = *(uint *)(param_1 + 0x14);
  if (uVar7 != 0) {
    uVar1 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar5 = (uint)(uVar7 != 1);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = ~uVar7 & 1;
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x10) + uVar5 * 4);
    if (piVar4 != (int *)0x0) {
      piVar9 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && piVar9 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (piVar9[1] == 1) {
            if (piVar9[2] == 1) {
LAB_002fa1a8:
              if (0 < param_2) {
                piVar4 = piVar9 + 0x11;
                iVar6 = 0;
                do {
                  piVar10 = (int *)*piVar4;
                  piVar8 = piVar4;
                  piVar11 = piVar4;
                  while (piVar10 != (int *)0x0) {
                    while (piVar11 = piVar10, iVar6 < piVar11[4]) {
                      piVar8 = piVar11;
                      piVar10 = (int *)*piVar11;
                      if ((int *)*piVar11 == (int *)0x0) {
                        iVar2 = *piVar11;
                        goto joined_r0x002fa228;
                      }
                    }
                    if (iVar6 <= piVar11[4]) break;
                    piVar8 = piVar11 + 1;
                    piVar10 = (int *)*piVar8;
                  }
                  iVar2 = *piVar8;
joined_r0x002fa228:
                  if (iVar2 == 0) {
                    puVar3 = (undefined4 *)__wrap__Znwj(0x20);
                    puVar3[6] = 0;
                    puVar3[7] = 0;
                    puVar3[4] = iVar6;
                    *puVar3 = 0;
                    puVar3[1] = 0;
                    puVar3[2] = piVar11;
                    *piVar8 = (int)puVar3;
                    if (*(int *)piVar9[0x10] != 0) {
                      piVar9[0x10] = *(int *)piVar9[0x10];
                      puVar3 = (undefined4 *)*piVar8;
                    }
                    FUN_001a706e(piVar9[0x11],puVar3);
                    piVar9[0x12] = piVar9[0x12] + 1;
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 != param_2);
              }
              return;
            }
          }
          else if ((piVar9[1] & uVar7 - 1) != uVar5) break;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar9[1];
          if (uVar1 == 1) {
            if (piVar9[2] == 1) goto LAB_002fa1a8;
          }
          else {
            if (uVar7 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar7);
              uVar1 = extraout_r1;
            }
            if (uVar1 != uVar5) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 002fbb20  FUN_002fbb20  size=334

int FUN_002fbb20(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar4 = param_1[3];
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & param_2;
    }
    else {
      uVar5 = param_2;
      if (uVar4 <= param_2) {
        FUN_0057a3fc(param_2,uVar4);
        uVar5 = extraout_r1;
      }
    }
    iVar6 = param_1[2];
    piVar2 = *(int **)(iVar6 + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      uVar7 = uVar4 - 1;
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (param_1[2] == param_2) goto LAB_002fbbca;
          }
          else if ((param_1[1] & uVar7) != uVar5) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar3 = param_1[1];
          if (uVar3 == param_2) {
            if (param_1[2] == param_2) goto LAB_002fbbca;
          }
          else {
            if (uVar4 <= uVar3) {
              FUN_0057a3fc(uVar3,uVar4);
              uVar3 = extraout_r1_00;
            }
            if (uVar3 != uVar5) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopView.cpp",
               "%s:%d: Invariant failure (%s).Monitor Id %d is not valid. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Desktop/DesktopView.cpp",0x5c,
               "IsValidMonitorId(monitorId)",param_2);
                    /* WARNING: Subroutine does not return */
  abort();
LAB_002fbbca:
  if (uVar1 < 2) {
    uVar5 = uVar7 & param_2;
  }
  else {
    uVar5 = param_2;
    if (uVar4 <= param_2) {
      FUN_0057a3fc(param_2,uVar4);
      uVar5 = extraout_r1_01;
    }
  }
  piVar2 = *(int **)(iVar6 + uVar5 * 4);
  if (piVar2 != (int *)0x0) {
    param_1 = (int *)*piVar2;
  }
  if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
    if (uVar1 < 2) {
      do {
        if (param_1[1] == param_2) {
          if (param_1[2] == param_2) {
LAB_002fbc42:
            return param_1[3];
          }
        }
        else if ((param_1[1] & uVar7) != uVar5) break;
        param_1 = (int *)*param_1;
      } while (param_1 != (int *)0x0);
    }
    else {
      do {
        uVar1 = param_1[1];
        if (uVar1 == param_2) {
          if (param_1[2] == param_2) goto LAB_002fbc42;
        }
        else {
          if (uVar4 <= uVar1) {
            FUN_0057a3fc(uVar1,uVar4);
            uVar1 = extraout_r1_02;
          }
          if (uVar1 != uVar5) break;
        }
        param_1 = (int *)*param_1;
      } while (param_1 != (int *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 002fe3b8  FUN_002fe3b8  size=2472

void FUN_002fe3b8(ulonglong *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined1 uVar5;
  ulonglong *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  char *pcVar13;
  char *pcVar14;
  ulonglong uVar15;
  undefined8 local_c8;
  char *local_c0;
  undefined2 local_bc;
  undefined6 uStack_ba;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined1 auStack_a0 [28];
  byte local_84;
  undefined4 local_83;
  undefined2 local_7f;
  undefined1 local_7d;
  undefined4 local_7c;
  ulonglong local_78;
  char *local_70;
  ulonglong local_68;
  undefined4 local_60;
  undefined8 local_58;
  char *local_50;
  char *local_48;
  byte local_41;
  int aiStack_40 [4];
  int *local_30;
  int local_28;
  
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = (int)__stack_chk_guard;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = uVar10;
  *(undefined4 *)(param_1 + 3) = uVar1;
  *(undefined4 *)((int)param_1 + 0x1c) = uVar2;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((int)param_1 + 0x2c) = uVar10;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *(undefined4 *)((int)param_1 + 0x34) = uVar2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = uVar10;
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc) = uVar2;
  *param_4 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  FUN_00502154(auStack_a0,0);
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  bVar4 = thunk_FUN_004fdba4(param_2,auStack_a0,&local_b0);
  std::__ndk1::operator+((char *)&local_68,"Failed to parse launch request JSON.  Payload: ");
  puVar6 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_68);
  local_58 = *puVar6;
  local_50 = *(char **)(puVar6 + 1);
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)((int)puVar6 + 4) = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  uVar11 = local_a8;
  if ((local_b0 & 1) == 0) {
    uVar11 = (int)&local_b0 + 1;
  }
  puVar6 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_58,uVar11);
  local_c8 = *puVar6;
  local_c0 = *(char **)(puVar6 + 1);
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)((int)puVar6 + 4) = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  pcVar14 = (char *)((int)&local_c8 + 1);
  piVar7 = (int *)param_3[4];
  pcVar13 = local_c0;
  if ((local_c8 & 1) == 0) {
    pcVar13 = pcVar14;
  }
  local_78 = CONCAT44(local_78._4_4_,pcVar13);
  local_84 = bVar4;
  if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001b683c();
  }
  iVar8 = (**(code **)(*piVar7 + 0x18))(piVar7,&local_84,&local_78);
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if (iVar8 == 0) goto LAB_002fed02;
  piVar7 = (int *)param_3[4];
  if (piVar7 == (int *)0x0) {
    local_30 = (int *)0x0;
  }
  else if (param_3 == piVar7) {
    local_30 = aiStack_40;
    (**(code **)(*piVar7 + 0xc))();
  }
  else {
    local_30 = (int *)(**(code **)(*piVar7 + 8))();
  }
  iVar8 = FUN_0050558c(auStack_a0,"componentName");
  bVar4 = FUN_0050558c(auStack_a0,"route");
  local_70 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_70,"componentName",0xe);
  local_78 = 0xd00000011;
  puVar6 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_78);
  local_68 = *puVar6;
  local_60 = (undefined4)puVar6[1];
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)((int)puVar6 + 4) = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  local_84 = 10;
  local_83 = 0x74756f72;
  local_7f = 0x65;
  puVar6 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_68,(uint)&local_83);
  local_58 = *puVar6;
  local_50 = *(char **)(puVar6 + 1);
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)((int)puVar6 + 4) = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  puVar6 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_58);
  local_c8 = *puVar6;
  local_41 = (byte)iVar8 ^ bVar4;
  local_c0 = *(char **)(puVar6 + 1);
  *(undefined4 *)puVar6 = 0;
  *(undefined4 *)((int)puVar6 + 4) = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  local_48 = local_c0;
  if ((local_c8 & 1) == 0) {
    local_48 = pcVar14;
  }
  if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001b683c();
  }
  iVar9 = (**(code **)(*local_30 + 0x18))(local_30,&local_41,&local_48);
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if (iVar9 == 0) {
LAB_002feb44:
    iVar8 = 0;
  }
  else {
    if (iVar8 == 0) {
      FUN_005051bc(auStack_a0,"route");
      uVar5 = FUN_005058f8();
      local_58 = CONCAT17(local_58._7_1_,0x6574756f720a);
      puVar6 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_58);
      local_c8 = *puVar6;
      local_c0 = *(char **)(puVar6 + 1);
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      local_78 = CONCAT71(local_78._1_7_,uVar5);
      pcVar13 = local_c0;
      if ((local_c8 & 1) == 0) {
        pcVar13 = pcVar14;
      }
      local_68 = CONCAT44(local_68._4_4_,pcVar13);
      if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    }
    else {
      FUN_005051bc(auStack_a0,"componentName");
      uVar5 = FUN_005058f8();
      local_50 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(local_50,"componentName",0xe);
      local_58 = 0xd00000011;
      puVar6 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_58);
      local_c8 = *puVar6;
      local_c0 = *(char **)(puVar6 + 1);
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      local_78 = CONCAT71(local_78._1_7_,uVar5);
      pcVar13 = local_c0;
      if ((local_c8 & 1) == 0) {
        pcVar13 = pcVar14;
      }
      local_68 = CONCAT44(local_68._4_4_,pcVar13);
      if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    }
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
    if (iVar8 == 0) goto LAB_002feb44;
    iVar8 = FUN_0050558c(auStack_a0,"launchTimestamp");
    if (iVar8 == 0) {
      uVar5 = 1;
    }
    else {
      FUN_005051bc(auStack_a0,"launchTimestamp");
      uVar5 = FUN_00503c08();
    }
    local_50 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_50,"launchTimestamp",0x10);
    local_58 = 0xf00000011;
    puVar6 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_58);
    local_c8 = *puVar6;
    local_c0 = *(char **)(puVar6 + 1);
    *(undefined4 *)puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    local_78 = CONCAT71(local_78._1_7_,uVar5);
    pcVar13 = local_c0;
    if ((local_c8 & 1) == 0) {
      pcVar13 = pcVar14;
    }
    local_68 = CONCAT44(local_68._4_4_,pcVar13);
    if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
    if (iVar8 == 0) goto LAB_002feb44;
    iVar8 = FUN_0050558c(auStack_a0,"uri");
    if (iVar8 == 0) {
      uVar5 = 1;
    }
    else {
      FUN_005051bc(auStack_a0,"uri");
      uVar5 = FUN_005058f8();
    }
    local_58 = CONCAT35(local_58._5_3_,0x69727506);
    puVar6 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_58);
    local_c8 = *puVar6;
    local_c0 = *(char **)(puVar6 + 1);
    *(undefined4 *)puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    local_78 = CONCAT71(local_78._1_7_,uVar5);
    pcVar13 = local_c0;
    if ((local_c8 & 1) == 0) {
      pcVar13 = pcVar14;
    }
    local_68 = CONCAT44(local_68._4_4_,pcVar13);
    if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
    if (iVar8 == 0) goto LAB_002feb44;
    iVar8 = FUN_0050558c(auStack_a0,"newInstance");
    if (iVar8 == 0) {
      uVar5 = 1;
    }
    else {
      FUN_005051bc(auStack_a0,"newInstance");
      uVar5 = FUN_00505878();
    }
    local_50 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_50,"newInstance",0xc);
    local_58 = 0xb00000011;
    puVar6 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_58);
    local_c8 = *puVar6;
    local_c0 = *(char **)(puVar6 + 1);
    *(undefined4 *)puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    local_78 = CONCAT71(local_78._1_7_,uVar5);
    pcVar13 = local_c0;
    if ((local_c8 & 1) == 0) {
      pcVar13 = pcVar14;
    }
    local_68 = CONCAT44(local_68._4_4_,pcVar13);
    if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
    if (iVar8 == 0) goto LAB_002feb44;
    iVar8 = FUN_0050558c(auStack_a0,"target");
    if (iVar8 == 0) {
      uVar5 = 1;
    }
    else {
      FUN_005051bc(auStack_a0,"target");
      uVar5 = FUN_005058f8();
    }
    local_58 = 0x7465677261740c;
    puVar6 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_58);
    local_c8 = *puVar6;
    local_c0 = *(char **)(puVar6 + 1);
    *(undefined4 *)puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    local_78 = CONCAT71(local_78._1_7_,uVar5);
    pcVar13 = local_c0;
    if ((local_c8 & 1) == 0) {
      pcVar13 = pcVar14;
    }
    local_68 = CONCAT44(local_68._4_4_,pcVar13);
    if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
    if (iVar8 == 0) goto LAB_002feb44;
    iVar8 = FUN_0050558c(auStack_a0,"target");
    if (iVar8 != 0) {
      uVar10 = FUN_005051bc(auStack_a0,"target");
      FUN_00502c3c(&local_c8,uVar10);
      iVar8 = FUN_001b2770(&DAT_006cdaa8,&local_c8);
      local_83 = 0x67726174;
      local_84 = 0xc;
      local_7f = 0x7465;
      local_7d = 0;
      puVar6 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_84);
      local_78 = *puVar6;
      local_70 = *(char **)(puVar6 + 1);
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      pcVar13 = local_c0;
      if ((local_c8 & 1) == 0) {
        pcVar13 = (char *)((int)&local_c8 + 1);
      }
      puVar6 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_78,(uint)pcVar13);
      local_68 = *puVar6;
      local_60 = (undefined4)puVar6[1];
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      puVar6 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_68);
      local_58 = *puVar6;
      local_41 = iVar8 != 0;
      local_50 = *(char **)(puVar6 + 1);
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      local_48 = local_50;
      if ((local_58 & 1) == 0) {
        local_48 = (char *)((int)&local_58 + 1);
      }
      if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_41,&local_48);
      if ((local_58 & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      if ((local_78 & 1) != 0) {
        __wrap__ZdlPv(local_70);
      }
      if ((local_84 & 1) != 0) {
        __wrap__ZdlPv(local_7c);
      }
      if ((local_c8 & 1) != 0) {
        __wrap__ZdlPv(local_c0);
      }
      if (iVar8 == 0) goto LAB_002feb44;
    }
    iVar8 = FUN_0050558c(auStack_a0,"skipDestinationUi");
    if (iVar8 == 0) {
      uVar5 = 1;
    }
    else {
      FUN_005051bc(auStack_a0,"skipDestinationUi");
      uVar5 = FUN_00505878();
    }
    local_50 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_50,"skipDestinationUi",0x12);
    local_58 = 0x1100000021;
    puVar6 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_58);
    local_c8 = *puVar6;
    local_c0 = *(char **)(puVar6 + 1);
    *(undefined4 *)puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    local_78 = CONCAT71(local_78._1_7_,uVar5);
    pcVar13 = local_c0;
    if ((local_c8 & 1) == 0) {
      pcVar13 = pcVar14;
    }
    local_68 = CONCAT44(local_68._4_4_,pcVar13);
    if (local_30 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    iVar8 = (**(code **)(*local_30 + 0x18))(local_30,&local_78,&local_68);
    if ((local_c8 & 1) != 0) {
      __wrap__ZdlPv(local_c0);
    }
    if ((local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
  }
  if (aiStack_40 == local_30) {
    pcVar12 = *(code **)(*local_30 + 0x10);
LAB_002feba0:
    (*pcVar12)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar12 = *(code **)(*local_30 + 0x14);
    goto LAB_002feba0;
  }
  if (iVar8 != 0) {
    iVar8 = FUN_0050558c(auStack_a0,"componentName");
    if (iVar8 == 0) {
      uVar10 = FUN_005051bc(auStack_a0,"route");
      FUN_00502c3c(&local_c8,uVar10);
      *(char **)(param_1 + 4) = local_c0;
      param_1[3] = local_c8;
    }
    else {
      uVar10 = FUN_005051bc(auStack_a0,"componentName");
      FUN_00502c3c(&local_58,uVar10);
      FUN_002fde54(&local_c8,&local_58);
      uVar15 = local_c8;
      *(char **)(param_1 + 1) = local_c0;
      uVar3 = CONCAT62(uStack_ba,local_bc);
      *(undefined4 *)((int)param_1 + 0x14) = local_b4;
      local_c8 = local_c8 & 0xffffffffffff0000;
      local_bc = 0;
      *param_1 = uVar15;
      *(undefined8 *)((int)param_1 + 0xc) = uVar3;
      if ((local_58 & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
    }
    iVar8 = FUN_0050558c(auStack_a0,"launchTimestamp");
    if (iVar8 == 0) {
      uVar15 = FUN_004836dc();
    }
    else {
      FUN_005051bc(auStack_a0,"launchTimestamp");
      uVar15 = FUN_00503950();
    }
    param_1[5] = uVar15;
    iVar8 = FUN_0050558c(auStack_a0,"uri");
    if (iVar8 != 0) {
      uVar10 = FUN_005051bc(auStack_a0,"uri");
      FUN_00502c3c(&local_c8,uVar10);
      *(char **)(param_1 + 7) = local_c0;
      param_1[6] = local_c8;
    }
    iVar8 = FUN_0050558c(auStack_a0,"newInstance");
    if (iVar8 == 0) {
      uVar5 = 0;
    }
    else {
      FUN_005051bc(auStack_a0,"newInstance");
      uVar5 = FUN_00503fa8();
    }
    *(undefined1 *)((int)param_1 + 0x3c) = uVar5;
    iVar8 = FUN_0050558c(auStack_a0,"target");
    if (iVar8 != 0) {
      uVar10 = FUN_005051bc(auStack_a0,"target");
      FUN_00502c3c(&local_c8,uVar10);
      iVar8 = FUN_001b2770(&DAT_006cdaa8,&local_c8);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b269c("unordered_map::at: key not found");
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar8 + 0x14);
      if ((local_c8 & 1) != 0) {
        __wrap__ZdlPv(local_c0);
      }
    }
    iVar8 = FUN_0050558c(auStack_a0,"skipDestinationUi");
    if (iVar8 == 0) {
      uVar5 = 0;
    }
    else {
      FUN_005051bc(auStack_a0,"skipDestinationUi");
      uVar5 = FUN_00503fa8();
    }
    *(undefined1 *)((int)param_1 + 0x3d) = uVar5;
    *param_4 = 1;
  }
LAB_002fed02:
  if ((local_b0 & 1) != 0) {
    __wrap__ZdlPv(local_a8);
  }
  FUN_005027f0(auStack_a0);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00300c08  FUN_00300c08  size=1274

void FUN_00300c08(int param_1,int *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  basic_string *pbVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  undefined8 *puVar19;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  byte local_84;
  undefined1 uStack_83;
  undefined2 uStack_82;
  undefined4 uStack_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  undefined8 *local_5c;
  undefined8 *local_58;
  undefined8 *local_54;
  int local_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    FUN_002eecf0(*(undefined4 *)(param_1 + 8),param_1);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar13 = *(int **)(param_1 + 0x28);
    local_50 = 0;
    local_40 = 0x3f800000;
    if (piVar13 != (int *)0x0) {
      do {
        FUN_002ad0fa(&local_90,&local_50,piVar13 + 2,piVar13 + 2);
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    iVar6 = *(int *)(param_1 + 4);
    piVar13 = (int *)(*(int *)(iVar6 + 4) + (*(uint *)(iVar6 + 0x10) / 0x155) * 4);
    if (*(int *)(iVar6 + 8) == *(int *)(iVar6 + 4)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *piVar13 + (*(uint *)(iVar6 + 0x10) % 0x155) * 0xc;
    }
    uVar7 = *(uint *)(iVar6 + 0x14);
    if ((uint)*(byte *)(iVar6 + 0x18) < *(uint *)(iVar6 + 0x14)) {
      uVar7 = (uint)*(byte *)(iVar6 + 0x18);
    }
    if (uVar7 != 0) {
      uVar7 = (iVar8 - *piVar13 >> 2) * -0x55555555 + uVar7;
      if ((int)uVar7 < 1) {
        iVar6 = 0x154 - uVar7;
        iVar14 = (int)((ulonglong)((longlong)iVar6 * -0x300c0301) >> 0x20);
        iVar6 = piVar13[(iVar14 >> 6) - (iVar14 >> 0x1f)] + ((iVar6 / 0x155) * 0x155 - iVar6) * 0xc
                + 0xff0;
      }
      else {
        iVar6 = piVar13[uVar7 / 0x155] + (uVar7 % 0x155) * 0xc;
      }
      while (iVar8 != iVar6) {
        iVar14 = *(int *)(param_1 + 8);
        pbVar11 = *(basic_string **)(iVar14 + 0x10);
        if (pbVar11 == *(basic_string **)(iVar14 + 0x14)) {
          FUN_001a67b4(iVar14 + 0xc,iVar8);
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar11);
          *(basic_string **)(iVar14 + 0x10) = pbVar11 + 0xc;
        }
        iVar8 = iVar8 + 0xc;
        if (iVar8 - *piVar13 == 0xffc) {
          piVar13 = piVar13 + 1;
          iVar8 = *piVar13;
        }
      }
    }
    if (local_48 != (int *)0x0) {
      uVar7 = 0;
      uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar19 = *(undefined8 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar13 = local_48;
      do {
        piVar10 = piVar13 + 2;
        local_54 = (undefined8 *)0x0;
        local_58 = (undefined8 *)0x0;
        local_68 = uVar7;
        uStack_64 = uVar5;
        local_60 = iVar6;
        local_5c = puVar19;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_68,(basic_string *)piVar10);
        iVar8 = FUN_00196278(param_1 + 0x20,piVar10);
        if ((iVar8 != 0) && (piVar18 = *(int **)(iVar8 + 0x1c), piVar18 != (int *)0x0)) {
LAB_00300dd4:
          uVar16 = *(uint *)(param_1 + 0x10);
          if (uVar16 != 0) {
            uVar17 = piVar18[2];
            uVar3 = uVar16 - (uVar16 >> 1 & 0x55555555);
            uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
            uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
            if (uVar3 < 2) {
              uVar15 = uVar16 - 1 & uVar17;
            }
            else {
              uVar15 = uVar17;
              if (uVar16 <= uVar17) {
                FUN_0057a3fc(uVar17,uVar16);
                uVar15 = extraout_r1;
              }
            }
            piVar4 = *(int **)(*(int *)(param_1 + 0xc) + uVar15 * 4);
            if (piVar4 != (int *)0x0) {
              piVar10 = (int *)*piVar4;
            }
            if (piVar4 != (int *)0x0 && piVar10 != (int *)0x0) {
              if (1 < uVar3) {
                do {
                  uVar3 = piVar10[1];
                  if (uVar3 == uVar17) {
                    if (piVar10[2] == uVar17) goto LAB_00300e94;
                  }
                  else {
                    if (uVar16 <= uVar3) {
                      FUN_0057a3fc(uVar3,uVar16);
                      uVar3 = extraout_r1_00;
                    }
                    if (uVar3 != uVar15) goto LAB_00301088;
                  }
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) goto LAB_00301088;
                } while( true );
              }
              do {
                if (piVar10[1] == uVar17) {
                  if (piVar10[2] == uVar17) goto LAB_00300e94;
                }
                else if ((piVar10[1] & uVar16 - 1) != uVar15) break;
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) break;
              } while( true );
            }
          }
LAB_00301088:
                    /* WARNING: Subroutine does not return */
          FUN_001b269c("unordered_map::at: key not found");
        }
LAB_00300f64:
        iVar8 = *(int *)(param_1 + 8);
        pbVar11 = *(basic_string **)(iVar8 + 4);
        if (pbVar11 == *(basic_string **)(iVar8 + 8)) {
          FUN_0030183c(iVar8,&local_68);
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(pbVar11);
          FUN_003019e4(pbVar11 + 0xc,&local_5c);
          *(basic_string **)(iVar8 + 4) = pbVar11 + 0x18;
        }
        puVar2 = local_5c;
        puVar1 = local_58;
        if (local_5c != (undefined8 *)0x0) {
          for (; puVar1 != puVar2; puVar1 = puVar1 + -5) {
            if ((*(byte *)(puVar1 + -2) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(puVar1 + -1));
            }
            if ((*(byte *)((int)puVar1 + -0x1c) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)((int)puVar1 + -0x14));
            }
          }
          local_58 = puVar2;
          __wrap__ZdlPv(local_5c);
        }
        if ((local_68 & 1) != 0) {
          __wrap__ZdlPv(local_60);
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    puVar12 = (undefined4 *)param_2[1];
    for (puVar9 = (undefined4 *)*param_2; puVar9 != puVar12; puVar9 = puVar9 + 1) {
      (*(code *)**(undefined4 **)*puVar9)((undefined4 *)*puVar9,*(undefined4 *)(param_1 + 8));
    }
    piVar13 = *(int **)(param_1 + 0x14);
    if (piVar13 != (int *)0x0) {
      do {
        FUN_00283960(piVar13[3]);
        iVar6 = FUN_0026e77c();
        if (iVar6 != 0) {
          FUN_002eed1c(&local_68,*(undefined4 *)(param_1 + 8));
          iVar6 = local_60;
          if ((local_68 & 1) == 0) {
            iVar6 = (int)&local_68 + 1;
          }
          FUN_004c4bbc(&local_90,"appStatus %s",iVar6);
          if ((local_68 & 1) != 0) {
            __wrap__ZdlPv(local_60);
          }
          uVar5 = FUN_0032daf4(piVar13[3]);
          iVar6 = local_88;
          if ((local_90 & 1) == 0) {
            iVar6 = (int)&local_90 + 1;
          }
          FUN_003ed078(uVar5,iVar6);
          if ((local_90 & 1) != 0) {
            __wrap__ZdlPv(local_88);
          }
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    iVar6 = local_50;
    piVar13 = local_48;
    while (piVar13 != (int *)0x0) {
      iVar8 = *piVar13;
      local_50 = iVar6;
      if ((*(byte *)(piVar13 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar13[4]);
      }
      __wrap__ZdlPv(piVar13);
      iVar6 = local_50;
      piVar13 = (int *)iVar8;
    }
    local_50 = 0;
    if (iVar6 != 0) {
      __wrap__ZdlPv();
    }
  }
  iVar6 = FUN_004c4920(param_3,"appStatus");
  if (iVar6 != 0) {
    FUN_002eed54(&local_90,*(undefined4 *)(param_1 + 8));
    FUN_004c492c(param_3,"appStatus",local_90);
    uVar7 = local_90;
    local_90 = 0;
    if (uVar7 != 0) {
      FUN_005027f0();
      __wrap__ZdlPv();
    }
  }
  return;
LAB_00300e94:
  iVar8 = piVar10[3];
  FUN_00283960(iVar8);
  piVar10 = (int *)FUN_0026e3d0();
  local_90 = uVar17;
  uStack_8c = FUN_0033204c(iVar8,*(undefined4 *)(param_1 + 0x34));
  local_88 = FUN_0032ea64(iVar8);
  if (piVar10 == (int *)0x0) {
    local_84 = 0;
    uStack_83 = 0;
  }
  else {
    FUN_0032ba28(iVar8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_84);
  }
  FUN_0032e2d2(iVar8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_78);
  local_6c = FUN_0032b9bc(iVar8);
  if (local_58 < local_54) {
    *(int *)(local_58 + 1) = local_88;
    *local_58 = CONCAT44(uStack_8c,local_90);
    *(undefined4 *)((int)local_58 + 0x14) = local_7c;
    *(ulonglong *)((int)local_58 + 0xc) =
         CONCAT44(uStack_80,CONCAT22(uStack_82,CONCAT11(uStack_83,local_84)));
    *(undefined4 *)(local_58 + 4) = local_70;
    *(uint *)(local_58 + 3) = local_78;
    *(undefined4 *)((int)local_58 + 0x1c) = uStack_74;
    *(undefined1 *)((int)local_58 + 0x24) = local_6c;
    local_58 = local_58 + 5;
    local_84 = 0;
    uStack_83 = 0;
    uStack_82 = 0;
    uStack_80 = 0;
    local_7c = 0;
    local_78 = 0;
    uStack_74 = 0;
    local_70 = 0;
  }
  else {
    FUN_003016b8(&local_5c,&local_90);
    if ((local_78 & 1) != 0) {
      __wrap__ZdlPv(local_70);
    }
  }
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) goto LAB_00300f64;
  goto LAB_00300dd4;
}


// ==== 00306b84  FUN_00306b84  size=556

void FUN_00306b84(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int extraout_r1;
  uint uVar8;
  int *unaff_r6;
  undefined4 *puVar9;
  bool bVar10;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 auStack_40 [28];
  
  if (*(int *)(param_1 + 0x30) != 2) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (iVar2 != 1) {
      bVar10 = iVar2 != 3;
      if (!bVar10) {
        iVar2 = *(int *)(param_1 + 0x20);
        param_3 = *(int *)(param_1 + 0x24);
      }
      if (bVar10 || iVar2 != param_3) {
        return;
      }
      *(undefined4 *)(param_1 + 0x2c) = 1;
    }
    FUN_00306e1c(param_1);
    if (*(int *)(param_1 + 0x30) == 1) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0x34) + 0x2c);
      if (uVar8 != 0) {
        piVar3 = (int *)**(undefined4 **)(*(int *)(param_1 + 0x34) + 0x28);
        if (piVar3 != (int *)0x0) {
          unaff_r6 = (int *)*piVar3;
        }
        if (piVar3 != (int *)0x0 && unaff_r6 != (int *)0x0) {
          uVar4 = uVar8 - (uVar8 >> 1 & 0x55555555);
          uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
          if ((uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 < 2) {
            do {
              if (unaff_r6[1] == 0) {
                if (unaff_r6[2] == 0) {
LAB_00306c1c:
                  if (((char)unaff_r6[3] == '\0') &&
                     (piVar3 = *(int **)(param_1 + 0xc), piVar3 != (int *)0x0)) {
                    puVar5 = auStack_40;
                    do {
                      uVar6 = FUN_00502154(puVar5,0);
                      uVar6 = FUN_005051bc(uVar6,&DAT_000e37e4);
                      FUN_00502588(&local_80,piVar3 + 2);
                      FUN_005028b4(uVar6,&local_80);
                      FUN_005027f0(&local_80);
                      for (puVar9 = (undefined4 *)piVar3[7]; puVar9 != (undefined4 *)0x0;
                          puVar9 = (undefined4 *)*puVar9) {
                        cVar1 = *(char *)(puVar9 + 0x10);
                        bVar10 = cVar1 == '\0';
                        if (bVar10) {
                          cVar1 = *(char *)((int)puVar9 + 0x41);
                        }
                        if (bVar10 && cVar1 == '\0') {
                          *(undefined1 *)((int)puVar9 + 0x41) = 1;
                          *(undefined4 *)(param_1 + 0x2c) = 3;
                          std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string((basic_string *)&local_80);
                          local_74 = *(undefined8 *)(puVar9 + 5);
                          uStack_6c = *(undefined8 *)(puVar9 + 7);
                          local_64 = puVar9[9];
                          std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string((basic_string *)&local_60);
                          std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string((basic_string *)&local_54);
                          puVar7 = *(undefined8 **)(param_1 + 0x24);
                          local_48 = *(undefined2 *)(puVar9 + 0x10);
                          if (puVar7 < *(undefined8 **)(param_1 + 0x28)) {
                            *(undefined4 *)(puVar7 + 1) = local_78;
                            *puVar7 = CONCAT44(uStack_7c,local_80);
                            *(undefined8 *)((int)puVar7 + 0xc) = local_74;
                            *(undefined8 *)((int)puVar7 + 0x14) = uStack_6c;
                            *(undefined4 *)((int)puVar7 + 0x1c) = local_64;
                            *(undefined4 *)(puVar7 + 5) = local_58;
                            puVar7[4] = CONCAT44(uStack_5c,local_60);
                            *(undefined4 *)((int)puVar7 + 0x34) = local_4c;
                            *(ulonglong *)((int)puVar7 + 0x2c) = CONCAT44(uStack_50,local_54);
                            *(undefined2 *)(puVar7 + 7) = local_48;
                            local_60 = 0;
                            uStack_5c = 0;
                            local_58 = 0;
                            local_80 = 0;
                            uStack_7c = 0;
                            local_78 = 0;
                            local_54 = 0;
                            uStack_50 = 0;
                            local_4c = 0;
                            *(int *)(param_1 + 0x24) = (int)puVar7 + 0x3c;
                          }
                          else {
                            FUN_00309084(param_1 + 0x20,&local_80);
                            if ((local_54 & 1) != 0) {
                              __wrap__ZdlPv(local_4c);
                            }
                          }
                          if ((local_60 & 1) != 0) {
                            __wrap__ZdlPv(local_58);
                          }
                          if ((local_80 & 1) != 0) {
                            __wrap__ZdlPv(local_78);
                          }
                        }
                      }
                      puVar5 = (undefined1 *)FUN_005027f0(auStack_40);
                      piVar3 = (int *)*piVar3;
                    } while (piVar3 != (int *)0x0);
                  }
                  *(undefined4 *)(param_1 + 0x30) = 0;
                  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp"
                               ,"Persistence enabled");
                  return;
                }
              }
              else if ((unaff_r6[1] & uVar8 - 1) != 0) break;
              unaff_r6 = (int *)*unaff_r6;
            } while (unaff_r6 != (int *)0x0);
          }
          else {
            do {
              uVar4 = unaff_r6[1];
              if (uVar4 == 0) {
                if (unaff_r6[2] == 0) goto LAB_00306c1c;
              }
              else if ((uVar4 < uVar8) || (FUN_0057a3fc(uVar4,uVar8), extraout_r1 != 0)) break;
              unaff_r6 = (int *)*unaff_r6;
            } while (unaff_r6 != (int *)0x0);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_001b269c("unordered_map::at: key not found");
    }
  }
  return;
}


// ==== 00307af0  FUN_00307af0  size=1770

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00307af0(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int *piVar9;
  char *__s;
  size_t sVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  size_t sVar13;
  undefined1 *puVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 local_118;
  size_t sStack_114;
  undefined1 *local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  undefined4 local_fc;
  uint local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  uint local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined2 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  int local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  byte local_c0 [8];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  byte local_8c;
  undefined1 *local_84;
  byte bStack_80;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [8];
  byte local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [28];
  
  if (*(int *)(param_1 + 0x2c) != 2) {
    uVar12 = FUN_00306b74();
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "%s:%d: Invariant failure (%s).Trying to load pending apps but recoveryState is %s. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",0x116,
                 "recoveryState == PersistenceControllerRecoveryState::Loading",uVar12);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00505bfc(&local_118);
  FUN_00501e8c(auStack_48,&local_118);
  FUN_00505c22(&local_118,param_2);
  FUN_00501e8c(auStack_50,&local_118);
  iVar3 = FUN_00501cd2(auStack_48,auStack_50);
  if (iVar3 == 0) {
    uVar12 = 0;
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      uVar4 = FUN_00501ca4(auStack_48);
      FUN_005051bc(uVar4,&DAT_000e37e4);
      iVar5 = FUN_005058f8();
      if (iVar5 == 0) {
        uVar6 = FUN_005051bc(uVar4,&DAT_000e37e4);
        FUN_004fde70(&local_118,uVar6);
        puVar8 = local_110;
        uVar17 = local_118;
        FUN_004fde70(&local_a0,uVar4);
        if ((uVar17 & 1) == 0) {
          puVar8 = (undefined1 *)((int)&local_118 + 1);
        }
        uVar17 = local_98;
        if ((local_a0 & 1) == 0) {
          uVar17 = (int)&local_a0 + 1;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                     "Malformed name %s found in persisted app state entry %s, skipping recover for this app"
                     ,puVar8,uVar17);
        if ((local_a0 & 1) != 0) {
          __wrap__ZdlPv(local_98);
        }
        puVar8 = local_110;
        if ((local_118 & 1) != 0) goto LAB_003081be;
      }
      else {
        uVar6 = FUN_005051bc(uVar4,&DAT_000e37e4);
        FUN_00502c3c(&local_5c,uVar6);
        uVar4 = FUN_005051bc(uVar4,"panels");
        FUN_00505bfc(&local_118,uVar4);
        FUN_00501e8c(auStack_64,&local_118);
        FUN_00505c22(&local_118,uVar4);
        FUN_00501e8c(auStack_6c,&local_118);
LAB_00307be4:
        iVar5 = FUN_00501cd2(auStack_64,auStack_6c);
        if (iVar5 == 0) {
          uVar4 = FUN_00501ca4(auStack_64);
          FUN_005051bc(uVar4,"sessionId");
          iVar5 = FUN_005058f8();
          if (iVar5 != 0) {
            local_8c = (byte)uVar12;
            local_98 = local_98 & 0xffffff00;
            local_a0 = 0;
            uStack_9c = 0;
            uVar6 = FUN_005051bc(uVar4,"panelHasResized");
            uVar2 = FUN_004fdd8a(uVar6,0);
            local_98 = CONCAT31(local_98._1_3_,uVar2);
            uVar6 = FUN_005051bc(uVar4,"panelSizeW");
            local_a0 = FUN_004fdde0(uVar6,0xbf800000);
            uVar6 = FUN_005051bc(uVar4,"panelSizeH");
            uStack_9c = FUN_004fdde0(uVar6,0xbf800000);
            uVar6 = FUN_005051bc(uVar4,"monitorId");
            local_94 = FUN_004fddfa(uVar6,0xffffffff);
            piVar16 = *(int **)(param_1 + 0x34);
            uVar17 = piVar16[0xb];
            if (uVar17 != 0) {
              uVar7 = uVar17 - (uVar17 >> 1 & 0x55555555);
              uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
              uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
              if (uVar7 < 2) {
                uVar15 = uVar17 - 1 & param_3;
              }
              else {
                uVar15 = param_3;
                if (uVar17 <= param_3) {
                  FUN_0057a3fc(param_3,uVar17);
                  uVar15 = extraout_r1;
                }
              }
              piVar9 = *(int **)(piVar16[10] + uVar15 * 4);
              if (piVar9 != (int *)0x0) {
                piVar16 = (int *)*piVar9;
              }
              if (piVar9 != (int *)0x0 && piVar16 != (int *)0x0) {
                if (1 < uVar7) {
                  do {
                    uVar7 = piVar16[1];
                    if (uVar7 == param_3) {
                      if (piVar16[2] == param_3) goto LAB_00307d94;
                    }
                    else {
                      if (uVar17 <= uVar7) {
                        FUN_0057a3fc(uVar7,uVar17);
                        uVar7 = extraout_r1_00;
                      }
                      if (uVar7 != uVar15) goto LAB_003081e6;
                    }
                    piVar16 = (int *)*piVar16;
                    if (piVar16 == (int *)0x0) goto LAB_003081e6;
                  } while( true );
                }
                do {
                  if (piVar16[1] == param_3) {
                    if (piVar16[2] == param_3) goto LAB_00307d94;
                  }
                  else if ((piVar16[1] & uVar17 - 1) != uVar15) break;
                  piVar16 = (int *)*piVar16;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_003081e6:
                    /* WARNING: Subroutine does not return */
            FUN_001b269c("unordered_map::at: key not found");
          }
          uVar4 = FUN_005051bc(uVar4,"sessionId");
          FUN_004fde70(&local_118,uVar4);
          puVar8 = local_110;
          if ((local_118 & 1) == 0) {
            puVar8 = (undefined1 *)((int)&local_118 + 1);
          }
          puVar14 = local_54;
          if ((local_5c & 1) == 0) {
            puVar14 = auStack_5b;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                       "Missing session id for panel entry %s of app %s, skipping recover for this panel"
                       ,puVar8,puVar14);
          puVar8 = local_110;
          if ((local_118 & 1) != 0) goto LAB_00307d18;
          goto LAB_00307d1c;
        }
        puVar8 = local_54;
        if ((local_5c & 1) != 0) {
LAB_003081be:
          __wrap__ZdlPv(puVar8);
        }
      }
      FUN_00501caa(auStack_48);
      iVar5 = FUN_00501cd2(auStack_48,auStack_50);
    } while (iVar5 == 0);
  }
  return;
LAB_00308076:
  if ((char)piVar16[3] == '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_118);
    local_10c = CONCAT44(uStack_9c,local_a0);
    uStack_104 = CONCAT44(local_94,local_98);
    local_fc = local_90;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_f8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_ec);
    puVar11 = *(undefined8 **)(param_1 + 0x24);
    local_e0 = local_74;
    if (puVar11 < *(undefined8 **)(param_1 + 0x28)) {
      *(undefined1 **)(puVar11 + 1) = local_110;
      *puVar11 = CONCAT44(sStack_114,local_118);
      *(undefined8 *)((int)puVar11 + 0xc) = local_10c;
      *(undefined8 *)((int)puVar11 + 0x14) = uStack_104;
      *(undefined4 *)((int)puVar11 + 0x1c) = local_fc;
      *(undefined4 *)(puVar11 + 5) = local_f0;
      puVar11[4] = CONCAT44(uStack_f4,local_f8);
      *(undefined4 *)((int)puVar11 + 0x34) = local_e4;
      *(ulonglong *)((int)puVar11 + 0x2c) = CONCAT44(uStack_e8,local_ec);
      *(undefined2 *)(puVar11 + 7) = local_74;
      local_f8 = 0;
      uStack_f4 = 0;
      local_f0 = 0;
      local_118 = 0;
      sStack_114 = 0;
      local_110 = (undefined1 *)0x0;
      local_ec = 0;
      uStack_e8 = 0;
      local_e4 = 0;
      *(int *)(param_1 + 0x24) = (int)puVar11 + 0x3c;
    }
    else {
      FUN_00309084(param_1 + 0x20,&local_118);
      if ((local_ec & 1) != 0) {
        __wrap__ZdlPv(local_e4);
      }
    }
    if ((local_f8 & 1) != 0) {
      __wrap__ZdlPv(local_f0);
    }
    if ((local_118 & 1) != 0) {
      __wrap__ZdlPv(local_110);
    }
  }
  if ((bStack_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  puVar8 = local_84;
  if ((local_8c & 1) != 0) {
LAB_00307d18:
    __wrap__ZdlPv(puVar8);
  }
LAB_00307d1c:
  FUN_00501caa(auStack_64);
  goto LAB_00307be4;
LAB_00307d94:
  if ((char)piVar16[3] == '\0') {
    FUN_005051bc(uVar4,"state");
    iVar5 = FUN_005058f8();
    if (iVar5 != 0) {
      uVar6 = FUN_005051bc(uVar4,"state");
      FUN_00502c3c(&local_118,uVar6);
      __s = (char *)FUN_0026d4c0(4);
      sVar10 = strlen(__s);
      sVar13 = sStack_114;
      if ((local_118 & 1) == 0) {
        sVar13 = local_118 >> 1 & 0x7f;
      }
      if (sVar10 == sVar13) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_118,0,(char *)0xffffffff,(uint)__s);
        bVar1 = iVar5 == 0;
      }
      else {
        bVar1 = false;
      }
      if ((local_118 & 1) != 0) {
        __wrap__ZdlPv(local_110);
      }
      if (bVar1) {
        local_90 = 4;
        goto LAB_00307e18;
      }
    }
  }
  local_90 = 0;
LAB_00307e18:
  uVar6 = FUN_005051bc(uVar4,"sessionId");
  FUN_00502c3c(&local_118,uVar6);
  if ((local_8c & 1) != 0) {
    __wrap__ZdlPv(local_84);
  }
  local_8c = (byte)local_118;
  uVar4 = FUN_005051bc(uVar4,"componentForLaunch");
  FUN_00502c3c(&local_118,uVar4);
  if ((bStack_80 & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  iVar5 = FUN_00196278(param_1 + 4,&local_5c);
  if (iVar5 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_118);
    local_10c = CONCAT44(uStack_9c,local_a0);
    uStack_104 = CONCAT44(local_94,local_98);
    local_fc = local_90;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_f8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_ec);
    local_e0 = local_74;
    local_c8 = 0x3f800000;
    local_d8 = uVar12;
    uStack_d4 = uVar18;
    local_d0 = iVar3;
    uStack_cc = uVar19;
    FUN_00308c98(auStack_40,&local_d8,&local_118,&local_118);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_c0);
    local_a4 = local_c8;
    local_b4 = uVar12;
    uStack_b0 = uVar18;
    iStack_ac = iVar3;
    uStack_a8 = uVar19;
    FUN_00195820(&local_b4,uStack_d4);
    piVar16 = (int *)local_d0;
    while( true ) {
      if (piVar16 == (int *)0x0) break;
      FUN_00308c98(auStack_40,&local_b4,piVar16 + 2,piVar16 + 2);
      piVar16 = (int *)*piVar16;
    }
    FUN_00309250(auStack_40,param_1 + 4,local_c0,local_c0);
    FUN_00308c48(&local_b4);
    if ((local_c0[0] & 1) != 0) {
      __wrap__ZdlPv(local_b8);
    }
    FUN_00308c48(&local_d8);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_118);
    local_10c = CONCAT44(uStack_9c,local_a0);
    uStack_104 = CONCAT44(local_94,local_98);
    local_fc = local_90;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_f8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_ec);
    local_e0 = local_74;
    FUN_00308c98(local_c0,iVar5 + 0x14,&local_118,&local_118);
  }
  if ((local_ec & 1) != 0) {
    __wrap__ZdlPv(local_e4);
  }
  if ((local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_118 & 1) != 0) {
    __wrap__ZdlPv(local_110);
  }
  piVar16 = *(int **)(param_1 + 0x34);
  uVar17 = piVar16[0xb];
  if (uVar17 != 0) {
    uVar7 = uVar17 - (uVar17 >> 1 & 0x55555555);
    uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
    uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar7 < 2) {
      uVar15 = uVar17 - 1 & param_3;
    }
    else {
      uVar15 = param_3;
      if (uVar17 <= param_3) {
        FUN_0057a3fc(param_3,uVar17);
        uVar15 = extraout_r1_01;
      }
    }
    piVar9 = *(int **)(piVar16[10] + uVar15 * 4);
    if (piVar9 != (int *)0x0) {
      piVar16 = (int *)*piVar9;
    }
    if (piVar9 != (int *)0x0 && piVar16 != (int *)0x0) {
      if (1 < uVar7) {
        do {
          uVar7 = piVar16[1];
          if (uVar7 == param_3) {
            if (piVar16[2] == param_3) goto LAB_00308076;
          }
          else {
            if (uVar17 <= uVar7) {
              FUN_0057a3fc(uVar7,uVar17);
              uVar7 = extraout_r1_02;
            }
            if (uVar7 != uVar15) goto LAB_003081ee;
          }
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_003081ee;
        } while( true );
      }
      do {
        if (piVar16[1] == param_3) {
          if (piVar16[2] == param_3) goto LAB_00308076;
        }
        else if ((piVar16[1] & uVar17 - 1) != uVar15) break;
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_003081ee:
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 003085e8  FUN_003085e8  size=422

bool FUN_003085e8(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte local_34 [8];
  undefined4 local_2c;
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "%s:%d: Invariant failure (%s).Trying to load full persisted state a second time. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",0x187,
                 "recoveryState == PersistenceControllerRecoveryState::None");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar7 = *(int **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = 2;
  uVar8 = piVar7[1];
  if (uVar8 != 0) {
    uVar1 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar9 = uVar8 - 1 & param_2;
    }
    else {
      uVar9 = param_2;
      if (uVar8 <= param_2) {
        FUN_0057a3fc(param_2,uVar8);
        uVar9 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*piVar7 + uVar9 * 4);
    if (piVar2 != (int *)0x0) {
      piVar7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && piVar7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (piVar7[1] == param_2) {
            if (piVar7[2] == param_2) {
LAB_003086ae:
              if ((char)piVar7[3] == '\0') {
                FUN_0030b0e4(&local_28,param_2);
                puVar6 = local_20;
                if ((local_28 & 1) == 0) {
                  puVar6 = auStack_27;
                }
                FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                             "Skipping recovery for recovery type %s",puVar6);
                if ((local_28 & 1) != 0) {
                  __wrap__ZdlPv(local_20);
                }
              }
              else {
                iVar3 = FUN_00307680(param_1,param_1 + 0x40);
                if (iVar3 != 0) {
                  FUN_0030acae(local_34,*(undefined4 *)(param_1 + 0x38));
                  uVar4 = FUN_005051d6(param_1 + 0x40,local_34);
                  if ((local_34[0] & 1) != 0) {
                    __wrap__ZdlPv(local_2c);
                  }
                  uVar5 = FUN_005051bc(uVar4,&DAT_000e3857);
                  iVar3 = FUN_00308530(param_1,uVar5);
                  if (iVar3 != 0) {
                    uVar5 = FUN_005051bc(uVar4,"appState");
                    FUN_00307af0(param_1,uVar5,param_2);
                    uVar4 = FUN_005051bc(uVar4,"mostRecent");
                    FUN_0030832c(param_1,uVar4);
                    *(undefined4 *)(param_1 + 0x2c) = 3;
                  }
                }
              }
              if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x24)) {
                *(undefined4 *)(param_1 + 0x2c) = 1;
              }
              return *(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x24);
            }
          }
          else if ((piVar7[1] & uVar8 - 1) != uVar9) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar7[1];
          if (uVar1 == param_2) {
            if (piVar7[2] == param_2) goto LAB_003086ae;
          }
          else {
            if (uVar8 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar8);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar9) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030bfcc  FUN_0030bfcc  size=924

void FUN_0030bfcc(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  void *__dest;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  void *__src;
  size_t __n;
  ulonglong uVar11;
  uint local_98;
  undefined1 local_94;
  uint local_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined2 uStack_87;
  undefined1 uStack_85;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined1 local_78;
  undefined2 uStack_77;
  undefined1 uStack_75;
  undefined8 local_70;
  uint local_68;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined1 auStack_50 [31];
  undefined1 local_31;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_00502154(auStack_50,0);
  *param_4 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  uVar2 = thunk_FUN_004fdba4(param_2,auStack_50,&local_60);
  std::__ndk1::operator+((char *)&local_90,"Failed to parse launch request JSON.  Payload: ");
  puVar3 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_90);
  uVar8 = *(undefined4 *)(puVar3 + 1);
  local_78 = (undefined1)uVar8;
  uStack_77 = (undefined2)((uint)uVar8 >> 8);
  uStack_75 = (undefined1)((uint)uVar8 >> 0x18);
  local_80 = (uint)*puVar3;
  uStack_7c = (undefined4)((ulonglong)*puVar3 >> 0x20);
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  uVar10 = local_58;
  if ((local_60 & 1) == 0) {
    uVar10 = (int)&local_60 + 1;
  }
  puVar4 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_80,uVar10);
  local_70 = *puVar4;
  local_68 = (uint)puVar4[1];
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  piVar5 = *(int **)(param_3 + 0x10);
  local_98 = local_68;
  if ((local_70 & 1) == 0) {
    local_98 = (int)&local_70 + 1U;
  }
  local_31 = uVar2;
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001b683c();
  }
  iVar6 = (**(code **)(*piVar5 + 0x18))(piVar5,&local_31,&local_98);
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_80 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_75,CONCAT21(uStack_77,local_78)));
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88)));
  }
  if (iVar6 != 0) {
    uVar8 = FUN_005051bc(auStack_50,"actionType");
    uVar7 = FUN_005051bc(auStack_50,"actionData");
    uVar7 = FUN_005050d8(uVar7,"targetPanelIds");
    uVar2 = FUN_005058f8(uVar8);
    local_80 = 0x74636114;
    uStack_7c = 0x546e6f69;
    local_78 = 0x79;
    uStack_77 = 0x6570;
    uStack_75 = 0;
    puVar4 = (ulonglong *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((char *)&local_80);
    local_70 = *puVar4;
    local_68 = (uint)puVar4[1];
    *(undefined4 *)puVar4 = 0;
    *(undefined4 *)((int)puVar4 + 4) = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    piVar5 = *(int **)(param_3 + 0x10);
    local_98 = CONCAT31(local_98._1_3_,uVar2);
    local_90 = local_68;
    if ((local_70 & 1) == 0) {
      local_90 = (int)&local_70 + 1U;
    }
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    iVar6 = (**(code **)(*piVar5 + 0x18))(piVar5,&local_98,&local_90);
    if ((local_70 & 1) != 0) {
      __wrap__ZdlPv(local_68);
    }
    if ((local_80 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_75,CONCAT21(uStack_77,local_78)));
    }
    if (iVar6 != 0) {
      FUN_00502c3c(&local_70,uVar8);
      iVar6 = FUN_001b2770(&DAT_006cdad0,&local_70);
      uStack_85 = 0;
      uStack_8c = 0x546e6f69;
      uStack_88 = 0x79;
      local_90 = 0x74636114;
      uStack_87 = 0x6570;
      puVar4 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((char *)&local_90);
      uVar11 = *puVar4;
      local_31 = iVar6 != 0;
      local_98 = (uint)puVar4[1];
      local_78 = (undefined1)local_98;
      uStack_77 = (undefined2)(local_98 >> 8);
      uStack_75 = (undefined1)(local_98 >> 0x18);
      local_80 = (uint)uVar11;
      uStack_7c = (undefined4)(uVar11 >> 0x20);
      *(undefined4 *)puVar4 = 0;
      *(undefined4 *)((int)puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      piVar5 = *(int **)(param_3 + 0x10);
      if ((uVar11 & 1) == 0) {
        local_98 = (int)&local_80 + 1;
      }
      if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      iVar6 = (**(code **)(*piVar5 + 0x18))(piVar5,&local_31,&local_98);
      if ((local_80 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_75,CONCAT21(uStack_77,local_78)));
      }
      if ((local_90 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_85,CONCAT21(uStack_87,uStack_88)));
      }
      if (iVar6 != 0) {
        iVar6 = FUN_001b2770(&DAT_006cdad0,&local_70);
        if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_001b269c("unordered_map::at: key not found");
        }
        *param_1 = *(undefined4 *)(iVar6 + 0x14);
        iVar6 = FUN_0050444c(uVar7);
        if (iVar6 != 0) {
          FUN_00505bfc(&local_80,uVar7);
          uStack_8c = CONCAT31(uStack_8c._1_3_,(undefined1)uStack_7c);
          local_90 = local_80;
          while( true ) {
            FUN_00505c22(&local_80,uVar7);
            local_94 = (undefined1)uStack_7c;
            local_98 = local_80;
            iVar6 = FUN_00501cd2(&local_90,&local_98);
            if (iVar6 != 0) break;
            FUN_00501ca4(&local_90);
            uVar8 = FUN_00502e28();
            puVar9 = (undefined4 *)param_1[2];
            if (puVar9 < (undefined4 *)param_1[3]) {
              *puVar9 = uVar8;
              param_1[2] = puVar9 + 1;
            }
            else {
              __src = (void *)param_1[1];
              __n = (int)puVar9 - (int)__src;
              uVar10 = ((int)__n >> 2) + 1;
              if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__vector_base_common<true>::__throw_length_error();
              }
              iVar6 = (int)param_1[3] - (int)__src;
              uVar1 = iVar6 >> 1;
              if (uVar10 <= uVar1) {
                uVar10 = uVar1;
              }
              if (0x1ffffffe < (uint)(iVar6 >> 2)) {
                uVar10 = 0x3fffffff;
              }
              if (uVar10 == 0) {
                __dest = (void *)0x0;
              }
              else {
                if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
                  FUN_00192240(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                __dest = (void *)__wrap__Znwj(uVar10 << 2);
              }
              puVar9 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
              *puVar9 = uVar8;
              if (0 < (int)__n) {
                memcpy(__dest,__src,__n);
                __src = (void *)param_1[1];
              }
              param_1[1] = __dest;
              param_1[2] = puVar9 + 1;
              param_1[3] = (void *)((int)__dest + uVar10 * 4);
              if (__src != (void *)0x0) {
                __wrap__ZdlPv(__src);
              }
            }
            FUN_00501caa(&local_90);
          }
        }
        *param_4 = 1;
      }
      if ((local_70 & 1) != 0) {
        __wrap__ZdlPv(local_68);
      }
    }
  }
  if ((local_60 & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  FUN_005027f0(auStack_50);
  return;
}


// ==== 0030cde0  FUN_0030cde0  size=1286

void FUN_0030cde0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,uint param_12,
                 undefined4 *param_13,int param_14)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  code *pcVar7;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined *local_80;
  undefined1 *local_7c;
  char *pcStack_78;
  undefined4 *local_74;
  undefined **local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float fStack_64;
  undefined4 *puStack_60;
  undefined **ppuStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined **local_40;
  undefined1 *puStack_3c;
  uint local_38;
  undefined4 *puStack_34;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  *param_1 = &PTR_FUN_0030d7b0_1_005871b8;
  uVar1 = *param_13;
  *param_13 = 0;
  param_1[1] = uVar1;
  param_1[2] = param_13[1];
  iVar2 = param_13[2];
  param_13[1] = 0;
  param_1[3] = iVar2;
  iVar5 = param_13[3];
  param_1[4] = iVar5;
  param_1[5] = param_13[4];
  if (iVar5 != 0) {
    uVar6 = param_1[2];
    uVar3 = *(uint *)(iVar2 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar3 = uVar3 & uVar6 - 1;
    }
    else if (uVar6 <= uVar3) {
      FUN_0057a3fc();
      uVar3 = extraout_r1;
    }
    *(undefined4 **)(param_1[1] + uVar3 * 4) = param_1 + 3;
    param_13[2] = 0;
    param_13[3] = 0;
  }
  param_1[0xe] = param_10;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  param_1[9] = param_5;
  param_1[10] = param_6;
  param_1[0xb] = param_7;
  param_1[0xc] = param_8;
  param_1[0xd] = param_9;
  uVar1 = param_11[1];
  param_1[0xf] = *param_11;
  param_1[0x10] = uVar1;
  uVar1 = __wrap__Znwj(0x118);
  pcStack_78 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_78,"DesktopOriginTransform",0x17);
  local_7c = (undefined1 *)0x16;
  local_80 = (undefined *)0x21;
  FUN_003cc488(uVar1,&local_80);
  param_1[0x11] = uVar1;
  if (((uint)local_80 & 1) != 0) {
    __wrap__ZdlPv(pcStack_78);
  }
  uVar1 = __wrap__Znwj(0x118);
  pcStack_78 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_78,"DesktopDragTransform",0x15);
  local_7c = (undefined1 *)0x14;
  local_80 = (undefined *)0x21;
  FUN_003cc488(uVar1,&local_80);
  param_1[0x12] = uVar1;
  if (((uint)local_80 & 1) != 0) {
    __wrap__ZdlPv(pcStack_78);
  }
  uVar1 = __wrap__Znwj(0x118);
  pcStack_78 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcStack_78,"DesktopAttachTransform",0x17);
  local_7c = (undefined1 *)0x16;
  local_80 = (undefined *)0x21;
  FUN_003cc488(uVar1,&local_80);
  param_1[0x13] = uVar1;
  if (((uint)local_80 & 1) != 0) {
    __wrap__ZdlPv(pcStack_78);
  }
  uVar1 = __wrap__Znwj(0x118);
  pcStack_78 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(pcStack_78,"DesktopAdaptabilityHandleAttachment",0x24);
  local_7c = (undefined1 *)0x23;
  local_80 = (undefined *)0x31;
  FUN_003cc488(uVar1,&local_80);
  param_1[0x14] = uVar1;
  if (((uint)local_80 & 1) != 0) {
    __wrap__ZdlPv(pcStack_78);
  }
  uVar1 = __wrap__Znwj(0x38);
  FUN_003160b0(uVar1,param_6,param_1[0xe],param_1[0x12],-(float)param_11[1],-(float)param_11[1]);
  param_1[0x15] = uVar1;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x17] = -(float)param_1[0x10];
  uVar1 = __wrap__Znwj(0x10);
  FUN_0033b0b0(uVar1,*(undefined4 *)(param_14 + 0x18),*(undefined4 *)(param_14 + 0x1c));
  param_1[0x1e] = param_12;
  param_1[0x1f] = 0;
  param_1[0x1c] = uVar1;
  param_1[0x1d] = 3;
  param_1[0x20] = 0;
  uVar10 = FUN_004835f0();
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x24] = 0;
  *(undefined8 *)(param_1 + 0x22) = uVar10;
  uVar1 = __wrap__Znwj(0x1c);
  FUN_003c95f4();
  param_1[0x26] = uVar1;
  uVar1 = __wrap__Znwj(0x20);
  FUN_003c9b44();
  param_1[0x27] = uVar1;
  uVar1 = __wrap__Znwj(0x38);
  local_40 = (undefined **)0x7365640e;
  puStack_3c = (undefined1 *)0x706f746b;
  local_38 = local_38 & 0xffffff00;
  local_70 = (undefined **)0x0;
  FUN_0033c7ac(uVar1,0x3f800000,5,&local_40,&local_80);
  param_1[0x28] = uVar1;
  if (&local_80 == local_70) {
    pcVar7 = *(code **)(*local_70 + 0x10);
LAB_0030d0dc:
    (*pcVar7)();
  }
  else if (local_70 != (undefined **)0x0) {
    pcVar7 = *(code **)(*local_70 + 0x14);
    goto LAB_0030d0dc;
  }
  if (((uint)local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  uVar1 = __wrap__Znwj(0x40);
  piVar8 = (int *)0x0;
  local_40 = &PTR_FUN_0019220e_1_0058722c;
  local_80 = &DAT_005871d4;
  local_7c = &LAB_0030d5b0_1;
  pcStack_78 = (char *)0x0;
  puStack_3c = &LAB_0030d670_1;
  local_38 = 0;
  local_74 = param_1;
  local_70 = &local_80;
  puStack_34 = param_1;
  local_30 = &local_40;
  FUN_003c9854(uVar1,&local_80,&local_40);
  param_1[0x29] = uVar1;
  if (&local_40 == local_30) {
    pcVar7 = (code *)(*local_30)[4];
LAB_0030d14a:
    (*pcVar7)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_30)[5];
    goto LAB_0030d14a;
  }
  if (&local_80 == local_70) {
    pcVar7 = *(code **)(*local_70 + 0x10);
  }
  else {
    if (local_70 == (undefined **)0x0) goto LAB_0030d18a;
    pcVar7 = *(code **)(*local_70 + 0x14);
  }
  (*pcVar7)();
LAB_0030d18a:
  FUN_003cc766(param_1[0x12],param_1[0x11]);
  FUN_003cc766(param_1[0x13],param_1[0x12]);
  FUN_003cc7fc(param_1[0x14],param_1[0x13],0x80000000);
  FUN_003cd338(param_1[0x13],param_1[0x26]);
  FUN_003cd338(param_1[0x13],param_1[0x29]);
  FUN_003c9d2a(param_1[0x27],2);
  FUN_003c9d98(param_1[0x27],0x40000000);
  FUN_003cd338(param_1[0x14],param_1[0x27]);
  if (*(float *)(param_14 + 0x28) != 0.0) {
    pcStack_78 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_74 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_70 = *(undefined ***)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_68 = 0;
    local_7c = (undefined1 *)0x0;
    local_58 = 0x3f800000;
    local_44 = 0x3f800000;
    local_6c = 0x3f800000;
    local_80 = (undefined *)0x3f800000;
    local_4c = 0;
    uStack_48 = 0;
    local_54 = 0;
    uStack_50 = 0;
    fStack_64 = *(float *)(param_14 + 0x28);
    puStack_60 = local_74;
    ppuStack_5c = local_70;
    FUN_003ccb98(param_1[0x13],&local_80);
  }
  uVar3 = param_1[2];
  if (uVar3 != 0) {
    uVar6 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      uVar9 = uVar3 - 1 & param_12;
    }
    else {
      uVar9 = param_12;
      if (uVar3 <= param_12) {
        FUN_0057a3fc(param_12,uVar3);
        uVar9 = extraout_r1_00;
      }
    }
    piVar4 = *(int **)(param_1[1] + uVar9 * 4);
    if (piVar4 != (int *)0x0) {
      piVar8 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && piVar8 != (int *)0x0) {
      if (uVar6 < 2) {
        do {
          if (piVar8[1] == param_12) {
            if (piVar8[2] == param_12) {
LAB_0030d2d4:
              uVar1 = FUN_00208e2c(piVar8[3]);
              FUN_003cc766(uVar1,param_1[0x13]);
              FUN_003cd086(param_1[0x13],param_1[0x17]);
              FUN_002fccb8(param_1[0xb],param_1[0x15]);
              if ((int)__stack_chk_guard == local_28) {
                return;
              }
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail(local_28);
            }
          }
          else if ((piVar8[1] & uVar3 - 1) != uVar9) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        do {
          uVar6 = piVar8[1];
          if (uVar6 == param_12) {
            if (piVar8[2] == param_12) goto LAB_0030d2d4;
          }
          else {
            if (uVar3 <= uVar6) {
              FUN_0057a3fc(uVar6,uVar3);
              uVar6 = extraout_r1_01;
            }
            if (uVar6 != uVar9) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030d938  FUN_0030d938  size=348

void FUN_0030d938(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = (**(code **)(*param_5 + 0x54))(param_5);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  FUN_0030da98(param_1,param_2,param_3,param_5);
  if (*(int *)(param_1 + 0x74) != 3) {
    FUN_0030dbb8(param_1);
  }
  uVar2 = (**(code **)(*param_5 + 0x54))(param_5);
  FUN_0030ddfc(param_1,uVar2);
  FUN_0030dffc(param_1);
  uVar2 = (**(code **)(*param_5 + 0x54))(param_5);
  FUN_0030e0a0(param_1,param_4,uVar2);
  uVar5 = *(uint *)(param_1 + 8);
  if (uVar5 != 0) {
    uVar7 = *(uint *)(param_1 + 0x78);
    uVar3 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
    uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar3 < 2) {
      uVar6 = uVar5 - 1 & uVar7;
    }
    else {
      uVar6 = uVar7;
      if (uVar5 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar5);
        uVar6 = extraout_r1;
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + uVar6 * 4);
    if (piVar4 != (int *)0x0) {
      unaff_r4 = (int *)*piVar4;
    }
    if (piVar4 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar3 < 2) {
        do {
          if (uVar7 == unaff_r4[1]) {
            if (unaff_r4[2] == uVar7) {
LAB_0030da54:
              iVar1 = unaff_r4[3];
              uVar2 = (**(code **)(*param_5 + 0x54))(param_5);
              FUN_002fbdbc(iVar1,uVar2);
              FUN_0030e6c0(param_1,param_2,param_5);
              if (*(char *)(param_1 + 0x60) != '\0') {
                *(undefined1 *)(param_1 + 0x60) = 0;
                    /* WARNING: Could not recover jumptable at 0x0030da8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
                return;
              }
              return;
            }
          }
          else if ((unaff_r4[1] & uVar5 - 1) != uVar6) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar3 = unaff_r4[1];
          if (uVar7 == uVar3) {
            if (unaff_r4[2] == uVar7) goto LAB_0030da54;
          }
          else {
            if (uVar5 <= uVar3) {
              FUN_0057a3fc(uVar3,uVar5);
              uVar3 = extraout_r1_00;
            }
            if (uVar3 != uVar6) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030dbb8  FUN_0030dbb8  size=564

void FUN_0030dbb8(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  
  uVar5 = *(uint *)(param_1 + 0x74);
  if (uVar5 == 3) {
    uVar5 = *(uint *)(param_1 + 8);
    if (uVar5 != 0) {
      uVar6 = *(uint *)(param_1 + 0x78);
      uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
      uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
      uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar1 < 2) {
        uVar9 = uVar5 - 1 & uVar6;
      }
      else {
        uVar9 = uVar6;
        if (uVar5 <= uVar6) {
          FUN_0057a3fc(uVar6,uVar5);
          uVar9 = extraout_r1;
        }
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + uVar9 * 4);
      if (piVar2 != (int *)0x0) {
        unaff_r4 = (int *)*piVar2;
      }
      if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
        if (uVar1 < 2) {
          do {
            if (unaff_r4[1] == uVar6) {
              if (unaff_r4[2] == uVar6) goto LAB_0030dcb0;
            }
            else if ((unaff_r4[1] & uVar5 - 1) != uVar9) break;
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
        else {
          do {
            uVar1 = unaff_r4[1];
            if (uVar1 == uVar6) {
              if (unaff_r4[2] == uVar6) goto LAB_0030dcb0;
            }
            else {
              if (uVar5 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar5);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != uVar9) break;
            }
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
      }
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 != 0) {
      uVar6 = uVar1 - (uVar1 >> 1 & 0x55555555);
      uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
      uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar6 < 2) {
        uVar9 = uVar1 - 1 & uVar5;
      }
      else {
        uVar9 = uVar5;
        if (uVar1 <= uVar5) {
          FUN_0057a3fc(uVar5,uVar1);
          uVar9 = extraout_r1_01;
        }
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + uVar9 * 4);
      if (piVar2 != (int *)0x0) {
        unaff_r4 = (int *)*piVar2;
      }
      if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
        if (uVar6 < 2) {
          do {
            if (unaff_r4[1] == uVar5) {
              if (unaff_r4[2] == uVar5) goto LAB_0030dd26;
            }
            else if ((unaff_r4[1] & uVar1 - 1) != uVar9) break;
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
        else {
          do {
            uVar6 = unaff_r4[1];
            if (uVar6 == uVar5) {
              if (unaff_r4[2] == uVar5) goto LAB_0030dd26;
            }
            else {
              if (uVar1 <= uVar6) {
                FUN_0057a3fc(uVar6,uVar1);
                uVar6 = extraout_r1_02;
              }
              if (uVar6 != uVar9) break;
            }
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
LAB_0030dd26:
  iVar10 = unaff_r4[3];
  *(undefined4 *)(param_1 + 0x74) = 3;
  goto LAB_0030dd30;
LAB_0030dcb0:
  iVar10 = unaff_r4[3];
LAB_0030dd30:
  if (iVar10 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",
                 "%s:%d: Invariant failure (%s).DesktopView must be set.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",0x2a8,
                 "desktopView != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002fbb02(iVar10);
  iVar3 = FUN_0026e236(iVar10);
  for (iVar7 = *(int *)(iVar3 + 4); iVar7 != iVar3; iVar7 = *(int *)(iVar7 + 4)) {
    uVar8 = *(undefined4 *)(iVar7 + 8);
    iVar4 = FUN_002bea08(uVar8);
    piVar2 = (int *)FUN_0020de0c(iVar4 + 0xf4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))();
    }
    piVar2 = (int *)FUN_0020fa50(iVar4 + 0xf4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))(piVar2,0,0);
    }
    iVar4 = FUN_00230048(uVar8);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_002fb6b4();
      (**(code **)(*piVar2 + 0xb0))();
    }
  }
  iVar10 = FUN_00208e2c(iVar10);
  piVar2 = (int *)FUN_0020de0c(iVar10 + 0xf4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x34))();
  }
  piVar2 = (int *)FUN_0020fa50(iVar10 + 0xf4);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0030ddc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x28))(piVar2,0,0);
  return;
}


// ==== 0030ddfc  FUN_0030ddfc  size=766

/* WARNING: Removing unreachable block (ram,0x0033b102) */
/* WARNING: Removing unreachable block (ram,0x0033b114) */

uint FUN_0030ddfc(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int *unaff_r4;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  undefined8 uVar19;
  
  puVar13 = *(uint **)(param_1 + 8);
  if (puVar13 != (uint *)0x0) {
    puVar11 = *(uint **)(param_1 + 0x78);
    uVar1 = (int)puVar13 - ((uint)puVar13 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      puVar9 = (uint *)((int)puVar13 - 1U & (uint)puVar11);
    }
    else {
      puVar9 = puVar11;
      if (puVar13 <= puVar11) {
        FUN_0057a3fc(puVar11,puVar13);
        puVar9 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + (int)puVar9 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (puVar11 == (uint *)unaff_r4[1]) {
            if ((uint *)unaff_r4[2] == puVar11) goto LAB_0030deb0;
          }
          else if ((uint *)((uint)unaff_r4[1] & (int)puVar13 - 1U) != puVar9) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          puVar3 = (uint *)unaff_r4[1];
          if (puVar11 == puVar3) {
            if ((uint *)unaff_r4[2] == puVar11) goto LAB_0030deb0;
          }
          else {
            if (puVar13 <= puVar3) {
              FUN_0057a3fc(puVar3,puVar13);
              puVar3 = extraout_r1_00;
            }
            if (puVar3 != puVar9) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  goto LAB_0030df24;
LAB_0030df74:
  iVar6 = FUN_0026e236(puVar13[3]);
  do {
    if (iVar4 == iVar6) {
      pfVar8 = *(float **)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
LAB_0033b0ec:
      *pfVar8 = 0.0;
      uVar19 = FUN_004835f0();
      *(undefined8 *)(pfVar8 + 2) = uVar19;
      return (uint)uVar19;
    }
    iVar7 = FUN_00313134(*(undefined4 *)(iVar4 + 8));
    if (iVar7 != 0) {
      dVar18 = *(double *)(param_1 + 0x68);
      if (dVar18 == 0.0) {
        uVar19 = FUN_004835f0();
        *(undefined8 *)(param_1 + 0x68) = uVar19;
        pfVar8 = *(float **)(param_1 + 0x70);
      }
      else {
        dVar18 = (double)FUN_00483700(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
        pfVar8 = *(float **)(param_1 + 0x70);
        if ((double)*(float *)(param_2 + 0x20) < dVar18) {
          dVar18 = (double)FUN_004835f0();
          fVar15 = pfVar8[1];
          if (fVar15 <= 0.0) {
            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/TransitioningFactor.cpp",
                         "TransitioningFactor has non-positive transition duration: setting to target value."
                        );
            fVar14 = 1.0;
          }
          else {
            fVar16 = *pfVar8;
            fVar14 = 1.0;
            if (fVar16 != 1.0) {
              fVar17 = (float)(dVar18 - *(double *)(pfVar8 + 2));
              if (0.033333335 < (float)(dVar18 - *(double *)(pfVar8 + 2))) {
                fVar17 = 0.033333335;
              }
              if ((int)((uint)(fVar17 < 0.01) << 0x1f) < 0) {
                fVar17 = 0.01;
              }
              if (1.0 - fVar16 <= 0.0) {
                fVar14 = fVar16;
                if (((int)((uint)(1.0 - fVar16 < 0.0) << 0x1f) < 0) &&
                   (fVar16 = fVar16 - fVar17 / fVar15, fVar14 = 1.0, 1.0 < fVar16)) {
                  fVar14 = fVar16;
                }
              }
              else {
                fVar16 = fVar16 + fVar17 / fVar15;
                fVar14 = 1.0;
                if ((int)((uint)(fVar16 < 1.0) << 0x1f) < 0) {
                  fVar14 = fVar16;
                }
              }
            }
          }
          if (1.0 < fVar14) {
            fVar14 = 1.0;
          }
          if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
            fVar14 = 0.0;
          }
          *(double *)(pfVar8 + 2) = dVar18;
          *pfVar8 = fVar14;
          return (uint)(fVar14 == 1.0);
        }
      }
      goto LAB_0033b0ec;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
LAB_0030deb0:
  iVar4 = FUN_0026e236(unaff_r4[3]);
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    iVar4 = *(int *)(iVar4 + 4);
    uVar5 = uVar1 - (uVar1 >> 1 & 0x55555555);
    uVar12 = *(uint *)(param_1 + 0x78);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      uVar10 = uVar1 - 1 & uVar12;
    }
    else {
      uVar10 = uVar12;
      if (uVar1 <= uVar12) {
        FUN_0057a3fc(uVar12,uVar1);
        uVar10 = extraout_r1_01;
      }
    }
    puVar11 = *(uint **)(*(int *)(param_1 + 4) + uVar10 * 4);
    if (puVar11 != (uint *)0x0) {
      puVar13 = (uint *)*puVar11;
    }
    if (puVar11 != (uint *)0x0 && puVar13 != (uint *)0x0) {
      if (uVar5 < 2) {
        do {
          if (uVar12 == puVar13[1]) {
            if (puVar13[2] == uVar12) goto LAB_0030df74;
          }
          else if ((puVar13[1] & uVar1 - 1) != uVar10) break;
          puVar13 = (uint *)*puVar13;
        } while (puVar13 != (uint *)0x0);
      }
      else {
        do {
          uVar5 = puVar13[1];
          if (uVar12 == uVar5) {
            if (puVar13[2] == uVar12) goto LAB_0030df74;
          }
          else {
            if (uVar1 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar1);
              uVar5 = extraout_r1_02;
            }
            if (uVar5 != uVar10) break;
          }
          puVar13 = (uint *)*puVar13;
        } while (puVar13 != (uint *)0x0);
      }
    }
  }
LAB_0030df24:
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030e0a0  FUN_0030e0a0  size=1286

void FUN_0030e0a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  void *__src;
  undefined4 uVar13;
  size_t __n;
  uint uVar14;
  int *piVar15;
  int iVar16;
  float *pfVar17;
  float fVar18;
  int local_78;
  uint local_6c;
  undefined1 auStack_68 [4];
  float local_64;
  float local_5c;
  int local_54;
  int local_50;
  int local_48;
  uint local_44;
  int local_40;
  void *local_3c;
  float *local_38;
  float *local_34;
  
  uVar12 = param_1[2];
  uVar10 = param_1[0x1e];
  local_34 = (float *)0x0;
  local_3c = (void *)0x0;
  local_38 = (float *)0x0;
  local_40 = 0;
  local_48 = 0;
  local_44 = 0;
  if (uVar12 != 0) {
    uVar1 = uVar12 - (uVar12 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar14 = uVar12 - 1 & uVar10;
    }
    else {
      uVar14 = uVar10;
      if (uVar12 <= uVar10) {
        FUN_0057a3fc(uVar10,uVar12);
        uVar14 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar14 * 4);
    piVar15 = param_1;
    if (piVar2 != (int *)0x0) {
      piVar15 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && piVar15 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar10 == piVar15[1]) {
            if (piVar15[2] == uVar10) goto LAB_0030e170;
          }
          else if ((piVar15[1] & uVar12 - 1) != uVar14) break;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar15[1];
          if (uVar10 == uVar1) {
            if (piVar15[2] == uVar10) goto LAB_0030e170;
          }
          else {
            if (uVar12 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar12);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar14) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
LAB_0030e170:
  iVar3 = FUN_0026e236(piVar15[3]);
  iVar16 = *(int *)(iVar3 + 4);
  if (iVar16 == iVar3) {
    local_78 = 0;
  }
  else {
    local_78 = 0;
    do {
      while( true ) {
        uVar11 = *(undefined4 *)(iVar16 + 8);
        iVar4 = FUN_0031307c(uVar11);
        if (iVar4 == 0) break;
        if (local_44 == local_40 * 0x20) {
          if ((int)(local_44 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          if (local_44 < 0x3fffffff) {
            uVar10 = local_44 + 0x20 & 0xffffffe0;
            if (uVar10 <= (uint)(local_40 * 0x40)) {
              uVar10 = local_40 << 6;
            }
          }
          else {
            uVar10 = 0x7fffffff;
          }
          FUN_00262302(&local_48,uVar10);
        }
        uVar10 = local_44 + 1;
        *(uint *)(local_48 + (local_44 >> 5) * 4) =
             1 << (local_44 & 0x1f) | *(uint *)(local_48 + (local_44 >> 5) * 4);
        iVar16 = *(int *)(iVar16 + 4);
        local_44 = uVar10;
        if (iVar16 == iVar3) goto LAB_0030e310;
      }
      uVar11 = FUN_00230048(uVar11);
      FUN_0032bfc8(auStack_68,uVar11);
      __src = local_3c;
      fVar18 = local_5c - local_64;
      if (local_38 < local_34) {
        *local_38 = fVar18;
        local_38 = local_38 + 1;
        if (local_44 == local_40 * 0x20) {
LAB_0030e2b8:
          if ((int)(local_44 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          if (local_44 < 0x3fffffff) {
            uVar10 = local_44 + 0x20 & 0xffffffe0;
            if (uVar10 <= (uint)(local_40 * 0x40)) {
              uVar10 = local_40 << 6;
            }
          }
          else {
            uVar10 = 0x7fffffff;
          }
          FUN_00262302(&local_48,uVar10);
        }
      }
      else {
        __n = (int)local_38 - (int)local_3c;
        uVar10 = ((int)__n >> 2) + 1;
        if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        uVar12 = (int)local_34 - (int)local_3c >> 1;
        if (uVar10 <= uVar12) {
          uVar10 = uVar12;
        }
        if (0x1ffffffe < (uint)((int)local_34 - (int)local_3c >> 2)) {
          uVar10 = 0x3fffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar10 << 2);
        }
        pfVar17 = (float *)((int)__dest + ((int)__n >> 2) * 4);
        *pfVar17 = fVar18;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = local_3c;
        }
        local_38 = pfVar17 + 1;
        local_34 = (float *)((int)__dest + uVar10 * 4);
        local_3c = __dest;
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
        if (local_44 == local_40 * 0x20) goto LAB_0030e2b8;
      }
      uVar10 = local_44 + 1;
      *(uint *)(local_48 + (local_44 >> 5) * 4) =
           *(uint *)(local_48 + (local_44 >> 5) * 4) & ~(1 << (local_44 & 0x1f));
      local_78 = local_78 + 1;
      iVar16 = *(int *)(iVar16 + 4);
      local_44 = uVar10;
    } while (iVar16 != iVar3);
  }
LAB_0030e310:
  uVar10 = param_1[2];
  if (uVar10 != 0) {
    uVar12 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar12 = (uVar12 & 0x33333333) + (uVar12 >> 2 & 0x33333333);
    uVar1 = param_1[0x1e];
    uVar12 = (uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar12 < 2) {
      uVar14 = uVar10 - 1 & uVar1;
    }
    else {
      uVar14 = uVar1;
      if (uVar10 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar10);
        uVar14 = extraout_r1_01;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar14 * 4);
    piVar15 = param_1;
    if (piVar2 != (int *)0x0) {
      piVar15 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && piVar15 != (int *)0x0) {
      if (uVar12 < 2) {
        do {
          if (uVar1 == piVar15[1]) {
            if (piVar15[2] == uVar1) goto LAB_0030e3c0;
          }
          else if ((piVar15[1] & uVar10 - 1) != uVar14) break;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
      else {
        do {
          uVar12 = piVar15[1];
          if (uVar1 == uVar12) {
            if (piVar15[2] == uVar1) goto LAB_0030e3c0;
          }
          else {
            if (uVar10 <= uVar12) {
              FUN_0057a3fc(uVar12,uVar10);
              uVar12 = extraout_r1_02;
            }
            if (uVar12 != uVar14) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
LAB_0030e3c0:
  iVar3 = FUN_0026e236(piVar15[3]);
  uVar10 = param_1[2];
  if (uVar10 != 0) {
    iVar3 = *(int *)(iVar3 + 8);
    uVar12 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar12 = (uVar12 & 0x33333333) + (uVar12 >> 2 & 0x33333333);
    uVar1 = param_1[0x1e];
    uVar12 = (uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar12 < 2) {
      uVar14 = uVar10 - 1 & uVar1;
    }
    else {
      uVar14 = uVar1;
      if (uVar10 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar10);
        uVar14 = extraout_r1_03;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar14 * 4);
    piVar15 = param_1;
    if (piVar2 != (int *)0x0) {
      piVar15 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && piVar15 != (int *)0x0) {
      if (uVar12 < 2) {
        do {
          if (uVar1 == piVar15[1]) {
            if (piVar15[2] == uVar1) goto LAB_0030e480;
          }
          else if ((piVar15[1] & uVar10 - 1) != uVar14) break;
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
      else {
        do {
          uVar12 = piVar15[1];
          if (uVar1 == uVar12) {
            if (piVar15[2] == uVar1) goto LAB_0030e480;
          }
          else {
            if (uVar10 <= uVar12) {
              FUN_0057a3fc(uVar12,uVar10);
              uVar12 = extraout_r1_04;
            }
            if (uVar12 != uVar14) break;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
LAB_0030e480:
  iVar16 = FUN_0026e236(piVar15[3]);
  iVar4 = *(int *)(iVar16 + 4);
  if (iVar4 != iVar16) {
    local_6c = 1;
    do {
      uVar13 = *(undefined4 *)(iVar4 + 8);
      uVar11 = FUN_002ffdd8(uVar13);
      if (local_6c == 1) {
        uVar10 = 0;
        if (1 < iVar3) goto LAB_0030e4d0;
LAB_0030e4ae:
        uVar12 = 0;
      }
      else {
        uVar10 = ~(*(uint *)(local_48 + (local_6c - 2 >> 5) * 4) >> (local_6c - 2 & 0x1f)) & 1;
        if (iVar3 <= (int)local_6c) goto LAB_0030e4ae;
LAB_0030e4d0:
        uVar12 = ~(*(uint *)(local_48 + (local_6c >> 5) * 4) >> (local_6c & 0x1f)) & 1;
      }
      uVar5 = FUN_00265e36(param_1[0x1c]);
      uVar6 = FUN_0035ba7c(param_3,param_2,param_1[10]);
      uVar7 = FUN_00312ed8(uVar13);
      uVar8 = FUN_0035ba8a(param_3,param_1[0x1e]);
      uVar9 = FUN_0031314c(uVar13);
      FUN_00312524(auStack_68,uVar11,uVar9,uVar10,uVar12,uVar5,uVar6,uVar7,local_78 < 2,uVar8,
                   &local_3c);
      FUN_00312d00(uVar13,auStack_68,param_3);
      if (local_54 != 0) {
        local_50 = local_54;
        __wrap__ZdlPv();
      }
      local_6c = local_6c + 1;
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != iVar16);
  }
  if (local_48 != 0) {
    __wrap__ZdlPv();
  }
  if (local_3c != (void *)0x0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0030e604  FUN_0030e604  size=184

int FUN_0030e604(int *param_1)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1[2];
  if (uVar4 != 0) {
    uVar3 = param_1[0x1e];
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & uVar3;
    }
    else {
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar3 == param_1[1]) {
            if (param_1[2] == uVar3) {
LAB_0030e6b6:
              return param_1[3];
            }
          }
          else if ((param_1[1] & uVar4 - 1) != uVar5) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar3 == uVar1) {
            if (param_1[2] == uVar3) goto LAB_0030e6b6;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030e778  FUN_0030e778  size=198

void FUN_0030e778(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2[2];
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar3 = param_2[0x1e];
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & uVar3;
    }
    else {
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_2[1] + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_2 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar3 == param_2[1]) {
            if (param_2[2] == uVar3) {
LAB_0030e82e:
              (*(code *)**(undefined4 **)param_2[3])(param_1);
              return;
            }
          }
          else if ((param_2[1] & uVar4 - 1) != uVar5) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_2[1];
          if (uVar3 == uVar1) {
            if (param_2[2] == uVar3) goto LAB_0030e82e;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030e87c  FUN_0030e87c  size=252

undefined4 FUN_0030e87c(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar7 = param_1[2];
  if (uVar7 != 0) {
    uVar6 = param_1[0x1e];
    uVar1 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar8 = uVar7 - 1 & uVar6;
    }
    else {
      uVar8 = uVar6;
      if (uVar7 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar7);
        uVar8 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar8 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar6 == param_1[1]) {
            if (param_1[2] == uVar6) {
LAB_0030e92e:
              iVar3 = FUN_0026e236(param_1[3]);
              iVar9 = *(int *)(iVar3 + 4);
              while( true ) {
                if (iVar9 == iVar3) {
                  return 0;
                }
                iVar4 = FUN_00230048(*(undefined4 *)(iVar9 + 8));
                if ((((iVar4 != 0) && (iVar5 = FUN_0032a96a(), iVar5 == 0)) &&
                    (iVar5 = FUN_0032a964(iVar4), iVar5 == 0)) &&
                   (iVar4 = FUN_0032ad62(iVar4), iVar4 == 0)) break;
                iVar9 = *(int *)(iVar9 + 4);
              }
              return 1;
            }
          }
          else if ((param_1[1] & uVar7 - 1) != uVar8) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar6 == uVar1) {
            if (param_1[2] == uVar6) goto LAB_0030e92e;
          }
          else {
            if (uVar7 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar7);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar8) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030ebc4  FUN_0030ebc4  size=214

undefined4 FUN_0030ebc4(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_1 + 8);
  if (uVar6 != 0) {
    uVar5 = *(uint *)(param_1 + 0x78);
    uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar7 = uVar6 - 1 & uVar5;
    }
    else {
      uVar7 = uVar5;
      if (uVar6 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar6);
        uVar7 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + uVar7 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar5 == unaff_r4[1]) {
            if (unaff_r4[2] == uVar5) {
LAB_0030ec7a:
              iVar3 = FUN_002fc1fe(unaff_r4[3]);
              if (iVar3 != -1) {
                uVar4 = FUN_0030eca0(param_1,iVar3);
                return uVar4;
              }
              return 0;
            }
          }
          else if ((unaff_r4[1] & uVar6 - 1) != uVar7) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r4[1];
          if (uVar5 == uVar1) {
            if (unaff_r4[2] == uVar5) goto LAB_0030ec7a;
          }
          else {
            if (uVar6 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar6);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar7) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030eca0  FUN_0030eca0  size=238

void FUN_0030eca0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = FUN_0030eda0();
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",
                 "%s:%d: Invariant failure (%s).Monitor Id %d is not valid. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Desktop/VrShellDesktopBase.cpp",0x239,
                 "IsValidMonitorId(monitorId)",param_2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = param_1[2];
  if (uVar5 != 0) {
    uVar4 = param_1[0x1e];
    uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar6 = uVar5 - 1 & uVar4;
    }
    else {
      uVar6 = uVar4;
      if (uVar5 <= uVar4) {
        FUN_0057a3fc(uVar4,uVar5);
        uVar6 = extraout_r1;
      }
    }
    piVar3 = *(int **)(param_1[1] + uVar6 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (uVar4 == param_1[1]) {
            if (param_1[2] == uVar4) {
LAB_0030ed5e:
              FUN_002fbb20(param_1[3],param_2);
              FUN_00230048();
              return;
            }
          }
          else if ((param_1[1] & uVar5 - 1) != uVar6) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar4 == uVar2) {
            if (param_1[2] == uVar4) goto LAB_0030ed5e;
          }
          else {
            if (uVar5 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar5);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar6) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


// ==== 0030eda0  FUN_0030eda0  size=196

void FUN_0030eda0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1[2];
  if (uVar4 != 0) {
    uVar3 = param_1[0x1e];
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & uVar3;
    }
    else {
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (uVar3 == param_1[1]) {
            if (param_1[2] == uVar3) {
LAB_0030ee56:
              FUN_002fbc80(param_1[3],param_2);
              return;
            }
          }
          else if ((param_1[1] & uVar4 - 1) != uVar5) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar3 == uVar1) {
            if (param_1[2] == uVar3) goto LAB_0030ee56;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001b269c("unordered_map::at: key not found");
}


