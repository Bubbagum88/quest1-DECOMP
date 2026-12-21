// input-and-interaction part 7 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002a5ef0  LaunchController__FUN_002a5ef0  [source]
//   002a68a4  LaunchController__FUN_002a68a4  [neighbor]
//   002a6910  LaunchController__FUN_002a6910  [neighbor]
//   002a6b30  LaunchController__FUN_002a6b30  [neighbor]
//   002a6bcc  LaunchController__FUN_002a6bcc  [source]
//   002a6d14  LaunchController__FUN_002a6d14  [neighbor]
//   002a6e24  LaunchController__FUN_002a6e24  [source]
//   002a6fec  LaunchController__FUN_002a6fec  [neighbor]
//   002a701c  LaunchController__FUN_002a701c  [source]
//   002a72d8  LaunchController::PendingLaunchOverwrite  [tag]
//   002a7544  LaunchController__FUN_002a7544  [neighbor]
//   002a77ec  LaunchController__FUN_002a77ec  [neighbor]
//   002a78bc  LaunchController__FUN_002a78bc  [source]
//   002a79f8  LaunchController__FUN_002a79f8  [neighbor]
//   002a7a44  LaunchController__FUN_002a7a44  [neighbor]
//   002a8004  LaunchController__FUN_002a8004  [source]
//   002a8444  LaunchController__FUN_002a8444  [neighbor]
//   002a8488  LaunchController__FUN_002a8488  [neighbor]
//   002a856c  LaunchController__FUN_002a856c  [source]
//   002a897c  LaunchController__FUN_002a897c  [neighbor]
//   002a89ec  LaunchController__FUN_002a89ec  [source]
//   002a8c84  LaunchController__FUN_002a8c84  [neighbor]
//   002a8f7c  LaunchController__FUN_002a8f7c  [source]
//   002a910c  LaunchController__FUN_002a910c  [neighbor]
//   002a9228  LaunchController__FUN_002a9228  [neighbor]
//   002a92f0  LaunchController__FUN_002a92f0  [neighbor]
//   002a94cc  LaunchController__FUN_002a94cc  [source]
//   002a9538  LaunchController__FUN_002a9538  [neighbor]
//   002a962c  LaunchController__FUN_002a962c  [neighbor]
//   002a96fc  LaunchController__FUN_002a96fc  [source]
//   002a97b0  LaunchController__FUN_002a97b0  [neighbor]
//   002a994a  LaunchController__FUN_002a994a  [neighbor]
//   002a9ab4  LaunchController__FUN_002a9ab4  [neighbor]
//   002a9b4c  LaunchController::Launch  [tag]
//   002a9cbc  LaunchController__FUN_002a9cbc  [neighbor]
//   002a9d40  LaunchController__FUN_002a9d40  [source]
//   002a9e10  LaunchController__FUN_002a9e10  [neighbor]
//   002a9ef0  LaunchController__FUN_002a9ef0  [neighbor]
//   002a9fec  LaunchController__FUN_002a9fec  [neighbor]
//   002aa328  LaunchController__FUN_002aa328  [neighbor]
//   002aa428  LaunchController__FUN_002aa428  [source]
//   002aa864  LaunchController__FUN_002aa864  [source]
//   002aac78  LaunchController__FUN_002aac78  [source]
//   002abbb4  LaunchController__FUN_002abbb4  [source]
//   002ac07c  LaunchController::Entry  [checklist]
//   002bad40  LaunchController::ProcessPendingLaunch  [checklist]
//   001e4ae0  LegacyInteractionRouter__FUN_001e4ae0  [source]
//   001e5648  LegacyInteractionRouter__FUN_001e5648  [source]
//   001e5848  LegacyInteractionRouter__FUN_001e5848  [neighbor]
//   001e5988  LegacyInteractionRouter__FUN_001e5988  [source]

// ==== 002a5ef0  FUN_002a5ef0  size=2002

undefined8
FUN_002a5ef0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ulonglong *puVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  byte bVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  char *pcVar17;
  byte local_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  char local_84;
  char local_83;
  char local_82;
  char local_81;
  char cStack_80;
  char cStack_7f;
  char cStack_7e;
  undefined4 uStack_7d;
  undefined4 uStack_79;
  undefined4 local_75;
  byte local_6c [8];
  undefined4 local_64;
  undefined8 local_60;
  char *local_58;
  byte local_50;
  char local_4f [3];
  uint local_4c;
  char *local_48;
  char local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 local_30;
  uint local_2c;
  char *local_28;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = (char *)0x0;
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  FUN_0026e9a0(param_1 + 1,&local_30,&local_40);
  bVar1 = *(byte *)(param_1 + 4);
  uVar9 = param_1[5];
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
  }
  if (uVar9 == 0) {
    bVar1 = *(byte *)(param_1 + 10);
    uVar9 = param_1[0xb];
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
    }
    if (uVar9 == 0) {
      bVar1 = *(byte *)(param_1 + 7);
      uVar9 = param_1[8];
      if ((bVar1 & 1) == 0) {
        uVar9 = (uint)(bVar1 >> 1);
      }
      if (uVar9 != 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_30,(basic_string *)(param_1 + 7));
      }
    }
    else {
      FUN_0026e9a0(param_1 + 10,&local_30,&local_40);
    }
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_30,(basic_string *)(param_1 + 4));
  }
  iVar4 = FUN_00381b9c(param_2);
  if (iVar4 == 0) {
    if (*(char *)((int)param_1 + 0xda) == '\0') {
      uVar9 = local_2c;
      if ((local_30 & 1) == 0) {
        uVar9 = local_30 >> 1 & 0x7f;
      }
      if (uVar9 == 0) {
        FUN_002a68a4(&local_a0,param_1);
        iVar4 = local_98;
        if ((local_a0 & 1) == 0) {
          iVar4 = (int)&local_a0 + 1;
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                     "Skipping launch checks for application with no package name. Launch Type %s.",
                     iVar4);
        if ((local_a0 & 1) != 0) {
          __wrap__ZdlPv(local_98);
        }
      }
      else {
        FUN_0026bf30(&local_50,param_4);
        cVar3 = local_44;
        pcVar7 = (char *)((int)&local_30 + 1);
        iVar4 = local_38;
        if ((local_40 & 1) == 0) {
          iVar4 = (int)&local_40 + 1;
        }
        pcVar8 = local_28;
        if ((local_30 & 1) == 0) {
          pcVar8 = pcVar7;
        }
        if (local_44 == '\0') {
          pcVar17 = "null";
        }
        else {
          std::__ndk1::operator+((char *)local_6c,"(");
          puVar5 = (ulonglong *)
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   append((char *)local_6c);
          local_60 = *puVar5;
          local_58 = *(char **)(puVar5 + 1);
          *(undefined4 *)puVar5 = 0;
          *(undefined4 *)((int)puVar5 + 4) = 0;
          *(undefined4 *)(puVar5 + 1) = 0;
          pcVar17 = local_58;
          if ((local_60 & 1) == 0) {
            pcVar17 = (char *)((int)&local_60 + 1);
          }
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                     "Building launch checks for %s, activity or service: %s, primary active package: %s"
                     ,pcVar8,iVar4,pcVar17);
        if (cVar3 != '\0') {
          if ((local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          if ((local_6c[0] & 1) != 0) {
            __wrap__ZdlPv(local_64);
          }
        }
        bVar1 = local_50;
        if (local_44 == '\0') {
          bVar13 = 0;
LAB_002a617a:
          bVar12 = false;
        }
        else {
          uVar9 = local_2c;
          if ((local_30 & 1) == 0) {
            uVar9 = (uint)((byte)local_30._0_1_ >> 1);
          }
          bVar2 = local_50 & 1;
          uVar6 = local_4c;
          if ((local_50 & 1) == 0) {
            uVar6 = (uint)(local_50 >> 1);
          }
          if (uVar9 == uVar6) {
            pcVar8 = local_48;
            if ((local_50 & 1) == 0) {
              pcVar8 = local_4f;
            }
            if ((local_30 & 1) == 0) {
              if (uVar9 != 0) {
                uVar9 = (uint)((byte)local_30._0_1_ >> 1);
                pcVar10 = pcVar7;
                do {
                  if (*pcVar10 != *pcVar8) goto LAB_002a6136;
                  pcVar8 = pcVar8 + 1;
                  pcVar10 = pcVar10 + 1;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
            }
            else if ((uVar9 != 0) && (iVar4 = memcmp(local_28,pcVar8,uVar9), iVar4 != 0))
            goto LAB_002a6136;
            bVar13 = 0;
            if (*param_1 != 1 || param_1[0x18] != 5) {
              bVar13 = 1;
            }
          }
          else {
LAB_002a6136:
            bVar13 = 0;
          }
          if (bVar2 == 0) {
            local_4c = (uint)(bVar1 >> 1);
          }
          if (local_4c != 0x13) goto LAB_002a617a;
          pcVar17 = (char *)0x13;
          iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_50,0,(char *)0xffffffff,0xe00ee);
          bVar12 = iVar4 == 0;
        }
        uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_98 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_94 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar14 = param_1[0x37];
        local_90 = 0;
        local_84 = (char)local_94;
        local_83 = (char)(local_94 >> 8);
        local_82 = (char)(local_94 >> 0x10);
        local_a0 = 0;
        local_81 = '\0';
        cStack_80 = '\0';
        cStack_7f = '\0';
        cStack_7e = '\0';
        uStack_8c = uStack_9c;
        local_88 = local_98;
        uStack_7d = uStack_9c;
        uStack_79 = local_98;
        local_75 = local_94;
        uVar15 = FUN_0026b036(param_4);
        iVar4 = FUN_0026cd40(uVar15,&local_30,&local_a0);
        if (iVar4 == 0) {
          pcVar8 = local_28;
          if ((local_30 & 1) == 0) {
            pcVar8 = pcVar7;
          }
          iVar14 = local_38;
          if ((local_40 & 1) == 0) {
            iVar14 = (int)&local_40 + 1;
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "Invalid package info for %s, activity: %s",pcVar8,iVar14,pcVar17);
          uVar9 = 0;
          uVar15 = 0;
        }
        else {
          uVar16 = FUN_002a5e04(param_1,bVar13,param_3,&local_a0);
          uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
          pcVar17 = "false";
          pcVar10 = "true";
          pcVar8 = pcVar17;
          if (iVar14 == 1) {
            pcVar8 = pcVar10;
          }
          pcVar11 = pcVar17;
          if (bVar12 == false) {
            pcVar11 = pcVar10;
          }
          if (bVar13 != 0) {
            pcVar17 = pcVar10;
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "BuildPauseLaunchCheck: %s, %s, %s",pcVar11,pcVar17,pcVar8);
          if ((byte)((bVar12 ^ 1U) & iVar14 == 1 & ~bVar13) == 1) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::InAUIv2Pause");
            uVar9 = 0x100;
          }
          else {
            uVar9 = 0;
          }
          uVar9 = uVar9 | (uint)uVar16;
          if (cStack_80 != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::AppDisabled");
            uVar9 = uVar9 | 2;
          }
          iVar14 = FUN_0037e3c8(param_3);
          if (iVar14 == 1 && uStack_7d._2_1_ != '\0') {
            FUN_0053d2a4(local_ac,"uri",param_1 + 0x12);
            iVar14 = FUN_0026e584(param_1 + 1,local_ac);
            if ((local_ac[0] & 1) != 0) {
              __wrap__ZdlPv(local_a4);
            }
            if (iVar14 == 0) {
              FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                           "  Adding LaunchCheckFlag::AppMvanRestricted");
              uVar9 = uVar9 | 0x4000;
            }
          }
          if (param_7 != 0) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::ExitMediaApp");
            uVar9 = uVar9 | 0x80000;
          }
          uVar6 = local_75;
          cVar3 = local_75._1_1_;
          iVar14 = FUN_0037e3e6(param_3);
          if (iVar14 == 0) {
            iVar14 = FUN_00382780(param_2);
            if ((cVar3 != '\0' || (uVar6 & 0x10000) != 0) && (iVar14 == 1)) goto LAB_002a6362;
          }
          else if (cVar3 != '\0' || (uVar6 & 0x10000) != 0) {
LAB_002a6362:
            FUN_00393214(local_ac,7);
            iVar14 = FUN_0026c348(param_4,local_ac,1);
            if ((local_ac[0] & 1) != 0) {
              __wrap__ZdlPv(local_a4);
            }
            if (iVar14 != 0) {
              iVar14 = FUN_00382780(param_2);
              if ((iVar14 != 0) || (iVar14 = FUN_00382144(param_2), iVar14 == 0)) {
                FUN_00382790(param_2);
                FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                             "  Adding LaunchCheckFlag::SetupSocialPresence");
                uVar9 = uVar9 | 0x400;
              }
              iVar14 = FUN_00382b6a(param_2);
              if (iVar14 != 0) {
                FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                             "  Adding LaunchCheckFlag::SetupOrthofit");
                uVar9 = uVar9 | 0x200000;
              }
            }
          }
          if (uStack_79._2_1_ != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::NoPlayTimeForAppTrials");
            uVar9 = uVar9 | 0x100000;
          }
          if (uStack_79._3_1_ != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::NoNetworkForTrialAppsFirstStart");
            uVar9 = uVar9 | 0x400000;
          }
          if ((char)local_75 != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::TrialAppDataOutOfSync");
            uVar9 = uVar9 | 0x800000;
          }
          if ((*param_1 == 2 && bVar13 == 0) && (local_84 != '\0')) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::CloudStorage");
            uVar9 = uVar9 | 0x10;
          }
          if ((((uStack_79._1_1_ != '\0') && (iVar14 = FUN_00381ffe(param_2), iVar14 != 0)) &&
              (iVar14 = FUN_0037e3b6(param_3), iVar14 != 0)) &&
             (iVar14 = FUN_002a6910(&local_30,cStack_7e,param_2), iVar14 != 0)) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::AppLocked");
            FUN_0038203c(param_2,&local_30);
            uVar9 = uVar9 | 0x20000;
          }
          if ((*param_1 == 2 && bVar13 == 0) && (uStack_7d._1_1_ != '\0')) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::UsesPassthrough");
            uVar9 = uVar9 | 0x1000;
          }
          cVar3 = '\0';
          if (local_82 != '\0') {
            cVar3 = local_83;
          }
          if ((local_82 != '\0' && cVar3 != '\0') && (iVar14 = FUN_00381b8e(param_2), iVar14 == 0))
          {
            iVar14 = FUN_002a6b30(param_1);
            if (iVar14 == 0) {
              FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                           "  Adding LaunchCheckFlag::AppUpdate");
              uVar9 = uVar9 | 8;
            }
            else {
              FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                           "  Skipping LaunchCheckFlag::AppUpdate for default app launch");
            }
          }
          if (cStack_7f != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::NonCompliant");
            FUN_0026a746(local_ac,param_4,&local_30);
            FUN_00347d24(param_6,local_ac);
            if ((local_ac[0] & 1) != 0) {
              __wrap__ZdlPv(local_a4);
            }
            uVar9 = uVar9 | 0x200;
          }
          iVar14 = FUN_0037e344(param_3);
          if ((iVar14 == 1 && *param_1 == 2) &&
             (iVar14 = FUN_0026b8e8(param_4,&local_30), iVar14 != 0)) {
            uVar9 = uVar9 | 0x10000;
          }
          if (local_81 != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::AppDegraded");
            uVar9 = uVar9 | 1;
          }
          iVar14 = FUN_0037e3c8(param_3);
          if ((((iVar14 != 0) && (iVar14 = FUN_0026a264(param_4,&local_30), iVar14 != 0)) &&
              (iVar14 = FUN_00382b5c(param_2), iVar14 == 0)) &&
             (iVar14 = FUN_0038fc24(&local_30), iVar14 == 0)) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::SideloadedAppMvanRestricted");
            uVar9 = uVar9 | 0x8000;
          }
          iVar14 = FUN_002d7672(param_5);
          if (iVar14 == 0 && *param_1 == 2) {
            pcVar8 = local_28;
            uVar6 = local_2c;
            if ((local_30 & 1) == 0) {
              uVar6 = local_30 >> 1 & 0x7f;
              pcVar8 = pcVar7;
            }
            if (8 < (int)uVar6) {
              pcVar17 = pcVar8 + uVar6;
              pcVar7 = pcVar8;
              while (pcVar7 = memchr(pcVar7,0x77,uVar6 - 8), pcVar7 != (char *)0x0) {
                iVar14 = memcmp(pcVar7,"workrooms",9);
                if (iVar14 == 0) {
                  iVar14 = 0;
                  if (pcVar7 != pcVar17) {
                    iVar14 = (int)pcVar7 - (int)pcVar8;
                  }
                  if (pcVar7 != pcVar17 && iVar14 != -1) {
                    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                                 "  Adding LaunchCheckFlag::RequiresDesk");
                    uVar9 = uVar9 | 0x800;
                  }
                  break;
                }
                pcVar7 = pcVar7 + 1;
                uVar6 = (int)pcVar17 - (int)pcVar7;
                if ((int)uVar6 < 9) break;
              }
            }
          }
          iVar14 = FUN_002d77bc(param_5);
          if (((iVar14 != 0) || (iVar14 = FUN_002d786c(param_5), iVar14 != 0)) &&
             ((*param_1 == 2 && (*(char *)(param_5 + 0x1326) == '\0')))) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::DeskConsent");
            uVar9 = uVar9 | 0x40000;
            *(undefined1 *)(param_5 + 0x1326) = 1;
          }
          if (cStack_7e == '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::AppUninstalled");
            uVar9 = uVar9 | 4;
          }
          iVar14 = FUN_003821c6(param_2);
          if (((iVar14 == 0) ||
              ((iVar14 = FUN_003821d4(param_2), iVar14 == 0 &&
               (iVar14 = FUN_003821e2(param_2), iVar14 == 0)))) && (local_88 == 2)) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::RequiresHands");
            uVar9 = uVar9 | 0x80;
          }
          iVar14 = FUN_002d7664(param_5);
          if (iVar14 == 1 && (char)uStack_7d != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::Requires6dofMode");
            uVar9 = uVar9 | 0x20;
          }
          iVar14 = FUN_003821d4(param_2);
          if ((iVar14 != 0) && (iVar14 = FUN_00381baa(param_2), iVar14 == 0 && local_88 == 1)) {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::RequiresControllers");
            uVar9 = uVar9 | 0x40;
          }
          if (local_75._3_1_ != '\0') {
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::DisplaySharedSpatialDataNotice");
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "  Adding LaunchCheckFlag::DisplaySharedSpatialDataNoticeAcknowledgement");
            uVar9 = uVar9 | 0x3000000;
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "Finished building launch checks");
        }
        if ((local_94 & 1) != 0) {
          __wrap__ZdlPv(uStack_8c);
        }
        if ((local_a0 & 1) != 0) {
          __wrap__ZdlPv(local_98);
        }
        if (local_44 != '\0' && (local_50 & 1) != 0) {
          __wrap__ZdlPv(local_48);
        }
        if (iVar4 != 0) goto LAB_002a5fc8;
      }
    }
    else {
      pcVar7 = local_28;
      if ((local_30 & 1) == 0) {
        pcVar7 = (char *)((int)&local_30 + 1);
      }
      iVar4 = local_38;
      if ((local_40 & 1) == 0) {
        iVar4 = (int)&local_40 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                   "Skipping launch checks for %s, activity or service: %s",pcVar7,iVar4);
    }
  }
  else {
    pcVar7 = local_28;
    if ((local_30 & 1) == 0) {
      pcVar7 = (char *)((int)&local_30 + 1);
    }
    iVar4 = local_38;
    if ((local_40 & 1) == 0) {
      iVar4 = (int)&local_40 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Skipping launch checks for %s, activity or service: %s, due to automation flags.",
                 pcVar7,iVar4);
  }
  uVar9 = 0;
  uVar15 = 0;
LAB_002a5fc8:
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return CONCAT44(uVar15,uVar9);
}


// ==== 002a68a4  FUN_002a68a4  size=76

void FUN_002a68a4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  basic_string *pbVar2;
  
  uVar1 = *param_2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  switch(uVar1) {
  case 0:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)param_1);
    break;
  case 1:
  case 2:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_1,(basic_string *)(param_2 + 1));
    break;
  case 3:
    pbVar2 = (basic_string *)FUN_002a30f8(param_2[0xd]);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_1,pbVar2);
    break;
  case 4:
    FUN_002ae19c(param_2[0xe]);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)param_1);
  }
  return;
}


// ==== 002a6910  FUN_002a6910  size=520

