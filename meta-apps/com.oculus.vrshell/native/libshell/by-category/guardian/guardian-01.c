// guardian part 1 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00278b78  CreateSession  [symbol]
//   002d38d0  GuardianController::Ctor  [checklist]
//   002d50e8  GuardianController__FUN_002d50e8  [neighbor]
//   002d50f6  GuardianController__FUN_002d50f6  [neighbor]
//   002d5110  GuardianController__FUN_002d5110  [neighbor]
//   002d534c  GuardianController__FUN_002d534c  [neighbor]
//   002d551c  GuardianController::BeginFrame  [checklist]
//   002d55b8  GuardianController::PushMrSurfaceState  [checklist]
//   002d5748  GuardianController::RefreshSystemAndMapState  [checklist]
//   002d57ee  GuardianController::OnSetupActiveEdge  [checklist]
//   002d58e0  GuardianController::OnNonGuardianDialogWithSetup  [checklist]
//   002d59a4  GuardianController__FUN_002d59a4  [neighbor]
//   002d5ad0  GuardianController::GetForegroundPackage  [checklist]
//   002d5ba4  GuardianController::SetupActive  [checklist]
//   002d5c06  GuardianController__FUN_002d5c06  [neighbor]
//   002d5c68  GuardianController__FUN_002d5c68  [neighbor]
//   002d5d40  GuardianController__FUN_002d5d40  [neighbor]
//   002d5d5e  GuardianController__FUN_002d5d5e  [neighbor]
//   002d5d7c  GuardianController__FUN_002d5d7c  [neighbor]
//   002d5d9a  GuardianController__FUN_002d5d9a  [neighbor]
//   002d5db8  GuardianController__FUN_002d5db8  [neighbor]
//   002d5dc0  GuardianController::SetEnvironmentUri  [checklist]
//   002d5e7a  GuardianController__FUN_002d5e7a  [neighbor]
//   002d5ef4  GuardianController::CompositorHook  [checklist]
//   002d627a  GuardianController__FUN_002d627a  [neighbor]
//   002d62de  GuardianController::GetPassthroughPercent  [checklist]
//   002d6340  GuardianController::EndFrame  [checklist]
//   002d65b4  GuardianController::IsPassthroughActive  [checklist]
//   002d6620  GuardianController::GetDrawToolPointerPose  [checklist]
//   002d69a8  GuardianController::PlayAudio  [checklist]
//   002d75a8  GuardianController__FUN_002d75a8  [neighbor]
//   002d75d0  GuardianController__FUN_002d75d0  [neighbor]
//   002d75fa  GuardianController__FUN_002d75fa  [neighbor]
//   002d762c  GuardianController::SendFixedRequest  [checklist]
//   002d764e  GuardianController__FUN_002d764e  [neighbor]
//   002d7664  GuardianController__FUN_002d7664  [neighbor]
//   002d7672  GuardianController::HasDeskSurface  [checklist]
//   002d77bc  GuardianController::SurfaceStatePredicate  [checklist]
//   002d786c  GuardianController::HasCouchOrOtherSurface  [checklist]
//   002d79f0  GuardianController__FUN_002d79f0  [neighbor]
//   002d7bf0  GuardianController::GetDialogBoolAt9  [checklist]
//   002d7c54  GuardianController::GetShellGuardianState  [checklist]
//   002d7e7c  GuardianController::DumpSystemFlags  [checklist]
//   002d7f58  GuardianController::IsPassthroughFull  [checklist]
//   002d7fce  GuardianController::SetConfigParam20  [checklist]
//   002d8000  GuardianController::StartGuardianSetup  [checklist]
//   002d8024  GuardianController::HandleDialogResult  [checklist]
//   002d8398  GuardianController::HandleSurfaceDialogResult  [checklist]
//   002d855c  GuardianController::HandleSpaceSwitchDialogResult  [checklist]
//   002d8816  GuardianController::SetConfigParam10  [checklist]
//   002d891a  GuardianController::GetServiceStateBool  [checklist]
//   002d8a54  GuardianController::IsPassthroughShowing  [checklist]
//   002d8c5a  GuardianController::OnShellModeChange  [checklist]
//   002d8ca8  GuardianController::ParseSystemuxUri  [checklist]
//   002d94e4  GuardianController::FeedDrawDeskWorkroomsAction  [checklist]
//   002d9608  GuardianController__FUN_002d9608  [neighbor]
//   002d961c  GuardianController::BlocksLaunching  [checklist]
//   002d977e  GuardianController::GetServiceStateBoolAtE  [checklist]
//   002d9848  GuardianController::DecodeBroadcastInitEvent  [checklist]
//   00388d14  GuardianController::IsEnabledFromSystemProperty  [checklist]
//   002d31b8  GuardianDialogInfo::FieldList  [checklist]
//   002e4320  GuardianEnvironment::SyncSurfaceEntities  [checklist]
//   002e492c  GuardianEnvironment__FUN_002e492c  [neighbor]
//   002e49ac  GuardianEnvironment__FUN_002e49ac  [neighbor]
//   002e4a40  GuardianEnvironment__FUN_002e4a40  [neighbor]
//   002e4b80  GuardianEnvironment::CreateEntity  [checklist]
//   002e4ff4  GuardianEnvironment__FUN_002e4ff4  [neighbor]
//   002e585e  GuardianEnvironment__FUN_002e585e  [neighbor]
//   002e59a0  GuardianEnvironment::DeleteEntity  [checklist]

// ==== 00278b78  CreateSession  size=128

/* MrServiceClientOpenXr::CreateSession(unsigned long long, AppJava_ const&) */

void MrServiceClientOpenXr::CreateSession(ulonglong param_1,AppJava_ *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_00000000;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  AppJava_ *local_28;
  undefined4 local_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar1 = (int)param_1;
  puStack_1c = (undefined1 *)&local_40;
  local_20 = 1;
  puVar4 = (undefined4 *)(iVar1 + 8);
  local_18 = 1;
  uStack_14 = 1;
  local_3c = 0;
  local_38 = *in_stack_00000000;
  uStack_34 = in_stack_00000000[1];
  local_30 = in_stack_00000000[2];
  local_40 = 0x3d094;
  local_28 = param_2;
  iVar2 = FUN_0027accc(&local_20,puVar4);
  if (iVar2 < 0) {
    pcVar3 = "MrSessionCreate failed: 0n%d";
  }
  else {
    puVar4 = (undefined4 *)(iVar1 + 0x10);
    iVar2 = FUN_0027adf8(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),0,puVar4);
    if (-1 < iVar2) {
      return;
    }
    pcVar3 = "Failed to create MrPassthroughFeature (%d)";
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Core/MrServiceClientOpenXr.cpp",pcVar3,iVar2);
  *puVar4 = 0;
  puVar4[1] = 0;
  return;
}


// ==== 002d38d0  FUN_002d38d0  size=3066

undefined8 *
FUN_002d38d0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined1 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  uint local_10c;
  uint local_108;
  char *local_104;
  char *local_100;
  undefined4 local_fc;
  char *local_f8;
  uint local_f4;
  char *local_f0;
  char *local_ec;
  uint local_e8;
  undefined4 local_e4;
  char *local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 local_d4;
  char *local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined4 local_c4;
  char *local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined4 local_a4;
  char *local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 uStack_94;
  char *local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  char *local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  char *local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  char *local_30;
  undefined1 auStack_2c [8];
  
  *(undefined4 *)(param_1 + 3) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 2) = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)((int)param_1 + 0x24) = param_6;
  *param_1 = 0;
  param_1[1] = 0x3f80000000000000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x3f800000;
  FUN_002d4960();
  *(undefined1 *)(param_1 + 0x252) = 1;
  *(undefined4 *)((int)param_1 + 0x12bc) = 0x3fb99999;
  *(undefined4 *)(param_1 + 0x25e) = param_15;
  *(undefined4 *)(param_1 + 599) = 0x9999999a;
  *(undefined4 *)((int)param_1 + 0x12ec) = param_14;
  *(undefined4 *)((int)param_1 + 0x12cc) = 0x3ff00000;
  *(undefined4 *)(param_1 + 0x25d) = param_11;
  *(undefined4 *)(param_1 + 0x25f) = param_13;
  *(undefined4 *)((int)param_1 + 0x12dc) = param_7;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)((int)param_1 + 0x12f4) = param_12;
  *(undefined1 *)(param_1 + 0x25b) = param_10;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)((int)param_1 + 0x12c4) = 0;
  *(undefined4 *)(param_1 + 0x259) = 0;
  *(undefined4 *)(param_1 + 0x25a) = 0;
  *(undefined4 *)((int)param_1 + 0x12d4) = 0;
  *(undefined4 *)((int)param_1 + 0x1294) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x253) = 0;
  *(undefined4 *)((int)param_1 + 0x129c) = 0;
  *(undefined4 *)(param_1 + 0x254) = param_8;
  *(undefined4 *)((int)param_1 + 0x12a4) = 0xf;
  *(undefined4 *)(param_1 + 0x255) = 0;
  *(undefined4 *)((int)param_1 + 0x12ac) = param_4;
  *(undefined4 *)(param_1 + 0x256) = 10;
  *(undefined1 *)((int)param_1 + 0x1291) = param_5;
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,7);
  *(undefined4 *)((int)param_1 + 0x12fc) = uVar1;
  *(undefined4 *)(param_1 + 0x261) = 0;
  *(int *)(param_1 + 0x260) = (int)param_1 + 0x1304;
  *(undefined4 *)((int)param_1 + 0x1304) = 0;
  *(undefined4 *)((int)param_1 + 0x1314) = 0;
  *(undefined8 **)((int)param_1 + 0x130c) = param_1 + 0x262;
  *(undefined4 *)(param_1 + 0x262) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(int *)(param_1 + 0x263) = (int)param_1 + 0x131c;
  *(undefined4 *)((int)param_1 + 0x131c) = 0;
  *(undefined4 *)(param_1 + 0x265) = 0;
  *(undefined1 *)((int)param_1 + 0x1326) = 0;
  *(undefined2 *)((int)param_1 + 0x1324) = 0;
  *(undefined2 *)((int)param_1 + 0x132c) = 0;
  *(undefined2 *)(param_1 + 0x267) = 0;
  puVar2 = (undefined8 *)__wrap__Znwj(0x20);
  *(undefined8 **)((int)param_1 + 0x134c) = puVar2;
  *puVar2 = 0x3530393333373834;
  builtin_strncpy((char *)(puVar2 + 1),"06111025",8);
  *(undefined4 *)((int)param_1 + 0x1344) = 0x21;
  *(undefined4 *)(param_1 + 0x269) = 0x10;
  *(undefined1 *)(puVar2 + 2) = 0;
  local_104 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_104,"exitSurfaceDrawing",0x13);
  local_10c = 0x21;
  local_108 = 0x12;
  local_f8 = (char *)__wrap__Znwj(0x20);
  local_100 = (char *)0x21;
  builtin_strncpy(local_f8,"cancelSurfaceDrawing",0x15);
  local_fc = 0x14;
  local_ec = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ec,"cancelSurfaceModify",0x14);
  local_f4 = 0x21;
  local_f0 = (char *)0x13;
  local_e0 = (char *)__wrap__Znwj(0x20);
  piVar5 = (int *)(param_1 + 0x26a);
  iVar4 = (int)param_1 + 0x1354;
  builtin_strncpy(local_e0 + 0x10,"dify",4);
  *(undefined4 *)(param_1 + 0x26b) = 0;
  builtin_strncpy(local_e0,"confirmSurfaceMo",0x10);
  local_e4 = 0x14;
  *piVar5 = iVar4;
  *(undefined4 *)((int)param_1 + 0x1354) = 0;
  local_e0[0x14] = '\0';
  local_e8 = 0x21;
  FUN_002accbe(auStack_2c,piVar5,iVar4,&local_10c,&local_10c);
  FUN_002accbe(auStack_2c,piVar5,iVar4,&local_100,&local_100);
  FUN_002accbe(auStack_2c,piVar5,iVar4,&local_f4,&local_f4);
  FUN_002accbe(auStack_2c,piVar5,iVar4,&local_e8,&local_e8);
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if ((local_f4 & 1) != 0) {
    __wrap__ZdlPv(local_ec);
  }
  if (((uint)local_100 & 1) != 0) {
    __wrap__ZdlPv(local_f8);
  }
  if ((local_10c & 1) != 0) {
    __wrap__ZdlPv(local_104);
  }
  local_104 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_104,"switchSpace",0xc);
  local_108 = 0xb;
  local_10c = 0x11;
  local_f8 = (char *)__wrap__Znwj(0x20);
  puVar3 = (undefined4 *)((int)param_1 + 0x135c);
  puVar2 = param_1 + 0x26c;
  *puVar3 = puVar2;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  builtin_strncpy(local_f8,"switchSpaceQuitApp",0x12);
  local_fc = 0x12;
  *(undefined4 *)((int)param_1 + 0x1364) = 0;
  local_f8[0x12] = '\0';
  local_100 = (char *)0x21;
  FUN_002accbe(auStack_2c,puVar3,puVar2,&local_10c,&local_10c);
  FUN_002accbe(auStack_2c,puVar3,puVar2,&local_100,&local_100);
  if (((uint)local_100 & 1) != 0) {
    __wrap__ZdlPv(local_f8);
  }
  if ((local_10c & 1) != 0) {
    __wrap__ZdlPv(local_104);
  }
  local_10c = 0;
  local_108 = 0x524f440e;
  local_100 = (char *)((uint)local_100 & 0xffffff00);
  local_104 = (char *)0x544e414d;
  local_fc = 1;
  local_f0 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_f0,"PTOD_ACTIVE",0xc);
  local_f4 = 0xb;
  local_f8 = (char *)0x11;
  local_ec = (char *)0x2;
  local_e0 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_e0,"SETUP_ACTIVE",0xd);
  local_e8 = 0x11;
  local_e4 = 0xc;
  local_dc = 3;
  local_d0 = (char *)__wrap__Znwj(0x20);
  local_d8 = 0x21;
  builtin_strncpy(local_d0,"RESOLVING_DIALOGS",0x12);
  local_d4 = 0x11;
  local_cc = 4;
  local_c0 = (char *)__wrap__Znwj(0x20);
  piVar5 = (int *)(param_1 + 0x26d);
  iVar4 = (int)param_1 + 0x136c;
  builtin_strncpy(local_c0,"INITIALIZING_DIALOGS",0x14);
  *(undefined4 *)(param_1 + 0x26e) = 0;
  *piVar5 = iVar4;
  *(undefined4 *)((int)param_1 + 0x136c) = 0;
  local_c0[0x14] = '\0';
  local_c8 = 0x21;
  local_c4 = 0x14;
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_10c,&local_10c);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_fc,&local_fc);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_ec,&local_ec);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_dc,&local_dc);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_cc,&local_cc);
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if (((uint)local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  local_10c = 1;
  local_100 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_100,"GUARDIAN_SYSTEM_SETUP_ACTIVE",0x1d);
  local_104 = (char *)0x1c;
  local_108 = 0x21;
  local_fc = 8;
  local_f0 = (char *)__wrap__Znwj(0x30);
  local_f4 = 0x21;
  builtin_strncpy(local_f0,"GUARDIAN_SYSTEM_ROOM_SCALE_ACTIVE",0x22);
  local_f8 = (char *)0x31;
  local_ec = (char *)0x40;
  local_e0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e0,"GUARDIAN_SYSTEM_EXITED_BOUNDS_REMOVE_HEADSET",0x2d);
  local_e8 = 0x31;
  local_e4 = 0x2c;
  local_dc = 0x80;
  local_d0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d0,"GUARDIAN_SYSTEM_PT_WARNING",0x1b);
  local_d4 = 0x1a;
  local_d8 = 0x21;
  local_cc = 0x100;
  local_c0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_c0,"GUARDIAN_SYSTEM_SETUP_NEEDS_VERIFY",0x23);
  local_c4 = 0x22;
  local_c8 = 0x31;
  local_bc = 0x2000;
  local_b0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_b0,"GUARDIAN_SYSTEM_GUARDIAN_VISIBLE",0x21);
  local_b8 = 0x31;
  uStack_b4 = 0x20;
  local_ac = 0x4000;
  local_a0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_a0,"GUARDIAN_SYSTEM_TRACKING_LOST",0x1e);
  local_a4 = 0x1d;
  local_a8 = 0x21;
  local_9c = 0x8000;
  local_90 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_90,"GUARDIAN_SYSTEM_PT_ONDEMAND",0x1c);
  local_98 = 0x21;
  uStack_94 = 0x1b;
  local_8c = 0x40000;
  local_80 = (char *)__wrap__Znwj(0x30);
  local_84 = 0x21;
  builtin_strncpy(local_80,"GUARDIAN_SYSTEM_SYSTEM_PT_VISIBLE",0x22);
  local_88 = 0x31;
  local_7c = 0x80000;
  local_70 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_70,"GUARDIAN_SYSTEM_GUARDIAN_VALID",0x1f);
  local_78 = 0x21;
  uStack_74 = 0x1e;
  local_6c = 0x100000;
  local_60 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_60,"GUARDIAN_SYSTEM_PLAYSPACE_SCAN_WARNING",0x27);
  local_64 = 0x26;
  local_68 = 0x31;
  local_5c = 0x200000;
  local_50 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_50,"GUARDIAN_SYSTEM_SHOULD_USE_GUARDIAN_RAY",0x28);
  local_58 = 0x31;
  uStack_54 = 0x27;
  local_4c = 0x400000;
  local_40 = (char *)__wrap__Znwj(0x30);
  local_48 = 0x31;
  builtin_strncpy(local_40,"GUARDIAN_SYSTEM_SURFACE_SETUP_ACTIVE",0x25);
  local_44 = 0x24;
  local_3c = 0x20000000;
  local_30 = (char *)__wrap__Znwj(0x30);
  puVar3 = (undefined4 *)((int)param_1 + 0x1374);
  puVar2 = param_1 + 0x26f;
  builtin_strncpy(local_30,"GUARDIAN_SYSTEM_INTRUSION_DETECTION_ENABLED",0x2b);
  *(undefined4 *)((int)param_1 + 0x137c) = 0;
  *puVar3 = puVar2;
  *(undefined4 *)(param_1 + 0x26f) = 0;
  local_30[0x2b] = '\0';
  local_38 = 0x31;
  uStack_34 = 0x2b;
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_10c,&local_10c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_fc,&local_fc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_ec,&local_ec);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_dc,&local_dc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_cc,&local_cc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_bc,&local_bc);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_ac,&local_ac);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_9c,&local_9c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_8c,&local_8c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_7c,&local_7c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_6c,&local_6c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_5c,&local_5c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_4c,&local_4c);
  FUN_002e10a8(auStack_2c,puVar3,puVar2,&local_3c,&local_3c);
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_58 & 1) != 0) {
    __wrap__ZdlPv(local_50);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  if ((local_98 & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  if ((local_a8 & 1) != 0) {
    __wrap__ZdlPv(local_a0);
  }
  if ((local_b8 & 1) != 0) {
    __wrap__ZdlPv(local_b0);
  }
  if ((local_c8 & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if (((uint)local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  local_10c = 1;
  local_100 = (char *)__wrap__Znwj(0x40);
  local_104 = (char *)0x31;
  builtin_strncpy(local_100,"GUARDIAN_SYSTEM_2_DIRECTIONAL_PASSTHROUGH_ENABLED",0x32);
  local_108 = 0x41;
  local_fc = 4;
  local_f0 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_f0,"GUARDIAN_SYSTEM_2_SHOW_SWITCH_SPACE_DIALOG",0x2b);
  local_f8 = (char *)0x31;
  local_f4 = 0x2a;
  local_ec = (char *)0x10;
  local_e0 = (char *)__wrap__Znwj(0x20);
  local_dc = 0x20;
  builtin_strncpy(local_e0,"GUARDIAN_SYSTEM_2_LOADING_DOTS",0x1f);
  local_e4 = 0x1e;
  local_e8 = 0x21;
  local_d0 = (char *)__wrap__Znwj(0x30);
  iVar4 = (int)param_1 + 0x1384;
  piVar5 = (int *)(param_1 + 0x270);
  local_d4 = 0x23;
  builtin_strncpy(local_d0,"GUARDIAN_SYSTEM_2_SHOULD_PUSH_BLACK",0x23);
  *(undefined4 *)(param_1 + 0x271) = 0;
  *piVar5 = iVar4;
  *(undefined4 *)((int)param_1 + 0x1384) = 0;
  local_d0[0x23] = '\0';
  local_d8 = 0x31;
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_10c,&local_10c);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_fc,&local_fc);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_ec,&local_ec);
  FUN_002e10a8(auStack_2c,piVar5,iVar4,&local_dc,&local_dc);
  if ((local_d8 & 1) != 0) {
    __wrap__ZdlPv(local_d0);
  }
  if ((local_e8 & 1) != 0) {
    __wrap__ZdlPv(local_e0);
  }
  if (((uint)local_f8 & 1) != 0) {
    __wrap__ZdlPv(local_f0);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
               "GuardianSDKClient GuardianController Start");
  if (*(char *)((int)param_1 + 0x1291) == '\0') {
    *(undefined4 *)((int)param_1 + 0x1294) = 0;
  }
  else {
    iVar4 = FUN_002d99e0(param_1 + 5,0,0,0);
    if (iVar4 == 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "GuardianSDKClient.InitClient FAILED");
    }
    else {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "GuardianSDKClient.InitClient SUCCESS");
    }
    uVar6 = FUN_004835f0();
    param_1[600] = uVar6;
  }
  if (param_9 != 0) {
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg");
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_draw_loop.ogg");
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg");
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/gnux_surface_draw.ogg");
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
              );
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
              );
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
              );
    (**(code **)(**(int **)(param_1 + 0x254) + 0x18))
              (*(int **)(param_1 + 0x254),
               "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
              );
  }
  return param_1;
}


// ==== 002d50e8  FUN_002d50e8  size=14

int FUN_002d50e8(int param_1)

{
  FUN_00298d52(param_1,*(undefined4 *)(param_1 + 4));
  return param_1;
}


// ==== 002d50f6  FUN_002d50f6  size=24

int * FUN_002d50f6(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_002e42ba();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002d5110  FUN_002d5110  size=566

void FUN_002d5110(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x498];
  *param_1 = &PTR_FUN_002d5110_1_00585d34;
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
      piVar4 = (int *)param_1[0x496];
      goto joined_r0x002d518e;
    }
  }
  piVar4 = (int *)param_1[0x496];
joined_r0x002d518e:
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
  iVar3 = param_1[0x494];
  param_1[0x494] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x48b];
  param_1[0x48b] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x482];
  param_1[0x482] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  FUN_002d5e7a(param_1 + 0x463);
  iVar3 = param_1[0x460];
  param_1[0x460] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x454];
  param_1[0x454] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x24c];
  param_1[0x24c] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x243];
  param_1[0x243] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x23a];
  param_1[0x23a] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x1f0];
  param_1[0x1f0] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x1a6];
  param_1[0x1a6] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x15c];
  param_1[0x15c] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x153];
  param_1[0x153] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x133];
  param_1[0x133] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x12a];
  param_1[0x12a] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x11f];
  param_1[0x11f] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x116];
  param_1[0x116] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x103];
  param_1[0x103] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0xea];
  param_1[0xea] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0xe1];
  param_1[0xe1] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0xd6];
  param_1[0xd6] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0xcd];
  param_1[0xcd] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0xc4];
  param_1[0xc4] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x7c];
  param_1[0x7c] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x34];
  param_1[0x34] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  iVar3 = param_1[0x2b];
  param_1[0x2b] = 0;
  if (iVar3 != 0) {
    __wrap__ZdaPv();
  }
  FUN_001a3c78(param_1);
  return;
}


