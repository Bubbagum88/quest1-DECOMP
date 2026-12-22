// ipc-sdk-telemetry-prefs part 2 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003f1268  Guardian::RPCServerDispatch  [checklist]
//   003f5bec  Guardian::RPCResponseWriter  [checklist]
//   002de154  GuardianADBCommands__FUN_002de154  [source]
//   002debcc  GuardianADBCommands__FUN_002debcc  [neighbor]
//   002dee74  GuardianADBCommands__FUN_002dee74  [neighbor]
//   002def14  GuardianADBCommands__FUN_002def14  [source]
//   002df624  GuardianADBCommands__FUN_002df624  [source]
//   002dfc5c  GuardianADBCommands__FUN_002dfc5c  [neighbor]
//   002dfe1c  GuardianADBCommands__FUN_002dfe1c  [neighbor]
//   002dfe88  GuardianADBCommands__FUN_002dfe88  [neighbor]
//   002dff10  GuardianADBCommands__FUN_002dff10  [neighbor]
//   002dff94  GuardianADBCommands::HandleMiscCmd  [checklist]
//   002e0108  GuardianADBCommands__FUN_002e0108  [neighbor]
//   002e0364  GuardianADBCommands::DumpStatusJson  [checklist]
//   002e07e0  GuardianADBCommands__FUN_002e07e0  [neighbor]
//   002e097c  GuardianADBCommands__FUN_002e097c  [source]
//   002e0c6c  GuardianADBCommands::HandleSetConfigParam  [checklist]
//   002e0db4  GuardianADBCommands__FUN_002e0db4  [neighbor]
//   002e0fb4  GuardianADBCommands::HandleStatsCounter  [checklist]
//   002e1160  GuardianADBCommands::HandleSettingsCmd  [checklist]
//   002e1464  GuardianADBCommands__FUN_002e1464  [neighbor]
//   002e171c  GuardianADBCommands__FUN_002e171c  [source]
//   002e3048  GuardianADBCommands__FUN_002e3048  [neighbor]
//   002e30ec  GuardianADBCommands__FUN_002e30ec  [source]
//   002e3158  GuardianADBCommands__FUN_002e3158  [source]
//   002e31cc  GuardianADBCommands__FUN_002e31cc  [source]
//   002e3240  GuardianADBCommands__FUN_002e3240  [source]
//   002e3408  GuardianADBCommands::HandlePartialRoomCapture  [checklist]
//   002e37ec  GuardianADBCommands__FUN_002e37ec  [neighbor]
//   002e38cc  GuardianADBCommands__FUN_002e38cc  [neighbor]
//   002e3a68  GuardianADBCommands::ProcessJsonCmd  [checklist]
//   002e3eb4  GuardianADBCommands__FUN_002e3eb4  [neighbor]
//   002e3f44  GuardianADBCommands__FUN_002e3f44  [neighbor]
//   002e4074  GuardianADBCommands__FUN_002e4074  [neighbor]
//   002e41f4  GuardianADBCommands__FUN_002e41f4  [source]
//   002eb988  GuardianBreadcrumbsHelper::GetInstance  [checklist]
//   002ebde4  GuardianBreadcrumbsHelper::AddBreadcrumb  [checklist]
//   002ebe10  GuardianBreadcrumbsHelper::AddBreadcrumbStamped  [checklist]
//   002ebe54  GuardianBreadcrumbsHelper::AddProvider  [checklist]
//   0030add4  GuardianConfig::RefreshRegistry  [checklist]
//   0030aee8  GuardianConfig::GetEntryDisplayName  [checklist]
//   0030b690  GuardianConfig::LookupFeatureFlag  [checklist]
//   0033af74  GuardianConfig::GetParamNameTable  [checklist]
//   0033afc4  GuardianConfig::RegisterParameters  [checklist]
//   0033b9bc  GuardianConfig::SetParam  [checklist]
//   003e9054  GuardianDialogInfo::BuildTypeDescriptor  [checklist]
//   003e9144  GuardianDialogInfo::MemberList  [checklist]
//   0030b4ac  GuardianGatekeeperAndSysPropMgr__FUN_0030b4ac  [neighbor]
//   00317b70  GuardianJSONHelper__FUN_00317b70  [source]
//   00317cd0  GuardianJSONHelper::ParseGuardianSettings  [tag]
//   00318340  GuardianJSONHelper::WriteGuardianSettings  [tag]
//   003189a4  GuardianJSONHelper__FUN_003189a4  [source]
//   00318b84  GuardianJSONHelper__FUN_00318b84  [neighbor]
//   00318dc4  GuardianJSONHelper__FUN_00318dc4  [source]
//   00318e4c  GuardianJSONHelper__FUN_00318e4c  [source]
//   00318f94  GuardianJSONHelper__FUN_00318f94  [neighbor]
//   00319030  GuardianJSONHelper::ParseJSONFile  [tag]
//   00319134  GuardianJSONHelper__FUN_00319134  [source]

// ==== 003f1268  FUN_003f1268  size=640

uint FUN_003f1268(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_7c [4];
  ulong local_78;
  undefined4 local_6c;
  long local_68;
  
                    /* try { // try from 003f1278 to 004f1283 has its CatchHandler @ 003f18cc */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003f1294 to 004f129f has its CatchHandler @ 003f18c8 */
                    /* try { // try from 003f12b4 to 004f12bf has its CatchHandler @ 003f18c4 */
  lVar3 = FUN_003e7cd8();
  if (lVar3 == 0) {
LAB_003f1340:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f1348 to 004f1353 has its CatchHandler @ 003f18b0 */
                    /* try { // try from 003f1368 to 004f1373 has its CatchHandler @ 003f18ac */
      local_78 = local_78 & 0xffffffff00000000;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_78,param_8,param_9);
                    /* try { // try from 003f1384 to 004f138f has its CatchHandler @ 003f18a8 */
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
                    /* try { // try from 003f12d0 to 004f12db has its CatchHandler @ 003f18c0 */
      local_78 = local_78 & 0xffffffff00000000;
      uVar4 = FUN_002f5ff8(param_7,&local_78,4);
                    /* try { // try from 003f12f0 to 004f12fb has its CatchHandler @ 003f18bc */
      if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != (int)local_78)) goto LAB_003f1340;
    }
    local_78 = 0;
    if (param_6 == 0) {
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,&local_78,lVar3);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 003f13a4 to 004f13af has its CatchHandler @ 003f18a4 */
        local_98 = 0;
        local_90 = 0;
        uVar4 = 0;
        uVar5 = 0;
        goto LAB_003f13b0;
      }
    }
    else {
      local_90 = ipc_GetTimestamp();
      local_98 = ipc_GetCpuTimestamp();
                    /* try { // try from 003f130c to 004f1317 has its CatchHandler @ 003f18b8 */
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,&local_78,lVar3);
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 003f132c to 004f1337 has its CatchHandler @ 003f18b4 */
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
LAB_003f13b0:
        uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
                    /* try { // try from 003f13c0 to 004f13cb has its CatchHandler @ 003f18a0 */
        plVar9 = *(long **)(param_1 + 0xa0);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x70);
          if (plVar9 == (long *)0x0) {
            plVar9 = *(long **)(param_1 + 0x40);
            uVar2 = 0;
            if (plVar9 == (long *)0x0) goto LAB_003f1438;
                    /* try { // try from 003f14d0 to 004f14db has its CatchHandler @ 003f187c */
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_78,auStack_7c);
          }
          else {
                    /* try { // try from 003f141c to 004f1427 has its CatchHandler @ 003f1894 */
            local_6c = param_3;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_7c);
          }
        }
        else {
                    /* try { // try from 003f13e0 to 004f13eb has its CatchHandler @ 003f189c */
          local_6c = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,&local_6c,&local_78,auStack_7c);
        }
        if ((uVar7 & 1) != 0) {
          if (param_6 == 0) {
            local_a8 = 0;
            uVar8 = 0;
          }
          else {
            local_a8 = ipc_GetTimestamp();
                    /* try { // try from 003f13fc to 004f1407 has its CatchHandler @ 003f1898 */
            uVar8 = ipc_GetCpuTimestamp();
          }
                    /* try { // try from 003f1474 to 004f147f has its CatchHandler @ 003f1888 */
          ipc_PopRpcTracingContext();
          if ((param_5 & 1) == 0) {
                    /* try { // try from 003f1494 to 004f149f has its CatchHandler @ 003f1884 */
                    /* try { // try from 003f14b0 to 004f14bb has its CatchHandler @ 003f1880 */
            uVar2 = FUN_003f16c8(param_2,param_3,param_4,param_6,local_90,uVar4,local_a8,local_98,
                                 uVar5,uVar8,uVar6,auStack_7c,param_8,param_9);
          }
          else {
            uVar2 = 1;
          }
          goto LAB_003f1438;
        }
      }
    }
  }
  uVar2 = 0;
LAB_003f1438:
                    /* try { // try from 003f1438 to 004f1443 has its CatchHandler @ 003f1890 */
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003f1458 to 004f1463 has its CatchHandler @ 003f188c */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f5bec  FUN_003f5bec  size=996

undefined4
FUN_003f5bec(int param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,code *param_13,
            undefined8 param_14)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  undefined **local_100;
  undefined2 local_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined8 uStack_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_88 = param_7;
  local_80 = param_6;
  uStack_78 = param_5;
  local_6c[0] = param_3;
  plVar9 = (long *)FUN_003e74d4();
  local_f8 = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  puStack_e8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = (undefined4 *)0x0;
  puStack_b8 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100 = &PTR_FUN_0050f218;
  local_a0 = (void *)0x0;
  uVar10 = FUN_002f5ff8(&local_100,local_6c,2);
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_002f5ff8(&local_100,plVar9 + 3,4), (uVar10 & 1) == 0))
     || (uVar10 = (**(code **)(*plVar9 + 0x28))(plVar9,param_12,&local_100), (uVar10 & 1) == 0)) {
LAB_003f5f78:
    uVar8 = 0;
  }
  else {
    puVar3 = local_f0;
    puVar4 = puStack_e8;
    puVar5 = local_d0;
    if (param_4 != 0) {
      local_108 = ipc_GetTimestamp();
      uVar11 = ipc_GetCpuTimestamp();
      local_110 = ipc_GetCpuDurationNs(param_8,param_9);
      local_118 = ipc_GetCpuDurationNs(param_9,param_10);
      local_120 = ipc_GetCpuDurationNs(param_10,uVar11);
      uVar10 = FUN_002f5ff8(&local_100,&uStack_78,8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f5d40 with catch @ 003f5d0c
                        */
                    /* try { // try from 003f5d38 to 004f5d3f has its CatchHandler @ 003f5dd4 */
                    /* try { // try from 003f5d40 to 004f5e07 has its CatchHandler @ 003f5d0c */
      if ((((((uVar10 & 1) == 0) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_80,8), (uVar10 & 1) == 0)) ||
           ((uVar10 = FUN_002f5ff8(&local_100,&local_88,8), (uVar10 & 1) == 0 ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_108,8), (uVar10 & 1) == 0)))) ||
          (((param_4 & 0xfffffffe) == 2 &&
           (((uVar10 = FUN_002f5ff8(&local_100,&local_110,8), (uVar10 & 1) == 0 ||
             (uVar10 = FUN_002f5ff8(&local_100,&local_118,8), (uVar10 & 1) == 0)) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_120,8), (uVar10 & 1) == 0)))))) ||
         ((puVar3 = local_f0, puVar4 = puStack_e8, puVar5 = local_d0, param_4 == 3 &&
          (uVar10 = FUN_002f5ff8(&local_100,&param_11,8), puVar3 = local_f0, puVar4 = puStack_e8,
          puVar5 = local_d0, (uVar10 & 1) == 0)))) goto LAB_003f5f78;
    }
    for (; puVar7 = puStack_e8, bVar2 = puVar3 != puStack_e8, puStack_e8 = puVar4, local_d0 = puVar5
        , puVar4 = puStack_b8, puVar6 = local_d8, bVar2; puVar3 = puVar3 + 4) {
      if (**(int **)(puVar3 + 2) == -1) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetFdAsClient(param_2,0,**(int **)(puVar3 + 2));
        }
        else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f5d38 with catch @ 003f5dd4
                        */
          uVar8 = ipc_SetFdAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
      puVar4 = puStack_e8;
      puVar5 = local_d0;
      puStack_e8 = puVar7;
    }
    for (; puStack_b8 = puVar4, puVar3 = local_c0, puVar6 != puVar5; puVar6 = puVar6 + 4) {
      if (**(long **)(puVar6 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar6[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetSurfaceAsClient(param_2,0,**(long **)(puVar6 + 2));
        }
        else {
          uVar8 = ipc_SetSurfaceAsServer(param_1,param_2,0);
        }
        *puVar6 = uVar8;
        FUN_002f604c(&local_100,puVar6[1],puVar6,4,0,0);
      }
                    /* try { // try from 003f5ec4 to 004f5f3f has its CatchHandler @ 003f5ec4
                       catch() { ... } // from try @ 003f5ec4 with catch @ 003f5ec4
                       catch() { ... } // from try @ 003f5fc8 with catch @ 003f5ec4 */
      puVar4 = puStack_b8;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
      if (**(long **)(puVar3 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetBinderAsClient(param_2,0,**(long **)(puVar3 + 2));
        }
        else {
          uVar8 = ipc_SetBinderAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
                    /* try { // try from 003f5f40 to 004f5fc7 has its CatchHandler @ 003f5fcc */
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
    }
    (*param_13)(param_14,local_a0,(int)local_98 - (int)local_a0);
    uVar8 = 1;
  }
  local_100 = &PTR_FUN_0050f218;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  FUN_002f7440(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003f5fc8 to 004f5ff7 has its CatchHandler @ 003f5ec4 */
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003f5f40 with catch @ 003f5fcc */
  __stack_chk_fail();
}


// ==== 002de154  FUN_002de154  size=2464

void FUN_002de154(long param_1,int *param_2)

{
  void *pvVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  dynamic *pdVar6;
  long *plVar7;
  long lVar8;
  char cVar9;
  int *piVar10;
  ulong local_140 [2];
  void *local_130;
  char *local_128;
  char *pcStack_120;
  char *local_118;
  char *pcStack_110;
  void *local_108;
  char local_100;
  char *local_f8;
  char *pcStack_f0;
  char *local_e0;
  char *pcStack_d8;
  char *local_c8;
  char *apcStack_c0 [2];
  char local_b0;
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  char local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: automation");
  local_c8 = "mapMgr";
  apcStack_c0[0] = "";
  if (*param_2 != 5) {
LAB_002dea50:
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
  FUN_002e4584(&local_98,param_2 + 2,&local_c8);
  if (*param_2 != 5) goto LAB_002dea50;
  if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
    pdVar6 = (dynamic *)folly::dynamic::operator[](param_2,&DAT_00218cc9,&DAT_00218ccf);
    folly::dynamic::dynamic((dynamic *)&local_98,pdVar6);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: mapMgrObj");
    local_118 = "trackingOverride";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
      pdVar6 = (dynamic *)folly::dynamic::at(&local_98,"trackingOverride","");
      folly::dynamic::dynamic((dynamic *)&local_c8,pdVar6);
      local_f8 = "override";
      pcStack_f0 = "";
      if (((int)local_c8 == 5) &&
         (((FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0' &&
           (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "ProcessJsonCmd: trackingOverride: %i",cVar9 != '\0');
      local_128 = "anchorUuid";
      pcStack_120 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_128), local_100 != '\0')) &&
         (local_118 != (char *)0x0)) {
        piVar10 = (int *)(local_118 + 0x40);
      }
      else {
        piVar10 = (int *)0x0;
      }
      FUN_002debcc(&local_118,&DAT_005290a0);
      pvVar1 = (void *)((ulong)&local_118 | 1);
      if (((ulong)local_118 & 1) != 0) {
        pvVar1 = local_108;
      }
      if ((piVar10 == (int *)0x0) || (*piVar10 != 6)) {
        FUN_002ca5f0(local_140,pvVar1);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_140,(basic_string *)(piVar10 + 2));
      }
      FUN_002ca240(&local_f8,local_140);
      pcStack_d8 = pcStack_f0;
      local_e0 = local_f8;
      if ((local_140[0] & 1) != 0) {
        operator_delete(local_130);
      }
      if (((ulong)local_118 & 1) != 0) {
        operator_delete(local_108);
      }
      OVR::Guardian::JSONUtils::ReadPosefFromJson((dynamic *)&local_c8,"anchorPose");
      plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
      (**(code **)(*plVar7 + 0x100))(plVar7,cVar9 != '\0',&local_e0,&local_118);
      folly::dynamic::destroy((dynamic *)&local_c8);
      local_118 = "envStatus";
      pcStack_110 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490("object");
      }
    }
    pcStack_110 = "";
    local_118 = "envStatus";
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
      pdVar6 = (dynamic *)folly::dynamic::at(&local_98,"envStatus","");
      folly::dynamic::dynamic((dynamic *)&local_c8,pdVar6);
      local_f8 = "enable";
      pcStack_f0 = "";
      if (((int)local_c8 == 5) &&
         (((FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0' &&
           (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 4)))) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "ProcessJsonCmd: envStatus: %i, %i",cVar9 != '\0',uVar5);
      plVar7 = *(long **)(param_1 + 0x140);
      local_f8 = "enable";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if (((((int)local_c8 == 5) &&
           (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
          (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 4)) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      (**(code **)(*plVar7 + 0x1e0))(plVar7,cVar9 != '\0',uVar5);
      folly::dynamic::destroy((dynamic *)&local_c8);
      local_118 = "trackingType";
      pcStack_110 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490("object");
      }
    }
    pcStack_110 = "";
    local_118 = "trackingType";
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
      pdVar6 = (dynamic *)folly::dynamic::at(&local_98,"trackingType","");
      folly::dynamic::dynamic((dynamic *)&local_c8,pdVar6);
      local_f8 = "enable";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          ((FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0' &&
           (local_118 != (char *)0x0)))) && (*(int *)(local_118 + 0x40) == 2)) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if (((((int)local_c8 == 5) &&
           (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
          (local_118 != (char *)0x0)) && (*(int *)(local_118 + 0x40) == 4)) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "ProcessJsonCmd: trackingType: %i, %i",cVar9 != '\0',uVar5);
      plVar7 = *(long **)(param_1 + 0x140);
      local_f8 = "enable";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 2)))) {
        cVar9 = local_118[0x48];
      }
      else {
        cVar9 = '\0';
      }
      local_f8 = "value";
      pcStack_f0 = "";
      if ((((int)local_c8 == 5) &&
          (FUN_002e4584(&local_118,apcStack_c0,&local_f8), local_100 != '\0')) &&
         ((local_118 != (char *)0x0 && (*(int *)(local_118 + 0x40) == 4)))) {
        local_140[0] = *(ulong *)(local_118 + 0x48);
      }
      else {
        local_140[0] = 0;
      }
      uVar5 = FUN_002dee74(local_140);
      (**(code **)(*plVar7 + 0x1f0))(plVar7,cVar9 != '\0',uVar5);
      folly::dynamic::destroy((dynamic *)&local_c8);
    }
    folly::dynamic::destroy((dynamic *)&local_98);
    local_c8 = "guardian";
    apcStack_c0[0] = "";
    if (*param_2 != 5) goto LAB_002dea50;
  }
  apcStack_c0[0] = "";
  local_c8 = "guardian";
  FUN_002e4584(&local_98,param_2 + 2,&local_c8);
  if (*param_2 != 5) goto LAB_002dea50;
  if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) goto LAB_002dea20;
  pdVar6 = (dynamic *)folly::dynamic::operator[](param_2,"guardian","");
  folly::dynamic::dynamic((dynamic *)&local_98,pdVar6);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: guardian");
  lVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x1e0))();
  if (lVar8 == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: guardian: No Ovr SessionState cannot force Setup");
  }
  else {
    local_118 = "force_stationary";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    pcVar2 = (char *)0x0;
    if (local_b0 != '\0') {
      pcVar2 = local_c8;
    }
    local_118 = "force_roomscale";
    pcStack_110 = "";
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    FUN_002e4584(&local_c8,auStack_90,&local_118);
    pcVar3 = (char *)0x0;
    if (local_b0 != '\0') {
      pcVar3 = local_c8;
    }
    if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    if (pcVar3 == (char *)0x0) {
      if (pcVar2 == (char *)0x0) goto LAB_002dea18;
      folly::dynamic::dynamic((dynamic *)&local_c8,(dynamic *)(pcVar2 + 0x40));
      FUN_002df624(param_1,&local_c8);
    }
    else {
      folly::dynamic::dynamic((dynamic *)&local_c8,(dynamic *)(pcVar3 + 0x40));
      FUN_002def14(param_1,&local_c8);
    }
    folly::dynamic::destroy((dynamic *)&local_c8);
  }