bool FUN_002a6910(byte *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  size_t sVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  byte local_48;
  byte local_47 [3];
  uint local_44;
  byte *local_40;
  undefined2 local_3c;
  byte local_30;
  char acStack_2f [3];
  char *local_2c;
  char *local_28;
  
  if (param_2 == 0) {
    return false;
  }
  FUN_0038200c(&local_30,param_3);
  local_3c = 0x2c02;
  pcVar11 = local_28;
  pcVar7 = local_2c;
  if ((local_30 & 1) == 0) {
    pcVar7 = (char *)(uint)(local_30 >> 1);
    pcVar11 = acStack_2f;
  }
  if (0 < (int)pcVar7) {
    pcVar12 = pcVar11 + (int)pcVar7;
    pcVar4 = pcVar11;
    do {
      pcVar4 = memchr(pcVar4,0x2c,(size_t)pcVar7);
      if (pcVar4 == (char *)0x0) break;
      if (*pcVar4 == ',') {
        if (pcVar4 != pcVar12) {
          pcVar11 = pcVar4 + -(int)pcVar11;
        }
        if (pcVar4 != pcVar12 && pcVar11 != (char *)0xffffffff) {
          cVar3 = local_3c._1_1_;
          pcVar7 = (char *)0x0;
          goto LAB_002a6a1c;
        }
        break;
      }
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar12 + -(int)pcVar4;
    } while (0 < (int)pcVar7);
  }
  pcVar7 = (char *)0x0;
LAB_002a697e:
  iVar5 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(&local_48,(uint)&local_30,(uint)pcVar7,(allocator *)0xffffffff);
  bVar1 = *param_1;
  sVar8 = *(size_t *)(param_1 + 4);
  if ((local_48 & 1) == 0) {
    local_44 = (uint)(local_48 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    sVar8 = (size_t)(bVar1 >> 1);
  }
  if (sVar8 == local_44) {
    pbVar6 = local_40;
    if ((local_48 & 1) == 0) {
      pbVar6 = (byte *)(iVar5 + 1);
    }
    if ((bVar1 & 1) == 0) {
      if (sVar8 != 0) {
        uVar9 = (uint)(bVar1 >> 1);
        do {
          param_1 = param_1 + 1;
          bVar13 = *param_1 == *pbVar6;
          if (*param_1 != *pbVar6) break;
          pbVar6 = pbVar6 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        goto LAB_002a69f4;
      }
    }
    else if (sVar8 != 0) {
      iVar5 = memcmp(*(void **)(param_1 + 8),pbVar6,sVar8);
      bVar13 = iVar5 == 0;
      goto LAB_002a69f4;
    }
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
LAB_002a69f4:
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_30 & 1) == 0) {
    return bVar13;
  }
LAB_002a6b0a:
  __wrap__ZdlPv(local_28);
  return bVar13;
LAB_002a6a1c:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_48,(uint)&local_30,(uint)pcVar7,(allocator *)(pcVar11 + -(int)pcVar7));
  bVar1 = *param_1;
  bVar2 = local_48 & 1;
  sVar8 = *(size_t *)(param_1 + 4);
  uVar9 = local_44;
  if ((local_48 & 1) == 0) {
    uVar9 = (uint)(local_48 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    sVar8 = (size_t)(bVar1 >> 1);
  }
  if (sVar8 == uVar9) {
    pbVar6 = local_40;
    if ((local_48 & 1) == 0) {
      pbVar6 = local_47;
    }
    if ((bVar1 & 1) == 0) {
      if (sVar8 == 0) goto LAB_002a6a92;
      uVar9 = (uint)(bVar1 >> 1);
      pbVar10 = param_1;
      do {
        pbVar10 = pbVar10 + 1;
        bVar13 = *pbVar10 == *pbVar6;
        if (*pbVar10 != *pbVar6) break;
        pbVar6 = pbVar6 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    else if (sVar8 == 0) {
LAB_002a6a92:
      bVar13 = true;
    }
    else {
      iVar5 = memcmp(*(void **)(param_1 + 8),pbVar6,sVar8);
      bVar13 = iVar5 == 0;
    }
  }
  else {
    bVar13 = false;
  }
  if (bVar2 != 0) {
    __wrap__ZdlPv(local_40);
  }
  if (bVar13) {
    bVar13 = true;
    if ((local_30 & 1) == 0) {
      return true;
    }
    goto LAB_002a6b0a;
  }
  pcVar7 = pcVar11 + 1;
  pcVar4 = local_28;
  pcVar11 = local_2c;
  if ((local_30 & 1) == 0) {
    pcVar11 = (char *)(uint)(local_30 >> 1);
    pcVar4 = acStack_2f;
  }
  if (pcVar11 < pcVar7) goto LAB_002a697e;
  pcVar12 = pcVar4 + (int)pcVar7;
  pcVar11 = pcVar4 + (int)pcVar11;
  while( true ) {
    if (((int)pcVar11 - (int)pcVar12 < 1) ||
       (pcVar12 = memchr(pcVar12,0x2c,(int)pcVar11 - (int)pcVar12), pcVar12 == (char *)0x0))
    goto LAB_002a697e;
    if (*pcVar12 == cVar3) break;
    pcVar12 = pcVar12 + 1;
  }
  bVar13 = pcVar12 != pcVar11;
  if (bVar13) {
    pcVar11 = pcVar12 + -(int)pcVar4;
  }
  if (!bVar13 || pcVar11 == (char *)0xffffffff) goto LAB_002a697e;
  goto LAB_002a6a1c;
}


// ==== 002a6b30  FUN_002a6b30  size=110

bool FUN_002a6b30(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint local_28 [4];
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  FUN_0026e9a0(param_1 + 0x54,&local_18,local_28);
  uVar2 = local_14;
  if ((local_18 & 1) == 0) {
    uVar2 = local_18 >> 1 & 0x7f;
  }
  if (uVar2 == 0x12) {
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_18,0,(char *)0xffffffff,(uint)"default_app_launch");
    bVar3 = iVar1 == 0;
  }
  else {
    bVar3 = false;
  }
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_28[2]);
  }
  if ((local_18 & 1) != 0) {
    __wrap__ZdlPv(local_10);
  }
  return bVar3;
}


// ==== 002a6bcc  FUN_002a6bcc  size=254

longlong FUN_002a6bcc(uint param_1,uint param_2)

