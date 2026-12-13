// libshell.so  001a8590  depth=1
// calls FUN_00215698
// calls FUN_0037e680

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001a8590(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7,int *param_8,int param_9,_jobject *param_10,undefined8 param_11,
                  undefined4 param_12,undefined4 param_13)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  HostPlatform *this;
  int *piVar9;
  undefined4 uVar10;
  VrPlatformOpenXr *pVVar11;
  int iVar12;
  undefined4 uVar13;
  int *****pppppiVar14;
  int ******ppppppiVar15;
  int ******ppppppiVar16;
  uint uVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 extraout_r0;
  int *piVar20;
  int *piVar21;
  AppJava_ *pAVar22;
  int *piVar23;
  int ****ppppiVar24;
  int *****pppppiVar25;
  code *pcVar26;
  undefined4 extraout_r1;
  size_t sVar27;
  int *****pppppiVar28;
  int *piVar29;
  int *piVar30;
  int *******pppppppiVar31;
  int *******pppppppiVar32;
  int *piVar33;
  int *****pppppiVar34;
  int iVar35;
  byte *pbVar36;
  void *pvVar37;
  void *__dest;
  undefined4 uVar38;
  undefined8 uVar39;
  int *piStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  undefined4 uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int *piStack_98;
  int iStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 *puStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  undefined4 **ppuStack_78;
  int *piStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  int iStack_64;
  int iStack_58;
  int *piStack_54;
  int ******ppppppiStack_50;
  int ******ppppppiStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *piStack_3c;
  
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar30 = (int *)(DAT_001a85e0 + 0x1a85ac);
  piVar4 = param_1 + 2;
  param_1[6] = 0;
  param_1[7] = iVar5;
  param_1[8] = iVar7;
  param_1[9] = iVar12;
  iVar35 = *piVar30;
  *piVar4 = 0;
  param_1[3] = iVar5;
  param_1[4] = iVar7;
  param_1[5] = iVar12;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *param_1 = iVar35 + 8;
  param_1[1] = iVar35 + 0x2c;
  param_1[0xc] = *param_2;
  iVar35 = param_2[1];
  piVar30 = param_1 + 5;
  param_1[0xd] = iVar35;
  if (iVar35 != 0) {
    piVar21 = (int *)(iVar35 + 4);
    do {
      ExclusiveAccess(piVar21);
      bVar2 = (bool)hasExclusiveAccess(piVar21);
    } while (!bVar2);
    *piVar21 = *piVar21 + 1;
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  piVar21 = param_1 + 0x14;
  *piVar21 = 0;
  param_1[0x15] = iVar5;
  param_1[0x16] = iVar7;
  param_1[0x17] = iVar12;
  param_1[0x18] = 0;
  param_1[0x19] = iVar5;
  param_1[0x1a] = iVar7;
  param_1[0x1b] = iVar12;
  param_1[0x1c] = 0;
  param_1[0x1d] = iVar5;
  param_1[0x1e] = iVar7;
  param_1[0x1f] = iVar12;
  param_1[0x20] = 0;
  param_1[0x21] = iVar5;
  param_1[0x22] = iVar7;
  param_1[0x23] = iVar12;
  param_1[0x24] = 0;
  param_1[0x25] = iVar5;
  param_1[0x26] = iVar7;
  param_1[0x27] = iVar12;
  piVar33 = param_1 + 0x28;
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  param_1[0x10] = 0;
  param_1[0x11] = iVar5;
  param_1[0x12] = iVar7;
  param_1[0x13] = iVar12;
  *piVar33 = 0;
  param_1[0x29] = iVar5;
  param_1[0x2a] = iVar7;
  param_1[0x2b] = iVar12;
  iVar5 = __wrap__Znwj(0x20008);
  FUN_0057a3f4(iVar5,0x20008);
  param_1[0x2e] = iVar5;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  iVar6 = __wrap__Znwj(0x78);
  FUN_00398c8c();
  uVar3 = DAT_001a85f8;
  uVar39 = DAT_001a85f0;
  iVar5 = 0;
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar35 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar20 = param_1 + 0x32;
  param_1[0x4c] = param_5;
  param_1[0x4d] = param_6;
  param_1[0x36] = 0;
  param_1[0x37] = iVar7;
  param_1[0x38] = iVar12;
  param_1[0x39] = iVar35;
  *(undefined8 *)(param_1 + 0x58) = uVar39;
  *(undefined8 *)(param_1 + 0x5a) = uVar3;
  param_1[0x7b] = 0;
  param_1[0x7c] = iVar7;
  param_1[0x7d] = iVar12;
  param_1[0x7e] = iVar35;
  param_1[0x76] = 0;
  param_1[0x77] = iVar7;
  param_1[0x78] = iVar12;
  param_1[0x79] = iVar35;
  param_1[0x71] = 0;
  param_1[0x72] = iVar7;
  param_1[0x73] = iVar12;
  param_1[0x74] = iVar35;
  param_1[0x81] = 0;
  param_1[0x82] = iVar7;
  param_1[0x83] = iVar12;
  param_1[0x84] = iVar35;
  param_1[0x86] = 0;
  param_1[0x87] = iVar7;
  param_1[0x88] = iVar12;
  param_1[0x89] = iVar35;
  param_1[0x8b] = 0;
  param_1[0x8c] = iVar7;
  param_1[0x8d] = iVar12;
  param_1[0x8e] = iVar35;
  param_1[0x91] = 0;
  param_1[0x92] = iVar7;
  param_1[0x93] = iVar12;
  param_1[0x94] = iVar35;
  param_1[0x96] = 0;
  param_1[0x97] = iVar7;
  param_1[0x98] = iVar12;
  param_1[0x99] = iVar35;
  param_1[0x3a] = 0;
  param_1[0x3b] = iVar7;
  param_1[0x3c] = iVar12;
  param_1[0x3d] = iVar35;
  param_1[0x9b] = 0;
  param_1[0x9c] = iVar7;
  param_1[0x9d] = iVar12;
  param_1[0x9e] = iVar35;
  param_1[0x3e] = 0;
  param_1[0x3f] = iVar7;
  param_1[0x40] = iVar12;
  param_1[0x41] = iVar35;
  param_1[0xa1] = 0;
  param_1[0xa2] = iVar7;
  param_1[0xa3] = iVar12;
  param_1[0xa4] = iVar35;
  param_1[0x42] = 0;
  param_1[0x43] = iVar7;
  param_1[0x44] = iVar12;
  param_1[0x45] = iVar35;
  param_1[0xa6] = 0;
  param_1[0xa7] = iVar7;
  param_1[0xa8] = iVar12;
  param_1[0xa9] = iVar35;
  param_1[0x45] = 0;
  param_1[0x46] = iVar7;
  param_1[0x47] = iVar12;
  param_1[0x48] = iVar35;
  param_1[0xab] = 0;
  param_1[0xac] = iVar7;
  param_1[0xad] = iVar12;
  param_1[0xae] = iVar35;
  param_1[0x5c] = 0;
  param_1[0x5d] = iVar7;
  param_1[0x5e] = iVar12;
  param_1[0x5f] = iVar35;
  param_1[0xb0] = 0;
  param_1[0xb1] = iVar7;
  param_1[0xb2] = iVar12;
  param_1[0xb3] = iVar35;
  param_1[0x60] = 0;
  param_1[0x61] = iVar7;
  param_1[0x62] = iVar12;
  param_1[99] = iVar35;
  *(undefined4 *)((int)param_1 + 0x35a) = 0;
  *(int *)((int)param_1 + 0x35e) = iVar7;
  *(int *)((int)param_1 + 0x362) = iVar12;
  *(int *)((int)param_1 + 0x366) = iVar35;
  param_1[100] = 0;
  param_1[0x65] = iVar7;
  param_1[0x66] = iVar12;
  param_1[0x67] = iVar35;
  param_1[0xd4] = 0;
  param_1[0xd5] = iVar7;
  param_1[0xd6] = iVar12;
  param_1[0xd7] = iVar35;
  param_1[0x67] = 0;
  param_1[0x68] = iVar7;
  param_1[0x69] = iVar12;
  param_1[0x6a] = iVar35;
  param_1[0x31] = iVar6;
  param_1[0xd0] = 0;
  param_1[0xd1] = iVar7;
  param_1[0xd2] = iVar12;
  param_1[0xd3] = iVar35;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x11f] = 0x3f800000;
  param_1[0x11a] = 0x3f800000;
  param_1[0x115] = 0x3f800000;
  param_1[0x110] = 0x3f800000;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = iVar7;
  param_1[0xce] = iVar12;
  param_1[0xcf] = iVar35;
  *(undefined4 *)((int)param_1 + 0x50a) = 0;
  *(int *)((int)param_1 + 0x50e) = iVar7;
  *(int *)((int)param_1 + 0x512) = iVar12;
  *(int *)((int)param_1 + 0x516) = iVar35;
  param_1[200] = 0;
  param_1[0xc9] = iVar7;
  param_1[0xca] = iVar12;
  param_1[0xcb] = iVar35;
  param_1[0x140] = 0;
  param_1[0x141] = iVar7;
  param_1[0x142] = iVar12;
  param_1[0x143] = iVar35;
  param_1[0xc4] = 0;
  param_1[0xc5] = iVar7;
  param_1[0xc6] = iVar12;
  param_1[199] = iVar35;
  param_1[0x13c] = 0;
  param_1[0x13d] = iVar7;
  param_1[0x13e] = iVar12;
  param_1[0x13f] = iVar35;
  param_1[0xc0] = 0;
  param_1[0xc1] = iVar7;
  param_1[0xc2] = iVar12;
  param_1[0xc3] = iVar35;
  param_1[0x138] = 0;
  param_1[0x139] = iVar7;
  param_1[0x13a] = iVar12;
  param_1[0x13b] = iVar35;
  param_1[0xbc] = 0;
  param_1[0xbd] = iVar7;
  param_1[0xbe] = iVar12;
  param_1[0xbf] = iVar35;
  param_1[0x134] = 0;
  param_1[0x135] = iVar7;
  param_1[0x136] = iVar12;
  param_1[0x137] = iVar35;
  param_1[0xe4] = 0;
  param_1[0xe5] = iVar7;
  param_1[0xe6] = iVar12;
  param_1[0xe7] = iVar35;
  param_1[0x130] = 0;
  param_1[0x131] = iVar7;
  param_1[0x132] = iVar12;
  param_1[0x133] = iVar35;
  param_1[0xe1] = 0;
  param_1[0xe2] = iVar7;
  param_1[0xe3] = iVar12;
  param_1[0xe4] = iVar35;
  param_1[300] = 0;
  param_1[0x12d] = iVar7;
  param_1[0x12e] = iVar12;
  param_1[0x12f] = iVar35;
  *(undefined4 *)((int)param_1 + 0x3c2) = 0;
  *(int *)((int)param_1 + 0x3c6) = iVar7;
  *(int *)((int)param_1 + 0x3ca) = iVar12;
  *(int *)((int)param_1 + 0x3ce) = iVar35;
  param_1[0x128] = 0;
  param_1[0x129] = iVar7;
  param_1[0x12a] = iVar12;
  param_1[299] = iVar35;
  param_1[0xee] = 0;
  param_1[0xef] = iVar7;
  param_1[0xf0] = iVar12;
  param_1[0xf1] = iVar35;
  param_1[0x150] = 0;
  param_1[0x151] = iVar7;
  param_1[0x152] = iVar12;
  param_1[0x153] = iVar35;
  param_1[0xff] = 0;
  param_1[0x100] = iVar7;
  param_1[0x101] = iVar12;
  param_1[0x102] = iVar35;
  param_1[0x14d] = 0;
  param_1[0x14e] = iVar7;
  param_1[0x14f] = iVar12;
  param_1[0x150] = iVar35;
  param_1[0x10c] = 0;
  param_1[0x10d] = iVar7;
  param_1[0x10e] = iVar12;
  param_1[0x10f] = iVar35;
  *(undefined4 *)((int)param_1 + 0x572) = 0;
  *(int *)((int)param_1 + 0x576) = iVar7;
  *(int *)((int)param_1 + 0x57a) = iVar12;
  *(int *)((int)param_1 + 0x57e) = iVar35;
  param_1[0x108] = 0;
  param_1[0x109] = iVar7;
  param_1[0x10a] = iVar12;
  param_1[0x10b] = iVar35;
  param_1[0x15a] = 0;
  param_1[0x15b] = iVar7;
  param_1[0x15c] = iVar12;
  param_1[0x15d] = iVar35;
  param_1[0x16b] = 0;
  param_1[0x16c] = iVar7;
  param_1[0x16d] = iVar12;
  param_1[0x16e] = iVar35;
  param_1[0xe9] = 0;
  param_1[0xea] = iVar7;
  param_1[0xeb] = iVar12;
  param_1[0xec] = iVar35;
  param_1[0x7f] = 0x3f800000;
  param_1[0x7a] = 0x3f800000;
  param_1[0x75] = 0x3f800000;
  param_1[0x70] = 0x3f800000;
  param_1[0x8a] = 0x3f800000;
  param_1[0x85] = 0x3f800000;
  param_1[0x9f] = 0x3f800000;
  param_1[0x80] = 0x3f800000;
  param_1[0x9a] = 0x3f800000;
  param_1[0x95] = 0x3f800000;
  param_1[0xaf] = 0x3f800000;
  param_1[0x8f] = 0x3f800000;
  param_1[0x90] = 0x3f800000;
  param_1[0xa5] = 0x3f800000;
  param_1[0xaa] = 0x3f800000;
  param_1[0xa0] = 0x3f800000;
  param_1[0xe8] = 0x3f800000;
  param_1[0x154] = 0x3f800000;
  param_1[0x18b] = 0x3f800000;
  param_1[0x186] = 0x3f800000;
  param_1[0x181] = 0x3f800000;
  param_1[0x17c] = 0x3f800000;
  param_1[0x11b] = 0;
  param_1[0x11c] = iVar7;
  param_1[0x11d] = iVar12;
  param_1[0x11e] = iVar35;
  param_1[0x178] = 0;
  param_1[0x179] = iVar7;
  param_1[0x17a] = iVar12;
  param_1[0x17b] = iVar35;
  param_1[0x187] = 0;
  param_1[0x188] = iVar7;
  param_1[0x189] = iVar12;
  param_1[0x18a] = iVar35;
  param_1[0x116] = 0;
  param_1[0x117] = iVar7;
  param_1[0x118] = iVar12;
  param_1[0x119] = iVar35;
  param_1[0x174] = 0;
  param_1[0x175] = iVar7;
  param_1[0x176] = iVar12;
  param_1[0x177] = iVar35;
  param_1[0x182] = 0;
  param_1[0x183] = iVar7;
  param_1[0x184] = iVar12;
  param_1[0x185] = iVar35;
  param_1[0x4e] = param_7;
  *(undefined4 *)((int)param_1 + 0x2e5) = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0x125] = 0;
  param_1[0x165] = 0;
  *piVar20 = 0;
  param_1[0x33] = iVar7;
  param_1[0x34] = iVar12;
  param_1[0x35] = iVar35;
  *(undefined8 *)(param_1 + 0x4a) = param_11;
  param_1[0xb4] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = -1;
  *(undefined4 *)((int)param_1 + 0x2e9) = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  *(undefined2 *)(param_1 + 0xdd) = 0;
  param_1[0xe0] = 0x7fffffff;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  *(undefined1 *)(param_1 + 0xfe) = 0;
  *(undefined2 *)(param_1 + 0xf6) = 0;
  param_1[0xf5] = 0;
  *(undefined1 *)(param_1 + 0x107) = 0;
  *(undefined4 *)((int)param_1 + 999) = 0;
  *(undefined4 *)((int)param_1 + 0x40d) = 0;
  *(undefined4 *)((int)param_1 + 0x409) = 0;
  param_1[0x111] = 0;
  param_1[0x112] = iVar7;
  param_1[0x113] = iVar12;
  param_1[0x114] = iVar35;
  *(undefined1 *)(param_1 + 0x120) = 0;
  param_1[0x122] = 0;
  param_1[0x123] = -1;
  param_1[0x124] = 0;
  *(undefined4 *)((int)param_1 + 0x499) = 0;
  *(undefined4 *)((int)param_1 + 0x495) = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  *(undefined2 *)(param_1 + 0x149) = 0;
  param_1[0x14c] = 0x7fffffff;
  *(undefined2 *)(param_1 + 0x162) = 0;
  param_1[0x161] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  *(undefined1 *)(param_1 + 0x16a) = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  *(undefined1 *)(param_1 + 0x173) = 0;
  param_1[0x164] = 0;
  *(undefined4 *)((int)param_1 + 0x597) = 0;
  *(undefined4 *)((int)param_1 + 0x5bd) = 0;
  *(undefined4 *)((int)param_1 + 0x5b9) = 0;
  param_1[0x155] = 0;
  param_1[0x156] = iVar7;
  param_1[0x157] = iVar12;
  param_1[0x158] = iVar35;
  param_1[0x17d] = 0;
  param_1[0x17e] = iVar7;
  param_1[0x17f] = iVar12;
  param_1[0x180] = iVar35;
  *(undefined1 *)(param_1 + 0x18e) = 0;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 400));
  uVar18 = param_13;
  *(undefined1 *)((int)param_1 + 0x64e) = 1;
  *(undefined2 *)(param_1 + 0x193) = 0x100;
  param_1[0x1a0] = 0x400;
  param_1[0x1a1] = 0x400;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  *(undefined1 *)(param_1 + 0x19e) = 0;
  *(undefined1 *)(param_1 + 0x1a3) = 0;
  param_1[0x19f] = 0;
  param_1[0x1a2] = 0;
  *(int *)((int)param_1 + 0x64f) = iVar5;
  *(int *)((int)param_1 + 0x653) = iVar7;
  *(int *)((int)param_1 + 0x657) = iVar12;
  *(int *)((int)param_1 + 0x65b) = iVar35;
  param_1[0x19a] = iVar5;
  param_1[0x19b] = iVar7;
  param_1[0x19c] = iVar12;
  param_1[0x19d] = iVar35;
  iVar7 = FUN_0037be00(param_13);
  iVar5 = DAT_001a8dd4 + 0x1a8a22;
  if (iVar7 == 0) {
    iVar5 = DAT_001a8dd0 + 0x1a8a1e;
  }
  FUN_004fdb38(DAT_001a8dd8 + 0x1a8a24,DAT_001a8ddc + 0x1a8a2a,iVar5);
  FUN_002174a0(DAT_001a8de0 + 0x1a8a36,param_1[0xe]);
  iVar5 = FUN_00215818(param_1[0xf],param_1[0xc]);
  if (iVar5 == 0) {
    return param_1;
  }
  FUN_002174a0(DAT_001a8de4 + 0x1a8a5c,param_1[0xe]);
  param_1[0x4f] = (int)param_8;
  param_1[0x51] = param_9;
  iVar5 = (**(code **)(*param_8 + 0x10))(param_8,param_1 + 0x50,0);
  if (iVar5 != 0) {
    FUN_004fdb80(DAT_001a8e0c + 0x1a8dc0,DAT_001a8e08 + 0x1a8dbe,DAT_001a8e0c + 0x1a8dc0,0xd8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003ed5c0(DAT_001a8de8 + 0x1a8a84);
  iVar5 = __wrap__Znwj(4);
  uVar8 = FUN_0037be94(uVar18);
  FUN_0037c084(iVar5,uVar8);
  iVar7 = param_1[0x30];
  param_1[0x30] = iVar5;
  if (iVar7 != 0) {
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(0x1c4);
  FUN_0019b990(auStack_40);
  FUN_0037e680(iVar5,auStack_40);
  iVar7 = param_1[0x1c];
  param_1[0x1c] = iVar5;
  if (iVar7 != 0) {
    FUN_00381908();
    __wrap__ZdlPv();
  }
  if (piStack_3c != (int *)0x0) {
    piVar9 = piStack_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piStack_3c + 8))(piStack_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = FUN_00215698(uVar18,param_1[0x30],param_1[0x1c],1);
  iVar7 = param_1[0x27];
  param_1[0x27] = iVar5;
  if (iVar7 != 0) {
    FUN_0037d39c(iVar7);
    __wrap__ZdlPv();
    iVar5 = param_1[0x27];
  }
  FUN_0037e41c(iVar5);
  this = (HostPlatform *)__wrap__Znwj(0x174);
  pAVar22 = (AppJava_ *)(param_1 + 0x4f);
  HostPlatform::HostPlatform(this,pAVar22,&param_10);
  iVar5 = param_1[0x1f];
  param_1[0x1f] = (int)this;
  if (iVar5 != 0) {
    FUN_00268fd8();
    __wrap__ZdlPv();
  }
  iVar5 = FUN_00217492(param_1[0x27]);
  if (iVar5 != 0) {
    iVar5 = param_1[0x1f];
    FUN_0026eb44(auStack_44);
    FUN_0026bd50(iVar5,auStack_44);
    FUN_0019bb54(auStack_44);
  }
  piStack_e0 = (int *)__wrap__Znwj(0xa8);
  FUN_0057a3f4(piStack_e0,0xa8);
  iVar6 = DAT_001a8df0;
  iVar35 = DAT_001a8dec;
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piStack_e0[1] = 0x40026;
  piStack_e0[0xe] = 0;
  piStack_e0[8] = 0;
  *(undefined1 *)(piStack_e0 + 3) = 0;
  piStack_e0[2] = 0;
  *(undefined1 *)(piStack_e0 + 0x24) = 0;
  piStack_e0[0x10] = 0;
  piStack_e0[0x11] = iVar5;
  piStack_e0[0x12] = iVar7;
  piStack_e0[0x13] = iVar12;
  piStack_e0[0x14] = 0;
  piStack_e0[0x15] = iVar5;
  piStack_e0[0x16] = iVar7;
  piStack_e0[0x17] = iVar12;
  piStack_e0[0x18] = 0;
  piStack_e0[0x19] = iVar5;
  piStack_e0[0x1a] = iVar7;
  piStack_e0[0x1b] = iVar12;
  piVar9 = (int *)param_1[0x34];
  piStack_e0[0x25] = 0;
  piStack_e0[0x26] = iVar5;
  piStack_e0[0x27] = iVar7;
  piStack_e0[0x28] = iVar12;
  piStack_e0[0x1e] = 0x3f800000;
  piStack_e0[0x1f] = iVar35 + 0x1a8ba2;
  iVar35 = *(int *)(iVar6 + 0x1a8ba8);
  piStack_e0[0x1c] = 0;
  piStack_e0[0x1d] = 0;
  piStack_e0[0x20] = 0;
  piStack_e0[0x21] = iVar5;
  piStack_e0[0x22] = iVar7;
  piStack_e0[0x23] = iVar12;
  param_1[0x34] = (int)piStack_e0;
  *piStack_e0 = iVar35 + 8;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
    piStack_e0 = (int *)param_1[0x34];
  }
  FUN_003f3b0c(piStack_e0,*(undefined4 *)pAVar22,param_1[0x50],param_10);
  iVar7 = __wrap__Znwj(0x58);
  uVar8 = FUN_001e09bc(uVar18);
  puStack_88 = (undefined4 *)__wrap__Znwj(0x10);
  iVar5 = DAT_001a8df4;
  *(undefined1 *)((int)puStack_88 + 0xd) = 0;
  uVar10 = *(undefined4 *)(iVar5 + 0x1a8c30);
  uVar13 = *(undefined4 *)(iVar5 + 0x1a8c31);
  uVar38 = *(undefined4 *)(iVar5 + 0x1a8c35);
  *puStack_88 = *(undefined4 *)(iVar5 + 0x1a8c2c);
  puStack_88[1] = uVar10;
  *(undefined4 *)((int)puStack_88 + 5) = uVar13;
  *(undefined4 *)((int)puStack_88 + 9) = uVar38;
  piStack_8c = (int *)0xd;
  piStack_90 = (int *)0x11;
  uVar10 = FUN_001b9ecc(uVar18);
  uStack_67 = 0;
  uStack_68 = 0x65;
  piStack_6c = (int *)&DAT_7a616708;
  ppppppiStack_50 = (int ******)CONCAT31(ppppppiStack_50._1_3_,1);
  FUN_00343df8(iVar7,uVar8,&piStack_90,uVar10);
  iVar5 = param_1[0x29];
  param_1[0x29] = iVar7;
  if (iVar5 != 0) {
    FUN_00344030();
    __wrap__ZdlPv();
  }
  if (((uint)piStack_6c & 1) != 0) {
    __wrap__ZdlPv(iStack_64);
  }
  if (((uint)piStack_90 & 1) != 0) {
    __wrap__ZdlPv(puStack_88);
  }
  iVar5 = __wrap__Znwj(0x18);
  FUN_0033cce4(iVar5,param_1[0x29]);
  iVar7 = param_1[0x35];
  param_1[0x35] = iVar5;
  if (iVar7 != 0) {
    FUN_0033cd08();
    __wrap__ZdlPv();
  }
  param_1[0x19f] = 2;
  pVVar11 = (VrPlatformOpenXr *)__wrap__Znwj(0x378);
  VrPlatformOpenXr::VrPlatformOpenXr(pVVar11,pAVar22,0);
  iVar5 = __wrap__Znwj(0x6c8);
  iVar7 = param_1[0xe];
  iVar12 = param_1[0x1c];
  FUN_0037c104(param_1[0x30]);
  FUN_001d80d0(iVar5,pVVar11,iVar7,iVar12);
  piVar9 = (int *)*piVar4;
  *piVar4 = (int)pVVar11;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
  }
  piVar9 = (int *)__wrap__Znwj(0x10);
  piVar29 = (int *)param_1[4];
  piVar23 = (int *)(DAT_001a8df8 + 0x1a8d34);
  param_1[3] = iVar5;
  param_1[4] = (int)piVar9;
  piVar9[2] = 0;
  piVar9[3] = iVar5;
  *piVar9 = *piVar23 + 8;
  piVar9[1] = 0;
  if (piVar29 != (int *)0x0) {
    piVar9 = piVar29 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar29 + 8))(piVar29);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = __wrap__Znwj(0x68);
  FUN_001b70fc();
  iVar7 = *piVar30;
  *piVar30 = iVar5;
  if (iVar7 != 0) {
    FUN_001a4ea8(piVar30);
  }
  piVar9 = (int *)param_1[2];
  param_1[0x1a2] = param_1[0x19f];
  if (piVar9 == (int *)0x0) {
    FUN_004fdb80(DAT_001a8e00 + 0x1a8da4,DAT_001a8dfc + 0x1a8da2,DAT_001a8e00 + 0x1a8da4,0x108);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*piVar9 + 8))(piVar9,param_1[0x1f]);
  iVar5 = __wrap__Znwj(4);
  FUN_001b7f6c(iVar5,*piVar4);
  iVar7 = param_1[6];
  param_1[6] = iVar5;
  if (iVar7 != 0) {
    __wrap__ZdlPv();
  }
  iVar5 = FUN_00303190(param_1[0x27]);
  if (iVar5 != 0) {
    piStack_90 = (int *)(*(int *)(DAT_001a91e0 + 0x1a8e4a) + 8);
    iVar5 = __wrap__Znwj(0x118);
    FUN_0025c028(iVar5,DAT_001a91e4 + 0x1a8e5e);
    piVar9 = (int *)param_1[0xb];
    param_1[0xb] = iVar5;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
    FUN_0019ba64(&piStack_6c,DAT_001a91e8 + 0x1a8e72);
    piVar9 = (int *)param_1[10];
    param_1[10] = (int)piStack_6c;
    piStack_6c = (int *)0x0;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
      piVar9 = piStack_6c;
      piStack_6c = (int *)0x0;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
    }
    FUN_0024bbc4(param_1[10],&piStack_90,param_1[0xb],1);
  }
  FUN_0053a380(param_1[0x50],param_1[0x51]);
  FUN_001aaab8(&piStack_90);
  piVar9 = piStack_90;
  piVar23 = (int *)param_1[0x11];
  param_1[0x11] = (int)piStack_8c;
  param_1[0x10] = (int)piStack_90;
  piStack_90 = (int *)0x0;
  piStack_8c = (int *)0x0;
  if (piVar23 != (int *)0x0) {
    piVar9 = piVar23 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar23 + 8))(piVar23);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
    if (piStack_8c != (int *)0x0) {
      piVar9 = piStack_8c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piStack_8c + 8))(piStack_8c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar9 = (int *)param_1[0x10];
  }
  if (piVar9 == (int *)0x0) {
    FUN_004fdb80(DAT_001a91f0 + 0x1a8f28,DAT_001a91ec + 0x1a8f26,DAT_001a91f0 + 0x1a8f28,0x118);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002174a0(DAT_001a91f8 + 0x1a8f40,param_1[0xe]);
  iVar5 = __wrap__Znwj(0x808);
  uVar8 = (**(code **)(*(int *)*piVar4 + 0x94))();
  uVar10 = (**(code **)(*(int *)*piVar4 + 0x98))();
  FUN_00365540(iVar5,uVar8,uVar10);
  iVar7 = param_1[0x1e];
  param_1[0x1e] = iVar5;
  if (iVar7 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(0x5c);
  FUN_003ed640(iVar5,*piVar4);
  iVar7 = *piVar33;
  *piVar33 = iVar5;
  if (iVar7 != 0) {
    FUN_001a506c(piVar33);
  }
  iVar5 = __wrap__Znwj(0x4c);
  iVar7 = *piVar33;
  uVar8 = FUN_0037be00(uVar18);
  FUN_003ef720(iVar5,iVar7,uVar8,param_1[0xe]);
  iVar7 = param_1[0x2a];
  param_1[0x2a] = iVar5;
  if (iVar7 != 0) {
    FUN_003efc8a();
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(0x24);
  iVar7 = param_1[0x35];
  uVar8 = FUN_002663b2(param_1[0x2a]);
  FUN_003ca438(iVar5,iVar7,uVar8);
  iVar7 = param_1[0x13];
  param_1[0x13] = iVar5;
  if (iVar7 != 0) {
    FUN_003ca7e4();
    __wrap__ZdlPv();
  }
  uVar8 = FUN_001e8f18(*piVar33);
  uVar10 = FUN_001e8f20(param_1[0x13]);
  FUN_003cc766(uVar8,uVar10);
  iVar5 = param_1[0x29];
  FUN_0037be08(&piStack_90,uVar18);
  uVar8 = FUN_0038fb34(param_1[0xf]);
  FUN_00344148(iVar5,&piStack_90,uVar8);
  if (((uint)piStack_90 & 1) != 0) {
    __wrap__ZdlPv(puStack_88);
  }
  iVar5 = FUN_00215744(param_1[0x30],param_1[0x1c]);
  iVar7 = *piVar20;
  *piVar20 = iVar5;
  if (iVar7 != 0) {
    if ((*(byte *)(iVar7 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar7 + 0x14));
    }
    __wrap__ZdlPv(iVar7);
  }
  iVar5 = __wrap__Znwj(0x14);
  FUN_002a5df4(iVar5,param_1[0x1c],param_1[0x27],param_1[0x1f]);
  iVar7 = param_1[0x2c];
  param_1[0x2c] = iVar5;
  if (iVar7 != 0) {
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(0xc);
  FUN_002bc6ac(iVar5,param_1,param_1[0x2c]);
  piVar9 = (int *)param_1[0x2d];
  param_1[0x2d] = iVar5;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))();
  }
  pvStack_d8 = (void *)__wrap__Znwj(0x1c);
  FUN_0032f834(pvStack_d8,param_1[0x1f]);
  piVar9 = (int *)param_1[0x17];
  param_1[0x17] = (int)pvStack_d8;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0x1c))();
    pvStack_d8 = (void *)param_1[0x17];
  }
  piVar9 = (int *)param_1[0x15];
  if (piVar9 < (int *)param_1[0x16]) {
    *piVar9 = (int)pvStack_d8;
    param_1[0x15] = (int)(piVar9 + 1);
  }
  else {
    pvStack_dc = (void *)*piVar21;
    sVar27 = (int)piVar9 - (int)pvStack_dc;
    uVar17 = ((int)sVar27 >> 2) + 1;
    if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar5 = param_1[0x16] - (int)pvStack_dc;
    uVar1 = iVar5 >> 1;
    if (uVar17 <= uVar1) {
      uVar17 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar5 >> 2)) {
      uVar17 = 0x3fffffff;
    }
    if (uVar17 == 0) {
      pvVar37 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_001a91fc + 0x1a9148);
      }
      pvVar37 = (void *)__wrap__Znwj(uVar17 << 2);
    }
    piVar9 = (int *)((int)pvVar37 + ((int)sVar27 >> 2) * 4);
    *piVar9 = (int)pvStack_d8;
    if (0 < (int)sVar27) {
      memcpy(pvVar37,pvStack_dc,sVar27);
      pvStack_dc = (void *)*piVar21;
    }
    param_1[0x16] = (int)((int)pvVar37 + uVar17 * 4);
    param_1[0x14] = (int)pvVar37;
    param_1[0x15] = (int)(piVar9 + 1);
    if (pvStack_dc != (void *)0x0) {
      __wrap__ZdlPv(pvStack_dc);
    }
  }
  pvStack_d8 = (void *)__wrap__Znwj(0x48);
  FUN_002990e0(pvStack_d8,param_1[0x29],param_1[0x1c]);
  iVar5 = param_1[0x33];
  param_1[0x33] = (int)pvStack_d8;
  if (iVar5 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
    pvStack_d8 = (void *)param_1[0x33];
  }
  piVar9 = (int *)param_1[0x15];
  if (pvStack_d8 != (void *)0x0) {
    pvStack_d8 = (void *)((int)pvStack_d8 + 4);
  }
  if (piVar9 < (int *)param_1[0x16]) {
    *piVar9 = (int)pvStack_d8;
    param_1[0x15] = (int)(piVar9 + 1);
  }
  else {
    pvStack_dc = (void *)*piVar21;
    sVar27 = (int)piVar9 - (int)pvStack_dc;
    uVar17 = ((int)sVar27 >> 2) + 1;
    if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar5 = param_1[0x16] - (int)pvStack_dc;
    uVar1 = iVar5 >> 1;
    if (uVar17 <= uVar1) {
      uVar17 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar5 >> 2)) {
      uVar17 = 0x3fffffff;
    }
    if (uVar17 == 0) {
      pvVar37 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_001a9570 + 0x1a924e);
      }
      pvVar37 = (void *)__wrap__Znwj(uVar17 << 2);
    }
    piVar9 = (int *)((int)pvVar37 + ((int)sVar27 >> 2) * 4);
    *piVar9 = (int)pvStack_d8;
    if (0 < (int)sVar27) {
      memcpy(pvVar37,pvStack_dc,sVar27);
      pvStack_dc = (void *)*piVar21;
    }
    param_1[0x16] = (int)((int)pvVar37 + uVar17 * 4);
    param_1[0x14] = (int)pvVar37;
    param_1[0x15] = (int)(piVar9 + 1);
    if (pvStack_dc != (void *)0x0) {
      __wrap__ZdlPv(pvStack_dc);
    }
  }
  iVar5 = __wrap__Znwj(0x168);
  piStack_90 = (int *)((uint)piStack_90 & 0xffff0000);
  uStack_67 = 0;
  uStack_68 = 0x65;
  piStack_6c = (int *)&DAT_7a616708;
  FUN_00342304(iVar5,param_1[0x29],&piStack_90,param_1[0x1c]);
  iVar7 = param_1[0x12];
  param_1[0x12] = iVar5;
  if (iVar7 != 0) {
    FUN_001a4f4a();
    __wrap__ZdlPv();
  }
  if (((uint)piStack_6c & 1) != 0) {
    __wrap__ZdlPv(iStack_64);
  }
  if (((uint)piStack_90 & 1) != 0) {
    __wrap__ZdlPv(puStack_88);
  }
  iVar5 = param_1[0x1f];
  uVar8 = FUN_0037bf48(uVar18);
  FUN_003223f4(&piStack_90,iVar5,uVar8,0);
  piVar9 = (int *)param_1[0x1d];
  param_1[0x1d] = (int)piStack_90;
  piStack_90 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
    piVar9 = piStack_90;
    piStack_90 = (int *)0x0;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
  }
  (**(code **)(*(int *)param_1[0x1d] + 0x18))((int *)param_1[0x1d],DAT_001a9574 + 0x1a9342);
  (**(code **)(*(int *)param_1[0x1d] + 0x18))((int *)param_1[0x1d],DAT_001a9578 + 0x1a934e);
  pvStack_d8 = (void *)__wrap__Znwj(0xd4);
  iVar5 = *piVar20;
  uVar8 = (**(code **)(*(int *)*piVar4 + 0x94))();
  (**(code **)(*(int *)*piVar4 + 0x98))();
  FUN_002e81e0(pvStack_d8,param_1,iVar5,uVar8);
  iVar5 = param_1[0x25];
  param_1[0x25] = (int)pvStack_d8;
  if (iVar5 != 0) {
    FUN_002e8250();
    __wrap__ZdlPv();
    pvStack_d8 = (void *)param_1[0x25];
  }
  piVar9 = (int *)FUN_0029fa6e(pvStack_d8);
  (**(code **)(*piVar9 + 0x68))();
  iVar5 = FUN_0029fa6e(param_1[0x25]);
  piVar9 = (int *)param_1[0x15];
  if (piVar9 < (int *)param_1[0x16]) {
    *piVar9 = iVar5 + 8;
    param_1[0x15] = (int)(piVar9 + 1);
  }
  else {
    pvStack_d8 = (void *)*piVar21;
    sVar27 = (int)piVar9 - (int)pvStack_d8;
    uVar17 = ((int)sVar27 >> 2) + 1;
    if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar7 = param_1[0x16] - (int)pvStack_d8;
    uVar1 = iVar7 >> 1;
    if (uVar17 <= uVar1) {
      uVar17 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar7 >> 2)) {
      uVar17 = 0x3fffffff;
    }
    if (uVar17 == 0) {
      pvVar37 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_001a957c + 0x1a9442);
      }
      pvVar37 = (void *)__wrap__Znwj(uVar17 << 2);
    }
    piVar9 = (int *)((int)pvVar37 + ((int)sVar27 >> 2) * 4);
    *piVar9 = iVar5 + 8;
    if (0 < (int)sVar27) {
      memcpy(pvVar37,pvStack_d8,sVar27);
      pvStack_d8 = (void *)*piVar21;
    }
    param_1[0x14] = (int)pvVar37;
    param_1[0x15] = (int)(piVar9 + 1);
    param_1[0x16] = (int)((int)pvVar37 + uVar17 * 4);
    if (pvStack_d8 != (void *)0x0) {
      __wrap__ZdlPv(pvStack_d8);
    }
  }
  iVar5 = __wrap__Znwj(0x28);
  uVar8 = FUN_001b9ecc(uVar18);
  uVar10 = FUN_0026e236(uVar18);
  uVar13 = FUN_002a264e(uVar18);
  FUN_0037be00(uVar18);
  FUN_002158ec(iVar5,uVar8,uVar10,uVar13);
  pbVar36 = (byte *)param_1[0x26];
  param_1[0x26] = iVar5;
  if (pbVar36 != (byte *)0x0) {
    if ((pbVar36[0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 0x20));
    }
    if ((pbVar36[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 0x14));
    }
    if ((*pbVar36 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 8));
    }
    __wrap__ZdlPv(pbVar36);
  }
  pvStack_d8 = (void *)__wrap__Znwj(0x3c);
  FUN_003005a8(pvStack_d8);
  iVar5 = param_1[0x18];
  param_1[0x18] = (int)pvStack_d8;
  if (iVar5 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
    pvStack_d8 = (void *)param_1[0x18];
  }
  piVar9 = (int *)param_1[0x15];
  if (piVar9 < (int *)param_1[0x16]) {
    *piVar9 = (int)pvStack_d8;
    param_1[0x15] = (int)(piVar9 + 1);
  }
  else {
    pvVar37 = (void *)*piVar21;
    sVar27 = (int)piVar9 - (int)pvVar37;
    uVar17 = ((int)sVar27 >> 2) + 1;
    if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar5 = param_1[0x16] - (int)pvVar37;
    uVar1 = iVar5 >> 1;
    if (uVar17 <= uVar1) {
      uVar17 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar5 >> 2)) {
      uVar17 = 0x3fffffff;
    }
    if (uVar17 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_001a9580 + 0x1a956c);
      }
      __dest = (void *)__wrap__Znwj(uVar17 << 2);
    }
    piVar9 = (int *)((int)__dest + ((int)sVar27 >> 2) * 4);
    *piVar9 = (int)pvStack_d8;
    if (0 < (int)sVar27) {
      memcpy(__dest,pvVar37,sVar27);
      pvVar37 = (void *)*piVar21;
    }
    param_1[0x14] = (int)__dest;
    param_1[0x15] = (int)(piVar9 + 1);
    param_1[0x16] = (int)((int)__dest + uVar17 * 4);
    if (pvVar37 != (void *)0x0) {
      __wrap__ZdlPv(pvVar37);
    }
  }
  iVar5 = __wrap__Znwj(0x40);
  iVar7 = param_1[0x1f];
  iVar12 = param_1[0x28];
  FUN_0029fa6e(param_1[0x25]);
  FUN_003793f0(param_1[0x25]);
  FUN_001b249a(param_1[0x25]);
  FUN_002ae5ac(iVar5,param_1,iVar7,iVar12);
  iVar7 = param_1[0x2b];
  param_1[0x2b] = iVar5;
  if (iVar7 != 0) {
    FUN_002ae69c();
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(400);
  FUN_001c1a60(iVar5,param_1[0x2a],param_1[3],param_1[0x1c]);
  piVar9 = (int *)__wrap__Znwj(0x10);
  piVar29 = (int *)param_1[0x42];
  piVar23 = (int *)(DAT_001a99dc + 0x1a9672);
  param_1[0x41] = iVar5;
  param_1[0x42] = (int)piVar9;
  piVar9[2] = 0;
  piVar9[3] = iVar5;
  *piVar9 = *piVar23 + 8;
  piVar9[1] = 0;
  if (piVar29 != (int *)0x0) {
    piVar9 = piVar29 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar29 + 8))(piVar29);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = __wrap__Znwj(0x438);
  piVar9 = (int *)param_1[2];
  iVar7 = param_1[3];
  iVar12 = param_1[5];
  (**(code **)(*piVar9 + 0x94))();
  (**(code **)(*(int *)*piVar4 + 0x98))();
  (**(code **)(*(int *)*piVar4 + 0x9c))();
  FUN_001e8f20(param_1[0x13]);
  FUN_0037c1a8(param_1[0x30]);
  FUN_0037c1b8(param_1[0x30]);
  FUN_002a9e10(param_1[0x30]);
  FUN_001ca7bc(iVar5,piVar9,iVar7,iVar12);
  piVar9 = (int *)param_1[0x20];
  param_1[0x20] = iVar5;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
  }
  iVar7 = param_1[0x2a];
  ppppppiStack_50 = (int ******)&ppppppiStack_50;
  iStack_48 = 0;
  ppppppiStack_4c = ppppppiStack_50;
  pppppiVar14 = (int *****)__wrap__Znwj(0x24);
  iVar5 = DAT_001a99e0;
  pppppiVar34 = pppppiVar14 + 3;
  pppppiVar14[2] = (int ****)0x0;
  *pppppiVar14 = (int ****)(*(int *)(iVar5 + 0x1a9798) + 8);
  pppppiVar14[1] = (int ****)0x0;
  FUN_001e9ed0(pppppiVar34,iVar7);
  piVar9 = (int *)param_1[0x44];
  param_1[0x43] = (int)pppppiVar34;
  param_1[0x44] = (int)pppppiVar14;
  if (piVar9 == (int *)0x0) {
LAB_001a97f0:
    pppppiVar25 = pppppiVar14 + 1;
    do {
      ExclusiveAccess(pppppiVar25);
      bVar2 = (bool)hasExclusiveAccess(pppppiVar25);
    } while (!bVar2);
    *pppppiVar25 = (int ****)((int)*pppppiVar25 + 1);
  }
  else {
    piVar23 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar23);
      iVar5 = *piVar23;
      bVar2 = (bool)hasExclusiveAccess(piVar23);
    } while (!bVar2);
    *piVar23 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
    pppppiVar34 = (int *****)param_1[0x43];
    pppppiVar14 = (int *****)param_1[0x44];
    if (pppppiVar14 != (int *****)0x0) goto LAB_001a97f0;
    pppppiVar14 = (int *****)0x0;
  }
  ppppppiVar15 = (int ******)__wrap__Znwj(0x10);
  *ppppppiVar15 = (int *****)ppppppiStack_50;
  ppppppiVar15[1] = (int *****)&ppppppiStack_50;
  ppppppiVar15[2] = pppppiVar34;
  ppppppiVar15[3] = pppppiVar14;
  ppppppiVar16 = ppppppiVar15 + 4;
  ppppppiStack_50[1] = (int *****)ppppppiVar15;
  pppppiVar34 = (int *****)param_1[0x41];
  pppppiVar14 = (int *****)param_1[0x42];
  iStack_48 = iStack_48 + 1;
  ppppiVar24 = (int ****)0x0;
  if (pppppiVar14 != (int *****)0x0) {
    pppppiVar25 = pppppiVar14 + 1;
    do {
      ExclusiveAccess(pppppiVar25);
      ppppiVar24 = (int ****)((int)*pppppiVar25 + 1);
      bVar2 = (bool)hasExclusiveAccess(pppppiVar25);
      if (bVar2) {
        *pppppiVar25 = ppppiVar24;
      }
      ppppppiVar16 = (int ******)0x0;
    } while (!bVar2);
  }
  ppppppiStack_50 = ppppppiVar15;
  ppppppiVar16 = (int ******)__wrap__Znwj(0x10,ppppiVar24,ppppppiVar16);
  pppppiVar28 = (int *****)param_1[4];
  pppppiVar25 = (int *****)param_1[3];
  ppppppiVar16[3] = pppppiVar14;
  iStack_48 = iStack_48 + 1;
  *ppppppiVar16 = (int *****)ppppppiVar15;
  ppppppiVar16[1] = (int *****)&ppppppiStack_50;
  ppppppiVar16[2] = pppppiVar34;
  ppppppiVar15[1] = (int *****)ppppppiVar16;
  if (pppppiVar28 != (int *****)0x0) {
    pppppiVar14 = pppppiVar28 + 1;
    do {
      ExclusiveAccess(pppppiVar14);
      bVar2 = (bool)hasExclusiveAccess(pppppiVar14);
    } while (!bVar2);
    *pppppiVar14 = (int ****)((int)*pppppiVar14 + 1);
  }
  ppppppiStack_50 = ppppppiVar16;
  ppppppiStack_50 = (int ******)__wrap__Znwj(0x10);
  ppppppiStack_50[1] = (int *****)&ppppppiStack_50;
  *ppppppiStack_50 = (int *****)ppppppiVar16;
  ppppppiStack_50[2] = pppppiVar25;
  ppppppiStack_50[3] = pppppiVar28;
  ppppppiVar16[1] = (int *****)ppppppiStack_50;
  iStack_48 = iStack_48 + 1;
  iVar5 = __wrap__Znwj(0x5c);
  iVar7 = FUN_00381e94(param_1[0x1c]);
  if (iVar7 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = FUN_00303190(param_1[0x27]);
    uVar17 = uVar17 ^ 1;
  }
  FUN_001f3fa0(iVar5,uVar17,param_1[0x29]);
  piVar9 = (int *)__wrap__Znwj(0x10);
  piVar29 = (int *)param_1[0x3c];
  piVar23 = (int *)(DAT_001a99e4 + 0x1a98d4);
  param_1[0x3b] = iVar5;
  param_1[0x3c] = (int)piVar9;
  piVar9[2] = 0;
  piVar9[3] = iVar5;
  *piVar9 = *piVar23 + 8;
  piVar9[1] = 0;
  if (piVar29 != (int *)0x0) {
    piVar9 = piVar29 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar29 + 8))(piVar29);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = __wrap__Znwj(0x6f8);
  iStack_58 = param_1[0x3b];
  piStack_54 = (int *)param_1[0x3c];
  if (piStack_54 != (int *)0x0) {
    piVar9 = piStack_54 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
  }
  FUN_001e22f4(iVar5,&iStack_58);
  piVar9 = (int *)__wrap__Znwj(0x10);
  piVar29 = (int *)param_1[0x3e];
  piVar23 = (int *)(DAT_001a99e8 + 0x1a994c);
  param_1[0x3d] = iVar5;
  param_1[0x3e] = (int)piVar9;
  piVar9[2] = 0;
  piVar9[3] = iVar5;
  *piVar9 = *piVar23 + 8;
  piVar9[1] = 0;
  if (piVar29 != (int *)0x0) {
    piVar9 = piVar29 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar29 + 8))(piVar29);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_54 != (int *)0x0) {
    piVar9 = piStack_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piStack_54 + 8))(piStack_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puStack_88 = (undefined4 *)(DAT_001a99ec + 0x1a99c8);
  piStack_90 = (int *)CONCAT22(piStack_90._2_2_,1);
  ppuStack_78 = &puStack_88;
  FUN_0019bbde(&piStack_6c,&piStack_90,1);
  if (&puStack_88 == ppuStack_78) {
    pcVar26 = (code *)(*ppuStack_78)[4];
  }
  else {
    if (ppuStack_78 == (undefined4 **)0x0) goto LAB_001a99f8;
    pcVar26 = (code *)(*ppuStack_78)[5];
  }
  (*pcVar26)();
LAB_001a99f8:
  uVar18 = __wrap__Znwj(0x14);
  thunk_FUN_0020a976(uVar18,&piStack_6c);
  FUN_001a55b0(&piStack_90,uVar18,0);
  piVar9 = (int *)param_1[0x45];
  piVar23 = (int *)param_1[0x46];
  param_1[0x45] = (int)piStack_90;
  param_1[0x46] = (int)piStack_8c;
  piStack_90 = piVar9;
  piStack_8c = piVar23;
  if (piVar23 != (int *)0x0) {
    piVar9 = piVar23 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar23 + 8))(piVar23);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = __wrap__Znwj(0x58);
  FUN_0020b73c(iVar5,param_1[0x45]);
  piVar9 = (int *)__wrap__Znwj(0x10);
  piVar29 = (int *)param_1[0x48];
  piVar23 = (int *)(DAT_001a9a80 + 0x1a9a6c);
  param_1[0x47] = iVar5;
  param_1[0x48] = (int)piVar9;
  piVar9[2] = 0;
  piVar9[3] = iVar5;
  *piVar9 = *piVar23 + 8;
  piVar9[1] = 0;
  if (piVar29 != (int *)0x0) {
    piVar9 = piVar29 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar29 + 8))(piVar29);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar5 = __wrap__Znwj(0x60);
  FUN_0019bc54(&iStack_9c,&ppppppiStack_50);
  iStack_a4 = param_1[0x3b];
  piStack_a0 = (int *)param_1[0x3c];
  if (piStack_a0 != (int *)0x0) {
    piVar9 = piStack_a0 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
  }
  iStack_ac = param_1[0x3d];
  piStack_a8 = (int *)param_1[0x3e];
  if (piStack_a8 != (int *)0x0) {
    piVar9 = piStack_a8 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
  }
  FUN_0022bc64(iVar5,*(undefined4 *)(DAT_001a9b0c + 0x1a9afc),&iStack_9c,&iStack_a4);
  piVar9 = (int *)__wrap__Znwj(0x10);
  piVar29 = (int *)param_1[0x40];
  piVar23 = (int *)(DAT_001a9b34 + 0x1a9b1c);
  param_1[0x3f] = iVar5;
  param_1[0x40] = (int)piVar9;
  piVar9[2] = 0;
  piVar9[3] = iVar5;
  *piVar9 = *piVar23 + 8;
  piVar9[1] = 0;
  if (piVar29 != (int *)0x0) {
    piVar9 = piVar29 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar29 + 8))(piVar29);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_a8 != (int *)0x0) {
    piVar9 = piStack_a8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piStack_a8 + 8))(piStack_a8);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_a0 != (int *)0x0) {
    piVar9 = piStack_a0 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar5 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piStack_a0 + 8))(piStack_a0);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (iStack_94 != 0) {
    *(undefined4 *)(*piStack_98 + 4) = *(undefined4 *)(iStack_9c + 4);
    **(int **)(iStack_9c + 4) = *piStack_98;
    iStack_94 = 0;
    piVar9 = piStack_98;
    while (piVar9 != &iStack_9c) {
      piVar23 = (int *)piVar9[1];
      piVar29 = (int *)piVar9[3];
      if (piVar29 != (int *)0x0) {
        piVar19 = piVar29 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar19);
          iVar5 = *piVar19;
          bVar2 = (bool)hasExclusiveAccess(piVar19);
        } while (!bVar2);
        *piVar19 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar29 + 8))(piVar29);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar9);
      piVar9 = piVar23;
    }
  }
  iVar5 = __wrap__Znwj(0x80);
  FUN_0020bce0(iVar5,param_1[0x29],param_1[0x1d]);
  iVar7 = param_1[0x36];
  param_1[0x36] = iVar5;
  if (iVar7 != 0) {
    FUN_0020bd2a();
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(0xa0);
  iVar12 = param_1[0x1d];
  iVar7 = param_1[0x29];
  uVar18 = FUN_001e8f1c(param_1[0x13]);
  FUN_0020e098(iVar5,iVar12,iVar7,uVar18);
  iVar7 = param_1[0x38];
  param_1[0x38] = iVar5;
  if (iVar7 != 0) {
    FUN_0020e348();
    __wrap__ZdlPv();
  }
  iVar5 = __wrap__Znwj(0x1c);
  FUN_0020fc2c(iVar5,param_1[0x1d]);
  piVar9 = (int *)param_1[0x37];
  param_1[0x37] = iVar5;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
  }
  iVar5 = __wrap__Znwj(0x1c);
  FUN_002fd750(iVar5,param_1[0x1d]);
  iVar7 = param_1[0x39];
  param_1[0x39] = iVar5;
  if (iVar7 != 0) {
    piVar9 = *(int **)(iVar7 + 0x10);
    while (piVar9 != (int *)0x0) {
      piVar9 = (int *)*piVar9;
      __wrap__ZdlPv();
    }
    iVar5 = *(int *)(iVar7 + 8);
    *(undefined4 *)(iVar7 + 8) = 0;
    if (iVar5 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar7);
  }
  iVar5 = __wrap__Znwj(1);
  FUN_0019220e();
  iVar7 = param_1[0x3a];
  param_1[0x3a] = iVar5;
  if (iVar7 != 0) {
    __wrap__ZdlPv();
  }
  iVar5 = FUN_00303190(param_1[0x27]);
  if (iVar5 != 0) {
    uVar18 = **(undefined4 **)(DAT_001a9f70 + 0x1a9ca6);
    piStack_90 = (int *)param_1[3];
    piStack_8c = (int *)param_1[4];
    if (piStack_8c != (int *)0x0) {
      piVar9 = piStack_8c + 1;
      do {
        ExclusiveAccess(piVar9);
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + 1;
    }
    puStack_88 = (undefined4 *)param_1[0x41];
    piStack_84 = (int *)param_1[0x42];
    if (piStack_84 != (int *)0x0) {
      piVar9 = piStack_84 + 1;
      do {
        ExclusiveAccess(piVar9);
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + 1;
    }
    iStack_80 = param_1[0x43];
    piStack_7c = (int *)param_1[0x44];
    if (piStack_7c != (int *)0x0) {
      piVar9 = piStack_7c + 1;
      do {
        ExclusiveAccess(piVar9);
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + 1;
    }
    FUN_0019bd24(&iStack_b8,&piStack_90,3);
    piVar9 = (int *)__wrap__Znwj(0x40);
    piVar23 = (int *)(DAT_001a9f74 + 0x1a9d12);
    piVar9[2] = 0;
    *piVar9 = *piVar23 + 8;
    piVar9[1] = 0;
    uStack_c0 = FUN_00217e64(piVar9 + 3);
    piStack_bc = piVar9;
    FUN_0021f1ec(uVar18,&iStack_b8,&uStack_c0);
    if (piStack_bc != (int *)0x0) {
      piVar9 = piStack_bc + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piStack_bc + 8))(piStack_bc);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar7 = iStack_b8;
    iVar5 = iStack_b4;
    if (iStack_b8 != 0) {
      for (; iVar5 != iVar7; iVar5 = iVar5 + -8) {
        piVar9 = *(int **)(iVar5 + -4);
        if (piVar9 != (int *)0x0) {
          piVar23 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar23);
            iVar12 = *piVar23;
            bVar2 = (bool)hasExclusiveAccess(piVar23);
          } while (!bVar2);
          *piVar23 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*piVar9 + 8))(piVar9);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      iStack_b4 = iVar7;
      __wrap__ZdlPv(iStack_b8);
    }
    if (piStack_7c != (int *)0x0) {
      piVar9 = piStack_7c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piStack_7c + 8))(piStack_7c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piStack_84 != (int *)0x0) {
      piVar9 = piStack_84 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piStack_84 + 8))(piStack_84);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piStack_8c != (int *)0x0) {
      piVar9 = piStack_8c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 0) {
        (**(code **)(*piStack_8c + 8))(piStack_8c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    FUN_001fb8e8(**(undefined4 **)(DAT_001a9f78 + 0x1a9e32),param_1[0x37]);
  }
  FUN_001aab74(param_1);
  FUN_001aad84(param_1,1);
  iVar5 = FUN_00217492(param_1[0x26]);
  if (iVar5 != 0) {
    FUN_003955bc(param_1[0x31]);
  }
  FUN_002174a0(DAT_001a9f7c + 0x1a9e60,param_1[0xe]);
  FUN_003442e0(param_1[0x29],extraout_r1,param_1[0x4a],param_1[0x4b]);
  (**(code **)(*(int *)*piVar4 + 0x74))((int *)*piVar4,0);
  while (iVar5 = FUN_004fd6ac(param_1[0xc]), iVar5 == 0) {
    FUN_004c47d6(param_1[0xe]);
    iVar5 = FUN_00217492(param_1[0x26]);
    if (iVar5 != 0) {
      FUN_001aae60(param_1);
    }
    FUN_001ab4a0(param_1);
    (**(code **)(*(int *)*piVar4 + 0x34))((int *)*piVar4,param_1 + 7);
    FUN_001ab4fc(param_1);
    FUN_001ab594(param_1);
    FUN_001ab89c(param_1);
    FUN_001abd04(param_1);
    uVar18 = FUN_004fd950(param_1[0xc]);
    iVar5 = FUN_002145e6(uVar18,param_1[0x194],param_1[0x25],param_1[0x196]);
    if (iVar5 != 0) {
      FUN_001abd58(param_1);
      FUN_001abe28(param_1);
      param_1[0x19a] = 0;
      param_1[0x19b] = 0;
    }
    FUN_004c4838(param_1[0xe]);
    if (iVar5 == 0) {
      FUN_001acda4(param_1);
    }
  }
  iVar5 = FUN_00217492(param_1[0x26]);
  if (iVar5 != 0) {
    FUN_003958a8(param_1[0x31]);
  }
  puStack_88 = (undefined4 *)__wrap__Znwj(0x20);
  uVar18 = *(undefined4 *)(DAT_001aa2d8 + 0x1a9fa4);
  uVar8 = *(undefined4 *)(DAT_001aa2d8 + 0x1a9fa8);
  uVar10 = *(undefined4 *)(DAT_001aa2d8 + 0x1a9fac);
  uVar13 = *(undefined4 *)(DAT_001aa2d8 + 0x1a9fb0);
  uVar39 = *(undefined8 *)(DAT_001aa2d8 + 0x1a9fb9);
  *(undefined8 *)((int)puStack_88 + 0xd) = *(undefined8 *)(DAT_001aa2d8 + 0x1a9fb1);
  *(undefined8 *)((int)puStack_88 + 0x15) = uVar39;
  *puStack_88 = uVar18;
  puStack_88[1] = uVar8;
  puStack_88[2] = uVar10;
  puStack_88[3] = uVar13;
  piStack_8c = (int *)0x1d;
  *(undefined1 *)((int)puStack_88 + 0x1d) = 0;
  piStack_90 = (int *)0x21;
  FUN_001aceb4(param_1,&piStack_90);
  if (((uint)piStack_90 & 1) != 0) {
    __wrap__ZdlPv(puStack_88);
  }
  iVar5 = param_1[0x1f];
  uVar18 = FUN_0037970c(param_1[0x25]);
  FUN_0026ba3c(iVar5,0,uVar18);
  uVar18 = FUN_002eb438(param_1[0x25]);
  FUN_002af1dc(uVar18,3);
  FUN_002174a0(DAT_001aa2dc + 0x1aa002,param_1[0xe]);
  FUN_00344454(param_1[0x29]);
  FUN_00365ebe(param_1[0x1e]);
  FUN_00299a2c(param_1[0x33]);
  iVar5 = param_1[0x25];
  param_1[0x15] = param_1[0x14];
  param_1[0x25] = 0;
  if (iVar5 != 0) {
    FUN_002e8250();
    __wrap__ZdlPv();
  }
  iVar5 = param_1[0x2b];
  param_1[0x2b] = 0;
  if (iVar5 != 0) {
    FUN_002ae69c();
    __wrap__ZdlPv();
  }
  iVar5 = param_1[0x33];
  param_1[0x33] = 0;
  if (iVar5 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
  }
  FUN_00365410();
  FUN_004c9834(param_1 + 0x52);
  FUN_001d7f1c(param_1[3]);
  (**(code **)(*(int *)*piVar4 + 0x14))();
  (**(code **)(*(int *)*piVar4 + 0xc))();
  FUN_004fdb38(DAT_001aa2e0 + 0x1aa086,DAT_001aa2e4 + 0x1aa088);
  _Exit(0);
  piVar9 = (int *)iStack_64;
  do {
    piVar23 = piStack_6c;
    if (piVar9 == (int *)0x0) {
      piStack_6c = (int *)0x0;
      if (piVar23 != (int *)0x0) {
        __wrap__ZdlPv();
      }
      if (iStack_48 != 0) {
        (*ppppppiStack_4c)[1] = (int ****)ppppppiStack_50[1];
        *ppppppiStack_50[1] = (int ****)*ppppppiStack_4c;
        iStack_48 = 0;
        pppppppiVar31 = (int *******)ppppppiStack_4c;
        while (pppppppiVar31 != &ppppppiStack_50) {
          pppppppiVar32 = (int *******)pppppppiVar31[1];
          ppppppiVar16 = pppppppiVar31[3];
          if (ppppppiVar16 != (int ******)0x0) {
            ppppppiVar15 = ppppppiVar16 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(ppppppiVar15);
              pppppiVar14 = *ppppppiVar15;
              bVar2 = (bool)hasExclusiveAccess(ppppppiVar15);
            } while (!bVar2);
            *ppppppiVar15 = (int *****)((int)pppppiVar14 + -1);
            DataMemoryBarrier(0x1b);
            if (pppppiVar14 == (int *****)0x0) {
              (*(code *)(*ppppppiVar16)[2])(ppppppiVar16);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          __wrap__ZdlPv(pppppppiVar31);
          pppppppiVar31 = pppppppiVar32;
        }
      }
      pbVar36 = (byte *)param_1[0x194];
      param_1[0x194] = 0;
      if (pbVar36 != (byte *)0x0) {
        if ((*pbVar36 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 8));
        }
        __wrap__ZdlPv(pbVar36);
      }
      if ((*(byte *)(param_1 + 400) & 1) != 0) {
        __wrap__ZdlPv(param_1[0x192]);
      }
      FUN_001a37dc(param_1 + 0x122);
      FUN_001a37dc(param_1 + 0xb6);
      piVar9 = (int *)param_1[0x48];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar9 = (int *)param_1[0x46];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar9 = (int *)param_1[0x44];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar9 = (int *)param_1[0x42];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar9 = (int *)param_1[0x40];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar9 = (int *)param_1[0x3e];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar9 = (int *)param_1[0x3c];
      if (piVar9 != (int *)0x0) {
        piVar23 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar23);
          iVar5 = *piVar23;
          bVar2 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar2);
        *piVar23 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      iVar5 = param_1[0x3a];
      param_1[0x3a] = 0;
      if (iVar5 != 0) {
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x39];
      param_1[0x39] = 0;
      if (iVar5 != 0) {
        piVar9 = *(int **)(iVar5 + 0x10);
        while (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          __wrap__ZdlPv();
        }
        iVar7 = *(int *)(iVar5 + 8);
        *(undefined4 *)(iVar5 + 8) = 0;
        if (iVar7 != 0) {
          __wrap__ZdlPv();
        }
        __wrap__ZdlPv(iVar5);
      }
      iVar5 = param_1[0x38];
      param_1[0x38] = 0;
      if (iVar5 != 0) {
        FUN_0020e348();
        __wrap__ZdlPv();
      }
      piVar9 = (int *)param_1[0x37];
      param_1[0x37] = 0;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
      iVar5 = param_1[0x36];
      param_1[0x36] = 0;
      if (iVar5 != 0) {
        FUN_0020bd2a();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x35];
      param_1[0x35] = 0;
      if (iVar5 != 0) {
        FUN_0033cd08();
        __wrap__ZdlPv();
      }
      piVar9 = (int *)param_1[0x34];
      param_1[0x34] = 0;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
      iVar5 = param_1[0x33];
      param_1[0x33] = 0;
      if (iVar5 != 0) {
        FUN_00299148();
        __wrap__ZdlPv();
      }
      iVar5 = *piVar20;
      *piVar20 = 0;
      if (iVar5 != 0) {
        if ((*(byte *)(iVar5 + 0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + 0x14));
        }
        __wrap__ZdlPv(iVar5);
      }
      iVar5 = param_1[0x31];
      param_1[0x31] = 0;
      if (iVar5 != 0) {
        FUN_001a4cf8();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x30];
      param_1[0x30] = 0;
      if (iVar5 != 0) {
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x2f];
      param_1[0x2f] = 0;
      if (iVar5 != 0) {
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x2e];
      param_1[0x2e] = 0;
      if (iVar5 != 0) {
        __wrap__ZdlPv();
      }
      piVar20 = (int *)param_1[0x2d];
      param_1[0x2d] = 0;
      if (piVar20 != (int *)0x0) {
        (**(code **)(*piVar20 + 8))();
      }
      iVar5 = param_1[0x2c];
      param_1[0x2c] = 0;
      if (iVar5 != 0) {
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x2b];
      param_1[0x2b] = 0;
      if (iVar5 != 0) {
        FUN_002ae69c();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x2a];
      param_1[0x2a] = 0;
      if (iVar5 != 0) {
        FUN_003efc8a();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x29];
      param_1[0x29] = 0;
      if (iVar5 != 0) {
        FUN_00344030();
        __wrap__ZdlPv();
      }
      iVar5 = *piVar33;
      *piVar33 = 0;
      if (iVar5 != 0) {
        FUN_001a506c(piVar33);
      }
      iVar5 = param_1[0x27];
      param_1[0x27] = 0;
      if (iVar5 != 0) {
        FUN_0037d39c();
        __wrap__ZdlPv();
      }
      pbVar36 = (byte *)param_1[0x26];
      param_1[0x26] = 0;
      if (pbVar36 != (byte *)0x0) {
        if ((pbVar36[0x18] & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 0x20));
        }
        if ((pbVar36[0xc] & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 0x14));
        }
        if ((*pbVar36 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar36 + 8));
        }
        __wrap__ZdlPv(pbVar36);
      }
      iVar5 = param_1[0x25];
      param_1[0x25] = 0;
      if (iVar5 != 0) {
        FUN_002e8250();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x24];
      param_1[0x24] = 0;
      if (iVar5 != 0) {
        FUN_003726c4();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x23];
      param_1[0x23] = 0;
      if (iVar5 != 0) {
        FUN_003726c4();
        __wrap__ZdlPv();
      }
      piVar33 = (int *)param_1[0x22];
      param_1[0x22] = 0;
      if (piVar33 != (int *)0x0) {
        piVar20 = (int *)piVar33[8];
        *piVar33 = *(int *)(DAT_001aaab4 + 0x1aa8dc) + 8;
        if (piVar20 != (int *)0x0) {
          piVar9 = piVar20 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 0) {
            (**(code **)(*piVar20 + 8))(piVar20);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar33);
      }
      iVar5 = param_1[0x21];
      param_1[0x21] = 0;
      if (iVar5 != 0) {
        FUN_001eedf0();
        __wrap__ZdlPv();
      }
      piVar33 = (int *)param_1[0x20];
      param_1[0x20] = 0;
      if (piVar33 != (int *)0x0) {
        (**(code **)(*piVar33 + 4))();
      }
      iVar5 = param_1[0x1f];
      param_1[0x1f] = 0;
      if (iVar5 != 0) {
        FUN_00268fd8();
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x1e];
      param_1[0x1e] = 0;
      if (iVar5 != 0) {
        FUN_003658e4();
        __wrap__ZdlPv();
      }
      piVar33 = (int *)param_1[0x1d];
      param_1[0x1d] = 0;
      if (piVar33 != (int *)0x0) {
        (**(code **)(*piVar33 + 4))();
      }
      iVar5 = param_1[0x1c];
      param_1[0x1c] = 0;
      if (iVar5 != 0) {
        FUN_00381908();
        __wrap__ZdlPv();
      }
      if (param_1[0x19] != 0) {
        param_1[0x1a] = param_1[0x19];
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x18];
      param_1[0x18] = 0;
      if (iVar5 != 0) {
        FUN_0030065c();
        __wrap__ZdlPv();
      }
      piVar33 = (int *)param_1[0x17];
      param_1[0x17] = 0;
      if (piVar33 != (int *)0x0) {
        (**(code **)(*piVar33 + 0x1c))();
      }
      if (*piVar21 != 0) {
        param_1[0x15] = *piVar21;
        __wrap__ZdlPv();
      }
      iVar5 = param_1[0x13];
      param_1[0x13] = 0;
      if (iVar5 == 0) {
        iVar5 = param_1[0x12];
        param_1[0x12] = 0;
      }
      else {
        FUN_003ca7e4();
        __wrap__ZdlPv();
        iVar5 = param_1[0x12];
        param_1[0x12] = 0;
      }
      if (iVar5 == 0) {
        piVar21 = (int *)param_1[0x11];
      }
      else {
        FUN_001a4f4a();
        __wrap__ZdlPv();
        piVar21 = (int *)param_1[0x11];
      }
      if (piVar21 != (int *)0x0) {
        piVar33 = piVar21 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar33);
          iVar5 = *piVar33;
          bVar2 = (bool)hasExclusiveAccess(piVar33);
        } while (!bVar2);
        *piVar33 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar21 + 8))(piVar21);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar21 = (int *)param_1[0xd];
      if (piVar21 != (int *)0x0) {
        piVar33 = piVar21 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar33);
          iVar5 = *piVar33;
          bVar2 = (bool)hasExclusiveAccess(piVar33);
        } while (!bVar2);
        *piVar33 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar21 + 8))(piVar21);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar21 = (int *)param_1[0xb];
      param_1[0xb] = 0;
      if (piVar21 != (int *)0x0) {
        (**(code **)(*piVar21 + 4))();
      }
      piVar21 = (int *)param_1[10];
      param_1[10] = 0;
      if (piVar21 != (int *)0x0) {
        (**(code **)(*piVar21 + 4))();
      }
      iVar5 = param_1[7];
      if (iVar5 != 0) {
        param_1[8] = iVar5;
        __wrap__ZdlPv();
      }
      iVar5 = param_1[6];
      param_1[6] = 0;
      if (iVar5 != 0) {
        __wrap__ZdlPv();
      }
      iVar5 = *piVar30;
      *piVar30 = 0;
      if (iVar5 != 0) {
        FUN_001a4ea8(piVar30);
      }
      piVar30 = (int *)param_1[4];
      if (piVar30 != (int *)0x0) {
        piVar21 = piVar30 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar21);
          iVar5 = *piVar21;
          bVar2 = (bool)hasExclusiveAccess(piVar21);
        } while (!bVar2);
        *piVar21 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar30 + 8))(piVar30);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar30 = (int *)*piVar4;
      *piVar4 = 0;
      if (piVar30 != (int *)0x0) {
        (**(code **)(*piVar30 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __wrap__Unwind_Resume(extraout_r0);
    }
    iVar5 = *piVar9;
    piVar23 = (int *)piVar9[8];
    if (piVar9 + 4 == piVar23) {
      pcVar26 = *(code **)(*piVar23 + 0x10);
LAB_001aa288:
      (*pcVar26)();
    }
    else if (piVar23 != (int *)0x0) {
      pcVar26 = *(code **)(*piVar23 + 0x14);
      goto LAB_001aa288;
    }
    __wrap__ZdlPv(piVar9);
    piVar9 = (int *)iVar5;
  } while( true );
}

