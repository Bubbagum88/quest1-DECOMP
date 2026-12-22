// module-hand part 47 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0173d1c8  FUN_0173d1c8  [none]
//   0173d574  FUN_0173d574  [none]
//   0173d624  FUN_0173d624  [none]
//   01744790  FUN_01744790  [none]
//   01744f24  FUN_01744f24  [none]
//   01745430  FUN_01745430  [none]
//   017455a4  FUN_017455a4  [none]
//   01745a10  FUN_01745a10  [none]
//   017462d0  FUN_017462d0  [none]
//   017465ec  FUN_017465ec  [none]
//   01746760  FUN_01746760  [none]
//   01746ed0  FUN_01746ed0  [none]
//   01747cc4  FUN_01747cc4  [none]
//   01748c20  FUN_01748c20  [none]
//   017499c0  FUN_017499c0  [none]
//   01749b50  FUN_01749b50  [none]
//   0174a0c8  FUN_0174a0c8  [none]
//   0174a3bc  FUN_0174a3bc  [none]
//   0174a8e4  FUN_0174a8e4  [none]
//   0174ae04  FUN_0174ae04  [none]
//   0174b128  FUN_0174b128  [none]
//   0174b57c  FUN_0174b57c  [none]
//   0174b7a8  FUN_0174b7a8  [none]

// ==== 0173d1c8  FUN_0173d1c8  size=940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0173d1c8(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  
  if (*(int *)(param_1 + 0x80) != 0) {
    auVar1._0_8_ = (double)((int)param_1[2] * (int)_DAT_0040fd20 +
                            (int)param_1[6] * (int)_DAT_004142c0 +
                            (int)param_1[10] * (int)_DAT_00410a50 +
                            (int)param_1[0xe] * (int)_DAT_00415590 +
                            (int)param_1[0x12] * (int)_DAT_00410f60 +
                            (int)param_1[0x16] * (int)_DAT_0040ed20 +
                            (int)param_1[0x1a] * (int)_DAT_004167f0 +
                            (int)param_1[0x1e] * (int)_DAT_0040fe20 +
                            (int)param_1[0x22] * (int)_DAT_0040faa0 +
                            (int)param_1[0x26] * (int)_DAT_00416cd0 +
                            (int)param_1[0x2a] * (int)_DAT_004131d0 +
                            (int)param_1[0x2e] * (int)_DAT_0040f6a0 +
                            (int)param_1[0x32] * (int)_DAT_004131e0 +
                            (int)param_1[0x36] * (int)_DAT_00413eb0 +
                            (int)param_1[0x3a] * (int)_DAT_004112c0 +
                            (int)param_1[0x3e] * (int)_DAT_0040fe30 +
                            (int)param_1[0x42] * (int)_DAT_00417170 +
                            (int)param_1[0x46] * (int)_DAT_00411fd0 +
                            (int)param_1[0x4a] * (int)_DAT_00410200 +
                            (int)param_1[0x4e] * (int)_DAT_00414700 +
                            (int)param_1[0x52] * (int)_DAT_0040f6b0 +
                            (int)param_1[0x56] * (int)_DAT_0040f6c0 +
                            (int)param_1[0x5a] * (int)_DAT_00410650 +
                            (int)param_1[0x5e] * (int)_DAT_00414bc0 +
                            (int)param_1[0x62] * (int)_DAT_0040f6d0 +
                            (int)param_1[0x66] * (int)_DAT_0040e930 +
                            (int)param_1[0x6a] * (int)_DAT_0040fab0 +
                            (int)param_1[0x6e] * (int)_DAT_004155a0 +
                            (int)param_1[0x72] * (int)_DAT_00410a80 +
                            (int)param_1[0x76] * (int)_DAT_00412dc0 +
                            (int)param_1[0x7a] * (int)_DAT_004135b0 +
                            (int)param_1[0x7e] * (int)_DAT_00413ec0 +
                            (int)*param_1 * (int)_DAT_00414930 +
                            (int)param_1[4] * (int)_DAT_00411690 +
                            (int)param_1[8] * (int)_DAT_004131b0 +
                            (int)param_1[0xc] * (int)_DAT_00411fb0 +
                            (int)param_1[0x10] * (int)_DAT_00417160 +
                            (int)param_1[0x14] * (int)_DAT_004128d0 +
                            (int)param_1[0x18] * (int)_DAT_00416cb0 +
                            (int)param_1[0x1c] * (int)_DAT_004131c0 +
                            (int)param_1[0x20] * (int)_DAT_00416cc0 +
                            (int)param_1[0x24] * (int)_DAT_00410630 +
                            (int)param_1[0x28] * (int)_DAT_00412db0 +
                            (int)param_1[0x2c] * (int)_DAT_004150a0 +
                            (int)param_1[0x30] * (int)_DAT_00410a60 +
                            (int)param_1[0x34] * (int)_DAT_0040ed30 +
                            (int)param_1[0x38] * (int)_DAT_00414ba0 +
                            (int)param_1[0x3c] * (int)_DAT_00414bb0 +
                            (int)param_1[0x40] * (int)_DAT_00411fc0 +
                            (int)param_1[0x44] * (int)_DAT_0040ed40 +
                            (int)param_1[0x48] * (int)_DAT_004131f0 +
                            (int)param_1[0x4c] * (int)_DAT_00413580 +
                            (int)param_1[0x50] * (int)_DAT_004128e0 +
                            (int)param_1[0x54] * (int)_DAT_004142d0 +
                            (int)param_1[0x58] * (int)_DAT_00410640 +
                            (int)param_1[0x5c] * (int)_DAT_00413200 +
                            (int)param_1[0x60] * (int)_DAT_00416800 +
                            (int)param_1[100] * (int)_DAT_00410660 +
                            (int)param_1[0x68] * (int)_DAT_0040ed50 +
                            (int)param_1[0x6c] * (int)_DAT_00410f70 +
                            (int)param_1[0x70] * (int)_DAT_00410a70 +
                            (int)param_1[0x74] * (int)_DAT_00413590 +
                            (int)param_1[0x78] * (int)_DAT_004135a0 +
                            (int)param_1[0x7c] * (int)_DAT_00415ab0 +
                            (int)((ulong)param_1[2] >> 0x20) * (int)((ulong)_DAT_0040fd20 >> 0x20) +
                            (int)((ulong)param_1[6] >> 0x20) * (int)((ulong)_DAT_004142c0 >> 0x20) +
                            (int)((ulong)param_1[10] >> 0x20) * (int)((ulong)_DAT_00410a50 >> 0x20)
                            + (int)((ulong)param_1[0xe] >> 0x20) *
                              (int)((ulong)_DAT_00415590 >> 0x20) +
                            (int)((ulong)param_1[0x12] >> 0x20) *
                            (int)((ulong)_DAT_00410f60 >> 0x20) +
                            (int)((ulong)param_1[0x16] >> 0x20) *
                            (int)((ulong)_DAT_0040ed20 >> 0x20) +
                            (int)((ulong)param_1[0x1a] >> 0x20) *
                            (int)((ulong)_DAT_004167f0 >> 0x20) +
                            (int)((ulong)param_1[0x1e] >> 0x20) *
                            (int)((ulong)_DAT_0040fe20 >> 0x20) +
                            (int)((ulong)param_1[0x22] >> 0x20) *
                            (int)((ulong)_DAT_0040faa0 >> 0x20) +
                            (int)((ulong)param_1[0x26] >> 0x20) *
                            (int)((ulong)_DAT_00416cd0 >> 0x20) +
                            (int)((ulong)param_1[0x2a] >> 0x20) *
                            (int)((ulong)_DAT_004131d0 >> 0x20) +
                            (int)((ulong)param_1[0x2e] >> 0x20) *
                            (int)((ulong)_DAT_0040f6a0 >> 0x20) +
                            (int)((ulong)param_1[0x32] >> 0x20) *
                            (int)((ulong)_DAT_004131e0 >> 0x20) +
                            (int)((ulong)param_1[0x36] >> 0x20) *
                            (int)((ulong)_DAT_00413eb0 >> 0x20) +
                            (int)((ulong)param_1[0x3a] >> 0x20) *
                            (int)((ulong)_DAT_004112c0 >> 0x20) +
                            (int)((ulong)param_1[0x3e] >> 0x20) *
                            (int)((ulong)_DAT_0040fe30 >> 0x20) +
                            (int)((ulong)param_1[0x42] >> 0x20) *
                            (int)((ulong)_DAT_00417170 >> 0x20) +
                            (int)((ulong)param_1[0x46] >> 0x20) *
                            (int)((ulong)_DAT_00411fd0 >> 0x20) +
                            (int)((ulong)param_1[0x4a] >> 0x20) *
                            (int)((ulong)_DAT_00410200 >> 0x20) +
                            (int)((ulong)param_1[0x4e] >> 0x20) *
                            (int)((ulong)_DAT_00414700 >> 0x20) +
                            (int)((ulong)param_1[0x52] >> 0x20) *
                            (int)((ulong)_DAT_0040f6b0 >> 0x20) +
                            (int)((ulong)param_1[0x56] >> 0x20) *
                            (int)((ulong)_DAT_0040f6c0 >> 0x20) +
                            (int)((ulong)param_1[0x5a] >> 0x20) *
                            (int)((ulong)_DAT_00410650 >> 0x20) +
                            (int)((ulong)param_1[0x5e] >> 0x20) *
                            (int)((ulong)_DAT_00414bc0 >> 0x20) +
                            (int)((ulong)param_1[0x62] >> 0x20) *
                            (int)((ulong)_DAT_0040f6d0 >> 0x20) +
                            (int)((ulong)param_1[0x66] >> 0x20) *
                            (int)((ulong)_DAT_0040e930 >> 0x20) +
                            (int)((ulong)param_1[0x6a] >> 0x20) *
                            (int)((ulong)_DAT_0040fab0 >> 0x20) +
                            (int)((ulong)param_1[0x6e] >> 0x20) *
                            (int)((ulong)_DAT_004155a0 >> 0x20) +
                            (int)((ulong)param_1[0x72] >> 0x20) *
                            (int)((ulong)_DAT_00410a80 >> 0x20) +
                            (int)((ulong)param_1[0x76] >> 0x20) *
                            (int)((ulong)_DAT_00412dc0 >> 0x20) +
                            (int)((ulong)param_1[0x7a] >> 0x20) *
                            (int)((ulong)_DAT_004135b0 >> 0x20) +
                            (int)((ulong)param_1[0x7e] >> 0x20) *
                            (int)((ulong)_DAT_00413ec0 >> 0x20) +
                            (int)((ulong)*param_1 >> 0x20) * (int)((ulong)_DAT_00414930 >> 0x20) +
                            (int)((ulong)param_1[4] >> 0x20) * (int)((ulong)_DAT_00411690 >> 0x20) +
                            (int)((ulong)param_1[8] >> 0x20) * (int)((ulong)_DAT_004131b0 >> 0x20) +
                            (int)((ulong)param_1[0xc] >> 0x20) * (int)((ulong)_DAT_00411fb0 >> 0x20)
                            + (int)((ulong)param_1[0x10] >> 0x20) *
                              (int)((ulong)_DAT_00417160 >> 0x20) +
                            (int)((ulong)param_1[0x14] >> 0x20) *
                            (int)((ulong)_DAT_004128d0 >> 0x20) +
                            (int)((ulong)param_1[0x18] >> 0x20) *
                            (int)((ulong)_DAT_00416cb0 >> 0x20) +
                            (int)((ulong)param_1[0x1c] >> 0x20) *
                            (int)((ulong)_DAT_004131c0 >> 0x20) +
                            (int)((ulong)param_1[0x20] >> 0x20) *
                            (int)((ulong)_DAT_00416cc0 >> 0x20) +
                            (int)((ulong)param_1[0x24] >> 0x20) *
                            (int)((ulong)_DAT_00410630 >> 0x20) +
                            (int)((ulong)param_1[0x28] >> 0x20) *
                            (int)((ulong)_DAT_00412db0 >> 0x20) +
                            (int)((ulong)param_1[0x2c] >> 0x20) *
                            (int)((ulong)_DAT_004150a0 >> 0x20) +
                            (int)((ulong)param_1[0x30] >> 0x20) *
                            (int)((ulong)_DAT_00410a60 >> 0x20) +
                            (int)((ulong)param_1[0x34] >> 0x20) *
                            (int)((ulong)_DAT_0040ed30 >> 0x20) +
                            (int)((ulong)param_1[0x38] >> 0x20) *
                            (int)((ulong)_DAT_00414ba0 >> 0x20) +
                            (int)((ulong)param_1[0x3c] >> 0x20) *
                            (int)((ulong)_DAT_00414bb0 >> 0x20) +
                            (int)((ulong)param_1[0x40] >> 0x20) *
                            (int)((ulong)_DAT_00411fc0 >> 0x20) +
                            (int)((ulong)param_1[0x44] >> 0x20) *
                            (int)((ulong)_DAT_0040ed40 >> 0x20) +
                            (int)((ulong)param_1[0x48] >> 0x20) *
                            (int)((ulong)_DAT_004131f0 >> 0x20) +
                            (int)((ulong)param_1[0x4c] >> 0x20) *
                            (int)((ulong)_DAT_00413580 >> 0x20) +
                            (int)((ulong)param_1[0x50] >> 0x20) *
                            (int)((ulong)_DAT_004128e0 >> 0x20) +
                            (int)((ulong)param_1[0x54] >> 0x20) *
                            (int)((ulong)_DAT_004142d0 >> 0x20) +
                            (int)((ulong)param_1[0x58] >> 0x20) *
                            (int)((ulong)_DAT_00410640 >> 0x20) +
                            (int)((ulong)param_1[0x5c] >> 0x20) *
                            (int)((ulong)_DAT_00413200 >> 0x20) +
                            (int)((ulong)param_1[0x60] >> 0x20) *
                            (int)((ulong)_DAT_00416800 >> 0x20) +
                            (int)((ulong)param_1[100] >> 0x20) * (int)((ulong)_DAT_00410660 >> 0x20)
                            + (int)((ulong)param_1[0x68] >> 0x20) *
                              (int)((ulong)_DAT_0040ed50 >> 0x20) +
                            (int)((ulong)param_1[0x6c] >> 0x20) *
                            (int)((ulong)_DAT_00410f70 >> 0x20) +
                            (int)((ulong)param_1[0x70] >> 0x20) *
                            (int)((ulong)_DAT_00410a70 >> 0x20) +
                            (int)((ulong)param_1[0x74] >> 0x20) *
                            (int)((ulong)_DAT_00413590 >> 0x20) +
                            (int)((ulong)param_1[0x78] >> 0x20) *
                            (int)((ulong)_DAT_004135a0 >> 0x20) +
                            (int)((ulong)param_1[0x7c] >> 0x20) *
                            (int)((ulong)_DAT_00415ab0 >> 0x20) +
                           (int)param_1[3] * (int)_UNK_0040fd28 +
                           (int)param_1[7] * (int)_UNK_004142c8 +
                           (int)param_1[0xb] * (int)_UNK_00410a58 +
                           (int)param_1[0xf] * (int)_UNK_00415598 +
                           (int)param_1[0x13] * (int)_UNK_00410f68 +
                           (int)param_1[0x17] * (int)_UNK_0040ed28 +
                           (int)param_1[0x1b] * (int)_UNK_004167f8 +
                           (int)param_1[0x1f] * (int)_UNK_0040fe28 +
                           (int)param_1[0x23] * (int)_UNK_0040faa8 +
                           (int)param_1[0x27] * (int)_UNK_00416cd8 +
                           (int)param_1[0x2b] * (int)_UNK_004131d8 +
                           (int)param_1[0x2f] * (int)_UNK_0040f6a8 +
                           (int)param_1[0x33] * (int)_UNK_004131e8 +
                           (int)param_1[0x37] * (int)_UNK_00413eb8 +
                           (int)param_1[0x3b] * (int)_UNK_004112c8 +
                           (int)param_1[0x3f] * (int)_UNK_0040fe38 +
                           (int)param_1[0x43] * (int)_UNK_00417178 +
                           (int)param_1[0x47] * (int)_UNK_00411fd8 +
                           (int)param_1[0x4b] * (int)_UNK_00410208 +
                           (int)param_1[0x4f] * (int)_UNK_00414708 +
                           (int)param_1[0x53] * (int)_UNK_0040f6b8 +
                           (int)param_1[0x57] * (int)_UNK_0040f6c8 +
                           (int)param_1[0x5b] * (int)_UNK_00410658 +
                           (int)param_1[0x5f] * (int)_UNK_00414bc8 +
                           (int)param_1[99] * (int)_UNK_0040f6d8 +
                           (int)param_1[0x67] * (int)_UNK_0040e938 +
                           (int)param_1[0x6b] * (int)_UNK_0040fab8 +
                           (int)param_1[0x6f] * (int)_UNK_004155a8 +
                           (int)param_1[0x73] * (int)_UNK_00410a88 +
                           (int)param_1[0x77] * (int)_UNK_00412dc8 +
                           (int)param_1[0x7b] * (int)_UNK_004135b8 +
                           (int)param_1[0x7f] * (int)_UNK_00413ec8 +
                           (int)param_1[1] * (int)_UNK_00414938 +
                           (int)param_1[5] * (int)_UNK_00411698 +
                           (int)param_1[9] * (int)_UNK_004131b8 +
                           (int)param_1[0xd] * (int)_UNK_00411fb8 +
                           (int)param_1[0x11] * (int)_UNK_00417168 +
                           (int)param_1[0x15] * (int)_UNK_004128d8 +
                           (int)param_1[0x19] * (int)_UNK_00416cb8 +
                           (int)param_1[0x1d] * (int)_UNK_004131c8 +
                           (int)param_1[0x21] * (int)_UNK_00416cc8 +
                           (int)param_1[0x25] * (int)_UNK_00410638 +
                           (int)param_1[0x29] * (int)_UNK_00412db8 +
                           (int)param_1[0x2d] * (int)_UNK_004150a8 +
                           (int)param_1[0x31] * (int)_UNK_00410a68 +
                           (int)param_1[0x35] * (int)_UNK_0040ed38 +
                           (int)param_1[0x39] * (int)_UNK_00414ba8 +
                           (int)param_1[0x3d] * (int)_UNK_00414bb8 +
                           (int)param_1[0x41] * (int)_UNK_00411fc8 +
                           (int)param_1[0x45] * (int)_UNK_0040ed48 +
                           (int)param_1[0x49] * (int)_UNK_004131f8 +
                           (int)param_1[0x4d] * (int)_UNK_00413588 +
                           (int)param_1[0x51] * (int)_UNK_004128e8 +
                           (int)param_1[0x55] * (int)_UNK_004142d8 +
                           (int)param_1[0x59] * (int)_UNK_00410648 +
                           (int)param_1[0x5d] * (int)_UNK_00413208 +
                           (int)param_1[0x61] * (int)_UNK_00416808 +
                           (int)param_1[0x65] * (int)_UNK_00410668 +
                           (int)param_1[0x69] * (int)_UNK_0040ed58 +
                           (int)param_1[0x6d] * (int)_UNK_00410f78 +
                           (int)param_1[0x71] * (int)_UNK_00410a78 +
                           (int)param_1[0x75] * (int)_UNK_00413598 +
                           (int)param_1[0x79] * (int)_UNK_004135a8 +
                           (int)param_1[0x7d] * (int)_UNK_00415ab8 +
                           (int)((ulong)param_1[3] >> 0x20) * (int)((ulong)_UNK_0040fd28 >> 0x20) +
                           (int)((ulong)param_1[7] >> 0x20) * (int)((ulong)_UNK_004142c8 >> 0x20) +
                           (int)((ulong)param_1[0xb] >> 0x20) * (int)((ulong)_UNK_00410a58 >> 0x20)
                           + (int)((ulong)param_1[0xf] >> 0x20) *
                             (int)((ulong)_UNK_00415598 >> 0x20) +
                           (int)((ulong)param_1[0x13] >> 0x20) * (int)((ulong)_UNK_00410f68 >> 0x20)
                           + (int)((ulong)param_1[0x17] >> 0x20) *
                             (int)((ulong)_UNK_0040ed28 >> 0x20) +
                           (int)((ulong)param_1[0x1b] >> 0x20) * (int)((ulong)_UNK_004167f8 >> 0x20)
                           + (int)((ulong)param_1[0x1f] >> 0x20) *
                             (int)((ulong)_UNK_0040fe28 >> 0x20) +
                           (int)((ulong)param_1[0x23] >> 0x20) * (int)((ulong)_UNK_0040faa8 >> 0x20)
                           + (int)((ulong)param_1[0x27] >> 0x20) *
                             (int)((ulong)_UNK_00416cd8 >> 0x20) +
                           (int)((ulong)param_1[0x2b] >> 0x20) * (int)((ulong)_UNK_004131d8 >> 0x20)
                           + (int)((ulong)param_1[0x2f] >> 0x20) *
                             (int)((ulong)_UNK_0040f6a8 >> 0x20) +
                           (int)((ulong)param_1[0x33] >> 0x20) * (int)((ulong)_UNK_004131e8 >> 0x20)
                           + (int)((ulong)param_1[0x37] >> 0x20) *
                             (int)((ulong)_UNK_00413eb8 >> 0x20) +
                           (int)((ulong)param_1[0x3b] >> 0x20) * (int)((ulong)_UNK_004112c8 >> 0x20)
                           + (int)((ulong)param_1[0x3f] >> 0x20) *
                             (int)((ulong)_UNK_0040fe38 >> 0x20) +
                           (int)((ulong)param_1[0x43] >> 0x20) * (int)((ulong)_UNK_00417178 >> 0x20)
                           + (int)((ulong)param_1[0x47] >> 0x20) *
                             (int)((ulong)_UNK_00411fd8 >> 0x20) +
                           (int)((ulong)param_1[0x4b] >> 0x20) * (int)((ulong)_UNK_00410208 >> 0x20)
                           + (int)((ulong)param_1[0x4f] >> 0x20) *
                             (int)((ulong)_UNK_00414708 >> 0x20) +
                           (int)((ulong)param_1[0x53] >> 0x20) * (int)((ulong)_UNK_0040f6b8 >> 0x20)
                           + (int)((ulong)param_1[0x57] >> 0x20) *
                             (int)((ulong)_UNK_0040f6c8 >> 0x20) +
                           (int)((ulong)param_1[0x5b] >> 0x20) * (int)((ulong)_UNK_00410658 >> 0x20)
                           + (int)((ulong)param_1[0x5f] >> 0x20) *
                             (int)((ulong)_UNK_00414bc8 >> 0x20) +
                           (int)((ulong)param_1[99] >> 0x20) * (int)((ulong)_UNK_0040f6d8 >> 0x20) +
                           (int)((ulong)param_1[0x67] >> 0x20) * (int)((ulong)_UNK_0040e938 >> 0x20)
                           + (int)((ulong)param_1[0x6b] >> 0x20) *
                             (int)((ulong)_UNK_0040fab8 >> 0x20) +
                           (int)((ulong)param_1[0x6f] >> 0x20) * (int)((ulong)_UNK_004155a8 >> 0x20)
                           + (int)((ulong)param_1[0x73] >> 0x20) *
                             (int)((ulong)_UNK_00410a88 >> 0x20) +
                           (int)((ulong)param_1[0x77] >> 0x20) * (int)((ulong)_UNK_00412dc8 >> 0x20)
                           + (int)((ulong)param_1[0x7b] >> 0x20) *
                             (int)((ulong)_UNK_004135b8 >> 0x20) +
                           (int)((ulong)param_1[0x7f] >> 0x20) * (int)((ulong)_UNK_00413ec8 >> 0x20)
                           + (int)((ulong)param_1[1] >> 0x20) * (int)((ulong)_UNK_00414938 >> 0x20)
                             + (int)((ulong)param_1[5] >> 0x20) *
                               (int)((ulong)_UNK_00411698 >> 0x20) +
                             (int)((ulong)param_1[9] >> 0x20) * (int)((ulong)_UNK_004131b8 >> 0x20)
                             + (int)((ulong)param_1[0xd] >> 0x20) *
                               (int)((ulong)_UNK_00411fb8 >> 0x20) +
                             (int)((ulong)param_1[0x11] >> 0x20) *
                             (int)((ulong)_UNK_00417168 >> 0x20) +
                             (int)((ulong)param_1[0x15] >> 0x20) *
                             (int)((ulong)_UNK_004128d8 >> 0x20) +
                             (int)((ulong)param_1[0x19] >> 0x20) *
                             (int)((ulong)_UNK_00416cb8 >> 0x20) +
                             (int)((ulong)param_1[0x1d] >> 0x20) *
                             (int)((ulong)_UNK_004131c8 >> 0x20) +
                             (int)((ulong)param_1[0x21] >> 0x20) *
                             (int)((ulong)_UNK_00416cc8 >> 0x20) +
                             (int)((ulong)param_1[0x25] >> 0x20) *
                             (int)((ulong)_UNK_00410638 >> 0x20) +
                             (int)((ulong)param_1[0x29] >> 0x20) *
                             (int)((ulong)_UNK_00412db8 >> 0x20) +
                             (int)((ulong)param_1[0x2d] >> 0x20) *
                             (int)((ulong)_UNK_004150a8 >> 0x20) +
                             (int)((ulong)param_1[0x31] >> 0x20) *
                             (int)((ulong)_UNK_00410a68 >> 0x20) +
                             (int)((ulong)param_1[0x35] >> 0x20) *
                             (int)((ulong)_UNK_0040ed38 >> 0x20) +
                             (int)((ulong)param_1[0x39] >> 0x20) *
                             (int)((ulong)_UNK_00414ba8 >> 0x20) +
                             (int)((ulong)param_1[0x3d] >> 0x20) *
                             (int)((ulong)_UNK_00414bb8 >> 0x20) +
                             (int)((ulong)param_1[0x41] >> 0x20) *
                             (int)((ulong)_UNK_00411fc8 >> 0x20) +
                             (int)((ulong)param_1[0x45] >> 0x20) *
                             (int)((ulong)_UNK_0040ed48 >> 0x20) +
                             (int)((ulong)param_1[0x49] >> 0x20) *
                             (int)((ulong)_UNK_004131f8 >> 0x20) +
                             (int)((ulong)param_1[0x4d] >> 0x20) *
                             (int)((ulong)_UNK_00413588 >> 0x20) +
                             (int)((ulong)param_1[0x51] >> 0x20) *
                             (int)((ulong)_UNK_004128e8 >> 0x20) +
                             (int)((ulong)param_1[0x55] >> 0x20) *
                             (int)((ulong)_UNK_004142d8 >> 0x20) +
                             (int)((ulong)param_1[0x59] >> 0x20) *
                             (int)((ulong)_UNK_00410648 >> 0x20) +
                             (int)((ulong)param_1[0x5d] >> 0x20) *
                             (int)((ulong)_UNK_00413208 >> 0x20) +
                             (int)((ulong)param_1[0x61] >> 0x20) *
                             (int)((ulong)_UNK_00416808 >> 0x20) +
                             (int)((ulong)param_1[0x65] >> 0x20) *
                             (int)((ulong)_UNK_00410668 >> 0x20) +
                             (int)((ulong)param_1[0x69] >> 0x20) *
                             (int)((ulong)_UNK_0040ed58 >> 0x20) +
                             (int)((ulong)param_1[0x6d] >> 0x20) *
                             (int)((ulong)_UNK_00410f78 >> 0x20) +
                             (int)((ulong)param_1[0x71] >> 0x20) *
                             (int)((ulong)_UNK_00410a78 >> 0x20) +
                             (int)((ulong)param_1[0x75] >> 0x20) *
                             (int)((ulong)_UNK_00413598 >> 0x20) +
                             (int)((ulong)param_1[0x79] >> 0x20) *
                             (int)((ulong)_UNK_004135a8 >> 0x20) +
                             (int)((ulong)param_1[0x7d] >> 0x20) *
                             (int)((ulong)_UNK_00415ab8 >> 0x20)) / (double)*(int *)(param_1 + 0x80)
    ;
    auVar1._8_8_ = 0;
    return auVar1;
  }
  return ZEXT816(0xbff0000000000000);
}