{
  uint extraout_r1;
  longlong lVar1;
  
  if ((int)(-(uint)(0x1fff < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x1fff < param_1)))) {
    if ((int)(-(uint)(0x7f < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7f < param_1)))) {
                    /* WARNING: Could not recover jumptable at 0x002a6bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar1 = (*(code *)(&DAT_002a6bf4 + (uint)(byte)(&DAT_002a6bf4)[param_1] * 2))(1);
      return lVar1;
    }
    if ((int)(-(uint)(0x3ff < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x3ff < param_1)))) {
      if (param_1 != 0x80 || param_2 != 0) {
        return CONCAT44(param_2 | param_1 ^ 0x100,1);
      }
    }
    else if (param_1 != 0x400 || param_2 != 0) {
      return CONCAT44(param_2 | param_1 ^ 0x800,1);
    }
  }
  else if ((int)(-(uint)(0xfffff < param_1) - param_2) < 0 ==
           (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0xfffff < param_1)))) {
    if ((int)(-(uint)(0xffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0xffff < param_1)))) {
      if ((int)(-(uint)(0x3ffff < param_1) - param_2) < 0 ==
          (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x3ffff < param_1)))) {
        param_1 = param_1 ^ 0x10000;
      }
      else {
        param_1 = param_1 ^ 0x40000;
      }
      return CONCAT44(param_2 | param_1,1);
    }
    if (param_1 != 0x2000 || param_2 != 0) {
      return CONCAT44(param_2 | param_1 ^ 0x4000,1);
    }
  }
  else {
    if ((int)(-(uint)(0x7fffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffff < param_1)))) {
      if ((int)(-(uint)(0x1ffffff < param_1) - param_2) < 0 ==
          (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x1ffffff < param_1)))) {
        return CONCAT44(param_2 | param_1 ^ 0x800000,1);
      }
      if (param_2 != 0 || param_1 != 0x2000000) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                     "IsLaunchCheckAllowed given invalid flag: %d");
        return (ulonglong)extraout_r1 << 0x20;
      }
      return 1;
    }
    if (param_1 != 0x100000 || param_2 != 0) {
      return CONCAT44(param_2 | param_1 ^ 0x200000,1);
    }
  }
  return CONCAT44(param_2,1);
}


// ==== 002a6d14  FUN_002a6d14  size=200

undefined4 FUN_002a6d14(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((int)(-(uint)(0x1fff < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x1fff < param_1)))) {
    if ((int)(-(uint)(0x7f < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7f < param_1)))) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x002a6d36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&DAT_002a6d3a + (uint)(byte)(&DAT_002a6d3a)[param_1] * 2))();
    return uVar1;
  }
  if ((int)(-(uint)(0xfffff < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0xfffff < param_1)))) {
    if (((int)(-(uint)(0xffff < param_1) - param_2) < 0 ==
         (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0xffff < param_1)))) &&
       (param_1 != 0x2000 || param_2 != 0)) {
      return 1;
    }
  }
  else {
    if ((int)(-(uint)(0x7fffff < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffff < param_1)))) {
      return 0;
    }
    if ((int)(-(uint)(0x1ffffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x1ffffff < param_1)))) {
      return 0;
    }
  }
  return 0;
}


// ==== 002a6e24  FUN_002a6e24  size=294

undefined4 FUN_002a6e24(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((int)(-(uint)(0x1fff < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x1fff < param_1)))) {
    if ((int)(-(uint)(0x7f < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7f < param_1)))) {
                    /* WARNING: Could not recover jumptable at 0x002a6e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&DAT_002a6e48 + (uint)*(ushort *)(&DAT_002a6e48 + param_1 * 2) * 2))
                        (0xb,param_2,param_1,0x7f - param_1);
      return uVar1;
    }
    if ((int)(-(uint)(0x3ff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x3ff < param_1)))) {
      if (param_1 != 0x400 || param_2 != 0) {
        if (param_1 == 0x800 && param_2 == 0) {
          uVar1 = 0x15;
        }
        else {
          uVar1 = 0x29;
        }
        return uVar1;
      }
      return 0x17;
    }
    if (param_1 != 0x80 || param_2 != 0) {
      if (param_1 == 0x100 && param_2 == 0) {
        uVar1 = 0x2c;
      }
      else {
        uVar1 = 0x12;
      }
      return uVar1;
    }
    return 0x16;
  }
  if ((int)(-(uint)(0xfffff < param_1) - param_2) < 0 !=
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0xfffff < param_1)))) {
    if ((int)(-(uint)(0x7fffff < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffff < param_1)))) {
      if (param_1 != 0x100000 || param_2 != 0) {
        if (param_1 == 0x200000 && param_2 == 0) {
          uVar1 = 0x18;
        }
        else {
          uVar1 = 0x1c;
        }
        return uVar1;
      }
      return 0x1b;
    }
    if ((int)(-(uint)(0x1ffffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x1ffffff < param_1)))) {
      if (param_1 != 0x2000000 || param_2 != 0) {
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                     "GetLaunchCheckDialog given invalid flag: %d",param_1,0x1ffffff - param_1);
        return 0;
      }
      return 0x1a;
    }
    if (param_1 == 0x800000 && param_2 == 0) {
      uVar1 = 0x1d;
    }
    else {
      uVar1 = 0x19;
    }
    return uVar1;
  }
  if ((int)(-(uint)(0xffff < param_1) - param_2) < 0 !=
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0xffff < param_1)))) {
    if ((int)(-(uint)(0x3ffff < param_1) - param_2) < 0 !=
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x3ffff < param_1)))) {
      if (param_1 == 0x40000 && param_2 == 0) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = 0x11;
      }
      return uVar1;
    }
    if (param_1 == 0x10000 && param_2 == 0) {
      uVar1 = 10;
    }
    else {
      uVar1 = 0xd;
    }
    return uVar1;
  }
  if (param_1 != 0x2000 || param_2 != 0) {
    if (param_1 == 0x4000 && param_2 == 0) {
      uVar1 = 0x22;
    }
    else {
      uVar1 = 0x23;
    }
    return uVar1;
  }
  return 0;
}


// ==== 002a6fec  FUN_002a6fec  size=48

byte FUN_002a6fec(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = FUN_0029f708(param_2);
  if (iVar2 == 0) {
    if (*param_1 == 3) {
      bVar1 = FUN_002a3228(param_1[0xd]);
    }
    else {
      bVar1 = 0;
    }
  }
  else {
    bVar1 = 1;
  }
  return (bVar1 ^ 1) & iVar3 != 4;
}


// ==== 002a701c  FUN_002a701c  size=654

undefined4
FUN_002a701c(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,basic_string *param_5,
            int *param_6,undefined4 param_7,undefined1 param_8,int param_9)

{
  int iVar1;
  byte *pbVar2;
  size_t __n;
  undefined1 *__dest;
  basic_string *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  size_t sStack_2c;
  undefined1 *local_28;
  
  iVar5 = *param_2;
  iVar1 = FUN_0029f708(param_7);
  if (iVar1 != 0) {
LAB_002a7034:
    pbVar2 = (byte *)FUN_0026e20c(param_3);
    pbVar4 = *(byte **)(pbVar2 + 8);
    if ((*pbVar2 & 1) == 0) {
      pbVar4 = pbVar2 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Unable to override pending launch while launching Shell Application %s.",pbVar4);
    return 0;
  }
  if (*param_2 == 3) {
    iVar1 = FUN_002a3228(param_2[0xd]);
  }
  else {
    iVar1 = 0;
  }
  if ((iVar5 == 4) || (iVar1 != 0)) goto LAB_002a7034;
  pbVar2 = (byte *)FUN_0026e20c(param_3);
  pbVar4 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar4 = pbVar2 + 1;
  }
  __n = strlen((char *)pbVar4);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_30 = (byte)(__n << 1);
    __dest = &uStack_2f;
    if (__n == 0) goto LAB_002a70d2;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar6);
    iVar1 = uVar6 + 1;
    local_30 = (byte)iVar1;
    uStack_2f = (undefined1)((uint)iVar1 >> 8);
    uStack_2e = (undefined2)((uint)iVar1 >> 0x10);
    sStack_2c = __n;
    local_28 = __dest;
  }
  memcpy(__dest,pbVar4,__n);
LAB_002a70d2:
  __dest[__n] = 0;
  FUN_002a72d8(param_1,param_2,&local_30,1);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  *param_2 = 1;
  pbVar3 = (basic_string *)FUN_0026e236(param_3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 1),pbVar3);
  iVar1 = FUN_0026e170(param_3);
  if (iVar1 == 0) {
    local_30 = 0;
    uStack_2f = 0;
  }
  else {
    FUN_0026e130(param_3);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 4),&local_30);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  iVar1 = FUN_0026e1c4(param_3);
  if (iVar1 == 0) {
    local_30 = 0;
    uStack_2f = 0;
  }
  else {
    FUN_0026e184(param_3);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 7),&local_30);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  iVar1 = FUN_0026e1c4(param_3);
  if (iVar1 == 0) {
    local_30 = 0;
    uStack_2f = 0;
  }
  else {
    FUN_0026e20c(param_3);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_30);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 10),&local_30);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if (param_2 + 0x12 != param_4) {
    FUN_0024ea88(param_2 + 0x12,*param_4,param_4[1]);
  }
  FUN_0053d2a4(&local_30,"uri",param_4);
  if ((*(byte *)(param_2 + 0xf) & 1) != 0) {
    __wrap__ZdlPv(param_2[0x11]);
  }
  param_2[0x11] = (int)local_28;
  *(ulonglong *)(param_2 + 0xf) =
       CONCAT44(sStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,local_30)));
  FUN_0053d2a4(&local_30,"_oc_launch_timestamp",param_4);
  if ((*(byte *)(param_2 + 0x1c) & 1) != 0) {
    __wrap__ZdlPv(param_2[0x1e]);
  }
  param_2[0x1e] = (int)local_28;
  *(ulonglong *)(param_2 + 0x1c) =
       CONCAT44(sStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,local_30)));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 0x15),param_5);
  iVar1 = FUN_0026e8c4(param_3);
  param_2[0x18] = iVar1;
  uVar7 = *(undefined8 *)(param_6 + 2);
  uVar8 = *(undefined8 *)((int)param_6 + 0xf);
  *(undefined8 *)(param_2 + 0x1f) = *(undefined8 *)param_6;
  *(undefined8 *)(param_2 + 0x21) = uVar7;
  *(undefined8 *)((int)param_2 + 0x8b) = uVar8;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 0x25),(basic_string *)(param_6 + 6));
  if (param_2 + 0x1f != param_6) {
    param_2[0x2c] = param_6[0xd];
    FUN_002acb14(param_2 + 0x28,param_6[0xb],0);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 0x2d),(basic_string *)(param_6 + 0xe));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 0x30),(basic_string *)(param_6 + 0x11));
  uVar7 = *(undefined8 *)(param_6 + 0x14);
  *(short *)(param_2 + 0x35) = (short)param_6[0x16];
  *(undefined1 *)((int)param_2 + 0xda) = param_8;
  param_2[0x37] = param_9;
  *(undefined1 *)((int)param_2 + 0xd9) = 0;
  *(undefined8 *)(param_2 + 0x33) = uVar7;
  return 1;
}


// ==== 002a72d8  FUN_002a72d8  size=462

void FUN_002a72d8(int param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  byte local_74 [8];
  undefined4 local_6c;
  undefined1 auStack_68 [28];
  byte local_4c [4];
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  
  iVar5 = *param_2;
  uVar2 = FUN_002aeb54(param_4);
  bVar1 = *param_3;
  pbVar6 = *(byte **)(param_3 + 8);
  uVar3 = FUN_002aeb54(*param_2);
  pcVar4 = "false";
  if (iVar5 != 0) {
    pcVar4 = "true";
  }
  if ((bVar1 & 1) == 0) {
    pbVar6 = param_3 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "Registering Pending Launch of type %s with %s, overwriting existing launch %s, of type %s."
               ,uVar2,pbVar6,pcVar4,uVar3);
  if (iVar5 != 0) {
    FUN_002a910c(local_4c,param_2 + 0xf);
    if ((local_4c[0] & 1) == 0) {
      local_48 = (uint)(local_4c[0] >> 1);
    }
    if (local_48 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      local_38 = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(local_38,"pending launch overwrite",0x19);
      local_3c = 0x18;
      local_40 = 0x21;
      FUN_003467d4(uVar2,local_4c,&local_40);
      if ((local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
    }
    FUN_00502154(auStack_68,7);
    uVar2 = FUN_002aeb54(param_4);
    uVar3 = FUN_005051bc(auStack_68,"new_launch_type");
    FUN_00502240(&local_40,uVar2);
    FUN_005028b4(uVar3,&local_40);
    FUN_005027f0(&local_40);
    uVar2 = FUN_005051bc(auStack_68,"new_launch_component");
    FUN_00502588(&local_40,param_3);
    FUN_005028b4(uVar2,&local_40);
    FUN_005027f0(&local_40);
    uVar2 = FUN_002aeb54(param_4);
    uVar3 = FUN_005051bc(auStack_68,"overwritten_launch_type");
    FUN_00502240(&local_40,uVar2);
    FUN_005028b4(uVar3,&local_40);
    FUN_005027f0(&local_40);
    FUN_002a68a4(local_74,param_2);
    uVar2 = FUN_005051bc(auStack_68,"overwritten_launch_detail");
    FUN_00502588(&local_40,local_74);
    FUN_005028b4(uVar2,&local_40);
    FUN_005027f0(&local_40);
    if ((local_74[0] & 1) != 0) {
      __wrap__ZdlPv(local_6c);
    }
    uVar2 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0xc));
    FUN_004fde70(&local_40,auStack_68);
    pcVar4 = local_38;
    if ((local_40 & 1) == 0) {
      pcVar4 = (char *)((int)&local_40 + 1);
    }
    FUN_0034a314(uVar2,"LaunchController::PendingLaunchOverwrite",pcVar4,2,1);
    if ((local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    FUN_005027f0(auStack_68);
    if ((local_4c[0] & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
  }
  return;
}


// ==== 002a7544  FUN_002a7544  size=544

void FUN_002a7544(undefined4 *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  undefined8 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  basic_string *pbVar6;
  uint local_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  
  bVar1 = *param_2;
  uVar4 = *(uint *)(param_2 + 4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 != 0) {
    uStack_1d = 0;
    uStack_24 = 0x5f746e65;
    uStack_20 = 0x70;
    local_28 = 0x746e6914;
    uStack_1f = 0x676b;
    FUN_001a48a0(param_1);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20)));
    }
    pbVar6 = (basic_string *)param_1[1];
    if (pbVar6 == (basic_string *)param_1[2]) {
      FUN_001a67b4(param_1,param_2);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar6);
      param_1[1] = pbVar6 + 0xc;
    }
  }
  uVar4 = *(uint *)(param_3 + 4);
  if ((*param_3 & 1) == 0) {
    uVar4 = (uint)(*param_3 >> 1);
  }
  if (uVar4 != 0) {
    puVar2 = (undefined8 *)param_1[1];
    local_28 = 0x69727506;
    uStack_24 = uStack_24 & 0xffffff00;
    if (puVar2 < (undefined8 *)param_1[2]) {
      *(uint *)(puVar2 + 1) = CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20));
      *puVar2 = CONCAT44(uStack_24,0x69727506);
      param_1[1] = (int)puVar2 + 0xc;
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 == (basic_string *)param_1[2]) {
LAB_002a7628:
        FUN_001a67b4(param_1,param_3);
        goto LAB_002a7630;
      }
    }
    else {
      FUN_001a48a0(param_1,&local_28);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20)));
      }
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 == (basic_string *)param_1[2]) goto LAB_002a7628;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar6);
    param_1[1] = pbVar6 + 0xc;
  }
LAB_002a7630:
  uVar4 = *(uint *)(param_4 + 4);
  if ((*param_4 & 1) == 0) {
    uVar4 = (uint)(*param_4 >> 1);
  }
  if (uVar4 != 0) {
    pcVar3 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(pcVar3 + 0x10,"tamp",4);
    puVar2 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)param_1[2];
    builtin_strncpy(pcVar3,"_oc_launch_times",0x10);
    uStack_24 = 0x14;
    pcVar3[0x14] = '\0';
    local_28 = 0x21;
    uStack_20 = SUB41(pcVar3,0);
    uStack_1f = (undefined2)((uint)pcVar3 >> 8);
    uStack_1d = (undefined1)((uint)pcVar3 >> 0x18);
    if (puVar2 < puVar5) {
      *(char **)(puVar2 + 1) = pcVar3;
      *puVar2 = 0x1400000021;
      param_1[1] = (int)puVar2 + 0xc;
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 == (basic_string *)param_1[2]) {
LAB_002a76c0:
        FUN_001a67b4(param_1,param_4);
        goto LAB_002a76c8;
      }
    }
    else {
      FUN_001a48a0(param_1,&local_28);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20)));
      }
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 == (basic_string *)param_1[2]) goto LAB_002a76c0;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar6);
    param_1[1] = pbVar6 + 0xc;
  }
LAB_002a76c8:
  uVar4 = *(uint *)(param_5 + 4);
  if ((*param_5 & 1) == 0) {
    uVar4 = (uint)(*param_5 >> 1);
  }
  if (uVar4 != 0) {
    pcVar3 = (char *)__wrap__Znwj(0x20);
    pcVar3[0x10] = 'n';
    pcVar3[0x11] = 't';
    puVar2 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)param_1[2];
    builtin_strncpy(pcVar3,"launchingCompone",0x10);
    uStack_24 = 0x12;
    pcVar3[0x12] = '\0';
    local_28 = 0x21;
    uStack_20 = SUB41(pcVar3,0);
    uStack_1f = (undefined2)((uint)pcVar3 >> 8);
    uStack_1d = (undefined1)((uint)pcVar3 >> 0x18);
    if (puVar2 < puVar5) {
      *(char **)(puVar2 + 1) = pcVar3;
      *puVar2 = 0x1200000021;
      param_1[1] = (int)puVar2 + 0xc;
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 != (basic_string *)param_1[2]) {
LAB_002a7724:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar6);
        param_1[1] = pbVar6 + 0xc;
        return;
      }
    }
    else {
      FUN_001a48a0(param_1,&local_28);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20)));
      }
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 != (basic_string *)param_1[2]) goto LAB_002a7724;
    }
    FUN_001a67b4(param_1,param_5);
  }
  return;
}


// ==== 002a77ec  FUN_002a77ec  size=142

undefined4
FUN_002a77ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  ushort local_3c [4];
  undefined4 local_34;
  byte *local_30;
  byte *local_2c;
  
  local_3c[0] = 0;
  FUN_002a7544(&local_30,local_3c,param_4,param_5,param_6);
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  uVar3 = FUN_002a701c(param_1,param_2,param_3,&local_30,param_6,param_7,param_8,param_9,param_10);
  pbVar2 = local_30;
  if (local_30 != (byte *)0x0) {
    while (pbVar1 = local_2c, pbVar1 != pbVar2) {
      local_2c = pbVar1 + -0xc;
      if ((*local_2c & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_2c = pbVar2;
    __wrap__ZdlPv(local_30);
  }
  return uVar3;
}


// ==== 002a78bc  FUN_002a78bc  size=280

undefined4
FUN_002a78bc(undefined4 param_1,int *param_2,int param_3,basic_string *param_4,undefined4 param_5)

{
  int iVar1;
  size_t __n;
  byte *pbVar2;
  void *__dest;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  iVar4 = *param_2;
  iVar1 = FUN_0029f708(param_5);
  if (iVar1 != 0) {
LAB_002a7920:
    pbVar2 = (byte *)FUN_002a30f8(param_3);
    pbVar3 = *(byte **)(pbVar2 + 8);
    if ((*pbVar2 & 1) == 0) {
      pbVar3 = pbVar2 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Unable to override pending launch while launching Dialog %s.",pbVar3);
    return 0;
  }
  if (*param_2 == 3) {
    iVar1 = FUN_002a3228(param_2[0xd]);
  }
  else {
    iVar1 = 0;
  }
  if ((iVar4 == 4) || (iVar1 != 0)) goto LAB_002a7920;
  pbVar2 = (byte *)FUN_002a30f8(param_3);
  pbVar3 = *(byte **)(pbVar2 + 8);
  if ((*pbVar2 & 1) == 0) {
    pbVar3 = pbVar2 + 1;
  }
  __n = strlen((char *)pbVar3);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_30 + 1);
    if (__n == 0) goto LAB_002a796a;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar5);
    local_30 = uVar5 + 1;
    local_2c = __n;
    local_28 = __dest;
  }
  memcpy(__dest,pbVar3,__n);
LAB_002a796a:
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_002a72d8(param_1,param_2,&local_30,3);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  *param_2 = 3;
  param_2[0xd] = param_3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_2 + 0xf),param_4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_2 + 0x15));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_2 + 4));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_2 + 7));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_2 + 10));
  return 1;
}


// ==== 002a79f8  FUN_002a79f8  size=54

bool FUN_002a79f8(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint local_18 [4];
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    FUN_0026e9a0(param_2 + 1,param_1,local_18);
    if ((local_18[0] & 1) != 0) {
      __wrap__ZdlPv(local_18[2]);
    }
  }
  return iVar1 != 0;
}


// ==== 002a7a44  FUN_002a7a44  size=590

void FUN_002a7a44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  int iVar2;
  void *__dest;
  char *__src;
  size_t __n;
  ushort local_a8 [4];
  undefined4 local_a0;
  byte local_9c;
  undefined4 local_9b;
  undefined2 local_97;
  undefined1 local_95;
  undefined4 local_94;
  byte local_90;
  undefined4 local_8f;
  undefined4 uStack_8b;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined4 local_84;
  undefined4 local_80;
  void *local_7c;
  uint local_78;
  undefined4 local_74;
  char *local_70;
  byte local_6c [8];
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  char *local_58;
  byte local_54 [8];
  undefined4 local_4c;
  byte local_48;
  undefined *local_47;
  undefined4 local_40;
  byte local_3c [8];
  undefined4 local_34;
  int local_30;
  int local_2c;
  
  __n = 6;
  __src = "intent";
  local_8f = 0x67726174;
  uStack_8b = 0x79547465;
  local_90 = 0x14;
  uStack_87 = 0x70;
  uStack_86 = 0x65;
  uStack_85 = 0;
  if (param_5 == 0) {
    __dest = (void *)((int)&local_84 + 1);
    local_84 = CONCAT31(local_84._1_3_,0xc);
  }
  else {
    __n = 0x10;
    __dest = (void *)__wrap__Znwj(0x20);
    local_84 = 0x21;
    local_80 = 0x10;
    __src = "shellApplication";
    local_7c = __dest;
  }
  memcpy(__dest,__src,__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  local_70 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_70,"targetComponent",0x10);
  local_74 = 0xf;
  local_78 = 0x11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_6c);
  local_58 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_58,"package_name",0xd);
  local_5c = 0xc;
  local_60 = 0x11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_54);
  local_47 = &DAT_00697275;
  local_48 = 6;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_3c);
  FUN_0021492c(&local_30,&local_90,4);
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_54[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_60 & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_6c[0] & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_85,CONCAT12(uStack_86,CONCAT11(uStack_87,uStack_8b._3_1_))));
  }
  local_90 = 0x10;
  uStack_8b = 0x78756d65;
  local_9b = 0x6c616964;
  local_8f = 0x74737973;
  local_9c = 0xc;
  uStack_87 = 0;
  local_97 = 0x676f;
  local_95 = 0;
  local_a8[0] = 0;
  FUN_00483424(param_1,&local_90,&local_9c,0,param_2,&local_30,local_a8);
  if ((local_a8[0] & 1) != 0) {
    __wrap__ZdlPv(local_a0);
  }
  if ((local_9c & 1) != 0) {
    __wrap__ZdlPv(local_94);
  }
  if ((local_90 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_85,CONCAT12(uStack_86,CONCAT11(uStack_87,uStack_8b._3_1_))));
  }
  iVar2 = local_30;
  iVar1 = local_2c;
  if (local_30 != 0) {
    for (; iVar1 != iVar2; iVar1 = iVar1 + -0x18) {
      if ((*(byte *)(iVar1 + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -4));
      }
      if ((*(byte *)(iVar1 + -0x18) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -0x10));
      }
    }
    local_2c = iVar2;
    __wrap__ZdlPv(local_30);
  }
  return;
}


// ==== 002a8004  FUN_002a8004  size=704

undefined4 FUN_002a8004(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte local_188;
  undefined1 uStack_187;
  undefined6 uStack_186;
  undefined4 local_180;
  byte local_12c;
  undefined *local_12b;
  undefined4 local_124;
  byte local_120 [8];
  undefined4 local_118;
  undefined4 local_60;
  undefined4 local_5c;
  char *local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  ulonglong local_48;
  undefined4 local_40;
  byte local_38 [4];
  uint local_34;
  undefined4 local_30;
  byte local_2c [4];
  uint local_28;
  undefined4 local_24;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_2c);
  if ((local_2c[0] & 1) == 0) {
    local_28 = (uint)(local_2c[0] >> 1);
  }
  if ((local_28 == 0x13) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_2c,0,(char *)0xffffffff,0xe00ee), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_3 + 0xc);
    if ((*(byte *)(param_3 + 4) & 1) == 0) {
      iVar3 = param_3 + 5;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Blocking pending launch for component \"%s\" to navigate to destination UI",iVar3)
    ;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_38);
    local_188 = 0;
    uStack_187 = 0;
    local_12c = 6;
    local_12b = (undefined *)0x707061;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_120);
    FUN_0021492c(&local_54,&local_12c,1);
    local_60 = (uint)local_60._2_2_ << 0x10;
    FUN_004830e8(&local_48,&local_188,&local_54,&local_60);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    uVar2 = local_54;
    uVar1 = local_50;
    if (local_54 != 0) {
      for (; uVar1 != uVar2; uVar1 = uVar1 - 0x18) {
        if ((*(byte *)(uVar1 - 0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(uVar1 - 4));
        }
        if ((*(byte *)(uVar1 - 0x18) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(uVar1 - 0x10));
        }
      }
      local_50 = uVar2;
      __wrap__ZdlPv(local_54);
    }
    if ((local_120[0] & 1) != 0) {
      __wrap__ZdlPv(local_118);
    }
    if ((local_12c & 1) != 0) {
      __wrap__ZdlPv(local_124);
    }
    if ((local_188 & 1) != 0) {
      __wrap__ZdlPv(local_180);
    }
    if ((local_38[0] & 1) == 0) {
      local_34 = (uint)(local_38[0] >> 1);
    }
    if (local_34 != 0) {
      local_12c = 6;
      local_12b = &DAT_00697275;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_120);
      FUN_0021492c(&local_54,&local_12c,1);
      local_60 = local_60 & 0xffff0000;
      FUN_004830e8(&local_188,&local_48,&local_54,&local_60);
      if (((byte)local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      local_48 = CONCAT62(uStack_186,CONCAT11(uStack_187,local_188));
      local_40 = local_180;
      local_188 = 0;
      uStack_187 = 0;
      if ((local_60 & 1) != 0) {
        __wrap__ZdlPv(local_58);
      }
      uVar2 = local_54;
      uVar1 = local_50;
      if (local_54 != 0) {
        for (; uVar1 != uVar2; uVar1 = uVar1 - 0x18) {
          if ((*(byte *)(uVar1 - 0xc) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(uVar1 - 4));
          }
          if ((*(byte *)(uVar1 - 0x18) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(uVar1 - 0x10));
          }
        }
        local_50 = uVar2;
        __wrap__ZdlPv(local_54);
      }
      if ((local_120[0] & 1) != 0) {
        __wrap__ZdlPv(local_118);
      }
      if ((local_12c & 1) != 0) {
        __wrap__ZdlPv(local_124);
      }
    }
    FUN_00393214(&local_188,0xe);
    FUN_002a94cc(&local_12c,param_1,&local_188);
    if ((local_188 & 1) != 0) {
      __wrap__ZdlPv(local_180);
    }
    FUN_00483620(&local_54);
    local_58 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_58,"launch_check_destination_ui",0x1c);
    local_5c = 0x1b;
    local_60 = 0x21;
    FUN_002663b6(&local_188);
    uVar4 = FUN_002a77ec(param_1,param_2,&local_12c,&local_48,&local_54,&local_60,&local_188,param_4
                         ,0,0);
    FUN_00265de8(&local_188);
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    if ((local_54 & 1) != 0) {
      __wrap__ZdlPv(local_4c);
    }
    FUN_002a8488(&local_12c);
    if ((local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    if ((local_38[0] & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
  }
  if ((local_2c[0] & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return uVar4;
}


// ==== 002a8444  FUN_002a8444  size=46

void FUN_002a8444(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte local_1c [8];
  undefined4 local_14;
  
  FUN_00393214(local_1c,param_3);
  FUN_002a94cc(param_1,param_2,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002a8488  FUN_002a8488  size=228

int FUN_002a8488(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (*(int *)(param_1 + 0xa8) != 0) {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xa8);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x8c);
    __wrap__ZdlPv();
  }
  pbVar3 = *(byte **)(param_1 + 0x80);
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x84);
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = *(byte **)(param_1 + 0x80);
    }
    *(byte **)(param_1 + 0x84) = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  if ((*(byte *)(param_1 + 0x74) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x7c));
  }
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x6c));
  }
  if ((*(byte *)(param_1 + 0x58) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x60));
  }
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x54));
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x48));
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
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xc));
  }
  return param_1;
}


// ==== 002a856c  FUN_002a856c  size=780

undefined4
FUN_002a856c(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  byte local_134 [8];
  undefined4 local_12c;
  undefined4 local_128;
  uint uStack_124;
  char *local_120;
  uint local_11c;
  undefined4 local_118;
  char *local_114;
  int local_110 [2];
  int local_108;
  byte *local_fc;
  byte *local_f8;
  byte *local_f4;
  undefined1 auStack_f0 [204];
  
  FUN_00393214(&local_128,0x11);
  FUN_002a94cc(auStack_f0,param_1,&local_128);
  if ((local_128 & 1) != 0) {
    __wrap__ZdlPv(local_120);
  }
  iVar3 = FUN_0026e2ba(auStack_f0);
  if (iVar3 == 0) {
    FUN_00393214(&local_128,0x11);
    pbVar4 = *(byte **)(param_3 + 8);
    pcVar7 = local_120;
    if ((local_128 & 1) == 0) {
      pcVar7 = (char *)((int)&local_128 + 1);
    }
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Intent launching an invalid panel app package \'%s\' for reprojected android package \'%s\'."
                 ,pcVar7,pbVar4);
    if ((local_128 & 1) != 0) {
      __wrap__ZdlPv(local_120);
    }
    uVar5 = 0;
    goto LAB_002a886a;
  }
  FUN_0026db94(auStack_f0,param_3);
  local_f4 = (byte *)0x0;
  local_fc = (byte *)0x0;
  local_f8 = (byte *)0x0;
  local_128 = 0x69727506;
  uStack_124 = uStack_124 & 0xffffff00;
  FUN_001a48a0(&local_fc,&local_128);
  if ((local_128 & 1) != 0) {
    __wrap__ZdlPv(local_120);
  }
  pbVar4 = local_f8;
  if (local_f8 == local_f4) {
    FUN_001a67b4(&local_fc,param_4);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_f8);
    local_f8 = pbVar4 + 0xc;
  }
  uVar6 = *(uint *)(param_5 + 4);
  if ((*param_5 & 1) == 0) {
    uVar6 = (uint)(*param_5 >> 1);
  }
  if (uVar6 != 0) {
    local_120 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_120,"_oc_launch_timestamp",0x15);
    uStack_124 = 0x14;
    local_128 = 0x21;
    if (local_f8 < local_f4) {
      *(char **)(local_f8 + 8) = local_120;
      pbVar4 = local_f8 + 0xc;
      local_f8[0] = 0x21;
      local_f8[1] = 0;
      local_f8[2] = 0;
      local_f8[3] = 0;
      local_f8[4] = 0x14;
      local_f8[5] = 0;
      local_f8[6] = 0;
      local_f8[7] = 0;
      local_f8 = pbVar4;
      if (pbVar4 == local_f4) {
LAB_002a86c8:
        FUN_001a67b4(&local_fc,param_5);
        goto LAB_002a86d0;
      }
    }
    else {
      FUN_001a48a0(&local_fc,&local_128);
      if ((local_128 & 1) != 0) {
        __wrap__ZdlPv(local_120);
      }
      if (local_f8 == local_f4) goto LAB_002a86c8;
    }
    pbVar4 = local_f8;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_f8);
    local_f8 = pbVar4 + 0xc;
  }
LAB_002a86d0:
  uStack_124 = uStack_124 & 0xffffff00;
  local_128 = 0x69727506;
  local_114 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_114,"_oc_launch_timestamp",0x15);
  local_118 = 0x14;
  local_11c = 0x21;
  FUN_002a897c(local_110,&local_128,2);
  if ((local_11c & 1) != 0) {
    __wrap__ZdlPv(local_114);
  }
  if ((local_128 & 1) != 0) {
    __wrap__ZdlPv(local_120);
  }
  if (1 < (uint)((param_8[1] - *param_8 >> 2) * -0x55555555)) {
    uVar6 = 1;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_128);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_134);
      iVar3 = FUN_001b2770(local_110,&local_128);
      pbVar4 = local_f8;
      if (iVar3 == 0) {
        if (local_f8 == local_f4) {
          FUN_001a67b4(&local_fc,&local_128);
          if (local_f8 != local_f4) goto LAB_002a87de;
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_f8);
          local_f8 = pbVar4 + 0xc;
          if (local_f8 != local_f4) {
LAB_002a87de:
            pbVar4 = local_f8;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_f8);
            local_f8 = pbVar4 + 0xc;
            goto LAB_002a875a;
          }
        }
        FUN_001a67b4(&local_fc,local_134);
      }
LAB_002a875a:
      if ((local_134[0] & 1) != 0) {
        __wrap__ZdlPv(local_12c);
      }
      if ((local_128 & 1) != 0) {
        __wrap__ZdlPv(local_120);
      }
      uVar6 = uVar6 + 2;
    } while (uVar6 < (uint)((param_8[1] - *param_8 >> 2) * -0x55555555));
  }
  uVar5 = FUN_002a701c(param_1,param_2,auStack_f0,&local_fc,param_6,param_7,param_9,param_10,
                       param_11);
  iVar3 = local_110[0];
  while (local_108 != 0) {
    iVar8 = *(int *)local_108;
    local_110[0] = iVar3;
    if ((*(byte *)(local_108 + 8) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(local_108 + 0x10));
    }
    __wrap__ZdlPv(local_108);
    iVar3 = local_110[0];
    local_108 = iVar8;
  }
  local_110[0] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  pbVar2 = local_fc;
  pbVar4 = local_f8;
  if (local_fc != (byte *)0x0) {
    while (pbVar1 = pbVar4, pbVar1 != pbVar2) {
      pbVar4 = pbVar1 + -0xc;
      if ((*pbVar4 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_f8 = pbVar2;
    __wrap__ZdlPv(local_fc);
  }
LAB_002a886a:
  FUN_002a8488(auStack_f0);
  return uVar5;
}


// ==== 002a897c  FUN_002a897c  size=58

undefined4 * FUN_002a897c(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 auStack_1c [8];
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 * 0xc;
    do {
      FUN_002ad0fa(auStack_1c,param_1,param_2,param_2);
      param_3 = param_3 + -0xc;
      param_2 = param_2 + 0xc;
    } while (param_3 != 0);
  }
  return param_1;
}


// ==== 002a89ec  FUN_002a89ec  size=460

undefined4
FUN_002a89ec(int param_1,int *param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte local_190 [8];
  undefined4 local_188;
  byte local_134 [8];
  undefined4 local_12c;
  byte local_128 [8];
  undefined4 local_120;
  byte local_11c [8];
  undefined4 local_114;
  uint local_110 [52];
  byte local_40;
  undefined1 auStack_3f [3];
  uint local_3c;
  undefined1 *local_38;
  byte local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  
  if ((param_2[0x1a] & param_3) != 0 || (param_2[0x1b] & param_4) != 0) {
    iVar1 = FUN_002a6bcc(param_3,param_4);
    uVar3 = 0;
    if (iVar1 != 0) {
      local_28 = 0;
      uStack_24 = 0;
      local_20 = 0;
      if (*param_2 != 0) {
        local_110[0] = 0;
        local_110[1] = 0;
        local_110[2] = 0;
        FUN_0026e9a0(param_2 + 1,&local_28,local_110);
        if ((local_110[0] & 1) != 0) {
          __wrap__ZdlPv(local_110[2]);
        }
      }
      iVar1 = FUN_002a6e24(param_3,param_4);
      if (iVar1 == 0) {
        if (param_3 == 4 && param_4 == 0) {
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "AppUninstalled check performed.");
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_34);
          FUN_0026a746(&local_40,*(undefined4 *)(param_1 + 8),&local_28);
          if ((local_40 & 1) == 0) {
            local_3c = (uint)(local_40 >> 1);
          }
          if (local_3c == 0) {
            iVar1 = local_20;
            if ((local_28 & 1) == 0) {
              iVar1 = (int)&local_28 + 1;
            }
            FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                         "Could not find app id for package: %s",iVar1);
            uVar3 = 0;
          }
          else {
            FUN_00393214(local_190,0x40);
            FUN_002a94cc(local_110,param_1,local_190);
            if ((local_190[0] & 1) != 0) {
              __wrap__ZdlPv(local_188);
            }
            puVar2 = local_38;
            if ((local_40 & 1) == 0) {
              puVar2 = auStack_3f;
            }
            FUN_004c4bbc(local_11c,"/item/%s",puVar2);
            FUN_00483620(local_128);
            std::__ndk1::operator+((char *)local_134,"launch_check_uninstalled_");
            FUN_002663b6(local_190);
            uVar3 = FUN_002a77ec(param_1,param_5,local_110,local_11c,local_128,local_134,local_190,
                                 param_6,0,2);
            FUN_00265de8(local_190);
            if ((local_134[0] & 1) != 0) {
              __wrap__ZdlPv(local_12c);
            }
            if ((local_128[0] & 1) != 0) {
              __wrap__ZdlPv(local_120);
            }
            if ((local_11c[0] & 1) != 0) {
              __wrap__ZdlPv(local_114);
            }
            FUN_002a8488(local_110);
          }
          if ((local_40 & 1) != 0) {
            __wrap__ZdlPv(local_38);
          }
          if ((local_34[0] & 1) != 0) {
            __wrap__ZdlPv(local_2c);
          }
        }
        else if (param_3 == 0x2000 && param_4 == 0) {
          uVar3 = FUN_002a8004(param_1,param_5,param_2,param_6);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = FUN_002a7e00(param_1,param_5,param_2,iVar1,&local_28,param_6);
      }
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
      }
    }
    return uVar3;
  }
  return 0;
}


// ==== 002a8c84  FUN_002a8c84  size=758

undefined4 FUN_002a8c84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x400;
  iVar1 = FUN_002a89ec(param_1,param_2,0x400,0,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
    iVar1 = FUN_002a89ec(param_1,param_2,0x4000,0,param_3,param_4);
    if (iVar1 == 0) {
      uVar2 = 0x8000;
      iVar1 = FUN_002a89ec(param_1,param_2,0x8000,0,param_3,param_4);
      if (iVar1 == 0) {
        uVar2 = 0x2000;
        iVar1 = FUN_002a89ec(param_1,param_2,0x2000,0,param_3,param_4);
        if (iVar1 == 0) {
          uVar2 = 4;
          iVar1 = FUN_002a89ec(param_1,param_2,4,0,param_3,param_4);
          if (iVar1 == 0) {
            uVar2 = 0x10;
            iVar1 = FUN_002a89ec(param_1,param_2,0x10,0,param_3,param_4);
            if (iVar1 == 0) {
              uVar2 = 8;
              iVar1 = FUN_002a89ec(param_1,param_2,8,0,param_3,param_4);
              if (iVar1 == 0) {
                uVar2 = 2;
                iVar1 = FUN_002a89ec(param_1,param_2,2,0,param_3,param_4);
                if (iVar1 == 0) {
                  uVar2 = 0x20;
                  iVar1 = FUN_002a89ec(param_1,param_2,0x20,0,param_3,param_4);
                  if (iVar1 == 0) {
                    uVar2 = 0x40000;
                    iVar1 = FUN_002a89ec(param_1,param_2,0x40000,0,param_3,param_4);
                    if (iVar1 == 0) {
                      uVar2 = 0x800;
                      iVar1 = FUN_002a89ec(param_1,param_2,0x800,0,param_3,param_4);
                      if (iVar1 == 0) {
                        uVar2 = 1;
                        iVar1 = FUN_002a89ec(param_1,param_2,1,0,param_3,param_4);
                        if (iVar1 == 0) {
                          uVar2 = 0x40;
                          iVar1 = FUN_002a89ec(param_1,param_2,0x40,0,param_3,param_4);
                          if (iVar1 == 0) {
                            uVar2 = 0x80;
                            iVar1 = FUN_002a89ec(param_1,param_2,0x80,0,param_3,param_4);
                            if (iVar1 == 0) {
                              uVar2 = 0x200;
                              iVar1 = FUN_002a89ec(param_1,param_2,0x200,0,param_3,param_4);
                              if (iVar1 == 0) {
                                uVar2 = 0x1000;
                                iVar1 = FUN_002a89ec(param_1,param_2,0x1000,0,param_3,param_4);
                                if (iVar1 == 0) {
                                  uVar2 = 0x10000;
                                  iVar1 = FUN_002a89ec(param_1,param_2,0x10000,0,param_3,param_4);
                                  if (iVar1 == 0) {
                                    uVar2 = 0x20000;
                                    iVar1 = FUN_002a89ec(param_1,param_2,0x20000,0,param_3,param_4);
                                    if (iVar1 == 0) {
                                      uVar2 = 0x80000;
                                      iVar1 = FUN_002a89ec(param_1,param_2,0x80000,0,param_3,param_4
                                                          );
                                      if (iVar1 == 0) {
                                        uVar2 = 0x100000;
                                        iVar1 = FUN_002a89ec(param_1,param_2,0x100000,0,param_3,
                                                             param_4);
                                        if (iVar1 == 0) {
                                          uVar2 = 0x200000;
                                          iVar1 = FUN_002a89ec(param_1,param_2,0x200000,0,param_3,
                                                               param_4);
                                          if (iVar1 == 0) {
                                            uVar2 = 0x400000;
                                            iVar1 = FUN_002a89ec(param_1,param_2,0x400000,0,param_3,
                                                                 param_4);
                                            if (iVar1 == 0) {
                                              uVar2 = 0x800000;
                                              iVar1 = FUN_002a89ec(param_1,param_2,0x800000,0,
                                                                   param_3,param_4);
                                              if (iVar1 == 0) {
                                                uVar2 = 0x1000000;
                                                iVar1 = FUN_002a89ec(param_1,param_2,0x1000000,0,
                                                                     param_3,param_4);
                                                if (iVar1 == 0) {
                                                  uVar2 = 0x2000000;
                                                  iVar1 = FUN_002a89ec(param_1,param_2,0x2000000,0,
                                                                       param_3,param_4);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_002a89ec(param_1,param_2,0x100,0,
                                                                         param_3,param_4);
                                                    uVar2 = 0;
                                                    if (iVar1 != 0) {
                                                      uVar2 = 0x100;
                                                    }
                                                    return uVar2;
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
          }
        }
      }
    }
  }
  return uVar2;
}


// ==== 002a8f7c  FUN_002a8f7c  size=308

void FUN_002a8f7c(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  uint local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  FUN_0026e9a0(param_1 + 4,&local_20,local_30);
  bVar1 = *(byte *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x14);
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
  }
  if (uVar3 == 0) {
    bVar1 = *(byte *)(param_1 + 0x1c);
    uVar3 = *(uint *)(param_1 + 0x20);
    if ((bVar1 & 1) == 0) {
      uVar3 = (uint)(bVar1 >> 1);
    }
    if (uVar3 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_20,(byte *)(param_1 + 0x1c));
    }
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_20,(byte *)(param_1 + 0x10));
  }
  FUN_0026a316(param_2,&local_20);
  uVar3 = local_1c;
  if ((local_20 & 1) == 0) {
    uVar3 = local_20 >> 1 & 0x7f;
  }
  if (uVar3 == 0xd) {
    uVar5 = 0xd;
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_20,0,(char *)0xffffffff,0xc7ca0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x44);
      iVar4 = (uint)*(byte *)(param_1 + 0x3c) << 0x1f;
      if (iVar4 == 0) {
        iVar2 = param_1 + 0x3d;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                   "Launching TV with launchData: %s",iVar2,iVar4,uVar5);
      uVar3 = *(uint *)(param_1 + 0x40);
      if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
        uVar3 = (uint)(*(byte *)(param_1 + 0x3c) >> 1);
      }
      if (uVar3 != 0) {
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_50[0] = 0;
        local_50[1] = 0;
        local_50[2] = 0;
        FUN_0026e9a0((byte *)(param_1 + 0x3c),&local_40,local_50);
        iVar2 = local_38;
        if (local_40 << 0x1f == 0) {
          iVar2 = (int)&local_40 + 1;
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                     "Launching TV channel app: %s",iVar2,local_40 << 0x1f,uVar5);
        uVar3 = local_3c;
        if ((local_40 & 1) == 0) {
          uVar3 = local_40 >> 1 & 0x7f;
        }
        if ((uVar3 != 0) && (iVar2 = FUN_0026a1b2(param_2,&local_40), iVar2 != 0)) {
          FUN_0026a316(param_2,&local_40);
        }
        if ((local_50[0] & 1) != 0) {
          __wrap__ZdlPv(local_50[2]);
        }
        if ((local_40 & 1) != 0) {
          __wrap__ZdlPv(local_38);
        }
      }
    }
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_30[2]);
  }
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return;
}


// ==== 002a910c  FUN_002a910c  size=192

void FUN_002a910c(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_7c [4];
  undefined4 local_74;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined4 local_68;
  undefined1 auStack_60 [24];
  uint local_48 [4];
  undefined1 auStack_38 [28];
  byte local_1c [8];
  undefined4 local_14;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_1c);
  FUN_002a9228(param_2,local_1c);
  FUN_00502154(auStack_38,0);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  iVar1 = thunk_FUN_004fdba4(local_1c,auStack_38,local_48);
  if ((iVar1 != 0) && (iVar1 = FUN_00504458(auStack_38), iVar1 != 0)) {
    uVar2 = FUN_005051bc(auStack_38,"ovr_social_launch");
    FUN_00502764(auStack_60,uVar2);
    iVar1 = FUN_00504458(auStack_60);
    if (iVar1 != 0) {
      uVar2 = FUN_005051bc(auStack_60,"tracking_id");
      local_7c[0] = 0;
      FUN_004fde32(&local_70,uVar2,local_7c);
      *(undefined4 *)(param_1 + 1) = local_68;
      *param_1 = CONCAT62(uStack_6e,local_70);
      local_70 = 0;
      if ((local_7c[0] & 1) != 0) {
        __wrap__ZdlPv(local_74);
      }
    }
    FUN_005027f0(auStack_60);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_48[2]);
  }
  FUN_005027f0(auStack_38);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002a9228  FUN_002a9228  size=178

undefined4
FUN_002a9228(byte *param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_48;
  byte *pbStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 local_38;
  byte *pbStack_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  byte *pbStack_24;
  uint local_20;
  uint local_1c;
  byte *pbStack_18;
  uint uStack_14;
  uint uStack_10;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((*param_1 & 1) == 0) {
    uVar2 = (uint)(*param_1 >> 1);
  }
  if (uVar2 != 0) {
    pbStack_44 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    pbStack_34 = pbStack_44;
    local_30 = uStack_40;
    local_2c = uStack_3c;
    pbStack_24 = pbStack_44;
    local_20 = uStack_40;
    local_1c = uStack_3c;
    pbStack_18 = pbStack_44;
    uStack_14 = uStack_40;
    uStack_10 = uStack_3c;
    iVar1 = FUN_00482c38(param_1,&local_30,&pbStack_18,&pbStack_24);
    if (iVar1 != 0) {
      uVar2 = local_2c;
      if ((local_30 & 1) == 0) {
        uVar2 = local_30 >> 1 & 0x7f;
      }
      if (uVar2 == 0) {
        uVar2 = local_20;
        if (((uint)pbStack_24 & 1) == 0) {
          uVar2 = (uint)pbStack_24 >> 1 & 0x7f;
        }
        if (uVar2 == 0) {
          if (uStack_14 - (int)pbStack_18 == 0x18) {
            uVar2 = *(uint *)(pbStack_18 + 4);
            if ((*pbStack_18 & 1) == 0) {
              uVar2 = (uint)(*pbStack_18 >> 1);
            }
            if (uVar2 == 10) {
              iVar1 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)pbStack_18,0,(char *)0xffffffff,0x9ede4);
              if (iVar1 == 0) {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                operator=(param_2,pbStack_18 + 0xc);
                FUN_0029f9f8(&local_48);
                return 1;
              }
            }
          }
        }
      }
    }
    FUN_0029f9f8(&local_48);
  }
  return 0;
}


// ==== 002a92f0  FUN_002a92f0  size=414

int FUN_002a92f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  char local_fc;
  ulonglong local_f8;
  undefined4 local_f0;
  undefined1 auStack_ec [204];
  
  FUN_002a8f7c(param_2,*(undefined4 *)(param_1 + 8));
  pbVar5 = (byte *)(param_2 + 4);
  FUN_002a94cc(auStack_ec,param_1,pbVar5);
  iVar1 = FUN_0026e2ba(auStack_ec);
  if (iVar1 != 0) {
    pbVar4 = (byte *)(param_2 + 0x10);
    uVar3 = *(uint *)(param_2 + 0x14);
    if ((*pbVar4 & 1) == 0) {
      uVar3 = (uint)(*pbVar4 >> 1);
    }
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_2 + 0x2c);
      if ((*(byte *)(param_2 + 0x28) & 1) == 0) {
        uVar3 = (uint)(*(byte *)(param_2 + 0x28) >> 1);
      }
      if (uVar3 == 0) {
        uVar3 = *(uint *)(param_2 + 0x20);
        if ((*(byte *)(param_2 + 0x1c) & 1) == 0) {
          uVar3 = (uint)(*(byte *)(param_2 + 0x1c) >> 1);
        }
        if (uVar3 != 0) {
          FUN_0026db94(auStack_ec);
        }
      }
      else {
        FUN_0026db94(auStack_ec);
      }
    }
    else {
      FUN_0026dac4(auStack_ec,pbVar4);
    }
    iVar2 = *(int *)(param_2 + 0xdc);
    if (iVar2 == 2) {
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar3 = *(uint *)(param_2 + 0x14);
      if ((*(byte *)(param_2 + 0x10) & 1) == 0) {
        uVar3 = (uint)(*(byte *)(param_2 + 0x10) >> 1);
      }
      if (uVar3 == 0) {
        pbVar4 = pbVar5;
      }
      FUN_0026bf30(&local_108,uVar6);
      if (local_fc == '\0') {
        local_f8 = local_f8 & 0xffffffffffff0000;
      }
      else {
        local_f8 = CONCAT44(uStack_104,local_108);
        local_108 = 0;
        uStack_104 = 0;
        local_f0 = local_100;
        local_100 = 0;
      }
      FUN_00269d40(uVar6,pbVar4,param_2 + 0x3c,&local_f8);
      if ((local_f8 & 1) != 0) {
        __wrap__ZdlPv(local_f0);
      }
      uVar3 = 0;
      if (local_fc != '\0') {
        uVar3 = local_108 & 0xff;
      }
      if (local_fc != '\0' && (uVar3 & 1) != 0) {
        __wrap__ZdlPv(local_100);
      }
    }
    else if (iVar2 == 1) {
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar3 = *(uint *)(param_2 + 0x14);
      if ((*(byte *)(param_2 + 0x10) & 1) == 0) {
        uVar3 = (uint)(*(byte *)(param_2 + 0x10) >> 1);
      }
      if (uVar3 == 0) {
        pbVar4 = pbVar5;
      }
      FUN_0026bf30(&local_108,uVar6);
      if (local_fc == '\0') {
        local_f8 = local_f8 & 0xffffffffffff0000;
      }
      else {
        local_f8 = CONCAT44(uStack_104,local_108);
        local_108 = 0;
        uStack_104 = 0;
        local_f0 = local_100;
        local_100 = 0;
      }
      FUN_00269d40(uVar6,pbVar4,param_2 + 0x3c,&local_f8);
      if ((local_f8 & 1) != 0) {
        __wrap__ZdlPv(local_f0);
      }
      if (local_fc != '\0' && (local_108 & 1) != 0) {
        __wrap__ZdlPv(local_100);
      }
      FUN_0026ab8e(*(undefined4 *)(param_1 + 8),pbVar5);
    }
    else if (iVar2 == 0) {
      FUN_002f0eac(param_3,auStack_ec,param_2 + 0x48,param_2 + 0x54,param_2 + 0x7c,param_4);
    }
  }
  FUN_002a8488(auStack_ec);
  return iVar1;
}


// ==== 002a94cc  FUN_002a94cc  size=76

void FUN_002a94cc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_0026d530(param_1,param_3,*(undefined4 *)(param_2 + 4));
  iVar1 = FUN_0026e2ba();
  if (iVar1 == 0) {
    iVar1 = FUN_004c4c2a(param_3,"systemux://");
    if (iVar1 == 0) {
      FUN_00269208(*(undefined4 *)(param_2 + 8),param_1);
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "%s:%d: Invariant failure (%s).ShellApp::GetLaunchInfo launch info invalid. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",0x922,
               "!launchInfo.IsValidPanelApp()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002a9538  FUN_002a9538  size=180

undefined4 FUN_002a9538(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte local_40 [9];
  undefined2 uStack_37;
  undefined1 uStack_35;
  byte local_34 [8];
  undefined4 local_2c;
  byte local_28 [8];
  undefined4 local_20;
  
  FUN_002a8f7c(param_2,*(undefined4 *)(param_1 + 8));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_28);
  FUN_002a9228(param_2 + 0x3c,local_28);
  iVar2 = param_2 + 4;
  uVar1 = FUN_00269f48(*(undefined4 *)(param_1 + 8),iVar2,local_28);
  FUN_0026ab8e(*(undefined4 *)(param_1 + 8),iVar2);
  FUN_002a910c(local_34,param_2 + 0x3c);
  local_40[1] = 0x3c;
  local_40[2] = 0x72;
  local_40[3] = 0x65;
  local_40[4] = 100;
  local_40[5] = 0x61;
  local_40[6] = 99;
  local_40[7] = 0x74;
  local_40[8] = 0x65;
  local_40[0] = 0x14;
  uStack_37 = 0x3e64;
  uStack_35 = 0;
  FUN_0034461c(*(undefined4 *)(param_1 + 0xc),iVar2,param_2 + 0x54,local_40,uVar1,0,local_34);
  if ((local_40[0] & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_35,CONCAT21(uStack_37,local_40[8])));
  }
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return uVar1;
}


// ==== 002a962c  FUN_002a962c  size=170

void FUN_002a962c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  uint local_104 [2];
  char *local_fc;
  undefined1 auStack_f8 [216];
  undefined2 local_20;
  
  FUN_002ae1ac(auStack_f8);
  local_20 = CONCAT11(local_20._1_1_,1);
  lVar2 = FUN_002a8c84(param_2,param_3,auStack_f8,param_4);
  if (lVar2 == 0) {
    FUN_002a994a(param_1,param_3);
  }
  else {
    *(uint *)(param_3 + 0x68) = *(uint *)(param_3 + 0x68) & ~(uint)lVar2;
    *(uint *)(param_3 + 0x6c) = *(uint *)(param_3 + 0x6c) & ~(uint)((ulonglong)lVar2 >> 0x20);
    iVar1 = FUN_002a6d14();
    if (iVar1 != 0) {
      local_fc = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(local_fc,"launch was rewritten",0x15);
      local_104[1] = 0x14;
      local_104[0] = 0x21;
      FUN_002a96fc(param_2,param_3,local_104);
      if ((local_104[0] & 1) != 0) {
        __wrap__ZdlPv(local_fc);
      }
      local_20 = 0x100;
    }
    FUN_002a97b0(param_1,auStack_f8);
  }
  FUN_002a9ab4(auStack_f8);
  return;
}


// ==== 002a96fc  FUN_002a96fc  size=148

bool FUN_002a96fc(int param_1,int *param_2,byte *param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte local_28;
  undefined1 auStack_27 [3];
  uint local_24;
  undefined1 *local_20;
  
  iVar3 = *param_2;
  if (iVar3 != 0) {
    FUN_002a68a4(&local_28);
    pbVar2 = *(byte **)(param_3 + 8);
    puVar1 = local_20;
    if ((local_28 & 1) == 0) {
      puVar1 = auStack_27;
    }
    if ((*param_3 & 1) == 0) {
      pbVar2 = param_3 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Aborting deferred launch for %s due to %s.",puVar1,pbVar2);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(local_20);
    }
    FUN_002a910c(&local_28,param_2 + 0xf);
    if ((local_28 & 1) == 0) {
      local_24 = (uint)(local_28 >> 1);
    }
    if (local_24 != 0) {
      FUN_003467d4(*(undefined4 *)(param_1 + 0xc),&local_28,param_3);
    }
    *param_2 = 0;
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(local_20);
    }
  }
  return iVar3 != 0;
}


// ==== 002a97b0  FUN_002a97b0  size=248

undefined4 * FUN_002a97b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  uVar2 = *(undefined8 *)(param_2 + 1);
  param_1[3] = param_2[3];
  *(undefined8 *)(param_1 + 1) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 4);
  param_2[3] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[6] = param_2[6];
  *(undefined8 *)(param_1 + 4) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 7);
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_1[9] = param_2[9];
  *(undefined8 *)(param_1 + 7) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 10);
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_1[0xc] = param_2[0xc];
  *(undefined8 *)(param_1 + 10) = uVar2;
  uVar1 = param_2[0xe];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xf);
  param_1[0x11] = param_2[0x11];
  *(undefined8 *)(param_1 + 0xf) = uVar2;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  uVar2 = *(undefined8 *)(param_2 + 0x15);
  param_2[0x14] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_1[0x17] = param_2[0x17];
  *(undefined8 *)(param_1 + 0x15) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1a);
  param_2[0x17] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1c);
  param_1[0x1e] = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  FUN_002acbc4(param_1 + 0x1f,param_2 + 0x1f);
  uVar1 = param_2[0x37];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar1;
  return param_1;
}


// ==== 002a994a  FUN_002a994a  size=178

undefined4 * FUN_002a994a(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 1));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 4));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 7));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 10));
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0xf));
  FUN_001a8286(param_1 + 0x12,param_2 + 0x12);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x15));
  uVar2 = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x1c));
  FUN_002acbc4(param_1 + 0x1f,param_2 + 0x1f);
  uVar1 = param_2[0x37];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar1;
  return param_1;
}


// ==== 002a9ab4  FUN_002a9ab4  size=152

int FUN_002a9ab4(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  FUN_00265de8(param_1 + 0x7c);
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x78));
  }
  if ((*(byte *)(param_1 + 0x54) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x5c));
  }
  pbVar3 = *(byte **)(param_1 + 0x48);
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x4c);
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = *(byte **)(param_1 + 0x48);
    }
    *(byte **)(param_1 + 0x4c) = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  if ((*(byte *)(param_1 + 0x3c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x44));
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
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0xc));
  }
  return param_1;
}


// ==== 002a9b4c  FUN_002a9b4c  size=196

void FUN_002a9b4c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  byte local_114;
  undefined1 auStack_113 [7];
  undefined1 *local_10c;
  int local_108 [54];
  char local_30;
  char local_2f;
  
  cVar1 = *(char *)((int)param_3 + 0xd9);
  bVar7 = cVar1 == '\0';
  if (bVar7) {
    cVar1 = *(char *)(param_3 + 0x36);
  }
  if (bVar7 && cVar1 == '\0') {
    *(undefined1 *)((int)param_3 + 0xd9) = 1;
    uVar2 = *param_2;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar4 = param_2[3];
    uVar3 = FUN_002a9cbc(uVar2,param_3,param_5);
    uVar8 = FUN_002a5ef0(param_3,uVar2,uVar5,uVar6,param_6,uVar4,uVar3);
    *(undefined8 *)(param_3 + 0x1a) = uVar8;
  }
  FUN_002a962c(local_108,param_2,param_3,param_4);
  bVar7 = local_30 == '\0';
  if (bVar7) {
    local_30 = local_2f;
  }
  if (bVar7 && local_30 == '\0') {
    FUN_002a9b4c(param_1,param_2,local_108,param_4,param_5,param_6,param_7);
    FUN_002a9ab4(local_108);
    return;
  }
  FUN_002a68a4(&local_114,param_3);
  uVar2 = FUN_002aeb54(*param_3);
  if ((local_114 & 1) == 0) {
    local_10c = auStack_113;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "LaunchController::Launch type %s, details %s",uVar2,local_10c);
                    /* WARNING: Could not recover jumptable at 0x002a9bbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_002a9bc2 + (uint)(byte)(&DAT_002a9bc2)[local_108[0]] * 2))();
  return;
}


// ==== 002a9cbc  FUN_002a9cbc  size=132

undefined4 FUN_002a9cbc(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *__s2;
  size_t __n;
  
  iVar3 = FUN_002f2d5e(param_3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_002f20de(param_3);
  if (iVar3 != 0) {
    FUN_00283960();
    pbVar4 = (byte *)FUN_0026e20c();
    bVar1 = *pbVar4;
    bVar2 = *(byte *)(param_2 + 4);
    uVar5 = *(uint *)(pbVar4 + 4);
    __n = *(size_t *)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      uVar5 = (uint)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      __n = (size_t)(bVar2 >> 1);
    }
    if (__n == uVar5) {
      __s2 = *(byte **)(pbVar4 + 8);
      if ((bVar1 & 1) == 0) {
        __s2 = pbVar4 + 1;
      }
      pbVar4 = (byte *)(param_2 + 5);
      if ((bVar2 & 1) == 0) {
        if (__n == 0) {
          return 0;
        }
        uVar5 = (uint)(bVar2 >> 1);
        do {
          if (*pbVar4 != *__s2) {
            return 1;
          }
          __s2 = __s2 + 1;
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        return 0;
      }
      if (__n == 0) {
        return 0;
      }
      iVar3 = memcmp(*(void **)(param_2 + 0xc),__s2,__n);
      if (iVar3 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


// ==== 002a9d40  FUN_002a9d40  size=194

undefined4
FUN_002a9d40(undefined4 param_1,int *param_2,byte *param_3,basic_string *param_4,
            basic_string *param_5,undefined1 param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = *param_2;
  iVar1 = FUN_0029f708(param_7);
  if (iVar1 == 0) {
    if (*param_2 == 3) {
      iVar1 = FUN_002a3228(param_2[0xd]);
    }
    else {
      iVar1 = 0;
    }
    if ((iVar3 != 4) && (iVar1 == 0)) {
      FUN_002a72d8(param_1,param_2,param_3,2);
      *param_2 = 2;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_2 + 1),param_3);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_2 + 0xf),param_4);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_2 + 0x15),param_5);
      *(undefined1 *)(param_2 + 0x19) = param_6;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)(param_2 + 4));
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)(param_2 + 7));
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)(param_2 + 10));
      param_2[0x37] = 1;
      *(undefined1 *)((int)param_2 + 0xda) = param_8;
      *(undefined1 *)((int)param_2 + 0xd9) = 0;
      return 1;
    }
  }
  pbVar2 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "Unable to override pending launch while launching External App %s.",pbVar2);
  return 0;
}


// ==== 002a9e10  FUN_002a9e10  size=14

bool FUN_002a9e10(int *param_1)

{
  return *param_1 - 1U < 3;
}


// ==== 002a9ef0  FUN_002a9ef0  size=252

undefined4 * FUN_002a9ef0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 1),(basic_string *)(param_2 + 1));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 4),(basic_string *)(param_2 + 4));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 7),(basic_string *)(param_2 + 7));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 10),(basic_string *)(param_2 + 10));
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0xf),(basic_string *)(param_2 + 0xf));
  if (param_1 != param_2) {
    FUN_0024ea88(param_1 + 0x12,param_2[0x12],param_2[0x13]);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x15),(basic_string *)(param_2 + 0x15));
  uVar2 = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x1c),(basic_string *)(param_2 + 0x1c));
  uVar2 = *(undefined8 *)((int)param_2 + 0x8b);
  uVar3 = *(undefined8 *)(param_2 + 0x21);
  *(undefined8 *)(param_1 + 0x1f) = *(undefined8 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x21) = uVar3;
  *(undefined8 *)((int)param_1 + 0x8b) = uVar2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x25),(basic_string *)(param_2 + 0x25));
  if (param_1 != param_2) {
    param_1[0x2c] = param_2[0x2c];
    FUN_002acb14(param_1 + 0x28,param_2[0x2a],0);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x2d),(basic_string *)(param_2 + 0x2d));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x30),(basic_string *)(param_2 + 0x30));
  uVar2 = *(undefined8 *)(param_2 + 0x33);
  *(undefined2 *)(param_1 + 0x35) = *(undefined2 *)(param_2 + 0x35);
  *(undefined8 *)(param_1 + 0x33) = uVar2;
  uVar1 = param_2[0x37];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar1;
  return param_1;
}


// ==== 002a9fec  FUN_002a9fec  size=706

void FUN_002a9fec(undefined4 *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  basic_string *pbVar6;
  uint local_28;
  uint uStack_24;
  undefined1 local_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  
  bVar1 = *param_2;
  uVar4 = *(uint *)(param_2 + 4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 != 0) {
    local_28 = 0x69727506;
    uStack_24 = uStack_24 & 0xffffff00;
    FUN_001a48a0(param_1,&local_28);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20)));
    }
    pbVar6 = (basic_string *)param_1[1];
    if (pbVar6 == (basic_string *)param_1[2]) {
      FUN_001a67b4(param_1,param_2);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar6);
      param_1[1] = pbVar6 + 0xc;
    }
  }
  uVar4 = *(uint *)(param_3 + 4);
  if ((*param_3 & 1) == 0) {
    uVar4 = (uint)(*param_3 >> 1);
  }
  if (uVar4 != 0) {
    pcVar2 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(pcVar2 + 0x10,"tamp",4);
    puVar3 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)param_1[2];
    builtin_strncpy(pcVar2,"_oc_launch_times",0x10);
    uStack_24 = 0x14;
    pcVar2[0x14] = '\0';
    local_28 = 0x21;
    local_20 = SUB41(pcVar2,0);
    uStack_1f = (undefined2)((uint)pcVar2 >> 8);
    uStack_1d = (undefined1)((uint)pcVar2 >> 0x18);
    if (puVar3 < puVar5) {
      *(char **)(puVar3 + 1) = pcVar2;
      *puVar3 = 0x1400000021;
      param_1[1] = (int)puVar3 + 0xc;
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 == (basic_string *)param_1[2]) {
LAB_002aa0e2:
        FUN_001a67b4(param_1,param_3);
        goto LAB_002aa0ea;
      }
    }
    else {
      FUN_001a48a0(param_1,&local_28);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20)));
      }
      pbVar6 = (basic_string *)param_1[1];
      if (pbVar6 == (basic_string *)param_1[2]) goto LAB_002aa0e2;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar6);
    param_1[1] = pbVar6 + 0xc;
  }
LAB_002aa0ea:
  uVar4 = *(uint *)(param_4 + 4);
  if ((*param_4 & 1) == 0) {
    uVar4 = (uint)(*param_4 >> 1);
  }
  if (uVar4 == 0) goto LAB_002aa17e;
  pcVar2 = (char *)__wrap__Znwj(0x20);
  pcVar2[0x10] = 'n';
  pcVar2[0x11] = 't';
  puVar3 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)param_1[2];
  builtin_strncpy(pcVar2,"launchingCompone",0x10);
  uStack_24 = 0x12;
  pcVar2[0x12] = '\0';
  local_28 = 0x21;
  local_20 = SUB41(pcVar2,0);
  uStack_1f = (undefined2)((uint)pcVar2 >> 8);
  uStack_1d = (undefined1)((uint)pcVar2 >> 0x18);
  if (puVar3 < puVar5) {
    *(char **)(puVar3 + 1) = pcVar2;
    *puVar3 = 0x1200000021;
    param_1[1] = (int)puVar3 + 0xc;
    pbVar6 = (basic_string *)param_1[1];
    if (pbVar6 == (basic_string *)param_1[2]) {
LAB_002aa176:
      FUN_001a67b4(param_1,param_4);
      goto LAB_002aa17e;
    }
  }
  else {
    FUN_001a48a0(param_1,&local_28);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20)));
    }
    pbVar6 = (basic_string *)param_1[1];
    if (pbVar6 == (basic_string *)param_1[2]) goto LAB_002aa176;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar6);
  param_1[1] = pbVar6 + 0xc;
LAB_002aa17e:
  if (*(int *)(param_5 + 0xc) != *(int *)(param_5 + 0x10)) {
    pcVar2 = (char *)__wrap__Znwj(0x10);
    local_20 = SUB41(pcVar2,0);
    uStack_1f = (undefined2)((uint)pcVar2 >> 8);
    uStack_1d = (undefined1)((uint)pcVar2 >> 0x18);
    puVar3 = (undefined8 *)param_1[1];
    builtin_strncpy(pcVar2,"activeComponent",0x10);
    uStack_24 = 0xf;
    local_28 = 0x11;
    if (puVar3 < (undefined8 *)param_1[2]) {
      *(char **)(puVar3 + 1) = pcVar2;
      *puVar3 = 0xf00000011;
      param_1[1] = (int)puVar3 + 0xc;
    }
    else {
      FUN_001a48a0(param_1,&local_28);
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20)));
      }
    }
    if (*(int *)(param_5 + 0x10) == *(int *)(param_5 + 0xc)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    pbVar6 = (basic_string *)param_1[1];
    if (pbVar6 == (basic_string *)param_1[2]) {
      FUN_001a67b4(param_1);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar6);
      param_1[1] = pbVar6 + 0xc;
    }
  }
  puVar3 = (undefined8 *)param_1[1];
  uStack_24 = 0x74617453;
  local_20 = 0x75;
  local_28 = 0x70706112;
  uStack_1f = 0x73;
  if (puVar3 < (undefined8 *)param_1[2]) {
    *(uint *)(puVar3 + 1) = CONCAT13(uStack_1d,0x7375);
    *puVar3 = 0x7461745370706112;
    param_1[1] = (int)puVar3 + 0xc;
  }
  else {
    FUN_001a48a0(param_1,&local_28);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20)));
    }
  }
  FUN_002eed1c(&local_28,param_5);
  puVar3 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[2] <= puVar3) {
    FUN_001a48a0(param_1,&local_28);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20)));
    }
    return;
  }
  *(uint *)(puVar3 + 1) = CONCAT13(uStack_1d,CONCAT21(uStack_1f,local_20));
  *puVar3 = CONCAT44(uStack_24,local_28);
  param_1[1] = (int)puVar3 + 0xc;
  return;
}


// ==== 002aa328  FUN_002aa328  size=168

undefined4
FUN_002aa328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined1 auStack_f4 [204];
  byte *local_28;
  byte *local_24;
  undefined4 local_20;
  
  FUN_0026ba82(*(undefined4 *)(param_1 + 8));
  FUN_00393214(&local_28,6);
  FUN_002a94cc(auStack_f4,param_1,&local_28);
  if (((uint)local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  FUN_002a9fec(&local_28,param_3,param_4,param_5,param_8);
  uVar3 = FUN_002a701c(param_1,param_2,auStack_f4,&local_28,param_5,param_6,param_7,param_9,param_10
                      );
  pbVar2 = local_28;
  if (local_28 != (byte *)0x0) {
    while (pbVar1 = local_24, pbVar1 != pbVar2) {
      local_24 = pbVar1 + -0xc;
      if ((*local_24 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_24 = pbVar2;
    __wrap__ZdlPv(local_28);
  }
  FUN_002a8488(auStack_f4);
  return uVar3;
}


// ==== 002aa428  FUN_002aa428  size=818

undefined4
FUN_002aa428(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5,
            undefined4 param_6,byte *param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  ulonglong *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_120;
  uint uStack_11c;
  char *local_118;
  byte *local_114;
  byte *local_110;
  byte *local_10c;
  ulonglong local_108;
  uint local_100;
  undefined1 auStack_fc [204];
  undefined8 local_30;
  uint local_28;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccd98 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccd98), iVar3 != 0))
  {
    DAT_006ccdcc = (char *)__wrap__Znwj(0x20);
    DAT_006ccdc8 = 0x19;
    builtin_strncpy(DAT_006ccdcc,"ovrweb://pwa?packageName=",0x1a);
    DAT_006ccdc4 = 0x21;
    __cxa_atexit(std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 ~basic_string,&DAT_006ccdc4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ccd98);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006ccd9c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006ccd9c), iVar3 != 0))
  {
    DAT_006ccdd0 = 0x14;
    DAT_006ccddb = 0;
    DAT_006ccdd1._0_1_ = '&';
    DAT_006ccdd1._1_1_ = 's';
    DAT_006ccdd1._2_1_ = 't';
    DAT_006ccdd1._3_1_ = 'a';
    DAT_006ccdd1._4_1_ = 'r';
    DAT_006ccdd1._5_1_ = 't';
    DAT_006ccdd1._6_1_ = 'U';
    DAT_006ccdd1._7_1_ = 'r';
    DAT_006ccdd9 = 0x3d69;
    __cxa_atexit(std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 ~basic_string,&DAT_006ccdd0,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006ccd9c);
  }
  FUN_00393214(&local_30,5);
  FUN_002a94cc(auStack_fc,param_1,&local_30);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  iVar3 = FUN_0026e2ba(auStack_fc);
  if (iVar3 == 0) {
    FUN_00393214(&local_30,5);
    pbVar5 = *(byte **)(param_3 + 8);
    uVar7 = local_28;
    if ((local_30 & 1) == 0) {
      uVar7 = (int)&local_30 + 1;
    }
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Intent launching an invalid panel app package \'%s\' for PWA package \'%s\'.",
                 uVar7,pbVar5);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    uVar6 = 0;
    goto LAB_002aa6ac;
  }
  FUN_0026dac4(auStack_fc,param_3);
  local_30 = local_30 & 0xffffffffffff0000;
  uVar7 = *(uint *)(param_7 + 4);
  if ((*param_7 & 1) == 0) {
    uVar7 = (uint)(*param_7 >> 1);
  }
  if ((uVar7 != 0) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_7,0,(char *)0xffffffff,0xc6e64), iVar3 != 0)) {
    FUN_001b4fb0(&local_108,&DAT_006ccdd0,param_7);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    local_28 = local_100;
    local_30 = local_108;
  }
  FUN_001b4fb0(&local_114,&DAT_006ccdc4,param_3);
  uVar7 = local_28;
  if ((local_30 & 1) == 0) {
    uVar7 = (int)&local_30 + 1;
  }
  puVar4 = (ulonglong *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((char *)&local_114,uVar7);
  local_108 = *puVar4;
  local_100 = (uint)puVar4[1];
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  if (((uint)local_114 & 1) != 0) {
    __wrap__ZdlPv(local_10c);
  }
  local_10c = (byte *)0x0;
  local_114 = (byte *)0x0;
  local_110 = (byte *)0x0;
  local_120 = 0x69727506;
  uStack_11c = uStack_11c & 0xffffff00;
  FUN_001a48a0(&local_114,&local_120);
  if ((local_120 & 1) != 0) {
    __wrap__ZdlPv(local_118);
  }
  pbVar5 = local_110;
  if (local_110 == local_10c) {
    FUN_001a67b4(&local_114,&local_108);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_110);
    local_110 = pbVar5 + 0xc;
  }
  uVar7 = *(uint *)(param_4 + 4);
  if ((*param_4 & 1) == 0) {
    uVar7 = (uint)(*param_4 >> 1);
  }
  if (uVar7 != 0) {
    local_118 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_118,"_oc_launch_timestamp",0x15);
    uStack_11c = 0x14;
    local_120 = 0x21;
    if (local_110 < local_10c) {
      *(char **)(local_110 + 8) = local_118;
      pbVar5 = local_110 + 0xc;
      local_110[0] = 0x21;
      local_110[1] = 0;
      local_110[2] = 0;
      local_110[3] = 0;
      local_110[4] = 0x14;
      local_110[5] = 0;
      local_110[6] = 0;
      local_110[7] = 0;
      local_110 = pbVar5;
      if (pbVar5 == local_10c) {
LAB_002aa638:
        FUN_001a67b4(&local_114,param_4);
        goto LAB_002aa640;
      }
    }
    else {
      FUN_001a48a0(&local_114,&local_120);
      if ((local_120 & 1) != 0) {
        __wrap__ZdlPv(local_118);
      }
      if (local_110 == local_10c) goto LAB_002aa638;
    }
    pbVar5 = local_110;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_110);
    local_110 = pbVar5 + 0xc;
  }
LAB_002aa640:
  uVar6 = FUN_002a701c(param_1,param_2,auStack_fc,&local_114,param_5,param_6,param_8,param_9,
                       param_10);
  pbVar2 = local_114;
  pbVar5 = local_110;
  if (local_114 != (byte *)0x0) {
    while (pbVar1 = pbVar5, pbVar1 != pbVar2) {
      pbVar5 = pbVar1 + -0xc;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_110 = pbVar2;
    __wrap__ZdlPv(local_114);
  }
  if ((local_108 & 1) != 0) {
    __wrap__ZdlPv(local_100);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
LAB_002aa6ac:
  FUN_002a8488(auStack_fc);
  return uVar6;
}


// ==== 002aa864  FUN_002aa864  size=800

undefined4
FUN_002aa864(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  allocator *paVar9;
  char *pcVar10;
  char *pcVar11;
  byte *local_23c;
  byte *local_238;
  byte *local_234;
  byte local_1e0;
  undefined1 auStack_1df [7];
  undefined1 *local_1d8;
  undefined4 local_1d4;
  size_t local_1d0;
  char *local_1cc;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  byte local_fc;
  undefined1 auStack_fb [7];
  undefined1 *local_f4;
  undefined1 auStack_f0 [204];
  
  uVar1 = FUN_00217498(param_3);
  FUN_002a94cc(auStack_f0,param_1,uVar1);
  uVar1 = FUN_0021749c(param_3);
  FUN_001b4fb0(&local_fc,uVar1,param_5);
  iVar2 = FUN_0026e470(auStack_f0);
  if (iVar2 != 0) {
    FUN_002aa328(param_1,param_2,&local_fc,param_6,param_8,param_9,param_11,param_10,param_12,
                 param_13);
    goto LAB_002aab26;
  }
  pbVar3 = (byte *)FUN_001b9ecc(auStack_f0,param_13,param_12,param_6);
  uVar6 = *(uint *)(pbVar3 + 4);
  if ((*pbVar3 & 1) == 0) {
    uVar6 = (uint)(*pbVar3 >> 1);
  }
  if ((uVar6 == 0x1a) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,0xe0102), iVar2 == 0)) {
    FUN_0021749c(param_3);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1d4);
    pcVar10 = local_1cc;
    if ((local_1d4 & 1) == 0) {
      local_1d0 = local_1d4 >> 1 & 0x7f;
      pcVar10 = (char *)((int)&local_1d4 + 1);
    }
    pcVar11 = pcVar10 + local_1d0;
    pcVar4 = pcVar10;
    while (((pcVar5 = pcVar11, 0 < (int)local_1d0 &&
            (pcVar4 = memchr(pcVar4,0x2f,local_1d0), pcVar4 != (char *)0x0)) &&
           (pcVar5 = pcVar4, *pcVar4 != '/'))) {
      pcVar4 = pcVar4 + 1;
      local_1d0 = (int)pcVar11 - (int)pcVar4;
    }
    paVar9 = (allocator *)(pcVar5 + -(int)pcVar10);
    if (pcVar5 == pcVar11) {
      paVar9 = (allocator *)0xffffffff;
    }
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)&local_23c,(uint)&local_1d4,0,paVar9);
    pbVar8 = *(byte **)(param_4 + 8);
    pbVar3 = local_234;
    if (((uint)local_23c & 1) == 0) {
      pbVar3 = (byte *)(iVar2 + 1);
    }
    puVar7 = local_f4;
    if ((local_fc & 1) == 0) {
      puVar7 = auStack_fb;
    }
    pcVar10 = local_1cc;
    if ((local_1d4 & 1) == 0) {
      pcVar10 = (char *)((int)&local_1d4 + 1);
    }
    if ((*param_4 & 1) == 0) {
      pbVar8 = param_4 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Android package name for SystemUXRoute, route:%s, uri:%s, formattedUri:%s package:%s."
                 ,pbVar8,pcVar10,puVar7,pbVar3);
    local_100 = 0;
    local_108 = 0;
    uStack_104 = 0;
    FUN_002a856c(param_1,param_2,&local_23c,&local_fc,param_6,param_8,param_9,&local_108,param_11,
                 param_12,param_13);
    if (((byte)local_23c & 1) != 0) {
LAB_002aab14:
      __wrap__ZdlPv(local_234);
    }
  }
  else {
    iVar2 = FUN_0026e2ba(auStack_f0);
    if (iVar2 == 0) {
      FUN_00393214(&local_23c,0x40);
      FUN_002a94cc(&local_1d4,param_1,&local_23c);
      if (((uint)local_23c & 1) != 0) {
        __wrap__ZdlPv(local_234);
      }
      FUN_0026e24c(&local_1e0,auStack_f0);
      puVar7 = local_1d8;
      if ((local_1e0 & 1) == 0) {
        puVar7 = auStack_1df;
      }
      FUN_004c4bbc(&local_108,"/item/%s",puVar7);
      FUN_002663b6(&local_23c);
      FUN_002a77ec(param_1,param_2,&local_1d4,&local_108,param_6,param_8,&local_23c,param_11,
                   param_12,param_13);
      FUN_00265de8(&local_23c);
      if ((local_108 & 1) != 0) {
        __wrap__ZdlPv(local_100);
      }
      if ((local_1e0 & 1) != 0) {
        __wrap__ZdlPv(local_1d8);
      }
      FUN_002a8488(&local_1d4);
      goto LAB_002aab26;
    }
    uVar1 = FUN_0026e20c(auStack_f0);
    iVar2 = FUN_0026e584(uVar1,&local_fc);
    if (iVar2 == 0) {
      local_1d4 = local_1d4 & 0xffff0000;
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_1d4);
    }
    local_108 = (uint)local_108._2_2_ << 0x10;
    FUN_002a7544(&local_23c,&local_1d4,&local_fc,param_6,&local_108);
    if ((local_108 & 1) != 0) {
      __wrap__ZdlPv(local_100);
    }
    FUN_002a701c(param_1,param_2,auStack_f0,&local_23c,param_8,param_9,param_11,param_12,param_13);
    pbVar3 = local_23c;
    local_234 = local_23c;
    if (local_23c != (byte *)0x0) {
      while (pbVar8 = local_238, pbVar8 != pbVar3) {
        local_238 = pbVar8 + -0xc;
        if ((*local_238 & 1) != 0) {
          local_23c = local_234;
          __wrap__ZdlPv(*(undefined4 *)(pbVar8 + -4));
          local_234 = local_23c;
        }
      }
      local_238 = pbVar3;
      goto LAB_002aab14;
    }
  }
  if ((local_1d4 & 1) != 0) {
    __wrap__ZdlPv(local_1cc);
  }
LAB_002aab26:
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  local_1cc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1cc,"SystemUX Registry",0x12);
  local_1d0 = 0x11;
  local_1d4 = 0x21;
  FUN_00344470(uVar1,&local_1d4,param_4,param_7,param_8);
  if ((local_1d4 & 1) != 0) {
    __wrap__ZdlPv(local_1cc);
  }
  if ((local_fc & 1) != 0) {
    __wrap__ZdlPv(local_f4);
  }
  FUN_002a8488(auStack_f0);
  return 1;
}


// ==== 002aac78  FUN_002aac78  size=298

undefined4
FUN_002aac78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  byte local_158 [8];
  undefined4 local_150;
  byte local_fc [8];
  undefined4 local_f4;
  uint local_f0 [2];
  char *local_e8;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  local_e8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_e8,"com.oculus.tv",0xe);
  local_f0[1] = 0xd;
  local_f0[0] = 0x11;
  iVar1 = FUN_0026a1b2(uVar2,local_f0);
  if ((local_f0[0] & 1) != 0) {
    __wrap__ZdlPv(local_e8);
  }
  if (iVar1 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Tv app is not installed. Redirecting to Store Page /item/%s.","1931356740318898");
    FUN_00393214(local_158,0x40);
    FUN_002a94cc(local_f0,param_1,local_158);
    if ((local_158[0] & 1) != 0) {
      __wrap__ZdlPv(local_150);
    }
    FUN_004c4bbc(local_fc,"/item/%s","1931356740318898");
    FUN_002663b6(local_158);
    uVar2 = FUN_002a77ec(param_1,param_2,local_f0,local_fc,param_3,param_5,local_158,param_7,param_8
                         ,param_9);
    FUN_00265de8(local_158);
    if ((local_fc[0] & 1) != 0) {
      __wrap__ZdlPv(local_f4);
    }
  }
  else {
    FUN_00393214(local_158,0x43);
    FUN_002a94cc(local_f0,param_1,local_158);
    if ((local_158[0] & 1) != 0) {
      __wrap__ZdlPv(local_150);
    }
    uVar2 = FUN_002a77ec(param_1,param_2,local_f0,param_4,param_3,param_5,param_6,param_7,param_8,
                         param_9);
  }
  FUN_002a8488(local_f0);
  return uVar2;
}


// ==== 002abbb4  FUN_002abbb4  size=982

undefined4
FUN_002abbb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte local_1b4 [8];
  undefined4 local_1ac;
  uint local_158;
  undefined1 uStack_154;
  undefined1 local_153;
  undefined2 uStack_152;
  char *local_150;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  char *local_78;
  uint local_74;
  undefined4 local_70;
  char *local_6c;
  undefined4 local_68;
  uint uStack_64;
  uint local_60;
  undefined4 local_5c;
  uint local_58;
  uint uStack_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  uint uStack_44;
  uint uStack_40;
  uint local_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = 0;
  local_48 = 0;
  local_58 = 0;
  uStack_54 = uStack_64;
  local_50 = local_60;
  local_4c = local_5c;
  uStack_44 = uStack_64;
  uStack_40 = local_60;
  local_3c = local_5c;
  uStack_38 = uStack_64;
  uStack_34 = local_60;
  uStack_30 = local_5c;
  iVar1 = FUN_0048306c(param_4,&local_68);
  if (iVar1 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "System UX failed to parse URI");
    goto LAB_002abe14;
  }
  iVar4 = (int)&local_50 + 1;
  iVar1 = local_48;
  if ((local_50 & 1) == 0) {
    iVar1 = iVar4;
  }
  uVar2 = local_60;
  if ((local_68 & 1) == 0) {
    uVar2 = (int)&local_68 + 1;
  }
  uVar3 = uStack_54;
  if ((local_5c & 1) == 0) {
    uVar3 = (int)&local_5c + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "System UX parsed URI, scheme = %s, host = %s, path = %s",uVar2,uVar3,iVar1);
  uVar2 = uStack_64;
  if ((local_68 & 1) == 0) {
    uVar2 = local_68 >> 1 & 0x7f;
  }
  if ((uVar2 == 8) &&
     (iVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_68,0,(char *)0xffffffff,0xe00e5), iVar1 == 0)) {
    uVar2 = local_58;
    if ((local_5c & 1) == 0) {
      uVar2 = local_5c >> 1 & 0x7f;
    }
    if (uVar2 != 0xb) goto LAB_002abc8a;
    uVar5 = 0xb;
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_5c,0,(char *)0xffffffff,0x87933);
    if (iVar1 != 0) goto LAB_002abc8a;
    iVar1 = local_48;
    if (local_50 << 0x1f == 0) {
      iVar1 = iVar4;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Launch permissions view for %s",iVar1,local_50 << 0x1f,uVar5);
    iVar1 = local_48;
    if ((local_50 & 1) == 0) {
      iVar1 = iVar4;
    }
    FUN_004c4bbc(local_1b4,
                 "com.android.permissioncontroller/com.android.packageinstaller.permission.ui.ManagePermissionsActivity?action=android.intent.action.MANAGE_APP_PERMISSIONS&android.intent.extra.PACKAGE_NAME=%s"
                 ,iVar1);
    local_6c = (char *)__wrap__Znwj(0x30);
    builtin_strncpy(local_6c,"com.android.permissioncontroller",0x21);
    local_70 = 0x20;
    local_74 = 0x31;
    local_78 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_78,"permissions_deeplink",0x15);
    local_7c = 0x14;
    local_80 = 0x21;
    FUN_002663b6(&local_158);
    local_84 = 0;
    local_8c = 0;
    uStack_88 = 0;
    FUN_002a856c(param_1,param_2,&local_74,local_1b4,param_6,&local_80,&local_158,&local_8c,param_10
                 ,0,0);
    FUN_00265de8(&local_158);
    if ((local_80 & 1) != 0) {
      __wrap__ZdlPv(local_78);
    }
    if ((local_74 & 1) != 0) {
      __wrap__ZdlPv(local_6c);
    }
joined_r0x002abe04:
    if ((local_1b4[0] & 1) != 0) {
      __wrap__ZdlPv(local_1ac);
    }
LAB_002abf76:
    uVar5 = 1;
  }
  else {
LAB_002abc8a:
    uVar2 = uStack_64;
    if ((local_68 & 1) == 0) {
      uVar2 = local_68 >> 1 & 0x7f;
    }
    if ((uVar2 == 8) &&
       (iVar1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_68,0,(char *)0xffffffff,0xe00e5), iVar1 == 0)) {
      uVar2 = local_58;
      if ((local_5c & 1) == 0) {
        uVar2 = local_5c >> 1 & 0x7f;
      }
      if (uVar2 == 4) {
        uVar5 = 4;
        iVar1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_5c,0,(char *)0xffffffff,0x83ac1);
        if (iVar1 == 0) {
          iVar1 = FUN_0037e386(*(undefined4 *)(param_1 + 4));
          if (iVar1 != 0) {
            uVar2 = local_4c;
            if ((local_50 & 1) == 0) {
              uVar2 = (uint)((byte)local_50 >> 1);
            }
            if (uVar2 == 0x27) {
              uVar5 = 0x27;
              iVar1 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)&local_50,0,(char *)0xffffffff,0x9a3f5);
              if (iVar1 != 0) {
                goto LAB_002abd2c;
              }
LAB_002abd74:
              local_150 = (char *)__wrap__Znwj(0x20);
              builtin_strncpy(local_150,"systemux://installer",0x15);
              uStack_154 = 0x14;
              local_153 = 0;
              uStack_152 = 0;
              local_158 = 0x21;
              iVar1 = FUN_0038f62e(param_3,&local_158,local_150 + 0x14,0,uVar5);
              if ((local_158 & 1) != 0) {
                __wrap__ZdlPv(local_150);
              }
              if (iVar1 == 0) {
                FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                             "Missing route data for installer");
                    /* WARNING: Subroutine does not return */
                abort();
              }
              FUN_004826b8(local_1b4,param_5);
              FUN_002663b6(&local_158);
              FUN_002aa864(param_1,param_2,iVar1,param_4,local_1b4,param_6,param_7,param_8,
                           &local_158,param_9,param_10,0,0);
              FUN_00265de8(&local_158);
              goto joined_r0x002abe04;
            }