// ==== 002d534c  FUN_002d534c  size=320

int FUN_002d534c(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0047ce2c();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    if (*(char *)(param_1 + 0x34) != '\0') {
      FUN_0047cbc0();
      *(undefined1 *)(param_1 + 0x34) = 0;
    }
  }
  FUN_00298d52(param_1 + 0x1380,*(undefined4 *)(param_1 + 0x1384));
  FUN_00298d52(param_1 + 0x1374,*(undefined4 *)(param_1 + 0x1378));
  FUN_00298d52(param_1 + 0x1368,*(undefined4 *)(param_1 + 0x136c));
  FUN_0022f248(param_1 + 0x135c,*(undefined4 *)(param_1 + 0x1360));
  FUN_0022f248(param_1 + 0x1350,*(undefined4 *)(param_1 + 0x1354));
  if ((*(byte *)(param_1 + 0x1344) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x134c));
  }
  if ((*(byte *)(param_1 + 0x1338) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x1340));
  }
  if ((*(byte *)(param_1 + 0x132c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x1334));
  }
  FUN_001a4f26(param_1 + 0x1318,*(undefined4 *)(param_1 + 0x131c));
  FUN_00298d52(param_1 + 0x130c,*(undefined4 *)(param_1 + 0x1310));
  FUN_001a4f26(param_1 + 0x1300,*(undefined4 *)(param_1 + 0x1304));
  iVar1 = *(int *)(param_1 + 0x12fc);
  *(undefined4 *)(param_1 + 0x12fc) = 0;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0x12ac);
  *(undefined4 *)(param_1 + 0x12ac) = 0;
  if (iVar1 != 0) {
    FUN_002e42ba();
    __wrap__ZdlPv();
  }
  FUN_002d5110(param_1 + 0x28);
  return param_1;
}


// ==== 002d551c  FUN_002d551c  size=136

void FUN_002d551c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  undefined1 auStack_24 [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    FUN_0053d4e8(auStack_24,"GuardianController::BeginFrame");
    dVar3 = (double)FUN_004835f0();
    if (*(double *)(param_1 + 0x12b8) < dVar3 - *(double *)(param_1 + 0x12c0)) {
      FUN_002d55b8(param_1);
      *(double *)(param_1 + 0x12c0) = dVar3;
    }
    iVar1 = FUN_0035bc34(param_2,param_3);
    if (iVar1 != 0) {
      FUN_002d5748(param_1);
      uVar2 = FUN_0035bc48(param_2,param_3);
      FUN_002d57ee(param_1,uVar2);
      FUN_002d58e0(param_1);
      FUN_002d59a4(param_1);
    }
    FUN_0053d514(auStack_24);
  }
  return;
}


// ==== 002d55b8  FUN_002d55b8  size=344

void FUN_002d55b8(int param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  uint uVar2;
  char *__s1;
  int iVar3;
  char *__s2;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_94;
  size_t local_90;
  char *local_8c;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [68];
  byte local_38 [4];
  uint local_34;
  
  iVar3 = *(int *)(param_1 + 0x121c);
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar5,iVar3,param_1 + 0x11b4,0);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x1230);
      local_94 = *(uint *)(param_1 + 0x1228);
      iVar3 = FUN_0047d304(iVar3,uVar6,&local_94);
      if (iVar3 != 0) {
        FUN_002e24e8(uVar5,param_1 + 0x11b4,uVar6,local_94);
      }
    }
  }
  FUN_002e224c(auStack_88,param_1 + 0x11b4);
  if (*(int *)(param_1 + 0x12ac) == 0) goto LAB_002d56c0;
  FUN_002e4320(*(int *)(param_1 + 0x12ac),auStack_88);
  FUN_00381fa2(&local_94,*(undefined4 *)(param_1 + 0x12e8));
  bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x1338);
  uVar2 = *(uint *)(param_1 + 0x133c);
  if ((local_94 & 1) == 0) {
    local_90 = (size_t)((byte)local_94 >> 1);
  }
  if (((byte)bVar1 & 1) == 0) {
    uVar2 = (uint)((byte)bVar1 >> 1);
  }
  if (local_90 == uVar2) {
    __s2 = *(char **)(param_1 + 0x1340);
    pcVar4 = (char *)((int)&local_94 + 1);
    __s1 = local_8c;
    if ((local_94 & 1) == 0) {
      __s1 = pcVar4;
    }
    if (((byte)bVar1 & 1) == 0) {
      __s2 = (char *)(param_1 + 0x1339);
    }
    if ((local_94 & 1) == 0) {
      if (local_90 != 0) {
        uVar2 = (uint)((byte)local_94 >> 1);
        do {
          if (*pcVar4 != *__s2) goto LAB_002d5694;
          __s2 = __s2 + 1;
          pcVar4 = pcVar4 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      goto LAB_002d56c0;
    }
    if ((local_90 != 0) && (iVar3 = memcmp(__s1,__s2,local_90), iVar3 != 0)) goto LAB_002d5694;
  }
  else {
LAB_002d5694:
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "GuardianController: path has changed");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x1338),(basic_string *)&local_94);
    FUN_002e62a4(*(undefined4 *)(param_1 + 0x12ac),&local_94);
    if ((local_94 & 1) == 0) goto LAB_002d56c0;
  }
  __wrap__ZdlPv(local_8c);
LAB_002d56c0:
  if ((local_38[0] & 1) == 0) {
    local_34 = (uint)(local_38[0] >> 1);
  }
  if (((local_34 == 2) &&
      (iVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((uint)local_38,0,(char *)0xffffffff,0xa6ff0), iVar3 == 0)) ||
     (*(int *)(param_1 + 0x12ac) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_002e6154(*(int *)(param_1 + 0x12ac),auStack_7c);
  }
  *(undefined4 *)(param_1 + 0x12e0) = uVar5;
  FUN_002d5e7a(auStack_88);
  return;
}


// ==== 002d5748  FUN_002d5748  size=166

void FUN_002d5748(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xa8);
    if (*(char *)(param_1 + 0xc4) == '\0') {
      FUN_002e18e0(uVar2,iVar1,param_1 + 0xb0,0);
      iVar1 = *(int *)(param_1 + 0x420);
      goto joined_r0x002d5786;
    }
    uVar3 = *(undefined4 *)(param_1 + 0xd4);
    local_18 = *(undefined4 *)(param_1 + 0xcc);
    iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
    if (iVar1 != 0) {
      FUN_002e1a7c(uVar2,param_1 + 0xb0,uVar3,local_18);
    }
  }
  iVar1 = *(int *)(param_1 + 0x420);
joined_r0x002d5786:
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x3d4);
    if (*(char *)(param_1 + 0x424) == '\0') {
      FUN_002dab0c(uVar2,iVar1,param_1 + 0x3dc,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x434);
      local_14 = *(undefined4 *)(param_1 + 0x42c);
      iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
      if (iVar1 != 0) {
        FUN_002daca8(uVar2,param_1 + 0x3dc,uVar3,local_14);
      }
    }
  }
  *(uint *)(param_1 + 0x1294) = (uint)(*(char *)(param_1 + 0x3fc) != '\0');
  return;
}


// ==== 002d57ee  FUN_002d57ee  size=242

void FUN_002d57ee(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  
  iVar3 = *(int *)(param_1 + 0x1194);
  if (iVar3 == 0) {
LAB_002d582e:
    cVar2 = *(char *)(param_1 + 0x1188);
    cVar1 = *(char *)(param_1 + 0x1325);
    if (cVar2 == '\0') goto LAB_002d5892;
LAB_002d5836:
    if (cVar1 != '\0') goto LAB_002d5892;
    cVar2 = *(char *)(param_1 + 0x118b);
    *(undefined1 *)(param_1 + 0x1325) = 1;
    iVar3 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
    if (iVar3 != 9) {
      FUN_003ede20(*(undefined4 *)(param_1 + 0x12f0));
      FUN_003eda44(*(undefined4 *)(param_1 + 0x12f0));
    }
    if (cVar2 != '\0' && param_2 != 0) {
      FUN_0038265c(*(undefined4 *)(param_1 + 0x12e8));
      FUN_003f0734(*(undefined4 *)(param_1 + 0x12ec),0,0);
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x117c);
    if (*(char *)(param_1 + 0x1198) != '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x11a8);
      local_1c = *(undefined4 *)(param_1 + 0x11a0);
      iVar3 = FUN_0047d304(iVar3,uVar5,&local_1c);
      if (iVar3 != 0) {
        FUN_002e20c4(uVar4,param_1 + 0x1184,uVar5,local_1c);
      }
      goto LAB_002d582e;
    }
    FUN_002e1f28(uVar4,iVar3,param_1 + 0x1184,0);
    cVar2 = *(char *)(param_1 + 0x1188);
    cVar1 = *(char *)(param_1 + 0x1325);
    if (cVar2 != '\0') goto LAB_002d5836;
LAB_002d5892:
    if (cVar2 != '\0') goto joined_r0x002d58ba;
    *(undefined1 *)(param_1 + 0x1325) = 0;
    iVar3 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
    if ((iVar3 == 9) && (param_2 != 0)) {
      FUN_00382600(*(undefined4 *)(param_1 + 0x12e8));
    }
  }
  cVar1 = *(char *)(param_1 + 0x1325);
joined_r0x002d58ba:
  if ((cVar1 == '\0') || (iVar3 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c)), iVar3 == 9)) {
    if (*(int *)(param_1 + 0x12a8) < 1) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x12a8) + -1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x12a4);
  }
  *(int *)(param_1 + 0x12a8) = iVar3;
  return;
}


// ==== 002d58e0  FUN_002d58e0  size=182

void FUN_002d58e0(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  
  iVar1 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
  if (((iVar1 != 9) && (iVar2 = FUN_0029f708(*(undefined4 *)(param_1 + 0x1c)), iVar2 != 0)) &&
     (*(char *)(param_1 + 0x1291) != '\0')) {
    iVar2 = *(int *)(param_1 + 0x1194);
    if (iVar2 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar6,iVar2,param_1 + 0x1184,0);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x11a8);
        local_1c = *(undefined4 *)(param_1 + 0x11a0);
        iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
        if (iVar2 != 0) {
          FUN_002e20c4(uVar6,param_1 + 0x1184,uVar5,local_1c);
        }
      }
    }
    if (((*(char *)(param_1 + 0x1188) != '\0') && (iVar1 - 0x1eU < 0x13)) &&
       ((1 << (iVar1 - 0x1eU & 0xff) & 0x40401U) != 0)) {
      pbVar3 = (byte *)FUN_002a30f8(iVar1);
      pbVar4 = *(byte **)(pbVar3 + 8);
      if ((*pbVar3 & 1) == 0) {
        pbVar4 = pbVar3 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "Closing %s dialog in favor of guardian dialog",pbVar4);
      FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),"guardian dialog force closes streaming dialog");
    }
  }
  return;
}


// ==== 002d59a4  FUN_002d59a4  size=278

void FUN_002d59a4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte local_30 [8];
  undefined4 local_28;
  int local_24;
  undefined1 local_1d;
  undefined4 local_1c;
  
  if (*(int *)(param_1 + 0x1294) != 0) {
    FUN_002d5ad0(local_30,param_1);
    iVar1 = FUN_00390000(local_30);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x1240);
      local_1d = 0;
      local_24 = -1;
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x1234);
        if (*(char *)(param_1 + 0x1244) == '\0') {
          FUN_002e0cb8(uVar2,iVar1,param_1 + 0x123c,0);
        }
        else {
          local_1c = *(undefined4 *)(param_1 + 0x124c);
          uVar3 = *(undefined4 *)(param_1 + 0x1254);
          iVar1 = FUN_0047d304(iVar1,uVar3,&local_1c);
          if (iVar1 != 0) {
            FUN_002e0e00(uVar2,param_1 + 0x123c,uVar3,local_1c);
          }
        }
      }
      if (*(char *)(param_1 + 0x123c) == '\0') {
        FUN_002da358(param_1 + 0x28,&local_1d,&local_24,2,0);
        iVar1 = local_24;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x1264);
        if (iVar1 != 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x1258);
          if (*(char *)(param_1 + 0x1268) == '\0') {
            FUN_002d9f68(uVar2,iVar1,param_1 + 0x1260,0);
          }
          else {
            local_1c = *(undefined4 *)(param_1 + 0x1270);
            uVar3 = *(undefined4 *)(param_1 + 0x1278);
            iVar1 = FUN_0047d304(iVar1,uVar3,&local_1c);
            if (iVar1 != 0) {
              FUN_002da0b0(uVar2,param_1 + 0x1260,uVar3,local_1c);
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x1260);
      }
      if (iVar1 == 2) {
        if (*(char *)(param_1 + 0x1291) != '\0') {
          FUN_002e013c(param_1 + 0x28,&local_24,&local_1c,2,0);
        }
        (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),local_30);
      }
    }
    if ((local_30[0] & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  }
  return;
}


// ==== 002d5ad0  FUN_002d5ad0  size=206

void FUN_002d5ad0(int *param_1,int param_2)

{
  size_t __n;
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_120 [65];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (*(char *)(param_2 + 0x1291) == '\0') {
    *(undefined2 *)param_1 = 0;
    goto LAB_002d5b86;
  }
  iVar1 = *(int *)(param_2 + 0x204);
  if (iVar1 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 0xfc);
    if (*(char *)(param_2 + 0x208) == '\0') {
      FUN_002e331c(uVar4,iVar1,param_2 + 0x104,0);
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0x218);
      local_120[0] = *(undefined4 *)(param_2 + 0x210);
      iVar1 = FUN_0047d304(iVar1,uVar2,local_120);
      if (iVar1 != 0) {
        FUN_002e34b8(uVar4,param_2 + 0x104,uVar2,local_120[0]);
      }
    }
  }
  memcpy(local_120,(void *)(param_2 + 0x104),0x100);
  __n = strlen((char *)local_120);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n != 0) goto LAB_002d5b78;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    *param_1 = uVar3 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
LAB_002d5b78:
    memcpy(__dest,local_120,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
LAB_002d5b86:
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d5ba4  FUN_002d5ba4  size=98

bool FUN_002d5ba4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1194);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar2,iVar1,param_1 + 0x1184,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x11a8);
        local_18 = *(undefined4 *)(param_1 + 0x11a0);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
        if (iVar1 != 0) {
          FUN_002e20c4(uVar2,param_1 + 0x1184,uVar3,local_18);
        }
      }
    }
    return *(char *)(param_1 + 0x1188) != '\0';
  }
  return false;
}


// ==== 002d5c06  FUN_002d5c06  size=98

bool FUN_002d5c06(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1164);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x95c);
      if (*(char *)(param_1 + 0x1168) == '\0') {
        FUN_002e1c04(uVar2,iVar1,param_1 + 0x964,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x1178);
        local_14 = *(undefined4 *)(param_1 + 0x1170);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
        if (iVar1 != 0) {
          FUN_002e1da0(uVar2,param_1 + 0x964,uVar3,local_14);
        }
      }
    }
    return *(char *)(param_1 + 0x964) != '\0';
  }
  return false;
}


// ==== 002d5c68  FUN_002d5c68  size=212

void FUN_002d5c68(int *param_1,int param_2)

{
  size_t __n;
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_820 [513];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (*(char *)(param_2 + 0x1291) == '\0') {
    *(undefined2 *)param_1 = 0;
    goto LAB_002d5d20;
  }
  iVar1 = *(int *)(param_2 + 0x1164);
  if (iVar1 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x95c);
    if (*(char *)(param_2 + 0x1168) == '\0') {
      FUN_002e1c04(uVar4,iVar1,param_2 + 0x964,0);
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0x1178);
      local_820[0] = *(undefined4 *)(param_2 + 0x1170);
      iVar1 = FUN_0047d304(iVar1,uVar2,local_820);
      if (iVar1 != 0) {
        FUN_002e1da0(uVar4,param_2 + 0x964,uVar2,local_820[0]);
      }
    }
  }
  memcpy(local_820,(void *)(param_2 + 0x964),0x800);
  __n = strlen((char *)local_820);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n != 0) goto LAB_002d5d12;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    *param_1 = uVar3 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
LAB_002d5d12:
    memcpy(__dest,local_820,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
LAB_002d5d20:
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d5d40  FUN_002d5d40  size=30

void FUN_002d5d40(int param_1)

{
  undefined4 local_10;
  undefined1 auStack_c [4];
  
  local_10 = 8;
  FUN_002dae30(param_1 + 0x28,&local_10,auStack_c,2,0);
  return;
}


// ==== 002d5d5e  FUN_002d5d5e  size=30

void FUN_002d5d5e(int param_1)

{
  undefined4 local_10;
  undefined1 auStack_c [4];
  
  local_10 = 8;
  FUN_002dbb54(param_1 + 0x28,&local_10,auStack_c,2,0);
  return;
}


// ==== 002d5d7c  FUN_002d5d7c  size=30

void FUN_002d5d7c(int param_1)

{
  undefined4 local_10;
  undefined1 auStack_c [4];
  
  local_10 = 0x10;
  FUN_002dae30(param_1 + 0x28,&local_10,auStack_c,2,0);
  return;
}


// ==== 002d5d9a  FUN_002d5d9a  size=30

void FUN_002d5d9a(int param_1)

{
  undefined4 local_10;
  undefined1 auStack_c [4];
  
  local_10 = 0x10;
  FUN_002dbb54(param_1 + 0x28,&local_10,auStack_c,2,0);
  return;
}


// ==== 002d5db8  FUN_002d5db8  size=8

undefined4 FUN_002d5db8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x12e0);
}


// ==== 002d5dc0  FUN_002d5dc0  size=164

void FUN_002d5dc0(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *__s2;
  size_t __n;
  byte *pbVar5;
  undefined4 uVar6;
  byte local_24 [8];
  undefined4 local_1c;
  
  bVar2 = *(byte *)(param_1 + 0x132c);
  uVar3 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  __n = *(size_t *)(param_1 + 0x1330);
  if ((bVar2 & 1) == 0) {
    __n = (size_t)(bVar2 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
  }
  if (__n != uVar3) {
LAB_002d5e2c:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x132c),param_2);
    uVar6 = *(undefined4 *)(param_1 + 0x12ac);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_24);
    FUN_002e61a8(uVar6,local_24);
    if ((local_24[0] & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
    return;
  }
  __s2 = *(byte **)(param_2 + 8);
  pbVar5 = (byte *)(param_1 + 0x132d);
  if ((bVar1 & 1) == 0) {
    __s2 = param_2 + 1;
  }
  if ((bVar2 & 1) == 0) {
    if (__n != 0) {
      uVar3 = (uint)(bVar2 >> 1);
      do {
        if (*pbVar5 != *__s2) goto LAB_002d5e2c;
        __s2 = __s2 + 1;
        pbVar5 = pbVar5 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  else if ((__n != 0) && (iVar4 = memcmp(*(void **)(param_1 + 0x1334),__s2,__n), iVar4 != 0))
  goto LAB_002d5e2c;
  return;
}


// ==== 002d5e7a  FUN_002d5e7a  size=122

int * FUN_002d5e7a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x16]);
  }
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    __wrap__ZdlPv(param_1[8]);
  }
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    __wrap__ZdlPv(param_1[5]);
  }
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if ((*(byte *)(iVar3 + -0x10) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -8));
        }
        if ((*(byte *)(iVar3 + -0x48) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x40));
        }
        if ((*(byte *)(iVar3 + -0x54) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x4c));
        }
        iVar3 = iVar3 + -0x54;
      } while (iVar2 != iVar3);
      iVar1 = *param_1;
    }
    param_1[1] = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 002d5ef4  FUN_002d5ef4  size=854

void FUN_002d5ef4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c4;
  undefined4 local_448;
  undefined1 auStack_434 [80];
  undefined1 auStack_3e4 [80];
  undefined1 auStack_394 [80];
  undefined1 auStack_344 [80];
  undefined1 auStack_2f4 [76];
  undefined4 local_2a8;
  undefined4 local_298;
  undefined4 local_294;
  uint local_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_24;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar2 = *(int *)(param_1 + 0x920);
    if (iVar2 == 0) {
LAB_002d5f42:
      iVar2 = *(int *)(param_1 + 0x91c);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x914);
      if (*(char *)(param_1 + 0x924) != '\0') {
        uVar4 = *(undefined4 *)(param_1 + 0x934);
        local_4d0 = *(undefined4 *)(param_1 + 0x92c);
        iVar2 = FUN_0047d304(iVar2,uVar4,&local_4d0);
        if (iVar2 != 0) {
          FUN_002e2908(uVar6,param_1 + 0x91c,uVar4,local_4d0);
        }
        goto LAB_002d5f42;
      }
      FUN_002e27c0(uVar6,iVar2,param_1 + 0x91c,0);
      iVar2 = *(int *)(param_1 + 0x91c);
    }
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x12a8) == 0)) {
      cVar1 = '\0';
      if (param_3 != 0) {
        cVar1 = *(char *)(param_3 + 0x118);
      }
      if (param_3 != 0 && cVar1 != '\0') {
        if ((*(int *)(param_3 + 0x11c) < 0xf) ||
           (-1 < (int)((uint)*(byte *)(param_3 + 0x120) << 0x1e))) {
          FUN_0057a3f4(&local_4d0,0x268);
          local_448 = 2;
          FUN_003dd968(auStack_434);
          FUN_003dd968(auStack_3e4);
          FUN_003dd968(auStack_394);
          FUN_003dd968(auStack_344);
          FUN_003dd968(auStack_2f4);
          pvVar5 = *(void **)(param_3 + 0x6c);
          uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_294 = 0;
          local_2a8 = 0;
          local_278 = 0;
          local_298 = 0x3f800000;
          local_4c4 = 0x1000;
          if (pvVar5 == *(void **)(param_3 + 0x70)) {
            FUN_002c7710(param_3 + 0x68,&local_4d0);
            iVar2 = *(int *)(param_3 + 0x6c);
          }
          else {
            memcpy(pvVar5,&local_4d0,600);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)((int)pvVar5 + 600));
            *(undefined4 *)((int)pvVar5 + 0x264) = local_26c;
            iVar2 = (int)pvVar5 + 0x268;
            *(int *)(param_3 + 0x6c) = iVar2;
          }
          iVar3 = *(int *)(param_3 + 300);
          *(int *)(param_3 + 300) = iVar3 + 1;
          *(int *)(iVar2 + -0x248) = iVar3;
        }
        else {
          FUN_0057a3f4(&local_4d0,0x268);
          local_448 = 2;
          FUN_003dd968(auStack_434);
          FUN_003dd968(auStack_3e4);
          FUN_003dd968(auStack_394);
          FUN_003dd968(auStack_344);
          FUN_003dd968(auStack_2f4);
          pvVar5 = *(void **)(param_3 + 0x6c);
          uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_298 = 0x3f800000;
          local_278 = 0;
          local_294 = 0;
          local_2a8 = 0;
          local_4c4 = 0x800;
          local_4cc = 0;
          if (pvVar5 == *(void **)(param_3 + 0x70)) {
            FUN_002c7710(param_3 + 0x68,&local_4d0);
            iVar2 = *(int *)(param_3 + 0x6c);
          }
          else {
            memcpy(pvVar5,&local_4d0,600);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)((int)pvVar5 + 600));
            *(undefined4 *)((int)pvVar5 + 0x264) = local_26c;
            iVar2 = (int)pvVar5 + 0x268;
            *(int *)(param_3 + 0x6c) = iVar2;
          }
          iVar3 = *(int *)(param_3 + 300);
          *(int *)(param_3 + 300) = iVar3 + 1;
          *(int *)(iVar2 + -0x248) = iVar3;
          local_4c4 = 0x1000;
          if (*(char *)(param_1 + 0x1291) == '\0') {
            local_4cc = 10;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x1194);
            if (iVar2 != 0) {
              uVar6 = *(undefined4 *)(param_1 + 0x117c);
              if (*(char *)(param_1 + 0x1198) == '\0') {
                FUN_002e1f28(uVar6,iVar2,param_1 + 0x1184,0);
              }
              else {
                local_24 = *(undefined4 *)(param_1 + 0x11a0);
                uVar4 = *(undefined4 *)(param_1 + 0x11a8);
                iVar2 = FUN_0047d304(iVar2,uVar4,&local_24);
                if (iVar2 != 0) {
                  FUN_002e20c4(uVar6,param_1 + 0x1184,uVar4,local_24);
                }
              }
            }
            local_4cc = 0;
            if (*(char *)(param_1 + 0x1188) == '\0') {
              local_4cc = 10;
            }
          }
          pvVar5 = *(void **)(param_3 + 0x6c);
          if (pvVar5 == *(void **)(param_3 + 0x70)) {
            FUN_002c7710(param_3 + 0x68,&local_4d0);
            iVar2 = *(int *)(param_3 + 0x6c);
          }
          else {
            memcpy(pvVar5,&local_4d0,600);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)((int)pvVar5 + 600));
            *(undefined4 *)((int)pvVar5 + 0x264) = local_26c;
            iVar2 = (int)pvVar5 + 0x268;
            *(int *)(param_3 + 0x6c) = iVar2;
          }
          iVar3 = *(int *)(param_3 + 300);
          *(int *)(param_3 + 300) = iVar3 + 1;
          *(int *)(iVar2 + -0x248) = iVar3;
        }
        if ((local_278 & 1) != 0) {
          __wrap__ZdlPv(local_270);
        }
        goto LAB_002d5fbe;
      }
      FUN_003cda60(&local_4d0);
      FUN_003ce9d0();
      local_24 = 0;
      local_4d4 = 0;
      (**(code **)(**(int **)(param_1 + 0x12dc) + 0xc))
                (*(int **)(param_1 + 0x12dc),&local_4d0,&local_24,&local_4d4);
      FUN_00366c94(param_2,0,&local_24);
      FUN_00366c94(param_2,0xb,&local_4d4);
    }
  }
  if (param_3 == 0) {
    return;
  }
