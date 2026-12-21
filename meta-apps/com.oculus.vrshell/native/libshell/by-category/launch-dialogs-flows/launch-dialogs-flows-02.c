// launch-dialogs-flows part 2 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0019f3a0  ShellApp::UpdateFrame  [checklist]
//   001a1178  ShellApp__FUN_001a1178  [neighbor]
//   001a1358  ShellApp__FUN_001a1358  [source]
//   001a14d4  ShellApp::Frame_ProcessPanelCommands  [tag]
//   001a1944  ShellApp::UpdateInput  [checklist]
//   001a7dcc  ShellApp::Start  [checklist]
//   002b9dfc  ShellApp::ReportInitialLaunchState  [checklist]
//   002bb446  ShellApp::DecideHomeIdleState  [checklist]
//   002bc168  ShellApp::BroadcastShellModeChange  [checklist]
//   00215698  ShellConfig::SelectByDeviceMode  [checklist]
//   0037c2d4  ShellConfig::BuildFromGatekeepers  [checklist]
//   0037d3e8  ShellConfig::Build  [checklist]
//   0037a344  ShellEnvHomeLoadingFlow__FUN_0037a344  [source]
//   001a7398  ShellEnvOverlayServiceJNI__FUN_001a7398  [neighbor]
//   00342960  ShellFrameAnalytics__FUN_00342960  [source]
//   00342b08  ShellFrameAnalytics__FUN_00342b08  [source]
//   00212888  ShellFrameHelpers::UpdateAudio  [tag]
//   00212c68  ShellFrameHelpers::UpdatePanels  [tag]
//   002136a8  ShellFrameHelpers__FUN_002136a8  [source]
//   0021443c  ShellFrameHelpers::UpdateLayout  [tag]
//   002144dc  ShellFrameHelpers::RenderSceneGraph  [tag]
//   003f0cc4  ShellIPC__FUN_003f0cc4  [source]
//   00215818  ShellInitHelpers__FUN_00215818  [source]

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


// ==== 001a1178  FUN_001a1178  size=466