LAB_002abd2c:
            uVar2 = (uint)((byte)local_50 >> 1);
            if (((byte)local_50 & 1) != 0) {
              uVar2 = local_4c;
            }
            if (uVar2 == 0) {
              local_153 = 0;
              uStack_154 = 0x6b;
              local_158 = 0x70612e08;
              iVar1 = FUN_004c4c5c(param_5,&local_158);
              if ((local_158 & 1) != 0) {
                __wrap__ZdlPv(local_150);
              }
              if (iVar1 != 0) goto LAB_002abd74;
            }
          }
          iVar1 = FUN_004c4c2a(&local_50,"image/");
          if ((iVar1 != 0) || (iVar1 = FUN_004c4c2a(&local_50,"video/"), iVar1 != 0)) {
            FUN_00393214(local_1b4,0x15);
            FUN_002a94cc(&local_158,param_1,local_1b4);
            if ((local_1b4[0] & 1) != 0) {
              __wrap__ZdlPv(local_1ac);
            }
            FUN_002663b6(local_1b4);
            FUN_002a77ec(param_1,param_2,&local_158,param_5,param_6,param_8,local_1b4,param_10,0,1);
            FUN_00265de8(local_1b4);
            FUN_002a8488(&local_158);
          }
          goto LAB_002abf76;
        }
      }
    }