LAB_002d5fbe:
  iVar2 = *(int *)(param_1 + 0x420);
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x3d4);
    if (*(char *)(param_1 + 0x424) == '\0') {
      FUN_002dab0c(uVar6,iVar2,param_1 + 0x3dc,0);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x434);
      local_4d0 = *(undefined4 *)(param_1 + 0x42c);
      iVar2 = FUN_0047d304(iVar2,uVar4,&local_4d0);
      if (iVar2 != 0) {
        FUN_002daca8(uVar6,param_1 + 0x3dc,uVar4,local_4d0);
      }
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x410);
  *(undefined4 *)(param_3 + 0x20) = 100;
  fVar7 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_3 + 0x1c) = (int)fVar7;
  return;
}


// ==== 002d627a  FUN_002d627a  size=100

bool FUN_002d627a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x920);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x914);
      if (*(char *)(param_1 + 0x924) == '\0') {
        FUN_002e27c0(uVar2,iVar1,param_1 + 0x91c,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x934);
        local_14 = *(undefined4 *)(param_1 + 0x92c);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
        if (iVar1 != 0) {
          FUN_002e2908(uVar2,param_1 + 0x91c,uVar3,local_14);
        }
      }
    }
    return *(int *)(param_1 + 0x91c) != 0;
  }
  return false;
}


// ==== 002d62de  FUN_002d62de  size=96

int FUN_002d62de(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0x420);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x3d4);
    if (*(char *)(param_1 + 0x424) == '\0') {
      FUN_002dab0c(uVar2,iVar1,param_1 + 0x3dc,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x434);
      local_14 = *(undefined4 *)(param_1 + 0x42c);
      iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
      if (iVar1 != 0) {
        FUN_002daca8(uVar2,param_1 + 0x3dc,uVar3,local_14);
      }
    }
  }
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),(byte)(in_fpscr >> 0x16) & 3);
  return (int)fVar4;
}


// ==== 002d6340  FUN_002d6340  size=546

void FUN_002d6340(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 local_38 [6];
  
  FUN_0053d4e8(auStack_40,"GuardianController::EndFrame");
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar2 = FUN_004c4920(*(undefined4 *)(param_1 + 0x12f8),"guardianController");
    if (iVar2 != 0) {
      uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),"isGuardianEnabled");
      FUN_005025f8(local_38,*(undefined1 *)(param_1 + 0x1291));
      FUN_005028b4(uVar3,local_38);
      FUN_005027f0(local_38);
      if (*(char *)(param_1 + 0x1291) == '\0') {
        uVar4 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1194);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x117c);
          if (*(char *)(param_1 + 0x1198) == '\0') {
            FUN_002e1f28(uVar3,iVar2,param_1 + 0x1184,0);
          }
          else {
            local_38[0] = *(undefined4 *)(param_1 + 0x11a0);
            uVar5 = *(undefined4 *)(param_1 + 0x11a8);
            iVar2 = FUN_0047d304(iVar2,uVar5,local_38);
            if (iVar2 != 0) {
              FUN_002e20c4(uVar3,param_1 + 0x1184,uVar5,local_38[0]);
            }
          }
        }
        uVar4 = 0;
        if (*(char *)(param_1 + 0x1188) != '\0') {
          uVar4 = 1;
        }
      }
      uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),"setupActive");
      FUN_005025f8(local_38,uVar4);
      FUN_005028b4(uVar3,local_38);
      FUN_005027f0(local_38);
      if (*(char *)(param_1 + 0x1291) == '\0') {
        uVar4 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1194);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x117c);
          if (*(char *)(param_1 + 0x1198) == '\0') {
            FUN_002e1f28(uVar3,iVar2,param_1 + 0x1184,0);
          }
          else {
            local_38[0] = *(undefined4 *)(param_1 + 0x11a0);
            uVar5 = *(undefined4 *)(param_1 + 0x11a8);
            iVar2 = FUN_0047d304(iVar2,uVar5,local_38);
            if (iVar2 != 0) {
              FUN_002e20c4(uVar3,param_1 + 0x1184,uVar5,local_38[0]);
            }
          }
        }
        uVar4 = 0;
        if (*(char *)(param_1 + 0x118e) != '\0') {
          uVar4 = 1;
        }
      }
      uVar3 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),
                           "ShouldHideControllerRayForMRSurfaceFlow");
      FUN_005025f8(local_38,uVar4);
      FUN_005028b4(uVar3,local_38);
      FUN_005027f0(local_38);
      if (*(char *)(param_1 + 0x1291) == '\0') {
        uVar3 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x920);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x914);
          if (*(char *)(param_1 + 0x924) == '\0') {
            FUN_002e27c0(uVar3,iVar2,param_1 + 0x91c,0);
          }
          else {
            local_38[0] = *(undefined4 *)(param_1 + 0x92c);
            uVar5 = *(undefined4 *)(param_1 + 0x934);
            iVar2 = FUN_0047d304(iVar2,uVar5,local_38);
            if (iVar2 != 0) {
              FUN_002e2908(uVar3,param_1 + 0x91c,uVar5,local_38[0]);
            }
          }
        }
        uVar3 = 0;
        if (*(int *)(param_1 + 0x91c) != 0) {
          uVar3 = 1;
        }
      }
      uVar5 = FUN_005051bc(*(undefined4 *)(param_1 + 0x12fc),"passthroughActive");
      FUN_005025f8(local_38,uVar3);
      FUN_005028b4(uVar5,local_38);
      FUN_005027f0(local_38);
      FUN_004c492c(*(undefined4 *)(param_1 + 0x12f8),"guardianController",
                   *(undefined4 *)(param_1 + 0x12fc));
    }
    FUN_002d6620(param_1,param_3);
    FUN_002d69a8(param_1,param_2);
    cVar1 = *(char *)(param_2 + 0x14);
    if (cVar1 != *(char *)(param_1 + 0x1324)) {
      FUN_0053d4e8(auStack_44,"GuardianController::SetHitDialog");
      local_38[0] = CONCAT31(local_38[0]._1_3_,cVar1);
      FUN_002dbd90(param_1 + 0x28,local_38,auStack_3c,2,0);
      *(char *)(param_1 + 0x1324) = cVar1;
      FUN_0053d514(auStack_44);
    }
  }
  FUN_0053d514(auStack_40);
  return;
}


// ==== 002d65b4  FUN_002d65b4  size=98

bool FUN_002d65b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1194);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar2,iVar1,param_1 + 0x1184,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x11a8);
        local_18 = *(undefined4 *)(param_1 + 0x11a0);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
        if (iVar1 != 0) {
          FUN_002e20c4(uVar2,param_1 + 0x1184,uVar3,local_18);
        }
      }
    }
    return *(char *)(param_1 + 0x118e) != '\0';
  }
  return false;
}


// ==== 002d6620  FUN_002d6620  size=878

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d6620(float *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 auStack_18 [4];
  
  if (*(char *)((int)param_1 + 0x1291) != '\0') {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd4ac & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd4ac), iVar1 != 0)
       ) {
      DAT_006cd4d8 = 0x3d23d70a;
      _DAT_006cd4c0 = 0x3f000000;
      _DAT_006cd4c8 = 0x3f5db3d700000000;
      DAT_006cd4d0 = 0;
      DAT_006cd4d4 = 0xbcf5c28f;
      __wrap___cxa_guard_release(&DAT_006cd4ac);
    }
    local_8c = (float)DAT_006cd4d0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    fVar6 = DAT_006cd4cc * DAT_006cd4cc - DAT_006cd4c0 * DAT_006cd4c0;
    local_6c = DAT_006cd4d8;
    fVar5 = DAT_006cd4c4 * DAT_006cd4c4;
    local_7c = DAT_006cd4d4;
    local_78 = DAT_006cd4c0 * DAT_006cd4c8 - DAT_006cd4cc * DAT_006cd4c4;
    local_5c = 0x3f800000;
    local_74 = DAT_006cd4cc * DAT_006cd4c0 + DAT_006cd4c4 * DAT_006cd4c8;
    local_80 = DAT_006cd4c4 * DAT_006cd4c8 - DAT_006cd4cc * DAT_006cd4c0;
    local_88 = DAT_006cd4c0 * DAT_006cd4c4 + DAT_006cd4cc * DAT_006cd4c8;
    local_90 = DAT_006cd4cc * DAT_006cd4c4 + DAT_006cd4c0 * DAT_006cd4c8;
    local_94 = DAT_006cd4c0 * DAT_006cd4c4 - DAT_006cd4cc * DAT_006cd4c8;
    local_98 = DAT_006cd4c8 * DAT_006cd4c8;
    local_74 = local_74 + local_74;
    local_78 = local_78 + local_78;
    local_80 = local_80 + local_80;
    local_88 = local_88 + local_88;
    local_90 = local_90 + local_90;
    local_94 = local_94 + local_94;
    local_70 = (fVar6 - fVar5) + local_98;
    local_84 = (fVar6 + fVar5) - local_98;
    local_98 = ((DAT_006cd4cc * DAT_006cd4cc + DAT_006cd4c0 * DAT_006cd4c0) - fVar5) - local_98;
    FUN_001a6c6c(&local_58,&local_98,param_2 + 0x90);
    fVar5 = local_58 + local_44 + local_30;
    if (fVar5 <= 0.0) {
      bVar2 = local_58 < local_44;
      bVar3 = local_58 == local_44;
      bVar4 = NAN(local_58) || NAN(local_44);
      if (!bVar3 && !bVar2) {
        bVar2 = local_58 < local_30;
        bVar3 = local_58 == local_30;
        bVar4 = NAN(local_58) || NAN(local_30);
      }
      if (bVar3 || bVar2 != bVar4) {
        if (local_44 <= local_30) {
          local_90 = SQRT(((local_30 + 1.0) - local_58) - local_44);
          local_90 = local_90 + local_90;
          local_94 = (local_40 + local_34) / local_90;
          local_98 = (local_50 + local_38) / local_90;
          local_8c = (local_48 - local_54) / local_90;
          local_90 = local_90 * 0.25;
        }
        else {
          local_94 = SQRT(((local_44 + 1.0) - local_58) - local_30);
          local_94 = local_94 + local_94;
          local_90 = (local_40 + local_34) / local_94;
          local_8c = (local_50 - local_38) / local_94;
          local_98 = (local_54 + local_48) / local_94;
          local_94 = local_94 * 0.25;
        }
      }
      else {
        local_98 = SQRT(((local_58 + 1.0) - local_44) - local_30);
        local_98 = local_98 + local_98;
        local_90 = (local_38 + local_50) / local_98;
        local_8c = (local_34 - local_40) / local_98;
        local_94 = (local_54 + local_48) / local_98;
        local_98 = local_98 * 0.25;
      }
    }
    else {
      local_8c = SQRT(fVar5 + 1.0);
      local_8c = local_8c + local_8c;
      local_94 = (local_50 - local_38) / local_8c;
      local_90 = (local_48 - local_54) / local_8c;
      local_98 = (local_34 - local_40) / local_8c;
      local_8c = local_8c * 0.25;
    }
    if (((((*param_1 != local_98) || (param_1[1] != local_94)) || (param_1[2] != local_90)) ||
        (param_1[3] != local_8c)) &&
       (((param_1[4] != local_4c || (param_1[5] != local_3c)) || (param_1[6] != local_2c)))) {
      *param_1 = local_98;
      param_1[1] = local_94;
      param_1[2] = local_90;
      param_1[3] = local_8c;
      param_1[4] = local_4c;
      param_1[5] = local_3c;
      param_1[6] = local_2c;
      local_80 = local_2c;
      local_84 = local_3c;
      local_88 = local_4c;
      FUN_002e0378(param_1 + 10,&local_98,auStack_18,2,0);
    }
  }
  return;
}


// ==== 002d69a8  FUN_002d69a8  size=2984

/* WARNING: Type propagation algorithm not settling */

void FUN_002d69a8(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  bool bVar21;
  undefined1 local_13c [4];
  size_t local_138;
  undefined4 *local_134;
  int local_130;
  char acStack_12c [256];
  undefined4 local_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x584);
  if (iVar5 == 0) {
LAB_002d69f4:
    uVar2 = *(uint *)(param_1 + 0x580);
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 0x578);
    if (*(char *)(param_1 + 0x588) != '\0') {
      uVar14 = *(undefined4 *)(param_1 + 0x598);
      local_130 = *(int *)(param_1 + 0x590);
      iVar5 = FUN_0047d304(iVar5,uVar14,&local_130);
      if (iVar5 != 0) {
        FUN_002e2908(uVar11,param_1 + 0x580,uVar14,local_130);
      }
      goto LAB_002d69f4;
    }
    FUN_002e27c0(uVar11,iVar5,param_1 + 0x580,0);
    uVar2 = *(uint *)(param_1 + 0x580);
  }
  if (4 < uVar2) goto LAB_002d73ea;
  piVar20 = (int *)(param_1 + 0x1304);
  piVar6 = (int *)(param_1 + 0x130c);
  puVar7 = (undefined4 *)(param_1 + 0x1310);
  puVar8 = (undefined4 *)(param_1 + 0x12a0);
  puVar19 = (undefined4 *)(param_1 + 0x131c);
  piVar17 = (int *)(param_1 + 0x1300);
  puVar12 = puVar7;
  puVar13 = puVar7;
  piVar16 = piVar20;
  piVar10 = piVar20;
  switch(uVar2) {
  case 0:
    puVar12 = (undefined4 *)*puVar7;
    if (puVar12 == (undefined4 *)0x0) goto LAB_002d73ea;
    do {
      puVar19 = puVar12;
      if ((int)puVar12[4] < 0) {
        puVar19 = puVar12 + 1;
      }
      if ((int)puVar12[4] >= 0) {
        puVar13 = puVar12;
      }
      puVar12 = (undefined4 *)*puVar19;
    } while ((undefined4 *)*puVar19 != (undefined4 *)0x0);
    if ((puVar13 == puVar7) || (0 < (int)puVar13[4])) goto LAB_002d73ea;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "GuardianController: UpdateAudio stopping persistent clip");
    if ((*(byte *)(puVar13 + 5) & 1) == 0) {
      iVar5 = (int)puVar13 + 0x15;
    }
    else {
      iVar5 = puVar13[7];
    }
    (**(code **)(*(int *)*puVar8 + 0x14))((int *)*puVar8,iVar5);
    piVar16 = (int *)puVar13[1];
    if ((int *)puVar13[1] == (int *)0x0) {
      piVar16 = puVar13 + 2;
      piVar10 = (int *)*piVar16;
      if ((undefined4 *)*piVar10 != puVar13) {
        do {
          iVar5 = *piVar16;
          piVar16 = (int *)(iVar5 + 8);
          piVar10 = (int *)*piVar16;
        } while (*piVar10 != iVar5);
      }
    }
    else {
      do {
        piVar10 = piVar16;
        piVar16 = (int *)*piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    if (*(undefined4 **)(param_1 + 0x130c) == puVar13) {
      *(int **)(param_1 + 0x130c) = piVar10;
    }
    *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + -1;
    FUN_001e8496(*puVar7,puVar13);
    if ((*(byte *)(puVar13 + 5) & 1) != 0) {
      __wrap__ZdlPv(puVar13[7]);
    }
    goto LAB_002d73e6;
  case 1:
    puVar15 = (undefined4 *)*puVar19;
    puVar13 = puVar19;
    puVar12 = puVar19;
    while (puVar15 != (undefined4 *)0x0) {
      while (puVar12 = puVar15, 0 < (int)puVar12[4]) {
        puVar13 = puVar12;
        puVar15 = (undefined4 *)*puVar12;
        if ((undefined4 *)*puVar12 == (undefined4 *)0x0) {
          puVar15 = (undefined4 *)*puVar12;
          goto joined_r0x002d6e92;
        }
      }
      if ((uint)puVar12[4] < 0x80000000) break;
      puVar13 = puVar12 + 1;
      puVar15 = (undefined4 *)*puVar13;
    }
    puVar15 = (undefined4 *)*puVar13;
joined_r0x002d6e92:
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)__wrap__Znwj(0x18);
      puVar15[2] = puVar12;
      puVar15[4] = 0;
      puVar15[5] = 0;
      *puVar15 = 0;
      puVar15[1] = 0;
      *puVar13 = puVar15;
      puVar12 = puVar15;
      if (**(int **)(param_1 + 0x1318) != 0) {
        *(int *)(param_1 + 0x1318) = **(int **)(param_1 + 0x1318);
        puVar12 = (undefined4 *)*puVar13;
      }
      FUN_001a706e(*puVar19,puVar12);
      *(int *)(param_1 + 0x1320) = *(int *)(param_1 + 0x1320) + 1;
    }
    iVar5 = *(int *)(param_1 + 0x6ac);
    if (iVar5 != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x59c);
      if (*(char *)(param_1 + 0x6b0) == '\0') {
        FUN_002e2bb0(uVar11,iVar5,param_1 + 0x5a4,0);
      }
      else {
        uVar14 = *(undefined4 *)(param_1 + 0x6c0);
        local_13c = *(undefined1 (*) [4])(param_1 + 0x6b8);
        iVar5 = FUN_0047d304(iVar5,uVar14,local_13c);
        if (iVar5 != 0) {
          FUN_002e2d4c(uVar11,param_1 + 0x5a4,uVar14,local_13c);
        }
      }
    }
    memcpy(&local_130,(void *)(param_1 + 0x5a4),0x108);
    iVar5 = local_130;
    if (local_130 == puVar15[5]) goto LAB_002d73ea;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "GuardianController: UpdateAudio starting a new persistent clip");
    puVar15[5] = iVar5;
    sVar4 = strlen(acStack_12c);
    if (0xffffffef < sVar4) {
LAB_002d7576:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0xb) {
      puVar13 = (undefined4 *)(local_13c + 1);
      local_13c[0] = (char)(sVar4 << 1);
      if (sVar4 != 0) goto LAB_002d72c6;
    }
    else {
      uVar2 = sVar4 + 0x10 & 0xfffffff0;
      puVar13 = (undefined4 *)__wrap__Znwj(uVar2);
      local_13c = (undefined1  [4])(uVar2 + 1);
      local_138 = sVar4;
      local_134 = puVar13;
LAB_002d72c6:
      memcpy(puVar13,acStack_12c,sVar4);
    }
    *(undefined1 *)((int)puVar13 + sVar4) = 0;
    puVar13 = local_134;
    if (((uint)local_13c & 1) == 0) {
      puVar13 = (undefined4 *)(local_13c + 1);
    }
    (**(code **)(*(int *)*puVar8 + 8))((int *)*puVar8,puVar13,local_2c,puVar13,1,0xffffffff);
    puVar12 = (undefined4 *)*puVar7;
    puVar13 = puVar7;
    while (puVar8 = puVar13, puVar12 != (undefined4 *)0x0) {
      while (puVar13 = puVar12, (int)puVar13[4] < 1) {
        if ((uint)puVar13[4] < 0x80000000) goto LAB_002d736e;
        puVar8 = puVar13 + 1;
        puVar12 = (undefined4 *)*puVar8;
        if ((undefined4 *)*puVar8 == (undefined4 *)0x0) goto LAB_002d736e;
      }
      puVar12 = (undefined4 *)*puVar13;
    }