LAB_002dea18:
  folly::dynamic::destroy((dynamic *)&local_98);
LAB_002dea20:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002debcc  FUN_002debcc  size=632

void FUN_002debcc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(param_1,0x24);
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_2 + lVar2);
    if (bVar1 < 0xa0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 >> 4 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,(bVar1 >> 4) + 0x57);
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 + 0x57);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(param_1,'-');
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_2 + 4 + lVar2);
    if (bVar1 < 0xa0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 >> 4 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,(bVar1 >> 4) + 0x57);
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 + 0x57);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(param_1,'-');
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_2 + 6 + lVar2);
    if (bVar1 < 0xa0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 >> 4 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,(bVar1 >> 4) + 0x57);
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 + 0x57);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(param_1,'-');
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_2 + 8 + lVar2);
    if (bVar1 < 0xa0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 >> 4 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,(bVar1 >> 4) + 0x57);
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 + 0x57);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(param_1,'-');
  lVar2 = 0;
  do {
    bVar1 = *(byte *)(param_2 + 10 + lVar2);
    if (bVar1 < 0xa0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 >> 4 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,(bVar1 >> 4) + 0x57);
    }
    bVar1 = bVar1 & 0xf;
    if (bVar1 < 10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 | 0x30);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_1,bVar1 + 0x57);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 6);
  return;
}


// ==== 002dee74  FUN_002dee74  size=160

void FUN_002dee74(long *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_1;
  if (lVar3 < 0x100000000) {
    if (-1 < lVar3) {
      uVar4 = 0;
      uStack_30 = lVar3 << 0x20;
      uVar5 = 1;
      goto LAB_002deecc;
    }
    uVar4 = 0xc00;
  }
  else {
    uVar4 = 0xb00;
  }
  uStack_30 = 0;
  uVar5 = 2;
LAB_002deecc:
  uStack_30 = uVar4 | uVar5 | uStack_30;
  local_38 = param_1;
  puVar2 = (undefined4 *)FUN_002e5ae0(&uStack_30,&DAT_00233a64,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*puVar2);
}


// ==== 002def14  FUN_002def14  size=1500

void FUN_002def14(long param_1,int *param_2)

{
  char *pcVar1;
  __shared_weak_count *p_Var2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  GuardianData GVar6;
  long lVar7;
  long *plVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  char *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  GuardianData *local_f0;
  __shared_weak_count *local_e8;
  undefined1 auStack_e0 [20];
  float local_cc;
  undefined8 local_c0;
  __shared_weak_count *p_Stack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  float fStack_88;
  undefined4 local_84;
  float local_80;
  float fStack_7c;
  char *local_70;
  __shared_weak_count *local_68;
  char *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  plVar8 = *(long **)(param_1 + 0x138);
  FUN_003e1e78();
  (**(code **)(*plVar8 + 0xa0))(auStack_e0,plVar8);
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_c0);
  p_Var2 = p_Stack_b8;
  uVar5 = local_c0;
  if ((p_Stack_b8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_b8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (uVar5 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_roomscale: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
                );
    goto LAB_002df4bc;
  }
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_108);
  FUN_002debcc(&local_c0,local_108 + 0xa0);
  pvVar3 = (void *)((ulong)&local_c0 | 1);
  if ((local_c0 & 1) != 0) {
    pvVar3 = local_b0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: force_roomscale: CurrentAnchor: %s",pvVar3);
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_100 + 0x10))(local_100);
    std::__ndk1::__shared_weak_count::__release_weak(local_100);
  }
  (**(code **)(**(long **)(param_1 + 0x128) + 200))(*(long **)(param_1 + 0x128),0);
  (**(code **)(**(long **)(param_1 + 0x128) + 0x188))(*(long **)(param_1 + 0x128),1);
  (**(code **)(**(long **)(param_1 + 0x128) + 0x230))(*(long **)(param_1 + 0x128),1,0);
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_70);
  local_108 = "height";
  local_100 = (__shared_weak_count *)0x215991;
  if (((*param_2 == 5) && (FUN_002e4584(&local_c0,param_2 + 2,&local_108), local_a8._0_1_ != '\0'))
     && (local_c0 != 0)) {
    dVar9 = 0.0;
    if (*(int *)(local_c0 + 0x40) == 3) {
      dVar9 = *(double *)(local_c0 + 0x48);
    }
  }
  else {
    dVar9 = 0.0;
  }
  FUN_002dfc5c((float)(dVar9 + (double)local_cc),local_70);
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
  local_108 = "radius";
  local_100 = (__shared_weak_count *)0x215f90;
  if (((*param_2 == 5) && (FUN_002e4584(&local_c0,param_2 + 2,&local_108), local_a8._0_1_ != '\0'))
     && (local_c0 != 0)) {
    dVar9 = 2.0;
    if (*(int *)(local_c0 + 0x40) == 3) {
      dVar9 = *(double *)(local_c0 + 0x48);
    }
  }
  else {
    dVar9 = 2.0;
  }
  fVar10 = (float)dVar9;
  fVar11 = fVar10 * 0.75;
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_f0);
  fStack_90 = -(fVar10 * 0.75);
  fStack_88 = -fVar10;
  local_a4 = 0;
  local_98 = 0;
  local_84 = 0;
  local_c0 = CONCAT44(fStack_90,fStack_90);
  p_Stack_b8 = (__shared_weak_count *)((ulong)(uint)fStack_88 << 0x20);
  local_b0 = (void *)CONCAT44(fStack_90,fVar11);
  local_a8 = fVar10;
  local_a0 = fVar11;
  fStack_9c = fVar11;
  local_94 = fVar10;
  local_8c = fVar11;
  local_80 = fStack_90;
  fStack_7c = fStack_90;
  local_70 = operator_new(0x48);
  pcVar1 = local_70 + 0x48;
  local_60 = pcVar1;
  memcpy(local_70,&local_c0,0x48);
  local_100 = (__shared_weak_count *)0x0;
  local_f8 = (__shared_weak_count *)0x0;
  local_108 = (char *)0x0;
  local_68 = (__shared_weak_count *)pcVar1;
  local_108 = operator_new(0x18);
  p_Var2 = (__shared_weak_count *)(local_108 + 0x18);
  local_100 = (__shared_weak_count *)local_108;
  local_f8 = p_Var2;
  FUN_002ce380(local_108,&local_70);
  local_100 = p_Var2;
  if (local_70 != (char *)0x0) {
    local_68 = (__shared_weak_count *)local_70;
    operator_delete(local_70);
  }
  local_b0 = (void *)0x0;
  local_a8 = 0.0;
  p_Stack_b8 = (__shared_weak_count *)0x3f80000000000000;
  local_c0 = 0;
  OVR::Guardian::GuardianData::SetPolygonData(local_f0,(vector *)&local_108,(Pose *)&local_c0,1.0);
  fVar10 = fVar10 * 0.625;
  *(undefined8 *)(local_f0 + 0x50) = 0x3f80000000000000;
  *(undefined8 *)(local_f0 + 0x48) = 0x3f800000;
  *(undefined8 *)(local_f0 + 0x58) = 0;
  *(undefined8 *)(local_f0 + 0x60) = 0;
  local_f0[0x68] = (GuardianData)0x0;
  local_c0 = CONCAT44(fVar10,fVar10);
  FUN_002dfe1c(local_f0 + 0x48,&local_c0);
  local_c0 = CONCAT44(-fVar10,-fVar10);
  FUN_002dfe1c(local_f0 + 0x48,&local_c0);
  *(undefined8 *)(local_f0 + 0x74) = *(undefined8 *)(local_f0 + 0x50);
  *(undefined8 *)(local_f0 + 0x6c) = *(undefined8 *)(local_f0 + 0x48);
  *(undefined8 *)(local_f0 + 0x84) = *(undefined8 *)(local_f0 + 0x60);
  *(undefined8 *)(local_f0 + 0x7c) = *(undefined8 *)(local_f0 + 0x58);
  local_f0[0x8c] = local_f0[0x68];
  FUN_002dfe88(&local_c0,*(undefined4 *)(local_f0 + 0x34),local_f0 + 0x48);
  if ((GuardianData *)&local_c0 != local_f0 + 0x20) {
    *(__shared_weak_count **)(local_f0 + 0x28) = p_Stack_b8;
    *(ulong *)(local_f0 + 0x20) = local_c0;
    *(float *)(local_f0 + 0x38) = local_a8;
    *(void **)(local_f0 + 0x30) = local_b0;
  }
  *(undefined4 *)(local_f0 + 0x40) = 0x40a00000;
  *(undefined4 *)(local_f0 + 0x138) = 0;
  local_f0[0x99] = (GuardianData)0x1;
  *(float *)(local_f0 + 0x3c) = *(float *)(local_f0 + 0x60) - *(float *)(local_f0 + 0x58);
  *(float *)(local_f0 + 0x44) = *(float *)(local_f0 + 100) - *(float *)(local_f0 + 0x5c);
  *(undefined4 *)(local_f0 + 0xe8) = 1;
  (**(code **)(**(long **)(param_1 + 0x178) + 0x20))(&local_c0,*(long **)(param_1 + 0x178),1);
  p_Var2 = p_Stack_b8;
  uVar5 = local_c0;
  if (p_Stack_b8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Stack_b8 + 8);
  }
  FUN_00370840(uVar5);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = p_Stack_b8;
  if ((p_Stack_b8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_b8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_70 = "needs_verify";
  local_68 = (__shared_weak_count *)0x2122ff;
  if (*param_2 == 5) {
    FUN_002e4584(&local_c0,param_2 + 2,&local_70);
    if (((local_a8._0_1_ == '\0') || (local_c0 == 0)) || (*(int *)(local_c0 + 0x40) != 2))
    goto LAB_002df408;
    GVar6 = (GuardianData)(*(char *)(local_c0 + 0x48) != '\0');
  }
  else {
LAB_002df408:
    GVar6 = (GuardianData)0x0;
  }
  local_f0[0x98] = GVar6;
  (**(code **)(**(long **)(param_1 + 0x128) + 0x230))(*(long **)(param_1 + 0x128),1,0);
  (**(code **)(**(long **)(param_1 + 0x128) + 0x20))();
  (**(code **)(**(long **)(param_1 + 0x128) + 0x238))();
  FUN_002e5390(&local_108);
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_e8 + 0x10))(local_e8);
    std::__ndk1::__shared_weak_count::__release_weak(local_e8);
  }
LAB_002df4bc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002df624  FUN_002df624  size=1408

void FUN_002df624(long param_1,int *param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  __shared_weak_count *p_Var4;
  long lVar5;
  long lVar6;
  char cVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_b8;
  __shared_weak_count *local_b0;
  undefined1 auStack_a8 [16];
  float local_98;
  float fStack_94;
  float local_90;
  char *local_88;
  __shared_weak_count *local_80;
  byte local_78;
  undefined7 uStack_77;
  __shared_weak_count *local_70;
  void *local_68;
  char local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar8 = *(long **)(param_1 + 0x138);
  FUN_003e1e78();
  (**(code **)(*plVar8 + 0xa0))(auStack_a8,plVar8);
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
  p_Var4 = local_70;
  lVar6 = CONCAT71(uStack_77,local_78);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (lVar6 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
                );
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_88);
    FUN_002debcc(&local_78,local_88 + 0xa0);
    pvVar1 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pvVar1 = local_68;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary: CurrentAnchor: %s",pvVar1);
    if ((local_78 & 1) != 0) {
      operator_delete(local_68);
    }
    p_Var4 = local_80;
    if ((local_80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x128) + 200))(*(long **)(param_1 + 0x128),1);
    (**(code **)(**(long **)(param_1 + 0x128) + 0x188))(*(long **)(param_1 + 0x128),0);
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    p_Var4 = local_70;
    *(undefined1 *)(CONCAT71(uStack_77,local_78) + 0x99) = 0;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x178) + 0x20))(&local_78,*(long **)(param_1 + 0x178),1);
    p_Var4 = local_70;
    uVar3 = CONCAT71(uStack_77,local_78);
    if (local_70 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_70 + 8);
    }
    FUN_00370840(uVar3);
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    uVar3 = CONCAT71(uStack_77,local_78);
    fVar10 = 0.0;
    fVar13 = 0.0;
    fVar9 = (float)OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,param_2,"location");
    local_88 = (char *)CONCAT44(fVar10 + fStack_94,fVar9 + local_98);
    local_80 = (__shared_weak_count *)CONCAT44(local_80._4_4_,fVar13 + local_90);
    FUN_002dff10(uVar3,&local_88);
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    local_88 = "needs_verify";
    local_80 = (__shared_weak_count *)0x2122ff;
    if ((((*param_2 == 5) && (FUN_002e4584(&local_78,param_2 + 2,&local_88), local_60 != '\0')) &&
        (lVar6 = CONCAT71(uStack_77,local_78), lVar6 != 0)) && (*(int *)(lVar6 + 0x40) == 2)) {
      cVar7 = *(char *)(lVar6 + 0x48);
    }
    else {
      cVar7 = '\0';
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    p_Var4 = local_70;
    *(bool *)(CONCAT71(uStack_77,local_78) + 0x98) = cVar7 != '\0';
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_b8);
    local_88 = "height";
    local_80 = (__shared_weak_count *)0x215991;
    if (((*param_2 == 5) && (FUN_002e4584(&local_78,param_2 + 2,&local_88), local_60 != '\0')) &&
       (lVar6 = CONCAT71(uStack_77,local_78), lVar6 != 0)) {
      dVar11 = 0.0;
      if (*(int *)(lVar6 + 0x40) == 3) {
        dVar11 = *(double *)(lVar6 + 0x48);
      }
    }
    else {
      dVar11 = 0.0;
    }
    dVar12 = (double)fStack_94;
    FUN_002dfc5c((float)(dVar11 + dVar12),local_b8);
    fVar9 = SUB84(dVar12,0);
    if ((local_b0 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_b0 + 0x10))(local_b0);
      std::__ndk1::__shared_weak_count::__release_weak(local_b0);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    lVar6 = CONCAT71(uStack_77,local_78);
    fVar10 = (float)FUN_002d1ec8(lVar6 + 0xcc,lVar6 + 0x14);
    p_Var4 = local_70;
    fVar14 = *(float *)(lVar6 + 0xdc);
    fVar15 = *(float *)(lVar6 + 0xe0);
    fVar16 = *(float *)(lVar6 + 0xe4);
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    FUN_002d140c((double)(fVar10 + fVar14),(double)(fVar9 + fVar15),(double)(fVar13 + fVar16),
                 (double)*(float *)(CONCAT71(uStack_77,local_78) + 0x34),4,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary done. Location: %f, %f, %f, Height: %f");
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    (**(code **)(**(long **)(param_1 + 0x128) + 0x230))(*(long **)(param_1 + 0x128),1,0);
    (**(code **)(**(long **)(param_1 + 0x128) + 0x20))();
    (**(code **)(**(long **)(param_1 + 0x128) + 0x238))();
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dfc5c  FUN_002dfc5c  size=448

void FUN_002dfc5c(undefined4 param_1,undefined1 param_2 [16],undefined8 param_3,long param_4)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined1 auStack_130 [16];
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined1 local_110 [16];
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  float local_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  if ((*(char *)(param_4 + 0x90) != '\0') &&
     (*(long *)(param_4 + 0xf8) != *(long *)(param_4 + 0xf0))) {
    FUN_002e4804(auStack_130,param_4 + 0xcc);
    FUN_002cec8c(&local_c8,auStack_130);
    uStack_bc = local_120;
    uStack_ac = uStack_11c;
    uStack_9c = local_118;
    uStack_100 = local_b8;
    local_f0 = local_a8;
    uStack_d8 = uStack_90;
    uStack_e0 = uStack_98;
    lVar8 = *(long *)(param_4 + 0xf0);
    lVar7 = *(long *)(param_4 + 0xf8);
    param_3 = uStack_98;
    if (0 < (int)((ulong)(lVar7 - lVar8) >> 3) * -0x55555555) {
      lVar5 = 0;
      uVar10 = local_b8;
      do {
        plVar6 = (long *)(lVar8 + lVar5 * 0x18);
        lVar4 = *plVar6;
        if (0 < (int)((ulong)(plVar6[1] - lVar4) >> 2) * -0x55555555) {
          lVar3 = *(long *)(param_4 + 0x108);
          lVar7 = 0;
          lVar8 = 0;
          do {
            *(undefined4 *)(lVar4 + lVar7 + 4) = param_1;
            uVar9 = FUN_002e4894(local_110,*plVar6 + lVar7);
            lVar8 = lVar8 + 1;
            puVar1 = (undefined4 *)(*(long *)(lVar3 + lVar5 * 0x18) + lVar7);
            *puVar1 = uVar9;
            puVar1[1] = (int)uVar10;
            puVar1[2] = (int)param_3;
            lVar4 = *plVar6;
            lVar7 = lVar7 + 0xc;
          } while (lVar8 < (int)((ulong)(plVar6[1] - lVar4) >> 2) * -0x55555555);
          lVar8 = *(long *)(param_4 + 0xf0);
          lVar7 = *(long *)(param_4 + 0xf8);
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < (int)((ulong)(lVar7 - lVar8) >> 3) * -0x55555555);
    }
  }
  fVar11 = (float)param_3;
  local_c8 = (float)FUN_002d1ec8(param_4 + 0xcc,param_4 + 0x14);
  local_c8 = local_c8 + *(float *)(param_4 + 0xdc);
  fStack_c0 = fVar11 + *(float *)(param_4 + 0xe4);
  uStack_c4 = param_1;
  FUN_002dff10(param_4,&local_c8);
  *(undefined4 *)(param_4 + 0x34) = param_1;
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dfe1c  FUN_002dfe1c  size=108

void FUN_002dfe1c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_1[1] * param_2[1] + *param_2 * *param_1;
  fVar1 = param_2[1] * param_1[3] + param_1[2] * *param_2;
  if (*(char *)(param_1 + 8) != '\0') {
    fVar4 = param_1[4];
    if (fVar2 <= param_1[4]) {
      fVar4 = fVar2;
    }
    fVar5 = param_1[5];
    if (fVar1 <= param_1[5]) {
      fVar5 = fVar1;
    }
    fVar3 = param_1[6];
    if (param_1[6] <= fVar2) {
      fVar3 = fVar2;
    }
    fVar2 = param_1[7];
    if (param_1[7] <= fVar1) {
      fVar2 = fVar1;
    }
    param_1[4] = fVar4;
    param_1[5] = fVar5;
    param_1[6] = fVar3;
    param_1[7] = fVar2;
    return;
  }
  param_1[6] = fVar2;
  param_1[7] = fVar1;
  param_1[4] = fVar2;
  param_1[5] = fVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


// ==== 002dfe88  FUN_002dfe88  size=136

void FUN_002dfe88(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = param_3[3];
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar3 = (param_3[5] + param_3[7]) * 0.5;
  fVar5 = (param_3[2] * 0.0 + 0.0) - fVar8;
  fVar2 = (param_3[4] + param_3[6]) * 0.5;
  fVar4 = SQRT((1.0 - fVar5) * 0.5);
  param_1[4] = fVar3 * param_3[2] + fVar6 * fVar2;
  param_1[5] = param_2;
  fVar1 = -fVar4;
  if (0.0 <= (fVar6 * 0.0 + 0.0) - fVar7) {
    fVar1 = fVar4;
  }
  *param_1 = fVar1 * 0.0;
  param_1[1] = fVar1;
  param_1[2] = fVar1 * 0.0;
  param_1[3] = SQRT((fVar5 + 1.0) * 0.5);
  param_1[6] = fVar3 * fVar8 + fVar7 * fVar2;
  return;
}


// ==== 002dff10  FUN_002dff10  size=132

void FUN_002dff10(undefined1 param_1 [16],float param_2,float param_3,long param_4,
                 undefined8 param_5)

{
  long lVar1;
  float fVar2;
  undefined1 auStack_58 [24];
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002e4804(auStack_58,param_4 + 0xcc);
  fVar2 = (float)FUN_002d1ec8(auStack_58,param_5);
  *(ulong *)(param_4 + 0x14) =
       CONCAT44(param_2 + SUB84(auStack_58._16_8_,4),fVar2 + (float)auStack_58._16_8_);
  *(float *)(param_4 + 0x1c) = param_3 + local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dff94  FUN_002dff94  size=336

void FUN_002dff94(long param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*param_2 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_40,(basic_string *)(param_2 + 2));
  }
  else {
    FUN_002ca5f0(local_40,&DAT_00232a58);
  }
  uVar4 = (ulong)((byte)local_40[0] >> 1);
  uVar1 = uVar4;
  if (((byte)local_40[0] & 1) != 0) {
    uVar1 = local_38;
  }
  if (uVar1 == 0xc) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"clearMapData",0xc);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "miscCmd: clearMapData");
      (**(code **)(**(long **)(param_1 + 0x140) + 0x80))();
      goto LAB_002e00b0;
    }
    uVar4 = (ulong)((byte)local_40[0] >> 1);
  }
  if (((byte)local_40[0] & 1) != 0) {
    uVar4 = local_38;
  }
  if ((uVar4 == 0xd) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_40,0,0xffffffffffffffff,"resetGuardian",0xd), iVar3 == 0)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "miscCmd: resetGuardian");
    (**(code **)(**(long **)(param_1 + 0x140) + 0x10))();
  }
