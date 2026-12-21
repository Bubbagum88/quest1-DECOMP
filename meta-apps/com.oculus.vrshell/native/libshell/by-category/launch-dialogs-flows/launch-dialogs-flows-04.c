// launch-dialogs-flows part 4 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001a8590  ShellOverlayApp::Ctor  [checklist]
//   001aaab8  ShellOverlayApp__FUN_001aaab8  [neighbor]
//   001aab74  ShellOverlayApp::BuildConfigObject  [checklist]
//   001aad84  ShellOverlayApp::UpdatePrimaryPackage  [checklist]
//   001aae60  ShellOverlayApp__FUN_001aae60  [source]
//   001ab4a0  ShellOverlayApp::DrainMessageQueue  [checklist]
//   001ab4fc  ShellOverlayApp__FUN_001ab4fc  [source]
//   001ab594  ShellOverlayApp__FUN_001ab594  [source]
//   001ab89c  ShellOverlayApp::ResolveDeviceState  [checklist]
//   001abd58  ShellOverlayApp__FUN_001abd58  [source]
//   001abe28  ShellOverlayApp::FrameLoop  [checklist]
//   001acda4  ShellOverlayApp::EmptyFrame  [tag]
//   001aceb4  ShellOverlayApp::EmptyFrame  [tag]
//   001ad05c  ShellOverlayApp__FUN_001ad05c  [source]
//   001ad1a4  ShellOverlayApp__FUN_001ad1a4  [source]
//   001ad2d4  ShellOverlayApp__FUN_001ad2d4  [neighbor]
//   001ad884  ShellOverlayApp__FUN_001ad884  [neighbor]
//   001adbec  ShellOverlayApp::Frame_UpdateTrackedUser  [tag]
//   001adc90  ShellOverlayApp__FUN_001adc90  [neighbor]
//   001ade28  ShellOverlayApp::Frame_ProcessPanelCommands  [tag]
//   001ae0c8  ShellOverlayApp::UpdateInput  [checklist]
//   001aee20  ShellOverlayApp__FUN_001aee20  [neighbor]
//   001aeeb8  ShellOverlayApp::Frame_RenderInput  [tag]
//   001af034  ShellOverlayApp::DispatchTextMessage  [checklist]
//   001af5d0  ShellOverlayApp__FUN_001af5d0  [neighbor]
//   001af784  ShellOverlayApp__FUN_001af784  [neighbor]
//   001af9ac  ShellOverlayApp::RouteBroadcastIntent  [checklist]
//   001afbc8  ShellOverlayApp__FUN_001afbc8  [source]
//   001aff6c  ShellOverlayApp__FUN_001aff6c  [source]
//   002e8418  ShellOverlayApp::HandleBroadcastIntent  [checklist]
//   002e8638  ShellOverlayApp::SetPendingLaunchFromIntent  [checklist]

