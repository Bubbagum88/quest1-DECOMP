// libshell.so  00198b70  depth=1
// calls FUN_00215698
// calls FUN_002d7fce
// calls FUN_00378b60
// calls FUN_0037e680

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
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  ShellApp *pSVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  VrPlatformOpenXr *pVVar14;
  HostPlatform *this_00;
  undefined4 uVar15;
  ShellEnvController *pSVar16;
  void *pvVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float fVar24;
  int *****pppppiVar25;
  int ******ppppppiVar26;
  int ******ppppppiVar27;
  uint uVar28;
  int *piVar29;
  undefined8 *puVar30;
  int iVar31;
  int *piVar32;
  ShellApp *pSVar33;
  code *pcVar34;
  undefined4 uVar35;
  int iVar36;
  int iVar37;
  ShellApp *pSVar38;
  ShellApp *pSVar39;
  ShellApp *pSVar40;
  ShellApp *pSVar41;
  undefined4 uVar42;
  float *pfVar43;
  int *piVar44;
  byte *pbVar45;
  undefined4 uVar46;
  int *****pppppiVar47;
  int *piVar48;
  ShellApp *pSVar49;
  int *piVar50;
  undefined4 uVar51;
  int *******pppppppiVar52;
  int *******pppppppiVar53;
  size_t sVar54;
  undefined4 uVar55;
  int *****pppppiVar56;
  void *pvVar57;
  int *****pppppiVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined8 uVar61;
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
  
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar48 = *(int **)(DAT_00198be8 + 0x198b8a);
  iVar6 = *(int *)(DAT_00198bec + 0x198b8e);
  local_44 = *piVar48;
  pSVar49 = this + 0x1c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = uVar9;
  *(undefined4 *)(this + 0x34) = uVar11;
  *(undefined4 *)(this + 0x38) = uVar13;
  *(undefined4 *)pSVar49 = 0;
  *(undefined4 *)(this + 0x20) = uVar9;
  *(undefined4 *)(this + 0x24) = uVar11;
  *(undefined4 *)(this + 0x28) = uVar13;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (ShellApp)0x0;
  this[0xc] = (ShellApp)0x0;
  *(int *)this = iVar6 + 8;
  *(int *)(this + 4) = iVar6 + 0x2c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = *param_9;
  iVar6 = param_9[1];
  *(int *)(this + 0x44) = iVar6;
  if (iVar6 != 0) {
    piVar50 = (int *)(iVar6 + 4);
    do {
      ExclusiveAccess(piVar50);
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = *piVar50 + 1;
  }
  *(undefined4 *)(this + 0x48) = param_10;
  *(undefined4 *)(this + 0x4c) = param_12;
  pSVar39 = this + 100;
  *(undefined4 *)pSVar39 = 0;
  *(undefined4 *)(this + 0x68) = uVar9;
  *(undefined4 *)(this + 0x6c) = uVar11;
  *(undefined4 *)(this + 0x70) = uVar13;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2c4) = 0xffffffff;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = uVar9;
  *(undefined4 *)(this + 0x7c) = uVar11;
  *(undefined4 *)(this + 0x80) = uVar13;
  *(undefined4 *)(this + 0x342) = 0;
  *(undefined4 *)(this + 0x346) = uVar9;
  *(undefined4 *)(this + 0x34a) = uVar11;
  *(undefined4 *)(this + 0x34e) = uVar13;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = uVar9;
  *(undefined4 *)(this + 0x88) = uVar11;
  *(undefined4 *)(this + 0x8c) = uVar13;
  pSVar40 = this + 0xa0;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = uVar9;
  *(undefined4 *)(this + 0x340) = uVar11;
  *(undefined4 *)(this + 0x344) = uVar13;
  *(undefined4 *)pSVar40 = 0;
  *(undefined4 *)(this + 0xa4) = uVar9;
  *(undefined4 *)(this + 0xa8) = uVar11;
  *(undefined4 *)(this + 0xac) = uVar13;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = uVar9;
  *(undefined4 *)(this + 0x330) = uVar11;
  *(undefined4 *)(this + 0x334) = uVar13;
  *(undefined4 *)(this + 0xbd) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = uVar9;
  *(undefined4 *)(this + 0xb8) = uVar11;
  *(undefined4 *)(this + 0xbc) = uVar13;
  pSVar41 = this + 200;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = uVar9;
  *(undefined4 *)(this + 800) = uVar11;
  *(undefined4 *)(this + 0x324) = uVar13;
  *(undefined4 *)pSVar41 = 0;
  *(undefined4 *)(this + 0xcc) = uVar9;
  *(undefined4 *)(this + 0xd0) = uVar11;
  *(undefined4 *)(this + 0xd4) = uVar13;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x30c) = uVar9;
  *(undefined4 *)(this + 0x310) = uVar11;
  *(undefined4 *)(this + 0x314) = uVar13;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = uVar9;
  *(undefined4 *)(this + 0xe0) = uVar11;
  *(undefined4 *)(this + 0xe4) = uVar13;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x2fc) = uVar9;
  *(undefined4 *)(this + 0x300) = uVar11;
  *(undefined4 *)(this + 0x304) = uVar13;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = uVar9;
  *(undefined4 *)(this + 0xf0) = uVar11;
  *(undefined4 *)(this + 0xf4) = uVar13;
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = uVar9;
  *(undefined4 *)(this + 0x2f0) = uVar11;
  *(undefined4 *)(this + 0x2f4) = uVar13;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = uVar9;
  *(undefined4 *)(this + 0x100) = uVar11;
  *(undefined4 *)(this + 0x104) = uVar13;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = uVar9;
  *(undefined4 *)(this + 0x2e0) = uVar11;
  *(undefined4 *)(this + 0x2e4) = uVar13;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = uVar9;
  *(undefined4 *)(this + 0x10c) = uVar11;
  *(undefined4 *)(this + 0x110) = uVar13;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = uVar9;
  *(undefined4 *)(this + 0x380) = uVar11;
  *(undefined4 *)(this + 900) = uVar13;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = uVar9;
  *(undefined4 *)(this + 0x130) = uVar11;
  *(undefined4 *)(this + 0x134) = uVar13;
  *(undefined4 *)(this + 0x36c) = 0;
  *(undefined4 *)(this + 0x370) = uVar9;
  *(undefined4 *)(this + 0x374) = uVar11;
  *(undefined4 *)(this + 0x378) = uVar13;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = uVar9;
  *(undefined4 *)(this + 0x140) = uVar11;
  *(undefined4 *)(this + 0x144) = uVar13;
  *(undefined4 *)(this + 0x3aa) = 0;
  *(undefined4 *)(this + 0x3ae) = uVar9;
  *(undefined4 *)(this + 0x3b2) = uVar11;
  *(undefined4 *)(this + 0x3b6) = uVar13;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = uVar9;
  *(undefined4 *)(this + 0x150) = uVar11;
  *(undefined4 *)(this + 0x154) = uVar13;
  *(undefined4 *)(this + 0x3a0) = 0;
  *(undefined4 *)(this + 0x3a4) = uVar9;
  *(undefined4 *)(this + 0x3a8) = uVar11;
  *(undefined4 *)(this + 0x3ac) = uVar13;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = uVar9;
  *(undefined4 *)(this + 0x160) = uVar11;
  *(undefined4 *)(this + 0x164) = uVar13;
  *(undefined4 *)(this + 0x3e4) = 0;
  *(undefined4 *)(this + 1000) = uVar9;
  *(undefined4 *)(this + 0x3ec) = uVar11;
  *(undefined4 *)(this + 0x3f0) = uVar13;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = uVar9;
  *(undefined4 *)(this + 0x1e4) = uVar11;
  *(undefined4 *)(this + 0x1e8) = uVar13;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = uVar9;
  *(undefined4 *)(this + 0x170) = uVar11;
  *(undefined4 *)(this + 0x174) = uVar13;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = uVar9;
  *(undefined4 *)(this + 0x2ac) = uVar11;
  *(undefined4 *)(this + 0x2b0) = uVar13;
  *(undefined4 *)(this + 0x418) = 0;
  *(undefined4 *)(this + 0x41c) = uVar9;
  *(undefined4 *)(this + 0x420) = uVar11;
  *(undefined4 *)(this + 0x424) = uVar13;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = uVar9;
  *(undefined4 *)(this + 0x180) = uVar11;
  *(undefined4 *)(this + 0x184) = uVar13;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = uVar9;
  *(undefined4 *)(this + 0x1f8) = uVar11;
  *(undefined4 *)(this + 0x1fc) = uVar13;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = uVar9;
  *(undefined4 *)(this + 0x298) = uVar11;
  *(undefined4 *)(this + 0x29c) = uVar13;
  *(undefined4 *)(this + 0x408) = 0;
  *(undefined4 *)(this + 0x40c) = uVar9;
  *(undefined4 *)(this + 0x410) = uVar11;
  *(undefined4 *)(this + 0x414) = uVar13;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = uVar9;
  *(undefined4 *)(this + 400) = uVar11;
  *(undefined4 *)(this + 0x194) = uVar13;
  *(undefined4 *)(this + 0x1fa) = 0;
  *(undefined4 *)(this + 0x1fe) = uVar9;
  *(undefined4 *)(this + 0x202) = uVar11;
  *(undefined4 *)(this + 0x206) = uVar13;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = uVar9;
  *(undefined4 *)(this + 0x284) = uVar11;
  *(undefined4 *)(this + 0x288) = uVar13;
  *(undefined4 *)(this + 0x38c) = 0;
  *(undefined4 *)(this + 0x390) = uVar9;
  *(undefined4 *)(this + 0x394) = uVar11;
  *(undefined4 *)(this + 0x398) = uVar13;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = uVar9;
  *(undefined4 *)(this + 0x23c) = uVar11;
  *(undefined4 *)(this + 0x240) = uVar13;
  *(undefined4 *)(this + 0x192) = 0;
  *(undefined4 *)(this + 0x196) = uVar9;
  *(undefined4 *)(this + 0x19a) = uVar11;
  *(undefined4 *)(this + 0x19e) = uVar13;
  *(undefined4 *)(this + 0x454) = 0;
  *(undefined4 *)(this + 0x458) = uVar9;
  *(undefined4 *)(this + 0x45c) = uVar11;
  *(undefined4 *)(this + 0x460) = uVar13;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = uVar9;
  *(undefined4 *)(this + 0x1c4) = uVar11;
  *(undefined4 *)(this + 0x1c8) = uVar13;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = uVar9;
  *(undefined4 *)(this + 0x260) = uVar11;
  *(undefined4 *)(this + 0x264) = uVar13;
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
  *(undefined4 *)(this + 0x444) = uVar9;
  *(undefined4 *)(this + 0x448) = uVar11;
  *(undefined4 *)(this + 0x44c) = uVar13;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = uVar9;
  *(undefined4 *)(this + 0x1d0) = uVar11;
  *(undefined4 *)(this + 0x1d4) = uVar13;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = uVar9;
  *(undefined4 *)(this + 0x270) = uVar11;
  *(undefined4 *)(this + 0x274) = uVar13;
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
  *(undefined4 *)(this + 0x430) = uVar9;
  *(undefined4 *)(this + 0x434) = uVar11;
  *(undefined4 *)(this + 0x438) = uVar13;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(this + 0x47c);
  uVar5 = DAT_00198bf8;
  uVar61 = DAT_00198bf0;
  uVar9 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x498) = 0;
  *(undefined4 *)(this + 0x49c) = uVar11;
  *(undefined4 *)(this + 0x4a0) = uVar13;
  *(undefined4 *)(this + 0x4a4) = uVar15;
  *(undefined8 *)(this + 0x488) = uVar61;
  *(undefined8 *)(this + 0x490) = uVar5;
  *(undefined4 *)(this + 0x4a8) = 0;
  *(undefined4 *)(this + 0x4ac) = uVar11;
  *(undefined4 *)(this + 0x4b0) = uVar13;
  *(undefined4 *)(this + 0x4b4) = uVar15;
  *(undefined4 *)(this + 0x4b8) = 0;
  *(undefined4 *)(this + 0x4bc) = uVar11;
  *(undefined4 *)(this + 0x4c0) = uVar13;
  *(undefined4 *)(this + 0x4c4) = uVar15;
  *(undefined4 *)(this + 0x4c4) = 0;
  *(undefined4 *)(this + 0x4c8) = uVar11;
  *(undefined4 *)(this + 0x4cc) = uVar13;
  *(undefined4 *)(this + 0x4d0) = uVar15;
  *(undefined4 *)(this + 0x514) = 0;
  *(undefined4 *)(this + 0x518) = uVar11;
  *(undefined4 *)(this + 0x51c) = uVar13;
  *(undefined4 *)(this + 0x520) = uVar15;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x504) = uVar11;
  *(undefined4 *)(this + 0x508) = uVar13;
  *(undefined4 *)(this + 0x50c) = uVar15;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = uVar11;
  *(undefined4 *)(this + 0x4f4) = uVar13;
  *(undefined4 *)(this + 0x4f8) = uVar15;
  *(undefined4 *)(this + 0x554) = 0;
  *(undefined4 *)(this + 0x558) = uVar11;
  *(undefined4 *)(this + 0x55c) = uVar13;
  *(undefined4 *)(this + 0x560) = uVar15;
  *(undefined4 *)(this + 0x540) = 0;
  *(undefined4 *)(this + 0x544) = uVar11;
  *(undefined4 *)(this + 0x548) = uVar13;
  *(undefined4 *)(this + 0x54c) = uVar15;
  *(undefined4 *)(this + 0x52c) = 0;
  *(undefined4 *)(this + 0x530) = uVar11;
  *(undefined4 *)(this + 0x534) = uVar13;
  *(undefined4 *)(this + 0x538) = uVar15;
  *(undefined4 *)(this + 0x56c) = 0;
  *(undefined4 *)(this + 0x570) = uVar11;
  *(undefined4 *)(this + 0x574) = uVar13;
  *(undefined4 *)(this + 0x578) = uVar15;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x584) = uVar11;
  *(undefined4 *)(this + 0x588) = uVar13;
  *(undefined4 *)(this + 0x58c) = uVar15;
  *(undefined4 *)(this + 0x594) = 0;
  *(undefined4 *)(this + 0x598) = uVar11;
  *(undefined4 *)(this + 0x59c) = uVar13;
  *(undefined4 *)(this + 0x5a0) = uVar15;
  *(undefined4 *)(this + 0x5ac) = 0;
  *(undefined4 *)(this + 0x5b0) = uVar11;
  *(undefined4 *)(this + 0x5b4) = uVar13;
  *(undefined4 *)(this + 0x5b8) = uVar15;
  *(undefined4 *)(this + 0x5c0) = 0;
  *(undefined4 *)(this + 0x5c4) = uVar11;
  *(undefined4 *)(this + 0x5c8) = uVar13;
  *(undefined4 *)(this + 0x5cc) = uVar15;
  *(undefined4 *)(this + 0x5d4) = 0;
  *(undefined4 *)(this + 0x5d8) = uVar11;
  *(undefined4 *)(this + 0x5dc) = uVar13;
  *(undefined4 *)(this + 0x5e0) = uVar15;
  *(undefined4 *)(this + 0x510) = 0x3f800000;
  *(undefined4 *)(this + 0x4fc) = 0x3f800000;
  *(undefined4 *)(this + 0x4e8) = 0x3f800000;
  *(undefined4 *)(this + 0x564) = 0x3f800000;
  *(undefined4 *)(this + 0x550) = 0x3f800000;
  *(undefined4 *)(this + 0x53c) = 0x3f800000;
  *(undefined4 *)(this + 0x524) = 0x3f800000;
  *(undefined4 *)(this + 0x528) = 0x3f800000;
  *(undefined4 *)(this + 0x5e8) = 0;
  *(undefined4 *)(this + 0x5ec) = uVar11;
  *(undefined4 *)(this + 0x5f0) = uVar13;
  *(undefined4 *)(this + 0x5f4) = uVar15;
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
  uVar7 = __wrap__Znwj(0x20008);
  FUN_0057a3f4(uVar7,0x20008);
  pSVar8 = this + 0x628;
  *(undefined4 *)(this + 0x614) = uVar7;
  *(undefined4 *)(this + 0x618) = 0;
  *(ulonglong *)(this + 0x620) = CONCAT44(param_4,param_3);
  *(undefined4 *)(this + 0x638) = 0;
  *(undefined4 *)pSVar8 = uVar9;
  *(undefined4 *)(this + 0x62c) = uVar11;
  *(undefined4 *)(this + 0x630) = uVar13;
  *(undefined4 *)(this + 0x634) = uVar15;
  uVar9 = __wrap__Znwj(0x8c);
  FUN_00396f10();
  *(undefined4 *)(this + 0x63c) = uVar9;
  piVar50 = (int *)__wrap__Znwj(0xa8);
  FUN_0057a3f4(piVar50,0xa8);
  iVar31 = DAT_00199054;
  iVar37 = DAT_00199050 + 0x198fce;
  piVar50[1] = 0x40026;
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar36 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar50[0x1e] = 0x3f800000;
  piVar50[0x1f] = iVar37;
  piVar50[0x10] = 0;
  piVar50[0x11] = iVar6;
  piVar50[0x12] = iVar10;
  piVar50[0x13] = iVar36;
  piVar50[0x14] = 0;
  piVar50[0x15] = iVar6;
  piVar50[0x16] = iVar10;
  piVar50[0x17] = iVar36;
  piVar50[0x18] = 0;
  piVar50[0x19] = iVar6;
  piVar50[0x1a] = iVar10;
  piVar50[0x1b] = iVar36;
  piVar50[0x25] = 0;
  piVar50[0x26] = iVar6;
  piVar50[0x27] = iVar10;
  piVar50[0x28] = iVar36;
  piVar50[0x20] = 0;
  piVar50[0x21] = iVar6;
  piVar50[0x22] = iVar10;
  piVar50[0x23] = iVar36;
  pSVar38 = this + 0x644;
  iVar31 = *(int *)(iVar31 + 0x198fe2);
  piVar50[0xe] = 0;
  piVar50[8] = 0;
  *(undefined1 *)(piVar50 + 3) = 0;
  piVar50[2] = 0;
  piVar50[0x1c] = 0;
  piVar50[0x1d] = 0;
  *(undefined1 *)(piVar50 + 0x24) = 0;
  *(undefined4 *)(this + 0x674) = 0;
  *(undefined4 *)pSVar38 = 0;
  *(int *)(this + 0x648) = iVar6;
  *(int *)(this + 0x64c) = iVar10;
  *(int *)(this + 0x650) = iVar36;
  *piVar50 = iVar31 + 8;
  *(undefined4 *)(this + 0x654) = 0;
  *(int *)(this + 0x658) = iVar6;
  *(int *)(this + 0x65c) = iVar10;
  *(int *)(this + 0x660) = iVar36;
  *(int **)(this + 0x640) = piVar50;
  *(undefined4 *)(this + 0x664) = 0;
  *(int *)(this + 0x668) = iVar6;
  *(int *)(this + 0x66c) = iVar10;
  *(int *)(this + 0x670) = iVar36;
  *(undefined4 *)(this + 0x678) = 0x3f800000;
  iVar10 = FUN_0037be00(param_7);
  iVar6 = DAT_001993e0 + 0x199068;
  if (iVar10 == 0) {
    iVar6 = DAT_001993dc + 0x199064;
  }
  FUN_004fdb38(DAT_001993e4 + 0x19906a,DAT_001993e8 + 0x199070,iVar6);
  FUN_002174a0(DAT_001993ec + 0x19907c,*(undefined4 *)(this + 0x48));
  iVar6 = FUN_00215818(*(undefined4 *)(this + 0x4c),*(undefined4 *)(this + 0x40));
  if (iVar6 == 0) goto LAB_0019ad86;
  FUN_002174a0(DAT_001993f0 + 0x199094,*(undefined4 *)(this + 0x48));
  piVar50 = (int *)*param_13;
  pAVar2 = (AppJava_ *)(this + 0x90);
  *(int **)pAVar2 = piVar50;
  *(undefined4 *)(this + 0x98) = param_13[2];
  iVar6 = (**(code **)(*piVar50 + 0x10))(piVar50,this + 0x94,0);
  if (iVar6 != 0) {
    FUN_004fdb80(DAT_0019b0dc + 0x19adc2,DAT_0019b0d8 + 0x19adc0,DAT_0019b0dc + 0x19adc2,0x34e,
                 DAT_0019b0e0 + 0x19adc4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003ed5c0(DAT_001993f4 + 0x1990be);
  uVar9 = __wrap__Znwj(4);
  uVar11 = FUN_0037be94(param_7);
  FUN_0037c084(uVar9,uVar11);
  iVar6 = *(int *)(this + 0x88);
  *(undefined4 *)(this + 0x88) = uVar9;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0x1c4);
  FUN_0019b990(auStack_b8);
  FUN_0037e680(uVar9,auStack_b8);
  iVar6 = *(int *)(this + 0x630);
  *(undefined4 *)(this + 0x630) = uVar9;
  if (iVar6 != 0) {
    FUN_00381908();
    __wrap__ZdlPv();
  }
  if (local_b4 != (int *)0x0) {
    piVar50 = local_b4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*local_b4 + 8))(local_b4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar9 = FUN_00215698(param_7,*(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x630),0);
  iVar6 = *(int *)pSVar40;
  *(undefined4 *)pSVar40 = uVar9;
  if (iVar6 != 0) {
    FUN_0037d39c();
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0x58);
  uVar11 = FUN_001e09bc(param_7);
  puVar12 = (undefined4 *)__wrap__Znwj(0x10);
  iVar6 = DAT_001993f8;
  *(undefined1 *)((int)puVar12 + 0xd) = 0;
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar13 = *(undefined4 *)(iVar6 + 0x199182);
  uVar15 = *(undefined4 *)(iVar6 + 0x199183);
  uVar7 = *(undefined4 *)(iVar6 + 0x199187);
  *puVar12 = *(undefined4 *)(iVar6 + 0x19917e);
  puVar12[1] = uVar13;
  *(undefined4 *)((int)puVar12 + 5) = uVar15;
  *(undefined4 *)((int)puVar12 + 9) = uVar7;
  piStack_ac = (int *)0xd;
  local_b0 = (duration)0x11;
  uStack_af = 0;
  uStack_ae = 0;
  uVar13 = FUN_001b9ecc(param_7);
  local_eb = 0;
  uStack_ec = 0x65;
  local_f0 = (int *)&DAT_7a616708;
  local_d4 = (int *******)((uint)local_d4 & 0xffffff00);
  FUN_00343df8(uVar9,uVar11,&local_b0,uVar13,&local_f0,&local_d4);
  iVar6 = *(int *)(this + 0xb8);
  *(undefined4 *)(this + 0xb8) = uVar9;
  if (iVar6 != 0) {
    FUN_00344030();
    __wrap__ZdlPv();
  }
  if (((uint)local_f0 & 1) != 0) {
    __wrap__ZdlPv(local_e8);
  }
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  uVar9 = __wrap__Znwj(0x18);
  FUN_0033cce4(uVar9,*(undefined4 *)(this + 0xb8));
  iVar6 = *(int *)(this + 0x648);
  *(undefined4 *)(this + 0x648) = uVar9;
  if (iVar6 != 0) {
    FUN_0033cd08();
    __wrap__ZdlPv();
  }
  pVVar14 = (VrPlatformOpenXr *)__wrap__Znwj(0x378);
  VrPlatformOpenXr::VrPlatformOpenXr(pVVar14,pAVar2,1);
  iVar6 = __wrap__Znwj(0x6c8);
  uVar11 = *(undefined4 *)(this + 0x48);
  uVar13 = *(undefined4 *)(this + 0x630);
  uVar9 = FUN_0037c104(*(undefined4 *)(this + 0x88));
  FUN_001d80d0(iVar6,pVVar14,uVar11,uVar13,uVar9);
  piVar50 = *(int **)pSVar49;
  *(VrPlatformOpenXr **)pSVar49 = pVVar14;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 4))();
  }
  piVar50 = (int *)__wrap__Znwj(0x10);
  piVar44 = *(int **)(this + 0x24);
  piVar32 = (int *)(DAT_001993fc + 0x199278);
  *(int *)(this + 0x20) = iVar6;
  *(int **)(this + 0x24) = piVar50;
  piVar50[2] = 0;
  piVar50[3] = iVar6;
  *piVar50 = *piVar32 + 8;
  piVar50[1] = 0;
  if (piVar44 != (int *)0x0) {
    piVar50 = piVar44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar44 + 8))(piVar44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar9 = __wrap__Znwj(0x68);
  FUN_001b70fc();
  iVar6 = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = uVar9;
  if (iVar6 != 0) {
    FUN_001a4ea8();
  }
  if (*(int *)pSVar49 == 0) {
    FUN_004fdb80(DAT_0019b0e8 + 0x19adde,DAT_0019b0e4 + 0x19addc,DAT_0019b0e8 + 0x19adde,0x372,
                 DAT_0019b0ec + 0x19ade0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  this_00 = (HostPlatform *)__wrap__Znwj(0x174);
  HostPlatform::HostPlatform(this_00,pAVar2,param_14);
  iVar6 = *(int *)(this + 0x8c);
  *(HostPlatform **)(this + 0x8c) = this_00;
  if (iVar6 != 0) {
    FUN_00268fd8();
    __wrap__ZdlPv();
    this_00 = *(HostPlatform **)(this + 0x8c);
  }
  (**(code **)(**(int **)pSVar49 + 8))(*(int **)pSVar49,this_00);
  FUN_003f3b0c(*(undefined4 *)(this + 0x640),*(undefined4 *)(this + 0x90),
               *(undefined4 *)(this + 0x94),*param_14);
  iVar6 = FUN_00303190(*(undefined4 *)pSVar40);
  if (iVar6 != 0) {
    iVar6 = *(int *)(DAT_00199400 + 0x19932a) + 8;
    local_b0 = SUB41(iVar6,0);
    uStack_af = (undefined1)((uint)iVar6 >> 8);
    uStack_ae = (undefined2)((uint)iVar6 >> 0x10);
    uVar9 = __wrap__Znwj(0x118);
    FUN_0025c028(uVar9,DAT_00199404 + 0x19933e);
    piVar50 = *(int **)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = uVar9;
    if (piVar50 != (int *)0x0) {
      (**(code **)(*piVar50 + 4))();
    }
    FUN_0019ba64(&local_f0,DAT_00199408 + 0x199354);
    piVar50 = *(int **)(this + 0x38);
    *(int **)(this + 0x38) = local_f0;
    local_f0 = (int *)0x0;
    if (piVar50 != (int *)0x0) {
      (**(code **)(*piVar50 + 4))();
      piVar50 = local_f0;
      local_f0 = (int *)0x0;
      if (piVar50 != (int *)0x0) {
        (**(code **)(*piVar50 + 4))();
      }
    }
    FUN_0024bbc4(*(undefined4 *)(this + 0x38),&local_b0,*(undefined4 *)(this + 0x3c),1,0);
  }
  iVar6 = FUN_00382222(*(undefined4 *)(this + 0x630));
  if (iVar6 == 0) {
    FUN_002174a0(DAT_001994b4 + 0x199418,*(undefined4 *)(this + 0x48));
    iVar6 = DAT_001994b8 + 0x199428;
    iVar10 = DAT_001994bc + 0x19942e;
    do {
      iVar36 = FUN_00382214(*(undefined4 *)(this + 0x630));
      if (iVar36 != 0) goto LAB_00199392;
      FUN_004fdb38(iVar6,iVar10);
      local_b0 = (duration)0x80;
      uStack_af = 0x96;
      uStack_ae = 0x98;
      piStack_ac = (int *)0x0;
      std::__ndk1::this_thread::sleep_for(&local_b0);
      iVar36 = FUN_004fd6ac(*(undefined4 *)(this + 0x40));
    } while (iVar36 == 0);
    FUN_004fdb38(DAT_001994c0 + 0x199460,DAT_001994c4 + 0x199462);
    goto LAB_0019ad86;
  }
LAB_00199392:
  FUN_002174a0(DAT_0019940c + 0x19939a,*(undefined4 *)(this + 0x48));
  iVar6 = __wrap__Znwj(0x48);
  FUN_002990e0(iVar6,*(undefined4 *)(this + 0xb8),*(undefined4 *)(this + 0x630));
  iVar10 = *(int *)(this + 0x478);
  *(int *)(this + 0x478) = iVar6;
  if (iVar10 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
    iVar6 = *(int *)(this + 0x478);
  }
  piVar50 = *(int **)(this + 0x68);
  if (iVar6 != 0) {
    iVar6 = iVar6 + 4;
  }
  if (piVar50 < *(int **)(this + 0x6c)) {
    *piVar50 = iVar6;
    *(int **)(this + 0x68) = piVar50 + 1;
  }
  else {
    pvVar57 = *(void **)pSVar39;
    sVar54 = (int)piVar50 - (int)pvVar57;
    uVar28 = ((int)sVar54 >> 2) + 1;
    if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar10 = (int)*(int **)(this + 0x6c) - (int)pvVar57;
    uVar1 = iVar10 >> 1;
    if (uVar28 <= uVar1) {
      uVar28 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar10 >> 2)) {
      uVar28 = 0x3fffffff;
    }
    if (uVar28 == 0) {
      pvVar17 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_0019b0f0 + 0x19ae0c);
      }
      pvVar17 = (void *)__wrap__Znwj(uVar28 << 2);
    }
    piVar50 = (int *)((int)pvVar17 + ((int)sVar54 >> 2) * 4);
    *piVar50 = iVar6;
    if (0 < (int)sVar54) {
      memcpy(pvVar17,pvVar57,sVar54);
      pvVar57 = *(void **)pSVar39;
    }
    *(void **)(this + 100) = pvVar17;
    *(int **)(this + 0x68) = piVar50 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar17 + uVar28 * 4);
    if (pvVar57 != (void *)0x0) {
      __wrap__ZdlPv(pvVar57);
    }
  }
  FUN_004c9188(&local_b0,0,3,8,8,8,0,0,0x3102,0);
  pSVar33 = this + 0x50;
  *(undefined4 *)(this + 0x60) = local_a0;
  *(uint *)pSVar33 = CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
  *(int **)(this + 0x54) = piStack_ac;
  *(uint *)(this + 0x58) = CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8));
  *(int **)(this + 0x5c) = local_a4;
  eglMakeCurrent(*(undefined4 *)(this + 0x54),*(undefined4 *)(this + 0x58),
                 *(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x60));
  piVar50 = *(int **)(this + 0x1c);
  uVar9 = FUN_0037c198(*(undefined4 *)(this + 0x88));
  (**(code **)(*piVar50 + 0x10))(piVar50,pSVar33,uVar9,0);
  iVar6 = (**(code **)(**(int **)pSVar49 + 0xa8))(*(int **)pSVar49,0x42b40000);
  local_9c = DAT_001994c8;
  if (iVar6 != 0) {
    local_9c = DAT_001994cc;
  }
  piVar50 = DAT_001994c8;
  piVar32 = DAT_001994cc;
  iVar6 = (**(code **)(**(int **)pSVar49 + 0xa8))(*(int **)pSVar49,0x42b40000);
  local_68 = 0x3e;
  local_70 = 0x3d;
  local_78 = 0x3c;
  local_80 = 0x3b;
  local_88 = 0x3a;
  local_90 = 0x1f;
  local_98 = (int *)0x1e;
  local_84 = piVar50;
  if (iVar6 != 0) {
    local_84 = piVar32;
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
  uVar9 = __wrap__Znwj(0x168);
  uVar11 = *(undefined4 *)(this + 0xb8);
  FUN_0053d2a4(&local_b0,DAT_00199870 + 0x199634,param_6);
  local_eb = 0;
  uStack_ec = 0x65;
  local_f0 = (int *)&DAT_7a616708;
  FUN_00342304(uVar9,uVar11,&local_b0,*(undefined4 *)(this + 0x630),&local_f0);
  iVar6 = *(int *)(this + 0x618);
  *(undefined4 *)(this + 0x618) = uVar9;
  if (iVar6 != 0) {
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
  uVar11 = *(undefined4 *)(this + 0x8c);
  uVar9 = FUN_0037bf48(param_7);
  FUN_003223f4(&local_b0,uVar11,uVar9,1,1,0);
  piVar50 = *(int **)(this + 0xa4);
  *(uint *)(this + 0xa4) = CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
  local_b0 = (duration)0x0;
  uStack_af = 0;
  uStack_ae = 0;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 4))();
    piVar50 = (int *)CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
    local_b0 = (duration)0x0;
    uStack_af = 0;
    uStack_ae = 0;
    if (piVar50 != (int *)0x0) {
      (**(code **)(*piVar50 + 4))();
    }
  }
  uVar9 = __wrap__Znwj(0x5c);
  FUN_003ed640(uVar9,*(undefined4 *)pSVar49);
  iVar6 = *(int *)pSVar38;
  *(undefined4 *)pSVar38 = uVar9;
  if (iVar6 != 0) {
    FUN_001a506c();
  }
  uVar9 = __wrap__Znwj(0x4c);
  uVar13 = *(undefined4 *)pSVar38;
  uVar11 = FUN_0037be00(param_7);
  FUN_003ef720(uVar9,uVar13,uVar11,*(undefined4 *)(this + 0x48));
  iVar6 = *(int *)(this + 0xbc);
  *(undefined4 *)(this + 0xbc) = uVar9;
  if (iVar6 != 0) {
    FUN_003efc8a();
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0x24);
  uVar13 = *(undefined4 *)(this + 0x648);
  uVar11 = FUN_002663b2(*(undefined4 *)(this + 0xbc));
  FUN_003ca438(uVar9,uVar13,uVar11);
  iVar6 = *(int *)pSVar8;
  *(undefined4 *)pSVar8 = uVar9;
  if (iVar6 != 0) {
    FUN_003ca7e4();
    __wrap__ZdlPv();
  }
  uVar9 = FUN_001e8f18(*(undefined4 *)pSVar38);
  uVar11 = FUN_001e8f20(*(undefined4 *)pSVar8);
  FUN_003cc766(uVar9,uVar11);
  puVar12 = (undefined4 *)__wrap__Znwj(0x18);
  iVar6 = *(int *)(this + 0x62c);
  puVar12[4] = 0;
  *(undefined4 **)(this + 0x62c) = puVar12;
  *puVar12 = 0;
  puVar12[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar12[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar12[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12[5] = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv(iVar6);
  }
  uVar9 = __wrap__Znwj(0x28);
  uVar11 = FUN_001b9ecc(param_7);
  uVar13 = FUN_0026e236(param_7);
  uVar15 = FUN_002a264e(param_7);
  uVar7 = FUN_0037be00(param_7);
  FUN_002158ec(uVar9,uVar11,uVar13,uVar15,uVar7,0);
  pbVar45 = *(byte **)(this + 0x660);
  *(undefined4 *)(this + 0x660) = uVar9;
  if (pbVar45 != (byte *)0x0) {
    if ((pbVar45[0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar45 + 0x20));
    }
    if ((pbVar45[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar45 + 0x14));
    }
    if ((*pbVar45 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar45 + 8));
    }
    __wrap__ZdlPv(pbVar45);
  }
  pSVar16 = (ShellEnvController *)__wrap__Znwj(0x1b8);
  local_50 = (int *)0x0;
  ShellEnvController::ShellEnvController(pSVar16,aiStack_60,pAVar2);
  iVar6 = *(int *)(this + 0x634);
  *(ShellEnvController **)(this + 0x634) = pSVar16;
  if (iVar6 != 0) {
    FUN_002bf5b0();
    __wrap__ZdlPv();
  }
  if (aiStack_60 == local_50) {
    pcVar34 = *(code **)(*local_50 + 0x10);
LAB_0019984a:
    (*pcVar34)();
  }
  else if (local_50 != (int *)0x0) {
    pcVar34 = *(code **)(*local_50 + 0x14);
    goto LAB_0019984a;
  }
  uVar9 = __wrap__Znwj(0x5c);
  iVar6 = FUN_0019220e(*(undefined4 *)(this + 0x634));
  if (*(char *)(iVar6 + 0x118) == '\0') {
    local_164 = (**(code **)(**(int **)pSVar49 + 0x94))();
  }
  else {
    local_164 = FUN_002bfd00(*(undefined4 *)(this + 0x634));
  }
  uVar11 = (**(code **)(**(int **)pSVar49 + 0x98))();
  if (((byte)this[0x47c] & 1) == 0) {
    pSVar8 = this + 0x47d;
  }
  else {
    pSVar8 = *(ShellApp **)(this + 0x484);
  }
  uVar15 = *(undefined4 *)(this + 0x8c);
  uVar13 = *(undefined4 *)(this + 0xbc);
  uVar7 = *(undefined4 *)(this + 0x630);
  uVar59 = *(undefined4 *)(this + 0x634);
  FUN_0037c1c8(local_c4,*(undefined4 *)(this + 0x88));
  FUN_002ea868(uVar9,local_164,uVar11,uVar15,uVar7,uVar59,uVar13,pSVar8,local_c4);
  iVar6 = *(int *)(this + 0xa8);
  *(undefined4 *)(this + 0xa8) = uVar9;
  if (iVar6 != 0) {
    FUN_002eaac4();
    __wrap__ZdlPv();
  }
  if ((local_c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_bc);
  }
  uVar9 = FUN_00215744(*(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x630));
  iVar6 = *(int *)(this + 0x664);
  *(undefined4 *)(this + 0x664) = uVar9;
  if (iVar6 != 0) {
    if ((*(byte *)(iVar6 + 0xc) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar6 + 0x14));
    }
    __wrap__ZdlPv(iVar6);
  }
  uVar9 = __wrap__Znwj(0x14);
  FUN_002a5df4(uVar9,*(undefined4 *)(this + 0x630),*(undefined4 *)(this + 0xa0),
               *(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 0xb8),0);
  iVar6 = *(int *)(this + 0xb0);
  *(undefined4 *)(this + 0xb0) = uVar9;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0xc);
  FUN_002bc6ac(uVar9,this,*(undefined4 *)(this + 0xb0));
  piVar50 = *(int **)(this + 0xb4);
  *(undefined4 *)(this + 0xb4) = uVar9;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 8))();
  }
  uVar9 = __wrap__Znwj(0x11c);
  FUN_0035c14c(uVar9,*(undefined4 *)(this + 0x634),*(undefined4 *)(this + 0xa8),
               *(undefined4 *)(this + 0xa0),*(undefined4 *)(this + 0x630),
               *(undefined4 *)(this + 0xb4),*(undefined4 *)(this + 0x644));
  iVar6 = *(int *)(this + 0x638);
  *(undefined4 *)(this + 0x638) = uVar9;
  if (iVar6 != 0) {
    FUN_0035bf44();
    __wrap__ZdlPv();
  }
  iVar6 = FUN_00217492(*(undefined4 *)pSVar40);
  if (iVar6 != 0) {
    uVar9 = *(undefined4 *)(this + 0x8c);
    FUN_0026eb44(auStack_c8);
    FUN_0026bd50(uVar9,auStack_c8);
    FUN_0019bb54(auStack_c8);
  }
  uVar9 = __wrap__Znwj(0x1c);
  FUN_0032f834(uVar9,*(undefined4 *)(this + 0x8c));
  piVar50 = *(int **)(this + 0x70);
  *(undefined4 *)(this + 0x70) = uVar9;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 0x1c))();
    uVar9 = *(undefined4 *)(this + 0x70);
  }
  puVar12 = *(undefined4 **)(this + 0x68);
  if (puVar12 < *(undefined4 **)(this + 0x6c)) {
    *puVar12 = uVar9;
    *(undefined4 **)(this + 0x68) = puVar12 + 1;
  }
  else {
    pvVar57 = *(void **)pSVar39;
    sVar54 = (int)puVar12 - (int)pvVar57;
    uVar28 = ((int)sVar54 >> 2) + 1;
    if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar6 = (int)*(undefined4 **)(this + 0x6c) - (int)pvVar57;
    uVar1 = iVar6 >> 1;
    if (uVar28 <= uVar1) {
      uVar28 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar6 >> 2)) {
      uVar28 = 0x3fffffff;
    }
    if (uVar28 == 0) {
      pvVar17 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_0019b0f4 + 0x19ae14);
      }
      pvVar17 = (void *)__wrap__Znwj(uVar28 << 2);
    }
    puVar12 = (undefined4 *)((int)pvVar17 + ((int)sVar54 >> 2) * 4);
    *puVar12 = uVar9;
    if (0 < (int)sVar54) {
      memcpy(pvVar17,pvVar57,sVar54);
      pvVar57 = *(void **)pSVar39;
    }
    *(void **)(this + 100) = pvVar17;
    *(undefined4 **)(this + 0x68) = puVar12 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar17 + uVar28 * 4);
    if (pvVar57 != (void *)0x0) {
      __wrap__ZdlPv(pvVar57);
    }
  }
  uVar9 = __wrap__Znwj(0xc0);
  uVar11 = *(undefined4 *)(this + 0xb8);
  uVar13 = *(undefined4 *)(this + 0x8c);
  uVar15 = *(undefined4 *)(this + 0x664);
  iVar6 = FUN_0019220e(*(undefined4 *)(this + 0x634));
  if (*(char *)(iVar6 + 0x118) == '\0') {
    uVar7 = (**(code **)(**(int **)pSVar49 + 0x94))();
  }
  else {
    uVar7 = FUN_002bfd00(*(undefined4 *)(this + 0x634));
  }
  uVar59 = (**(code **)(**(int **)pSVar49 + 0x98))();
  FUN_002e95f8(uVar9,this,uVar11,uVar15,uVar13,uVar7,uVar59,*(undefined4 *)(this + 0x630),
               *(undefined4 *)(this + 0xa0),*(undefined4 *)(this + 0x634),
               *(undefined4 *)(this + 0x638),*(undefined4 *)(this + 0xbc),
               *(undefined4 *)(this + 0x648),*(undefined4 *)(this + 0xb4),
               *(undefined4 *)(this + 0x644));
  iVar6 = *(int *)(this + 0xc0);
  *(undefined4 *)(this + 0xc0) = uVar9;
  if (iVar6 != 0) {
    thunk_FUN_003788d0();
    __wrap__ZdlPv();
    uVar9 = *(undefined4 *)(this + 0xc0);
  }
  iVar6 = FUN_0029fa6e(uVar9);
  piVar50 = *(int **)(this + 0x68);
  if (piVar50 < *(int **)(this + 0x6c)) {
    *piVar50 = iVar6 + 8;
    *(int **)(this + 0x68) = piVar50 + 1;
  }
  else {
    pvVar57 = *(void **)pSVar39;
    sVar54 = (int)piVar50 - (int)pvVar57;
    uVar28 = ((int)sVar54 >> 2) + 1;
    if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar10 = (int)*(int **)(this + 0x6c) - (int)pvVar57;
    uVar1 = iVar10 >> 1;
    if (uVar28 <= uVar1) {
      uVar28 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar10 >> 2)) {
      uVar28 = 0x3fffffff;
    }
    if (uVar28 == 0) {
      pvVar17 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_0019b0f8 + 0x19ae1c);
      }
      pvVar17 = (void *)__wrap__Znwj(uVar28 << 2);
    }
    piVar50 = (int *)((int)pvVar17 + ((int)sVar54 >> 2) * 4);
    *piVar50 = iVar6 + 8;
    if (0 < (int)sVar54) {
      memcpy(pvVar17,pvVar57,sVar54);
      pvVar57 = *(void **)pSVar39;
    }
    *(void **)(this + 100) = pvVar17;
    *(int **)(this + 0x68) = piVar50 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar17 + uVar28 * 4);
    if (pvVar57 != (void *)0x0) {
      __wrap__ZdlPv(pvVar57);
    }
  }
  uVar11 = *(undefined4 *)(this + 0xb8);
  FUN_0037be08(&local_b0,param_7);
  uVar9 = FUN_0038fb34(*(undefined4 *)(this + 0x4c));
  FUN_00344148(uVar11,&local_b0,uVar9);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  uVar9 = __wrap__Znwj(0x3c);
  FUN_003005a8();
  iVar6 = *(int *)(this + 0x74);
  *(undefined4 *)(this + 0x74) = uVar9;
  if (iVar6 != 0) {
    FUN_0030065c();
    __wrap__ZdlPv();
    uVar9 = *(undefined4 *)(this + 0x74);
  }
  puVar12 = *(undefined4 **)(this + 0x68);
  if (puVar12 < *(undefined4 **)(this + 0x6c)) {
    *puVar12 = uVar9;
    *(undefined4 **)(this + 0x68) = puVar12 + 1;
  }
  else {
    pvVar57 = *(void **)pSVar39;
    sVar54 = (int)puVar12 - (int)pvVar57;
    uVar28 = ((int)sVar54 >> 2) + 1;
    if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar6 = (int)*(undefined4 **)(this + 0x6c) - (int)pvVar57;
    uVar1 = iVar6 >> 1;
    if (uVar28 <= uVar1) {
      uVar28 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar6 >> 2)) {
      uVar28 = 0x3fffffff;
    }
    if (uVar28 == 0) {
      pvVar17 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar28) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240(DAT_0019b0fc + 0x19ae24);
      }
      pvVar17 = (void *)__wrap__Znwj(uVar28 << 2);
    }
    puVar12 = (undefined4 *)((int)pvVar17 + ((int)sVar54 >> 2) * 4);
    *puVar12 = uVar9;
    if (0 < (int)sVar54) {
      memcpy(pvVar17,pvVar57,sVar54);
      pvVar57 = *(void **)pSVar39;
    }
    *(void **)(this + 100) = pvVar17;
    *(undefined4 **)(this + 0x68) = puVar12 + 1;
    *(void **)(this + 0x6c) = (void *)((int)pvVar17 + uVar28 * 4);
    if (pvVar57 != (void *)0x0) {
      __wrap__ZdlPv(pvVar57);
    }
  }
  uVar9 = __wrap__Znwj(0xa0);
  uVar35 = *(undefined4 *)(this + 0x48);
  uVar11 = *(undefined4 *)(this + 0x4c);
  uVar42 = *(undefined4 *)(this + 0xc0);
  uVar13 = *(undefined4 *)(this + 0x88);
  uVar15 = *(undefined4 *)(this + 0x8c);
  uVar7 = *(undefined4 *)(this + 0xa0);
  uVar59 = *(undefined4 *)(this + 0xb8);
  uVar18 = *(undefined4 *)(this + 0xbc);
  uVar19 = *(undefined4 *)(this + 0x644);
  uVar20 = FUN_0029fa6e(uVar42);
  uVar21 = FUN_003793f0(*(undefined4 *)(this + 0xc0));
  uVar22 = FUN_001b249a(*(undefined4 *)(this + 0xc0));
  uVar60 = *(undefined4 *)(this + 0xb0);
  uVar55 = *(undefined4 *)(this + 0xb4);
  SVar3 = this[0x9c];
  uVar51 = *(undefined4 *)(this + 0x74);
  uVar46 = *(undefined4 *)(this + 0x630);
  uVar23 = FUN_0037e33e(*(undefined4 *)(this + 0xa0));
  FUN_002b9394(uVar9,this,uVar15,uVar19,uVar18,uVar42,uVar35,uVar59,uVar11,uVar13,uVar7,param_6,
               uVar20,uVar21,uVar22,uVar46,uVar51,SVar3 != (ShellApp)0x0,uVar60,uVar55,uVar23,4,1);
  iVar6 = *(int *)(this + 0xac);
  *(undefined4 *)(this + 0xac) = uVar9;
  if (iVar6 != 0) {
    FUN_002b9920();
    __wrap__ZdlPv();
  }
  iVar6 = FUN_00382b86(*(undefined4 *)(this + 0x630));
  if (iVar6 != 0) {
    FUN_0035eda8(*(undefined4 *)(this + 0x638),*(undefined4 *)(this + 0xac));
  }
  uVar9 = __wrap__Znwj(0x80);
  FUN_0020bce0(uVar9,*(undefined4 *)(this + 0xb8),*(undefined4 *)(this + 0xa4));
  iVar6 = *(int *)(this + 0x64c);
  *(undefined4 *)(this + 0x64c) = uVar9;
  if (iVar6 != 0) {
    FUN_0020bd2a();
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0xa0);
  uVar13 = *(undefined4 *)(this + 0xa4);
  uVar15 = *(undefined4 *)(this + 0xb8);
  uVar11 = FUN_001e8f1c(*(undefined4 *)(this + 0x628));
  FUN_0020e098(uVar9,uVar13,uVar15,uVar11);
  iVar6 = *(int *)(this + 0x650);
  *(undefined4 *)(this + 0x650) = uVar9;
  if (iVar6 != 0) {
    FUN_0020e348();
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0x1c);
  FUN_0020fc2c(uVar9,*(undefined4 *)(this + 0xa4));
  piVar50 = *(int **)(this + 0x654);
  *(undefined4 *)(this + 0x654) = uVar9;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 4))();
  }
  uVar9 = __wrap__Znwj(0x1c);
  FUN_002fd750(uVar9,*(undefined4 *)(this + 0xa4));
  iVar6 = *(int *)(this + 0x658);
  *(undefined4 *)(this + 0x658) = uVar9;
  if (iVar6 != 0) {
    piVar50 = *(int **)(iVar6 + 0x10);
    while (piVar50 != (int *)0x0) {
      piVar50 = (int *)*piVar50;
      __wrap__ZdlPv();
    }
    iVar10 = *(int *)(iVar6 + 8);
    *(undefined4 *)(iVar6 + 8) = 0;
    if (iVar10 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar6);
  }
  uVar9 = __wrap__Znwj(1);
  FUN_0019220e();
  iVar6 = *(int *)(this + 0x65c);
  *(undefined4 *)(this + 0x65c) = uVar9;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  uVar9 = __wrap__Znwj(0x808);
  uVar11 = (**(code **)(**(int **)pSVar49 + 0x94))();
  uVar13 = (**(code **)(**(int **)pSVar49 + 0x98))();
  FUN_00365540(uVar9,uVar11,uVar13);
  iVar6 = *(int *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = uVar9;
  if (iVar6 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  pfVar43 = *(float **)(DAT_0019a198 + 0x199e94);
  fVar24 = (float)FUN_00388c18(*pfVar43);
  if (fVar24 != *pfVar43) {
    FUN_00333fcc(fVar24,1);
  }
  iVar6 = __wrap__Znwj(400);
  FUN_001c1a60(iVar6,*(undefined4 *)(this + 0xbc),*(undefined4 *)(this + 0x20),
               *(undefined4 *)(this + 0x630));
  piVar50 = (int *)__wrap__Znwj(0x10);
  piVar44 = *(int **)(this + 0xf4);
  piVar32 = (int *)(DAT_0019a19c + 0x199edc);
  *(int *)(this + 0xf0) = iVar6;
  *(int **)(this + 0xf4) = piVar50;
  piVar50[2] = 0;
  piVar50[3] = iVar6;
  *piVar50 = *piVar32 + 8;
  piVar50[1] = 0;
  if (piVar44 != (int *)0x0) {
    piVar50 = piVar44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar44 + 8))(piVar44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  uVar9 = __wrap__Znwj(0x438);
  piVar50 = *(int **)(this + 0x1c);
  uVar11 = *(undefined4 *)(this + 0x20);
  uVar13 = *(undefined4 *)(this + 0x28);
  uVar15 = (**(code **)(*piVar50 + 0x94))(piVar50);
  uVar7 = (**(code **)(**(int **)pSVar49 + 0x98))();
  uVar59 = (**(code **)(**(int **)pSVar49 + 0x9c))();
  uVar18 = *(undefined4 *)(this + 0xa4);
  uVar19 = *(undefined4 *)(this + 0xb8);
  uVar20 = *(undefined4 *)(this + 0xbc);
  uVar21 = FUN_001e8f20(*(undefined4 *)(this + 0x628));
  uVar22 = FUN_0037c1a8(*(undefined4 *)(this + 0x88));
  uVar23 = FUN_0037c1b8(*(undefined4 *)(this + 0x88));
  uVar35 = FUN_00277eb8(pVVar14);
  uVar51 = *(undefined4 *)(this + 0xf0);
  uVar46 = *(undefined4 *)(this + 0x644);
  uVar55 = *(undefined4 *)(this + 0x630);
  uVar42 = FUN_002a9e10(*(undefined4 *)(this + 0x88));
  FUN_001ca7bc(uVar9,piVar50,uVar11,uVar13,uVar15,uVar7,uVar59,uVar18,uVar19,uVar20,uVar21,uVar22,
               uVar23,uVar35,0,uVar55,uVar51,uVar46,uVar42);
  piVar50 = *(int **)pSVar41;
  *(undefined4 *)pSVar41 = uVar9;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 4))();
    uVar9 = *(undefined4 *)pSVar41;
  }
  uVar11 = FUN_0037e380(*(undefined4 *)pSVar40);
  FUN_001cf120(uVar9,uVar11);
  uVar9 = __wrap__Znwj(0xc);
  FUN_001e215c(uVar9,*(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 200));
  iVar6 = *(int *)(this + 0xcc);
  *(undefined4 *)(this + 0xcc) = uVar9;
  if (iVar6 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  uVar9 = *(undefined4 *)(this + 0x8c);
  uVar11 = *(undefined4 *)(this + 0xa0);
  uVar13 = *(undefined4 *)(this + 0xac);
  uVar15 = *(undefined4 *)(this + 0xb4);
  uVar7 = *(undefined4 *)(this + 0xb8);
  uVar59 = *(undefined4 *)(this + 0xbc);
  uVar18 = *(undefined4 *)(this + 0xc0);
  uVar19 = *(undefined4 *)(this + 0x664);
  uVar20 = *(undefined4 *)(this + 0x630);
  iVar6 = FUN_0019220e(*(undefined4 *)(this + 0x634));
  if (*(char *)(iVar6 + 0x118) == '\0') {
    uVar21 = (**(code **)(**(int **)pSVar49 + 0x94))();
  }
  else {
    uVar21 = FUN_002bfd00(*(undefined4 *)(this + 0x634));
  }
  uVar22 = (**(code **)(**(int **)pSVar49 + 0x98))();
  uVar35 = *(undefined4 *)(this + 0x1c);
  uVar46 = *(undefined4 *)(this + 0xa4);
  uVar42 = *(undefined4 *)(this + 0x644);
  uVar23 = __wrap__Znwj(0x50);
  FUN_002e4202(uVar23,uVar35,*(undefined4 *)(this + 0xbc));
  FUN_00378b60(uVar18,uVar13,uVar9,uVar7,uVar15,uVar20,uVar59,uVar11,uVar19,pSVar39,uVar21,uVar22,
               this + 0x78,uVar46,0,uVar42,uVar35,param_10,uVar23,*(undefined4 *)(this + 200),
               *(undefined4 *)(this + 0x88),*(undefined4 *)(this + 0x638),
               *(undefined4 *)(this + 0x648));
  uVar9 = FUN_002bea08(*(undefined4 *)(this + 0xc0));
  uVar13 = *(undefined4 *)(this + 0xa8);
  uVar11 = FUN_002d9608();
  FUN_002eb774(uVar13,uVar11);
  iVar6 = FUN_0037e3bc(*(undefined4 *)pSVar40);
  if (iVar6 != 0) {
    FUN_002d7fce(uVar9,100);
  }
  uVar9 = *(undefined4 *)(this + 0xbc);
  local_d4 = (int *******)&local_d4;
  local_cc = 0;
  local_d0 = local_d4;
  pppppiVar25 = (int *****)__wrap__Znwj(0x24);
  iVar6 = DAT_0019a1a0;
  pppppiVar25[2] = (int ****)0x0;
  *pppppiVar25 = (int ****)(*(int *)(iVar6 + 0x19a140) + 8);
  pppppiVar25[1] = (int ****)0x0;
  pppppiVar47 = pppppiVar25 + 3;
  FUN_001e9ed0(pppppiVar47,uVar9);
  piVar50 = *(int **)(this + 0xfc);
  *(int ******)(this + 0xf8) = pppppiVar47;
  *(int ******)(this + 0xfc) = pppppiVar25;
  if (piVar50 == (int *)0x0) {
LAB_0019a180:
    pppppiVar56 = pppppiVar25 + 1;
    do {
      ExclusiveAccess(pppppiVar56);
      bVar4 = (bool)hasExclusiveAccess(pppppiVar56);
    } while (!bVar4);
    *pppppiVar56 = (int ****)((int)*pppppiVar56 + 1);
  }
  else {
    piVar32 = piVar50 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar32);
      iVar6 = *piVar32;
      bVar4 = (bool)hasExclusiveAccess(piVar32);
    } while (!bVar4);
    *piVar32 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar50 + 8))(piVar50);
      std::__ndk1::__shared_weak_count::__release_weak();
      pppppiVar47 = *(int ******)(this + 0xf8);
      pppppiVar25 = *(int ******)(this + 0xfc);
    }
    else {
      pppppiVar47 = *(int ******)(this + 0xf8);
      pppppiVar25 = *(int ******)(this + 0xfc);
    }
    if (pppppiVar25 != (int *****)0x0) goto LAB_0019a180;
    pppppiVar25 = (int *****)0x0;
  }
  ppppppiVar26 = (int ******)__wrap__Znwj(0x10);
  *ppppppiVar26 = (int *****)local_d4;
  ppppppiVar26[1] = (int *****)&local_d4;
  ppppppiVar26[2] = pppppiVar47;
  ppppppiVar26[3] = pppppiVar25;
  local_d4[1] = ppppppiVar26;
  pppppiVar25 = *(int ******)(this + 0xf0);
  pppppiVar47 = *(int ******)(this + 0xf4);
  local_cc = local_cc + 1;
  if (pppppiVar47 != (int *****)0x0) {
    pppppiVar56 = pppppiVar47 + 1;
    do {
      ExclusiveAccess(pppppiVar56);
      bVar4 = (bool)hasExclusiveAccess(pppppiVar56);
    } while (!bVar4);
    *pppppiVar56 = (int ****)((int)*pppppiVar56 + 1);
  }
  local_d4 = (int *******)ppppppiVar26;
  ppppppiVar27 = (int ******)__wrap__Znwj(0x10);
  pppppiVar56 = *(int ******)(this + 0x20);
  pppppiVar58 = *(int ******)(this + 0x24);
  *ppppppiVar27 = (int *****)ppppppiVar26;
  local_cc = local_cc + 1;
  ppppppiVar27[1] = (int *****)&local_d4;
  ppppppiVar27[2] = pppppiVar25;
  ppppppiVar27[3] = pppppiVar47;
  ppppppiVar26[1] = (int *****)ppppppiVar27;
  if (pppppiVar58 != (int *****)0x0) {
    pppppiVar47 = pppppiVar58 + 1;
    do {
      ExclusiveAccess(pppppiVar47);
      bVar4 = (bool)hasExclusiveAccess(pppppiVar47);
    } while (!bVar4);
    *pppppiVar47 = (int ****)((int)*pppppiVar47 + 1);
  }
  local_d4 = (int *******)ppppppiVar27;
  local_d4 = (int *******)__wrap__Znwj(0x10);
  *local_d4 = ppppppiVar27;
  ppppppiVar27[1] = (int *****)local_d4;
  local_cc = local_cc + 1;
  local_d4[1] = (int ******)&local_d4;
  local_d4[2] = (int ******)pppppiVar56;
  local_d4[3] = (int ******)pppppiVar58;
  iVar6 = __wrap__Znwj(0x5c);
  iVar10 = FUN_00381e94(*(undefined4 *)(this + 0x630));
  if (iVar10 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = FUN_00303190(*(undefined4 *)pSVar40);
    uVar28 = uVar28 ^ 1;
  }
  FUN_001f3fa0(iVar6,uVar28,*(undefined4 *)(this + 0xb8));
  piVar50 = (int *)__wrap__Znwj(0x10);
  piVar44 = *(int **)(this + 0xdc);
  piVar32 = (int *)(DAT_0019a5a4 + 0x19a288);
  *(int *)(this + 0xd8) = iVar6;
  *(int **)(this + 0xdc) = piVar50;
  piVar50[2] = 0;
  piVar50[3] = iVar6;
  *piVar50 = *piVar32 + 8;
  piVar50[1] = 0;
  if (piVar44 != (int *)0x0) {
    piVar50 = piVar44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar44 + 8))(piVar44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar6 = __wrap__Znwj(0x6f8);
  local_dc = *(undefined4 *)(this + 0xd8);
  local_d8 = *(int **)(this + 0xdc);
  if (local_d8 != (int *)0x0) {
    piVar50 = local_d8 + 1;
    do {
      ExclusiveAccess(piVar50);
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = *piVar50 + 1;
  }
  FUN_001e22f4(iVar6,&local_dc);
  piVar50 = (int *)__wrap__Znwj(0x10);
  piVar44 = *(int **)(this + 0xe4);
  piVar32 = (int *)(DAT_0019a5a8 + 0x19a300);
  *(int *)(this + 0xe0) = iVar6;
  *(int **)(this + 0xe4) = piVar50;
  piVar50[2] = 0;
  piVar50[3] = iVar6;
  *piVar50 = *piVar32 + 8;
  piVar50[1] = 0;
  if (piVar44 != (int *)0x0) {
    piVar50 = piVar44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar44 + 8))(piVar44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_d8 != (int *)0x0) {
    piVar50 = local_d8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*local_d8 + 8))(local_d8);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar6 = DAT_0019a5ac + 0x19a37c;
  local_b0 = (duration)0x1;
  uStack_af = 0;
  local_a8 = (undefined1)iVar6;
  uStack_a7 = (undefined2)((uint)iVar6 >> 8);
  uStack_a5 = (undefined1)((uint)iVar6 >> 0x18);
  local_98 = (int *)&local_a8;
  FUN_0019bbde(&local_f0,&local_b0,1);
  if ((int *)&local_a8 == local_98) {
    pcVar34 = *(code **)(*local_98 + 0x10);
LAB_0019a396:
    (*pcVar34)();
  }
  else if (local_98 != (int *)0x0) {
    pcVar34 = *(code **)(*local_98 + 0x14);
    goto LAB_0019a396;
  }
  uVar9 = __wrap__Znwj(0x14);
  thunk_FUN_0020a976(uVar9,&local_f0);
  FUN_001a55b0(&local_b0,uVar9,0);
  uVar9 = *(undefined4 *)(this + 0x100);
  piVar50 = *(int **)(this + 0x104);
  *(uint *)(this + 0x100) = CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
  *(int **)(this + 0x104) = piStack_ac;
  local_b0 = SUB41(uVar9,0);
  uStack_af = (undefined1)((uint)uVar9 >> 8);
  uStack_ae = (undefined2)((uint)uVar9 >> 0x10);
  piStack_ac = piVar50;
  if (piVar50 != (int *)0x0) {
    piVar32 = piVar50 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar32);
      iVar6 = *piVar32;
      bVar4 = (bool)hasExclusiveAccess(piVar32);
    } while (!bVar4);
    *piVar32 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar50 + 8))(piVar50);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar6 = __wrap__Znwj(0x58);
  FUN_0020b73c(iVar6,*(undefined4 *)(this + 0x100));
  piVar50 = (int *)__wrap__Znwj(0x10);
  piVar44 = *(int **)(this + 0x10c);
  piVar32 = (int *)(DAT_0019a5b0 + 0x19a40c);
  *(int *)(this + 0x108) = iVar6;
  *(int **)(this + 0x10c) = piVar50;
  piVar50[2] = 0;
  piVar50[3] = iVar6;
  *piVar50 = *piVar32 + 8;
  piVar50[1] = 0;
  if (piVar44 != (int *)0x0) {
    piVar50 = piVar44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar44 + 8))(piVar44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  iVar6 = __wrap__Znwj(0x60);
  FUN_0019bc54(&local_fc,&local_d4);
  local_104 = *(undefined4 *)(this + 0xd8);
  local_100 = *(int **)(this + 0xdc);
  if (local_100 != (int *)0x0) {
    piVar50 = local_100 + 1;
    do {
      ExclusiveAccess(piVar50);
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = *piVar50 + 1;
  }
  local_10c = *(undefined4 *)(this + 0xe0);
  local_108 = *(int **)(this + 0xe4);
  if (local_108 != (int *)0x0) {
    piVar50 = local_108 + 1;
    do {
      ExclusiveAccess(piVar50);
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = *piVar50 + 1;
  }
  FUN_0022bc64(iVar6,*(undefined4 *)(DAT_0019a5b4 + 0x19a49c),&local_fc,&local_104,&local_10c);
  piVar50 = (int *)__wrap__Znwj(0x10);
  piVar44 = *(int **)(this + 0xec);
  piVar32 = (int *)(DAT_0019a5b8 + 0x19a4b8);
  *(int *)(this + 0xe8) = iVar6;
  *(int **)(this + 0xec) = piVar50;
  piVar50[2] = 0;
  piVar50[3] = iVar6;
  *piVar50 = *piVar32 + 8;
  piVar50[1] = 0;
  if (piVar44 != (int *)0x0) {
    piVar50 = piVar44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar44 + 8))(piVar44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_108 != (int *)0x0) {
    piVar50 = local_108 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*local_108 + 8))(local_108);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_100 != (int *)0x0) {
    piVar50 = local_100 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar50);
      iVar6 = *piVar50;
      bVar4 = (bool)hasExclusiveAccess(piVar50);
    } while (!bVar4);
    *piVar50 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*local_100 + 8))(local_100);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_f4 != 0) {
    *(undefined4 *)(*piStack_f8 + 4) = *(undefined4 *)(local_fc + 4);
    **(int **)(local_fc + 4) = *piStack_f8;
    local_f4 = 0;
    piVar50 = piStack_f8;
    while (piVar50 != &local_fc) {
      piVar32 = (int *)piVar50[1];
      piVar44 = (int *)piVar50[3];
      if (piVar44 != (int *)0x0) {
        piVar29 = piVar44 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar29);
          iVar6 = *piVar29;
          bVar4 = (bool)hasExclusiveAccess(piVar29);
        } while (!bVar4);
        *piVar29 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar44 + 8))(piVar44);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(piVar50);
      piVar50 = piVar32;
    }
  }
  iVar6 = FUN_00303190(*(undefined4 *)pSVar40);
  if (iVar6 != 0) {
    uVar11 = **(undefined4 **)(DAT_0019a86c + 0x19a5d0);
    uVar9 = *(undefined4 *)(this + 0x20);
    piStack_ac = *(int **)(this + 0x24);
    local_b0 = SUB41(uVar9,0);
    uStack_af = (undefined1)((uint)uVar9 >> 8);
    uStack_ae = (undefined2)((uint)uVar9 >> 0x10);
    if (piStack_ac != (int *)0x0) {
      piVar50 = piStack_ac + 1;
      do {
        ExclusiveAccess(piVar50);
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = *piVar50 + 1;
    }
    uVar9 = *(undefined4 *)(this + 0xf0);
    local_a4 = *(int **)(this + 0xf4);
    local_a8 = (undefined1)uVar9;
    uStack_a7 = (undefined2)((uint)uVar9 >> 8);
    uStack_a5 = (undefined1)((uint)uVar9 >> 0x18);
    if (local_a4 != (int *)0x0) {
      piVar50 = local_a4 + 1;
      do {
        ExclusiveAccess(piVar50);
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = *piVar50 + 1;
    }
    local_a0 = *(undefined4 *)(this + 0xf8);
    local_9c = *(int **)(this + 0xfc);
    if (local_9c != (int *)0x0) {
      piVar50 = local_9c + 1;
      do {
        ExclusiveAccess(piVar50);
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = *piVar50 + 1;
    }
    FUN_0019bd24(&local_118,&local_b0,3);
    piVar50 = (int *)__wrap__Znwj(0x40);
    piVar32 = (int *)(DAT_0019a870 + 0x19a63a);
    piVar50[2] = 0;
    *piVar50 = *piVar32 + 8;
    piVar50[1] = 0;
    local_120 = FUN_00217e64(piVar50 + 3);
    local_11c = piVar50;
    FUN_0021f1ec(uVar11,&local_118,&local_120);
    if (local_11c != (int *)0x0) {
      piVar50 = local_11c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar50);
        iVar6 = *piVar50;
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_11c + 8))(local_11c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar10 = local_118;
    iVar6 = local_114;
    if (local_118 != 0) {
      for (; iVar6 != iVar10; iVar6 = iVar6 + -8) {
        piVar50 = *(int **)(iVar6 + -4);
        if (piVar50 != (int *)0x0) {
          piVar32 = piVar50 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar32);
            iVar36 = *piVar32;
            bVar4 = (bool)hasExclusiveAccess(piVar32);
          } while (!bVar4);
          *piVar32 = iVar36 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar36 == 0) {
            (**(code **)(*piVar50 + 8))(piVar50);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      local_114 = iVar10;
      __wrap__ZdlPv(local_118);
    }
    if (local_9c != (int *)0x0) {
      piVar50 = local_9c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar50);
        iVar6 = *piVar50;
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_9c + 8))(local_9c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_a4 != (int *)0x0) {
      piVar50 = local_a4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar50);
        iVar6 = *piVar50;
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_a4 + 8))(local_a4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piStack_ac != (int *)0x0) {
      piVar50 = piStack_ac + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar50);
        iVar6 = *piVar50;
        bVar4 = (bool)hasExclusiveAccess(piVar50);
      } while (!bVar4);
      *piVar50 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piStack_ac + 8))(piStack_ac);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar11 = *(undefined4 *)(this + 0x20);
    uVar13 = **(undefined4 **)(DAT_0019a874 + 0x19a760);
    uVar9 = FUN_0037c1a8(*(undefined4 *)(this + 0x88));
    FUN_001b1e6c(uVar13,uVar11,pVVar14,0,uVar9);
    uVar9 = **(undefined4 **)(DAT_0019a878 + 0x19a782);
    FUN_001b7f6c(auStack_124,*(undefined4 *)(this + 0x630));
    FUN_001b89b0(&local_128,auStack_124);
    FUN_001bdf18(uVar9,&local_128);
    piVar50 = local_128;
    local_128 = (int *)0x0;
    if (piVar50 != (int *)0x0) {
      (**(code **)(*piVar50 + 4))();
    }
    FUN_001b7f70(&local_b0,auStack_124);
    FUN_001bdf30(uVar9,&local_b0);
    piVar50 = (int *)CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
    if (piVar50 != (int *)0x0) {
      piVar32 = piVar50;
      piVar44 = piStack_ac;
      if (piStack_ac != piVar50) {
        do {
          if (piVar44[-3] != 0) {
            piVar44[-2] = piVar44[-3];
            __wrap__ZdlPv();
          }
          if (piVar44[-7] != 0) {
            piVar44[-6] = piVar44[-7];
            __wrap__ZdlPv();
          }
          if ((*(byte *)(piVar44 + -10) & 1) != 0) {
            __wrap__ZdlPv(piVar44[-8]);
          }
          piVar44 = piVar44 + -0xb;
        } while (piVar50 != piVar44);
        piVar32 = (int *)CONCAT22(uStack_ae,CONCAT11(uStack_af,local_b0));
      }
      piStack_ac = piVar50;
      __wrap__ZdlPv(piVar32);
    }
    FUN_001fb8e8(**(undefined4 **)(DAT_0019a87c + 0x19a810),*(undefined4 *)(this + 0x654));
  }
  iVar6 = FUN_00217492(*(undefined4 *)(this + 0x660));
  if (iVar6 != 0) {
    FUN_003955bc(*(undefined4 *)(this + 0x63c));
  }
  FUN_002174a0(DAT_0019a880 + 0x19a830,*(undefined4 *)(this + 0x48));
  uVar11 = *(undefined4 *)(this + 0xb8);
  uVar61 = FUN_00483700(*(undefined4 *)(this + 0x620),*(undefined4 *)(this + 0x624));
  uVar9 = (undefined4)((ulonglong)uVar61 >> 0x20);
  FUN_003442e0(uVar11,uVar9,(int)uVar61,uVar9);
  while (iVar6 = FUN_004fd6ac(*(undefined4 *)(this + 0x40)), iVar6 == 0) {
    FUN_004c47d6(*(undefined4 *)(this + 0x48));
    FUN_0019bde0(this);
    FUN_004c4838(*(undefined4 *)(this + 0x48));
  }
  iVar6 = FUN_00217492(*(undefined4 *)(this + 0x660));
  if (iVar6 != 0) {
    FUN_003958a8(*(undefined4 *)(this + 0x63c));
  }
  puVar30 = (undefined8 *)__wrap__Znwj(0x10);
  local_a8 = SUB41(puVar30,0);
  uStack_a7 = (undefined2)((uint)puVar30 >> 8);
  uStack_a5 = (undefined1)((uint)puVar30 >> 0x18);
  *puVar30 = *(undefined8 *)(DAT_0019a8d0 + 0x19a8a4);
  *(undefined4 *)((int)puVar30 + 7) = 0x65646f4d;
  *(undefined1 *)((int)puVar30 + 0xb) = 0;
  piStack_ac = (int *)0xb;
  local_b0 = (duration)0x11;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  iVar6 = (**(code **)(**(int **)pSVar49 + 0x30))();
  if (iVar6 != 0) {
    FUN_0019c06c(this);
  }
  uVar61 = *(undefined8 *)(DAT_0019acc8 + 0x19a8fa);
  uStack_af = (undefined1)uVar61;
  uStack_ae = (undefined2)((ulonglong)uVar61 >> 8);
  piStack_ac = (int *)((ulonglong)uVar61 >> 0x18);
  local_a8 = (undefined1)((ulonglong)uVar61 >> 0x38);
  local_b0 = (duration)0x14;
  uStack_a7 = 0x6574;
  uStack_a5 = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_002174a0(DAT_0019accc + 0x19a934,*(undefined4 *)(this + 0x48));
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acd0 + 0x19a948);
  uVar11 = *(undefined4 *)(DAT_0019acd0 + 0x19a94c);
  uVar13 = *(undefined4 *)(DAT_0019acd0 + 0x19a950);
  uVar15 = *(undefined4 *)(DAT_0019acd0 + 0x19a954);
  uVar61 = *(undefined8 *)(DAT_0019acd0 + 0x19a95a);
  *(undefined8 *)((int)puVar12 + 10) = *(undefined8 *)(DAT_0019acd0 + 0x19a952);
  *(undefined8 *)((int)puVar12 + 0x12) = uVar61;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x1a;
  *(undefined1 *)((int)puVar12 + 0x1a) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00344454(*(undefined4 *)(this + 0xb8));
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acd4 + 0x19a996);
  uVar11 = *(undefined4 *)(DAT_0019acd4 + 0x19a99a);
  uVar13 = *(undefined4 *)(DAT_0019acd4 + 0x19a99e);
  uVar15 = *(undefined4 *)(DAT_0019acd4 + 0x19a9a2);
  *(undefined4 *)((int)puVar12 + 0xf) = 0x726f7469;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x13;
  *(undefined1 *)((int)puVar12 + 0x13) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00365ebe(*(undefined4 *)(this + 0x84));
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acd8 + 0x19a9e2);
  uVar11 = *(undefined4 *)(DAT_0019acd8 + 0x19a9e6);
  uVar13 = *(undefined4 *)(DAT_0019acd8 + 0x19a9ea);
  uVar15 = *(undefined4 *)(DAT_0019acd8 + 0x19a9ee);
  uVar61 = *(undefined8 *)(DAT_0019acd8 + 0x19a9f3);
  *(undefined8 *)((int)puVar12 + 9) = *(undefined8 *)(DAT_0019acd8 + 0x19a9eb);
  *(undefined8 *)((int)puVar12 + 0x11) = uVar61;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x19;
  *(undefined1 *)((int)puVar12 + 0x19) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00299a2c(*(undefined4 *)(this + 0x478));
  iVar6 = *(int *)(this + 0x478);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0x478) = 0;
  if (iVar6 != 0) {
    FUN_00299148();
    __wrap__ZdlPv();
  }
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acdc + 0x19aa4e);
  uVar11 = *(undefined4 *)(DAT_0019acdc + 0x19aa52);
  uVar13 = *(undefined4 *)(DAT_0019acdc + 0x19aa56);
  uVar15 = *(undefined4 *)(DAT_0019acdc + 0x19aa5a);
  *(undefined8 *)((int)puVar12 + 0xe) = *(undefined8 *)(DAT_0019acdc + 0x19aa5c);
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x16;
  *(undefined1 *)((int)puVar12 + 0x16) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_00365410();
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019ace0 + 0x19aa98);
  uVar11 = *(undefined4 *)(DAT_0019ace0 + 0x19aa9c);
  uVar13 = *(undefined4 *)(DAT_0019ace0 + 0x19aaa0);
  uVar15 = *(undefined4 *)(DAT_0019ace0 + 0x19aaa4);
  puVar12[4] = 0x7372656c;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x14;
  *(undefined1 *)(puVar12 + 5) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  iVar6 = *(int *)(this + 0xac);
  *(undefined4 *)(this + 0xac) = 0;
  if (iVar6 != 0) {
    FUN_002b9920();
    __wrap__ZdlPv();
  }
  iVar6 = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xd0) = 0;
  if (iVar6 != 0) {
    FUN_001eedf0();
    __wrap__ZdlPv();
  }
  piVar50 = *(int **)pSVar41;
  *(undefined4 *)pSVar41 = 0;
  if (piVar50 != (int *)0x0) {
    (**(code **)(*piVar50 + 4))();
  }
  iVar6 = *(int *)(this + 0xcc);
  *(undefined4 *)(this + 0xcc) = 0;
  if (iVar6 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar6 = *(int *)(this + 0xa8);
  *(undefined4 *)(this + 0xa8) = 0;
  if (iVar6 != 0) {
    FUN_002eaac4();
    __wrap__ZdlPv();
  }
  iVar6 = *(int *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = 0;
  if (iVar6 != 0) {
    FUN_003658e4();
    __wrap__ZdlPv();
  }
  iVar6 = *(int *)(this + 0xc0);
  *(undefined4 *)(this + 0xc0) = 0;
  if (iVar6 != 0) {
    thunk_FUN_003788d0();
    __wrap__ZdlPv();
  }
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019ace4 + 0x19ab60);
  uVar11 = *(undefined4 *)(DAT_0019ace4 + 0x19ab64);
  uVar13 = *(undefined4 *)(DAT_0019ace4 + 0x19ab68);
  *puVar12 = *(undefined4 *)(DAT_0019ace4 + 0x19ab5c);
  puVar12[1] = uVar9;
  puVar12[2] = uVar11;
  puVar12[3] = uVar13;
  *(undefined2 *)(puVar12 + 4) = 0x73;
  piStack_ac = (int *)0x11;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_004c9834(pSVar33);
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019ace8 + 0x19ab9c);
  uVar11 = *(undefined4 *)(DAT_0019ace8 + 0x19aba0);
  uVar13 = *(undefined4 *)(DAT_0019ace8 + 0x19aba4);
  uVar15 = *(undefined4 *)(DAT_0019ace8 + 0x19aba8);
  uVar61 = *(undefined8 *)(DAT_0019ace8 + 0x19abb0);
  *(undefined8 *)(puVar12 + 3) = *(undefined8 *)(DAT_0019ace8 + 0x19aba8);
  *(undefined8 *)(puVar12 + 5) = uVar61;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x1c;
  *(undefined1 *)(puVar12 + 7) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_001d7f1c(*(undefined4 *)(this + 0x20));
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acec + 0x19abe8);
  uVar11 = *(undefined4 *)(DAT_0019acec + 0x19abec);
  uVar13 = *(undefined4 *)(DAT_0019acec + 0x19abf0);
  uVar15 = *(undefined4 *)(DAT_0019acec + 0x19abf4);
  uVar61 = *(undefined8 *)(DAT_0019acec + 0x19abf9);
  *(undefined8 *)((int)puVar12 + 9) = *(undefined8 *)(DAT_0019acec + 0x19abf1);
  *(undefined8 *)((int)puVar12 + 0x11) = uVar61;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x19;
  *(undefined1 *)((int)puVar12 + 0x19) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  (**(code **)(**(int **)pSVar49 + 0x14))();
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acf0 + 0x19ac38);
  uVar11 = *(undefined4 *)(DAT_0019acf0 + 0x19ac3c);
  uVar13 = *(undefined4 *)(DAT_0019acf0 + 0x19ac40);
  uVar15 = *(undefined4 *)(DAT_0019acf0 + 0x19ac44);
  uVar61 = *(undefined8 *)(DAT_0019acf0 + 0x19ac4a);
  *(undefined8 *)((int)puVar12 + 10) = *(undefined8 *)(DAT_0019acf0 + 0x19ac42);
  *(undefined8 *)((int)puVar12 + 0x12) = uVar61;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x1a;
  *(undefined1 *)((int)puVar12 + 0x1a) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  (**(code **)(**(int **)pSVar49 + 0xc))();
  puVar12 = (undefined4 *)__wrap__Znwj(0x20);
  local_a8 = SUB41(puVar12,0);
  uStack_a7 = (undefined2)((uint)puVar12 >> 8);
  uStack_a5 = (undefined1)((uint)puVar12 >> 0x18);
  uVar9 = *(undefined4 *)(DAT_0019acf4 + 0x19ac88);
  uVar11 = *(undefined4 *)(DAT_0019acf4 + 0x19ac8c);
  uVar13 = *(undefined4 *)(DAT_0019acf4 + 0x19ac90);
  uVar15 = *(undefined4 *)(DAT_0019acf4 + 0x19ac94);
  uVar61 = *(undefined8 *)(DAT_0019acf4 + 0x19ac9b);
  *(undefined8 *)((int)puVar12 + 0xb) = *(undefined8 *)(DAT_0019acf4 + 0x19ac93);
  *(undefined8 *)((int)puVar12 + 0x13) = uVar61;
  *puVar12 = uVar9;
  puVar12[1] = uVar11;
  puVar12[2] = uVar13;
  puVar12[3] = uVar15;
  piStack_ac = (int *)0x1b;
  *(undefined1 *)((int)puVar12 + 0x1b) = 0;
  local_b0 = (duration)0x21;
  uStack_af = 0;
  uStack_ae = 0;
  FUN_00217cd4(param_11,&local_b0);
  if (((byte)local_b0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_a5,CONCAT21(uStack_a7,local_a8)));
  }
  FUN_002bfc94(*(undefined4 *)(this + 0x634));
  while (piVar50 = local_f0, local_e8 != 0) {
    iVar6 = *(int *)local_e8;
    piVar50 = *(int **)(local_e8 + 0x20);
    if ((int *)(local_e8 + 0x10) == piVar50) {
      pcVar34 = *(code **)(*piVar50 + 0x10);
LAB_0019acfc:
      (*pcVar34)();
    }
    else if (piVar50 != (int *)0x0) {
      pcVar34 = *(code **)(*piVar50 + 0x14);
      goto LAB_0019acfc;
    }
    __wrap__ZdlPv(local_e8);
    local_e8 = iVar6;
  }
  local_f0 = (int *)0x0;
  if (piVar50 != (int *)0x0) {
    __wrap__ZdlPv();
  }
  if (local_cc != 0) {
    (*local_d0)[1] = (int *****)local_d4[1];
    *local_d4[1] = (int *****)*local_d0;
    local_cc = 0;
    pppppppiVar52 = local_d0;
    while ((int ********)pppppppiVar52 != &local_d4) {
      pppppppiVar53 = (int *******)pppppppiVar52[1];
      ppppppiVar26 = pppppppiVar52[3];
      if (ppppppiVar26 != (int ******)0x0) {
        ppppppiVar27 = ppppppiVar26 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppppppiVar27);
          pppppiVar47 = *ppppppiVar27;
          bVar4 = (bool)hasExclusiveAccess(ppppppiVar27);
        } while (!bVar4);
        *ppppppiVar27 = (int *****)((int)pppppiVar47 + -1);
        DataMemoryBarrier(0x1b);
        if (pppppiVar47 == (int *****)0x0) {
          (*(code *)(*ppppppiVar26)[2])(ppppppiVar26);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      __wrap__ZdlPv(pppppppiVar52);
      pppppppiVar52 = pppppppiVar53;
    }
  }
LAB_0019ad86:
  FUN_004fdb38(DAT_0019b0d0 + 0x19ad8e,DAT_0019b0d4 + 0x19ad90);
  FUN_00217d20(param_11);
  if (*piVar48 == local_44) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_44);
}