LAB_002d736e:
    puVar12 = (undefined4 *)*puVar8;
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)__wrap__Znwj(0x20);
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[4] = 0;
      puVar12[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar12[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar12[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar12[2] = puVar13;
      *puVar8 = puVar12;
      puVar13 = puVar12;
      if (**(int **)(param_1 + 0x130c) != 0) {
        *(int *)(param_1 + 0x130c) = **(int **)(param_1 + 0x130c);
        puVar13 = (undefined4 *)*puVar8;
      }
      FUN_001a706e(*puVar7,puVar13);
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar12 + 5),local_13c);
    puVar13 = local_134;
    goto joined_r0x002d73e2;
  case 2:
    if (*(int *)(param_1 + 0x1308) != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "GuardianController: UpdateAudio stopping all on-demand looping clips");
      piVar16 = (int *)*piVar17;
      while (piVar16 != piVar20) {
        piVar10 = piVar16 + 4;
        iVar5 = *piVar10;
        if (iVar5 != 2) {
          piVar18 = (int *)*puVar8;
          puVar12 = (undefined4 *)*puVar7;
          puVar13 = puVar7;
          while (puVar19 = puVar13, puVar12 != (undefined4 *)0x0) {
            while (puVar13 = puVar12, (int)puVar13[4] <= iVar5) {
              if (iVar5 <= (int)puVar13[4]) goto LAB_002d6b6c;
              puVar19 = puVar13 + 1;
              puVar12 = (undefined4 *)*puVar19;
              if ((undefined4 *)*puVar19 == (undefined4 *)0x0) goto LAB_002d6b6c;
            }
            puVar12 = (undefined4 *)*puVar13;
          }
LAB_002d6b6c:
          puVar12 = (undefined4 *)*puVar19;
          if (puVar12 == (undefined4 *)0x0) {
            puVar12 = (undefined4 *)__wrap__Znwj(0x20);
            iVar5 = *piVar10;
            puVar12[2] = puVar13;
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[4] = iVar5;
            puVar12[5] = 0;
            puVar12[6] = 0;
            puVar12[7] = 0;
            *puVar19 = puVar12;
            puVar13 = puVar12;
            if (*(int *)*piVar6 != 0) {
              *piVar6 = *(int *)*piVar6;
              puVar13 = (undefined4 *)*puVar19;
            }
            FUN_001a706e(*puVar7,puVar13);
            *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
          }
          if ((*(byte *)(puVar12 + 5) & 1) == 0) {
            iVar5 = (int)puVar12 + 0x15;
          }
          else {
            iVar5 = puVar12[7];
          }
          (**(code **)(*piVar18 + 0x14))(piVar18,iVar5);
          FUN_002e2ed4(piVar6,piVar10);
        }
        piVar10 = (int *)piVar16[1];
        if ((int *)piVar16[1] == (int *)0x0) {
          piVar10 = piVar16 + 2;
          bVar21 = *(int **)*piVar10 != piVar16;
          piVar16 = (int *)*piVar10;
          if (bVar21) {
            do {
              iVar5 = *piVar10;
              piVar10 = (int *)(iVar5 + 8);
              piVar16 = (int *)*piVar10;
            } while (*piVar16 != iVar5);
          }
        }
        else {
          do {
            piVar16 = piVar10;
            piVar10 = (int *)*piVar16;
          } while ((int *)*piVar16 != (int *)0x0);
        }
      }
      piVar6 = (int *)*piVar20;
      piVar10 = piVar6;
      piVar16 = piVar20;
      if (piVar6 == (int *)0x0) {
        puVar13 = (undefined4 *)*piVar20;
        piVar18 = piVar20;
      }
      else {
        do {
          while (piVar18 = piVar10, piVar10 = (int *)piVar18[4], (int)piVar10 < 3) {
            bVar21 = piVar10 != (int *)0x2;
            if (bVar21) {
              piVar16 = piVar18 + 1;
              piVar10 = (int *)*piVar16;
            }
            if (!bVar21 || piVar10 == (int *)0x0) {
              puVar13 = (undefined4 *)*piVar16;
              goto joined_r0x002d752c;
            }
          }
          piVar10 = (int *)*piVar18;
          piVar16 = piVar18;
        } while ((int *)*piVar18 != (int *)0x0);
        puVar13 = (undefined4 *)*piVar18;
      }
joined_r0x002d752c:
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)__wrap__Znwj(0x18);
        puVar13[4] = 2;
        *(undefined1 *)(puVar13 + 5) = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = piVar18;
        *piVar16 = (int)puVar13;
        puVar12 = puVar13;
        if (*(int *)*piVar17 != 0) {
          *piVar17 = *(int *)*piVar17;
          puVar12 = (undefined4 *)*piVar16;
        }
        FUN_001a706e(*piVar20,puVar12);
        piVar6 = (int *)*piVar20;
        *(int *)(param_1 + 0x1308) = *(int *)(param_1 + 0x1308) + 1;
      }
      uVar1 = *(undefined1 *)(puVar13 + 5);
      FUN_001a4f26(piVar17,piVar6);
      *piVar17 = (int)piVar20;
      *piVar20 = 0;
      *(undefined4 *)(param_1 + 0x1308) = 0;
      puVar13 = (undefined4 *)__wrap__Znwj(0x18);
      *(undefined1 *)(puVar13 + 5) = 0;
      puVar13[4] = 2;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = piVar20;
      *piVar20 = (int)puVar13;
      *piVar17 = (int)puVar13;
      FUN_001a706e(puVar13,puVar13);
      iVar5 = *(int *)(param_1 + 0x1308);
      *(undefined1 *)(puVar13 + 5) = uVar1;
      *(int *)(param_1 + 0x1308) = iVar5 + 1;
    }
    goto LAB_002d73ea;
  case 3:
    puVar3 = (undefined4 *)*puVar19;
    puVar15 = puVar19;
    if ((undefined4 *)*puVar19 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar19;
      puVar9 = puVar19;
    }
    else {
      do {
        while (puVar9 = puVar3, iVar5 = puVar9[4], iVar5 < 2) {
          puVar3 = (undefined4 *)0x1;
          if (iVar5 != 1) {
            puVar15 = puVar9 + 1;
            puVar3 = (undefined4 *)*puVar15;
          }
          if (iVar5 == 1 || puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)*puVar15;
            goto joined_r0x002d744a;
          }
        }
        puVar3 = (undefined4 *)*puVar9;
        puVar15 = puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
      puVar3 = (undefined4 *)*puVar9;
    }
joined_r0x002d744a:
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x18);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 1;
      puVar3[5] = 0;
      puVar3[2] = puVar9;
      *puVar15 = puVar3;
      puVar9 = puVar3;
      if (**(int **)(param_1 + 0x1318) != 0) {
        *(int *)(param_1 + 0x1318) = **(int **)(param_1 + 0x1318);
        puVar9 = (undefined4 *)*puVar15;
      }
      FUN_001a706e(*puVar19,puVar9);
      *(int *)(param_1 + 0x1320) = *(int *)(param_1 + 0x1320) + 1;
      iVar5 = *(int *)(param_1 + 0x7d4);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x7d4);
    }
    if (iVar5 != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x6c4);
      if (*(char *)(param_1 + 0x7d8) == '\0') {
        FUN_002e2bb0(uVar11,iVar5,param_1 + 0x6cc,0);
      }
      else {
        uVar14 = *(undefined4 *)(param_1 + 0x7e8);
        local_13c = *(undefined1 (*) [4])(param_1 + 0x7e0);
        iVar5 = FUN_0047d304(iVar5,uVar14,local_13c);
        if (iVar5 != 0) {
          FUN_002e2d4c(uVar11,param_1 + 0x6cc,uVar14,local_13c);
        }
      }
    }
    memcpy(&local_130,(void *)(param_1 + 0x6cc),0x108);
    if (local_130 == puVar3[5]) {
      piVar10 = (int *)*piVar20;
      if (piVar10 == (int *)0x0) goto LAB_002d73ea;
      do {
        piVar17 = piVar10;
        if (piVar10[4] < 1) {
          piVar17 = piVar10 + 1;
        }
        if (0 < piVar10[4]) {
          piVar16 = piVar10;
        }
        piVar10 = (int *)*piVar17;
      } while ((int *)*piVar17 != (int *)0x0);
      if (((piVar16 == piVar20) || (1 < piVar16[4])) || ((char)piVar16[5] == '\0'))
      goto LAB_002d73ea;
      puVar19 = (undefined4 *)*puVar7;
      if ((undefined4 *)*puVar7 == (undefined4 *)0x0) {
LAB_002d74aa:
        puVar19 = (undefined4 *)*puVar13;
      }
      else {
        do {
          while (puVar12 = puVar19, iVar5 = puVar12[4], iVar5 < 2) {
            puVar19 = (undefined4 *)0x1;
            if (iVar5 != 1) {
              puVar13 = puVar12 + 1;
              puVar19 = (undefined4 *)*puVar13;
            }
            if (iVar5 == 1 || puVar19 == (undefined4 *)0x0) goto LAB_002d74aa;
          }
          puVar19 = (undefined4 *)*puVar12;
          puVar13 = puVar12;
        } while ((undefined4 *)*puVar12 != (undefined4 *)0x0);
        puVar19 = (undefined4 *)*puVar12;
      }
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)__wrap__Znwj(0x20);
        uVar11 = 1;
LAB_002d74d0:
        puVar19[6] = 0;
        puVar19[7] = 0;
        puVar19[4] = uVar11;
        puVar19[5] = 0;
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19[2] = puVar12;
        *puVar13 = puVar19;
        puVar12 = puVar19;
        if (*(int *)*piVar6 != 0) {
          *piVar6 = *(int *)*piVar6;
          puVar12 = (undefined4 *)*puVar13;
        }
        FUN_001a706e(*puVar7,puVar12);
        *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
      }
LAB_002d74fc:
      if ((*(byte *)(puVar19 + 5) & 1) == 0) {
        iVar5 = (int)puVar19 + 0x15;
      }
      else {
        iVar5 = puVar19[7];
      }
      (**(code **)(*(int *)*puVar8 + 0x20))
                ((int *)*puVar8,iVar5,*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
      goto LAB_002d73ea;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "GuardianController: UpdateAudio starting a new on-demand looping clip");
    puVar3[5] = local_130;
    sVar4 = strlen(acStack_12c);
    if (0xffffffef < sVar4) goto LAB_002d7576;
    if (sVar4 < 0xb) {
      puVar13 = (undefined4 *)(local_13c + 1);
      local_13c[0] = (char)(sVar4 << 1);
      if (sVar4 != 0) goto LAB_002d6f9a;
    }
    else {
      uVar2 = sVar4 + 0x10 & 0xfffffff0;
      puVar13 = (undefined4 *)__wrap__Znwj(uVar2);
      local_13c = (undefined1  [4])(uVar2 + 1);
      local_138 = sVar4;
      local_134 = puVar13;
LAB_002d6f9a:
      memcpy(puVar13,acStack_12c,sVar4);
    }
    *(undefined1 *)((int)puVar13 + sVar4) = 0;
    puVar13 = local_134;
    if (((uint)local_13c & 1) == 0) {
      puVar13 = (undefined4 *)(local_13c + 1);
    }
    (**(code **)(*(int *)*puVar8 + 0x1c))
              ((int *)*puVar8,puVar13,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),local_2c,1,puVar13,1,
               0xffffffff);
    puVar12 = (undefined4 *)*puVar7;
    puVar13 = puVar7;
    if ((undefined4 *)*puVar7 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)*puVar7;
      puVar8 = puVar7;
    }
    else {
      do {
        while (puVar8 = puVar12, iVar5 = puVar8[4], iVar5 < 2) {
          puVar12 = (undefined4 *)0x1;
          if (iVar5 != 1) {
            puVar13 = puVar8 + 1;
            puVar12 = (undefined4 *)*puVar13;
          }
          if (iVar5 == 1 || puVar12 == (undefined4 *)0x0) {
            puVar12 = (undefined4 *)*puVar13;
            goto joined_r0x002d7538;
          }
        }
        puVar12 = (undefined4 *)*puVar8;
        puVar13 = puVar8;
      } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
      puVar12 = (undefined4 *)*puVar8;
    }
joined_r0x002d7538:
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)__wrap__Znwj(0x20);
      puVar12[6] = 0;
      puVar12[7] = 0;
      puVar12[4] = 1;
      puVar12[5] = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = puVar8;
      *puVar13 = puVar12;
      puVar8 = puVar12;
      if (*(int *)*piVar6 != 0) {
        *piVar6 = *(int *)*piVar6;
        puVar8 = (undefined4 *)*puVar13;
      }
      FUN_001a706e(*puVar7,puVar8);
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar12 + 5),local_13c);
    piVar6 = (int *)*piVar20;
    if ((int *)*piVar20 == (int *)0x0) {
      puVar13 = (undefined4 *)*piVar20;
    }
    else {
      do {
        while (piVar10 = piVar6, iVar5 = piVar10[4], iVar5 < 2) {
          piVar6 = (int *)0x1;
          if (iVar5 != 1) {
            piVar16 = piVar10 + 1;
            piVar6 = (int *)*piVar16;
          }
          if (iVar5 == 1 || piVar6 == (int *)0x0) {
            puVar13 = (undefined4 *)*piVar16;
            goto joined_r0x002d7550;
          }
        }
        piVar6 = (int *)*piVar10;
        piVar16 = piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
      puVar13 = (undefined4 *)*piVar10;
    }
joined_r0x002d7550:
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)__wrap__Znwj(0x18);
      uVar11 = 1;
LAB_002d7350:
      *(undefined1 *)(puVar13 + 5) = 0;
      puVar13[4] = uVar11;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = piVar10;
      *piVar16 = (int)puVar13;
      puVar12 = puVar13;
      if (*(int *)*piVar17 != 0) {
        *piVar17 = *(int *)*piVar17;
        puVar12 = (undefined4 *)*piVar16;
      }
      FUN_001a706e(*piVar20,puVar12);
      *(int *)(param_1 + 0x1308) = *(int *)(param_1 + 0x1308) + 1;
    }
    break;
  case 4:
    puVar15 = puVar19;
    puVar3 = (undefined4 *)*puVar19;
    if ((undefined4 *)*puVar19 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar19;
      puVar9 = puVar19;
    }
    else {
      do {
        while (puVar9 = puVar3, puVar3 = (undefined4 *)puVar9[4], (int)puVar3 < 3) {
          bVar21 = puVar3 != (undefined4 *)0x2;
          if (bVar21) {
            puVar15 = puVar9 + 1;
            puVar3 = (undefined4 *)*puVar15;
          }
          if (!bVar21 || puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)*puVar15;
            goto joined_r0x002d7458;
          }
        }
        puVar15 = puVar9;
        puVar3 = (undefined4 *)*puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
      puVar3 = (undefined4 *)*puVar9;
    }
joined_r0x002d7458:
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)__wrap__Znwj(0x18);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 2;
      puVar3[5] = 0;
      puVar3[2] = puVar9;
      *puVar15 = puVar3;
      puVar9 = puVar3;
      if (**(int **)(param_1 + 0x1318) != 0) {
        *(int *)(param_1 + 0x1318) = **(int **)(param_1 + 0x1318);
        puVar9 = (undefined4 *)*puVar15;
      }
      FUN_001a706e(*puVar19,puVar9);
      *(int *)(param_1 + 0x1320) = *(int *)(param_1 + 0x1320) + 1;
      iVar5 = *(int *)(param_1 + 0x8fc);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x8fc);
    }
    if (iVar5 != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x7ec);
      if (*(char *)(param_1 + 0x900) == '\0') {
        FUN_002e2bb0(uVar11,iVar5,param_1 + 0x7f4,0);
      }
      else {
        uVar14 = *(undefined4 *)(param_1 + 0x910);
        local_13c = *(undefined1 (*) [4])(param_1 + 0x908);
        iVar5 = FUN_0047d304(iVar5,uVar14,local_13c);
        if (iVar5 != 0) {
          FUN_002e2d4c(uVar11,param_1 + 0x7f4,uVar14,local_13c);
        }
      }
    }
    memcpy(&local_130,(void *)(param_1 + 0x7f4),0x108);
    if (local_130 == puVar3[5]) {
      piVar10 = (int *)*piVar20;
      if (piVar10 == (int *)0x0) goto LAB_002d73ea;
      do {
        piVar17 = piVar10;
        if (piVar10[4] < 2) {
          piVar17 = piVar10 + 1;
        }
        if (1 < piVar10[4]) {
          piVar16 = piVar10;
        }
        piVar10 = (int *)*piVar17;
      } while ((int *)*piVar17 != (int *)0x0);
      if (((piVar16 == piVar20) || (2 < piVar16[4])) || ((char)piVar16[5] == '\0'))
      goto LAB_002d73ea;
      puVar19 = (undefined4 *)*puVar7;
      if ((undefined4 *)*puVar7 == (undefined4 *)0x0) {
LAB_002d74c0:
        puVar19 = (undefined4 *)*puVar13;
      }
      else {
        do {
          while (puVar12 = puVar19, puVar19 = (undefined4 *)puVar12[4], (int)puVar19 < 3) {
            bVar21 = puVar19 != (undefined4 *)0x2;
            if (bVar21) {
              puVar13 = puVar12 + 1;
              puVar19 = (undefined4 *)*puVar13;
            }
            if (!bVar21 || puVar19 == (undefined4 *)0x0) goto LAB_002d74c0;
          }
          puVar19 = (undefined4 *)*puVar12;
          puVar13 = puVar12;
        } while ((undefined4 *)*puVar12 != (undefined4 *)0x0);
        puVar19 = (undefined4 *)*puVar12;
      }
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)__wrap__Znwj(0x20);
        uVar11 = 2;
        goto LAB_002d74d0;
      }
      goto LAB_002d74fc;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "GuardianController: UpdateAudio starting a new on-demand one-shot clip");
    puVar3[5] = local_130;
    sVar4 = strlen(acStack_12c);
    if (0xffffffef < sVar4) goto LAB_002d7576;
    if (sVar4 < 0xb) {
      puVar13 = (undefined4 *)(local_13c + 1);
      local_13c[0] = (char)(sVar4 << 1);
      if (sVar4 != 0) goto LAB_002d714c;
    }
    else {
      uVar2 = sVar4 + 0x10 & 0xfffffff0;
      puVar13 = (undefined4 *)__wrap__Znwj(uVar2);
      local_13c = (undefined1  [4])(uVar2 + 1);
      local_138 = sVar4;
      local_134 = puVar13;
LAB_002d714c:
      memcpy(puVar13,acStack_12c,sVar4);
    }
    *(undefined1 *)((int)puVar13 + sVar4) = 0;
    puVar13 = local_134;
    if (((uint)local_13c & 1) == 0) {
      puVar13 = (undefined4 *)(local_13c + 1);
    }
    (**(code **)(*(int *)*puVar8 + 0x1c))
              ((int *)*puVar8,puVar13,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),local_2c,1,puVar13,0,
               0xffffffff);
    puVar12 = (undefined4 *)*puVar7;
    puVar13 = puVar7;
    if ((undefined4 *)*puVar7 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)*puVar7;
      puVar8 = puVar7;
    }
    else {
      do {
        while (puVar8 = puVar12, puVar12 = (undefined4 *)puVar8[4], (int)puVar12 < 3) {
          bVar21 = puVar12 != (undefined4 *)0x2;
          if (bVar21) {
            puVar13 = puVar8 + 1;
            puVar12 = (undefined4 *)*puVar13;
          }
          if (!bVar21 || puVar12 == (undefined4 *)0x0) {
            puVar12 = (undefined4 *)*puVar13;
            goto joined_r0x002d7544;
          }
        }
        puVar12 = (undefined4 *)*puVar8;
        puVar13 = puVar8;
      } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
      puVar12 = (undefined4 *)*puVar8;
    }
joined_r0x002d7544:
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)__wrap__Znwj(0x20);
      puVar12[6] = 0;
      puVar12[7] = 0;
      puVar12[4] = 2;
      puVar12[5] = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = puVar8;
      *puVar13 = puVar12;
      puVar8 = puVar12;
      if (*(int *)*piVar6 != 0) {
        *piVar6 = *(int *)*piVar6;
        puVar8 = (undefined4 *)*puVar13;
      }
      FUN_001a706e(*puVar7,puVar8);
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar12 + 5),local_13c);
    piVar6 = (int *)*piVar20;
    if ((int *)*piVar20 == (int *)0x0) {
      puVar13 = (undefined4 *)*piVar20;
    }
    else {
      do {
        while (piVar10 = piVar6, piVar6 = (int *)piVar10[4], (int)piVar6 < 3) {
          bVar21 = piVar6 != (int *)0x2;
          if (bVar21) {
            piVar16 = piVar10 + 1;
            piVar6 = (int *)*piVar16;
          }
          if (!bVar21 || piVar6 == (int *)0x0) {
            puVar13 = (undefined4 *)*piVar16;
            goto joined_r0x002d755c;
          }
        }
        piVar6 = (int *)*piVar10;
        piVar16 = piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
      puVar13 = (undefined4 *)*piVar10;
    }
joined_r0x002d755c:
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)__wrap__Znwj(0x18);
      uVar11 = 2;
      goto LAB_002d7350;
    }
  }
  *(undefined1 *)(puVar13 + 5) = 1;
  puVar13 = local_134;
joined_r0x002d73e2:
  local_134 = puVar13;
  if (((uint)local_13c & 1) != 0) {
LAB_002d73e6:
    __wrap__ZdlPv(puVar13);
  }
LAB_002d73ea:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d75a8  FUN_002d75a8  size=40

void FUN_002d75a8(int param_1)

{
  undefined1 auStack_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  
  local_b = *(undefined1 *)(param_1 + 0x12d8);
  local_c = 0;
  FUN_002dc560(param_1 + 0x28,&local_c,auStack_10,2,0);
  return;
}


// ==== 002d75d0  FUN_002d75d0  size=42

void FUN_002d75d0(int param_1)

{
  undefined1 auStack_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  
  local_b = *(undefined1 *)(param_1 + 0x12d8);
  local_c = 1;
  FUN_002dc560(param_1 + 0x28,&local_c,auStack_10,2,0);
  return;
}


// ==== 002d75fa  FUN_002d75fa  size=50

void FUN_002d75fa(int param_1,uint param_2)

{
  undefined1 auStack_10 [4];
  uint local_c;
  
  if ((*(char *)(param_1 + 0x1291) != '\0') && (*(byte *)(param_1 + 0x1290) != param_2)) {
    *(byte *)(param_1 + 0x1290) = (byte)param_2;
    local_c = param_2;
    FUN_002dcea4(param_1 + 0x28,&local_c,auStack_10,2,0);
  }
  return;
}


// ==== 002d762c  FUN_002d762c  size=34

void FUN_002d762c(int param_1)

{
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    FUN_002dd0e0(param_1 + 0x28,auStack_10,auStack_c,2,0);
  }
  return;
}


// ==== 002d764e  FUN_002d764e  size=22

uint FUN_002d764e(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(byte *)(param_1 + 0xb2) & 0x3f) >> 5;
  }
  return uVar1;
}


// ==== 002d7664  FUN_002d7664  size=14

bool FUN_002d7664(int param_1)

{
  return *(int *)(param_1 + 0x1294) != 0;
}


// ==== 002d7672  FUN_002d7672  size=278

bool FUN_002d7672(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_e0 [2];
  undefined4 local_d8;
  byte local_d4 [8];
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  byte local_9c [8];
  undefined4 local_94;
  undefined2 local_90;
  int local_8c;
  int iStack_88;
  
  iVar2 = *(int *)(param_1 + 0x121c);
  if (iVar2 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar4,iVar2,param_1 + 0x11b4,0);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x1230);
      local_e0[0] = *(uint *)(param_1 + 0x1228);
      iVar2 = FUN_0047d304(iVar2,uVar5,local_e0);
      if (iVar2 != 0) {
        FUN_002e24e8(uVar4,param_1 + 0x11b4,uVar5,local_e0[0]);
      }
    }
  }
  FUN_002e224c(&local_8c,param_1 + 0x11b4);
  if (local_8c == iStack_88) {
    bVar3 = false;
  }
  else {
    iVar2 = local_8c;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)local_e0);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_d4);
      local_c8 = *(undefined8 *)(iVar2 + 0x18);
      uStack_c0 = *(undefined8 *)(iVar2 + 0x20);
      uStack_a4 = *(undefined8 *)(iVar2 + 0x3c);
      local_b8 = *(undefined8 *)(iVar2 + 0x28);
      uStack_b0 = (undefined4)*(undefined8 *)(iVar2 + 0x30);
      local_ac = (undefined4)*(undefined8 *)(iVar2 + 0x34);
      uStack_a8 = (undefined4)((ulonglong)*(undefined8 *)(iVar2 + 0x34) >> 0x20);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_9c);
      local_90 = *(undefined2 *)(iVar2 + 0x50);
      iVar1 = uStack_a4._4_4_;
      if ((local_9c[0] & 1) != 0) {
        __wrap__ZdlPv(local_94);
      }
      if ((local_d4[0] & 1) != 0) {
        __wrap__ZdlPv(local_cc);
      }
      if ((local_e0[0] & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      if (iVar1 != 1) {
        iVar2 = iVar2 + 0x54;
      }
      bVar3 = iVar1 == 1;
    } while (iVar1 != 1 && iVar2 != iStack_88);
  }
  FUN_002d5e7a(&local_8c);
  return bVar3;
}


