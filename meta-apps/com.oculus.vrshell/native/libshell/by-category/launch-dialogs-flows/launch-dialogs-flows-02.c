// launch-dialogs-flows part 2 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00198b70  ShellApp  [symbol]
//   0019b990  ShellApp__FUN_0019b990  [neighbor]
//   0019ba4c  ShellApp__FUN_0019ba4c  [neighbor]
//   0019ba64  ShellApp__FUN_0019ba64  [neighbor]
//   0019bb54  ShellApp__FUN_0019bb54  [neighbor]
//   0019bba6  ShellApp__FUN_0019bba6  [neighbor]
//   0019bbde  ShellApp__FUN_0019bbde  [neighbor]
//   0019bc54  ShellApp__FUN_0019bc54  [neighbor]
//   0019bd24  ShellApp__FUN_0019bd24  [neighbor]
//   0019bde0  ShellApp::FrameWrapper  [checklist]
//   0019c06c  ShellApp::LeaveVrMode  [tag]
//   0019c220  ShellApp__FUN_0019c220  [neighbor]
//   0019c246  ShellApp__FUN_0019c246  [neighbor]
//   0019c57c  ShellApp__FUN_0019c57c  [neighbor]
//   0019c5c4  ShellApp__FUN_0019c5c4  [neighbor]
//   0019c6c8  ShellApp__FUN_0019c6c8  [source]
//   0019c760  ShellApp__FUN_0019c760  [source]
//   0019c78c  ShellApp__FUN_0019c78c  [source]
//   0019cf00  ShellApp__FUN_0019cf00  [source]
//   0019d33c  ShellApp__FUN_0019d33c  [source]
//   0019d3f4  ShellApp__FUN_0019d3f4  [neighbor]
//   0019d79a  ShellApp__FUN_0019d79a  [neighbor]
//   0019e274  ShellApp__FUN_0019e274  [neighbor]
//   0019e2b2  ShellApp__FUN_0019e2b2  [neighbor]
//   0019e34c  ShellApp__FUN_0019e34c  [neighbor]
//   0019e474  ShellApp::DrainMessageQueue  [checklist]
//   0019e4d0  ShellApp__FUN_0019e4d0  [neighbor]
//   0019e5b0  ShellApp__FUN_0019e5b0  [source]
//   0019f3a0  ShellApp::UpdateFrame  [checklist]

// ==== 00198b70  ShellApp  size=8648

/* WARNING: Type propagation algorithm not settling */
/* ShellApp::ShellApp(double, bool, std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >, BootConfig const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::shared_ptr<OVR::ovrMessageQueue>, Dumpsys&, ThreadRundown&, UserIdentity const&,
   AppJava_*, _jobject**) */

void __thiscall
ShellApp::ShellApp(ShellApp *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  ShellApp param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 *param_13,_jobject **param_14)

{
  uint uVar1;
  AppJava_ *pAVar2;
  ShellApp SVar3;
  bool bVar4;
  undefined4 uVar5;
  ShellApp *pSVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  VrPlatformOpenXr *pVVar12;
  HostPlatform *this_00;
  int iVar13;
  ShellEnvController *pSVar14;
  void *pvVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  int *****pppppiVar23;
  int ******ppppppiVar24;
  int ******ppppppiVar25;
  uint uVar26;
  int *piVar27;
  ShellApp *pSVar28;
  code *pcVar29;
  undefined4 uVar30;
  int iVar31;
  ShellApp *pSVar32;
  ShellApp *pSVar33;
  ShellApp *pSVar34;
  ShellApp *pSVar35;
  undefined4 uVar36;
  int *piVar37;
  byte *pbVar38;
  undefined4 uVar39;
  int *****pppppiVar40;
  ShellApp *pSVar41;
  int iVar42;
  int *piVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  int *piVar46;
  int *******pppppppiVar47;
  int *******pppppppiVar48;
  size_t sVar49;
  undefined4 uVar50;
  int *****pppppiVar51;
  void *pvVar52;
  int *****pppppiVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined8 uVar56;
  undefined4 local_164;
  int *local_128;
  undefined1 auStack_124 [4];
  undefined4 local_120;
  int *local_11c;
  int local_118;
  int local_114;
  undefined4 local_10c;
  int *local_108;
  undefined4 local_104;
  int *local_100;
  int local_fc;
  int *piStack_f8;
  int local_f4;
  int *local_f0;
  undefined1 uStack_ec;
  undefined1 local_eb;
  int local_e8;
  undefined4 local_dc;
  int *local_d8;
  int *******local_d4;
  int *******local_d0;
  int local_cc;
  undefined1 auStack_c8 [4];
  byte local_c4 [8];
  undefined4 local_bc;
  undefined1 auStack_b8 [4];
  int *local_b4;
  duration local_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  int *piStack_ac;
  undefined1 local_a8;
  undefined2 uStack_a7;
  undefined1 uStack_a5;
  int *local_a4;
  undefined4 local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  int *local_74;
  undefined4 local_70;
  int *local_6c;
  undefined4 local_68;
  int *local_64;
  int aiStack_60 [4];
  int *local_50;
  int local_44;
  
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = (int)__stack_chk_guard;
  pSVar41 = this + 0x1c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = uVar7;
  *(undefined4 *)(this + 0x34) = uVar9;
  *(undefined4 *)(this + 0x38) = uVar11;
  *(undefined4 *)pSVar41 = 0;
  *(undefined4 *)(this + 0x20) = uVar7;
  *(undefined4 *)(this + 0x24) = uVar9;
  *(undefined4 *)(this + 0x28) = uVar11;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (ShellApp)0x0;
  this[0xc] = (ShellApp)0x0;
  *(undefined ***)this = &PTR_FUN_0019725c_1_0057dd2c;
  *(undefined ***)(this + 4) = &PTR_FUN_0019e274_1_0057dd50;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = *param_9;
  iVar42 = param_9[1];
  *(int *)(this + 0x44) = iVar42;
  if (iVar42 != 0) {
    piVar43 = (int *)(iVar42 + 4);
    do {
      ExclusiveAccess(piVar43);
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = *piVar43 + 1;
  }
  *(undefined4 *)(this + 0x48) = param_10;
  *(undefined4 *)(this + 0x4c) = param_12;
  pSVar33 = this + 100;
  *(undefined4 *)pSVar33 = 0;
  *(undefined4 *)(this + 0x68) = uVar7;
  *(undefined4 *)(this + 0x6c) = uVar9;
  *(undefined4 *)(this + 0x70) = uVar11;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c4) = 0xffffffff;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = uVar7;
  *(undefined4 *)(this + 0x7c) = uVar9;
  *(undefined4 *)(this + 0x80) = uVar11;
  *(undefined4 *)(this + 0x342) = 0;
  *(undefined4 *)(this + 0x346) = uVar7;
  *(undefined4 *)(this + 0x34a) = uVar9;
  *(undefined4 *)(this + 0x34e) = uVar11;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = uVar7;
  *(undefined4 *)(this + 0x88) = uVar9;
  *(undefined4 *)(this + 0x8c) = uVar11;
  pSVar34 = this + 0xa0;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = uVar7;
  *(undefined4 *)(this + 0x340) = uVar9;
  *(undefined4 *)(this + 0x344) = uVar11;
  *(undefined4 *)pSVar34 = 0;
  *(undefined4 *)(this + 0xa4) = uVar7;
  *(undefined4 *)(this + 0xa8) = uVar9;
  *(undefined4 *)(this + 0xac) = uVar11;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = uVar7;
  *(undefined4 *)(this + 0x330) = uVar9;
  *(undefined4 *)(this + 0x334) = uVar11;
  *(undefined4 *)(this + 0xbd) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = uVar7;
  *(undefined4 *)(this + 0xb8) = uVar9;
  *(undefined4 *)(this + 0xbc) = uVar11;
  pSVar35 = this + 200;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = uVar7;
  *(undefined4 *)(this + 800) = uVar9;
  *(undefined4 *)(this + 0x324) = uVar11;
  *(undefined4 *)pSVar35 = 0;
  *(undefined4 *)(this + 0xcc) = uVar7;
  *(undefined4 *)(this + 0xd0) = uVar9;
  *(undefined4 *)(this + 0xd4) = uVar11;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x30c) = uVar7;
  *(undefined4 *)(this + 0x310) = uVar9;
  *(undefined4 *)(this + 0x314) = uVar11;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = uVar7;
  *(undefined4 *)(this + 0xe0) = uVar9;
  *(undefined4 *)(this + 0xe4) = uVar11;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x2fc) = uVar7;
  *(undefined4 *)(this + 0x300) = uVar9;
  *(undefined4 *)(this + 0x304) = uVar11;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = uVar7;
  *(undefined4 *)(this + 0xf0) = uVar9;
  *(undefined4 *)(this + 0xf4) = uVar11;
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = uVar7;
  *(undefined4 *)(this + 0x2f0) = uVar9;
  *(undefined4 *)(this + 0x2f4) = uVar11;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = uVar7;
  *(undefined4 *)(this + 0x100) = uVar9;
  *(undefined4 *)(this + 0x104) = uVar11;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = uVar7;
  *(undefined4 *)(this + 0x2e0) = uVar9;
  *(undefined4 *)(this + 0x2e4) = uVar11;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = uVar7;
  *(undefined4 *)(this + 0x10c) = uVar9;
  *(undefined4 *)(this + 0x110) = uVar11;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = uVar7;
  *(undefined4 *)(this + 0x380) = uVar9;
  *(undefined4 *)(this + 900) = uVar11;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = uVar7;
  *(undefined4 *)(this + 0x130) = uVar9;
  *(undefined4 *)(this + 0x134) = uVar11;
  *(undefined4 *)(this + 0x36c) = 0;
  *(undefined4 *)(this + 0x370) = uVar7;
  *(undefined4 *)(this + 0x374) = uVar9;
  *(undefined4 *)(this + 0x378) = uVar11;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = uVar7;
  *(undefined4 *)(this + 0x140) = uVar9;
  *(undefined4 *)(this + 0x144) = uVar11;
  *(undefined4 *)(this + 0x3aa) = 0;
  *(undefined4 *)(this + 0x3ae) = uVar7;
  *(undefined4 *)(this + 0x3b2) = uVar9;
  *(undefined4 *)(this + 0x3b6) = uVar11;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = uVar7;
  *(undefined4 *)(this + 0x150) = uVar9;
  *(undefined4 *)(this + 0x154) = uVar11;
  *(undefined4 *)(this + 0x3a0) = 0;
  *(undefined4 *)(this + 0x3a4) = uVar7;
  *(undefined4 *)(this + 0x3a8) = uVar9;
  *(undefined4 *)(this + 0x3ac) = uVar11;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = uVar7;
  *(undefined4 *)(this + 0x160) = uVar9;
  *(undefined4 *)(this + 0x164) = uVar11;
  *(undefined4 *)(this + 0x3e4) = 0;
  *(undefined4 *)(this + 1000) = uVar7;
  *(undefined4 *)(this + 0x3ec) = uVar9;
  *(undefined4 *)(this + 0x3f0) = uVar11;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = uVar7;
  *(undefined4 *)(this + 0x1e4) = uVar9;
  *(undefined4 *)(this + 0x1e8) = uVar11;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = uVar7;
  *(undefined4 *)(this + 0x170) = uVar9;
  *(undefined4 *)(this + 0x174) = uVar11;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = uVar7;
  *(undefined4 *)(this + 0x2ac) = uVar9;
  *(undefined4 *)(this + 0x2b0) = uVar11;
  *(undefined4 *)(this + 0x418) = 0;
  *(undefined4 *)(this + 0x41c) = uVar7;
  *(undefined4 *)(this + 0x420) = uVar9;
  *(undefined4 *)(this + 0x424) = uVar11;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = uVar7;
  *(undefined4 *)(this + 0x180) = uVar9;
  *(undefined4 *)(this + 0x184) = uVar11;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = uVar7;
  *(undefined4 *)(this + 0x1f8) = uVar9;
  *(undefined4 *)(this + 0x1fc) = uVar11;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = uVar7;
  *(undefined4 *)(this + 0x298) = uVar9;
  *(undefined4 *)(this + 0x29c) = uVar11;
  *(undefined4 *)(this + 0x408) = 0;
  *(undefined4 *)(this + 0x40c) = uVar7;
  *(undefined4 *)(this + 0x410) = uVar9;
  *(undefined4 *)(this + 0x414) = uVar11;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = uVar7;
  *(undefined4 *)(this + 400) = uVar9;
  *(undefined4 *)(this + 0x194) = uVar11;
  *(undefined4 *)(this + 0x1fa) = 0;
  *(undefined4 *)(this + 0x1fe) = uVar7;
  *(undefined4 *)(this + 0x202) = uVar9;
  *(undefined4 *)(this + 0x206) = uVar11;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = uVar7;
  *(undefined4 *)(this + 0x284) = uVar9;
  *(undefined4 *)(this + 0x288) = uVar11;
  *(undefined4 *)(this + 0x38c) = 0;
  *(undefined4 *)(this + 0x390) = uVar7;
  *(undefined4 *)(this + 0x394) = uVar9;
  *(undefined4 *)(this + 0x398) = uVar11;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = uVar7;
  *(undefined4 *)(this + 0x23c) = uVar9;
  *(undefined4 *)(this + 0x240) = uVar11;
  *(undefined4 *)(this + 0x192) = 0;
  *(undefined4 *)(this + 0x196) = uVar7;
  *(undefined4 *)(this + 0x19a) = uVar9;
  *(undefined4 *)(this + 0x19e) = uVar11;
  *(undefined4 *)(this + 0x454) = 0;
  *(undefined4 *)(this + 0x458) = uVar7;
  *(undefined4 *)(this + 0x45c) = uVar9;
  *(undefined4 *)(this + 0x460) = uVar11;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = uVar7;
  *(undefined4 *)(this + 0x1c4) = uVar9;
  *(undefined4 *)(this + 0x1c8) = uVar11;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = uVar7;
  *(undefined4 *)(this + 0x260) = uVar9;
  *(undefined4 *)(this + 0x264) = uVar11;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x2c8) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined4 *)(this + 0x3cc) = 0;
  *(undefined4 *)(this + 0xc1) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x121) = 0;
  *(undefined4 *)(this + 0x11d) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined2 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  this[0x254] = (ShellApp)0x0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  this[0x230] = (ShellApp)0x0;
  *(undefined2 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x21f) = 0;
  *(undefined4 *)(this + 0x241) = 0;
  *(undefined4 *)(this + 0x245) = 0;
  *(undefined4 *)(this + 0x360) = 0;
  *(undefined4 *)(this + 0x364) = 0;
  this[0x2b8] = (ShellApp)0x0;
  *(undefined4 *)(this + 0x2d1) = 0;
  *(undefined4 *)(this + 0x2cd) = 0;
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined2 *)(this + 0x35c) = 0;
  *(undefined4 *)(this + 0x3d8) = 0;
  *(undefined4 *)(this + 0x3dc) = 0;
  *(undefined4 *)(this + 0x3fc) = 0;
  this[0x3e0] = (ShellApp)0x0;
  *(undefined2 *)(this + 0x3c0) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(undefined4 *)(this + 0x400) = 0;
  this[0x404] = (ShellApp)0x0;
  *(undefined4 *)(this + 0x3cf) = 0;
  *(undefined4 *)(this + 0x3f5) = 0;
  *(undefined4 *)(this + 0x3f1) = 0;
  *(undefined4 *)(this + 0x478) = 0;
  this[0x470] = (ShellApp)0x0;
  this[0x468] = (ShellApp)0x0;
  *(undefined4 *)(this + 0x440) = 0;
  *(undefined4 *)(this + 0x444) = uVar7;
  *(undefined4 *)(this + 0x448) = uVar9;
  *(undefined4 *)(this + 0x44c) = uVar11;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = uVar7;
  *(undefined4 *)(this + 0x1d0) = uVar9;
  *(undefined4 *)(this + 0x1d4) = uVar11;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = uVar7;
  *(undefined4 *)(this + 0x270) = uVar9;
  *(undefined4 *)(this + 0x274) = uVar11;
  this[0x9c] = param_5;
  *(undefined4 *)(this + 0x1b8) = 0x7fffffff;
  *(undefined4 *)(this + 0x1d8) = 0x3f800000;
  *(undefined4 *)(this + 0x2b4) = 0x3f800000;
  *(undefined4 *)(this + 0x2a0) = 0x3f800000;
  *(undefined4 *)(this + 0x28c) = 0x3f800000;
  *(undefined4 *)(this + 0x278) = 0x3f800000;
  *(undefined4 *)(this + 0x368) = 0x7fffffff;
  *(undefined4 *)(this + 0x388) = 0x3f800000;
  *(undefined4 *)(this + 0x464) = 0x3f800000;
  *(undefined4 *)(this + 0x450) = 0x3f800000;
  *(undefined4 *)(this + 0x43c) = 0x3f800000;
  *(undefined4 *)(this + 0x428) = 0x3f800000;
  *(undefined4 *)(this + 0x42c) = 0;
  *(undefined4 *)(this + 0x430) = uVar7;
  *(undefined4 *)(this + 0x434) = uVar9;
  *(undefined4 *)(this + 0x438) = uVar11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(this + 0x47c);
  uVar7 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x498) = 0;
  *(undefined4 *)(this + 0x49c) = uVar9;
  *(undefined4 *)(this + 0x4a0) = uVar11;
  *(undefined4 *)(this + 0x4a4) = uVar44;
  *(undefined8 *)(this + 0x488) = 0;
  *(undefined8 *)(this + 0x490) = 0x3f80000000000000;
  *(undefined4 *)(this + 0x4a8) = 0;
  *(undefined4 *)(this + 0x4ac) = uVar9;
  *(undefined4 *)(this + 0x4b0) = uVar11;
  *(undefined4 *)(this + 0x4b4) = uVar44;
  *(undefined4 *)(this + 0x4b8) = 0;
  *(undefined4 *)(this + 0x4bc) = uVar9;
  *(undefined4 *)(this + 0x4c0) = uVar11;
  *(undefined4 *)(this + 0x4c4) = uVar44;
  *(undefined4 *)(this + 0x4c4) = 0;
  *(undefined4 *)(this + 0x4c8) = uVar9;
  *(undefined4 *)(this + 0x4cc) = uVar11;
  *(undefined4 *)(this + 0x4d0) = uVar44;
  *(undefined4 *)(this + 0x514) = 0;
  *(undefined4 *)(this + 0x518) = uVar9;
  *(undefined4 *)(this + 0x51c) = uVar11;
  *(undefined4 *)(this + 0x520) = uVar44;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x504) = uVar9;
  *(undefined4 *)(this + 0x508) = uVar11;
  *(undefined4 *)(this + 0x50c) = uVar44;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = uVar9;
  *(undefined4 *)(this + 0x4f4) = uVar11;
  *(undefined4 *)(this + 0x4f8) = uVar44;
  *(undefined4 *)(this + 0x554) = 0;
  *(undefined4 *)(this + 0x558) = uVar9;
  *(undefined4 *)(this + 0x55c) = uVar11;
  *(undefined4 *)(this + 0x560) = uVar44;
  *(undefined4 *)(this + 0x540) = 0;
  *(undefined4 *)(this + 0x544) = uVar9;
  *(undefined4 *)(this + 0x548) = uVar11;
  *(undefined4 *)(this + 0x54c) = uVar44;
  *(undefined4 *)(this + 0x52c) = 0;
  *(undefined4 *)(this + 0x530) = uVar9;
  *(undefined4 *)(this + 0x534) = uVar11;
  *(undefined4 *)(this + 0x538) = uVar44;
  *(undefined4 *)(this + 0x56c) = 0;
  *(undefined4 *)(this + 0x570) = uVar9;
  *(undefined4 *)(this + 0x574) = uVar11;
  *(undefined4 *)(this + 0x578) = uVar44;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x584) = uVar9;
  *(undefined4 *)(this + 0x588) = uVar11;
  *(undefined4 *)(this + 0x58c) = uVar44;
  *(undefined4 *)(this + 0x594) = 0;
  *(undefined4 *)(this + 0x598) = uVar9;
  *(undefined4 *)(this + 0x59c) = uVar11;
  *(undefined4 *)(this + 0x5a0) = uVar44;
  *(undefined4 *)(this + 0x5ac) = 0;
  *(undefined4 *)(this + 0x5b0) = uVar9;
  *(undefined4 *)(this + 0x5b4) = uVar11;
  *(undefined4 *)(this + 0x5b8) = uVar44;
  *(undefined4 *)(this + 0x5c0) = 0;
  *(undefined4 *)(this + 0x5c4) = uVar9;
  *(undefined4 *)(this + 0x5c8) = uVar11;
  *(undefined4 *)(this + 0x5cc) = uVar44;
  *(undefined4 *)(this + 0x5d4) = 0;
  *(undefined4 *)(this + 0x5d8) = uVar9;
  *(undefined4 *)(this + 0x5dc) = uVar11;
  *(undefined4 *)(this + 0x5e0) = uVar44;
  *(undefined4 *)(this + 0x510) = 0x3f800000;
  *(undefined4 *)(this + 0x4fc) = 0x3f800000;
  *(undefined4 *)(this + 0x4e8) = 0x3f800000;
  *(undefined4 *)(this + 0x564) = 0x3f800000;
  *(undefined4 *)(this + 0x550) = 0x3f800000;
  *(undefined4 *)(this + 0x53c) = 0x3f800000;
  *(undefined4 *)(this + 0x524) = 0x3f800000;
  *(undefined4 *)(this + 0x528) = 0x3f800000;
  *(undefined4 *)(this + 0x5e8) = 0;
  *(undefined4 *)(this + 0x5ec) = uVar9;
  *(undefined4 *)(this + 0x5f0) = uVar11;
  *(undefined4 *)(this + 0x5f4) = uVar44;
  *(undefined4 *)(this + 0x590) = 0x3f800000;
  *(undefined4 *)(this + 0x57c) = 0x3f800000;
  *(undefined4 *)(this + 0x568) = 0x3f800000;
  *(undefined4 *)(this + 0x5e4) = 0x3f800000;
  *(undefined4 *)(this + 0x5d0) = 0x3f800000;
  *(undefined4 *)(this + 0x5bc) = 0x3f800000;
  *(undefined4 *)(this + 0x5a4) = 0x3f800000;
  *(undefined4 *)(this + 0x5a8) = 0x3f800000;
  *(undefined4 *)(this + 0x5f8) = 0;
  this[0x600] = (ShellApp)0x0;
  *(undefined4 *)(this + 0x608) = 0;
  *(undefined4 *)(this + 0x60c) = 0;
  *(undefined4 *)(this + 0x610) = 0;
  uVar5 = __wrap__Znwj(0x20008);
  FUN_0057a3f4(uVar5,0x20008);
  pSVar6 = this + 0x628;
  *(undefined4 *)(this + 0x614) = uVar5;
  *(undefined4 *)(this + 0x618) = 0;
  *(ulonglong *)(this + 0x620) = CONCAT44(param_4,param_3);
  *(undefined4 *)(this + 0x638) = 0;
  *(undefined4 *)pSVar6 = uVar7;
  *(undefined4 *)(this + 0x62c) = uVar9;
  *(undefined4 *)(this + 0x630) = uVar11;
  *(undefined4 *)(this + 0x634) = uVar44;
  uVar7 = __wrap__Znwj(0x8c);
  FUN_00396f10();
  *(undefined4 *)(this + 0x63c) = uVar7;
  puVar8 = (undefined4 *)__wrap__Znwj(0xa8);
  FUN_0057a3f4(puVar8,0xa8);
  puVar8[1] = 0x40026;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8[0x1e] = 0x3f800000;
  puVar8[0x1f] = "TaskBarDragDropOffsetValue";
  puVar8[0x10] = 0;
  puVar8[0x11] = uVar7;
  puVar8[0x12] = uVar9;
  puVar8[0x13] = uVar11;
  puVar8[0x14] = 0;
  puVar8[0x15] = uVar7;
  puVar8[0x16] = uVar9;
  puVar8[0x17] = uVar11;
  puVar8[0x18] = 0;
  puVar8[0x19] = uVar7;
  puVar8[0x1a] = uVar9;
  puVar8[0x1b] = uVar11;
  puVar8[0x25] = 0;
  puVar8[0x26] = uVar7;
  puVar8[0x27] = uVar9;
  puVar8[0x28] = uVar11;
  puVar8[0x20] = 0;
  puVar8[0x21] = uVar7;
  puVar8[0x22] = uVar9;
  puVar8[0x23] = uVar11;
  pSVar32 = this + 0x644;
  puVar8[0xe] = 0;
  puVar8[8] = 0;
  *(undefined1 *)(puVar8 + 3) = 0;
  puVar8[2] = 0;
  puVar8[0x1c] = 0;
  puVar8[0x1d] = 0;
  *(undefined1 *)(puVar8 + 0x24) = 0;
  *(undefined4 *)(this + 0x674) = 0;
  *(undefined4 *)pSVar32 = 0;
  *(undefined4 *)(this + 0x648) = uVar7;
  *(undefined4 *)(this + 0x64c) = uVar9;
  *(undefined4 *)(this + 0x650) = uVar11;
  *puVar8 = &DAT_0057dda0;
  *(undefined4 *)(this + 0x654) = 0;
  *(undefined4 *)(this + 0x658) = uVar7;
  *(undefined4 *)(this + 0x65c) = uVar9;
  *(undefined4 *)(this + 0x660) = uVar11;
  *(undefined4 **)(this + 0x640) = puVar8;
  *(undefined4 *)(this + 0x664) = 0;
  *(undefined4 *)(this + 0x668) = uVar7;
  *(undefined4 *)(this + 0x66c) = uVar9;
  *(undefined4 *)(this + 0x670) = uVar11;
  *(undefined4 *)(this + 0x678) = 0x3f800000;
  iVar42 = FUN_0037be00(param_7);
  pcVar10 = "true";
  if (iVar42 == 0) {
    pcVar10 = "false";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "--------------- ShellApp::ShellApp(): Automation mode? enabled(%s)",pcVar10);
  FUN_002174a0("Waiting for user identity",*(undefined4 *)(this + 0x48));
  iVar42 = FUN_00215818(*(undefined4 *)(this + 0x4c),*(undefined4 *)(this + 0x40));
  if (iVar42 == 0) goto LAB_0019ad86;
  FUN_002174a0("Initializing VR platform",*(undefined4 *)(this + 0x48));
  piVar43 = (int *)*param_13;
  pAVar2 = (AppJava_ *)(this + 0x90);
  *(int **)pAVar2 = piVar43;
  *(undefined4 *)(this + 0x98) = param_13[2];
  iVar42 = (**(code **)(*piVar43 + 0x10))(piVar43,this + 0x94,0);
  if (iVar42 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "%s:%d: Invariant failure (%s).ShellApp::ShellOverlayApp AttachCurrentThread failed. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x34e,
                 "vrThreadJava.Vm->AttachCurrentThread(&vrThreadJava.Env, nullptr) == JNI_OK");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003ed5c0("ShellMainVR");
  uVar7 = __wrap__Znwj(4);
  uVar9 = FUN_0037be94(param_7);
  FUN_0037c084(uVar7,uVar9);
  iVar42 = *(int *)(this + 0x88);
  *(undefined4 *)(this + 0x88) = uVar7;
  if (iVar42 != 0) {
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0x1c4);
  FUN_0019b990(auStack_b8);
  FUN_0037e680(uVar7,auStack_b8);
  iVar42 = *(int *)(this + 0x630);
  *(undefined4 *)(this + 0x630) = uVar7;
  if (iVar42 != 0) {
    FUN_00381908();
    __wrap__ZdlPv();
  }
  if (local_b4 != (int *)0x0) {
    piVar43 = local_b4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar43);
      iVar42 = *piVar43;
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*local_b4 + 8))(local_b4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar7 = FUN_00215698(param_7,*(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x630),0);
  iVar42 = *(int *)pSVar34;
  *(undefined4 *)pSVar34 = uVar7;
  if (iVar42 != 0) {
    FUN_0037d39c();
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0x58);
  uVar9 = FUN_001e09bc(param_7);
  pcVar10 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar10,"Shell Runtime",0xe);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  piStack_ac = (int *)0xd;
  local_b0 = (duration)0x11;
  uStack_af = 0;
  uStack_ae = 0;
  uVar11 = FUN_001b9ecc(param_7);
  local_eb = 0;
  uStack_ec = 0x65;
  local_f0 = (int *)&DAT_7a616708;
  local_d4 = (int *******)((uint)local_d4 & 0xffffff00);
  FUN_00343df8(uVar7,uVar9,&local_b0,uVar11,&local_f0,&local_d4);
  iVar42 = *(int *)(this + 0xb8);
  *(undefined4 *)(this + 0xb8) = uVar7;
  if (iVar42 != 0) {
    FUN_00344030();
    __wrap__ZdlPv();
  }
  if (((uint)local_f0 & 1) != 0) {
    __wrap__ZdlPv(local_e8);
  }
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  uVar7 = __wrap__Znwj(0x18);
  FUN_0033cce4(uVar7,*(undefined4 *)(this + 0xb8));
  iVar42 = *(int *)(this + 0x648);
  *(undefined4 *)(this + 0x648) = uVar7;
  if (iVar42 != 0) {
    FUN_0033cd08();
    __wrap__ZdlPv();
  }
  pVVar12 = (VrPlatformOpenXr *)__wrap__Znwj(0x378);
  VrPlatformOpenXr::VrPlatformOpenXr(pVVar12,pAVar2,1);
  uVar7 = __wrap__Znwj(0x6c8);
  uVar11 = *(undefined4 *)(this + 0x48);
  uVar44 = *(undefined4 *)(this + 0x630);
  uVar9 = FUN_0037c104(*(undefined4 *)(this + 0x88));
  FUN_001d80d0(uVar7,pVVar12,uVar11,uVar44,uVar9);
  piVar43 = *(int **)pSVar41;
  *(VrPlatformOpenXr **)pSVar41 = pVVar12;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 4))();
  }
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar43 = *(int **)(this + 0x24);
  *(undefined4 *)(this + 0x20) = uVar7;
  *(undefined4 **)(this + 0x24) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &DAT_0057df20;
  puVar8[1] = 0;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar7 = __wrap__Znwj(0x68);
  FUN_001b70fc();
  iVar42 = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = uVar7;
  if (iVar42 != 0) {
    FUN_001a4ea8();
  }
  if (*(int *)pSVar41 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "%s:%d: Invariant failure (%s).VrPlatform not available. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x372,"vrPlatform != nullptr")
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  this_00 = (HostPlatform *)__wrap__Znwj(0x174);
  HostPlatform::HostPlatform(this_00,pAVar2,param_14);
  iVar42 = *(int *)(this + 0x8c);
  *(HostPlatform **)(this + 0x8c) = this_00;
  if (iVar42 != 0) {
    FUN_00268fd8();
    __wrap__ZdlPv();
    this_00 = *(HostPlatform **)(this + 0x8c);
  }
  (**(code **)(**(int **)pSVar41 + 8))(*(int **)pSVar41,this_00);
  FUN_003f3b0c(*(undefined4 *)(this + 0x640),*(undefined4 *)(this + 0x90),
               *(undefined4 *)(this + 0x94),*param_14);
  iVar42 = FUN_00303190(*(undefined4 *)pSVar34);
  if (iVar42 != 0) {
    local_b0 = (duration)0x0;
    uStack_af = 0xdd;
    uStack_ae = 0x57;
    uVar7 = __wrap__Znwj(0x118);
    FUN_0025c028(uVar7,"Shell");
    piVar43 = *(int **)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = uVar7;
    if (piVar43 != (int *)0x0) {
      (**(code **)(*piVar43 + 4))();
    }
    FUN_0019ba64(&local_f0,"Shell");
    piVar43 = *(int **)(this + 0x38);
    *(int **)(this + 0x38) = local_f0;
    local_f0 = (int *)0x0;
    if (piVar43 != (int *)0x0) {
      (**(code **)(*piVar43 + 4))();
      piVar43 = local_f0;
      local_f0 = (int *)0x0;
      if (piVar43 != (int *)0x0) {
        (**(code **)(*piVar43 + 4))();
      }
    }
    FUN_0024bbc4(*(undefined4 *)(this + 0x38),&local_b0,*(undefined4 *)(this + 0x3c),1,0);
  }
  iVar42 = FUN_00382222(*(undefined4 *)(this + 0x630));
  if (iVar42 == 0) {
    FUN_002174a0("Waiting for NUX back-fill",*(undefined4 *)(this + 0x48));
    do {
      iVar42 = FUN_00382214(*(undefined4 *)(this + 0x630));
      if (iVar42 != 0) goto LAB_00199392;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "BlockingLaunch: Awaiting System Settings back-fill for NUX flow.");
      local_b0 = (duration)0x80;
      uStack_af = 0x96;
      uStack_ae = 0x98;
      piStack_ac = (int *)0x0;
      std::__ndk1::this_thread::sleep_for(&local_b0);
      iVar42 = FUN_004fd6ac(*(undefined4 *)(this + 0x40));
    } while (iVar42 == 0);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "Awaiting System Settings back-fill cancelled, shutdown has been requested.");
    goto LAB_0019ad86;
  }