// ==== 001a8590  FUN_001a8590  size=8252

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_001a8590(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9
            ,_jobject *param_10,undefined8 param_11,undefined4 param_12,undefined4 param_13)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  HostPlatform *this;
  int *piVar7;
  undefined4 uVar8;
  VrPlatformOpenXr *pVVar9;
  undefined4 *puVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  int *****pppppiVar13;
  int ******ppppppiVar14;
  int ******ppppppiVar15;
  uint uVar16;
  int *piVar17;
  undefined4 extraout_r0;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  AppJava_ *pAVar22;
  int iVar23;
  int ****ppppiVar24;
  int *****pppppiVar25;
  code *pcVar26;
  int iVar27;
  undefined4 extraout_r1;
  char *pcVar28;
  size_t sVar29;
  int *****pppppiVar30;
  int *piVar31;
  int *******pppppppiVar32;
  int *******pppppppiVar33;
  int *****pppppiVar34;
  int *piVar35;
  byte *pbVar36;
  void *pvVar37;
  void *__dest;
  int *piVar38;
  undefined4 *puStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  undefined4 uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int *piStack_98;
  int iStack_94;
  undefined **ppuStack_90;
  int *piStack_8c;
  undefined **ppuStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined ***pppuStack_78;
  int *piStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  int iStack_64;
  undefined4 uStack_58;
  int *piStack_54;
  int ******ppppppiStack_50;
  int ******ppppppiStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int *piStack_3c;
  
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3 = param_1 + 2;
  param_1[6] = 0;
  param_1[7] = uVar4;
  param_1[8] = uVar6;
  param_1[9] = uVar8;
  *piVar3 = 0;
  param_1[3] = uVar4;
  param_1[4] = uVar6;
  param_1[5] = uVar8;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_LAB_001b0690_1_0057e0f0;
  param_1[1] = &PTR_DAT_0057e114;
  param_1[0xc] = *param_2;
  iVar20 = param_2[1];
  piVar31 = param_1 + 5;
  param_1[0xd] = iVar20;
  if (iVar20 != 0) {
    piVar21 = (int *)(iVar20 + 4);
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
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar6;
  param_1[0x17] = uVar8;
  param_1[0x18] = 0;
  param_1[0x19] = uVar4;
  param_1[0x1a] = uVar6;
  param_1[0x1b] = uVar8;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar4;
  param_1[0x1e] = uVar6;
  param_1[0x1f] = uVar8;
  param_1[0x20] = 0;
  param_1[0x21] = uVar4;
  param_1[0x22] = uVar6;
  param_1[0x23] = uVar8;
  param_1[0x24] = 0;
  param_1[0x25] = uVar4;
  param_1[0x26] = uVar6;
  param_1[0x27] = uVar8;
  piVar35 = param_1 + 0x28;
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  param_1[0x10] = 0;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar6;
  param_1[0x13] = uVar8;
  *piVar35 = 0;
  param_1[0x29] = uVar4;
  param_1[0x2a] = uVar6;
  param_1[0x2b] = uVar8;
  uVar4 = __wrap__Znwj(0x20008);
  FUN_0057a3f4(uVar4,0x20008);
  param_1[0x2e] = uVar4;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  uVar5 = __wrap__Znwj(0x78);
  FUN_00398c8c();
  uVar4 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar19 = param_1 + 0x32;
  param_1[0x4c] = param_5;
  param_1[0x4d] = param_6;
  param_1[0x36] = 0;
  param_1[0x37] = uVar6;
  param_1[0x38] = uVar8;
  param_1[0x39] = uVar12;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0x3f80000000000000;
  param_1[0x7b] = 0;
  param_1[0x7c] = uVar6;
  param_1[0x7d] = uVar8;
  param_1[0x7e] = uVar12;
  param_1[0x76] = 0;
  param_1[0x77] = uVar6;
  param_1[0x78] = uVar8;
  param_1[0x79] = uVar12;
  param_1[0x71] = 0;
  param_1[0x72] = uVar6;
  param_1[0x73] = uVar8;
  param_1[0x74] = uVar12;
  param_1[0x81] = 0;
  param_1[0x82] = uVar6;
  param_1[0x83] = uVar8;
  param_1[0x84] = uVar12;
  param_1[0x86] = 0;
  param_1[0x87] = uVar6;
  param_1[0x88] = uVar8;
  param_1[0x89] = uVar12;
  param_1[0x8b] = 0;
  param_1[0x8c] = uVar6;
  param_1[0x8d] = uVar8;
  param_1[0x8e] = uVar12;
  param_1[0x91] = 0;
  param_1[0x92] = uVar6;
  param_1[0x93] = uVar8;
  param_1[0x94] = uVar12;
  param_1[0x96] = 0;
  param_1[0x97] = uVar6;
  param_1[0x98] = uVar8;
  param_1[0x99] = uVar12;
  param_1[0x3a] = 0;
  param_1[0x3b] = uVar6;
  param_1[0x3c] = uVar8;
  param_1[0x3d] = uVar12;
  param_1[0x9b] = 0;
  param_1[0x9c] = uVar6;
  param_1[0x9d] = uVar8;
  param_1[0x9e] = uVar12;
  param_1[0x3e] = 0;
  param_1[0x3f] = uVar6;
  param_1[0x40] = uVar8;
  param_1[0x41] = uVar12;
  param_1[0xa1] = 0;
  param_1[0xa2] = uVar6;
  param_1[0xa3] = uVar8;
  param_1[0xa4] = uVar12;
  param_1[0x42] = 0;
  param_1[0x43] = uVar6;
  param_1[0x44] = uVar8;
  param_1[0x45] = uVar12;
  param_1[0xa6] = 0;
  param_1[0xa7] = uVar6;
  param_1[0xa8] = uVar8;
  param_1[0xa9] = uVar12;
  param_1[0x45] = 0;
  param_1[0x46] = uVar6;
  param_1[0x47] = uVar8;
  param_1[0x48] = uVar12;
  param_1[0xab] = 0;
  param_1[0xac] = uVar6;
  param_1[0xad] = uVar8;
  param_1[0xae] = uVar12;
  param_1[0x5c] = 0;
  param_1[0x5d] = uVar6;
  param_1[0x5e] = uVar8;
  param_1[0x5f] = uVar12;
  param_1[0xb0] = 0;
  param_1[0xb1] = uVar6;
  param_1[0xb2] = uVar8;
  param_1[0xb3] = uVar12;
  param_1[0x60] = 0;
  param_1[0x61] = uVar6;
  param_1[0x62] = uVar8;
  param_1[99] = uVar12;
  *(undefined4 *)((int)param_1 + 0x35a) = 0;
  *(undefined4 *)((int)param_1 + 0x35e) = uVar6;
  *(undefined4 *)((int)param_1 + 0x362) = uVar8;
  *(undefined4 *)((int)param_1 + 0x366) = uVar12;
  param_1[100] = 0;
  param_1[0x65] = uVar6;
  param_1[0x66] = uVar8;
  param_1[0x67] = uVar12;
  param_1[0xd4] = 0;
  param_1[0xd5] = uVar6;
  param_1[0xd6] = uVar8;
  param_1[0xd7] = uVar12;
  param_1[0x67] = 0;
  param_1[0x68] = uVar6;
  param_1[0x69] = uVar8;
  param_1[0x6a] = uVar12;
  param_1[0x31] = uVar5;
  param_1[0xd0] = 0;
  param_1[0xd1] = uVar6;
  param_1[0xd2] = uVar8;
  param_1[0xd3] = uVar12;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x11f] = 0x3f800000;
  param_1[0x11a] = 0x3f800000;
  param_1[0x115] = 0x3f800000;
  param_1[0x110] = 0x3f800000;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = uVar6;
  param_1[0xce] = uVar8;
  param_1[0xcf] = uVar12;
  *(undefined4 *)((int)param_1 + 0x50a) = 0;
  *(undefined4 *)((int)param_1 + 0x50e) = uVar6;
  *(undefined4 *)((int)param_1 + 0x512) = uVar8;
  *(undefined4 *)((int)param_1 + 0x516) = uVar12;
  param_1[200] = 0;
  param_1[0xc9] = uVar6;
  param_1[0xca] = uVar8;
  param_1[0xcb] = uVar12;
  param_1[0x140] = 0;
  param_1[0x141] = uVar6;
  param_1[0x142] = uVar8;
  param_1[0x143] = uVar12;
  param_1[0xc4] = 0;
  param_1[0xc5] = uVar6;
  param_1[0xc6] = uVar8;
  param_1[199] = uVar12;
  param_1[0x13c] = 0;
  param_1[0x13d] = uVar6;
  param_1[0x13e] = uVar8;
  param_1[0x13f] = uVar12;
  param_1[0xc0] = 0;
  param_1[0xc1] = uVar6;
  param_1[0xc2] = uVar8;
  param_1[0xc3] = uVar12;
  param_1[0x138] = 0;
  param_1[0x139] = uVar6;
  param_1[0x13a] = uVar8;
  param_1[0x13b] = uVar12;
  param_1[0xbc] = 0;
  param_1[0xbd] = uVar6;
  param_1[0xbe] = uVar8;
  param_1[0xbf] = uVar12;
  param_1[0x134] = 0;
  param_1[0x135] = uVar6;
  param_1[0x136] = uVar8;
  param_1[0x137] = uVar12;
  param_1[0xe4] = 0;
  param_1[0xe5] = uVar6;
  param_1[0xe6] = uVar8;
  param_1[0xe7] = uVar12;
  param_1[0x130] = 0;
  param_1[0x131] = uVar6;
  param_1[0x132] = uVar8;
  param_1[0x133] = uVar12;
  param_1[0xe1] = 0;
  param_1[0xe2] = uVar6;
  param_1[0xe3] = uVar8;
  param_1[0xe4] = uVar12;
  param_1[300] = 0;
  param_1[0x12d] = uVar6;
  param_1[0x12e] = uVar8;
  param_1[0x12f] = uVar12;
  *(undefined4 *)((int)param_1 + 0x3c2) = 0;
  *(undefined4 *)((int)param_1 + 0x3c6) = uVar6;
  *(undefined4 *)((int)param_1 + 0x3ca) = uVar8;
  *(undefined4 *)((int)param_1 + 0x3ce) = uVar12;
  param_1[0x128] = 0;
  param_1[0x129] = uVar6;
  param_1[0x12a] = uVar8;
  param_1[299] = uVar12;
  param_1[0xee] = 0;
  param_1[0xef] = uVar6;
  param_1[0xf0] = uVar8;
  param_1[0xf1] = uVar12;
  param_1[0x150] = 0;
  param_1[0x151] = uVar6;
  param_1[0x152] = uVar8;
  param_1[0x153] = uVar12;
  param_1[0xff] = 0;
  param_1[0x100] = uVar6;
  param_1[0x101] = uVar8;
  param_1[0x102] = uVar12;
  param_1[0x14d] = 0;
  param_1[0x14e] = uVar6;
  param_1[0x14f] = uVar8;
  param_1[0x150] = uVar12;
  param_1[0x10c] = 0;
  param_1[0x10d] = uVar6;
  param_1[0x10e] = uVar8;
  param_1[0x10f] = uVar12;
  *(undefined4 *)((int)param_1 + 0x572) = 0;
  *(undefined4 *)((int)param_1 + 0x576) = uVar6;
  *(undefined4 *)((int)param_1 + 0x57a) = uVar8;
  *(undefined4 *)((int)param_1 + 0x57e) = uVar12;
  param_1[0x108] = 0;
  param_1[0x109] = uVar6;
  param_1[0x10a] = uVar8;
  param_1[0x10b] = uVar12;
  param_1[0x15a] = 0;
  param_1[0x15b] = uVar6;
  param_1[0x15c] = uVar8;
  param_1[0x15d] = uVar12;
  param_1[0x16b] = 0;
  param_1[0x16c] = uVar6;
  param_1[0x16d] = uVar8;
  param_1[0x16e] = uVar12;
  param_1[0xe9] = 0;
  param_1[0xea] = uVar6;
  param_1[0xeb] = uVar8;
  param_1[0xec] = uVar12;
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
  param_1[0x11c] = uVar6;
  param_1[0x11d] = uVar8;
  param_1[0x11e] = uVar12;
  param_1[0x178] = 0;
  param_1[0x179] = uVar6;
  param_1[0x17a] = uVar8;
  param_1[0x17b] = uVar12;
  param_1[0x187] = 0;
  param_1[0x188] = uVar6;
  param_1[0x189] = uVar8;
  param_1[0x18a] = uVar12;
  param_1[0x116] = 0;
  param_1[0x117] = uVar6;
  param_1[0x118] = uVar8;
  param_1[0x119] = uVar12;
  param_1[0x174] = 0;
  param_1[0x175] = uVar6;
  param_1[0x176] = uVar8;
  param_1[0x177] = uVar12;
  param_1[0x182] = 0;
  param_1[0x183] = uVar6;
  param_1[0x184] = uVar8;
  param_1[0x185] = uVar12;
  param_1[0x4e] = param_7;
  *(undefined4 *)((int)param_1 + 0x2e5) = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0x125] = 0;
  param_1[0x165] = 0;
  *piVar19 = 0;
  param_1[0x33] = uVar6;
  param_1[0x34] = uVar8;
  param_1[0x35] = uVar12;
  *(undefined8 *)(param_1 + 0x4a) = param_11;
  param_1[0xb4] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0xffffffff;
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
  param_1[0x112] = uVar6;
  param_1[0x113] = uVar8;
  param_1[0x114] = uVar12;
  *(undefined1 *)(param_1 + 0x120) = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0xffffffff;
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
  param_1[0x156] = uVar6;
  param_1[0x157] = uVar8;
  param_1[0x158] = uVar12;
  param_1[0x17d] = 0;
  param_1[0x17e] = uVar6;
  param_1[0x17f] = uVar8;
  param_1[0x180] = uVar12;
  *(undefined1 *)(param_1 + 0x18e) = 0;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 400));
  uVar5 = param_13;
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
  *(undefined4 *)((int)param_1 + 0x64f) = uVar4;
  *(undefined4 *)((int)param_1 + 0x653) = uVar6;
  *(undefined4 *)((int)param_1 + 0x657) = uVar8;
  *(undefined4 *)((int)param_1 + 0x65b) = uVar12;
  param_1[0x19a] = uVar4;
  param_1[0x19b] = uVar6;
  param_1[0x19c] = uVar8;
  param_1[0x19d] = uVar12;
  iVar20 = FUN_0037be00(param_13);
  pcVar28 = "true";
  if (iVar20 == 0) {
    pcVar28 = "false";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "--------------- ShellOverlayApp::ShellOverlayApp(): Automation mode? enabled(%s)",
               pcVar28);
  FUN_002174a0("Waiting for user identity",param_1[0xe]);
  iVar20 = FUN_00215818(param_1[0xf],param_1[0xc]);
  if (iVar20 == 0) {
    return param_1;
  }
  FUN_002174a0("Initializing VR platform",param_1[0xe]);
  param_1[0x4f] = param_8;
  param_1[0x51] = param_9;
  iVar20 = (**(code **)(*param_8 + 0x10))(param_8,param_1 + 0x50,0);
  if (iVar20 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%s:%d: Invariant failure (%s).ShellOverlayApp::ShellOverlayApp AttachCurrentThread failed. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0xd8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003ed5c0("ShellOverlayVR");
  uVar4 = __wrap__Znwj(4);
  uVar6 = FUN_0037be94(uVar5);
  FUN_0037c084(uVar4,uVar6);
  iVar20 = param_1[0x30];
  param_1[0x30] = uVar4;
  if (iVar20 != 0) {
    __wrap__ZdlPv();
  }
  uVar4 = __wrap__Znwj(0x1c4);
  FUN_0019b990(auStack_40);
  FUN_0037e680(uVar4,auStack_40);
  iVar20 = param_1[0x1c];
  param_1[0x1c] = uVar4;
  if (iVar20 != 0) {
    FUN_00381908();
    __wrap__ZdlPv();
  }
  if (piStack_3c != (int *)0x0) {
    piVar7 = piStack_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar20 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piStack_3c + 8))(piStack_3c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar4 = FUN_00215698(uVar5,param_1[0x30],param_1[0x1c],1);
  iVar20 = param_1[0x27];
  param_1[0x27] = uVar4;
  if (iVar20 != 0) {
    FUN_0037d39c(iVar20);
    __wrap__ZdlPv();
    uVar4 = param_1[0x27];
  }
  FUN_0037e41c(uVar4);
  this = (HostPlatform *)__wrap__Znwj(0x174);
  pAVar22 = (AppJava_ *)(param_1 + 0x4f);
  HostPlatform::HostPlatform(this,pAVar22,&param_10);
  iVar20 = param_1[0x1f];
  param_1[0x1f] = this;
  if (iVar20 != 0) {
    FUN_00268fd8();
    __wrap__ZdlPv();
  }
  iVar20 = FUN_00217492(param_1[0x27]);
  if (iVar20 != 0) {
    uVar4 = param_1[0x1f];
    FUN_0026eb44(auStack_44);
    FUN_0026bd50(uVar4,auStack_44);
    FUN_0019bb54(auStack_44);
  }
  puStack_e0 = (undefined4 *)__wrap__Znwj(0xa8);
  FUN_0057a3f4(puStack_e0,0xa8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_e0[1] = 0x40026;
  puStack_e0[0xe] = 0;
  puStack_e0[8] = 0;
  *(undefined1 *)(puStack_e0 + 3) = 0;
  puStack_e0[2] = 0;
  *(undefined1 *)(puStack_e0 + 0x24) = 0;
  puStack_e0[0x10] = 0;
  puStack_e0[0x11] = uVar4;
  puStack_e0[0x12] = uVar6;
  puStack_e0[0x13] = uVar8;
  puStack_e0[0x14] = 0;
  puStack_e0[0x15] = uVar4;
  puStack_e0[0x16] = uVar6;
  puStack_e0[0x17] = uVar8;
  puStack_e0[0x18] = 0;
  puStack_e0[0x19] = uVar4;
  puStack_e0[0x1a] = uVar6;
  puStack_e0[0x1b] = uVar8;
  piVar7 = (int *)param_1[0x34];
  puStack_e0[0x25] = 0;
  puStack_e0[0x26] = uVar4;
  puStack_e0[0x27] = uVar6;
  puStack_e0[0x28] = uVar8;
  puStack_e0[0x1e] = 0x3f800000;
  puStack_e0[0x1f] = "TaskBarDragDropOffsetValue";
  puStack_e0[0x1c] = 0;
  puStack_e0[0x1d] = 0;
  puStack_e0[0x20] = 0;
  puStack_e0[0x21] = uVar4;
  puStack_e0[0x22] = uVar6;
  puStack_e0[0x23] = uVar8;
  param_1[0x34] = puStack_e0;
  *puStack_e0 = &DAT_0057dda0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
    puStack_e0 = (undefined4 *)param_1[0x34];
  }
  FUN_003f3b0c(puStack_e0,*(undefined4 *)pAVar22,param_1[0x50],param_10);
  uVar4 = __wrap__Znwj(0x58);
  uVar6 = FUN_001e09bc(uVar5);
  ppuStack_88 = (undefined **)__wrap__Znwj(0x10);
  *(char *)((int)ppuStack_88 + 0xd) = '\0';
  *ppuStack_88 = (undefined *)0x6c656853;
  ppuStack_88[1] = (undefined *)0x764f206c;
  builtin_strncpy((char *)((int)ppuStack_88 + 5)," Ove",4);
  builtin_strncpy((char *)((int)ppuStack_88 + 9),"rlay",4);
  piStack_8c = (int *)0xd;
  ppuStack_90 = (undefined **)0x11;
  uVar8 = FUN_001b9ecc(uVar5);
  uStack_67 = 0;
  uStack_68 = 0x65;
  piStack_6c = (int *)&DAT_7a616708;
  ppppppiStack_50 = (int ******)CONCAT31(ppppppiStack_50._1_3_,1);
  FUN_00343df8(uVar4,uVar6,&ppuStack_90,uVar8);
  iVar20 = param_1[0x29];
  param_1[0x29] = uVar4;
  if (iVar20 != 0) {
    FUN_00344030();
    __wrap__ZdlPv();
  }
  if (((uint)piStack_6c & 1) != 0) {
    __wrap__ZdlPv(iStack_64);
  }
  if (((uint)ppuStack_90 & 1) != 0) {
    __wrap__ZdlPv(ppuStack_88);
  }
  uVar4 = __wrap__Znwj(0x18);
  FUN_0033cce4(uVar4,param_1[0x29]);
  iVar20 = param_1[0x35];
  param_1[0x35] = uVar4;
  if (iVar20 != 0) {
    FUN_0033cd08();
    __wrap__ZdlPv();
  }
  param_1[0x19f] = 2;
  pVVar9 = (VrPlatformOpenXr *)__wrap__Znwj(0x378);
  VrPlatformOpenXr::VrPlatformOpenXr(pVVar9,pAVar22,0);
  uVar4 = __wrap__Znwj(0x6c8);
  uVar6 = param_1[0xe];
  uVar8 = param_1[0x1c];
  FUN_0037c104(param_1[0x30]);
  FUN_001d80d0(uVar4,pVVar9,uVar6,uVar8);
  piVar7 = (int *)*piVar3;
  *piVar3 = (int)pVVar9;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = (int *)param_1[4];
  param_1[3] = uVar4;
  param_1[4] = puVar10;
  puVar10[2] = 0;
  puVar10[3] = uVar4;
  *puVar10 = &DAT_0057df20;
  puVar10[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar20 = __wrap__Znwj(0x68);
  FUN_001b70fc();
  iVar23 = *piVar31;
  *piVar31 = iVar20;
  if (iVar23 != 0) {
    FUN_001a4ea8(piVar31);
  }
  piVar7 = (int *)param_1[2];
  param_1[0x1a2] = param_1[0x19f];
  if (piVar7 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%s:%d: Invariant failure (%s).VrPlatform not available. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x108);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*piVar7 + 8))(piVar7,param_1[0x1f]);
  uVar4 = __wrap__Znwj(4);
  FUN_001b7f6c(uVar4,*piVar3);
  iVar20 = param_1[6];
  param_1[6] = uVar4;
  if (iVar20 != 0) {
    __wrap__ZdlPv();
  }
  iVar20 = FUN_00303190(param_1[0x27]);
  if (iVar20 != 0) {
    ppuStack_90 = &PTR_FUN_0019220e_1_0057dd00;
    uVar4 = __wrap__Znwj(0x118);
    FUN_0025c028(uVar4,"Shell");
    piVar7 = (int *)param_1[0xb];
    param_1[0xb] = uVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
    FUN_0019ba64(&piStack_6c,"Shell");
    piVar7 = (int *)param_1[10];
    param_1[10] = piStack_6c;
    piStack_6c = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
      piVar7 = piStack_6c;
      piStack_6c = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    FUN_0024bbc4(param_1[10],&ppuStack_90,param_1[0xb],1);
  }
  FUN_0053a380(param_1[0x50],param_1[0x51]);
  FUN_001aaab8(&ppuStack_90);
  ppuVar11 = ppuStack_90;
  piVar7 = (int *)param_1[0x11];
  param_1[0x11] = piStack_8c;
  param_1[0x10] = ppuStack_90;
  ppuStack_90 = (undefined **)0x0;
  piStack_8c = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
    if (piStack_8c != (int *)0x0) {
      piVar7 = piStack_8c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar20 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 == 0) {
        (**(code **)(*piStack_8c + 8))(piStack_8c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    ppuVar11 = (undefined **)param_1[0x10];
  }
  if (ppuVar11 == (undefined **)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%s:%d: Invariant failure (%s).OSSDK::VrDeviceManager failed to initialize. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x118);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002174a0("Initializing Shell controllers",param_1[0xe]);
  uVar4 = __wrap__Znwj(0x808);
  uVar6 = (**(code **)(*(int *)*piVar3 + 0x94))();
  uVar8 = (**(code **)(*(int *)*piVar3 + 0x98))();
  FUN_00365540(uVar4,uVar6,uVar8);
  iVar20 = param_1[0x1e];
  param_1[0x1e] = uVar4;
  if (iVar20 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  iVar20 = __wrap__Znwj(0x5c);
  FUN_003ed640(iVar20,*piVar3);
  iVar23 = *piVar35;
  *piVar35 = iVar20;
  if (iVar23 != 0) {
    FUN_001a506c(piVar35);
  }
  uVar4 = __wrap__Znwj(0x4c);
  iVar20 = *piVar35;
  uVar6 = FUN_0037be00(uVar5);
  FUN_003ef720(uVar4,iVar20,uVar6,param_1[0xe]);
  iVar20 = param_1[0x2a];
  param_1[0x2a] = uVar4;
  if (iVar20 != 0) {
    FUN_003efc8a();
    __wrap__ZdlPv();
  }
  uVar4 = __wrap__Znwj(0x24);
  uVar8 = param_1[0x35];
  uVar6 = FUN_002663b2(param_1[0x2a]);
  FUN_003ca438(uVar4,uVar8,uVar6);
  iVar20 = param_1[0x13];
  param_1[0x13] = uVar4;
  if (iVar20 != 0) {
    FUN_003ca7e4();
    __wrap__ZdlPv();
  }
  uVar4 = FUN_001e8f18(*piVar35);
  uVar6 = FUN_001e8f20(param_1[0x13]);
  FUN_003cc766(uVar4,uVar6);
  uVar6 = param_1[0x29];
  FUN_0037be08(&ppuStack_90,uVar5);
  uVar4 = FUN_0038fb34(param_1[0xf]);
  FUN_00344148(uVar6,&ppuStack_90,uVar4);
  if (((uint)ppuStack_90 & 1) != 0) {
    __wrap__ZdlPv(ppuStack_88);
  }
  iVar20 = FUN_00215744(param_1[0x30],param_1[0x1c]);
  iVar23 = *piVar19;
  *piVar19 = iVar20;
  if (iVar23 != 0) {
    if ((*(byte *)(iVar23 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar23 + 0x14));
    }
    __wrap__ZdlPv(iVar23);
  }
  uVar4 = __wrap__Znwj(0x14);
  FUN_002a5df4(uVar4,param_1[0x1c],param_1[0x27],param_1[0x1f]);
  iVar20 = param_1[0x2c];
  param_1[0x2c] = uVar4;
  if (iVar20 != 0) {
    __wrap__ZdlPv();
  }
  uVar4 = __wrap__Znwj(0xc);
  FUN_002bc6ac(uVar4,param_1,param_1[0x2c]);
  piVar7 = (int *)param_1[0x2d];
  param_1[0x2d] = uVar4;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  pvStack_d8 = (void *)__wrap__Znwj(0x1c);
  FUN_0032f834(pvStack_d8,param_1[0x1f]);
  piVar7 = (int *)param_1[0x17];
  param_1[0x17] = pvStack_d8;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x1c))();
    pvStack_d8 = (void *)param_1[0x17];
  }
  puVar10 = (undefined4 *)param_1[0x15];
  if (puVar10 < (undefined4 *)param_1[0x16]) {
    *puVar10 = pvStack_d8;
    param_1[0x15] = puVar10 + 1;
  }
  else {
    pvStack_dc = (void *)*piVar21;
    sVar29 = (int)puVar10 - (int)pvStack_dc;
    uVar16 = ((int)sVar29 >> 2) + 1;
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar20 = (int)param_1[0x16] - (int)pvStack_dc;
    uVar1 = iVar20 >> 1;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar20 >> 2)) {
      uVar16 = 0x3fffffff;
    }
    if (uVar16 == 0) {
      pvVar37 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar37 = (void *)__wrap__Znwj(uVar16 << 2);
    }
    puVar10 = (undefined4 *)((int)pvVar37 + ((int)sVar29 >> 2) * 4);
    *puVar10 = pvStack_d8;
    if (0 < (int)sVar29) {
      memcpy(pvVar37,pvStack_dc,sVar29);
      pvStack_dc = (void *)*piVar21;
    }
    param_1[0x16] = (void *)((int)pvVar37 + uVar16 * 4);
    param_1[0x14] = pvVar37;
    param_1[0x15] = puVar10 + 1;
    if (pvStack_dc != (void *)0x0) {
      __wrap__ZdlPv(pvStack_dc);
    }
  }
  pvStack_d8 = (void *)__wrap__Znwj(0x48);
  FUN_002990e0(pvStack_d8,param_1[0x29],param_1[0x1c]);
  iVar20 = param_1[0x33];
  param_1[0x33] = pvStack_d8;
  if (iVar20 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
    pvStack_d8 = (void *)param_1[0x33];
  }
  piVar7 = (int *)param_1[0x15];
  if (pvStack_d8 != (void *)0x0) {
    pvStack_d8 = (void *)((int)pvStack_d8 + 4);
  }
  if (piVar7 < (int *)param_1[0x16]) {
    *piVar7 = (int)pvStack_d8;
    param_1[0x15] = piVar7 + 1;
  }
  else {
    pvStack_dc = (void *)*piVar21;
    sVar29 = (int)piVar7 - (int)pvStack_dc;
    uVar16 = ((int)sVar29 >> 2) + 1;
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar20 = (int)param_1[0x16] - (int)pvStack_dc;
    uVar1 = iVar20 >> 1;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar20 >> 2)) {
      uVar16 = 0x3fffffff;
    }
    if (uVar16 == 0) {
      pvVar37 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar37 = (void *)__wrap__Znwj(uVar16 << 2);
    }
    piVar7 = (int *)((int)pvVar37 + ((int)sVar29 >> 2) * 4);
    *piVar7 = (int)pvStack_d8;
    if (0 < (int)sVar29) {
      memcpy(pvVar37,pvStack_dc,sVar29);
      pvStack_dc = (void *)*piVar21;
    }
    param_1[0x16] = (void *)((int)pvVar37 + uVar16 * 4);
    param_1[0x14] = pvVar37;
    param_1[0x15] = piVar7 + 1;
    if (pvStack_dc != (void *)0x0) {
      __wrap__ZdlPv(pvStack_dc);
    }
  }
  uVar4 = __wrap__Znwj(0x168);
  ppuStack_90 = (undefined **)((uint)ppuStack_90 & 0xffff0000);
  uStack_67 = 0;
  uStack_68 = 0x65;
  piStack_6c = (int *)&DAT_7a616708;
  FUN_00342304(uVar4,param_1[0x29],&ppuStack_90,param_1[0x1c]);
  iVar20 = param_1[0x12];
  param_1[0x12] = uVar4;
  if (iVar20 != 0) {
    FUN_001a4f4a();
    __wrap__ZdlPv();
  }
  if (((uint)piStack_6c & 1) != 0) {
    __wrap__ZdlPv(iStack_64);
  }
  if (((uint)ppuStack_90 & 1) != 0) {
    __wrap__ZdlPv(ppuStack_88);
  }
  uVar6 = param_1[0x1f];
  uVar4 = FUN_0037bf48(uVar5);
  FUN_003223f4(&ppuStack_90,uVar6,uVar4,0);
  piVar7 = (int *)param_1[0x1d];
  param_1[0x1d] = ppuStack_90;
  ppuStack_90 = (undefined **)0x0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
    ppuVar11 = ppuStack_90;
    ppuStack_90 = (undefined **)0x0;
    if (ppuVar11 != (undefined **)0x0) {
      (**(code **)(*ppuVar11 + 4))();
    }
  }
  (**(code **)(*(int *)param_1[0x1d] + 0x18))((int *)param_1[0x1d],"hover1");
  (**(code **)(*(int *)param_1[0x1d] + 0x18))((int *)param_1[0x1d],"select1");
  pvStack_d8 = (void *)__wrap__Znwj(0xd4);
  iVar20 = *piVar19;
  uVar4 = (**(code **)(*(int *)*piVar3 + 0x94))();
  (**(code **)(*(int *)*piVar3 + 0x98))();
  FUN_002e81e0(pvStack_d8,param_1,iVar20,uVar4);
  iVar20 = param_1[0x25];
  param_1[0x25] = pvStack_d8;
  if (iVar20 != 0) {
    FUN_002e8250();
    __wrap__ZdlPv();
    pvStack_d8 = (void *)param_1[0x25];
  }
  piVar7 = (int *)FUN_0029fa6e(pvStack_d8);
  (**(code **)(*piVar7 + 0x68))();
  iVar20 = FUN_0029fa6e(param_1[0x25]);
  piVar7 = (int *)param_1[0x15];
  if (piVar7 < (int *)param_1[0x16]) {
    *piVar7 = iVar20 + 8;
    param_1[0x15] = piVar7 + 1;
  }
  else {
    pvStack_d8 = (void *)*piVar21;
    sVar29 = (int)piVar7 - (int)pvStack_d8;
    uVar16 = ((int)sVar29 >> 2) + 1;
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar23 = (int)param_1[0x16] - (int)pvStack_d8;
    uVar1 = iVar23 >> 1;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar23 >> 2)) {
      uVar16 = 0x3fffffff;
    }
    if (uVar16 == 0) {
      pvVar37 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar37 = (void *)__wrap__Znwj(uVar16 << 2);
    }
    piVar7 = (int *)((int)pvVar37 + ((int)sVar29 >> 2) * 4);
    *piVar7 = iVar20 + 8;
    if (0 < (int)sVar29) {
      memcpy(pvVar37,pvStack_d8,sVar29);
      pvStack_d8 = (void *)*piVar21;
    }
    param_1[0x14] = pvVar37;
    param_1[0x15] = piVar7 + 1;
    param_1[0x16] = (void *)((int)pvVar37 + uVar16 * 4);
    if (pvStack_d8 != (void *)0x0) {
      __wrap__ZdlPv(pvStack_d8);
    }
  }
  uVar4 = __wrap__Znwj(0x28);
  uVar6 = FUN_001b9ecc(uVar5);
  uVar8 = FUN_0026e236(uVar5);
  uVar12 = FUN_002a264e(uVar5);
  FUN_0037be00(uVar5);
  FUN_002158ec(uVar4,uVar6,uVar8,uVar12);
  pbVar36 = (byte *)param_1[0x26];
  param_1[0x26] = uVar4;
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
  iVar20 = param_1[0x18];
  param_1[0x18] = pvStack_d8;
  if (iVar20 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
    pvStack_d8 = (void *)param_1[0x18];
  }
  puVar10 = (undefined4 *)param_1[0x15];
  if (puVar10 < (undefined4 *)param_1[0x16]) {
    *puVar10 = pvStack_d8;
    param_1[0x15] = puVar10 + 1;
  }
  else {
    pvVar37 = (void *)*piVar21;
    sVar29 = (int)puVar10 - (int)pvVar37;
    uVar16 = ((int)sVar29 >> 2) + 1;
    if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar20 = (int)param_1[0x16] - (int)pvVar37;
    uVar1 = iVar20 >> 1;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar20 >> 2)) {
      uVar16 = 0x3fffffff;
    }
    if (uVar16 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar16 << 2);
    }
    puVar10 = (undefined4 *)((int)__dest + ((int)sVar29 >> 2) * 4);
    *puVar10 = pvStack_d8;
    if (0 < (int)sVar29) {
      memcpy(__dest,pvVar37,sVar29);
      pvVar37 = (void *)*piVar21;
    }
    param_1[0x14] = __dest;
    param_1[0x15] = puVar10 + 1;
    param_1[0x16] = (void *)((int)__dest + uVar16 * 4);
    if (pvVar37 != (void *)0x0) {
      __wrap__ZdlPv(pvVar37);
    }
  }
  uVar4 = __wrap__Znwj(0x40);
  uVar6 = param_1[0x1f];
  uVar8 = param_1[0x28];
  FUN_0029fa6e(param_1[0x25]);
  FUN_003793f0(param_1[0x25]);
  FUN_001b249a(param_1[0x25]);
  FUN_002ae5ac(uVar4,param_1,uVar6,uVar8);
  iVar20 = param_1[0x2b];
  param_1[0x2b] = uVar4;
  if (iVar20 != 0) {
    FUN_002ae69c();
    __wrap__ZdlPv();
  }
  uVar4 = __wrap__Znwj(400);
  FUN_001c1a60(uVar4,param_1[0x2a],param_1[3],param_1[0x1c]);
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = (int *)param_1[0x42];
  param_1[0x41] = uVar4;
  param_1[0x42] = puVar10;
  puVar10[2] = 0;
  puVar10[3] = uVar4;
  *puVar10 = &DAT_0057df48;
  puVar10[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar4 = __wrap__Znwj(0x438);
  piVar7 = (int *)param_1[2];
  uVar6 = param_1[3];
  uVar8 = param_1[5];
  (**(code **)(*piVar7 + 0x94))();
  (**(code **)(*(int *)*piVar3 + 0x98))();
  (**(code **)(*(int *)*piVar3 + 0x9c))();
  FUN_001e8f20(param_1[0x13]);
  FUN_0037c1a8(param_1[0x30]);
  FUN_0037c1b8(param_1[0x30]);
  FUN_002a9e10(param_1[0x30]);
  FUN_001ca7bc(uVar4,piVar7,uVar6,uVar8);
  piVar7 = (int *)param_1[0x20];
  param_1[0x20] = uVar4;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  uVar4 = param_1[0x2a];
  ppppppiStack_50 = (int ******)&ppppppiStack_50;
  iStack_48 = 0;
  ppppppiStack_4c = ppppppiStack_50;
  pppppiVar13 = (int *****)__wrap__Znwj(0x24);
  pppppiVar34 = pppppiVar13 + 3;
  pppppiVar13[2] = (int ****)0x0;
  *pppppiVar13 = (int ****)&DAT_0057df70;
  pppppiVar13[1] = (int ****)0x0;
  FUN_001e9ed0(pppppiVar34,uVar4);
  piVar7 = (int *)param_1[0x44];
  param_1[0x43] = pppppiVar34;
  param_1[0x44] = pppppiVar13;
  if (piVar7 == (int *)0x0) {
LAB_001a97f0:
    pppppiVar25 = pppppiVar13 + 1;
    do {
      ExclusiveAccess(pppppiVar25);
      bVar2 = (bool)hasExclusiveAccess(pppppiVar25);
    } while (!bVar2);
    *pppppiVar25 = (int ****)((int)*pppppiVar25 + 1);
  }
  else {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
    pppppiVar34 = (int *****)param_1[0x43];
    pppppiVar13 = (int *****)param_1[0x44];
    if (pppppiVar13 != (int *****)0x0) goto LAB_001a97f0;
    pppppiVar13 = (int *****)0x0;
  }
  ppppppiVar14 = (int ******)__wrap__Znwj(0x10);
  *ppppppiVar14 = (int *****)ppppppiStack_50;
  ppppppiVar14[1] = (int *****)&ppppppiStack_50;
  ppppppiVar14[2] = pppppiVar34;
  ppppppiVar14[3] = pppppiVar13;
  ppppppiVar15 = ppppppiVar14 + 4;
  ppppppiStack_50[1] = (int *****)ppppppiVar14;
  pppppiVar34 = (int *****)param_1[0x41];
  pppppiVar13 = (int *****)param_1[0x42];
  iStack_48 = iStack_48 + 1;
  ppppiVar24 = (int ****)0x0;
  if (pppppiVar13 != (int *****)0x0) {
    pppppiVar25 = pppppiVar13 + 1;
    do {
      ExclusiveAccess(pppppiVar25);
      ppppiVar24 = (int ****)((int)*pppppiVar25 + 1);
      bVar2 = (bool)hasExclusiveAccess(pppppiVar25);
      if (bVar2) {
        *pppppiVar25 = ppppiVar24;
      }
      ppppppiVar15 = (int ******)0x0;
    } while (!bVar2);
  }
  ppppppiStack_50 = ppppppiVar14;
  ppppppiVar15 = (int ******)__wrap__Znwj(0x10,ppppiVar24,ppppppiVar15);
  pppppiVar30 = (int *****)param_1[4];
  pppppiVar25 = (int *****)param_1[3];
  ppppppiVar15[3] = pppppiVar13;
  iStack_48 = iStack_48 + 1;
  *ppppppiVar15 = (int *****)ppppppiVar14;
  ppppppiVar15[1] = (int *****)&ppppppiStack_50;
  ppppppiVar15[2] = pppppiVar34;
  ppppppiVar14[1] = (int *****)ppppppiVar15;
  if (pppppiVar30 != (int *****)0x0) {
    pppppiVar13 = pppppiVar30 + 1;
    do {
      ExclusiveAccess(pppppiVar13);
      bVar2 = (bool)hasExclusiveAccess(pppppiVar13);
    } while (!bVar2);
    *pppppiVar13 = (int ****)((int)*pppppiVar13 + 1);
  }
  ppppppiStack_50 = ppppppiVar15;
  ppppppiStack_50 = (int ******)__wrap__Znwj(0x10);
  ppppppiStack_50[1] = (int *****)&ppppppiStack_50;
  *ppppppiStack_50 = (int *****)ppppppiVar15;
  ppppppiStack_50[2] = pppppiVar25;
  ppppppiStack_50[3] = pppppiVar30;
  ppppppiVar15[1] = (int *****)ppppppiStack_50;
  iStack_48 = iStack_48 + 1;
  uVar4 = __wrap__Znwj(0x5c);
  iVar20 = FUN_00381e94(param_1[0x1c]);
  if (iVar20 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = FUN_00303190(param_1[0x27]);
    uVar16 = uVar16 ^ 1;
  }
  FUN_001f3fa0(uVar4,uVar16,param_1[0x29]);
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = (int *)param_1[0x3c];
  param_1[0x3b] = uVar4;
  param_1[0x3c] = puVar10;
  puVar10[2] = 0;
  puVar10[3] = uVar4;
  *puVar10 = &DAT_0057df98;
  puVar10[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar4 = __wrap__Znwj(0x6f8);
  uStack_58 = param_1[0x3b];
  piStack_54 = (int *)param_1[0x3c];
  if (piStack_54 != (int *)0x0) {
    piVar7 = piStack_54 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
  }
  FUN_001e22f4(uVar4,&uStack_58);
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = (int *)param_1[0x3e];
  param_1[0x3d] = uVar4;
  param_1[0x3e] = puVar10;
  puVar10[2] = 0;
  puVar10[3] = uVar4;
  *puVar10 = &DAT_0057dfc0;
  puVar10[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_54 != (int *)0x0) {
    piVar7 = piStack_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar20 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piStack_54 + 8))(piStack_54);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  ppuStack_90 = (undefined **)CONCAT22(ppuStack_90._2_2_,1);
  ppuStack_88 = &PTR_FUN_0019220e_1_0057e17c;
  pppuStack_78 = &ppuStack_88;
  FUN_0019bbde(&piStack_6c,&ppuStack_90,1);
  if (&ppuStack_88 == pppuStack_78) {
    pcVar26 = (code *)(*pppuStack_78)[4];
  }
  else {
    if (pppuStack_78 == (undefined ***)0x0) goto LAB_001a99f8;
    pcVar26 = (code *)(*pppuStack_78)[5];
  }
  (*pcVar26)();
LAB_001a99f8:
  uVar4 = __wrap__Znwj(0x14);
  thunk_FUN_0020a976(uVar4,&piStack_6c);
  FUN_001a55b0(&ppuStack_90,uVar4,0);
  ppuVar11 = (undefined **)param_1[0x45];
  piVar7 = (int *)param_1[0x46];
  param_1[0x45] = ppuStack_90;
  param_1[0x46] = piStack_8c;
  ppuStack_90 = ppuVar11;
  piStack_8c = piVar7;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar4 = __wrap__Znwj(0x58);
  FUN_0020b73c(uVar4,param_1[0x45]);
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = (int *)param_1[0x48];
  param_1[0x47] = uVar4;
  param_1[0x48] = puVar10;
  puVar10[2] = 0;
  puVar10[3] = uVar4;
  *puVar10 = &DAT_0057e010;
  puVar10[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar4 = __wrap__Znwj(0x60);
  FUN_0019bc54(&iStack_9c,&ppppppiStack_50);
  uStack_a4 = param_1[0x3b];
  piStack_a0 = (int *)param_1[0x3c];
  if (piStack_a0 != (int *)0x0) {
    piVar7 = piStack_a0 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
  }
  uStack_ac = param_1[0x3d];
  piStack_a8 = (int *)param_1[0x3e];
  if (piStack_a8 != (int *)0x0) {
    piVar7 = piStack_a8 + 1;
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
  }
  FUN_0022bc64(uVar4,&DAT_00687d24,&iStack_9c,&uStack_a4);
  puVar10 = (undefined4 *)__wrap__Znwj(0x10);
  piVar7 = (int *)param_1[0x40];
  param_1[0x3f] = uVar4;
  param_1[0x40] = puVar10;
  puVar10[2] = 0;
  puVar10[3] = uVar4;
  *puVar10 = &DAT_0057e038;
  puVar10[1] = 0;
  if (piVar7 != (int *)0x0) {
    piVar18 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar20 = *piVar18;
      bVar2 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar2);
    *piVar18 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_a8 != (int *)0x0) {
    piVar7 = piStack_a8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar20 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piStack_a8 + 8))(piStack_a8);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (piStack_a0 != (int *)0x0) {
    piVar7 = piStack_a0 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar20 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piStack_a0 + 8))(piStack_a0);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (iStack_94 != 0) {
    *(undefined4 *)(*piStack_98 + 4) = *(undefined4 *)(iStack_9c + 4);
    **(int **)(iStack_9c + 4) = *piStack_98;
    iStack_94 = 0;
    piVar7 = piStack_98;
    while (piVar7 != &iStack_9c) {
      piVar18 = (int *)piVar7[1];
      piVar38 = (int *)piVar7[3];
      if (piVar38 != (int *)0x0) {
        piVar17 = piVar38 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar17);
          iVar20 = *piVar17;
          bVar2 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar2);
        *piVar17 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar38 + 8))(piVar38);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar7);
      piVar7 = piVar18;
    }
  }
  uVar4 = __wrap__Znwj(0x80);
  FUN_0020bce0(uVar4,param_1[0x29],param_1[0x1d]);
  iVar20 = param_1[0x36];
  param_1[0x36] = uVar4;
  if (iVar20 != 0) {
    FUN_0020bd2a();
    __wrap__ZdlPv();
  }
  uVar4 = __wrap__Znwj(0xa0);
  uVar12 = param_1[0x1d];
  uVar8 = param_1[0x29];
  uVar6 = FUN_001e8f1c(param_1[0x13]);
  FUN_0020e098(uVar4,uVar12,uVar8,uVar6);
  iVar20 = param_1[0x38];
  param_1[0x38] = uVar4;
  if (iVar20 != 0) {
    FUN_0020e348();
    __wrap__ZdlPv();
  }
  uVar4 = __wrap__Znwj(0x1c);
  FUN_0020fc2c(uVar4,param_1[0x1d]);
  piVar7 = (int *)param_1[0x37];
  param_1[0x37] = uVar4;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  uVar4 = __wrap__Znwj(0x1c);
  FUN_002fd750(uVar4,param_1[0x1d]);
  iVar20 = param_1[0x39];
  param_1[0x39] = uVar4;
  if (iVar20 != 0) {
    piVar7 = *(int **)(iVar20 + 0x10);
    while (piVar7 != (int *)0x0) {
      piVar7 = (int *)*piVar7;
      __wrap__ZdlPv();
    }
    iVar23 = *(int *)(iVar20 + 8);
    *(undefined4 *)(iVar20 + 8) = 0;
    if (iVar23 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar20);
  }
  uVar4 = __wrap__Znwj(1);
  FUN_0019220e();
  iVar20 = param_1[0x3a];
  param_1[0x3a] = uVar4;
  if (iVar20 != 0) {
    __wrap__ZdlPv();
  }
  iVar20 = FUN_00303190(param_1[0x27]);
  uVar4 = DAT_006872c4;
  if (iVar20 != 0) {
    ppuStack_90 = (undefined **)param_1[3];
    piStack_8c = (int *)param_1[4];
    if (piStack_8c != (int *)0x0) {
      piVar7 = piStack_8c + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
    }
    ppuStack_88 = (undefined **)param_1[0x41];
    piStack_84 = (int *)param_1[0x42];
    if (piStack_84 != (int *)0x0) {
      piVar7 = piStack_84 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
    }
    uStack_80 = param_1[0x43];
    piStack_7c = (int *)param_1[0x44];
    if (piStack_7c != (int *)0x0) {
      piVar7 = piStack_7c + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
    }
    FUN_0019bd24(&iStack_b8,&ppuStack_90,3);
    piVar7 = (int *)__wrap__Znwj(0x40);
    piVar7[2] = 0;
    *piVar7 = (int)&DAT_0057e060;
    piVar7[1] = 0;
    uStack_c0 = FUN_00217e64(piVar7 + 3);
    piStack_bc = piVar7;
    FUN_0021f1ec(uVar4,&iStack_b8,&uStack_c0);
    if (piStack_bc != (int *)0x0) {
      piVar7 = piStack_bc + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar20 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 == 0) {
        (**(code **)(*piStack_bc + 8))(piStack_bc);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar23 = iStack_b8;
    iVar20 = iStack_b4;
    if (iStack_b8 != 0) {
      for (; iVar20 != iVar23; iVar20 = iVar20 + -8) {
        piVar7 = *(int **)(iVar20 + -4);
        if (piVar7 != (int *)0x0) {
          piVar18 = piVar7 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar18);
            iVar27 = *piVar18;
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = iVar27 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar27 == 0) {
            (**(code **)(*piVar7 + 8))(piVar7);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      iStack_b4 = iVar23;
      __wrap__ZdlPv(iStack_b8);
    }
    if (piStack_7c != (int *)0x0) {
      piVar7 = piStack_7c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar20 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 == 0) {
        (**(code **)(*piStack_7c + 8))(piStack_7c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piStack_84 != (int *)0x0) {
      piVar7 = piStack_84 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar20 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 == 0) {
        (**(code **)(*piStack_84 + 8))(piStack_84);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piStack_8c != (int *)0x0) {
      piVar7 = piStack_8c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar20 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 == 0) {
        (**(code **)(*piStack_8c + 8))(piStack_8c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    FUN_001fb8e8(DAT_006872d0,param_1[0x37]);
  }
  FUN_001aab74(param_1);
  FUN_001aad84(param_1,1);
  iVar20 = FUN_00217492(param_1[0x26]);
  if (iVar20 != 0) {
    FUN_003955bc(param_1[0x31]);
  }
  FUN_002174a0("Starting frame loop",param_1[0xe]);
  FUN_003442e0(param_1[0x29],extraout_r1,param_1[0x4a],param_1[0x4b]);
  (**(code **)(*(int *)*piVar3 + 0x74))((int *)*piVar3,0);
  while (iVar20 = FUN_004fd6ac(param_1[0xc]), iVar20 == 0) {
    FUN_004c47d6(param_1[0xe]);
    iVar20 = FUN_00217492(param_1[0x26]);
    if (iVar20 != 0) {
      FUN_001aae60(param_1);
    }
    FUN_001ab4a0(param_1);
    (**(code **)(*(int *)*piVar3 + 0x34))((int *)*piVar3,param_1 + 7);
    FUN_001ab4fc(param_1);
    FUN_001ab594(param_1);
    FUN_001ab89c(param_1);
    FUN_001abd04(param_1);
    uVar4 = FUN_004fd950(param_1[0xc]);
    iVar20 = FUN_002145e6(uVar4,param_1[0x194],param_1[0x25],param_1[0x196]);
    if (iVar20 != 0) {
      FUN_001abd58(param_1);
      FUN_001abe28(param_1);
      param_1[0x19a] = 0;
      param_1[0x19b] = 0;
    }
    FUN_004c4838(param_1[0xe]);
    if (iVar20 == 0) {
      FUN_001acda4(param_1);
    }
  }
  iVar20 = FUN_00217492(param_1[0x26]);
  if (iVar20 != 0) {
    FUN_003958a8(param_1[0x31]);
  }
  ppuStack_88 = (undefined **)__wrap__Znwj(0x20);
  builtin_strncpy((char *)((int)ppuStack_88 + 0xd),"pp shutt",8);
  builtin_strncpy((char *)((int)ppuStack_88 + 0x15),"ing down",8);
  *ppuStack_88 = (undefined *)0x6c656853;
  ppuStack_88[1] = (undefined *)0x65764f6c;
  ppuStack_88[2] = (undefined *)0x79616c72;
  ppuStack_88[3] = (undefined *)0x20707041;
  piStack_8c = (int *)0x1d;
  *(char *)((int)ppuStack_88 + 0x1d) = '\0';
  ppuStack_90 = (undefined **)0x21;
  FUN_001aceb4(param_1,&ppuStack_90);
  if (((uint)ppuStack_90 & 1) != 0) {
    __wrap__ZdlPv(ppuStack_88);
  }
  uVar6 = param_1[0x1f];
  uVar4 = FUN_0037970c(param_1[0x25]);
  FUN_0026ba3c(uVar6,0,uVar4);
  uVar4 = FUN_002eb438(param_1[0x25]);
  FUN_002af1dc(uVar4,3);
  FUN_002174a0("Shutting down",param_1[0xe]);
  FUN_00344454(param_1[0x29]);
  FUN_00365ebe(param_1[0x1e]);
  FUN_00299a2c(param_1[0x33]);
  iVar20 = param_1[0x25];
  param_1[0x15] = param_1[0x14];
  param_1[0x25] = 0;
  if (iVar20 != 0) {
    FUN_002e8250();
    __wrap__ZdlPv();
  }
  iVar20 = param_1[0x2b];
  param_1[0x2b] = 0;
  if (iVar20 != 0) {
    FUN_002ae69c();
    __wrap__ZdlPv();
  }
  iVar20 = param_1[0x33];
  param_1[0x33] = 0;
  if (iVar20 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
  }
  FUN_00365410();
  FUN_004c9834(param_1 + 0x52);
  FUN_001d7f1c(param_1[3]);
  (**(code **)(*(int *)*piVar3 + 0x14))();
  (**(code **)(*(int *)*piVar3 + 0xc))();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp","Shutdown");
  _Exit(0);
  piVar7 = (int *)iStack_64;
  do {
    piVar18 = piStack_6c;
    if (piVar7 == (int *)0x0) {
      piStack_6c = (int *)0x0;
      if (piVar18 != (int *)0x0) {
        __wrap__ZdlPv();
      }
      if (iStack_48 != 0) {
        (*ppppppiStack_4c)[1] = (int ****)ppppppiStack_50[1];
        *ppppppiStack_50[1] = (int ****)*ppppppiStack_4c;
        iStack_48 = 0;
        pppppppiVar32 = (int *******)ppppppiStack_4c;
        while (pppppppiVar32 != &ppppppiStack_50) {
          pppppppiVar33 = (int *******)pppppppiVar32[1];
          ppppppiVar15 = pppppppiVar32[3];
          if (ppppppiVar15 != (int ******)0x0) {
            ppppppiVar14 = ppppppiVar15 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(ppppppiVar14);
              pppppiVar13 = *ppppppiVar14;
              bVar2 = (bool)hasExclusiveAccess(ppppppiVar14);
            } while (!bVar2);
            *ppppppiVar14 = (int *****)((int)pppppiVar13 + -1);
            DataMemoryBarrier(0x1b);
            if (pppppiVar13 == (int *****)0x0) {
              (*(code *)(*ppppppiVar15)[2])(ppppppiVar15);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          __wrap__ZdlPv(pppppppiVar32);
          pppppppiVar32 = pppppppiVar33;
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
      piVar7 = (int *)param_1[0x48];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar7 = (int *)param_1[0x46];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar7 = (int *)param_1[0x44];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar7 = (int *)param_1[0x42];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar7 = (int *)param_1[0x40];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar7 = (int *)param_1[0x3e];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar7 = (int *)param_1[0x3c];
      if (piVar7 != (int *)0x0) {
        piVar18 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar18);
          iVar20 = *piVar18;
          bVar2 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar2);
        *piVar18 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      iVar20 = param_1[0x3a];
      param_1[0x3a] = 0;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x39];
      param_1[0x39] = 0;
      if (iVar20 != 0) {
        piVar7 = *(int **)(iVar20 + 0x10);
        while (piVar7 != (int *)0x0) {
          piVar7 = (int *)*piVar7;
          __wrap__ZdlPv();
        }
        iVar23 = *(int *)(iVar20 + 8);
        *(undefined4 *)(iVar20 + 8) = 0;
        if (iVar23 != 0) {
          __wrap__ZdlPv();
        }
        __wrap__ZdlPv(iVar20);
      }
      iVar20 = param_1[0x38];
      param_1[0x38] = 0;
      if (iVar20 != 0) {
        FUN_0020e348();
        __wrap__ZdlPv();
      }
      piVar7 = (int *)param_1[0x37];
      param_1[0x37] = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      iVar20 = param_1[0x36];
      param_1[0x36] = 0;
      if (iVar20 != 0) {
        FUN_0020bd2a();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x35];
      param_1[0x35] = 0;
      if (iVar20 != 0) {
        FUN_0033cd08();
        __wrap__ZdlPv();
      }
      piVar7 = (int *)param_1[0x34];
      param_1[0x34] = 0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      iVar20 = param_1[0x33];
      param_1[0x33] = 0;
      if (iVar20 != 0) {
        FUN_00299148();
        __wrap__ZdlPv();
      }
      iVar20 = *piVar19;
      *piVar19 = 0;
      if (iVar20 != 0) {
        if ((*(byte *)(iVar20 + 0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar20 + 0x14));
        }
        __wrap__ZdlPv(iVar20);
      }
      iVar20 = param_1[0x31];
      param_1[0x31] = 0;
      if (iVar20 != 0) {
        FUN_001a4cf8();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x30];
      param_1[0x30] = 0;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x2f];
      param_1[0x2f] = 0;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x2e];
      param_1[0x2e] = 0;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      piVar19 = (int *)param_1[0x2d];
      param_1[0x2d] = 0;
      if (piVar19 != (int *)0x0) {
        (**(code **)(*piVar19 + 8))();
      }
      iVar20 = param_1[0x2c];
      param_1[0x2c] = 0;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x2b];
      param_1[0x2b] = 0;
      if (iVar20 != 0) {
        FUN_002ae69c();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x2a];
      param_1[0x2a] = 0;
      if (iVar20 != 0) {
        FUN_003efc8a();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x29];
      param_1[0x29] = 0;
      if (iVar20 != 0) {
        FUN_00344030();
        __wrap__ZdlPv();
      }
      iVar20 = *piVar35;
      *piVar35 = 0;
      if (iVar20 != 0) {
        FUN_001a506c(piVar35);
      }
      iVar20 = param_1[0x27];
      param_1[0x27] = 0;
      if (iVar20 != 0) {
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
      iVar20 = param_1[0x25];
      param_1[0x25] = 0;
      if (iVar20 != 0) {
        FUN_002e8250();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x24];
      param_1[0x24] = 0;
      if (iVar20 != 0) {
        FUN_003726c4();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x23];
      param_1[0x23] = 0;
      if (iVar20 != 0) {
        FUN_003726c4();
        __wrap__ZdlPv();
      }
      puVar10 = (undefined4 *)param_1[0x22];
      param_1[0x22] = 0;
      if (puVar10 != (undefined4 *)0x0) {
        piVar35 = (int *)puVar10[8];
        *puVar10 = &PTR_LAB_002175f0_1_0058049c;
        if (piVar35 != (int *)0x0) {
          piVar19 = piVar35 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar20 = *piVar19;
            bVar2 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar2);
          *piVar19 = iVar20 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar20 == 0) {
            (**(code **)(*piVar35 + 8))(piVar35);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(puVar10);
      }
      iVar20 = param_1[0x21];
      param_1[0x21] = 0;
      if (iVar20 != 0) {
        FUN_001eedf0();
        __wrap__ZdlPv();
      }
      piVar35 = (int *)param_1[0x20];
      param_1[0x20] = 0;
      if (piVar35 != (int *)0x0) {
        (**(code **)(*piVar35 + 4))();
      }
      iVar20 = param_1[0x1f];
      param_1[0x1f] = 0;
      if (iVar20 != 0) {
        FUN_00268fd8();
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x1e];
      param_1[0x1e] = 0;
      if (iVar20 != 0) {
        FUN_003658e4();
        __wrap__ZdlPv();
      }
      piVar35 = (int *)param_1[0x1d];
      param_1[0x1d] = 0;
      if (piVar35 != (int *)0x0) {
        (**(code **)(*piVar35 + 4))();
      }
      iVar20 = param_1[0x1c];
      param_1[0x1c] = 0;
      if (iVar20 != 0) {
        FUN_00381908();
        __wrap__ZdlPv();
      }
      if (param_1[0x19] != 0) {
        param_1[0x1a] = param_1[0x19];
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x18];
      param_1[0x18] = 0;
      if (iVar20 != 0) {
        FUN_0030065c();
        __wrap__ZdlPv();
      }
      piVar35 = (int *)param_1[0x17];
      param_1[0x17] = 0;
      if (piVar35 != (int *)0x0) {
        (**(code **)(*piVar35 + 0x1c))();
      }
      if (*piVar21 != 0) {
        param_1[0x15] = *piVar21;
        __wrap__ZdlPv();
      }
      iVar20 = param_1[0x13];
      param_1[0x13] = 0;
      if (iVar20 == 0) {
        iVar20 = param_1[0x12];
        param_1[0x12] = 0;
      }
      else {
        FUN_003ca7e4();
        __wrap__ZdlPv();
        iVar20 = param_1[0x12];
        param_1[0x12] = 0;
      }
      if (iVar20 == 0) {
        piVar21 = (int *)param_1[0x11];
      }
      else {
        FUN_001a4f4a();
        __wrap__ZdlPv();
        piVar21 = (int *)param_1[0x11];
      }
      if (piVar21 != (int *)0x0) {
        piVar35 = piVar21 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar35);
          iVar20 = *piVar35;
          bVar2 = (bool)hasExclusiveAccess(piVar35);
        } while (!bVar2);
        *piVar35 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar21 + 8))(piVar21);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar21 = (int *)param_1[0xd];
      if (piVar21 != (int *)0x0) {
        piVar35 = piVar21 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar35);
          iVar20 = *piVar35;
          bVar2 = (bool)hasExclusiveAccess(piVar35);
        } while (!bVar2);
        *piVar35 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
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
      iVar20 = param_1[7];
      if (iVar20 != 0) {
        param_1[8] = iVar20;
        __wrap__ZdlPv();
      }
      iVar20 = param_1[6];
      param_1[6] = 0;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      iVar20 = *piVar31;
      *piVar31 = 0;
      if (iVar20 != 0) {
        FUN_001a4ea8(piVar31);
      }
      piVar31 = (int *)param_1[4];
      if (piVar31 != (int *)0x0) {
        piVar21 = piVar31 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar21);
          iVar20 = *piVar21;
          bVar2 = (bool)hasExclusiveAccess(piVar21);
        } while (!bVar2);
        *piVar21 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar31 + 8))(piVar31);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar31 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar31 != (int *)0x0) {
        (**(code **)(*piVar31 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __wrap__Unwind_Resume(extraout_r0);
    }
    iVar20 = *piVar7;
    piVar18 = (int *)piVar7[8];
    if (piVar7 + 4 == piVar18) {
      pcVar26 = *(code **)(*piVar18 + 0x10);
LAB_001aa288:
      (*pcVar26)();
    }
    else if (piVar18 != (int *)0x0) {
      pcVar26 = *(code **)(*piVar18 + 0x14);
      goto LAB_001aa288;
    }
    __wrap__ZdlPv(piVar7);
    piVar7 = (int *)iVar20;
  } while( true );
}