LAB_002abe14:
    uVar5 = 0;
  }
  FUN_0029f9f8(&local_68);
  return uVar5;
}


// ==== 002ac07c  FUN_002ac07c  size=754

undefined4
FUN_002ac07c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined4 uVar10;
  byte local_88 [4];
  uint local_84;
  undefined4 local_80;
  char local_7c;
  byte local_78 [4];
  uint local_74;
  undefined4 local_70;
  byte local_6c [8];
  undefined4 local_64;
  byte local_60 [8];
  undefined4 local_58;
  byte local_54 [8];
  undefined4 local_4c;
  byte local_48 [8];
  undefined4 local_40;
  byte local_3c [8];
  undefined4 local_34;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  FUN_0053d2a4(local_30,"intent_data");
  FUN_0053d2a4(local_3c,"_oc_launch_timestamp",param_3);
  FUN_0053d2a4(local_48,"uri",param_3);
  uVar6 = *(uint *)(param_5 + 4);
  if ((*param_5 & 1) == 0) {
    uVar6 = (uint)(*param_5 >> 1);
  }
  if (uVar6 == 0) {
    FUN_0053d2a4(local_54,"launchingComponent",param_3);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_54);
  }
  FUN_0053d2a4(local_60,"intent_pkg",param_3);
  FUN_0053d2a4(local_6c,"skipDestinationUi",param_3);
  FUN_0053d2a4(local_78,"skipLaunchChecks",param_3);
  FUN_0053d2a4(local_88,"is_requested_by_immersive_app",param_3);
  uVar6 = local_84;
  if ((local_88[0] & 1) == 0) {
    uVar6 = (uint)(local_88[0] >> 1);
  }
  if (uVar6 == 4) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)local_88,0,(char *)0xffffffff,0x9a41d);
    bVar9 = iVar2 == 0;
  }
  else {
    bVar9 = false;
  }
  if ((local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  iVar2 = FUN_0038f62e(param_7,local_30);
  cVar1 = *(char *)(param_1 + 0x10);
  if (iVar2 == 0) {
    pbVar3 = local_30;
  }
  else {
    pbVar3 = (byte *)FUN_00217498();
  }
  uVar7 = *(undefined4 *)(param_1 + 4);
  uVar4 = FUN_0037e39e(uVar7);
  uVar10 = *(undefined4 *)(param_1 + 8);
  uVar5 = FUN_00266522(param_6);
  uVar4 = FUN_002ac464(cVar1 != '\0',pbVar3,local_30,local_48,uVar7,local_54,bVar9,uVar4,uVar10,
                       uVar5);
  FUN_0026bf30(local_88,*(undefined4 *)(param_1 + 8));
  uVar6 = local_2c;
  if ((local_30[0] & 1) == 0) {
    uVar6 = (uint)(local_30[0] >> 1);
  }
  if (uVar6 == 0) {
LAB_002ac1ea:
    if (local_7c != '\0') {
      if ((local_88[0] & 1) == 0) {
        local_84 = (uint)(local_88[0] >> 1);
      }
      if ((local_84 == 0x13) &&
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)local_88,0,(char *)0xffffffff,0xe00ee), iVar2 == 0)) {
        if ((local_30[0] & 1) == 0) {
          local_2c = (uint)(local_30[0] >> 1);
        }
        if ((local_2c == 0x16) &&
           (iVar2 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)local_30,0,(char *)0xffffffff,0xe0078), iVar2 == 0)) {
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                       "Ignoring DUI launch in home");
          goto LAB_002ac27e;
        }
      }
    }
    uVar5 = param_6;
    iVar2 = FUN_002ab89c(param_1,param_2,local_30,local_48,local_3c,local_60,local_54,param_6,
                         param_3,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                         param_14,uVar4);
    if (iVar2 == 0) {
      if ((local_78[0] & 1) == 0) {
        local_74 = (uint)(local_78[0] >> 1);
      }
      if (local_74 == 4) {
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_78,0,(char *)0xffffffff,0x9a41d);
        bVar9 = iVar2 == 0;
      }
      else {
        bVar9 = false;
      }
      uVar4 = FUN_002aae10(param_1,param_2,local_30,local_48,local_3c,local_54,param_5,uVar5,param_4
                           ,param_3,param_6,local_6c,param_8,bVar9,param_13,uVar4);
      goto LAB_002ac2e0;
    }
  }
  else {
    iVar8 = *param_2;
    iVar2 = FUN_0029f708(param_8);
    if (iVar2 == 0) {
      if (*param_2 == 3) {
        iVar2 = FUN_002a3228(param_2[0xd]);
      }
      else {
        iVar2 = 0;
      }
      if ((iVar8 != 4) && (iVar2 == 0)) goto LAB_002ac1ea;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                 "Not able to override pending launch");
  }