// ==== 002d77bc  FUN_002d77bc  size=166

undefined4 FUN_002d77bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_78 [19];
  int local_2c;
  byte local_28;
  uint local_24;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x121c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar2,iVar1,param_1 + 0x11b4,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x1230);
      local_78[0] = *(undefined4 *)(param_1 + 0x1228);
      iVar1 = FUN_0047d304(iVar1,uVar3,local_78);
      if (iVar1 != 0) {
        FUN_002e24e8(uVar2,param_1 + 0x11b4,uVar3,local_78[0]);
      }
    }
  }
  iVar1 = FUN_002e224c(local_78,param_1 + 0x11b4);
  if ((local_28 & 1) == 0) {
    local_24 = (uint)(local_28 >> 1);
  }
  if (local_24 == 2) {
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (iVar1 + 0x50,0,(char *)0xffffffff,0xa6ff0);
    if (iVar1 != 0) goto LAB_002d784a;
  }
  else {
LAB_002d784a:
    if (local_2c == 1) {
      uVar2 = 1;
      goto LAB_002d7856;
    }
  }
  uVar2 = 0;
LAB_002d7856:
  FUN_002d5e7a(local_78);
  return uVar2;
}


// ==== 002d786c  FUN_002d786c  size=328

undefined4 FUN_002d786c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_e0 [2];
  undefined4 local_d8;
  byte local_d4 [8];
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  byte local_9c [8];
  undefined4 local_94;
  undefined2 local_90;
  int local_88;
  int iStack_84;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x121c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar2,iVar1,param_1 + 0x11b4,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x1230);
      local_e0[0] = *(uint *)(param_1 + 0x1228);
      iVar1 = FUN_0047d304(iVar1,uVar3,local_e0);
      if (iVar1 != 0) {
        FUN_002e24e8(uVar2,param_1 + 0x11b4,uVar3,local_e0[0]);
      }
    }
  }
  FUN_002e224c(&local_88,param_1 + 0x11b4);
  if (local_88 != iStack_84) {
    iVar1 = local_88;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)local_e0);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_d4);
      local_c8 = *(undefined8 *)(iVar1 + 0x18);
      uStack_c0 = *(undefined8 *)(iVar1 + 0x20);
      uStack_a4 = *(undefined8 *)(iVar1 + 0x3c);
      local_b8 = *(undefined8 *)(iVar1 + 0x28);
      uStack_b0 = (undefined4)*(undefined8 *)(iVar1 + 0x30);
      local_ac = (undefined4)*(undefined8 *)(iVar1 + 0x34);
      uStack_a8 = (undefined4)((ulonglong)*(undefined8 *)(iVar1 + 0x34) >> 0x20);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_9c);
      local_90 = *(undefined2 *)(iVar1 + 0x50);
      if (1 < uStack_a4._4_4_) {
        if ((local_9c[0] & 1) != 0) {
          __wrap__ZdlPv(local_94);
        }
        if ((local_d4[0] & 1) != 0) {
          __wrap__ZdlPv(local_cc);
        }
        if ((local_e0[0] & 1) != 0) {
          __wrap__ZdlPv(local_d8);
        }
        uVar2 = 1;
        goto LAB_002d79a6;
      }
      if ((local_9c[0] & 1) != 0) {
        __wrap__ZdlPv(local_94);
      }
      if ((local_d4[0] & 1) != 0) {
        __wrap__ZdlPv(local_cc);
      }
      if ((local_e0[0] & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      iVar1 = iVar1 + 0x54;
    } while (iVar1 != iStack_84);
  }
  uVar2 = 0;
LAB_002d79a6:
  FUN_002d5e7a(&local_88);
  return uVar2;
}


// ==== 002d79f0  FUN_002d79f0  size=470

void FUN_002d79f0(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(char *)(param_2 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_2 + 0x398);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_2 + 900);
      if (*(char *)(param_2 + 0x39c) == '\0') {
        FUN_002e2f68(uVar2,iVar1,param_2 + 0x38c,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_2 + 0x3ac);
        local_4c = CONCAT44(local_4c._4_4_,*(undefined4 *)(param_2 + 0x3a4));
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_4c);
        if (iVar1 != 0) {
          FUN_002e3104(uVar2,param_2 + 0x38c,uVar3,(float)local_4c);
        }
      }
    }
    fVar7 = *(float *)(param_2 + 0x38c);
    fVar8 = *(float *)(param_2 + 0x390);
    fVar9 = *(float *)(param_2 + 0x394);
    DataMemoryBarrier(0x1b);
    if (((DAT_006cd4a8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd4a8), iVar1 != 0)
       ) {
      DAT_006cd4b0 = 0;
      DAT_006cd4b4 = 0;
      DAT_006cd4b8 = 0xbf800000;
      __wrap___cxa_guard_release(&DAT_006cd4a8);
    }
    local_4c = 0;
    local_44 = 0x3f80000000000000;
    local_38 = 0;
    local_34 = 0;
    local_3c = 0;
    local_50 = 0;
    local_58 = 0;
    uStack_54 = 0;
    (**(code **)(**(int **)(param_2 + 0x24) + 100))(*(int **)(param_2 + 0x24),&local_4c,&local_58);
    fVar5 = ((local_44._4_4_ * 0.0 - fVar7 * (float)local_4c) - fVar8 * local_4c._4_4_) -
            fVar9 * (float)local_44;
    fVar6 = (fVar7 * local_44._4_4_ + (float)local_4c * 0.0 + fVar9 * local_4c._4_4_) -
            fVar8 * (float)local_44;
    fVar4 = fVar7 * (float)local_44 +
            local_4c._4_4_ * 0.0 + (fVar8 * local_44._4_4_ - fVar9 * (float)local_4c);
    fVar7 = (float)local_44 * 0.0 +
            ((fVar9 * local_44._4_4_ + fVar8 * (float)local_4c) - fVar7 * local_4c._4_4_);
    local_5c = local_44._4_4_ * fVar7 +
               (float)local_4c * fVar4 + (-(local_4c._4_4_ * fVar6) - (float)local_44 * fVar5);
    local_60 = (local_44._4_4_ * fVar4 + ((float)local_44 * fVar6 - local_4c._4_4_ * fVar5)) -
               (float)local_4c * fVar7;
    local_64 = local_4c._4_4_ * fVar7 +
               ((local_44._4_4_ * fVar6 - (float)local_4c * fVar5) - (float)local_44 * fVar4);
    FUN_00230054(param_1,&DAT_006cd4b0,&local_64);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0x3f80000000000000;
  return;
}


// ==== 002d7bf0  FUN_002d7bf0  size=98

bool FUN_002d7bf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1194);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar2,iVar1,param_1 + 0x1184,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x11a8);
        local_18 = *(undefined4 *)(param_1 + 0x11a0);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
        if (iVar1 != 0) {
          FUN_002e20c4(uVar2,param_1 + 0x1184,uVar3,local_18);
        }
      }
    }
    return *(char *)(param_1 + 0x118d) != '\0';
  }
  return false;
}


// ==== 002d7c54  FUN_002d7c54  size=514

int FUN_002d7c54(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
LAB_002d7da6:
    bVar3 = 0;
    bVar2 = true;
    iVar5 = 0;
  }
  else {
    uVar13 = (uint)DAT_006cd0fc;
    if (*(int *)(param_1 + 0x30) == 0) {
      if (uVar13 != 0) goto LAB_002d7c90;
LAB_002d7c82:
      cVar1 = *(char *)(param_1 + 0x1291);
    }
    else {
      uVar4 = FUN_0047dde8();
      if (uVar13 == uVar4) goto LAB_002d7c82;
LAB_002d7c90:
      pcVar9 = "Is Connected";
      if (DAT_006cd0fc != 0) {
        pcVar9 = "Is Not Connected";
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "GuardianSDKClient IsControllerReady %s",pcVar9);
      if (*(int *)(param_1 + 0x30) == 0) {
        DAT_006cd0fc = 0;
      }
      else {
        DAT_006cd0fc = FUN_0047dde8();
      }
      cVar1 = *(char *)(param_1 + 0x1291);
    }
    if (((cVar1 != '\0') &&
        ((*(int *)(param_1 + 0x30) == 0 || (iVar5 = FUN_0047dde8(), iVar5 == 0)))) ||
       (iVar5 = FUN_00382206(*(undefined4 *)(param_1 + 0x12e8)), iVar5 == 0)) goto LAB_002d7da6;
    iVar5 = *(int *)(param_1 + 0xc0);
    if (iVar5 == 0) {
LAB_002d7d0e:
      uVar13 = *(uint *)(param_1 + 0xb0);
      if (-1 < (int)(uVar13 << 0x10)) goto LAB_002d7d16;
LAB_002d7d4a:
      iVar5 = 1;
      bVar2 = false;
      bVar3 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 0xa8);
      if (*(char *)(param_1 + 0xc4) != '\0') {
        uVar14 = *(undefined4 *)(param_1 + 0xd4);
        local_20 = *(undefined4 *)(param_1 + 0xcc);
        iVar5 = FUN_0047d304(iVar5,uVar14,&local_20);
        if (iVar5 != 0) {
          FUN_002e1a7c(uVar12,param_1 + 0xb0,uVar14,local_20);
        }
        goto LAB_002d7d0e;
      }
      FUN_002e18e0(uVar12,iVar5,param_1 + 0xb0,0);
      uVar13 = *(uint *)(param_1 + 0xb0);
      if ((int)(uVar13 << 0x10) < 0) goto LAB_002d7d4a;
LAB_002d7d16:
      if (((uVar13 & 0x4041c5) == 0) && ((*(ushort *)(param_1 + 0xb8) & 0x8004) == 0)) {
        if (*(char *)(param_1 + 0x1291) != '\0') {
          iVar5 = *(int *)(param_1 + 0x1194);
          if (iVar5 != 0) {
            uVar12 = *(undefined4 *)(param_1 + 0x117c);
            if (*(char *)(param_1 + 0x1198) == '\0') {
              FUN_002e1f28(uVar12,iVar5,param_1 + 0x1184,0);
            }
            else {
              uVar14 = *(undefined4 *)(param_1 + 0x11a8);
              local_1c = *(undefined4 *)(param_1 + 0x11a0);
              iVar5 = FUN_0047d304(iVar5,uVar14,&local_1c);
              if (iVar5 != 0) {
                FUN_002e20c4(uVar12,param_1 + 0x1184,uVar14,local_1c);
              }
            }
          }
          if (*(char *)(param_1 + 0x118c) != '\0') goto LAB_002d7d2e;
        }
        goto LAB_002d7da6;
      }
LAB_002d7d2e:
      iVar5 = 2;
      bVar3 = 1;
      bVar2 = false;
    }
  }
  iVar6 = FUN_0029f72e(*(undefined4 *)(param_1 + 0x1c));
  if ((bVar2) && (iVar6 == 9)) {
    iVar5 = 3;
    if (*(int *)(param_1 + 0x1328) == 3) {
      return 3;
    }
  }
  else if (iVar6 == 9 || (bool)(bVar3 ^ 1)) {
    if (iVar5 == *(int *)(param_1 + 0x1328)) {
      return iVar5;
    }
  }
  else {
    iVar5 = 2;
    if (*(int *)(param_1 + 0x12a8) < 1) {
      iVar5 = 4;
    }
    if (iVar5 == *(int *)(param_1 + 0x1328)) {
      return iVar5;
    }
  }
  piVar8 = (int *)(param_1 + 0x136c);
  piVar10 = (int *)*piVar8;
  piVar7 = piVar8;
  if (piVar10 != (int *)0x0) {
    do {
      piVar11 = piVar10;
      if (piVar10[4] < iVar5) {
        piVar11 = piVar10 + 1;
      }
      if (iVar5 <= piVar10[4]) {
        piVar7 = piVar10;
      }
      piVar10 = (int *)*piVar11;
    } while ((int *)*piVar11 != (int *)0x0);
    if ((piVar7 != piVar8) && (piVar7[4] <= iVar5)) {
      if ((*(byte *)(piVar7 + 5) & 1) == 0) {
        iVar6 = (int)piVar7 + 0x15;
      }
      else {
        iVar6 = piVar7[7];
      }
      pcVar9 = "GetShellGuardianState: %s";
      goto LAB_002d7e2e;
    }
  }
  pcVar9 = "GetShellGuardianState: UNKNOWN STATE %d";
  iVar6 = iVar5;
LAB_002d7e2e:
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",pcVar9,iVar6);
  *(int *)(param_1 + 0x1328) = iVar5;
  return iVar5;
}


// ==== 002d7e7c  FUN_002d7e7c  size=204

void FUN_002d7e7c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x1374);
  while (piVar3 != (int *)(param_1 + 0x1378)) {
    if ((piVar3[4] & *(uint *)(param_1 + 0xb0)) != 0) {
      if ((*(byte *)(piVar3 + 5) & 1) == 0) {
        iVar2 = (int)piVar3 + 0x15;
      }
      else {
        iVar2 = piVar3[7];
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "SETUP STATE1 ACTIVE: %s",iVar2);
    }
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  piVar3 = *(int **)(param_1 + 0x1380);
  while (piVar3 != (int *)(param_1 + 0x1384)) {
    if ((*(uint *)(param_1 + 0xbc) & piVar3[4] >> 0x1f) != 0 ||
        (*(uint *)(param_1 + 0xb8) & piVar3[4]) != 0) {
      if ((*(byte *)(piVar3 + 5) & 1) == 0) {
        iVar2 = (int)piVar3 + 0x15;
      }
      else {
        iVar2 = piVar3[7];
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                   "SETUP STATE2 ACTIVE: %s",iVar2);
    }
    piVar1 = (int *)piVar3[1];
    if ((int *)piVar3[1] == (int *)0x0) {
      piVar1 = piVar3 + 2;
      bVar4 = *(int **)*piVar1 != piVar3;
      piVar3 = (int *)*piVar1;
      if (bVar4) {
        do {
          iVar2 = *piVar1;
          piVar1 = (int *)(iVar2 + 8);
          piVar3 = (int *)*piVar1;
        } while (*piVar3 != iVar2);
      }
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}


// ==== 002d7f58  FUN_002d7f58  size=118

bool FUN_002d7f58(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x420);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x3d4);
      if (*(char *)(param_1 + 0x424) == '\0') {
        FUN_002dab0c(uVar2,iVar1,param_1 + 0x3dc,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x434);
        local_14 = *(undefined4 *)(param_1 + 0x42c);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_14);
        if (iVar1 != 0) {
          FUN_002daca8(uVar2,param_1 + 0x3dc,uVar3,local_14);
        }
      }
    }
    fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),(byte)(in_fpscr >> 0x16) & 3
                                      );
    return (int)fVar4 == 100;
  }
  return false;
}


// ==== 002d7fce  FUN_002d7fce  size=50

void FUN_002d7fce(int param_1,undefined4 param_2)

{
  uint in_fpscr;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    local_10 = 0x14;
    local_c = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_002ddd28(param_1 + 0x28,&local_10,auStack_14,2,0);
  }
  return;
}


// ==== 002d8000  FUN_002d8000  size=36

void FUN_002d8000(int param_1,undefined4 param_2)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    local_c = param_2;
    FUN_002de66c(param_1 + 0x28,&local_c,auStack_10,2,0);
  }
  return;
}


// ==== 002d8024  FUN_002d8024  size=658

bool FUN_002d8024(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined1 auStack_c4 [92];
  uint local_68;
  undefined4 local_64;
  char *local_60;
  uint local_5c;
  undefined4 local_58;
  char *local_54;
  uint local_50;
  undefined4 local_4c;
  char *local_48;
  byte local_44;
  undefined *local_43;
  undefined4 local_3c;
  byte local_38 [8];
  undefined4 local_30;
  byte *local_2c;
  byte *local_28;
  
  cVar2 = *(char *)(param_1 + 0x1291);
  if (cVar2 == '\0') goto LAB_002d809a;
  pbVar6 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
               "HandleResult: %s",pbVar6);
  uVar11 = FUN_004835f0();
  *(undefined8 *)(param_1 + 0x1298) = uVar11;
  iVar4 = FUN_002e328c(param_1 + 0x1350,param_2);
  if (iVar4 != 0) {
    FUN_002d8398(param_1,param_2,param_3,param_4);
    goto LAB_002d809a;
  }
  iVar4 = FUN_002e328c(param_1 + 0x135c,param_2);
  if (iVar4 != 0) {
    FUN_002d855c(param_1,param_2,param_3);
    goto LAB_002d809a;
  }
  FUN_002d86dc(param_1 + 0x28,param_2,param_3,param_4);
  uVar5 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar8 = uVar5;
  if ((bVar1 & 1) == 0) {
    uVar8 = (uint)(bVar1 >> 1);
  }
  if (uVar8 == 0xe) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0x85cdb);
    if (iVar4 != 0) {
      bVar1 = *param_2;
      uVar5 = *(uint *)(param_2 + 4);
      goto LAB_002d80ee;
    }
    uVar7 = 0;
LAB_002d826c:
    FUN_002d8816(param_1,0x3f800000,uVar7);
  }
  else {
LAB_002d80ee:
    uVar8 = (uint)(bVar1 >> 1);
    uVar9 = uVar5;
    if ((bVar1 & 1) == 0) {
      uVar9 = uVar8;
    }
    if (uVar9 == 0xf) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0x9598c);
      if (iVar4 == 0) {
        uVar7 = 1;
        goto LAB_002d826c;
      }
      bVar1 = *param_2;
      uVar5 = *(uint *)(param_2 + 4);
      uVar8 = (uint)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar8 = uVar5;
    }
    if ((uVar8 == 0x1a) &&
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,0x9a445), iVar4 == 0)) {
      FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),"Launching store");
      piVar10 = *(int **)(param_1 + 0x20);
      local_54 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(local_54,"intent_data",0xc);
      local_58 = 0xb;
      local_5c = 0x11;
      local_48 = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(local_48,"systemux://store",0x11);
      local_43 = &DAT_00697275;
      local_44 = 6;
      local_50 = 0x21;
      local_4c = 0x10;
      std::__ndk1::operator+((char *)local_38,"/item/");
      FUN_002178b0(&local_2c,&local_5c,4);
      local_60 = (char *)__wrap__Znwj(0x30);
      builtin_strncpy(local_60,"guardian_dialog_try_mixed_reality",0x22);
      local_64 = 0x21;
      local_68 = 0x31;
      FUN_002663b6(auStack_c4);
      (**(code **)(*piVar10 + 8))(piVar10,&local_2c,1,&local_68,auStack_c4);
      FUN_00265de8(auStack_c4);
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      pbVar6 = local_2c;
      if (local_2c != (byte *)0x0) {
        while (pbVar3 = local_28, pbVar3 != pbVar6) {
          local_28 = pbVar3 + -0xc;
          if ((*local_28 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
        }
        local_28 = pbVar6;
        __wrap__ZdlPv(local_2c);
      }
      if ((local_38[0] & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      if ((local_44 & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
      if ((local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48);
      }
      if ((local_5c & 1) != 0) {
        __wrap__ZdlPv(local_54);
      }
    }
  }
LAB_002d809a:
  return cVar2 != '\0';
}


// ==== 002d8398  FUN_002d8398  size=376

void FUN_002d8398(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return;
  }
  pbVar4 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
               "HandleSurfaceDialogResult: %s",pbVar4);
  FUN_002d86dc(param_1 + 0x28,param_2,param_3,param_4);
  uVar2 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 0x12) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xcb730);
    if (iVar3 == 0) {
      local_28 = 8;
      FUN_002dbb54(param_1 + 0x28,&local_28,auStack_1c,2,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
      FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),"Resuming deferred launch");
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
  if (uVar6 == 0x14) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xcb748);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
      goto LAB_002d843a;
    }
  }
  else {
LAB_002d843a:
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0x13) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xc74d0);
      if (iVar3 == 0) goto LAB_002d848c;
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar2;
    }
    if (uVar5 != 0x14) {
      return;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xc74b8);
    if (iVar3 != 0) {
      return;
    }
  }
LAB_002d848c:
  FUN_002d5ad0(&local_28,param_1);
  iVar3 = FUN_00390000(&local_28);
  if (iVar3 == 0) {
    if ((local_28 & 1) == 0) {
      local_24 = local_28 >> 1 & 0x7f;
    }
    if (local_24 != 0) goto LAB_002d84ce;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
               "Aborting Deferred Launch");
  (**(code **)(**(int **)(param_1 + 0x20) + 0x14))(*(int **)(param_1 + 0x20),param_2);
LAB_002d84ce:
  if ((local_28 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_20);
  return;
}


// ==== 002d855c  FUN_002d855c  size=290

void FUN_002d855c(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  byte *local_28;
  byte *local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    pbVar6 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "HandleSpaceSwitchDialogResult: %s",pbVar6);
    local_20 = 0;
    local_28 = (byte *)0x0;
    local_24 = (byte *)0x0;
    FUN_002d86dc(param_1 + 0x28,param_2,param_3,&local_28);
    pbVar3 = local_28;
    pbVar6 = local_24;
    if (local_28 != (byte *)0x0) {
      while (pbVar2 = pbVar6, pbVar2 != pbVar3) {
        pbVar6 = pbVar2 + -0xc;
        if ((*pbVar6 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
        }
      }
      local_24 = pbVar3;
      __wrap__ZdlPv(local_28);
    }
    uVar4 = *(uint *)(param_2 + 4);
    bVar1 = *param_2;
    uVar7 = uVar4;
    if ((bVar1 & 1) == 0) {
      uVar7 = (uint)(bVar1 >> 1);
    }
    if (uVar7 == 0xb) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,0xcddb8);
      if (iVar5 == 0) {
        local_28 = (byte *)0x8;
        FUN_002dbb54(param_1 + 0x28,&local_28,auStack_1c,2,0);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
        FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),"Resuming deferred launch");
        return;
      }
      bVar1 = *param_2;
      uVar4 = *(uint *)(param_2 + 4);
    }
    uVar7 = (uint)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar7 = uVar4;
    }
    if ((uVar7 == 0x12) &&
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,0xca020), iVar5 == 0)) {
      piVar8 = *(int **)(param_1 + 0x20);
      FUN_002d5ad0(&local_28,param_1);
      (**(code **)(*piVar8 + 0x20))(piVar8,&local_28);
      if (((uint)local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
        return;
      }
    }
  }
  return;
}