LAB_00199392:
  FUN_002174a0("Initializing Shell controllers",*(undefined4 *)(this + 0x48));
  iVar42 = __wrap__Znwj(0x48);
  FUN_002990e0(iVar42,*(undefined4 *)(this + 0xb8),*(undefined4 *)(this + 0x630));
  iVar13 = *(int *)(this + 0x478);
  *(int *)(this + 0x478) = iVar42;
  if (iVar13 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
    iVar42 = *(int *)(this + 0x478);
  }
  piVar43 = *(int **)(this + 0x68);
  if (iVar42 != 0) {
    iVar42 = iVar42 + 4;
  }
  if (piVar43 < *(int **)(this + 0x6c)) {
    *piVar43 = iVar42;
    *(int **)(this + 0x68) = piVar43 + 1;
  }
  else {
    pvVar52 = *(void **)pSVar33;
    sVar49 = (int)piVar43 - (int)pvVar52;
    uVar26 = ((int)sVar49 >> 2) + 1;
    if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar13 = (int)*(int **)(this + 0x6c) - (int)pvVar52;
    uVar1 = iVar13 >> 1;
    if (uVar26 <= uVar1) {
      uVar26 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar13 >> 2)) {
      uVar26 = 0x3fffffff;
    }
    if (uVar26 == 0) {
      pvVar15 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar15 = (void *)__wrap__Znwj(uVar26 << 2);
    }
    piVar43 = (int *)((int)pvVar15 + ((int)sVar49 >> 2) * 4);
    *piVar43 = iVar42;
    if (0 < (int)sVar49) {
      memcpy(pvVar15,pvVar52,sVar49);
      pvVar52 = *(void **)pSVar33;
    }
    *(void **)(this + 100) = pvVar15;
    *(int **)(this + 0x68) = piVar43 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar15 + uVar26 * 4);
    if (pvVar52 != (void *)0x0) {
      __wrap__ZdlPv(pvVar52);
    }
  }
  FUN_004c9188(&local_b0,0,3,8,8,8,0,0,0x3102,0);
  pSVar28 = this + 0x50;
  *(undefined4 *)(this + 0x60) = local_a0;
  *(uint *)pSVar28 = CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
  *(int **)(this + 0x54) = piStack_ac;
  *(uint *)(this + 0x58) = CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8));
  *(int **)(this + 0x5c) = local_a4;
  eglMakeCurrent(*(undefined4 *)(this + 0x54),*(undefined4 *)(this + 0x58),
                 *(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x60));
  piVar43 = *(int **)(this + 0x1c);
  uVar7 = FUN_0037c198(*(undefined4 *)(this + 0x88));
  (**(code **)(*piVar43 + 0x10))(piVar43,pSVar28,uVar7,0);
  iVar42 = (**(code **)(**(int **)pSVar41 + 0xa8))(*(int **)pSVar41,0x42b40000);
  local_84 = (int *)0x42700000;
  piVar43 = (int *)0x42b40000;
  local_9c = local_84;
  if (iVar42 != 0) {
    local_9c = piVar43;
  }
  iVar42 = (**(code **)(**(int **)pSVar41 + 0xa8))(*(int **)pSVar41,0x42b40000);
  local_68 = 0x3e;
  local_70 = 0x3d;
  local_78 = 0x3c;
  local_80 = 0x3b;
  local_88 = 0x3a;
  local_90 = 0x1f;
  local_98 = (int *)0x1e;
  if (iVar42 != 0) {
    local_84 = piVar43;
  }
  local_a0 = 0x1d;
  local_a4 = (int *)0x42900000;
  piStack_ac = (int *)0x42900000;
  local_a8 = 0x19;
  uStack_a7 = 0;
  uStack_a5 = 0;
  local_b0 = (duration)0x18;
  uStack_af = 0;
  uStack_ae = 0;
  local_94 = local_9c;
  local_8c = local_9c;
  local_7c = local_84;
  local_74 = local_84;
  local_6c = local_84;
  local_64 = local_84;
  FUN_001a5b5c(this + 0x668,&local_b0,aiStack_60);
  uVar7 = __wrap__Znwj(0x168);
  uVar9 = *(undefined4 *)(this + 0xb8);
  FUN_0053d2a4(&local_b0,"intent_data",param_6);
  local_eb = 0;
  uStack_ec = 0x65;
  local_f0 = (int *)&DAT_7a616708;
  FUN_00342304(uVar7,uVar9,&local_b0,*(undefined4 *)(this + 0x630),&local_f0);
  iVar42 = *(int *)(this + 0x618);
  *(undefined4 *)(this + 0x618) = uVar7;
  if (iVar42 != 0) {
    FUN_001a4f4a();
    __wrap__ZdlPv();
  }
  if (((uint)local_f0 & 1) != 0) {
    __wrap__ZdlPv(local_e8);
  }
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_0053a380(*(undefined4 *)(this + 0x94),*(undefined4 *)(this + 0x98));
  uVar9 = *(undefined4 *)(this + 0x8c);
  uVar7 = FUN_0037bf48(param_7);
  FUN_003223f4(&local_b0,uVar9,uVar7,1,1,0);
  piVar43 = *(int **)(this + 0xa4);
  *(uint *)(this + 0xa4) = CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
  local_b0 = (duration)0x0;
  uStack_af = 0;
  uStack_ae = 0;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 4))();
    piVar43 = (int *)CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
    local_b0 = (duration)0x0;
    uStack_af = 0;
    uStack_ae = 0;
    if (piVar43 != (int *)0x0) {
      (**(code **)(*piVar43 + 4))();
    }
  }
  uVar7 = __wrap__Znwj(0x5c);
  FUN_003ed640(uVar7,*(undefined4 *)pSVar41);
  iVar42 = *(int *)pSVar32;
  *(undefined4 *)pSVar32 = uVar7;
  if (iVar42 != 0) {
    FUN_001a506c();
  }
  uVar7 = __wrap__Znwj(0x4c);
  uVar11 = *(undefined4 *)pSVar32;
  uVar9 = FUN_0037be00(param_7);
  FUN_003ef720(uVar7,uVar11,uVar9,*(undefined4 *)(this + 0x48));
  iVar42 = *(int *)(this + 0xbc);
  *(undefined4 *)(this + 0xbc) = uVar7;
  if (iVar42 != 0) {
    FUN_003efc8a();
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0x24);
  uVar11 = *(undefined4 *)(this + 0x648);
  uVar9 = FUN_002663b2(*(undefined4 *)(this + 0xbc));
  FUN_003ca438(uVar7,uVar11,uVar9);
  iVar42 = *(int *)pSVar6;
  *(undefined4 *)pSVar6 = uVar7;
  if (iVar42 != 0) {
    FUN_003ca7e4();
    __wrap__ZdlPv();
  }
  uVar7 = FUN_001e8f18(*(undefined4 *)pSVar32);
  uVar9 = FUN_001e8f20(*(undefined4 *)pSVar6);
  FUN_003cc766(uVar7,uVar9);
  puVar8 = (undefined4 *)__wrap__Znwj(0x18);
  iVar42 = *(int *)(this + 0x62c);
  puVar8[4] = 0;
  *(undefined4 **)(this + 0x62c) = puVar8;
  *puVar8 = 0;
  puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8[5] = 0;
  if (iVar42 != 0) {
    __wrap__ZdlPv(iVar42);
  }
  uVar7 = __wrap__Znwj(0x28);
  uVar9 = FUN_001b9ecc(param_7);
  uVar11 = FUN_0026e236(param_7);
  uVar44 = FUN_002a264e(param_7);
  uVar5 = FUN_0037be00(param_7);
  FUN_002158ec(uVar7,uVar9,uVar11,uVar44,uVar5,0);
  pbVar38 = *(byte **)(this + 0x660);
  *(undefined4 *)(this + 0x660) = uVar7;
  if (pbVar38 != (byte *)0x0) {
    if ((pbVar38[0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar38 + 0x20));
    }
    if ((pbVar38[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar38 + 0x14));
    }
    if ((*pbVar38 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar38 + 8));
    }
    __wrap__ZdlPv(pbVar38);
  }
  pSVar14 = (ShellEnvController *)__wrap__Znwj(0x1b8);
  local_50 = (int *)0x0;
  ShellEnvController::ShellEnvController(pSVar14,aiStack_60,pAVar2);
  iVar42 = *(int *)(this + 0x634);
  *(ShellEnvController **)(this + 0x634) = pSVar14;
  if (iVar42 != 0) {
    FUN_002bf5b0();
    __wrap__ZdlPv();
  }
  if (aiStack_60 == local_50) {
    pcVar29 = *(code **)(*local_50 + 0x10);
LAB_0019984a:
    (*pcVar29)();
  }
  else if (local_50 != (int *)0x0) {
    pcVar29 = *(code **)(*local_50 + 0x14);
    goto LAB_0019984a;
  }
  uVar7 = __wrap__Znwj(0x5c);
  iVar42 = FUN_0019220e(*(undefined4 *)(this + 0x634));
  if (*(char *)(iVar42 + 0x118) == '\0') {
    local_164 = (**(code **)(**(int **)pSVar41 + 0x94))();
  }
  else {
    local_164 = FUN_002bfd00(*(undefined4 *)(this + 0x634));
  }
  uVar9 = (**(code **)(**(int **)pSVar41 + 0x98))();
  if (((byte)this[0x47c] & 1) == 0) {
    pSVar6 = this + 0x47d;
  }
  else {
    pSVar6 = *(ShellApp **)(this + 0x484);
  }
  uVar44 = *(undefined4 *)(this + 0x8c);
  uVar11 = *(undefined4 *)(this + 0xbc);
  uVar5 = *(undefined4 *)(this + 0x630);
  uVar54 = *(undefined4 *)(this + 0x634);
  FUN_0037c1c8(local_c4,*(undefined4 *)(this + 0x88));
  FUN_002ea868(uVar7,local_164,uVar9,uVar44,uVar5,uVar54,uVar11,pSVar6,local_c4);
  iVar42 = *(int *)(this + 0xa8);
  *(undefined4 *)(this + 0xa8) = uVar7;
  if (iVar42 != 0) {
    FUN_002eaac4();
    __wrap__ZdlPv();
  }
  if ((local_c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_bc);
  }
  uVar7 = FUN_00215744(*(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x630));
  iVar42 = *(int *)(this + 0x664);
  *(undefined4 *)(this + 0x664) = uVar7;
  if (iVar42 != 0) {
    if ((*(byte *)(iVar42 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar42 + 0x14));
    }
    __wrap__ZdlPv(iVar42);
  }
  uVar7 = __wrap__Znwj(0x14);
  FUN_002a5df4(uVar7,*(undefined4 *)(this + 0x630),*(undefined4 *)(this + 0xa0),
               *(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 0xb8),0);
  iVar42 = *(int *)(this + 0xb0);
  *(undefined4 *)(this + 0xb0) = uVar7;
  if (iVar42 != 0) {
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0xc);
  FUN_002bc6ac(uVar7,this,*(undefined4 *)(this + 0xb0));
  piVar43 = *(int **)(this + 0xb4);
  *(undefined4 *)(this + 0xb4) = uVar7;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 8))();
  }
  uVar7 = __wrap__Znwj(0x11c);
  FUN_0035c14c(uVar7,*(undefined4 *)(this + 0x634),*(undefined4 *)(this + 0xa8),
               *(undefined4 *)(this + 0xa0),*(undefined4 *)(this + 0x630),
               *(undefined4 *)(this + 0xb4),*(undefined4 *)(this + 0x644));
  iVar42 = *(int *)(this + 0x638);
  *(undefined4 *)(this + 0x638) = uVar7;
  if (iVar42 != 0) {
    FUN_0035bf44();
    __wrap__ZdlPv();
  }
  iVar42 = FUN_00217492(*(undefined4 *)pSVar34);
  if (iVar42 != 0) {
    uVar7 = *(undefined4 *)(this + 0x8c);
    FUN_0026eb44(auStack_c8);
    FUN_0026bd50(uVar7,auStack_c8);
    FUN_0019bb54(auStack_c8);
  }
  uVar7 = __wrap__Znwj(0x1c);
  FUN_0032f834(uVar7,*(undefined4 *)(this + 0x8c));
  piVar43 = *(int **)(this + 0x70);
  *(undefined4 *)(this + 0x70) = uVar7;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 0x1c))();
    uVar7 = *(undefined4 *)(this + 0x70);
  }
  puVar8 = *(undefined4 **)(this + 0x68);
  if (puVar8 < *(undefined4 **)(this + 0x6c)) {
    *puVar8 = uVar7;
    *(undefined4 **)(this + 0x68) = puVar8 + 1;
  }
  else {
    pvVar52 = *(void **)pSVar33;
    sVar49 = (int)puVar8 - (int)pvVar52;
    uVar26 = ((int)sVar49 >> 2) + 1;
    if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar42 = (int)*(undefined4 **)(this + 0x6c) - (int)pvVar52;
    uVar1 = iVar42 >> 1;
    if (uVar26 <= uVar1) {
      uVar26 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar42 >> 2)) {
      uVar26 = 0x3fffffff;
    }
    if (uVar26 == 0) {
      pvVar15 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar15 = (void *)__wrap__Znwj(uVar26 << 2);
    }
    puVar8 = (undefined4 *)((int)pvVar15 + ((int)sVar49 >> 2) * 4);
    *puVar8 = uVar7;
    if (0 < (int)sVar49) {
      memcpy(pvVar15,pvVar52,sVar49);
      pvVar52 = *(void **)pSVar33;
    }
    *(void **)(this + 100) = pvVar15;
    *(undefined4 **)(this + 0x68) = puVar8 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar15 + uVar26 * 4);
    if (pvVar52 != (void *)0x0) {
      __wrap__ZdlPv(pvVar52);
    }
  }
  uVar7 = __wrap__Znwj(0xc0);
  uVar9 = *(undefined4 *)(this + 0xb8);
  uVar11 = *(undefined4 *)(this + 0x8c);
  uVar44 = *(undefined4 *)(this + 0x664);
  iVar42 = FUN_0019220e(*(undefined4 *)(this + 0x634));
  if (*(char *)(iVar42 + 0x118) == '\0') {
    uVar5 = (**(code **)(**(int **)pSVar41 + 0x94))();
  }
  else {
    uVar5 = FUN_002bfd00(*(undefined4 *)(this + 0x634));
  }
  uVar54 = (**(code **)(**(int **)pSVar41 + 0x98))();
  FUN_002e95f8(uVar7,this,uVar9,uVar44,uVar11,uVar5,uVar54,*(undefined4 *)(this + 0x630),
               *(undefined4 *)(this + 0xa0),*(undefined4 *)(this + 0x634),
               *(undefined4 *)(this + 0x638),*(undefined4 *)(this + 0xbc),
               *(undefined4 *)(this + 0x648),*(undefined4 *)(this + 0xb4),
               *(undefined4 *)(this + 0x644));
  iVar42 = *(int *)(this + 0xc0);
  *(undefined4 *)(this + 0xc0) = uVar7;
  if (iVar42 != 0) {
    thunk_FUN_003788d0();
    __wrap__ZdlPv();
    uVar7 = *(undefined4 *)(this + 0xc0);
  }
  iVar42 = FUN_0029fa6e(uVar7);
  piVar43 = *(int **)(this + 0x68);
  if (piVar43 < *(int **)(this + 0x6c)) {
    *piVar43 = iVar42 + 8;
    *(int **)(this + 0x68) = piVar43 + 1;
  }
  else {
    pvVar52 = *(void **)pSVar33;
    sVar49 = (int)piVar43 - (int)pvVar52;
    uVar26 = ((int)sVar49 >> 2) + 1;
    if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar13 = (int)*(int **)(this + 0x6c) - (int)pvVar52;
    uVar1 = iVar13 >> 1;
    if (uVar26 <= uVar1) {
      uVar26 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar13 >> 2)) {
      uVar26 = 0x3fffffff;
    }
    if (uVar26 == 0) {
      pvVar15 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar15 = (void *)__wrap__Znwj(uVar26 << 2);
    }
    piVar43 = (int *)((int)pvVar15 + ((int)sVar49 >> 2) * 4);
    *piVar43 = iVar42 + 8;
    if (0 < (int)sVar49) {
      memcpy(pvVar15,pvVar52,sVar49);
      pvVar52 = *(void **)pSVar33;
    }
    *(void **)(this + 100) = pvVar15;
    *(int **)(this + 0x68) = piVar43 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar15 + uVar26 * 4);
    if (pvVar52 != (void *)0x0) {
      __wrap__ZdlPv(pvVar52);
    }
  }
  uVar9 = *(undefined4 *)(this + 0xb8);
  FUN_0037be08(&local_b0,param_7);
  uVar7 = FUN_0038fb34(*(undefined4 *)(this + 0x4c));
  FUN_00344148(uVar9,&local_b0,uVar7);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  uVar7 = __wrap__Znwj(0x3c);
  FUN_003005a8();
  iVar42 = *(int *)(this + 0x74);
  *(undefined4 *)(this + 0x74) = uVar7;
  if (iVar42 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
    uVar7 = *(undefined4 *)(this + 0x74);
  }
  puVar8 = *(undefined4 **)(this + 0x68);
  if (puVar8 < *(undefined4 **)(this + 0x6c)) {
    *puVar8 = uVar7;
    *(undefined4 **)(this + 0x68) = puVar8 + 1;
  }
  else {
    pvVar52 = *(void **)pSVar33;
    sVar49 = (int)puVar8 - (int)pvVar52;
    uVar26 = ((int)sVar49 >> 2) + 1;
    if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar42 = (int)*(undefined4 **)(this + 0x6c) - (int)pvVar52;
    uVar1 = iVar42 >> 1;
    if (uVar26 <= uVar1) {
      uVar26 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar42 >> 2)) {
      uVar26 = 0x3fffffff;
    }
    if (uVar26 == 0) {
      pvVar15 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar15 = (void *)__wrap__Znwj(uVar26 << 2);
    }
    puVar8 = (undefined4 *)((int)pvVar15 + ((int)sVar49 >> 2) * 4);
    *puVar8 = uVar7;
    if (0 < (int)sVar49) {
      memcpy(pvVar15,pvVar52,sVar49);
      pvVar52 = *(void **)pSVar33;
    }
    *(void **)(this + 100) = pvVar15;
    *(undefined4 **)(this + 0x68) = puVar8 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar15 + uVar26 * 4);
    if (pvVar52 != (void *)0x0) {
      __wrap__ZdlPv(pvVar52);
    }
  }
  uVar7 = __wrap__Znwj(0xa0);
  uVar30 = *(undefined4 *)(this + 0x48);
  uVar9 = *(undefined4 *)(this + 0x4c);
  uVar36 = *(undefined4 *)(this + 0xc0);
  uVar11 = *(undefined4 *)(this + 0x88);
  uVar44 = *(undefined4 *)(this + 0x8c);
  uVar5 = *(undefined4 *)(this + 0xa0);
  uVar54 = *(undefined4 *)(this + 0xb8);
  uVar16 = *(undefined4 *)(this + 0xbc);
  uVar17 = *(undefined4 *)(this + 0x644);
  uVar18 = FUN_0029fa6e(uVar36);
  uVar19 = FUN_003793f0(*(undefined4 *)(this + 0xc0));
  uVar20 = FUN_001b249a(*(undefined4 *)(this + 0xc0));
  uVar55 = *(undefined4 *)(this + 0xb0);
  uVar50 = *(undefined4 *)(this + 0xb4);
  SVar3 = this[0x9c];
  uVar45 = *(undefined4 *)(this + 0x74);
  uVar39 = *(undefined4 *)(this + 0x630);
  uVar21 = FUN_0037e33e(*(undefined4 *)(this + 0xa0));
  FUN_002b9394(uVar7,this,uVar44,uVar17,uVar16,uVar36,uVar30,uVar54,uVar9,uVar11,uVar5,param_6,
               uVar18,uVar19,uVar20,uVar39,uVar45,SVar3 != (ShellApp)0x0,uVar55,uVar50,uVar21,4,1);
  iVar42 = *(int *)(this + 0xac);
  *(undefined4 *)(this + 0xac) = uVar7;
  if (iVar42 != 0) {
    FUN_002b9920();
    __wrap__ZdlPv();
  }
  iVar42 = FUN_00382b86(*(undefined4 *)(this + 0x630));
  if (iVar42 != 0) {
    FUN_0035eda8(*(undefined4 *)(this + 0x638),*(undefined4 *)(this + 0xac));
  }
  uVar7 = __wrap__Znwj(0x80);
  FUN_0020bce0(uVar7,*(undefined4 *)(this + 0xb8),*(undefined4 *)(this + 0xa4));
  iVar42 = *(int *)(this + 0x64c);
  *(undefined4 *)(this + 0x64c) = uVar7;
  if (iVar42 != 0) {
    FUN_0020bd2a();
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0xa0);
  uVar11 = *(undefined4 *)(this + 0xa4);
  uVar44 = *(undefined4 *)(this + 0xb8);
  uVar9 = FUN_001e8f1c(*(undefined4 *)(this + 0x628));
  FUN_0020e098(uVar7,uVar11,uVar44,uVar9);
  iVar42 = *(int *)(this + 0x650);
  *(undefined4 *)(this + 0x650) = uVar7;
  if (iVar42 != 0) {
    FUN_0020e348();
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0x1c);
  FUN_0020fc2c(uVar7,*(undefined4 *)(this + 0xa4));
  piVar43 = *(int **)(this + 0x654);
  *(undefined4 *)(this + 0x654) = uVar7;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 4))();
  }
  uVar7 = __wrap__Znwj(0x1c);
  FUN_002fd750(uVar7,*(undefined4 *)(this + 0xa4));
  iVar42 = *(int *)(this + 0x658);
  *(undefined4 *)(this + 0x658) = uVar7;
  if (iVar42 != 0) {
    piVar43 = *(int **)(iVar42 + 0x10);
    while (piVar43 != (int *)0x0) {
      piVar43 = (int *)*piVar43;
      __wrap__ZdlPv();
    }
    iVar13 = *(int *)(iVar42 + 8);
    *(undefined4 *)(iVar42 + 8) = 0;
    if (iVar13 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar42);
  }
  uVar7 = __wrap__Znwj(1);
  FUN_0019220e();
  iVar42 = *(int *)(this + 0x65c);
  *(undefined4 *)(this + 0x65c) = uVar7;
  if (iVar42 != 0) {
    __wrap__ZdlPv();
  }
  uVar7 = __wrap__Znwj(0x808);
  uVar9 = (**(code **)(**(int **)pSVar41 + 0x94))();
  uVar11 = (**(code **)(**(int **)pSVar41 + 0x98))();
  FUN_00365540(uVar7,uVar9,uVar11);
  iVar42 = *(int *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = uVar7;
  if (iVar42 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  fVar22 = (float)FUN_00388c18(DAT_00594958);
  if (fVar22 != DAT_00594958) {
    FUN_00333fcc(fVar22,1);
  }
  uVar7 = __wrap__Znwj(400);
  FUN_001c1a60(uVar7,*(undefined4 *)(this + 0xbc),*(undefined4 *)(this + 0x20),
               *(undefined4 *)(this + 0x630));
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar43 = *(int **)(this + 0xf4);
  *(undefined4 *)(this + 0xf0) = uVar7;
  *(undefined4 **)(this + 0xf4) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &DAT_0057df48;
  puVar8[1] = 0;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar7 = __wrap__Znwj(0x438);
  piVar43 = *(int **)(this + 0x1c);
  uVar9 = *(undefined4 *)(this + 0x20);
  uVar11 = *(undefined4 *)(this + 0x28);
  uVar44 = (**(code **)(*piVar43 + 0x94))(piVar43);
  uVar5 = (**(code **)(**(int **)pSVar41 + 0x98))();
  uVar54 = (**(code **)(**(int **)pSVar41 + 0x9c))();
  uVar16 = *(undefined4 *)(this + 0xa4);
  uVar17 = *(undefined4 *)(this + 0xb8);
  uVar18 = *(undefined4 *)(this + 0xbc);
  uVar19 = FUN_001e8f20(*(undefined4 *)(this + 0x628));
  uVar20 = FUN_0037c1a8(*(undefined4 *)(this + 0x88));
  uVar21 = FUN_0037c1b8(*(undefined4 *)(this + 0x88));
  uVar30 = FUN_00277eb8(pVVar12);
  uVar45 = *(undefined4 *)(this + 0xf0);
  uVar39 = *(undefined4 *)(this + 0x644);
  uVar50 = *(undefined4 *)(this + 0x630);
  uVar36 = FUN_002a9e10(*(undefined4 *)(this + 0x88));
  FUN_001ca7bc(uVar7,piVar43,uVar9,uVar11,uVar44,uVar5,uVar54,uVar16,uVar17,uVar18,uVar19,uVar20,
               uVar21,uVar30,0,uVar50,uVar45,uVar39,uVar36);
  piVar43 = *(int **)pSVar35;
  *(undefined4 *)pSVar35 = uVar7;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 4))();
    uVar7 = *(undefined4 *)pSVar35;
  }
  uVar9 = FUN_0037e380(*(undefined4 *)pSVar34);
  FUN_001cf120(uVar7,uVar9);
  uVar7 = __wrap__Znwj(0xc);
  FUN_001e215c(uVar7,*(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 200));
  iVar42 = *(int *)(this + 0xcc);
  *(undefined4 *)(this + 0xcc) = uVar7;
  if (iVar42 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  uVar7 = *(undefined4 *)(this + 0x8c);
  uVar9 = *(undefined4 *)(this + 0xa0);
  uVar11 = *(undefined4 *)(this + 0xac);
  uVar44 = *(undefined4 *)(this + 0xb4);
  uVar5 = *(undefined4 *)(this + 0xb8);
  uVar54 = *(undefined4 *)(this + 0xbc);
  uVar16 = *(undefined4 *)(this + 0xc0);
  uVar17 = *(undefined4 *)(this + 0x664);
  uVar18 = *(undefined4 *)(this + 0x630);
  iVar42 = FUN_0019220e(*(undefined4 *)(this + 0x634));
  if (*(char *)(iVar42 + 0x118) == '\0') {
    uVar19 = (**(code **)(**(int **)pSVar41 + 0x94))();
  }
  else {
    uVar19 = FUN_002bfd00(*(undefined4 *)(this + 0x634));
  }
  uVar20 = (**(code **)(**(int **)pSVar41 + 0x98))();
  uVar30 = *(undefined4 *)(this + 0x1c);
  uVar39 = *(undefined4 *)(this + 0xa4);
  uVar36 = *(undefined4 *)(this + 0x644);
  uVar21 = __wrap__Znwj(0x50);
  FUN_002e4202(uVar21,uVar30,*(undefined4 *)(this + 0xbc));
  FUN_00378b60(uVar16,uVar11,uVar7,uVar5,uVar44,uVar18,uVar54,uVar9,uVar17,pSVar33,uVar19,uVar20,
               this + 0x78,uVar39,0,uVar36,uVar30,param_10,uVar21,*(undefined4 *)(this + 200),
               *(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x638),
               *(undefined4 *)(this + 0x648));
  uVar7 = FUN_002bea08(*(undefined4 *)(this + 0xc0));
  uVar11 = *(undefined4 *)(this + 0xa8);
  uVar9 = FUN_002d9608();
  FUN_002eb774(uVar11,uVar9);
  iVar42 = FUN_0037e3bc(*(undefined4 *)pSVar34);
  if (iVar42 != 0) {
    FUN_002d7fce(uVar7,100);
  }
  uVar7 = *(undefined4 *)(this + 0xbc);
  local_d4 = (int *******)&local_d4;
  local_cc = 0;
  local_d0 = local_d4;
  pppppiVar23 = (int *****)__wrap__Znwj(0x24);
  pppppiVar23[2] = (int ****)0x0;
  *pppppiVar23 = (int ****)&DAT_0057df70;
  pppppiVar23[1] = (int ****)0x0;
  pppppiVar40 = pppppiVar23 + 3;
  FUN_001e9ed0(pppppiVar40,uVar7);
  piVar43 = *(int **)(this + 0xfc);
  *(int ******)(this + 0xf8) = pppppiVar40;
  *(int ******)(this + 0xfc) = pppppiVar23;
  if (piVar43 == (int *)0x0) {
LAB_0019a180:
    pppppiVar51 = pppppiVar23 + 1;
    do {
      ExclusiveAccess(pppppiVar51);
      bVar4 = (bool)hasExclusiveAccess(pppppiVar51);
    } while (!bVar4);
    *pppppiVar51 = (int ****)((int)*pppppiVar51 + 1);
  }
  else {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
      pppppiVar40 = *(int ******)(this + 0xf8);
      pppppiVar23 = *(int ******)(this + 0xfc);
    }
    else {
      pppppiVar40 = *(int ******)(this + 0xf8);
      pppppiVar23 = *(int ******)(this + 0xfc);
    }
    if (pppppiVar23 != (int *****)0x0) goto LAB_0019a180;
    pppppiVar23 = (int *****)0x0;
  }
  ppppppiVar24 = (int ******)__wrap__Znwj(0x10);
  *ppppppiVar24 = (int *****)local_d4;
  ppppppiVar24[1] = (int *****)&local_d4;
  ppppppiVar24[2] = pppppiVar40;
  ppppppiVar24[3] = pppppiVar23;
  local_d4[1] = ppppppiVar24;
  pppppiVar23 = *(int ******)(this + 0xf0);
  pppppiVar40 = *(int ******)(this + 0xf4);
  local_cc = local_cc + 1;
  if (pppppiVar40 != (int *****)0x0) {
    pppppiVar51 = pppppiVar40 + 1;
    do {
      ExclusiveAccess(pppppiVar51);
      bVar4 = (bool)hasExclusiveAccess(pppppiVar51);
    } while (!bVar4);
    *pppppiVar51 = (int ****)((int)*pppppiVar51 + 1);
  }
  local_d4 = (int *******)ppppppiVar24;
  ppppppiVar25 = (int ******)__wrap__Znwj(0x10);
  pppppiVar51 = *(int ******)(this + 0x20);
  pppppiVar53 = *(int ******)(this + 0x24);
  *ppppppiVar25 = (int *****)ppppppiVar24;
  local_cc = local_cc + 1;
  ppppppiVar25[1] = (int *****)&local_d4;
  ppppppiVar25[2] = pppppiVar23;
  ppppppiVar25[3] = pppppiVar40;
  ppppppiVar24[1] = (int *****)ppppppiVar25;
  if (pppppiVar53 != (int *****)0x0) {
    pppppiVar40 = pppppiVar53 + 1;
    do {
      ExclusiveAccess(pppppiVar40);
      bVar4 = (bool)hasExclusiveAccess(pppppiVar40);
    } while (!bVar4);
    *pppppiVar40 = (int ****)((int)*pppppiVar40 + 1);
  }
  local_d4 = (int *******)ppppppiVar25;
  local_d4 = (int *******)__wrap__Znwj(0x10);
  *local_d4 = ppppppiVar25;
  ppppppiVar25[1] = (int *****)local_d4;
  local_cc = local_cc + 1;
  local_d4[1] = (int ******)&local_d4;
  local_d4[2] = (int ******)pppppiVar51;
  local_d4[3] = (int ******)pppppiVar53;
  uVar7 = __wrap__Znwj(0x5c);
  iVar42 = FUN_00381e94(*(undefined4 *)(this + 0x630));
  if (iVar42 == 0) {
    uVar26 = 0;
  }
  else {
    uVar26 = FUN_00303190(*(undefined4 *)pSVar34);
    uVar26 = uVar26 ^ 1;
  }
  FUN_001f3fa0(uVar7,uVar26,*(undefined4 *)(this + 0xb8));
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar43 = *(int **)(this + 0xdc);
  *(undefined4 *)(this + 0xd8) = uVar7;
  *(undefined4 **)(this + 0xdc) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &DAT_0057df98;
  puVar8[1] = 0;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar7 = __wrap__Znwj(0x6f8);
  local_dc = *(undefined4 *)(this + 0xd8);
  local_d8 = *(int **)(this + 0xdc);
  if (local_d8 != (int *)0x0) {
    piVar43 = local_d8 + 1;
    do {
      ExclusiveAccess(piVar43);
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = *piVar43 + 1;
  }
  FUN_001e22f4(uVar7,&local_dc);
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar43 = *(int **)(this + 0xe4);
  *(undefined4 *)(this + 0xe0) = uVar7;
  *(undefined4 **)(this + 0xe4) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &DAT_0057dfc0;
  puVar8[1] = 0;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_d8 != (int *)0x0) {
    piVar43 = local_d8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar43);
      iVar42 = *piVar43;
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*local_d8 + 8))(local_d8);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  local_b0 = (duration)0x1;
  uStack_af = 0;
  local_a8 = 0xb4;
  uStack_a7 = 0x57de;
  uStack_a5 = 0;
  local_98 = (int *)&local_a8;
  FUN_0019bbde(&local_f0,&local_b0,1);
  if ((int *)&local_a8 == local_98) {
    pcVar29 = *(code **)(*local_98 + 0x10);
LAB_0019a396:
    (*pcVar29)();
  }
  else if (local_98 != (int *)0x0) {
    pcVar29 = *(code **)(*local_98 + 0x14);
    goto LAB_0019a396;
  }
  uVar7 = __wrap__Znwj(0x14);
  thunk_FUN_0020a976(uVar7,&local_f0);
  FUN_001a55b0(&local_b0,uVar7,0);
  uVar7 = *(undefined4 *)(this + 0x100);
  piVar43 = *(int **)(this + 0x104);
  *(uint *)(this + 0x100) = CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
  *(int **)(this + 0x104) = piStack_ac;
  local_b0 = SUB41(uVar7,0);
  uStack_af = (undefined1)((uint)uVar7 >> 8);
  uStack_ae = (undefined2)((uint)uVar7 >> 0x10);
  piStack_ac = piVar43;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar7 = __wrap__Znwj(0x58);
  FUN_0020b73c(uVar7,*(undefined4 *)(this + 0x100));
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar43 = *(int **)(this + 0x10c);
  *(undefined4 *)(this + 0x108) = uVar7;
  *(undefined4 **)(this + 0x10c) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &DAT_0057e010;
  puVar8[1] = 0;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar7 = __wrap__Znwj(0x60);
  FUN_0019bc54(&local_fc,&local_d4);
  local_104 = *(undefined4 *)(this + 0xd8);
  local_100 = *(int **)(this + 0xdc);
  if (local_100 != (int *)0x0) {
    piVar43 = local_100 + 1;
    do {
      ExclusiveAccess(piVar43);
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = *piVar43 + 1;
  }
  local_10c = *(undefined4 *)(this + 0xe0);
  local_108 = *(int **)(this + 0xe4);
  if (local_108 != (int *)0x0) {
    piVar43 = local_108 + 1;
    do {
      ExclusiveAccess(piVar43);
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = *piVar43 + 1;
  }
  FUN_0022bc64(uVar7,&DAT_00687d24,&local_fc,&local_104,&local_10c);
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar43 = *(int **)(this + 0xec);
  *(undefined4 *)(this + 0xe8) = uVar7;
  *(undefined4 **)(this + 0xec) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &DAT_0057e038;
  puVar8[1] = 0;
  if (piVar43 != (int *)0x0) {
    piVar37 = piVar43 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar37);
      iVar42 = *piVar37;
      bVar4 = (bool)hasExclusiveAccess(piVar37);
    } while (!bVar4);
    *piVar37 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*piVar43 + 8))(piVar43);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_108 != (int *)0x0) {
    piVar43 = local_108 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar43);
      iVar42 = *piVar43;
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*local_108 + 8))(local_108);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_100 != (int *)0x0) {
    piVar43 = local_100 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar43);
      iVar42 = *piVar43;
      bVar4 = (bool)hasExclusiveAccess(piVar43);
    } while (!bVar4);
    *piVar43 = iVar42 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar42 == 0) {
      (**(code **)(*local_100 + 8))(local_100);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_f4 != 0) {
    *(undefined4 *)(*piStack_f8 + 4) = *(undefined4 *)(local_fc + 4);
    **(int **)(local_fc + 4) = *piStack_f8;
    local_f4 = 0;
    piVar43 = piStack_f8;
    while (piVar43 != &local_fc) {
      piVar37 = (int *)piVar43[1];
      piVar46 = (int *)piVar43[3];
      if (piVar46 != (int *)0x0) {
        piVar27 = piVar46 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar27);
          iVar42 = *piVar27;
          bVar4 = (bool)hasExclusiveAccess(piVar27);
        } while (!bVar4);
        *piVar27 = iVar42 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar42 == 0) {
          (**(code **)(*piVar46 + 8))(piVar46);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar43);
      piVar43 = piVar37;
    }
  }
  iVar42 = FUN_00303190(*(undefined4 *)pSVar34);
  uVar7 = DAT_006872c4;
  if (iVar42 != 0) {
    uVar9 = *(undefined4 *)(this + 0x20);
    piStack_ac = *(int **)(this + 0x24);
    local_b0 = SUB41(uVar9,0);
    uStack_af = (undefined1)((uint)uVar9 >> 8);
    uStack_ae = (undefined2)((uint)uVar9 >> 0x10);
    if (piStack_ac != (int *)0x0) {
      piVar43 = piStack_ac + 1;
      do {
        ExclusiveAccess(piVar43);
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = *piVar43 + 1;
    }
    uVar9 = *(undefined4 *)(this + 0xf0);
    local_a4 = *(int **)(this + 0xf4);
    local_a8 = (undefined1)uVar9;
    uStack_a7 = (undefined2)((uint)uVar9 >> 8);
    uStack_a5 = (undefined1)((uint)uVar9 >> 0x18);
    if (local_a4 != (int *)0x0) {
      piVar43 = local_a4 + 1;
      do {
        ExclusiveAccess(piVar43);
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = *piVar43 + 1;
    }
    local_a0 = *(undefined4 *)(this + 0xf8);
    local_9c = *(int **)(this + 0xfc);
    if (local_9c != (int *)0x0) {
      piVar43 = local_9c + 1;
      do {
        ExclusiveAccess(piVar43);
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = *piVar43 + 1;
    }
    FUN_0019bd24(&local_118,&local_b0,3);
    piVar43 = (int *)__wrap__Znwj(0x40);
    piVar43[2] = 0;
    *piVar43 = (int)&DAT_0057e060;
    piVar43[1] = 0;
    local_120 = FUN_00217e64(piVar43 + 3);
    local_11c = piVar43;
    FUN_0021f1ec(uVar7,&local_118,&local_120);
    if (local_11c != (int *)0x0) {
      piVar43 = local_11c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar43);
        iVar42 = *piVar43;
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = iVar42 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar42 == 0) {
        (**(code **)(*local_11c + 8))(local_11c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar13 = local_118;
    iVar42 = local_114;
    if (local_118 != 0) {
      for (; iVar42 != iVar13; iVar42 = iVar42 + -8) {
        piVar43 = *(int **)(iVar42 + -4);
        if (piVar43 != (int *)0x0) {
          piVar37 = piVar43 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar37);
            iVar31 = *piVar37;
            bVar4 = (bool)hasExclusiveAccess(piVar37);
          } while (!bVar4);
          *piVar37 = iVar31 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar31 == 0) {
            (**(code **)(*piVar43 + 8))(piVar43);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      local_114 = iVar13;
      __wrap__ZdlPv(local_118);
    }
    if (local_9c != (int *)0x0) {
      piVar43 = local_9c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar43);
        iVar42 = *piVar43;
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = iVar42 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar42 == 0) {
        (**(code **)(*local_9c + 8))(local_9c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_a4 != (int *)0x0) {
      piVar43 = local_a4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar43);
        iVar42 = *piVar43;
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = iVar42 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar42 == 0) {
        (**(code **)(*local_a4 + 8))(local_a4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piStack_ac != (int *)0x0) {
      piVar43 = piStack_ac + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar43);
        iVar42 = *piVar43;
        bVar4 = (bool)hasExclusiveAccess(piVar43);
      } while (!bVar4);
      *piVar43 = iVar42 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar42 == 0) {
        (**(code **)(*piStack_ac + 8))(piStack_ac);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar7 = DAT_006872c8;
    uVar11 = *(undefined4 *)(this + 0x20);
    uVar9 = FUN_0037c1a8(*(undefined4 *)(this + 0x88));
    FUN_001b1e6c(uVar7,uVar11,pVVar12,0,uVar9);
    uVar7 = DAT_006872cc;
    FUN_001b7f6c(auStack_124,*(undefined4 *)(this + 0x630));
    FUN_001b89b0(&local_128,auStack_124);
    FUN_001bdf18(uVar7,&local_128);
    piVar43 = local_128;
    local_128 = (int *)0x0;
    if (piVar43 != (int *)0x0) {
      (**(code **)(*piVar43 + 4))();
    }
    FUN_001b7f70(&local_b0,auStack_124);
    FUN_001bdf30(uVar7,&local_b0);
    piVar43 = (int *)CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
    if (piVar43 != (int *)0x0) {
      piVar37 = piVar43;
      piVar46 = piStack_ac;
      if (piStack_ac != piVar43) {
        do {
          if (piVar46[-3] != 0) {
            piVar46[-2] = piVar46[-3];
            __wrap__ZdlPv();
          }
          if (piVar46[-7] != 0) {
            piVar46[-6] = piVar46[-7];
            __wrap__ZdlPv();
          }
          if ((*(byte *)(piVar46 + -10) & 1) != 0) {
            __wrap__ZdlPv(piVar46[-8]);
          }
          piVar46 = piVar46 + -0xb;
        } while (piVar43 != piVar46);
        piVar37 = (int *)CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
      }
      piStack_ac = piVar43;
      __wrap__ZdlPv(piVar37);
    }
    FUN_001fb8e8(DAT_006872d0,*(undefined4 *)(this + 0x654));
  }
  iVar42 = FUN_00217492(*(undefined4 *)(this + 0x660));
  if (iVar42 != 0) {
    FUN_003955bc(*(undefined4 *)(this + 0x63c));
  }
  FUN_002174a0("Starting frame loop",*(undefined4 *)(this + 0x48));
  uVar9 = *(undefined4 *)(this + 0xb8);
  uVar56 = FUN_00483700(*(undefined4 *)(this + 0x620),*(undefined4 *)(this + 0x624));
  uVar7 = (undefined4)((ulonglong)uVar56 >> 0x20);
  FUN_003442e0(uVar9,uVar7,(int)uVar56,uVar7);
  while (iVar42 = FUN_004fd6ac(*(undefined4 *)(this + 0x40)), iVar42 == 0) {
    FUN_004c47d6(*(undefined4 *)(this + 0x48));
    FUN_0019bde0(this);
    FUN_004c4838(*(undefined4 *)(this + 0x48));
  }
  iVar42 = FUN_00217492(*(undefined4 *)(this + 0x660));
  if (iVar42 != 0) {
    FUN_003958a8(*(undefined4 *)(this + 0x63c));
  }
  pcVar10 = (char *)__wrap__Znwj(0x10);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"LeaveVrMode",0xc);
  piStack_ac = (int *)0xb;
  local_b0 = (duration)0x11;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  iVar42 = (**(code **)(**(int **)pSVar41 + 0x30))();
  if (iVar42 != 0) {
    FUN_0019c06c(this);
  }
  uStack_af = 0x57;
  uStack_ae = 0x6972;
  piStack_ac = (int *)0x74536574;
  local_a8 = 0x61;
  local_b0 = (duration)0x14;
  uStack_a7 = 0x6574;
  uStack_a5 = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_002174a0("Shutting down",*(undefined4 *)(this + 0x48));
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"Shutdown telemetryProvider",0x1b);
  piStack_ac = (int *)0x1a;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00344454(*(undefined4 *)(this + 0xb8));
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"Shutdown compositor",0x14);
  piStack_ac = (int *)0x13;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00365ebe(*(undefined4 *)(this + 0x84));
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"Shutdown shellVideoPlayer",0x1a);
  piStack_ac = (int *)0x19;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00299a2c(*(undefined4 *)(this + 0x478));
  iVar42 = *(int *)(this + 0x478);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0x478) = 0;
  if (iVar42 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
  }
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"CachedProgram::FreeAll",0x17);
  piStack_ac = (int *)0x16;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00365410();
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"Destruct controllers",0x15);
  piStack_ac = (int *)0x14;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  iVar42 = *(int *)(this + 0xac);
  *(undefined4 *)(this + 0xac) = 0;
  if (iVar42 != 0) {
    FUN_002b9920();
    __wrap__ZdlPv();
  }
  iVar42 = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xd0) = 0;
  if (iVar42 != 0) {
    FUN_001eedf0();
    __wrap__ZdlPv();
  }
  piVar43 = *(int **)pSVar35;
  *(undefined4 *)pSVar35 = 0;
  if (piVar43 != (int *)0x0) {
    (**(code **)(*piVar43 + 4))();
  }
  iVar42 = *(int *)(this + 0xcc);
  *(undefined4 *)(this + 0xcc) = 0;
  if (iVar42 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar42 = *(int *)(this + 0xa8);
  *(undefined4 *)(this + 0xa8) = 0;
  if (iVar42 != 0) {
    FUN_002eaac4();
    __wrap__ZdlPv();
  }
  iVar42 = *(int *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = 0;
  if (iVar42 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  iVar42 = *(int *)(this + 0xc0);
  *(undefined4 *)(this + 0xc0) = 0;
  if (iVar42 != 0) {
    thunk_FUN_003788d0();
    __wrap__ZdlPv();
  }
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"ShutdownGlObjects",0x12);
  piStack_ac = (int *)0x11;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_004c9834(pSVar28);
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"inputOpenXr DestroyResources",0x1d);
  piStack_ac = (int *)0x1c;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_001d7f1c(*(undefined4 *)(this + 0x20));
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"vrPlatform SessionDestroy",0x1a);
  piStack_ac = (int *)0x19;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  (**(code **)(**(int **)pSVar41 + 0x14))();
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"vrPlatform DestroyInstance",0x1b);
  piStack_ac = (int *)0x1a;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  (**(code **)(**(int **)pSVar41 + 0xc))();
  pcVar10 = (char *)__wrap__Znwj(0x20);
  local_a8 = SUB41(pcVar10,0);
  uStack_a7 = (undefined2)((uint)pcVar10 >> 8);
  uStack_a5 = (undefined1)((uint)pcVar10 >> 0x18);
  builtin_strncpy(pcVar10,"Shutdown shellEnvController",0x1c);
  piStack_ac = (int *)0x1b;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_002bfc94(*(undefined4 *)(this + 0x634));
  while (piVar43 = local_f0, local_e8 != 0) {
    iVar42 = *(int *)local_e8;
    piVar43 = *(int **)(local_e8 + 0x20);
    if ((int *)(local_e8 + 0x10) == piVar43) {
      pcVar29 = *(code **)(*piVar43 + 0x10);
LAB_0019acfc:
      (*pcVar29)();
    }
    else if (piVar43 != (int *)0x0) {
      pcVar29 = *(code **)(*piVar43 + 0x14);
      goto LAB_0019acfc;
    }
    __wrap__ZdlPv(local_e8);
    local_e8 = iVar42;
  }
  local_f0 = (int *)0x0;
  if (piVar43 != (int *)0x0) {
    __wrap__ZdlPv();
  }
  if (local_cc != 0) {
    (*local_d0)[1] = (int *****)local_d4[1];
    *local_d4[1] = (int *****)*local_d0;
    local_cc = 0;
    pppppppiVar47 = local_d0;
    while ((int ********)pppppppiVar47 != &local_d4) {
      pppppppiVar48 = (int *******)pppppppiVar47[1];
      ppppppiVar24 = pppppppiVar47[3];
      if (ppppppiVar24 != (int ******)0x0) {
        ppppppiVar25 = ppppppiVar24 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppppppiVar25);
          pppppiVar40 = *ppppppiVar25;
          bVar4 = (bool)hasExclusiveAccess(ppppppiVar25);
        } while (!bVar4);
        *ppppppiVar25 = (int *****)((int)pppppiVar40 + -1);
        DataMemoryBarrier(0x1b);
        if (pppppiVar40 == (int *****)0x0) {
          (*(code *)(*ppppppiVar24)[2])(ppppppiVar24);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(pppppppiVar47);
      pppppppiVar47 = pppppppiVar48;
    }
  }