LAB_002ac27e:
  uVar4 = 1;
LAB_002ac2e0:
  if (local_7c != '\0' && (local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_6c[0] & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_54[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return uVar4;
}


// ==== 002bad40  FUN_002bad40  size=1426

void FUN_002bad40(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uVar17;
  undefined1 auStack_290 [228];
  undefined4 local_1ac;
  undefined4 local_1a8;
  char *local_1a4;
  uint local_150;
  undefined4 local_14c;
  char *local_148;
  uint local_144;
  undefined4 local_140;
  char *local_13c;
  byte local_138 [8];
  undefined4 local_130;
  byte local_12c;
  undefined *local_12b;
  undefined4 local_124;
  uint local_120;
  undefined4 local_11c;
  char *local_118;
  byte *local_114;
  byte *local_110;
  undefined4 local_108;
  byte *local_104;
  int local_100;
  undefined1 auStack_fc [204];
  char local_30;
  
  FUN_002b9dfc();
  iVar2 = FUN_002f2b96(*(undefined4 *)(param_1 + 4));
  if (((iVar2 != 0) && (iVar3 = FUN_00306e10(), iVar3 != 0)) &&
     (iVar3 = FUN_002a9e10(*(undefined4 *)(param_1 + 0x4c)), iVar3 == 0)) {
    FUN_00307784(&local_108,iVar2);
    local_1a4 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_1a4,"multiapp_persistence_controller",0x20);
    local_1a8 = 0x1f;
    local_1ac = 0x21;
    FUN_002b9ad0(param_1,&local_108,1,&local_1ac,auStack_fc);
    if ((local_1ac & 1) != 0) {
      __wrap__ZdlPv(local_1a4);
    }
    FUN_00265de8(auStack_fc);
    pbVar8 = local_108;
    if (local_108 != (byte *)0x0) {
      while (pbVar15 = local_104, pbVar15 != pbVar8) {
        local_104 = pbVar15 + -0xc;
        if ((*local_104 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar15 + -4));
        }
      }
      local_104 = pbVar8;
      __wrap__ZdlPv(local_108);
    }
  }
  piVar4 = *(int **)(param_1 + 0x4c);
  if (*piVar4 == 2) {
    *(bool *)(param_1 + 0x9d) = piVar4[0x1a] == 0 && piVar4[0x1b] == 0;
    iVar2 = *piVar4;
  }
  else {
    *(undefined1 *)(param_1 + 0x9d) = 0;
    iVar2 = *piVar4;
  }
  if (iVar2 != 0) {
    uVar5 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_0029f708();
    if (iVar2 == 0) {
      uVar6 = FUN_002aeb54(**(undefined4 **)(param_1 + 0x4c));
      FUN_004c4bbc(&local_108,"process pending launch. launchType: %s",uVar6);
      iVar2 = local_100;
      if (((uint)local_108 & 1) == 0) {
        iVar2 = (int)&local_108 + 1;
      }
      FUN_0029e53c(uVar5,iVar2);
      if (((uint)local_108 & 1) != 0) {
        __wrap__ZdlPv(local_100);
      }
    }
    else {
      FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
      iVar2 = FUN_002d5ba4();
      if ((iVar2 == 0) && (**(int **)(param_1 + 0x4c) != 4)) {
        uVar6 = FUN_002aeb54();
        uVar7 = FUN_002ae19c(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x38));
        pbVar8 = (byte *)FUN_002a30f8(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x34));
        iVar2 = *(int *)(param_1 + 0x4c);
        if ((*(byte *)(iVar2 + 4) & 1) == 0) {
          iVar3 = iVar2 + 5;
        }
        else {
          iVar3 = *(int *)(iVar2 + 0xc);
        }
        pbVar15 = *(byte **)(pbVar8 + 8);
        bVar1 = *pbVar8;
        if ((*(byte *)(iVar2 + 0x54) & 1) == 0) {
          iVar2 = iVar2 + 0x55;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x5c);
        }
        FUN_0029f72e(uVar5);
        pbVar9 = (byte *)FUN_002a30f8();
        pbVar16 = *(byte **)(pbVar9 + 8);
        if ((*pbVar9 & 1) == 0) {
          pbVar16 = pbVar9 + 1;
        }
        if ((bVar1 & 1) == 0) {
          pbVar15 = pbVar8 + 1;
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                     "%s:%d: Invariant failure (%s).Invalid pendingLaunch clear. LT: %s,UXA:%s,DT:%s,CN:%s,hint:%s,CurrentDialog:%s . Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",0x223,
                     "flowController.GetGuardianController().SetupActive() || pendingLaunch->launchType == PendingLaunchType::BlockingBoot"
                     ,uVar6,uVar7,pbVar15,iVar3,iVar2,pbVar16);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    piVar4 = *(int **)(param_1 + 0x4c);
    iVar2 = *piVar4;
    if (iVar2 - 1U < 3) {
      uVar11 = *(undefined4 *)(param_1 + 4);
      uVar13 = *(undefined4 *)(param_1 + 0x90);
      uVar6 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
      uVar7 = (**(code **)(*param_2 + 0x54))(param_2);
      FUN_002a9b4c(&local_108,uVar13,piVar4,uVar5,uVar11,uVar6,uVar7);
      if (local_30 == '\0') {
        if (**(int **)(param_1 + 0x4c) == 2) {
          (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
        }
        else if ((**(int **)(param_1 + 0x4c) == 1) &&
                (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x34))) {
          FUN_0053d2a4(&local_1ac,"intent_data");
          iVar2 = *(int *)(param_1 + 0x4c);
          pcVar10 = local_1a4;
          if ((local_1ac & 1) == 0) {
            pcVar10 = (char *)((int)&local_1ac + 1);
          }
          if ((*(byte *)(iVar2 + 4) & 1) == 0) {
            iVar2 = iVar2 + 5;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0xc);
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                       "Clearing initial application launch of %s due to launching component %s.",
                       pcVar10,iVar2);
          if ((local_1ac & 1) != 0) {
            __wrap__ZdlPv(local_1a4);
          }
          pbVar15 = *(byte **)(param_1 + 0x30);
          pbVar8 = *(byte **)(param_1 + 0x34);
          while (pbVar9 = pbVar8, pbVar9 != pbVar15) {
            pbVar8 = pbVar9 + -0xc;
            if ((*pbVar8 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar9 + -4));
            }
          }
          *(byte **)(param_1 + 0x34) = pbVar15;
        }
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x50);
        uVar6 = *(undefined4 *)(param_1 + 0x90);
        local_1a4 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_1a4,"primary launch replacement",0x1b);
        local_1a8 = 0x1a;
        local_1ac = 0x21;
        FUN_002a96fc(uVar6,uVar5,&local_1ac);
        if ((local_1ac & 1) != 0) {
          __wrap__ZdlPv(local_1a4);
        }
        FUN_002a9ef0(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x4c));
      }
      **(undefined4 **)(param_1 + 0x4c) = 0;