LAB_002e00b0:
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0108  FUN_002e0108  size=468

void FUN_002e0108(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  undefined1 auStack_b0 [24];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  undefined1 *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  piVar3 = (int *)folly::dynamic::operator[](param_2,"category","");
  piVar4 = (int *)folly::dynamic::operator[](param_2,"log","");
  piVar5 = (int *)folly::dynamic::operator[](param_2,"delimiter","");
  if (*piVar3 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_50,(basic_string *)(piVar3 + 2));
  }
  else {
    FUN_002ca5f0(local_50,"JsonCmd Default");
  }
  if (*piVar4 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_68,(basic_string *)(piVar4 + 2));
  }
  else {
    FUN_002ca5f0(local_68,&DAT_00232a58);
  }
  if (*piVar5 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_80,(basic_string *)(piVar5 + 2));
  }
  else {
    FUN_002ca5f0(local_80,"\n");
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_98,(basic_string *)local_50);
  puVar1 = (undefined1 *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    puVar1 = local_70;
  }
  FUN_002fd408(auStack_b0,local_68,*puVar1);
  FUN_002fd704(local_98,auStack_b0);
  FUN_002d23dc(auStack_b0);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  uVar6 = FUN_002d4c9c();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_c8,(basic_string *)local_50);
  FUN_002d5dc8(uVar6,local_c8,1);
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0364  FUN_002e0364  size=988

void FUN_002e0364(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  long *plVar8;
  double dVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  long local_78;
  __shared_weak_count *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  FUN_002e07e0(local_50,"{");
  FUN_002e07e0(local_50,"\"guardian\":{");
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
  if (local_78 == 0) {
    FUN_002ca5f0(local_68,"nullptr");
  }
  else if (*(char *)(local_78 + 0x90) == '\0') {
    FUN_002ca5f0(local_68,"invalid");
  }
  else {
    pcVar1 = "stationary";
    if (*(char *)(local_78 + 0x91) != '\0') {
      pcVar1 = "room_scale";
    }
    FUN_002ca5f0(local_68,pcVar1);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
  }
  FUN_002e07e0(local_50,"\"mode\":\"%s\",",pvVar2);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x2b0))();
  switch(uVar4) {
  case 0:
    FUN_002ca5f0(local_68,"MountNoBlack");
    break;
  case 1:
    FUN_002ca5f0(local_68,"MountBlackNotMounted");
    break;
  case 2:
    FUN_002ca5f0(local_68,"MountBlackSettle");
    break;
  case 3:
    FUN_002ca5f0(local_68,"MountBlackSpinner");
    break;
  default:
    FUN_002ca5f0(local_68,"Unknown");
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
  }
  FUN_002e07e0(local_50,"\"mountBlackState\":\"%s\",",pvVar2);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  uVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x38))();
  pcVar1 = "false";
  pcVar7 = pcVar1;
  if (((uVar6 & 1) != 0) &&
     (pcVar7 = "true", *(float *)(*(long *)(param_1 + 0x130) + 0xc580) <= 0.0)) {
    pcVar7 = pcVar1;
  }
  FUN_002e07e0(local_50,"\"meshVisible\":\"%s\",",pcVar7);
  uVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x38))();
  if (((uVar6 & 1) == 0) &&
     (uVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x50))(), (uVar6 & 1) == 0)) {
    pcVar7 = "false";
  }
  else {
    pcVar7 = "true";
    if (*(float *)(*(long *)(param_1 + 0x130) + 0xc584) == 0.0) {
      pcVar7 = pcVar1;
    }
  }
  FUN_002e07e0(local_50,"\"ptVisible\":\"%s\",",pcVar7);
  FUN_002e07e0((double)*(float *)(*(long *)(param_1 + 0x130) + 0xc580),local_50,"\"meshAlpha\":%f,")
  ;
  FUN_002e07e0((double)*(float *)(*(long *)(param_1 + 0x130) + 0xc584),local_50,"\"ptAlpha\":%f,");
  if (*(long **)(param_1 + 0x150) == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(**(long **)(param_1 + 0x150) + 0x488))();
  }
  FUN_002e07e0(local_50,"\"mrSurfaceCount\":\"%i\",",uVar4);
  dVar9 = (double)FUN_003e1e08();
  FUN_002e07e0(local_50,"\"version\":%i",(long)dVar9);
  FUN_002e07e0(local_50,&DAT_00211944);
  FUN_002e07e0(local_50,&DAT_00211944);
  pvVar2 = (void *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    pvVar2 = local_40;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp","statusOutput: %s",
               pvVar2);
  plVar8 = *(long **)(param_1 + 0x1a0);
  if (plVar8 != (long *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_90,(basic_string *)local_50);
    (**(code **)(*plVar8 + 0xb0))(plVar8,local_90);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e07e0  FUN_002e07e0  size=376

void FUN_002e07e0(undefined8 param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined1 **ppuStack_118;
  undefined8 *puStack_110;
  undefined8 uStack_108;
  ulong local_f8 [2];
  char *local_e8;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puStack_110 = &local_150;
  ppuStack_118 = &local_120;
  local_f8[1] = 0;
  local_e8 = (char *)0x0;
  uStack_108 = 0xffffff80ffffffd0;
  local_f8[0] = 0;
  uStack_68 = 0xffffff80ffffffd0;
  local_150 = param_4;
  uStack_148 = param_5;
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = param_8;
  uStack_128 = param_9;
  local_120 = (undefined1 *)register0x00000008;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = ppuStack_118;
  puStack_70 = puStack_110;
  iVar4 = __vsnprintf_chk(0,0,0,0xffffffffffffffff,param_3,&local_80,param_8,param_9,param_1);
  uVar6 = (ulong)iVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_f8,
         uVar6,'\0');
  pcVar2 = (char *)((ulong)local_f8 | 1);
  if ((local_f8[0] & 1) != 0) {
    pcVar2 = local_e8;
  }
  *pcVar2 = '\0';
  ppuStack_78 = ppuStack_118;
  local_80 = local_120;
  uStack_68 = uStack_108;
  puStack_70 = puStack_110;
  uVar5 = __vsnprintf_chk(pcVar2,uVar6 + 1,0,0xffffffffffffffff,param_3,&local_80);
  uVar1 = (long)(int)uVar5;
  if (uVar6 + 1 <= (ulong)(long)(int)uVar5 || 0x7fffffff < uVar5) {
    uVar1 = uVar6;
  }
  pcVar2[uVar1] = '\0';
  pcVar2 = (char *)((ulong)local_f8 | 1);
  if ((local_f8[0] & 1) != 0) {
    pcVar2 = local_e8;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_2,pcVar2);
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e097c  FUN_002e097c  size=672

void FUN_002e097c(long param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  byte local_68 [16];
  void *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*param_2 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_50,(basic_string *)(param_2 + 2));
  }
  else {
    FUN_002ca5f0(local_50,&DAT_00232a58);
  }
  uVar4 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar4;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xc) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"start record",0xc);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: start record");
      (**(code **)(**(long **)(param_1 + 0x138) + 0xf0))();
      goto LAB_002e0be4;
    }
    uVar4 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar4;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xb) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"stop record",0xb);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: stop record");
      (**(code **)(**(long **)(param_1 + 0x138) + 0xf8))();
      plVar5 = *(long **)(param_1 + 0x138);
      FUN_002ca5f0(local_68,"input_replay.json");
      (**(code **)(*plVar5 + 0x120))(plVar5,local_68);
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      goto LAB_002e0be4;
    }
    uVar4 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar4;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0xe) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"start playback",0xe);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "inputReplay: start playback");
      plVar5 = *(long **)(param_1 + 0x138);
      FUN_002ca5f0(local_68,"input_replay.json");
      (**(code **)(*plVar5 + 0x128))(plVar5,local_68);
      if ((local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      (**(code **)(**(long **)(param_1 + 0x138) + 0x100))();
      goto LAB_002e0be4;
    }
    uVar4 = (ulong)((byte)local_50[0] >> 1);
  }
  if (((byte)local_50[0] & 1) != 0) {
    uVar4 = local_48;
  }
  if ((uVar4 == 0xd) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"stop playback",0xd), iVar3 == 0)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "inputReplay: stop playback");
    (**(code **)(**(long **)(param_1 + 0x138) + 0x108))();
  }
LAB_002e0be4:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0c6c  FUN_002e0c6c  size=320