LAB_0019ad86:
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","ShellApp - shutdown");
  FUN_00217d20(param_11);
  if ((int)__stack_chk_guard == local_44) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_44);
}


// ==== 0019b990  FUN_0019b990  size=140

undefined4 * FUN_0019b990(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_1c;
  undefined4 ***local_18;
  undefined4 **local_14;
  
  local_1c = &DAT_006872ac;
  DataMemoryBarrier(0x1b);
  if (DAT_006872b0 != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006872b0,&local_18,(_func_void_void_ptr *)0x1a3fdd);
  }
  if (DAT_006872ac != (code *)0x0) {
    local_1c = &DAT_006872ac;
    DataMemoryBarrier(0x1b);
    if (DAT_006872b0 != -1) {
      local_14 = &local_1c;
      local_18 = &local_14;
      std::__ndk1::__call_once((ulong *)&DAT_006872b0,&local_18,(_func_void_void_ptr *)0x1a3fdd);
    }
    iVar1 = (*DAT_006872ac)(3,0);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      puVar2 = (undefined4 *)__wrap__Znwj(0x14);
      param_1[1] = (int)puVar2;
      *puVar2 = &PTR____shared_weak_count_0057de8c;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = iVar1;
      puVar2[4] = 0x1a40e1;
      return puVar2 + 5;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return (undefined4 *)0x0;
}