LAB_002bafce:
      FUN_002a9ab4(&local_108);
      return;
    }
    if (iVar2 == 4) {
      iVar2 = piVar4[0xe];
      if (iVar2 == 1) {
        uVar5 = FUN_003793f4(*(undefined4 *)(param_1 + 0x10));
        uVar7 = *(undefined4 *)(param_1 + 0x4c);
        uVar6 = (**(code **)(*param_2 + 0x90))(param_2);
        FUN_002bb98a(uVar5,uVar7,uVar6);
        return;
      }
      if (iVar2 == 2) {
        iVar2 = FUN_002f20ec(*(undefined4 *)(param_1 + 4));
        if (iVar2 == 0) {
          FUN_002ae1ac(&local_108);
          uVar12 = *(undefined4 *)(param_1 + 0x90);
          local_13c = (char *)__wrap__Znwj(0x10);
          builtin_strncpy(local_13c,"intent_data",0xc);
          local_140 = 0xb;
          local_144 = 0x11;
          FUN_00393214(local_138,0x22);
          local_12b = &DAT_00697275;
          local_12c = 6;
          local_118 = (char *)__wrap__Znwj(0x10);
          builtin_strncpy(local_118,"/login/relogin",0xf);
          local_11c = 0xe;
          local_120 = 0x11;
          FUN_002178b0(&local_114,&local_144,4);
          local_148 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_148,"reauthentication_required",0x1a);
          local_14c = 0x19;
          local_150 = 0x21;
          FUN_002663b6(&local_1ac);
          uVar14 = *(undefined4 *)(param_1 + 0x28);
          uVar5 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
          uVar6 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
          uVar7 = FUN_002eb438(*(undefined4 *)(param_1 + 0x10));
          uVar11 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x10));
          uVar17 = *(undefined4 *)(param_1 + 0x54);
          uVar13 = FUN_001e8f1c(*(undefined4 *)(param_1 + 100));
          iVar2 = FUN_002ac07c(uVar12,&local_108,&local_114,1,&local_150,&local_1ac,uVar14,uVar5,
                               uVar6,uVar7,uVar11,uVar17,uVar13,param_1);
          FUN_00265de8(&local_1ac);
          if ((local_150 & 1) != 0) {
            __wrap__ZdlPv(local_148);
          }
          pbVar8 = local_114;
          if (local_114 != (byte *)0x0) {
            while (pbVar15 = local_110, pbVar15 != pbVar8) {
              local_110 = pbVar15 + -0xc;
              if ((*local_110 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar15 + -4));
              }
            }
            local_110 = pbVar8;
            __wrap__ZdlPv(local_114);
          }
          if ((local_120 & 1) != 0) {
            __wrap__ZdlPv(local_118);
          }
          if ((local_12c & 1) != 0) {
            __wrap__ZdlPv(local_124);
          }
          if ((local_138[0] & 1) != 0) {
            __wrap__ZdlPv(local_130);
          }
          if ((local_144 & 1) != 0) {
            __wrap__ZdlPv(local_13c);
          }
          if (iVar2 != 0) {
            uVar13 = *(undefined4 *)(param_1 + 0x90);
            uVar5 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
            uVar11 = *(undefined4 *)(param_1 + 4);
            uVar6 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
            uVar7 = (**(code **)(*param_2 + 0x54))(param_2);
            FUN_002a9b4c(auStack_290,uVar13,&local_108,uVar5,uVar11,uVar6,uVar7);
            FUN_002a9ab4(auStack_290);
            FUN_002a9ab4(&local_108);
            return;
          }
          goto LAB_002bafce;
        }
      }
      else if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                     "Invalid launchType + blockingBootState combination.");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemUXController.cpp",
                   "The lack of a pending launch was already covered by prior checks.");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}


// ==== 001e4ae0  FUN_001e4ae0  size=2782

void FUN_001e4ae0(int *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  ushort *puVar13;
  int extraout_r2;
  int iVar14;
  float *pfVar15;
  int *piVar16;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined4 *puVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 local_100;
  uint local_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  float local_e4;
  undefined4 local_e0;
  undefined8 local_dc;
  int local_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  int local_bc;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined8 local_a0;
  int local_98;
  undefined8 local_94;
  int local_8c;
  int local_88;
  int iStack_84;
  undefined4 local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if ((int *)param_1[5] == (int *)0x0) {
    fVar7 = 0.0;
    fVar25 = fVar7;
    if ((char)param_1[0x20] == '\0') {
      uVar5 = 0;
      bVar19 = false;
      cVar3 = (char)param_1[10];
      fVar6 = fVar7;
    }
    else {
      if (*(int *)(*param_1 + 0x2c) == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp",
                     "%s:%d: Invariant failure (%s).Found collision details with no collider or interactor.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp",
                     0x1ad,"interaction.device->pokeInteractor != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar4 = (**(code **)(*param_2 + 0x1c))
                        (param_2,*(code **)(*param_2 + 0x1c),param_1[8],param_1[9]);
      uVar26 = *(undefined8 *)(iVar4 + 0x38);
      cVar3 = *(char *)(iVar4 + 0x50);
      bVar19 = true;
      param_3[8] = *(undefined4 *)(iVar4 + 0x40);
      *(undefined8 *)(param_3 + 6) = uVar26;
      uVar26 = *(undefined8 *)(iVar4 + 0x44);
      param_3[0xb] = *(undefined4 *)(iVar4 + 0x4c);
      *(undefined8 *)(param_3 + 9) = uVar26;
      uVar5 = (uint)(cVar3 != '\0');
      cVar3 = (char)param_1[10];
      fVar6 = 0.25;
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[5] + 8))();
    if (iVar4 == 2) {
      piVar16 = (int *)param_1[5];
      if ((char)param_1[0x20] == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar16 + 0x1c))(piVar16,param_1 + 0xc);
      }
      fVar6 = (float)FUN_00230048(piVar16);
      fVar7 = (float)FUN_0023004c(piVar16);
      puVar13 = (ushort *)*param_1;
    }
    else {
      puVar13 = (ushort *)*param_1;
      uVar5 = 0;
      fVar7 = 0.0;
      fVar6 = fVar7;
      if ((*(float **)(puVar13 + 0x20) != *(float **)(puVar13 + 0x1e)) &&
         (0.0 < **(float **)(puVar13 + 0x1e))) {
        uVar5 = 1;
      }
    }
    uVar8 = (uint)*puVar13;
    bVar19 = iVar4 == 2;
    bVar18 = uVar8 == 3;
    if (bVar18) {
      uVar8 = *(uint *)(puVar13 + 0x1e);
    }
    if (bVar18) {
      fVar25 = *(float *)(uVar8 + 8);
    }
    else {
      fVar25 = 0.0;
    }
    FUN_00219164(&local_100,param_1[5]);
    param_3[8] = uStack_e8;
    *(ulonglong *)(param_3 + 6) = CONCAT44(uStack_ec,fStack_f0);
    (**(code **)(*(int *)param_1[5] + 0xc))(&local_100,(int *)param_1[5],param_1 + 0xc);
    param_3[0xb] = local_f8;
    *(ulonglong *)(param_3 + 9) = local_100;
    cVar3 = (char)param_1[10];
  }
  if (cVar3 != '\0') {
    puVar9 = (undefined4 *)
             (**(code **)(*param_2 + 0x1c))
                       (param_2,*(code **)(*param_2 + 0x1c),param_1[8],param_1[9]);
    *param_3 = *puVar9;
    param_3[1] = puVar9[2];
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_3 + 2),(basic_string *)(puVar9 + 3));
    uVar26 = DAT_00688368;
    if (bVar19) {
      if (uVar5 == 0) {
        fVar25 = 1.0;
        if ((char)param_1[0x20] != '\0') {
          fVar25 = (float)param_1[0xf] / (fVar6 - fVar7);
        }
        local_100 = CONCAT44(local_100._4_4_,fVar25);
        local_5c = 0.0;
        local_78 = 1.0;
        pfVar15 = (float *)&local_100;
        if (1.0 < fVar25) {
          pfVar15 = &local_78;
        }
        if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
          pfVar15 = &local_5c;
        }
        local_5c = 0.0;
        local_100 = CONCAT44(local_100._4_4_,fVar25);
        local_78 = 1.0;
        param_3[0x18] = *pfVar15 * 0.0 + 0.0;
        pfVar15 = (float *)&local_100;
        if (1.0 < fVar25) {
          pfVar15 = &local_78;
        }
        if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
          pfVar15 = &local_5c;
        }
        fVar7 = 1.0 - *pfVar15;
LAB_001e4e9c:
        param_3[0x19] = fVar7;
      }
      else {
        param_3[0x18] = 0;
        param_3[0x19] = 0x3f800000;
        param_3[0x1a] = 0x3f800000;
      }
    }
    else {
      sVar2 = *(short *)*param_1;
      if (sVar2 == 2) {
        if (uVar5 == 0) {
          uVar12 = 0x3eb33333;
          *(undefined8 *)(param_3 + 0x20) = DAT_00688360;
          *(undefined8 *)(param_3 + 0x22) = uVar26;
        }
        else {
          param_3[0x1a] = 0x3f800000;
          uVar26 = DAT_00688378;
          uVar12 = 0x3ecccccd;
          *(undefined8 *)(param_3 + 0x20) = DAT_00688370;
          *(undefined8 *)(param_3 + 0x22) = uVar26;
          param_3[0x17] = (float)param_3[0x17] * 1.25;
        }
        param_3[0x18] = uVar12;
        param_3[0x1b] = 0x3e4ccccd;
        param_3[0x1c] = 0x3e4ccccd;
        param_3[0x19] = 0x3f800000;
      }
      else {
        if (sVar2 == 5) {
          puVar11 = &DAT_00688380;
        }
        else {
          if (sVar2 == 3) {
            if (uVar5 == 0) {
              local_100 = CONCAT44(local_100._4_4_,fVar25);
              local_5c = 0.0;
              local_78 = 1.0;
              pfVar15 = (float *)&local_100;
              if (1.0 < fVar25) {
                pfVar15 = &local_78;
              }
              if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
                pfVar15 = &local_5c;
              }
              local_100 = CONCAT44(local_100._4_4_,fVar25);
              local_5c = 0.0;
              local_78 = 1.0;
              param_3[0x18] = *pfVar15 * -0.25 + 0.41;
              pfVar15 = (float *)&local_100;
              if (1.0 < fVar25) {
                pfVar15 = &local_78;
              }
              if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
                pfVar15 = &local_5c;
              }
              local_5c = 0.0;
              local_100 = CONCAT44(local_100._4_4_,fVar25);
              local_78 = 1.0;
              pfVar10 = (float *)&local_100;
              if (1.0 < fVar25) {
                pfVar10 = &local_78;
              }
              if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
                pfVar10 = &local_5c;
              }
              fVar7 = *pfVar15 * 0.4 + 0.0;
              fVar25 = *pfVar10 * 0.8 + 0.2;
            }
            else {
              fVar25 = 1.0;
              param_3[0x1a] = 0x3f800000;
              fVar7 = 0.4;
              param_3[0x18] = 0x3e851eb8;
            }
            param_3[0x1b] = fVar25;
            param_3[0x1c] = fVar25;
            goto LAB_001e4e9c;
          }
          param_3[0x1b] = 0x3e4ccccd;
          param_3[0x1c] = 0x3e4ccccd;
          puVar11 = &DAT_00688360;
          param_3[0x18] = 0x3eb33333;
          param_3[0x19] = 0x3f800000;
        }
        uVar26 = puVar11[1];
        *(undefined8 *)(param_3 + 0x20) = *puVar11;
        *(undefined8 *)(param_3 + 0x22) = uVar26;
      }
    }
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_3 + 0x1d);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)this);
    if (*(short *)*param_1 == 5) {
      pbVar1 = (byte *)(puVar9 + 6);
      uVar5 = puVar9[7];
      if ((*pbVar1 & 1) == 0) {
        uVar5 = (uint)(*pbVar1 >> 1);
      }
      if ((uVar5 != 7) ||
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)pbVar1,0,(char *)0xffffffff,0xd4588), iVar4 != 0)) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(this,pbVar1);
        goto LAB_001e4eea;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)this);
      cVar3 = (char)param_1[0x20];
    }
    else {
LAB_001e4eea:
      cVar3 = (char)param_1[0x20];
    }
    if (cVar3 != '\0') {
      *(bool *)(param_3 + 5) = (float)param_1[0x10] == 0.0;
      uVar26 = *(undefined8 *)(param_1 + 0xc);
      param_3[0xe] = param_1[0xe];
      *(undefined8 *)(param_3 + 0xc) = uVar26;
      uVar26 = *(undefined8 *)(puVar9 + 0xb);
      param_3[0x11] = puVar9[0xd];
      *(undefined8 *)(param_3 + 0xf) = uVar26;
      uVar26 = *(undefined8 *)(param_1 + 0x14);
      param_3[0x14] = param_1[0x16];
      *(undefined8 *)(param_3 + 0x12) = uVar26;
      iVar4 = param_1[0x12];
      param_3[0x15] = param_1[0x11];
      param_3[0x16] = iVar4;
      fVar7 = (float)puVar9[9];
      param_3[0x17] = fVar7;
      if (*(short *)*param_1 != 5) {
        local_78 = 1.0;
        fVar25 = (float)param_1[0x10] / 0.15;
        local_5c = 0.0;
        local_100._4_4_ = (float)(local_100 >> 0x20);
        local_100 = CONCAT44(local_100._4_4_,fVar25);
        pfVar15 = &local_78;
        if (fVar25 <= 1.0) {
          pfVar15 = (float *)&local_100;
        }
        pfVar10 = &local_5c;
        if (-1 < (int)((uint)(fVar25 < 0.0) << 0x1f)) {
          pfVar10 = pfVar15;
        }
        param_3[0x17] = fVar7 * (1.0 - *pfVar10);
      }
      *(undefined1 *)(param_3 + 0x24) = 1;
      local_100 = (ulonglong)(uint)puVar9[1];
      puVar11 = (undefined8 *)
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string((basic_string *)&local_f8);
      uStack_e8 = 0x746c7561;
      local_d4 = param_1[0xe];
      local_c8 = puVar9[0xd];
      local_e0 = 0x3f800000;
      uStack_ec = 0x6665640e;
      local_bc = param_1[0x16];
      local_d0 = *(undefined8 *)(puVar9 + 0xb);
      local_a4 = 1;
      local_b8 = param_1[0x11];
      iStack_b4 = param_1[0x12];
      local_dc = *(undefined8 *)(param_1 + 0xc);
      local_a8 = (float)param_1[0x10];
      local_c4 = *(undefined8 *)(param_1 + 0x14);
      local_b0 = param_1[0xf];
      local_a3 = local_a8 == 0.0;
      local_ac = param_1[0x13];
      local_a2 = (undefined1)param_1[0x17];
      local_98 = param_1[0x1a];
      local_8c = param_1[0x1f];
      local_e4 = (float)((uint)local_e4 & 0xffffff00);
      local_a0 = *(undefined8 *)(param_1 + 0x18);
      local_94 = *(undefined8 *)(param_1 + 0x1d);
      local_80 = param_3[0x2b];
      pfVar15 = (float *)param_3[0x2d];
      local_88 = param_1[0x1b];
      iStack_84 = param_1[0x1c];
      if (pfVar15 < (float *)param_3[0x2e]) {
        *pfVar15 = (float)local_100;
        pfVar15[1] = local_100._4_4_;
        uVar26 = *puVar11;
        pfVar15[4] = *(float *)(puVar11 + 1);
        *(undefined8 *)(pfVar15 + 2) = uVar26;
        pfVar15[7] = local_e4;
        *(undefined4 *)puVar11 = 0;
        *(undefined4 *)((int)puVar11 + 4) = 0;
        *(undefined4 *)(puVar11 + 1) = 0;
        pfVar15[5] = 2.708169e+23;
        pfVar15[6] = 7.4936693e+31;
        uStack_ec = 0;
        uStack_e8 = 0;
        local_e4 = 0.0;
        memcpy(pfVar15 + 8,&local_e0,100);
        param_3[0x2d] = pfVar15 + 0x21;
      }
      else {
        FUN_001e6cf0(param_3 + 0x2c,&local_100);
        if ((uStack_ec & 1) != 0) {
          __wrap__ZdlPv(local_e4);
        }
      }
      if ((local_f8 & 1) != 0) {
        __wrap__ZdlPv(fStack_f0);
      }
      iVar4 = puVar9[10];
      if (iVar4 == 0) {
        iVar4 = 0;
        *(undefined1 *)(param_3 + 0x24) = 0;
        param_3[0x17] = 0;
      }
      param_3[0x2b] = iVar4;
    }
    puVar17 = (undefined4 *)param_1[0x36];
    puVar9 = (undefined4 *)param_1[0x37];
    if (puVar17 != puVar9) {
      do {
        iVar4 = (**(code **)(*param_2 + 0x1c))
                          (param_2,*(code **)(*param_2 + 0x1c),*puVar17,puVar17[1]);
        local_100 = (ulonglong)*(uint *)(iVar4 + 4);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)&local_f8);
        local_e4 = (float)((uint)local_e4 & 0xffffff00);
        uStack_ec = 0x6665640e;
        uStack_e8 = 0x746c7561;
        local_e0 = 0x3f800000;
        local_d4 = puVar17[4];
        local_dc = *(undefined8 *)(puVar17 + 2);
        local_d0 = *(undefined8 *)(iVar4 + 0x2c);
        local_c8 = *(undefined4 *)(iVar4 + 0x34);
        local_c4 = *(undefined8 *)(puVar17 + 10);
        local_bc = puVar17[0xc];
        local_b8 = puVar17[7];
        iStack_b4 = puVar17[8];
        local_b0 = puVar17[5];
        local_a8 = (float)puVar17[6];
        local_ac = puVar17[9];
        local_a3 = local_a8 == 0.0;
        local_a2 = *(undefined1 *)(puVar17 + 0xd);
        local_a4 = 1;
        local_a0 = *(undefined8 *)(puVar17 + 0xe);
        local_98 = puVar17[0x10];
        local_94 = *(undefined8 *)(puVar17 + 0x13);
        local_8c = puVar17[0x15];
        local_88 = puVar17[0x11];
        iStack_84 = puVar17[0x12];
        local_80 = param_3[0x2b];
        pfVar15 = (float *)param_3[0x2d];
        if (pfVar15 < (float *)param_3[0x2e]) {
          *pfVar15 = (float)local_100;
          pfVar15[1] = local_100._4_4_;
          pfVar15[4] = fStack_f0;
          *(ulonglong *)(pfVar15 + 2) = CONCAT44(uStack_f4,local_f8);
          pfVar15[7] = local_e4;
          pfVar15[5] = 2.708169e+23;
          pfVar15[6] = 7.4936693e+31;
          local_f8 = 0;
          uStack_f4 = 0;
          fStack_f0 = 0.0;
          uStack_ec = 0;
          uStack_e8 = 0;
          local_e4 = 0.0;
          memcpy(pfVar15 + 8,&local_e0,100);
          param_3[0x2d] = pfVar15 + 0x21;
        }
        else {
          FUN_001e6cf0(param_3 + 0x2c,&local_100);
          if ((uStack_ec & 1) != 0) {
            __wrap__ZdlPv(local_e4);
          }
        }
        if ((local_f8 & 1) != 0) {
          __wrap__ZdlPv(fStack_f0);
        }
        puVar17 = puVar17 + 0x16;
      } while (puVar17 != puVar9);
    }
  }
  uVar12 = FUN_0022dfcc(*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_1 + 0xc));
  param_3[0x2a] = uVar12;
  iVar4 = *param_1;
  puVar9 = *(undefined4 **)(iVar4 + 0x34);
  iVar14 = extraout_r2;
  if (puVar9 != (undefined4 *)0x0) {
    iVar14 = *(int *)(iVar4 + 0x14);
    iVar4 = *(int *)(iVar4 + 0x18);
  }
  if (puVar9 != (undefined4 *)0x0 && iVar14 != iVar4) {
    iVar4 = (**(code **)*puVar9)();
    FUN_0021bd1e(&local_78,iVar4 + 0xc);
    local_50 = local_6c;
    fVar6 = ((local_78 * -0.0 - local_6c * local_68) + local_74 * local_60) - local_70 * local_64;
    fVar20 = ((local_6c * 0.0 - local_78 * local_68) - local_74 * local_64) - local_70 * local_60;
    fVar7 = local_70 * local_68 + (-(local_64 * local_6c) - local_78 * local_60) + local_74 * -0.0;
    fVar25 = ((local_78 * local_64 - local_6c * local_60) - local_74 * local_68) + local_70 * -0.0;
    local_54 = -local_70;
    local_5c = -local_78;
    local_58 = -local_74;
    local_44 = local_6c * fVar25 + ((local_70 * fVar20 + local_74 * fVar6) - local_78 * fVar7);
    local_48 = local_78 * fVar25 + local_6c * fVar7 + (local_74 * fVar20 - local_70 * fVar6);
    local_4c = (local_78 * fVar20 + local_6c * fVar6 + local_70 * fVar7) - local_74 * fVar25;
    if (*(int *)(*param_1 + 0x18) != *(int *)(*param_1 + 0x14)) {
      FUN_001d5ad0(&local_100,&local_5c);
      *(ulonglong *)(param_3 + 0x2f) = local_100;
      *(ulonglong *)(param_3 + 0x31) = CONCAT44(uStack_f4,local_f8);
      *(ulonglong *)(param_3 + 0x32) = CONCAT44(fStack_f0,uStack_f4);
      *(ulonglong *)(param_3 + 0x34) = CONCAT44(uStack_e8,uStack_ec);
      return;
    }
LAB_001e55d4:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
  }
  bVar19 = (char)param_1[0x20] != '\0';
  piVar16 = (int *)0x0;
  if (bVar19) {
    piVar16 = (int *)param_1[5];
  }
  if ((bVar19 && piVar16 != (int *)0x0) && (iVar4 = (**(code **)(*piVar16 + 8))(), iVar4 == 2)) {
    local_100 = 0;
    local_f8 = 0;
    uStack_f4 = 0x3f800000;
    iVar4 = param_1[5];
    uStack_ec = 0;
    uStack_e8 = 0;
    fStack_f0 = 0.0;
    FUN_0022fd98(&local_78,iVar4,param_1 + 0xc);
    if (0.0 < local_70) {
      pfVar15 = *(float **)(*param_1 + 0x14);
      if (*(float **)(*param_1 + 0x18) != pfVar15) {
        FUN_00219164(&local_5c,iVar4);
        local_4c = local_4c - (float)param_1[0xc];
        fVar23 = *pfVar15;
        local_48 = local_48 - (float)param_1[0xd];
        fVar20 = pfVar15[3];
        local_44 = local_44 - (float)param_1[0xe];
        fVar24 = pfVar15[1];
        fVar25 = pfVar15[2];
        fVar6 = local_48 * fVar25 + ((local_4c * fVar20 - fVar23 * 0.0) - local_44 * fVar24);
        fVar21 = local_44 * fVar25 + local_48 * fVar24 + local_4c * fVar23 + fVar20 * 0.0;
        fVar7 = ((fVar23 * local_44 + local_48 * fVar20) - fVar24 * 0.0) - local_4c * fVar25;
        fVar22 = (local_4c * fVar24 + (local_44 * fVar20 - local_48 * fVar23)) - fVar25 * 0.0;
        param_3[0x35] = fVar20 * fVar22 + ((fVar25 * fVar21 + fVar24 * fVar6) - fVar23 * fVar7);
        param_3[0x34] = fVar23 * fVar22 + fVar20 * fVar7 + (fVar24 * fVar21 - fVar25 * fVar6);
        param_3[0x33] = (fVar25 * fVar7 + fVar23 * fVar21 + fVar20 * fVar6) - fVar24 * fVar22;
        return;
      }
      goto LAB_001e55d4;
    }
  }
  return;
}