// ==== 002d8816  FUN_002d8816  size=238

void FUN_002d8816(int param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  uint local_30;
  float local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    uVar4 = in_fpscr & 0xfffffff | (uint)(param_2 == 0.0) << 0x1e;
    if ((byte)(uVar4 >> 0x1e) == 0) {
      iVar1 = *(int *)(param_1 + 0x420);
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x3d4);
        if (*(char *)(param_1 + 0x424) == '\0') {
          FUN_002dab0c(uVar3,iVar1,param_1 + 0x3dc,0);
        }
        else {
          uVar2 = *(undefined4 *)(param_1 + 0x434);
          local_30 = *(uint *)(param_1 + 0x42c);
          iVar1 = FUN_0047d304(iVar1,uVar2,&local_30);
          if (iVar1 != 0) {
            FUN_002daca8(uVar3,param_1 + 0x3dc,uVar2,local_30);
          }
        }
      }
      if ((*(char *)(param_1 + 0x1291) != '\0') &&
         (fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),
                                             (byte)(uVar4 >> 0x16) & 3), (int)fVar5 != 0)) {
        local_30 = 0x14;
        local_2c = 0.0;
        FUN_002ddd28(param_1 + 0x28,&local_30,auStack_24,2,0);
      }
    }
    local_30 = 10;
    local_2c = param_2;
    FUN_002ddd28(param_1 + 0x28,&local_30,auStack_24,2,0);
    FUN_002d5ad0(&local_30,param_1);
    if ((param_3 != 0) && (iVar1 = FUN_00390000(&local_30), iVar1 == 0)) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),&local_30);
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
  }
  return;
}


// ==== 002d891a  FUN_002d891a  size=98

bool FUN_002d891a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar1 = *(int *)(param_1 + 0x1194);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar2,iVar1,param_1 + 0x1184,0);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x11a8);
        local_18 = *(undefined4 *)(param_1 + 0x11a0);
        iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
        if (iVar1 != 0) {
          FUN_002e20c4(uVar2,param_1 + 0x1184,uVar3,local_18);
        }
      }
    }
    return *(char *)(param_1 + 0x1190) != '\0';
  }
  return false;
}


// ==== 002d8a54  FUN_002d8a54  size=374

uint FUN_002d8a54(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x920);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x914);
    if (*(char *)(param_1 + 0x924) == '\0') {
      FUN_002e27c0(uVar3,iVar2,param_1 + 0x91c,0);
      bVar1 = *(byte *)(param_1 + 0x91c);
      goto joined_r0x002d8aa2;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x934);
    local_1c = *(undefined4 *)(param_1 + 0x92c);
    iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
    if (iVar2 != 0) {
      FUN_002e2908(uVar3,param_1 + 0x91c,uVar5,local_1c);
    }
  }
  bVar1 = *(byte *)(param_1 + 0x91c);
joined_r0x002d8aa2:
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    return 1;
  }
  pcVar6 = (char *)(param_1 + 0x1291);
  if (*pcVar6 != '\0') {
    iVar2 = *(int *)(param_1 + 0x420);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x3d4);
      if (*(char *)(param_1 + 0x424) == '\0') {
        FUN_002dab0c(uVar3,iVar2,param_1 + 0x3dc,0);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x434);
        local_1c = *(undefined4 *)(param_1 + 0x42c);
        iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
        if (iVar2 != 0) {
          FUN_002daca8(uVar3,param_1 + 0x3dc,uVar5,local_1c);
        }
      }
    }
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x410),(byte)(in_fpscr >> 0x16) & 3
                                      );
    if ((int)fVar7 == 100) {
      return 1;
    }
    if (*pcVar6 != '\0') {
      iVar2 = *(int *)(param_1 + 0x920);
      pbVar4 = (byte *)(param_1 + 0x91c);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x914);
        if (*(char *)(param_1 + 0x924) == '\0') {
          FUN_002e27c0(uVar3,iVar2,pbVar4,0);
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0x934);
          local_1c = *(undefined4 *)(param_1 + 0x92c);
          iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
          if (iVar2 != 0) {
            FUN_002e2908(uVar3,pbVar4,uVar5,local_1c);
          }
        }
      }
      if ((int)((uint)*pbVar4 << 0x1e) < 0) {
        return 1;
      }
      if (*pcVar6 != '\0') {
        iVar2 = *(int *)(param_1 + 0x920);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x914);
          if (*(char *)(param_1 + 0x924) == '\0') {
            FUN_002e27c0(uVar3,iVar2,pbVar4,0);
          }
          else {
            local_1c = *(undefined4 *)(param_1 + 0x92c);
            uVar5 = *(undefined4 *)(param_1 + 0x934);
            iVar2 = FUN_0047d304(iVar2,uVar5,&local_1c);
            if (iVar2 != 0) {
              FUN_002e2908(uVar3,pbVar4,uVar5,local_1c);
            }
          }
        }
        return (*pbVar4 & 0x7f) >> 6;
      }
    }
  }
  return 0;
}


// ==== 002d8c5a  FUN_002d8c5a  size=36

void FUN_002d8c5a(int param_1)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    uVar1 = FUN_004835f0();
    *(undefined8 *)(param_1 + 0x12c0) = uVar1;
    FUN_002d55b8(param_1);
    return;
  }
  return;
}


// ==== 002d8ca8  FUN_002d8ca8  size=1616

undefined4 FUN_002d8ca8(int param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  basic_string *pbVar8;
  char *pcVar9;
  byte *local_88;
  byte *local_84;
  undefined4 local_80;
  byte *local_7c;
  byte *local_78;
  undefined4 uStack_74;
  byte local_70;
  undefined1 uStack_6f;
  undefined2 uStack_6e;
  uint uStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  byte local_64;
  uint local_60;
  byte *local_5c;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  int local_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if ((*(char *)(param_1 + 0x1291) == '\0') ||
     (iVar3 = FUN_004c4bd8(param_2,&DAT_006cd0f0), iVar3 == 0)) {
    return 0;
  }
  pbVar5 = *(byte **)(param_2 + 8);
  pbVar6 = *(byte **)(param_3 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  if ((*param_3 & 1) == 0) {
    pbVar6 = param_3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
               "GuardianController::ParseShellUri: %s, %s",pbVar5,pbVar6);
  uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_48 = 0;
  local_58 = 0;
  local_2c = 0;
  uStack_44 = uStack_54;
  local_40 = local_50;
  uStack_3c = local_4c;
  uStack_34 = uStack_54;
  uStack_30 = local_50;
  uStack_28 = uStack_54;
  uStack_24 = local_50;
  uStack_20 = local_4c;
  iVar3 = FUN_0048306c(param_2,&local_58);
  if (iVar3 != 0) {
    iVar3 = local_38;
    if ((local_40 & 1) == 0) {
      iVar3 = (int)&local_40 + 1;
    }
    uVar4 = local_50;
    if ((local_58 & 1) == 0) {
      uVar4 = (int)&local_58 + 1;
    }
    uVar7 = uStack_44;
    if ((local_4c & 1) == 0) {
      uVar7 = (int)&local_4c + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "Guardian setup parsed URI, scheme = %s, host = %s, path = %s",uVar4,uVar7,iVar3);
  }
  pcVar9 = (char *)(param_1 + 0x1291);
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    local_70 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    FUN_002df998(param_1 + 0x28,&local_70,&local_7c,2,0);
    cVar1 = '\0';
    if (local_7c != (byte *)0x0) {
      cVar1 = *pcVar9;
    }
    if (local_7c != (byte *)0x0 && cVar1 != '\0') {
      local_70 = 0;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "Fast-forwarding to roomscale setup");
    if (*pcVar9 != '\0') {
      local_70 = 0;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "Fast-forwarding to stationary setup");
    if (*pcVar9 != '\0') {
      local_70 = 1;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "Full guardian setup");
    if (*pcVar9 != '\0') {
      local_70 = 2;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "Fast-forwarding to roomscale setup");
    if (*pcVar9 != '\0') {
      local_70 = 4;
      uStack_6f = 0;
      uStack_6e = 0;
      FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
    }
    goto LAB_002d936c;
  }
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "Received wake up notification from Guardian System");
    goto LAB_002d936c;
  }
  iVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((char *)&local_40);
  if (iVar3 == 0) {
    local_70 = 0;
    uStack_6f = 0;
    FUN_0029f524(*(undefined4 *)(param_1 + 0x1c),0x34,&local_70);
  }
  else {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((char *)&local_40);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x1294) == 0) {
        local_70 = 0;
        uStack_6f = 0;
        FUN_0029f524(*(undefined4 *)(param_1 + 0x1c),8,&local_70);
      }
      else {
        local_70 = 0;
        uStack_6f = 0;
        FUN_0029f524(*(undefined4 *)(param_1 + 0x1c),0x34,&local_70);
      }
    }
    else {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((char *)&local_40);
      if (iVar3 == 0) {
        if (*pcVar9 != '\0') {
          local_70 = 3;
          uStack_6f = 0;
          uStack_6e = 0;
          FUN_002de66c(param_1 + 0x28,&local_70,&local_7c,2,0);
        }
        goto LAB_002d936c;
      }
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((char *)&local_40);
      if (iVar3 == 0) {
        if (*pcVar9 != '\0') {
          FUN_002dd0e0(param_1 + 0x28,&local_7c,&local_70,2,0);
        }
        goto LAB_002d936c;
      }
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((char *)&local_40);
      if (iVar3 == 0) {
        if (uStack_24 == uStack_28) {
          local_70 = 3;
          uStack_6f = 0;
          uStack_6e = 0;
          FUN_002df1ec(param_1 + 0x28,&local_70,&local_7c,2,0);
          goto LAB_002d936c;
        }
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(&local_70);
        pbVar8 = (basic_string *)(iVar3 + 0xc);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar8);
        uVar4 = uStack_6c;
        if ((local_70 & 1) == 0) {
          uVar4 = (uint)(local_70 >> 1);
        }
        if ((uVar4 == 5) &&
           (iVar3 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)&local_70,0,(char *)0xffffffff,0x9ac38), iVar3 == 0)) {
          uVar4 = local_60;
          if ((local_64 & 1) == 0) {
            uVar4 = (uint)(local_64 >> 1);
          }
          if ((uVar4 == 6) &&
             (iVar3 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)pbVar8,0,(char *)0xffffffff,0x9cf8e), iVar3 == 0)) {
            local_7c = (byte *)0x2;
            FUN_002df1ec(param_1 + 0x28,&local_7c,&local_88,2,0);
          }
          else {
            uVar4 = (uint)(local_64 >> 1);
            if ((local_64 & 1) != 0) {
              uVar4 = local_60;
            }
            if ((uVar4 == 7) &&
               (iVar3 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)pbVar8,0,(char *)0xffffffff,0x9cf52), iVar3 == 0)) {
              local_7c = (byte *)0x1;
              FUN_002df1ec(param_1 + 0x28,&local_7c,&local_88,2,0);
            }
            else {
              local_7c = (byte *)0x3;
              FUN_002df1ec(param_1 + 0x28,&local_7c,&local_88,2,0);
            }
          }
        }
        pbVar5 = local_78;
        if ((local_64 & 1) != 0) goto LAB_002d935a;
      }
      else {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((char *)&local_40);
        if (iVar3 == 0) {
          uStack_6f = 100;
          uStack_6e = 0x6172;
          uStack_6c = 0x756f4377;
          uStack_68 = 99;
          local_70 = 0x12;
          uStack_67 = 0x68;
          uStack_66 = 0;
          local_78 = (byte *)0x0;
          uStack_74 = 0;
          local_80 = 0;
          local_7c = (byte *)0x0;
          local_88 = (byte *)0x0;
          local_84 = (byte *)0x0;
          FUN_002d8024(param_1,&local_70,&local_7c,&local_88);
          pbVar6 = local_88;
          pbVar5 = local_84;
          if (local_88 != (byte *)0x0) {
            while (pbVar2 = pbVar5, pbVar2 != pbVar6) {
              pbVar5 = pbVar2 + -0xc;
              if ((*pbVar5 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
              }
            }
            local_84 = pbVar6;
            __wrap__ZdlPv(local_88);
          }
          pbVar5 = local_7c;
          local_5c = local_7c;
          pbVar6 = local_78;
          if (local_7c != (byte *)0x0) {
            while (pbVar2 = pbVar6, local_7c = local_5c, pbVar2 != pbVar5) {
              pbVar6 = pbVar2 + -0xc;
              if ((*pbVar6 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
                local_5c = local_7c;
              }
            }
LAB_002d935a:
            local_78 = pbVar5;
            __wrap__ZdlPv(local_5c);
          }
        }
        else {
          iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((char *)&local_40);
          if (iVar3 == 0) {
            local_70 = 0x10;
            uStack_68 = 0x6b;
            uStack_6f = 100;
            uStack_6e = 0x6172;
            uStack_6c = 0x73654477;
            uStack_67 = 0;
            local_78 = (byte *)0x0;
            uStack_74 = 0;
            local_80 = 0;
            local_7c = (byte *)0x0;
            local_88 = (byte *)0x0;
            local_84 = (byte *)0x0;
            FUN_002d8024(param_1,&local_70,&local_7c,&local_88);
            pbVar6 = local_88;
            pbVar5 = local_84;
            if (local_88 != (byte *)0x0) {
              while (pbVar2 = pbVar5, pbVar2 != pbVar6) {
                pbVar5 = pbVar2 + -0xc;
                if ((*pbVar5 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
                }
              }
              local_84 = pbVar6;
              __wrap__ZdlPv(local_88);
            }
            pbVar5 = local_7c;
            local_5c = local_7c;
            pbVar6 = local_78;
            if (local_7c != (byte *)0x0) {
              while (pbVar2 = pbVar6, local_7c = local_5c, pbVar2 != pbVar5) {
                pbVar6 = pbVar2 + -0xc;
                if ((*pbVar6 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
                  local_5c = local_7c;
                }
              }
              goto LAB_002d935a;
            }
          }
          else {
            iVar3 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((char *)&local_40);
            if (iVar3 == 0) {
              if (*pcVar9 != '\0') {
                FUN_002ddaec(param_1 + 0x28,&local_7c,&local_70,2,0);
              }
              goto LAB_002d936c;
            }
            iVar3 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((char *)&local_40);
            if (iVar3 != 0) {
              iVar3 = local_38;
              if ((local_40 & 1) == 0) {
                iVar3 = (int)&local_40 + 1;
              }
              FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                           "Warning. Unknown or invalid Guardian URI received: %s",iVar3);
              goto LAB_002d936c;
            }
            pcVar9 = (char *)__wrap__Znwj(0x20);
            uStack_68 = SUB41(pcVar9,0);
            uStack_67 = (undefined1)((uint)pcVar9 >> 8);
            uStack_66 = (undefined1)((uint)pcVar9 >> 0x10);
            uStack_65 = (undefined1)((uint)pcVar9 >> 0x18);
            local_78 = (byte *)0x0;
            uStack_74 = 0;
            builtin_strncpy(pcVar9,"startRoomCapture",0x11);
            uStack_6c = 0x10;
            local_70 = 0x21;
            uStack_6f = 0;
            uStack_6e = 0;
            local_80 = 0;
            local_7c = (byte *)0x0;
            local_88 = (byte *)0x0;
            local_84 = (byte *)0x0;
            FUN_002d8024(param_1,&local_70,&local_7c,&local_88);
            pbVar6 = local_88;
            pbVar5 = local_84;
            if (local_88 != (byte *)0x0) {
              while (pbVar2 = pbVar5, pbVar2 != pbVar6) {
                pbVar5 = pbVar2 + -0xc;
                if ((*pbVar5 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
                }
              }
              local_84 = pbVar6;
              __wrap__ZdlPv(local_88);
            }
            pbVar5 = local_7c;
            local_5c = local_7c;
            pbVar6 = local_78;
            if (local_7c != (byte *)0x0) {
              while (pbVar2 = pbVar6, local_7c = local_5c, pbVar2 != pbVar5) {
                pbVar6 = pbVar2 + -0xc;
                if ((*pbVar6 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
                  local_5c = local_7c;
                }
              }
              goto LAB_002d935a;
            }
          }
        }
      }
    }
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
LAB_002d936c:
  FUN_0029f9f8(&local_58);
  return 1;
}


// ==== 002d94e4  FUN_002d94e4  size=176

void FUN_002d94e4(undefined4 param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_34;
  byte *local_30;
  undefined4 local_2c;
  byte *local_28;
  byte *local_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined4 local_18;
  char *local_14;
  
  local_14 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14,"drawDeskWorkrooms",0x12);
  local_18 = 0x11;
  local_1c = 0x21;
  local_24 = (byte *)0x0;
  uStack_20 = 0;
  local_2c = 0;
  local_28 = (byte *)0x0;
  local_34 = (byte *)0x0;
  local_30 = (byte *)0x0;
  FUN_002d8024(param_1,&local_1c,&local_28,&local_34);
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
  pbVar3 = local_28;
  pbVar1 = local_24;
  if (local_28 != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_24 = pbVar3;
    __wrap__ZdlPv(local_28);
  }
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002d9608  FUN_002d9608  size=18

undefined4 FUN_002d9608(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x12ac) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 0x12ac);
  }
  return 0;
}


// ==== 002d961c  FUN_002d961c  size=324

uint FUN_002d961c(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x348);
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x33c);
    if (*(char *)(param_1 + 0x34c) == '\0') {
      FUN_002e3640(uVar5,iVar3,param_1 + 0x344,0);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x35c);
      local_24 = *(undefined4 *)(param_1 + 0x354);
      iVar3 = FUN_0047d304(iVar3,uVar6,&local_24);
      if (iVar3 != 0) {
        FUN_002e37dc(uVar5,param_1 + 0x344,uVar6,local_24);
      }
    }
  }
  uVar1 = *(ushort *)(param_1 + 0x344);
  uVar7 = (uint)DAT_006cd0fc;
  if (*(int *)(param_1 + 0x30) == 0) {
    if (uVar7 != 0) goto LAB_002d96ba;
LAB_002d9692:
    if (*(char *)(param_1 + 0x1291) != '\0') goto LAB_002d9698;
LAB_002d96ec:
    iVar3 = 1;
  }
  else {
    uVar2 = FUN_0047dde8();
    if (uVar7 == uVar2) goto LAB_002d9692;
LAB_002d96ba:
    pcVar4 = "Is Connected";
    if (DAT_006cd0fc != 0) {
      pcVar4 = "Is Not Connected";
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp",
                 "GuardianSDKClient IsControllerReady %s",pcVar4);
    if (*(int *)(param_1 + 0x30) == 0) {
      DAT_006cd0fc = 0;
    }
    else {
      DAT_006cd0fc = FUN_0047dde8();
    }
    if (*(char *)(param_1 + 0x1291) == '\0') goto LAB_002d96ec;
LAB_002d9698:
    if (*(int *)(param_1 + 0x30) == 0) {
      return 1;
    }
    iVar3 = FUN_0047dde8();
  }
  if (((uVar1 & 1) != 0) || (iVar3 == 0)) {
    return 1;
  }
  if (*(char *)(param_1 + 0x1291) != '\0') {
    iVar3 = *(int *)(param_1 + 0x1194);
    if (iVar3 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x117c);
      if (*(char *)(param_1 + 0x1198) == '\0') {
        FUN_002e1f28(uVar5,iVar3,param_1 + 0x1184,0);
        if (*(char *)(param_1 + 0x1188) != '\0') {
          return 1;
        }
        goto LAB_002d9750;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x11a8);
      local_20 = *(undefined4 *)(param_1 + 0x11a0);
      iVar3 = FUN_0047d304(iVar3,uVar6,&local_20);
      if (iVar3 != 0) {
        FUN_002e20c4(uVar5,param_1 + 0x1184,uVar6,local_20);
      }
    }
    if (*(char *)(param_1 + 0x1188) != '\0') {
      return 1;
    }
  }
LAB_002d9750:
  return (uVar1 & 0x100) >> 8 ^ 1;
}


// ==== 002d977e  FUN_002d977e  size=88

bool FUN_002d977e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  iVar1 = *(int *)(param_1 + 0x1194);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x117c);
    if (*(char *)(param_1 + 0x1198) == '\0') {
      FUN_002e1f28(uVar2,iVar1,param_1 + 0x1184,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x11a8);
      local_18 = *(undefined4 *)(param_1 + 0x11a0);
      iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
      if (iVar1 != 0) {
        FUN_002e20c4(uVar2,param_1 + 0x1184,uVar3,local_18);
      }
    }
  }
  return *(char *)(param_1 + 0x1192) != '\0';
}


// ==== 002d9848  FUN_002d9848  size=114

int FUN_002d9848(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [4];
  int local_18;
  
  piVar1 = (int *)FUN_002d19c0();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar2 != 0) {
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar1[3] != local_18) {
        return 0;
      }
      local_1c[0] = 1;
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,local_1c,param_2);
      if (iVar3 != 0) {
        piVar1 = *(int **)(param_1 + 0x20);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_001b683c();
        }
        (**(code **)(*piVar1 + 0x18))(piVar1,local_1c);
      }
    }
  }
  return iVar3;
}


// ==== 00388d14  FUN_00388d14  size=108

void FUN_00388d14(void)