// ==== 0173d574  FUN_0173d574  size=176

undefined1  [16] FUN_0173d574(long param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  int iVar14;
  int iVar15;
  undefined1 auVar12 [16];
  int iVar16;
  undefined1 auVar13 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  
  iVar2 = *(int *)(param_1 + 0x400);
  if (iVar2 == 0) {
    return ZEXT816(0xbff0000000000000);
  }
  if ((int)param_2 < 0) {
    auVar12._0_8_ = 0.0 / (double)iVar2;
    auVar12._8_8_ = 0;
    return auVar12;
  }
  uVar5 = (ulong)(param_2 + 1);
  if (param_2 < 7) {
    uVar7 = 0;
    iVar11 = 0;
  }
  else {
    uVar7 = uVar5 & 0xfffffff8;
    puVar8 = (undefined8 *)(param_1 + 0x10);
    iVar11 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    iVar20 = 0;
    uVar9 = uVar7;
    do {
      puVar1 = puVar8 + -2;
      puVar3 = puVar8 + -1;
      puVar4 = puVar8 + 1;
      uVar21 = *puVar8;
      uVar9 = uVar9 - 8;
      puVar8 = puVar8 + 4;
      iVar11 = (int)*puVar1 + iVar11;
      iVar14 = (int)((ulong)*puVar1 >> 0x20) + iVar14;
      iVar15 = (int)*puVar3 + iVar15;
      iVar16 = (int)((ulong)*puVar3 >> 0x20) + iVar16;
      iVar17 = (int)uVar21 + iVar17;
      iVar18 = (int)((ulong)uVar21 >> 0x20) + iVar18;
      iVar19 = (int)*puVar4 + iVar19;
      iVar20 = (int)((ulong)*puVar4 >> 0x20) + iVar20;
    } while (uVar9 != 0);
    iVar11 = iVar17 + iVar11 + iVar18 + iVar14 + iVar19 + iVar15 + iVar20 + iVar16;
    if (uVar7 == uVar5) goto LAB_0173d608;
  }
  lVar6 = uVar5 - uVar7;
  piVar10 = (int *)(param_1 + uVar7 * 4);
  do {
    lVar6 = lVar6 + -1;
    iVar11 = *piVar10 + iVar11;
    piVar10 = piVar10 + 1;
  } while (lVar6 != 0);
LAB_0173d608:
  auVar13._0_8_ = ((double)iVar11 * 100.0) / (double)iVar2;
  auVar13._8_8_ = 0;
  return auVar13;
}


// ==== 0173d624  FUN_0173d624  size=180

undefined1  [16] FUN_0173d624(long param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  double dVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar12 [16];
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  
  if (*(int *)(param_1 + 0x400) == 0) {
    return ZEXT816(0xbff0000000000000);
  }
  dVar11 = 0.0;
  if (0xff < param_2) goto LAB_0173d6cc;
  lVar6 = (long)param_2;
  if (0xffU - param_2 < 7) {
    iVar10 = 0;
LAB_0173d6a8:
    do {
      lVar1 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      iVar10 = *(int *)(param_1 + lVar1) + iVar10;
    } while ((int)lVar6 != 0x100);
  }
  else {
    uVar3 = (ulong)(0xffU - param_2) + 1;
    uVar7 = uVar3 & 0x1fffffff8;
    iVar10 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar15 = 0;
    puVar8 = (undefined8 *)(param_1 + lVar6 * 4 + 0x10);
    lVar6 = uVar7 + lVar6;
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    uVar9 = uVar7;
    do {
      puVar2 = puVar8 + -2;
      puVar4 = puVar8 + -1;
      puVar5 = puVar8 + 1;
      uVar20 = *puVar8;
      uVar9 = uVar9 - 8;
      puVar8 = puVar8 + 4;
      iVar10 = (int)*puVar2 + iVar10;
      iVar13 = (int)((ulong)*puVar2 >> 0x20) + iVar13;
      iVar14 = (int)*puVar4 + iVar14;
      iVar15 = (int)((ulong)*puVar4 >> 0x20) + iVar15;
      iVar16 = (int)uVar20 + iVar16;
      iVar17 = (int)((ulong)uVar20 >> 0x20) + iVar17;
      iVar18 = (int)*puVar5 + iVar18;
      iVar19 = (int)((ulong)*puVar5 >> 0x20) + iVar19;
    } while (uVar9 != 0);
    iVar10 = iVar16 + iVar10 + iVar17 + iVar13 + iVar18 + iVar14 + iVar19 + iVar15;
    if (uVar3 != uVar7) goto LAB_0173d6a8;
  }
  dVar11 = (double)iVar10 * 100.0;
LAB_0173d6cc:
  auVar12._0_8_ = dVar11 / (double)*(int *)(param_1 + 0x400);
  auVar12._8_8_ = 0;
  return auVar12;
}


// ==== 01744790  FUN_01744790  size=1940