// ==== 001e5648  FUN_001e5648  size=464

void FUN_001e5648(int *param_1,int *param_2,int param_3,int param_4,byte *param_5,int *param_6,
                 int *param_7)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  byte bVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == param_2) {
    bVar12 = false;
    bVar8 = 0;
    bVar11 = false;
    piVar10 = (int *)0x0;
  }
  else {
    piVar9 = (int *)0x0;
    piVar4 = (int *)0x0;
    piVar10 = piVar9;
    if (param_4 == 0) {
      do {
        piVar3 = (int *)*param_1;
        piVar10 = piVar9;
        if (piVar3 != (int *)0x0) {
          piVar10 = piVar3;
          if (*(int *)(*piVar3 + 0x60) == 0) {
            if (piVar9 != (int *)0x0) {
LAB_001e5684:
              FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp"
                           ,
                           "%s:%d: Invariant failure (%s).More than one primary controller detected.. Check caller."
                           ,
                           "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp"
                           ,0x45,"primaryInteraction == nullptr");
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else if ((piVar9 != (int *)0x0) &&
                  (bVar11 = piVar4 != (int *)0x0, piVar4 = piVar3, piVar10 = piVar9, bVar11)) {
LAB_001e57ca:
            FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp"
                         ,
                         "%s:%d: Invariant failure (%s).More than one secondary controller detected.. Check caller."
                         ,
                         "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp"
                         ,0x49,"secondaryInteraction == nullptr");
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        param_1 = param_1 + 1;
        piVar9 = piVar10;
      } while (param_2 != param_1);
    }
    else {
      do {
        piVar9 = (int *)*param_1;
        if (piVar9 != (int *)0x0) {
          if (*(int *)(*piVar9 + 0x60) == param_4) {
            bVar11 = piVar10 != (int *)0x0;
            piVar10 = piVar9;
            if (bVar11) goto LAB_001e5684;
          }
          else {
            bVar11 = piVar4 != (int *)0x0;
            piVar4 = piVar9;
            if (bVar11) goto LAB_001e57ca;
          }
        }
        param_1 = param_1 + 1;
      } while (param_2 != param_1);
    }
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
      bVar11 = false;
      bVar8 = 0;
joined_r0x001e5718:
      bVar12 = false;
    }
    else {
      pbVar1 = (byte *)piVar10[2];
      if ((uint)(piVar10[3] - (int)pbVar1 >> 4) < 2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp",
                     "%s:%d: Invariant failure (%s). Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp",
                     0x53,
                     "primaryInteraction->buttons.size() > Shaka::Device::kNonTargetedSelectButtonIndex"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar6 = *pbVar1;
      if ((pbVar1[1] & 1) == 0) {
        bVar8 = pbVar1[0x10] & 1;
        bVar11 = (bool)(bVar6 & 1);
        if ((bVar6 & 1) == 0) goto joined_r0x001e5718;
        bVar11 = true;
        bVar12 = *param_5 != 0;
      }
      else {
        bVar12 = false;
        if (((char)piVar10[0x20] != '\0') && ((float)piVar10[0x10] == 0.0)) {
          bVar12 = true;
        }
        bVar11 = (bool)(bVar6 & 1);
      }
      bVar8 = pbVar1[0x10] & 1;
    }
    if (piVar4 != (int *)0x0) {
      iVar2 = piVar4[2];
      if ((uint)(piVar4[3] - iVar2 >> 4) < 2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp",
                     "%s:%d: Invariant failure (%s). Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp",99,
                     "secondaryInteraction->buttons.size() > Shaka::Device::kNonTargetedSelectButtonIndex"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar5 = false;
      bVar7 = (bool)(*(byte *)(iVar2 + 1) & 1);
      bVar6 = *(byte *)(iVar2 + 0x11) & 1;
      if ((*(byte *)(iVar2 + 1) & 1) != 0) {
        if (((char)piVar4[0x20] != '\0') && ((float)piVar4[0x10] == 0.0)) {
          bVar5 = true;
        }
        bVar7 = true;
      }
      goto joined_r0x001e57a0;
    }
  }
  piVar4 = (int *)0x0;
  bVar7 = false;
  bVar6 = 0;
  bVar5 = false;
joined_r0x001e57a0:
  if (param_3 == 0) {
    bVar7 = bVar5;
    bVar11 = bVar12;
  }
  bVar11 = (byte)(((bVar8 | bVar11) ^ 1) & (bVar6 | bVar7)) != 0;
  if (bVar11) {
    bVar12 = bVar5;
  }
  *param_5 = bVar12;
  piVar9 = piVar10;
  if (bVar11) {
    piVar9 = piVar4;
  }
  *param_6 = (int)piVar9;
  if (bVar11) {
    piVar4 = piVar10;
  }
  *param_7 = (int)piVar4;
  return;
}


// ==== 001e5848  FUN_001e5848  size=320

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001e5848(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  char cVar20;
  int *piVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined1 in_q9 [16];
  undefined1 local_30 [28];
  
  puVar10 = local_30;
  *(undefined1 *)((int)param_3 + 0x21) = 1;
  *param_3 = 2;
  iVar7 = *(int *)(*param_1 + 0x2c);
  iVar8 = 0;
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0x104);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    *(undefined1 *)(param_3 + 0x34) = 1;
  }
  piVar11 = (int *)param_1[0x39];
  piVar9 = (int *)param_1[0x3a];
  puVar19 = (undefined8 *)local_30;
  if (piVar11 != piVar9) {
    uVar14 = (int)piVar9 + (-0x10 - (int)piVar11);
    if (uVar14 < 0x40) {
      piVar12 = piVar11;
      puVar10 = local_30;
      uVar6 = 0;
    }
    else {
      uVar18 = (uVar14 >> 4) + 1;
      uVar23 = 0;
      uVar15 = uVar18 & 3;
      if (uVar15 == 0) {
        uVar15 = 4;
      }
      piVar12 = piVar11 + (uVar18 - uVar15) * 4;
      iVar8 = ((uVar14 >> 4) - uVar15) + 1;
      do {
        piVar2 = (int *)0x380;
        piVar3 = (int *)0x390;
        piVar4 = (int *)0x3a0;
        piVar5 = (int *)0x3b0;
        lVar22 = 2;
        piVar21 = piVar11;
        while( true ) {
          *piVar2 = *piVar21;
          piVar21 = piVar21 + 1;
          *piVar3 = *piVar21;
          piVar21 = piVar21 + 1;
          *piVar4 = *piVar21;
          piVar21 = piVar21 + 1;
          *piVar5 = *piVar21;
          piVar21 = piVar21 + 1;
          lVar22 = lVar22 + -1;
          if (lVar22 == 0) break;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        piVar11 = piVar11 + 8;
        iVar8 = iVar8 + -4;
        cVar20 = iVar8 == 0;
        piVar2 = (int *)0x388;
        piVar3 = (int *)&DAT_00000398;
        piVar4 = (int *)&DAT_000003a8;
        piVar5 = (int *)0x3b8;
        lVar22 = 2;
        piVar21 = piVar11;
        while( true ) {
          *piVar2 = *piVar21;
          piVar21 = piVar21 + 1;
          *piVar3 = *piVar21;
          piVar21 = piVar21 + 1;
          *piVar4 = *piVar21;
          piVar21 = piVar21 + 1;
          *piVar5 = *piVar21;
          piVar21 = piVar21 + 1;
          lVar22 = lVar22 + -1;
          if (lVar22 == 0) break;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        piVar11 = piVar11 + 8;
        in_q9 = VectorCompareEqual(in_q9,0,4);
        uVar24 = VectorCopyNarrow(in_q9,4);
        uVar23 = uVar23 | uVar24;
      } while (cVar20 == '\0');
      auVar1._8_8_ = uVar23;
      auVar1._0_8_ = uVar23;
      uVar23 = uVar23 | auVar1._4_8_;
      uVar6 = (ushort)uVar23 | (ushort)(uVar23 >> 0x10);
    }
    do {
      uVar13 = uVar6;
      piVar11 = piVar12 + 4;
      iVar8 = *piVar12;
      piVar12 = piVar11;
      uVar6 = uVar13 | iVar8 == 0;
    } while (piVar9 != piVar11);
    puVar19 = (undefined8 *)puVar10;
    if ((uVar13 & 1) != 0 || (iVar8 == 0) != 0) goto LAB_001e5950;
  }
  pcVar16 = (char *)param_1[2];
  if ((char *)param_1[3] != pcVar16) {
    if (*pcVar16 != '\0') {
      param_3[2] = param_3[2] | 0x100;
      param_3[3] = param_3[3] | 4;
    }
    if (pcVar16[1] != '\0') {
      param_3[4] = param_3[4] | 0x100;
      param_3[5] = param_3[5] | 4;
    }
    if (pcVar16[2] != '\0') {
      param_3[6] = param_3[6] | 0x100;
      param_3[7] = param_3[7] | 4;
    }
    puVar10 = (undefined1 *)param_1[2];
    if ((undefined1 *)param_1[3] != puVar10) {
      *(undefined1 *)(param_4 + 0x9b) = *puVar10;
      *(undefined1 *)(param_4 + 0x9c) = puVar10[1];
      *(undefined1 *)(param_4 + 0x9d) = puVar10[2];
LAB_001e5950:
      FUN_001e4ae0(param_1,param_2,param_4);
      if (*(int *)(*param_1 + 0x18) != *(int *)(*param_1 + 0x14)) {
        puVar17 = *(undefined8 **)(puVar19 + 6);
        FUN_001def80(puVar19,0xc);
        uVar25 = puVar19[1];
        auVar1 = *(undefined1 (*) [16])((int)puVar19 + 0xc);
        *puVar17 = *puVar19;
        puVar17[1] = uVar25;
        *(longlong *)((int)puVar17 + 0xc) = auVar1._0_8_;
        *(longlong *)((int)puVar17 + 0x14) = auVar1._8_8_;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
}


// ==== 001e5988  FUN_001e5988  size=1496

void FUN_001e5988(float param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 *param_6,int param_7,undefined8 *param_8)

{
  uint uVar1;
  float *pfVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  float fVar10;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  uVar1 = 1;
  *(undefined1 *)(param_6 + 8) = 1;
  *param_6 = 1;
  iVar7 = param_2[2];
  if (2 < (uint)(param_2[3] - iVar7 >> 4)) {
    iVar5 = *(int *)(*param_2 + 0x60);
    if (iVar5 == 1) {
      uVar1 = 4;
    }
    if (*(char *)(iVar7 + 0x20) != '\0') {
      param_6[2] = param_6[2] | uVar1;
    }
    if (*(char *)(iVar7 + 0x21) != '\0') {
      param_6[4] = param_6[4] | uVar1;
    }
    if (*(char *)(iVar7 + 0x22) != '\0') {
      param_6[6] = uVar1 | param_6[6];
    }
    iVar7 = param_2[2];
    if (3 < (uint)(param_2[3] - iVar7 >> 4)) {
      uVar1 = 2;
      if (iVar5 == 1) {
        uVar1 = 8;
      }
      if (*(char *)(iVar7 + 0x30) != '\0') {
        param_6[2] = param_6[2] | uVar1;
      }
      if (*(char *)(iVar7 + 0x31) != '\0') {
        param_6[4] = param_6[4] | uVar1;
      }
      if (*(char *)(iVar7 + 0x32) != '\0') {
        param_6[6] = param_6[6] | uVar1;
      }
      iVar7 = param_2[2];
      if (4 < (uint)(param_2[3] - iVar7 >> 4)) {
        if (*(char *)(iVar7 + 0x40) != '\0') {
          param_6[2] = param_6[2] | 0x80;
        }
        if (*(char *)(iVar7 + 0x41) != '\0') {
          param_6[4] = param_6[4] | 0x80;
        }
        if (*(char *)(iVar7 + 0x42) != '\0') {
          param_6[6] = param_6[6] | 0x80;
        }
        iVar7 = param_2[2];
        if (5 < (uint)(param_2[3] - iVar7 >> 4)) {
          if (*(char *)(iVar7 + 0x50) != '\0') {
            param_6[2] = param_6[2] | 0x100;
            param_6[3] = param_6[3] | 4;
          }
          if (*(char *)(iVar7 + 0x51) != '\0') {
            param_6[4] = param_6[4] | 0x100;
            param_6[5] = param_6[5] | 4;
          }
          if (*(char *)(iVar7 + 0x52) != '\0') {
            param_6[6] = param_6[6] | 0x100;
            param_6[7] = param_6[7] | 4;
          }
          iVar7 = param_2[2];
          if (6 < (uint)(param_2[3] - iVar7 >> 4)) {
            if (*(char *)(iVar7 + 0x60) != '\0') {
              param_6[3] = param_6[3] | 0x20;
            }
            if (*(char *)(iVar7 + 0x61) != '\0') {
              param_6[5] = param_6[5] | 0x20;
            }
            if (*(char *)(iVar7 + 0x62) != '\0') {
              param_6[7] = param_6[7] | 0x20;
            }
            iVar7 = param_2[2];
            if (7 < (uint)(param_2[3] - iVar7 >> 4)) {
              if (*(char *)(iVar7 + 0x70) != '\0') {
                param_6[2] = param_6[2] | 1;
                param_6[3] = param_6[3] | 2;
              }
              if (*(char *)(iVar7 + 0x71) != '\0') {
                param_6[4] = param_6[4] | 1;
                param_6[5] = param_6[5] | 2;
              }
              if (*(char *)(iVar7 + 0x72) != '\0') {
                param_6[6] = param_6[6] | 1;
                param_6[7] = param_6[7] | 2;
              }
              if (param_2[5] != 0) {
                pfVar2 = *(float **)(*param_2 + 0x14);
                if (*(float **)(*param_2 + 0x18) == pfVar2) {
                  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp"
                               ,
                               "%s:%d: Invariant failure (%s).A controller device had a valid collider but no pose!. Check caller."
                               ,
                               "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/LegacyInteractionRouter.cpp"
                               ,0x21d,"interaction.device->poses.size() >= 1");
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                fVar20 = *pfVar2;
                fVar22 = pfVar2[1];
                fVar23 = pfVar2[2];
                fVar21 = pfVar2[3];
                fVar24 = pfVar2[4];
                fVar25 = pfVar2[5];
                fVar26 = pfVar2[6];
                FUN_00219164(&local_7c);
                param_6[0x30] = 0;
                param_6[0x31] = 0;
                param_6[0x32] = 0;
                param_6[0x33] = 0x3f800000;
                fVar14 = ((fVar21 * local_7c - fVar20 * local_70) - fVar22 * local_74) +
                         fVar23 * local_78;
                fVar15 = (fVar22 * local_7c + (fVar21 * local_74 - fVar20 * local_78)) -
                         fVar23 * local_70;
                fVar18 = ((fVar20 * local_74 + fVar21 * local_78) - fVar22 * local_70) -
                         fVar23 * local_7c;
                fVar27 = fVar23 * local_74 +
                         fVar20 * local_7c + fVar21 * local_70 + fVar22 * local_78;
                fVar16 = fVar15 * fVar15;
                fVar10 = fVar27 * fVar18 + fVar14 * fVar15;
                fVar12 = fVar14 * fVar15 - fVar27 * fVar18;
                param_1 = fVar18 * fVar15 - fVar14 * fVar27;
                fVar13 = fVar14 * fVar27 + fVar18 * fVar15;
                fVar17 = ((fVar21 * 0.0 - fVar20 * fVar24) - fVar22 * fVar25) - fVar23 * fVar26;
                fVar19 = fVar18 * fVar18;
                param_1 = param_1 + param_1;
                fVar11 = fVar14 * fVar18 + fVar27 * fVar15;
                fVar15 = fVar14 * fVar18 - fVar27 * fVar15;
                param_6[0x2c] = fVar12 + fVar12;
                param_6[0x2a] = param_1;
                param_6[0x26] = fVar10 + fVar10;
                param_6[0x2d] = fVar13 + fVar13;
                param_6[0x28] = fVar11 + fVar11;
                param_6[0x25] = fVar15 + fVar15;
                fVar10 = ((fVar20 * -0.0 - fVar21 * fVar24) + fVar22 * fVar26) - fVar23 * fVar25;
                fVar15 = fVar23 * fVar24 + ((-(fVar25 * fVar21) - fVar20 * fVar26) - fVar22 * 0.0);
                fVar12 = ((fVar20 * fVar25 - fVar21 * fVar26) - fVar22 * fVar24) - fVar23 * 0.0;
                fVar11 = fVar27 * fVar27 - fVar14 * fVar14;
                param_6[0x29] = (fVar11 + fVar19) - fVar16;
                param_6[0x2e] = fVar16 + (fVar11 - fVar19);
                param_6[0x24] = ((fVar14 * fVar14 + fVar27 * fVar27) - fVar19) - fVar16;
                fVar13 = fVar21 * 0.0 + fVar20 * local_6c + fVar22 * local_68 + fVar23 * local_64;
                fVar16 = fVar23 * local_68 +
                         ((fVar21 * local_6c + fVar20 * -0.0) - fVar22 * local_64);
                fVar14 = ((fVar21 * local_68 + fVar20 * local_64) - fVar22 * 0.0) -
                         fVar23 * local_6c;
                fVar11 = (fVar22 * local_6c + (fVar21 * local_64 - fVar20 * local_68)) -
                         fVar23 * 0.0;
                param_6[0x27] =
                     ((fVar20 * fVar17 + fVar21 * fVar10 + fVar23 * fVar15) - fVar22 * fVar12) +
                     ((fVar20 * fVar13 + fVar21 * fVar16 + fVar23 * fVar14) - fVar22 * fVar11);
                param_6[0x2b] =
                     fVar20 * fVar12 + fVar21 * fVar15 + (fVar22 * fVar17 - fVar23 * fVar10) +
                     fVar20 * fVar11 + fVar21 * fVar14 + (fVar22 * fVar13 - fVar23 * fVar16);
                param_6[0x2f] =
                     fVar21 * fVar12 + ((fVar23 * fVar17 + fVar22 * fVar10) - fVar20 * fVar15) +
                     fVar21 * fVar11 + ((fVar23 * fVar13 + fVar22 * fVar16) - fVar20 * fVar14);
              }
              pfVar6 = *(float **)(*param_2 + 0x48);
              pfVar2 = *(float **)(*param_2 + 0x4c);
              bVar9 = pfVar6 <= pfVar2;
              bVar8 = pfVar2 != pfVar6;
              if (bVar8) {
                param_1 = *pfVar6;
                param_6[0x19] = param_1;
                pfVar6 = *(float **)(*param_2 + 0x48);
                pfVar2 = (float *)(*(int *)(*param_2 + 0x4c) - (int)pfVar6 >> 2);
                bVar9 = pfVar2 != (float *)0x0;
              }
              if (bVar9 && (bVar8 && pfVar2 != (float *)0x1)) {
                fVar10 = pfVar6[1];
                param_6[0x1a] = fVar10;
                if (param_1 == DAT_006872a0 && (param_1 == DAT_006872a0 && fVar10 == DAT_006872a4))
                {
                  if ((int)((uint)*(byte *)(param_4 + 0xc) << 0x1b) < 0) {
                    param_6[7] = param_6[7] | 0x10;
                  }
                }
                else {
                  param_6[3] = param_6[3] | 0x10;
                  if (-1 < (int)((uint)*(byte *)(param_4 + 0xc) << 0x1b)) {
                    param_6[5] = param_6[5] | 0x10;
                  }
                }
                puVar3 = (undefined1 *)param_2[2];
                if ((undefined1 *)param_2[3] == puVar3) goto LAB_001e5f3e;
                *(undefined1 *)(param_7 + 0x9b) = *puVar3;
                *(undefined1 *)(param_7 + 0x9c) = puVar3[1];
                *(undefined1 *)(param_7 + 0x9d) = puVar3[2];
                iVar7 = *(int *)(*param_2 + 0x3c);
                if (6 < (uint)(*(int *)(*param_2 + 0x40) - iVar7 >> 2)) {
                  *(undefined4 *)(param_7 + 0xa0) = *(undefined4 *)(iVar7 + 0x18);
                  *(undefined4 *)(param_7 + 0xa4) = *(undefined4 *)(param_5 + 0xa0);
                  FUN_001e4ae0(param_2,param_3);
                  puVar4 = *(undefined8 **)(*param_2 + 0x14);
                  if (*(undefined8 **)(*param_2 + 0x18) != puVar4) {
                    uVar28 = puVar4[1];
                    uVar29 = *(undefined8 *)((int)puVar4 + 0xc);
                    uVar30 = *(undefined8 *)((int)puVar4 + 0x14);
                    *param_8 = *puVar4;
                    param_8[1] = uVar28;
                    *(undefined8 *)((int)param_8 + 0xc) = uVar29;
                    *(undefined8 *)((int)param_8 + 0x14) = uVar30;
                  }
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
            }
          }
        }
      }
    }
  }
LAB_001e5f3e:
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
}