{
  int iVar1;
  bool bVar2;
  char local_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c = (int)__stack_chk_guard;
  local_28 = 0;
  local_38 = 0;
  local_48 = 0;
  local_58 = 0;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_1c = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  uStack_24 = uStack_64;
  uStack_20 = uStack_60;
  uStack_18 = uStack_64;
  uStack_14 = uStack_60;
  uStack_10 = uStack_5c;
  iVar1 = __system_property_get("persist.oculus.guardian_disable");
  if (iVar1 < 1) {
    bVar2 = true;
  }
  else {
    iVar1 = atoi(local_68);
    bVar2 = iVar1 != 1;
  }
  if ((int)__stack_chk_guard == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 002d31b8  FUN_002d31b8  size=1002

void FUN_002d31b8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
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
  if (((DAT_006cba4c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0))
  {
    DAT_006cba48 = 1;
    DAT_006cba38 = &DAT_0058460c;
    DAT_006cba3c = &DAT_000966aa;
    DAT_006cba40 = 1;
    DAT_006cba44 = 0x7c94b391;
    __wrap___cxa_guard_release(&DAT_006cba4c,&DAT_006cba48);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)__wrap__Znwj(0xc0);
  puVar1[0x2d] = 0xe;
  puVar1[0x2c] = "IsGlanceableDialog";
  puVar1[0x29] = 0xd;
  puVar1[0x28] = "CurrentDialogNeedsEnvironment";
  puVar1[0x25] = 0xc;
  puVar1[0x24] = "CanPlaySetupAudio";
  puVar1[0x21] = 0xb;
  puVar1[0x20] = "ShouldPlaySetupAudio";
  puVar1[0x1d] = 10;
  puVar1[0x1c] = "ShouldHideControllerRayForMRSurfaceFlow";
  puVar1[0x19] = 9;
  puVar1[0x18] = "IsSetupDialog";
  puVar1[0x15] = 8;
  puVar1[0x14] = "IsErrorDialog";
  puVar1[0x11] = 7;
  puVar1[0x10] = "IsEnteringGuardianSetup";
  puVar1[0xd] = 6;
  puVar1[0xc] = "IsExitingGuardianDialog";
  puVar1[9] = 5;
  puVar1[8] = "IsEnteringGuardianDialog";
  puVar1[5] = 4;
  param_1[2] = puVar1 + 0x30;
  *param_1 = puVar1;
  puVar1[0x2f] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x27] = 0;
  puVar1[0x23] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[7] = 0;
  puVar1[4] = "IsDialogValid";
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = "DialogType";
  puVar1[0x2e] = &DAT_006cba38;
  puVar1[0x2a] = &DAT_006cba38;
  puVar1[0x26] = &DAT_006cba38;
  puVar1[0x22] = &DAT_006cba38;
  puVar1[0x1e] = &DAT_006cba38;
  puVar1[0x1a] = &DAT_006cba38;
  puVar1[0x16] = &DAT_006cba38;
  puVar1[0x12] = &DAT_006cba38;
  puVar1[0xe] = &DAT_006cba38;
  puVar1[10] = &DAT_006cba38;
  puVar1[6] = &DAT_006cba38;
  puVar1[2] = &DAT_006cbac0;
  param_1[1] = puVar1 + 0x30;
  return;
}


// ==== 002e4320  FUN_002e4320  size=1234

void FUN_002e4320(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined4 *puVar9;
  size_t sVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  byte local_e8 [8];
  undefined4 local_e0;
  byte local_dc [8];
  undefined4 local_d4;
  byte local_d0 [8];
  undefined4 local_c8;
  byte local_c4 [8];
  undefined4 local_bc;
  byte local_b8 [8];
  undefined4 local_b0;
  byte local_ac [8];
  undefined4 local_a4;
  undefined2 local_a0;
  uint local_9c;
  int local_98;
  byte local_94 [8];
  undefined4 local_8c;
  byte local_88 [8];
  undefined4 local_80;
  byte local_7c [8];
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_48;
  byte local_44 [8];
  undefined4 local_3c;
  ushort local_38;
  byte *local_30;
  byte *local_2c;
  
  if (*(int *)(param_1 + 0x48) < 1) {
    FUN_001a8286(&local_30,param_1 + 0xc);
    iVar12 = *param_2;
    iVar2 = param_2[1];
    if (iVar12 != iVar2) {
      pcVar3 = (char *)(param_1 + 0x19);
      iVar4 = (int)&local_a0 + 1;
      do {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_88);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_7c);
        local_70 = *(undefined8 *)(iVar12 + 0x18);
        uStack_68 = *(undefined8 *)(iVar12 + 0x20);
        local_60 = *(undefined8 *)(iVar12 + 0x28);
        uStack_58 = (undefined4)*(undefined8 *)(iVar12 + 0x30);
        local_54 = (undefined4)*(undefined8 *)(iVar12 + 0x34);
        uStack_50 = (undefined4)((ulonglong)*(undefined8 *)(iVar12 + 0x34) >> 0x20);
        local_48 = (int)((ulonglong)*(undefined8 *)(iVar12 + 0x3c) >> 0x20);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_44);
        local_38 = *(ushort *)(iVar12 + 0x50);
        pbVar13 = local_2c;
        if (0xff < local_38) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_94);
          iVar5 = FUN_002e492c(param_1,local_94);
          if ((local_94[0] & 1) != 0) {
            __wrap__ZdlPv(local_8c);
          }
          if (iVar5 == 0) {
            FUN_0022f278(&DAT_006cda60,param_1 + 0x18);
            local_a0 = 0;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_c4);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_b8);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_ac);
            if (local_48 == 0) {
              bVar1 = *(byte *)(param_1 + 0x18);
              sVar10 = *(size_t *)(param_1 + 0x1c);
              if ((bVar1 & 1) == 0) {
                sVar10 = (size_t)(bVar1 >> 1);
              }
              uVar6 = DAT_006cda1c;
              if (((byte)DAT_006cda18 & 1) == 0) {
                uVar6 = (uint)((byte)DAT_006cda18 >> 1);
              }
              if (sVar10 == uVar6) {
                pcVar11 = *(char **)(param_1 + 0x20);
                if ((bVar1 & 1) == 0) {
                  pcVar11 = pcVar3;
                }
                pcVar8 = DAT_006cda20;
                if (((byte)DAT_006cda18 & 1) == 0) {
                  pcVar8 = (char *)((int)&DAT_006cda18 + 1);
                }
                if ((bVar1 & 1) == 0) {
                  if (sVar10 != 0) {
                    uVar6 = (uint)(bVar1 >> 1);
                    pcVar11 = pcVar3;
                    do {
                      if (*pcVar11 != *pcVar8) goto LAB_002e4570;
                      pcVar8 = pcVar8 + 1;
                      pcVar11 = pcVar11 + 1;
                      uVar6 = uVar6 - 1;
                    } while (uVar6 != 0);
                  }
                }
                else if ((sVar10 != 0) && (iVar5 = memcmp(pcVar11,pcVar8,sVar10), iVar5 != 0))
                goto LAB_002e4570;
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_a0,(basic_string *)&DAT_006cd9ac);
              }
              else {
LAB_002e4570:
                puVar9 = DAT_006cda38;
                if ((uint)DAT_006cda30 << 0x1f == 0) {
                  puVar9 = &DAT_006cda31;
                }
                iVar5 = FUN_002e49ac((uint)DAT_006cda30 << 0x1f,puVar9,param_1 + 0x30,
                                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                      *)&local_a0);
                if ((iVar5 == 0) || (iVar5 = FUN_002e4a40(param_1), iVar5 == 0)) {
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)&local_a0,(basic_string *)&DAT_006cd988);
                }
                else {
                  iVar5 = local_98;
                  if ((local_a0 & 1) == 0) {
                    iVar5 = iVar4;
                  }
                  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                               "GuardianEnvironment: pathname after reading couch is %s",iVar5);
                }
              }
            }
            else if (local_48 == 1) {
              bVar1 = *(byte *)(param_1 + 0x18);
              sVar10 = *(size_t *)(param_1 + 0x1c);
              if ((bVar1 & 1) == 0) {
                sVar10 = (size_t)(bVar1 >> 1);
              }
              uVar6 = DAT_006cda1c;
              if (((byte)DAT_006cda18 & 1) == 0) {
                uVar6 = (uint)((byte)DAT_006cda18 >> 1);
              }
              if (sVar10 == uVar6) {
                pcVar11 = *(char **)(param_1 + 0x20);
                if ((bVar1 & 1) == 0) {
                  pcVar11 = pcVar3;
                }
                pcVar8 = DAT_006cda20;
                if (((byte)DAT_006cda18 & 1) == 0) {
                  pcVar8 = (char *)((int)&DAT_006cda18 + 1);
                }
                if ((bVar1 & 1) == 0) {
                  if (sVar10 != 0) {
                    uVar6 = (uint)(bVar1 >> 1);
                    pcVar11 = pcVar3;
                    do {
                      if (*pcVar11 != *pcVar8) goto LAB_002e45d0;
                      pcVar8 = pcVar8 + 1;
                      pcVar11 = pcVar11 + 1;
                      uVar6 = uVar6 - 1;
                    } while (uVar6 != 0);
                  }
                }
                else if ((sVar10 != 0) && (iVar5 = memcmp(pcVar11,pcVar8,sVar10), iVar5 != 0))
                goto LAB_002e45d0;
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_a0,(basic_string *)&DAT_006cd9b8);
              }
              else {
LAB_002e45d0:
                puVar9 = DAT_006cda44;
                if ((uint)DAT_006cda3c << 0x1f == 0) {
                  puVar9 = &DAT_006cda3d;
                }
                iVar5 = FUN_002e49ac((uint)DAT_006cda3c << 0x1f,puVar9,param_1 + 0x30,
                                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                      *)&local_a0);
                if ((iVar5 == 0) || (iVar5 = FUN_002e4a40(param_1), iVar5 == 0)) {
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                             *)&local_a0,(basic_string *)&DAT_006cd994);
                }
                else {
                  iVar5 = local_98;
                  if ((local_a0 & 1) == 0) {
                    iVar5 = iVar4;
                  }
                  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                               "GuardianEnvironment: pathname after reading desk is %s",iVar5);
                }
              }
            }
            else if (local_48 == 4) {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_a0,local_ac);
            }
            else {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_a0,local_b8);
            }
            uVar6 = local_9c;
            if ((local_a0 & 1) == 0) {
              uVar6 = (uint)((byte)local_a0._0_1_ >> 1);
            }
            if (uVar6 == 0) {
              iVar5 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_a0,0,(char *)0xffffffff,0xc6e64);
              if (iVar5 != 0) {
                goto LAB_002e465a;
              }
              FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                           "GuardianEnvironment: surface type not supported with 3d asset");
            }
            else {
LAB_002e465a:
              iVar5 = local_98;
              if (((byte)local_a0._0_1_ & 1) == 0) {
                iVar5 = iVar4;
              }
              FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                           "GuardianEnvironment: about to render surface, pathname is: %s",iVar5);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(local_d0);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(local_dc);
              FUN_002e4b80(param_1,local_d0,local_dc);
              if ((local_dc[0] & 1) != 0) {
                __wrap__ZdlPv(local_d4);
              }
              if ((local_d0[0] & 1) != 0) {
                __wrap__ZdlPv(local_c8);
              }
            }
            if ((local_ac[0] & 1) != 0) {
              __wrap__ZdlPv(local_a4);
            }
            if ((local_b8[0] & 1) != 0) {
              __wrap__ZdlPv(local_b0);
            }
            if ((local_c4[0] & 1) != 0) {
              __wrap__ZdlPv(local_bc);
            }
            if ((local_a0 & 1) != 0) {
              __wrap__ZdlPv(local_98);
            }
          }
          FUN_002e4ff4(param_1,local_88);
          pbVar7 = (byte *)FUN_002e585e(local_30,local_2c,local_44);
          pbVar13 = local_2c;
          if (local_2c != pbVar7) {
            if (pbVar7 + ((int)local_2c - (int)pbVar7) != local_2c) {
              iVar5 = (int)local_2c - (int)pbVar7 >> 2;
              pbVar14 = local_2c + iVar5 * -4;
              iVar5 = iVar5 * 4;
              do {
                if ((*pbVar7 & 1) != 0) {
                  __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
                }
                uVar15 = *(undefined8 *)(pbVar7 + iVar5);
                *(undefined4 *)(pbVar7 + 8) = *(undefined4 *)(pbVar7 + iVar5 + 8);
                *(undefined8 *)pbVar7 = uVar15;
                (pbVar7 + iVar5)[0] = 0;
                (pbVar7 + iVar5)[1] = 0;
                pbVar7 = pbVar7 + 0xc;
                pbVar13 = local_2c;
              } while (pbVar14 != pbVar7);
            }
            while (pbVar14 = pbVar13, pbVar13 = pbVar7, pbVar14 != pbVar7) {
              pbVar13 = pbVar14 + -0xc;
              if ((*pbVar13 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar14 + -4));
              }
            }
          }
        }
        local_2c = pbVar13;
        if ((local_44[0] & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if ((local_7c[0] & 1) != 0) {
          __wrap__ZdlPv(local_74);
        }
        if ((local_88[0] & 1) != 0) {
          __wrap__ZdlPv(local_80);
        }
        iVar12 = iVar12 + 0x54;
      } while (iVar12 != iVar2);
    }
    pbVar13 = local_30;
    pbVar7 = local_30;
    if (local_30 != local_2c) {
      do {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_e8);
        FUN_002e59a0(param_1,local_e8);
        if ((local_e8[0] & 1) != 0) {
          __wrap__ZdlPv(local_e0);
        }
        pbVar13 = pbVar13 + 0xc;
        pbVar7 = local_30;
      } while (pbVar13 != local_2c);
    }
    if (pbVar7 != (byte *)0x0) {
      local_30 = pbVar7;
      if (pbVar13 != pbVar7) {
        do {
          pbVar14 = pbVar13 + -0xc;
          if ((*pbVar14 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar13 + -4));
          }
          pbVar13 = pbVar14;
        } while (pbVar7 != pbVar14);
        __wrap__ZdlPv(local_30);
        return;
      }
      __wrap__ZdlPv(pbVar7);
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  return;
}


// ==== 002e492c  FUN_002e492c  size=126

bool FUN_002e492c(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  byte *__s2;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar5 = *(byte **)(param_1 + 0xc);
  pbVar4 = *(byte **)(param_1 + 0x10);
  pbVar6 = pbVar5;
  if (pbVar5 != pbVar4) {
    __n = *(size_t *)(param_2 + 4);
    __s2 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      __n = (size_t)(*param_2 >> 1);
    }
    if (__n == 0) {
      do {
        uVar3 = *(uint *)(pbVar5 + 4);
        if ((*pbVar5 & 1) == 0) {
          uVar3 = (uint)(*pbVar5 >> 1);
        }
        pbVar6 = pbVar5;
      } while ((uVar3 != 0) && (pbVar5 = pbVar5 + 0xc, pbVar6 = pbVar4, pbVar5 != pbVar4));
    }
    else {
      do {
        bVar1 = *pbVar5;
        uVar3 = *(uint *)(pbVar5 + 4);
        if ((bVar1 & 1) == 0) {
          uVar3 = (uint)(bVar1 >> 1);
        }
        if (uVar3 == __n) {
          pbVar6 = pbVar5;
          if ((bVar1 & 1) == 0) {
            uVar3 = 0;
            while (pbVar5[uVar3 + 1] == __s2[uVar3]) {
              uVar3 = uVar3 + 1;
              if (bVar1 >> 1 == uVar3) goto LAB_002e49a0;
            }
          }
          else {
            iVar2 = memcmp(*(void **)(pbVar5 + 8),__s2,__n);
            if (iVar2 == 0) break;
          }
        }
        pbVar5 = pbVar5 + 0xc;
        pbVar6 = pbVar4;
      } while (pbVar5 != pbVar4);
    }
  }
LAB_002e49a0:
  return pbVar6 != pbVar4;
}


// ==== 002e49ac  FUN_002e49ac  size=140

undefined4 FUN_002e49ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_20;
  uint uStack_1c;
  undefined4 local_18;
  
  uVar1 = FUN_005050d8(param_3);
  iVar2 = FUN_005058f8();
  if (iVar2 != 0) {
    FUN_00502c3c(&local_20,uVar1);
    uVar3 = uStack_1c;
    if ((local_20 & 1) == 0) {
      uVar3 = local_20 >> 1 & 0x7f;
    }
    if (uVar3 == 0) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_20,0,(char *)0xffffffff,0xc6e64);
      bVar4 = iVar2 != 0;
    }
    else {
      bVar4 = true;
    }
    if ((local_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    if (bVar4) {
      FUN_00502c3c(&local_20,uVar1);
      if ((*param_4 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_4 + 8));
      }
      *(undefined4 *)(param_4 + 8) = local_18;
      *(ulonglong *)param_4 = CONCAT44(uStack_1c,local_20);
      return 1;
    }
  }
  return 0;
}


// ==== 002e4a40  FUN_002e4a40  size=264