// ==== 001aaab8  FUN_001aaab8  size=140

undefined4 * FUN_001aaab8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_1c;
  undefined4 **local_18;
  undefined4 **local_14;
  
  local_1c = &DAT_006873b0;
  DataMemoryBarrier(0x1b);
  if (DAT_006873b4 != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once
              ((ulong *)&DAT_006873b4,&local_18,(_func_void_void_ptr *)&LAB_001b09fc_1);
  }
  if (DAT_006873b0 != (code *)0x0) {
    local_1c = &DAT_006873b0;
    DataMemoryBarrier(0x1b);
    if (DAT_006873b4 != -1) {
      local_14 = &local_1c;
      local_18 = &local_14;
      std::__ndk1::__call_once
                ((ulong *)&DAT_006873b4,&local_18,(_func_void_void_ptr *)&LAB_001b09fc_1);
    }
    iVar1 = (*DAT_006873b0)(1,0);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      puVar2 = (undefined4 *)__wrap__Znwj(0x14);
      param_1[1] = (int)puVar2;
      *puVar2 = &PTR____shared_weak_count_0057e154;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = iVar1;
      puVar2[4] = 0x1b0a59;
      return puVar2 + 5;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return (undefined4 *)0x0;
}


// ==== 001aab74  FUN_001aab74  size=458

void FUN_001aab74(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ISwapChainApi *pIVar3;
  bool extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r3;
  int *piVar12;
  undefined4 uVar13;
  AppJava_ *pAVar14;
  undefined4 uVar15;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined **local_58;
  int local_54;
  undefined ***local_48;
  undefined **local_40;
  int local_3c;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp","OneTimeInit");
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  uVar6 = *(undefined4 *)(param_1 + 0x94);
  uVar8 = *(undefined4 *)(param_1 + 0xa4);
  uVar9 = *(undefined4 *)(param_1 + 0xa8);
  uVar10 = *(undefined4 *)(param_1 + 0xac);
  uVar11 = *(undefined4 *)(param_1 + 0x9c);
  uVar15 = *(undefined4 *)(param_1 + 0xb4);
  uVar13 = *(undefined4 *)(param_1 + 200);
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x94))();
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x98))();
  FUN_00378b60(uVar6,uVar10,uVar5,uVar8,uVar15,uVar4,uVar9,uVar11,uVar13,param_1 + 0x50,uVar1,uVar2,
               param_1 + 100,*(undefined4 *)(param_1 + 0x74),1,*(undefined4 *)(param_1 + 0xa0),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x38),0,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0xc0),0,
               *(undefined4 *)(param_1 + 0xd4));
  FUN_004c9188(&local_70,0,3,8,8,8,0,0,0x3102,0);
  *(undefined4 *)(param_1 + 0x158) = local_60;
  *(undefined8 *)(param_1 + 0x148) = local_70;
  *(undefined8 *)(param_1 + 0x150) = uStack_68;
  FUN_004cb734(0);
  FUN_004c9150(1);
  piVar12 = *(int **)(param_1 + 8);
  uVar1 = FUN_0037c198(*(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar12 + 0x10))(piVar12,(undefined8 *)(param_1 + 0x148),uVar1,1);
  FUN_00365c58(*(undefined4 *)(param_1 + 0x78));
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  pAVar14 = *(AppJava_ **)(param_1 + 0xcc);
  pIVar3 = (ISwapChainApi *)FUN_0038fbd8(*(undefined4 *)(param_1 + 0x3c));
  (**(code **)(**(int **)(param_1 + 8) + 0x94))();
  FUN_00381d58(*(undefined4 *)(param_1 + 0x70));
  ShellVideoPlayer::OneTimeInit
            (pAVar14,(ShellConfig *)(param_1 + 0x13c),CONCAT44(extraout_r3,uVar1),pIVar3,extraout_r1
            );
  FUN_001cb362(*(undefined4 *)(param_1 + 0x80));
  FUN_001ad884(param_1);
  local_40 = &PTR_FUN_0019220e_1_0057e1bc;
  local_58 = &PTR_FUN_0019220e_1_0057e204;
  local_54 = param_1;
  local_48 = &local_58;
  local_3c = param_1;
  local_30 = &local_40;
  FUN_0026f9ec(*(undefined4 *)(param_1 + 0x18),&local_40,&local_58);
  if (&local_58 == local_48) {
    pcVar7 = (code *)(*local_48)[4];
LAB_001aad14:
    (*pcVar7)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_48)[5];
    goto LAB_001aad14;
  }
  if (&local_40 == local_30) {
    pcVar7 = (code *)(*local_30)[4];
  }
  else {
    if (local_30 == (undefined ***)0x0) goto LAB_001aad2a;
    pcVar7 = (code *)(*local_30)[5];
  }
  (*pcVar7)();
LAB_001aad2a:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001aad84  FUN_001aad84  size=162