void FUN_002e0c6c(long param_1,int *param_2)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  char *local_78;
  char *pcStack_70;
  long local_68 [3];
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78 = "param";
  pcStack_70 = "";
  if ((((*param_2 == 5) && (FUN_002e4584(local_68,param_2 + 2,&local_78), local_50 != '\0')) &&
      (local_68[0] != 0)) && (*(int *)(local_68[0] + 0x40) == 4)) {
    uVar2 = *(undefined4 *)(local_68[0] + 0x48);
  }
  else {
    uVar2 = 0xffffffff;
  }
  local_78 = "val";
  pcStack_70 = "";
  if (((*param_2 == 5) && (FUN_002e4584(local_68,param_2 + 2,&local_78), local_50 != '\0')) &&
     (local_68[0] != 0)) {
    fVar3 = -1.0;
    if (*(int *)(local_68[0] + 0x40) == 3) {
      fVar3 = (float)*(double *)(local_68[0] + 0x48);
    }
  }
  else {
    fVar3 = -1.0;
  }
  (**(code **)(**(long **)(param_1 + 0x128) + 0xb0))(fVar3,*(long **)(param_1 + 0x128),uVar2);
  FUN_002d140c((double)fVar3,4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "guardianSetConfigParam: param: %d val: %f",uVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0db4  FUN_002e0db4  size=504

void FUN_002e0db4(long param_1,int *param_2)

{
  char **ppcVar1;
  char **ppcVar2;
  long lVar3;
  long lVar4;
  int local_6c;
  char *local_68;
  char *pcStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  char local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_68 = "passthrough";
  pcStack_60 = "";
  if ((((*param_2 == 5) && (FUN_002e4584(&local_58,param_2 + 2,&local_68), local_40 != '\0')) &&
      (lVar4 = CONCAT44(uStack_54,local_58), lVar4 != 0)) && (*(int *)(lVar4 + 0x40) == 4)) {
    local_6c = *(int *)(lVar4 + 0x48);
  }
  else {
    local_6c = -1;
  }
  local_58 = 0;
  local_68 = (char *)CONCAT44(local_68._4_4_,1);
  ppcVar1 = &local_68;
  if (local_6c < 2) {
    ppcVar1 = (char **)&local_6c;
  }
  ppcVar2 = (char **)&local_58;
  if (-1 < local_6c) {
    ppcVar2 = ppcVar1;
  }
  (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))
            ((float)*(int *)ppcVar2,0,*(long **)(param_1 + 0x170),0xb,1);
  local_68 = "wall";
  pcStack_60 = "";
  if (((*param_2 == 5) && (FUN_002e4584(&local_58,param_2 + 2,&local_68), local_40 != '\0')) &&
     ((lVar4 = CONCAT44(uStack_54,local_58), lVar4 != 0 && (*(int *)(lVar4 + 0x40) == 4)))) {
    if (*(int *)(lVar4 + 0x48) == 0) {
      (**(code **)(**(long **)(param_1 + 0x168) + 8))(*(long **)(param_1 + 0x168),0xb,0);
      (**(code **)(**(long **)(param_1 + 0x168) + 8))(*(long **)(param_1 + 0x168),0xb,1);
      (**(code **)(**(long **)(param_1 + 0x168) + 8))(*(long **)(param_1 + 0x168),0xb,3);
    }
    else if (*(int *)(lVar4 + 0x48) == 1) {
      (**(code **)(**(long **)(param_1 + 0x168) + 0x10))
                (0x3f800000,*(long **)(param_1 + 0x168),0xb,0,0);
      (**(code **)(**(long **)(param_1 + 0x168) + 0x10))
                (0x3f800000,*(long **)(param_1 + 0x168),0xb,1,0);
      (**(code **)(**(long **)(param_1 + 0x168) + 0x10))
                (0x3e19999a,*(long **)(param_1 + 0x168),0xb,3,0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e0fb4  FUN_002e0fb4  size=364

void FUN_002e0fb4(undefined8 param_1,int *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  void *local_70;
  char *local_68;
  char *pcStack_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_68 = "path";
  pcStack_60 = "";
  if (*param_2 == 5) {
    FUN_002e4584(&local_58,param_2 + 2,&local_68);
    if (((local_40 == '\0') || (lVar3 = CONCAT71(uStack_57,local_58), lVar3 == 0)) ||
       (*(int *)(lVar3 + 0x40) != 6)) goto LAB_002e1030;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_80,(basic_string *)(lVar3 + 0x48));
  }
  else {
LAB_002e1030:
    FUN_002ca5f0(local_80,&DAT_0022122c);
  }
  local_68 = "increment";
  pcStack_60 = "";
  pvVar1 = (void *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    pvVar1 = local_70;
  }
  if (*param_2 == 5) {
    FUN_002e4584(&local_58,param_2 + 2,&local_68);
    if (((local_40 != '\0') && (lVar3 = CONCAT71(uStack_57,local_58), lVar3 != 0)) &&
       (*(int *)(lVar3 + 0x40) == 2)) {
      bVar4 = *(char *)(lVar3 + 0x48) != '\0';
      goto LAB_002e10b4;
    }
  }
  bVar4 = false;
LAB_002e10b4:
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(&local_58,pvVar1);
  FUN_002d12e8(uVar5,&local_58,bVar4);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e1160  FUN_002e1160  size=700

void FUN_002e1160(long param_1,int *param_2)

{
  char *__s1;
  char *pcVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  char *local_a8;
  char *pcStack_a0;
  char *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  char *local_80;
  char *local_78;
  char *pcStack_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_a8 = "name";
  pcStack_a0 = "";
  if (*param_2 == 5) {
    FUN_002e4584(&local_68,param_2 + 2,&local_a8);
    if (((local_50 == '\0') || (lVar6 = CONCAT71(uStack_67,local_68), lVar6 == 0)) ||
       (*(int *)(lVar6 + 0x40) != 6)) goto LAB_002e11e4;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_90,(basic_string *)(lVar6 + 0x48));
  }
  else {
LAB_002e11e4:
    FUN_002ca5f0(local_90,&DAT_0022122c);
  }
  local_78 = "action";
  pcStack_70 = "";
  __s1 = (char *)((ulong)local_90 | 1);
  if (((byte)local_90[0] & 1) != 0) {
    __s1 = local_80;
  }
  if (*param_2 == 5) {
    FUN_002e4584(&local_68,param_2 + 2,&local_78);
    if (((local_50 != '\0') && (lVar6 = CONCAT71(uStack_67,local_68), lVar6 != 0)) &&
       (*(int *)(lVar6 + 0x40) == 6)) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_a8,(basic_string *)(lVar6 + 0x48));
      goto LAB_002e1274;
    }
  }
  FUN_002ca5f0(&local_a8,"status");
LAB_002e1274:
  local_78 = "val";
  pcStack_70 = "";
  pcVar1 = (char *)((ulong)&local_a8 | 1);
  if (((ulong)local_a8 & 1) != 0) {
    pcVar1 = local_98;
  }
  if (((*param_2 == 5) && (FUN_002e4584(&local_68,param_2 + 2,&local_78), local_50 != '\0')) &&
     ((lVar6 = CONCAT71(uStack_67,local_68), lVar6 != 0 && (*(int *)(lVar6 + 0x40) == 2)))) {
    bVar3 = *(char *)(lVar6 + 0x48) != '\0';
  }
  else {
    bVar3 = false;
  }
  iVar4 = strcmp(__s1,"none");
  if (iVar4 != 0) {
    iVar4 = strcmp(pcVar1,"set");
    if (iVar4 == 0) {
      FUN_002ca5f0(&local_68,__s1);
      lVar6 = FUN_002e5dcc(param_1 + 0xa8,&local_68);
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      if (lVar6 == 0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "Guardian Setting: Not allow to set the setting: %s",__s1);
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x88))(*(long **)(param_1 + 0x1a0),bVar3);
      }
    }
    else {
      iVar4 = strcmp(pcVar1,"status");
      if (iVar4 == 0) {
        uVar5 = (**(code **)(**(long **)(param_1 + 0x1a0) + 0x38))();
        pcVar1 = "True";
        if ((uVar5 & 1) == 0) {
          pcVar1 = "False";
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "Guardian Setting: %s Value: %s",__s1,pcVar1);
      }
    }
  }
  if (((ulong)local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e1464  FUN_002e1464  size=628

void FUN_002e1464(long param_1,int *param_2)

{
  long lVar1;
  dynamic *pdVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  char local_b0;
  undefined4 local_9c;
  char *local_88;
  char *pcStack_80;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x150) == 0) {
LAB_002e1694:
    if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_88 = "create_couch";
  pcStack_80 = "";
  if (*param_2 == 5) {
    FUN_002e4584(&local_c8,param_2 + 2,&local_88);
    if (*param_2 == 5) {
      if ((local_b0 != '\0') && (CONCAT44(uStack_c4,local_c8) != 0)) {
        pdVar2 = (dynamic *)folly::dynamic::operator[](param_2,"create_couch","");
        folly::dynamic::dynamic((dynamic *)&local_88,pdVar2);
        uVar6 = 0;
        uVar8 = 0;
        uVar5 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_88,"point1");
        uVar7 = 0;
        uVar9 = 0;
        uStack_bc = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_88,"point2");
        local_c8 = uVar5;
        uStack_c4 = uVar6;
        uStack_c0 = uVar8;
        local_b8 = uVar7;
        uStack_b4 = uVar9;
        local_e0 = operator_new(0x18);
        local_d8 = local_e0 + 3;
        local_e0[2] = CONCAT44(uStack_b4,local_b8);
        local_e0[1] = CONCAT44(uStack_bc,uStack_c0);
        *local_e0 = CONCAT44(uStack_c4,local_c8);
        puStack_d0 = local_d8;
        OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_c8,0);
        (**(code **)(**(long **)(param_1 + 0x150) + 0x1a8))
                  (local_9c,*(long **)(param_1 + 0x150),0,&local_e0,1,0,0);
        if (local_e0 != (undefined8 *)0x0) {
          local_d8 = local_e0;
          operator_delete(local_e0);
        }
        folly::dynamic::destroy((dynamic *)&local_88);
        local_88 = "delete_mrsurfaces";
        pcStack_80 = "";
        if (*param_2 != 5) goto LAB_002e16c4;
      }
      pcStack_80 = "";
      local_88 = "delete_mrsurfaces";
      FUN_002e4584(&local_c8,param_2 + 2,&local_88);
      if (*param_2 == 5) {
        if ((local_b0 != '\0') && (CONCAT44(uStack_c4,local_c8) != 0)) {
          pdVar2 = (dynamic *)folly::dynamic::operator[](param_2,"delete_mrsurfaces","");
          folly::dynamic::dynamic((dynamic *)&local_c8,pdVar2);
          plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
          uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
          (**(code **)(*plVar3 + 0x40))(plVar3,uVar4);
          (**(code **)(**(long **)(param_1 + 0x150) + 0x40))();
          folly::dynamic::destroy((dynamic *)&local_c8);
        }
        goto LAB_002e1694;
      }
    }
  }
LAB_002e16c4:
                    /* WARNING: Subroutine does not return */
  FUN_002e4490("object");
}


// ==== 002e171c  FUN_002e171c  size=5676