// ==== 0019ba4c  FUN_0019ba4c  size=24

int * FUN_0019ba4c(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}


// ==== 0019ba64  FUN_0019ba64  size=184

void FUN_0019ba64(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  code *pcVar2;
  uint uVar3;
  undefined4 local_4c;
  size_t local_48;
  void *local_44;
  int aiStack_40 [4];
  int *local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  uVar1 = __wrap__Znwj(0x70);
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_4c = CONCAT31(local_4c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_4c + 1);
    if (__n != 0) goto LAB_0019bac0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_4c = uVar3 | 1;
    local_48 = __n;
    local_44 = __dest;
LAB_0019bac0:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  local_30 = (int *)0x0;
  FUN_0024ba18(uVar1,&local_4c,aiStack_40);
  *param_1 = uVar1;
  if (aiStack_40 == local_30) {
    pcVar2 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (int *)0x0) goto LAB_0019baf4;
    pcVar2 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar2)();
LAB_0019baf4:
  if ((local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  if ((int)__stack_chk_guard == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0019bb54  FUN_0019bb54  size=82

undefined4 * FUN_0019bb54(undefined4 *param_1)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = (byte *)*param_1;
  *param_1 = 0;
  if (pbVar2 != (byte *)0x0) {
    piVar1 = (int *)*(int *)(pbVar2 + 0x14);
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if ((*(byte *)(piVar1 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar1[4]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar3;
    }
    iVar3 = *(int *)(pbVar2 + 0xc);
    pbVar2[0xc] = 0;
    pbVar2[0xd] = 0;
    pbVar2[0xe] = 0;
    pbVar2[0xf] = 0;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    if ((*pbVar2 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
    }
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}


// ==== 0019bba6  FUN_0019bba6  size=56

int FUN_0019bba6(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 4);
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
      return param_1;
    }
  }
  return param_1;
}


// ==== 0019bbde  FUN_0019bbde  size=54

undefined4 * FUN_0019bbde(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 auStack_1c [8];
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 << 5;
    do {
      FUN_001a5178(auStack_1c,param_1,param_2,param_2);
      param_3 = param_3 + -0x20;
      param_2 = param_2 + 0x20;
    } while (param_3 != 0);
  }
  return param_1;
}


// ==== 0019bc54  FUN_0019bc54  size=106

undefined4 * FUN_0019bc54(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *param_1 = param_1;
  param_1[1] = param_1;
  param_1[2] = 0;
  puVar5 = param_1;
  for (iVar6 = *(int *)(param_2 + 4); iVar6 != param_2; iVar6 = *(int *)(iVar6 + 4)) {
    puVar2 = (undefined4 *)__wrap__Znwj(0x10);
    *puVar2 = 0;
    puVar2[2] = *(undefined4 *)(iVar6 + 8);
    iVar3 = *(int *)(iVar6 + 0xc);
    puVar2[3] = iVar3;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      puVar5 = (undefined4 *)*param_1;
    }
    *puVar2 = puVar5;
    puVar2[1] = param_1;
    puVar5[1] = puVar2;
    *param_1 = puVar2;
    param_1[2] = param_1[2] + 1;
    puVar5 = puVar2;
  }
  return param_1;
}


// ==== 0019bd24  FUN_0019bd24  size=100

int * FUN_0019bd24(int *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0x1fffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    puVar2 = (undefined4 *)__wrap__Znwj(param_3 << 3);
    param_1[2] = (int)(puVar2 + param_3 * 2);
    puVar3 = param_2 + param_3 * 2;
    *param_1 = (int)puVar2;
    param_1[1] = (int)puVar2;
    do {
      *puVar2 = *param_2;
      iVar4 = param_2[1];
      puVar2[1] = iVar4;
      if (iVar4 != 0) {
        piVar5 = (int *)(iVar4 + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
      }
      param_2 = param_2 + 2;
      puVar2 = puVar2 + 2;
    } while (param_2 != puVar3);
    param_1[1] = (int)puVar2;
  }
  return param_1;
}


// ==== 0019bde0  FUN_0019bde0  size=576

void FUN_0019bde0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_1cc [4];
  undefined4 local_1c8;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [4];
  int local_78;
  int local_74;
  int local_54;
  
  local_54 = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_7c,"ShellApp::FrameFunction");
  FUN_00342530(*(undefined4 *)(param_1 + 0x618));
  if (*(char *)(param_1 + 0x600) != '\0') {
    FUN_0019e4d0(&local_78,param_1);
    FUN_00213aec(auStack_1cc,&local_78);
    if (local_78 != 0) {
      local_74 = local_78;
      __wrap__ZdlPv();
    }
    FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = FUN_002f20de();
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0032cfb0();
    }
    FUN_0034256c(*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x5f8),uVar4,auStack_1cc
                );
    FUN_001a4f26(auStack_1cc,local_1c8);
  }
  FUN_0034340c(&local_78,*(undefined4 *)(param_1 + 0x618));
  glBlendEquation(0x8006);
  FUN_0019e474(param_1);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x34))(*(int **)(param_1 + 0x1c),param_1 + 0x2c);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))
                    (*(int **)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x18));
  if (iVar3 == 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x2c))
                      (*(int **)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x18));
    if (iVar3 != 0) {
      FUN_0019c06c(param_1);
    }
  }
  else {
    FUN_0019cf00(param_1);
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))();
  if (iVar3 == 0) {
    iVar3 = FUN_004fd6ac(*(undefined4 *)(param_1 + 0x40));
    if (iVar3 == 0) {
      FUN_004fd960(*(undefined4 *)(param_1 + 0x40));
    }
  }
  else {
    iVar3 = FUN_00217492(*(undefined4 *)(param_1 + 0x660));
    if (iVar3 != 0) {
      FUN_0019e5b0(param_1);
    }
    FUN_003ed7a8(*(undefined4 *)(param_1 + 0x644));
    FUN_0019e34c(param_1);
    uVar12 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
    if ((int)uVar12 != 0) {
      FUN_0024c82c(*(undefined4 *)(param_1 + 0x38),(int)((ulonglong)uVar12 >> 0x20),
                   SUB84((double)*(float *)(param_1 + 0x5f8),0),
                   (int)((ulonglong)(double)*(float *)(param_1 + 0x5f8) >> 0x20),
                   *(undefined8 *)(param_1 + 0x5f0));
    }
    local_80 = 0;
    local_88 = 0;
    local_84 = 0;
    local_8c = 0;
    FUN_001cd8f0(*(undefined4 *)(param_1 + 200),&local_80,&local_84);
    FUN_001cd958(*(undefined4 *)(param_1 + 200),&local_88,&local_8c);
    uVar2 = local_80;
    uVar1 = local_84;
    uVar9 = local_88;
    uVar4 = local_8c;
    uVar10 = *(undefined4 *)(param_1 + 0xbc);
    uVar11 = *(undefined4 *)(param_1 + 0x5f8);
    uVar5 = FUN_0035e1ba(*(undefined4 *)(param_1 + 0x638));
    uVar8 = *(undefined4 *)(param_1 + 0x1f0);
    uVar7 = *(undefined4 *)(param_1 + 500);
    uVar6 = FUN_00388aa8();
    FUN_003f0080(uVar10,param_1 + 0x488,uVar11,uVar2,uVar1,uVar9,uVar4,uVar5,uVar8,uVar7,uVar6);
    FUN_003efe84(auStack_1cc,*(undefined4 *)(param_1 + 0xbc));
    FUN_003662e0(*(undefined4 *)(param_1 + 0x84),auStack_1cc);
    uVar12 = *(undefined8 *)(param_1 + 0x5f0);
    FUN_0019f3a0(param_1,*(undefined4 *)(param_1 + 0x5f8),(int)uVar12,
                 (int)((ulonglong)uVar12 >> 0x20));
    FUN_0032faac(*(undefined4 *)(param_1 + 0x70));
    FUN_00300c08(*(undefined4 *)(param_1 + 0x74),param_1 + 0x78,*(undefined4 *)(param_1 + 0x48));
    FUN_002bf946(*(undefined4 *)(param_1 + 0x634));
    uVar9 = *(undefined4 *)(param_1 + 0x84);
    uVar4 = FUN_00381d1a(*(undefined4 *)(param_1 + 0x630));
    uVar4 = FUN_003663f0(uVar9,uVar4);
    FUN_002bf968(*(undefined4 *)(param_1 + 0x634));
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))
              (*(int **)(param_1 + 0x1c),param_1 + 0x488,uVar4);
    FUN_002bfbbc(*(undefined4 *)(param_1 + 0x634));
    FUN_00366b90(*(undefined4 *)(param_1 + 0x84));
  }
  FUN_00340e18(&local_78);
  FUN_0053d514(auStack_7c);
  if ((int)__stack_chk_guard != local_54) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0019c06c  FUN_0019c06c  size=354

void FUN_0019c06c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","ShellApp::LeaveVrMode()");
  FUN_002174a0("Backgrounding",*(undefined4 *)(param_1 + 0x48));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - Wrote State");
  iVar1 = FUN_00217492(*(undefined4 *)(param_1 + 0x660));
  if (iVar1 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - Pause Server");
    FUN_00395900(*(undefined4 *)(param_1 + 0x63c),1);
  }
  FUN_003eddc0(*(undefined4 *)(param_1 + 0x644));
  FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
  FUN_002d75a8();
  uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0xc0));
  FUN_002af1dc(uVar2,3);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - panelController")
  ;
  uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  FUN_002f24a4(uVar2,3);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - audioSystem");
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x28))();
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "LeaveVrMode - dragDropController");
  FUN_0020db38(*(undefined4 *)(param_1 + 0x64c));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "LeaveVrMode - ISDKDragDropController");
  FUN_00210cf4(*(undefined4 *)(param_1 + 0x654));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "LeaveVrMode - telemetryProvider");
  FUN_003442c4(*(undefined4 *)(param_1 + 0xb8));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - flowController");
  FUN_0019220e(*(undefined4 *)(param_1 + 0xc0));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - androidDriver");
  FUN_001c3e74(*(undefined4 *)(param_1 + 0xf0));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - inputManager");
  FUN_001cc1a8(*(undefined4 *)(param_1 + 200));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - compositor");
  FUN_00365e04(*(undefined4 *)(param_1 + 0x84));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "LeaveVrMode - vrPlatform RequestEndSession");
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))
            (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x8c),1);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "LeaveVrMode - FlushFrameAnalyticsIfReady");
  FUN_0034254c(*(undefined4 *)(param_1 + 0x618),1);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "LeaveVrMode - SystemUXController Reset");
  FUN_002bb64c(*(undefined4 *)(param_1 + 0xac));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","LeaveVrMode - Finished");
  return;
}


// ==== 0019c220  FUN_0019c220  size=38

int * FUN_0019c220(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    __wrap__ZdlPv();
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0019c246  FUN_0019c246  size=34

int * FUN_0019c246(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x14));
    }
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 0019c57c  FUN_0019c57c  size=24

int * FUN_0019c57c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0019c5c4  FUN_0019c5c4  size=260

int FUN_0019c5c4(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_fpscr;
  int iVar6;
  
  uVar4 = *(uint *)(param_1 + 0x66c);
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
    piVar2 = *(int **)(*(int *)(param_1 + 0x668) + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r4[1] == param_2) {
            if (unaff_r4[2] == param_2) {
LAB_0019c6b6:
              return unaff_r4[3];
            }
          }
          else if ((unaff_r4[1] & uVar4 - 1) != uVar5) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r4[1];
          if (uVar1 == param_2) {
            if (unaff_r4[2] == param_2) goto LAB_0019c6b6;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  iVar6 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xa8))(*(int **)(param_1 + 0x1c),iVar6);
  if (iVar3 != 0) {
    return iVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x0019c66c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x40))();
  return iVar3;
}


// ==== 0019c6c8  FUN_0019c6c8  size=126

void FUN_0019c6c8(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  
  FUN_004cb734(0);
  FUN_004c9150(1);
  iVar1 = FUN_00388b20();
  if (iVar1 != 0) {
    uVar2 = glGetString(0x1f03);
    iVar1 = FUN_004cb8e4("GL_KHR_debug",uVar2);
    if (iVar1 != 0) {
      pcVar3 = (code *)eglGetProcAddress("glDebugMessageCallbackKHR");
      pcVar4 = (code *)eglGetProcAddress("glDebugMessageControlKHR");
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "glDebugMessageCallbackKHR_ %p %p",pcVar3,pcVar4);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(0x19c761,0);
        glEnable(0x92e0);
      }
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(0x1100,0x1100,0x1100,0,0,1);
      }
    }
  }
  return;
}


// ==== 0019c760  FUN_0019c760  size=36

void FUN_0019c760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","GLDEBUG: %x %x %d %d %.*s",
               param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0019c78c  FUN_0019c78c  size=1434

undefined4 * FUN_0019c78c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  
  *param_1 = &PTR_FUN_0019725c_1_0057dd2c;
  param_1[1] = &PTR_FUN_0019e274_1_0057dd50;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "---------- ~ShellApp() ----------");
  piVar2 = (int *)param_1[0x19c];
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x19a];
  param_1[0x19a] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x199];
  param_1[0x199] = 0;
  if (iVar3 != 0) {
    if ((*(byte *)(iVar3 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar3 + 0x14));
    }
    __wrap__ZdlPv(iVar3);
  }
  pbVar6 = (byte *)param_1[0x198];
  param_1[0x198] = 0;
  if (pbVar6 != (byte *)0x0) {
    if ((pbVar6[0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 0x20));
    }
    if ((pbVar6[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 0x14));
    }
    if ((*pbVar6 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar6 + 8));
    }
    __wrap__ZdlPv(pbVar6);
  }
  iVar3 = param_1[0x197];
  param_1[0x197] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x196];
  param_1[0x196] = 0;
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 0x10);
    while (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      __wrap__ZdlPv();
    }
    iVar4 = *(int *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 8) = 0;
    if (iVar4 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar3);
  }
  piVar2 = (int *)param_1[0x195];
  param_1[0x195] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = param_1[0x194];
  param_1[0x194] = 0;
  if (iVar3 != 0) {
    FUN_0020e348();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x193];
  param_1[0x193] = 0;
  if (iVar3 != 0) {
    FUN_0020bd2a();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x192];
  param_1[0x192] = 0;
  if (iVar3 != 0) {
    FUN_0033cd08();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x191];
  param_1[0x191] = 0;
  if (iVar3 != 0) {
    FUN_001a506c(param_1 + 0x191);
  }
  piVar2 = (int *)param_1[400];
  param_1[400] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = param_1[399];
  param_1[399] = 0;
  if (iVar3 != 0) {
    FUN_001a4cf8();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x18e];
  param_1[0x18e] = 0;
  if (iVar3 != 0) {
    FUN_0035bf44();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x18d];
  param_1[0x18d] = 0;
  if (iVar3 != 0) {
    FUN_002bf5b0();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x18c];
  param_1[0x18c] = 0;
  if (iVar3 != 0) {
    FUN_00381908();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x18b];
  param_1[0x18b] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x18a];
  param_1[0x18a] = 0;
  if (iVar3 != 0) {
    FUN_003ca7e4();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x186];
  param_1[0x186] = 0;
  if (iVar3 != 0) {
    FUN_001a4f4a();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x185];
  param_1[0x185] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x11f) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x121]);
  }
  iVar3 = param_1[0x11e];
  param_1[0x11e] = 0;
  if (iVar3 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
  }
  FUN_001a37dc(param_1 + 0xb0);
  FUN_001a37dc(param_1 + 0x44);
  piVar2 = (int *)param_1[0x43];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x41];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x3f];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x3d];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x3b];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x39];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0x37];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  puVar7 = (undefined4 *)param_1[0x35];
  param_1[0x35] = 0;
  if (puVar7 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar7[8];
    *puVar7 = &PTR_LAB_002175f0_1_0058049c;
    if (piVar2 != (int *)0x0) {
      piVar5 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(puVar7);
  }
  iVar3 = param_1[0x34];
  param_1[0x34] = 0;
  if (iVar3 != 0) {
    FUN_001eedf0();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x33];
  param_1[0x33] = 0;
  if (iVar3 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x32];
  param_1[0x32] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = param_1[0x30];
  param_1[0x30] = 0;
  if (iVar3 != 0) {
    thunk_FUN_003788d0();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x2f];
  param_1[0x2f] = 0;
  if (iVar3 != 0) {
    FUN_003efc8a();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x2e];
  param_1[0x2e] = 0;
  if (iVar3 != 0) {
    FUN_00344030();
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x2d];
  param_1[0x2d] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  iVar3 = param_1[0x2c];
  param_1[0x2c] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x2b];
  param_1[0x2b] = 0;
  if (iVar3 != 0) {
    FUN_002b9920();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x2a];
  param_1[0x2a] = 0;
  if (iVar3 != 0) {
    FUN_002eaac4();
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x29];
  param_1[0x29] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = param_1[0x28];
  param_1[0x28] = 0;
  if (iVar3 != 0) {
    FUN_0037d39c();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x23];
  param_1[0x23] = 0;
  if (iVar3 != 0) {
    FUN_00268fd8();
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x22];
  param_1[0x22] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x21];
  param_1[0x21] = 0;
  if (iVar3 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  if (param_1[0x1e] != 0) {
    param_1[0x1f] = param_1[0x1e];
    __wrap__ZdlPv();
  }
  iVar3 = param_1[0x1d];
  param_1[0x1d] = 0;
  if (iVar3 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x1c];
  param_1[0x1c] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))();
  }
  if (param_1[0x19] != 0) {
    param_1[0x1a] = param_1[0x19];
    __wrap__ZdlPv();
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[0xf];
  param_1[0xf] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[0xe];
  param_1[0xe] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
    __wrap__ZdlPv();
  }
  iVar3 = param_1[10];
  param_1[10] = 0;
  if (iVar3 != 0) {
    FUN_001a4ea8();
  }
  piVar2 = (int *)param_1[9];
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar2 = (int *)param_1[7];
  param_1[7] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return param_1;
}


// ==== 0019cf00  FUN_0019cf00  size=1064