byte FUN_01744790(undefined8 *param_1,uint param_2,uint param_3,int param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,byte param_9,long *param_10,byte param_11,
                 long param_12,undefined4 param_13)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  void *pvVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 local_100;
  long *local_f8;
  undefined4 local_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined *local_c8;
  long *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  uint local_a0 [2];
  ulong local_98;
  void *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  ulong local_70;
  long lStack_68;
  
  bVar6 = param_3 < param_7 + param_5 ||
          (param_2 < param_6 + param_4 ||
          (param_7 < 7 ||
          (param_6 < 10 ||
          (((param_1 == (undefined8 *)0x0 || param_2 < 10) || param_3 < 7) || 0x200 < param_8))));
  if (bVar6) goto LAB_01744edc;
  local_98 = (ulong)param_5;
  lVar13 = param_12;
  if (param_7 * param_6 >> 6 < 0x271) {
    lVar13 = 0;
  }
  lVar12 = 0;
  if (param_12 != 0) {
    lVar12 = lVar13;
  }
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  local_f0 = 0;
  fStack_ec = 0.0;
  uVar4 = param_8 * param_8 >> 3;
  puStack_88 = (undefined8 *)0x0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  lStack_68 = 0;
  local_70 = 0;
  uVar14 = 2;
  if ((param_9 & 1) != 0) {
    uVar14 = 3;
  }
  local_a0[0] = param_2;
  FUN_016e6620(&local_90,param_7,&local_100);
  if (local_100 != (long *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (lVar12 == 0) {
    FUN_01744f24(param_1,param_2);
    if ((param_11 & 1) == 0) goto LAB_01744c54;
LAB_0174494c:
    local_b0 = (undefined8 *)CONCAT44(param_3,param_2);
    local_a8 = param_13;
    local_b8 = param_1;
    local_c0 = (long *)FUN_0068b3fc(0x20);
    puVar8 = PTR_DAT_019a8af0;
    puVar7 = PTR_FUN_019a8ae8;
    *local_c0 = (long)(PTR_DAT_019a8ae0 + 0x10);
    local_c0[1] = (long)&local_b8;
    local_c8 = puVar8 + 0x10;
    local_c0[2] = (long)puVar7;
    local_c0[3] = 0;
    FUN_01745430(&local_e0,local_a0,param_4 + 3,param_6 - 6,param_5 + 3,param_7 - 6,lVar12,&local_c8
                 ,0);
    puVar16 = local_d8;
    puVar17 = local_e0;
    pvVar18 = (void *)*param_10;
    lVar13 = (long)local_d8 - (long)local_e0 >> 2;
    uVar10 = lVar13 * -0x5555555555555555;
    if ((ulong)((param_10[2] - (long)pvVar18 >> 2) * 0x6db6db6db6db6db7) < uVar10) {
      if (0x924924924924924 < uVar10) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar20 = param_10[1];
      lVar13 = lVar13 * -0x555555555555554c;
      lVar9 = FUN_0068b3fc(lVar13);
      lVar5 = lVar20 - (long)pvVar18;
      lVar12 = lVar9 + lVar5;
      if (lVar5 != 0) {
        lVar12 = 0;
        do {
          lVar1 = lVar20 + lVar12;
          lVar2 = lVar9 + (lVar5 >> 2) * 4 + lVar12;
          lVar12 = lVar12 + -0x1c;
          *(undefined4 *)(lVar2 + -0x1c) = *(undefined4 *)(lVar1 + -0x1c);
          *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
          *(undefined4 *)(lVar2 + -0x14) = *(undefined4 *)(lVar1 + -0x14);
          *(undefined4 *)(lVar2 + -0x10) = *(undefined4 *)(lVar1 + -0x10);
          *(undefined4 *)(lVar2 + -0xc) = *(undefined4 *)(lVar1 + -0xc);
          *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar1 + -8);
        } while ((long)pvVar18 - lVar20 != lVar12);
        lVar12 = lVar9 + (lVar5 >> 2) * 4 + lVar12;
      }
      *param_10 = lVar12;
      param_10[1] = lVar9 + lVar5;
      param_10[2] = lVar9 + lVar13;
      if (pvVar18 != (void *)0x0) {
        free(pvVar18);
        puVar16 = local_d8;
        puVar17 = local_e0;
      }
    }
    if (puVar17 != puVar16) {
      do {
        local_100 = (long *)*puVar17;
        local_f8 = (long *)0x0;
        local_f0 = 0;
        fStack_ec = (float)*(int *)(puVar17 + 1);
        puVar3 = (undefined4 *)param_10[1];
        if (puVar3 < (undefined4 *)param_10[2]) {
          *puVar3 = (int)local_100;
          local_100._4_4_ = (undefined4)((ulong)local_100 >> 0x20);
          puVar3[1] = local_100._4_4_;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          *(ulong *)(puVar3 + 5) = CONCAT44(uVar14,fStack_ec);
          param_10[1] = (long)(puVar3 + 7);
          local_e8 = uVar14;
        }
        else {
          local_e8 = uVar14;
          FUN_017465ec(param_10,&local_100);
        }
        puVar17 = (undefined8 *)((long)puVar17 + 0xc);
        puVar16 = local_e0;
      } while (puVar17 != local_d8);
    }
    if (puVar16 != (undefined8 *)0x0) {
      free(puVar16);
    }
    local_c8 = puVar8 + 0x10;
    if (local_c0 != (long *)0x0) {
      (**(code **)(*local_c0 + 8))();
    }
    puVar17 = puStack_88;
    if (local_80 != puStack_88) {
LAB_01744b10:
      puVar11 = (undefined8 *)puStack_88[local_70 / 0xaa];
      puVar16 = puVar11 + (local_70 % 0xaa) * 3;
      puVar19 = (undefined8 *)
                (puStack_88[(lStack_68 + local_70) / 0xaa] + ((lStack_68 + local_70) % 0xaa) * 0x18)
      ;
      puVar17 = local_80;
      if (puVar16 != puVar19) {
        puVar15 = puStack_88 + local_70 / 0xaa;
        do {
          pvVar18 = (void *)*puVar16;
          if (pvVar18 != (void *)0x0) {
            puVar16[1] = pvVar18;
            free(pvVar18);
            puVar11 = (undefined8 *)*puVar15;
          }
          puVar16 = puVar16 + 3;
          if ((long)puVar16 - (long)puVar11 == 0xff0) {
            puVar15 = puVar15 + 1;
            puVar11 = (undefined8 *)*puVar15;
            puVar16 = puVar11;
          }
          puVar17 = local_80;
        } while (puVar16 != puVar19);
      }
    }
  }
  else {
    local_100 = (long *)FUN_0068b3fc(0x50);
    *(uint *)(local_100 + 3) = uVar4 * uVar4;
    *(uint *)(local_100 + 2) = param_2;
    *(uint *)((long)local_100 + 0x14) = param_3;
    *(undefined4 *)((long)local_100 + 0x34) = 0;
    *(undefined4 *)(local_100 + 7) = 0;
    *(int *)(local_100 + 5) = param_4;
    *(uint *)((long)local_100 + 0x2c) = param_6;
    *(undefined4 *)(local_100 + 6) = param_13;
    local_100[4] = (long)local_a0;
    local_100[9] = (long)PTR_FUN_019a8ad0;
    *local_100 = (long)(PTR_DAT_019a8ad8 + 0x10);
    local_100[1] = (long)param_1;
    FUN_0185f6a8(lVar12,&local_100,param_5,param_7,8,9,10,0xffffffff);
    if (local_100 != (long *)0x0) {
      (**(code **)(*local_100 + 8))();
    }
    if ((param_11 & 1) != 0) goto LAB_0174494c;
LAB_01744c54:
    FUN_017455a4(&local_b8,local_a0,param_4 + 3,param_6 - 6,param_5 + 3,param_7 - 6,lVar12,0,0);
    puVar16 = local_b0;
    puVar17 = local_b8;
    pvVar18 = (void *)*param_10;
    lVar13 = (long)local_b0 - (long)local_b8 >> 2;
    uVar10 = lVar13 * -0x5555555555555555;
    if ((ulong)((param_10[2] - (long)pvVar18 >> 2) * 0x6db6db6db6db6db7) < uVar10) {
      if (0x924924924924924 < uVar10) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar20 = param_10[1];
      lVar13 = lVar13 * -0x555555555555554c;
      lVar9 = FUN_0068b3fc(lVar13);
      lVar5 = lVar20 - (long)pvVar18;
      lVar12 = lVar9 + lVar5;
      if (lVar5 != 0) {
        lVar12 = 0;
        do {
          lVar1 = lVar20 + lVar12;
          lVar2 = lVar9 + (lVar5 >> 2) * 4 + lVar12;
          lVar12 = lVar12 + -0x1c;
          *(undefined4 *)(lVar2 + -0x1c) = *(undefined4 *)(lVar1 + -0x1c);
          *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
          *(undefined4 *)(lVar2 + -0x14) = *(undefined4 *)(lVar1 + -0x14);
          *(undefined4 *)(lVar2 + -0x10) = *(undefined4 *)(lVar1 + -0x10);
          *(undefined4 *)(lVar2 + -0xc) = *(undefined4 *)(lVar1 + -0xc);
          *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar1 + -8);
        } while ((long)pvVar18 - lVar20 != lVar12);
        lVar12 = lVar9 + (lVar5 >> 2) * 4 + lVar12;
      }
      *param_10 = lVar12;
      param_10[1] = lVar9 + lVar5;
      param_10[2] = lVar9 + lVar13;
      if (pvVar18 != (void *)0x0) {
        free(pvVar18);
        puVar16 = local_b0;
        puVar17 = local_b8;
      }
    }
    puVar11 = local_b0;
    if (puVar17 != puVar16) {
      do {
        local_f8 = (long *)0x0;
        local_f0 = 0;
        local_100 = (long *)NEON_ucvtf(*puVar17,4);
        fStack_ec = (float)*(int *)(puVar17 + 1);
        puVar3 = (undefined4 *)param_10[1];
        if (puVar3 < (undefined4 *)param_10[2]) {
          *puVar3 = (int)local_100;
          local_100._4_4_ = (undefined4)((ulong)local_100 >> 0x20);
          puVar3[1] = local_100._4_4_;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          *(ulong *)(puVar3 + 5) = CONCAT44(uVar14,fStack_ec);
          param_10[1] = (long)(puVar3 + 7);
          local_e8 = uVar14;
        }
        else {
          local_e8 = uVar14;
          FUN_017465ec(param_10,&local_100);
        }
        puVar17 = (undefined8 *)((long)puVar17 + 0xc);
        puVar16 = local_b8;
        puVar11 = local_b0;
      } while (puVar17 != local_b0);
    }
    local_b0 = puVar16;
    if (local_b0 != (undefined8 *)0x0) {
      free(local_b0);
      puVar11 = local_b0;
    }
    local_b0 = puVar11;
    puVar17 = puStack_88;
    if (local_80 != puStack_88) goto LAB_01744b10;
  }
  lStack_68 = 0;
  lVar13 = (long)puVar17 - (long)puStack_88;
  while (uVar10 = lVar13 >> 3, 2 < uVar10) {
    free((void *)*puStack_88);
    puStack_88 = puStack_88 + 1;
    puVar17 = local_80;
    lVar13 = (long)local_80 - (long)puStack_88;
  }
  if (uVar10 == 1) {
    local_70 = 0x55;
  }
  else if (uVar10 == 2) {
    local_70 = 0xaa;
  }
  puVar16 = puStack_88;
  if (puStack_88 != puVar17) {
    do {
      puVar11 = puVar16 + 1;
      free((void *)*puVar16);
      puVar16 = puVar11;
    } while (puVar17 != puVar11);
    if ((long)local_80 - (long)puStack_88 != 0) {
      local_80 = local_80 + (((long)local_80 - (long)puStack_88) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
LAB_01744edc:
  return ~bVar6;
}


// ==== 01744f24  FUN_01744f24  size=1292

void FUN_01744f24(long param_1,int param_2,undefined8 param_3,int param_4,long param_5,uint param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  void *__ptr;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  int iVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar9 = param_7 - 2;
  if (uVar9 * 9 == 0) {
    lVar19 = 0;
    __ptr = (void *)0x0;
  }
  else {
    __ptr = malloc((ulong)(uVar9 * 9) * 2 + 2);
    if (__ptr == (void *)0x0) {
      lVar19 = 0;
    }
    else {
      lVar19 = (long)__ptr + ((ulong)__ptr & 1);
    }
  }
  iVar45 = *(int *)(param_5 + 8);
  uVar23 = param_9 + param_10 + 2;
  uVar1 = *(int *)(param_5 + 0x38) + iVar45;
  iVar42 = param_9 + -2;
  if (param_9 + -2 <= iVar45) {
    iVar42 = iVar45;
  }
  if (uVar23 <= uVar1) {
    uVar1 = uVar23;
  }
  uVar23 = iVar42 + 2;
  if (uVar23 < uVar1 - 2) {
    uVar2 = param_8 + param_2;
    local_80 = (ulong)(uVar9 * 3) * 2;
    uVar17 = (ulong)param_6;
    lVar24 = (ulong)uVar9 * 2;
    lVar21 = (ulong)(uVar9 * 2) * 2;
    local_78 = lVar19 + local_80;
    local_80 = local_78 + local_80;
    FUN_017be0c0(param_1 + (ulong)((iVar42 + 1) * uVar2) + uVar17,param_2,uVar9,param_8,local_78,
                 local_78 + lVar24,local_78 + lVar21);
    FUN_017be0c0(param_1 + (ulong)(uVar23 * uVar2) + uVar17,param_2,uVar9,param_8,local_80,
                 local_80 + lVar24,local_80 + lVar21);
    uVar8 = (iVar42 + 3) * uVar2;
    uVar1 = (uVar1 - 1) * uVar2;
    if (uVar8 != uVar1) {
      lVar11 = param_1 + (ulong)uVar8 + uVar17;
      uVar10 = param_7 - 8;
      uVar8 = param_6 + 2 + uVar10;
      do {
        lVar20 = lVar19;
        lVar19 = local_78;
        lVar3 = lVar20 + (ulong)uVar9 * 2;
        lVar4 = lVar20 + (ulong)(uVar9 * 2) * 2;
        FUN_017be0c0(lVar11,param_2,uVar9,param_8,lVar20,lVar3,lVar4);
        if (param_7 != 4) {
          uVar22 = 0;
          do {
            if (param_7 - 4U < uVar22 + 4) {
              uVar5 = *(long *)(param_5 + 0x30) + ((ulong)uVar23 - *(long *)(param_5 + 8));
              lVar15 = *(long *)(*(long *)(param_5 + 0x18) + (uVar5 / 0xaa) * 8);
              lVar13 = (uVar5 % 0xaa) * 0x18;
              puVar14 = *(uint **)(lVar15 + lVar13);
              puVar12 = (undefined8 *)(lVar15 + lVar13 + 8);
              puVar16 = (uint *)*puVar12;
              while ((uVar22 = uVar10, uVar18 = uVar8, puVar14 != puVar16 &&
                     (puVar16 = puVar16 + -2, uVar8 <= *puVar16))) {
                *puVar12 = puVar16;
              }
            }
            else {
              uVar18 = param_6 + 2 + uVar22;
            }
            lVar13 = (ulong)uVar22 * 2;
            puVar12 = (undefined8 *)(lVar20 + lVar13);
            puVar6 = (undefined8 *)(local_78 + lVar13);
            uVar25 = *puVar6;
            uVar28 = *(undefined8 *)((long)puVar6 + 2);
            uVar32 = *(undefined8 *)((long)puVar6 + 4);
            puVar6 = (undefined8 *)(local_80 + lVar13);
            uVar39 = *puVar6;
            uVar43 = *(undefined8 *)((long)puVar6 + 2);
            puVar7 = (undefined8 *)(local_78 + lVar24 + lVar13);
            uVar48 = *(undefined8 *)((long)puVar6 + 4);
            puVar6 = (undefined8 *)(local_78 + lVar21 + lVar13);
            uVar52 = *puVar7;
            uVar54 = *(undefined8 *)((long)puVar7 + 2);
            uVar56 = *puVar6;
            uVar29 = *(undefined8 *)((long)puVar6 + 2);
            uVar33 = *(undefined8 *)((long)puVar6 + 4);
            uVar50 = *puVar12;
            uVar51 = *(undefined8 *)((long)puVar12 + 2);
            uVar55 = *(undefined8 *)((long)puVar12 + 4);
            uVar57 = *(undefined8 *)((long)puVar7 + 4);
            puVar12 = (undefined8 *)(local_80 + lVar21 + lVar13);
            uVar34 = *puVar12;
            puVar6 = (undefined8 *)(local_80 + lVar24 + lVar13);
            uVar58 = *puVar6;
            uVar35 = *(undefined8 *)((long)puVar12 + 2);
            uVar40 = *(undefined8 *)((long)puVar6 + 2);
            uVar59 = *(undefined8 *)((long)puVar6 + 4);
            uVar36 = *(undefined8 *)((long)puVar12 + 4);
            puVar12 = (undefined8 *)(lVar3 + lVar13);
            puVar6 = (undefined8 *)(lVar4 + lVar13);
            uVar44 = *puVar12;
            uVar53 = *(undefined8 *)((long)puVar12 + 2);
            uVar60 = *puVar6;
            uVar49 = *(undefined8 *)((long)puVar12 + 4);
            uVar37 = *(undefined8 *)((long)puVar6 + 2);
            auVar38._0_4_ =
                 (int)(short)uVar54 + (int)(short)uVar52 + (int)(short)uVar57 + (int)(short)uVar58 +
                 (int)(short)uVar40 + (int)(short)uVar59 + (int)(short)uVar44 + (int)(short)uVar53 +
                 (int)(short)uVar49;
            auVar38._4_4_ =
                 (int)(short)((ulong)uVar54 >> 0x10) + (int)(short)((ulong)uVar52 >> 0x10) +
                 (int)(short)((ulong)uVar57 >> 0x10) + (int)(short)((ulong)uVar58 >> 0x10) +
                 (int)(short)((ulong)uVar40 >> 0x10) + (int)(short)((ulong)uVar59 >> 0x10) +
                 (int)(short)((ulong)uVar44 >> 0x10) + (int)(short)((ulong)uVar53 >> 0x10) +
                 (int)(short)((ulong)uVar49 >> 0x10);
            auVar38._8_4_ =
                 (int)(short)((ulong)uVar54 >> 0x20) + (int)(short)((ulong)uVar52 >> 0x20) +
                 (int)(short)((ulong)uVar57 >> 0x20) + (int)(short)((ulong)uVar58 >> 0x20) +
                 (int)(short)((ulong)uVar40 >> 0x20) + (int)(short)((ulong)uVar59 >> 0x20) +
                 (int)(short)((ulong)uVar44 >> 0x20) + (int)(short)((ulong)uVar53 >> 0x20) +
                 (int)(short)((ulong)uVar49 >> 0x20);
            auVar38._12_4_ =
                 (int)(short)((ulong)uVar54 >> 0x30) + (int)(short)((ulong)uVar52 >> 0x30) +
                 (int)(short)((ulong)uVar57 >> 0x30) + (int)(short)((ulong)uVar58 >> 0x30) +
                 (int)(short)((ulong)uVar40 >> 0x30) + (int)(short)((ulong)uVar59 >> 0x30) +
                 (int)(short)((ulong)uVar44 >> 0x30) + (int)(short)((ulong)uVar53 >> 0x30) +
                 (int)(short)((ulong)uVar49 >> 0x30);
            auVar38 = NEON_srshr(auVar38,3,4);
            auVar26._0_4_ =
                 (int)(short)uVar28 + (int)(short)uVar25 + (int)(short)uVar32 + (int)(short)uVar39 +
                 (int)(short)uVar43 + (int)(short)uVar48 + (int)(short)uVar50 + (int)(short)uVar51 +
                 (int)(short)uVar55;
            auVar26._4_4_ =
                 (int)(short)((ulong)uVar28 >> 0x10) + (int)(short)((ulong)uVar25 >> 0x10) +
                 (int)(short)((ulong)uVar32 >> 0x10) + (int)(short)((ulong)uVar39 >> 0x10) +
                 (int)(short)((ulong)uVar43 >> 0x10) + (int)(short)((ulong)uVar48 >> 0x10) +
                 (int)(short)((ulong)uVar50 >> 0x10) + (int)(short)((ulong)uVar51 >> 0x10) +
                 (int)(short)((ulong)uVar55 >> 0x10);
            auVar26._8_4_ =
                 (int)(short)((ulong)uVar28 >> 0x20) + (int)(short)((ulong)uVar25 >> 0x20) +
                 (int)(short)((ulong)uVar32 >> 0x20) + (int)(short)((ulong)uVar39 >> 0x20) +
                 (int)(short)((ulong)uVar43 >> 0x20) + (int)(short)((ulong)uVar48 >> 0x20) +
                 (int)(short)((ulong)uVar50 >> 0x20) + (int)(short)((ulong)uVar51 >> 0x20) +
                 (int)(short)((ulong)uVar55 >> 0x20);
            auVar26._12_4_ =
                 (int)(short)((ulong)uVar28 >> 0x30) + (int)(short)((ulong)uVar25 >> 0x30) +
                 (int)(short)((ulong)uVar32 >> 0x30) + (int)(short)((ulong)uVar39 >> 0x30) +
                 (int)(short)((ulong)uVar43 >> 0x30) + (int)(short)((ulong)uVar48 >> 0x30) +
                 (int)(short)((ulong)uVar50 >> 0x30) + (int)(short)((ulong)uVar51 >> 0x30) +
                 (int)(short)((ulong)uVar55 >> 0x30);
            uVar25 = *(undefined8 *)((long)puVar6 + 4);
            iVar42 = auVar38._0_4_ + (auVar26._0_4_ >> 3);
            iVar45 = auVar38._4_4_ + (auVar26._4_4_ >> 3);
            iVar46 = auVar38._8_4_ + (auVar26._8_4_ >> 3);
            iVar47 = auVar38._12_4_ + (auVar26._12_4_ >> 3);
            auVar41 = NEON_srshr(auVar26,3,4);
            auVar31._0_4_ = iVar42 * iVar42 * 3;
            auVar31._4_4_ = iVar45 * iVar45 * 3;
            auVar31._8_4_ = iVar46 * iVar46 * 3;
            auVar31._12_4_ = iVar47 * iVar47 * 3;
            auVar26 = NEON_srshr(auVar31,6,4);
            auVar30._0_4_ =
                 (int)(short)uVar29 + (int)(short)uVar56 + (int)(short)uVar33 + (int)(short)uVar34 +
                 (int)(short)uVar35 + (int)(short)uVar36 + (int)(short)uVar60 + (int)(short)uVar37 +
                 (int)(short)uVar25;
            auVar30._4_4_ =
                 (int)(short)((ulong)uVar29 >> 0x10) + (int)(short)((ulong)uVar56 >> 0x10) +
                 (int)(short)((ulong)uVar33 >> 0x10) + (int)(short)((ulong)uVar34 >> 0x10) +
                 (int)(short)((ulong)uVar35 >> 0x10) + (int)(short)((ulong)uVar36 >> 0x10) +
                 (int)(short)((ulong)uVar60 >> 0x10) + (int)(short)((ulong)uVar37 >> 0x10) +
                 (int)(short)((ulong)uVar25 >> 0x10);
            auVar30._8_4_ =
                 (int)(short)((ulong)uVar29 >> 0x20) + (int)(short)((ulong)uVar56 >> 0x20) +
                 (int)(short)((ulong)uVar33 >> 0x20) + (int)(short)((ulong)uVar34 >> 0x20) +
                 (int)(short)((ulong)uVar35 >> 0x20) + (int)(short)((ulong)uVar36 >> 0x20) +
                 (int)(short)((ulong)uVar60 >> 0x20) + (int)(short)((ulong)uVar37 >> 0x20) +
                 (int)(short)((ulong)uVar25 >> 0x20);
            auVar30._12_4_ =
                 (int)(short)((ulong)uVar29 >> 0x30) + (int)(short)((ulong)uVar56 >> 0x30) +
                 (int)(short)((ulong)uVar33 >> 0x30) + (int)(short)((ulong)uVar34 >> 0x30) +
                 (int)(short)((ulong)uVar35 >> 0x30) + (int)(short)((ulong)uVar36 >> 0x30) +
                 (int)(short)((ulong)uVar60 >> 0x30) + (int)(short)((ulong)uVar37 >> 0x30) +
                 (int)(short)((ulong)uVar25 >> 0x30);
            auVar31 = NEON_srshr(auVar30,3,4);
            iVar45 = (auVar38._0_4_ * auVar41._0_4_ - auVar26._0_4_) - auVar31._0_4_ * auVar31._0_4_
            ;
            iVar42 = (auVar38._4_4_ * auVar41._4_4_ - auVar26._4_4_) - auVar31._4_4_ * auVar31._4_4_
            ;
            auVar27._0_8_ = CONCAT44(iVar42,iVar45);
            auVar27._8_4_ =
                 (auVar38._8_4_ * auVar41._8_4_ - auVar26._8_4_) - auVar31._8_4_ * auVar31._8_4_;
            auVar27._12_4_ =
                 (auVar38._12_4_ * auVar41._12_4_ - auVar26._12_4_) -
                 auVar31._12_4_ * auVar31._12_4_;
            uStack_68 = auVar27._8_8_;
            local_70 = auVar27._0_8_;
            if (param_4 <= iVar45) {
              FUN_016e49ec(param_5,uVar18,uVar23,&local_70);
              iVar42 = local_70._4_4_;
            }
            if (param_4 <= iVar42) {
              FUN_016e49ec(param_5,uVar18 + 1,uVar23,(ulong)&local_70 | 4);
            }
            if ((int)uStack_68 < param_4) {
            }
            else {
              FUN_016e49ec(param_5,uVar18 + 2,uVar23,(ulong)&local_70 | 8);
            }
            if (param_4 <= uStack_68._4_4_) {
              FUN_016e49ec(param_5,uVar18 + 3,uVar23,(ulong)&local_70 | 0xc);
            }
            uVar22 = uVar22 + 4;
          } while (uVar22 < param_7 - 4U);
        }
        uVar23 = uVar23 + 1;
        lVar11 = lVar11 + (ulong)uVar2;
        local_78 = local_80;
        local_80 = lVar20;
      } while (lVar11 != param_1 + (ulong)uVar1 + uVar17);
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 01745430  FUN_01745430  size=328

ulong FUN_01745430(long *param_1,long param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,long param_7,long param_8,byte param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  pthread_mutex_t pStack_88;
  long *local_58;
  
  lVar4 = FUN_0068b3fc(0x4b0);
  *param_1 = lVar4;
  param_1[1] = lVar4;
  param_1[2] = lVar4 + 0x4b0;
  if (param_7 == 0) {
    uVar5 = FUN_01745a10(param_2,param_1,param_3,param_4,0,param_8,param_9 & 1,param_5,param_6);
  }
  else {
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_58);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_58,1);
    pthread_mutex_init(&pStack_88,(pthread_mutexattr_t *)&local_58);
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_58 + 2) = param_3;
    *(undefined4 *)((long)local_58 + 0x14) = param_4;
    local_58[3] = (long)&pStack_88;
    local_58[4] = param_8;
    *(undefined4 *)((long)local_58 + 0x2c) = 0;
    *(undefined4 *)(local_58 + 6) = 0;
    puVar2 = PTR_FUN_019a8b00;
    puVar1 = PTR_DAT_019a8af8;
    *(byte *)(local_58 + 5) = param_9 & 1;
    local_58[9] = (long)puVar2;
    local_58[10] = 0;
    local_58[8] = param_2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = (long)param_1;
    FUN_0185f6a8(param_7,&local_58,param_5,param_6,6,7,3,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    uVar3 = pthread_mutex_destroy(&pStack_88);
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}


// ==== 017455a4  FUN_017455a4  size=328

ulong FUN_017455a4(long *param_1,long param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,long param_7,long param_8,byte param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  pthread_mutex_t pStack_88;
  long *local_58;
  
  lVar4 = FUN_0068b3fc(0x4b0);
  *param_1 = lVar4;
  param_1[1] = lVar4;
  param_1[2] = lVar4 + 0x4b0;
  if (param_7 == 0) {
    uVar5 = FUN_01746760(param_2,param_1,param_3,param_4,0,param_8,param_9 & 1,param_5,param_6);
  }
  else {
    pthread_mutexattr_init((pthread_mutexattr_t *)&local_58);
    pthread_mutexattr_settype((pthread_mutexattr_t *)&local_58,1);
    pthread_mutex_init(&pStack_88,(pthread_mutexattr_t *)&local_58);
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_58 + 2) = param_3;
    *(undefined4 *)((long)local_58 + 0x14) = param_4;
    local_58[3] = (long)&pStack_88;
    local_58[4] = param_8;
    *(undefined4 *)((long)local_58 + 0x2c) = 0;
    *(undefined4 *)(local_58 + 6) = 0;
    puVar2 = PTR_FUN_019a8b10;
    puVar1 = PTR_DAT_019a8b08;
    *(byte *)(local_58 + 5) = param_9 & 1;
    local_58[9] = (long)puVar2;
    local_58[10] = 0;
    local_58[8] = param_2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = (long)param_1;
    FUN_0185f6a8(param_7,&local_58,param_5,param_6,6,7,3,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    uVar3 = pthread_mutex_destroy(&pStack_88);
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}


// ==== 01745a10  FUN_01745a10  size=1720

void FUN_01745a10(int *param_1,long param_2,uint param_3,uint param_4,pthread_mutex_t *param_5,
                 long param_6,ulong param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  float *pfVar28;
  float fVar29;
  ulong uVar30;
  undefined8 *puVar31;
  float local_9c;
  float *local_98;
  float *local_90;
  float *local_88;
  float local_78;
  float fStack_74;
  
  if ((2 < param_4) && (2 < param_9)) {
    lVar23 = *(long *)(param_1 + 2);
    param_4 = param_4 + param_3;
    if (param_3 < 2) {
      param_3 = 1;
    }
    uVar6 = *param_1 - 1U;
    if (param_4 <= *param_1 - 1U) {
      uVar6 = param_4;
    }
    iVar22 = (int)lVar23;
    param_9 = param_9 + param_8;
    uVar9 = (param_1[0xe] + iVar22) - 1;
    if (param_8 <= iVar22 + 1U) {
      param_8 = iVar22 + 1;
    }
    if (param_9 <= uVar9) {
      uVar9 = param_9;
    }
    local_98 = (float *)FUN_0068b3fc(0x4b0);
    local_88 = local_98 + 300;
    local_90 = local_98;
    if (param_8 < uVar9) {
      uVar30 = (ulong)param_8;
      do {
        lVar16 = *(long *)(param_1 + 0xc);
        lVar19 = *(long *)(param_1 + 6);
        uVar3 = uVar30 + 1;
        uVar13 = lVar16 + ((ulong)((int)uVar30 - 1) - lVar23);
        uVar21 = lVar16 + (uVar30 - lVar23);
        uVar5 = lVar16 + (uVar3 - lVar23);
        lVar23 = *(long *)(lVar19 + (uVar21 / 0xaa) * 8);
        lVar16 = (uVar21 % 0xaa) * 0x18;
        puVar31 = (undefined8 *)(lVar23 + lVar16 + 8);
        puVar14 = (uint *)*puVar31;
        puVar25 = *(uint **)(lVar23 + lVar16);
        if (puVar25 != puVar14) {
          puVar20 = (undefined8 *)(*(long *)(lVar19 + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18);
          puVar24 = (uint *)*puVar20;
          puVar17 = (undefined8 *)(*(long *)(lVar19 + (uVar13 / 0xaa) * 8) + (uVar13 % 0xaa) * 0x18)
          ;
          puVar27 = (uint *)*puVar17;
          puVar26 = puVar25 + 2;
          if ((ulong)((long)puVar14 - (long)puVar25 >> 3) < 2) {
            puVar26 = puVar14;
          }
          puVar15 = puVar14;
          do {
            pfVar28 = local_90;
            pfVar10 = local_98;
            uVar7 = *puVar25;
            if ((uVar7 < param_3) || (uVar6 <= uVar7)) goto LAB_01745bb0;
            if ((puVar15 == puVar14) || (*puVar15 + 1 != uVar7)) {
LAB_01745c1c:
              if (((puVar26 == puVar14) || (*puVar26 != uVar7 + 1)) ||
                 ((int)puVar26[1] < (int)puVar25[1])) {
                puVar15 = (uint *)puVar17[1];
                for (puVar14 = puVar27; puVar14 != puVar15; puVar14 = puVar14 + 2) {
                  if (uVar7 <= *puVar14 + 1) {
                    uVar1 = uVar7 + 1;
                    puVar27 = puVar14;
                    if (*puVar14 <= uVar1) {
                      uVar2 = puVar25[1];
                      if ((param_7 & 1) == 0) {
                        if ((int)uVar2 < (int)puVar14[1]) goto LAB_01745bb0;
                      }
                      else if ((int)uVar2 <= (int)puVar14[1]) goto LAB_01745bb0;
                      if ((puVar15 + -2 != puVar14) && (puVar14[2] <= uVar1)) {
                        if ((param_7 & 1) == 0) {
                          if ((int)uVar2 < (int)puVar14[3]) goto LAB_01745bb0;
                        }
                        else if ((int)uVar2 <= (int)puVar14[3]) goto LAB_01745bb0;
                        if ((puVar15 + -4 != puVar14) && (puVar14[4] <= uVar1)) {
                          if ((param_7 & 1) == 0) {
                            if ((int)uVar2 < (int)puVar14[5]) goto LAB_01745bb0;
                          }
                          else if ((int)uVar2 <= (int)puVar14[5]) goto LAB_01745bb0;
                        }
                      }
                    }
                    break;
                  }
                  puVar27 = puVar15;
                }
                puVar15 = (uint *)puVar20[1];
                for (puVar14 = puVar24; puVar14 != puVar15; puVar14 = puVar14 + 2) {
                  uVar1 = *puVar14 + 1;
                  if (uVar7 <= uVar1) {
                    uVar2 = uVar7 + 1;
                    puVar24 = puVar14;
                    if (*puVar14 <= uVar2) {
                      uVar8 = puVar25[1];
                      if ((uVar1 == uVar7) && ((param_7 & 1) == 0)) {
                        if ((int)uVar8 < (int)puVar14[1]) goto LAB_01745bb0;
                      }
                      else if ((int)uVar8 <= (int)puVar14[1]) goto LAB_01745bb0;
                      if (((puVar15 + -2 != puVar14) && (puVar14[2] <= uVar2)) &&
                         (((int)uVar8 <= (int)puVar14[3] ||
                          (((puVar15 + -4 != puVar14 && (puVar14[4] <= uVar2)) &&
                           ((int)uVar8 <= (int)puVar14[5])))))) goto LAB_01745bb0;
                    }
                    break;
                  }
                  puVar24 = puVar15;
                }
                if (param_6 == 0) {
                  fVar29 = (float)puVar25[1];
                  if (local_90 < local_88) {
                    *local_90 = (float)uVar7;
                    local_90[1] = (float)(uVar30 & 0xffffffff);
LAB_01745ba0:
                    local_90[2] = fVar29;
                    local_90 = local_90 + 3;
                  }
                  else {
                    lVar23 = (long)local_90 - (long)local_98 >> 2;
                    uVar13 = lVar23 * -0x5555555555555555 + 1;
                    if (0x1555555555555555 < uVar13) {
LAB_017460b8:
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_98);
                    }
                    lVar16 = (long)local_88 - (long)local_98 >> 2;
                    uVar21 = lVar16 * 0x5555555555555556;
                    if (uVar13 <= uVar21) {
                      uVar13 = uVar21;
                    }
                    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
                      uVar13 = 0x1555555555555555;
                    }
                    if (uVar13 == 0) {
                      lVar16 = 0;
                    }
                    else {
                      if (0x1555555555555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      lVar16 = FUN_0068b3fc(uVar13 * 0xc);
                    }
                    local_90 = (float *)(lVar16 + lVar23 * 4);
                    *local_90 = (float)uVar7;
                    local_90[1] = (float)(uVar30 & 0xffffffff);
                    local_90[2] = fVar29;
                    pfVar18 = local_90;
                    if (pfVar28 != pfVar10) {
                      lVar23 = 0;
                      do {
                        lVar19 = lVar23 + -0xc;
                        *(undefined4 *)((long)local_90 + lVar23 + -0xc) =
                             *(undefined4 *)((long)pfVar28 + lVar23 + -0xc);
                        *(undefined4 *)((long)local_90 + lVar23 + -8) =
                             *(undefined4 *)((long)pfVar28 + lVar23 + -8);
                        *(undefined4 *)((long)local_90 + lVar23 + -4) =
                             *(undefined4 *)((long)pfVar28 + lVar23 + -4);
                        lVar23 = lVar19;
                      } while ((long)pfVar10 - (long)pfVar28 != lVar19);
                      pfVar18 = (float *)((long)local_90 + lVar19);
                      pfVar28 = local_98;
                    }
                    local_88 = (float *)(lVar16 + uVar13 * 0xc);
                    local_90 = local_90 + 3;
                    local_98 = pfVar18;
                    if (pfVar28 != (float *)0x0) {
                      free(pfVar28);
                    }
                  }
                }
                else {
                  uVar13 = (**(code **)(**(long **)(param_6 + 8) + 0x10))
                                     (*(long **)(param_6 + 8),uVar7,uVar30 & 0xffffffff,puVar25[1],
                                      &fStack_74,&local_78,&local_9c);
                  fVar12 = fStack_74;
                  fVar11 = local_78;
                  pfVar28 = local_90;
                  pfVar10 = local_98;
                  fVar29 = local_9c;
                  if ((uVar13 & 1) != 0) {
                    if (local_90 < local_88) {
                      *local_90 = fStack_74;
                      local_90[1] = local_78;
                      goto LAB_01745ba0;
                    }
                    lVar23 = (long)local_90 - (long)local_98 >> 2;
                    uVar13 = lVar23 * -0x5555555555555555 + 1;
                    if (0x1555555555555555 < uVar13) goto LAB_017460b8;
                    lVar16 = (long)local_88 - (long)local_98 >> 2;
                    uVar21 = lVar16 * 0x5555555555555556;
                    if (uVar13 <= uVar21) {
                      uVar13 = uVar21;
                    }
                    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
                      uVar13 = 0x1555555555555555;
                    }
                    if (uVar13 == 0) {
                      lVar16 = 0;
                    }
                    else {
                      if (0x1555555555555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      lVar16 = FUN_0068b3fc(uVar13 * 0xc);
                    }
                    local_90 = (float *)(lVar16 + lVar23 * 4);
                    *local_90 = fVar12;
                    local_90[1] = fVar11;
                    local_90[2] = fVar29;
                    pfVar18 = local_90;
                    if (pfVar28 != pfVar10) {
                      lVar23 = 0;
                      do {
                        lVar19 = lVar23 + -0xc;
                        *(undefined4 *)((long)local_90 + lVar23 + -0xc) =
                             *(undefined4 *)((long)pfVar28 + lVar23 + -0xc);
                        *(undefined4 *)((long)local_90 + lVar23 + -8) =
                             *(undefined4 *)((long)pfVar28 + lVar23 + -8);
                        *(undefined4 *)((long)local_90 + lVar23 + -4) =
                             *(undefined4 *)((long)pfVar28 + lVar23 + -4);
                        lVar23 = lVar19;
                      } while ((long)pfVar10 - (long)pfVar28 != lVar19);
                      pfVar18 = (float *)((long)local_90 + lVar19);
                      pfVar28 = local_98;
                    }
                    local_88 = (float *)(lVar16 + uVar13 * 0xc);
                    local_90 = local_90 + 3;
                    local_98 = pfVar18;
                    if (pfVar28 != (float *)0x0) {
                      free(pfVar28);
                    }
                  }
                }
              }
            }
            else if ((param_7 & 1) == 0) {
              if ((int)puVar15[1] <= (int)puVar25[1]) goto LAB_01745c1c;
            }
            else if ((int)puVar15[1] < (int)puVar25[1]) goto LAB_01745c1c;
LAB_01745bb0:
            puVar14 = (uint *)*puVar31;
            puVar4 = puVar25 + 2;
            if (puVar26 != puVar14) {
              puVar26 = puVar26 + 2;
            }
            puVar15 = puVar25;
            puVar25 = puVar4;
          } while (puVar4 != puVar14);
        }
        if (uVar3 == uVar9) break;
        lVar23 = *(long *)(param_1 + 2);
        uVar30 = uVar3;
      } while( true );
    }
    if (param_5 != (pthread_mutex_t *)0x0) {
      pthread_mutex_lock(param_5);
    }
    FUN_017462d0(param_2,*(undefined8 *)(param_2 + 8),local_98,local_90);
    if (param_5 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(param_5);
    }
    if (local_98 != (float *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
  }
  return;
}


// ==== 017462d0  FUN_017462d0  size=796

undefined4 *
FUN_017462d0(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *__ptr;
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  
  if (0 < (long)param_4 - (long)param_3) {
    puVar5 = (undefined4 *)param_1[1];
    lVar1 = (long)param_4 - (long)param_3 >> 2;
    lVar11 = lVar1 * -0x5555555555555555;
    lVar2 = (long)(param_1[2] - (long)puVar5) >> 2;
    if (lVar11 + lVar2 * 0x5555555555555555 == 0 || lVar11 < lVar2 * -0x5555555555555555) {
      lVar2 = (long)puVar5 - (long)param_2 >> 2;
      puVar3 = puVar5;
      if (lVar11 + lVar2 * 0x5555555555555555 != 0 && lVar2 * -0x5555555555555555 <= lVar11) {
        for (puVar10 = param_3 + lVar2; puVar10 != param_4; puVar10 = puVar10 + 3) {
          *puVar3 = *puVar10;
          puVar3[1] = puVar10[1];
          puVar3[2] = puVar10[2];
          puVar3 = puVar3 + 3;
        }
        param_1[1] = (ulong)puVar3;
        param_4 = param_3 + lVar2;
        if ((long)puVar5 - (long)param_2 < 1) {
          return param_2;
        }
      }
      puVar8 = puVar3 + -lVar1;
      puVar9 = puVar3;
      for (puVar10 = puVar8; puVar10 < puVar5; puVar10 = puVar10 + 3) {
        *puVar9 = *puVar10;
        puVar9[1] = puVar10[1];
        puVar9[2] = puVar10[2];
        puVar9 = puVar9 + 3;
      }
      param_1[1] = (ulong)puVar9;
      if (puVar3 != param_2 + lVar1) {
        do {
          if (puVar8 != puVar3) {
            puVar3[-3] = puVar8[-3];
            puVar3[-2] = puVar8[-2];
          }
          puVar5 = puVar8 + -1;
          puVar8 = puVar8 + -3;
          puVar3[-1] = *puVar5;
          puVar3 = puVar3 + -3;
        } while (puVar8 != param_2);
      }
      puVar5 = param_2;
      if (param_4 != param_3) {
        do {
          if (param_3 != puVar5) {
            *puVar5 = *param_3;
            puVar5[1] = param_3[1];
          }
          puVar3 = param_3 + 2;
          param_3 = param_3 + 3;
          puVar5[2] = *puVar3;
          puVar5 = puVar5 + 3;
        } while (param_3 != param_4);
      }
    }
    else {
      uVar12 = *param_1;
      uVar6 = lVar11 + ((long)((long)puVar5 - uVar12) >> 2) * -0x5555555555555555;
      if (0x1555555555555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar2 = (long)(param_1[2] - uVar12) >> 2;
      uVar7 = lVar2 * 0x5555555555555556;
      if (uVar6 <= uVar7) {
        uVar6 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
        uVar6 = 0x1555555555555555;
      }
      if (uVar6 == 0) {
        lVar2 = 0;
      }
      else {
        if (0x1555555555555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = FUN_0068b3fc(uVar6 * 0xc);
      }
      lVar11 = (long)((long)param_2 - uVar12) >> 2;
      puVar10 = (undefined4 *)(lVar2 + lVar11 * 4);
      puVar3 = puVar10 + lVar1;
      puVar5 = puVar10;
      do {
        *puVar5 = *param_3;
        puVar5[1] = param_3[1];
        puVar9 = param_3 + 2;
        param_3 = param_3 + 3;
        puVar5[2] = *puVar9;
        puVar5 = puVar5 + 3;
      } while (puVar5 != puVar3);
      puVar9 = (undefined4 *)*param_1;
      puVar5 = puVar10;
      if (puVar9 != param_2) {
        lVar1 = 0;
        do {
          lVar4 = lVar1 + -0xc;
          *(undefined4 *)((long)puVar10 + lVar1 + -0xc) =
               *(undefined4 *)((long)param_2 + lVar1 + -0xc);
          *(undefined4 *)((long)puVar10 + lVar1 + -8) = *(undefined4 *)((long)param_2 + lVar1 + -8);
          *(undefined4 *)((long)puVar10 + lVar1 + -4) = *(undefined4 *)((long)param_2 + lVar1 + -4);
          lVar1 = lVar4;
        } while ((long)puVar9 + (lVar11 * -4 - uVar12) != lVar4);
        puVar5 = (undefined4 *)((long)puVar10 + lVar4);
      }
      puVar9 = (undefined4 *)param_1[1];
      if (puVar9 != param_2) {
        do {
          *puVar3 = *param_2;
          puVar3[1] = param_2[1];
          puVar8 = param_2 + 2;
          param_2 = param_2 + 3;
          puVar3[2] = *puVar8;
          puVar3 = puVar3 + 3;
        } while (param_2 != puVar9);
      }
      __ptr = (void *)*param_1;
      *param_1 = (ulong)puVar5;
      param_1[1] = (ulong)puVar3;
      param_1[2] = lVar2 + uVar6 * 0xc;
      param_2 = puVar10;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
  }
  return param_2;
}


// ==== 017465ec  FUN_017465ec  size=372

void FUN_017465ec(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  void *__ptr;
  undefined8 uVar9;
  
  pvVar2 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar4 = (long)__ptr - (long)pvVar2 >> 2;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - (long)pvVar2 >> 2;
  uVar6 = lVar5 * -0x2492492492492492;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x492492492492491 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x924924924924924;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x1c);
  }
  uVar9 = *param_2;
  puVar3 = (undefined8 *)(lVar5 + lVar4 * 4);
  puVar3[1] = param_2[1];
  *puVar3 = uVar9;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined8 *)((long)puVar3 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  lVar4 = (long)puVar3 + 0x1c;
  if (__ptr != pvVar2) {
    lVar7 = 0;
    do {
      lVar8 = lVar7 + -0x1c;
      *(undefined4 *)((long)puVar3 + lVar7 + -0x1c) = *(undefined4 *)((long)__ptr + lVar7 + -0x1c);
      *(undefined4 *)((long)puVar3 + lVar7 + -0x18) = *(undefined4 *)((long)__ptr + lVar7 + -0x18);
      *(undefined4 *)((long)puVar3 + lVar7 + -0x14) = *(undefined4 *)((long)__ptr + lVar7 + -0x14);
      *(undefined4 *)((long)puVar3 + lVar7 + -0x10) = *(undefined4 *)((long)__ptr + lVar7 + -0x10);
      *(undefined4 *)((long)puVar3 + lVar7 + -0xc) = *(undefined4 *)((long)__ptr + lVar7 + -0xc);
      *(undefined8 *)((long)puVar3 + lVar7 + -8) = *(undefined8 *)((long)__ptr + lVar7 + -8);
      lVar7 = lVar8;
    } while ((long)pvVar2 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar3 = (undefined8 *)((long)puVar3 + lVar8);
  }
  *param_1 = (long)puVar3;
  param_1[1] = lVar4;
  param_1[2] = lVar5 + uVar1 * 0x1c;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01746760  FUN_01746760  size=1704

void FUN_01746760(int *param_1,long param_2,uint param_3,uint param_4,pthread_mutex_t *param_5,
                 long param_6,ulong param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  undefined8 *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint local_84;
  uint local_80;
  uint uStack_7c;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  
  if ((2 < param_4) && (2 < param_9)) {
    lVar22 = *(long *)(param_1 + 2);
    param_4 = param_4 + param_3;
    if (param_3 < 2) {
      param_3 = 1;
    }
    uVar6 = *param_1 - 1U;
    if (param_4 <= *param_1 - 1U) {
      uVar6 = param_4;
    }
    iVar21 = (int)lVar22;
    param_9 = param_9 + param_8;
    uVar9 = (param_1[0xe] + iVar21) - 1;
    if (param_8 <= iVar21 + 1U) {
      param_8 = iVar21 + 1;
    }
    if (param_9 <= uVar9) {
      uVar9 = param_9;
    }
    local_78 = (uint *)FUN_0068b3fc(0x4b0);
    local_68 = local_78 + 300;
    local_70 = local_78;
    if (param_8 < uVar9) {
      uVar13 = (ulong)param_8;
      do {
        lVar16 = *(long *)(param_1 + 0xc);
        uVar12 = (uint)uVar13;
        lVar18 = *(long *)(param_1 + 6);
        uVar3 = uVar13 + 1;
        uVar11 = lVar16 + ((ulong)(uVar12 - 1) - lVar22);
        uVar20 = lVar16 + (uVar13 - lVar22);
        uVar5 = lVar16 + (uVar3 - lVar22);
        lVar22 = *(long *)(lVar18 + (uVar20 / 0xaa) * 8);
        lVar16 = (uVar20 % 0xaa) * 0x18;
        puVar23 = (undefined8 *)(lVar22 + lVar16 + 8);
        puVar14 = (uint *)*puVar23;
        puVar27 = *(uint **)(lVar22 + lVar16);
        if (puVar27 != puVar14) {
          puVar19 = (undefined8 *)(*(long *)(lVar18 + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18);
          puVar24 = (uint *)*puVar19;
          puVar17 = (undefined8 *)(*(long *)(lVar18 + (uVar11 / 0xaa) * 8) + (uVar11 % 0xaa) * 0x18)
          ;
          puVar25 = (uint *)*puVar17;
          puVar15 = puVar14;
          puVar26 = puVar27 + 2;
          if ((ulong)((long)puVar14 - (long)puVar27 >> 3) < 2) {
            puVar26 = puVar14;
          }
          do {
            puVar4 = local_70;
            puVar10 = local_78;
            uVar7 = *puVar27;
            if ((uVar7 < param_3) || (uVar6 <= uVar7)) goto LAB_017468ec;
            if ((puVar15 == puVar14) || (*puVar15 + 1 != uVar7)) {
LAB_01746958:
              if (((puVar26 == puVar14) || (*puVar26 != uVar7 + 1)) ||
                 ((int)puVar26[1] < (int)puVar27[1])) {
                puVar15 = (uint *)puVar17[1];
                for (puVar14 = puVar25; puVar14 != puVar15; puVar14 = puVar14 + 2) {
                  if (uVar7 <= *puVar14 + 1) {
                    uVar1 = uVar7 + 1;
                    puVar25 = puVar14;
                    if (*puVar14 <= uVar1) {
                      uVar2 = puVar27[1];
                      if ((param_7 & 1) == 0) {
                        if ((int)uVar2 < (int)puVar14[1]) goto LAB_017468ec;
                      }
                      else if ((int)uVar2 <= (int)puVar14[1]) goto LAB_017468ec;
                      if ((puVar15 + -2 != puVar14) && (puVar14[2] <= uVar1)) {
                        if ((param_7 & 1) == 0) {
                          if ((int)uVar2 < (int)puVar14[3]) goto LAB_017468ec;
                        }
                        else if ((int)uVar2 <= (int)puVar14[3]) goto LAB_017468ec;
                        if ((puVar15 + -4 != puVar14) && (puVar14[4] <= uVar1)) {
                          if ((param_7 & 1) == 0) {
                            if ((int)uVar2 < (int)puVar14[5]) goto LAB_017468ec;
                          }
                          else if ((int)uVar2 <= (int)puVar14[5]) goto LAB_017468ec;
                        }
                      }
                    }
                    break;
                  }
                  puVar25 = puVar15;
                }
                puVar15 = (uint *)puVar19[1];
                for (puVar14 = puVar24; puVar14 != puVar15; puVar14 = puVar14 + 2) {
                  uVar1 = *puVar14 + 1;
                  if (uVar7 <= uVar1) {
                    uVar2 = uVar7 + 1;
                    puVar24 = puVar14;
                    if (*puVar14 <= uVar2) {
                      uVar8 = puVar27[1];
                      if ((uVar1 == uVar7) && ((param_7 & 1) == 0)) {
                        if ((int)uVar8 < (int)puVar14[1]) goto LAB_017468ec;
                      }
                      else if ((int)uVar8 <= (int)puVar14[1]) goto LAB_017468ec;
                      if (((puVar15 + -2 != puVar14) && (puVar14[2] <= uVar2)) &&
                         (((int)uVar8 <= (int)puVar14[3] ||
                          (((puVar15 + -4 != puVar14 && (puVar14[4] <= uVar2)) &&
                           ((int)uVar8 <= (int)puVar14[5])))))) goto LAB_017468ec;
                    }
                    break;
                  }
                  puVar24 = puVar15;
                }
                if (param_6 == 0) {
                  uVar1 = puVar27[1];
                  if (local_70 < local_68) {
                    *local_70 = uVar7;
                    local_70[1] = uVar12;
                    local_70[2] = uVar1;
                    local_70 = local_70 + 3;
                  }
                  else {
                    lVar22 = (long)local_70 - (long)local_78 >> 2;
                    uVar11 = lVar22 * -0x5555555555555555 + 1;
                    if (0x1555555555555555 < uVar11) {
LAB_01746df8:
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_78);
                    }
                    lVar16 = (long)local_68 - (long)local_78 >> 2;
                    uVar20 = lVar16 * 0x5555555555555556;
                    if (uVar11 <= uVar20) {
                      uVar11 = uVar20;
                    }
                    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
                      uVar11 = 0x1555555555555555;
                    }
                    if (uVar11 == 0) {
                      lVar16 = 0;
                    }
                    else {
                      if (0x1555555555555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      lVar16 = FUN_0068b3fc(uVar11 * 0xc);
                    }
                    local_70 = (uint *)(lVar16 + lVar22 * 4);
                    *local_70 = uVar7;
                    local_70[1] = uVar12;
                    local_70[2] = uVar1;
                    puVar14 = local_70;
                    puVar15 = puVar4;
                    while (puVar4 != puVar10) {
                      puVar14[-3] = puVar4[-3];
                      puVar14[-2] = puVar4[-2];
                      puVar14[-1] = puVar4[-1];
                      puVar14 = puVar14 + -3;
                      puVar4 = puVar4 + -3;
                      puVar15 = local_78;
                    }
                    local_68 = (uint *)(lVar16 + uVar11 * 0xc);
                    local_70 = local_70 + 3;
                    local_78 = puVar14;
                    if (puVar15 != (uint *)0x0) {
                      free(puVar15);
                    }
                  }
                }
                else {
                  uVar11 = (**(code **)(**(long **)(param_6 + 8) + 0x10))
                                     (*(long **)(param_6 + 8),uVar7,uVar13,puVar27[1],&uStack_7c,
                                      &local_80,&local_84);
                  puVar14 = local_70;
                  puVar15 = local_78;
                  uVar2 = uStack_7c;
                  uVar1 = local_80;
                  uVar7 = local_84;
                  if ((uVar11 & 1) != 0) {
                    if (local_70 < local_68) {
                      *local_70 = uStack_7c;
                      local_70[1] = local_80;
                      local_70[2] = local_84;
                      local_70 = local_70 + 3;
                    }
                    else {
                      lVar22 = (long)local_70 - (long)local_78 >> 2;
                      uVar11 = lVar22 * -0x5555555555555555 + 1;
                      if (0x1555555555555555 < uVar11) goto LAB_01746df8;
                      lVar16 = (long)local_68 - (long)local_78 >> 2;
                      uVar20 = lVar16 * 0x5555555555555556;
                      if (uVar11 <= uVar20) {
                        uVar11 = uVar20;
                      }
                      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
                        uVar11 = 0x1555555555555555;
                      }
                      if (uVar11 == 0) {
                        lVar16 = 0;
                      }
                      else {
                        if (0x1555555555555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
                          abort();
                        }
                        lVar16 = FUN_0068b3fc(uVar11 * 0xc);
                      }
                      local_70 = (uint *)(lVar16 + lVar22 * 4);
                      *local_70 = uVar2;
                      local_70[1] = uVar1;
                      local_70[2] = uVar7;
                      puVar4 = local_70;
                      puVar10 = puVar14;
                      while (puVar14 != puVar15) {
                        puVar4[-3] = puVar14[-3];
                        puVar4[-2] = puVar14[-2];
                        puVar4[-1] = puVar14[-1];
                        puVar4 = puVar4 + -3;
                        puVar14 = puVar14 + -3;
                        puVar10 = local_78;
                      }
                      local_68 = (uint *)(lVar16 + uVar11 * 0xc);
                      local_70 = local_70 + 3;
                      local_78 = puVar4;
                      if (puVar10 != (uint *)0x0) {
                        free(puVar10);
                      }
                    }
                  }
                }
              }
            }
            else if ((param_7 & 1) == 0) {
              if ((int)puVar15[1] <= (int)puVar27[1]) goto LAB_01746958;
            }
            else if ((int)puVar15[1] < (int)puVar27[1]) goto LAB_01746958;
LAB_017468ec:
            puVar14 = (uint *)*puVar23;
            puVar4 = puVar27 + 2;
            if (puVar26 != puVar14) {
              puVar26 = puVar26 + 2;
            }
            puVar15 = puVar27;
            puVar27 = puVar4;
          } while (puVar4 != puVar14);
        }
        if (uVar3 == uVar9) break;
        lVar22 = *(long *)(param_1 + 2);
        uVar13 = uVar3;
      } while( true );
    }
    if (param_5 != (pthread_mutex_t *)0x0) {
      pthread_mutex_lock(param_5);
    }
    FUN_016e77cc(param_2,*(undefined8 *)(param_2 + 8),local_78,local_70);
    if (param_5 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(param_5);
    }
    if (local_78 != (uint *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
  return;
}


// ==== 01746ed0  FUN_01746ed0  size=36

void FUN_01746ed0(long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  *(undefined4 *)(param_1 + 1) = param_2;
  puVar1 = PTR_DAT_019a8b58;
  *(undefined1 *)((long)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 2) = param_3;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 01747cc4  FUN_01747cc4  size=32

void FUN_01747cc4(long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  *(undefined4 *)(param_1 + 1) = param_2;
  puVar1 = PTR_DAT_019a8b60;
  *(undefined1 *)((long)param_1 + 0xc) = 2;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 01748c20  FUN_01748c20  size=36

void FUN_01748c20(long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  
  *(undefined4 *)(param_1 + 1) = param_2;
  puVar1 = PTR_DAT_019a8b68;
  *(undefined1 *)((long)param_1 + 0xc) = 2;
  *(undefined4 *)(param_1 + 2) = param_3;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 017499c0  FUN_017499c0  size=400

void FUN_017499c0(undefined8 *param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                 long *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined8 *param_10,undefined1 param_11)

{
  long *plVar1;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [24];
  long local_b0;
  void *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_68 [8];
  
  if ((((param_3 == 0) || (param_4 < 0x14)) || (param_5 < 0x14)) || (*param_6 == param_6[1])) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_88 = (void *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    local_e0 = CONCAT44(param_5,param_4);
    uStack_d8 = 0x1010104010000;
    local_d0 = CONCAT44(local_d0._4_4_,1);
    FUN_0185f060(auStack_68,0);
    FUN_0185bf44(auStack_c8,&local_e0,0,0,auStack_68);
    local_e0 = 0;
    uStack_d8 = 0;
    local_d0 = 0;
    if (param_10 != (undefined8 *)0x0) {
      param_10[1] = *param_10;
    }
    plVar1 = (long *)param_6[1];
    for (param_6 = (long *)*param_6; param_6 != plVar1; param_6 = param_6 + 2) {
      if (*param_6 != 0) {
        FUN_01749b50(param_2,param_3,&local_88,param_4,param_5,*param_6,&local_e0,param_11,param_7,
                     *(undefined8 *)(local_b0 + 0x10),param_8,param_9,0,param_10);
      }
    }
    param_1[1] = uStack_d8;
    *param_1 = local_e0;
    param_1[2] = local_d0;
    FUN_0185c458(auStack_c8);
    if (local_88 != (void *)0x0) {
      free(local_88);
    }
  }
  return;
}


// ==== 01749b50  FUN_01749b50  size=1400

void FUN_01749b50(undefined8 param_1,long param_2,long *param_3,uint param_4,uint param_5,
                 long *param_6,long *param_7,uint param_8,int param_9,long param_10,
                 undefined4 param_11,int param_12,undefined4 param_13,long *param_14)

{
  undefined1 *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  void *__ptr;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  void *pvVar22;
  uint uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined2 uVar28;
  undefined8 uVar32;
  undefined2 uVar33;
  undefined4 uVar35;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  undefined2 uVar40;
  undefined4 uVar41;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined2 uVar45;
  undefined4 uVar46;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined4 uVar50;
  undefined8 uVar51;
  ulong in_stack_fffffffffffffe80;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined1 auStack_68 [8];
  undefined4 uVar29;
  undefined6 uVar30;
  undefined7 uVar31;
  uint3 uVar34;
  undefined6 uVar36;
  undefined6 uVar42;
  undefined6 uVar47;
  
  uVar21 = (ulong)param_5;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_84 = 0;
  local_90 = 0;
  local_c8 = FUN_0068b3fc(0x30);
  lVar2 = local_c8 + 0x30;
  local_c0 = local_c8;
  local_b8 = lVar2;
  FUN_0185b8b4(local_c8,&local_a0,5);
  local_c0 = lVar2;
  FUN_0185bb80(&local_a0);
  uStack_a8 = 0xffefffffffffffff;
  local_b0 = 0xffefffffffffffff;
  if (param_10 == 0) {
    local_a0 = CONCAT44(param_5,param_4);
    local_f8 = (void *)0x0;
    local_f0 = (void *)0x0;
    uStack_98 = 0x1010104010000;
    local_90 = CONCAT44(local_90._4_4_,1);
    local_e8 = 0;
    FUN_0185f060(auStack_68,0);
    FUN_0185c9c8(&local_e0,&local_a0,1,1,&local_f8,auStack_68,0);
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    param_10 = *(long *)(local_c8 + 0x10);
  }
  uVar14 = (**(code **)(*param_6 + 0x28))(param_6,param_9);
  uVar15 = (**(code **)(*param_6 + 0x28))(param_6,param_9 + 1U >> 1);
  lVar2 = *param_7;
  lVar4 = param_7[1];
  if ((param_8 & 1) != 0) {
    (**(code **)(*param_6 + 0x10))(param_6,param_2,param_4,uVar21,param_10,param_12);
    in_stack_fffffffffffffe80 = in_stack_fffffffffffffe80 & 0xffffffff00000000;
    FUN_0174a3bc(param_1,param_10,param_4,uVar21,0,param_7,uVar14,uVar15,param_11,
                 in_stack_fffffffffffffe80,param_14);
  }
  if (((param_8 & 0xff) >> 1 & 1) != 0) {
    uVar16 = (**(code **)(*param_6 + 0x20))(param_6,param_4,uVar21);
    if ((uVar16 & 1) == 0) {
      pvVar22 = (void *)param_3[1];
      if (pvVar22 == (void *)0x0) {
        uVar7 = param_5 * param_4;
        if (uVar7 == 0) {
          pvVar22 = (void *)0x0;
          uVar16 = 0;
          __ptr = (void *)*param_3;
        }
        else {
          pvVar22 = malloc((ulong)uVar7 + 1);
          uVar16 = 0;
          if (pvVar22 != (void *)0x0) {
            uVar16 = (ulong)uVar7;
          }
          __ptr = (void *)*param_3;
        }
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        *param_3 = (long)pvVar22;
        param_3[1] = (long)pvVar22;
        param_3[2] = uVar16;
        uVar5 = param_4 + 7 >> 3;
        uVar7 = param_5 + 7 >> 3;
        iVar9 = uVar5 - 1;
        uVar8 = uVar7 * uVar5;
        uVar7 = uVar7 - 1;
        if ((param_4 + 7 & 0xfffffff8) == param_4) {
          iVar9 = -1;
        }
        if ((param_5 + 7 & 0xfffffff8) == param_5) {
          uVar7 = 0xffffffff;
        }
        if (uVar8 != 0) {
          uVar3 = param_12 + param_4;
          uVar19 = 0;
          do {
            uVar11 = 0;
            if (uVar5 != 0) {
              uVar11 = uVar19 / uVar5;
            }
            iVar6 = uVar19 - uVar11 * uVar5;
            puVar17 = (undefined8 *)
                      (param_2 + (ulong)(uVar3 * 8 * uVar11) + (ulong)(uint)(iVar6 * 8));
            puVar20 = (undefined8 *)
                      ((long)pvVar22 + (ulong)(uVar11 * 8) + (ulong)(param_5 * 8 * iVar6));
            if ((uVar11 == uVar7) || (iVar6 == iVar9)) {
              uVar10 = param_4 + iVar6 * -8;
              uVar11 = param_5 + uVar11 * -8;
              if (7 < uVar10) {
                uVar10 = 8;
              }
              if (7 < uVar11) {
                uVar11 = 8;
              }
              if ((uVar11 != 0) && (uVar10 != 0)) {
                uVar23 = 0;
                do {
                  uVar18 = 0;
                  uVar16 = 0;
                  do {
                    puVar1 = (undefined1 *)((long)puVar17 + uVar16);
                    uVar16 = uVar16 + 1;
                    *(undefined1 *)((long)puVar20 + (ulong)uVar18) = *puVar1;
                    uVar18 = uVar18 + param_5;
                  } while (uVar16 != uVar10);
                  uVar23 = uVar23 + 1;
                  puVar17 = (undefined8 *)((long)puVar17 + (ulong)uVar3);
                  puVar20 = (undefined8 *)((long)puVar20 + 1);
                } while (uVar23 != uVar11);
              }
            }
            else {
              uVar32 = *puVar17;
              uVar37 = *(undefined8 *)((long)puVar17 + (ulong)uVar3);
              uVar39 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 2));
              uVar48 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 5));
              uVar43 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 3));
              uVar44 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 4));
              uVar49 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 6));
              uVar51 = *(undefined8 *)((long)puVar17 + (ulong)(uVar3 * 7));
              uVar27 = (undefined1)((ulong)uVar32 >> 0x38);
              uVar31 = CONCAT16(uVar27,(uint6)CONCAT14((char)((ulong)uVar32 >> 0x28),
                                                       (uint)(byte)((ulong)uVar32 >> 0x18) << 0x10))
              ;
              uVar28 = CONCAT11((char)((ulong)uVar37 >> 8),(char)((ulong)uVar32 >> 8));
              uVar29 = CONCAT13((char)((ulong)uVar37 >> 0x18),
                                (int3)CONCAT52((int5)((uint7)uVar31 >> 0x10),uVar28));
              uVar30 = CONCAT15((char)((ulong)uVar37 >> 0x28),
                                (int5)CONCAT34((int3)((uint7)uVar31 >> 0x20),uVar29));
              uVar34 = (uint3)uVar39 & 0xff00ff;
              uVar24 = (undefined1)((ulong)uVar39 >> 0x30);
              uVar31 = CONCAT16(uVar24,(uint6)CONCAT14((char)((ulong)uVar39 >> 0x20),(uint)uVar34));
              uVar33 = CONCAT11((char)uVar43,(char)uVar34);
              uVar35 = CONCAT13((char)((ulong)uVar43 >> 0x10),
                                (int3)CONCAT52((int5)((uint7)uVar31 >> 0x10),uVar33));
              uVar36 = CONCAT15((char)((ulong)uVar43 >> 0x20),
                                (int5)CONCAT34((int3)((uint7)uVar31 >> 0x20),uVar35));
              uVar34 = (uint3)uVar44 & 0xff00ff;
              uVar25 = (undefined1)((ulong)uVar44 >> 0x30);
              uVar31 = CONCAT16(uVar25,(uint6)CONCAT14((char)((ulong)uVar44 >> 0x20),(uint)uVar34));
              uVar40 = CONCAT11((char)uVar48,(char)uVar34);
              uVar41 = CONCAT13((char)((ulong)uVar48 >> 0x10),
                                (int3)CONCAT52((int5)((uint7)uVar31 >> 0x10),uVar40));
              uVar42 = CONCAT15((char)((ulong)uVar48 >> 0x20),
                                (int5)CONCAT34((int3)((uint7)uVar31 >> 0x20),uVar41));
              uVar12 = CONCAT11((char)((ulong)uVar48 >> 0x28),(char)((ulong)uVar44 >> 0x28));
              uVar34 = (uint3)uVar49 & 0xff00ff;
              uVar26 = (undefined1)((ulong)uVar49 >> 0x30);
              uVar31 = CONCAT16(uVar26,(uint6)CONCAT14((char)((ulong)uVar49 >> 0x20),(uint)uVar34));
              uVar45 = CONCAT11((char)uVar51,(char)uVar34);
              uVar46 = CONCAT13((char)((ulong)uVar51 >> 0x10),
                                (int3)CONCAT52((int5)((uint7)uVar31 >> 0x10),uVar45));
              uVar47 = CONCAT15((char)((ulong)uVar51 >> 0x20),
                                (int5)CONCAT34((int3)((uint7)uVar31 >> 0x20),uVar46));
              uVar13 = CONCAT11((char)((ulong)uVar51 >> 0x28),(char)((ulong)uVar49 >> 0x28));
              uVar50 = CONCAT22(uVar33,CONCAT11((char)uVar37,(char)uVar32));
              uVar35 = CONCAT22((short)((uint)uVar35 >> 0x10),
                                CONCAT11((char)((ulong)uVar37 >> 0x10),(char)((ulong)uVar32 >> 0x10)
                                        ));
              uVar38 = CONCAT22(uVar45,uVar40);
              uVar41 = CONCAT22((short)((uint)uVar46 >> 0x10),(short)((uint)uVar41 >> 0x10));
              uVar46 = CONCAT22(CONCAT11((char)((ulong)uVar51 >> 8),(char)((ulong)uVar49 >> 8)),
                                CONCAT11((char)((ulong)uVar48 >> 8),(char)((ulong)uVar44 >> 8)));
              *puVar20 = CONCAT44(uVar38,uVar50);
              *(ulong *)((long)puVar20 + uVar21) =
                   CONCAT44(uVar46,CONCAT13((char)((ulong)uVar43 >> 8),
                                            CONCAT12((char)((ulong)uVar39 >> 8),uVar28)));
              *(ulong *)((long)puVar20 + (ulong)(param_5 * 2)) = CONCAT44(uVar41,uVar35);
              *(ulong *)((long)puVar20 + (ulong)(param_5 * 3)) =
                   CONCAT17((char)((ulong)uVar51 >> 0x18),
                            CONCAT16((char)((ulong)uVar49 >> 0x18),
                                     CONCAT15((char)((ulong)uVar48 >> 0x18),
                                              CONCAT14((char)((ulong)uVar44 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar43 >> 0x18),
                                                                CONCAT12((char)((ulong)uVar39 >>
                                                                               0x18),
                                                                         (short)((uint)uVar29 >>
                                                                                0x10)))))));
              *(ulong *)((long)puVar20 + (ulong)(param_5 * 4)) =
                   CONCAT44((int)(CONCAT26((short)((uint6)uVar47 >> 0x20),
                                           CONCAT24((short)((uint6)uVar42 >> 0x20),uVar38)) >> 0x20)
                            ,(int)(CONCAT26((short)((uint6)uVar36 >> 0x20),
                                            CONCAT24(CONCAT11((char)((ulong)uVar37 >> 0x20),
                                                              (char)((ulong)uVar32 >> 0x20)),uVar50)
                                           ) >> 0x20));
              *(ulong *)((long)puVar20 + (ulong)(param_5 * 5)) =
                   CONCAT44((int)(CONCAT26(uVar13,CONCAT24(uVar12,uVar46)) >> 0x20),
                            CONCAT13((char)((ulong)uVar43 >> 0x28),
                                     CONCAT12((char)((ulong)uVar39 >> 0x28),
                                              (short)((uint6)uVar30 >> 0x20))));
              *(ulong *)((long)puVar20 + (ulong)(param_5 * 6)) =
                   CONCAT44((int)(CONCAT26((short)(CONCAT17((char)((ulong)uVar51 >> 0x30),
                                                            CONCAT16(uVar26,uVar47)) >> 0x30),
                                           CONCAT24((short)(CONCAT17((char)((ulong)uVar48 >> 0x30),
                                                                     CONCAT16(uVar25,uVar42)) >>
                                                           0x30),uVar41)) >> 0x20),
                            (int)(CONCAT26((short)(CONCAT17((char)((ulong)uVar43 >> 0x30),
                                                            CONCAT16(uVar24,uVar36)) >> 0x30),
                                           CONCAT24(CONCAT11((char)((ulong)uVar37 >> 0x30),
                                                             (char)((ulong)uVar32 >> 0x30)),uVar35))
                                 >> 0x20));
              *(ulong *)((long)puVar20 + (ulong)(param_5 * 7)) =
                   CONCAT44(CONCAT22((short)(CONCAT13((char)((ulong)uVar51 >> 0x38),
                                                      CONCAT12((char)((ulong)uVar49 >> 0x38),uVar13)
                                                     ) >> 0x10),
                                     (short)(CONCAT13((char)((ulong)uVar48 >> 0x38),
                                                      CONCAT12((char)((ulong)uVar44 >> 0x38),uVar12)
                                                     ) >> 0x10)),
                            CONCAT22(CONCAT11((char)((ulong)uVar43 >> 0x38),
                                              (char)((ulong)uVar39 >> 0x38)),
                                     (short)(CONCAT17((char)((ulong)uVar37 >> 0x38),
                                                      CONCAT16(uVar27,uVar30)) >> 0x30)));
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 != uVar8);
          pvVar22 = (void *)param_3[1];
        }
      }
      (**(code **)(*param_6 + 0x10))(param_6,pvVar22,uVar21,param_4,param_10,param_13);
      FUN_0174a3bc(param_1,param_10,uVar21,param_4,1,param_7,uVar14,uVar15,param_11,
                   in_stack_fffffffffffffe80 & 0xffffffff00000000,param_14);
    }
    else {
      (**(code **)(*param_6 + 0x18))(param_6,param_2,param_4,uVar21,param_10,param_12);
      FUN_0174a8e4(param_1,param_10,param_4,uVar21,param_7,uVar14,uVar15,param_11,0,param_14);
    }
  }
  if ((param_14 != (long *)0x0) &&
     (uVar21 = (lVar4 - lVar2 >> 3) * -0x5555555555555555,
     uVar21 < (ulong)((param_7[1] - *param_7 >> 3) * -0x5555555555555555))) {
    do {
      *(byte *)(*param_14 + uVar21) = *(byte *)((long)param_6 + 0xc) | *(byte *)(*param_14 + uVar21)
      ;
      uVar21 = uVar21 + 1;
    } while (uVar21 < (ulong)((param_7[1] - *param_7 >> 3) * -0x5555555555555555));
  }
  FUN_0185c458(&local_e0);
  return;
}


// ==== 0174a0c8  FUN_0174a0c8  size=756

void FUN_0174a0c8(undefined8 param_1,long param_2,ulong param_3,uint param_4,long param_5,
                 uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_58;
  float local_54;
  float local_48;
  float local_44;
  
  do {
    uVar7 = (uint)param_3;
    uVar4 = param_4 - uVar7;
    if (uVar4 + 1 < param_6) {
      return;
    }
    uVar2 = *(uint *)(param_2 + (ulong)param_4 * 4);
    uVar3 = *(uint *)(param_2 + (param_3 & 0xffffffff) * 4);
    uVar1 = uVar7 + 1;
    if (uVar1 < param_4) {
      lVar10 = 0;
      uVar11 = 0xffffffff;
      fVar12 = 0.0;
      do {
        lVar5 = lVar10 * 4;
        iVar9 = (int)lVar10;
        lVar10 = lVar10 + 1;
        fVar14 = (float)NEON_ucvtf(*(undefined4 *)(param_2 + (ulong)uVar1 * 4 + lVar5));
        fVar14 = ABS(fVar14 - ((float)(int)(uVar2 - uVar3) / (float)(int)uVar4 +
                              (float)(int)lVar10 * (float)uVar3));
        uVar6 = uVar1 + iVar9;
        if (fVar14 <= fVar12) {
          fVar14 = fVar12;
          uVar6 = uVar11;
        }
        uVar11 = uVar6;
        fVar12 = fVar14;
      } while ((uVar1 - param_4) + (int)lVar10 != 0);
      if (fVar14 <= (float)param_1) {
LAB_0174a210:
        if ((param_8 & 1) != 0) {
          fVar12 = 0.0;
          if (param_4 < uVar7) {
            fVar14 = 0.0;
            fVar13 = 0.0;
            fVar15 = 0.0;
          }
          else {
            fVar14 = 0.0;
            fVar13 = 0.0;
            fVar15 = 0.0;
            fVar12 = 0.0;
            if (uVar7 + 1 <= param_4) {
              fVar12 = 0.0;
              iVar9 = 1;
              fVar14 = 0.0;
              fVar13 = 0.0;
              fVar15 = 0.0;
              do {
                uVar1 = uVar7 + iVar9;
                fVar16 = (float)iVar9;
                iVar9 = iVar9 + 1;
                fVar17 = (float)(int)(*(int *)(param_2 + (ulong)uVar1 * 4) - uVar3);
                fVar15 = fVar15 + fVar16;
                fVar14 = fVar16 + fVar16 * fVar14;
                fVar13 = fVar13 + fVar17;
                fVar12 = fVar16 + fVar17 * fVar12;
              } while (uVar7 + iVar9 <= param_4);
            }
          }
          fVar17 = (float)(uVar4 + 1);
          fVar16 = 1.0 / (fVar15 * fVar15 - fVar14 * fVar17);
          local_44 = (fVar12 * fVar15 - fVar14 * fVar13) + fVar16 * (float)uVar3;
          local_54 = (fVar13 * fVar15 - fVar12 * fVar17) * fVar16 + (float)uVar4 * (float)uVar3;
          fVar12 = (float)(param_3 & 0xffffffff);
          fVar14 = (float)param_4;
          local_48 = local_44;
          if ((param_7 & 1) == 0) {
LAB_0174a31c:
            pfVar8 = *(float **)(param_5 + 8);
            local_58 = local_54;
            local_54 = fVar14;
            local_44 = fVar12;
            if (*(float **)(param_5 + 0x10) <= pfVar8) goto LAB_0174a3a8;
            *pfVar8 = local_48;
          }
          else {
            pfVar8 = *(float **)(param_5 + 8);
            local_58 = fVar14;
            local_48 = fVar12;
            if (*(float **)(param_5 + 0x10) <= pfVar8) {
LAB_0174a3a8:
              FUN_0082b824(param_5,&local_48,&local_58);
              return;
            }
            *pfVar8 = fVar12;
          }
          pfVar8[1] = local_44;
          pfVar8[2] = local_58;
          local_58 = local_58 - local_48;
          pfVar8[3] = local_54;
          local_54 = local_54 - local_44;
          fVar12 = SQRT(local_58 + local_58 * local_54 * local_54);
          if ((fVar12 < -1e-06) || (1e-06 < fVar12)) {
            local_58 = local_58 * (1.0 / fVar12);
            local_54 = local_54 * (1.0 / fVar12);
          }
          pfVar8[4] = local_58;
          pfVar8[5] = local_54;
          *(float **)(param_5 + 8) = pfVar8 + 6;
          return;
        }
        if ((param_7 & 1) == 0) {
          local_48 = (float)uVar3;
          fVar12 = (float)(param_3 & 0xffffffff);
          local_54 = (float)uVar2;
          fVar14 = (float)param_4;
        }
        else {
          local_48 = (float)(param_3 & 0xffffffff);
          fVar12 = (float)uVar3;
          local_54 = (float)param_4;
          fVar14 = (float)uVar2;
        }
        goto LAB_0174a31c;
      }
    }
    else {
      uVar11 = 0xffffffff;
      if (0.0 <= (float)param_1) goto LAB_0174a210;
    }
    param_7 = param_7 & 1;
    param_8 = param_8 & 1;
    FUN_0174a0c8(param_1,param_2,param_3,uVar11,param_5,param_6,param_7,param_8);
    param_3 = (ulong)uVar11;
  } while( true );
}


// ==== 0174a3bc  FUN_0174a3bc  size=1320

void FUN_0174a3bc(undefined8 param_1,short *param_2,uint param_3,uint param_4,undefined8 param_5,
                 long *param_6,uint param_7,short param_8,uint param_9,uint param_10,long param_11)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  void *__ptr;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  short *psVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  short *psVar21;
  int iVar22;
  short sVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  short *psVar27;
  ulong local_98;
  undefined1 local_64 [4];
  
  if (param_4 != 0) {
    uVar16 = (ulong)param_4;
    __ptr = malloc(uVar16 * 4 + 4);
    iVar8 = (int)(short)param_7;
    sVar7 = -param_8;
    lVar14 = (long)(int)(param_10 + param_3);
    lVar1 = 0;
    if (__ptr != (void *)0x0) {
      lVar1 = (long)__ptr + ((ulong)(uint)-(int)__ptr & 3);
    }
    uVar24 = 0;
    uVar4 = param_3 - 1;
    uVar5 = param_4 - 1;
    psVar27 = param_2;
    do {
      if (param_3 != 0) {
        uVar10 = (uint)uVar24;
        uVar26 = 0;
        iVar3 = (param_10 + param_3) * uVar10;
        do {
          local_98 = uVar24 + 1;
          sVar23 = *psVar27;
          uVar11 = -(int)sVar23;
          if (-1 < sVar23) {
            uVar11 = (int)sVar23;
          }
          if (param_7 <= (uVar11 & 0xffff)) {
            local_64[0] = 8;
            if (iVar8 <= sVar23) {
              local_64[0] = 4;
            }
            iVar25 = (int)uVar26;
            iVar15 = -0x80000000;
            uVar11 = uVar10;
            if (*psVar27 < iVar8) {
              uVar18 = uVar10;
              if ((int)*psVar27 <= -iVar8) {
                uVar12 = uVar24 & 0xffffffff;
                psVar17 = param_2 + (uint)(iVar3 + iVar25);
                *psVar17 = 0;
                *(int *)(lVar1 + uVar24 * 4) = iVar25;
                if (local_98 < uVar16) {
                  uVar20 = uVar26 & 0xffffffff;
                  uVar12 = uVar24;
                  psVar21 = psVar17;
                  do {
                    uVar18 = (uint)uVar20;
                    psVar21 = psVar21 + lVar14;
                    sVar23 = sVar7;
                    if (uVar18 < uVar4) {
                      iVar22 = iVar15;
                      if (psVar21[1] <= sVar7) {
                        iVar22 = 1;
                        sVar23 = psVar21[1];
                      }
                    }
                    else {
                      iVar22 = -0x80000000;
                    }
                    if ((uVar18 != 0) && (psVar21[-1] <= sVar23)) {
                      iVar22 = -1;
                      sVar23 = psVar21[-1];
                    }
                    if (*psVar21 <= sVar23) {
                      iVar22 = 0;
                    }
                    if (iVar22 == -0x80000000) goto LAB_0174a720;
                    psVar21 = psVar21 + iVar22;
                    uVar20 = (ulong)(iVar22 + uVar18);
                    *psVar21 = 0;
                    *(uint *)(lVar1 + 4 + uVar12 * 4) = iVar22 + uVar18;
                    uVar12 = uVar12 + 1;
                  } while (uVar5 != (uint)uVar12);
                  uVar12 = (ulong)uVar5;
                }
LAB_0174a720:
                uVar18 = (uint)uVar12;
                *psVar17 = 0;
                *(int *)(lVar1 + uVar24 * 4) = iVar25;
                if (uVar10 - 1 < param_4) {
                  uVar12 = uVar26 & 0xffffffff;
                  uVar9 = uVar10;
                  do {
                    uVar19 = (uint)uVar12;
                    psVar17 = psVar17 + -lVar14;
                    sVar23 = sVar7;
                    if (uVar19 < uVar4) {
                      iVar25 = iVar15;
                      if (psVar17[1] <= sVar7) {
                        iVar25 = 1;
                        sVar23 = psVar17[1];
                      }
                    }
                    else {
                      iVar25 = -0x80000000;
                    }
                    if ((uVar19 != 0) && (psVar17[-1] <= sVar23)) {
                      iVar25 = -1;
                      sVar23 = psVar17[-1];
                    }
                    if (*psVar17 <= sVar23) {
                      iVar25 = 0;
                    }
                    uVar11 = uVar9;
                    if (iVar25 == -0x80000000) break;
                    uVar11 = uVar9 - 1;
                    psVar17 = psVar17 + iVar25;
                    uVar12 = (ulong)(iVar25 + uVar19);
                    uVar6 = uVar9 - 2;
                    *psVar17 = 0;
                    *(uint *)(lVar1 + (ulong)uVar11 * 4) = iVar25 + uVar19;
                    uVar9 = uVar11;
                  } while (uVar6 < param_4);
                }
              }
            }
            else {
              uVar12 = uVar24 & 0xffffffff;
              psVar17 = param_2 + (uint)(iVar3 + iVar25);
              *psVar17 = 0;
              *(int *)(lVar1 + uVar24 * 4) = iVar25;
              if (local_98 < uVar16) {
                uVar20 = uVar26 & 0xffffffff;
                uVar12 = uVar24;
                psVar21 = psVar17;
                do {
                  uVar18 = (uint)uVar20;
                  psVar21 = psVar21 + lVar14;
                  sVar23 = param_8;
                  if (uVar18 < uVar4) {
                    iVar22 = iVar15;
                    if (param_8 <= psVar21[1]) {
                      iVar22 = 1;
                      sVar23 = psVar21[1];
                    }
                  }
                  else {
                    iVar22 = -0x80000000;
                  }
                  if ((uVar18 != 0) && (sVar23 <= psVar21[-1])) {
                    iVar22 = -1;
                    sVar23 = psVar21[-1];
                  }
                  if (sVar23 <= *psVar21) {
                    iVar22 = 0;
                  }
                  if (iVar22 == -0x80000000) goto LAB_0174a688;
                  psVar21 = psVar21 + iVar22;
                  uVar20 = (ulong)(iVar22 + uVar18);
                  *psVar21 = 0;
                  *(uint *)(lVar1 + 4 + uVar12 * 4) = iVar22 + uVar18;
                  uVar12 = uVar12 + 1;
                } while (uVar5 != (uint)uVar12);
                uVar12 = (ulong)uVar5;
              }
LAB_0174a688:
              uVar18 = (uint)uVar12;
              *psVar17 = 0;
              *(int *)(lVar1 + uVar24 * 4) = iVar25;
              if (uVar10 - 1 < param_4) {
                uVar12 = uVar26 & 0xffffffff;
                uVar9 = uVar10;
                do {
                  uVar19 = (uint)uVar12;
                  psVar17 = psVar17 + -lVar14;
                  sVar23 = param_8;
                  if (uVar19 < uVar4) {
                    iVar25 = iVar15;
                    if (param_8 <= psVar17[1]) {
                      iVar25 = 1;
                      sVar23 = psVar17[1];
                    }
                  }
                  else {
                    iVar25 = -0x80000000;
                  }
                  if ((uVar19 != 0) && (sVar23 <= psVar17[-1])) {
                    iVar25 = -1;
                    sVar23 = psVar17[-1];
                  }
                  if (sVar23 <= *psVar17) {
                    iVar25 = 0;
                  }
                  uVar11 = uVar9;
                  if (iVar25 == -0x80000000) break;
                  uVar11 = uVar9 - 1;
                  psVar17 = psVar17 + iVar25;
                  uVar12 = (ulong)(iVar25 + uVar19);
                  uVar6 = uVar9 - 2;
                  *psVar17 = 0;
                  *(uint *)(lVar1 + (ulong)uVar11 * 4) = iVar25 + uVar19;
                  uVar9 = uVar11;
                } while (uVar6 < param_4);
              }
            }
            if (param_9 < (uVar18 - uVar11) + 1) {
              lVar13 = *param_6;
              lVar2 = param_6[1];
              FUN_0174a0c8(param_1);
              if ((param_11 != 0) &&
                 (lVar13 = (lVar2 - lVar13 >> 3) * 0x5555555555555555 +
                           (param_6[1] - *param_6 >> 3) * -0x5555555555555555, lVar13 != 0)) {
                FUN_0082b388(param_11,*(undefined8 *)(param_11 + 8),lVar13,local_64);
              }
            }
          }
          uVar26 = uVar26 + 1;
          psVar27 = psVar27 + 1;
        } while (uVar26 != param_3);
      }
      uVar24 = uVar24 + 1;
      psVar27 = psVar27 + param_10;
    } while (uVar24 != uVar16);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  return;
}


// ==== 0174a8e4  FUN_0174a8e4  size=1312

void FUN_0174a8e4(undefined8 param_1,short *param_2,uint param_3,uint param_4,long *param_5,
                 uint param_6,short param_7,uint param_8,uint param_9,long param_10)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  short sVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  short *psVar24;
  void *local_d0;
  undefined1 local_64 [4];
  
  if (param_3 == 0) {
    lVar20 = 0;
    local_d0 = (void *)0x0;
  }
  else {
    local_d0 = malloc((ulong)param_3 * 4 + 4);
    if (local_d0 == (void *)0x0) {
      lVar20 = 0;
      local_d0 = (void *)0x0;
    }
    else {
      lVar20 = (long)local_d0 + ((ulong)(uint)-(int)local_d0 & 3);
    }
  }
  if (param_4 != 0) {
    iVar8 = (int)(short)param_6;
    uVar1 = param_9 + param_3;
    uVar23 = (ulong)uVar1;
    uVar4 = param_4 - 1;
    sVar7 = -param_7;
    uVar19 = 0;
    uVar5 = param_3 - 1;
    uVar9 = (ulong)param_3;
    psVar24 = param_2;
    do {
      if (param_3 != 0) {
        uVar22 = 0;
        do {
          sVar18 = *psVar24;
          uVar21 = -(int)sVar18;
          if (-1 < sVar18) {
            uVar21 = (int)sVar18;
          }
          if (param_6 <= (uVar21 & 0xffff)) {
            local_64[0] = 8;
            if (iVar8 <= sVar18) {
              local_64[0] = 4;
            }
            uVar21 = (uint)uVar22;
            iVar14 = -0x80000000;
            if (*psVar24 < iVar8) {
              uVar11 = uVar21;
              if ((int)*psVar24 <= -iVar8) {
                psVar15 = param_2 + (uVar19 * uVar1 + uVar21);
                uVar12 = uVar22 & 0xffffffff;
                *psVar15 = 0;
                *(uint *)(lVar20 + uVar22 * 4) = uVar19;
                uVar10 = uVar22;
                psVar16 = psVar15;
                uVar2 = uVar19;
                if (uVar22 + 1 < uVar9) {
                  do {
                    uVar12 = uVar10;
                    psVar16 = psVar16 + 1;
                    sVar18 = sVar7;
                    if (uVar2 < uVar4) {
                      iVar17 = iVar14;
                      if (psVar16[uVar23] <= sVar7) {
                        iVar17 = 1;
                        sVar18 = psVar16[uVar23];
                      }
                    }
                    else {
                      iVar17 = -0x80000000;
                    }
                    if ((uVar2 != 0) && (psVar16[-uVar23] <= sVar18)) {
                      iVar17 = -1;
                      sVar18 = psVar16[-uVar23];
                    }
                    if (*psVar16 <= sVar18) {
                      iVar17 = 0;
                    }
                    if (iVar17 == -0x80000000) goto LAB_0174ac54;
                    psVar16[(int)(iVar17 * uVar1)] = 0;
                    *(uint *)(lVar20 + 4 + uVar12 * 4) = iVar17 + uVar2;
                    uVar10 = uVar12 + 1;
                    psVar16 = psVar16 + (int)(iVar17 * uVar1);
                    uVar2 = iVar17 + uVar2;
                  } while (uVar5 != (uint)(uVar12 + 1));
                  uVar12 = (ulong)uVar5;
                }
LAB_0174ac54:
                uVar10 = uVar22 & 0xffffffff;
                *psVar15 = 0;
                *(uint *)(lVar20 + uVar22 * 4) = uVar19;
                uVar6 = uVar21 - 1;
                uVar2 = uVar19;
                while (uVar11 = (uint)uVar12, uVar6 < param_3) {
                  uVar21 = (uint)uVar10;
                  psVar15 = psVar15 + -1;
                  sVar18 = sVar7;
                  if (uVar2 < uVar4) {
                    iVar17 = iVar14;
                    if (psVar15[uVar23] <= sVar7) {
                      iVar17 = 1;
                      sVar18 = psVar15[uVar23];
                    }
                  }
                  else {
                    iVar17 = -0x80000000;
                  }
                  if ((uVar2 != 0) && (psVar15[-uVar23] <= sVar18)) {
                    iVar17 = -1;
                    sVar18 = psVar15[-uVar23];
                  }
                  if (*psVar15 <= sVar18) {
                    iVar17 = 0;
                  }
                  if (iVar17 == -0x80000000) break;
                  uVar11 = uVar21 - 1;
                  uVar2 = iVar17 + uVar2;
                  psVar15 = psVar15 + (int)(iVar17 * uVar1);
                  uVar10 = (ulong)uVar11;
                  *psVar15 = 0;
                  *(uint *)(lVar20 + (ulong)uVar11 * 4) = uVar2;
                  uVar6 = uVar21 - 2;
                  uVar21 = uVar11;
                }
              }
            }
            else {
              psVar15 = param_2 + (uVar19 * uVar1 + uVar21);
              uVar12 = uVar22 & 0xffffffff;
              *psVar15 = 0;
              *(uint *)(lVar20 + uVar22 * 4) = uVar19;
              uVar10 = uVar22;
              psVar16 = psVar15;
              uVar2 = uVar19;
              if (uVar22 + 1 < uVar9) {
                do {
                  uVar12 = uVar10;
                  psVar16 = psVar16 + 1;
                  sVar18 = param_7;
                  if (uVar2 < uVar4) {
                    iVar17 = iVar14;
                    if (param_7 <= psVar16[uVar23]) {
                      iVar17 = 1;
                      sVar18 = psVar16[uVar23];
                    }
                  }
                  else {
                    iVar17 = -0x80000000;
                  }
                  if ((uVar2 != 0) && (sVar18 <= psVar16[-uVar23])) {
                    iVar17 = -1;
                    sVar18 = psVar16[-uVar23];
                  }
                  if (sVar18 <= *psVar16) {
                    iVar17 = 0;
                  }
                  if (iVar17 == -0x80000000) goto LAB_0174ab08;
                  psVar16[(int)(iVar17 * uVar1)] = 0;
                  *(uint *)(lVar20 + 4 + uVar12 * 4) = iVar17 + uVar2;
                  uVar10 = uVar12 + 1;
                  psVar16 = psVar16 + (int)(iVar17 * uVar1);
                  uVar2 = iVar17 + uVar2;
                } while (uVar5 != (uint)(uVar12 + 1));
                uVar12 = (ulong)uVar5;
              }
LAB_0174ab08:
              uVar10 = uVar22 & 0xffffffff;
              *psVar15 = 0;
              *(uint *)(lVar20 + uVar22 * 4) = uVar19;
              uVar6 = uVar21 - 1;
              uVar2 = uVar19;
              while (uVar11 = (uint)uVar12, uVar6 < param_3) {
                uVar21 = (uint)uVar10;
                psVar15 = psVar15 + -1;
                sVar18 = param_7;
                if (uVar2 < uVar4) {
                  iVar17 = iVar14;
                  if (param_7 <= psVar15[uVar23]) {
                    iVar17 = 1;
                    sVar18 = psVar15[uVar23];
                  }
                }
                else {
                  iVar17 = -0x80000000;
                }
                if ((uVar2 != 0) && (sVar18 <= psVar15[-uVar23])) {
                  iVar17 = -1;
                  sVar18 = psVar15[-uVar23];
                }
                if (sVar18 <= *psVar15) {
                  iVar17 = 0;
                }
                if (iVar17 == -0x80000000) break;
                uVar11 = uVar21 - 1;
                uVar2 = iVar17 + uVar2;
                psVar15 = psVar15 + (int)(iVar17 * uVar1);
                uVar10 = (ulong)uVar11;
                *psVar15 = 0;
                *(uint *)(lVar20 + (ulong)uVar11 * 4) = uVar2;
                uVar6 = uVar21 - 2;
                uVar21 = uVar11;
              }
            }
            if (param_8 < (uVar11 - uVar21) + 1) {
              lVar13 = *param_5;
              lVar3 = param_5[1];
              FUN_0174a0c8(param_1,lVar20);
              if ((param_10 != 0) &&
                 (lVar13 = (lVar3 - lVar13 >> 3) * 0x5555555555555555 +
                           (param_5[1] - *param_5 >> 3) * -0x5555555555555555, lVar13 != 0)) {
                FUN_0082b388(param_10,*(undefined8 *)(param_10 + 8),lVar13,local_64);
              }
            }
          }
          uVar22 = uVar22 + 1;
          psVar24 = psVar24 + 1;
        } while (uVar22 != uVar9);
      }
      uVar19 = uVar19 + 1;
      psVar24 = psVar24 + param_9;
    } while (uVar19 != param_4);
  }
  if (local_d0 != (void *)0x0) {
    free(local_d0);
  }
  return;
}


// ==== 0174ae04  FUN_0174ae04  size=804

void FUN_0174ae04(int *param_1,int param_2,int param_3,undefined8 *param_4,int param_5,ulong param_6
                 )

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  uint uVar20;
  uint uVar22;
  uint uVar23;
  undefined1 auVar21 [16];
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar37;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int iVar43;
  uint uVar44;
  int iVar47;
  uint uVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  uint uVar52;
  
  if (param_3 != 10) {
    uVar1 = param_5 + 0x1e;
    iVar25 = param_5 + param_2 * 2 + 2;
    uVar2 = param_2 - 0xe;
    piVar8 = param_1 + (uint)(iVar25 * 0xb);
    iVar10 = 0;
    piVar6 = param_1 + (uint)(iVar25 * 4);
    piVar9 = param_1 + (uint)(iVar25 * 7);
    piVar11 = param_1 + (uint)(iVar25 * 6);
    piVar13 = param_1 + (uint)(iVar25 * 5);
    do {
      if (uVar2 != 0) {
        uVar17 = 0;
        piVar3 = param_1;
        puVar5 = param_4;
        piVar7 = piVar6;
        piVar12 = piVar11;
        piVar14 = piVar13;
        piVar15 = piVar8;
        piVar16 = piVar9;
        do {
          uVar20 = uVar17 + 4;
          if (uVar2 < uVar17 + 4) {
            uVar17 = uVar17 - (param_2 + -0x12);
            uVar4 = (ulong)(uVar17 * 2);
            piVar3 = piVar3 + -uVar4;
            piVar7 = piVar7 + -uVar4;
            piVar14 = piVar14 + -uVar4;
            piVar12 = piVar12 + -uVar4;
            piVar16 = piVar16 + -uVar4;
            piVar15 = piVar15 + -uVar4;
            puVar5 = (undefined8 *)((long)puVar5 + (ulong)uVar17 * -4);
            uVar20 = uVar2;
          }
          uVar17 = uVar20;
          param_1 = piVar3 + 8;
          piVar6 = piVar7 + 8;
          piVar13 = piVar14 + 8;
          piVar11 = piVar12 + 8;
          iVar37 = ((*piVar14 - piVar14[0x1e]) - *piVar12) + piVar12[0x1e];
          iVar40 = ((piVar14[2] - piVar14[0x20]) - piVar12[2]) + piVar12[0x20];
          iVar41 = ((piVar14[4] - piVar14[0x22]) - piVar12[4]) + piVar12[0x22];
          iVar42 = ((piVar14[6] - piVar14[0x24]) - piVar12[6]) + piVar12[0x24];
          piVar9 = piVar16 + 8;
          piVar8 = piVar15 + 8;
          iVar25 = (((((*piVar3 - piVar3[0xc]) - *piVar7) + piVar7[0xc] + piVar3[0x12]) -
                    piVar3[0x1e]) - piVar7[0x12]) + piVar7[0x1e];
          iVar31 = (((((piVar3[2] - piVar3[0xe]) - piVar7[2]) + piVar7[0xe] + piVar3[0x14]) -
                    piVar3[0x20]) - piVar7[0x14]) + piVar7[0x20];
          iVar33 = (((((piVar3[4] - piVar3[0x10]) - piVar7[4]) + piVar7[0x10] + piVar3[0x16]) -
                    piVar3[0x22]) - piVar7[0x16]) + piVar7[0x22];
          iVar35 = (((((piVar3[6] - piVar3[0x12]) - piVar7[6]) + piVar7[0x12] + piVar3[0x18]) -
                    piVar3[0x24]) - piVar7[0x18]) + piVar7[0x24];
          iVar43 = (((((*piVar16 - piVar16[0xc]) - *piVar15) + piVar15[0xc] + piVar16[0x12]) -
                    piVar16[0x1e]) - piVar15[0x12]) + piVar15[0x1e];
          iVar47 = (((((piVar16[2] - piVar16[0xe]) - piVar15[2]) + piVar15[0xe] + piVar16[0x14]) -
                    piVar16[0x20]) - piVar15[0x14]) + piVar15[0x20];
          iVar49 = (((((piVar16[4] - piVar16[0x10]) - piVar15[4]) + piVar15[0x10] + piVar16[0x16]) -
                    piVar16[0x22]) - piVar15[0x16]) + piVar15[0x22];
          iVar51 = (((((piVar16[6] - piVar16[0x12]) - piVar15[6]) + piVar15[0x12] + piVar16[0x18]) -
                    piVar16[0x24]) - piVar15[0x18]) + piVar15[0x24];
          iVar26 = iVar43 + iVar25;
          iVar32 = iVar47 + iVar31;
          iVar34 = iVar49 + iVar33;
          iVar36 = iVar51 + iVar35;
          auVar45._0_4_ = (iVar37 * 0x30 + iVar25 * -0xf) * 0x5b;
          auVar45._4_4_ = (iVar40 * 0x30 + iVar31 * -0xf) * 0x5b;
          auVar45._8_4_ = (iVar41 * 0x30 + iVar33 * -0xf) * 0x5b;
          auVar45._12_4_ = (iVar42 * 0x30 + iVar35 * -0xf) * 0x5b;
          auVar39._0_4_ = (iVar37 * -0x30 + iVar43 * 0xf) * 0x5b;
          auVar39._4_4_ = (iVar40 * -0x30 + iVar47 * 0xf) * 0x5b;
          auVar39._8_4_ = (iVar41 * -0x30 + iVar49 * 0xf) * 0x5b;
          auVar39._12_4_ = (iVar42 * -0x30 + iVar51 * 0xf) * 0x5b;
          auVar46 = NEON_srshr(auVar45,6,4);
          auVar21 = NEON_srshr(auVar39,6,4);
          iVar43 = auVar46._0_4_ - auVar21._0_4_;
          iVar47 = auVar46._4_4_ - auVar21._4_4_;
          iVar49 = auVar46._8_4_ - auVar21._8_4_;
          iVar51 = auVar46._12_4_ - auVar21._12_4_;
          auVar38._0_4_ =
               ((((piVar14[1] - piVar14[0x1f]) - piVar12[1]) + piVar12[0x1f]) * 0xf -
               iVar37 * iVar37) * 0x11f;
          auVar38._4_4_ =
               ((((piVar14[3] - piVar14[0x21]) - piVar12[3]) + piVar12[0x21]) * 0xf -
               iVar40 * iVar40) * 0x11f;
          auVar38._8_4_ =
               ((((piVar14[5] - piVar14[0x23]) - piVar12[5]) + piVar12[0x23]) * 0xf -
               iVar41 * iVar41) * 0x11f;
          auVar38._12_4_ =
               ((((piVar14[7] - piVar14[0x25]) - piVar12[7]) + piVar12[0x25]) * 0xf -
               iVar42 * iVar42) * 0x11f;
          auVar28._0_4_ = MP_INT_ABS(iVar43);
          auVar28._4_4_ = MP_INT_ABS(iVar47);
          auVar28._8_4_ = MP_INT_ABS(iVar49);
          auVar28._12_4_ = MP_INT_ABS(iVar51);
          auVar27._0_4_ =
               (((((((((((((piVar3[1] - piVar3[0xd]) - piVar7[1]) + piVar7[0xd] + piVar3[0x13]) -
                        piVar3[0x1f]) - piVar7[0x13]) + piVar7[0x1f] + piVar16[1]) - piVar16[0xd]) -
                    piVar15[1]) + piVar15[0xd] + piVar16[0x13]) - piVar16[0x1f]) - piVar15[0x13]) +
                piVar15[0x1f]) * 0x60 - iVar26 * iVar26) * 7;
          auVar27._4_4_ =
               (((((((((((((piVar3[3] - piVar3[0xf]) - piVar7[3]) + piVar7[0xf] + piVar3[0x15]) -
                        piVar3[0x21]) - piVar7[0x15]) + piVar7[0x21] + piVar16[3]) - piVar16[0xf]) -
                    piVar15[3]) + piVar15[0xf] + piVar16[0x15]) - piVar16[0x21]) - piVar15[0x15]) +
                piVar15[0x21]) * 0x60 - iVar32 * iVar32) * 7;
          auVar27._8_4_ =
               (((((((((((((piVar3[5] - piVar3[0x11]) - piVar7[5]) + piVar7[0x11] + piVar3[0x17]) -
                        piVar3[0x23]) - piVar7[0x17]) + piVar7[0x23] + piVar16[5]) - piVar16[0x11])
                    - piVar15[5]) + piVar15[0x11] + piVar16[0x17]) - piVar16[0x23]) - piVar15[0x17])
                + piVar15[0x23]) * 0x60 - iVar34 * iVar34) * 7;
          auVar27._12_4_ =
               (((((((((((((piVar3[7] - piVar3[0x13]) - piVar7[7]) + piVar7[0x13] + piVar3[0x19]) -
                        piVar3[0x25]) - piVar7[0x19]) + piVar7[0x25] + piVar16[7]) - piVar16[0x13])
                    - piVar15[7]) + piVar15[0x13] + piVar16[0x19]) - piVar16[0x25]) - piVar15[0x19])
                + piVar15[0x25]) * 0x60 - iVar36 * iVar36) * 7;
          auVar39 = NEON_urshr(auVar38,2,4);
          auVar19 = NEON_urshr(auVar28,3,4);
          auVar28 = NEON_urshr(auVar27,2,4);
          auVar29._0_4_ = auVar19._0_4_ * auVar19._0_4_;
          auVar29._4_4_ = auVar19._4_4_ * auVar19._4_4_;
          auVar29._8_4_ = auVar19._8_4_ * auVar19._8_4_;
          auVar29._12_4_ = auVar19._12_4_ * auVar19._12_4_;
          auVar39 = NEON_urhadd(auVar28,auVar39,4);
          auVar28 = NEON_uqsub(auVar29,auVar39,4);
          auVar19._8_4_ = 1;
          auVar19._0_8_ = 0x100000001;
          auVar19._12_4_ = 1;
          auVar19 = NEON_umax(auVar19,auVar39,4);
          auVar19 = NEON_ucvtf(auVar19,4);
          auVar39 = NEON_frecpe(auVar19,4);
          auVar29 = NEON_frecps(auVar19,auVar39,4);
          uVar44 = MP_INT_ABS(auVar46._0_4_);
          uVar48 = MP_INT_ABS(auVar46._4_4_);
          uVar50 = MP_INT_ABS(auVar46._8_4_);
          uVar52 = MP_INT_ABS(auVar46._12_4_);
          uVar20 = MP_INT_ABS(auVar21._0_4_);
          uVar22 = MP_INT_ABS(auVar21._4_4_);
          uVar23 = MP_INT_ABS(auVar21._8_4_);
          uVar24 = MP_INT_ABS(auVar21._12_4_);
          auVar19 = NEON_ucvtf(auVar28,4);
          iVar37 = -(uint)(0x1ff < uVar44);
          iVar40 = -(uint)(0x1ff < uVar48);
          iVar41 = -(uint)(0x1ff < uVar50);
          iVar42 = -(uint)(0x1ff < uVar52);
          iVar33 = -(uint)(0x1ff < uVar20);
          iVar34 = -(uint)(0x1ff < uVar22);
          iVar35 = -(uint)(0x1ff < uVar23);
          iVar36 = -(uint)(0x1ff < uVar24);
          iVar25 = (int)(auVar39._0_4_ * auVar29._0_4_ * auVar19._0_4_);
          iVar26 = (int)(auVar39._4_4_ * auVar29._4_4_ * auVar19._4_4_);
          iVar31 = (int)(auVar39._8_4_ * auVar29._8_4_ * auVar19._8_4_);
          iVar32 = (int)(auVar39._12_4_ * auVar29._12_4_ * auVar19._12_4_);
          iVar25 = CONCAT13((byte)((uint)iVar25 >> 0x18) &
                            (byte)((uint)iVar33 >> 0x18) & (byte)((uint)iVar37 >> 0x18),
                            CONCAT12((byte)((uint)iVar25 >> 0x10) &
                                     (byte)((uint)iVar33 >> 0x10) & (byte)((uint)iVar37 >> 0x10),
                                     CONCAT11((byte)((uint)iVar25 >> 8) &
                                              (byte)((uint)iVar33 >> 8) & (byte)((uint)iVar37 >> 8),
                                              (byte)iVar25 & (byte)iVar33 & (byte)iVar37)));
          auVar18._0_8_ =
               CONCAT17((byte)((uint)iVar26 >> 0x18) &
                        (byte)((uint)iVar34 >> 0x18) & (byte)((uint)iVar40 >> 0x18),
                        CONCAT16((byte)((uint)iVar26 >> 0x10) &
                                 (byte)((uint)iVar34 >> 0x10) & (byte)((uint)iVar40 >> 0x10),
                                 CONCAT15((byte)((uint)iVar26 >> 8) &
                                          (byte)((uint)iVar34 >> 8) & (byte)((uint)iVar40 >> 8),
                                          CONCAT14((byte)iVar26 & (byte)iVar34 & (byte)iVar40,iVar25
                                                  ))));
          auVar18[8] = (byte)iVar31 & (byte)iVar35 & (byte)iVar41;
          auVar18[9] = (byte)((uint)iVar31 >> 8) &
                       (byte)((uint)iVar35 >> 8) & (byte)((uint)iVar41 >> 8);
          auVar18[10] = (byte)((uint)iVar31 >> 0x10) &
                        (byte)((uint)iVar35 >> 0x10) & (byte)((uint)iVar41 >> 0x10);
          auVar18[0xb] = (byte)((uint)iVar31 >> 0x18) &
                         (byte)((uint)iVar35 >> 0x18) & (byte)((uint)iVar41 >> 0x18);
          auVar21[0xc] = (byte)iVar32 & (byte)iVar36 & (byte)iVar42;
          auVar21._0_12_ = auVar18;
          auVar21[0xd] = (byte)((uint)iVar32 >> 8) &
                         (byte)((uint)iVar36 >> 8) & (byte)((uint)iVar42 >> 8);
          auVar21[0xe] = (byte)((uint)iVar32 >> 0x10) &
                         (byte)((uint)iVar36 >> 0x10) & (byte)((uint)iVar42 >> 0x10);
          auVar21[0xf] = (byte)((uint)iVar32 >> 0x18) &
                         (byte)((uint)iVar36 >> 0x18) & (byte)((uint)iVar42 >> 0x18);
          auVar30._0_4_ = -(uint)(-1 < iVar43);
          auVar30._4_4_ = -(uint)(-1 < iVar47);
          auVar30._8_4_ = -(uint)(-1 < iVar49);
          auVar30._12_4_ = -(uint)(-1 < iVar51);
          auVar46._0_4_ = -iVar25;
          auVar46._4_4_ = -(int)((ulong)auVar18._0_8_ >> 0x20);
          auVar46._8_4_ = -auVar18._8_4_;
          auVar46._12_4_ = -auVar21._12_4_;
          auVar21 = auVar21 ^ (auVar21 ^ auVar46) & ~auVar30;
          param_4 = puVar5 + 2;
          puVar5[1] = auVar21._8_8_;
          *puVar5 = auVar21._0_8_;
          piVar3 = param_1;
          puVar5 = param_4;
          piVar7 = piVar6;
          piVar12 = piVar11;
          piVar14 = piVar13;
          piVar15 = piVar8;
          piVar16 = piVar9;
        } while (uVar17 < uVar2);
      }
      iVar10 = iVar10 + 1;
      param_1 = param_1 + uVar1;
      piVar6 = piVar6 + uVar1;
      piVar13 = piVar13 + uVar1;
      piVar11 = piVar11 + uVar1;
      piVar9 = piVar9 + uVar1;
      piVar8 = piVar8 + uVar1;
      param_4 = (undefined8 *)((long)param_4 + (param_6 & 0xffffffff) * 4);
    } while (iVar10 != param_3 + -10);
  }
  return;
}


// ==== 0174b128  FUN_0174b128  size=1108

void FUN_0174b128(int *param_1,undefined8 *param_2,int param_3,int param_4,undefined8 *param_5,
                 int param_6,int param_7,ulong param_8)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 *puVar13;
  int *piVar14;
  int *piVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar22;
  undefined1 auVar19 [12];
  uint uVar21;
  undefined1 auVar20 [16];
  uint uVar23;
  int iVar24;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int iVar35;
  uint uVar36;
  int iVar37;
  int iVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint uVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  
  if (param_4 != 10) {
    uVar2 = param_3 - 0xe;
    uVar1 = param_6 + 0xf;
    uVar11 = (ulong)(param_7 + 0xf);
    param_6 = param_3 + 1 + param_6;
    param_7 = param_3 + 1 + param_7;
    puVar10 = param_2 + (uint)(param_7 * 0xb);
    piVar12 = param_1 + (uint)(param_6 * 0xb);
    iVar9 = 0;
    puVar13 = param_2 + (uint)(param_7 * 4);
    piVar3 = param_1 + (uint)(param_6 * 4);
    puVar4 = param_2 + (uint)(param_7 * 7);
    piVar6 = param_1 + (uint)(param_6 * 7);
    piVar7 = (int *)(param_2 + (uint)(param_7 * 6));
    puVar8 = param_2 + (uint)(param_7 * 5);
    piVar14 = param_1 + (uint)(param_6 * 6);
    piVar15 = param_1 + (uint)(param_6 * 5);
    do {
      if (uVar2 != 0) {
        uVar17 = 0;
        puVar5 = param_5;
        do {
          uVar18 = uVar17 + 4;
          if (uVar2 < uVar17 + 4) {
            uVar16 = (ulong)(uVar17 - (param_3 + -0x12));
            param_1 = param_1 + -uVar16;
            piVar3 = piVar3 + -uVar16;
            param_2 = param_2 + -uVar16;
            puVar13 = puVar13 + -uVar16;
            piVar15 = piVar15 + -uVar16;
            piVar14 = piVar14 + -uVar16;
            puVar8 = puVar8 + -uVar16;
            piVar7 = piVar7 + uVar16 * -2;
            piVar6 = piVar6 + -uVar16;
            piVar12 = piVar12 + -uVar16;
            puVar4 = puVar4 + -uVar16;
            puVar10 = puVar10 + -uVar16;
            puVar5 = (undefined8 *)((long)puVar5 + uVar16 * -4);
            uVar18 = uVar2;
          }
          uVar17 = uVar18;
          auVar31._0_4_ =
               (((int)*(undefined8 *)piVar15 - (int)*(undefined8 *)(piVar15 + 0xf)) - *piVar14) +
               (int)*(undefined8 *)(piVar14 + 0xf);
          auVar31._4_4_ =
               (((int)((ulong)*(undefined8 *)piVar15 >> 0x20) -
                (int)((ulong)*(undefined8 *)(piVar15 + 0xf) >> 0x20)) - piVar14[1]) +
               (int)((ulong)*(undefined8 *)(piVar14 + 0xf) >> 0x20);
          auVar31._8_4_ =
               (((int)*(undefined8 *)(piVar15 + 2) - (int)*(undefined8 *)(piVar15 + 0x11)) -
               piVar14[2]) + (int)*(undefined8 *)(piVar14 + 0x11);
          auVar31._12_4_ =
               (((int)((ulong)*(undefined8 *)(piVar15 + 2) >> 0x20) -
                (int)((ulong)*(undefined8 *)(piVar15 + 0x11) >> 0x20)) - piVar14[3]) +
               (int)((ulong)*(undefined8 *)(piVar14 + 0x11) >> 0x20);
          iVar35 = (((((*param_1 - (int)*(undefined8 *)(param_1 + 6)) - *piVar3) +
                      (int)*(undefined8 *)(piVar3 + 6) + (int)*(undefined8 *)(param_1 + 9)) -
                    (int)*(undefined8 *)(param_1 + 0xf)) - (int)*(undefined8 *)(piVar3 + 9)) +
                   piVar3[0xf];
          iVar40 = (((((param_1[1] - (int)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20)) - piVar3[1]
                      ) + (int)((ulong)*(undefined8 *)(piVar3 + 6) >> 0x20) +
                     (int)((ulong)*(undefined8 *)(param_1 + 9) >> 0x20)) -
                    (int)((ulong)*(undefined8 *)(param_1 + 0xf) >> 0x20)) -
                   (int)((ulong)*(undefined8 *)(piVar3 + 9) >> 0x20)) + piVar3[0x10];
          iVar43 = (((((param_1[2] - (int)*(undefined8 *)(param_1 + 8)) - piVar3[2]) +
                      (int)*(undefined8 *)(piVar3 + 8) + (int)*(undefined8 *)(param_1 + 0xb)) -
                    (int)*(undefined8 *)(param_1 + 0x11)) - (int)*(undefined8 *)(piVar3 + 0xb)) +
                   piVar3[0x11];
          iVar46 = (((((param_1[3] - (int)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20)) - piVar3[3]
                      ) + (int)((ulong)*(undefined8 *)(piVar3 + 8) >> 0x20) +
                     (int)((ulong)*(undefined8 *)(param_1 + 0xb) >> 0x20)) -
                    (int)((ulong)*(undefined8 *)(param_1 + 0x11) >> 0x20)) -
                   (int)((ulong)*(undefined8 *)(piVar3 + 0xb) >> 0x20)) + piVar3[0x12];
          iVar24 = (((((*piVar6 - (int)*(undefined8 *)(piVar6 + 6)) - *piVar12) +
                      (int)*(undefined8 *)(piVar12 + 6) + (int)*(undefined8 *)(piVar6 + 9)) -
                    (int)*(undefined8 *)(piVar6 + 0xf)) - (int)*(undefined8 *)(piVar12 + 9)) +
                   (int)*(undefined8 *)(piVar12 + 0xf);
          iVar27 = (((((piVar6[1] - (int)((ulong)*(undefined8 *)(piVar6 + 6) >> 0x20)) - piVar12[1])
                      + (int)((ulong)*(undefined8 *)(piVar12 + 6) >> 0x20) +
                     (int)((ulong)*(undefined8 *)(piVar6 + 9) >> 0x20)) -
                    (int)((ulong)*(undefined8 *)(piVar6 + 0xf) >> 0x20)) -
                   (int)((ulong)*(undefined8 *)(piVar12 + 9) >> 0x20)) +
                   (int)((ulong)*(undefined8 *)(piVar12 + 0xf) >> 0x20);
          iVar28 = (((((piVar6[2] - (int)*(undefined8 *)(piVar6 + 8)) - piVar12[2]) +
                      (int)*(undefined8 *)(piVar12 + 8) + (int)*(undefined8 *)(piVar6 + 0xb)) -
                    (int)*(undefined8 *)(piVar6 + 0x11)) - (int)*(undefined8 *)(piVar12 + 0xb)) +
                   (int)*(undefined8 *)(piVar12 + 0x11);
          iVar29 = (((((piVar6[3] - (int)((ulong)*(undefined8 *)(piVar6 + 8) >> 0x20)) - piVar12[3])
                      + (int)((ulong)*(undefined8 *)(piVar12 + 8) >> 0x20) +
                     (int)((ulong)*(undefined8 *)(piVar6 + 0xb) >> 0x20)) -
                    (int)((ulong)*(undefined8 *)(piVar6 + 0x11) >> 0x20)) -
                   (int)((ulong)*(undefined8 *)(piVar12 + 0xb) >> 0x20)) +
                   (int)((ulong)*(undefined8 *)(piVar12 + 0x11) >> 0x20);
          auVar54 = NEON_umull(CONCAT44((((int)puVar8[1] - (int)puVar8[0x10]) - piVar7[2]) +
                                        piVar7[0x20],
                                        (((int)*puVar8 - (int)puVar8[0xf]) - *piVar7) + piVar7[0x1e]
                                       ),0xf0000000f,4);
          auVar53 = NEON_umull(CONCAT44(((*(int *)(puVar8 + 3) - *(int *)(puVar8 + 0x12)) -
                                        (int)*(undefined8 *)(piVar7 + 6)) + piVar7[0x24],
                                        ((*(int *)(puVar8 + 2) - *(int *)(puVar8 + 0x11)) -
                                        (int)*(undefined8 *)(piVar7 + 4)) + piVar7[0x22]),
                               0xf0000000f,4);
          auVar25._0_4_ = iVar24 + iVar35;
          auVar25._4_4_ = iVar27 + iVar40;
          auVar25._8_4_ = iVar28 + iVar43;
          auVar25._12_4_ = iVar29 + iVar46;
          auVar30._0_4_ = (auVar31._0_4_ * 0x30 + iVar35 * -0xf) * 0x5b;
          auVar30._4_4_ = (auVar31._4_4_ * 0x30 + iVar40 * -0xf) * 0x5b;
          auVar30._8_4_ = (auVar31._8_4_ * 0x30 + iVar43 * -0xf) * 0x5b;
          auVar30._12_4_ = (auVar31._12_4_ * 0x30 + iVar46 * -0xf) * 0x5b;
          auVar38._0_4_ = (auVar31._0_4_ * -0x30 + iVar24 * 0xf) * 0x5b;
          auVar38._4_4_ = (auVar31._4_4_ * -0x30 + iVar27 * 0xf) * 0x5b;
          auVar38._8_4_ = (auVar31._8_4_ * -0x30 + iVar28 * 0xf) * 0x5b;
          auVar38._12_4_ = (auVar31._12_4_ * -0x30 + iVar29 * 0xf) * 0x5b;
          auVar20 = NEON_srshr(auVar30,6,4);
          auVar39 = NEON_srshr(auVar38,6,4);
          auVar30 = NEON_umull(CONCAT44(((((((((((((int)param_2[1] - (int)param_2[7]) -
                                                 (int)puVar13[1]) + (int)puVar13[7] +
                                                (int)param_2[10]) - (int)param_2[0x10]) -
                                              (int)puVar13[10]) + (int)puVar13[0x10] +
                                             (int)puVar4[1]) - (int)puVar4[7]) - (int)puVar10[1]) +
                                           (int)puVar10[7] + (int)puVar4[10]) - (int)puVar4[0x10]) -
                                        (int)puVar10[10]) + (int)puVar10[0x10],
                                        ((((((((((((int)*param_2 - (int)param_2[6]) - (int)*puVar13)
                                                 + (int)puVar13[6] + (int)param_2[9]) -
                                               (int)param_2[0xf]) - (int)puVar13[9]) +
                                              (int)puVar13[0xf] + (int)*puVar4) - (int)puVar4[6]) -
                                           (int)*puVar10) + (int)puVar10[6] + (int)puVar4[9]) -
                                         (int)puVar4[0xf]) - (int)puVar10[9]) + (int)puVar10[0xf]),
                               0x6000000060,4);
          iVar49 = auVar20._0_4_ - auVar39._0_4_;
          iVar50 = auVar20._4_4_ - auVar39._4_4_;
          iVar51 = auVar20._8_4_ - auVar39._8_4_;
          iVar52 = auVar20._12_4_ - auVar39._12_4_;
          uVar18 = MP_INT_ABS(auVar20._0_4_);
          uVar21 = MP_INT_ABS(auVar20._4_4_);
          uVar22 = MP_INT_ABS(auVar20._8_4_);
          uVar23 = MP_INT_ABS(auVar20._12_4_);
          uVar36 = MP_INT_ABS(auVar39._0_4_);
          uVar41 = MP_INT_ABS(auVar39._4_4_);
          uVar44 = MP_INT_ABS(auVar39._8_4_);
          uVar47 = MP_INT_ABS(auVar39._12_4_);
          auVar20 = NEON_umull(CONCAT44((((((((((((*(int *)(param_2 + 3) - *(int *)(param_2 + 9)) -
                                                 (int)puVar13[3]) + (int)puVar13[9] +
                                                (int)param_2[0xc]) - (int)param_2[0x12]) -
                                              *(int *)(puVar13 + 0xc)) + *(int *)(puVar13 + 0x12) +
                                             (int)puVar4[3]) - (int)puVar4[9]) - (int)puVar10[3]) +
                                           (int)puVar10[9] + (int)puVar4[0xc]) - (int)puVar4[0x12])
                                        - (int)puVar10[0xc]) + *(int *)(puVar10 + 0x12),
                                        (((((((((((*(int *)(param_2 + 2) - *(int *)(param_2 + 8)) -
                                                 (int)puVar13[2]) + (int)puVar13[8] +
                                                (int)param_2[0xb]) - (int)param_2[0x11]) -
                                              *(int *)(puVar13 + 0xb)) + *(int *)(puVar13 + 0x11) +
                                             (int)puVar4[2]) - (int)puVar4[8]) - (int)puVar10[2]) +
                                           (int)puVar10[8] + (int)puVar4[0xb]) - (int)puVar4[0x11])
                                        - (int)puVar10[0xb]) + *(int *)(puVar10 + 0x11)),
                               0x6000000060,4);
          iVar24 = -(uint)(0x1ff < uVar18);
          iVar27 = -(uint)(0x1ff < uVar21);
          iVar28 = -(uint)(0x1ff < uVar22);
          iVar29 = -(uint)(0x1ff < uVar23);
          iVar37 = -(uint)(0x1ff < uVar36);
          iVar42 = -(uint)(0x1ff < uVar41);
          iVar45 = -(uint)(0x1ff < uVar44);
          iVar48 = -(uint)(0x1ff < uVar47);
          auVar26._0_4_ = (auVar54._0_4_ - auVar31._0_4_ * auVar31._0_4_) * 0x11f;
          auVar26._4_4_ = (auVar54._8_4_ - auVar31._4_4_ * auVar31._4_4_) * 0x11f;
          auVar26._8_4_ = (auVar53._0_4_ - auVar31._8_4_ * auVar31._8_4_) * 0x11f;
          auVar26._12_4_ =
               (int)(auVar53._8_8_ - (auVar31._8_8_ >> 0x20) * (auVar31._8_8_ >> 0x20)) * 0x11f;
          auVar33._0_4_ = MP_INT_ABS(iVar49);
          auVar33._4_4_ = MP_INT_ABS(iVar50);
          auVar33._8_4_ = MP_INT_ABS(iVar51);
          auVar33._12_4_ = MP_INT_ABS(iVar52);
          auVar54._0_4_ = (auVar30._0_4_ - auVar25._0_4_ * auVar25._0_4_) * 7;
          auVar54._4_4_ = (auVar30._8_4_ - auVar25._4_4_ * auVar25._4_4_) * 7;
          auVar54._8_4_ = (auVar20._0_4_ - auVar25._8_4_ * auVar25._8_4_) * 7;
          auVar54._12_4_ =
               (int)(auVar20._8_8_ - (auVar25._8_8_ >> 0x20) * (auVar25._8_8_ >> 0x20)) * 7;
          auVar20 = NEON_urshr(auVar26,2,4);
          auVar30 = NEON_urshr(auVar33,3,4);
          auVar31 = NEON_urshr(auVar54,2,4);
          auVar34._0_4_ = auVar30._0_4_ * auVar30._0_4_;
          auVar34._4_4_ = auVar30._4_4_ * auVar30._4_4_;
          auVar34._8_4_ = auVar30._8_4_ * auVar30._8_4_;
          auVar34._12_4_ = auVar30._12_4_ * auVar30._12_4_;
          auVar31 = NEON_urhadd(auVar31,auVar20,4);
          auVar30 = NEON_uqsub(auVar34,auVar31,4);
          auVar20._8_4_ = 1;
          auVar20._0_8_ = 0x100000001;
          auVar20._12_4_ = 1;
          auVar20 = NEON_umax(auVar20,auVar31,4);
          auVar20 = NEON_ucvtf(auVar20,4);
          auVar39 = NEON_frecpe(auVar20,4);
          auVar20 = NEON_frecps(auVar20,auVar39,4);
          auVar31 = NEON_ucvtf(auVar30,4);
          iVar35 = (int)(auVar39._0_4_ * auVar20._0_4_ * auVar31._0_4_);
          iVar40 = (int)(auVar39._4_4_ * auVar20._4_4_ * auVar31._4_4_);
          iVar43 = (int)(auVar39._8_4_ * auVar20._8_4_ * auVar31._8_4_);
          iVar46 = (int)(auVar39._12_4_ * auVar20._12_4_ * auVar31._12_4_);
          iVar24 = CONCAT13((byte)((uint)iVar35 >> 0x18) &
                            (byte)((uint)iVar37 >> 0x18) & (byte)((uint)iVar24 >> 0x18),
                            CONCAT12((byte)((uint)iVar35 >> 0x10) &
                                     (byte)((uint)iVar37 >> 0x10) & (byte)((uint)iVar24 >> 0x10),
                                     CONCAT11((byte)((uint)iVar35 >> 8) &
                                              (byte)((uint)iVar37 >> 8) & (byte)((uint)iVar24 >> 8),
                                              (byte)iVar35 & (byte)iVar37 & (byte)iVar24)));
          auVar19._0_8_ =
               CONCAT17((byte)((uint)iVar40 >> 0x18) &
                        (byte)((uint)iVar42 >> 0x18) & (byte)((uint)iVar27 >> 0x18),
                        CONCAT16((byte)((uint)iVar40 >> 0x10) &
                                 (byte)((uint)iVar42 >> 0x10) & (byte)((uint)iVar27 >> 0x10),
                                 CONCAT15((byte)((uint)iVar40 >> 8) &
                                          (byte)((uint)iVar42 >> 8) & (byte)((uint)iVar27 >> 8),
                                          CONCAT14((byte)iVar40 & (byte)iVar42 & (byte)iVar27,iVar24
                                                  ))));
          auVar19[8] = (byte)iVar43 & (byte)iVar45 & (byte)iVar28;
          auVar19[9] = (byte)((uint)iVar43 >> 8) &
                       (byte)((uint)iVar45 >> 8) & (byte)((uint)iVar28 >> 8);
          auVar19[10] = (byte)((uint)iVar43 >> 0x10) &
                        (byte)((uint)iVar45 >> 0x10) & (byte)((uint)iVar28 >> 0x10);
          auVar19[0xb] = (byte)((uint)iVar43 >> 0x18) &
                         (byte)((uint)iVar45 >> 0x18) & (byte)((uint)iVar28 >> 0x18);
          auVar39[0xc] = (byte)iVar46 & (byte)iVar48 & (byte)iVar29;
          auVar39._0_12_ = auVar19;
          auVar39[0xd] = (byte)((uint)iVar46 >> 8) &
                         (byte)((uint)iVar48 >> 8) & (byte)((uint)iVar29 >> 8);
          auVar39[0xe] = (byte)((uint)iVar46 >> 0x10) &
                         (byte)((uint)iVar48 >> 0x10) & (byte)((uint)iVar29 >> 0x10);
          auVar39[0xf] = (byte)((uint)iVar46 >> 0x18) &
                         (byte)((uint)iVar48 >> 0x18) & (byte)((uint)iVar29 >> 0x18);
          auVar32._0_4_ = -(uint)(-1 < iVar49);
          auVar32._4_4_ = -(uint)(-1 < iVar50);
          auVar32._8_4_ = -(uint)(-1 < iVar51);
          auVar32._12_4_ = -(uint)(-1 < iVar52);
          auVar53._0_4_ = -iVar24;
          auVar53._4_4_ = -(int)((ulong)auVar19._0_8_ >> 0x20);
          auVar53._8_4_ = -auVar19._8_4_;
          auVar53._12_4_ = -auVar39._12_4_;
          auVar39 = auVar39 ^ (auVar39 ^ auVar53) & ~auVar32;
          param_5 = puVar5 + 2;
          puVar5[1] = auVar39._8_8_;
          *puVar5 = auVar39._0_8_;
          param_1 = param_1 + 4;
          piVar3 = piVar3 + 4;
          param_2 = param_2 + 4;
          puVar13 = puVar13 + 4;
          piVar15 = piVar15 + 4;
          piVar14 = piVar14 + 4;
          puVar8 = puVar8 + 4;
          piVar7 = piVar7 + 8;
          piVar6 = piVar6 + 4;
          piVar12 = piVar12 + 4;
          puVar4 = puVar4 + 4;
          puVar10 = puVar10 + 4;
          puVar5 = param_5;
        } while (uVar17 < uVar2);
      }
      iVar9 = iVar9 + 1;
      param_1 = param_1 + uVar1;
      piVar3 = piVar3 + uVar1;
      param_2 = param_2 + uVar11;
      puVar13 = puVar13 + uVar11;
      piVar15 = piVar15 + uVar1;
      piVar14 = piVar14 + uVar1;
      puVar8 = puVar8 + uVar11;
      piVar7 = piVar7 + uVar11 * 2;
      piVar6 = piVar6 + uVar1;
      piVar12 = piVar12 + uVar1;
      puVar4 = puVar4 + uVar11;
      puVar10 = puVar10 + uVar11;
      param_5 = (undefined8 *)((long)param_5 + (param_8 & 0xffffffff) * 4);
    } while (iVar9 != param_4 + -10);
  }
  return;
}