void FUN_002e171c(long param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  dynamic *pdVar5;
  char *__s;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  uint local_1a0 [4];
  void *local_190;
  int local_184;
  long *local_180;
  long *local_178;
  long *local_170;
  char *local_168;
  char *pcStack_160;
  void *local_158;
  char *local_150;
  char *local_148;
  char *local_140;
  char local_138;
  char *local_120;
  char *pcStack_118;
  char *local_110;
  char *pcStack_108;
  char *local_100;
  char *local_f8;
  char *pcStack_f0;
  char *local_e8;
  char *local_e0;
  char *pcStack_d8;
  undefined8 local_c8;
  long *local_c0;
  void *local_b8;
  char local_b0;
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  char local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_1 + 0x150) == 0) goto LAB_002e2b90;
  local_c8 = "create_surface";
  local_c0 = (long *)0x2222d3;
  if (*param_2 != 5) goto LAB_002e2650;
  piVar1 = param_2 + 2;
  FUN_002e4584(&local_98,piVar1,&local_c8);
  if (*param_2 != 5) goto LAB_002e2650;
  if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) {
LAB_002e1830:
    local_c0 = (long *)0x2125bf;
    local_c8 = "create_roombox";
    FUN_002e4584(&local_98,piVar1,&local_c8);
    if (*param_2 != 5) {
LAB_002e2650:
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object");
    }
    if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
      pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"create_roombox","");
      folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
      local_150 = "id";
      local_148 = "";
      if ((local_98 == 5) &&
         (((FUN_002e4584(&local_c8,auStack_90,&local_150), local_b0 != '\0' &&
           ((long *)local_c8 != (long *)0x0)) && ((int)*(long *)((long)local_c8 + 0x40) == 4)))) {
        uVar10 = *(ulong *)((long)local_c8 + 0x48);
      }
      else {
        uVar10 = 0;
      }
      local_150 = "roomType";
      local_148 = "";
      if (((local_98 == 5) && (FUN_002e4584(&local_c8,auStack_90,&local_150), local_b0 != '\0')) &&
         (((long *)local_c8 != (long *)0x0 && ((int)*(long *)((long)local_c8 + 0x40) == 6)))) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_180,(basic_string *)((long)local_c8 + 0x48));
      }
      else {
        FUN_002ca5f0(&local_180,&DAT_00232a58);
      }
      local_150 = "anchorList";
      local_148 = "";
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490("object");
      }
      FUN_002e4584(&local_c8,auStack_90,&local_150);
      if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4490("object");
      }
      if ((local_b0 == '\0') || ((long *)local_c8 == (long *)0x0)) {
        (**(code **)(**(long **)(param_1 + 0x140) + 0xc0))(&local_c8);
        local_150 = (char *)0x0;
        local_148 = (char *)0x0;
        local_140 = (char *)0x0;
        if ((long *)local_c8 != local_c0) {
          plVar12 = local_c0 + -2;
          plVar11 = (long *)local_c8;
          while( true ) {
            if (local_148 == local_140) {
              FUN_002e6988(&local_150);
            }
            else {
              *(undefined4 *)local_148 = *(undefined4 *)(*plVar11 + 4);
              local_148 = local_148 + 4;
            }
            if (plVar12 == plVar11) break;
            plVar11 = plVar11 + 2;
          }
        }
        plVar11 = *(long **)(param_1 + 0x140);
        uVar13 = *(undefined4 *)local_150;
        local_f8 = operator_new(4);
        pcStack_f0 = local_f8 + 4;
        local_e8 = local_f8 + 4;
        *(undefined4 *)local_f8 = uVar13;
        local_110 = (char *)0x0;
        pcStack_108 = (char *)0x0;
        local_100 = (char *)0x0;
        (**(code **)(*plVar11 + 0x188))
                  (plVar11,uVar10 & 0xffffffff,&local_150,&local_f8,&local_110,&local_180);
        if (local_110 != (char *)0x0) {
          pcStack_108 = local_110;
          operator_delete(local_110);
        }
        if (local_f8 != (char *)0x0) {
          pcStack_f0 = local_f8;
          operator_delete(local_f8);
        }
        if (local_150 != (char *)0x0) {
          local_148 = local_150;
          operator_delete(local_150);
        }
        FUN_002d2030(&local_c8);
      }
      else {
        pdVar5 = (dynamic *)folly::dynamic::operator[](&local_98,"anchorList","");
        folly::dynamic::dynamic((dynamic *)&local_c8,pdVar5);
        local_168 = "floorAnchorUuid";
        pcStack_160 = "";
        if (((((int)local_c8 == 5) &&
             (FUN_002e4584(&local_150,&local_c0,&local_168), local_138 != '\0')) &&
            (local_150 != (char *)0x0)) && (*(int *)(local_150 + 0x40) == 6)) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_110,(basic_string *)(local_150 + 0x48));
        }
        else {
          FUN_002ca5f0(&local_110,&DAT_00232a58);
        }
        FUN_002ca240(&local_f8,&local_110);
        pcStack_d8 = pcStack_f0;
        local_e0 = local_f8;
        if (((ulong)local_110 & 1) != 0) {
          operator_delete(local_100);
        }
        local_168 = "ceilingAnchorUuid";
        pcStack_160 = "";
        if ((((int)local_c8 == 5) &&
            (FUN_002e4584(&local_150,&local_c0,&local_168), local_138 != '\0')) &&
           ((local_150 != (char *)0x0 && (*(int *)(local_150 + 0x40) == 6)))) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_110,(basic_string *)(local_150 + 0x48));
        }
        else {
          FUN_002ca5f0(&local_110,&DAT_00232a58);
        }
        FUN_002ca240(&local_f8,&local_110);
        pcStack_118 = pcStack_f0;
        local_120 = local_f8;
        if (((byte)local_110._0_1_ & 1) != 0) {
          operator_delete(local_100);
        }
        local_f8 = (char *)0x0;
        pcStack_f0 = (char *)0x0;
        local_e8 = (char *)0x0;
        local_110 = "wallAnchorUuids";
        pcStack_108 = "";
        if ((int)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        FUN_002e4584(&local_150,&local_c0,&local_110);
        if ((int)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        iVar4 = 5;
        if ((local_138 != '\0') && (local_150 != (char *)0x0)) {
          pdVar5 = (dynamic *)folly::dynamic::operator[](&local_c8,"wallAnchorUuids","");
          folly::dynamic::dynamic((dynamic *)&local_150,pdVar5);
          iVar4 = folly::dynamic::size((dynamic *)&local_150);
          local_1a0[0] = 0;
          if (0 < iVar4) {
            do {
              piVar7 = (int *)FUN_002e3048(&local_150,local_1a0);
              if (*piVar7 == 6) {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)&local_168,(basic_string *)(piVar7 + 2));
              }
              else {
                FUN_002ca5f0(&local_168,&DAT_00232a58);
              }
              FUN_002ca240(&local_110,&local_168);
              if (pcStack_f0 < local_e8) {
                *(char **)(pcStack_f0 + 8) = pcStack_108;
                *(char **)pcStack_f0 = local_110;
                pcStack_f0 = pcStack_f0 + 0x10;
              }
              else {
                FUN_002e6830(&local_f8,&local_110);
              }
              if (((ulong)local_168 & 1) != 0) {
                operator_delete(local_158);
              }
              local_1a0[0] = local_1a0[0] + 1;
            } while ((int)local_1a0[0] < iVar4);
          }
          folly::dynamic::destroy((dynamic *)&local_150);
          iVar4 = (int)local_c8;
        }
        local_110 = (char *)0x0;
        pcStack_108 = (char *)0x0;
        local_100 = (char *)0x0;
        local_168 = "anchorUuids";
        pcStack_160 = "";
        if (iVar4 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        FUN_002e4584(&local_150,&local_c0,&local_168);
        if ((int)local_c8 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        if ((local_138 != '\0') && (local_150 != (char *)0x0)) {
          pdVar5 = (dynamic *)folly::dynamic::operator[](&local_c8,"anchorUuids","");
          folly::dynamic::dynamic((dynamic *)&local_150,pdVar5);
          iVar4 = folly::dynamic::size((dynamic *)&local_150);
          local_184 = 0;
          if (0 < iVar4) {
            do {
              piVar7 = (int *)FUN_002e3048(&local_150,&local_184);
              if (*piVar7 == 6) {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                              *)local_1a0,(basic_string *)(piVar7 + 2));
              }
              else {
                FUN_002ca5f0(local_1a0,&DAT_00232a58);
              }
              FUN_002ca240(&local_168,local_1a0);
              if (pcStack_108 < local_100) {
                *(char **)(pcStack_108 + 8) = pcStack_160;
                *(char **)pcStack_108 = local_168;
                pcStack_108 = pcStack_108 + 0x10;
              }
              else {
                FUN_002e6830(&local_110,&local_168);
              }
              if ((local_1a0[0] & 1) != 0) {
                operator_delete(local_190);
              }
              local_184 = local_184 + 1;
            } while (local_184 < iVar4);
          }
          folly::dynamic::destroy((dynamic *)&local_150);
        }
        plVar11 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
        uVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
        (**(code **)(*plVar11 + 0x178))
                  (plVar11,uVar8,uVar10 & 0xffffffff,&local_e0,&local_120,&local_f8,&local_110);
        if (local_110 != (char *)0x0) {
          pcStack_108 = local_110;
          operator_delete(local_110);
        }
        if (local_f8 != (char *)0x0) {
          pcStack_f0 = local_f8;
          operator_delete(local_f8);
        }
        folly::dynamic::destroy((dynamic *)&local_c8);
      }
      if (((ulong)local_180 & 1) != 0) {
        operator_delete(local_170);
      }
      folly::dynamic::destroy((dynamic *)&local_98);
      local_c8 = "delete_roomboxes";
      local_c0 = (long *)0x216ada;
      if (*param_2 != 5) goto LAB_002e2650;
    }
    local_c0 = (long *)0x216ada;
    local_c8 = "delete_roomboxes";
    FUN_002e4584(&local_98,piVar1,&local_c8);
    if (*param_2 != 5) goto LAB_002e2650;
    if ((local_80 != '\0') && (CONCAT44(uStack_94,local_98) != 0)) {
      pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"delete_roomboxes","");
      folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
      plVar11 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
      uVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
      (**(code **)(*plVar11 + 0x128))(plVar11,uVar8);
      folly::dynamic::destroy((dynamic *)&local_98);
      local_c8 = "delete_roomboxes_surfaces";
      local_c0 = (long *)0x216ea4;
      if (*param_2 != 5) goto LAB_002e2650;
    }
    local_c0 = (long *)0x216ea4;
    local_c8 = "delete_roomboxes_surfaces";
    FUN_002e4584(&local_98,piVar1,&local_c8);
    if (*param_2 != 5) goto LAB_002e2650;
    if ((local_80 == '\0') || (CONCAT44(uStack_94,local_98) == 0)) goto LAB_002e2b90;
    pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"delete_roomboxes_surfaces","");
    folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
    plVar11 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
    uVar8 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
    (**(code **)(*plVar11 + 0x40))(plVar11,uVar8);
    (**(code **)(**(long **)(param_1 + 0x150) + 0x40))();
  }
  else {
    pdVar5 = (dynamic *)folly::dynamic::operator[](param_2,"create_surface","");
    folly::dynamic::dynamic((dynamic *)&local_98,pdVar5);
    local_180 = (long *)0x2210a3;
    local_178 = (long *)0x2210a7;
    if ((local_98 == 5) &&
       (((FUN_002e4584(&local_c8,auStack_90,&local_180), local_b0 != '\0' &&
         ((long *)local_c8 != (long *)0x0)) && ((int)*(long *)((long)local_c8 + 0x40) == 6)))) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_150,(basic_string *)((long)local_c8 + 0x48));
    }
    else {
      FUN_002ca5f0(&local_150,&DAT_00232a58);
    }
    local_180 = (long *)0x0;
    local_178 = (long *)0x0;
    local_170 = (long *)0x0;
    pcVar2 = (char *)((ulong)local_150 >> 1 & 0x7f);
    if (((ulong)local_150 & 1) != 0) {
      pcVar2 = local_148;
    }
    if (pcVar2 == (char *)0x0) {
      local_f8 = 
      "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
      pcStack_f0 = (char *)0x55;
      auVar18 = FUN_002e2f90(&local_f8);
      plVar11 = auVar18._8_8_;
      if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (plVar11 < (long *)0x17) {
        pvVar9 = (void *)((ulong)&local_c8 | 1);
        local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
        if (plVar11 != (long *)0x0) goto LAB_002e1fdc;
      }
      else {
        pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
        local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
        local_c0 = plVar11;
        local_b8 = pvVar9;
LAB_002e1fdc:
        memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
      }
      *(char *)((long)pvVar9 + (long)plVar11) = '\0';
      pvVar9 = (void *)((ulong)&local_c8 | 1);
      if (((ulong)local_c8 & 1) != 0) {
        pvVar9 = local_b8;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "%s: empty surface type string",pvVar9);
    }
    else {
      __s = (char *)OVR::Guardian::GetStringFromSurfaceType(5);
      pcVar6 = (char *)strlen(__s);
      pcVar2 = (char *)((ulong)local_150 >> 1 & 0x7f);
      if (((ulong)local_150 & 1) != 0) {
        pcVar2 = local_148;
      }
      if ((pcVar6 == pcVar2) &&
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_150,0,0xffffffffffffffff,__s,(ulong)pcVar6), iVar4 == 0)) {
        local_f8 = "point1";
        pcStack_f0 = "";
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        FUN_002e4584(&local_c8,auStack_90,&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        if ((local_b0 == '\0') || ((long *)local_c8 == (long *)0x0)) {
          local_f8 = 
          "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
          pcStack_f0 = (char *)0x55;
          auVar18 = FUN_002e2f90(&local_f8);
          plVar11 = auVar18._8_8_;
          if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (plVar11 < (long *)0x17) {
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
            if (plVar11 != (long *)0x0) goto LAB_002e2790;
          }
          else {
            pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
            local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar11;
            local_b8 = pvVar9;
LAB_002e2790:
            memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
          }
          *(char *)((long)pvVar9 + (long)plVar11) = '\0';
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            pvVar9 = local_b8;
          }
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "%s: member %s not found",pvVar9,"point1");
        }
        else {
          uVar15 = 0;
          uVar16 = 0;
          uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point1");
          local_c8 = (char *)CONCAT44(uVar15,uVar13);
          local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
          if (local_178 < local_170) {
            *(undefined4 *)(local_178 + 1) = uVar16;
            *local_178 = (long)local_c8;
            local_178 = (long *)((long)local_178 + 0xc);
          }
          else {
            FUN_002d9200(&local_180,&local_c8);
          }
          local_f8 = "point2";
          pcStack_f0 = "";
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490("object");
          }
          FUN_002e4584(&local_c8,auStack_90,&local_f8);
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490("object");
          }
          if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
            uVar15 = 0;
            uVar16 = 0;
            uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point2");
            local_c8 = (char *)CONCAT44(uVar15,uVar13);
            local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
            if (local_178 < local_170) {
              *(undefined4 *)(local_178 + 1) = uVar16;
              *local_178 = (long)local_c8;
              local_178 = (long *)((long)local_178 + 0xc);
            }
            else {
              FUN_002d9200(&local_180,&local_c8);
            }
            local_f8 = "point3";
            pcStack_f0 = "";
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490("object");
            }
            FUN_002e4584(&local_c8,auStack_90,&local_f8);
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490("object");
            }
            if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
              uVar15 = 0;
              uVar16 = 0;
              uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,&DAT_002289b6);
              local_c8 = (char *)CONCAT44(uVar15,uVar13);
              local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
              if (local_178 < local_170) {
                *(undefined4 *)(local_178 + 1) = uVar16;
                *local_178 = (long)local_c8;
                local_178 = (long *)((long)local_178 + 0xc);
              }
              else {
                FUN_002d9200(&local_180,&local_c8);
              }
              local_f8 = "point4";
              pcStack_f0 = "";
              if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4490("object");
              }
              FUN_002e4584(&local_c8,auStack_90,&local_f8);
              if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4490("object");
              }
              if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
                uVar15 = 0;
                uVar16 = 0;
                uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,&DAT_00228967);
                local_c8 = (char *)CONCAT44(uVar15,uVar13);
                local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
                if (local_178 < local_170) {
                  *(undefined4 *)(local_178 + 1) = uVar16;
                  *local_178 = (long)local_c8;
                  local_178 = (long *)((long)local_178 + 0xc);
                }
                else {
                  FUN_002d9200(&local_180,&local_c8);
                }
                fVar17 = 0.0;
                goto LAB_002e25d8;
              }
              local_f8 = 
              "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)"
              ;
              pcStack_f0 = (char *)0x55;
              auVar18 = FUN_002e2f90(&local_f8);
              plVar11 = auVar18._8_8_;
              if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__basic_string_common<true>::__throw_length_error();
              }
              if (plVar11 < (long *)0x17) {
                pvVar9 = (void *)((ulong)&local_c8 | 1);
                local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
                if (plVar11 != (long *)0x0) goto LAB_002e2b0c;
              }
              else {
                pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
                local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
                local_c0 = plVar11;
                local_b8 = pvVar9;
LAB_002e2b0c:
                memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
              }
              *(char *)((long)pvVar9 + (long)plVar11) = '\0';
              pvVar9 = (void *)((ulong)&local_c8 | 1);
              if (((ulong)local_c8 & 1) != 0) {
                pvVar9 = local_b8;
              }
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                           "%s: member %s not found",pvVar9,&DAT_00228967);
              goto LAB_002e2b58;
            }
            local_f8 = 
            "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
            pcStack_f0 = (char *)0x55;
            auVar18 = FUN_002e2f90(&local_f8);
            plVar11 = auVar18._8_8_;
            if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
            if (plVar11 < (long *)0x17) {
              pvVar9 = (void *)((ulong)&local_c8 | 1);
              local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
              if (plVar11 != (long *)0x0) goto LAB_002e2a40;
            }
            else {
              pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
              local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
              local_c0 = plVar11;
              local_b8 = pvVar9;
LAB_002e2a40:
              memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
            }
            *(char *)((long)pvVar9 + (long)plVar11) = '\0';
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            if (((ulong)local_c8 & 1) != 0) {
              pvVar9 = local_b8;
            }
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                         "%s: member %s not found",pvVar9,&DAT_002289b6);
            goto LAB_002e2b58;
          }
          local_f8 = 
          "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
          pcStack_f0 = (char *)0x55;
          auVar18 = FUN_002e2f90(&local_f8);
          plVar11 = auVar18._8_8_;
          if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (plVar11 < (long *)0x17) {
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
            if (plVar11 != (long *)0x0) goto LAB_002e28e8;
          }
          else {
            pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
            local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar11;
            local_b8 = pvVar9;
LAB_002e28e8:
            memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
          }
          *(char *)((long)pvVar9 + (long)plVar11) = '\0';
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            pvVar9 = local_b8;
          }
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "%s: member %s not found",pvVar9,"point2");
        }
      }
      else {
        local_f8 = "point1";
        pcStack_f0 = "";
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        FUN_002e4584(&local_c8,auStack_90,&local_f8);
        if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4490("object");
        }
        if ((local_b0 != '\0') && ((long *)local_c8 != (long *)0x0)) {
          uVar15 = 0;
          uVar16 = 0;
          uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point1");
          local_c8 = (char *)CONCAT44(uVar15,uVar13);
          local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
          if (local_178 < local_170) {
            *(undefined4 *)(local_178 + 1) = uVar16;
            *local_178 = (long)local_c8;
            local_178 = (long *)((long)local_178 + 0xc);
          }
          else {
            FUN_002d9200(&local_180,&local_c8);
          }
          local_f8 = "point2";
          pcStack_f0 = "";
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490("object");
          }
          FUN_002e4584(&local_c8,auStack_90,&local_f8);
          if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4490("object");
          }
          if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
            uVar15 = 0;
            uVar16 = 0;
            uVar13 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_98,"point2");
            local_c8 = (char *)CONCAT44(uVar15,uVar13);
            local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
            if (local_178 < local_170) {
              *(undefined4 *)(local_178 + 1) = uVar16;
              *local_178 = (long)local_c8;
              local_178 = (long *)((long)local_178 + 0xc);
            }
            else {
              FUN_002d9200(&local_180,&local_c8);
            }
            local_f8 = "depth";
            pcStack_f0 = "";
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490("object");
            }
            FUN_002e4584(&local_c8,auStack_90,&local_f8);
            if (local_98 != 5) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4490("object");
            }
            if ((local_b0 != '\0') && (local_c8 != (char *)0x0)) {
              local_f8 = "depth";
              pcStack_f0 = "";
              FUN_002e4584(&local_c8,auStack_90,&local_f8);
              if ((local_b0 == '\0') || (local_c8 == (char *)0x0)) {
                dVar14 = 0.0;
              }
              else {
                dVar14 = 0.0;
                if (*(int *)((long)local_c8 + 0x40) == 3) {
                  dVar14 = *(double *)((long)local_c8 + 0x48);
                }
              }
              fVar17 = (float)dVar14;
LAB_002e25d8:
              plVar11 = *(long **)(param_1 + 0x150);
              uVar13 = OVR::Guardian::GetSurfaceTypeFromString((basic_string *)&local_150);
              (**(code **)(*plVar11 + 0x1a8))(fVar17,plVar11,uVar13,&local_180,1,0,0);
              if (local_180 != (long *)0x0) {
                local_178 = local_180;
                operator_delete(local_180);
              }
              if (((ulong)local_150 & 1) != 0) {
                operator_delete(local_140);
              }
              folly::dynamic::destroy((dynamic *)&local_98);
              local_c8 = "create_roombox";
              local_c0 = (long *)0x2125bf;
              if (*param_2 != 5) goto LAB_002e2650;
              goto LAB_002e1830;
            }
            local_f8 = 
            "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
            pcStack_f0 = (char *)0x55;
            auVar18 = FUN_002e2f90(&local_f8);
            plVar11 = auVar18._8_8_;
            if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
            if (plVar11 < (long *)0x17) {
              pvVar9 = (void *)((ulong)&local_c8 | 1);
              local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
              if (plVar11 != (long *)0x0) goto LAB_002e2680;
            }
            else {
              pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
              local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
              local_c0 = plVar11;
              local_b8 = pvVar9;
LAB_002e2680:
              memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
            }
            *(char *)((long)pvVar9 + (long)plVar11) = '\0';
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            if (((ulong)local_c8 & 1) != 0) {
              pvVar9 = local_b8;
            }
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                         "%s: member %s not found",pvVar9,"depth");
            goto LAB_002e2b58;
          }
          local_f8 = 
          "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
          pcStack_f0 = (char *)0x55;
          auVar18 = FUN_002e2f90(&local_f8);
          plVar11 = auVar18._8_8_;
          if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (plVar11 < (long *)0x17) {
            pvVar9 = (void *)((ulong)&local_c8 | 1);
            local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
            if (plVar11 != (long *)0x0) goto LAB_002e24f0;
          }
          else {
            pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
            local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
            local_c0 = plVar11;
            local_b8 = pvVar9;
LAB_002e24f0:
            memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
          }
          *(char *)((long)pvVar9 + (long)plVar11) = '\0';
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          if (((ulong)local_c8 & 1) != 0) {
            pvVar9 = local_b8;
          }
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "%s: member %s not found",pvVar9,"point2");
          goto LAB_002e2b58;
        }
        local_f8 = 
        "void OVR::Guardian::GuardianADBCommands::ProcessJsonCmd_RoomCapture(folly::dynamic &)";
        pcStack_f0 = (char *)0x55;
        auVar18 = FUN_002e2f90(&local_f8);
        plVar11 = auVar18._8_8_;
        if ((long *)0xffffffffffffffef < plVar11) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (plVar11 < (long *)0x17) {
          pvVar9 = (void *)((ulong)&local_c8 | 1);
          local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)(auVar18._8_4_ << 1));
          if (plVar11 != (long *)0x0) goto LAB_002e20ec;
        }
        else {
          pvVar9 = operator_new((ulong)(plVar11 + 2) & 0xfffffffffffffff0);
          local_c8 = (char *)((ulong)(plVar11 + 2) & 0xfffffffffffffff0 | 1);
          local_c0 = plVar11;
          local_b8 = pvVar9;
LAB_002e20ec:
          memcpy(pvVar9,auVar18._0_8_,(size_t)plVar11);
        }
        *(char *)((long)pvVar9 + (long)plVar11) = '\0';
        pvVar9 = (void *)((ulong)&local_c8 | 1);
        if (((ulong)local_c8 & 1) != 0) {
          pvVar9 = local_b8;
        }
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "%s: member %s not found",pvVar9,"point1");
      }
    }
LAB_002e2b58:
    if (((ulong)local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
    if (local_180 != (long *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    if (((ulong)local_150 & 1) != 0) {
      operator_delete(local_140);
    }
  }
  folly::dynamic::destroy((dynamic *)&local_98);
LAB_002e2b90:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002e3048  FUN_002e3048  size=164

long FUN_002e3048(int *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 local_48;
  int *piStack_40;
  undefined8 *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  iVar1 = *param_1;
  if (iVar1 == 1) {
    lVar3 = FUN_002e5ecc();
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_002e30e8;
  }
  else {
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4490("object/array",iVar1);
    }
    piStack_40 = param_1 + 2;
    local_38 = &local_48;
    local_48 = 0;
    local_30 = param_2;
    lVar3 = FUN_002e5f48(&piStack_40,param_2,&local_30,&local_38);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_002e30e8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar3 = lVar3 + 0x40;
  }
  return lVar3;
}


// ==== 002e30ec  FUN_002e30ec  size=108

void FUN_002e30ec(long param_1,int *param_2)

{
  bool bVar1;
  
  bVar1 = *param_2 == 2 && (char)param_2[2] != '\0';
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_FakeTrendingToDark %i",bVar1);
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e98(*(long *)(param_1 + 0x188),bVar1);
    return;
  }
  return;
}


// ==== 002e3158  FUN_002e3158  size=116

void FUN_002e3158(long param_1,int *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 != 3) {
    uVar1 = 0x40e1940000000000;
  }
  FUN_002d140c(uVar1,4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_SetTrendingToDarkNotifShowWindow %f");
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e88(uVar1);
    return;
  }
  return;
}


// ==== 002e31cc  FUN_002e31cc  size=116

void FUN_002e31cc(long param_1,int *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 != 3) {
    uVar1 = 0x408c200000000000;
  }
  FUN_002d140c(uVar1,4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_SetTrendingToDarkNotifBufferTime %f");
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e90(uVar1);
    return;
  }
  return;
}


// ==== 002e3240  FUN_002e3240  size=412

void FUN_002e3240(long param_1,int *param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_2 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_40,(basic_string *)(param_2 + 2));
  }
  else {
    FUN_002ca5f0(local_40,"Unknown");
  }
  pvVar1 = (void *)((ulong)local_40 | 1);
  if (((byte)local_40[0] & 1) != 0) {
    pvVar1 = local_30;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_OverrideLMKState %s",pvVar1);
  uVar6 = (ulong)((byte)local_40[0] >> 1);
  uVar2 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar2 = local_38;
  }
  if (uVar2 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"None",4);
    if (iVar4 == 0) {
      uVar5 = 0;
      goto LAB_002e3398;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
  }
  uVar2 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar2 = local_38;
  }
  if (uVar2 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"Some",4);
    if (iVar4 == 0) {
      uVar5 = 1;
      goto LAB_002e3398;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
  }
  if (((byte)local_40[0] & 1) != 0) {
    uVar6 = local_38;
  }
  if (uVar6 == 8) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"Critical",8);
    uVar5 = 3;
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
LAB_002e3398:
  (**(code **)(**(long **)(param_1 + 0x158) + 8))(*(long **)(param_1 + 0x158),uVar5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002e3408  FUN_002e3408  size=768

void FUN_002e3408(long param_1,int *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  ulong uVar4;
  char cVar5;
  char *local_1d0;
  char *pcStack_1c8;
  undefined8 local_1c0;
  void *pvStack_1b8;
  void *local_1b0;
  undefined8 uStack_1a8;
  ulong local_1a0 [2];
  void *local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_170 [16];
  void *local_160;
  undefined **local_158 [2];
  undefined **local_148;
  char local_140;
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1d0 = "request";
  pcStack_1c8 = "";
  if (*param_2 == 5) {
    FUN_002e4584(local_158,param_2 + 2,&local_1d0);
    if (((local_140 == '\0') || (local_158[0] == (undefined **)0x0)) ||
       (*(int *)(local_158[0] + 8) != 6)) goto LAB_002e348c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_170,(basic_string *)(local_158[0] + 9));
  }
  else {
LAB_002e348c:
    FUN_002ca5f0(local_170,&DAT_00232a58);
  }
  local_1d0 = "sceneApi";
  pcStack_1c8 = "";
  if (*param_2 == 5) {
    FUN_002e4584(local_158,param_2 + 2,&local_1d0);
    if (((local_140 != '\0') && (local_158[0] != (undefined **)0x0)) &&
       (*(int *)(local_158[0] + 8) == 2)) {
      cVar5 = *(char *)(local_158[0] + 9);
      goto LAB_002e34f0;
    }
  }
  cVar5 = '\0';
LAB_002e34f0:
  local_188 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  local_178 = (undefined4 *)0x0;
  FUN_002e37ec(local_158,local_170,8);
  local_1a0[0] = 0;
  local_1a0[1] = 0;
  local_190 = (void *)0x0;
  do {
    while( true ) {
      plVar3 = (long *)FUN_002e38cc(local_158,local_1a0,0x2c);
      if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) != 0) {
        uVar4 = (ulong)((long)local_180 - (long)local_188) >> 2;
        if (cVar5 == '\0') {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "ProcessJsonCmd_PartialRoomCapture through guardian SDK, %d surfaces requested"
                       ,uVar4);
          pvStack_1b8 = (void *)0x0;
          local_1c0 = 0;
          uStack_1a8 = 0;
          local_1b0 = (void *)0x0;
          pcStack_1c8 = (char *)0x0;
          local_1d0 = (char *)0x0;
          FUN_002e6cf8(&local_1d0,local_188,local_180);
          (**(code **)(**(long **)(param_1 + 0x150) + 0x450))
                    (*(long **)(param_1 + 0x150),&local_1d0);
          if (pvStack_1b8 != (void *)0x0) {
            local_1b0 = pvStack_1b8;
            operator_delete(pvStack_1b8);
          }
          if (local_1d0 != (char *)0x0) {
            pcStack_1c8 = local_1d0;
            operator_delete(local_1d0);
          }
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                       "ProcessJsonCmd_PartialRoomCapture through scene api, %d surfaces requested",
                       uVar4);
          (**(code **)(**(long **)(param_1 + 0x150) + 0x448))
                    (*(long **)(param_1 + 0x150),0,0,&local_188);
        }
        if ((local_1a0[0] & 1) != 0) {
          operator_delete(local_190);
        }
        local_158[0] = &PTR_FUN_0051c808;
        appuStack_e0[0] = &PTR_FUN_0051c830;
        local_148 = &PTR_FUN_0051c210;
        if ((local_108 & 1) != 0) {
          operator_delete(local_f8);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)&local_148);
        std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream
                  ((basic_istream<char,std::__ndk1::char_traits<char>> *)local_158);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
        if (local_188 != (undefined4 *)0x0) {
          local_180 = local_188;
          operator_delete(local_188);
        }
        if (((byte)local_170[0] & 1) != 0) {
          operator_delete(local_160);
        }
        if (*(long *)(lVar1 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (cVar5 == '\0') break;
      OVR::Guardian::GetSurfaceTypeFromString((basic_string *)local_1a0);
      uVar2 = OVR::Guardian::SpatialAnchorSceneApiHelpers::toXrSemanticLabel();
      local_1d0 = (char *)CONCAT44(local_1d0._4_4_,uVar2);
      if (local_180 < local_178) {
LAB_002e3584:
        *local_180 = uVar2;
        local_180 = local_180 + 1;
      }
      else {
        FUN_002e6ba4(&local_188,&local_1d0);
      }
    }
    uVar2 = OVR::Guardian::GetSurfaceTypeFromString((basic_string *)local_1a0);
    local_1d0 = (char *)CONCAT44(local_1d0._4_4_,uVar2);
    if (local_180 < local_178) goto LAB_002e3584;
    FUN_002e6ba4(&local_188,&local_1d0);
  } while( true );
}