void FUN_0019cf00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 local_388;
  undefined4 local_384;
  uint local_380;
  undefined4 local_37c;
  undefined4 uStack_378;
  undefined1 uStack_374;
  undefined4 local_370;
  int iStack_36c;
  int iStack_368;
  uint uStack_364;
  undefined4 local_360;
  int iStack_35c;
  int iStack_358;
  uint uStack_354;
  undefined4 local_350;
  int iStack_34c;
  int iStack_348;
  uint uStack_344;
  undefined4 local_340;
  int iStack_33c;
  int iStack_338;
  uint uStack_334;
  undefined4 local_330;
  int iStack_32c;
  int iStack_328;
  uint uStack_324;
  undefined4 local_320;
  int iStack_31c;
  int iStack_318;
  uint local_314;
  undefined4 local_310;
  int iStack_30c;
  undefined2 uStack_308;
  undefined2 local_306;
  undefined2 uStack_304;
  undefined2 uStack_302;
  undefined2 uStack_300;
  int iStack_2fe;
  uint uStack_2fa;
  undefined4 local_2f4;
  undefined4 uStack_2f0;
  undefined2 local_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  int iStack_2d8;
  int local_2d4;
  undefined4 local_2d0;
  int iStack_2cc;
  int iStack_2c8;
  uint uStack_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  int iStack_2b8;
  int iStack_2b4;
  uint uStack_2b0;
  undefined4 local_2a8;
  int iStack_2a4;
  undefined2 uStack_2a0;
  undefined2 local_29e;
  undefined2 uStack_29c;
  undefined2 uStack_29a;
  undefined2 uStack_298;
  int iStack_296;
  uint uStack_292;
  undefined4 local_28c;
  undefined2 local_288;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined3 uStack_278;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined1 local_268;
  undefined4 local_264;
  int iStack_260;
  int local_25c;
  uint uStack_258;
  undefined1 uStack_254;
  undefined4 local_253;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined1 local_244;
  undefined4 local_240;
  int iStack_23c;
  int iStack_238;
  uint uStack_234;
  undefined4 local_230;
  int iStack_22c;
  int iStack_228;
  uint uStack_224;
  undefined4 local_220;
  undefined4 local_21c;
  int iStack_218;
  int iStack_214;
  uint uStack_210;
  undefined4 local_20c;
  undefined4 local_208;
  int iStack_204;
  int iStack_200;
  uint uStack_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  int iStack_1f0;
  int iStack_1ec;
  uint uStack_1e8;
  undefined4 local_1e4;
  undefined1 local_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  uint local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined1 uStack_1c4;
  undefined4 local_1c0;
  int iStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  undefined4 local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  uint uStack_1a4;
  undefined4 local_1a0;
  int iStack_19c;
  int iStack_198;
  uint uStack_194;
  undefined4 local_190;
  int iStack_18c;
  int iStack_188;
  uint uStack_184;
  undefined4 local_180;
  int iStack_17c;
  int iStack_178;
  uint uStack_174;
  undefined4 local_170;
  int iStack_16c;
  int iStack_168;
  uint local_164;
  undefined4 local_160;
  int iStack_15c;
  undefined2 uStack_158;
  undefined2 local_156;
  undefined2 uStack_154;
  undefined2 uStack_152;
  undefined2 uStack_150;
  int iStack_14e;
  uint uStack_14a;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined2 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 local_12c;
  int iStack_128;
  int local_124;
  uint local_120;
  int iStack_11c;
  int iStack_118;
  uint uStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  int iStack_108;
  int iStack_104;
  uint uStack_100;
  undefined4 local_f8;
  int iStack_f4;
  undefined2 uStack_f0;
  undefined2 local_ee;
  undefined2 uStack_ec;
  undefined2 uStack_ea;
  undefined2 uStack_e8;
  int iStack_e6;
  uint uStack_e2;
  undefined4 local_dc;
  undefined2 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined3 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  int iStack_b0;
  int local_ac;
  uint uStack_a8;
  undefined1 uStack_a4;
  undefined4 local_a3;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined1 local_94;
  undefined4 local_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  undefined4 local_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "---------- ShellApp::EnterVrMode() ----------");
  FUN_0026ba3c(*(undefined4 *)(param_1 + 0x8c),1,1);
  FUN_002174a0("Foregrounding",*(undefined4 *)(param_1 + 0x48));
  uVar7 = *(undefined4 *)(param_1 + 0x8c);
  piVar6 = *(int **)(param_1 + 0x1c);
  uVar2 = FUN_002b52c4(*(undefined4 *)(param_1 + 0x88));
  uVar3 = FUN_0037c188(*(undefined4 *)(param_1 + 0x88));
  (**(code **)(*piVar6 + 0x18))(piVar6,uVar7,1,uVar2,uVar3,param_1 + 0x50);
  iVar4 = FUN_0037e33e(*(undefined4 *)(param_1 + 0xa0));
  if (iVar4 == 0) {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x1c) + 0x78);
  }
  else {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x1c) + 0x7c);
  }
  (*pcVar5)();
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x74))(*(int **)(param_1 + 0x1c),1);
  if (*(char *)(param_1 + 0xc4) == '\0') {
    FUN_0019d33c(param_1);
    *(undefined1 *)(param_1 + 0xc4) = 1;
  }
  local_1c = 0;
  local_20 = 0;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))(*(int **)(param_1 + 0x1c),&local_1c,&local_20);
  FUN_00365d5c(*(undefined4 *)(param_1 + 0x84),local_1c,local_20,3,0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x24))();
  FUN_002eb784(*(undefined4 *)(param_1 + 0xa8));
  FUN_00379670(*(undefined4 *)(param_1 + 0xc0));
  FUN_003ede00(*(undefined4 *)(param_1 + 0x644));
  FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
  FUN_002d75d0();
  uVar2 = FUN_002eb438(*(undefined4 *)(param_1 + 0xc0));
  FUN_002af1dc(uVar2,1);
  FUN_003793f0(*(undefined4 *)(param_1 + 0xc0));
  FUN_0019220e();
  FUN_003edaa4(*(undefined4 *)(param_1 + 0x644));
  FUN_00344290(*(undefined4 *)(param_1 + 0xb8));
  FUN_001cb8f0(*(undefined4 *)(param_1 + 200));
  FUN_001e22ec(*(undefined4 *)(param_1 + 0xcc));
  iVar4 = FUN_00217492(*(undefined4 *)(param_1 + 0x660));
  if (iVar4 != 0) {
    FUN_00395900(*(undefined4 *)(param_1 + 0x63c),0);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x634);
  local_388 = FUN_0037e33e(*(undefined4 *)(param_1 + 0xa0));
  FUN_002bf924(uVar2,&local_388);
  FUN_0057a3f4(&local_388,0x368);
  iStack_36c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_368 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_364 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2e0 = 0x7fffffff;
  local_370 = 0;
  local_360 = 0;
  local_350 = 0;
  local_340 = 0;
  local_330 = 0;
  local_130 = 0x7fffffff;
  local_2bc = 0;
  local_320 = 0;
  local_21c = 0;
  local_310 = 0;
  uStack_308 = (undefined2)iStack_368;
  local_12c = 0;
  local_208 = 0;
  local_306 = 0;
  uStack_304 = 0;
  uStack_302 = (undefined2)iStack_36c;
  uStack_300 = (undefined2)((uint)iStack_36c >> 0x10);
  local_1f4 = 0;
  local_2dc = 0;
  local_f8 = 0;
  local_ee = (undefined2)((uint)iStack_368 >> 0x10);
  uStack_ec = (undefined2)uStack_364;
  uStack_ea = (undefined2)(uStack_364 >> 0x10);
  local_b4 = 0;
  local_2d0 = 0;
  local_160 = 0;
  local_2a8 = 0;
  local_80 = 0;
  local_170 = 0;
  local_29e = 0;
  uStack_29c = 0;
  local_90 = 0;
  local_180 = 0;
  local_264 = 0;
  local_10c = 0;
  local_190 = 0;
  local_240 = 0;
  local_44 = 0;
  local_1a0 = 0;
  local_230 = 0;
  local_58 = 0;
  local_1b0 = 0;
  local_2c0 = 0x3f800000;
  local_1e4 = 0x3f800000;
  local_1f8 = 0x3f800000;
  local_20c = 0x3f800000;
  local_220 = 0x3f800000;
  local_110 = 0x3f800000;
  local_34 = 0x3f800000;
  local_48 = 0x3f800000;
  local_5c = 0x3f800000;
  local_70 = 0x3f800000;
  local_6c = 0;
  uStack_278 = 0;
  local_d0 = 0;
  local_2e8 = 0;
  uStack_2e4 = 0;
  local_384 = 0xffffffff;
  local_380 = 0;
  uStack_374 = 0;
  local_37c = 0;
  uStack_378 = 0;
  local_2f4 = 0;
  uStack_2f0 = 0;
  local_2ec = 0;
  local_270 = 0;
  uStack_26c = 0;
  local_244 = 0;
  local_24c = 0;
  uStack_248 = 0;
  local_268 = 0;
  local_288 = 0;
  local_28c = 0;
  local_280 = 0;
  uStack_27c = 0;
  uStack_258 = uStack_364 & 0xff;
  uStack_254 = 0;
  local_253 = 0;
  local_1c0 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  uStack_1d4 = 0xffffffff;
  local_138 = 0;
  uStack_134 = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  local_1d0 = 0;
  uStack_1cc = 0;
  local_144 = 0;
  uStack_140 = 0;
  local_13c = 0;
  local_c0 = 0;
  uStack_bc = 0;
  local_94 = 0;
  local_9c = 0;
  uStack_98 = 0;
  local_b8 = 0;
  local_d8 = 0;
  local_dc = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  local_a3 = 0;
  uStack_a8 = uStack_364 & 0xff;
  uStack_a4 = 0;
  local_28 = 0;
  local_30 = 0;
  iStack_35c = iStack_36c;
  iStack_358 = iStack_368;
  uStack_354 = uStack_364;
  iStack_34c = iStack_36c;
  iStack_348 = iStack_368;
  uStack_344 = uStack_364;
  iStack_33c = iStack_36c;
  iStack_338 = iStack_368;
  uStack_334 = uStack_364;
  iStack_32c = iStack_36c;
  iStack_328 = iStack_368;
  uStack_324 = uStack_364;
  iStack_31c = iStack_36c;
  iStack_318 = iStack_368;
  local_314 = uStack_364;
  iStack_30c = iStack_36c;
  iStack_2fe = iStack_368;
  uStack_2fa = uStack_364;
  iStack_2d8 = iStack_36c;
  local_2d4 = iStack_368;
  iStack_2cc = iStack_36c;
  iStack_2c8 = iStack_368;
  uStack_2c4 = uStack_364;
  iStack_2b8 = iStack_36c;
  iStack_2b4 = iStack_368;
  uStack_2b0 = uStack_364;
  iStack_2a4 = iStack_36c;
  uStack_2a0 = uStack_308;
  uStack_29a = uStack_302;
  uStack_298 = uStack_300;
  iStack_296 = iStack_368;
  uStack_292 = uStack_364;
  iStack_260 = iStack_36c;
  local_25c = iStack_368;
  iStack_23c = iStack_36c;
  iStack_238 = iStack_368;
  uStack_234 = uStack_364;
  iStack_22c = iStack_36c;
  iStack_228 = iStack_368;
  uStack_224 = uStack_364;
  iStack_218 = iStack_36c;
  iStack_214 = iStack_368;
  uStack_210 = uStack_364;
  iStack_204 = iStack_36c;
  iStack_200 = iStack_368;
  uStack_1fc = uStack_364;
  iStack_1f0 = iStack_36c;
  iStack_1ec = iStack_368;
  uStack_1e8 = uStack_364;
  iStack_1bc = iStack_36c;
  iStack_1b8 = iStack_368;
  uStack_1b4 = uStack_364;
  iStack_1ac = iStack_36c;
  iStack_1a8 = iStack_368;
  uStack_1a4 = uStack_364;
  iStack_19c = iStack_36c;
  iStack_198 = iStack_368;
  uStack_194 = uStack_364;
  iStack_18c = iStack_36c;
  iStack_188 = iStack_368;
  uStack_184 = uStack_364;
  iStack_17c = iStack_36c;
  iStack_178 = iStack_368;
  uStack_174 = uStack_364;
  iStack_16c = iStack_36c;
  iStack_168 = iStack_368;
  local_164 = uStack_364;
  iStack_15c = iStack_36c;
  uStack_158 = uStack_308;
  local_156 = local_ee;
  uStack_154 = uStack_ec;
  uStack_152 = uStack_ea;
  uStack_150 = uStack_300;
  iStack_14e = iStack_368;
  uStack_14a = uStack_364;
  iStack_128 = iStack_36c;
  local_124 = iStack_368;
  local_120 = uStack_364;
  iStack_11c = iStack_36c;
  iStack_118 = iStack_368;
  uStack_114 = uStack_364;
  iStack_108 = iStack_36c;
  iStack_104 = iStack_368;
  uStack_100 = uStack_364;
  iStack_f4 = iStack_36c;
  uStack_f0 = uStack_308;
  uStack_e8 = uStack_300;
  iStack_e6 = iStack_368;
  uStack_e2 = uStack_364;
  iStack_b0 = iStack_36c;
  local_ac = iStack_368;
  iStack_8c = iStack_36c;
  iStack_88 = iStack_368;
  uStack_84 = uStack_364;
  iStack_7c = iStack_36c;
  iStack_78 = iStack_368;
  uStack_74 = uStack_364;
  iStack_68 = iStack_36c;
  iStack_64 = iStack_368;
  uStack_60 = uStack_364;
  iStack_54 = iStack_36c;
  iStack_50 = iStack_368;
  uStack_4c = uStack_364;
  iStack_40 = iStack_36c;
  iStack_3c = iStack_368;
  uStack_38 = uStack_364;
  FUN_001a4330(param_1 + 0x110,&local_388);
  FUN_001a4330(param_1 + 0x2c0,&local_1d8);
  *(undefined1 *)(param_1 + 0x470) = local_28;
  if (iStack_b0 != 0) {
    local_ac = iStack_b0;
    __wrap__ZdlPv();
  }
  iVar1 = iStack_128;
  iVar4 = local_124;
  if (iStack_128 != 0) {
    for (; iVar4 != iVar1; iVar4 = iVar4 + -0x84) {
      if ((*(byte *)(iVar4 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x68));
      }
      if ((*(byte *)(iVar4 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x74));
      }
    }
    local_124 = iVar1;
    __wrap__ZdlPv(iStack_128);
  }
  if ((local_164 & 1) != 0) {
    __wrap__ZdlPv(iStack_15c);
  }
  if ((local_1d0 & 1) != 0) {
    __wrap__ZdlPv(uStack_1c8);
  }
  if (iStack_260 != 0) {
    local_25c = iStack_260;
    __wrap__ZdlPv();
  }
  iVar1 = iStack_2d8;
  iVar4 = local_2d4;
  if (iStack_2d8 != 0) {
    for (; iVar4 != iVar1; iVar4 = iVar4 + -0x84) {
      if ((*(byte *)(iVar4 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x68));
      }
      if ((*(byte *)(iVar4 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x74));
      }
    }
    local_2d4 = iVar1;
    __wrap__ZdlPv(iStack_2d8);
  }
  if ((local_314 & 1) != 0) {
    __wrap__ZdlPv(iStack_30c);
  }
  if ((local_380 & 1) != 0) {
    __wrap__ZdlPv(uStack_378);
  }
  FUN_002174a0("Resuming frame loop",*(undefined4 *)(param_1 + 0x48));
  return;
}


// ==== 0019d33c  FUN_0019d33c  size=158

void FUN_0019d33c(int param_1)

{
  ISwapChainApi *pIVar1;
  int iVar2;
  bool extraout_r1;
  undefined4 extraout_r3;
  undefined4 uVar3;
  AppJava_ *pAVar4;
  undefined1 auStack_20 [4];
  
  FUN_0053d4e8(auStack_20,"ShellApp_OneTimeInit");
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp","InitGlObjects()");
  FUN_0019c6c8();
  FUN_00365c58(*(undefined4 *)(param_1 + 0x84));
  FUN_002eab6e(*(undefined4 *)(param_1 + 0xa8));
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  pAVar4 = *(AppJava_ **)(param_1 + 0x478);
  pIVar1 = (ISwapChainApi *)FUN_0038fbd8(*(undefined4 *)(param_1 + 0x4c));
  iVar2 = FUN_0019220e(*(undefined4 *)(param_1 + 0x634));
  if (*(char *)(iVar2 + 0x118) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x94))();
  }
  else {
    FUN_002bfd00(*(undefined4 *)(param_1 + 0x634));
  }
  FUN_00381d58(*(undefined4 *)(param_1 + 0x630));
  ShellVideoPlayer::OneTimeInit
            (pAVar4,(ShellConfig *)(param_1 + 0x90),CONCAT44(extraout_r3,uVar3),pIVar1,extraout_r1);
  FUN_001cb362(*(undefined4 *)(param_1 + 200));
  FUN_0019d3f4(param_1);
  FUN_0053d514(auStack_20);
  return;
}


// ==== 0019d3f4  FUN_0019d3f4  size=644

void FUN_0019d3f4(int param_1)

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
  undefined4 uVar15;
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
  uVar12 = *(undefined4 *)(param_1 + 0x1c);
  uVar13 = *(undefined4 *)(param_1 + 0x8c);
  uVar8 = *(undefined4 *)(param_1 + 0xac);
  uVar3 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
  uVar4 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
  uVar6 = *(undefined4 *)(param_1 + 0x630);
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_28 = *(int **)(param_1 + 0x24);
  if (local_28 != (int *)0x0) {
    piVar11 = local_28 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 + 1;
  }
  FUN_002175a8(uVar2,uVar8,uVar12,uVar13,uVar3,uVar4,uVar6,&local_2c);
  puVar9 = *(undefined4 **)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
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
  uVar2 = FUN_001cf154(*(undefined4 *)(param_1 + 200));
  uVar3 = __wrap__Znwj(0x180);
  uVar15 = *(undefined4 *)(param_1 + 0x634);
  uVar13 = *(undefined4 *)(param_1 + 0xd4);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  uVar14 = *(undefined4 *)(param_1 + 0x8c);
  uVar12 = *(undefined4 *)(param_1 + 0xa4);
  uVar4 = FUN_0037e374(*(undefined4 *)(param_1 + 0xa0));
  uVar6 = FUN_0037e37a(*(undefined4 *)(param_1 + 0xa0));
  FUN_001ee4c0(uVar3,uVar2,uVar13,uVar14,uVar12,uVar15,uVar8,uVar4,uVar6);
  iVar7 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xd0) = uVar3;
  if (iVar7 != 0) {
    FUN_001eedf0();
    __wrap__ZdlPv();
    uVar3 = *(undefined4 *)(param_1 + 0xd0);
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
  FUN_001f05c0(auStack_158,*(undefined4 *)(param_1 + 0xd0));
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
  FUN_001f07d0(auStack_158,*(undefined4 *)(param_1 + 0xd0));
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
  FUN_001f0f88(*(undefined4 *)(param_1 + 0xd0));
  return;
}


// ==== 0019d79a  FUN_0019d79a  size=18

undefined4 FUN_0019d79a(int param_1)

{
  FUN_003ed1d4(*(undefined4 *)(param_1 + 0x610));
  return *(undefined4 *)(param_1 + 0x610);
}


// ==== 0019e274  FUN_0019e274  size=62

void FUN_0019e274(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0xa0);
  uVar1 = FUN_00381e94(*(undefined4 *)(param_1 + 0x62c));
  (**(code **)(*piVar2 + 0x44))(piVar2,uVar1);
  FUN_0019d81c(param_1 + -4,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xb4),param_2,
               param_3,param_4);
  return;
}


// ==== 0019e2b2  FUN_0019e2b2  size=108

void FUN_0019e2b2(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  int local_18;
  
  uVar1 = *(undefined4 *)(param_2 + 0xc0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0029fa6e(uVar1);
  iVar2 = FUN_002f20de();
  if (iVar2 != 0) {
    local_1c = iVar2;
    FUN_001a2f7c(param_1,&local_1c);
  }
  FUN_0025e054(*(undefined4 *)(param_2 + 0xc0));
  iVar2 = FUN_0029fa6e();
  if (iVar2 != 0) {
    local_1c = iVar2;
    FUN_001a2f7c(param_1,&local_1c);
  }
  uVar1 = FUN_00208e2c(*(undefined4 *)(param_2 + 0xc0));
  FUN_002b72e4(&local_1c,uVar1);
  FUN_001a3028(param_1,param_1[1],local_1c,local_18);
  if (local_1c != 0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0019e34c  FUN_0019e34c  size=286

void FUN_0019e34c(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auStack_64 [8];
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  float local_54;
  float local_44;
  undefined4 local_3c [5];
  float local_28;
  
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))
            (*(int **)(param_1 + 0x1c),(undefined8 *)(param_1 + 0x488));
  FUN_0021285c(*(undefined4 *)(param_1 + 0x630),*(undefined4 *)(param_1 + 0x1c));
  iVar1 = FUN_0037e33e(*(undefined4 *)(param_1 + 0xbc));
  if ((iVar1 == 0) && (iVar1 = FUN_00381e3e(*(undefined4 *)(param_1 + 0x630)), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 8) = 0;
    iVar1 = FUN_00396f54(*(undefined4 *)(param_1 + 0x63c));
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x8c))(local_3c,*(int **)(param_1 + 0x1c),1);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x8c))(auStack_58,*(int **)(param_1 + 0x1c),0);
    iVar1 = FUN_00381e3e(*(undefined4 *)(param_1 + 0x630));
    if (iVar1 == 0) {
      fVar4 = (float)FUN_002bea08(*(undefined4 *)(param_1 + 0xbc));
    }
    else {
      fVar4 = 1.7;
    }
    fVar4 = fVar4 - ((local_44 - local_28) + -0.2);
    *(float *)(param_1 + 8) = fVar4;
    *(float *)(param_1 + 0x49c) = fVar4 + *(float *)(param_1 + 0x49c);
    iVar1 = FUN_00396f54(*(undefined4 *)(param_1 + 0x63c));
  }
  if (iVar1 != 0) {
    FUN_003efd12(local_3c,*(undefined4 *)(param_1 + 0xbc));
    FUN_003efd12(auStack_58,*(undefined4 *)(param_1 + 0xbc));
    fVar4 = (float)FUN_003efc80();
    FUN_003efd12(auStack_64,*(undefined4 *)(param_1 + 0xbc));
    *(undefined4 *)(param_1 + 0x4a0) = local_5c;
    *(undefined4 *)(param_1 + 0x498) = local_3c[0];
    *(float *)(param_1 + 0x49c) = local_54 + fVar4;
    puVar2 = (undefined8 *)FUN_0031bd26(*(undefined4 *)(param_1 + 0x63c));
    uVar5 = puVar2[1];
    *(undefined8 *)(param_1 + 0x488) = *puVar2;
    *(undefined8 *)(param_1 + 0x490) = uVar5;
  }
  uVar3 = *(uint *)(param_1 + 0x5e8);
  *(uint *)(param_1 + 0x5e8) = uVar3 + 1;
  *(uint *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + (uint)(0xfffffffe < uVar3);
  return;
}


// ==== 0019e474  FUN_0019e474  size=68

void FUN_0019e474(int param_1)

{
  void *__ptr;
  undefined1 auStack_14 [4];
  
  FUN_0053d4e8(auStack_14,"ShellApp::Frame_ProcessMessageQueue");
  FUN_001c3f34(*(undefined4 *)(param_1 + 0xf0));
  __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x40));
  while (__ptr != (void *)0x0) {
    FUN_0019783c(param_1,__ptr);
    free(__ptr);
    __ptr = (void *)FUN_004fd638(*(undefined4 *)(param_1 + 0x40));
  }
  FUN_0053d514(auStack_14);
  return;
}


// ==== 0019e4d0  FUN_0019e4d0  size=196

void FUN_0019e4d0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  undefined4 *puVar5;
  void *__src;
  uint uVar6;
  size_t __n;
  
  piVar2 = (int *)FUN_0029fa6e(*(undefined4 *)(param_2 + 0xc0));
  (**(code **)(*piVar2 + 0x54))(param_1,piVar2);
  uVar3 = FUN_00208e2c(*(undefined4 *)(param_2 + 0xc0));
  iVar4 = FUN_002b79ec();
  if (iVar4 != 0) {
    uVar3 = FUN_00230048(uVar3);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      *puVar5 = uVar3;
      param_1[1] = puVar5 + 1;
    }
    else {
      __src = (void *)*param_1;
      __n = (int)puVar5 - (int)__src;
      uVar6 = ((int)__n >> 2) + 1;
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar4 = (int)param_1[2] - (int)__src;
      uVar1 = iVar4 >> 1;
      if (uVar6 <= uVar1) {
        uVar6 = uVar1;
      }
      if (0x1ffffffe < (uint)(iVar4 >> 2)) {
        uVar6 = 0x3fffffff;
      }
      if (uVar6 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        __dest = (void *)__wrap__Znwj(uVar6 << 2);
      }
      puVar5 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
      *puVar5 = uVar3;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        __src = (void *)*param_1;
      }
      *param_1 = __dest;
      param_1[1] = puVar5 + 1;
      param_1[2] = (void *)((int)__dest + uVar6 * 4);
      if (__src != (void *)0x0) {
        __wrap__ZdlPv(__src);
        return;
      }
    }
  }
  return;
}


// ==== 0019e5b0  FUN_0019e5b0  size=2866