void FUN_001a1178(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *extraout_r1;
  char *extraout_r1_00;
  undefined4 *puVar8;
  int *unaff_r7;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))();
  uVar11 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x70))();
  pcVar7 = (char *)((ulonglong)uVar11 >> 0x20);
  pcVar10 = *(char **)(param_2 + 0x10);
  if (pcVar10 != (char *)0x0) {
    uVar2 = (int)pcVar10 - ((uint)pcVar10 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    pcVar7 = (char *)0x5bd1e995;
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      pcVar7 = pcVar10 + -1;
      pcVar9 = (char *)((uint)pcVar7 & 0xf4d78ecd);
    }
    else {
      pcVar9 = (char *)0xf4d78ecd;
      if (pcVar10 < (char *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pcVar10);
        pcVar7 = extraout_r1;
        pcVar9 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_2 + 0xc) + (int)pcVar9 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r7 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar2 < 2) {
        pcVar7 = "IPanelApp";
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_001a1324;
          }
          else if ((char *)(unaff_r7[1] & (uint)(pcVar10 + -1)) != pcVar9) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          pcVar6 = (char *)unaff_r7[1];
          pcVar7 = (char *)0xf4d78ecd;
          if (pcVar6 == (char *)0xf4d78ecd) {
            pcVar7 = "IPanelApp";
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_001a1324;
          }
          else {
            if (pcVar10 <= pcVar6) {
              FUN_0057a3fc(pcVar6,pcVar10);
              pcVar6 = extraout_r1_00;
              pcVar7 = extraout_r1_00;
            }
            if (pcVar6 != pcVar9) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_2,pcVar7);
  puVar8 = (undefined4 *)*puVar4;
  puVar4 = (undefined4 *)puVar4[1];
  if (puVar8 == puVar4) goto LAB_001a1336;
LAB_001a124a:
  do {
    iVar5 = (**(code **)(*(int *)*puVar8 + 0x144))();
    if ((iVar5 != 0) && (iVar5 = FUN_0037c17a(*(undefined4 *)(param_1 + 0x88)), iVar1 < iVar5)) {
      iVar1 = iVar5;
    }
    puVar8 = puVar8 + 2;
  } while (puVar4 != puVar8);
LAB_001a1336:
                    /* WARNING: Could not recover jumptable at 0x001a1348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),iVar1,(int)uVar11);
  return;
LAB_001a1324:
  puVar8 = (undefined4 *)unaff_r7[3];
  puVar4 = (undefined4 *)unaff_r7[4];
  if (puVar8 == puVar4) goto LAB_001a1336;
  goto LAB_001a124a;
}


// ==== 001a1358  FUN_001a1358  size=362

undefined4 FUN_001a1358(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar1 = FUN_00381cf0(*(undefined4 *)(param_1 + 0x630));
  if (iVar1 != 0) {
    return 0;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x54))();
  uVar5 = (uint)*(byte *)(param_1 + 0x600);
  if (uVar5 == uVar2) goto LAB_001a14ac;
  *(char *)(param_1 + 0x600) = (char)uVar2;
  dVar9 = (double)FUN_004835f0();
  dVar8 = *(double *)(param_1 + 0x608);
  dVar7 = dVar9 - dVar8;
  if (dVar8 == 0.0) {
    dVar7 = 0.0;
  }
  *(double *)(param_1 + 0x608) = dVar9;
  pcVar6 = "unmounted";
  if (*(char *)(param_1 + 0x600) != '\0') {
    pcVar6 = "mounted";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
               "HMD Mount State Changed - %s - duration in prior state %lfs",pcVar6,
               *(char *)(param_1 + 0x600),dVar7);
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  iVar1 = FUN_002f2368();
  if (0 < iVar1) {
    if (*(char *)(param_1 + 0x600) == '\0') {
      iVar1 = FUN_00208e2c(*(undefined4 *)(param_1 + 0x478));
      if (iVar1 == 0) {
LAB_001a1418:
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        piVar3 = (int *)FUN_002f276a(uVar4,iVar1);
        if (piVar3 == (int *)0x0) goto LAB_001a1418;
        uVar4 = (**(code **)(*piVar3 + 0x74))();
      }
      FUN_00299a50(*(undefined4 *)(param_1 + 0x478),uVar4);
      uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f24a4(uVar4,2);
    }
    else {
      FUN_00379670(*(undefined4 *)(param_1 + 0xc0));
    }
  }
  if (*(char *)(param_1 + 0x600) != '\0') {
    FUN_003ede00(*(undefined4 *)(param_1 + 0x644));
  }
  uVar4 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xc0));
  FUN_0029d5cc(uVar4,*(undefined1 *)(param_1 + 0x600));
  uVar4 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
  FUN_0029fc66(uVar4,*(undefined1 *)(param_1 + 0x600));
  uVar4 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
  FUN_002b7c3c(uVar4,*(undefined1 *)(param_1 + 0x600));
  FUN_0020db78(*(undefined4 *)(param_1 + 0x64c),*(undefined1 *)(param_1 + 0x600));
  FUN_00210d48(*(undefined4 *)(param_1 + 0x654),*(undefined1 *)(param_1 + 0x600));
  FUN_00348cac(*(undefined4 *)(param_1 + 0xb8),*(undefined1 *)(param_1 + 0x600),SUB84(dVar7,0),
               (int)((ulonglong)dVar7 >> 0x20));
  if (*(char *)(param_1 + 0x600) != '\0') {
    return 0;
  }
  FUN_0034293c(*(undefined4 *)(param_1 + 0x618),1);
  uVar5 = (uint)*(byte *)(param_1 + 0x600);
LAB_001a14ac:
  if (uVar5 != 0) {
    return 0;
  }
  return 1;
}


// ==== 001a14d4  FUN_001a14d4  size=980

void FUN_001a14d4(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *extraout_r1;
  byte *extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *unaff_r7;
  int *piVar13;
  undefined4 *puVar14;
  uint *puVar15;
  byte *unaff_r9;
  int *piVar16;
  undefined4 *local_78;
  byte *local_70;
  byte *local_6c;
  byte *pbStack_68;
  int local_64;
  int local_60;
  uint uStack_5c;
  int *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [32];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  FUN_0053d4e8(auStack_4c,"ShellApp::Frame_ProcessPanelCommands");
  FUN_003435e0(auStack_48,*(undefined4 *)(param_1 + 0x618));
  uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar7 = *(byte **)(param_2 + 0x10);
  local_60 = 0;
  local_50 = 0x3f800000;
  if (pbVar7 != (byte *)0x0) {
    uVar2 = (int)pbVar7 - ((uint)pbVar7 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r9 = (byte *)((uint)(pbVar7 + -1) & 0xf4d78ecd);
    }
    else {
      unaff_r9 = (byte *)0xf4d78ecd;
      if (pbVar7 < (byte *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pbVar7);
        unaff_r9 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_2 + 0xc) + (int)unaff_r9 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r7 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_001a172c;
          }
          else if ((byte *)(unaff_r7[1] & (uint)(pbVar7 + -1)) != unaff_r9) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          pbVar5 = (byte *)unaff_r7[1];
          if (pbVar5 == (byte *)0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_001a172c;
          }
          else {
            if (pbVar7 <= pbVar5) {
              FUN_0057a3fc(pbVar5,pbVar7);
              pbVar5 = extraout_r1_00;
            }
            if (pbVar5 != unaff_r9) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_2);
  puVar14 = (undefined4 *)*puVar4;
  local_78 = (undefined4 *)puVar4[1];
  if (puVar14 == local_78) goto LAB_001a173c;
LAB_001a15b2:
  do {
    piVar13 = (int *)*puVar14;
    local_64 = (**(code **)(*piVar13 + 0x2c))(piVar13);
    FUN_001a65f6(&local_70,&local_60,&local_64,&local_64);
    local_6c = (byte *)0x0;
    pbStack_68 = (byte *)0x0;
    local_70 = (byte *)0x0;
    piVar16 = (int *)(*(int **)(param_1 + 0x63c))[1];
    for (piVar3 = (int *)**(int **)(param_1 + 0x63c); piVar3 != piVar16; piVar3 = piVar3 + 4) {
      if (*piVar3 == local_64) {
        unaff_r9 = (byte *)(piVar3 + 1);
        if ((*unaff_r9 & 1) == 0) {
          iVar12 = (int)piVar3 + 5;
        }
        else {
          iVar12 = piVar3[3];
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                     "Panel %d found, processing command \'%s\'",*piVar3,iVar12);
        pbVar7 = local_6c;
        if (local_6c == pbStack_68) {
          FUN_001a67b4(&local_70,unaff_r9);
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_6c);
          local_6c = pbVar7 + 0xc;
        }
      }
    }
    FUN_002cc850(param_1 + 4,piVar13,&local_70);
    pbVar5 = local_70;
    pbVar7 = local_6c;
    if (local_70 != (byte *)0x0) {
      while (pbVar1 = pbVar7, pbVar1 != pbVar5) {
        pbVar7 = pbVar1 + -0xc;
        if ((*pbVar7 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
      }
      local_6c = pbVar5;
      __wrap__ZdlPv(local_70);
    }
    puVar14 = puVar14 + 2;
  } while (puVar14 != local_78);
LAB_001a173c:
  piVar3 = *(int **)(param_1 + 0x63c);
  puVar9 = (uint *)*piVar3;
  puVar15 = (uint *)piVar3[1];
  if (puVar9 == puVar15) {
    piVar3[1] = (int)puVar9;
    iVar12 = local_60;
    piVar3 = local_58;
  }
  else {
    do {
      uVar2 = uStack_5c;
      uVar11 = *puVar9;
      if (uStack_5c != 0) {
        uVar6 = uStack_5c - (uStack_5c >> 1 & 0x55555555);
        uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
        uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar6 < 2) {
          uVar8 = uStack_5c - 1 & uVar11;
        }
        else {
          uVar8 = uVar11;
          if (uStack_5c <= uVar11) {
            FUN_0057a3fc(uVar11,uStack_5c);
            uVar8 = extraout_r1_01;
          }
        }
        puVar14 = *(undefined4 **)(local_60 + uVar8 * 4);
        if (puVar14 != (undefined4 *)0x0) {
          unaff_r9 = (byte *)*puVar14;
        }
        if (puVar14 != (undefined4 *)0x0 && unaff_r9 != (byte *)0x0) {
          if (uVar6 < 2) {
            do {
              if (*(uint *)(unaff_r9 + 4) == uVar11) {
                if (*(uint *)(unaff_r9 + 8) == uVar11) goto LAB_001a17d2;
              }
              else if ((*(uint *)(unaff_r9 + 4) & uVar2 - 1) != uVar8) break;
              unaff_r9 = *(byte **)unaff_r9;
            } while (unaff_r9 != (byte *)0x0);
          }
          else {
            do {
              uVar6 = *(uint *)(unaff_r9 + 4);
              if (uVar6 == uVar11) {
                if (*(uint *)(unaff_r9 + 8) == uVar11) goto LAB_001a17d2;
              }
              else {
                if (uVar2 <= uVar6) {
                  FUN_0057a3fc(uVar6,uVar2);
                  uVar6 = extraout_r1_02;
                }
                if (uVar6 != uVar8) break;
              }
              unaff_r9 = *(byte **)unaff_r9;
            } while (unaff_r9 != (byte *)0x0);
          }
        }
      }
      if ((puVar9[1] & 1) == 0) {
        uVar2 = (int)puVar9 + 5;
      }
      else {
        uVar2 = puVar9[3];
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "Panel %d not found this frame, dropping command \'%s\'",uVar11,uVar2);
LAB_001a17d2:
      puVar9 = puVar9 + 4;
    } while (puVar9 != puVar15);
    iVar10 = **(int **)(param_1 + 0x63c);
    piVar3 = *(int **)(param_1 + 0x63c) + 1;
    for (iVar12 = *piVar3; iVar12 != iVar10; iVar12 = iVar12 + -0x10) {
      if ((*(byte *)(iVar12 + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar12 + -4));
      }
    }
    *piVar3 = iVar10;
    iVar12 = local_60;
    piVar3 = local_58;
  }
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    local_60 = iVar12;
    __wrap__ZdlPv();
    iVar12 = local_60;
  }
  local_60 = 0;
  if (iVar12 != 0) {
    __wrap__ZdlPv();
  }
  FUN_00340e18(auStack_48);
  FUN_0053d514(auStack_4c);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_001a172c:
  puVar14 = (undefined4 *)unaff_r7[3];
  local_78 = (undefined4 *)unaff_r7[4];
  if (puVar14 == local_78) goto LAB_001a173c;
  goto LAB_001a15b2;
}


// ==== 001a1944  FUN_001a1944  size=3064

void FUN_001a1944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int param_7,char *param_8,int *param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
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
  undefined8 *local_8a0;
  undefined **local_898;
  undefined **local_894;
  float local_890;
  float local_88c;
  float local_888;
  float local_884;
  float local_880;
  float local_87c;
  undefined8 local_878;
  undefined8 uStack_870;
  int *local_868;
  int *local_864;
  undefined4 local_85c;
  undefined4 uStack_858;
  undefined4 local_854;
  undefined4 uStack_850;
  undefined4 local_84c;
  undefined4 uStack_848;
  byte local_844 [8];
  undefined4 local_83c;
  undefined1 auStack_838 [204];
  undefined1 auStack_76c [204];
  undefined1 auStack_6a0 [344];
  undefined1 auStack_548 [348];
  undefined1 auStack_3ec [16];
  undefined1 auStack_3dc [4];
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  byte local_364;
  undefined4 local_35c;
  int local_328;
  int local_324;
  int local_2b0;
  int local_2ac;
  undefined1 auStack_228 [8];
  byte local_220;
  undefined4 local_218;
  byte local_1b4;
  undefined4 local_1ac;
  int local_178;
  int local_174;
  int local_100;
  int local_fc;
  undefined1 local_78;
  undefined4 local_6c;
  
  local_6c = (undefined4)__stack_chk_guard;
  FUN_0053d4e8(auStack_3dc,"ShellApp::Frame_UpdateInput");
  FUN_003cabac(*(undefined4 *)(param_1 + 0x628));
  FUN_001c43ac(*(undefined4 *)(param_1 + 0xf0),param_1 + 0x2c);
  uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
  FUN_002d79f0(auStack_3ec,uVar1);
  iVar2 = FUN_00381e94(*(undefined4 *)(param_1 + 0x630));
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
    uVar3 = uVar3 ^ 1;
  }
  FUN_001def36(*(undefined4 *)(param_1 + 0x20),uVar3);
  uVar9 = *(undefined4 *)(param_1 + 0xe0);
  uVar4 = FUN_002d764e(uVar1);
  FUN_001e63a0(uVar9,uVar4);
  iVar5 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
  iVar2 = DAT_006872d0;
  if (iVar5 == 0) {
    FUN_001f4cec(*(undefined4 *)(param_1 + 0xd8),param_5,uVar3);
    iVar2 = 0;
  }
  else {
    if (DAT_006872d0 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "%s:%d: Invariant failure (%s).shellSceneSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x938,
                   "shellSceneSystem != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001f9ed8(DAT_006872d0);
    if (DAT_006872c4 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "%s:%d: Invariant failure (%s).inputSystem is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x93b,
                   "inputSystem != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0021fe9c();
    iVar5 = *(int *)(param_1 + 0x654);
    if (iVar5 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "%s:%d: Invariant failure (%s).isdkDragDropController is null. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x93d,
                   "isdkDragDropController != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = (**(code **)(*param_9 + 0x74))();
    FUN_002100b4(iVar5,param_5,uVar4);
  }
  uVar10 = *(undefined4 *)(param_1 + 200);
  FUN_001a832c(*(undefined4 *)(param_1 + 0xbc));
  uVar4 = FUN_003cccfc();
  FUN_003f05d4(&local_3d8,*(undefined4 *)(param_1 + 0xbc));
  uVar9 = FUN_002d764e(uVar1);
  FUN_001cc918(uVar10,uVar4,&local_3d8,uVar9,0,auStack_3ec,CONCAT44(param_4,param_3),
               *(undefined4 *)(param_1 + 8),0);
  FUN_001e2168(*(undefined4 *)(param_1 + 0xcc));
  uVar22 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
  if ((int)uVar22 == 0) {
    FUN_0022be10(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)uVar22 >> 0x20),param_3,param_4);
    if (*(int *)(param_1 + 0xe0) == 0) goto LAB_001a2734;
    piVar11 = (int *)(*(int *)(param_1 + 0xe0) + 4);
  }
  else {
    if (iVar2 == 0) {
LAB_001a2734:
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",
                   "%s:%d: Invariant failure (%s).Routes provider was not populated.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/App/ShellApp.cpp",0x956,
                   "routesProvider != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar11 = (int *)(iVar2 + 0x20);
  }
  uVar10 = *(undefined4 *)(param_1 + 200);
  uVar4 = (**(code **)(*piVar11 + 8))(piVar11);
  uVar9 = (**(code **)(*piVar11 + 0xc))(piVar11);
  FUN_001cc444(uVar10,uVar4,uVar9);
  FUN_001cd5f8(auStack_548,*(undefined4 *)(param_1 + 200));
  FUN_001cd6d8(auStack_6a0,*(undefined4 *)(param_1 + 200));
  FUN_001cd7b8(auStack_76c,*(undefined4 *)(param_1 + 200));
  FUN_001cd854(auStack_838,*(undefined4 *)(param_1 + 200));
  uVar4 = FUN_001cd2a8(*(undefined4 *)(param_1 + 200));
  FUN_002d75fa(uVar1,uVar4);
  FUN_002eac4c(local_844,*(undefined4 *)(param_1 + 0xa8));
  FUN_002d5dc0(uVar1,local_844);
  if ((local_844[0] & 1) != 0) {
    __wrap__ZdlPv(local_83c);
  }
  piVar6 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11);
  memcpy(param_6,piVar6,0x50);
  if (piVar6 != param_6) {
    FUN_001a44b2(param_6 + 0x14,piVar6[0x14],piVar6[0x15]);
  }
  memcpy(param_6 + 0x17,piVar6 + 0x17,0x75);
  local_84c = 0;
  uStack_848 = 0;
  local_854 = 0;
  uStack_850 = 0;
  local_85c = 0;
  uStack_858 = 0;
  FUN_003434f8(&local_3d8,*(undefined4 *)(param_1 + 0x618));
  FUN_003f05e0(*(undefined4 *)(param_1 + 0xbc),&uStack_850,&local_85c);
  FUN_00340e18(&local_3d8);
  if ((*param_6 == 3) && (iVar2 = FUN_001cf134(*(undefined4 *)(param_1 + 200)), iVar2 == 0)) {
    FUN_001c3e80(*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0x88),&uStack_850,
                 &local_85c);
    FUN_001cf13a(*(undefined4 *)(param_1 + 200),1);
  }
  iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0x64c);
    uVar1 = (**(code **)(*piVar11 + 0x14))(piVar11);
    uVar4 = (**(code **)(*param_9 + 0x74))();
    FUN_0020bd64(uVar9,uVar1,param_6,auStack_548,auStack_6a0,auStack_76c,auStack_838,&uStack_850,
                 &local_85c,param_5,uVar4);
    iVar2 = FUN_0020db2c(*(undefined4 *)(param_1 + 0x64c));
    if (iVar2 == 0) {
      uVar3 = FUN_0020f708(*(undefined4 *)(param_1 + 0x650));
    }
    else {
      uVar3 = 1;
    }
    *param_8 = (char)uVar3;
    uVar1 = (**(code **)(*piVar11 + 0x14))(piVar11);
    FUN_0019e4d0(&local_878,param_1);
    FUN_001e63d6(&local_3d8,uVar1,uVar3 ^ 1,&local_878);
    FUN_001a4330(param_7,&local_3d8);
    FUN_001a4330(param_7 + 0x1b0,auStack_228);
    *(undefined1 *)(param_7 + 0x360) = local_78;
    if (local_100 != 0) {
      local_fc = local_100;
      __wrap__ZdlPv();
    }
    iVar5 = local_178;
    iVar2 = local_174;
    if (local_178 != 0) {
      for (; iVar2 != iVar5; iVar2 = iVar2 + -0x84) {
        if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
        }
        if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
        }
      }
      local_174 = iVar5;
      __wrap__ZdlPv(local_178);
    }
    if ((local_1b4 & 1) != 0) {
      __wrap__ZdlPv(local_1ac);
    }
    if ((local_220 & 1) != 0) {
      __wrap__ZdlPv(local_218);
    }
    if (local_2b0 != 0) {
      local_2ac = local_2b0;
      __wrap__ZdlPv();
    }
    iVar5 = local_328;
    iVar2 = local_324;
    if (local_328 != 0) {
      for (; iVar2 != iVar5; iVar2 = iVar2 + -0x84) {
        if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
        }
        if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
        }
      }
      local_324 = iVar5;
      __wrap__ZdlPv(local_328);
    }
    if ((local_364 & 1) != 0) {
      __wrap__ZdlPv(local_35c);
    }
    if (((uint)local_3d0 & 1) != 0) {
      __wrap__ZdlPv(local_3c8);
    }
    if ((int)local_878 != 0) {
      local_878 = CONCAT44((int)local_878,(int)local_878);
      __wrap__ZdlPv();
    }
  }
  else {
    uVar1 = (**(code **)(*piVar11 + 0x14))(piVar11);
    FUN_001a2930(param_7,uVar1);
  }
  iVar2 = FUN_0038225a(*(undefined4 *)(param_1 + 0x630));
  if (iVar2 == 1) {
    iVar2 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",1,0,iVar2 + 0x18,&DAT_000d35e0,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",2,0,iVar2 + 0x30,&DAT_000d3600,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      iVar5 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7ab0("ShakaInput","ShakaInput",3,0,iVar2 + 0x18,iVar5 + 0x24,&DAT_000d35d0,0x3ca3d70a)
      ;
      iVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",4,0,iVar2 + 0x1c8,&DAT_000d35e0,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7640("ShakaInput","ShakaInput",5,0,iVar2 + 0x1e0,&DAT_000d3600,0x3d4ccccd);
      iVar2 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      iVar5 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7ab0("ShakaInput","ShakaInput",6,0,iVar2 + 0x1c8,iVar5 + 0x1d4,&DAT_000d3620,
                   0x3ca3d70a);
    }
    else {
      func_0x001a68bc(&local_868,*(int *)(param_1 + 0x3c) + 0x70);
      piVar11 = local_864;
      if (local_868 != local_864) {
        piVar6 = local_868;
        do {
          iVar5 = *piVar6;
          iVar2 = *(int *)(iVar5 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_3d8,iVar2 + 0xf4);
          fVar16 = local_3d8 * 0.0;
          fVar18 = local_3cc * 0.0;
          fVar20 = local_3d4 * 0.0;
          fVar15 = local_3d0 * 0.0;
          fVar12 = fVar18 + fVar16;
          fVar17 = (fVar18 - fVar16) - fVar20;
          fVar14 = (fVar12 - local_3d4 * 100.0) - fVar15;
          fVar13 = fVar17 + local_3d0 * 100.0;
          fVar17 = fVar17 - fVar15;
          fVar19 = (fVar12 + fVar20) - fVar15;
          fVar21 = fVar15 + fVar20 + (fVar18 - fVar16);
          fVar18 = fVar15 + fVar20 + fVar18 + local_3d8 * 100.0;
          fVar12 = fVar15 + (fVar12 - fVar20);
          fVar15 = fVar15 + ((fVar16 - local_3cc * 100.0) - fVar20);
          puVar7 = &DAT_000d35d0;
          if (*(char *)(iVar5 + 0x17) == '\0') {
            puVar7 = &DAT_000d35e0;
          }
          local_878 = *puVar7;
          uStack_870 = puVar7[1];
          local_87c = local_3c0 +
                      local_3cc * fVar12 +
                      local_3d8 * fVar21 + (-(local_3d4 * fVar19) - local_3d0 * fVar17);
          local_884 = local_3c8 +
                      local_3d4 * fVar12 +
                      ((local_3cc * fVar19 - local_3d8 * fVar17) - local_3d0 * fVar21);
          local_890 = local_3c8 +
                      local_3d4 * fVar15 +
                      ((local_3cc * fVar14 - local_3d8 * fVar13) - local_3d0 * fVar18);
          local_880 = local_3c4 +
                      ((local_3cc * fVar21 + (local_3d0 * fVar19 - local_3d4 * fVar17)) -
                      local_3d8 * fVar12);
          local_888 = local_3c0 +
                      local_3cc * fVar15 +
                      local_3d8 * fVar18 + (-(local_3d4 * fVar14) - local_3d0 * fVar13);
          local_88c = local_3c4 +
                      ((local_3cc * fVar18 + (local_3d0 * fVar14 - local_3d4 * fVar13)) -
                      local_3d8 * fVar15);
          FUN_001c7ab0("ShakaInput",&local_878,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar5 + 8) + 0x2c),&local_884,&local_890,&local_878)
          ;
          piVar6 = piVar6 + 1;
        } while (piVar11 != piVar6);
      }
      if (local_868 != (int *)0x0) {
        local_864 = local_868;
        __wrap__ZdlPv(local_868);
      }
      FUN_001a6a3c(&local_868,*(int *)(param_1 + 0x3c) + 0x70);
      piVar11 = local_864;
      if (local_868 != local_864) {
        local_898 = &PTR_DAT_00590908;
        local_8a0 = &DAT_000d35d0;
        piVar6 = local_868;
        do {
          iVar5 = *piVar6;
          iVar2 = *(int *)(iVar5 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_3d8,iVar2 + 0xf4);
          ppuVar8 = *(undefined ***)(iVar5 + 0x18);
          local_878 = 0x3f8000003f800000;
          uStack_870 = 0x3f8000003f800000;
          puVar7 = (undefined8 *)&DAT_000d35f0;
          if ((ppuVar8 == (undefined **)0x0) || (puVar7 = local_8a0, ppuVar8 == (undefined **)0x1))
          {
            if (*(char *)(iVar5 + 0x17) == '\0') {
              puVar7 = &DAT_000d3610;
            }
            local_878 = *puVar7;
            uStack_870 = puVar7[1];
            ppuVar8 = local_898;
          }
          fVar17 = local_3d8 * 0.0;
          fVar18 = local_3cc * 0.0;
          fVar20 = local_3d4 * 0.0;
          fVar14 = local_3d0 * 0.0;
          fVar12 = fVar18 + fVar17;
          fVar15 = (fVar18 - fVar17) - fVar20;
          fVar19 = fVar15 - fVar14;
          fVar16 = (fVar12 + fVar20) - fVar14;
          fVar15 = fVar15 + local_3d0 * 100.0;
          fVar21 = fVar14 + fVar20 + (fVar18 - fVar17);
          fVar13 = (fVar12 - local_3d4 * 100.0) - fVar14;
          fVar18 = fVar14 + fVar20 + fVar18 + local_3d8 * 100.0;
          fVar12 = fVar14 + (fVar12 - fVar20);
          fVar14 = fVar14 + ((fVar17 - local_3cc * 100.0) - fVar20);
          local_888 = local_3c0 +
                      local_3cc * fVar14 +
                      local_3d8 * fVar18 + (-(local_3d4 * fVar13) - local_3d0 * fVar15);
          local_87c = local_3c0 +
                      local_3cc * fVar12 +
                      local_3d8 * fVar21 + (-(local_3d4 * fVar16) - local_3d0 * fVar19);
          local_880 = local_3c4 +
                      ((local_3cc * fVar21 + (local_3d0 * fVar16 - local_3d4 * fVar19)) -
                      local_3d8 * fVar12);
          local_884 = local_3c8 +
                      local_3d4 * fVar12 +
                      ((local_3cc * fVar16 - local_3d8 * fVar19) - local_3d0 * fVar21);
          local_890 = local_3c8 +
                      local_3d4 * fVar14 +
                      ((local_3cc * fVar13 - local_3d8 * fVar15) - local_3d0 * fVar18);
          local_88c = local_3c4 +
                      ((local_3cc * fVar18 + (local_3d0 * fVar13 - local_3d4 * fVar15)) -
                      local_3d8 * fVar14);
          FUN_001c7ab0("ShakaInput",ppuVar8,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar5 + 8) + 0x2c),&local_884,&local_890,&local_878)
          ;
          piVar6 = piVar6 + 1;
        } while (piVar11 != piVar6);
      }
      if (local_868 != (int *)0x0) {
        local_864 = local_868;
        __wrap__ZdlPv(local_868);
      }
      FUN_001a6af6(&local_868,*(int *)(param_1 + 0x3c) + 0x70);
      piVar11 = local_864;
      if (local_868 != local_864) {
        local_894 = &PTR_DAT_005908fc;
        piVar6 = local_868;
        do {
          iVar5 = *piVar6;
          iVar2 = *(int *)(iVar5 + 8);
          if (*(char *)(iVar2 + 0x70) != '\0') {
            FUN_002569c0(iVar2);
          }
          FUN_0021bd3a(&local_3d8,iVar2 + 0xf4);
          uVar4 = *(undefined4 *)(iVar5 + 8);
          uVar1 = FUN_0021efd4();
          uVar22 = FUN_00255c76(uVar4,uVar1,0);
          puVar7 = &DAT_000d35e0;
          ppuVar8 = (undefined **)((ulonglong)uVar22 >> 0x20);
          if (((int)uVar22 != 0) && (ppuVar8 = local_894, *(int *)((int)uVar22 + 0x18) == 0)) {
            puVar7 = &DAT_000d35d0;
          }
          fVar16 = local_3d4 * 0.0;
          local_878 = *puVar7;
          uStack_870 = puVar7[1];
          fVar17 = local_3cc * 0.0 - local_3d8 * 0.0;
          fVar14 = local_3cc * 0.0 + local_3d8 * 0.0;
          fVar15 = local_3d0 * 0.0;
          fVar12 = (fVar17 - fVar16) - fVar15;
          fVar13 = (fVar14 + fVar16) - fVar15;
          fVar17 = fVar15 + fVar16 + fVar17;
          fVar15 = fVar15 + (fVar14 - fVar16);
          local_87c = local_3c0 +
                      local_3cc * fVar15 +
                      local_3d8 * fVar17 + (-(local_3d4 * fVar13) - local_3d0 * fVar12);
          local_880 = local_3c4 +
                      ((local_3cc * fVar17 + (local_3d0 * fVar13 - local_3d4 * fVar12)) -
                      local_3d8 * fVar15);
          local_884 = local_3c8 +
                      local_3d4 * fVar15 +
                      ((local_3cc * fVar13 - local_3d8 * fVar12) - local_3d0 * fVar17);
          FUN_001c7640("ShakaInput",ppuVar8,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar5 + 8) + 0x2c),&local_884,&local_878,0x3d4ccccd)
          ;
          piVar6 = piVar6 + 1;
        } while (piVar11 != piVar6);
      }
      if (local_868 != (int *)0x0) {
        local_864 = local_868;
        __wrap__ZdlPv(local_868);
      }
    }
  }
  FUN_0022ddcc(*(undefined4 *)(param_1 + 0xe8),*param_8 == '\0');
  uVar10 = *(undefined4 *)(param_1 + 0x638);
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  uVar1 = FUN_002f238e();
  uVar4 = FUN_00379650(*(undefined4 *)(param_1 + 0xc0));
  uVar9 = FUN_00379660(*(undefined4 *)(param_1 + 0xc0));
  FUN_0035d7c4(uVar10,auStack_548,auStack_6a0,uVar1,uVar4,uVar9);
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  iVar2 = FUN_002f20de();
  if (iVar2 != 0) {
    FUN_0032cfb0();
  }
                    /* WARNING: Could not recover jumptable at 0x001a2512. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001a2516 + (uint)(byte)(&DAT_001a2516)[*param_6] * 2))();
  return;
}


// ==== 001a7dcc  FUN_001a7dcc  size=250

void FUN_001a7dcc(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 local_6c8;
  int *local_6c4;
  byte local_6c0 [8];
  undefined4 local_6b8;
  byte *local_6b4;
  byte *local_6b0;
  ShellApp aSStack_6a8 [1664];
  
  cVar1 = *(char *)(param_1 + 1);
  uVar9 = *param_1;
  FUN_001a8286(&local_6b4,(int)param_1 + 0xc);
  uVar8 = *(undefined4 *)((int)param_1 + 0x34);
  uVar5 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_6c0);
  local_6c8 = **(undefined4 **)((int)param_1 + 0x24);
  local_6c4 = (int *)(*(undefined4 **)((int)param_1 + 0x24))[1];
  if (local_6c4 != (int *)0x0) {
    piVar6 = local_6c4 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
  }
  ShellApp::ShellApp(aSStack_6a8,&local_6c8,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),cVar1 != '\0'
                     ,&local_6b4,uVar8,uVar5,&local_6c8,*(undefined4 *)(param_1 + 5),
                     *(undefined4 *)((int)param_1 + 0x2c),*(undefined4 *)(param_1 + 6),
                     *(undefined4 *)(param_1 + 7),*(undefined4 *)((int)param_1 + 0x3c));
  if (local_6c4 != (int *)0x0) {
    piVar6 = local_6c4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_6c4 + 8))(local_6c4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((local_6c0[0] & 1) != 0) {
    __wrap__ZdlPv(local_6b8);
  }
  pbVar4 = local_6b4;
  if (local_6b4 != (byte *)0x0) {
    while (pbVar3 = local_6b0, pbVar3 != pbVar4) {
      local_6b0 = pbVar3 + -0xc;
      if ((*local_6b0 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
      }
    }
    local_6b0 = pbVar4;
    __wrap__ZdlPv(local_6b4);
  }
  FUN_0019c78c(aSStack_6a8);
  return;
}


// ==== 002b9dfc  FUN_002b9dfc  size=3024

void FUN_002b9dfc(int param_1)

{
  byte *pbVar1;
  char cVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  int extraout_r1;
  undefined1 *puVar15;
  byte *pbVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  uint local_1a8;
  undefined4 local_1a4;
  char *local_1a0;
  byte local_19c [8];
  undefined4 local_194;
  byte local_190;
  undefined *local_18f;
  undefined4 local_188;
  uint local_184;
  undefined4 local_180;
  char *local_17c;
  uint local_148;
  undefined4 local_144;
  char *local_140;
  byte *local_13c;
  byte *local_138;
  char *local_134;
  byte local_130 [8];
  undefined4 local_128;
  uint local_124;
  uint uStack_120;
  char *local_11c;
  byte local_118;
  uint uStack_117;
  undefined1 local_113;
  undefined4 local_110;
  byte *local_10c;
  byte *local_108;
  byte local_100;
  undefined1 auStack_ff [7];
  undefined1 *local_f8;
  uint local_30;
  uint local_2c;
  char *local_28;
  
  iVar5 = FUN_002f20ec(*(undefined4 *)(param_1 + 4));
  uVar6 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
  FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  iVar7 = FUN_0029eb1c();
  if ((iVar7 == 0) && (**(int **)(param_1 + 0x4c) == 0)) {
    iVar7 = FUN_002d961c(uVar6);
    if (iVar7 == 0) {
      if (iVar5 == 0) {
LAB_002ba0dc:
        uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
        uVar6 = FUN_005051bc(uVar6,"preLaunchState");
        uVar6 = FUN_005051bc(uVar6,"exited");
        iVar5 = FUN_004fdd8a(uVar6,0);
        if (iVar5 == 0) {
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
          uVar6 = FUN_005051bc(uVar6,"preLaunchState");
          uVar8 = FUN_005051bc(uVar6,"exited");
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar8,&local_100);
          FUN_005027f0(&local_100);
          lVar18 = FUN_004836dc();
          uVar8 = (undefined4)((ulonglong)lVar18 >> 0x20);
          uVar19 = FUN_005051bc(uVar6,"start_time_in_ms");
          lVar20 = FUN_004fde14((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)lVar18,uVar8);
          uVar19 = FUN_005051bc(uVar6,"end_time_in_ms");
          FUN_005021f6(&local_100,(int)((ulonglong)uVar19 >> 0x20),(int)lVar18,uVar8);
          FUN_005028b4((int)uVar19,&local_100);
          FUN_005027f0(&local_100);
          uVar19 = FUN_005051bc(uVar6,"duration_in_ms");
          FUN_005021f6(&local_100,(int)((ulonglong)uVar19 >> 0x20),(int)(lVar18 - lVar20),
                       (int)((ulonglong)(lVar18 - lVar20) >> 0x20));
          FUN_005028b4((int)uVar19,&local_100);
          FUN_005027f0(&local_100);
          FUN_0031ca6c(*(undefined4 *)(param_1 + 0x10));
          uVar19 = FUN_002e74e4();
          uVar21 = FUN_005051bc(uVar6,"guardian_setup_duration_in_ms");
          FUN_005021f6(&local_100,(int)((ulonglong)uVar21 >> 0x20),(int)uVar19,
                       (int)((ulonglong)uVar19 >> 0x20));
          FUN_005028b4((int)uVar21,&local_100);
          FUN_005027f0(&local_100);
          FUN_0031344c(*(undefined4 *)(param_1 + 0x10));
          uVar19 = FUN_002e7ce4();
          iVar5 = (int)((ulonglong)uVar19 >> 0x20);
          uVar21 = FUN_005051bc(uVar6,"desktop_flow_duration_in_ms");
          FUN_005021f6(&local_100,(int)((ulonglong)uVar21 >> 0x20),(uint)uVar19,iVar5);
          FUN_005028b4((int)uVar21,&local_100);
          FUN_005027f0(&local_100);
          if ((int)(uint)((uint)uVar19 < 0x1389) <= iVar5) {
            uVar8 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x20));
            FUN_004fde70(&local_100,uVar6);
            puVar15 = local_f8;
            if ((local_100 & 1) == 0) {
              puVar15 = auStack_ff;
            }
            FUN_0034a314(uVar8,"SystemUXController::GuardianSetupTimeExceeded",puVar15,2,1);
            if ((local_100 & 1) != 0) {
              __wrap__ZdlPv(local_f8);
            }
          }
        }
        FUN_003793f4(*(undefined4 *)(param_1 + 0x10));
        iVar5 = FUN_002bb9a0();
        if (iVar5 != 0) {
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
          uVar6 = FUN_005051bc(uVar6,"defaultAppState");
          FUN_00502240(&local_100,"nux launch");
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
          uVar6 = FUN_005051bc(uVar6,"nux_relaunched");
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar6,&local_100);
          goto LAB_002ba072;
        }
        iVar5 = FUN_00295fdc(*(undefined4 *)(param_1 + 0x5c));
        if ((iVar5 != 0) && (iVar5 = FUN_0038fb34(*(undefined4 *)(param_1 + 0x24)), iVar5 != 0)) {
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
          uVar6 = FUN_005051bc(uVar6,"defaultAppState");
          FUN_00502240(&local_100,"reauth launch");
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
          uVar6 = FUN_005051bc(uVar6,"reauth_launched");
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          local_1a0 = (char *)__wrap__Znwj(0x10);
          builtin_strncpy(local_1a0,"intent_data",0xc);
          local_1a4 = 0xb;
          local_1a8 = 0x11;
          FUN_00393214(local_19c,0x22);
          local_18f = &DAT_00697275;
          local_190 = 6;
          local_17c = (char *)__wrap__Znwj(0x10);
          builtin_strncpy(local_17c,"/login/relogin",0xf);
          local_180 = 0xe;
          local_184 = 0x11;
          FUN_002178b0(&local_13c,&local_1a8,4);
          local_28 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_28,"reauthentication_required",0x1a);
          local_2c = 0x19;
          local_30 = 0x21;
          FUN_002663b6(&local_100);
          FUN_002b9ad0(param_1,&local_13c,1,&local_30,&local_100);
          FUN_00265de8(&local_100);
          if ((local_30 & 1) != 0) {
            __wrap__ZdlPv(local_28);
          }
          pbVar1 = local_13c;
          if (local_13c != (byte *)0x0) {
            while (pbVar16 = local_138, pbVar16 != pbVar1) {
              local_138 = pbVar16 + -0xc;
              if ((*local_138 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar16 + -4));
              }
            }
            local_138 = pbVar1;
            __wrap__ZdlPv(local_13c);
          }
          if ((local_184 & 1) != 0) {
            __wrap__ZdlPv(local_17c);
          }
          if ((local_190 & 1) != 0) {
            __wrap__ZdlPv(local_188);
          }
          pcVar3 = local_1a0;
          uVar17 = local_1a8;
          if ((local_19c[0] & 1) != 0) {
            __wrap__ZdlPv(local_194);
            pcVar3 = local_1a0;
            uVar17 = local_1a8;
          }
          goto joined_r0x002ba7b6;
        }
        if (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x34)) {
          cVar2 = *(char *)(param_1 + 0x2c);
          local_1a0 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_1a0,"initial_app_launch",0x13);
          local_1a4 = 0x12;
          local_1a8 = 0x21;
          FUN_002663b6(&local_100);
          uVar10 = FUN_002b9ad0(param_1,(int *)(param_1 + 0x30),cVar2 != '\0',&local_1a8,&local_100)
          ;
          FUN_00265de8(&local_100);
          if ((local_1a8 & 1) != 0) {
            __wrap__ZdlPv(local_1a0);
          }
          pbVar16 = *(byte **)(param_1 + 0x30);
          pbVar1 = *(byte **)(param_1 + 0x34);
          while (pbVar4 = pbVar1, pbVar4 != pbVar16) {
            pbVar1 = pbVar4 + -0xc;
            if ((*pbVar1 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar4 + -4));
            }
          }
          *(byte **)(param_1 + 0x34) = pbVar16;
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"initialAppLaunch");
          uVar6 = FUN_005051bc(uVar6,"launched");
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"initialAppLaunch");
          uVar6 = FUN_005051bc(uVar6,"launchLost");
          FUN_005025f8(&local_100,uVar10 ^ 1);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          if (uVar10 != 0) {
            return;
          }
        }
        uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
        uVar6 = FUN_005051bc(uVar6,"triedLaunch");
        FUN_005025f8(&local_100,1);
        FUN_005028b4(uVar6,&local_100);
        FUN_005027f0(&local_100);
        iVar5 = FUN_0031344c(*(undefined4 *)(param_1 + 0x5c));
        if (iVar5 == 2) {
          uVar10 = 1;
        }
        else if (iVar5 == 1) {
          uVar10 = FUN_002f2720(*(undefined4 *)(param_1 + 4));
          uVar10 = uVar10 ^ 1;
        }
        else {
          uVar10 = 0;
        }
        piVar11 = (int *)FUN_002f2b96(*(undefined4 *)(param_1 + 4));
        if ((piVar11 != (int *)0x0) && (iVar5 = FUN_00308952(), iVar5 == 0)) {
          iVar5 = FUN_001a3f18(piVar11);
          iVar7 = FUN_003085e8(piVar11,0);
          uVar17 = *(uint *)(iVar5 + 0x18);
          if (uVar17 != 0) {
            piVar13 = (int *)**(undefined4 **)(iVar5 + 0x14);
            if (piVar13 != (int *)0x0) {
              piVar11 = (int *)*piVar13;
            }
            if (piVar13 != (int *)0x0 && piVar11 != (int *)0x0) {
              uVar14 = uVar17 - (uVar17 >> 1 & 0x55555555);
              uVar14 = (uVar14 & 0x33333333) + (uVar14 >> 2 & 0x33333333);
              if ((uVar14 + (uVar14 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 < 2) {
                do {
                  if (piVar11[1] == 0) {
                    if (piVar11[2] == 0) goto LAB_002ba710;
                  }
                  else if ((piVar11[1] & uVar17 - 1) != 0) break;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
              else {
                do {
                  uVar14 = piVar11[1];
                  if (uVar14 == 0) {
                    if (piVar11[2] == 0) goto LAB_002ba710;
                  }
                  else if ((uVar14 < uVar17) || (FUN_0057a3fc(uVar14,uVar17), extraout_r1 != 0))
                  break;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_001b269c("unordered_map::at: key not found");
        }
        goto LAB_002ba61c;
      }
    }
    else {
      iVar7 = FUN_002d7664(uVar6);
      if ((iVar5 == 0) && (iVar7 != 0)) goto LAB_002ba0dc;
    }
  }
  iVar7 = FUN_002f2720(*(undefined4 *)(param_1 + 4));
  if (iVar7 != 0) {
    return;
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar8 = FUN_005051bc(uVar8,"defaultAppState");
  FUN_00502240(&local_100,"pre launch");
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  uVar8 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  iVar7 = FUN_0029eb1c();
  uVar9 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar9 = FUN_005051bc(uVar9,"preLaunchState");
  uVar9 = FUN_005051bc(uVar9,"isShowingDialog");
  FUN_005025f8(&local_100,iVar7);
  FUN_005028b4(uVar9,&local_100);
  FUN_005027f0(&local_100);
  if (iVar7 == 0) {
    local_1a8 = local_1a8 & 0xffff0000;
  }
  else {
    FUN_0029f72e(uVar8);
    FUN_002a30f8();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1a8);
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar8 = FUN_005051bc(uVar8,"preLaunchState");
  uVar8 = FUN_005051bc(uVar8,"dialogType");
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  if (iVar7 == 0) {
    local_1a8 = local_1a8 & 0xffff0000;
  }
  else {
    uVar8 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
    FUN_0029fc96(&local_1a8,uVar8);
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar8 = FUN_005051bc(uVar8,"preLaunchState");
  uVar8 = FUN_005051bc(uVar8,"systemDialogId");
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  FUN_002a68a4(&local_1a8,*(undefined4 *)(param_1 + 0x4c));
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar8 = FUN_005051bc(uVar8,"preLaunchState");
  uVar8 = FUN_005051bc(uVar8,"pendingLaunch");
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  if (iVar5 == 0) {
    local_1a8 = local_1a8 & 0xffff0000;
  }
  else {
    FUN_00283960(iVar5);
    FUN_0026e20c();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1a8);
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar8 = FUN_005051bc(uVar8,"preLaunchState");
  uVar8 = FUN_005051bc(uVar8,"activeApp");
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  uVar6 = FUN_002d961c(uVar6);
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar8 = FUN_005051bc(uVar8,"preLaunchState");
  uVar8 = FUN_005051bc(uVar8,"guardianActive");
  FUN_005025f8(&local_100,uVar6);
  FUN_005028b4(uVar8,&local_100);
LAB_002ba072:
  FUN_005027f0(&local_100);
  return;
LAB_002ba710:
  cVar2 = (char)piVar11[3];
  if (cVar2 != '\0') {
    if (iVar7 == 0) {
      cVar2 = *(char *)(iVar5 + 0x3c);
    }
    if (iVar7 != 0 || cVar2 != '\0') {
      FUN_002f2718(*(undefined4 *)(param_1 + 4));
      uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
      uVar6 = FUN_005051bc(uVar6,"defaultAppState");
      FUN_00502240(&local_100,"persistence launch");
      FUN_005028b4(uVar6,&local_100);
      goto LAB_002ba072;
    }
  }
LAB_002ba61c:
  if (uVar10 == 0) {
    return;
  }
  FUN_002f2718(*(undefined4 *)(param_1 + 4));
  uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
  uVar6 = FUN_005051bc(uVar6,"defaultAppState");
  FUN_00502240(&local_100,"default app launch");
  FUN_005028b4(uVar6,&local_100);
  FUN_005027f0(&local_100);
  FUN_00237dd4(*(undefined4 *)(param_1 + 0x5c));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_30);
  uVar10 = local_2c;
  if ((local_30 & 1) == 0) {
    uVar10 = local_30 >> 1 & 0x7f;
  }
  pcVar3 = local_28;
  uVar17 = local_30;
  if (uVar10 == 0) goto joined_r0x002ba7b6;
  iVar5 = FUN_0038f62e(*(undefined4 *)(param_1 + 0x28),&local_30);
  uVar6 = *(undefined4 *)(param_1 + 0x90);
  if (iVar5 == 0) {
    puVar12 = &local_30;
  }
  else {
    puVar12 = (uint *)FUN_00217498(iVar5);
  }
  FUN_002a94cc(&local_100,uVar6,puVar12);
  iVar7 = FUN_0026e2ba(&local_100);
  if (iVar7 == 0) {
    uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
    uVar6 = FUN_005051bc(uVar6,"defaultAppType");
    FUN_00502240(&local_1a8,"external app launch");
    FUN_005028b4(uVar6,&local_1a8);
    FUN_005027f0(&local_1a8);
    local_134 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_134,"intent_data",0xc);
    local_138 = (byte *)0xb;
    local_13c = &DAT_00000011;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_130);
    local_11c = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_11c,"skipDestinationUi",0x12);
    local_113 = 0;
    uStack_117 = 0x65757274;
    uStack_120 = 0x11;
    local_124 = 0x21;
    local_118 = 8;
    FUN_002178b0(&local_10c,&local_13c,4);
    local_140 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_140,"third_party_app_launch",0x17);
    local_144 = 0x16;
    local_148 = 0x21;
    FUN_002663b6(&local_1a8);
    FUN_002b9ad0(param_1,&local_10c,1,&local_148,&local_1a8);
    FUN_00265de8(&local_1a8);
    if ((local_148 & 1) != 0) {
      __wrap__ZdlPv(local_140);
    }
    pbVar1 = local_10c;
    if (local_10c != (byte *)0x0) {
      while (pbVar16 = local_108, pbVar16 != pbVar1) {
        local_108 = pbVar16 + -0xc;
        if ((*local_108 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar16 + -4));
        }
      }
      goto LAB_002baa72;
    }
  }
  else {
    uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),"policyDefaultApp");
    uVar6 = FUN_005051bc(uVar6,"defaultAppType");
    FUN_00502240(&local_1a8,"panel app");
    FUN_005028b4(uVar6,&local_1a8);
    FUN_005027f0(&local_1a8);
    local_134 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_134,"intent_data",0xc);
    local_138 = (byte *)0xb;
    local_13c = &DAT_00000011;
    FUN_0026e20c(&local_100);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_130);
    uStack_120 = uStack_120 & 0xffffff00;
    local_124 = 0x69727506;
    if (iVar5 == 0) {
      local_118 = 0;
      uStack_117 = uStack_117 & 0xffffff00;
    }
    else {
      FUN_0021749c(iVar5);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_118);
    }
    FUN_002178b0(&local_10c,&local_13c,4);
    local_140 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_140,"default_app_launch",0x13);
    local_144 = 0x12;
    local_148 = 0x21;
    FUN_002663b6(&local_1a8);
    FUN_002b9ad0(param_1,&local_10c,1,&local_148,&local_1a8);
    FUN_00265de8(&local_1a8);
    if ((local_148 & 1) != 0) {
      __wrap__ZdlPv(local_140);
    }
    pbVar1 = local_10c;
    if (local_10c != (byte *)0x0) {
      while (pbVar16 = local_108, pbVar16 != pbVar1) {
        local_108 = pbVar16 + -0xc;
        if ((*local_108 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar16 + -4));
        }
      }
LAB_002baa72:
      __wrap__ZdlPv(local_10c);
    }
  }
  if ((local_118 & 1) != 0) {
    __wrap__ZdlPv(local_110);
  }
  if ((local_124 & 1) != 0) {
    __wrap__ZdlPv(local_11c);
  }
  if ((local_130[0] & 1) != 0) {
    __wrap__ZdlPv(local_128);
  }
  if (((uint)local_13c & 1) != 0) {
    __wrap__ZdlPv(local_134);
  }
  FUN_002a8488(&local_100);
  pcVar3 = local_28;
  uVar17 = local_30;
joined_r0x002ba7b6:
  if ((uVar17 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(pcVar3);
  return;
}


// ==== 002bb446  FUN_002bb446  size=286

void FUN_002bb446(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
  uVar3 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  piVar4 = (int *)FUN_001e8f18(*(undefined4 *)(param_1 + 0x10));
  iVar5 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x10));
  if (piVar4 == (int *)0x0) {
    bVar7 = false;
    cVar1 = *(char *)(param_1 + 0x9d);
  }
  else {
    iVar6 = (**(code **)(*piVar4 + 0x30))(piVar4);
    bVar7 = iVar6 != 2;
    cVar1 = *(char *)(param_1 + 0x9d);
  }
  if ((cVar1 != '\0') || (iVar6 = FUN_002f20ec(*(undefined4 *)(param_1 + 4)), iVar6 == 0)) {
    return;
  }
  iVar6 = FUN_0029f6e8(uVar3);
  if (iVar6 == 0) {
    FUN_0031ca6c(*(undefined4 *)(param_1 + 0x10));
    iVar6 = FUN_002e7474();
    if ((((iVar6 == 0) ||
         (iVar6 = (**(code **)(*param_3 + 0x90))(param_3), *(char *)(iVar6 + 1) == '\0')) &&
        ((iVar6 = FUN_002d627a(uVar2), iVar6 == 0 || (iVar6 = FUN_002d897c(uVar2), iVar6 != 0)))) &&
       (iVar6 = FUN_002d89e8(uVar2), iVar6 == 0)) {
      iVar6 = FUN_002f238e(*(undefined4 *)(param_1 + 4));
      if (iVar6 != 0) {
        FUN_002f22c8(*(undefined4 *)(param_1 + 4),bVar7);
        uVar2 = *(undefined4 *)(param_1 + 0x54);
        if (*(int *)(iVar5 + 8) != 0) {
          if (*(int *)(iVar5 + 0x4c) != 4) {
            return;
          }
          uVar3 = FUN_002ea698();
          iVar5 = FUN_003cd52c();
          if (iVar5 == 0) {
            FUN_001a3f14(uVar2);
            uVar2 = FUN_0020b1ae();
            FUN_003cc766(uVar3,uVar2);
            return;
          }
        }
        return;
      }
      uVar2 = 7;
      goto LAB_002bb4d4;
    }
  }
  uVar2 = 4;
LAB_002bb4d4:
  FUN_002f2158(*(undefined4 *)(param_1 + 4),uVar2);
  if (*(int *)(iVar5 + 8) == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0x4c) == 4) {
    FUN_002ea698();
    FUN_003cd536();
    return;
  }
  return;
}


// ==== 002bc168  FUN_002bc168  size=138

void FUN_002bc168(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined1 auStack_58 [64];
  
  FUN_002d8c5a(param_2);
  FUN_0029d5ec(param_3,param_1);
  FUN_002bea0c(param_7,param_1);
  FUN_002f0ea4(param_4,param_1);
  FUN_001a3f14(param_5);
  uVar1 = FUN_001e8f18();
  if (param_1 == 3) {
    FUN_002fd13c(auStack_58,param_8);
    FUN_003ccb98(uVar1,auStack_58);
  }
  else {
    FUN_003ccb98(uVar1,&DAT_00687148);
    FUN_002fcd54(param_8);
  }
  if (param_6 == 0) {
    FUN_003f06e6();
    return;
  }
  FUN_003f0684(param_5);
  return;
}


// ==== 00215698  FUN_00215698  size=234

int FUN_00215698(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  pbVar2 = (byte *)FUN_002a264a();
  uVar3 = *(uint *)(pbVar2 + 4);
  bVar1 = *pbVar2;
  uVar5 = uVar3;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 6) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar2,0,(char *)0xffffffff,0x9686b);
    if (iVar4 == 0) {
      iVar4 = __wrap__Znwj(100,param_2,param_3);
      FUN_0037c2d4(iVar4,param_1,param_2);
      *(undefined4 *)(iVar4 + 0x5c) = 2;
      *(undefined1 *)(iVar4 + 0x33) = 1;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)(iVar4 + 8));
      *(undefined1 *)(iVar4 + 0x54) = 1;
      return iVar4;
    }
    bVar1 = *pbVar2;
    uVar3 = *(uint *)(pbVar2 + 4);
  }
  uVar5 = (uint)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar5 = uVar3;
  }
  if (uVar5 == 9) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar2,0,(char *)0xffffffff,0x9ffc0);
    if (iVar4 == 0) {
      iVar4 = FUN_0037d3e8(param_1,param_2,param_3,param_4,unaff_r7,unaff_lr);
      *(undefined1 *)(iVar4 + 0x4a) = 1;
      *(undefined1 *)(iVar4 + 0x23) = 1;
      return iVar4;
    }
  }
  iVar4 = FUN_0037d3e8(param_1,param_2,param_3,param_4);
  return iVar4;
}


// ==== 0037c2d4  FUN_0037c2d4  size=3592

uint * FUN_0037c2d4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  uint local_30;
  undefined4 local_2c;
  char *local_28;
  uint local_24;
  undefined4 local_20;
  char *local_1c;
  
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar7;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = 0;
  param_1[9] = uVar7;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = uVar7;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = 0;
  param_1[0x11] = uVar7;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  *param_1 = 0;
  param_1[1] = uVar7;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(uint *)((int)param_1 + 0x4f) = uVar7;
  *(uint *)((int)param_1 + 0x53) = uVar1;
  *(uint *)((int)param_1 + 0x57) = uVar2;
  pvVar5 = (void *)__wrap__Znwj(0x50);
  local_20 = 0x41;
  local_24 = 0x51;
  local_1c = pvVar5;
  memcpy(pvVar5,"oculus_systemshell:oculus_vrshell_all_display_features_in_overlay",0x41);
  *(undefined1 *)((int)pvVar5 + 0x41) = 0;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0x18) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if (param_5 == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = (char)param_1[0x18] == '\0';
  }
  uVar6 = FUN_0037bf08(param_2);
  FUN_0037e480(&local_24,uVar6);
  uVar7 = *param_1;
  *param_1 = local_24;
  local_24 = 0;
  if (uVar7 != 0) {
    __wrap__ZdlPv();
    uVar7 = local_24;
    local_24 = 0;
    if (uVar7 != 0) {
      __wrap__ZdlPv();
    }
  }
  uVar6 = FUN_0037bf28(param_2);
  FUN_0037e430(&local_24,uVar6);
  uVar7 = param_1[1];
  param_1[1] = local_24;
  local_24 = 0;
  if (uVar7 != 0) {
    __wrap__ZdlPv();
    uVar7 = local_24;
    local_24 = 0;
    if (uVar7 != 0) {
      __wrap__ZdlPv();
    }
  }
  uVar3 = FUN_0037be00(param_2);
  *(undefined1 *)((int)param_1 + 0x22) = uVar3;
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_is_trusted_user",0x2a);
  local_20 = 0x29;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
    uVar3 = (undefined1)param_1[0xb];
  }
  *(undefined1 *)((int)param_1 + 0x2d) = uVar3;
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oc_vrshell_copresence",0x29);
  local_20 = 0x28;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x26) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:system_copresence_version_gates",0x33);
  local_20 = 0x32;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x27) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  uVar3 = FUN_0037bf00(param_2);
  *(undefined1 *)((int)param_1 + 0x41) = uVar3;
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_ocui_enable_qds_interaction_framework",0x40);
  local_20 = 0x3f;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x42) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar8 = FUN_0037c16e(param_3);
  if (iVar8 == 0) {
    local_1c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_2d_apps_in_overlay",0x35);
    local_20 = 0x34;
    local_24 = 0x41;
    uVar3 = FUN_0037bf58(param_2,&local_24);
    *(undefined1 *)((int)param_1 + 0x43) = uVar3;
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x43) = 1;
  }
  if (bVar9 == false) {
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  else {
    local_1c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_state_preservation_in_overlay",0x40)
    ;
    local_20 = 0x3f;
    local_24 = 0x41;
    uVar3 = FUN_0037bf58(param_2,&local_24);
    *(undefined1 *)(param_1 + 0x11) = uVar3;
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_restore_referring_panels",0x3b);
  local_20 = 0x3a;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x45) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_resume_previous_apps_overlay",0x3f);
  local_20 = 0x3e;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x62) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  *(undefined1 *)((int)param_1 + 0x46) = *(undefined1 *)((int)param_1 + 0x43);
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_customizable_environments_gating",0x3b);
  local_20 = 0x3a;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x25) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_browser_merged_surfaces_zctw",0x37);
  local_20 = 0x36;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 9) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:ocui_system_context_menu",0x2c);
  local_20 = 0x2b;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x36) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar8 = FUN_0037be00(param_2);
  if (iVar8 == 0) {
    uVar3 = 0;
    if ((char)param_1[0xb] != '\0') {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 8) = uVar3;
  uVar7 = FUN_0037be00(param_2);
  bVar10 = uVar7 == 0;
  if (bVar10) {
    uVar7 = (uint)(byte)param_1[0xb];
  }
  if ((bVar10 && uVar7 == 0) && (iVar8 = FUN_003888e4(), iVar8 != 0)) {
    local_1c = (char *)__wrap__Znwj(0x30);
    builtin_strncpy(local_1c,"oculus_systemshell:oculus_fb_dogfood_program",0x2d);
    local_20 = 0x2c;
    local_24 = 0x31;
    iVar8 = FUN_0037bf58(param_2,&local_24);
    if (iVar8 == 0) {
      local_28 = (char *)__wrap__Znwj(0x40);
      builtin_strncpy(local_28,"oculus_systemshell:oculus_quest_dogfooding_update",0x32);
      local_2c = 0x31;
      local_30 = 0x41;
      uVar3 = FUN_0037bf58(param_2,&local_30);
      *(undefined1 *)((int)param_1 + 0x21) = uVar3;
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x21) = 1;
    }
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x21) = 1;
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_qam_ptod_enabled",0x33);
  local_20 = 0x32;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0xf) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  *(char *)((int)param_1 + 0x3d) = (char)param_1[0xb];
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_qam_panelapp",0x2f);
  local_20 = 0x2e;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x3e) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  FUN_0037d248(param_1,param_2);
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_stationary_guardian_update",0x35);
  local_20 = 0x34;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x37) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_application_capability_enforcement",0x3d);
  local_20 = 0x3c;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x2b) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  if (bVar9 == false) {
    local_1c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_disable_lifecycle_animations",0x3f);
    local_20 = 0x3e;
    local_24 = 0x41;
    bVar4 = FUN_0037bf58(param_2,&local_24);
    *(byte *)((int)param_1 + 0x47) = bVar4 ^ 1;
    if ((local_24 & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
    bVar10 = true;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x47) = 0;
    bVar10 = *(char *)((int)param_1 + 0x43) != '\0';
  }
  *(bool *)(param_1 + 0x12) = bVar10;
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oc_library_app_lock",0x27);
  local_20 = 0x26;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x49) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_parental_supervision_enabled",0x37);
  local_20 = 0x36;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x4b) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_avatar_editor_apk_enabled",0x3c);
  local_20 = 0x3b;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x4d) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  *(char *)((int)param_1 + 0x4e) = (char)param_1[0xb];
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_webtask_in_overlay",0x35);
  local_20 = 0x34;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x4f) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_dialog_contextual_modality",0x3d);
  local_20 = 0x3c;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0x14) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  pvVar5 = (void *)__wrap__Znwj(0x60);
  local_20 = 0x54;
  local_24 = 0x61;
  local_1c = pvVar5;
  memcpy(pvVar5,
         "oculus_shared_systemshell:oculus_copresence_environment_loading_fake_progress_millis",0x54
        );
  *(undefined1 *)((int)pvVar5 + 0x54) = 0;
  lVar11 = FUN_0037bfec(param_2,&local_24);
  *(bool *)(param_1 + 0xe) = lVar11 == 0;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_drag_to_desktop",0x32);
  local_20 = 0x31;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x51) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar8 = FUN_00295fdc(param_2);
  if (iVar8 == 0) {
    uVar3 = FUN_0037a5b8(param_2);
  }
  else {
    uVar3 = 1;
  }
  *(byte *)((int)param_1 + 0x53) = bVar9 ^ 1;
  *(undefined1 *)((int)param_1 + 0x52) = uVar3;
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_home_locomotion_with_panels",0x36);
  local_20 = 0x35;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x55) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_home_rotation_with_panels",0x34);
  local_20 = 0x33;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x56) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_isdk_enabled",0x2f);
  local_20 = 0x2e;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0xd) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_tv_overlay_enabled",0x35);
  local_20 = 0x34;
  local_24 = 0x41;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x57) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oc_vrshell_portal",0x25);
  local_20 = 0x24;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)(param_1 + 0x16) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_a11y",0x27);
  local_20 = 0x26;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x59) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  iVar8 = FUN_0037be00(param_2);
  if (iVar8 == 0) {
    uVar3 = 0;
    if ((char)param_1[0xb] != '\0') {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x5a) = uVar3;
  local_1c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1c,"oculus_systemshell:oculus_vrshell_panel_pinning",0x30);
  local_20 = 0x2f;
  local_24 = 0x31;
  uVar3 = FUN_0037bf58(param_2,&local_24);
  *(undefined1 *)((int)param_1 + 0x61) = uVar3;
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return param_1;
}


// ==== 0037d3e8  FUN_0037d3e8  size=1524

int FUN_0037d3e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  int iVar7;
  uint local_34 [2];
  char *local_2c;
  undefined4 local_28;
  uint uStack_24;
  int local_20;
  
  iVar3 = __wrap__Znwj(100);
  iVar7 = param_4;
  FUN_0037c2d4(iVar3,param_1,param_2);
  bVar1 = FUN_003820bc(param_3);
  *(byte *)(iVar3 + 0x2a) = bVar1;
  *(byte *)(iVar3 + 0x40) = bVar1 ^ 1;
  *(undefined1 *)(iVar3 + 0x33) = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 2;
  FUN_0037be44(&local_28,param_1);
  if ((*(byte *)(iVar3 + 0x14) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar3 + 0x1c));
  }
  *(int *)(iVar3 + 0x1c) = local_20;
  *(ulonglong *)(iVar3 + 0x14) = CONCAT44(uStack_24,local_28);
  FUN_0037beb0(&local_28,param_1);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (iVar3 + 8);
  if ((local_28 & 1) == 0) {
    uStack_24 = local_28 >> 1 & 0x7f;
  }
  if (uStack_24 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)this);
    if (((byte)*this & 1) == 0) {
      iVar4 = iVar3 + 9;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x10);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Configuration/ShellConfig.cpp",
                 "System configured default app: %s",iVar4);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(this,(basic_string *)&local_28);
    iVar4 = local_20;
    if ((local_28 & 1) == 0) {
      iVar4 = (int)&local_28 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Configuration/ShellConfig.cpp",
                 "User configured default app: %s",iVar4);
  }
  uVar5 = *(uint *)(iVar3 + 0xc);
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(iVar3 + 8) >> 1);
  }
  if (uVar5 == 4) {
    iVar7 = 4;
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)this,0,(char *)0xffffffff,0x9c04a);
    if (iVar4 != 0) goto LAB_0037d4ce;
LAB_0037d4d4:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)this);
    uVar6 = 0;
  }
  else {
LAB_0037d4ce:
    if (*(char *)(iVar3 + 0x2a) != '\0') goto LAB_0037d4d4;
    uVar6 = 1;
  }
  *(undefined4 *)(iVar3 + 0x5c) = uVar6;
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    iVar4 = iVar3 + 9;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x10);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Configuration/ShellConfig.cpp",
               "Policy configured default app: %s, policy %d",iVar4,uVar6,iVar7);
  iVar7 = FUN_00381d90(param_3);
  if (iVar7 == 0) {
    local_2c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_physical_keyboard",0x34);
    local_34[1] = 0x33;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x2e) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x2e) = 1;
  }
  iVar7 = FUN_00381d74(param_3);
  if (iVar7 == 0) {
    local_2c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_keyboard_remote_input",0x38);
    local_34[1] = 0x37;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x2f) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x2f) = 1;
  }
  iVar7 = FUN_00381d82(param_3);
  if (iVar7 == 0) {
    local_2c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_keyboard_transcription",0x39);
    local_34[1] = 0x38;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x31) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x31) = 1;
  }
  local_2c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_2c,"oculus_systemshell:oc_vrshell_keyboard_transcription_feedback",0x3e);
  local_34[1] = 0x3d;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x30) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  iVar7 = FUN_00381d9e(param_3);
  if (iVar7 == 0) {
    local_2c = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_keyboard_typeahead",0x35);
    local_34[1] = 0x34;
    local_34[0] = 0x41;
    uVar2 = FUN_0037bf58(param_1,local_34);
    *(undefined1 *)(iVar3 + 0x32) = uVar2;
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x32) = 1;
  }
  local_2c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_env_stage_locked",0x33);
  local_34[1] = 0x32;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x29) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  local_2c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_cursor_start_fov_check",0x39);
  local_34[1] = 0x38;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x28) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((param_4 == 0) || (*(char *)(iVar3 + 0x43) != '\0')) {
    iVar7 = FUN_00381d66(param_3);
    if (iVar7 == 0) {
      local_2c = (char *)__wrap__Znwj(0x40);
      builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_multiapp_persistent_session",0x3e)
      ;
      local_34[1] = 0x3d;
      local_34[0] = 0x41;
      uVar2 = FUN_0037bf58(param_1,local_34);
      *(undefined1 *)(iVar3 + 0x3f) = uVar2;
      if ((local_34[0] & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
      goto LAB_0037d8d2;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar3 + 0x3f) = uVar2;
LAB_0037d8d2:
  local_2c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_2c,"oculus_systemshell:oculus_stationary_guardian_update",0x35);
  local_34[1] = 0x34;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x37) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  local_2c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_2c,"oculus_shared_systemshell:mivr_oc_communicator_read",0x34);
  local_34[1] = 0x33;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x4c) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  local_2c = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_2c,"oculus_systemshell:oculus_vrshell_keyboard_readout",0x33);
  local_34[1] = 0x32;
  local_34[0] = 0x41;
  uVar2 = FUN_0037bf58(param_1,local_34);
  *(undefined1 *)(iVar3 + 0x35) = uVar2;
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return iVar3;
}


// ==== 0037a344  FUN_0037a344  size=420

void FUN_0037a344(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_b8 [92];
  uint local_5c;
  undefined4 local_58;
  char *local_54;
  uint local_50;
  undefined4 local_4c;
  char *local_48;
  uint local_44;
  undefined4 local_40;
  char *local_3c;
  byte local_38;
  undefined *local_37;
  undefined4 local_30;
  uint local_2c;
  undefined4 uStack_28;
  char *local_24;
  byte *local_20;
  byte *local_1c;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/ShellEnvHomeLoadingFlow.cpp",
               "Deactivate");
  iVar3 = FUN_0035ec30(*(undefined4 *)(param_1 + 8));
  if ((iVar3 == 0) && (iVar3 = FUN_0035e0a8(*(undefined4 *)(param_1 + 8)), iVar3 != 0)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/ShellEnvHomeLoadingFlow.cpp",
                 "Avatar Customization has not been completed. Launching Avatar Editor.");
    piVar4 = *(int **)(param_1 + 0xc);
    local_48 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_48,"intent_data",0xc);
    local_4c = 0xb;
    local_50 = 0x11;
    local_3c = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_3c,"systemux://avatareditor",0x18);
    local_37 = &DAT_00697275;
    local_40 = 0x17;
    local_44 = 0x21;
    local_38 = 6;
    local_24 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_24,"/?source=copresence",0x14);
    local_2c = 0x21;
    uStack_28 = 0x13;
    FUN_002178b0(&local_20,&local_50,4);
    local_54 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_54,"co-presence-flow",0x11);
    local_58 = 0x10;
    local_5c = 0x21;
    FUN_002663b6(auStack_b8);
    (**(code **)(*piVar4 + 8))(piVar4,&local_20,1,&local_5c,auStack_b8);
    FUN_00265de8(auStack_b8);
    if ((local_5c & 1) != 0) {
      __wrap__ZdlPv(local_54);
    }
    pbVar2 = local_20;
    if (local_20 != (byte *)0x0) {
      while (pbVar1 = local_1c, pbVar1 != pbVar2) {
        local_1c = pbVar1 + -0xc;
        if ((*local_1c & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
      }
      local_1c = pbVar2;
      __wrap__ZdlPv(local_20);
    }
    if ((local_2c & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    if ((local_38 & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if ((local_44 & 1) != 0) {
      __wrap__ZdlPv(local_3c);
    }
    if ((local_50 & 1) != 0) {
      __wrap__ZdlPv(local_48);
    }
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}


// ==== 001a7398  FUN_001a7398  size=204

bool FUN_001a7398(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  byte local_30;
  undefined7 uStack_2f;
  undefined4 local_28;
  
  if ((param_2 == 0) || (iVar1 = (**(code **)(*param_1 + 0x2ac))(param_1), iVar1 < 1)) {
    return true;
  }
  iVar5 = 0;
  do {
    iVar2 = (**(code **)(*param_1 + 0x2b4))(param_1,param_2,iVar5);
    iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x40))(param_1);
      (**(code **)(*param_1 + 0x44))(param_1);
      (**(code **)(*param_1 + 0x5c))(param_1,iVar3);
      return false;
    }
    if (iVar2 == 0) break;
    FUN_001a747c(&local_30,param_1,iVar2);
    puVar4 = *(undefined8 **)(param_3 + 4);
    if (puVar4 < *(undefined8 **)(param_3 + 8)) {
      *(undefined4 *)(puVar4 + 1) = local_28;
      *puVar4 = CONCAT71(uStack_2f,local_30);
      *(int *)(param_3 + 4) = (int)puVar4 + 0xc;
    }
    else {
      FUN_001a48a0(param_3,&local_30);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
    (**(code **)(*param_1 + 0x5c))(param_1,iVar2);
    iVar5 = iVar5 + 1;
  } while (iVar1 != iVar5);
  return iVar2 != 0;
}


// ==== 00342960  FUN_00342960  size=402

void FUN_00342960(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  iVar2 = param_1[0x29];
  if (((int)((iVar2 - param_4) - (uint)((uint)param_1[0x28] < param_3)) < 0 ==
       (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)((uint)param_1[0x28] < param_3))))
     && (param_2 == 0)) {
    return;
  }
  dVar3 = *(double *)(param_1 + 0x14);
  dVar4 = *(double *)(param_1 + 0x16);
  dVar5 = *(double *)(param_1 + 0x18);
  dVar6 = *(double *)(param_1 + 0x1a);
  dVar7 = *(double *)(param_1 + 0x1c);
  dVar8 = *(double *)(param_1 + 0x1e);
  dVar9 = *(double *)(param_1 + 0x20);
  dVar10 = *(double *)(param_1 + 0x22);
  dVar11 = *(double *)(param_1 + 0x24);
  dVar12 = *(double *)(param_1 + 8);
  dVar13 = *(double *)(param_1 + 10);
  dVar14 = *(double *)(param_1 + 0xc);
  dVar15 = *(double *)(param_1 + 0xe);
  dVar16 = *(double *)(param_1 + 0x10);
  dVar17 = *(double *)(param_1 + 0x12);
  *(longlong *)(param_1 + 0x28) =
       (longlong)(int)param_1[0x26] * 60000000 + CONCAT44(param_4,param_3);
  uVar1 = (undefined4)(longlong)(*(double *)(param_1 + 6) * 1000000.0);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Analytics/ShellFrameAnalytics.cpp",
               "ShellFrame frameFunction: %dus/%dus, trace: %dus/%dus, process commands: %dus/%dus, system update: %dus/%dus, render %dus/%dus, post render %dus/%dus, input processing %dus/%dus, input dispatch %dus/%dus"
               ,uVar1);
  FUN_00347618(*param_1,param_1 + 1,*(undefined1 *)(param_1 + 0x2a),uVar1,
               (int)(longlong)(dVar12 * 1000000.0),(int)(longlong)(dVar13 * 1000000.0),
               (int)(longlong)(dVar14 * 1000000.0),(int)(longlong)(dVar15 * 1000000.0),
               (int)(longlong)(dVar16 * 1000000.0),(int)(longlong)(dVar17 * 1000000.0),
               (int)(longlong)(dVar3 * 1000000.0),(int)(longlong)(dVar4 * 1000000.0),
               (int)(longlong)(dVar5 * 1000000.0),(int)(longlong)(dVar6 * 1000000.0),
               (int)(longlong)(dVar7 * 1000000.0),(int)(longlong)(dVar8 * 1000000.0),
               (int)(longlong)(dVar9 * 1000000.0),(int)(longlong)(dVar10 * 1000000.0),
               (int)(longlong)(dVar11 * 1000000.0));
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  return;
}


// ==== 00342b08  FUN_00342b08  size=1102

void FUN_00342b08(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  int *piVar19;
  byte local_e0 [8];
  undefined4 local_d8;
  byte local_d4 [8];
  undefined4 local_cc;
  byte local_c8 [8];
  undefined4 local_c0;
  byte local_bc [8];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  byte local_98 [8];
  undefined4 local_90;
  byte local_8c [8];
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined4 local_7c;
  byte local_78;
  undefined1 auStack_77 [7];
  undefined1 *local_70;
  byte local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  byte local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  byte local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  byte local_48;
  undefined1 auStack_47 [7];
  undefined1 *local_40;
  byte local_3c;
  undefined1 auStack_3b [7];
  undefined1 *local_34;
  
  iVar16 = param_1[0x2d];
  if (((int)((iVar16 - param_4) - (uint)((uint)param_1[0x2c] < param_3)) < 0 ==
       (SBORROW4(iVar16,param_4) != SBORROW4(iVar16 - param_4,(uint)((uint)param_1[0x2c] < param_3))
       )) && (param_2 == 0)) {
    return;
  }
  piVar10 = param_1 + 0x2e;
  *(longlong *)(param_1 + 0x2c) =
       (longlong)(int)param_1[0x2b] * 60000000 + CONCAT44(param_4,param_3);
  FUN_00343a68(&local_3c,piVar10,std::__ndk1::to_string);
  piVar19 = param_1 + 0x33;
  FUN_00343a68(&local_48,piVar19,std::__ndk1::to_string);
  FUN_00343054(&local_54,param_1);
  FUN_0034311c(&local_60,param_1);
  FUN_003431c4(&local_6c,param_1);
  FUN_00343254(&local_78,param_1);
  uVar1 = FUN_00579bc4((float)param_1[0x4d] * 1000.0);
  uVar2 = FUN_00579bc4((float)param_1[0x4e] * 1000.0);
  uVar3 = FUN_00579bc4((float)param_1[0x4f] * 1000.0);
  uVar4 = FUN_00579bc4((float)param_1[0x50] * 1000.0);
  uVar5 = FUN_00579bc4((float)param_1[0x51] * 1000.0);
  uVar6 = FUN_003821c6(param_1[4]);
  uVar7 = FUN_003821e2(param_1[4]);
  uVar8 = FUN_00381e94(param_1[4]);
  local_7c = FUN_00579bc4((float)param_1[0x53] * 1000.0);
  puVar18 = local_70;
  if ((local_78 & 1) == 0) {
    puVar18 = auStack_77;
  }
  puVar15 = local_64;
  if ((local_6c & 1) == 0) {
    puVar15 = auStack_6b;
  }
  puVar17 = local_58;
  if ((local_60 & 1) == 0) {
    puVar17 = auStack_5f;
  }
  puVar14 = local_4c;
  if ((local_54 & 1) == 0) {
    puVar14 = auStack_53;
  }
  puVar11 = local_34;
  if ((local_3c & 1) == 0) {
    puVar11 = auStack_3b;
  }
  puVar13 = local_40;
  if ((local_48 & 1) == 0) {
    puVar13 = auStack_47;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Analytics/ShellFrameAnalytics.cpp",
               "Shell Heartbeat focusedPanelTimeSpent: %s visibleTimeSpent: %s inputTimeSpent: %s inputClickCount: %s mouseMoveTimeSpent: %d mouseScrollTimeSpent: %d physicalKeyboardConnectedTimeSpent: %d physicalKeyboardTrackedTimeSpent: %d quickActionsMenuActivations: %d quickActionsMenuTimeSpent: %d quickActionsMenuSessionLengths: %s quickActionsMenuSelections: %s handTrackingOptIn: %d handTrackingAutoTransition: %d directTouchOptIn: %d directTouchTabletEnabled: %d"
               ,puVar11,puVar13,puVar14,puVar17,uVar1,uVar2,uVar3,uVar4,param_1[0x4a],uVar5,puVar15,
               puVar18,uVar6,uVar7,uVar8,local_7c,piVar19,piVar10,local_7c,uVar8);
  local_7e = (undefined1)uVar8;
  uVar8 = *param_1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_e0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_d4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_c8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_bc);
  local_a0 = param_1[0x4a];
  local_b0 = uVar1;
  uStack_ac = uVar2;
  local_a8 = uVar3;
  local_a4 = uVar4;
  uStack_9c = uVar5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_98);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_8c);
  local_7f = (undefined1)uVar7;
  local_80 = (undefined1)uVar6;
  FUN_00347880(uVar8,1,local_e0);
  if ((local_8c[0] & 1) != 0) {
    __wrap__ZdlPv(local_84);
  }
  if ((local_98[0] & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  if ((local_bc[0] & 1) != 0) {
    __wrap__ZdlPv(local_b4);
  }
  if ((local_c8[0] & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_d4[0] & 1) != 0) {
    __wrap__ZdlPv(local_cc);
  }
  if ((local_e0[0] & 1) != 0) {
    __wrap__ZdlPv(local_d8);
  }
  if (param_1[0x31] != 0) {
    piVar9 = (int *)param_1[0x30];
    while (piVar9 != (int *)0x0) {
      piVar9 = (int *)*piVar9;
      __wrap__ZdlPv();
    }
    iVar16 = param_1[0x2f];
    param_1[0x30] = 0;
    if (iVar16 != 0) {
      iVar12 = 0;
      do {
        *(undefined4 *)(*piVar10 + iVar12 * 4) = 0;
        iVar12 = iVar12 + 1;
      } while (iVar16 != iVar12);
    }
    param_1[0x31] = 0;
  }
  if (param_1[0x36] != 0) {
    piVar10 = (int *)param_1[0x35];
    while (piVar10 != (int *)0x0) {
      piVar10 = (int *)*piVar10;
      __wrap__ZdlPv();
    }
    iVar16 = param_1[0x34];
    param_1[0x35] = 0;
    if (iVar16 != 0) {
      iVar12 = 0;
      do {
        *(undefined4 *)(*piVar19 + iVar12 * 4) = 0;
        iVar12 = iVar12 + 1;
      } while (iVar16 != iVar12);
    }
    param_1[0x36] = 0;
  }
  if (param_1[0x3b] != 0) {
    piVar19 = (int *)param_1[0x3a];
    while (piVar19 != (int *)0x0) {
      iVar16 = *piVar19;
      if ((*(byte *)(piVar19 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar19[4]);
      }
      __wrap__ZdlPv(piVar19);
      piVar19 = (int *)iVar16;
    }
    iVar16 = param_1[0x39];
    param_1[0x3a] = 0;
    if (iVar16 != 0) {
      iVar12 = 0;
      do {
        *(undefined4 *)(param_1[0x38] + iVar12 * 4) = 0;
        iVar12 = iVar12 + 1;
      } while (iVar16 != iVar12);
    }
    param_1[0x3b] = 0;
  }
  if (param_1[0x40] != 0) {
    piVar19 = (int *)param_1[0x3f];
    while (piVar19 != (int *)0x0) {
      iVar16 = *piVar19;
      if ((*(byte *)(piVar19 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar19[4]);
      }
      __wrap__ZdlPv(piVar19);
      piVar19 = (int *)iVar16;
    }
    iVar16 = param_1[0x3e];
    param_1[0x3f] = 0;
    if (iVar16 != 0) {
      iVar12 = 0;
      do {
        *(undefined4 *)(param_1[0x3d] + iVar12 * 4) = 0;
        iVar12 = iVar12 + 1;
      } while (iVar16 != iVar12);
    }
    param_1[0x40] = 0;
  }
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x4f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x50] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x48] = param_1[0x47];
  param_1[0x51] = 0;
  if (param_1[0x45] != 0) {
    piVar19 = (int *)param_1[0x44];
    while (piVar19 != (int *)0x0) {
      iVar16 = *piVar19;
      if ((*(byte *)(piVar19 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar19[4]);
      }
      __wrap__ZdlPv(piVar19);
      piVar19 = (int *)iVar16;
    }
    iVar16 = param_1[0x43];
    param_1[0x44] = 0;
    if (iVar16 != 0) {
      iVar12 = 0;
      do {
        *(undefined4 *)(param_1[0x42] + iVar12 * 4) = 0;
        iVar12 = iVar12 + 1;
      } while (iVar16 != iVar12);
    }
    param_1[0x45] = 0;
  }
  param_1[0x53] = 0;
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_6c & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  if ((local_60 & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  return;
}


// ==== 00212888  FUN_00212888  size=344

void FUN_00212888(int *param_1,undefined4 param_2,undefined8 *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 auStack_18 [4];
  
  FUN_0053d4e8(auStack_18,"ShellFrameHelpers::UpdateAudio");
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar7 = fVar3 * *param_5 - param_5[2] * fVar1;
  fVar6 = fVar2 * param_5[2] - fVar3 * param_5[1];
  fVar4 = param_5[1] * fVar1 - fVar2 * *param_5;
  fVar5 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar3 = (fVar2 * 0.0 + fVar1 * 0.0) - fVar3;
  if (fVar5 != 0.0) {
    fVar5 = 1.0 / fVar5;
  }
  local_34 = SQRT((1.0 - fVar3) * 0.5);
  local_2c = SQRT((fVar3 + 1.0) * 0.5);
  if ((int)((uint)((fVar6 * fVar5 * 0.0 + fVar7 * fVar5 * 0.0) - fVar4 * fVar5 < 0.0) << 0x1f) < 0)
  {
    local_34 = -local_34;
  }
  local_38 = local_34 * 0.0;
  fVar5 = SQRT(local_2c * local_2c + local_38 * local_38 + local_34 * local_34 + local_38 * local_38
              );
  if (fVar5 != 0.0) {
    fVar5 = 1.0 / fVar5;
  }
  local_38 = local_38 * fVar5;
  local_2c = local_2c * fVar5;
  local_20 = *(undefined4 *)(param_3 + 1);
  local_34 = local_34 * fVar5;
  local_28 = *param_3;
  local_30 = local_38;
  (**(code **)(*param_1 + 0x30))(param_1,&local_38);
  (**(code **)(*param_1 + 0x38))(param_1,param_2);
  FUN_0053d514(auStack_18);
  return;
}


// ==== 00212c68  FUN_00212c68  size=1254

void FUN_00212c68(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 int *param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
                 int param_11,undefined4 param_12)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  byte *pbVar8;
  int *unaff_r4;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  undefined4 *local_80;
  uint local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  byte local_58 [8];
  undefined4 local_50;
  byte local_4c [8];
  undefined4 local_44;
  undefined1 auStack_40 [4];
  int local_3c [2];
  char local_34;
  
  FUN_0053d4e8(auStack_40,"ShellFrameHelpers::UpdatePanels");
  uVar13 = *(uint *)(param_1 + 0x10);
  if (uVar13 != 0) {
    uVar2 = uVar13 - (uVar13 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar16 = uVar13 - 1 & 0xf4d78ecd;
    }
    else {
      uVar16 = 0xf4d78ecd;
      if (uVar13 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar13);
        uVar16 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xc) + uVar16 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r4[1] == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_0021313c;
          }
          else if ((unaff_r4[1] & uVar13 - 1) != uVar16) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar2 == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_0021313c;
          }
          else {
            if (uVar13 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar13);
              uVar2 = extraout_r1_02;
            }
            if (uVar2 != uVar16) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_1);
  puVar15 = (undefined4 *)*puVar4;
  local_80 = (undefined4 *)puVar4[1];
  if (puVar15 != local_80) goto LAB_00212d3e;
LAB_0021314c:
  FUN_0053d514(auStack_40);
  return;
LAB_0021313c:
  puVar15 = (undefined4 *)unaff_r4[3];
  local_80 = (undefined4 *)unaff_r4[4];
  if (puVar15 != local_80) {
LAB_00212d3e:
    piVar3 = (int *)*puVar15;
    iVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    iVar9 = *(int *)(param_8 + 4);
    uVar6 = (**(code **)(*piVar3 + 0x13c))(piVar3);
    FUN_00341624(uVar6,*(undefined1 *)(param_8 + 0x134),*(undefined1 *)(param_8 + 0x136));
    local_5c = *(undefined4 *)(param_8 + 0x54);
    local_60 = *(undefined4 *)(param_8 + 0x58);
    local_64 = *(undefined4 *)(param_8 + 0x13c);
    local_68 = *(undefined4 *)(param_8 + 0x140);
    cVar1 = *(char *)(param_8 + 0x90);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_4c);
    (**(code **)(*piVar3 + 0x68))(piVar3);
    uVar13 = FUN_0026e3de();
    uVar2 = (uint)(iVar5 == iVar9 && param_9 == 0);
    if (param_11 == 0) {
      uVar16 = 0;
      local_70 = 0;
      if (uVar2 != 0) goto LAB_00212dfc;
LAB_00212e0e:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)local_4c);
      bVar17 = false;
      local_5c = 0;
      local_60 = 0;
      local_64 = 0;
      local_68 = 0;
    }
    else {
      uVar14 = *(uint *)(param_8 + 0xe0);
      uVar16 = *(uint *)(param_8 + 0xe4);
      if ((uVar2 | uVar13) == 0) {
        uVar14 = 0;
        uVar16 = 0;
      }
      iVar5 = FUN_00212b94(puVar15[1],uVar2 | uVar13,param_12,param_8,param_5);
      local_70 = uVar14 & 0xffffffd5;
      if (iVar5 != 0) {
        local_70 = *(uint *)(param_8 + 0xe0) & 0x2a | uVar14;
      }
      if (uVar2 == 0) goto LAB_00212e0e;
LAB_00212dfc:
      bVar17 = cVar1 != '\0';
      if (*(int *)(param_8 + 0xac) != 1) goto LAB_00212e0e;
    }
    (**(code **)(*piVar3 + 0x68))(piVar3);
    if (((param_11 == 0) || (-1 < (int)((uint)*(byte *)(param_8 + 0xf4) << 0x1c))) ||
       (iVar5 = FUN_0026e380(), iVar5 == 0)) {
      uVar16 = uVar16 & 0xfffffff7;
    }
    else {
      uVar16 = uVar16 | 8;
    }
    uVar13 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    uVar2 = param_6[1];
    if (uVar2 != 0) {
      uVar14 = uVar2 - (uVar2 >> 1 & 0x55555555);
      uVar14 = (uVar14 & 0x33333333) + (uVar14 >> 2 & 0x33333333);
      uVar14 = (uVar14 + (uVar14 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar14 < 2) {
        uVar11 = uVar2 - 1 & uVar13;
      }
      else {
        uVar11 = uVar13;
        if (uVar2 <= uVar13) {
          FUN_0057a3fc(uVar13,uVar2);
          uVar11 = extraout_r1_00;
        }
      }
      piVar7 = *(int **)(*param_6 + uVar11 * 4);
      puVar4 = puVar15;
      if (piVar7 != (int *)0x0) {
        puVar4 = (undefined4 *)*piVar7;
      }
      if (piVar7 != (int *)0x0 && puVar4 != (undefined4 *)0x0) {
        if (uVar14 < 2) {
          do {
            if (puVar4[1] == uVar13) {
              if (puVar4[2] == uVar13) goto LAB_0021300c;
            }
            else if ((puVar4[1] & uVar2 - 1) != uVar11) break;
            puVar4 = (undefined4 *)*puVar4;
          } while (puVar4 != (undefined4 *)0x0);
        }
        else {
          do {
            uVar14 = puVar4[1];
            if (uVar14 == uVar13) {
              if (puVar4[2] == uVar13) goto LAB_0021300c;
            }
            else {
              if (uVar2 <= uVar14) {
                FUN_0057a3fc(uVar14,uVar2);
                uVar14 = extraout_r1_01;
              }
              if (uVar14 != uVar11) break;
            }
            puVar4 = (undefined4 *)*puVar4;
          } while (puVar4 != (undefined4 *)0x0);
        }
      }
    }
    goto LAB_00212ecc;
  }
  goto LAB_0021314c;
LAB_0021300c:
  pbVar12 = (byte *)puVar4[4];
  for (pbVar10 = (byte *)puVar4[3]; pbVar10 != pbVar12; pbVar10 = pbVar10 + 0xc) {
    uVar6 = (**(code **)(*piVar3 + 100))(piVar3);
    if ((*pbVar10 & 1) == 0) {
      pbVar8 = pbVar10 + 1;
    }
    else {
      pbVar8 = *(byte **)(pbVar10 + 8);
    }
    FUN_003ed0f8(uVar6,&DAT_0008c384,pbVar8);
  }
  FUN_001b55a4(local_3c,param_6,puVar4);
  iVar5 = local_3c[0];
  local_3c[0] = 0;
  if (iVar5 != 0) {
    if (local_34 != '\0') {
      pbVar10 = *(byte **)(iVar5 + 0xc);
    }
    if (local_34 != '\0' && pbVar10 != (byte *)0x0) {
      pbVar8 = *(byte **)(iVar5 + 0x10);
      pbVar12 = pbVar10;
      if (pbVar8 != pbVar10) {
        do {
          pbVar12 = pbVar8 + -0xc;
          if ((*pbVar12 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar8 + -4));
          }
          pbVar8 = pbVar12;
        } while (pbVar10 != pbVar12);
        pbVar12 = *(byte **)(iVar5 + 0xc);
      }
      *(byte **)(iVar5 + 0x10) = pbVar10;
      __wrap__ZdlPv(pbVar12);
    }
    __wrap__ZdlPv(iVar5);
  }
LAB_00212ecc:
  if (param_4 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*param_4 + 8))(param_4,uVar13);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_58);
  fVar18 = (float)VectorSignedToFloat(*(undefined4 *)(param_8 + 0xfc),(byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(*piVar3 + 0x8c))
            (piVar3,uVar6,local_58,param_8,local_70,uVar16,param_11,local_5c,local_60,bVar17,
             *(int *)(param_8 + 0xd8) != 0,*(undefined1 *)(param_8 + 0xf9),
             *(int *)(param_8 + 0xd8) == 3,*(undefined1 *)(param_8 + 0xf8),fVar18 * 0.01,local_64,
             local_68,param_10,param_7);
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  puVar15 = puVar15 + 2;
  if (puVar15 == local_80) goto LAB_0021314c;
  goto LAB_00212d3e;
}


// ==== 002136a8  FUN_002136a8  size=400

void FUN_002136a8(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  tm *__tp;
  char *pcVar2;
  FILE *__s;
  code *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_45c;
  undefined1 auStack_45b [3];
  size_t local_458;
  void *local_454;
  byte local_450;
  char acStack_44f [7];
  char *local_448;
  time_t local_444;
  undefined1 auStack_440 [24];
  undefined **local_428 [4];
  undefined ***local_418;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x30)) goto LAB_00213822;
  FUN_00502154(auStack_440,0);
  local_428[0] = &PTR_FUN_0019220e_1_00580454;
  local_418 = local_428;
  FUN_003cb424(param_2,auStack_440,local_428);
  if (local_428 == local_418) {
    pcVar3 = (code *)(*local_418)[4];
LAB_002136fe:
    (*pcVar3)();
  }
  else if (local_418 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_418)[5];
    goto LAB_002136fe;
  }
  pbVar4 = *(byte **)(param_1 + 0x2c);
  pbVar5 = *(byte **)(param_1 + 0x30);
  if (pbVar4 != pbVar5) {
    do {
      if (*(int *)(pbVar4 + 0xc) == 0) {
        local_444 = time((time_t *)0x0);
        __tp = localtime(&local_444);
        strftime((char *)local_428,0x400,"%Y%m%d-%H%M%S",__tp);
        FUN_004c4bbc(&local_450,"/sdcard/scenegraph-dump-%s.json",local_428);
        FUN_004fde80(&local_45c,auStack_440,"  ");
        pcVar2 = local_448;
        if ((local_450 & 1) == 0) {
          pcVar2 = acStack_44f;
        }
        __s = fopen(pcVar2,"wb");
        if (__s != (FILE *)0x0) {
          if ((local_45c & 1) == 0) {
            __fwrite_chk(auStack_45b,local_45c >> 1,1,__s,0xb);
          }
          else {
            fwrite(local_454,local_458,1,__s);
          }
          fclose(__s);
        }
        pcVar2 = local_448;
        if ((local_450 & 1) == 0) {
          pcVar2 = acStack_44f;
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellFrameHelpers.cpp",
                     "SceneGraph Dump: adb shell cat %s",pcVar2);
        if ((local_45c & 1) != 0) {
          __wrap__ZdlPv(local_454);
        }
        if ((local_450 & 1) != 0) {
          __wrap__ZdlPv(local_448);
        }
      }
      else {
        FUN_00395134(param_1,*(int *)(pbVar4 + 0xc),auStack_440);
      }
      pbVar4 = pbVar4 + 0x10;
    } while (pbVar5 != pbVar4);
    pbVar4 = *(byte **)(param_1 + 0x2c);
    pbVar5 = *(byte **)(param_1 + 0x30);
    while (pbVar1 = pbVar5, pbVar1 != pbVar4) {
      pbVar5 = pbVar1 + -0x10;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -8));
      }
    }
  }
  *(byte **)(param_1 + 0x30) = pbVar4;
  FUN_005027f0(auStack_440);
LAB_00213822:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0021443c  FUN_0021443c  size=124

void FUN_0021443c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  
  FUN_0053d4e8(auStack_18,"ShellFrameHelpers::UpdateLayout");
  local_1c = 0;
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  FUN_00215360(*(undefined4 *)(param_1 + 0xc),&local_24);
  FUN_003ca954(param_1);
  puVar1 = local_20;
  while (puVar1 != local_24) {
    puVar1 = puVar1 + -1;
    (**(code **)(*(int *)*puVar1 + 0x20))((int *)*puVar1,param_2,param_3);
  }
  FUN_003ca954(param_1);
  puVar1 = local_20;
  while (puVar1 != local_24) {
    puVar1 = puVar1 + -1;
    (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,param_2,param_3);
  }
  FUN_003cb05c(param_1);
  if (local_24 != (undefined4 *)0x0) {
    local_20 = local_24;
    __wrap__ZdlPv();
  }
  FUN_0053d514(auStack_18);
  return;
}


// ==== 002144dc  FUN_002144dc  size=192

void FUN_002144dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int *param_8)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [4];
  
  FUN_0053d4e8(auStack_24,"ShellFrameHelpers::RenderSceneGraph");
  iVar2 = (**(code **)(*param_8 + 0x20))(param_8);
  uVar5 = 0x3f800000;
  if (iVar2 != 0) {
    uVar5 = 0x3dcccccd;
  }
  FUN_003ca8c0(param_1,uVar5);
  FUN_003cae04(param_1);
  iVar2 = FUN_00381e4c(param_3);
  uVar5 = 2;
  if (iVar2 != 0) {
    uVar5 = 1;
  }
  if (param_7 == 0) {
    uVar3 = (**(code **)(*param_8 + 0x28))(param_8);
    uVar3 = uVar3 ^ 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_003ca428(auStack_34,param_5,uVar5,param_6,uVar3);
  local_38 = 0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  FUN_00215518(*(undefined4 *)(param_1 + 0xc),&local_40);
  puVar1 = local_3c;
  if (local_40 != local_3c) {
    puVar4 = local_40;
    do {
      (**(code **)(*(int *)*puVar4 + 0x20))((int *)*puVar4,param_2,param_4,auStack_34);
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  if (local_40 != (undefined4 *)0x0) {
    local_3c = local_40;
    __wrap__ZdlPv(local_40);
  }
  FUN_0053d514(auStack_24);
  return;
}


// ==== 003f0cc4  FUN_003f0cc4  size=700

void FUN_003f0cc4(byte *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  size_t __n;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 local_70;
  size_t sStack_6c;
  void *local_68;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  uint local_38;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint local_24;
  
  uStack_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_60 = 0;
  local_40 = 0;
  local_50 = 0;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = local_54;
  uStack_3c = uStack_5c;
  local_38 = uStack_58;
  local_34 = local_54;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  uStack_28 = local_54;
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_70 = CONCAT31(local_70._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_70 + 1);
    if (__n != 0) goto LAB_003f0d3a;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    local_70 = uVar3 | 1;
    sStack_6c = __n;
    local_68 = __dest;
LAB_003f0d3a:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  iVar2 = FUN_0048306c(&local_70,&local_60);
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if (iVar2 == 0) goto LAB_003f0e5a;
  uVar3 = uStack_5c;
  if ((local_60 & 1) == 0) {
    uVar3 = (uint)((byte)local_60 >> 1);
  }
  if (uVar3 == 4) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_60,0,(char *)0xffffffff,0x8ee14);
    if (iVar2 != 0) {
      goto LAB_003f0d9c;
    }
LAB_003f0e66:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)param_1);
    goto LAB_003f0e5a;
  }
LAB_003f0d9c:
  uVar3 = (uint)((byte)local_60 >> 1);
  uVar4 = uStack_5c;
  if (((byte)local_60 & 1) == 0) {
    uVar4 = uVar3;
  }
  bVar1 = (byte)local_60;
  if (uVar4 == 5) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_60,0,(char *)0xffffffff,0x8755e);
    if (iVar2 == 0) goto LAB_003f0e66;
    uVar3 = (uint)((byte)local_60 >> 1);
    bVar1 = (byte)local_60;
  }
  uVar4 = uStack_5c;
  if ((bVar1 & 1) == 0) {
    uVar4 = uVar3;
  }
  if (uVar4 == 7) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_60,0,(char *)0xffffffff,0x85078);
    if (iVar2 == 0) goto LAB_003f0e66;
    uVar3 = (uint)((byte)local_60 >> 1);
    bVar1 = (byte)local_60;
  }
  uVar4 = uStack_5c;
  if ((bVar1 & 1) == 0) {
    uVar4 = uVar3;
  }
  if (uVar4 == 3) {
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_60,0,(char *)0xffffffff,0x9713d);
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      uVar3 = (uint)((byte)local_60 >> 1);
      bVar1 = (byte)local_60;
      goto LAB_003f0e2c;
    }
LAB_003f0e70:
    uVar4 = local_24;
    if (local_24 == 0) {
      uVar4 = uStack_30;
      uVar3 = uStack_2c;
    }
    if (local_24 == 0 && uVar4 == uVar3) {
      uVar3 = local_38;
      if ((uStack_3c & 1) == 0) {
        uVar3 = uStack_3c >> 1 & 0x7f;
      }
      if (uVar3 == 0) {
        uVar3 = uStack_5c;
        if ((local_60 & 1) == 0) {
          uVar3 = local_60 >> 1 & 0x7f;
        }
        if ((uVar3 == 4) &&
           (iVar2 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_60,0,(char *)0xffffffff,0x9cc54), iVar2 == 0)) {
          uVar3 = local_50;
          if ((local_54 & 1) == 0) {
            uVar3 = local_54 >> 1 & 0x7f;
          }
          if (uVar3 != 0) {
            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPC/ShellIPC.cpp",
                         "Not allowed to specify host in file URI %s",param_2);
            goto LAB_003f0e5a;
          }
        }
        uVar3 = uStack_5c;
        if ((local_60 & 1) == 0) {
          uVar3 = local_60 >> 1 & 0x7f;
        }
        if (((uVar3 == 3) &&
            (iVar2 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::compare((uint)&local_60,0,(char *)0xffffffff,0x9713d), iVar2 == 0)) &&
           (*param_3 != '\0')) {
          uVar3 = local_50;
          if ((local_54 & 1) == 0) {
            uVar3 = local_54 >> 1 & 0x7f;
          }
          if (uVar3 == 0) {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)&local_54);
          }
        }
        FUN_00483424(&local_70,&local_60,&local_54,local_24,&uStack_48,&uStack_30,&uStack_3c);
        if ((*param_1 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
        }
        *(void **)(param_1 + 8) = local_68;
        *(ulonglong *)param_1 = CONCAT44(sStack_6c,local_70);
        FUN_0029f9f8(&local_60);
        return;
      }
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPC/ShellIPC.cpp",
                 "Not allowed to specify port, query or fragment in asset URI %s",param_2);
  }
  else {
LAB_003f0e2c:
    if ((bVar1 & 1) != 0) {
      uVar3 = uStack_5c;
    }
    if (uVar3 == 4) {
      uVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_60,0,(char *)0xffffffff,0x9cc54);
      uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_003f0e70;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPC/ShellIPC.cpp",
                 "only http, https, content, apk, and file schemes are allowed for asset uris %s",
                 param_2);
  }
LAB_003f0e5a:
  FUN_0029f9f8(&local_60);
  return;
}


// ==== 00215818  FUN_00215818  size=164

int FUN_00215818(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  
  cVar3 = '\0';
  do {
    iVar1 = FUN_0038fb1e(param_1);
    if (iVar1 != 0) {
      FUN_0038fb7c((duration *)&local_30,param_1);
      iVar2 = local_28;
      if ((local_30 & 1) == 0) {
        iVar2 = (int)&local_30 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellInitHelpers.cpp",
                   "BlockingLaunch: Continuing with user identity %s",iVar2);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      return iVar1;
    }
    if (cVar3 == '\0') {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellInitHelpers.cpp",
                   "BlockingLaunch: Awaiting User Identity.");
      cVar3 = 'd';
    }
    local_30 = 10000000;
    uStack_2c = 0;
    std::__ndk1::this_thread::sleep_for((duration *)&local_30);
    cVar3 = cVar3 + -1;
    iVar1 = FUN_004fd6ac(param_2);
  } while (iVar1 == 0);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellInitHelpers.cpp",
               "BlockingLaunch: Thread exit while awaiting user identity response.");
  return 0;
}