bool FUN_002e4a40(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  char *__s2;
  bool bVar5;
  char *pcVar6;
  byte local_38 [8];
  undefined4 local_30;
  byte local_2c;
  char local_2b [3];
  uint local_28;
  void *local_24;
  undefined2 local_20;
  uint local_1c;
  char *local_18;
  
  local_20 = 0;
  uVar3 = DAT_006cda50;
  if (((byte)DAT_006cda48 & 1) == 0) {
    uVar3 = 0x6cda49;
  }
  iVar1 = FUN_002e49ac(&DAT_006cda48,uVar3,param_1 + 0x30,&local_20);
  if (iVar1 == 0) {
    bVar5 = false;
    goto LAB_002e4b30;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_38);
  FUN_002e63e8(&local_2c,extraout_r1,local_38);
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  uVar4 = (uint)local_2c;
  uVar2 = local_28;
  if ((local_2c & 1) == 0) {
    uVar2 = (uint)(local_2c >> 1);
  }
  if (uVar2 == 0) {
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_2c,0,(char *)0xffffffff,0xc6e64);
    uVar4 = (uint)local_2c;
    if (iVar1 != 0) goto LAB_002e4ab8;
    uVar2 = uVar4 & 1;
LAB_002e4b1e:
    bVar5 = false;
    if (uVar2 == 0) goto LAB_002e4b30;
  }
  else {
LAB_002e4ab8:
    uVar2 = uVar4 & 1;
    uVar4 = uVar4 >> 1;
    if (uVar2 == 0) {
      local_28 = uVar4;
    }
    if ((local_20 & 1) == 0) {
      local_1c = (uint)((byte)local_20 >> 1);
    }
    if (local_28 != local_1c) goto LAB_002e4b1e;
    pcVar6 = local_2b;
    __s2 = local_18;
    if ((local_20 & 1) == 0) {
      __s2 = (char *)((int)&local_20 + 1);
    }
    if (uVar2 == 0) {
      if (local_28 == 0) {
        bVar5 = true;
      }
      else {
        do {
          bVar5 = *pcVar6 == *__s2;
          if (*pcVar6 != *__s2) break;
          __s2 = __s2 + 1;
          pcVar6 = pcVar6 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      goto LAB_002e4b30;
    }
    if ((local_28 == 0) || (iVar1 = memcmp(local_24,__s2,local_28), iVar1 == 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
  }
  __wrap__ZdlPv(local_24);
LAB_002e4b30:
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return bVar5;
}


// ==== 002e4b80  FUN_002e4b80  size=980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002e4b80(int *param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  basic_string *pbVar9;
  uint uVar10;
  int iVar11;
  byte local_78 [8];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  char *local_64;
  byte local_60;
  uint uStack_5f;
  undefined2 local_5b;
  undefined4 local_58;
  undefined4 local_54;
  size_t local_50;
  void *local_4c;
  undefined4 local_48;
  size_t local_44;
  void *local_40;
  byte local_3c [4];
  char *local_38;
  undefined4 local_34;
  byte local_30 [8];
  undefined4 local_28;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_30);
  iVar2 = FUN_002e492c(param_1,local_30);
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if (iVar2 != 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                 "GuardianEnvironment: duplicate entity id");
    return;
  }
  iVar2 = *param_1;
  *(undefined1 *)(iVar2 + 0xa0) = 1;
  iVar11 = *param_1;
  *(undefined1 *)(iVar11 + 0xb0) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_3c);
  pcVar6 = ram0x006cda28;
  if ((DAT_006cda24 & 1) == 0) {
    pcVar6 = (char *)(uint)(DAT_006cda24 >> 1);
  }
  if ((local_3c[0] & 1) == 0) {
    local_38 = (char *)(uint)(local_3c[0] >> 1);
  }
  if (local_38 < pcVar6) {
    bVar1 = false;
  }
  else {
    puVar7 = DAT_006cda2c;
    if ((DAT_006cda24 & 1) == 0) {
      puVar7 = &DAT_006cda25;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)local_3c,(int)local_38 - (int)pcVar6,pcVar6,(uint)puVar7);
    bVar1 = iVar3 == 0;
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (bVar1) {
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_2 + 8);
    }
    sVar4 = strlen((char *)pbVar8);
    if (0xffffffef < sVar4) {
LAB_002e4f42:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0xb) {
      local_48 = CONCAT31(local_48._1_3_,(char)(sVar4 << 1));
      pvVar5 = (void *)((int)&local_48 + 1);
      if (sVar4 != 0) goto LAB_002e4cb4;
    }
    else {
      uVar10 = sVar4 + 0x10 & 0xfffffff0;
      pvVar5 = (void *)__wrap__Znwj(uVar10);
      local_48 = uVar10 + 1;
      local_44 = sVar4;
      local_40 = pvVar5;
LAB_002e4cb4:
      memcpy(pvVar5,pbVar8,sVar4);
    }
    *(undefined1 *)((int)pvVar5 + sVar4) = 0;
    if ((*param_3 & 1) == 0) {
      pbVar8 = param_3 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_3 + 8);
    }
    sVar4 = strlen((char *)pbVar8);
    if (0xffffffef < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0xb) {
      local_54 = CONCAT31(local_54._1_3_,(char)(sVar4 << 1));
      pvVar5 = (void *)((int)&local_54 + 1);
      if (sVar4 != 0) goto LAB_002e4d66;
    }
    else {
      uVar10 = sVar4 + 0x10 & 0xfffffff0;
      pvVar5 = (void *)__wrap__Znwj(uVar10);
      local_54 = uVar10 | 1;
      local_50 = sVar4;
      local_4c = pvVar5;
LAB_002e4d66:
      memcpy(pvVar5,pbVar8,sVar4);
    }
    *(undefined1 *)((int)pvVar5 + sVar4) = 0;
    uStack_5f = 0x65646f6d;
    local_60 = 10;
    local_5b = 0x6c;
    local_64 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_64,"com.oculus.vrshell",0x13);
    local_68 = 0x12;
    local_6c = 0x21;
    iVar2 = FUN_002e5af4((undefined1 *)(iVar11 + 0xb0),&local_48,&local_54,&local_60,&local_6c,
                         0xffffffff);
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
    if (iVar2 != 0) goto LAB_002e4eee;
    pcVar6 = "GuardianEnvironment: failed creating entity2 %s for Guardian failed";
  }
  else {
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_2 + 8);
    }
    sVar4 = strlen((char *)pbVar8);
    if (0xffffffef < sVar4) goto LAB_002e4f42;
    if (sVar4 < 0xb) {
      local_48 = CONCAT31(local_48._1_3_,(char)(sVar4 << 1));
      pvVar5 = (void *)((int)&local_48 + 1);
      if (sVar4 != 0) goto LAB_002e4d0e;
    }
    else {
      uVar10 = sVar4 + 0x10 & 0xfffffff0;
      pvVar5 = (void *)__wrap__Znwj(uVar10);
      local_48 = uVar10 + 1;
      local_44 = sVar4;
      local_40 = pvVar5;
LAB_002e4d0e:
      memcpy(pvVar5,pbVar8,sVar4);
    }
    *(undefined1 *)((int)pvVar5 + sVar4) = 0;
    if ((*param_3 & 1) == 0) {
      pbVar8 = param_3 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_3 + 8);
    }
    sVar4 = strlen((char *)pbVar8);
    if (0xffffffef < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0xb) {
      local_54 = CONCAT31(local_54._1_3_,(char)(sVar4 << 1));
      pvVar5 = (void *)((int)&local_54 + 1);
      if (sVar4 != 0) goto LAB_002e4e40;
    }
    else {
      uVar10 = sVar4 + 0x10 & 0xfffffff0;
      pvVar5 = (void *)__wrap__Znwj(uVar10);
      local_54 = uVar10 | 1;
      local_50 = sVar4;
      local_4c = pvVar5;
LAB_002e4e40:
      memcpy(pvVar5,pbVar8,sVar4);
    }
    *(undefined1 *)((int)pvVar5 + sVar4) = 0;
    local_60 = 0;
    uStack_5f = uStack_5f & 0xffffff00;
    local_6c = (uint)local_6c._2_2_ << 0x10;
    local_78[1] = 0x57;
    local_78[2] = 0x6f;
    local_78[3] = 0x72;
    local_78[4] = 0x6c;
    local_78[0] = 10;
    local_78[5] = 100;
    local_78[6] = 0;
    iVar2 = FUN_002e5e9c((undefined1 *)(iVar2 + 0xa0),&local_48,&local_54,&local_60,&local_6c,
                         local_78,0xffffffff);
    if ((local_78[0] & 1) != 0) {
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
    if (iVar2 != 0) goto LAB_002e4eee;
    pcVar6 = "GuardianEnvironment: failed creating entity %s for Guardian failed";
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",pcVar6);
LAB_002e4eee:
  if ((*param_2 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  else {
    pbVar8 = *(byte **)(param_2 + 8);
  }
  if ((*param_3 & 1) == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
               "GuardianEnvironment: created entityID = %s, pathName = %s",pbVar8,param_3);
  pbVar9 = (basic_string *)param_1[4];
  if (pbVar9 == (basic_string *)param_1[5]) {
    FUN_001a67b4(param_1 + 3,param_2);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar9);
  param_1[4] = (int)(pbVar9 + 0xc);
  return;
}


// ==== 002e4ff4  FUN_002e4ff4  size=2100

void FUN_002e4ff4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 local_2d0;
  size_t local_2cc;
  void *local_2c8;
  undefined4 local_290;
  float local_28c;
  void *local_288;
  undefined4 local_284;
  float local_280;
  float local_27c;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  undefined4 local_20c;
  float fStack_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  float fStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float fStack_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  float fStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float local_1bc;
  undefined4 local_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  undefined4 local_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined1 auStack_190 [64];
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float fStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  byte local_74 [8];
  undefined4 local_6c;
  
  iVar1 = (**(code **)(*(int *)param_1[1] + 0x30))();
  if (iVar1 == 0) {
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_74);
  iVar1 = FUN_002e492c(param_1,local_74);
  if ((local_74[0] & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*(int *)param_1[1] + 0x8c))(&local_90,(int *)param_1[1],4);
  uVar2 = FUN_003efd2a(param_1[2]);
  FUN_001c4184(&local_d0,uVar2);
  fVar17 = 0.0;
  local_104 = *(undefined4 *)(param_2 + 0x28);
  uStack_f4 = *(undefined4 *)(param_2 + 0x2c);
  local_e4 = *(undefined4 *)(param_2 + 0x30);
  local_a0 = 0;
  uStack_9c = 0;
  local_98 = 0;
  fVar19 = local_d0 * local_84;
  local_94 = 0x3f800000;
  local_e8 = 0x3f800000;
  local_d4 = 0x3f800000;
  local_fc = 0x3f800000;
  local_110 = 0x3f800000;
  fVar18 = local_d0 * local_8c;
  local_dc = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_114 = 0x3f800000;
  local_134 = 0;
  local_144 = 0;
  fVar15 = (local_d0 * 0.0 + local_c4 * local_80 + local_cc * local_78) - local_c8 * local_7c;
  fVar13 = ((local_c4 * 0.0 - local_d0 * local_80) - local_cc * local_7c) - local_c8 * local_78;
  fVar11 = local_84 * local_cc;
  fVar20 = local_90 * local_cc;
  fVar16 = local_84 * local_c8;
  fVar12 = local_c8 * local_80 + local_cc * 0.0 + (local_c4 * local_7c - local_d0 * local_78);
  fVar14 = local_90 * local_c8;
  local_84 = ((local_c4 * local_84 - local_90 * local_d0) - local_cc * local_8c) -
             local_88 * local_c8;
  local_90 = (local_c4 * local_90 + fVar19 + local_cc * local_88) - local_c8 * local_8c;
  local_8c = fVar14 + fVar11 + (local_c4 * local_8c - local_d0 * local_88);
  fVar11 = local_c8 * 0.0 + ((local_d0 * local_7c + local_c4 * local_78) - local_cc * local_80);
  local_88 = fVar16 + ((local_c4 * local_88 + fVar18) - fVar20);
  fVar18 = local_84 * local_84 - local_90 * local_90;
  fVar20 = local_8c * local_8c;
  local_b0 = local_90 * local_88 - local_84 * local_8c;
  fVar16 = local_8c * local_88 - local_90 * local_84;
  fVar14 = local_90 * local_8c + local_84 * local_88;
  fVar19 = local_90 * local_8c - local_84 * local_88;
  local_ac = local_90 * local_84 + local_8c * local_88;
  local_a8 = local_88 * local_88;
  local_a4 = local_b8 +
             local_c4 * fVar11 + local_d0 * fVar12 + (-(local_cc * fVar15) - local_c8 * fVar13);
  local_b4 = local_bc +
             ((local_c4 * fVar12 + (local_c8 * fVar15 - local_cc * fVar13)) - local_d0 * fVar11);
  local_c4 = local_c0 +
             local_cc * fVar11 + ((local_c4 * fVar15 - local_d0 * fVar13) - local_c8 * fVar12);
  local_b0 = local_b0 + local_b0;
  local_c8 = local_84 * local_8c + local_90 * local_88;
  local_b8 = fVar16 + fVar16;
  local_c0 = fVar14 + fVar14;
  local_ac = local_ac + local_ac;
  local_d0 = ((local_90 * local_90 + local_84 * local_84) - fVar20) - local_a8;
  local_c8 = local_c8 + local_c8;
  local_bc = (fVar18 + fVar20) - local_a8;
  uVar2 = 0;
  fVar11 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fVar14 = *(float *)(param_2 + 0x18);
  local_cc = fVar19 + fVar19;
  fVar12 = *(float *)(param_2 + 0x1c);
  fVar13 = *(float *)(param_2 + 0x20);
  fVar15 = *(float *)(param_2 + 0x24);
  local_a8 = local_a8 + (fVar18 - fVar20);
  local_f8 = 0;
  fVar16 = fVar12 * fVar12;
  local_150 = fVar13 * fVar13;
  local_12c = fVar12 * fVar13 + fVar14 * fVar15;
  local_10c = 0;
  fVar18 = fVar15 * fVar15 - fVar14 * fVar14;
  local_14c = fVar14 * fVar12 - fVar13 * fVar15;
  local_148 = fVar14 * fVar13 + fVar12 * fVar15;
  local_130 = fVar14 * fVar13 - fVar12 * fVar15;
  local_138 = fVar12 * fVar13 - fVar14 * fVar15;
  local_124 = 0;
  local_140 = fVar14 * fVar12 + fVar13 * fVar15;
  local_12c = local_12c + local_12c;
  local_130 = local_130 + local_130;
  local_138 = local_138 + local_138;
  local_140 = local_140 + local_140;
  local_148 = local_148 + local_148;
  local_14c = local_14c + local_14c;
  local_128 = local_150 + (fVar18 - fVar16);
  local_13c = (fVar16 + fVar18) - local_150;
  local_150 = ((fVar14 * fVar14 + fVar15 * fVar15) - fVar16) - local_150;
  fStack_120 = fVar11;
  uStack_11c = uVar21;
  uStack_118 = uVar22;
  fStack_108 = fVar11;
  uStack_100 = uVar22;
  uStack_f0 = uVar21;
  uStack_ec = uVar22;
  local_80 = local_c4;
  local_7c = local_b4;
  local_78 = local_a4;
  FUN_001a6c6c(auStack_190);
  iVar1 = *(int *)(param_2 + 0x40);
  local_1a8 = 1.0;
  local_1bc = 1.0;
  local_1d0 = 1.0;
  local_1a4 = uVar2;
  fStack_1a0 = fVar11;
  uStack_19c = uVar21;
  uStack_198 = uVar22;
  if (iVar1 == 4) {
    fVar14 = *(float *)(param_2 + 0x38);
    fVar17 = *(float *)(param_2 + 0x34) / DAT_006cda00;
    local_204 = 0;
    fStack_1f4 = fVar14 * 0.5;
    local_1e4 = local_204;
    fVar12 = DAT_006cda08;
LAB_002e54c8:
    local_1d8 = 0;
    local_1dc = 0;
    fStack_1e0 = 0.0;
    local_1f8 = 0;
    local_1d0 = fVar17;
    local_1bc = fVar14;
    local_1a8 = fVar12;
  }
  else {
    if (iVar1 == 1) {
      fVar17 = *(float *)(param_2 + 0x34);
      fVar14 = *(float *)(param_2 + 0x38);
      fVar16 = *(float *)(param_2 + 0x3c);
      local_204 = DAT_006cd9e8;
      fStack_1f4 = DAT_006cd9ec;
      local_1e4 = DAT_006cd9f0;
      fVar11 = DAT_006cd9fc;
      fVar12 = DAT_006cd9f4;
LAB_002e5494:
      fVar17 = fVar17 / fVar12;
      local_1a4 = 0;
      fVar12 = fVar16 / fVar11;
      fStack_1a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      goto LAB_002e54c8;
    }
    fVar14 = fVar17;
    fVar12 = fVar17;
    local_204 = uVar21;
    local_1f8 = uVar2;
    fStack_1f4 = fVar11;
    local_1e4 = uVar2;
    fStack_1e0 = fVar11;
    local_1dc = uVar21;
    local_1d8 = uVar22;
    if (iVar1 == 0) {
      fVar17 = *(float *)(param_2 + 0x34);
      fVar14 = *(float *)(param_2 + 0x38);
      fVar16 = *(float *)(param_2 + 0x3c);
      local_204 = DAT_006cd9d0;
      fStack_1f4 = DAT_006cd9d4;
      local_1e4 = DAT_006cd9d8;
      fVar11 = DAT_006cd9e4;
      fVar12 = DAT_006cd9dc;
      goto LAB_002e5494;
    }
  }
  local_194 = 0x3f800000;
  local_1d4 = 0x3f800000;
  local_1e8 = 0x3f800000;
  local_1fc = 0x3f800000;
  local_210 = 0x3f800000;
  local_20c = local_1f8;
  fStack_208 = fStack_1e0;
  local_200 = local_1d8;
  local_1f0 = local_1dc;
  uStack_1ec = local_1d8;
  local_1cc = local_1a4;
  fStack_1c8 = fStack_1a0;
  uStack_1c4 = uStack_19c;
  uStack_1c0 = uStack_198;
  local_1b8 = local_1a4;
  fStack_1b4 = fStack_1a0;
  uStack_1b0 = uStack_19c;
  uStack_1ac = uStack_198;
  FUN_001a6c6c(&local_2d0,&local_d0,auStack_190);
  FUN_001a6c6c(&local_290,&local_2d0,&local_210);
  FUN_001a6c6c(&local_250,&local_290,&local_1d0);
  iVar1 = *param_1;
  pcVar5 = *(char **)(param_2 + 0x4c);
  if ((*(byte *)(param_2 + 0x44) & 1) == 0) {
    pcVar5 = (char *)(param_2 + 0x45);
  }
  fVar11 = (float)strlen(pcVar5);
  if (0xffffffef < (uint)fVar11) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if ((uint)fVar11 < 0xb) {
    pvVar4 = (void *)((int)&local_290 + 1);
    local_290 = (float)CONCAT31(local_290._1_3_,(char)((int)fVar11 << 1));
    if (fVar11 != 0.0) goto LAB_002e5560;
  }
  else {
    uVar7 = (int)fVar11 + 0x10U & 0xfffffff0;
    pvVar4 = (void *)__wrap__Znwj(uVar7);
    local_290 = (float)(uVar7 + 1);
    local_28c = fVar11;
    local_288 = pvVar4;
LAB_002e5560:
    memcpy(pvVar4,pcVar5,(size_t)fVar11);
  }
  *(undefined1 *)((int)pvVar4 + (int)fVar11) = 0;
  iVar3 = FUN_002e6b44(*(undefined4 *)(iVar1 + 0xa4),*(undefined4 *)(iVar1 + 0xa8),&local_290);
  iVar6 = *(int *)(iVar1 + 0xa8);
  iVar1 = 0;
  if (iVar6 != iVar3) {
    iVar1 = iVar3 + 0x10;
  }
  if (((uint)local_290 & 1) != 0) {
    __wrap__ZdlPv(local_288);
  }
  if (iVar6 != iVar3) {
    *(undefined4 *)(iVar1 + 0xc) = local_250;
    *(undefined4 *)(iVar1 + 0x10) = uStack_24c;
    *(undefined4 *)(iVar1 + 0x14) = uStack_248;
    *(undefined4 *)(iVar1 + 0x18) = uStack_244;
    *(undefined8 *)(iVar1 + 0x3c) = local_220;
    *(undefined8 *)(iVar1 + 0x44) = uStack_218;
    *(undefined8 *)(iVar1 + 0x2c) = local_230;
    *(undefined8 *)(iVar1 + 0x34) = uStack_228;
    *(undefined8 *)(iVar1 + 0x1c) = local_240;
    *(undefined8 *)(iVar1 + 0x24) = uStack_238;
  }
  FUN_001a6c6c(&local_2d0,&local_d0,auStack_190);
  FUN_001a6c6c(&local_290,&local_2d0,&local_210);
  fVar11 = local_290 + local_27c + local_268;
  if (fVar11 <= 0.0) {
    bVar8 = local_290 < local_27c;
    bVar9 = local_290 == local_27c;
    bVar10 = NAN(local_290) || NAN(local_27c);
    if (!bVar9 && !bVar8) {
      bVar8 = local_290 < local_268;
      bVar9 = local_290 == local_268;
      bVar10 = NAN(local_290) || NAN(local_268);
    }
    if (bVar9 || bVar8 != bVar10) {
      if (local_27c <= local_268) {
        fVar15 = SQRT(((local_268 + 1.0) - local_290) - local_27c);
        fVar15 = fVar15 + fVar15;
        fVar11 = (local_280 - local_28c) / fVar15;
        fVar16 = (local_278 + local_26c) / fVar15;
        fVar13 = ((float)local_288 + local_270) / fVar15;
        fVar15 = fVar15 * 0.25;
      }
      else {
        fVar16 = SQRT(((local_27c + 1.0) - local_290) - local_268);
        fVar16 = fVar16 + fVar16;
        fVar13 = (local_28c + local_280) / fVar16;
        fVar15 = (local_278 + local_26c) / fVar16;
        fVar11 = ((float)local_288 - local_270) / fVar16;
        fVar16 = fVar16 * 0.25;
      }
    }
    else {
      fVar13 = SQRT(((local_290 + 1.0) - local_27c) - local_268);
      fVar13 = fVar13 + fVar13;
      fVar16 = (local_28c + local_280) / fVar13;
      fVar15 = (local_270 + (float)local_288) / fVar13;
      fVar11 = (local_26c - local_278) / fVar13;
      fVar13 = fVar13 * 0.25;
    }
  }
  else {
    fVar11 = SQRT(fVar11 + 1.0);
    fVar11 = fVar11 + fVar11;
    fVar15 = (local_280 - local_28c) / fVar11;
    fVar16 = ((float)local_288 - local_270) / fVar11;
    fVar13 = (local_26c - local_278) / fVar11;
    fVar11 = fVar11 * 0.25;
  }
  iVar1 = *param_1;
  pcVar5 = *(char **)(param_2 + 0x4c);
  if ((*(byte *)(param_2 + 0x44) & 1) == 0) {
    pcVar5 = (char *)(param_2 + 0x45);
  }
  __n = strlen(pcVar5);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    pvVar4 = (void *)((int)&local_2d0 + 1);
    local_2d0 = CONCAT31(local_2d0._1_3_,(char)(__n << 1));
    if (__n == 0) goto LAB_002e57ca;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffff0;
    pvVar4 = (void *)__wrap__Znwj(uVar7);
    local_2d0 = uVar7 + 1;
    local_2cc = __n;
    local_2c8 = pvVar4;
  }
  memcpy(pvVar4,pcVar5,__n);
LAB_002e57ca:
  *(undefined1 *)((int)pvVar4 + __n) = 0;
  iVar6 = FUN_002e664e(*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),&local_2d0);
  iVar3 = 0;
  if (*(int *)(iVar1 + 0xb8) != iVar6) {
    iVar3 = iVar6;
  }
  if ((local_2d0 & 1) != 0) {
    __wrap__ZdlPv(local_2c8);
  }
  if (iVar3 != 0) {
    *(float *)(iVar3 + 0x34) = fVar14;
    *(float *)(iVar3 + 0x38) = fVar12;
    *(float *)(iVar3 + 0x14) = fVar13;
    *(float *)(iVar3 + 0x18) = fVar16;
    *(float *)(iVar3 + 0x1c) = fVar15;
    *(float *)(iVar3 + 0x20) = fVar11;
    *(undefined4 *)(iVar3 + 0x24) = local_284;
    *(undefined4 *)(iVar3 + 0x28) = local_274;
    *(undefined4 *)(iVar3 + 0x2c) = local_264;
    *(float *)(iVar3 + 0x30) = fVar17;
    FUN_001960ec(iVar3);
  }
  return;
}


// ==== 002e585e  FUN_002e585e  size=320

byte * FUN_002e585e(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *__s2;
  byte *pbVar5;
  size_t sVar6;
  byte *pbVar7;
  undefined8 uVar8;
  
  if (param_1 == param_2) {
    return param_2;
  }
  sVar6 = *(size_t *)(param_3 + 4);
  pbVar7 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    sVar6 = (size_t)(*param_3 >> 1);
    pbVar7 = param_3 + 1;
  }
  if (sVar6 == 0) {
    do {
      uVar4 = *(uint *)(param_1 + 4);
      if ((*param_1 & 1) == 0) {
        uVar4 = (uint)(*param_1 >> 1);
      }
      if (uVar4 == 0) goto LAB_002e58e0;
      param_1 = param_1 + 0xc;
    } while (param_1 != param_2);
  }
  else {
    do {
      bVar1 = *param_1;
      uVar4 = *(uint *)(param_1 + 4);
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      if (uVar4 == sVar6) {
        if ((bVar1 & 1) == 0) {
          uVar4 = 0;
          while (param_1[uVar4 + 1] == pbVar7[uVar4]) {
            uVar4 = uVar4 + 1;
            if (bVar1 >> 1 == uVar4) goto LAB_002e58e0;
          }
        }
        else {
          iVar3 = memcmp(*(void **)(param_1 + 8),pbVar7,sVar6);
          if (iVar3 == 0) goto LAB_002e58e0;
        }
      }
      param_1 = param_1 + 0xc;
    } while (param_1 != param_2);
  }
  return param_2;
LAB_002e58e0:
  if ((param_1 == param_2) || (pbVar5 = param_1 + 0xc, pbVar7 = param_1, pbVar5 == param_2)) {
    return param_1;
  }
  do {
    bVar1 = *pbVar5;
    bVar2 = *param_3;
    sVar6 = *(size_t *)(param_1 + 0x10);
    uVar4 = *(uint *)(param_3 + 4);
    if ((bVar1 & 1) == 0) {
      sVar6 = (size_t)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      uVar4 = (uint)(bVar2 >> 1);
    }
    if (sVar6 == uVar4) {
      __s2 = *(byte **)(param_3 + 8);
      if ((bVar2 & 1) == 0) {
        __s2 = param_3 + 1;
      }
      if ((bVar1 & 1) == 0) {
        if (sVar6 != 0) {
          uVar4 = 0;
          do {
            if (param_1[uVar4 + 0xd] != __s2[uVar4]) goto LAB_002e58f4;
            uVar4 = uVar4 + 1;
          } while (bVar1 >> 1 != uVar4);
        }
      }
      else if ((sVar6 != 0) && (iVar3 = memcmp(*(void **)(param_1 + 0x14),__s2,sVar6), iVar3 != 0))
      goto LAB_002e58f4;
    }
    else {
LAB_002e58f4:
      if ((*pbVar7 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
      }
      uVar8 = *(undefined8 *)pbVar5;
      *(undefined4 *)(pbVar7 + 8) = *(undefined4 *)(pbVar5 + 8);
      *(undefined8 *)pbVar7 = uVar8;
      pbVar7 = pbVar7 + 0xc;
      pbVar5[0] = 0;
      pbVar5[1] = 0;
    }
    pbVar5 = pbVar5 + 0xc;
    param_1 = param_1 + 0xc;
    if (pbVar5 == param_2) {
      return pbVar7;
    }
  } while( true );
}


// ==== 002e59a0  FUN_002e59a0  size=330

void FUN_002e59a0(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  size_t __n;
  undefined8 uVar9;
  byte local_28 [8];
  undefined4 local_20;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_28);
  iVar2 = FUN_002e492c(param_1,local_28);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if (iVar2 == 0) {
    return;
  }
  iVar6 = *param_1;
  iVar2 = FUN_002e65ac(iVar6 + 0xa0,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_002e664e(*(undefined4 *)(iVar6 + 0xb4),*(undefined4 *)(iVar6 + 0xb8),param_2);
    if (*(int *)(iVar6 + 0xb8) == iVar2) {
      if ((*param_2 & 1) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(byte **)(param_2 + 8);
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp",
                   "GuardianEnvironment: failed deleting entity %s for Guardian",param_2);
      return;
    }
    FUN_0019533c((undefined4 *)(iVar6 + 0xb4));
  }
  pbVar7 = (byte *)param_1[3];
  pbVar5 = (byte *)param_1[4];
  if (pbVar7 != pbVar5) {
    __n = *(size_t *)(param_2 + 4);
    pbVar8 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
      __n = (size_t)(*param_2 >> 1);
    }
    if (__n != 0) {
      do {
        bVar1 = *pbVar7;
        uVar4 = *(uint *)(pbVar7 + 4);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        if (uVar4 == __n) {
          if ((bVar1 & 1) == 0) {
            uVar4 = 0;
            while (pbVar7[uVar4 + 1] == pbVar8[uVar4]) {
              uVar4 = uVar4 + 1;
              if (bVar1 >> 1 == uVar4) goto LAB_002e5a6a;
            }
          }
          else {
            iVar2 = memcmp(*(void **)(pbVar7 + 8),pbVar8,__n);
            if (iVar2 == 0) goto LAB_002e5a6a;
          }
        }
        pbVar7 = pbVar7 + 0xc;
        if (pbVar7 == pbVar5) {
          return;
        }
      } while( true );
    }
    while( true ) {
      uVar4 = *(uint *)(pbVar7 + 4);
      if ((*pbVar7 & 1) == 0) {
        uVar4 = (uint)(*pbVar7 >> 1);
      }
      if (uVar4 == 0) break;
      pbVar7 = pbVar7 + 0xc;
      if (pbVar7 == pbVar5) {
        return;
      }
    }
  }
LAB_002e5a6a:
  if (pbVar7 == pbVar5) {
    return;
  }
  pbVar8 = pbVar7;
  if (pbVar7 + 0xc != pbVar5) {
    do {
      if ((*pbVar7 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
      }
      uVar9 = *(undefined8 *)(pbVar7 + 0xc);
      pbVar8 = pbVar7 + 0xc;
      *(undefined4 *)(pbVar7 + 8) = *(undefined4 *)(pbVar7 + 0x14);
      pbVar3 = pbVar7 + 0x18;
      pbVar7[0xc] = 0;
      pbVar7[0xd] = 0;
      *(undefined8 *)pbVar7 = uVar9;
      pbVar7 = pbVar8;
    } while (pbVar3 != pbVar5);
    pbVar5 = (byte *)param_1[4];
    if (pbVar5 == pbVar8) goto LAB_002e5ae0;
  }
  do {
    pbVar7 = pbVar5 + -0xc;
    if ((*pbVar7 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
    }
    pbVar5 = pbVar7;
  } while (pbVar8 != pbVar7);
LAB_002e5ae0:
  param_1[4] = (int)pbVar8;
  return;
}