void FUN_001aad84(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  byte local_24;
  undefined4 local_1c;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "UpdatePrimaryPackage forceSilentUpdate:%i",param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xa4))();
  iVar1 = FUN_0019220e();
  FUN_001b0044(&local_30,iVar1 + 0x100);
  puVar3 = local_28;
  if ((local_30 & 1) == 0) {
    puVar3 = auStack_2f;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "UpdatePrimaryPackage Requested for PackageName:%s",puVar3);
  uVar2 = __wrap__Znwj(0x10);
  FUN_0026ec5c(uVar2,&local_30);
  pbVar4 = *(byte **)(param_1 + 0x650);
  *(undefined4 *)(param_1 + 0x650) = uVar2;
  if (pbVar4 != (byte *)0x0) {
    if ((*pbVar4 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 8));
    }
    __wrap__ZdlPv(pbVar4);
    uVar2 = *(undefined4 *)(param_1 + 0x650);
  }
  FUN_002e8b0c(*(undefined4 *)(param_1 + 0x94),uVar2,param_2);
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 001aae60  FUN_001aae60  size=1216

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001aae60(int param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  uint local_b0;
  uint uStack_ac;
  char *local_a8;
  char *local_a4;
  char *pcStack_a0;
  char *local_9c;
  char *local_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 uStack_84;
  uint local_80;
  undefined4 local_7c;
  char *local_78;
  undefined4 uStack_74;
  uint local_70;
  undefined4 local_6c;
  char *local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined4 local_5c;
  char *local_58;
  undefined4 uStack_54;
  byte *local_4c;
  byte *local_48;
  undefined1 auStack_40 [28];
  
  iVar5 = FUN_00395e08(*(undefined4 *)(param_1 + 0xc4));
  if (iVar5 != 0) {
    do {
      pcVar6 = (char *)FUN_001e8f1c(iVar5);
      uVar7 = FUN_001e8f18(iVar5);
      FUN_0050260e(auStack_40,uVar7);
      uVar7 = FUN_00265e36(iVar5);
      switch(uVar7) {
      case 0:
      case 1:
      case 2:
      case 0x17:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "Automation Command which should be handled within the AutomationServer class."
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      case 3:
        uVar7 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
        FUN_001af5d0(&local_b0,uVar7,*(undefined4 *)(param_1 + 0x94));
        FUN_003948bc(*(undefined4 *)(param_1 + 0xc4),pcVar6,auStack_40,&local_b0);
        goto LAB_001ab08c;
      case 4:
        uVar7 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
        FUN_001af5d0(&local_b0,uVar7,*(undefined4 *)(param_1 + 0x94));
        FUN_00394648(*(undefined4 *)(param_1 + 0xc4),pcVar6,auStack_40,&local_b0);
        goto LAB_001ab08c;
      case 5:
        uVar7 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
        FUN_001af5d0(&local_b0,uVar7,*(undefined4 *)(param_1 + 0x94));
        FUN_003943f8(*(undefined4 *)(param_1 + 0xc4),pcVar6,auStack_40,&local_b0);
        goto LAB_001ab08c;
      case 6:
        uVar7 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
        FUN_001af5d0(&local_b0,uVar7,*(undefined4 *)(param_1 + 0x94));
        FUN_00394a40(*(undefined4 *)(param_1 + 0xc4),pcVar6,auStack_40,&local_b0);
LAB_001ab08c:
        if (local_b0 != 0) {
          uStack_ac = local_b0;
          __wrap__ZdlPv();
        }
        break;
      case 7:
        FUN_0025e054(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_0029fa6e();
        FUN_00394bb0(*(undefined4 *)(param_1 + 0xc4),pcVar6,auStack_40,uVar7);
        break;
      case 8:
        FUN_0025e054(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_0029fa6e();
        FUN_00394e08(*(undefined4 *)(param_1 + 0xc4),pcVar6,uVar7);
        break;
      case 9:
        FUN_00394f78(*(undefined4 *)(param_1 + 0xc4),pcVar6,*(undefined4 *)(param_1 + 0x94));
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0x13:
      case 0x15:
      case 0x16:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "Automation Command which should not be handled by the ShellOverlayApp.");
                    /* WARNING: Subroutine does not return */
        abort();
      case 0xf:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "Registering request for panel shots via automation queue.");
        iVar5 = *(int *)(param_1 + 0xc4);
        local_a8 = (char *)__wrap__Znwj(0x10);
        pcVar2 = local_a4;
        builtin_strncpy(local_a8,"automation-gps",0xf);
        local_a4 = (char *)((uint)local_a4 & 0xffff0000);
        uStack_ac = 0xe;
        local_b0 = 0x11;
        puVar8 = *(undefined8 **)(iVar5 + 0x24);
        local_98 = pcVar6;
        if (*(undefined8 **)(iVar5 + 0x28) <= puVar8) {
          FUN_001a49a4(iVar5 + 0x20,&local_b0);
          pcVar6 = local_9c;
          pcVar2 = local_a4;
          goto joined_r0x001ab322;
        }
        *(char **)(puVar8 + 1) = local_a8;
        *puVar8 = 0xe00000011;
        *(char **)((int)puVar8 + 0x14) = local_9c;
        *(ulonglong *)((int)puVar8 + 0xc) = CONCAT44(pcStack_a0,pcVar2) & 0xffffffffffff0000;
        *(char **)(puVar8 + 3) = pcVar6;
        local_a4 = (char *)0x0;
        pcStack_a0 = (char *)0x0;
        local_9c = (char *)0x0;
        *(int *)(iVar5 + 0x24) = (int)puVar8 + 0x1c;
        local_b0 = 0;
        uStack_ac = 0;
        local_a8 = (char *)0x0;
        goto LAB_001ab32a;
      case 0x10:
        uVar10 = *(undefined4 *)(param_1 + 0xc4);
        uVar7 = FUN_00217498(*(undefined4 *)(param_1 + 0x98));
        uVar9 = FUN_0021749c(*(undefined4 *)(param_1 + 0x98));
        FUN_0039517c(uVar10,pcVar6,uVar7,uVar9);
        break;
      case 0x11:
        uVar9 = *(undefined4 *)(param_1 + 0xc4);
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
        FUN_002f25a0();
        local_a4 = (char *)FUN_0025e054();
        local_b0 = CONCAT31(local_b0._1_3_,0x14);
        local_a8 = (char *)((uint)local_a8 & 0xffffff);
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_002f20ec();
        local_98 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_98 + 8,"anel",5);
        local_9c = (char *)0xc;
        builtin_strncpy(local_98,"primaryP",8);
        pcStack_a0 = (char *)0x11;
        uStack_94 = uVar7;
        FUN_00208e2c(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_00230048();
        local_88 = (char *)__wrap__Znwj(0x10);
        local_88[0xd] = '\0';
        local_8c = 0xd;
        builtin_strncpy(local_88,"systemTaskBar",0xd);
        local_90 = 0x11;
        uStack_84 = uVar7;
        FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_001e8f1c();
        local_78 = (char *)__wrap__Znwj(0x10);
        local_78[0xe] = '\0';
        local_7c = 0xe;
        builtin_strncpy(local_78,"systemKeyboard",0xe);
        local_80 = 0x11;
        uStack_74 = uVar7;
        FUN_0025e054(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_0029fa6e();
        local_68 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_68 + 8,"alog",5);
        local_6c = 0xc;
        builtin_strncpy(local_68,"systemDi",8);
        local_70 = 0x11;
        uStack_64 = uVar7;
        FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
        uVar7 = FUN_001e8f20();
        local_58 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_58,"systemAssistant",0x10);
        local_5c = 0xf;
        local_60 = 0x11;
        uStack_54 = uVar7;
        FUN_001a3714(&local_4c,&local_b0,6);
        local_b4 = 0;
        local_bc = 0;
        local_b8 = 0;
        FUN_00395210(uVar9,pcVar6,&local_4c,&local_bc);
        if (local_bc != 0) {
          local_b8 = local_bc;
          __wrap__ZdlPv();
        }
        pbVar4 = local_4c;
        pbVar1 = local_48;
        if (local_4c != (byte *)0x0) {
          while (pbVar3 = pbVar1, pbVar3 != pbVar4) {
            pbVar1 = pbVar3 + -0x10;
            if ((*pbVar1 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -8));
            }
          }
          local_48 = pbVar4;
          __wrap__ZdlPv(local_4c);
        }
        if ((local_60 & 1) != 0) {
          __wrap__ZdlPv(local_58);
        }
        if ((local_70 & 1) != 0) {
          __wrap__ZdlPv(local_68);
        }
        if ((local_80 & 1) != 0) {
          __wrap__ZdlPv(local_78);
        }
        pcVar6 = local_98;
        pcVar2 = pcStack_a0;
        if ((local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
          pcVar6 = local_98;
          pcVar2 = pcStack_a0;
        }
joined_r0x001ab322:
        if (((uint)pcVar2 & 1) != 0) {
          __wrap__ZdlPv(pcVar6);
        }
LAB_001ab32a:
        if ((local_b0 & 1) != 0) {
          __wrap__ZdlPv(local_a8);
        }
        break;
      case 0x12:
        iVar5 = *(int *)(param_1 + 0xc4);
        local_a8 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_a8,"automation-gps",0xf);
        uStack_ac = 0xe;
        local_b0 = 0x11;
        puVar8 = *(undefined8 **)(iVar5 + 0x30);
        local_a4 = pcVar6;
        if (*(undefined8 **)(iVar5 + 0x34) <= puVar8) {
          FUN_001a4bec(iVar5 + 0x2c,&local_b0);
          goto LAB_001ab32a;
        }
        *(char **)(puVar8 + 1) = local_a8;
        *puVar8 = 0xe00000011;
        *(char **)((int)puVar8 + 0xc) = pcVar6;
        *(undefined8 **)(iVar5 + 0x30) = puVar8 + 2;
        break;
      case 0x14:
        uVar9 = *(undefined4 *)(param_1 + 0xc4);
        uVar7 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
        FUN_003994f4(uVar9,pcVar6,uVar7);
      }
      FUN_005027f0(auStack_40);
      iVar5 = FUN_00395e08(*(undefined4 *)(param_1 + 0xc4));
    } while (iVar5 != 0);
  }
  return;
}


// ==== 001ab4a0  FUN_001ab4a0  size=68

void FUN_001ab4a0(int param_1)

{
  void *__ptr;
  undefined1 auStack_14 [4];
  
  FUN_0053d4e8(auStack_14,"ShellOverlayApp::Frame_ProcessMainLooperMessageQueue");
  FUN_001c3f34(*(undefined4 *)(param_1 + 0x104));
  __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x30));
  while (__ptr != (void *)0x0) {
    FUN_001af034(param_1,__ptr);
    free(__ptr);
    __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x30));
  }
  FUN_0053d514(auStack_14);
  return;
}


// ==== 001ab4fc  FUN_001ab4fc  size=128

void FUN_001ab4fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x65c);
  if (iVar1 == *(int *)(param_1 + 0x660)) {
    return;
  }
  *(int *)(param_1 + 0x660) = iVar1;
  if (iVar1 == 1) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "ProcessMemoryPressureState change to LowMemory");
    *(undefined4 *)(param_1 + 0x680) = 0x200;
    uVar2 = 2;
  }
  else {
    if (iVar1 != 0) goto LAB_001ab54c;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "ProcessMemoryPressureState change to Normal");
    uVar2 = *(undefined4 *)(param_1 + 0x67c);
    *(undefined4 *)(param_1 + 0x680) = 0x400;
  }
  *(undefined4 *)(param_1 + 0x688) = uVar2;
LAB_001ab54c:
  if (*(int *)(param_1 + 0x654) - 1U < 2) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "ProcessMemoryPressureState regenerating swapchain");
    FUN_00365e04(*(undefined4 *)(param_1 + 0x78));
    FUN_00365d5c(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x680),
                 *(undefined4 *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x688),1);
  }
  return;
}


// ==== 001ab594  FUN_001ab594  size=700

/* WARNING: Removing unreachable block (ram,0x001ab6ae) */

void FUN_001ab594(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_27;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined4 local_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined2 uStack_16;
  undefined1 uStack_14;
  undefined2 uStack_13;
  undefined1 uStack_11;
  
  iVar4 = *(int *)(param_1 + 0x654);
  iVar1 = FUN_003796ec(*(undefined4 *)(param_1 + 0x94));
  if (iVar1 == 0) {
    iVar1 = FUN_00379630(*(undefined4 *)(param_1 + 0x94));
    *(int *)(param_1 + 0x654) = iVar1;
    if (iVar4 == iVar1) {
      return;
    }
  }
  else {
    iVar1 = 2;
    *(undefined4 *)(param_1 + 0x654) = 2;
    if (iVar4 == 2) {
      return;
    }
  }
  if (iVar4 == 0) {
    uStack_18 = 0x65;
    uStack_17 = 0;
    local_1c = 0x6e6f4e08;
  }
  else if (iVar4 == 2) {
    uStack_18 = 0x75;
    uStack_17 = 0x74;
    uStack_16 = 0x6f46;
    uStack_14 = 99;
    local_1c = 0x706e4914;
    uStack_13 = 0x7375;
    uStack_11 = 0;
  }
  else {
    uStack_18 = 100;
    uStack_17 = 0x65;
    uStack_16 = 0x6972;
    uStack_14 = 0x6e;
    local_1c = 0x6e655212;
    uStack_13 = 0x67;
  }
  if (iVar1 == 0) {
    local_27 = 0x656e6f4e;
    uStack_23 = 0;
  }
  else if (iVar1 == 2) {
    local_27 = 0x75706e49;
    uStack_23 = 0x74;
    uStack_22 = 0x6f46;
    uStack_20 = 99;
    uStack_1f = 0x7375;
    uStack_1d = 0;
  }
  else {
    local_27 = 0x646e6552;
    uStack_23 = 0x65;
    uStack_22 = 0x6972;
    uStack_20 = 0x6e;
    uStack_1f = 0x67;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "ResolveInteractionState: change from %s to %s",(int)&local_1c + 1,&local_27);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_11,CONCAT21(uStack_13,uStack_14)));
  }
  if (iVar4 == 1) {
    iVar1 = *(int *)(param_1 + 0x654);
    if (iVar1 == 0) {
      pcVar3 = (char *)__wrap__Znwj(0x30);
      builtin_strncpy(pcVar3,"Interaction state from Rendering to None",0x29);
      uStack_18 = 0x28;
      uStack_17 = 0;
      uStack_16 = 0;
      uStack_14 = SUB41(pcVar3,0);
      uStack_13 = (undefined2)((uint)pcVar3 >> 8);
      uStack_11 = (undefined1)((uint)pcVar3 >> 0x18);
      local_1c = 0x31;
      FUN_001aceb4(param_1,&local_1c);
      if ((local_1c & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_11,CONCAT21(uStack_13,uStack_14)));
      }
      iVar1 = *(int *)(param_1 + 0x654);
    }
    if (iVar1 == 2) {
      uVar5 = *(undefined4 *)(param_1 + 0x7c);
      uVar2 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar5,1,uVar2);
      uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar2,2);
      FUN_002aeab4(*(undefined4 *)(param_1 + 0xac));
      return;
    }
  }
  else if (iVar4 == 0) {
    iVar1 = *(int *)(param_1 + 0x654);
    if (iVar1 == 1) {
      FUN_001ad1a4(param_1);
      iVar1 = *(int *)(param_1 + 0x654);
    }
    if (iVar1 == 2) {
      uVar5 = *(undefined4 *)(param_1 + 0x7c);
      uVar2 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar5,1,uVar2);
      uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar2,2);
      FUN_001ad1a4(param_1);
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x654);
    if (iVar1 == 0) {
      pcVar3 = (char *)__wrap__Znwj(0x30);
      builtin_strncpy(pcVar3,"Interaction state from InputFocus to None",0x2a);
      uStack_18 = 0x29;
      uStack_17 = 0;
      uStack_16 = 0;
      uStack_14 = SUB41(pcVar3,0);
      uStack_13 = (undefined2)((uint)pcVar3 >> 8);
      uStack_11 = (undefined1)((uint)pcVar3 >> 0x18);
      local_1c = 0x31;
      FUN_001aceb4(param_1,&local_1c);
      if ((local_1c & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_11,CONCAT21(uStack_13,uStack_14)));
      }
      uVar5 = *(undefined4 *)(param_1 + 0x7c);
      uVar2 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar5,0,uVar2);
      uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar2,3);
      iVar1 = *(int *)(param_1 + 0x654);
    }
    if (iVar1 == 1) {
      uVar5 = *(undefined4 *)(param_1 + 0x7c);
      uVar2 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar5,0,uVar2);
      uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar2,3);
      return;
    }
  }
  return;
}


// ==== 001ab89c  FUN_001ab89c  size=202