/* WARNING: Removing unreachable block (ram,0x0019e758) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0019e5b0(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 *puVar8;
  int *piVar9;
  char *pcVar10;
  void *__dest;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  char *pcVar22;
  float local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_10c;
  float local_108;
  void *local_104;
  char *local_100;
  undefined2 uStack_fc;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  char *local_f8;
  char *local_f4;
  uint uStack_f0;
  undefined4 local_ec;
  char *local_e8;
  undefined4 uStack_e4;
  byte local_e0;
  uint uStack_d8;
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_cc;
  char *local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  undefined4 local_bc;
  char *local_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 local_ac;
  char *local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined4 local_9c;
  char *local_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  byte *local_7c;
  char *local_78;
  undefined1 auStack_70 [24];
  
  iVar4 = FUN_00395e08(*(undefined4 *)(param_1 + 0x63c));
  if (iVar4 != 0) {
    fVar21 = 1.8446743e+19;
    pcVar22 = (char *)0x0;
    do {
      pcVar5 = (char *)FUN_001e8f1c(iVar4);
      uVar6 = FUN_001e8f18(iVar4);
      FUN_0050260e(auStack_70,uVar6);
      uVar6 = FUN_00265e36(iVar4);
      switch(uVar6) {
      case 0:
      case 1:
      case 2:
      case 0x17:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Automation Command which should be handled within the AutomationServer class."
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      case 3:
        uVar6 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_001a3550(&local_100,uVar6,*(undefined4 *)(param_1 + 0xc0));
        FUN_003948bc(*(undefined4 *)(param_1 + 0x63c),pcVar5,auStack_70,&local_100);
        goto LAB_0019ebda;
      case 4:
        uVar6 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_001a3550(&local_100,uVar6,*(undefined4 *)(param_1 + 0xc0));
        FUN_00394648(*(undefined4 *)(param_1 + 0x63c),pcVar5,auStack_70,&local_100);
        goto LAB_0019ebda;
      case 5:
        uVar6 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_001a3550(&local_100,uVar6,*(undefined4 *)(param_1 + 0xc0));
        FUN_003943f8(*(undefined4 *)(param_1 + 0x63c),pcVar5,auStack_70,&local_100);
        goto LAB_0019ebda;
      case 6:
        uVar6 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_001a3550(&local_100,uVar6,*(undefined4 *)(param_1 + 0xc0));
        FUN_00394a40(*(undefined4 *)(param_1 + 0x63c),pcVar5,auStack_70,&local_100);
LAB_0019ebda:
        if (local_100 != (char *)0x0) {
          uStack_fc = SUB42(local_100,0);
          uStack_fa = (undefined1)((uint)local_100 >> 0x10);
          uStack_f9 = (undefined1)((uint)local_100 >> 0x18);
          __wrap__ZdlPv();
        }
        break;
      case 7:
        FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_0029fa6e();
        FUN_00394bb0(*(undefined4 *)(param_1 + 0x63c),pcVar5,auStack_70,uVar6);
        break;
      case 8:
        FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_0029fa6e();
        FUN_00394e08(*(undefined4 *)(param_1 + 0x63c),pcVar5,uVar6);
        break;
      case 9:
        FUN_00394f78(*(undefined4 *)(param_1 + 0x63c),pcVar5,*(undefined4 *)(param_1 + 0xc0));
        break;
      case 10:
      case 0xb:
        FUN_003954b4(iVar4,"Not supported!.",0);
        FUN_00396254(*(undefined4 *)(param_1 + 0x63c),pcVar5);
        break;
      case 0xc:
        FUN_00396f70(*(undefined4 *)(param_1 + 0x63c));
        uVar6 = *(undefined4 *)(param_1 + 0x63c);
        FUN_00393708(&local_100);
        FUN_0039632c(uVar6,pcVar5,&local_100);
        goto LAB_0019eece;
      case 0xd:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Processing AutomationCommand::ShellGazeAt command");
        iVar4 = FUN_00504458(auStack_70);
        if (iVar4 == 0) {
LAB_0019eebc:
          FUN_0039375c(&local_100);
        }
        else {
          uVar6 = FUN_005050d8(auStack_70,"position");
          iVar4 = FUN_00504458();
          if (iVar4 == 0) goto LAB_0019eebc;
          uVar12 = FUN_005050d8(uVar6,"x");
          uVar11 = FUN_005050d8(uVar6,"y");
          uVar6 = FUN_005050d8(uVar6,"z");
          iVar4 = FUN_005043a0(uVar12);
          if (((iVar4 == 0) || (iVar4 = FUN_005043a0(uVar11), iVar4 == 0)) ||
             (iVar4 = FUN_005043a0(uVar6), iVar4 == 0)) goto LAB_0019eebc;
          fVar7 = (float)FUN_00503e10(uVar12);
          fVar14 = (float)FUN_00503e10(uVar11);
          fVar15 = (float)FUN_00503e10(uVar6);
          fVar17 = -fVar7 - fVar15 * 0.0;
          fVar20 = fVar14 + fVar15 * 0.0;
          fVar19 = fVar14 * 0.0 - fVar7 * 0.0;
          fVar18 = (fVar7 * 0.0 + fVar14 * 0.0) - fVar15;
          fVar16 = fVar19 * fVar19 + fVar20 * fVar20 + fVar17 * fVar17;
          fVar18 = fVar18 + SQRT(fVar18 * fVar18 + fVar16);
          if ((int)((uint)(fVar18 < 1.1754944e-38) << 0x1f) < 0) {
            fVar16 = fVar7 * fVar7 + fVar14 * fVar14;
            fVar17 = fVar14 * fVar14 + fVar15 * fVar15;
            if (fVar17 <= fVar16) {
              fVar15 = fVar21;
              if (1.1754944e-38 <= fVar16) {
                fVar15 = 1.0 / SQRT(fVar16);
              }
              fVar7 = fVar15 * -fVar7;
              local_100 = (char *)(fVar14 * fVar15);
              local_f8 = (char *)0x0;
              uStack_fc = SUB42(fVar7,0);
              uStack_fa = (undefined1)((uint)fVar7 >> 0x10);
              uStack_f9 = (undefined1)((uint)fVar7 >> 0x18);
              local_f4 = pcVar22;
            }
            else {
              fVar7 = fVar21;
              if (1.1754944e-38 <= fVar17) {
                fVar7 = 1.0 / SQRT(fVar17);
              }
              local_f8 = (char *)-(fVar14 * fVar7);
              fVar15 = fVar15 * fVar7;
              local_100 = (char *)0x0;
              uStack_fc = SUB42(fVar15,0);
              uStack_fa = (undefined1)((uint)fVar15 >> 0x10);
              uStack_f9 = (undefined1)((uint)fVar15 >> 0x18);
              local_f4 = pcVar22;
            }
          }
          else {
            fVar16 = fVar16 + fVar18 * fVar18;
            fVar7 = fVar21;
            if (1.1754944e-38 <= fVar16) {
              fVar7 = 1.0 / SQRT(fVar16);
            }
            local_f8 = (char *)(fVar19 * fVar7);
            fVar17 = fVar17 * fVar7;
            local_100 = (char *)(fVar20 * fVar7);
            local_f4 = (char *)(fVar18 * fVar7);
            uStack_fc = SUB42(fVar17,0);
            uStack_fa = (undefined1)((uint)fVar17 >> 0x10);
            uStack_f9 = (undefined1)((uint)fVar17 >> 0x18);
          }
          FUN_00396f5a(*(undefined4 *)(param_1 + 0x63c),&local_100);
          FUN_00393708(&local_100);
        }
        FUN_0039632c(*(undefined4 *)(param_1 + 0x63c),pcVar5,&local_100);
LAB_0019eece:
        FUN_005027f0(&local_100);
        break;
      case 0xe:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Processing AutomationCommand::ShellGazeAtIn2D command");
        local_80 = (byte *)0x0;
        local_7c = (byte *)0x0;
        local_78 = (char *)0x0;
        iVar4 = FUN_00504458(auStack_70);
        if (iVar4 == 0) {
LAB_0019f02a:
          iVar4 = 0;
        }
        else {
          uVar6 = FUN_005050d8(auStack_70,"position");
          iVar4 = FUN_00504458();
          if (iVar4 == 0) goto LAB_0019f02a;
          uVar12 = FUN_005050d8(uVar6,"u");
          uVar6 = FUN_005050d8(uVar6,&DAT_00083d03);
          iVar4 = FUN_005043a0(uVar12);
          if ((iVar4 == 0) || (iVar4 = FUN_005043a0(uVar6), iVar4 == 0)) goto LAB_0019f02a;
          fVar7 = (float)FUN_00503e10(uVar12);
          local_130 = (float)FUN_00503e10(uVar6);
          iVar4 = 0;
          local_134 = fVar7;
          if ((0.0 <= fVar7) &&
             (((fVar7 <= 1.0 && (iVar4 = 0, 0.0 <= local_130)) && (local_130 <= 1.0)))) {
            FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
            iVar4 = FUN_002f20ec();
            if (iVar4 == 0) {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                        ((char *)&local_80);
              goto LAB_0019f02a;
            }
            local_120 = 0.0;
            local_128 = 0.0;
            local_124 = 0.0;
            FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
            uVar6 = FUN_002f20ec();
            local_100 = (char *)CONCAT31(local_100._1_3_,10);
            uStack_fa = 0;
            iVar4 = FUN_0032b9a0(uVar6,&local_100,&local_134,&local_128);
            if (((uint)local_100 & 1) != 0) {
              __wrap__ZdlPv(local_f8);
            }
            if (iVar4 == 0) {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                        ((char *)&local_80);
            }
            else {
              FUN_003efd30(&local_10c,*(undefined4 *)(param_1 + 0xbc));
              fVar14 = local_128 - local_10c;
              fVar15 = local_124 - local_108;
              fVar16 = local_120 - (float)local_104;
              fVar7 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
              if (fVar7 != 0.0) {
                fVar7 = 1.0 / fVar7;
              }
              fVar15 = fVar15 * fVar7 + 0.0;
              fVar18 = fVar14 * fVar7 + 0.0;
              fVar17 = -1.0;
              fVar14 = fVar16 * fVar7 + -1.0;
              fVar7 = SQRT(fVar14 * fVar14 + fVar18 * fVar18 + fVar15 * fVar15);
              if (fVar7 != 0.0) {
                fVar7 = 1.0 / fVar7;
              }
              fVar16 = fVar15 * fVar7 * 0.0;
              fVar20 = fVar18 * fVar7 * 0.0;
              pcVar10 = (char *)((fVar20 + fVar16) - fVar14 * fVar7);
              local_100 = pcVar22;
              local_f4 = pcVar22;
              local_f8 = (char *)0x80000000;
              if (0.0 < (float)pcVar10) {
                fVar14 = fVar14 * fVar7 * 0.0;
                local_f8 = (char *)(fVar16 - fVar20);
                fVar17 = -(fVar18 * fVar7) - fVar14;
                local_100 = (char *)(fVar15 * fVar7 + fVar14);
                local_f4 = pcVar10;
              }
              uStack_fc = SUB42(fVar17,0);
              uStack_fa = (undefined1)((uint)fVar17 >> 0x10);
              uStack_f9 = (undefined1)((uint)fVar17 >> 0x18);
              FUN_00396f5a(*(undefined4 *)(param_1 + 0x63c),&local_100);
            }
          }
        }
        FUN_00502154(&local_100,0);
        if (iVar4 == 0) {
          if (((uint)local_80 & 1) == 0) {
            pcVar10 = (char *)((int)&local_80 + 1);
            if (((uint)local_80 & 0xff) < 2) {
LAB_0019f0aa:
              FUN_0039375c(&local_128);
              FUN_005028b4(&local_100,&local_128);
              goto LAB_0019f0ba;
            }
          }
          else {
            pcVar10 = local_78;
            if (local_7c == (byte *)0x0) goto LAB_0019f0aa;
          }
          fVar7 = (float)strlen(pcVar10);
          if (0xffffffef < (uint)fVar7) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if ((uint)fVar7 < 0xb) {
            local_10c = (float)CONCAT31(local_10c._1_3_,(char)((int)fVar7 << 1));
            __dest = (void *)((int)&local_10c + 1);
            if (fVar7 != 0.0) goto LAB_0019f100;
          }
          else {
            uVar13 = (int)fVar7 + 0x10U & 0xfffffff0;
            __dest = (void *)__wrap__Znwj(uVar13);
            local_10c = (float)(uVar13 | 1);
            local_108 = fVar7;
            local_104 = __dest;
LAB_0019f100:
            memcpy(__dest,pcVar10,(size_t)fVar7);
          }
          *(undefined1 *)((int)__dest + (int)fVar7) = 0;
          local_134 = (float)((uint)local_134 & 0xffff0000);
          FUN_003937dc(&local_128,&local_10c,&local_134);
          FUN_005028b4(&local_100,&local_128);
          FUN_005027f0(&local_128);
          if (((uint)local_134 & 1) != 0) {
            __wrap__ZdlPv(local_12c);
          }
          if (((uint)local_10c & 1) != 0) {
            __wrap__ZdlPv(local_104);
          }
        }
        else {
          FUN_00393708(&local_128);
          FUN_005028b4(&local_100,&local_128);
LAB_0019f0ba:
          FUN_005027f0(&local_128);
        }
        FUN_0039632c(*(undefined4 *)(param_1 + 0x63c),pcVar5,&local_100);
        FUN_005027f0(&local_100);
        if (((uint)local_80 & 1) != 0) {
          __wrap__ZdlPv(local_78);
        }
        break;
      case 0xf:
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Registering request for panel shots via automation queue.");
        iVar4 = *(int *)(param_1 + 0x63c);
        local_f8 = (char *)__wrap__Znwj(0x10);
        pcVar10 = local_f4;
        local_f4 = (char *)((uint)local_f4 & 0xffff0000);
        builtin_strncpy(local_f8,"automation-gps",0xf);
        uStack_fc = 0xe;
        uStack_fa = 0;
        uStack_f9 = 0;
        local_100 = &DAT_00000011;
        puVar8 = *(undefined8 **)(iVar4 + 0x24);
        local_e8 = pcVar5;
        if (puVar8 < *(undefined8 **)(iVar4 + 0x28)) {
          *(char **)(puVar8 + 1) = local_f8;
          *puVar8 = 0xe00000011;
          *(undefined4 *)((int)puVar8 + 0x14) = local_ec;
          *(ulonglong *)((int)puVar8 + 0xc) = CONCAT44(uStack_f0,pcVar10) & 0xffffffffffff0000;
          *(char **)(puVar8 + 3) = pcVar5;
          local_f4 = (char *)0x0;
          uStack_f0 = 0;
          local_ec = 0;
          *(int *)(iVar4 + 0x24) = (int)puVar8 + 0x1c;
          local_100 = (char *)0x0;
          uStack_fc = 0;
          uStack_fa = 0;
          uStack_f9 = 0;
          local_f8 = (char *)0x0;
        }
        else {
          FUN_001a49a4(iVar4 + 0x20,&local_100);
          if (((uint)local_f4 & 1) != 0) {
            __wrap__ZdlPv(local_ec);
          }
joined_r0x0019eee8:
          if (((uint)local_100 & 1) != 0) {
            __wrap__ZdlPv(local_f8);
          }
        }
        break;
      case 0x10:
        uVar11 = *(undefined4 *)(param_1 + 0x63c);
        uVar6 = FUN_00217498(*(undefined4 *)(param_1 + 0x660));
        uVar12 = FUN_0021749c(*(undefined4 *)(param_1 + 0x660));
        FUN_0039517c(uVar11,pcVar5,uVar6,uVar12);
        break;
      case 0x11:
        piVar9 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        (**(code **)(*piVar9 + 0x54))(&local_128);
        uVar12 = *(undefined4 *)(param_1 + 0x63c);
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        pcVar10 = (char *)FUN_002f20de();
        local_f8 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_f8 + 8,"anel",5);
        uStack_fc = 0xc;
        uStack_fa = 0;
        uStack_f9 = 0;
        builtin_strncpy(local_f8,"focusedP",8);
        local_100 = &DAT_00000011;
        local_f4 = pcVar10;
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_002f20ec();
        local_e8 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_e8 + 8,"anel",5);
        local_ec = 0xc;
        builtin_strncpy(local_e8,"primaryP",8);
        uStack_f0 = 0x11;
        uStack_e4 = uVar6;
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_002f25a0();
        local_d4 = FUN_0025e054();
        local_e0 = 0x14;
        uStack_d8 = uStack_d8 & 0xffffff;
        FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_00230048();
        local_c8 = (char *)__wrap__Znwj(0x10);
        local_c8[0xd] = '\0';
        local_cc = 0xd;
        builtin_strncpy(local_c8,"systemTaskBar",0xd);
        local_d0 = 0x11;
        uStack_c4 = uVar6;
        FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_001e8f1c();
        local_b8 = (char *)__wrap__Znwj(0x10);
        local_b8[0xe] = '\0';
        local_bc = 0xe;
        builtin_strncpy(local_b8,"systemKeyboard",0xe);
        local_c0 = 0x11;
        uStack_b4 = uVar6;
        FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_0029fa6e();
        local_a8 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_a8 + 8,"alog",5);
        local_ac = 0xc;
        builtin_strncpy(local_a8,"systemDi",8);
        local_b0 = 0x11;
        uStack_a4 = uVar6;
        FUN_002eb438(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_001e8f20();
        local_98 = (char *)__wrap__Znwj(0x10);
        local_98[0xf] = '\0';
        local_9c = 0xf;
        builtin_strncpy(local_98,"systemAssistant",0xf);
        local_a0 = 0x11;
        uStack_94 = uVar6;
        FUN_00230048(*(undefined4 *)(param_1 + 0xc0));
        uVar6 = FUN_001e8f20();
        local_88 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_88,"systemCaption",0xe);
        local_8c = 0xd;
        local_90 = 0x11;
        uStack_84 = uVar6;
        FUN_001a3714(&local_80,&local_100,8);
        FUN_00395210(uVar12,pcVar5,&local_80,&local_128);
        pbVar3 = local_80;
        pbVar1 = local_7c;
        if (local_80 != (byte *)0x0) {
          while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
            pbVar1 = pbVar2 + -0x10;
            if ((*pbVar1 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -8));
            }
          }
          local_7c = pbVar3;
          __wrap__ZdlPv(local_80);
        }
        if ((local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
        if ((local_a0 & 1) != 0) {
          __wrap__ZdlPv(local_98);
        }
        if ((local_b0 & 1) != 0) {
          __wrap__ZdlPv(local_a8);
        }
        if ((local_c0 & 1) != 0) {
          __wrap__ZdlPv(local_b8);
        }
        if ((local_d0 & 1) != 0) {
          __wrap__ZdlPv(local_c8);
        }
        if ((local_e0 & 1) != 0) {
          __wrap__ZdlPv(uStack_d8);
        }
        if ((uStack_f0 & 1) != 0) {
          __wrap__ZdlPv(local_e8);
        }
        if (((uint)local_100 & 1) != 0) {
          __wrap__ZdlPv(local_f8);
        }
        if (local_128 != 0.0) {
          local_124 = local_128;
          __wrap__ZdlPv();
        }
        break;
      case 0x12:
        iVar4 = *(int *)(param_1 + 0x63c);
        local_f8 = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_f8,"automation-gps",0xf);
        uStack_fc = 0xe;
        uStack_fa = 0;
        uStack_f9 = 0;
        local_100 = &DAT_00000011;
        puVar8 = *(undefined8 **)(iVar4 + 0x30);
        local_f4 = pcVar5;
        if (*(undefined8 **)(iVar4 + 0x34) <= puVar8) {
          FUN_001a4bec(iVar4 + 0x2c,&local_100);
          goto joined_r0x0019eee8;
        }
        *(char **)(puVar8 + 1) = local_f8;
        *puVar8 = 0xe00000011;
        *(char **)((int)puVar8 + 0xc) = pcVar5;
        *(undefined8 **)(iVar4 + 0x30) = puVar8 + 2;
        break;
      case 0x13:
        FUN_00397f5c(*(undefined4 *)(param_1 + 0x63c),pcVar5,*(undefined4 *)(param_1 + 0x634));
        break;
      case 0x14:
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Automation Command which should not be handled by ShellApp");
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x15:
        FUN_00396d60(*(undefined4 *)(param_1 + 0x63c),pcVar5,auStack_70,
                     *(undefined4 *)(param_1 + 0x638));
        break;
      case 0x16:
        FUN_00396dd4(*(undefined4 *)(param_1 + 0x63c),pcVar5,*(undefined4 *)(param_1 + 0xbc));
      }
      FUN_005027f0(auStack_70);
      iVar4 = FUN_00395e08(*(undefined4 *)(param_1 + 0x63c));
    } while (iVar4 != 0);
  }
  return;
}


// ==== 0019f3a0  FUN_0019f3a0  size=6714

void FUN_0019f3a0(float **param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined4 extraout_r1;
  float *extraout_r1_00;
  float *extraout_r1_01;
  float *extraout_r1_02;
  float *extraout_r1_03;
  float *extraout_r1_04;
  float *extraout_r1_05;
  int *piVar14;
  byte bVar15;
  undefined8 *puVar16;
  int extraout_r2;
  char *pcVar17;
  int extraout_r3;
  float *pfVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  float **ppfVar21;
  undefined1 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  size_t __n;
  float **ppfVar28;
  float *pfVar29;
  byte bVar30;
  bool bVar31;
  uint in_fpscr;
  uint uVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar43;
  undefined8 uVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar47;
  undefined8 uVar48;
  undefined8 local_958;
  float **local_950;
  float **local_94c;
  undefined8 local_948;
  float *local_940;
  float *local_93c;
  undefined4 local_938;
  undefined4 uStack_934;
  undefined4 local_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  float **local_924;
  int *local_920;
  float *local_91c;
  undefined1 *local_918;
  undefined4 *local_914;
  double local_7f8;
  uint local_7e8;
  uint local_7e4;
  float *local_7e0;
  int *local_7dc;
  undefined4 local_7d8;
  undefined1 *local_7d4;
  float *local_7d0;
  float *local_7cc;
  int *local_7c8;
  float **local_7c4;
  undefined4 local_7c0;
  float *local_7bc;
  uint local_7b8;
  undefined4 local_7b4;
  undefined4 uStack_7b0;
  float *pfStack_7ac;
  undefined1 *local_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  float *local_79c;
  float *pfStack_798;
  undefined4 local_794;
  undefined4 uStack_790;
  undefined4 local_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  float *local_780;
  float *pfStack_77c;
  float fStack_778;
  float fStack_774;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  byte local_740 [4];
  uint local_73c;
  undefined4 local_738;
  int *local_734;
  int local_730 [2];
  undefined1 auStack_728 [4];
  undefined4 local_724;
  char local_719;
  float *local_718;
  undefined4 local_714;
  uint local_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined1 uStack_704;
  undefined8 local_700;
  ulonglong uStack_6f8;
  undefined8 local_6f0;
  ulonglong uStack_6e8;
  undefined8 local_6e0;
  ulonglong uStack_6d8;
  undefined8 local_6d0;
  ulonglong uStack_6c8;
  undefined8 local_6c0;
  ulonglong uStack_6b8;
  undefined8 local_6b0;
  ulonglong uStack_6a8;
  undefined8 local_6a0;
  undefined2 uStack_698;
  undefined6 local_696;
  undefined2 uStack_690;
  undefined8 uStack_68e;
  float local_684;
  undefined4 uStack_680;
  undefined2 local_67c;
  undefined4 local_678;
  undefined4 uStack_674;
  undefined4 local_670;
  undefined8 local_66c;
  int local_664;
  undefined4 local_660;
  undefined4 uStack_65c;
  ulonglong uStack_658;
  undefined4 local_650;
  undefined8 local_64c;
  undefined8 uStack_644;
  undefined8 local_638;
  undefined2 uStack_630;
  undefined6 local_62e;
  undefined2 uStack_628;
  ulonglong uStack_626;
  undefined4 local_61c;
  undefined2 local_618;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined3 uStack_608;
  undefined4 local_600;
  undefined4 uStack_5fc;
  undefined1 local_5f8;
  undefined8 local_5f4;
  int local_5ec;
  undefined4 uStack_5e8;
  undefined1 uStack_5e4;
  undefined4 local_5e3;
  undefined4 local_5dc;
  undefined4 uStack_5d8;
  undefined1 local_5d4;
  undefined8 local_5d0;
  ulonglong uStack_5c8;
  undefined8 local_5c0;
  ulonglong uStack_5b8;
  undefined4 local_5b0;
  undefined8 local_5ac;
  ulonglong uStack_5a4;
  undefined4 local_59c;
  undefined8 local_598;
  ulonglong uStack_590;
  undefined4 local_588;
  undefined8 local_584;
  ulonglong uStack_57c;
  undefined4 local_574;
  undefined1 local_570;
  undefined4 local_568;
  undefined4 uStack_564;
  uint local_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined1 uStack_554;
  undefined8 local_550;
  ulonglong uStack_548;
  undefined8 local_540;
  ulonglong uStack_538;
  undefined8 local_530;
  ulonglong uStack_528;
  undefined8 local_520;
  ulonglong uStack_518;
  undefined8 local_510;
  ulonglong uStack_508;
  undefined8 local_500;
  ulonglong uStack_4f8;
  undefined8 local_4f0;
  undefined2 uStack_4e8;
  undefined6 local_4e6;
  undefined2 uStack_4e0;
  undefined8 uStack_4de;
  float local_4d4;
  undefined4 local_4d0;
  undefined2 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined8 local_4bc;
  int local_4b4;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  ulonglong uStack_4a8;
  undefined4 local_4a0;
  undefined8 local_49c;
  undefined8 uStack_494;
  undefined8 local_488;
  undefined2 uStack_480;
  undefined6 local_47e;
  undefined2 uStack_478;
  ulonglong uStack_476;
  undefined4 local_46c;
  undefined2 local_468;
  undefined4 local_460;
  undefined4 local_45c;
  undefined3 uStack_458;
  undefined4 local_450;
  undefined4 local_44c;
  undefined1 local_448;
  undefined8 local_444;
  int local_43c;
  undefined4 uStack_438;
  undefined1 uStack_434;
  undefined4 local_433;
  undefined4 local_42c;
  undefined4 local_428;
  undefined1 local_424;
  undefined8 local_420;
  ulonglong uStack_418;
  undefined8 local_410;
  ulonglong uStack_408;
  undefined4 local_400;
  undefined8 local_3fc;
  ulonglong uStack_3f4;
  undefined4 local_3ec;
  undefined8 local_3e8;
  ulonglong uStack_3e0;
  undefined4 local_3d8;
  undefined8 local_3d4;
  ulonglong uStack_3cc;
  undefined4 local_3c4;
  undefined1 local_3c0;
  byte local_3b8;
  undefined4 local_3b0 [2];
  undefined8 local_3a8;
  undefined2 uStack_3a0;
  undefined6 local_39e;
  ushort uStack_398;
  undefined2 uStack_396;
  undefined6 uStack_394;
  undefined4 local_38c;
  undefined2 local_388;
  undefined4 local_380;
  undefined4 local_37c;
  undefined3 uStack_378;
  undefined4 local_370;
  undefined4 local_36c;
  undefined1 local_368;
  undefined8 local_364;
  int local_35c;
  undefined4 uStack_358;
  undefined1 uStack_354;
  undefined4 local_353;
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 local_344;
  undefined8 local_340;
  ulonglong uStack_338;
  undefined8 local_330;
  ulonglong uStack_328;
  undefined4 local_320;
  undefined8 local_31c;
  ulonglong uStack_314;
  undefined4 local_30c;
  undefined8 local_308;
  ulonglong uStack_300;
  undefined4 local_2f8;
  undefined8 local_2f4;
  ulonglong uStack_2ec;
  undefined4 local_2e4;
  undefined1 local_2e0;
  float local_2d8;
  undefined4 uStack_2d4;
  int *local_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  float afStack_2c0 [3];
  int local_2b4;
  float *local_2b0;
  undefined1 auStack_2a0 [364];
  undefined1 auStack_134 [4];
  undefined4 local_130;
  float *pfStack_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  byte local_d0;
  undefined7 local_cf;
  undefined1 uStack_c8;
  undefined2 uStack_c7;
  undefined1 uStack_c5;
  float *local_90;
  float *local_8c;
  float *local_88;
  int local_6c;
  
  puVar16 = &local_958;
  local_7dc = (int *)&__stack_chk_guard;
  local_6c = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_134,"ShellApp::Frame");
  iVar6 = FUN_001a1358(param_1);
  if (iVar6 != 0) {
    iVar6 = FUN_0019220e(param_1[0x18d]);
    *(float **)(iVar6 + 0x24) = param_1[2];
    uVar7 = FUN_003efd2a(param_1[0x2f]);
    FUN_002c70a6(iVar6,uVar7);
    goto LAB_001a0d66;
  }
  pfVar18 = param_1[0x18e];
  uVar7 = FUN_001e8f20(param_1[0x18a]);
  FUN_0035ca84(pfVar18,uVar7);
  local_7d8 = FUN_002bea08(param_1[0x30]);
  local_958 = (double)CONCAT44(local_958._4_4_,param_1[0x18a]);
  FUN_002e96dc(auStack_2a0,param_1[0x30],param_2,param_1[0x2b]);
  FUN_003c8ec4(afStack_2c0);
  FUN_003c8f4c(afStack_2c0,param_1[0x18a]);
  iVar6 = FUN_0037e3d4(param_1[0x28]);
  if (iVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_00381bf2(param_1[0x18c]);
    uVar8 = uVar8 ^ 1;
  }
  FUN_001c75e8(uVar8);
  uVar7 = FUN_0029fa6e(param_1[0x30]);
  FUN_00213efc(uVar7,afStack_2c0);
  pfVar18 = param_1[0x32];
  FUN_0029fa6e(param_1[0x30]);
  uVar7 = FUN_002f20de();
  FUN_001cd2b6(pfVar18,afStack_2c0,uVar7);
  local_7e0 = param_2;
  FUN_0029fa6e(param_1[0x30]);
  iVar6 = FUN_002f20ec();
  local_7c4 = param_1;
  uVar7 = FUN_00381c0e(param_1[0x18c]);
  if (iVar6 == 0) {
LAB_0019f4c4:
    iVar6 = FUN_002ea66e(auStack_2a0);
    uVar19 = 0;
    if (*(char *)(iVar6 + 1) != '\0') {
      uVar19 = 1;
    }
  }
  else {
    FUN_00283960(iVar6);
    iVar6 = FUN_0026e368();
    if (iVar6 == 0) goto LAB_0019f4c4;
    uVar19 = 0;
  }
  pfVar26 = local_7c4[0x2a];
  piVar9 = (int *)FUN_0029fa6e(local_7c4[0x30]);
  uVar10 = (**(code **)(*piVar9 + 0xc))();
  pfVar18 = local_7c4[0x2f];
  local_950 = (float **)FUN_002d891a(local_7d8);
  local_94c = (float **)local_7c4[0x2b];
  local_948 = (double)CONCAT44(local_7c4[0x11e],local_7d8);
  local_958 = (double)CONCAT44(uVar19,uVar7);
  FUN_002eac58(pfVar26,uVar10,pfVar18,local_7e0);
  FUN_001a1178(local_7c4,afStack_2c0);
  ppfVar28 = local_7c4;
  iVar6 = FUN_002131ac(afStack_2c0,local_7c4[0x11e],local_7c4[0x23]);
  if (iVar6 != 0) {
    FUN_00366f38(ppfVar28[0x21]);
  }
  FUN_0029fa6e(ppfVar28[0x30]);
  uVar7 = FUN_002f2bb8();
  FUN_00304494(uVar7,afStack_2c0);
  FUN_001a14d4(ppfVar28,afStack_2c0);
  FUN_00214248(afStack_2c0,ppfVar28[7]);
  uStack_2d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2d0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2d8 = 0.0;
  local_2c8 = 0x3f800000;
  local_7c8 = (int *)iVar6;
  FUN_002129f8(afStack_2c0,&local_2d8);
  local_94c = (float **)ppfVar28[0x2d];
  local_950 = (float **)ppfVar28[0x18c];
  local_948 = (double)CONCAT44(local_948._4_4_,ppfVar28[0x192]);
  local_958._0_4_ = afStack_2c0;
  local_958._4_4_ = &local_2d8;
  FUN_003797e0(ppfVar28[0x30],auStack_2a0,ppfVar28[0x2b],ppfVar28[0x18a]);
  FUN_003cb05c(ppfVar28[0x18a]);
  FUN_0021443c(ppfVar28[0x18a],&local_2d8,auStack_2a0);
  iVar6 = FUN_003796dc(ppfVar28[0x30]);
  if ((iVar6 == 2) && (iVar6 = FUN_002eb77e(ppfVar28[0x2a]), iVar6 != 0)) {
    uVar7 = FUN_0029fa6e(ppfVar28[0x30]);
    uVar19 = FUN_003793f0(ppfVar28[0x30]);
    local_958._0_4_ = &local_2d8;
    FUN_00214084(uVar7,uVar19,afStack_2c0,local_7d8);
  }
  iVar6 = FUN_0037e410(ppfVar28[0x28]);
  dVar34 = (double)CONCAT44(param_4,param_3);
  if (iVar6 != 0) {
    local_958._0_4_ = ppfVar28[0x18a];
    FUN_003c6ec0(ppfVar28[0x18b],(float *)local_958,param_3,param_4);
  }
  local_700 = 0;
  uStack_6f8 = 0;
  uStack_630 = 0;
  local_62e = 0;
  uStack_628 = 0;
  local_5ec = 0;
  uStack_5e8 = 0;
  local_660 = uStack_5e8;
  uStack_65c = 0;
  local_670 = 0x7fffffff;
  local_4c0 = 0x7fffffff;
  uStack_480 = 0;
  local_47e = 0;
  local_39e = 0;
  uStack_398 = 0;
  local_35c = 0;
  local_2e4 = 0x3f800000;
  local_30c = 0x3f800000;
  local_2f8 = 0x3f800000;
  local_320 = 0x3f800000;
  local_650 = 0x3f800000;
  local_574 = 0x3f800000;
  local_588 = 0x3f800000;
  local_59c = 0x3f800000;
  local_5b0 = 0x3f800000;
  local_4a0 = 0x3f800000;
  local_3c4 = 0x3f800000;
  local_3d8 = 0x3f800000;
  local_3ec = 0x3f800000;
  local_400 = 0x3f800000;
  local_710 = 0;
  uStack_608 = 0;
  local_36c = 0;
  local_370 = 0;
  local_344 = 0;
  local_348 = 0;
  local_34c = 0;
  local_368 = 0;
  local_388 = 0;
  local_38c = 0;
  local_3b0[0] = 0;
  local_380 = 0;
  local_37c = 0;
  uStack_378 = 0;
  local_353 = 0;
  uStack_358 = 0;
  uStack_354 = 0;
  local_2e0 = 0;
  local_678 = 0;
  uStack_674 = 0;
  local_718 = (float *)0x0;
  local_714 = 0xffffffff;
  uStack_704 = 0;
  uStack_70c = 0;
  uStack_708 = 0;
  local_684 = 0.0;
  uStack_680 = 0;
  local_67c = 0;
  local_600 = 0;
  uStack_5fc = 0;
  local_5d4 = 0;
  local_5dc = 0;
  uStack_5d8 = 0;
  local_5f8 = 0;
  local_618 = 0;
  local_61c = 0;
  local_610 = 0;
  uStack_60c = 0;
  uStack_5e8 = 0;
  uStack_5e4 = 0;
  local_5e3 = 0;
  local_570 = 0;
  local_568 = 0;
  uStack_564 = 0xffffffff;
  local_4c4 = 0;
  local_4c8 = 0;
  uStack_558 = 0;
  uStack_554 = 0;
  local_560 = 0;
  uStack_55c = 0;
  local_4d0 = 0;
  local_4d4 = 0.0;
  local_4cc = 0;
  local_44c = 0;
  local_450 = 0;
  local_424 = 0;
  local_428 = 0;
  local_42c = 0;
  local_448 = 0;
  local_468 = 0;
  local_46c = 0;
  local_460 = 0;
  local_45c = 0;
  uStack_458 = 0;
  local_433 = 0;
  uStack_438 = 0;
  uStack_434 = 0;
  local_3b8 = 0;
  local_3c0 = 0;
  local_6f0 = local_700;
  uStack_6e8 = uStack_6f8;
  local_6e0 = local_700;
  uStack_6d8 = uStack_6f8;
  local_6d0 = local_700;
  uStack_6c8 = uStack_6f8;
  local_6c0 = local_700;
  uStack_6b8 = uStack_6f8;
  local_6b0 = local_700;
  uStack_6a8 = uStack_6f8;
  local_6a0 = local_700;
  uStack_698 = uStack_630;
  local_696 = local_62e;
  uStack_690 = uStack_628;
  uStack_68e = uStack_6f8;
  local_66c = local_700;
  local_664 = local_5ec;
  uStack_658 = uStack_6f8;
  local_64c = local_700;
  uStack_644 = uStack_6f8;
  local_638 = local_700;
  uStack_626 = uStack_6f8;
  local_5f4 = local_700;
  local_5d0 = local_700;
  uStack_5c8 = uStack_6f8;
  local_5c0 = local_700;
  uStack_5b8 = uStack_6f8;
  local_5ac = local_700;
  uStack_5a4 = uStack_6f8;
  local_598 = local_700;
  uStack_590 = uStack_6f8;
  local_584 = local_700;
  uStack_57c = uStack_6f8;
  local_550 = local_700;
  uStack_548 = uStack_6f8;
  local_540 = local_700;
  uStack_538 = uStack_6f8;
  local_530 = local_700;
  uStack_528 = uStack_6f8;
  local_520 = local_700;
  uStack_518 = uStack_6f8;
  local_510 = local_700;
  uStack_508 = uStack_6f8;
  local_500 = local_700;
  uStack_4f8 = uStack_6f8;
  local_4f0 = local_700;
  uStack_4e8 = uStack_480;
  local_4e6 = local_47e;
  uStack_4e0 = uStack_628;
  uStack_4de = uStack_6f8;
  local_4bc = local_700;
  local_4b4 = local_5ec;
  local_4b0 = local_660;
  uStack_4ac = uStack_65c;
  uStack_4a8 = uStack_6f8;
  local_49c = local_700;
  uStack_494 = uStack_6f8;
  local_488 = local_700;
  uStack_478 = uStack_628;
  uStack_476 = uStack_6f8;
  local_444 = local_700;
  local_43c = local_5ec;
  local_420 = local_700;
  uStack_418 = uStack_6f8;
  local_410 = local_700;
  uStack_408 = uStack_6f8;
  local_3fc = local_700;
  uStack_3f4 = uStack_6f8;
  local_3e8 = local_700;
  uStack_3e0 = uStack_6f8;
  local_3d4 = local_700;
  uStack_3cc = uStack_6f8;
  local_3a8 = local_700;
  uStack_3a0 = uStack_480;
  uStack_396 = uStack_480;
  uStack_394 = local_47e;
  local_364 = local_700;
  local_340 = local_700;
  uStack_338 = uStack_6f8;
  local_330 = local_700;
  uStack_328 = uStack_6f8;
  local_31c = local_700;
  uStack_314 = uStack_6f8;
  local_308 = local_700;
  uStack_300 = uStack_6f8;
  local_2f4 = local_700;
  uStack_2ec = uStack_6f8;
  FUN_00343898(&local_130,ppfVar28[0x186]);
  local_94c = (float **)&local_719;
  local_958 = (double)CONCAT44(local_3b0,afStack_2c0);
  local_948 = (double)CONCAT44(local_948._4_4_,auStack_2a0);
  local_950 = &local_718;
  FUN_001a1944(ppfVar28,extraout_r1,param_3,param_4);
  FUN_00340e18(&local_130);
  if (((int)local_5f4 != 0) &&
     (in_fpscr = in_fpscr & 0xfffffff | (uint)(DAT_00687298 == dVar34) << 0x1e |
                 (uint)(dVar34 <= DAT_00687298) << 0x1d, bVar15 = (byte)(in_fpscr >> 0x18),
     !(bool)(bVar15 >> 5 & 1) || (bool)(bVar15 >> 6))) {
    FUN_0026ab2a(ppfVar28[0x23]);
    DAT_00687298 = dVar34 + 0.2;
  }
  pfVar27 = ppfVar28[0x2f];
  pfVar18 = ppfVar28[0x18a];
  pfVar26 = ppfVar28[0x194];
  uVar7 = FUN_002ea674(auStack_2a0);
  local_958 = (double)CONCAT44(local_958._4_4_,uVar7);
  FUN_0020e3f2(pfVar26,pfVar18,pfVar27,&local_718);
  FUN_001a2930(ppfVar28 + 0x44,&local_718);
  FUN_002fd768(ppfVar28[0x196],&local_718,afStack_2c0);
  FUN_002ef034(ppfVar28[0x197],&local_718,local_3b0,afStack_2c0);
  FUN_0035e0ec(ppfVar28[0x18e],&local_718);
  pfVar18 = ppfVar28[0x32];
  uVar19 = FUN_0035ed9a(ppfVar28[0x18e]);
  uVar7 = local_714;
  FUN_002ffdd8(ppfVar28[0x30]);
  uVar10 = FUN_002b42c6();
  uVar7 = FUN_002145d0(uVar19,uVar7,uVar10);
  FUN_001cb904(pfVar18,&local_718,uVar7);
  uVar7 = FUN_002ffdd8(ppfVar28[0x30]);
  FUN_0029fa6e(ppfVar28[0x30]);
  piVar9 = (int *)FUN_002f20de();
  FUN_0019e2b2(&local_130,ppfVar28);
  FUN_002b4108(uVar7,(int)&local_364 + 4,piVar9,&local_130);
  pfVar18 = extraout_r1_00;
  if (local_130 != (float *)0x0) {
    pfStack_12c = local_130;
    __wrap__ZdlPv();
    pfVar18 = extraout_r1_01;
  }
  pfVar26 = local_2b0;
  if (local_2b0 != (float *)0x0) {
    uVar8 = (int)local_2b0 - ((uint)local_2b0 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    pfVar18 = (float *)0x1010101;
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      pfVar18 = (float *)((int)local_2b0 + -1);
      pfVar27 = (float *)((uint)pfVar18 & 0xf4d78ecd);
    }
    else {
      pfVar27 = (float *)0xf4d78ecd;
      if (local_2b0 < (float *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,local_2b0);
        pfVar18 = extraout_r1_02;
        pfVar27 = extraout_r1_02;
      }
    }
    piVar11 = *(int **)(local_2b4 + (int)pfVar27 * 4);
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)*piVar11;
    }
    if (piVar11 != (int *)0x0 && piVar9 != (int *)0x0) {
      if (uVar8 < 2) {
        pfVar18 = (float *)0xef5e1f7b;
        do {
          if (piVar9[1] == 0xf4d78ecd) {
            if ((char *)piVar9[2] == "IPanelApp") goto LAB_001a0d94;
          }
          else if ((float *)(piVar9[1] & (uint)((int)pfVar26 + -1)) != pfVar27) break;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        do {
          pfVar29 = (float *)piVar9[1];
          pfVar18 = (float *)0xf4d78ecd;
          if (pfVar29 == (float *)0xf4d78ecd) {
            pfVar18 = (float *)"IPanelApp";
            if ((char *)piVar9[2] == "IPanelApp") goto LAB_001a0d94;
          }
          else {
            if (pfVar26 <= pfVar29) {
              FUN_0057a3fc(pfVar29,pfVar26);
              pfVar29 = extraout_r1_04;
              pfVar18 = extraout_r1_04;
            }
            if (pfVar29 != pfVar27) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
  }
  piVar9 = (int *)FUN_001a61ac(afStack_2c0,pfVar18);
  goto LAB_0019fa8a;
LAB_001a0d9c:
  ppfVar21 = ppfVar21 + 3;
  goto LAB_0019fd88;
LAB_001a0d94:
  piVar9 = piVar9 + 3;
LAB_0019fa8a:
  ppfVar28 = local_7c4;
  puVar24 = (undefined4 *)piVar9[1];
  for (puVar20 = (undefined4 *)*piVar9; puVar20 != puVar24; puVar20 = puVar20 + 2) {
    piVar9 = (int *)*puVar20;
    iVar6 = FUN_001a6bb0(puVar20[1] + 0xf4);
    if ((iVar6 != 0) && (iVar6 = FUN_003c9556(), iVar6 != 0)) {
      local_7e4 = (**(code **)(*piVar9 + 0xf0))(piVar9);
      goto LAB_0019fac0;
    }
  }
  local_7e4 = 0;
LAB_0019fac0:
  puVar12 = (undefined1 *)FUN_0019220e(ppfVar28[0x18d]);
  puVar12[0x15] = (char)local_7c8;
  *(float **)(puVar12 + 0x24) = ppfVar28[2];
  uVar7 = FUN_003efd2a(ppfVar28[0x2f]);
  FUN_002c70a6(puVar12,uVar7);
  FUN_00208e2c(ppfVar28[0x30]);
  uVar5 = FUN_002b79ec();
  puVar12[0x16] = uVar5;
  uVar5 = FUN_002d5ba4(local_7d8);
  puVar12[0x110] = uVar5;
  uVar5 = FUN_002d627a(local_7d8);
  puVar12[0x111] = uVar5;
  iVar6 = FUN_00381e68(ppfVar28[0x18c]);
  puVar12[0x130] = iVar6 != 2;
  FUN_002138ac(auStack_728,afStack_2c0);
  iVar6 = FUN_00381c00(ppfVar28[0x18c]);
  if (iVar6 == 0) {
    iVar6 = FUN_00381bdc(ppfVar28[0x18c]);
    local_7e8 = 0;
    if (iVar6 != 0) {
      local_7e8 = 3;
    }
  }
  else {
    local_7e8 = 2;
  }
  local_7d4 = puVar12;
  FUN_003436c8(&local_d0,ppfVar28[0x186]);
  pfVar18 = ppfVar28[0x29];
  FUN_003efd30(&local_130,ppfVar28[0x2f]);
  FUN_003efd40(&local_780,ppfVar28[0x2f]);
  FUN_003efd68(&local_90,ppfVar28[0x2f]);
  local_958 = (double)CONCAT44(local_958._4_4_,&local_90);
  FUN_00212888(pfVar18,auStack_728,&local_130,&local_780);
  local_7c8 = (int *)FUN_001a2af8(ppfVar28,afStack_2c0);
  piVar9 = (int *)FUN_00213d6c(afStack_2c0);
  if (piVar9 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar9 + 0x74))();
  }
  iVar6 = FUN_00208e2c(ppfVar28[0x11e]);
  if (iVar6 == 0) {
LAB_0019fbdc:
    uVar19 = 0;
  }
  else {
    piVar9 = (int *)FUN_00213bbc(afStack_2c0,iVar6);
    if (piVar9 == (int *)0x0) {
      uVar19 = FUN_0029fa6e(ppfVar28[0x30]);
      piVar9 = (int *)FUN_002f276a(uVar19,iVar6);
      if (piVar9 == (int *)0x0) goto LAB_0019fbdc;
    }
    uVar19 = (**(code **)(*piVar9 + 0x74))();
  }
  local_958 = dVar34;
  FUN_00299c5c(ppfVar28[0x11e],uVar19,uVar7,ppfVar28[0x2f]);
  iVar6 = FUN_002bb440(ppfVar28[0x2b]);
  ppfVar21 = &local_90;
  if (iVar6 == 0) {
    FUN_00343980(&local_130,ppfVar28[0x186]);
    FUN_002eb778(ppfVar28[0x2a],local_7c8);
    iVar6 = FUN_00303190(ppfVar28[0x28]);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = DAT_006872d0;
      if (DAT_006872d0 == 0) {
        local_958 = (double)CONCAT44(local_958._4_4_,"shellSceneSystem != nullptr");
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "%s:%d: Invariant failure (%s).shellSceneSystem is null. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0xb24);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    pfVar26 = ppfVar28[0x23];
    pfVar29 = ppfVar28[0x30];
    pfVar27 = ppfVar28[0x32];
    pfVar18 = ppfVar28[399];
    local_93c = (float *)FUN_002ea3e2(auStack_2a0);
    local_950 = ppfVar28 + 0x122;
    local_94c = &local_718;
    local_940 = (float *)(uint)(local_719 == '\0');
    local_948 = (double)((ulonglong)local_7e8 << 0x20);
    local_958 = (double)CONCAT44(pfVar18 + 3,pfVar29);
    if (iVar6 != 0) {
      iVar6 = iVar6 + 0x1c;
    }
    FUN_00212c68(afStack_2c0,pfVar26,pfVar27,iVar6);
    FUN_00340e18(&local_130);
    ppfVar21 = ppfVar28;
  }
  if (local_7e4 == 0) {
    iVar6 = FUN_00379640(ppfVar28[0x30]);
    local_7d4[0x14] = (char)iVar6;
    if (iVar6 != 0) {
      FUN_002eb74e(ppfVar28[0x2a],ppfVar28[0x21],local_7d4);
    }
  }
  FUN_00367240(ppfVar28[0x21]);
  if (local_2b0 != (float *)0x0) {
    uVar8 = (int)local_2b0 - ((uint)local_2b0 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      pfVar18 = (float *)((uint)((int)local_2b0 + -1) & 0xf4d78ecd);
    }
    else {
      pfVar18 = (float *)0xf4d78ecd;
      if (local_2b0 < (float *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,local_2b0);
        pfVar18 = extraout_r1_03;
      }
    }
    piVar9 = *(int **)(local_2b4 + (int)pfVar18 * 4);
    if (piVar9 != (int *)0x0) {
      ppfVar21 = (float **)*piVar9;
    }
    if (piVar9 != (int *)0x0 && ppfVar21 != (float **)0x0) {
      if (uVar8 < 2) {
        do {
          if (ppfVar21[1] == (float *)0xf4d78ecd) {
            if (ppfVar21[2] == (float *)"IPanelApp") goto LAB_001a0d9c;
          }
          else if ((float *)((uint)ppfVar21[1] & (uint)((int)local_2b0 + -1)) != pfVar18) break;
          ppfVar21 = (float **)*ppfVar21;
        } while (ppfVar21 != (float **)0x0);
      }
      else {
        do {
          pfVar26 = ppfVar21[1];
          if (pfVar26 == (float *)0xf4d78ecd) {
            if (ppfVar21[2] == (float *)"IPanelApp") goto LAB_001a0d9c;
          }
          else {
            if (local_2b0 <= pfVar26) {
              FUN_0057a3fc(pfVar26,local_2b0);
              pfVar26 = extraout_r1_05;
            }
            if (pfVar26 != pfVar18) break;
          }
          ppfVar21 = (float **)*ppfVar21;
        } while (ppfVar21 != (float **)0x0);
      }
    }
  }
  ppfVar21 = (float **)FUN_001a61ac(afStack_2c0);
LAB_0019fd88:
  ppfVar28 = local_7c4;
  pfVar18 = *ppfVar21;
  pfVar26 = ppfVar21[1];
  fVar35 = 0.0;
  fVar47 = fVar35;
  if (pfVar18 == pfVar26) {
    uVar42 = 0;
    uVar48 = 0x3f80000000000000;
    uVar39 = 0x3f80000000000000;
    uVar44 = 0;
    uVar46 = 0x3f800000;
LAB_0019fe84:
    iVar6 = FUN_002bf65a(ppfVar28[0x18d]);
    if (iVar6 != 0) {
      FUN_002bf660(ppfVar28[0x18d],local_7c8,0);
    }
  }
  else {
    bVar31 = false;
    uVar42 = 0;
    uVar48 = 0x3f80000000000000;
    uVar39 = 0x3f80000000000000;
    uVar44 = 0;
    uVar46 = 0x3f800000;
    do {
      piVar9 = (int *)*pfVar18;
      iVar6 = FUN_001a6bb0((int)pfVar18[1] + 0xf4);
      if ((((iVar6 != 0) && (iVar6 = FUN_003c9556(), iVar6 != 0)) &&
          (iVar6 = (**(code **)(*piVar9 + 0x17c))(piVar9), iVar6 != 0)) &&
         (iVar6 = (**(code **)(*piVar9 + 0x50))(piVar9), iVar6 == 0)) {
        (**(code **)(*piVar9 + 0x9c))(piVar9);
        puVar20 = (undefined4 *)FUN_003cccfc();
        bVar31 = true;
        uVar42 = CONCAT44(puVar20[3],puVar20[4]);
        uVar48 = CONCAT44(puVar20[5],puVar20[1]);
        uVar46 = CONCAT44(puVar20[7],*puVar20);
        fVar47 = (float)puVar20[8];
        fVar35 = (float)puVar20[9];
        uVar39 = CONCAT44(puVar20[10],puVar20[2]);
        uVar44 = CONCAT44(puVar20[0xb],puVar20[6]);
      }
      pfVar18 = pfVar18 + 2;
    } while (pfVar18 != pfVar26);
    if (!bVar31) goto LAB_0019fe84;
    iVar6 = FUN_002bf65a(ppfVar28[0x18d]);
    if (iVar6 == 0) {
      FUN_002bf660(ppfVar28[0x18d],local_7c8,1);
    }
  }
  iVar6 = FUN_002bf65a(ppfVar28[0x18d]);
  if (iVar6 != 0) {
    iVar6 = FUN_002bf6ac(ppfVar28[0x18d]);
    if (iVar6 != 0) {
      local_130 = (float *)((uint)local_130 & 0xffffff00);
      iVar6 = FUN_002bf86c(ppfVar28[0x18d],&local_130);
      if (iVar6 != 0) {
        FUN_002bf8d0(ppfVar28[0x18d],local_7c8,((uint)local_130 & 0xff) != 0);
      }
    }
    local_130 = (float *)((ulonglong)uVar42 >> 0x20);
    pfStack_12c = (float *)((ulonglong)uVar46 >> 0x20);
    local_128 = (float)((ulonglong)uVar44 >> 0x20);
    FUN_002bf7bc(ppfVar28[0x18d],&local_130);
    fVar37 = (float)((ulonglong)uVar48 >> 0x20);
    fVar45 = (float)uVar46;
    fVar40 = (float)((ulonglong)uVar39 >> 0x20);
    fVar33 = fVar40 + fVar37 + fVar45;
    uVar8 = in_fpscr & 0xfffffff;
    uVar32 = uVar8 | (uint)(fVar33 < 0.0) << 0x1f | (uint)(fVar33 == 0.0) << 0x1e;
    in_fpscr = uVar32 | (uint)NAN(fVar33) << 0x1c;
    bVar15 = (byte)(uVar32 >> 0x18);
    fVar41 = (float)uVar42;
    fVar43 = (float)uVar44;
    fVar36 = (float)uVar48;
    fVar38 = (float)uVar39;
    if ((bool)(bVar15 >> 6 & 1) || bVar15 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar32 = uVar8 | (uint)(fVar45 < fVar37) << 0x1f | (uint)(fVar45 == fVar37) << 0x1e;
      in_fpscr = uVar32 | (uint)(NAN(fVar45) || NAN(fVar37)) << 0x1c;
      bVar15 = (byte)(uVar32 >> 0x18);
      bVar30 = bVar15 >> 7;
      bVar31 = (bool)(bVar15 >> 6 & 1);
      bVar15 = (byte)(in_fpscr >> 0x1c) & 1;
      if (!bVar31 && bVar30 == bVar15) {
        in_fpscr = uVar8 | (uint)(fVar45 < fVar40) << 0x1f | (uint)(fVar45 == fVar40) << 0x1e |
                   (uint)(NAN(fVar45) || NAN(fVar40)) << 0x1c;
        bVar15 = (byte)(in_fpscr >> 0x18);
        bVar30 = bVar15 >> 7;
        bVar31 = (bool)(bVar15 >> 6 & 1);
        bVar15 = bVar15 >> 4 & 1;
      }
      if (bVar31 || bVar30 != bVar15) {
        uVar8 = in_fpscr & 0xfffffff | (uint)(fVar37 < fVar40) << 0x1f |
                (uint)(fVar37 == fVar40) << 0x1e;
        in_fpscr = uVar8 | (uint)(NAN(fVar37) || NAN(fVar40)) << 0x1c;
        bVar15 = (byte)(uVar8 >> 0x18);
        if ((bool)(bVar15 >> 6 & 1) || bVar15 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_128 = SQRT(((fVar40 + 1.0) - fVar45) - fVar37);
          local_128 = local_128 + local_128;
          pfStack_12c = (float *)((fVar35 + fVar43) / local_128);
          local_130 = (float *)((fVar47 + fVar38) / local_128);
          local_124 = (fVar41 - fVar36) / local_128;
          local_128 = local_128 * 0.25;
        }
        else {
          fVar33 = SQRT(((fVar37 + 1.0) - fVar45) - fVar40);
          fVar33 = fVar33 + fVar33;
          local_130 = (float *)((fVar41 + fVar36) / fVar33);
          local_124 = (fVar38 - fVar47) / fVar33;
          local_128 = (fVar35 + fVar43) / fVar33;
          pfStack_12c = (float *)(fVar33 * 0.25);
        }
      }
      else {
        fVar33 = SQRT(((fVar45 + 1.0) - fVar37) - fVar40);
        fVar33 = fVar33 + fVar33;
        pfStack_12c = (float *)((fVar41 + fVar36) / fVar33);
        local_124 = (fVar35 - fVar43) / fVar33;
        local_128 = (fVar47 + fVar38) / fVar33;
        local_130 = (float *)(fVar33 * 0.25);
      }
    }
    else {
      local_124 = SQRT(fVar33 + 1.0) + SQRT(fVar33 + 1.0);
      pfStack_12c = (float *)((fVar38 - fVar47) / local_124);
      local_130 = (float *)((fVar35 - fVar43) / local_124);
      local_128 = (fVar41 - fVar36) / local_124;
      local_124 = local_124 * 0.25;
    }
    FUN_002bf826(ppfVar28[0x18d],&local_130);
  }
  local_88 = (float *)0x0;
  local_8c = (float *)0x0;
  local_90 = (float *)0x0;
  FUN_001a2cac(&local_734,ppfVar28,afStack_2c0);
  local_7c8 = local_730;
  piVar9 = local_734;
  if (local_734 != local_7c8) {
    do {
      piVar11 = (int *)piVar9[4];
      pfVar18 = (float *)(**(code **)(*piVar11 + 0x74))(piVar11);
      (**(code **)(*piVar11 + 0x98))(piVar11);
      puVar13 = (uint *)FUN_003cccfc();
      local_130 = (float *)*puVar13;
      pfStack_12c = (float *)puVar13[1];
      local_128 = (float)puVar13[2];
      local_124 = (float)puVar13[3];
      local_100 = *(undefined8 *)(puVar13 + 0xc);
      uStack_f8 = *(undefined8 *)(puVar13 + 0xe);
      local_110 = *(undefined8 *)(puVar13 + 8);
      uStack_108 = *(undefined8 *)(puVar13 + 10);
      local_120 = *(undefined8 *)(puVar13 + 4);
      uStack_118 = *(undefined8 *)(puVar13 + 6);
      FUN_002981a4(local_740,pfVar18);
      uVar8 = local_73c;
      if ((local_740[0] & 1) == 0) {
        uVar8 = (uint)(local_740[0] >> 1);
      }
      if (uVar8 == 0) {
        pfVar26 = (float *)0x0;
      }
      else {
        pfVar26 = (float *)(**(code **)(*piVar11 + 0x184))(piVar11,local_740);
      }
      pfVar27 = local_90;
      local_780 = local_130;
      pfStack_77c = pfStack_12c;
      fStack_778 = local_128;
      fStack_774 = local_124;
      local_760 = local_110;
      uStack_758 = uStack_108;
      local_770 = local_120;
      uStack_768 = uStack_118;
      local_750 = local_100;
      uStack_748 = uStack_f8;
      if (local_8c < local_88) {
        auVar3._8_4_ = local_128;
        auVar3._0_8_ = CONCAT44(pfStack_12c,local_130);
        auVar3._12_4_ = local_124;
        *(ulonglong *)(local_8c + 1) = CONCAT44(pfStack_12c,local_130);
        *(longlong *)(local_8c + 3) = auVar3._8_8_;
        *(undefined8 *)(local_8c + 5) = local_120;
        *(undefined8 *)(local_8c + 7) = uStack_118;
        *(undefined8 *)(local_8c + 9) = local_110;
        *(undefined8 *)(local_8c + 0xb) = uStack_108;
        local_8c[0x11] = (float)pfVar26;
        *local_8c = (float)pfVar18;
        *(undefined8 *)(local_8c + 0xd) = local_100;
        *(undefined8 *)(local_8c + 0xf) = uStack_f8;
        local_8c = local_8c + 0x12;
      }
      else {
        __n = (int)local_8c - (int)local_90;
        iVar6 = (int)__n >> 3;
        uVar8 = iVar6 * 0x38e38e39 + 1;
        local_7d0 = pfVar26;
        local_7cc = pfVar18;
        if (0x38e38e3 < uVar8) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar23 = (int)local_88 - (int)local_90 >> 3;
        if (uVar8 <= (uint)(iVar23 * 0x71c71c72)) {
          uVar8 = iVar23 * 0x71c71c72;
        }
        if (0x1c71c70 < (uint)(iVar23 * 0x38e38e39)) {
          uVar8 = 0x38e38e3;
        }
        if (uVar8 == 0) {
          iVar23 = 0;
        }
        else {
          if (0x38e38e3 < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          iVar23 = __wrap__Znwj(uVar8 * 0x48);
        }
        auVar4._8_4_ = fStack_778;
        auVar4._0_8_ = CONCAT44(pfStack_77c,local_780);
        auVar4._12_4_ = fStack_774;
        iVar25 = iVar23 + iVar6 * 8;
        *(float **)(iVar23 + iVar6 * 8) = local_7cc;
        *(float **)(iVar25 + 0x44) = local_7d0;
        pfVar18 = (float *)(iVar25 - __n);
        *(ulonglong *)(iVar25 + 4) = CONCAT44(pfStack_77c,local_780);
        *(longlong *)(iVar25 + 0xc) = auVar4._8_8_;
        *(undefined8 *)(iVar25 + 0x14) = local_770;
        *(undefined8 *)(iVar25 + 0x1c) = uStack_768;
        *(undefined8 *)(iVar25 + 0x24) = local_760;
        *(undefined8 *)(iVar25 + 0x2c) = uStack_758;
        *(undefined8 *)(iVar25 + 0x34) = local_750;
        *(undefined8 *)(iVar25 + 0x3c) = uStack_748;
        if (0 < (int)__n) {
          memcpy(pfVar18,pfVar27,__n);
          pfVar27 = local_90;
        }
        local_8c = (float *)(iVar25 + 0x48);
        local_88 = (float *)(iVar23 + uVar8 * 0x48);
        local_90 = pfVar18;
        if (pfVar27 != (float *)0x0) {
          __wrap__ZdlPv(pfVar27);
        }
      }
      ppfVar28 = local_7c4;
      if ((local_740[0] & 1) != 0) {
        __wrap__ZdlPv(local_738);
      }
      piVar11 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) {
        piVar11 = piVar9 + 2;
        piVar14 = (int *)*piVar11;
        if ((int *)*piVar14 != piVar9) {
          do {
            iVar6 = *piVar11;
            piVar11 = (int *)(iVar6 + 8);
            piVar14 = (int *)*piVar11;
          } while (*piVar14 != iVar6);
        }
      }
      else {
        do {
          piVar14 = piVar11;
          piVar11 = (int *)*piVar14;
        } while ((int *)*piVar14 != (int *)0x0);
      }
      piVar9 = piVar14;
    } while (piVar14 != local_7c8);
  }
  local_130 = (float *)0x42b40000;
  local_780 = (float *)0x42b40000;
  (**(code **)((int)*ppfVar28[7] + 0x50))(ppfVar28[7],&local_130,&local_780);
  pfVar18 = ppfVar28[0x21];
  pfVar26 = ppfVar28[0x11e];
  uVar7 = (**(code **)((int)*ppfVar28[7] + 0x98))();
  local_94c = (float **)ppfVar28[0x2f];
  local_940 = local_130;
  local_93c = local_780;
  local_950 = (float **)0x0;
  local_958 = (double)ZEXT48(local_7d4);
  local_948 = dVar34;
  FUN_0029a15c(pfVar26,pfVar18,uVar7,&local_90);
  FUN_001a4f26(&local_734,local_730[0]);
  if (local_90 != (float *)0x0) {
    local_8c = local_90;
    __wrap__ZdlPv();
  }
  FUN_00340e18(&local_d0);
  FUN_0053d4e8(&local_734,"ShellApp::Render");
  FUN_003437b0(&local_90,ppfVar28[0x186]);
  uVar7 = FUN_002bea08(ppfVar28[0x30]);
  FUN_002d5ef4(uVar7,ppfVar28[0x21],local_7d4,local_7e0);
  pfVar26 = ppfVar28[0x21];
  pfVar27 = ppfVar28[0x2f];
  pfVar29 = ppfVar28[0x18c];
  pfVar18 = ppfVar28[0x18a];
  iVar6 = FUN_003796dc(ppfVar28[0x30]);
  local_950 = (float **)(uint)(iVar6 != 2);
  local_958 = (double)CONCAT44(local_7e8,local_7d4);
  local_94c = (float **)auStack_2a0;
  FUN_002144dc(pfVar18,pfVar27,pfVar29,pfVar26);
  uVar8 = FUN_002d7bf0(local_7d8);
  iVar6 = FUN_00381e68(ppfVar28[0x18c]);
  puVar12 = (undefined1 *)0x0;
  if (iVar6 != 2) {
    puVar12 = local_7d4;
  }
  iVar6 = FUN_00303190(ppfVar28[0x28]);
  bVar15 = local_3b8;
  puVar22 = local_7d4;
  if (iVar6 == 0) {
    local_7c8 = (int *)(uVar8 ^ 1);
    if (local_7e4 == 0) {
      bVar31 = uStack_644._4_4_ != 0;
      iVar6 = FUN_002d627a(local_7d8);
      if (((iVar6 == 0) || (iVar6 = FUN_002d62de(local_7d8), iVar6 < 0x14)) ||
         (iVar6 = FUN_00381e94(local_7c4[0x18c]), iVar6 != 0)) {
        pfVar26 = (float *)0x0;
        pfVar18 = (float *)0x0;
      }
      else {
        bVar2 = false;
        if (uStack_644._4_4_ == 2) {
          in_fpscr = in_fpscr & 0xfffffff;
          bVar2 = local_684 < 0.35 || uStack_68e._7_1_ == '\0';
        }
        pfVar26 = (float *)(uint)bVar2;
        pfVar18 = (float *)0x0;
        if (uStack_494._4_4_ == 2) {
          in_fpscr = in_fpscr & 0xfffffff;
          pfVar18 = (float *)(uint)(local_4d4 < 0.35 || uStack_4de._7_1_ == '\0');
        }
      }
      uVar8 = 0;
      bVar30 = 0;
      if (uStack_644._4_4_ != 0) {
        bVar30 = local_3b8;
      }
      if (uStack_644._4_4_ != 0 && bVar30 != 0) {
        uVar8 = FUN_002d65b4(local_7d8);
        uVar8 = uVar8 ^ 1;
      }
      local_7d0 = pfVar26;
      local_7cc = pfVar18;
      uVar32 = FUN_002d764e(local_7d8);
      local_7e0 = local_7c4[0x21];
      pfVar18 = local_7c4[0x2f];
      pfVar26 = local_7c4[0x32];
      FUN_003c9f74(&local_130,&local_2d8,2);
      local_950 = (float **)(uint)(bVar15 & bVar31);
      local_940 = local_7d0;
      local_93c = local_7cc;
      local_958 = (double)CONCAT44(uVar32,puVar12);
      local_948 = (double)CONCAT44(&local_130,local_7c8);
      local_94c = (float **)uVar8;
      local_7e8 = uVar32;
      local_7e4 = (uint)local_950;
      FUN_001cd9c0(pfVar26,pfVar18,&local_718,local_7e0);
      ppfVar28 = local_7c4;
      if (local_130 != (float *)0x0) {
        pfStack_12c = local_130;
        __wrap__ZdlPv();
      }
      puVar13 = (uint *)FUN_00366c58(ppfVar28[0x21]);
      local_130 = (float *)*puVar13;
      pfStack_12c = (float *)puVar13[1];
      local_128 = (float)puVar13[2];
      local_124 = (float)puVar13[3];
      local_100 = *(undefined8 *)(puVar13 + 0xc);
      uStack_f8 = *(undefined8 *)(puVar13 + 0xe);
      local_120 = *(undefined8 *)(puVar13 + 4);
      uStack_118 = *(undefined8 *)(puVar13 + 6);
      local_110 = *(undefined8 *)(puVar13 + 8);
      uStack_108 = *(undefined8 *)(puVar13 + 10);
      local_750 = *(undefined8 *)(puVar13 + 0x3c);
      uStack_748 = *(undefined8 *)(puVar13 + 0x3e);
      local_760 = *(undefined8 *)(puVar13 + 0x38);
      uStack_758 = *(undefined8 *)(puVar13 + 0x3a);
      local_770 = SUB168(*(undefined1 (*) [16])(puVar13 + 0x34),0);
      uStack_768 = SUB168(*(undefined1 (*) [16])(puVar13 + 0x34),8);
      local_780 = (float *)*(undefined8 *)(puVar13 + 0x30);
      pfStack_77c = (float *)((ulonglong)*(undefined8 *)(puVar13 + 0x30) >> 0x20);
      fStack_778 = (float)*(undefined8 *)(puVar13 + 0x32);
      fStack_774 = (float)((ulonglong)*(undefined8 *)(puVar13 + 0x32) >> 0x20);
      FUN_001a6c6c(&local_d0,&local_780);
      local_950 = (float **)ppfVar28[0x21];
      local_958 = 5.26354424712089e-315;
      local_94c = (float **)local_7d4;
      FUN_0020b7f0(ppfVar28[0x42],&local_d0,local_7e4,local_7e8);
    }
    iVar6 = FUN_002d65b4(local_7d8);
    puVar22 = local_7d4;
    if (iVar6 == 0) {
      pfVar18 = ppfVar28[0x32];
      FUN_003efd78(&local_7c0,ppfVar28[0x2f]);
      local_7d0 = ppfVar28[0x21];
      local_7cc = pfVar18;
      FUN_003f05d4(&local_130,ppfVar28[0x2f]);
      local_7d8 = local_7c0;
      local_7e0 = local_7bc;
      local_7e4 = local_7b8;
      local_914 = &local_130;
      local_930 = local_78c;
      uStack_92c = uStack_788;
      uStack_928 = uStack_784;
      local_924 = &local_718;
      local_920 = local_7c8;
      local_91c = local_7d0;
      local_958 = (double)CONCAT44(uStack_7b0,local_7b4);
      local_950 = (float **)pfStack_7ac;
      local_94c = (float **)local_7a8;
      local_948 = (double)CONCAT44(uStack_7a0,uStack_7a4);
      local_938 = local_794;
      uStack_934 = uStack_790;
      local_940 = local_79c;
      local_93c = pfStack_798;
      local_918 = puVar12;
      FUN_001ce7a8(local_7cc,local_7c0,local_7bc,local_7b8);
      puVar22 = local_7d4;
      ppfVar28 = local_7c4;
    }
  }
  else {
    if (DAT_006872cc == 0) {
      local_958 = (double)CONCAT44(local_958._4_4_,"visSystem");
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "%s:%d: Invariant failure (%s).VisualizationSystem missing. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0xbbc);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001be530(DAT_006872cc,ppfVar28[0x21],puVar12);
  }
  FUN_001c7cd4(ppfVar28[0x21],puVar22);
  iVar6 = FUN_00367234(ppfVar28[0x21]);
  if (iVar6 != 0) {
    local_958 = (double)CONCAT44(local_958._4_4_,"!compositor->HasAnySurface()");
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "%s:%d: Invariant failure (%s).Compositor has no surfaces. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0xc13);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pfVar18 = ppfVar28[0x21];
  pfVar26 = ppfVar28[0x32];
  FUN_003f05d4(&local_130,ppfVar28[0x2f]);
  ppfVar21 = ppfVar28 + 0x122;
  iVar6 = 0x160;
  local_7f8 = dVar34;
  do {
    uVar48 = *(undefined8 *)ppfVar21;
    ppfVar21 = ppfVar21 + 2;
    iVar6 = iVar6 + -8;
    *puVar16 = uVar48;
    puVar16 = puVar16 + 1;
  } while (iVar6 != 0);
  FUN_001cf02a(pfVar26,pfVar18,&local_130);
  piVar9 = (int *)FUN_00213d6c(afStack_2c0);
  puVar12 = local_7d4;
  fVar47 = (float)FUN_00381d32(ppfVar28[0x18c]);
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar47 < 0.0) << 0x1f | (uint)(fVar47 == 0.0) << 0x1e;
  uVar32 = uVar8 | (uint)NAN(fVar47) << 0x1c;
  bVar15 = (byte)(uVar8 >> 0x18);
  if ((bool)(bVar15 >> 6 & 1) || bVar15 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) {
    if ((piVar9 == (int *)0x0) || (iVar6 = (**(code **)(*piVar9 + 0x148))(piVar9), iVar6 == 0)) {
      iVar6 = FUN_001e8f18(ppfVar28[0x11e]);
      if (iVar6 != 0) {
        piVar11 = (int *)FUN_001e8f18(ppfVar28[0x11e]);
        fVar47 = (float)(**(code **)(*piVar11 + 0x68))();
        fVar35 = fVar47 + 0.5;
        goto LAB_001a07f8;
      }
      fVar47 = 0.0;
      pfVar18 = (float *)0x0;
    }
    else {
      uVar7 = (**(code **)(*piVar9 + 0x148))(piVar9);
      fVar47 = 0.0;
      dVar34 = (double)VectorSignedToFloat(uVar7,(byte)(uVar32 >> 0x16) & 3);
      pfVar18 = (float *)(longlong)(dVar34 + 0.5);
    }
  }
  else {
    fVar35 = (float)FUN_00381d32(ppfVar28[0x18c]);
    fVar47 = 0.0;
LAB_001a07f8:
    pfVar18 = (float *)(int)fVar35;
  }
  pfVar26 = (float *)FUN_0019c5c4(ppfVar28,pfVar18);
  fVar35 = (float)FUN_00381d28(ppfVar28[0x18c]);
  if (0.0 < fVar35) {
    pfVar26 = (float *)FUN_00381d28(ppfVar28[0x18c]);
  }
  *(float **)(puVar12 + 0x10) = pfVar26;
  if ((float)pfVar26 != (float)ppfVar28[0x184]) {
    fVar35 = (float)(**(code **)((int)*ppfVar28[7] + 0x44))();
    dVar34 = (double)(float)pfVar26;
    uVar7 = (undefined4)((ulonglong)(double)fVar35 >> 0x20);
    uVar19 = SUB84((double)fVar35,0);
    local_958 = dVar34;
    local_950 = (float **)pfVar18;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                 "Requesting refresh rate change from %f (vsync) to %f due to suggested fps of %d.",
                 uVar19,uVar7);
    if (0.0 < (float)ppfVar28[0x184]) {
      FUN_00502154(&local_780,0);
      uVar48 = FUN_005051bc(&local_780,"runtimeFPS");
      FUN_00502226(&local_130,(int)((ulonglong)uVar48 >> 0x20),uVar19,uVar7);
      FUN_005028b4((int)uVar48,&local_130);
      FUN_005027f0(&local_130);
      uVar48 = FUN_005051bc(&local_780,"shellCurrentFPS");
      FUN_00502226(&local_130,(int)((ulonglong)uVar48 >> 0x20),
                   SUB84((double)(float)ppfVar28[0x184],0),
                   (int)((ulonglong)(double)(float)ppfVar28[0x184] >> 0x20));
      FUN_005028b4((int)uVar48,&local_130);
      FUN_005027f0(&local_130);
      uVar48 = FUN_005051bc(&local_780,"newFPS");
      FUN_00502226(&local_130,(int)((ulonglong)uVar48 >> 0x20),SUB84(dVar34,0),
                   (int)((ulonglong)dVar34 >> 0x20));
      FUN_005028b4((int)uVar48,&local_130);
      FUN_005027f0(&local_130);
      uVar7 = FUN_005051bc(&local_780,"mediaFPS");
      FUN_005021c4(&local_130,pfVar18);
      FUN_005028b4(uVar7,&local_130);
      FUN_005027f0(&local_130);
      uVar48 = FUN_005051bc(&local_780,"videoPlayerFPS");
      FUN_00502226(&local_130,(int)((ulonglong)uVar48 >> 0x20),SUB84((double)fVar47,0),
                   (int)((ulonglong)(double)fVar47 >> 0x20));
      FUN_005028b4((int)uVar48,&local_130);
      FUN_005027f0(&local_130);
      if (piVar9 == (int *)0x0) {
        local_cf = 0x776f6e6b6e753c;
        uStack_c8 = 0x6e;
        local_d0 = 0x12;
        uStack_c7 = 0x3e;
      }
      else {
        (**(code **)(*piVar9 + 0x68))(piVar9);
        FUN_0026e20c();
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(&local_d0);
      }
      uVar7 = FUN_005051bc(&local_780,"focusedPanel");
      FUN_00502588(&local_130,&local_d0);
      FUN_005028b4(uVar7,&local_130);
      FUN_005027f0(&local_130);
      if ((local_d0 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_c5,CONCAT21(uStack_c7,uStack_c8)));
      }
      pfVar18 = ppfVar28[0x18d];
      uVar7 = FUN_005051bc(&local_780,"shellEnvEnabled");
      FUN_005025f8(&local_130,pfVar18 != (float *)0x0);
      FUN_005028b4(uVar7,&local_130);
      FUN_005027f0(&local_130);
      uVar7 = FUN_001e8f1c(ppfVar28[0x2e]);
      FUN_004fde70(&local_130,&local_780);
      local_958 = (double)CONCAT44(local_958._4_4_,1);
      fVar47 = local_128;
      if (((uint)local_130 & 1) == 0) {
        fVar47 = (float)((int)&local_130 + 1);
      }
      FUN_0034a314(uVar7,"ShellApp::SuggestDisplayRefreshRate",fVar47,3);
      if (((uint)local_130 & 1) != 0) {
        __wrap__ZdlPv(local_128);
      }
      FUN_005027f0(&local_780);
    }
    ppfVar28[0x184] = pfVar26;
  }
  bVar15 = (byte)uStack_398 & 0x2a;
  if ((uStack_398 & 0x2a) != 0) {
    bVar15 = 1;
  }
  local_130 = (float *)CONCAT31(CONCAT21(local_130._2_2_,bVar15),
                                (CONCAT22(uStack_396,uStack_398) & 0x400105) != 0);
  FUN_003eda4c(ppfVar28[0x191],&local_130);
  iVar6 = FUN_00303190(ppfVar28[0x28]);
  if (iVar6 == 0) {
    uVar8 = FUN_0020f708(ppfVar28[0x194]);
    pfVar18 = ppfVar28[0x193];
    uVar7 = FUN_002ea664(auStack_2a0);
    local_958 = (double)CONCAT44(local_958._4_4_,uVar7);
    FUN_0020cb78(pfVar18,&local_718,afStack_2c0,uVar8 ^ 1);
  }
  local_958 = (double)CONCAT44(local_958._4_4_,(int)&uStack_644 + 4);
  FUN_002e9a58(ppfVar28[0x30],afStack_2c0,ppfVar28[0x2b],&local_718);
  iVar6 = FUN_002ea66e(auStack_2a0);
  if (*(char *)(ppfVar28 + 3) != '\0') {
    cVar1 = *(char *)(iVar6 + 3);
    std::__ndk1::chrono::steady_clock::now();
    if ((cVar1 == '\0') ||
       (pfVar18 = ppfVar28[5],
       (int)((int)pfVar18 + (-(uint)(ppfVar28[4] < local_130) - (int)pfStack_12c)) < 0 ==
       (SBORROW4((int)pfVar18,(int)pfStack_12c) !=
       SBORROW4((int)pfVar18 - (int)pfStack_12c,(uint)(ppfVar28[4] < local_130))))) {
      FUN_0057a40c(ppfVar28[0x17a],ppfVar28[0x17b],0x1e,0);
      if (extraout_r2 == 0 && extraout_r3 == 0) {
        local_958 = (double)FUN_0057a138((int)ppfVar28[4] - (int)local_130,
                                         (int)ppfVar28[5] +
                                         (-(uint)(ppfVar28[4] < local_130) - (int)pfStack_12c),
                                         &DAT_000f4240,0);
        pcVar17 = "true";
        if (cVar1 == '\0') {
          pcVar17 = "false";
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "AccessTokenChanged: Waiting for pending shutdown. Restart allowed: %s, restart wait: %lldms."
                     ,pcVar17);
      }
    }
    else {
      *(undefined1 *)(ppfVar28 + 3) = 0;
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "Requesting Shutdown on the VR thread and terminate the process.");
      FUN_004fd6b8(ppfVar28[0x10]);
    }
  }
  FUN_00340e18(&local_90);
  FUN_0053d514(&local_734);
  FUN_0021335c(ppfVar28[399],afStack_2c0);
  FUN_002136a8(ppfVar28[399],ppfVar28[0x18a]);
  iVar6 = FUN_004c4920(ppfVar28[0x12],"sceneGraph");
  if (iVar6 != 0) {
    FUN_00502154(&local_130,0);
    FUN_00213640(ppfVar28[0x18a],&local_130);
    FUN_004c496e(ppfVar28[0x12],"sceneGraph",&local_130);
    FUN_005027f0(&local_130);
  }
  iVar6 = FUN_00303190(ppfVar28[0x28]);
  if (iVar6 != 0) {
    FUN_0025c3d6(ppfVar28[0xf]);
  }
  FUN_001a4f26(auStack_728,local_724);
  if (local_444._4_4_ != 0) {
    local_43c = local_444._4_4_;
    __wrap__ZdlPv();
  }
  iVar6 = local_4bc._4_4_;
  if (local_4bc._4_4_ != 0) {
    iVar23 = local_4b4;
    if (local_4b4 != local_4bc._4_4_) {
      do {
        if ((*(byte *)(iVar23 + -0x70) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar23 + -0x68));
        }
        if ((*(byte *)(iVar23 + -0x7c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar23 + -0x74));
        }
        iVar23 = iVar23 + -0x84;
      } while (iVar6 != iVar23);
    }
    local_4b4 = iVar6;
    __wrap__ZdlPv(local_4bc._4_4_);
  }
  if ((uStack_4f8 & 0x100000000) != 0) {
    __wrap__ZdlPv(local_4f0._4_4_);
  }
  if ((local_560 & 1) != 0) {
    __wrap__ZdlPv(uStack_558);
  }
  if (local_5f4._4_4_ != 0) {
    local_5ec = local_5f4._4_4_;
    __wrap__ZdlPv();
  }
  iVar6 = local_66c._4_4_;
  if (local_66c._4_4_ != 0) {
    iVar23 = local_664;
    if (local_664 != local_66c._4_4_) {
      do {
        if ((*(byte *)(iVar23 + -0x70) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar23 + -0x68));
        }
        if ((*(byte *)(iVar23 + -0x7c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar23 + -0x74));
        }
        iVar23 = iVar23 + -0x84;
      } while (iVar6 != iVar23);
    }
    local_664 = iVar6;
    __wrap__ZdlPv(local_66c._4_4_);
  }
  if ((uStack_6a8 & 0x100000000) != 0) {
    __wrap__ZdlPv(local_6a0._4_4_);
  }
  if ((local_710 & 1) != 0) {
    __wrap__ZdlPv(uStack_708);
  }
  fVar47 = local_2d8;
  piVar9 = local_2d0;
  if (local_364._4_4_ != 0) {
    local_35c = local_364._4_4_;
    __wrap__ZdlPv();
    fVar47 = local_2d8;
    piVar9 = local_2d0;
  }
  while (piVar9 != (int *)0x0) {
    iVar6 = *piVar9;
    local_2d8 = fVar47;
    if (piVar9[3] != 0) {
      piVar9[4] = piVar9[3];
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(piVar9);
    fVar47 = local_2d8;
    piVar9 = (int *)iVar6;
  }
  local_2d8 = 0.0;
  if (fVar47 != 0.0) {
    __wrap__ZdlPv();
  }
  FUN_003c8edc(afStack_2c0);
  FUN_002ea024(auStack_2a0);
LAB_001a0d66:
  FUN_0053d514(auStack_134);
  if (*local_7dc == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