// ==== 002e37ec  FUN_002e37ec  size=184

void FUN_002e37ec(long *param_1,undefined8 param_2,uint param_3)

{
  ios_base *this;
  
  param_1[0xf] = (long)&PTR_FUN_0051c830;
  *param_1 = (long)&PTR__basic_istream_0051c878;
  param_1[0xf] = (long)&PTR__basic_istream_0051c8a0;
  param_1[1] = 0;
  this = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
  std::__ndk1::ios_base::init(this,param_1 + 2);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_0051c808;
  param_1[0xf] = (long)&PTR_FUN_0051c830;
  FUN_002e6b20(param_1 + 2,param_2,param_3 | 8);
  return;
}


// ==== 002e38cc  FUN_002e38cc  size=324

basic_istream *
FUN_002e38cc(basic_istream *param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2,
            uint param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  sentry local_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sentry::sentry
            (local_50,param_1,true);
  if (local_50[0] != (sentry)0x0) {
    if (((byte)*param_2 & 1) == 0) {
      *(undefined2 *)param_2 = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
    }
    lVar5 = 0;
    do {
      plVar4 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) {
          uVar3 = 6;
          if (lVar5 != 0) {
            uVar3 = 2;
          }
          goto LAB_002e39c8;
        }
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if ((uVar3 & 0xff) == (param_3 & 0xff)) {
        uVar3 = 0;
        goto LAB_002e39c8;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_2,(char)uVar3);
      lVar5 = lVar5 + -1;
    } while ((((byte)*param_2 & 1) == 0) || (*(long *)(param_2 + 8) != -0x11));
    uVar3 = 4;
LAB_002e39c8:
    std::__ndk1::ios_base::clear
              ((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
               *(uint *)((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | uVar3
              );
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 002e3a68  FUN_002e3a68  size=1004

void FUN_002e3a68(long param_1,dynamic *param_2)

{
  char *__s1;
  long lVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  byte local_d0 [16];
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  byte local_a0 [16];
  char *local_90;
  int local_88 [2];
  double local_80;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = folly::dynamic::size(param_2);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd. numObjects: %i",uVar4);
  if (*(int *)param_2 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490("object");
  }
  plVar6 = *(long **)(param_2 + 0x18);
  if (plVar6 != (long *)0x0) {
    do {
      FUN_002e4b2c(local_a0,plVar6 + 2);
      __s1 = (char *)((ulong)local_a0 | 1);
      if ((local_a0[0] & 1) != 0) {
        __s1 = local_90;
      }
      folly::dynamic::dynamic((dynamic *)local_88,(dynamic *)(plVar6 + 8));
      uVar5 = (**(code **)(**(long **)(param_1 + 0x148) + 8))();
      if (((uVar5 & 1) != 0) ||
         (uVar5 = (**(code **)(**(long **)(param_1 + 0x148) + 0x58))
                            (*(long **)(param_1 + 0x148),0x1e), (uVar5 & 1) != 0)) {
        iVar3 = strcmp(__s1,*(char **)(param_1 + 0x10));
        if (iVar3 == 0) {
          FUN_002de154(param_1,local_88);
        }
        else {
          iVar3 = strcmp(__s1,*(char **)(param_1 + 0x18));
          if (iVar3 == 0) {
            FUN_002e0364(param_1);
          }
          else {
            iVar3 = strcmp(__s1,*(char **)(param_1 + 0x20));
            if (iVar3 == 0) {
              FUN_002e097c(param_1,local_88);
            }
            else {
              iVar3 = strcmp(__s1,*(char **)(param_1 + 0x28));
              if (iVar3 == 0) {
                FUN_002e0c6c(param_1,local_88);
              }
              else {
                iVar3 = strcmp(__s1,*(char **)(param_1 + 0x30));
                if (iVar3 == 0) {
                  fVar2 = (float)local_80;
                  if (local_88[0] != 3) {
                    fVar2 = -1.0;
                  }
                  (**(code **)(**(long **)(param_1 + 0x140) + 0x60))(fVar2);
                }
                else {
                  iVar3 = strcmp(__s1,*(char **)(param_1 + 0x38));
                  if (iVar3 == 0) {
                    FUN_002dff94(param_1,local_88);
                  }
                  else {
                    iVar3 = strcmp(__s1,*(char **)(param_1 + 0x40));
                    if (iVar3 == 0) {
                      FUN_002e0108(0,local_88);
                    }
                    else {
                      iVar3 = strcmp(__s1,*(char **)(param_1 + 0x48));
                      if (iVar3 == 0) {
                        FUN_002e0db4(param_1,local_88);
                      }
                      else {
                        iVar3 = strcmp(__s1,*(char **)(param_1 + 0x50));
                        if (iVar3 == 0) {
                          FUN_002e1160(param_1,local_88);
                        }
                        else {
                          iVar3 = strcmp(__s1,*(char **)(param_1 + 0x58));
                          if (iVar3 == 0) {
                            FUN_002e1464(param_1,local_88);
                          }
                          else {
                            iVar3 = strcmp(__s1,*(char **)(param_1 + 0x60));
                            if (iVar3 == 0) {
                              FUN_002e171c(param_1,local_88);
                            }
                            else {
                              iVar3 = strcmp(__s1,*(char **)(param_1 + 0x68));
                              if (iVar3 == 0) {
                                FUN_002e3240(param_1,local_88);
                              }
                              else {
                                iVar3 = strcmp(__s1,*(char **)(param_1 + 0x70));
                                if (iVar3 == 0) {
                                  FUN_002e3408(param_1,local_88);
                                }
                                else {
                                  iVar3 = strcmp(__s1,"testDebugDialog");
                                  if (iVar3 == 0) {
                                    uVar4 = FUN_002cd194();
                                    FUN_002ca5f0(local_b8,"testDebugDialog");
                                    FUN_002ca5f0(local_d0,"test debug dialog");
                                    FUN_002cd4ec(uVar4,local_b8,local_d0);
                                    if ((local_d0[0] & 1) != 0) {
                                      operator_delete(local_c0);
                                    }
                                    if ((local_b8[0] & 1) != 0) {
                                      operator_delete(local_a8);
                                    }
                                  }
                                  else {
                                    iVar3 = strcmp(__s1,*(char **)(param_1 + 0xa0));
                                    if (iVar3 == 0) {
                                      FUN_002e3eb4(param_1,local_88);
                                    }
                                    else {
                                      iVar3 = strcmp(__s1,*(char **)(param_1 + 0x78));
                                      if (iVar3 == 0) {
                                        FUN_002e30ec(param_1,local_88);
                                      }
                                      else {
                                        iVar3 = strcmp(__s1,*(char **)(param_1 + 0x80));
                                        if (iVar3 == 0) {
                                          FUN_002e3158(param_1,local_88);
                                        }
                                        else {
                                          iVar3 = strcmp(__s1,*(char **)(param_1 + 0x88));
                                          if (iVar3 == 0) {
                                            FUN_002e31cc(param_1,local_88);
                                          }
                                          else {
                                            iVar3 = strcmp(__s1,*(char **)(param_1 + 0x90));
                                            if (iVar3 == 0) {
                                              FUN_002e0fb4(0,local_88);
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
      folly::dynamic::destroy((dynamic *)local_88);
      if ((local_a0[0] & 1) != 0) {
        operator_delete(local_90);
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e3eb4  FUN_002e3eb4  size=116

void FUN_002e3eb4(long param_1,dynamic *param_2)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  folly::toJson(param_2);
  (**(code **)(**(long **)(param_1 + 0x160) + 0x18))(*(long **)(param_1 + 0x160),local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e3f44  FUN_002e3f44  size=232

void FUN_002e3f44(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  ulong *puVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x100));
  FUN_002ca5f0(local_68,"QueueJsonCmd");
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,(char *)pbVar2,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  FUN_002ebe10("JsonCmd",&local_50);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  FUN_002e6e6c(param_1 + 0xd0,param_2);
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x100));
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e4074  FUN_002e4074  size=312

void FUN_002e4074(long param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *puVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x100));
  if (*(long *)(param_1 + 0xf8) != 0) {
    uVar4 = *(ulong *)(param_1 + 0xf0);
    lVar6 = *(long *)(*(long *)(param_1 + 0xd8) + (uVar4 / 0xaa) * 8);
    FUN_002ca5f0(local_78,"ProcessJsonCmd");
    uVar4 = uVar4 % 0xaa;
    pbVar5 = (byte *)(lVar6 + uVar4 * 0x18);
    lVar6 = lVar6 + uVar4 * 0x18;
    uVar4 = (ulong)(*pbVar5 >> 1);
    pbVar2 = pbVar5 + 1;
    if ((*pbVar5 & 1) != 0) {
      uVar4 = *(ulong *)(lVar6 + 8);
      pbVar2 = *(byte **)(lVar6 + 0x10);
    }
    puVar3 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_78,(char *)pbVar2,uVar4);
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    FUN_002ebe10("JsonCmd",&local_60);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    FUN_002e41f4(param_1,pbVar5);
    FUN_002e73b4(param_1 + 0xd0);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x100));
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002e41f4  FUN_002e41f4  size=212

void FUN_002e41f4(undefined8 param_1,byte *param_2)

{
  long lVar1;
  size_t sVar2;
  byte *pbVar3;
  folly afStack_98 [48];
  undefined4 local_68 [2];
  undefined8 local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68[0] = 0;
  local_60 = 0;
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: %s",pbVar3);
  pbVar3 = param_2 + 1;
  if ((*param_2 & 1) != 0) {
    pbVar3 = *(byte **)(param_2 + 0x10);
  }
  sVar2 = strlen((char *)pbVar3);
  folly::parseJson(afStack_98,pbVar3,pbVar3 + sVar2);
  folly::dynamic::operator=((dynamic *)local_68,(dynamic *)afStack_98);
  folly::dynamic::destroy((dynamic *)afStack_98);
  FUN_002e3a68(param_1,local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002eb988  FUN_002eb988  size=476

void * FUN_002eb988(void)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  code *pcVar5;
  byte local_b8 [16];
  void *local_a8;
  undefined **local_a0;
  code *pcStack_98;
  undefined8 local_90;
  void *pvStack_88;
  undefined ***local_80;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  void *pvStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00529750 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00529750), iVar2 != 0)) {
    __cxa_atexit(std::__ndk1::mutex::~mutex,&DAT_00529728,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00529750);
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_00529728);
  if (DAT_00529758 != (void *)0x0) goto LAB_002ebaf0;
  pvVar3 = operator_new(0xd8);
  FUN_002ebf80();
  DAT_00529758 = pvVar3;
  uVar4 = FUN_002ebfe4();
  FUN_002ca5f0(local_b8,"GuardianBreadcrumbsHelper");
  local_70 = &PTR_FUN_00509e40;
  pcStack_68 = FUN_002ec1d4;
  local_60 = 0;
  pvStack_58 = DAT_00529758;
  local_50 = &local_70;
  FUN_002ec0ac(uVar4,local_b8,&local_70);
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_002eba54:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_002eba54;
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  uVar4 = FUN_002ebfe4();
  FUN_002ca5f0(local_b8,"GuardianBreadcrumbsHelper");
  local_a0 = &PTR_FUN_00509f40;
  pcStack_98 = FUN_002ec66c;
  local_90 = 0;
  pvStack_88 = DAT_00529758;
  local_80 = &local_a0;
  FUN_002ec0ac(uVar4,local_b8,&local_a0);
  if (&local_a0 == local_80) {
    pcVar5 = (code *)(*local_80)[4];
LAB_002ebad8:
    (*pcVar5)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_80)[5];
    goto LAB_002ebad8;
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
LAB_002ebaf0:
  pvVar3 = DAT_00529758;
  std::__ndk1::mutex::unlock((mutex *)&DAT_00529728);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar3;
}


// ==== 002ebde4  FUN_002ebde4  size=44

void FUN_002ebde4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_002eb988();
  FUN_002ebbe0(uVar1,param_1,param_2);
  return;
}


// ==== 002ebe10  FUN_002ebe10  size=68

void FUN_002ebe10(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_002eb988();
  uVar2 = FUN_003e1e78();
  *(undefined8 *)(lVar1 + 0x50) = uVar2;
  uVar2 = FUN_002eb988();
  FUN_002ebbe0(uVar2,param_1,param_2);
  return;
}


// ==== 002ebe54  FUN_002ebe54  size=116

void FUN_002ebe54(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_002eb988();
  local_30 = (long *)*param_1;
  *param_1 = 0;
  FUN_002ebeec(uVar3,&local_30);
  plVar2 = local_30;
  local_30 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030add4  FUN_0030add4  size=276

void FUN_0030add4(long *param_1)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_78 [8];
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (DAT_0052af88 != (long *)0x0) {
    plVar7 = DAT_0052af88;
    do {
      uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
      if (((uVar5 & 1) == 0) || (lVar6 = FUN_002f75b0(param_1 + 0x22,plVar7 + 2), lVar6 == 0)) {
        plVar1 = plVar7 + 2;
        lVar6 = FUN_002f75b0(param_1 + 0x27,plVar1);
        if (lVar6 == 0) {
          bVar3 = FUN_0030b814(param_1,(int)*plVar1);
          local_70 = plVar1;
          lVar6 = FUN_0030bfac(param_1 + 0x1d,plVar1,&DAT_00239960,&local_70,auStack_78);
          *(byte *)(lVar6 + 0x14) = bVar3 & 1;
        }
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  uVar4 = FUN_0030b8e0(param_1,"persist.oculus.guardian_spatial_anchor_max_count","-1");
  *(undefined4 *)(param_1 + 0x31) = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030aee8  FUN_0030aee8  size=272

void FUN_0030aee8(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,"Unknown");
  if (*(char **)(param_3 + 0x10) == (char *)0x0) {
    if (*(char **)(param_3 + 8) != (char *)0x0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(param_1,*(char **)(param_3 + 8));
    }
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_1,*(char **)(param_3 + 0x10));
  }
  if ((param_4 & 1) != 0) {
    uVar2 = FUN_002ca5f0(local_50,"persist.oculus.");
    FUN_0030b280(uVar2,param_1,local_50);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    uVar2 = FUN_002ca5f0(local_50,"oculus_");
    FUN_0030b280(uVar2,param_1,local_50);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    uVar2 = FUN_002ca5f0(local_50,"guardian_");
    FUN_0030b280(uVar2,param_1,local_50);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b690  FUN_0030b690  size=324

void FUN_0030b690(long param_1,undefined4 param_2)

{
  mutex *this;
  char cVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  byte local_68 [16];
  void *local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_4c = param_2;
  lVar4 = FUN_002f75b0(param_1 + 0xc0,&local_4c);
  if (lVar4 == 0) {
    lVar4 = FUN_002f75b0(param_1 + 0xe8,&local_4c);
    if (lVar4 == 0) {
      this = (mutex *)(param_1 + 0x160);
      std::__ndk1::mutex::lock(this);
      lVar4 = FUN_002f75b0(param_1 + 0x138,&local_4c);
      if (((lVar4 == 0) || (lVar4 = FUN_002f75b0(&DAT_0052af78,&local_4c), lVar4 == 0)) ||
         (*(long *)(lVar4 + 0x28) == 0)) {
        std::__ndk1::mutex::unlock(this);
      }
      else {
        FUN_002ca5f0(local_68);
        plVar5 = *(long **)(param_1 + 0x198);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 8))(plVar5,local_68);
        }
        if ((local_68[0] & 1) != 0) {
          operator_delete(local_58);
        }
        FUN_0030d1f8(param_1 + 0x138,&local_4c);
        FUN_0030b4f0(param_1);
        lVar4 = FUN_002f75b0(param_1 + 0xe8,&local_4c);
        std::__ndk1::mutex::unlock(this);
        if (lVar4 != 0) goto LAB_0030b6ec;
      }
      bVar3 = false;
      goto LAB_0030b6f8;
    }
LAB_0030b6ec:
    cVar1 = *(char *)(lVar4 + 0x14);
  }
  else {
    cVar1 = *(char *)(lVar4 + 0x14);
  }
  bVar3 = cVar1 != '\0';
LAB_0030b6f8:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}


// ==== 0033af74  FUN_0033af74  size=60

void * FUN_0033af74(void)

{
  void *pvVar1;
  
  if (DAT_0052c2d8 == (void *)0x0) {
    pvVar1 = operator_new(0x90);
    FUN_0033afc4();
    DAT_0052c2d8 = pvVar1;
  }
  return DAT_0052c2d8;
}


// ==== 0033afc4  FUN_0033afc4  size=568

void FUN_0033afc4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  byte abStack_210 [16];
  undefined8 uStack_200;
  undefined4 local_1f8 [2];
  undefined1 auStack_1f0 [24];
  undefined4 local_1d8;
  undefined1 auStack_1d0 [24];
  undefined4 local_1b8;
  undefined1 auStack_1b0 [24];
  undefined4 local_198;
  undefined1 auStack_190 [24];
  undefined4 local_178;
  undefined1 auStack_170 [24];
  undefined4 local_158;
  undefined1 auStack_150 [24];
  undefined4 local_138;
  undefined1 auStack_130 [24];
  undefined4 local_118;
  undefined1 auStack_110 [24];
  undefined4 local_f8;
  undefined1 auStack_f0 [24];
  undefined4 local_d8;
  undefined1 auStack_d0 [24];
  undefined4 local_b8;
  undefined1 auStack_b0 [24];
  undefined4 local_98;
  undefined1 auStack_90 [24];
  undefined4 local_78;
  undefined1 auStack_70 [24];
  undefined4 local_58;
  undefined1 local_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_0050d938;
  *(undefined4 *)((long)param_1 + 0x54) = 0x3f000000;
  param_1[7] = 0x3dcccccd3f000000;
  param_1[6] = 0;
  param_1[9] = 0x3ecccccd3f666666;
  param_1[8] = 0x3e9645a23f000000;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  local_1f8[0] = 1;
  FUN_002ca5f0(auStack_1f0,"CONFIG_PARM_HMD_TRIGGER_DIST");
  local_1d8 = 2;
  FUN_002ca5f0(auStack_1d0,"CONFIG_PARM_HAND_TRIGGER_DIST");
  local_1b8 = 6;
  FUN_002ca5f0(auStack_1b0,"CONFIG_PARM_HDM_VELOCITY_TRIGGER");
  local_198 = 7;
  FUN_002ca5f0(auStack_190,"CONFIG_PARM_HAND_VELOCITY_TRIGGER");
  local_178 = 8;
  FUN_002ca5f0(auStack_170,"CONFIG_PARM_SETTINGS_CONFIG");
  local_158 = 10;
  FUN_002ca5f0(auStack_150,"CONFIG_PARM_3DOF_MODE");
  local_138 = 0xd;
  FUN_002ca5f0(auStack_130,"CONFIG_SIMPLE_SETTING");
  local_118 = 0x10;
  FUN_002ca5f0(auStack_110,"CONFIG_PARM_GLANCEABLE_BOUNDARIES");
  local_f8 = 0x11;
  FUN_002ca5f0(auStack_f0,"CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR");
  local_d8 = 0x13;
  FUN_002ca5f0(auStack_d0,"CONFIG_PARM_INTRUSION_DETECTION");
  local_b8 = 0x14;
  FUN_002ca5f0(auStack_b0,"CONFIG_PARM_REALITY_TUNER_VALUE");
  local_98 = 0x1a;
  FUN_002ca5f0(auStack_90,"CONFIG_PARM_BLOCK_DESK_CREATION");
  local_78 = 0x17;
  FUN_002ca5f0(auStack_70,"CONFIG_PARM_ACTIVE_BOUND_TYPE");
  local_58 = 0x1d;
  FUN_002ca5f0(local_50,"CONFIG_SHOW_DEBUG_UI_TOGGLE");
  FUN_0033c2e8(param_1 + 0xf,local_1f8,0xe,&uStack_200);
  lVar2 = 0x1c0;
  do {
    if ((abStack_210[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_1f8 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b9bc  FUN_0033b9bc  size=2124

undefined4 FUN_0033b9bc(float param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0x50))();
  if ((uVar3 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp",
                 "Set config param command discarded. Guardian is disabled");
    uVar9 = 0xffffffff;
    goto LAB_0033c1d0;
  }
  FUN_0033b36c(&local_80,param_2,param_3);
  pvVar4 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar4 = local_70;
  }
  FUN_002d140c((double)param_1,4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp"
               ,"Guardian: GuardianSetConfigParam %s, %f",pvVar4);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
  pvVar4 = (void *)(**(code **)(*(long *)CONCAT71(uStack_7f,local_80) + 0x68))();
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  uVar9 = 0xffffffff;
  switch(param_3) {
  case 1:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    uVar9 = NEON_fminnm(param_1 * 0.9 + 0.1,0x3f800000);
    *(undefined4 *)(lVar5 + 0x234) = uVar9;
    break;
  case 2:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    uVar9 = NEON_fminnm(param_1 * 0.9 + 0.1,0x3f800000);
    *(undefined4 *)(lVar5 + 0x238) = uVar9;
    break;
  default:
    goto switchD_0033bad8_caseD_3;
  case 6:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    uVar9 = NEON_fminnm(param_1 + 0.4,0x3fb33333);
    *(undefined4 *)(lVar6 + 0x23c) = uVar9;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    goto LAB_0033c05c;
  case 7:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    uVar9 = NEON_fminnm(param_1 + 0.0,0x3f800000);
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(undefined4 *)(lVar5 + 0x240) = uVar9;
    break;
  case 8:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    p_Var2 = local_78;
    *(float *)(lVar6 + 0x228) = param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    if ((int)*(float *)((long)pvVar4 + 4) == 0) {
      memcpy((void *)(param_2 + 0x30),pvVar4,0x41);
      FUN_0033b6ec(*(undefined4 *)((long)pvVar4 + 0x24),param_2);
      pcVar7 = *(code **)(**(long **)(param_2 + 0x18) + 0x178);
    }
    else {
      uVar10 = *(undefined4 *)(param_2 + 0x40);
      uVar12 = *(undefined4 *)(param_2 + 0x44);
      uVar9 = *(undefined4 *)(param_2 + 0x48);
      uVar11 = *(undefined4 *)(param_2 + 0x4c);
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      p_Var2 = local_78;
      *(undefined4 *)(lVar6 + 0x238) = uVar12;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      p_Var2 = local_78;
      *(undefined4 *)(lVar6 + 0x240) = uVar11;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      p_Var2 = local_78;
      *(undefined4 *)(lVar6 + 0x234) = uVar10;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      *(undefined4 *)(lVar6 + 0x23c) = uVar9;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
      pcVar7 = *(code **)(**(long **)(param_2 + 0x18) + 0x180);
    }
LAB_0033c164:
    (*pcVar7)();
    goto LAB_0033c168;
  case 10:
    (**(code **)(**(long **)(param_2 + 0x20) + 0x200))(*(long **)(param_2 + 0x20),param_1 != 0.0);
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(bool *)(lVar5 + 0x245) = param_1 == 2.0;
    break;
  case 0xd:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    uVar9 = NEON_fminnm(param_1 + 0.0,0x3f800000);
    *(undefined4 *)(lVar6 + 0x248) = uVar9;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    FUN_0033b6ec(*(undefined4 *)((long)pvVar4 + 0x24),param_2);
    goto LAB_0033c168;
  case 0x10:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    *(bool *)(lVar6 + 0x24c) = param_1 != 0.0;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    if (param_1 != 0.0) {
      pcVar7 = *(code **)(**(long **)(param_2 + 0x18) + 0x210);
      goto LAB_0033c164;
    }
    goto LAB_0033c168;
  case 0x11:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    *(float *)(lVar6 + 0x250) = param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    (**(code **)(**(long **)(param_2 + 8) + 0x2e8))(*(long **)(param_2 + 8),(int)param_1);
    (**(code **)(**(long **)(param_2 + 0x18) + 0x228))();
    (**(code **)(**(long **)(param_2 + 8) + 0xc0))(0x3ff0000000000000,*(long **)(param_2 + 8),0,0);
    goto LAB_0033c168;
  case 0x13:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(bool *)(lVar5 + 0x254) = param_1 != 0.0;
    break;
  case 0x14:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    *(int *)(lVar6 + 600) = (int)param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    goto LAB_0033c05c;
  }
  *puVar8 = 1;
  puVar8[0x11] = 1;
LAB_0033c05c:
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_78 + 0x10))(local_78);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
LAB_0033c168:
  uVar9 = 0;
switchD_0033bad8_caseD_3:
  (**(code **)(**(long **)(param_2 + 0x18) + 400))(*(undefined4 *)((long)pvVar4 + 0x10));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x198))(*(undefined4 *)((long)pvVar4 + 0x18));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x1a0))(*(undefined4 *)((long)pvVar4 + 0x14));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x1a8))(*(undefined4 *)((long)pvVar4 + 0x1c));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x1b0))(*(undefined4 *)((long)pvVar4 + 0x24));
LAB_0033c1d0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


// ==== 003e9054  FUN_003e9054  size=188

undefined * FUN_003e9054(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005400c0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005400c0), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = 0;
    FUN_003e9144(&local_50);
    FUN_003eedf0(&DAT_00540060,"GuardianDialogInfo",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_005400c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00540060;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e9144  FUN_003e9144  size=400

void FUN_003e9144(undefined8 param_1)

{
  long lVar1;
  char *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 local_160;
  char *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
                    /* try { // try from 003e9150 to 004e915b has its CatchHandler @ 003e9290 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e915c to 004e92af has its CatchHandler @ 003e8fc4 */
  local_38 = *(long *)(lVar1 + 0x28);
  local_198 = "DialogType";
  uStack_190 = 0;
  local_188 = FUN_003627dc();
  local_180 = 0;
  local_178 = "IsDialogValid";
  uStack_170 = 4;
  local_168 = FUN_00361954();
  local_160 = 0;
  local_158 = "IsEnteringGuardianDialog";
  uStack_150 = 5;
  local_148 = FUN_00361954();
  local_140 = 0;
  local_138 = "IsExitingGuardianDialog";
  uStack_130 = 6;
  local_128 = FUN_00361954();
  local_120 = 0;
  local_118 = "IsEnteringGuardianSetup";
  uStack_110 = 7;
  local_108 = FUN_00361954();
  local_100 = 0;
  local_f8 = "IsErrorDialog";
  uStack_f0 = 8;
  local_e8 = FUN_00361954();
  local_e0 = 0;
  local_d8 = "IsSetupDialog";
  uStack_d0 = 9;
  local_c8 = FUN_00361954();
  local_c0 = 0;
  local_b8 = "ShouldHideControllerRayForMRSurfaceFlow";
  uStack_b0 = 10;
  local_a8 = FUN_00361954();
  local_a0 = 0;
  local_98 = "ShouldPlaySetupAudio";
  uStack_90 = 0xb;
  local_88 = FUN_00361954();
  local_80 = 0;
  local_78 = "CanPlaySetupAudio";
  uStack_70 = 0xc;
  local_68 = FUN_00361954();
  local_60 = 0;
  local_58 = "IsGlanceableDialog";
  uStack_50 = 0xd;
  local_48 = FUN_00361954();
                    /* catch() { ... } // from try @ 003e9150 with catch @ 003e9290 */
                    /* catch() { ... } // from try @ 003e9114 with catch @ 003e9294 */
  local_40 = 0;
  FUN_003b8d04(param_1,&local_198,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b4ac  FUN_0030b4ac  size=68

void FUN_0030b4ac(long param_1,undefined4 param_2)

{
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 400) = param_2;
  *(undefined1 *)(param_1 + 0x89) = 1;
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x60));
  return;
}


// ==== 00317b70  FUN_00317b70  size=128

void FUN_00317b70(long param_1)

{
  long lVar1;
  undefined1 auStack_40 [8];
  long *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00317c04(auStack_40,*(undefined8 *)(param_1 + 0x40),
               "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0x3f);
  if (*(long *)(param_1 + 0x48) != 0) {
    (**(code **)(*local_38 + 0xb0))();
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  FUN_00317c80(auStack_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00317cd0  FUN_00317cd0  size=1648

void FUN_00317cd0(long *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  void *__ptr;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseGuardianSettings()");
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
  }
  uVar3 = (**(code **)(*param_1 + 0x18))(param_1,__ptr,"guardian_settings.json");
  if ((uVar3 & 1) == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseGuardianSettings %s NOT found.","guardian_settings.json")
    ;
    goto joined_r0x00317de8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseGuardianSettings %s found.","guardian_settings.json");
  lVar4 = FUN_002f9994(__ptr,"settings");
  if (lVar4 == 0) goto joined_r0x00317de8;
  lVar5 = FUN_002f9994(lVar4,"settingsConfiguration");
  fVar7 = 0.0;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar8 = *(double *)(lVar5 + 8);
      if (-3.4028234663852886e+38 <= dVar8) {
        if (dVar8 <= 3.4028234663852886e+38) {
          fVar7 = (float)dVar8;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  *(float *)(param_2 + 4) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"hmdTriggerDistance");
  fVar7 = 0.5;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else {
      fVar7 = 0.5;
      if (iVar1 == 5) {
        dVar8 = *(double *)(lVar5 + 8);
        if (-3.4028234663852886e+38 <= dVar8) {
          if (dVar8 <= 3.4028234663852886e+38) {
            fVar7 = (float)dVar8;
          }
          else {
            fVar7 = 3.4028235e+38;
          }
        }
        else {
          fVar7 = -3.4028235e+38;
        }
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= 0.1) {
    fVar7 = 0.1;
  }
  *(float *)(param_2 + 0x10) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"handTriggerDistance");
  fVar7 = 0.2935;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar8 = *(double *)(lVar5 + 8);
      if (-3.4028234663852886e+38 <= dVar8) {
        if (dVar8 <= 3.4028234663852886e+38) {
          fVar7 = (float)dVar8;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= 0.1) {
    fVar7 = 0.1;
  }
  *(float *)(param_2 + 0x14) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"hmdTriggerVelocity");
  fVar7 = 0.9;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar8 = *(double *)(lVar5 + 8);
      if (-3.4028234663852886e+38 <= dVar8) {
        if (dVar8 <= 3.4028234663852886e+38) {
          fVar7 = (float)dVar8;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  fVar9 = 0.4;
  fVar7 = (float)NEON_fminnm(fVar7,0x3fb33333);
  if (fVar7 <= 0.4) {
    fVar7 = fVar9;
  }
  *(float *)(param_2 + 0x18) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"handTriggerVelocity");
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar9 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar9 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar8 = *(double *)(lVar5 + 8);
      if (-3.4028234663852886e+38 <= dVar8) {
        if (dVar8 <= 3.4028234663852886e+38) {
          fVar9 = (float)dVar8;
        }
        else {
          fVar9 = 3.4028235e+38;
        }
      }
      else {
        fVar9 = -3.4028235e+38;
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar9,0x3f800000);
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  *(float *)(param_2 + 0x1c) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"was3dofForcedOn");
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = **(char **)(lVar5 + 8) == 't';
  }
  *(bool *)(param_2 + 0x21) = bVar2;
  lVar5 = FUN_002f9994(lVar4,"simpleSetting");
  fVar7 = 0.5;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else {
      fVar7 = 0.5;
      if (iVar1 == 5) {
        dVar8 = *(double *)(lVar5 + 8);
        if (-3.4028234663852886e+38 <= dVar8) {
          if (dVar8 <= 3.4028234663852886e+38) {
            fVar7 = (float)dVar8;
          }
          else {
            fVar7 = 3.4028235e+38;
          }
        }
        else {
          fVar7 = -3.4028235e+38;
        }
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  *(float *)(param_2 + 0x24) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"isGlanceableBoundariesOn");
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = **(char **)(lVar5 + 8) == 't';
  }
  *(bool *)(param_2 + 0x28) = bVar2;
  lVar5 = FUN_002f9994(lVar4,"customizationBoundaryColor");
  fVar7 = 0.0;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else {
      fVar7 = 0.0;
      if (iVar1 == 5) {
        dVar8 = *(double *)(lVar5 + 8);
        if (-3.4028234663852886e+38 <= dVar8) {
          if (dVar8 <= 3.4028234663852886e+38) {
            fVar7 = (float)dVar8;
          }
          else {
            fVar7 = 3.4028235e+38;
          }
        }
        else {
          fVar7 = -3.4028235e+38;
        }
      }
    }
  }
  *(float *)(param_2 + 0x2c) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"isIntrusionDetectionEnabled");
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = **(char **)(lVar5 + 8) == 't';
  }
  *(bool *)(param_2 + 0x30) = bVar2;
  lVar4 = FUN_002f9994(lVar4,"realityTunerValue");
  if (lVar4 == 0) {
LAB_003182fc:
    uVar6 = 0;
  }
  else {
    iVar1 = *(int *)(lVar4 + 0x10);
    if (iVar1 == 3) {
      lVar4 = *(long *)(lVar4 + 8);
      if (-1 < lVar4) {
        uVar6 = (uint)lVar4;
        if (0xff < lVar4) {
          uVar6 = 0xffffffff;
        }
        goto LAB_00318300;
      }
      goto LAB_003182fc;
    }
    if (iVar1 == 5) {
      dVar8 = *(double *)(lVar4 + 8);
      if (dVar8 < 0.0) goto LAB_003182fc;
      if (dVar8 <= 255.0) {
        uVar6 = (uint)dVar8;
      }
      else {
        uVar6 = 0xff;
      }
    }
    else {
      if (iVar1 != 4) goto LAB_003182fc;
      uVar6 = (uint)*(ulong *)(lVar4 + 8);
      if (0xff < *(ulong *)(lVar4 + 8)) {
        uVar6 = 0xffffffff;
      }
    }
  }
LAB_00318300:
  *(uint *)(param_2 + 0x34) = uVar6 & 0xff;
joined_r0x00317de8:
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_002ff0c4(__ptr,1);
  free(__ptr);
  return;
}


// ==== 00318340  FUN_00318340  size=1636

void FUN_00318340(long *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  void *__ptr;
  long *plVar4;
  char *pcVar5;
  long *plVar6;
  undefined8 *puVar7;
  char *pcVar8;
  ulong uVar9;
  float fVar10;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::WriteGuardianSettings()");
  if ((int)param_1[7] == -1) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::WriteGuardianSettings cannot write settings, directory not set."
                );
    return;
  }
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
    plVar4 = (long *)FUN_002fb360(__ptr);
    pcVar5 = malloc(9);
    *plVar4 = (long)pcVar5;
    if (pcVar5 != (char *)0x0) {
      builtin_strncpy(pcVar5,"settings",9);
      *(undefined1 *)(*plVar4 + 8) = 0;
    }
    FUN_002ff0c4(plVar4,0);
    *(undefined4 *)(plVar4 + 2) = 7;
    plVar6 = (long *)FUN_002fb360(plVar4);
    puVar7 = malloc(8);
    *plVar6 = (long)puVar7;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0x6e6f6973726576;
      *(undefined1 *)(*plVar6 + 7) = 0;
    }
    FUN_002ff0c4(plVar6,0);
    *(undefined4 *)(plVar6 + 2) = 3;
    plVar6[1] = 6;
    if ((int)plVar4[2] == 7) {
      plVar6 = (long *)FUN_002fb360(plVar4);
      pcVar5 = malloc(0x16);
      *plVar6 = (long)pcVar5;
      if (pcVar5 != (char *)0x0) {
        builtin_strncpy(pcVar5,"settingsConfiguration",0x16);
        *(undefined1 *)(*plVar6 + 0x15) = 0;
      }
      fVar10 = *(float *)(param_2 + 4);
      FUN_002ff0c4(plVar6,0);
      *(undefined4 *)(plVar6 + 2) = 5;
      plVar6[1] = (long)(double)fVar10;
      if ((int)plVar4[2] == 7) {
        plVar6 = (long *)FUN_002fb360(plVar4);
        pcVar5 = malloc(0x13);
        *plVar6 = (long)pcVar5;
        if (pcVar5 != (char *)0x0) {
          builtin_strncpy(pcVar5,"hmdTriggerDistance",0x13);
          *(undefined1 *)(*plVar6 + 0x12) = 0;
        }
        fVar10 = *(float *)(param_2 + 0x10);
        FUN_002ff0c4(plVar6,0);
        *(undefined4 *)(plVar6 + 2) = 5;
        plVar6[1] = (long)(double)fVar10;
        if ((int)plVar4[2] == 7) {
          plVar6 = (long *)FUN_002fb360(plVar4);
          pcVar5 = malloc(0x14);
          *plVar6 = (long)pcVar5;
          if (pcVar5 != (char *)0x0) {
            builtin_strncpy(pcVar5,"handTriggerDistance",0x14);
            *(undefined1 *)(*plVar6 + 0x13) = 0;
          }
          fVar10 = *(float *)(param_2 + 0x14);
          FUN_002ff0c4(plVar6,0);
          *(undefined4 *)(plVar6 + 2) = 5;
          plVar6[1] = (long)(double)fVar10;
          if ((int)plVar4[2] == 7) {
            plVar6 = (long *)FUN_002fb360(plVar4);
            pcVar5 = malloc(0x13);
            *plVar6 = (long)pcVar5;
            if (pcVar5 != (char *)0x0) {
              builtin_strncpy(pcVar5,"hmdTriggerVelocity",0x13);
              *(undefined1 *)(*plVar6 + 0x12) = 0;
            }
            fVar10 = *(float *)(param_2 + 0x18);
            FUN_002ff0c4(plVar6,0);
            *(undefined4 *)(plVar6 + 2) = 5;
            plVar6[1] = (long)(double)fVar10;
            if ((int)plVar4[2] == 7) {
              plVar6 = (long *)FUN_002fb360(plVar4);
              pcVar5 = malloc(0x14);
              *plVar6 = (long)pcVar5;
              if (pcVar5 != (char *)0x0) {
                builtin_strncpy(pcVar5,"handTriggerVelocity",0x14);
                *(undefined1 *)(*plVar6 + 0x13) = 0;
              }
              fVar10 = *(float *)(param_2 + 0x1c);
              FUN_002ff0c4(plVar6,0);
              *(undefined4 *)(plVar6 + 2) = 5;
              plVar6[1] = (long)(double)fVar10;
              if ((int)plVar4[2] == 7) {
                plVar6 = (long *)FUN_002fb360(plVar4);
                pcVar5 = malloc(0x10);
                *plVar6 = (long)pcVar5;
                if (pcVar5 != (char *)0x0) {
                  builtin_strncpy(pcVar5,"was3dofForcedOn",0x10);
                  *(undefined1 *)(*plVar6 + 0xf) = 0;
                }
                cVar2 = *(char *)(param_2 + 0x21);
                FUN_002ff0c4(plVar6,0);
                pcVar5 = "true";
                pcVar1 = "false";
                *(undefined4 *)(plVar6 + 2) = 2;
                pcVar8 = pcVar1;
                if (cVar2 != '\0') {
                  pcVar8 = pcVar5;
                }
                plVar6[1] = (long)pcVar8;
                if ((int)plVar4[2] == 7) {
                  plVar6 = (long *)FUN_002fb360(plVar4);
                  pcVar8 = malloc(0xe);
                  *plVar6 = (long)pcVar8;
                  if (pcVar8 != (char *)0x0) {
                    builtin_strncpy(pcVar8,"simpleSetting",0xe);
                    *(undefined1 *)(*plVar6 + 0xd) = 0;
                  }
                  fVar10 = *(float *)(param_2 + 0x24);
                  FUN_002ff0c4(plVar6,0);
                  *(undefined4 *)(plVar6 + 2) = 5;
                  plVar6[1] = (long)(double)fVar10;
                  if ((int)plVar4[2] == 7) {
                    plVar6 = (long *)FUN_002fb360(plVar4);
                    pcVar8 = malloc(0x19);
                    *plVar6 = (long)pcVar8;
                    if (pcVar8 != (char *)0x0) {
                      builtin_strncpy(pcVar8,"isGlanceableBoundariesOn",0x19);
                      *(undefined1 *)(*plVar6 + 0x18) = 0;
                    }
                    cVar2 = *(char *)(param_2 + 0x28);
                    FUN_002ff0c4(plVar6,0);
                    *(undefined4 *)(plVar6 + 2) = 2;
                    pcVar8 = pcVar1;
                    if (cVar2 != '\0') {
                      pcVar8 = pcVar5;
                    }
                    plVar6[1] = (long)pcVar8;
                    if ((int)plVar4[2] == 7) {
                      plVar6 = (long *)FUN_002fb360(plVar4);
                      pcVar8 = malloc(0x1b);
                      *plVar6 = (long)pcVar8;
                      if (pcVar8 != (char *)0x0) {
                        builtin_strncpy(pcVar8,"customizationBoundaryColor",0x1b);
                        *(undefined1 *)(*plVar6 + 0x1a) = 0;
                      }
                      fVar10 = *(float *)(param_2 + 0x2c);
                      FUN_002ff0c4(plVar6,0);
                      *(undefined4 *)(plVar6 + 2) = 5;
                      plVar6[1] = (long)(double)fVar10;
                      if ((int)plVar4[2] == 7) {
                        plVar6 = (long *)FUN_002fb360(plVar4);
                        pcVar8 = malloc(0x1c);
                        *plVar6 = (long)pcVar8;
                        if (pcVar8 != (char *)0x0) {
                          builtin_strncpy(pcVar8,"isIntrusionDetectionEnabled",0x1c);
                          *(undefined1 *)(*plVar6 + 0x1b) = 0;
                        }
                        cVar2 = *(char *)(param_2 + 0x30);
                        FUN_002ff0c4(plVar6,0);
                        *(undefined4 *)(plVar6 + 2) = 2;
                        if (cVar2 != '\0') {
                          pcVar1 = pcVar5;
                        }
                        plVar6[1] = (long)pcVar1;
                        if ((int)plVar4[2] == 7) {
                          plVar4 = (long *)FUN_002fb360(plVar4);
                          pcVar5 = malloc(0x12);
                          *plVar4 = (long)pcVar5;
                          if (pcVar5 != (char *)0x0) {
                            builtin_strncpy(pcVar5,"realityTunerValue",0x12);
                            *(undefined1 *)(*plVar4 + 0x11) = 0;
                          }
                          bVar3 = *(byte *)(param_2 + 0x34);
                          FUN_002ff0c4(plVar4,0);
                          *(undefined4 *)(plVar4 + 2) = 4;
                          plVar4[1] = (ulong)bVar3;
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
    }
    uVar9 = (**(code **)(*param_1 + 0x30))(param_1,__ptr,"guardian_settings.json");
    if ((uVar9 & 1) == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                   "Failed to write JSON File");
    }
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    return;
  }
  return;
}


// ==== 003189a4  FUN_003189a4  size=312

bool FUN_003189a4(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00317c04(auStack_50,*(undefined8 *)(param_1 + 0x40),
               "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0xdd);
  FUN_00318b04(auStack_68,local_48,param_3);
  lVar3 = FUN_00318b84(local_48,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x38),local_60);
  if (lVar3 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper ReadUserJSONFile returned null.");
    bVar2 = false;
  }
  else {
    FUN_00318c20(auStack_80,local_48,lVar3);
    bVar2 = false;
    if ((param_2 != 0) && (local_70 != 0)) {
      FUN_002ff0c4(param_2,1);
      local_58 = 0;
      FUN_002fabac(param_2,0,local_70,&local_58);
      bVar2 = local_58 == 0;
      if (local_58 != 0) {
        FUN_002ff0c4(param_2,1);
      }
    }
    FUN_00318ca4(auStack_80);
  }
  FUN_00318d18(auStack_68);
  FUN_00317c80(auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00318b84  FUN_00318b84  size=156

void FUN_00318b84(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x118))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00318dc4  FUN_00318dc4  size=136

void FUN_00318dc4(long *param_1,long param_2)

{
  ulong uVar1;
  char *pcVar2;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "WriteJSONFile(ksJson*)");
  if (param_2 == 0) {
    pcVar2 = "WriteJSONFile(ksJson*) root is null";
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,"guardian_info.json");
    if ((uVar1 & 1) != 0) {
      return;
    }
    pcVar2 = "Failed to write JSON File";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",pcVar2);
  return;
}


// ==== 00318e4c  FUN_00318e4c  size=276

bool FUN_00318e4c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_50 [2];
  undefined8 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = (void *)0x0;
  local_5c = 0;
  if (param_2 != 0) {
    local_58 = (void *)0x0;
    local_5c = 0;
    local_50[0] = 0;
    FUN_002ff1dc(param_2,0,&local_58,&local_5c,local_50,0,1);
    local_5c = local_50[0];
  }
  FUN_00317c04(local_50,*(undefined8 *)(param_1 + 0x40),
               "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0xfe);
  FUN_00318b04(auStack_70,local_48,param_3);
  FUN_00318b04(auStack_80,local_48,local_58);
  cVar2 = FUN_00318f94(local_48,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x38),local_68,local_78);
  free(local_58);
  FUN_00318d18(auStack_80);
  FUN_00318d18(auStack_70);
  FUN_00317c80(local_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return cVar2 != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00318f94  FUN_00318f94  size=156

void FUN_00318f94(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x130))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00319030  FUN_00319030  size=260

void FUN_00319030(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *__ptr;
  ulong uVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseJSONFile()");
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,__ptr,"guardian_info.json");
  if ((uVar1 & 1) == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseJSONFile maps NOT found.");
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseJSONFile maps found.");
    FUN_00319134(param_1,__ptr,param_2,param_3,param_4);
  }
  if (__ptr != (void *)0x0) {
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00319134  FUN_00319134  size=1500

void FUN_00319134(undefined8 param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_108;
  byte local_f0 [8];
  ulong local_e8;
  char *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c0 [16];
  void *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  ulong local_90 [2];
  uint *local_80;
  code *pcStack_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (param_2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(uint *)(param_2 + 0x18);
  }
  if (4 < (DAT_005267a0 & 0xf)) {
    FUN_0031c09c(&DAT_00526790,5,"{} parsing {} objects",0x15,"ParseDataFromJson",0x11,
                 (long)(int)uVar10);
  }
  FUN_002ca5f0(local_a8,&DAT_00232a58);
  FUN_002ca5f0(local_c0,&DAT_00232a58);
  FUN_002ca5f0(local_d8,&DAT_00232a58);
  if ((int)uVar10 < 1) {
    iVar11 = 0;
    local_108 = 0;
  }
  else {
    uVar12 = 0;
    iVar11 = 0;
    uVar13 = (ulong)uVar10;
    pcVar9 = (char *)((ulong)local_f0 | 1);
    local_108 = 0;
    do {
      if (((param_2 == 0) || (1 < *(int *)(param_2 + 0x10) - 7U)) ||
         ((long)*(int *)(param_2 + 0x18) <= (long)uVar12)) {
        lVar8 = 0;
      }
      else {
        uVar10 = 0;
        if ((uVar12 >> 4 & 0xfffffff) != 0) {
          uVar10 = 0x20 - (int)LZCOUNT((uint)(uVar12 >> 4) & 0xfffffff);
        }
        iVar1 = 0;
        if (uVar10 != 0) {
          iVar1 = -0x10 << (ulong)(uVar10 - 1 & 0x1f);
        }
        lVar8 = *(long *)(*(long *)(param_2 + 8) + (ulong)uVar10 * 8) +
                (long)((int)uVar12 + iVar1) * 0x20;
      }
      if (4 < (DAT_005267a0 & 0xf)) {
        FUN_003263c0(&DAT_00526790,5,"{} parsing object {} mapObj == NULL?: {} ",0x29,
                     "ParseDataFromJson",0x11,uVar12,lVar8 == 0);
      }
      if (lVar8 == 0) {
LAB_003195c0:
        if (4 < (DAT_005267a0 & 0xf)) {
          FUN_0031c09c(&DAT_00526790,5,"{} finished parsing object {}  ",0x1f,"ParseDataFromJson",
                       0x11,uVar12);
        }
      }
      else {
        lVar5 = FUN_002f9994(lVar8,"guardianId");
        if (lVar5 == 0) {
          lVar5 = FUN_002f9994(lVar8,"surfaceId");
          if (lVar5 == 0) {
            lVar5 = FUN_002f9994(lVar8,"roomEntityId");
            if (lVar5 != 0) {
              uVar6 = FUN_0031ad68(lVar5,lVar8,param_5);
              if ((uVar6 & 1) == 0) {
                if ((DAT_005267a0 & 0xf) != 0) {
                  FUN_0031c09c(&DAT_00526790,1,"{} failed to parse room entity data {}",0x26,
                               "ParseDataFromJson",0x11,uVar13);
                }
              }
              else {
                if (4 < (DAT_005267a0 & 0xf)) {
                  FUN_0031c09c(&DAT_00526790,5,"{} parsed room entity data {}",0x1d,
                               "ParseDataFromJson",0x11,uVar13);
                }
                puVar7 = (uint *)(*param_5 +
                                 (long)((int)((ulong)(param_5[1] - *param_5) >> 3) * -0x3d70a3d7 +
                                       -1) * 200);
                local_80 = puVar7 + 2;
                local_90[0] = (ulong)*puVar7;
                local_90[1] = 0;
                pcStack_78 = FUN_003264c0;
                fmt::v8::vformat(local_f0,"{}:{}, ",7,0xf2,local_90);
                uVar6 = (ulong)(local_f0[0] >> 1);
                pcVar4 = pcVar9;
                if ((local_f0[0] & 1) != 0) {
                  uVar6 = local_e8;
                  pcVar4 = local_e0;
                }
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(local_d8,pcVar4,uVar6);
                if ((local_f0[0] & 1) != 0) {
                  operator_delete(local_e0);
                }
                local_108 = CONCAT44(local_108._4_4_,(int)local_108 + 1);
              }
            }
          }
          else {
            uVar6 = FUN_0031a578(lVar5,lVar8,param_4);
            if ((uVar6 & 1) == 0) {
              if ((DAT_005267a0 & 0xf) != 0) {
                FUN_0031c09c(&DAT_00526790,1,"{} failed to parse surface data {}",0x22,
                             "ParseDataFromJson",0x11,uVar13);
              }
            }
            else {
              lVar8 = *param_4 +
                      (long)((int)((ulong)(param_4[1] - *param_4) >> 4) * 0x38e38e39 + -1) * 0x90;
              local_90[0] = (ulong)*(uint *)(lVar8 + 4);
              local_80 = (uint *)(lVar8 + 0x40);
              local_90[1] = 0;
              pcStack_78 = FUN_003264c0;
              fmt::v8::vformat(local_f0,"{}:{}, ",7,0xf2,local_90);
              uVar6 = (ulong)(local_f0[0] >> 1);
              pcVar4 = pcVar9;
              if ((local_f0[0] & 1) != 0) {
                uVar6 = local_e8;
                pcVar4 = local_e0;
              }
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (local_c0,pcVar4,uVar6);
              if ((local_f0[0] & 1) != 0) {
                operator_delete(local_e0);
              }
              local_108 = CONCAT44(local_108._4_4_ + 1,(int)local_108);
            }
          }
          goto LAB_003195c0;
        }
        uVar6 = FUN_003197a4(param_1,lVar8,param_3);
        if ((uVar6 & 1) != 0) {
          puVar7 = (uint *)(*param_3 +
                           (long)((int)((ulong)(param_3[1] - *param_3) >> 6) * -0x33333333 + -1) *
                           0x140);
          local_80 = puVar7 + 0x28;
          local_90[0] = (ulong)*puVar7;
          local_90[1] = 0;
          pcStack_78 = FUN_003264c0;
          fmt::v8::vformat(local_f0,"{}:{}, ",7,0xf2,local_90);
          uVar6 = (ulong)(local_f0[0] >> 1);
          pcVar4 = pcVar9;
          if ((local_f0[0] & 1) != 0) {
            uVar6 = local_e8;
            pcVar4 = local_e0;
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (local_a8,pcVar4,uVar6);
          if ((local_f0[0] & 1) != 0) {
            operator_delete(local_e0);
          }
          iVar11 = iVar11 + 1;
          goto LAB_003195c0;
        }
        if ((DAT_005267a0 & 0xf) != 0) {
          FUN_0031c09c(&DAT_00526790,1,"{} failed to parse guardian data {}",0x23,
                       "ParseDataFromJson",0x11,uVar13);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar13 != uVar12);
  }
  pvVar2 = (void *)((ulong)local_a8 | 1);
  if (((byte)local_a8[0] & 1) != 0) {
    pvVar2 = local_98;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed guardians %i: %s",iVar11,pvVar2);
  pvVar2 = (void *)((ulong)local_c0 | 1);
  if (((byte)local_c0[0] & 1) != 0) {
    pvVar2 = local_b0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed surfaces %i: %s",local_108._4_4_,pvVar2);
  pvVar2 = (void *)((ulong)local_d8 | 1);
  if (((byte)local_d8[0] & 1) != 0) {
    pvVar2 = local_c8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "parsed room entities %i: %s",local_108 & 0xffffffff,pvVar2);
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