void FUN_001ab89c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x64d) != '\0') {
    *(undefined1 *)(param_1 + 0x64e) = 1;
  }
  iVar3 = *(int *)(param_1 + 0x658);
  if (*(char *)(param_1 + 0x64f) == '\0') {
    iVar4 = 4;
    if (*(char *)(param_1 + 0x64d) == '\0') {
      iVar4 = 2;
    }
    if (*(char *)(param_1 + 0x64e) == '\0') {
      iVar4 = 1;
    }
    *(int *)(param_1 + 0x658) = iVar4;
    if (iVar3 != iVar4) goto LAB_001ab8e2;
  }
  else {
    *(undefined4 *)(param_1 + 0x658) = 3;
    if (iVar3 != 3) {
LAB_001ab8e2:
                    /* WARNING: Could not recover jumptable at 0x001ab8e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_001ab8e6 + (uint)(byte)(&DAT_001ab8e6)[iVar3] * 2))();
      return;
    }
  }
  if (*(int *)(param_1 + 0x654) == 2) {
    iVar3 = FUN_0037971c(*(undefined4 *)(param_1 + 0x94));
    FUN_00379744(*(undefined4 *)(param_1 + 0x94));
    if (iVar3 != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "ResolveDeviceState: Cycling input focus");
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      uVar1 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar2,0,uVar1);
      uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar1,3);
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      uVar1 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
      FUN_0026ba3c(uVar2,1,uVar1);
      uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
      FUN_002af1dc(uVar1,2);
      return;
    }
  }
  else {
    FUN_00379744(*(undefined4 *)(param_1 + 0x94));
  }
  return;
}


// ==== 001abd58  FUN_001abd58  size=172

void FUN_001abd58(int param_1)

{
  int iVar1;
  double dVar2;
  uint local_24 [2];
  char *local_1c;
  
  if (((*(int *)(param_1 + 0x658) == 4) && (*(char *)(param_1 + 0x64c) != '\0')) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x30))(), iVar1 == 0)) {
    dVar2 = (double)FUN_004835f0();
    if (*(double *)(param_1 + 0x670) < dVar2) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Invalid OpenXr session detected. Attempting Reinit");
      local_1c = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(local_1c,"Invalid OpenXr session",0x17);
      local_24[1] = 0x16;
      local_24[0] = 0x21;
      FUN_001aceb4(param_1,local_24);
      if ((local_24[0] & 1) != 0) {
        __wrap__ZdlPv(local_1c);
      }
      FUN_001ad1a4(param_1);
      *(double *)(param_1 + 0x670) = dVar2 + 0.5;
    }
  }
  return;
}


// ==== 001abe28  FUN_001abe28  size=3358

void FUN_001abe28(int param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  byte bVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  undefined4 *__dest;
  undefined4 uVar17;
  size_t __n;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined8 local_968;
  undefined8 *local_960;
  undefined4 *local_95c;
  undefined8 local_958;
  uint local_950;
  undefined4 local_94c;
  undefined8 local_808;
  undefined4 local_7fc;
  undefined8 *local_7f8;
  int *local_7f4;
  int local_7f0;
  int *local_7ec;
  undefined4 *local_7e8;
  undefined4 *local_7e4;
  undefined4 *local_7e0;
  undefined1 auStack_7dc [4];
  undefined1 auStack_7d8 [4];
  undefined4 local_7d4;
  char local_7c9;
  undefined4 local_7c8;
  undefined4 local_7c4;
  uint local_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined1 uStack_7b4;
  undefined4 local_7b0;
  int iStack_7ac;
  int iStack_7a8;
  uint uStack_7a4;
  undefined4 local_7a0;
  int iStack_79c;
  int iStack_798;
  uint uStack_794;
  undefined4 local_790;
  int iStack_78c;
  int iStack_788;
  uint uStack_784;
  undefined4 local_780;
  int iStack_77c;
  int iStack_778;
  uint uStack_774;
  undefined4 local_770;
  int iStack_76c;
  int iStack_768;
  uint uStack_764;
  undefined4 local_760;
  int iStack_75c;
  int iStack_758;
  uint local_754;
  undefined4 local_750;
  int iStack_74c;
  undefined2 uStack_748;
  undefined2 local_746;
  undefined2 uStack_744;
  undefined2 uStack_742;
  ushort uStack_740;
  int iStack_73e;
  uint uStack_73a;
  undefined4 local_734;
  undefined4 uStack_730;
  undefined2 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 local_71c;
  int iStack_718;
  int local_714;
  uint local_710;
  int iStack_70c;
  int iStack_708;
  uint uStack_704;
  undefined4 local_700;
  undefined4 local_6fc;
  int iStack_6f8;
  int iStack_6f4;
  uint uStack_6f0;
  undefined4 local_6e8;
  int iStack_6e4;
  undefined2 uStack_6e0;
  undefined2 local_6de;
  undefined2 uStack_6dc;
  undefined2 uStack_6da;
  ushort uStack_6d8;
  int iStack_6d6;
  uint uStack_6d2;
  undefined4 local_6cc;
  undefined2 local_6c8;
  undefined4 local_6c0;
  undefined4 uStack_6bc;
  undefined3 uStack_6b8;
  undefined4 local_6b0;
  undefined4 uStack_6ac;
  undefined1 local_6a8;
  int local_6a4;
  int iStack_6a0;
  int local_69c;
  uint uStack_698;
  undefined1 uStack_694;
  undefined4 local_693;
  undefined4 local_68c;
  undefined4 uStack_688;
  undefined1 local_684;
  undefined4 local_680;
  int iStack_67c;
  int iStack_678;
  uint uStack_674;
  undefined4 local_670;
  int iStack_66c;
  int iStack_668;
  uint uStack_664;
  undefined4 local_660;
  undefined4 local_65c;
  int iStack_658;
  int iStack_654;
  uint uStack_650;
  undefined4 local_64c;
  undefined4 local_648;
  int iStack_644;
  int iStack_640;
  uint uStack_63c;
  undefined4 local_638;
  undefined4 local_634;
  int iStack_630;
  int iStack_62c;
  uint uStack_628;
  undefined4 local_624;
  undefined1 local_620;
  undefined4 local_618;
  undefined4 uStack_614;
  uint local_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined1 uStack_604;
  undefined4 local_600;
  int iStack_5fc;
  int iStack_5f8;
  uint uStack_5f4;
  undefined4 local_5f0;
  int iStack_5ec;
  int iStack_5e8;
  uint uStack_5e4;
  undefined4 local_5e0;
  int iStack_5dc;
  int iStack_5d8;
  uint uStack_5d4;
  undefined4 local_5d0;
  int iStack_5cc;
  int iStack_5c8;
  uint uStack_5c4;
  undefined4 local_5c0;
  int iStack_5bc;
  int iStack_5b8;
  uint uStack_5b4;
  undefined4 local_5b0;
  int iStack_5ac;
  int iStack_5a8;
  uint local_5a4;
  undefined4 local_5a0;
  int iStack_59c;
  undefined2 uStack_598;
  undefined2 local_596;
  undefined2 uStack_594;
  undefined2 uStack_592;
  ushort uStack_590;
  int iStack_58e;
  uint uStack_58a;
  undefined4 local_584;
  undefined4 uStack_580;
  undefined2 local_57c;
  undefined4 local_578;
  undefined4 uStack_574;
  undefined4 local_570;
  undefined4 local_56c;
  int iStack_568;
  int local_564;
  uint local_560;
  int iStack_55c;
  int iStack_558;
  uint uStack_554;
  undefined4 local_550;
  undefined4 local_54c;
  int iStack_548;
  int iStack_544;
  uint uStack_540;
  undefined4 local_538;
  int iStack_534;
  undefined2 uStack_530;
  undefined2 local_52e;
  undefined2 uStack_52c;
  undefined2 uStack_52a;
  ushort uStack_528;
  int iStack_526;
  uint uStack_522;
  undefined4 local_51c;
  undefined2 local_518;
  undefined4 local_510;
  undefined4 local_50c;
  undefined3 uStack_508;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined1 local_4f8;
  undefined4 local_4f4;
  int iStack_4f0;
  int local_4ec;
  uint uStack_4e8;
  undefined1 uStack_4e4;
  undefined4 local_4e3;
  undefined4 local_4dc;
  undefined4 local_4d8;
  undefined1 local_4d4;
  undefined4 local_4d0;
  int iStack_4cc;
  int iStack_4c8;
  uint uStack_4c4;
  undefined4 local_4c0;
  int iStack_4bc;
  int iStack_4b8;
  uint uStack_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  int iStack_4a8;
  int iStack_4a4;
  uint uStack_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  int iStack_494;
  int iStack_490;
  uint uStack_48c;
  undefined4 local_488;
  undefined4 local_484;
  int iStack_480;
  int iStack_47c;
  uint uStack_478;
  undefined4 local_474;
  undefined1 local_470;
  undefined1 local_468;
  undefined4 local_460 [2];
  undefined4 local_458;
  int iStack_454;
  undefined2 uStack_450;
  undefined2 local_44e;
  undefined2 uStack_44c;
  undefined2 uStack_44a;
  ushort uStack_448;
  undefined2 uStack_446;
  undefined2 uStack_444;
  uint uStack_442;
  undefined4 local_43c;
  undefined2 local_438;
  undefined4 local_430;
  undefined4 local_42c;
  undefined3 uStack_428;
  undefined4 local_420;
  undefined4 local_41c;
  undefined1 local_418;
  undefined4 local_414;
  int iStack_410;
  int local_40c;
  uint uStack_408;
  undefined1 uStack_404;
  undefined4 local_403;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined1 local_3f4;
  undefined4 local_3f0;
  int iStack_3ec;
  int iStack_3e8;
  uint uStack_3e4;
  undefined4 local_3e0;
  int iStack_3dc;
  int iStack_3d8;
  uint uStack_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  int iStack_3c8;
  int iStack_3c4;
  uint uStack_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  int iStack_3b4;
  int iStack_3b0;
  uint uStack_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  int iStack_3a0;
  int iStack_39c;
  uint uStack_398;
  undefined4 local_394;
  undefined1 local_390;
  int local_388;
  undefined4 uStack_384;
  int *local_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  int aiStack_370 [8];
  undefined4 auStack_350 [91];
  undefined1 auStack_1e4 [4];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  int local_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int local_4c;
  
  puVar15 = &local_968;
  local_4c = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_1e4,"ShellOverlayApp::Frame");
  piVar3 = (int *)FUN_003796ec(*(undefined4 *)(param_1 + 0x94));
  iVar4 = FUN_00379630(*(undefined4 *)(param_1 + 0x94));
  if ((iVar4 == 0) || (iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x30))(), iVar4 == 0)) {
    iVar4 = 0;
    if (*(char *)(param_1 + 0x678) != '\0') {
      *(undefined1 *)(param_1 + 0x678) = 0;
      FUN_0053d4e8(&local_7c8,"ShellOverlayApp::EmptyFrame");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "EmptyFrame: Pushing an empty frame");
      (**(code **)(**(int **)(param_1 + 8) + 0x3c))(*(int **)(param_1 + 8),param_1 + 0x160,0);
      FUN_0053d514(&local_7c8);
      iVar4 = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x678) = 1;
    FUN_003ed7a8(*(undefined4 *)(param_1 + 0xa0));
    (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8),param_1 + 0x160);
    FUN_0021285c(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 8));
    FUN_001adbec(param_1);
    iVar4 = 1;
  }
  uVar19 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if ((int)uVar19 != 0) {
    local_968 = *(double *)(param_1 + 0x2c8);
    FUN_0024c82c(*(undefined4 *)(param_1 + 0x28),(int)((ulonglong)uVar19 >> 0x20),
                 SUB84((double)*(float *)(param_1 + 0x2d0),0),
                 (int)((ulonglong)(double)*(float *)(param_1 + 0x2d0) >> 0x20));
  }
  local_968 = (double)CONCAT44(local_968._4_4_,*(undefined4 *)(param_1 + 0x4c));
  FUN_002e876c(auStack_350,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x2d0),
               *(undefined4 *)(param_1 + 0xac));
  FUN_003c8ec4(aiStack_370);
  FUN_003c8f4c(aiStack_370,*(undefined4 *)(param_1 + 0x4c));
  iVar5 = FUN_0037e3d4(*(undefined4 *)(param_1 + 0x9c));
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00381bf2(*(undefined4 *)(param_1 + 0x70));
    uVar6 = uVar6 ^ 1;
  }
  FUN_001c75e8(uVar6);
  uVar7 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
  uVar7 = FUN_00213efc(uVar7,aiStack_370);
  local_7ec = (int *)FUN_001adc90(uVar7,aiStack_370);
  local_7f4 = (int *)&__stack_chk_guard;
  iVar5 = FUN_002131ac(aiStack_370,*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0x7c));
  if (iVar5 != 0) {
    FUN_00366f38(*(undefined4 *)(param_1 + 0x78));
  }
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
  uVar7 = FUN_002f2bb8();
  FUN_00304494(uVar7,aiStack_370);
  FUN_001ade28(param_1,aiStack_370);
  FUN_00214248(aiStack_370,*(undefined4 *)(param_1 + 8));
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_380 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_37c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_388 = 0;
  local_378 = 0x3f800000;
  FUN_002129f8(aiStack_370,&local_388);
  local_960 = *(undefined8 **)(param_1 + 0x70);
  local_95c = *(undefined4 **)(param_1 + 0xb4);
  local_958 = CONCAT44(local_958._4_4_,*(undefined4 *)(param_1 + 0xd4));
  local_968._0_4_ = aiStack_370;
  local_968._4_4_ = &local_388;
  FUN_003797e0(*(undefined4 *)(param_1 + 0x94),auStack_350,*(undefined4 *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0x4c));
  FUN_003cb05c(*(undefined4 *)(param_1 + 0x4c));
  FUN_0021443c(*(undefined4 *)(param_1 + 0x4c),&local_388,auStack_350);
  iVar5 = FUN_003796dc(*(undefined4 *)(param_1 + 0x94));
  if (iVar5 == 2) {
    uVar7 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
    uVar8 = FUN_003793f0(*(undefined4 *)(param_1 + 0x94));
    uVar9 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
    local_968._0_4_ = &local_388;
    FUN_00214084(uVar7,uVar8,aiStack_370,uVar9);
  }
  iStack_7ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_7a8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7a4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3cc = 0;
  local_3b8 = 0;
  local_3a4 = 0;
  local_7b0 = 0;
  local_7a0 = 0;
  local_790 = 0;
  local_780 = 0;
  local_770 = 0;
  local_6e8 = 0;
  uStack_6e0 = (undefined2)iStack_7a8;
  local_760 = 0;
  local_6de = 0;
  uStack_6dc = 0;
  uStack_6da = (undefined2)iStack_7ac;
  uStack_6d8 = (ushort)((uint)iStack_7ac >> 0x10);
  local_750 = 0;
  local_6a4 = 0;
  local_746 = 0;
  uStack_744 = 0;
  local_680 = 0;
  local_670 = 0;
  local_71c = 0;
  local_6fc = 0;
  local_720 = 0x7fffffff;
  local_570 = 0x7fffffff;
  local_65c = 0;
  local_648 = 0;
  local_56c = 0;
  local_634 = 0;
  local_538 = 0;
  local_52e = (undefined2)((uint)iStack_7a8 >> 0x10);
  uStack_52c = (undefined2)uStack_7a4;
  uStack_52a = (undefined2)(uStack_7a4 >> 0x10);
  local_5a0 = 0;
  local_4f4 = 0;
  local_5b0 = 0;
  local_4c0 = 0;
  local_458 = 0;
  local_5c0 = 0;
  local_4d0 = 0;
  local_44e = 0;
  uStack_44c = 0;
  local_5d0 = 0;
  local_54c = 0;
  local_414 = 0;
  local_5e0 = 0;
  local_484 = 0;
  local_3f0 = 0;
  local_5f0 = 0;
  local_498 = 0;
  local_3e0 = 0;
  local_7c0 = 0;
  uStack_6b8 = 0;
  local_41c = 0;
  local_420 = 0;
  local_3f4 = 0;
  local_3f8 = 0;
  local_3fc = 0;
  local_418 = 0;
  local_438 = 0;
  local_43c = 0;
  local_460[0] = 0;
  local_430 = 0;
  local_42c = 0;
  uStack_428 = 0;
  local_403 = 0;
  uStack_408 = uStack_7a4 & 0xff;
  uStack_404 = 0;
  local_394 = 0x3f800000;
  local_3bc = 0x3f800000;
  local_3a8 = 0x3f800000;
  local_390 = 0;
  local_3d0 = 0x3f800000;
  local_728 = 0;
  uStack_724 = 0;
  local_7c8 = 0;
  local_7c4 = 0xffffffff;
  uStack_7b4 = 0;
  uStack_7bc = 0;
  uStack_7b8 = 0;
  local_734 = 0;
  uStack_730 = 0;
  local_72c = 0;
  local_6b0 = 0;
  uStack_6ac = 0;
  local_684 = 0;
  local_68c = 0;
  uStack_688 = 0;
  local_6a8 = 0;
  local_6c8 = 0;
  local_6cc = 0;
  local_700 = 0x3f800000;
  local_6c0 = 0;
  uStack_6bc = 0;
  uStack_698 = uStack_7a4 & 0xff;
  uStack_694 = 0;
  local_693 = 0;
  local_600 = 0;
  local_624 = 0x3f800000;
  local_638 = 0x3f800000;
  local_620 = 0;
  local_64c = 0x3f800000;
  local_618 = 0;
  uStack_614 = 0xffffffff;
  local_578 = 0;
  uStack_574 = 0;
  local_660 = 0x3f800000;
  uStack_608 = 0;
  uStack_604 = 0;
  local_610 = 0;
  uStack_60c = 0;
  local_584 = 0;
  uStack_580 = 0;
  local_57c = 0;
  local_4fc = 0;
  local_500 = 0;
  local_4d4 = 0;
  local_4d8 = 0;
  local_4dc = 0;
  local_4f8 = 0;
  local_518 = 0;
  local_51c = 0;
  local_550 = 0x3f800000;
  local_510 = 0;
  local_50c = 0;
  uStack_508 = 0;
  local_4e3 = 0;
  uStack_4e8 = uStack_7a4 & 0xff;
  uStack_4e4 = 0;
  local_474 = 0x3f800000;
  local_488 = 0x3f800000;
  local_49c = 0x3f800000;
  local_4ac = 0;
  local_468 = 0;
  local_470 = 0;
  local_4b0 = 0x3f800000;
  local_7c9 = '\0';
  iStack_79c = iStack_7ac;
  iStack_798 = iStack_7a8;
  uStack_794 = uStack_7a4;
  iStack_78c = iStack_7ac;
  iStack_788 = iStack_7a8;
  uStack_784 = uStack_7a4;
  iStack_77c = iStack_7ac;
  iStack_778 = iStack_7a8;
  uStack_774 = uStack_7a4;
  iStack_76c = iStack_7ac;
  iStack_768 = iStack_7a8;
  uStack_764 = uStack_7a4;
  iStack_75c = iStack_7ac;
  iStack_758 = iStack_7a8;
  local_754 = uStack_7a4;
  iStack_74c = iStack_7ac;
  uStack_748 = uStack_6e0;
  uStack_742 = uStack_6da;
  uStack_740 = uStack_6d8;
  iStack_73e = iStack_7a8;
  uStack_73a = uStack_7a4;
  iStack_718 = iStack_7ac;
  local_714 = iStack_7a8;
  local_710 = uStack_7a4;
  iStack_70c = iStack_7ac;
  iStack_708 = iStack_7a8;
  uStack_704 = uStack_7a4;
  iStack_6f8 = iStack_7ac;
  iStack_6f4 = iStack_7a8;
  uStack_6f0 = uStack_7a4;
  iStack_6e4 = iStack_7ac;
  iStack_6d6 = iStack_7a8;
  uStack_6d2 = uStack_7a4;
  iStack_6a0 = iStack_7ac;
  local_69c = iStack_7a8;
  iStack_67c = iStack_7ac;
  iStack_678 = iStack_7a8;
  uStack_674 = uStack_7a4;
  iStack_66c = iStack_7ac;
  iStack_668 = iStack_7a8;
  uStack_664 = uStack_7a4;
  iStack_658 = iStack_7ac;
  iStack_654 = iStack_7a8;
  uStack_650 = uStack_7a4;
  iStack_644 = iStack_7ac;
  iStack_640 = iStack_7a8;
  uStack_63c = uStack_7a4;
  iStack_630 = iStack_7ac;
  iStack_62c = iStack_7a8;
  uStack_628 = uStack_7a4;
  iStack_5fc = iStack_7ac;
  iStack_5f8 = iStack_7a8;
  uStack_5f4 = uStack_7a4;
  iStack_5ec = iStack_7ac;
  iStack_5e8 = iStack_7a8;
  uStack_5e4 = uStack_7a4;
  iStack_5dc = iStack_7ac;
  iStack_5d8 = iStack_7a8;
  uStack_5d4 = uStack_7a4;
  iStack_5cc = iStack_7ac;
  iStack_5c8 = iStack_7a8;
  uStack_5c4 = uStack_7a4;
  iStack_5bc = iStack_7ac;
  iStack_5b8 = iStack_7a8;
  uStack_5b4 = uStack_7a4;
  iStack_5ac = iStack_7ac;
  iStack_5a8 = iStack_7a8;
  local_5a4 = uStack_7a4;
  iStack_59c = iStack_7ac;
  uStack_598 = uStack_6e0;
  local_596 = local_52e;
  uStack_594 = uStack_52c;
  uStack_592 = uStack_52a;
  uStack_590 = uStack_6d8;
  iStack_58e = iStack_7a8;
  uStack_58a = uStack_7a4;
  iStack_568 = iStack_7ac;
  local_564 = iStack_7a8;
  local_560 = uStack_7a4;
  iStack_55c = iStack_7ac;
  iStack_558 = iStack_7a8;
  uStack_554 = uStack_7a4;
  iStack_548 = iStack_7ac;
  iStack_544 = iStack_7a8;
  uStack_540 = uStack_7a4;
  iStack_534 = iStack_7ac;
  uStack_530 = uStack_6e0;
  uStack_528 = uStack_6d8;
  iStack_526 = iStack_7a8;
  uStack_522 = uStack_7a4;
  iStack_4f0 = iStack_7ac;
  local_4ec = iStack_7a8;
  iStack_4cc = iStack_7ac;
  iStack_4c8 = iStack_7a8;
  uStack_4c4 = uStack_7a4;
  iStack_4bc = iStack_7ac;
  iStack_4b8 = iStack_7a8;
  uStack_4b4 = uStack_7a4;
  iStack_4a8 = iStack_7ac;
  iStack_4a4 = iStack_7a8;
  uStack_4a0 = uStack_7a4;
  iStack_494 = iStack_7ac;
  iStack_490 = iStack_7a8;
  uStack_48c = uStack_7a4;
  iStack_480 = iStack_7ac;
  iStack_47c = iStack_7a8;
  uStack_478 = uStack_7a4;
  iStack_454 = iStack_7ac;
  uStack_450 = uStack_6e0;
  uStack_44a = uStack_6da;
  uStack_448 = uStack_6d8;
  uStack_446 = uStack_6e0;
  uStack_444 = local_52e;
  uStack_442 = uStack_7a4;
  iStack_410 = iStack_7ac;
  local_40c = iStack_7a8;
  iStack_3ec = iStack_7ac;
  iStack_3e8 = iStack_7a8;
  uStack_3e4 = uStack_7a4;
  iStack_3dc = iStack_7ac;
  iStack_3d8 = iStack_7a8;
  uStack_3d4 = uStack_7a4;
  iStack_3c8 = iStack_7ac;
  iStack_3c4 = iStack_7a8;
  uStack_3c0 = uStack_7a4;
  iStack_3b4 = iStack_7ac;
  iStack_3b0 = iStack_7a8;
  uStack_3ac = uStack_7a4;
  iStack_3a0 = iStack_7ac;
  iStack_39c = iStack_7a8;
  uStack_398 = uStack_7a4;
  if (iVar4 != 0) {
    local_958 = CONCAT44(auStack_350,&local_7c9);
    local_960 = (undefined8 *)local_460;
    local_95c = &local_7c8;
    local_968._0_4_ = piVar3;
    local_968._4_4_ = aiStack_370;
    FUN_001ae0c8(param_1,&local_7c9,(int)*(undefined8 *)(param_1 + 0x2c8),
                 (int)((ulonglong)*(undefined8 *)(param_1 + 0x2c8) >> 0x20));
  }
  if ((local_6a4 != 0) && (DAT_006873a8 <= *(double *)(param_1 + 0x2c8))) {
    FUN_0026ab2a(*(undefined4 *)(param_1 + 0x7c));
    DAT_006873a8 = *(double *)(param_1 + 0x2c8) + 0.2;
  }
  FUN_001a2930(param_1 + 0x2d8,&local_7c8);
  uVar8 = *(undefined4 *)(param_1 + 0x4c);
  uVar9 = *(undefined4 *)(param_1 + 0xa8);
  uVar17 = *(undefined4 *)(param_1 + 0xe0);
  uVar7 = FUN_002ea674(auStack_350);
  local_968 = (double)CONCAT44(local_968._4_4_,uVar7);
  FUN_0020e3f2(uVar17,uVar8,uVar9,&local_7c8);
  FUN_002fd768(*(undefined4 *)(param_1 + 0xe4),&local_7c8,aiStack_370);
  FUN_002ef034(*(undefined4 *)(param_1 + 0xe8),&local_7c8,local_460,aiStack_370);
  uVar7 = local_7c4;
  uVar9 = *(undefined4 *)(param_1 + 0x80);
  FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
  uVar8 = FUN_002b42c6();
  uVar7 = FUN_002145d0(0,uVar7,uVar8);
  FUN_001cb904(uVar9,&local_7c8,uVar7);
  uVar7 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
  FUN_001aee20(&local_190,param_1);
  FUN_002b4108(uVar7,&iStack_410,local_7ec,&local_190);
  if (local_190 != 0) {
    iStack_18c = local_190;
    __wrap__ZdlPv();
  }
  FUN_002138ac(auStack_7d8,aiStack_370);
  iVar5 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  cVar2 = local_7c9;
  local_7f0 = iVar4;
  if (iVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = DAT_006872d0;
    if (DAT_006872d0 == 0) {
      local_968 = (double)CONCAT44(local_968._4_4_,"shellSceneSystem != nullptr");
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).shellSceneSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x4b0);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x7c);
  uVar9 = *(undefined4 *)(param_1 + 0x80);
  uVar8 = *(undefined4 *)(param_1 + 0x94);
  iVar5 = *(int *)(param_1 + 0xc4);
  local_94c = FUN_002ea3e2(auStack_350);
  local_960 = (undefined8 *)(param_1 + 0x160);
  local_968._4_4_ = (int *)(iVar5 + 0xc);
  local_950 = (uint)(cVar2 == '\0');
  local_95c = &local_7c8;
  local_958 = 0;
  if (iVar4 != 0) {
    iVar4 = iVar4 + 0x1c;
  }
  local_7f8 = local_960;
  local_968._0_4_ = (int *)uVar8;
  FUN_00212c68(aiStack_370,uVar7,uVar9,iVar4);
  uVar7 = *(undefined4 *)(param_1 + 0x74);
  FUN_003efd30(&local_190,*(undefined4 *)(param_1 + 0xa8));
  iVar4 = local_7f0;
  FUN_003efd40(&local_1a0,*(undefined4 *)(param_1 + 0xa8));
  piVar3 = local_7ec;
  FUN_003efd68(&local_1b0,*(undefined4 *)(param_1 + 0xa8));
  local_968 = (double)CONCAT44(local_968._4_4_,&local_1b0);
  FUN_00212888(uVar7,auStack_7d8,&local_190,&local_1a0);
  if (piVar3 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar3 + 0x74))(piVar3);
  }
  iVar5 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xcc));
  if (iVar5 == 0) {
LAB_001ac4f6:
    uVar8 = 0;
  }
  else {
    piVar10 = (int *)FUN_00213bbc(aiStack_370,iVar5);
    if (piVar10 == (int *)0x0) {
      uVar8 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      piVar10 = (int *)FUN_002f276a(uVar8,iVar5);
      if (piVar10 == (int *)0x0) goto LAB_001ac4f6;
    }
    uVar8 = (**(code **)(*piVar10 + 0x74))();
  }
  local_968 = *(double *)(param_1 + 0x2c8);
  FUN_00299c5c(*(undefined4 *)(param_1 + 0xcc),uVar8,uVar7,*(undefined4 *)(param_1 + 0xa8));
  if (iVar4 == 0) goto LAB_001ac958;
  FUN_0053d4e8(auStack_7dc,"ShellOverlayApp::Render");
  uVar7 = *(undefined4 *)(param_1 + 0x78);
  FUN_003efe84(&local_190,*(undefined4 *)(param_1 + 0xa8));
  FUN_003662e0(uVar7,&local_190);
  iVar5 = FUN_003797b6(*(undefined4 *)(param_1 + 0x94));
  if (iVar5 != 0) {
    uVar7 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
    FUN_002d5ef4(uVar7,*(undefined4 *)(param_1 + 0x78),0,*(undefined4 *)(param_1 + 0x2d0));
  }
  local_7e0 = (undefined4 *)0x0;
  local_7e8 = (undefined4 *)0x0;
  local_7e4 = (undefined4 *)0x0;
  if ((piVar3 != (int *)0x0) && (iVar5 = FUN_00299b38(*(undefined4 *)(param_1 + 0xcc)), iVar5 != 0))
  {
    piVar10 = (int *)(**(code **)(*piVar3 + 0x74))(piVar3);
    (**(code **)(*piVar3 + 0x98))(piVar3);
    puVar11 = (undefined4 *)FUN_003cccfc();
    uVar17 = *puVar11;
    local_190 = puVar11[1];
    iStack_18c = puVar11[2];
    uStack_188 = puVar11[3];
    uStack_184 = puVar11[4];
    local_1a0 = *(undefined8 *)(puVar11 + 6);
    uStack_198 = *(undefined8 *)(puVar11 + 8);
    local_1b0 = *(undefined8 *)(puVar11 + 0xb);
    uStack_1a8 = *(undefined8 *)(puVar11 + 0xd);
    uVar9 = puVar11[5];
    uVar8 = puVar11[10];
    uVar7 = puVar11[0xf];
    FUN_002981a4(&local_1c0,piVar10);
    if ((local_1c0 & 1) == 0) {
      if ((byte)local_1c0 < 2) goto LAB_001ac5e0;
LAB_001ac5f8:
      FUN_002981a4(&local_1c0,piVar10);
      uVar16 = (**(code **)(*piVar3 + 0x184))(piVar3,&local_1c0);
      if (((byte)local_1c0 & 1) != 0) {
        __wrap__ZdlPv((undefined4)local_1b8);
      }
    }
    else {
      iVar5 = local_1c0._4_4_;
      __wrap__ZdlPv((undefined4)local_1b8);
      if (iVar5 != 0) goto LAB_001ac5f8;
LAB_001ac5e0:
      uVar16 = 0;
    }
    puVar11 = local_7e8;
    local_1c0 = CONCAT44(iStack_18c,local_190);
    local_1b8 = CONCAT44(uStack_184,uStack_188);
    local_1d0 = (uint)local_1a0;
    uStack_1cc = local_1a0._4_4_;
    uStack_1c8 = (undefined4)uStack_198;
    uStack_1c4 = uStack_198._4_4_;
    local_1e0 = local_1b0;
    uStack_1d8 = uStack_1a8;
    if (local_7e4 < local_7e0) {
      local_7e4[2] = local_190;
      local_7e4[3] = iStack_18c;
      local_7e4[4] = uStack_188;
      local_7e4[5] = uStack_184;
      *(undefined8 *)(local_7e4 + 7) = local_1a0;
      *(undefined8 *)(local_7e4 + 9) = uStack_198;
      local_7e4[1] = uVar17;
      *local_7e4 = piVar10;
      local_7e4[6] = uVar9;
      local_7e4[0xb] = uVar8;
      local_7e4[0x11] = uVar16;
      local_7e4[0x10] = uVar7;
      *(undefined8 *)(local_7e4 + 0xc) = local_1b0;
      *(undefined8 *)(local_7e4 + 0xe) = uStack_1a8;
      local_7e4 = local_7e4 + 0x12;
    }
    else {
      __n = (int)local_7e4 - (int)local_7e8;
      iVar4 = (int)__n >> 3;
      uVar6 = iVar4 * 0x38e38e39 + 1;
      local_7fc = uVar16;
      local_7ec = piVar10;
      if (0x38e38e3 < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar5 = (int)local_7e0 - (int)local_7e8 >> 3;
      if (uVar6 <= (uint)(iVar5 * 0x71c71c72)) {
        uVar6 = iVar5 * 0x71c71c72;
      }
      if (0x1c71c70 < (uint)(iVar5 * 0x38e38e39)) {
        uVar6 = 0x38e38e3;
      }
      if (uVar6 == 0) {
        iVar5 = 0;
      }
      else {
        if (0x38e38e3 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        iVar5 = __wrap__Znwj(uVar6 * 0x48);
      }
      *(int **)(iVar5 + iVar4 * 8) = local_7ec;
      iVar12 = iVar5 + iVar4 * 8;
      *(undefined4 *)(iVar12 + 0x44) = local_7fc;
      *(ulonglong *)(iVar12 + 8) = local_1c0;
      *(undefined8 *)(iVar12 + 0x10) = local_1b8;
      *(undefined4 *)(iVar12 + 0x1c) = local_1d0;
      *(undefined4 *)(iVar12 + 0x20) = uStack_1cc;
      *(undefined4 *)(iVar12 + 0x24) = uStack_1c8;
      *(undefined4 *)(iVar12 + 0x28) = uStack_1c4;
      *(undefined8 *)(iVar12 + 0x30) = local_1e0;
      *(undefined8 *)(iVar12 + 0x38) = uStack_1d8;
      __dest = (undefined4 *)(iVar12 - __n);
      puVar18 = (undefined4 *)(iVar5 + uVar6 * 0x48);
      *(undefined4 *)(iVar12 + 4) = uVar17;
      *(undefined4 *)(iVar12 + 0x18) = uVar9;
      *(undefined4 *)(iVar12 + 0x2c) = uVar8;
      *(undefined4 *)(iVar12 + 0x40) = uVar7;
      if (0 < (int)__n) {
        memcpy(__dest,puVar11,__n);
        puVar11 = local_7e8;
      }
      iVar4 = local_7f0;
      local_7e8 = __dest;
      local_7e4 = (undefined4 *)(iVar12 + 0x48);
      local_7e0 = puVar18;
      if (puVar11 != (undefined4 *)0x0) {
        __wrap__ZdlPv(puVar11);
      }
    }
  }
  local_1a0 = CONCAT44(local_1a0._4_4_,0x42b40000);
  local_1b0 = CONCAT44(local_1b0._4_4_,0x42b40000);
  (**(code **)(**(int **)(param_1 + 8) + 0x50))(*(int **)(param_1 + 8),&local_1a0,&local_1b0);
  uVar8 = *(undefined4 *)(param_1 + 0x78);
  uVar9 = *(undefined4 *)(param_1 + 0xcc);
  uVar7 = (**(code **)(**(int **)(param_1 + 8) + 0x98))();
  local_95c = *(undefined4 **)(param_1 + 0xa8);
  local_958 = *(undefined8 *)(param_1 + 0x2c8);
  local_950 = (uint)local_1a0;
  local_94c = (undefined4)local_1b0;
  local_960 = (undefined8 *)0x0;
  local_968 = 0.0;
  FUN_0029a15c(uVar9,uVar8,uVar7,&local_7e8);
  uVar9 = *(undefined4 *)(param_1 + 0x4c);
  uVar17 = *(undefined4 *)(param_1 + 0x70);
  uVar8 = *(undefined4 *)(param_1 + 0x78);
  uVar7 = *(undefined4 *)(param_1 + 0xa8);
  iVar5 = FUN_003796dc(*(undefined4 *)(param_1 + 0x94));
  local_960 = (undefined8 *)(uint)(iVar5 != 2);
  local_95c = auStack_350;
  local_968 = 0.0;
  FUN_002144dc(uVar9,uVar7,uVar17,uVar8);
  uVar7 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
  local_960 = *(undefined8 **)(param_1 + 0x650);
  local_968 = (double)*(float *)(param_1 + 0x2d0);
  FUN_00339c24(uVar7,*(undefined4 *)(param_1 + 0x78),(int)*(undefined8 *)(param_1 + 0x2c8),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x2c8) >> 0x20));
  FUN_001aeeb8(param_1,local_460,&local_7c8,&local_388);
  FUN_001c7cd4(*(undefined4 *)(param_1 + 0x78),0);
  iVar5 = FUN_00367234(*(undefined4 *)(param_1 + 0x78));
  puVar1 = local_7f8;
  if (iVar5 != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x78);
    FUN_003f05d4(&local_190,*(undefined4 *)(param_1 + 0xa8));
    FUN_00366d9c(uVar7,&local_190);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x78);
  uVar8 = *(undefined4 *)(param_1 + 0x80);
  FUN_003f05d4(&local_190,*(undefined4 *)(param_1 + 0xa8));
  local_808 = *(undefined8 *)(param_1 + 0x2c8);
  iVar5 = 0x160;
  puVar13 = puVar1;
  do {
    uVar19 = *puVar13;
    puVar13 = puVar13 + 1;
    iVar5 = iVar5 + -8;
    *puVar15 = uVar19;
    puVar15 = puVar15 + 1;
  } while (iVar5 != 0);
  FUN_001cf02a(uVar8,uVar7,&local_190);
  uVar7 = FUN_003663f0(*(undefined4 *)(param_1 + 0x78),0);
  FUN_001b0b7c(&local_190,uVar7);
  FUN_0053d4e8(&local_1c0,"ShellOverlayApp::Frame_SubmitFrame");
  (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8),puVar1,&local_190);
  FUN_00366b90(*(undefined4 *)(param_1 + 0x78));
  FUN_0053d514(&local_1c0);
  FUN_0053d4e8(&local_1d0,"ShellOverlayApp::Frame_FinalizeSpaces");
  bVar14 = (byte)uStack_448 & 0x2a;
  if ((uStack_448 & 0x2a) != 0) {
    bVar14 = 1;
  }
  local_1c0 = CONCAT71(CONCAT61(local_1c0._2_6_,bVar14),
                       (CONCAT22(uStack_446,uStack_448) & 0x400105) != 0);
  FUN_003eda4c(*(undefined4 *)(param_1 + 0xa0),&local_1c0);
  FUN_0053d514(&local_1d0);
  if (local_190 != 0) {
    iStack_18c = local_190;
    __wrap__ZdlPv();
  }
  if (local_7e8 != (undefined4 *)0x0) {
    local_7e4 = local_7e8;
    __wrap__ZdlPv();
  }
  FUN_0053d514(auStack_7dc);
LAB_001ac958:
  iVar5 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if (iVar5 == 0) {
    uVar6 = FUN_0020f708(*(undefined4 *)(param_1 + 0xe0));
    uVar8 = *(undefined4 *)(param_1 + 0xd8);
    uVar7 = FUN_002ea664(auStack_350);
    local_968 = (double)CONCAT44(local_968._4_4_,uVar7);
    FUN_0020cb78(uVar8,&local_7c8,aiStack_370,uVar6 ^ 1);
  }
  local_968 = (double)CONCAT44(local_968._4_4_,local_460);
  FUN_002e89b8(*(undefined4 *)(param_1 + 0x94),aiStack_370,*(undefined4 *)(param_1 + 0xac),
               &local_7c8);
  FUN_0032faac(*(undefined4 *)(param_1 + 0x5c));
  FUN_00300c08(*(undefined4 *)(param_1 + 0x60),param_1 + 100,*(undefined4 *)(param_1 + 0x38));
  FUN_0021335c(*(undefined4 *)(param_1 + 0xc4),aiStack_370);
  FUN_002136a8(*(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0x4c));
  iVar5 = FUN_004c4920(*(undefined4 *)(param_1 + 0x38),"sceneGraph");
  if (iVar5 != 0) {
    FUN_00502154(&local_190,0);
    FUN_00213640(*(undefined4 *)(param_1 + 0x4c),&local_190);
    FUN_004c496e(*(undefined4 *)(param_1 + 0x38),"sceneGraph",&local_190);
    FUN_005027f0(&local_190);
  }
  iVar5 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if (iVar5 != 0) {
    FUN_0025c3d6(*(undefined4 *)(param_1 + 0x2c));
  }
  if (iVar4 == 0) {
    usleep(50000);
  }
  FUN_001a4f26(auStack_7d8,local_7d4);
  if (iStack_4f0 != 0) {
    local_4ec = iStack_4f0;
    __wrap__ZdlPv();
  }
  iVar5 = iStack_568;
  iVar4 = local_564;
  if (iStack_568 != 0) {
    for (; iVar4 != iVar5; iVar4 = iVar4 + -0x84) {
      if ((*(byte *)(iVar4 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x68));
      }
      if ((*(byte *)(iVar4 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x74));
      }
    }
    local_564 = iVar5;
    __wrap__ZdlPv(iStack_568);
  }
  if ((local_5a4 & 1) != 0) {
    __wrap__ZdlPv(iStack_59c);
  }
  if ((local_610 & 1) != 0) {
    __wrap__ZdlPv(uStack_608);
  }
  if (iStack_6a0 != 0) {
    local_69c = iStack_6a0;
    __wrap__ZdlPv();
  }
  iVar5 = iStack_718;
  iVar4 = local_714;
  if (iStack_718 != 0) {
    for (; iVar4 != iVar5; iVar4 = iVar4 + -0x84) {
      if ((*(byte *)(iVar4 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x68));
      }
      if ((*(byte *)(iVar4 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x74));
      }
    }
    local_714 = iVar5;
    __wrap__ZdlPv(iStack_718);
  }
  if ((local_754 & 1) != 0) {
    __wrap__ZdlPv(iStack_74c);
  }
  if ((local_7c0 & 1) != 0) {
    __wrap__ZdlPv(uStack_7b8);
  }
  iVar4 = local_388;
  piVar3 = local_380;
  if (iStack_410 != 0) {
    local_40c = iStack_410;
    __wrap__ZdlPv();
    iVar4 = local_388;
    piVar3 = local_380;
  }
  while (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    local_388 = iVar4;
    if (piVar3[3] != 0) {
      piVar3[4] = piVar3[3];
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(piVar3);
    iVar4 = local_388;
    piVar3 = (int *)iVar5;
  }
  local_388 = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  FUN_003c8edc(aiStack_370);
  FUN_002ea024(auStack_350);
  FUN_0053d514(auStack_1e4);
  if (*local_7f4 == local_4c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001acda4  FUN_001acda4  size=228

void FUN_001acda4(int param_1)

{
  char cVar1;
  double *pdVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_1c [4];
  
  dVar5 = (double)FUN_004835f0();
  pdVar2 = (double *)(param_1 + 0x668);
  if (*pdVar2 == 0.0) {
    *pdVar2 = dVar5 + 2.0;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "Start sleep timeout. Now:%f, Timeout:%f",SUB84(dVar5,0),
                 (int)((ulonglong)dVar5 >> 0x20),dVar5 + 2.0);
    FUN_00208e2c(*(undefined4 *)(param_1 + 0x94));
    FUN_002b7982();
    bVar3 = *(int *)(param_1 + 0x654) != 0;
    cVar1 = '\0';
    if (bVar3) {
      cVar1 = *(char *)(param_1 + 0x678);
    }
    if (bVar3 && cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x678) = 0;
      FUN_0053d4e8(auStack_1c,"ShellOverlayApp::EmptyFrame");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "EmptyFrame: Pushing an empty frame");
      (**(code **)(**(int **)(param_1 + 8) + 0x3c))(*(int **)(param_1 + 8),param_1 + 0x160,0);
      FUN_0053d514(auStack_1c);
      dVar4 = *pdVar2;
      goto joined_r0x001ace76;
    }
  }
  dVar4 = *pdVar2;
joined_r0x001ace76:
  if (dVar4 < dVar5) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "Sleep timeout exceeded. Timeout:%f, Now:%f. Sleeping... ",SUB84(dVar4,0),
                 (int)((ulonglong)dVar4 >> 0x20),dVar5);
    FUN_001acfc0(param_1);
    *(undefined4 *)pdVar2 = 0;
    *(undefined4 *)(param_1 + 0x66c) = 0;
    return;
  }
  usleep(50000);
  return;
}


// ==== 001aceb4  FUN_001aceb4  size=220

void FUN_001aceb4(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined1 auStack_14 [4];
  
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp","LeaveVrMode: %s",
               pbVar3);
  if (*(char *)(param_1 + 0x64c) != '\0') {
    *(undefined1 *)(param_1 + 0x64c) = 0;
    FUN_002174a0("Backgrounding",*(undefined4 *)(param_1 + 0x38));
    if (*(char *)(param_1 + 0x678) != '\0') {
      *(undefined1 *)(param_1 + 0x678) = 0;
      FUN_0053d4e8(auStack_14,"ShellOverlayApp::EmptyFrame");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "EmptyFrame: Pushing an empty frame");
      (**(code **)(**(int **)(param_1 + 8) + 0x3c))(*(int **)(param_1 + 8),param_1 + 0x160,0);
      FUN_0053d514(auStack_14);
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x30))();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x74))(*(int **)(param_1 + 8),0);
    }
    FUN_001cc1a8(*(undefined4 *)(param_1 + 0x80));
    FUN_00365e04(*(undefined4 *)(param_1 + 0x78));
    FUN_0020db38(*(undefined4 *)(param_1 + 0xd8));
    FUN_00210cf4(*(undefined4 *)(param_1 + 0xdc));
    FUN_003442c4(*(undefined4 *)(param_1 + 0xa4));
    uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
    FUN_002f24a4(uVar2,3);
    (**(code **)(**(int **)(param_1 + 8) + 0x1c))
              (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x7c),1);
    (**(code **)(**(int **)(param_1 + 0x74) + 0x28))();
    return;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "LeaveVrMode: Cancelling. Not in VrMode");
  return;
}


// ==== 001ad05c  FUN_001ad05c  size=272

void FUN_001ad05c(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  pbVar4 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "OnMemoryPressureUpdate level:%s ",pbVar4);
  uVar2 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 4) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x9c04a);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x65c) = 0;
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar5 = (uint)(bVar1 >> 1);
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 4) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x9c2f3);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "OnMemoryPressureUpdate Clearing easy caches for some memory pressure");
                    /* WARNING: Could not recover jumptable at 0x001ad14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x74) + 0x2c))();
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar5 = (uint)(bVar1 >> 1);
  }
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 8) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x97072);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "OnMemoryPressureUpdate Clearing easy caches for critical memory pressure");
      (**(code **)(**(int **)(param_1 + 0x74) + 0x2c))();
      *(undefined4 *)(param_1 + 0x65c) = 1;
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar5 = (uint)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar5 = uVar2;
  }
  if (uVar5 == 7) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    compare((uint)param_2,0,(char *)0xffffffff,0x94aee);
  }
  return;
}


// ==== 001ad1a4  FUN_001ad1a4  size=278

void FUN_001ad1a4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp","EnterVrMode");
  if (*(char *)(param_1 + 0x64c) != '\0') {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "EnterVrMode: Cancelling. Already in VrMode");
    return;
  }
  *(undefined1 *)(param_1 + 0x64c) = 1;
  if (*(int *)(param_1 + 0x654) == 2) {
    uVar3 = *(undefined4 *)(param_1 + 0x7c);
    uVar1 = FUN_0037970c(*(undefined4 *)(param_1 + 0x94));
    FUN_0026ba3c(uVar3,1,uVar1);
    uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0x94));
    FUN_002af1dc(uVar1,2);
  }
  piVar4 = *(int **)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  uVar1 = FUN_002b52c4(*(undefined4 *)(param_1 + 0xc0));
  uVar3 = FUN_0037c188(*(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar4 + 0x18))(piVar4,uVar5,1,uVar1,uVar3,param_1 + 0x148);
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x30))();
  if (iVar2 != 0) {
    FUN_002174a0("Foregrounding",*(undefined4 *)(param_1 + 0x38));
    (**(code **)(**(int **)(param_1 + 8) + 0x78))();
    (**(code **)(**(int **)(param_1 + 8) + 0x74))(*(int **)(param_1 + 8),1);
    FUN_00365d5c(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x680),
                 *(undefined4 *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x688),1);
    (**(code **)(**(int **)(param_1 + 0x74) + 0x24))();
    FUN_00379670(*(undefined4 *)(param_1 + 0x94));
    FUN_002aeab4(*(undefined4 *)(param_1 + 0xac));
    FUN_003793f0(*(undefined4 *)(param_1 + 0x94));
    FUN_0019220e();
    FUN_003edaa4(*(undefined4 *)(param_1 + 0xa0));
    FUN_00344290(*(undefined4 *)(param_1 + 0xa4));
    FUN_001cb8f0(*(undefined4 *)(param_1 + 0x80));
    FUN_002174a0("Resuming frame loop",*(undefined4 *)(param_1 + 0x38));
    return;
  }
  return;
}


// ==== 001ad2d4  FUN_001ad2d4  size=1444

undefined4 * FUN_001ad2d4(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  pbVar5 = (byte *)param_1[0x194];
  param_1[0x194] = 0;
  *param_1 = &PTR_LAB_001b0690_1_0057e0f0;
  param_1[1] = &PTR_DAT_0057e114;
  if (pbVar5 != (byte *)0x0) {
    if ((*pbVar5 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 8));
    }
    __wrap__ZdlPv(pbVar5);
  }
  if ((*(byte *)(param_1 + 400) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x192]);
  }
  FUN_001a37dc(param_1 + 0x122);
  FUN_001a37dc(param_1 + 0xb6);
  piVar6 = (int *)param_1[0x48];
  if (piVar6 == (int *)0x0) {
LAB_001ad34a:
    piVar6 = (int *)param_1[0x46];
  }
  else {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 0) goto LAB_001ad34a;
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar6 = (int *)param_1[0x46];
  }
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
  piVar6 = (int *)param_1[0x44];
  if (piVar6 == (int *)0x0) {
LAB_001ad3b0:
    piVar6 = (int *)param_1[0x42];
  }
  else {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 0) goto LAB_001ad3b0;
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar6 = (int *)param_1[0x42];
  }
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
  piVar6 = (int *)param_1[0x40];
  if (piVar6 == (int *)0x0) {
LAB_001ad416:
    piVar6 = (int *)param_1[0x3e];
  }
  else {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 != 0) goto LAB_001ad416;
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar6 = (int *)param_1[0x3e];
  }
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
  piVar6 = (int *)param_1[0x3c];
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
  iVar4 = param_1[0x3a];
  param_1[0x3a] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x39];
  param_1[0x39] = 0;
  if (iVar4 != 0) {
    piVar6 = *(int **)(iVar4 + 0x10);
    while (piVar6 != (int *)0x0) {
      piVar6 = (int *)*piVar6;
      __wrap__ZdlPv();
    }
    iVar3 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar4 + 8) = 0;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar4);
  }
  iVar4 = param_1[0x38];
  param_1[0x38] = 0;
  if (iVar4 != 0) {
    FUN_0020e348();
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x37];
  param_1[0x37] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  iVar4 = param_1[0x36];
  param_1[0x36] = 0;
  if (iVar4 != 0) {
    FUN_0020bd2a();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x35];
  param_1[0x35] = 0;
  if (iVar4 != 0) {
    FUN_0033cd08();
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x34];
  param_1[0x34] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  iVar4 = param_1[0x33];
  param_1[0x33] = 0;
  if (iVar4 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x32];
  param_1[0x32] = 0;
  if (iVar4 != 0) {
    if ((*(byte *)(iVar4 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar4 + 0x14));
    }
    __wrap__ZdlPv(iVar4);
  }
  iVar4 = param_1[0x31];
  param_1[0x31] = 0;
  if (iVar4 != 0) {
    FUN_001a4cf8();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x30];
  param_1[0x30] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x2f];
  param_1[0x2f] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x2e];
  param_1[0x2e] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x2d];
  param_1[0x2d] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  iVar4 = param_1[0x2c];
  param_1[0x2c] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x2b];
  param_1[0x2b] = 0;
  if (iVar4 != 0) {
    FUN_002ae69c();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x2a];
  param_1[0x2a] = 0;
  if (iVar4 != 0) {
    FUN_003efc8a();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x29];
  param_1[0x29] = 0;
  if (iVar4 != 0) {
    FUN_00344030();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x28];
  param_1[0x28] = 0;
  if (iVar4 != 0) {
    FUN_001a506c();
  }
  iVar4 = param_1[0x27];
  param_1[0x27] = 0;
  if (iVar4 != 0) {
    FUN_0037d39c();
    __wrap__ZdlPv();
  }
  pbVar5 = (byte *)param_1[0x26];
  param_1[0x26] = 0;
  if (pbVar5 != (byte *)0x0) {
    if ((pbVar5[0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 0x20));
    }
    if ((pbVar5[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 0x14));
    }
    if ((*pbVar5 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 8));
    }
    __wrap__ZdlPv(pbVar5);
  }
  iVar4 = param_1[0x25];
  param_1[0x25] = 0;
  if (iVar4 != 0) {
    FUN_002e8250();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x24];
  param_1[0x24] = 0;
  if (iVar4 != 0) {
    FUN_003726c4();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x23];
  param_1[0x23] = 0;
  if (iVar4 != 0) {
    FUN_003726c4();
    __wrap__ZdlPv();
  }
  puVar7 = (undefined4 *)param_1[0x22];
  param_1[0x22] = 0;
  if (puVar7 != (undefined4 *)0x0) {
    piVar6 = (int *)puVar7[8];
    *puVar7 = &PTR_LAB_002175f0_1_0058049c;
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
    __wrap__ZdlPv(puVar7);
  }
  iVar4 = param_1[0x21];
  param_1[0x21] = 0;
  if (iVar4 != 0) {
    FUN_001eedf0();
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x20];
  param_1[0x20] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  iVar4 = param_1[0x1f];
  param_1[0x1f] = 0;
  if (iVar4 != 0) {
    FUN_00268fd8();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x1e];
  param_1[0x1e] = 0;
  if (iVar4 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  iVar4 = param_1[0x1c];
  param_1[0x1c] = 0;
  if (iVar4 != 0) {
    FUN_00381908();
    __wrap__ZdlPv();
  }
  if (param_1[0x19] != 0) {
    param_1[0x1a] = param_1[0x19];
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x18];
  param_1[0x18] = 0;
  if (iVar4 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x17];
  param_1[0x17] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x1c))();
  }
  if (param_1[0x14] != 0) {
    param_1[0x15] = param_1[0x14];
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x13];
  param_1[0x13] = 0;
  if (iVar4 != 0) {
    FUN_003ca7e4();
    __wrap__ZdlPv();
  }
  iVar4 = param_1[0x12];
  param_1[0x12] = 0;
  if (iVar4 != 0) {
    FUN_001a4f4a();
    __wrap__ZdlPv();
  }
  piVar6 = (int *)param_1[0x11];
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
      piVar6 = (int *)param_1[0xd];
      goto joined_r0x001ad7b4;
    }
  }
  piVar6 = (int *)param_1[0xd];
joined_r0x001ad7b4:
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
  piVar6 = (int *)param_1[0xb];
  param_1[0xb] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  piVar6 = (int *)param_1[10];
  param_1[10] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
    __wrap__ZdlPv();
  }
  iVar4 = param_1[6];
  param_1[6] = 0;
  if (iVar4 != 0) {
    __wrap__ZdlPv();
  }
  iVar4 = param_1[5];
  param_1[5] = 0;
  if (iVar4 != 0) {
    FUN_001a4ea8();
  }
  piVar6 = (int *)param_1[4];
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
  piVar6 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  return param_1;
}


// ==== 001ad884  FUN_001ad884  size=640

void FUN_001ad884(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [36];
  undefined1 auStack_130 [52];
  undefined1 auStack_fc [36];
  undefined1 auStack_d8 [52];
  undefined1 auStack_a4 [108];
  int local_38;
  int local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int *local_28;
  
  uVar2 = __wrap__Znwj(0x24);
  uVar12 = *(undefined4 *)(param_1 + 8);
  uVar13 = *(undefined4 *)(param_1 + 0x7c);
  uVar8 = *(undefined4 *)(param_1 + 0xac);
  uVar3 = FUN_0025e054(*(undefined4 *)(param_1 + 0x94));
  uVar4 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
  uVar6 = *(undefined4 *)(param_1 + 0x70);
  local_2c = *(undefined4 *)(param_1 + 0xc);
  local_28 = *(int **)(param_1 + 0x10);
  if (local_28 != (int *)0x0) {
    piVar11 = local_28 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
  }
  FUN_002175a8(uVar2,uVar8,uVar12,uVar13,uVar3,uVar4,uVar6,&local_2c);
  puVar9 = *(undefined4 **)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  if (puVar9 != (undefined4 *)0x0) {
    piVar11 = (int *)puVar9[8];
    *puVar9 = &PTR_LAB_002175f0_1_0058049c;
    if (piVar11 != (int *)0x0) {
      piVar5 = piVar11 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(puVar9);
  }
  if (local_28 != (int *)0x0) {
    piVar11 = local_28 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar7 = *piVar11;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_28 + 8))(local_28);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar2 = FUN_001cf154(*(undefined4 *)(param_1 + 0x80));
  uVar3 = __wrap__Znwj(0x180);
  uVar14 = *(undefined4 *)(param_1 + 8);
  uVar8 = *(undefined4 *)(param_1 + 0x74);
  uVar12 = *(undefined4 *)(param_1 + 0x7c);
  uVar13 = *(undefined4 *)(param_1 + 0x88);
  uVar4 = FUN_0037e374(*(undefined4 *)(param_1 + 0x9c));
  uVar6 = FUN_0037e37a(*(undefined4 *)(param_1 + 0x9c));
  FUN_001ee4c0(uVar3,uVar2,uVar13,uVar12,uVar8,0,uVar14,uVar4,uVar6);
  iVar7 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  if (iVar7 != 0) {
    FUN_001eedf0();
    __wrap__ZdlPv();
    uVar3 = *(undefined4 *)(param_1 + 0x84);
  }
  FUN_001eef90(auStack_158,uVar3);
  FUN_001ed372(uVar2,auStack_158);
  iVar7 = local_38;
  if (local_38 != 0) {
    if (local_34 != local_38) {
      iVar10 = local_34;
      do {
        iVar10 = iVar10 + -300;
        FUN_001a483c(auStack_30,iVar10);
      } while (iVar7 != iVar10);
    }
    local_34 = iVar7;
    __wrap__ZdlPv(local_38);
  }
  FUN_00372980(auStack_a4);
  FUN_00372980(auStack_d8);
  FUN_00372980(auStack_fc);
  FUN_00372980(auStack_130);
  FUN_00372980(auStack_154);
  FUN_001f05c0(auStack_158,*(undefined4 *)(param_1 + 0x84));
  FUN_001ed3ba(uVar2,auStack_158);
  iVar7 = local_38;
  if (local_38 != 0) {
    if (local_34 != local_38) {
      iVar10 = local_34;
      do {
        iVar10 = iVar10 + -300;
        FUN_001a483c(auStack_30,iVar10);
      } while (iVar7 != iVar10);
    }
    local_34 = iVar7;
    __wrap__ZdlPv(local_38);
  }
  FUN_00372980(auStack_a4);
  FUN_00372980(auStack_d8);
  FUN_00372980(auStack_fc);
  FUN_00372980(auStack_130);
  FUN_00372980(auStack_154);
  FUN_001f07d0(auStack_158,*(undefined4 *)(param_1 + 0x84));
  FUN_001ed402(uVar2,auStack_158);
  iVar7 = local_38;
  if (local_38 != 0) {
    if (local_34 != local_38) {
      iVar10 = local_34;
      do {
        iVar10 = iVar10 + -300;
        FUN_001a483c(auStack_30,iVar10);
      } while (iVar7 != iVar10);
    }
    local_34 = iVar7;
    __wrap__ZdlPv(local_38);
  }
  FUN_00372980(auStack_a4);
  FUN_00372980(auStack_d8);
  FUN_00372980(auStack_fc);
  FUN_00372980(auStack_130);
  FUN_00372980(auStack_154);
  FUN_001edb64(uVar2);
  FUN_001f0f88(*(undefined4 *)(param_1 + 0x84));
  return;
}


// ==== 001adbec  FUN_001adbec  size=138

void FUN_001adbec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  
  FUN_0053d4e8(auStack_44,"ShellOverlayApp::Frame_UpdateTrackedUser");
  FUN_001cd8f0(*(undefined4 *)(param_1 + 0x80),&local_48,&local_4c);
  FUN_001cd958(*(undefined4 *)(param_1 + 0x80),&local_50,&local_54);
  uVar3 = *(undefined4 *)(param_1 + 0x3b8);
  uVar4 = *(undefined4 *)(param_1 + 0x3bc);
  uVar2 = *(undefined4 *)(param_1 + 0xa8);
  uVar5 = *(undefined4 *)(param_1 + 0x2d0);
  uVar1 = FUN_00388aa8();
  FUN_003f0080(uVar2,param_1 + 0x160,uVar5,local_48,local_4c,local_50,local_54,&DAT_00687148,uVar3,
               uVar4,uVar1);
  FUN_0053d514(auStack_44);
  return;
}


// ==== 001adc90  FUN_001adc90  size=394

undefined4 FUN_001adc90(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar5;
  uint uVar6;
  int *unaff_r7;
  uint uVar7;
  
  uVar6 = *(uint *)(param_2 + 0x10);
  if (uVar6 != 0) {
    uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar7 = uVar6 - 1 & 0xf4d78ecd;
    }
    else {
      uVar7 = 0xf4d78ecd;
      if (uVar6 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar6);
        uVar7 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_2 + 0xc) + uVar7 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_001addea;
          }
          else if ((unaff_r7[1] & uVar6 - 1) != uVar7) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_001addea;
          }
          else {
            if (uVar6 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar6);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar7) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar3 = (undefined4 *)FUN_001a61ac(param_2);
  puVar5 = (undefined4 *)*puVar3;
  puVar3 = (undefined4 *)puVar3[1];
  if (puVar5 == puVar3) {
    return 0;
  }
LAB_001addfe:
  while ((iVar4 = FUN_001a6bb0(puVar5[1] + 0xf4), iVar4 == 0 || (iVar4 = FUN_003c9556(), iVar4 == 0)
         )) {
    puVar5 = puVar5 + 2;
    if (puVar3 == puVar5) {
      return 0;
    }
  }
  return *puVar5;
LAB_001addea:
  puVar5 = (undefined4 *)unaff_r7[3];
  puVar3 = (undefined4 *)unaff_r7[4];
  if (puVar5 == puVar3) {
    return 0;
  }
  goto LAB_001addfe;
}


// ==== 001ade28  FUN_001ade28  size=584

void FUN_001ade28(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  byte *local_34;
  byte *local_30;
  byte *pbStack_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"ShellOverlayApp::Frame_ProcessPanelCommands");
  uVar9 = *(uint *)(param_2 + 0x10);
  if (uVar9 != 0) {
    uVar4 = uVar9 - (uVar9 >> 1 & 0x55555555);
    uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
    uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 < 2) {
      uVar13 = uVar9 - 1 & 0xf4d78ecd;
    }
    else {
      uVar13 = 0xf4d78ecd;
      if (uVar9 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar9);
        uVar13 = extraout_r1;
      }
    }
    piVar5 = *(int **)(*(int *)(param_2 + 0xc) + uVar13 * 4);
    if (piVar5 != (int *)0x0) {
      unaff_r4 = (int *)*piVar5;
    }
    if (piVar5 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar4 < 2) {
        do {
          if (unaff_r4[1] == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001ae030;
          }
          else if ((unaff_r4[1] & uVar9 - 1) != uVar13) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar4 = unaff_r4[1];
          if (uVar4 == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001ae030;
          }
          else {
            if (uVar9 <= uVar4) {
              FUN_0057a3fc(uVar4,uVar9);
              uVar4 = extraout_r1_00;
            }
            if (uVar4 != uVar13) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar6 = (undefined4 *)FUN_001a61ac(param_2);
  puVar7 = (undefined4 *)*puVar6;
  puVar6 = (undefined4 *)puVar6[1];
  if (puVar7 == puVar6) goto LAB_001ae03e;
LAB_001adee0:
  do {
    piVar11 = (int *)*puVar7;
    local_30 = (byte *)0x0;
    pbStack_2c = (byte *)0x0;
    local_34 = (byte *)0x0;
    piVar12 = (int *)(*(int **)(param_1 + 0xc4))[1];
    for (piVar5 = (int *)**(int **)(param_1 + 0xc4); piVar5 != piVar12; piVar5 = piVar5 + 4) {
      iVar8 = *piVar5;
      iVar10 = (**(code **)(*piVar11 + 0x2c))(piVar11);
      pbVar1 = local_30;
      if (iVar8 == iVar10) {
        if (local_30 == pbStack_2c) {
          FUN_001a67b4(&local_34,piVar5 + 1);
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_30);
          local_30 = pbVar1 + 0xc;
        }
      }
    }
    FUN_002cc850(param_1 + 4,piVar11,&local_34);
    pbVar3 = local_34;
    pbVar1 = local_30;
    if (local_34 != (byte *)0x0) {
      while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
        pbVar1 = pbVar2 + -0xc;
        if ((*pbVar1 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
        }
      }
      local_30 = pbVar3;
      __wrap__ZdlPv(local_34);
    }
    puVar7 = puVar7 + 2;
  } while (puVar7 != puVar6);
LAB_001ae03e:
  piVar5 = *(int **)(param_1 + 0xc4);
  iVar8 = *piVar5;
  for (iVar10 = piVar5[1]; iVar10 != iVar8; iVar10 = iVar10 + -0x10) {
    if ((*(byte *)(iVar10 + -0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar10 + -4));
    }
  }
  piVar5[1] = iVar8;
  FUN_0053d514(auStack_28);
  return;
LAB_001ae030:
  puVar7 = (undefined4 *)unaff_r4[3];
  puVar6 = (undefined4 *)unaff_r4[4];
  if (puVar7 == puVar6) goto LAB_001ae03e;
  goto LAB_001adee0;
}


// ==== 001ae0c8  FUN_001ae0c8  size=2386

void FUN_001ae0c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int *param_7,int param_8,char *param_9,int *param_10)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 extraout_r1;
  undefined **ppuVar7;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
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
  undefined8 uVar22;
  undefined **local_87c;
  float local_878;
  float local_874;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  undefined8 local_860;
  undefined8 uStack_858;
  int *local_84c;
  int *local_848;
  float local_840;
  float local_83c;
  float local_838;
  float local_834;
  float local_830;
  float local_82c;
  float local_828;
  byte local_7cc;
  undefined4 local_7c4;
  int local_790;
  int local_78c;
  int local_718;
  int local_714;
  undefined1 auStack_690 [8];
  byte local_688;
  undefined4 local_680;
  byte local_61c;
  undefined4 local_614;
  int local_5e0;
  int local_5dc;
  int local_568;
  int local_564;
  undefined1 local_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 uStack_4c8;
  undefined4 local_4c4;
  undefined1 auStack_4c0 [204];
  undefined1 auStack_3f4 [204];
  undefined1 auStack_328 [344];
  undefined1 auStack_1d0 [348];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [64];
  
  FUN_0053d4e8(auStack_64,"ShellOverlayApp::Frame_UpdateInput");
  FUN_003cabac(*(undefined4 *)(param_1 + 0x4c));
  FUN_001c43ac(*(undefined4 *)(param_1 + 0x104),param_1 + 0x1c);
  uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
  FUN_002d79f0(auStack_74,uVar1);
  iVar2 = FUN_00381e94(*(undefined4 *)(param_1 + 0x70));
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
    uVar3 = uVar3 ^ 1;
  }
  FUN_001def36(*(undefined4 *)(param_1 + 0xc),uVar3);
  uVar9 = *(undefined4 *)(param_1 + 0xf4);
  uVar4 = FUN_002d764e(uVar1);
  FUN_001e63a0(uVar9,uVar4);
  iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  piVar10 = DAT_006872d0;
  if (iVar2 == 0) {
    FUN_001f4cec(*(undefined4 *)(param_1 + 0xec),param_6,uVar3);
    piVar10 = (int *)0x0;
  }
  else {
    if (DAT_006872d0 == (int *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).shellSceneSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x695,
                   "shellSceneSystem != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001f9ed8(DAT_006872d0,param_6);
    if (DAT_006872c4 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).inputSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x698,
                   "inputSystem != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0021fe9c();
    iVar2 = *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "%s:%d: Invariant failure (%s).isdkDragDropController is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",0x69a,
                   "isdkDragDropController != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = (**(code **)(*param_10 + 0x74))();
    FUN_002100b4(iVar2,param_6,uVar4);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x80);
  FUN_001a832c(*(undefined4 *)(param_1 + 0xa8));
  uVar4 = FUN_003cccfc();
  FUN_003f05d4(&local_840,*(undefined4 *)(param_1 + 0xa8));
  uVar9 = FUN_002d764e(uVar1);
  iVar2 = FUN_002d7c54(uVar1);
  FUN_001cc918(uVar8,uVar4,&local_840,uVar9,iVar2 == 1,auStack_74,*(undefined8 *)(param_1 + 0x2c8),0
               ,*(undefined4 *)(param_1 + 0x650));
  uVar22 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if ((int)uVar22 == 0) {
    FUN_0022be10(*(undefined4 *)(param_1 + 0xfc),(int)((ulonglong)uVar22 >> 0x20),param_3,param_4);
    piVar10 = *(int **)(param_1 + 0xf4);
    if (piVar10 != (int *)0x0) {
      piVar10 = piVar10 + 1;
    }
  }
  else if (piVar10 != (int *)0x0) {
    piVar10 = piVar10 + 8;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x80);
  uVar4 = (**(code **)(*piVar10 + 8))(piVar10);
  uVar9 = (**(code **)(*piVar10 + 0xc))(piVar10);
  FUN_001cc444(uVar8,uVar4,uVar9);
  FUN_001cd5f8(auStack_1d0,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd6d8(auStack_328,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd7b8(auStack_3f4,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd854(auStack_4c0,*(undefined4 *)(param_1 + 0x80));
  uVar4 = FUN_001cd2a8(*(undefined4 *)(param_1 + 0x80));
  FUN_002d75fa(uVar1,uVar4);
  piVar5 = (int *)(**(code **)(*piVar10 + 0x10))(piVar10);
  memcpy(param_7,piVar5,0x50);
  if (piVar5 != param_7) {
    FUN_001a44b2(param_7 + 0x14,piVar5[0x14],piVar5[0x15]);
  }
  memcpy(param_7 + 0x17,piVar5 + 0x17,0x75);
  local_4c4 = 0;
  local_4cc = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  local_4d8 = 0;
  uStack_4d4 = 0;
  FUN_003f05e0(*(undefined4 *)(param_1 + 0xa8),&local_4cc,&local_4d8);
  if ((*param_7 == 3) && (iVar2 = FUN_001cf134(*(undefined4 *)(param_1 + 0x80)), iVar2 == 0)) {
    FUN_001c3e80(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0xc0),&local_4cc,
                 &local_4d8);
    FUN_001cf13a(*(undefined4 *)(param_1 + 0x80),1);
  }
  iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0xd8);
    uVar1 = (**(code **)(*piVar10 + 0x14))(piVar10);
    uVar4 = (**(code **)(*param_10 + 0x74))();
    FUN_0020bd64(uVar9,uVar1,param_7,auStack_1d0,auStack_328,auStack_3f4,auStack_4c0,&local_4cc,
                 &local_4d8,param_6,uVar4);
    iVar2 = FUN_0020db2c(*(undefined4 *)(param_1 + 0xd8));
    if (iVar2 == 0) {
      uVar3 = FUN_0020f708(*(undefined4 *)(param_1 + 0xe0));
      *param_9 = (char)uVar3;
    }
    else {
      uVar3 = 1;
      *param_9 = '\x01';
    }
    if (param_5 != 0) {
      uVar22 = (**(code **)(*piVar10 + 0x14))(piVar10);
      FUN_001af784(&local_860,(int)((ulonglong)uVar22 >> 0x20),param_6);
      FUN_001e63d6(&local_840,(int)uVar22,uVar3 ^ 1,&local_860);
      FUN_001a4330(param_8,&local_840);
      FUN_001a4330(param_8 + 0x1b0,auStack_690);
      *(undefined1 *)(param_8 + 0x360) = local_4e0;
      if (local_568 != 0) {
        local_564 = local_568;
        __wrap__ZdlPv();
      }
      iVar11 = local_5e0;
      iVar2 = local_5dc;
      if (local_5e0 != 0) {
        for (; iVar2 != iVar11; iVar2 = iVar2 + -0x84) {
          if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
          }
          if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
          }
        }
        local_5dc = iVar11;
        __wrap__ZdlPv(local_5e0);
      }
      if ((local_61c & 1) != 0) {
        __wrap__ZdlPv(local_614);
      }
      if ((local_688 & 1) != 0) {
        __wrap__ZdlPv(local_680);
      }
      if (local_718 != 0) {
        local_714 = local_718;
        __wrap__ZdlPv();
      }
      iVar11 = local_790;
      iVar2 = local_78c;
      if (local_790 != 0) {
        for (; iVar2 != iVar11; iVar2 = iVar2 + -0x84) {
          if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
          }
          if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
          }
        }
        local_78c = iVar11;
        __wrap__ZdlPv(local_790);
      }
      if ((local_7cc & 1) != 0) {
        __wrap__ZdlPv(local_7c4);
      }
      if (((uint)local_838 & 1) != 0) {
        __wrap__ZdlPv(local_830);
      }
      if ((int)local_860 != 0) {
        local_860 = CONCAT44((int)local_860,(int)local_860);
        __wrap__ZdlPv();
      }
    }
  }
  else if (param_5 != 0) {
    uVar1 = (**(code **)(*piVar10 + 0x14))(piVar10);
    FUN_001a2930(param_8,uVar1);
  }
  iVar2 = FUN_0038225a(*(undefined4 *)(param_1 + 0x70));
  if (iVar2 == 1) {
    iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",1,0,iVar2 + 0x18,&DAT_000d35e0,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",2,0,iVar2 + 0x30,&DAT_000d3600,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      iVar11 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7ab0("ShakaInput","ShakaInput",3,0,iVar2 + 0x18,iVar11 + 0x24,&DAT_000d35d0,0x3ca3d70a
                  );
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",4,0,iVar2 + 0x1c8,&DAT_000d35e0,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",5,0,iVar2 + 0x1e0,&DAT_000d3600,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      iVar11 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7ab0("ShakaInput","ShakaInput",6,0,iVar2 + 0x1c8,iVar11 + 0x1d4,&DAT_000d3620,
                   0x3ca3d70a);
    }
    else {
      func_0x001a68bc(&local_84c,*(int *)(param_1 + 0x2c) + 0x70);
      piVar10 = local_848;
      if (local_84c != local_848) {
        piVar5 = local_84c;
        do {
          iVar11 = *piVar5;
          iVar2 = *(int *)(iVar11 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_840,iVar2 + 0xf4);
          fVar16 = local_840 * 0.0;
          fVar18 = local_834 * 0.0;
          fVar20 = local_83c * 0.0;
          fVar15 = local_838 * 0.0;
          fVar12 = fVar18 + fVar16;
          fVar17 = (fVar18 - fVar16) - fVar20;
          fVar14 = (fVar12 - local_83c * 100.0) - fVar15;
          fVar13 = fVar17 + local_838 * 100.0;
          fVar17 = fVar17 - fVar15;
          fVar19 = (fVar12 + fVar20) - fVar15;
          fVar21 = fVar15 + fVar20 + (fVar18 - fVar16);
          fVar18 = fVar15 + fVar20 + fVar18 + local_840 * 100.0;
          fVar12 = fVar15 + (fVar12 - fVar20);
          fVar15 = fVar15 + ((fVar16 - local_834 * 100.0) - fVar20);
          puVar6 = &DAT_000d35d0;
          if (*(char *)(iVar11 + 0x17) == '\0') {
            puVar6 = &DAT_000d35e0;
          }
          local_860 = *puVar6;
          uStack_858 = puVar6[1];
          local_864 = local_828 +
                      local_834 * fVar12 +
                      local_840 * fVar21 + (-(local_83c * fVar19) - local_838 * fVar17);
          local_86c = local_830 +
                      local_83c * fVar12 +
                      ((local_834 * fVar19 - local_840 * fVar17) - local_838 * fVar21);
          local_878 = local_830 +
                      local_83c * fVar15 +
                      ((local_834 * fVar14 - local_840 * fVar13) - local_838 * fVar18);
          local_868 = local_82c +
                      ((local_834 * fVar21 + (local_838 * fVar19 - local_83c * fVar17)) -
                      local_840 * fVar12);
          local_870 = local_828 +
                      local_834 * fVar15 +
                      local_840 * fVar18 + (-(local_83c * fVar14) - local_838 * fVar13);
          local_874 = local_82c +
                      ((local_834 * fVar18 + (local_838 * fVar14 - local_83c * fVar13)) -
                      local_840 * fVar15);
          FUN_001c7ab0("ShakaInput",extraout_r1,*(undefined4 *)(*(int *)(iVar11 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar11 + 8) + 0x2c),&local_86c,&local_878,&local_860
                      );
          piVar5 = piVar5 + 1;
        } while (piVar10 != piVar5);
      }
      if (local_84c != (int *)0x0) {
        local_848 = local_84c;
        __wrap__ZdlPv(local_84c);
      }
      FUN_001a6af6(&local_84c,*(int *)(param_1 + 0x2c) + 0x70);
      piVar10 = local_848;
      if (local_84c != local_848) {
        local_87c = &PTR_DAT_005908fc;
        piVar5 = local_84c;
        do {
          iVar11 = *piVar5;
          iVar2 = *(int *)(iVar11 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_840,iVar2 + 0xf4);
          uVar4 = *(undefined4 *)(iVar11 + 8);
          uVar1 = FUN_0021efd4();
          uVar22 = FUN_00255c76(uVar4,uVar1,0);
          puVar6 = &DAT_000d35e0;
          ppuVar7 = (undefined **)((ulonglong)uVar22 >> 0x20);
          if (((int)uVar22 != 0) && (ppuVar7 = local_87c, *(int *)((int)uVar22 + 0x18) == 0)) {
            puVar6 = &DAT_000d35d0;
          }
          fVar16 = local_83c * 0.0;
          local_860 = *puVar6;
          uStack_858 = puVar6[1];
          fVar17 = local_834 * 0.0 - local_840 * 0.0;
          fVar14 = local_834 * 0.0 + local_840 * 0.0;
          fVar15 = local_838 * 0.0;
          fVar12 = (fVar17 - fVar16) - fVar15;
          fVar13 = (fVar14 + fVar16) - fVar15;
          fVar17 = fVar15 + fVar16 + fVar17;
          fVar15 = fVar15 + (fVar14 - fVar16);
          local_864 = local_828 +
                      local_834 * fVar15 +
                      local_840 * fVar17 + (-(local_83c * fVar13) - local_838 * fVar12);
          local_868 = local_82c +
                      ((local_834 * fVar17 + (local_838 * fVar13 - local_83c * fVar12)) -
                      local_840 * fVar15);
          local_86c = local_830 +
                      local_83c * fVar15 +
                      ((local_834 * fVar13 - local_840 * fVar12) - local_838 * fVar17);
          FUN_001c7640("ShakaInput",ppuVar7,*(undefined4 *)(*(int *)(iVar11 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar11 + 8) + 0x2c),&local_86c,&local_860,0x3d4ccccd
                      );
          piVar5 = piVar5 + 1;
        } while (piVar10 != piVar5);
      }
      if (local_84c != (int *)0x0) {
        local_848 = local_84c;
        __wrap__ZdlPv(local_84c);
      }
    }
  }
  FUN_0022ddcc(*(undefined4 *)(param_1 + 0xfc),*param_9 == '\0');
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
  uVar22 = FUN_002f20de();
  uVar1 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 != 0) {
    FUN_0032cfb0();
    uVar1 = extraout_r1_00;
  }
  FUN_001af784(&local_860,uVar1,param_6);
  FUN_00213aec(&local_840,&local_860);
  if ((int)local_860 != 0) {
    local_860 = CONCAT44((int)local_860,(int)local_860);
    __wrap__ZdlPv();
  }
                    /* WARNING: Could not recover jumptable at 0x001ae9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001ae9f4 + (uint)(byte)(&DAT_001ae9f4)[*param_7] * 2))();
  return;
}


// ==== 001aee20  FUN_001aee20  size=108

void FUN_001aee20(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  int local_18;
  
  uVar1 = *(undefined4 *)(param_2 + 0x94);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0025e054(uVar1);
  iVar2 = FUN_0029fa6e();
  if (iVar2 != 0) {
    local_1c = iVar2;
    FUN_001a2f7c(param_1,&local_1c);
  }
  FUN_0029fa6e(*(undefined4 *)(param_2 + 0x94));
  iVar2 = FUN_002f20de();
  if (iVar2 != 0) {
    local_1c = iVar2;
    FUN_001a2f7c(param_1,&local_1c);
  }
  uVar1 = FUN_00208e2c(*(undefined4 *)(param_2 + 0x94));
  FUN_002b72e4(&local_1c,uVar1);
  FUN_001a3028(param_1,param_1[1],local_1c,local_18);
  if (local_1c != 0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001aeeb8  FUN_001aeeb8  size=336

void FUN_001aeeb8(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  int local_c8;
  int local_c4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"ShellOverlayApp::Frame_RenderInput");
  uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
  uVar2 = FUN_003797b6(*(undefined4 *)(param_1 + 0x94));
  iVar8 = *(int *)(param_3 + 0xd8);
  uVar4 = 0;
  bVar9 = *(char *)(param_3 + 0x360) != '\0';
  if (*param_2 != 0 && (uVar2 != 0 || bVar9)) {
    uVar4 = FUN_002d65b4(uVar1);
    uVar4 = uVar4 ^ 1;
  }
  uVar3 = FUN_002d764e(uVar1);
  uVar7 = *(undefined4 *)(param_1 + 0x78);
  uVar5 = *(undefined4 *)(param_1 + 0x80);
  uVar6 = *(undefined4 *)(param_1 + 0xa8);
  FUN_003c9f74(&local_c8,param_4,2);
  FUN_001cd9c0(uVar5,uVar6,param_3,uVar7,0,uVar3,iVar8 != 0 && bVar9,uVar4,uVar2 ^ 1,&local_c8,0,0);
  if (local_c8 != 0) {
    local_c4 = local_c8;
    __wrap__ZdlPv();
  }
  iVar8 = FUN_002d65b4(uVar1);
  if (iVar8 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x80);
    FUN_003efd78(&local_68,*(undefined4 *)(param_1 + 0xa8));
    uVar1 = *(undefined4 *)(param_1 + 0x78);
    FUN_003f05d4(&local_c8,*(undefined4 *)(param_1 + 0xa8));
    FUN_001ce7a8(uVar3,local_68,local_64,local_60,local_5c,local_58,uStack_54,local_50,uStack_4c,
                 uStack_48,uStack_44,local_40,uStack_3c,uStack_38,local_34,uStack_30,uStack_2c,
                 param_3,uVar2 ^ 1,uVar1,0,&local_c8);
  }
  FUN_0053d514(auStack_28);
  return;
}


// ==== 001af034  FUN_001af034  size=1318

void FUN_001af034(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  void *pvVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_40;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    pvVar6 = (void *)((int)&local_3c + 1);
    if (sVar1 != 0) goto LAB_001af07a;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af07a:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"broadcastIntent ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"broadcastIntent %p",&local_1c);
    FUN_0053d338(&local_3c,local_1c);
    pvVar6 = local_34;
    if ((local_3c & 1) == 0) {
      pvVar6 = (void *)((int)&local_3c + 1);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%p msg: broadcastIntent:\n%s",param_1,pvVar6);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_001af9ac(param_1,local_1c);
    if (local_1c == (undefined4 *)0x0) {
      return;
    }
    pbVar8 = (byte *)*local_1c;
    if (pbVar8 != (byte *)0x0) {
      pbVar3 = (byte *)local_1c[1];
      pbVar5 = pbVar8;
      if (pbVar3 != pbVar8) {
        do {
          pbVar5 = pbVar3 + -0xc;
          if ((*pbVar5 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
          pbVar3 = pbVar5;
        } while (pbVar8 != pbVar5);
        pbVar5 = (byte *)*local_1c;
      }
      local_1c[1] = pbVar8;
      __wrap__ZdlPv(pbVar5);
    }
    __wrap__ZdlPv(local_1c);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af156;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af156:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"overlayCommand ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"overlayCommand %p",&local_1c);
    FUN_0053d338(&local_3c,local_1c);
    pvVar6 = local_34;
    if ((local_3c & 1) == 0) {
      pvVar6 = (void *)((int)&local_3c + 1);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "%p msg: overlayCommand:\n%s",param_1,pvVar6);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_0053d2a4(&local_3c,"command",local_1c);
    FUN_001afbc8(param_1,&local_3c,local_1c);
    if (local_1c != (undefined4 *)0x0) {
      pbVar8 = (byte *)*local_1c;
      if (pbVar8 != (byte *)0x0) {
        pbVar3 = (byte *)local_1c[1];
        pbVar5 = pbVar8;
        if (pbVar3 != pbVar8) {
          do {
            pbVar5 = pbVar3 + -0xc;
            if ((*pbVar5 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
            }
            pbVar3 = pbVar5;
          } while (pbVar8 != pbVar5);
          pbVar5 = (byte *)*local_1c;
        }
        local_1c[1] = pbVar8;
        __wrap__ZdlPv(pbVar5);
      }
      __wrap__ZdlPv(local_1c);
    }
    goto LAB_001af38e;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af244;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af244:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"widgetRefresh ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    local_24 = 0;
    sscanf(param_2,"widgetRefresh %i %i %i %f %f %f %f %i %p",&local_1c,&local_3c,&local_38,
           &local_34,auStack_30,auStack_2c,auStack_28,&local_40,&local_20);
    local_24 = local_40;
    uVar4 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
    FUN_00339ccc(uVar4,local_1c,&local_3c,local_20);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af314;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af314:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,"widgetDestroy ");
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,"widgetDestroy %i",&local_3c);
    uVar4 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
    FUN_00339f18(uVar4,local_3c);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af3c0;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af3c0:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,&DAT_000bbbf8);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 == 0) {
    sVar1 = strlen(param_2);
    if (0xffffffef < sVar1) goto LAB_001af57a;
    if (sVar1 < 0xb) {
      pvVar6 = (void *)((int)&local_3c + 1);
      local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
      if (sVar1 != 0) goto LAB_001af498;
    }
    else {
      uVar7 = sVar1 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar7);
      local_3c = uVar7 + 1;
      local_38 = sVar1;
      local_34 = pvVar6;
LAB_001af498:
      memcpy(pvVar6,param_2,sVar1);
    }
    *(undefined1 *)((int)pvVar6 + sVar1) = 0;
    iVar2 = FUN_004c4c2a(&local_3c,"onServiceDisconnected ");
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if (iVar2 != 0) {
      sscanf(param_2,"onServiceDisconnected %d",&local_3c);
      uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      FUN_002ef6b0(uVar4,local_3c);
      return;
    }
    sVar1 = strlen(param_2);
    if (0xffffffef < sVar1) {
LAB_001af57a:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0xb) {
      pvVar6 = (void *)((int)&local_3c + 1);
      local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
      if (sVar1 == 0) goto LAB_001af524;
    }
    else {
      uVar7 = sVar1 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar7);
      local_3c = uVar7 + 1;
      local_38 = sVar1;
      local_34 = pvVar6;
    }
    memcpy(pvVar6,param_2,sVar1);
LAB_001af524:
    *(undefined1 *)((int)pvVar6 + sVar1) = 0;
    iVar2 = FUN_004c4c2a(&local_3c,"loadingViewIconResponse ");
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if (iVar2 == 0) {
      return;
    }
    sscanf(param_2,"loadingViewIconResponse %i %i %i %p",&local_3c,&local_1c,&local_20,&local_40);
    uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
    FUN_002f2c82(uVar4,local_3c,local_1c,local_20,local_40);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af468;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af468:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  FUN_001aff6c(param_1,&local_3c);
LAB_001af38e:
  if ((local_3c & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_34);
  return;
}


// ==== 001af5d0  FUN_001af5d0  size=390

void FUN_001af5d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_002f20ec(param_2);
  FUN_002f25a0(param_2);
  iVar2 = FUN_0025e054();
  FUN_00208e2c(param_3);
  iVar3 = FUN_00230048();
  FUN_002ffdd8(param_3);
  iVar4 = FUN_001e8f1c();
  FUN_002eb438(param_3);
  iVar5 = FUN_001e8f20();
  FUN_0025e054(param_3);
  iVar6 = FUN_0029fa6e();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar7 = (int *)__wrap__Znwj(0x18);
  piVar11 = piVar7 + 6;
  piVar7[3] = iVar4;
  piVar7[5] = iVar6;
  piVar7[4] = iVar5;
  piVar7[2] = iVar3;
  piVar7[1] = iVar2;
  *piVar7 = iVar1;
  *param_1 = piVar7;
  param_1[1] = piVar11;
  param_1[2] = piVar11;
  piVar9 = piVar7;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_0032dd98(local_30,iVar1);
      uVar8 = local_2c;
      if ((local_30[0] & 1) == 0) {
        uVar8 = (uint)(local_30[0] >> 1);
      }
      if (uVar8 == 9) {
        iVar1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_30,0,(char *)0xffffffff,0xa54c0);
        bVar12 = iVar1 != 0;
      }
      else {
        bVar12 = true;
      }
      if ((local_30[0] & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      iVar3 = iVar2;
      if (bVar12) break;
      if (iVar2 == 0x14) {
        return;
      }
      iVar3 = iVar2 + 4;
      iVar1 = *(int *)((int)piVar7 + iVar2 + 4);
      iVar2 = iVar3;
    } while (iVar1 != 0);
    piVar9 = (int *)(iVar3 + (int)piVar7);
  }
  if ((piVar9 != piVar11) && (piVar9 + 1 != piVar11)) {
    piVar11 = piVar9;
    piVar10 = piVar9;
    do {
      piVar9 = piVar11;
      if (piVar10[1] != 0) {
        FUN_0032dd98(local_30);
        uVar8 = local_2c;
        if ((local_30[0] & 1) == 0) {
          uVar8 = (uint)(local_30[0] >> 1);
        }
        if (uVar8 == 9) {
          iVar1 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)local_30,0,(char *)0xffffffff,0xa54c0);
          bVar12 = iVar1 != 0;
        }
        else {
          bVar12 = true;
        }
        if ((local_30[0] & 1) != 0) {
          __wrap__ZdlPv();
        }
        if (!bVar12) {
          piVar9 = piVar11 + 1;
          *piVar11 = piVar10[1];
        }
      }
      piVar10 = piVar10 + 1;
      piVar11 = piVar9;
    } while (piVar7 + 5 != piVar10);
    piVar11 = (int *)param_1[1];
  }
  if (piVar9 != piVar11) {
    param_1[1] = piVar9;
  }
  return;
}


// ==== 001af784  FUN_001af784  size=514

void FUN_001af784(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  void *__dest;
  char *pcVar7;
  char *extraout_r1;
  char *extraout_r1_00;
  undefined4 *puVar8;
  int *unaff_r4;
  undefined4 *puVar9;
  char *pcVar10;
  size_t __n;
  void *__src;
  char *pcVar11;
  
  pcVar10 = *(char **)(param_3 + 0x10);
  pcVar7 = (char *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (pcVar10 != (char *)0x0) {
    uVar2 = (int)pcVar10 - ((uint)pcVar10 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    pcVar7 = (char *)0x1010101;
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      pcVar7 = pcVar10 + -1;
      pcVar11 = (char *)((uint)pcVar7 & 0xf4d78ecd);
    }
    else {
      pcVar11 = (char *)0xf4d78ecd;
      if (pcVar10 < (char *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pcVar10);
        pcVar7 = extraout_r1;
        pcVar11 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_3 + 0xc) + (int)pcVar11 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        pcVar7 = (char *)0xef5e1f7b;
        do {
          if (unaff_r4[1] == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001af8c2;
          }
          else if ((char *)(unaff_r4[1] & (uint)(pcVar10 + -1)) != pcVar11) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          pcVar5 = (char *)unaff_r4[1];
          pcVar7 = (char *)0xf4d78ecd;
          if (pcVar5 == (char *)0xf4d78ecd) {
            pcVar7 = "IPanelApp";
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001af8c2;
          }
          else {
            if (pcVar10 <= pcVar5) {
              FUN_0057a3fc(pcVar5,pcVar10);
              pcVar5 = extraout_r1_00;
              pcVar7 = extraout_r1_00;
            }
            if (pcVar5 != pcVar11) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_3,pcVar7);
  puVar9 = (undefined4 *)*puVar4;
  puVar4 = (undefined4 *)puVar4[1];
  if (puVar9 == puVar4) {
    return;
  }
LAB_001af8de:
  do {
    piVar3 = (int *)*puVar9;
    iVar6 = (**(code **)(*piVar3 + 0x48))(piVar3);
    if (iVar6 == 1) {
      puVar8 = (undefined4 *)param_1[1];
      if (puVar8 < (undefined4 *)param_1[2]) {
        *puVar8 = piVar3;
        param_1[1] = puVar8 + 1;
      }
      else {
        __src = (void *)*param_1;
        __n = (int)puVar8 - (int)__src;
        uVar2 = ((int)__n >> 2) + 1;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar6 = (int)param_1[2] - (int)__src;
        uVar1 = iVar6 >> 1;
        if (uVar2 <= uVar1) {
          uVar2 = uVar1;
        }
        if (0x1ffffffe < (uint)(iVar6 >> 2)) {
          uVar2 = 0x3fffffff;
        }
        if (uVar2 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar2 << 2);
        }
        puVar8 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
        *puVar8 = piVar3;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*param_1;
        }
        *param_1 = __dest;
        param_1[1] = puVar8 + 1;
        param_1[2] = (void *)((int)__dest + uVar2 * 4);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
    }
    puVar9 = puVar9 + 2;
  } while (puVar4 != puVar9);
  return;
LAB_001af8c2:
  puVar9 = (undefined4 *)unaff_r4[3];
  puVar4 = (undefined4 *)unaff_r4[4];
  if (puVar9 == puVar4) {
    return;
  }
  goto LAB_001af8de;
}


// ==== 001af9ac  FUN_001af9ac  size=434

void FUN_001af9ac(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_94 [92];
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  byte local_2c;
  undefined1 auStack_2b [7];
  undefined1 *local_24;
  
  FUN_0053d2a4(&local_2c,"intent_action",param_2);
  uVar1 = FUN_00210ff8(&local_2c);
  puVar6 = local_24;
  if ((local_2c & 1) == 0) {
    puVar6 = auStack_2b;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "ProcessMessage_Broadcast: %s",puVar6);
  if (uVar1 < 0x16) {
    if ((1 << (uVar1 & 0xff) & 0x201180U) != 0) {
      FUN_0053d2a4(&local_38,"intent_data",param_2);
      puVar6 = local_30;
      if ((local_38 & 1) == 0) {
        puVar6 = auStack_37;
      }
      puVar7 = local_24;
      if ((local_2c & 1) == 0) {
        puVar7 = auStack_2b;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Handling Pending Launch from Intent - target=%s, launchingComponent=%s",puVar6,
                   puVar7);
      uVar2 = FUN_003797aa(*(undefined4 *)(param_1 + 0x94));
      iVar3 = FUN_002e7a68(uVar2,&local_38,&local_2c);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Guardian Parse result:  %i",iVar3);
      if (iVar3 == 0) {
        uVar2 = FUN_003797a4(*(undefined4 *)(param_1 + 0x94));
        iVar3 = FUN_002e9218(uVar2,&local_38,&local_2c,param_2);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "KeyboardFlow Parse result:  %i",iVar3);
        if (iVar3 == 0) {
          uVar8 = *(undefined4 *)(param_1 + 0x94);
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          FUN_002663b6(auStack_94);
          FUN_002e8638(uVar8,param_2,&local_2c,uVar2,auStack_94,1);
          FUN_00265de8(auStack_94);
          piVar4 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
          (**(code **)(*piVar4 + 0x6c))();
          FUN_0026e8c4(*(undefined4 *)(param_1 + 0x94));
          iVar3 = FUN_002e7f8c();
          if (iVar3 == 0) {
            (**(code **)(**(int **)(param_1 + 0x74) + 8))
                      (*(int **)(param_1 + 0x74),"appear1",0x3f800000,
                       "overlay_desktop_flow_activation",0,0xffffffff);
          }
        }
      }
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      goto LAB_001afb4a;
    }
    if (uVar1 == 2) {
      FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      iVar3 = FUN_002f20ec();
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0032cfb0();
      }
      FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
      uVar8 = FUN_002b42c6();
      FUN_00208e2c(*(undefined4 *)(param_1 + 0x94));
      uVar5 = FUN_002b7d94();
      FUN_00211c2c(param_2,uVar2,uVar8,uVar5,*(int *)(param_1 + 0xc4),*(int *)(param_1 + 0xc4) + 0xc
                  );
      goto LAB_001afb4a;
    }
  }
  FUN_002e8418(*(undefined4 *)(param_1 + 0x94),param_2,*(undefined4 *)(param_1 + 0xac));
LAB_001afb4a:
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 001afbc8  FUN_001afbc8  size=754

void FUN_001afbc8(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  
  pbVar7 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
               "Process_OverlayCommand command : %s",pbVar7);
  uVar2 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 0xe) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x9b22c);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "keyboard_close message received");
      uVar4 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
      local_18 = 0;
      local_20 = 0;
      local_1c = 0;
      FUN_002b3318(uVar4,&local_20);
      if (local_20 == 0) {
        return;
      }
      local_1c = local_20;
      __wrap__ZdlPv();
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar5 = (uint)(bVar1 >> 1);
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 9) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x8320b);
    if (iVar3 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "onDestroy message received");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Requesting Shutdown on the VR thread and terminate the process.");
      FUN_004fd6b8(*(undefined4 *)(param_1 + 0x30));
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
    uVar5 = (uint)(bVar1 >> 1);
  }
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 0x11) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xa0f9f);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
      goto LAB_001afc82;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "mountStateChanged message received");
    FUN_0053d2a4(&local_20,"state",param_3);
    if ((local_20 & 1) == 0) {
      local_1c = (uint)((byte)local_20 >> 1);
    }
    if (local_1c != 1) {
      *(undefined1 *)(param_1 + 0x64d) = 0;
joined_r0x001afeb6:
      if ((local_20 & 1) == 0) {
        return;
      }
      goto LAB_001afe82;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_20,0,(char *)0xffffffff,0xa71a2);
    *(bool *)(param_1 + 0x64d) = iVar3 == 0;
  }
  else {
LAB_001afc82:
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0x12) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xa0fb1);
      if (iVar3 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "screenStateChanged message received");
        FUN_0053d2a4(&local_20,"state",param_3);
        if ((local_20 & 1) == 0) {
          local_1c = (uint)((byte)local_20 >> 1);
        }
        if (local_1c != 1) {
          *(undefined1 *)(param_1 + 0x64e) = 0;
          goto joined_r0x001afeb6;
        }
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_20,0,(char *)0xffffffff,0xa71a2);
        *(bool *)(param_1 + 0x64e) = iVar3 == 0;
        goto joined_r0x001afe54;
      }
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0xe) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xa0c4a);
      if (iVar3 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                     "deviceUnlocked message received");
        *(undefined1 *)(param_1 + 0x64f) = 0;
        return;
      }
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0x15) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xa0fc4);
      if (iVar3 == 0) {
        FUN_001aad84(param_1,0);
        return;
      }
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar2;
    }
    if (uVar5 != 0x16) {
LAB_001afd3c:
      pbVar7 = *(byte **)(param_2 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar7 = param_2 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                   "Process_OverlayCommand unknown command received: %s",pbVar7);
      return;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x9b0c7);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      goto LAB_001afd3c;
    }
    FUN_0053d2a4(&local_20,"level",param_3);
    FUN_001ad05c(param_1,&local_20);
  }
joined_r0x001afe54:
  if (((byte)local_20 & 1) == 0) {
    return;
  }
LAB_001afe82:
  __wrap__ZdlPv(local_18);
  return;
}


// ==== 001aff6c  FUN_001aff6c  size=202

void FUN_001aff6c(int param_1,byte *param_2)

{
  byte *__s;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  __s = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  iVar1 = sscanf((char *)__s,"key %i %i %i %i %i %i",&local_1c,&uStack_20,&local_24,&local_28,
                 &iStack_2c,&local_30);
  if (iVar1 != 6) {
    return;
  }
  uVar2 = FUN_0053dd78(local_1c);
  if (local_30 == 0) {
    if (0x1b < uVar2) {
      uVar2 = 0;
      iVar1 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x70));
      goto joined_r0x001affca;
    }
    if ((1 << (uVar2 & 0xff) & 0xc000240U) == 0) {
      uVar2 = 0;
    }
  }
  iVar1 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x70));
joined_r0x001affca:
  if (iVar1 != 0) {
    uVar3 = FUN_0053dfa0(uVar2);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",
                 "debug.logAndroidKeyMessages: %s %d %d %d %d %d %d",uVar3,local_1c,uStack_20,
                 local_24,local_28,iStack_2c,local_30);
  }
  FUN_001cf060(*(undefined4 *)(param_1 + 0x80),uVar2,local_1c,uStack_20,local_24,local_28,
               iStack_2c != 0,local_30 != 0);
  return;
}


// ==== 002e8418  FUN_002e8418  size=418

void FUN_002e8418(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte local_7c [8];
  uint local_74;
  byte local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  FUN_0053d2a4(&local_20,"intent_action",param_2);
  uVar1 = FUN_00210ff8(&local_20);
  switch(uVar1) {
  case 5:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ShellControl::BroadcastIntent::Dialog");
    break;
  default:
    puVar2 = local_18;
    if ((local_20 & 1) == 0) {
      puVar2 = auStack_1f;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "Unhandled broadcast: %s",puVar2);
    break;
  case 7:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ShellControl::BroadcastIntent::Guardian");
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 8:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ShellControl::BroadcastIntent::Launch");
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 0xc:
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 0xd:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    uVar1 = FUN_002eb438(param_1);
    FUN_002af708(uVar1,param_2);
    break;
  case 0xe:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    uVar1 = FUN_00230048(param_1);
    FUN_002af708(uVar1,param_2);
    break;
  case 0x12:
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    uVar1 = FUN_00208e2c(param_1);
    local_7c[0] = 0xe;
    local_7c[1] = 0x6f;
    local_7c[2] = 0x76;
    local_7c[3] = 0x65;
    local_7c[4] = 0x72;
    local_7c[5] = 0x6c;
    local_7c[6] = 0x61;
    local_7c[7] = 0x79;
    local_74 = local_74 & 0xffffff00;
    FUN_00211ef4(uVar3,uVar1,param_2,local_7c);
    goto LAB_002e8578;
  case 0x13:
    FUN_0053d2a4(local_7c,"status_bar_notification",param_2);
    uVar1 = FUN_00208e2c(param_1);
    FUN_002b7d4c(uVar1,local_7c);
LAB_002e8578:
    if ((local_7c[0] & 1) != 0) {
      __wrap__ZdlPv(local_74);
    }
    break;
  case 0x14:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    break;
  case 0x15:
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
LAB_002e85ae:
    FUN_00265de8(local_7c);
    break;
  case 0x16:
    uVar1 = FUN_002f84ec(param_1);
    FUN_00339fcc(uVar1,param_2);
  }
  FUN_003793f8(param_1);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return;
}


// ==== 002e8638  FUN_002e8638  size=240

undefined4
FUN_002e8638(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  FUN_0053d2a4(&local_28,"intent_data",param_2);
  pbVar5 = *(byte **)(param_3 + 8);
  puVar4 = local_20;
  if ((local_28 & 1) == 0) {
    puVar4 = auStack_27;
  }
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "SetPendingLaunchFromIntent - target=%s, launchingComponent=%s",puVar4,pbVar5);
  uVar1 = FUN_003797aa(param_1);
  iVar2 = FUN_002e7a68(uVar1,&local_28,param_3);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "Guardian Parse result:  %i",iVar2);
  if (iVar2 == 0) {
    uVar1 = FUN_003797a4(param_1);
    iVar2 = FUN_002e9218(uVar1,&local_28,param_3,param_2);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "KeyboardFlow Parse result:  %i",iVar2);
    if (iVar2 == 0) {
      FUN_003796c6(param_1,param_2,param_3,param_4,param_5,param_6);
      FUN_0026e8c4(param_1);
      iVar2 = FUN_002e7f8c();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 8))
                  (*(int **)(param_1 + 0xb8),"appear1",0x3f800000,"overlay_desktop_flow_activation",
                   0,0xffffffff);
      }
      piVar3 = (int *)FUN_0029fa6e(param_1);
      (**(code **)(*piVar3 + 0x6c))();
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                   "DesktopFlow Parse result:  %i",1);
    }
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return 1;
}