// ==== 0174b57c  FUN_0174b57c  size=556

void FUN_0174b57c(int *param_1,int param_2,int param_3,undefined8 *param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint uVar20;
  uint uVar21;
  undefined1 auVar19 [12];
  uint uVar22;
  uint uVar23;
  uint uVar27;
  uint uVar28;
  undefined1 auVar24 [16];
  uint uVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar30;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  int iVar36;
  int iVar37;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar47;
  int iVar48;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  int iVar56;
  
  if (param_3 != 0xb) {
    uVar2 = param_2 - 10;
    uVar1 = param_5 + 0x16;
    piVar14 = param_1 + ((param_5 + param_2 * 2) * 0xc + 0x18);
    iVar9 = 0;
    piVar10 = param_1 + 0xe;
    piVar12 = param_1 + 10;
    piVar16 = piVar14 + 0xe;
    piVar4 = piVar14 + 10;
    do {
      if (uVar2 != 0) {
        uVar7 = 0;
        piVar3 = param_1;
        piVar5 = piVar4;
        puVar6 = param_4;
        piVar11 = piVar10;
        piVar13 = piVar12;
        piVar15 = piVar14;
        piVar17 = piVar16;
        do {
          uVar18 = uVar7 + 4;
          if (uVar2 < uVar7 + 4) {
            uVar7 = uVar7 - (param_2 + -0xe);
            uVar8 = (ulong)(uVar7 * 2);
            piVar3 = piVar3 + -uVar8;
            piVar15 = piVar15 + -uVar8;
            piVar13 = piVar13 + -uVar8;
            piVar5 = piVar5 + -uVar8;
            piVar11 = piVar11 + -uVar8;
            piVar17 = piVar17 + -uVar8;
            puVar6 = (undefined8 *)((long)puVar6 + (ulong)uVar7 * -4);
            uVar18 = uVar2;
          }
          uVar7 = uVar18;
          param_1 = piVar3 + 8;
          piVar14 = piVar15 + 8;
          piVar12 = piVar13 + 8;
          piVar4 = piVar5 + 8;
          piVar10 = piVar11 + 8;
          iVar47 = ((*piVar3 - *param_1) - *piVar15) + *piVar14;
          iVar51 = ((piVar3[2] - piVar3[10]) - piVar15[2]) + piVar15[10];
          iVar53 = ((piVar3[4] - piVar3[0xc]) - piVar15[4]) + piVar15[0xc];
          iVar55 = ((piVar3[6] - piVar3[0xe]) - piVar15[6]) + piVar15[0xe];
          piVar16 = piVar17 + 8;
          iVar30 = ((*piVar13 - piVar13[2]) - *piVar5) + piVar5[2];
          iVar33 = ((piVar13[2] - piVar13[4]) - piVar5[2]) + piVar5[4];
          iVar34 = ((piVar13[4] - piVar13[6]) - piVar5[4]) + piVar5[6];
          iVar35 = ((piVar13[6] - piVar13[8]) - piVar5[6]) + piVar5[8];
          iVar36 = ((*piVar11 - *piVar10) - *piVar17) + *piVar16;
          iVar41 = ((piVar11[2] - piVar11[10]) - piVar17[2]) + piVar17[10];
          iVar43 = ((piVar11[4] - piVar11[0xc]) - piVar17[4]) + piVar17[0xc];
          iVar45 = ((piVar11[6] - piVar11[0xe]) - piVar17[6]) + piVar17[0xe];
          iVar37 = iVar36 + iVar47;
          iVar42 = iVar41 + iVar51;
          iVar44 = iVar43 + iVar53;
          iVar46 = iVar45 + iVar55;
          auVar49._0_4_ = (iVar30 * 0x30 + iVar47 * -0xc) * 0x72;
          auVar49._4_4_ = (iVar33 * 0x30 + iVar51 * -0xc) * 0x72;
          auVar49._8_4_ = (iVar34 * 0x30 + iVar53 * -0xc) * 0x72;
          auVar49._12_4_ = (iVar35 * 0x30 + iVar55 * -0xc) * 0x72;
          auVar39._0_4_ = (iVar30 * -0x30 + iVar36 * 0xc) * 0x72;
          auVar39._4_4_ = (iVar33 * -0x30 + iVar41 * 0xc) * 0x72;
          auVar39._8_4_ = (iVar34 * -0x30 + iVar43 * 0xc) * 0x72;
          auVar39._12_4_ = (iVar35 * -0x30 + iVar45 * 0xc) * 0x72;
          auVar50 = NEON_srshr(auVar49,6,4);
          auVar24 = NEON_srshr(auVar39,6,4);
          uVar18 = MP_INT_ABS(auVar50._0_4_);
          uVar20 = MP_INT_ABS(auVar50._4_4_);
          uVar21 = MP_INT_ABS(auVar50._8_4_);
          uVar22 = MP_INT_ABS(auVar50._12_4_);
          iVar48 = auVar50._0_4_ - auVar24._0_4_;
          iVar52 = auVar50._4_4_ - auVar24._4_4_;
          iVar54 = auVar50._8_4_ - auVar24._8_4_;
          iVar56 = auVar50._12_4_ - auVar24._12_4_;
          uVar23 = MP_INT_ABS(auVar24._0_4_);
          uVar27 = MP_INT_ABS(auVar24._4_4_);
          uVar28 = MP_INT_ABS(auVar24._8_4_);
          uVar29 = MP_INT_ABS(auVar24._12_4_);
          iVar36 = -(uint)(0x1ff < uVar18);
          iVar41 = -(uint)(0x1ff < uVar20);
          iVar43 = -(uint)(0x1ff < uVar21);
          iVar45 = -(uint)(0x1ff < uVar22);
          iVar47 = -(uint)(0x1ff < uVar23);
          iVar51 = -(uint)(0x1ff < uVar27);
          iVar53 = -(uint)(0x1ff < uVar28);
          iVar55 = -(uint)(0x1ff < uVar29);
          auVar31._0_4_ =
               ((((piVar13[1] - piVar13[3]) - piVar5[1]) + piVar5[3]) * 0xc - iVar30 * iVar30) *
               0x1c0;
          auVar31._4_4_ =
               ((((piVar13[3] - piVar13[5]) - piVar5[3]) + piVar5[5]) * 0xc - iVar33 * iVar33) *
               0x1c0;
          auVar31._8_4_ =
               ((((piVar13[5] - piVar13[7]) - piVar5[5]) + piVar5[7]) * 0xc - iVar34 * iVar34) *
               0x1c0;
          auVar31._12_4_ =
               ((((piVar13[7] - piVar13[9]) - piVar5[7]) + piVar5[9]) * 0xc - iVar35 * iVar35) *
               0x1c0;
          auVar40._0_4_ = MP_INT_ABS(iVar48);
          auVar40._4_4_ = MP_INT_ABS(iVar52);
          auVar40._8_4_ = MP_INT_ABS(iVar54);
          auVar40._12_4_ = MP_INT_ABS(iVar56);
          auVar38._0_4_ =
               (((((((piVar3[1] - piVar3[9]) - piVar15[1]) + piVar15[9] + piVar11[1]) - piVar11[9])
                 - piVar17[1]) + piVar17[9]) * 0x60 - iVar37 * iVar37) * 7;
          auVar38._4_4_ =
               (((((((piVar3[3] - piVar3[0xb]) - piVar15[3]) + piVar15[0xb] + piVar11[3]) -
                  piVar11[0xb]) - piVar17[3]) + piVar17[0xb]) * 0x60 - iVar42 * iVar42) * 7;
          auVar38._8_4_ =
               (((((((piVar3[5] - piVar3[0xd]) - piVar15[5]) + piVar15[0xd] + piVar11[5]) -
                  piVar11[0xd]) - piVar17[5]) + piVar17[0xd]) * 0x60 - iVar44 * iVar44) * 7;
          auVar38._12_4_ =
               (((((((piVar3[7] - piVar3[0xf]) - piVar15[7]) + piVar15[0xf] + piVar11[7]) -
                  piVar11[0xf]) - piVar17[7]) + piVar17[0xf]) * 0x60 - iVar46 * iVar46) * 7;
          auVar50 = NEON_urshr(auVar31,2,4);
          auVar24 = NEON_urshr(auVar40,3,4);
          auVar39 = NEON_urshr(auVar38,2,4);
          auVar25._0_4_ = auVar24._0_4_ * auVar24._0_4_;
          auVar25._4_4_ = auVar24._4_4_ * auVar24._4_4_;
          auVar25._8_4_ = auVar24._8_4_ * auVar24._8_4_;
          auVar25._12_4_ = auVar24._12_4_ * auVar24._12_4_;
          auVar39 = NEON_urhadd(auVar39,auVar50,4);
          auVar50 = NEON_uqsub(auVar25,auVar39,4);
          auVar24._8_4_ = 1;
          auVar24._0_8_ = 0x100000001;
          auVar24._12_4_ = 1;
          auVar24 = NEON_umax(auVar24,auVar39,4);
          auVar24 = NEON_ucvtf(auVar24,4);
          auVar40 = NEON_frecpe(auVar24,4);
          auVar39 = NEON_frecps(auVar24,auVar40,4);
          auVar24 = NEON_ucvtf(auVar50,4);
          iVar30 = (int)(auVar40._0_4_ * auVar39._0_4_ * auVar24._0_4_);
          iVar33 = (int)(auVar40._4_4_ * auVar39._4_4_ * auVar24._4_4_);
          iVar34 = (int)(auVar40._8_4_ * auVar39._8_4_ * auVar24._8_4_);
          iVar35 = (int)(auVar40._12_4_ * auVar39._12_4_ * auVar24._12_4_);
          iVar36 = CONCAT13((byte)((uint)iVar30 >> 0x18) &
                            (byte)((uint)iVar47 >> 0x18) & (byte)((uint)iVar36 >> 0x18),
                            CONCAT12((byte)((uint)iVar30 >> 0x10) &
                                     (byte)((uint)iVar47 >> 0x10) & (byte)((uint)iVar36 >> 0x10),
                                     CONCAT11((byte)((uint)iVar30 >> 8) &
                                              (byte)((uint)iVar47 >> 8) & (byte)((uint)iVar36 >> 8),
                                              (byte)iVar30 & (byte)iVar47 & (byte)iVar36)));
          auVar19._0_8_ =
               CONCAT17((byte)((uint)iVar33 >> 0x18) &
                        (byte)((uint)iVar51 >> 0x18) & (byte)((uint)iVar41 >> 0x18),
                        CONCAT16((byte)((uint)iVar33 >> 0x10) &
                                 (byte)((uint)iVar51 >> 0x10) & (byte)((uint)iVar41 >> 0x10),
                                 CONCAT15((byte)((uint)iVar33 >> 8) &
                                          (byte)((uint)iVar51 >> 8) & (byte)((uint)iVar41 >> 8),
                                          CONCAT14((byte)iVar33 & (byte)iVar51 & (byte)iVar41,iVar36
                                                  ))));
          auVar19[8] = (byte)iVar34 & (byte)iVar53 & (byte)iVar43;
          auVar19[9] = (byte)((uint)iVar34 >> 8) &
                       (byte)((uint)iVar53 >> 8) & (byte)((uint)iVar43 >> 8);
          auVar19[10] = (byte)((uint)iVar34 >> 0x10) &
                        (byte)((uint)iVar53 >> 0x10) & (byte)((uint)iVar43 >> 0x10);
          auVar19[0xb] = (byte)((uint)iVar34 >> 0x18) &
                         (byte)((uint)iVar53 >> 0x18) & (byte)((uint)iVar43 >> 0x18);
          auVar50[0xc] = (byte)iVar35 & (byte)iVar55 & (byte)iVar45;
          auVar50._0_12_ = auVar19;
          auVar50[0xd] = (byte)((uint)iVar35 >> 8) &
                         (byte)((uint)iVar55 >> 8) & (byte)((uint)iVar45 >> 8);
          auVar50[0xe] = (byte)((uint)iVar35 >> 0x10) &
                         (byte)((uint)iVar55 >> 0x10) & (byte)((uint)iVar45 >> 0x10);
          auVar50[0xf] = (byte)((uint)iVar35 >> 0x18) &
                         (byte)((uint)iVar55 >> 0x18) & (byte)((uint)iVar45 >> 0x18);
          auVar32._0_4_ = -(uint)(-1 < iVar48);
          auVar32._4_4_ = -(uint)(-1 < iVar52);
          auVar32._8_4_ = -(uint)(-1 < iVar54);
          auVar32._12_4_ = -(uint)(-1 < iVar56);
          auVar26._0_4_ = -iVar36;
          auVar26._4_4_ = -(int)((ulong)auVar19._0_8_ >> 0x20);
          auVar26._8_4_ = -auVar19._8_4_;
          auVar26._12_4_ = -auVar50._12_4_;
          auVar50 = auVar50 ^ (auVar50 ^ auVar26) & ~auVar32;
          param_4 = puVar6 + 2;
          puVar6[1] = auVar50._8_8_;
          *puVar6 = auVar50._0_8_;
          piVar3 = param_1;
          piVar5 = piVar4;
          puVar6 = param_4;
          piVar11 = piVar10;
          piVar13 = piVar12;
          piVar15 = piVar14;
          piVar17 = piVar16;
        } while (uVar7 < uVar2);
      }
      iVar9 = iVar9 + 1;
      param_1 = param_1 + uVar1;
      piVar14 = piVar14 + uVar1;
      piVar12 = piVar12 + uVar1;
      piVar4 = piVar4 + uVar1;
      piVar10 = piVar10 + uVar1;
      piVar16 = piVar16 + uVar1;
      param_4 = (undefined8 *)((long)param_4 + (ulong)param_6 * 4);
    } while (iVar9 != param_3 + -0xb);
  }
  return;
}


// ==== 0174b7a8  FUN_0174b7a8  size=920

void FUN_0174b7a8(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4,
                 undefined8 *param_5,int param_6,int param_7,ulong param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  undefined1 auVar26 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar30;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  uint uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  uint uVar53;
  int iVar54;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  uint uVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  uint uVar60;
  
  if (param_4 != 0xb) {
    uVar1 = param_3 - 10;
    uVar4 = (ulong)(param_7 + 0xb);
    lVar19 = (ulong)(param_6 + 0xb) * 4;
    puVar5 = (undefined8 *)((long)param_1 + (ulong)(uint)((param_3 + 1 + param_6) * 0xc) * 4);
    piVar23 = (int *)(param_2 + (uint)((param_3 + 1 + param_7) * 0xc));
    iVar14 = 0;
    puVar20 = param_2 + 7;
    puVar15 = (undefined8 *)((long)param_1 + 0x1c);
    puVar17 = param_2 + 5;
    puVar18 = (undefined8 *)((long)param_1 + 0x14);
    piVar12 = piVar23 + 0xe;
    puVar7 = (undefined8 *)((long)puVar5 + 0x1c);
    piVar10 = piVar23 + 10;
    puVar11 = (undefined8 *)((long)puVar5 + 0x14);
    do {
      if (uVar1 != 0) {
        uVar25 = 0;
        puVar2 = param_1;
        puVar3 = param_2;
        puVar6 = puVar5;
        puVar8 = puVar7;
        puVar9 = param_5;
        piVar13 = piVar12;
        puVar16 = puVar15;
        puVar21 = puVar20;
        piVar24 = piVar23;
        do {
          uVar38 = uVar25 + 4;
          if (uVar1 < uVar25 + 4) {
            uVar22 = (ulong)(uVar25 - (param_3 + -0xe));
            puVar2 = (undefined8 *)((long)puVar2 + uVar22 * -4);
            puVar6 = (undefined8 *)((long)puVar6 + uVar22 * -4);
            puVar3 = puVar3 + -uVar22;
            piVar24 = piVar24 + uVar22 * -2;
            puVar18 = (undefined8 *)((long)puVar18 + uVar22 * -4);
            puVar11 = (undefined8 *)((long)puVar11 + uVar22 * -4);
            puVar17 = puVar17 + -uVar22;
            piVar10 = piVar10 + uVar22 * -2;
            puVar16 = (undefined8 *)((long)puVar16 + uVar22 * -4);
            puVar8 = (undefined8 *)((long)puVar8 + uVar22 * -4);
            puVar21 = puVar21 + -uVar22;
            piVar13 = piVar13 + uVar22 * -2;
            puVar9 = (undefined8 *)((long)puVar9 + uVar22 * -4);
            uVar38 = uVar1;
          }
          uVar25 = uVar38;
          param_1 = puVar2 + 2;
          puVar5 = puVar6 + 2;
          param_2 = puVar3 + 4;
          piVar23 = piVar24 + 8;
          puVar15 = puVar16 + 2;
          puVar7 = puVar8 + 2;
          iVar57 = (((int)*puVar18 - (int)*(undefined8 *)((long)puVar18 + 4)) - (int)*puVar11) +
                   (int)*(undefined8 *)((long)puVar11 + 4);
          iVar58 = (((int)((ulong)*puVar18 >> 0x20) -
                    (int)((ulong)*(undefined8 *)((long)puVar18 + 4) >> 0x20)) -
                   (int)((ulong)*puVar11 >> 0x20)) +
                   (int)((ulong)*(undefined8 *)((long)puVar11 + 4) >> 0x20);
          iVar59 = (((int)puVar18[1] - (int)*(undefined8 *)((long)puVar18 + 0xc)) - (int)puVar11[1])
                   + (int)*(undefined8 *)((long)puVar11 + 0xc);
          uVar60 = (((int)((ulong)puVar18[1] >> 0x20) -
                    (int)((ulong)*(undefined8 *)((long)puVar18 + 0xc) >> 0x20)) -
                   (int)((ulong)puVar11[1] >> 0x20)) +
                   (int)((ulong)*(undefined8 *)((long)puVar11 + 0xc) >> 0x20);
          puVar20 = puVar21 + 4;
          iVar30 = (((int)*puVar16 - (int)*puVar15) - (int)*puVar8) + (int)*puVar7;
          iVar33 = (((int)((ulong)*puVar16 >> 0x20) - (int)((ulong)*puVar15 >> 0x20)) -
                   (int)((ulong)*puVar8 >> 0x20)) + (int)((ulong)*puVar7 >> 0x20);
          iVar34 = (((int)puVar16[1] - (int)puVar16[3]) - (int)puVar8[1]) + (int)puVar8[3];
          iVar35 = (((int)((ulong)puVar16[1] >> 0x20) - (int)((ulong)puVar16[3] >> 0x20)) -
                   (int)((ulong)puVar8[1] >> 0x20)) + (int)((ulong)puVar8[3] >> 0x20);
          piVar12 = piVar13 + 8;
          iVar36 = (((int)*puVar2 - (int)*param_1) - (int)*puVar6) + (int)*puVar5;
          iVar39 = (((int)((ulong)*puVar2 >> 0x20) - (int)((ulong)*param_1 >> 0x20)) -
                   (int)((ulong)*puVar6 >> 0x20)) + (int)((ulong)*puVar5 >> 0x20);
          iVar42 = (((int)puVar2[1] - (int)puVar2[3]) - (int)puVar6[1]) + (int)puVar6[3];
          iVar45 = (((int)((ulong)puVar2[1] >> 0x20) - (int)((ulong)puVar2[3] >> 0x20)) -
                   (int)((ulong)puVar6[1] >> 0x20)) + (int)((ulong)puVar6[3] >> 0x20);
          iVar37 = iVar30 + iVar36;
          iVar40 = iVar33 + iVar39;
          iVar43 = iVar34 + iVar42;
          uVar46 = iVar35 + iVar45;
          auVar27 = NEON_umull(CONCAT44((((int)puVar17[1] - *(int *)(puVar17 + 2)) - piVar10[2]) +
                                        (int)*(undefined8 *)(piVar10 + 4),
                                        (((int)*puVar17 - *(int *)(puVar17 + 1)) - *piVar10) +
                                        (int)*(undefined8 *)(piVar10 + 2)),0xc0000000c,4);
          auVar28 = NEON_umull(CONCAT44(((*(int *)(puVar17 + 3) - *(int *)(puVar17 + 4)) -
                                        (int)*(undefined8 *)(piVar10 + 6)) +
                                        (int)*(undefined8 *)(piVar10 + 8),
                                        ((*(int *)(puVar17 + 2) - *(int *)(puVar17 + 3)) -
                                        (int)*(undefined8 *)(piVar10 + 4)) +
                                        (int)*(undefined8 *)(piVar10 + 6)),0xc0000000c,4);
          auVar48 = NEON_umull(CONCAT44(((((((int)puVar3[1] - (int)puVar3[5]) -
                                           (int)*(undefined8 *)(piVar24 + 2)) + piVar24[10] +
                                          (int)puVar21[1]) - (int)puVar21[5]) -
                                        (int)*(undefined8 *)(piVar13 + 2)) +
                                        (int)*(undefined8 *)(piVar13 + 10),
                                        ((((((int)*puVar3 - (int)*param_2) -
                                           (int)*(undefined8 *)piVar24) + *piVar23 + (int)*puVar21)
                                         - (int)*puVar20) - (int)*(undefined8 *)piVar13) +
                                        (int)*(undefined8 *)piVar12),0x6000000060,4);
          auVar50._0_4_ = (iVar57 * 0x30 + iVar36 * -0xc) * 0x72;
          auVar50._4_4_ = (iVar58 * 0x30 + iVar39 * -0xc) * 0x72;
          auVar50._8_4_ = (iVar59 * 0x30 + iVar42 * -0xc) * 0x72;
          auVar50._12_4_ = (uVar60 * 0x30 + iVar45 * -0xc) * 0x72;
          auVar51._0_4_ = (iVar57 * -0x30 + iVar30 * 0xc) * 0x72;
          auVar51._4_4_ = (iVar58 * -0x30 + iVar33 * 0xc) * 0x72;
          auVar51._8_4_ = (iVar59 * -0x30 + iVar34 * 0xc) * 0x72;
          auVar51._12_4_ = (uVar60 * -0x30 + iVar35 * 0xc) * 0x72;
          auVar31 = NEON_umull(CONCAT44(((((((int)puVar3[3] - (int)puVar3[7]) -
                                           (int)*(undefined8 *)(piVar24 + 6)) + piVar24[0xe] +
                                          (int)puVar21[3]) - (int)puVar21[7]) - piVar13[6]) +
                                        (int)*(undefined8 *)(piVar13 + 0xe),
                                        ((((((int)puVar3[2] - (int)puVar3[6]) -
                                           (int)*(undefined8 *)(piVar24 + 4)) + piVar24[0xc] +
                                          (int)puVar21[2]) - (int)puVar21[6]) - piVar13[4]) +
                                        (int)*(undefined8 *)(piVar13 + 0xc)),0x6000000060,4);
          auVar29 = NEON_srshr(auVar50,6,4);
          auVar52 = NEON_srshr(auVar51,6,4);
          uVar38 = MP_INT_ABS(auVar29._0_4_);
          uVar41 = MP_INT_ABS(auVar29._4_4_);
          uVar44 = MP_INT_ABS(auVar29._8_4_);
          uVar47 = MP_INT_ABS(auVar29._12_4_);
          iVar36 = auVar29._0_4_ - auVar52._0_4_;
          iVar39 = auVar29._4_4_ - auVar52._4_4_;
          iVar42 = auVar29._8_4_ - auVar52._8_4_;
          iVar45 = auVar29._12_4_ - auVar52._12_4_;
          auVar29._0_4_ = (auVar27._0_4_ - iVar57 * iVar57) * 0x1c0;
          auVar29._4_4_ = (auVar27._8_4_ - iVar58 * iVar58) * 0x1c0;
          auVar29._8_4_ = (auVar28._0_4_ - iVar59 * iVar59) * 0x1c0;
          auVar29._12_4_ = (int)(auVar28._8_8_ - (ulong)uVar60 * (ulong)uVar60) * 0x1c0;
          auVar32._0_4_ = MP_INT_ABS(iVar36);
          auVar32._4_4_ = MP_INT_ABS(iVar39);
          auVar32._8_4_ = MP_INT_ABS(iVar42);
          auVar32._12_4_ = MP_INT_ABS(iVar45);
          auVar49._0_4_ = (auVar48._0_4_ - iVar37 * iVar37) * 7;
          auVar49._4_4_ = (auVar48._8_4_ - iVar40 * iVar40) * 7;
          auVar49._8_4_ = (auVar31._0_4_ - iVar43 * iVar43) * 7;
          auVar49._12_4_ = (int)(auVar31._8_8_ - (ulong)uVar46 * (ulong)uVar46) * 7;
          auVar27 = NEON_urshr(auVar29,2,4);
          auVar29 = NEON_urshr(auVar32,3,4);
          auVar28 = NEON_urshr(auVar49,2,4);
          auVar48._0_4_ = auVar29._0_4_ * auVar29._0_4_;
          auVar48._4_4_ = auVar29._4_4_ * auVar29._4_4_;
          auVar48._8_4_ = auVar29._8_4_ * auVar29._8_4_;
          auVar48._12_4_ = auVar29._12_4_ * auVar29._12_4_;
          auVar29 = NEON_urhadd(auVar28,auVar27,4);
          auVar28 = NEON_uqsub(auVar48,auVar29,4);
          auVar27._8_4_ = 1;
          auVar27._0_8_ = 0x100000001;
          auVar27._12_4_ = 1;
          auVar27 = NEON_umax(auVar27,auVar29,4);
          auVar27 = NEON_ucvtf(auVar27,4);
          auVar50 = NEON_frecpe(auVar27,4);
          auVar27 = NEON_frecps(auVar27,auVar50,4);
          uVar46 = MP_INT_ABS(auVar52._0_4_);
          uVar60 = MP_INT_ABS(auVar52._4_4_);
          uVar53 = MP_INT_ABS(auVar52._8_4_);
          uVar55 = MP_INT_ABS(auVar52._12_4_);
          auVar29 = NEON_ucvtf(auVar28,4);
          iVar37 = -(uint)(0x1ff < uVar38);
          iVar40 = -(uint)(0x1ff < uVar41);
          iVar43 = -(uint)(0x1ff < uVar44);
          iVar57 = -(uint)(0x1ff < uVar47);
          iVar58 = -(uint)(0x1ff < uVar46);
          iVar59 = -(uint)(0x1ff < uVar60);
          iVar54 = -(uint)(0x1ff < uVar53);
          iVar56 = -(uint)(0x1ff < uVar55);
          iVar30 = (int)(auVar50._0_4_ * auVar27._0_4_ * auVar29._0_4_);
          iVar33 = (int)(auVar50._4_4_ * auVar27._4_4_ * auVar29._4_4_);
          iVar34 = (int)(auVar50._8_4_ * auVar27._8_4_ * auVar29._8_4_);
          iVar35 = (int)(auVar50._12_4_ * auVar27._12_4_ * auVar29._12_4_);
          iVar30 = CONCAT13((byte)((uint)iVar30 >> 0x18) &
                            (byte)((uint)iVar58 >> 0x18) & (byte)((uint)iVar37 >> 0x18),
                            CONCAT12((byte)((uint)iVar30 >> 0x10) &
                                     (byte)((uint)iVar58 >> 0x10) & (byte)((uint)iVar37 >> 0x10),
                                     CONCAT11((byte)((uint)iVar30 >> 8) &
                                              (byte)((uint)iVar58 >> 8) & (byte)((uint)iVar37 >> 8),
                                              (byte)iVar30 & (byte)iVar58 & (byte)iVar37)));
          auVar26._0_8_ =
               CONCAT17((byte)((uint)iVar33 >> 0x18) &
                        (byte)((uint)iVar59 >> 0x18) & (byte)((uint)iVar40 >> 0x18),
                        CONCAT16((byte)((uint)iVar33 >> 0x10) &
                                 (byte)((uint)iVar59 >> 0x10) & (byte)((uint)iVar40 >> 0x10),
                                 CONCAT15((byte)((uint)iVar33 >> 8) &
                                          (byte)((uint)iVar59 >> 8) & (byte)((uint)iVar40 >> 8),
                                          CONCAT14((byte)iVar33 & (byte)iVar59 & (byte)iVar40,iVar30
                                                  ))));
          auVar26[8] = (byte)iVar34 & (byte)iVar54 & (byte)iVar43;
          auVar26[9] = (byte)((uint)iVar34 >> 8) &
                       (byte)((uint)iVar54 >> 8) & (byte)((uint)iVar43 >> 8);
          auVar26[10] = (byte)((uint)iVar34 >> 0x10) &
                        (byte)((uint)iVar54 >> 0x10) & (byte)((uint)iVar43 >> 0x10);
          auVar26[0xb] = (byte)((uint)iVar34 >> 0x18) &
                         (byte)((uint)iVar54 >> 0x18) & (byte)((uint)iVar43 >> 0x18);
          auVar28[0xc] = (byte)iVar35 & (byte)iVar56 & (byte)iVar57;
          auVar28._0_12_ = auVar26;
          auVar28[0xd] = (byte)((uint)iVar35 >> 8) &
                         (byte)((uint)iVar56 >> 8) & (byte)((uint)iVar57 >> 8);
          auVar28[0xe] = (byte)((uint)iVar35 >> 0x10) &
                         (byte)((uint)iVar56 >> 0x10) & (byte)((uint)iVar57 >> 0x10);
          auVar28[0xf] = (byte)((uint)iVar35 >> 0x18) &
                         (byte)((uint)iVar56 >> 0x18) & (byte)((uint)iVar57 >> 0x18);
          auVar31._0_4_ = -(uint)(-1 < iVar36);
          auVar31._4_4_ = -(uint)(-1 < iVar39);
          auVar31._8_4_ = -(uint)(-1 < iVar42);
          auVar31._12_4_ = -(uint)(-1 < iVar45);
          auVar52._0_4_ = -iVar30;
          auVar52._4_4_ = -(int)((ulong)auVar26._0_8_ >> 0x20);
          auVar52._8_4_ = -auVar26._8_4_;
          auVar52._12_4_ = -auVar28._12_4_;
          auVar28 = auVar28 ^ (auVar28 ^ auVar52) & ~auVar31;
          param_5 = puVar9 + 2;
          puVar9[1] = auVar28._8_8_;
          *puVar9 = auVar28._0_8_;
          puVar18 = puVar18 + 2;
          puVar11 = puVar11 + 2;
          puVar17 = puVar17 + 4;
          piVar10 = piVar10 + 8;
          puVar2 = param_1;
          puVar3 = param_2;
          puVar6 = puVar5;
          puVar8 = puVar7;
          puVar9 = param_5;
          piVar13 = piVar12;
          puVar16 = puVar15;
          puVar21 = puVar20;
          piVar24 = piVar23;
        } while (uVar25 < uVar1);
      }
      iVar14 = iVar14 + 1;
      param_1 = (undefined8 *)((long)param_1 + lVar19);
      puVar5 = (undefined8 *)((long)puVar5 + lVar19);
      param_2 = param_2 + uVar4;
      piVar23 = piVar23 + uVar4 * 2;
      puVar18 = (undefined8 *)((long)puVar18 + lVar19);
      puVar11 = (undefined8 *)((long)puVar11 + lVar19);
      puVar17 = puVar17 + uVar4;
      piVar10 = piVar10 + uVar4 * 2;
      puVar15 = (undefined8 *)((long)puVar15 + lVar19);
      puVar7 = (undefined8 *)((long)puVar7 + lVar19);
      puVar20 = puVar20 + uVar4;
      piVar12 = piVar12 + uVar4 * 2;
      param_5 = (undefined8 *)((long)param_5 + (param_8 & 0xffffffff) * 4);
    } while (iVar14 != param_4 + -0xb);
  }
  return;
}


