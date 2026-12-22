// environment-home part 1 of 1. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0037b120  AnchorLayerUtils__FUN_0037b120  [source]
//   002eabb8  EnvironmentManager__FUN_002eabb8  [source]
//   002eac4c  EnvironmentManager__FUN_002eac4c  [neighbor]
//   002eac58  EnvironmentManager::UpdateFrame  [checklist]
//   002eb43c  EnvironmentManager::FollowPassthroughOnEnvironmentChange  [checklist]
//   002edd5c  EnvironmentManagerUtilities__FUN_002edd5c  [source]
//   002edfc8  EnvironmentManagerUtilities__FUN_002edfc8  [neighbor]
//   002ee0c0  EnvironmentManagerUtilities__FUN_002ee0c0  [source]
//   002ee5a0  EnvironmentTransitionManager__FUN_002ee5a0  [source]
//   003ed7a8  LocalSpace__FUN_003ed7a8  [source]
//   003ed880  LocalSpace__FUN_003ed880  [neighbor]
//   003ed8c0  LocalSpace__FUN_003ed8c0  [source]
//   003eda44  LocalSpace__FUN_003eda44  [neighbor]
//   003eda4c  LocalSpace__FUN_003eda4c  [neighbor]
//   003eda68  LocalSpace__FUN_003eda68  [source]
//   003edaa4  LocalSpace__FUN_003edaa4  [source]
//   003edb0c  LocalSpace__FUN_003edb0c  [neighbor]
//   003eddc0  LocalSpace__FUN_003eddc0  [source]
//   003ede00  LocalSpace__FUN_003ede00  [source]
//   003ede20  LocalSpace__FUN_003ede20  [source]
//   003caa1c  SceneGraphV2__FUN_003caa1c  [source]
//   003cac64  SceneGraphV2__FUN_003cac64  [source]
//   003caecc  SceneGraphV2__FUN_003caecc  [source]
//   003cb11c  SceneGraphV2__FUN_003cb11c  [source]
//   002c7c40  ShellEnvSwapChain::Acquire  [tag]
//   002c7cf0  ShellEnvSwapChain::Release  [tag]
//   002c7b1c  ShellEnvSwapChainApi__FUN_002c7b1c  [source]
//   002c7d7c  ShellEnvSwapChainApi__FUN_002c7d7c  [neighbor]
//   002c7e40  ShellEnvSwapChainApi__FUN_002c7e40  [source]
//   002c826c  ShellEnvSwapChainApi__FUN_002c826c  [source]
//   001f3fe4  ShellSceneProvider__FUN_001f3fe4  [source]
//   001f40a0  ShellSceneProvider::ObjectTraceInvalid  [tag]
//   001f4a48  ShellSceneProvider__FUN_001f4a48  [neighbor]
//   001f4b28  ShellSceneProvider__FUN_001f4b28  [source]
//   001f4c28  ShellSceneProvider__FUN_001f4c28  [source]
//   001f4cec  ShellSceneProvider__FUN_001f4cec  [source]
//   001f77ac  ShellSceneSystem__FUN_001f77ac  [source]
//   001f7ffc  ShellSceneSystem__FUN_001f7ffc  [neighbor]
//   001f8098  ShellSceneSystem__FUN_001f8098  [source]
//   001f83ec  ShellSceneSystem__FUN_001f83ec  [source]
//   001f9938  ShellSceneSystem__FUN_001f9938  [neighbor]
//   001f9b18  ShellSceneSystem__FUN_001f9b18  [neighbor]
//   001f9cf8  ShellSceneSystem__FUN_001f9cf8  [neighbor]
//   001f9ed8  ShellSceneSystem__FUN_001f9ed8  [source]
//   002eb248  FUN_002eb248  [none]
//   002eb438  FUN_002eb438  [none]
//   002ee320  FUN_002ee320  [none]
//   002ee346  FUN_002ee346  [none]
//   002ee370  FUN_002ee370  [none]
//   002ee4f8  FUN_002ee4f8  [none]
//   003cabac  FUN_003cabac  [none]
//   003cae04  FUN_003cae04  [none]
//   003cb05c  FUN_003cb05c  [none]

// ==== 0037b120  FUN_0037b120  size=600

void FUN_0037b120(float *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s8;
  float fVar8;
  float extraout_s8_00;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_50;
  float fStack_4c;
  float local_48;
  float local_44;
  undefined4 *local_3c;
  undefined4 *local_38;
  
  FUN_003c9f74(&local_3c);
  *param_1 = 0.0;
  param_1[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (local_3c != local_38) {
    if (param_3 == 4) {
      bVar2 = false;
      puVar6 = local_3c;
      do {
        piVar7 = (int *)*puVar6;
        iVar4 = (**(code **)(*piVar7 + 0x18))(piVar7);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*piVar7 + 0xc))(piVar7);
          if (iVar4 != 1) {
LAB_0037b354:
            uVar5 = (**(code **)(*piVar7 + 0xc))(piVar7);
            FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/AppModel/AnchorLayerUtils.cpp",
                         "%s:%d: Invariant failure (%s).Anchor layer can only be flat %d. Check caller."
                         ,"arvr/apps/SystemShell/VrShell/Src/AppModel/AnchorLayerUtils.cpp",0x2e,
                         "attachment.GetShape() == PANEL_SHAPE_FLAT",uVar5);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          __wrap___dynamic_cast
                    (piVar7,&PTR___wrap__ZTVN10__cxxabiv117__class_type_infoE_00587338,
                     &PTR___wrap__ZTVN10__cxxabiv121__vmi_class_type_infoE_00588a64,0x10);
          (**(code **)(*piVar7 + 8))(&local_50,piVar7);
          bVar1 = 1.1754944e-38 <= local_48 - local_50;
          fVar8 = extraout_s8;
          fVar3 = local_48 - local_50;
          fVar10 = extraout_s6;
          if (bVar1) {
            fVar8 = local_44 - fStack_4c;
            fVar3 = local_44;
            fVar10 = fStack_4c;
          }
          if (bVar1 && (bVar1 && 1.1754944e-38 <= fVar8)) {
            if (bVar2) {
              fVar8 = *param_1;
              if ((int)((uint)(local_50 < *param_1) << 0x1f) < 0) {
                fVar8 = local_50;
              }
              fVar9 = param_1[1];
              if ((int)((uint)(fVar10 < param_1[1]) << 0x1f) < 0) {
                fVar9 = fVar10;
              }
              fVar10 = param_1[2];
              if ((int)((uint)(param_1[2] < local_48) << 0x1f) < 0) {
                fVar10 = local_48;
              }
              fVar11 = param_1[3];
              if ((int)((uint)(param_1[3] < fVar3) << 0x1f) < 0) {
                fVar11 = fVar3;
              }
              *param_1 = fVar8;
              param_1[1] = fVar9;
              param_1[2] = fVar10;
              param_1[3] = fVar11;
            }
            else {
              *param_1 = local_50;
              param_1[1] = fStack_4c;
              param_1[2] = local_48;
              param_1[3] = local_44;
            }
            bVar2 = true;
          }
        }
        puVar6 = puVar6 + 1;
      } while (local_38 != puVar6);
    }
    else {
      bVar2 = false;
      puVar6 = local_3c;
      do {
        piVar7 = (int *)*puVar6;
        iVar4 = (**(code **)(*piVar7 + 0x18))(piVar7);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*piVar7 + 0xc))(piVar7);
          if (iVar4 != 1) goto LAB_0037b354;
          iVar4 = __wrap___dynamic_cast
                            (piVar7,&PTR___wrap__ZTVN10__cxxabiv117__class_type_infoE_00587338,
                             &PTR___wrap__ZTVN10__cxxabiv121__vmi_class_type_infoE_00588a64,0x10);
          if ((iVar4 != 0) && (iVar4 = FUN_003397f8(), iVar4 == param_4)) {
            (**(code **)(*piVar7 + 8))(&local_50,piVar7);
            bVar1 = 1.1754944e-38 <= local_48 - local_50;
            fVar8 = extraout_s8_00;
            fVar3 = local_48 - local_50;
            fVar10 = extraout_s6_00;
            if (bVar1) {
              fVar8 = local_44 - fStack_4c;
              fVar3 = local_44;
              fVar10 = fStack_4c;
            }
            if (bVar1 && (bVar1 && 1.1754944e-38 <= fVar8)) {
              if (bVar2) {
                fVar8 = *param_1;
                if ((int)((uint)(local_50 < *param_1) << 0x1f) < 0) {
                  fVar8 = local_50;
                }
                fVar9 = param_1[1];
                if ((int)((uint)(fVar10 < param_1[1]) << 0x1f) < 0) {
                  fVar9 = fVar10;
                }
                fVar10 = param_1[2];
                if ((int)((uint)(param_1[2] < local_48) << 0x1f) < 0) {
                  fVar10 = local_48;
                }
                fVar11 = param_1[3];
                if ((int)((uint)(param_1[3] < fVar3) << 0x1f) < 0) {
                  fVar11 = fVar3;
                }
                *param_1 = fVar8;
                param_1[1] = fVar9;
                param_1[2] = fVar10;
                param_1[3] = fVar11;
              }
              else {
                *param_1 = local_50;
                param_1[1] = fStack_4c;
                param_1[2] = local_48;
                param_1[3] = local_44;
              }
              bVar2 = true;
            }
          }
        }
        puVar6 = puVar6 + 1;
      } while (local_38 != puVar6);
    }
  }
  if (local_3c != (undefined4 *)0x0) {
    __wrap__ZdlPv(local_3c);
  }
  return;
}


// ==== 002eabb8  FUN_002eabb8  size=110

void FUN_002eabb8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte local_1c [4];
  uint local_18;
  undefined4 local_14;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManager.cpp",
               "Setting Environment");
  FUN_002ee0c0(*(undefined4 *)(param_1 + 0x18),param_2,param_3,param_1 + 0x4c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_1c);
  if ((local_1c[0] & 1) == 0) {
    local_18 = (uint)(local_1c[0] >> 1);
  }
  if ((local_18 != 0) ||
     (iVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_1c,0,(char *)0xffffffff,0xc6e64), iVar1 != 0)) {
    FUN_003823dc(*(undefined4 *)(param_1 + 8),local_1c);
  }
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002eac4c  FUN_002eac4c  size=10

void FUN_002eac4c(undefined4 param_1,int param_2)

{
  FUN_00381f74(param_1,*(undefined4 *)(param_2 + 8));
  return;
}


// ==== 002eac58  FUN_002eac58  size=1338

void FUN_002eac58(int param_1,int param_2,undefined4 param_3,float param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  size_t sVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 uVar16;
  int iVar17;
  float fVar18;
  byte local_298 [8];
  undefined4 local_290;
  undefined1 auStack_28c [84];
  undefined4 local_238;
  size_t sStack_234;
  char *local_230;
  undefined8 local_22c;
  undefined8 uStack_224;
  undefined8 local_21c;
  longlong local_214;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined1 local_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined1 local_1e0;
  undefined4 local_1dc;
  byte local_1d8 [8];
  undefined4 local_1d0;
  undefined1 auStack_1cc [120];
  char acStack_154 [72];
  undefined1 local_10c;
  char acStack_108 [16];
  undefined1 auStack_f8 [4];
  char local_f4;
  byte local_f0;
  char local_ef [3];
  size_t local_ec;
  char *local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 local_df;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  char local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  char acStack_80 [72];
  undefined1 local_38;
  char acStack_34 [12];
  undefined4 local_28;
  
  iVar17 = *(int *)(param_1 + 0x30);
  if (param_2 == 0) {
LAB_002eac80:
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar6 = FUN_002ee346();
      if ((iVar6 == 0) && (iVar6 = FUN_002d7f58(param_9), iVar6 == 0)) {
        uVar13 = FUN_002d8bca(param_9);
        uVar13 = uVar13 ^ 1;
      }
      else {
        uVar13 = 0;
      }
    }
  }
  else {
    iVar5 = FUN_002ee346(param_2);
    iVar6 = iVar5;
    if (iVar5 == 0) {
      iVar6 = param_5;
    }
    if (iVar5 != 0 || iVar6 != 0) goto LAB_002eac80;
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  FUN_00197610(auStack_f8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(acStack_80);
  iVar6 = 0;
  if (param_7 != 0) {
    local_38 = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(acStack_34);
    iVar6 = 0x3f800000;
    local_28 = 0x3f800000;
  }
  if (uVar13 != 0) {
    iVar6 = *(int *)(param_1 + 0x20);
  }
  if (((uVar13 != 0 && iVar6 != 0) && (iVar6 = FUN_002d5ba4(param_9), iVar6 == 0)) &&
     (FUN_002eb248(auStack_f8,*(undefined4 *)(param_1 + 0x20)), *(char *)(param_1 + 0x59) != '\0'))
  {
    *(undefined1 *)(param_1 + 0x59) = 0;
  }
  uVar7 = FUN_0026bc20(*(undefined4 *)(param_1 + 4));
  piVar8 = (int *)FUN_001e8f18(param_10);
  iVar6 = (**(code **)(*piVar8 + 0x60))(piVar8);
  if (iVar6 == 3) {
    uVar9 = (**(code **)(*piVar8 + 0x84))(piVar8);
    uVar7 = uVar7 & uVar9;
  }
  if (uVar7 == 0) {
    FUN_00197610(auStack_1cc);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(acStack_154);
    local_10c = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(acStack_108);
    FUN_002eb248(auStack_f8,auStack_1cc);
    FUN_002bba88(auStack_1cc);
  }
  if (param_2 != 0) {
    FUN_002eb248(auStack_f8,param_2);
  }
  FUN_002eb248(auStack_f8,*(undefined4 *)(param_1 + 0x1c));
  if (iVar17 == *(int *)(param_1 + 0x30)) {
    if (*(byte *)(param_1 + 0x24) != uVar13) {
      pcVar11 = "guardianOverride";
      goto LAB_002ead80;
    }
  }
  else {
    pcVar11 = "mode";
LAB_002ead80:
    pcVar15 = "system";
    if (*(int *)(param_1 + 0x30) != 0) {
      pcVar15 = "application";
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManager.cpp",
                 "Changing:  %s, current mode is %s",pcVar11,pcVar15);
    *(char *)(param_1 + 0x24) = (char)uVar13;
  }
  fVar18 = 0.033333335;
  if ((int)((uint)(param_4 < 0.033333335) << 0x1f) < 0) {
    fVar18 = param_4;
  }
  FUN_002ed7c0(*(undefined4 *)(param_1 + 0xc),fVar18);
  iVar17 = FUN_002d7f58(param_9);
  iVar6 = FUN_00197610(auStack_1cc);
  local_10c = 1;
  if (param_6 == 1 && iVar17 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(iVar6 + 0xc4));
  }
  FUN_002eb248(auStack_f8,auStack_1cc);
  FUN_00381f74(&local_238,*(undefined4 *)(param_1 + 8));
  pcVar11 = local_230;
  pbVar1 = (byte *)(param_1 + 0x40);
  bVar4 = *pbVar1;
  uVar13 = *(uint *)(param_1 + 0x44);
  sVar12 = sStack_234;
  if ((local_238 & 1) == 0) {
    sVar12 = (size_t)((byte)local_238._0_1_ >> 1);
  }
  if ((bVar4 & 1) == 0) {
    uVar13 = (uint)(bVar4 >> 1);
  }
  if (sVar12 == uVar13) {
    pcVar14 = (char *)((int)&local_238 + 1);
    pcVar10 = *(char **)(param_1 + 0x48);
    pcVar15 = local_230;
    if ((local_238 & 1) == 0) {
      pcVar15 = pcVar14;
    }
    if ((bVar4 & 1) == 0) {
      pcVar10 = (char *)(param_1 + 0x41);
    }
    if ((local_238 & 1) == 0) {
      if (sVar12 != 0) {
        uVar13 = (uint)((byte)local_238._0_1_ >> 1);
        do {
          cVar2 = *pcVar10;
          cVar3 = *pcVar14;
          if (cVar3 != cVar2) break;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        if ((local_238 & 1) != 0) {
          __wrap__ZdlPv(local_230);
        }
        if (cVar3 != cVar2) goto LAB_002eae82;
      }
    }
    else if (sVar12 == 0) {
      __wrap__ZdlPv(local_230);
    }
    else {
      iVar17 = memcmp(pcVar15,pcVar10,sVar12);
      __wrap__ZdlPv(pcVar11);
      if (iVar17 != 0) goto LAB_002eae82;
    }
  }
  else {
    if ((local_238 & 1) != 0) {
      __wrap__ZdlPv(local_230);
    }
LAB_002eae82:
    FUN_00381f74(&local_238,*(undefined4 *)(param_1 + 8));
    FUN_00381f46(local_1d8,*(undefined4 *)(param_1 + 8));
    FUN_002eabb8(param_1,&local_238,local_1d8);
    if ((local_1d8[0] & 1) != 0) {
      __wrap__ZdlPv(local_1d0);
    }
    if ((local_238 & 1) != 0) {
      __wrap__ZdlPv(local_230);
    }
    FUN_00381f74(&local_238,*(undefined4 *)(param_1 + 8));
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x48));
    }
    *(char **)(param_1 + 0x48) = local_230;
    *(ulonglong *)pbVar1 = CONCAT44(sStack_234,local_238);
  }
  FUN_002eb248(auStack_f8,*(undefined4 *)(param_1 + 0x18));
  if (*(char *)(param_1 + 0x24) != '\0') {
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
  iVar17 = FUN_002ebf6e(auStack_f8,*(undefined4 *)(param_1 + 0x28));
  if ((iVar17 == 0) || (*(char *)(param_1 + 0x58) != '\0')) {
    FUN_002bf904(*(undefined4 *)(param_1 + 0x10),auStack_f8);
  }
  FUN_002eb43c(param_1,*(int *)(param_1 + 0x28) + 0x68,auStack_90,param_9);
  if (local_f4 == '\0') goto LAB_002eb132;
  sVar12 = local_ec;
  if ((local_f0 & 1) == 0) {
    sVar12 = (size_t)(local_f0 >> 1);
  }
  uVar13 = DAT_00687120;
  if ((DAT_0068711c & 1) == 0) {
    uVar13 = (uint)(DAT_0068711c >> 1);
  }
  if (sVar12 == uVar13) {
    iVar17 = *(int *)(param_1 + 0x2c);
    pcVar11 = local_ef;
    if ((local_f0 & 1) == 0) {
      local_e8 = pcVar11;
    }
    pcVar15 = DAT_00687124;
    if ((DAT_0068711c & 1) == 0) {
      pcVar15 = &DAT_0068711d;
    }
    if ((local_f0 & 1) == 0) {
      if (sVar12 != 0) {
        uVar13 = (uint)(local_f0 >> 1);
        pcVar10 = pcVar15;
        do {
          if (*pcVar11 != *pcVar10) goto LAB_002eb044;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else if ((sVar12 != 0) && (iVar6 = memcmp(local_e8,pcVar15,sVar12), iVar6 != 0))
    goto LAB_002eb044;
    bVar4 = *(byte *)(iVar17 + 8);
    uVar13 = *(uint *)(iVar17 + 0xc);
    if ((bVar4 & 1) == 0) {
      uVar13 = (uint)(bVar4 >> 1);
    }
    if (uVar13 != sVar12) {
LAB_002eb00a:
      FUN_002ed420(*(undefined4 *)(param_1 + 0xc));
      goto LAB_002eb132;
    }
    pcVar11 = (char *)(iVar17 + 9);
    if ((bVar4 & 1) == 0) {
      if (sVar12 != 0) {
        uVar13 = (uint)(bVar4 >> 1);
        do {
          if (*pcVar11 != *pcVar15) goto LAB_002eb00a;
          pcVar15 = pcVar15 + 1;
          pcVar11 = pcVar11 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else if ((sVar12 != 0) &&
            (iVar17 = memcmp(*(void **)(iVar17 + 0x10),pcVar15,sVar12), iVar17 != 0))
    goto LAB_002eb00a;
  }
LAB_002eb044:
  iVar17 = FUN_002eec64(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),&local_f0);
  if (iVar17 != 0) {
    uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_200 = 0;
    uStack_1fc = CONCAT44(local_20c,uVar13);
    uStack_1f4 = CONCAT44(0x3f800000,uStack_208);
    local_214 = (ulonglong)uVar13 << 0x20;
    uStack_224 = CONCAT44(local_20c,uVar13);
    local_238 = 0;
    sStack_234 = 0;
    local_230 = (char *)0x0;
    local_204 = 0x3f800000;
    local_21c = CONCAT44(0x3f800000,uStack_208);
    local_1dc = 0;
    local_1e0 = 1;
    local_1e8 = 0x3f800000;
    uStack_1e4 = 0;
    local_1ec = 0;
    local_22c = 0x3f800000;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_238,&local_f0);
    local_21c = local_cc;
    local_214 = uStack_c4;
    local_20c = local_bc;
    uStack_208 = uStack_b8;
    local_204 = uStack_b4;
    local_200 = uStack_b0;
    uStack_1fc = local_ac;
    uStack_1f4 = uStack_a4;
    uVar16 = *(undefined4 *)(param_1 + 0xc);
    local_22c = local_dc;
    uStack_224 = uStack_d4;
    local_1dc = local_e4;
    local_1ec = local_e0;
    local_1e0 = local_df;
    local_1e8 = local_98;
    uStack_1e4 = uStack_94;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_298);
    memcpy(auStack_28c,&local_22c,0x54);
    FUN_002ed19c(uVar16,local_298);
    if ((local_298[0] & 1) != 0) {
      __wrap__ZdlPv(local_290);
    }
    if ((local_238 & 1) != 0) {
      __wrap__ZdlPv(local_230);
    }
  }
LAB_002eb132:
  iVar17 = FUN_0021749c(*(undefined4 *)(param_1 + 0xc));
  uVar13 = 0;
  if ((*(int *)(iVar17 + 4) != 0) && (0 < *(int *)(*(int *)(iVar17 + 4) + 0x88))) {
    uVar13 = 1;
  }
  uVar7 = FUN_002edb2c(*(undefined4 *)(param_1 + 0xc));
  if ((uVar7 | uVar13) == 1) {
    if (local_9c == '\0') {
      FUN_002ed3e8(*(undefined4 *)(param_1 + 0xc),0x3f800000,0);
    }
    else {
      FUN_002ed3e8(*(undefined4 *)(param_1 + 0xc),local_98,uStack_94);
    }
  }
  FUN_002eeabc(*(undefined4 *)(param_1 + 0x14),auStack_f8,fVar18,*(undefined4 *)(param_1 + 0xc));
  uVar16 = *(undefined4 *)(param_1 + 0x28);
  iVar17 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar16;
  if (iVar17 != 0) {
    FUN_002bba88();
    __wrap__ZdlPv();
  }
  uVar16 = __wrap__Znwj(0xd4);
  FUN_002eb594(uVar16,auStack_f8);
  iVar17 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = uVar16;
  if (iVar17 != 0) {
    FUN_002bba88();
    __wrap__ZdlPv();
  }
  FUN_002bba88(auStack_1cc);
  FUN_002bba88(auStack_f8);
  return;
}


// ==== 002eb43c  FUN_002eb43c  size=338

void FUN_002eb43c(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  char *pcVar11;
  
  bVar2 = param_3[4];
  bVar3 = param_2[4];
  sVar8 = *(size_t *)(param_3 + 8);
  sVar9 = *(size_t *)(param_2 + 8);
  if ((bVar2 & 1) == 0) {
    sVar8 = (size_t)(bVar2 >> 1);
  }
  if ((bVar3 & 1) == 0) {
    sVar9 = (size_t)(bVar3 >> 1);
  }
  if (sVar8 == sVar9) {
    pcVar10 = *(char **)(param_3 + 0xc);
    pcVar7 = *(char **)(param_2 + 0xc);
    pcVar11 = param_3 + 5;
    if ((bVar3 & 1) == 0) {
      pcVar7 = param_2 + 5;
    }
    if ((bVar2 & 1) == 0) {
      if (sVar8 == 0) {
        return;
      }
      uVar5 = (uint)(bVar2 >> 1);
      while (*pcVar11 == *pcVar7) {
        pcVar7 = pcVar7 + 1;
        pcVar11 = pcVar11 + 1;
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) {
          return;
        }
      }
      goto LAB_002eb4a0;
    }
    if (sVar8 == 0) {
      return;
    }
    iVar6 = memcmp(pcVar10,pcVar7,sVar8);
    if (iVar6 == 0) {
      return;
    }
    if (*param_3 != '\0') goto LAB_002eb4b0;
  }
  else {
LAB_002eb4a0:
    if (*param_3 != '\0') {
      if ((bVar2 & 1) == 0) {
        pcVar10 = param_3 + 5;
      }
      else {
        pcVar10 = *(char **)(param_3 + 0xc);
      }
LAB_002eb4b0:
      iVar6 = FUN_002edb38(pcVar10);
      if (iVar6 != 0) goto LAB_002eb4be;
    }
  }
  if (*(char *)(param_1 + 0x5a) != '\0') {
LAB_002eb4be:
    FUN_002d7fce(param_4,100);
    FUN_002d9774(param_4);
    *(undefined1 *)(param_1 + 0x5a) = 0;
    return;
  }
  cVar1 = '\0';
  if (*param_2 != '\0') {
    cVar1 = *param_3;
  }
  if ((*param_2 == '\0' || cVar1 == '\0') || (iVar6 = FUN_002d7f58(param_4), iVar6 == 0)) {
    return;
  }
  bVar2 = param_3[4];
  sVar8 = *(size_t *)(param_3 + 8);
  if ((bVar2 & 1) == 0) {
    sVar8 = (size_t)(bVar2 >> 1);
  }
  uVar5 = DAT_00687120;
  if ((DAT_0068711c & 1) == 0) {
    uVar5 = (uint)(DAT_0068711c >> 1);
  }
  if (sVar8 == uVar5) {
    pcVar10 = param_3 + 5;
    pcVar7 = *(char **)(param_3 + 0xc);
    if ((bVar2 & 1) == 0) {
      pcVar7 = pcVar10;
    }
    pcVar11 = DAT_00687124;
    if ((DAT_0068711c & 1) == 0) {
      pcVar11 = &DAT_0068711d;
    }
    if ((bVar2 & 1) == 0) {
      if (sVar8 != 0) {
        uVar5 = (uint)(bVar2 >> 1);
        do {
          bVar4 = *pcVar10 == *pcVar11;
          if (*pcVar10 != *pcVar11) break;
          pcVar11 = pcVar11 + 1;
          pcVar10 = pcVar10 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        goto LAB_002eb57c;
      }
    }
    else if (sVar8 != 0) {
      iVar6 = memcmp(pcVar7,pcVar11,sVar8);
      bVar4 = iVar6 == 0;
      goto LAB_002eb57c;
    }
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
LAB_002eb57c:
  *(bool *)(param_1 + 0x5a) = bVar4;
  FUN_002d7fce(param_4,0);
  return;
}


// ==== 002edd5c  FUN_002edd5c  size=500

void FUN_002edd5c(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  allocator *paVar11;
  byte local_5c [5];
  undefined3 uStack_57;
  uint local_54;
  byte local_50 [8];
  undefined4 local_48;
  byte local_44;
  char local_43 [3];
  uint local_40;
  char *local_3c;
  byte local_38 [5];
  undefined2 local_33;
  undefined1 local_31;
  undefined4 local_30;
  byte local_2c;
  byte local_2b [3];
  size_t local_28;
  byte *local_24;
  
  FUN_00381f74(&local_2c,param_1);
  local_38[1] = 0x61;
  local_38[2] = 0x70;
  local_38[3] = 0x6b;
  local_38[4] = 0x3a;
  local_38[0] = 0xc;
  local_33 = 0x2f2f;
  local_31 = 0;
  iVar2 = FUN_004c4bd8(&local_2c,local_38);
  if (iVar2 == 0) goto LAB_002edf2e;
  bVar1 = *param_2;
  uVar3 = *(uint *)(param_2 + 4);
  if ((local_2c & 1) == 0) {
    local_28 = (size_t)(local_2c >> 1);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
  }
  if (local_28 == uVar3) {
    pbVar7 = *(byte **)(param_2 + 8);
    pbVar9 = local_2b;
    pbVar4 = local_24;
    if ((local_2c & 1) == 0) {
      pbVar4 = pbVar9;
    }
    if ((bVar1 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    if ((local_2c & 1) == 0) {
      if (local_28 != 0) {
        uVar3 = (uint)(local_2c >> 1);
        do {
          if (*pbVar9 != *pbVar7) goto LAB_002ede00;
          pbVar7 = pbVar7 + 1;
          pbVar9 = pbVar9 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      goto LAB_002edf2e;
    }
    if ((local_28 == 0) || (iVar2 = memcmp(pbVar4,pbVar7,local_28), iVar2 == 0)) goto LAB_002edf2e;
  }
LAB_002ede00:
  uVar3 = CONCAT13(local_31,CONCAT21(local_33,local_38[4]));
  pbVar4 = &local_44;
  if ((local_38[0] & 1) == 0) {
    uVar3 = (uint)(local_38[0] >> 1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar4,(uint)&local_2c,uVar3,(allocator *)0xffffffff);
  pcVar10 = local_3c;
  if ((local_44 & 1) == 0) {
    local_40 = (uint)(local_44 >> 1);
    pcVar10 = local_43;
  }
  if (local_40 == 0) {
    paVar11 = (allocator *)0xffffffff;
  }
  else {
    pcVar8 = pcVar10 + local_40;
    pcVar5 = pcVar10;
    do {
      pcVar6 = pcVar5;
      if (*pcVar5 == '/') break;
      local_40 = local_40 - 1;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar8;
    } while (local_40 != 0);
    paVar11 = (allocator *)(pcVar6 + -(int)pcVar10);
    if (pcVar6 == pcVar8) {
      paVar11 = (allocator *)0xffffffff;
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,(uint)pbVar4,0,paVar11);
  iVar2 = FUN_0026a1b2(param_3,local_50);
  if ((iVar2 == 0) || (iVar2 = FUN_0026a264(param_3,local_50), iVar2 == 0)) {
    FUN_0026a746(local_5c,param_3,local_50);
    if ((local_5c[0] & 1) == 0) {
      if (local_5c[0] < 2) {
LAB_002edeb4:
        pbVar4 = local_24;
        if ((local_2c & 1) == 0) {
          pbVar4 = local_2b;
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManagerUtilities.cpp"
                     ,"Environment entitlement check failed for %s.",pbVar4);
        local_5c[0] = 0xe;
        local_5c[1] = 100;
        local_5c[2] = 0x65;
        local_5c[3] = 0x66;
        local_5c[4] = 0x61;
        uStack_57 = 0x746c75;
        local_54 = local_54 & 0xffffff00;
        FUN_0038237c(param_1,local_5c);
        if ((local_5c[0] & 1) != 0) {
          __wrap__ZdlPv(local_54);
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManagerUtilities.cpp"
                     ,"Reset flag to default environment");
      }
    }
    else {
      iVar2 = CONCAT31(uStack_57,local_5c[4]);
      __wrap__ZdlPv(local_54);
      if (iVar2 == 0) goto LAB_002edeb4;
    }
  }
  else {
    pbVar7 = local_24;
    if ((uint)local_2c << 0x1f == 0) {
      pbVar7 = local_2b;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManagerUtilities.cpp",
                 "Skipping entitlement check for sideloaded environment %s.",pbVar7,
                 (uint)local_2c << 0x1f,pbVar4);
  }
  if ((local_50[0] & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
LAB_002edf2e:
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 002edfc8  FUN_002edfc8  size=184

void FUN_002edfc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_34 [2];
  char *local_2c;
  byte local_28 [4];
  uint local_24;
  undefined4 local_20;
  byte local_1c [4];
  uint local_18;
  undefined4 local_14;
  
  FUN_00381f74(local_1c,param_1);
  FUN_00381f46(local_28,param_1);
  if ((local_1c[0] & 1) == 0) {
    local_18 = (uint)(local_1c[0] >> 1);
  }
  if (local_18 == 0) {
    if ((local_28[0] & 1) == 0) {
      local_24 = (uint)(local_28[0] >> 1);
    }
    if ((local_24 != 0) && (iVar1 = FUN_002edc78(local_28), iVar1 != 0)) {
      FUN_0038237c(param_1,local_28);
      local_2c = (char *)__wrap__Znwj(0x30);
      builtin_strncpy(local_2c,"vrshell_selected_environment_changed",0x25);
      local_34[1] = 0x24;
      local_34[0] = 0x31;
      FUN_0026b03c(param_2,local_34);
      if ((local_34[0] & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
    }
  }
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002ee0c0  FUN_002ee0c0  size=544

void FUN_002ee0c0(int param_1,byte *param_2,undefined4 param_3,basic_string *param_4)

{
  byte bVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  size_t sVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  uint uVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__s2;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  bool bVar11;
  undefined4 local_30;
  size_t local_2c;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_28;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_24 [4];
  uint local_20;
  undefined4 local_1c;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_24);
  if (((byte)local_24[0] & 1) == 0) {
    local_20 = (uint)((byte)local_24[0] >> 1);
  }
  if ((local_20 == 0) || (iVar4 = FUN_002edc78(local_24), iVar4 == 0)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(local_24,param_4);
  }
  uVar5 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  local_30 = 0;
  local_2c = 0;
  local_28 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
  uVar9 = uVar5;
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
  }
  if (uVar9 == 7) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,0xc8560);
    if (iVar4 != 0) {
      bVar1 = *param_2;
      uVar5 = *(uint *)(param_2 + 4);
      goto LAB_002ee12a;
    }
LAB_002ee13e:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_30,local_24);
  }
  else {
LAB_002ee12a:
    uVar9 = (uint)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar9 = uVar5;
    }
    if (uVar9 == 0) goto LAB_002ee13e;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_30,param_2);
  }
  __s2 = local_28;
  __n = local_2c;
  if ((local_30 & 1) == 0) {
    __n = local_30 >> 1 & 0x7f;
    __s2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           ((int)&local_30 + 1);
  }
  if (3 < (int)__n) {
    pbVar10 = __s2 + __n;
    pbVar6 = __s2;
    sVar7 = __n;
    do {
      pbVar6 = memchr(pbVar6,0x2e,sVar7 - 3);
      if (pbVar6 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) break;
      if (*(int *)pbVar6 == 0x78746b2e) {
        bVar11 = pbVar6 != pbVar10;
        if (bVar11) {
          pbVar6 = pbVar6 + -(int)__s2;
        }
        if (bVar11 && pbVar6 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)0xffffffff) goto LAB_002ee284;
        break;
      }
      pbVar6 = pbVar6 + 1;
      sVar7 = (int)pbVar10 - (int)pbVar6;
    } while (3 < (int)sVar7);
    pbVar6 = __s2;
    sVar7 = __n;
    if (3 < (int)__n) {
      do {
        pbVar6 = memchr(pbVar6,0x2e,sVar7 - 3);
        pbVar8 = __s2;
        sVar3 = __n;
        if (pbVar6 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)0x0) break;
        if (*(int *)pbVar6 == 0x67706a2e) {
          bVar11 = pbVar6 != pbVar10;
          if (bVar11) {
            pbVar6 = pbVar6 + -(int)__s2;
          }
          if (bVar11 && pbVar6 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)0xffffffff) goto LAB_002ee284;
          break;
        }
        sVar7 = (int)pbVar10 - (int)(pbVar6 + 1);
        pbVar6 = pbVar6 + 1;
      } while (3 < (int)sVar7);
      do {
        if (((int)sVar3 < 4) ||
           (pbVar6 = memchr(pbVar8,0x2e,sVar3 - 3),
           pbVar6 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)0x0)) break;
        if (*(int *)pbVar6 == 0x676e702e) {
          bVar11 = pbVar6 != pbVar10;
          if (bVar11) {
            pbVar6 = pbVar6 + -(int)__s2;
          }
          if (bVar11 && pbVar6 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)0xffffffff) goto LAB_002ee284;
          break;
        }
        pbVar8 = pbVar6 + 1;
        sVar3 = (int)pbVar10 - (int)(pbVar6 + 1);
      } while( true );
    }
  }
  bVar2 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x6c);
  sVar7 = *(size_t *)(param_1 + 0x70);
  if (((byte)bVar2 & 1) == 0) {
    sVar7 = (size_t)((byte)bVar2 >> 1);
  }
  if (sVar7 == __n) {
    pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_1 + 0x6d);
    if (((byte)bVar2 & 1) == 0) {
      if (__n != 0) {
        uVar9 = (uint)((byte)bVar2 >> 1);
        pbVar10 = __s2;
        do {
          if (*pbVar6 != *pbVar10) goto LAB_002ee246;
          pbVar10 = pbVar10 + 1;
          pbVar6 = pbVar6 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      goto LAB_002ee262;
    }
    if ((__n == 0) || (iVar4 = memcmp(*(void **)(param_1 + 0x74),__s2,__n), iVar4 == 0))
    goto LAB_002ee262;
  }
LAB_002ee246:
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManagerUtilities.cpp",
               "setSystemEnvironment %s",__s2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x6c),(basic_string *)&local_30);
  *(undefined1 *)(param_1 + 0x68) = 1;
LAB_002ee262:
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if (((byte)local_24[0] & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return;
LAB_002ee284:
  pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 8);
  bVar2 = *pbVar6;
  sVar7 = *(size_t *)(param_1 + 0xc);
  if (((byte)bVar2 & 1) == 0) {
    sVar7 = (size_t)((byte)bVar2 >> 1);
  }
  if (sVar7 == __n) {
    if (((byte)bVar2 & 1) == 0) {
      uVar9 = (uint)((byte)bVar2 >> 1);
      pbVar8 = __s2;
      pbVar10 = pbVar6;
      do {
        pbVar10 = pbVar10 + 1;
        if (*pbVar10 != *pbVar8) goto LAB_002ee2c2;
        pbVar8 = pbVar8 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      goto LAB_002ee262;
    }
    iVar4 = memcmp(*(void **)(param_1 + 0x10),__s2,__n);
    if (iVar4 == 0) goto LAB_002ee262;
  }
LAB_002ee2c2:
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentManagerUtilities.cpp",
               "setSystemEnvironment %s",__s2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(pbVar6,(basic_string *)&local_30);
  *(undefined1 *)(param_1 + 4) = 1;
  goto LAB_002ee262;
}


// ==== 002ee5a0  FUN_002ee5a0  size=1216

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ee5a0(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  size_t __n;
  uint uVar13;
  void *__src;
  uint in_fpscr;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float local_374 [2];
  float local_36c [3];
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  float local_2d0;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 local_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 local_2ac;
  undefined1 local_2a8 [4];
  undefined4 local_2a4;
  float local_2a0;
  undefined8 local_29c;
  undefined8 uStack_294;
  undefined4 local_28c;
  float local_288;
  undefined4 local_284;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 local_26c;
  undefined1 auStack_268 [64];
  undefined1 auStack_228 [64];
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined4 local_1ac;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0 [3];
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  FUN_004c82b0(&local_1e8,1,1,0);
  uVar5 = uStack_1e0;
  *(undefined8 *)(param_1 + 0x44) = local_1c8;
  *(ulonglong *)(param_1 + 0x4c) = CONCAT44(local_1bc,local_1c0);
  *(ulonglong *)(param_1 + 0x34) = CONCAT44(uStack_1d4,local_1d8);
  *(undefined8 *)(param_1 + 0x3c) = local_1d0;
  *(ulonglong *)(param_1 + 0x24) = CONCAT44(uStack_1e4,local_1e8);
  *(undefined8 *)(param_1 + 0x2c) = uVar5;
  *(undefined4 *)(param_1 + 0x54) = uStack_1b8;
  if (*(int *)(param_1 + 0x58) != 0) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
    __wrap__ZdlPv();
    uStack_1e0 = uVar5;
    uVar5 = uStack_1e0;
  }
  uStack_1e0 = uVar5;
  uVar15 = uStack_1e0._4_4_;
  *(undefined4 *)(param_1 + 0x58) = local_1b4;
  *(undefined4 *)(param_1 + 0x5c) = uStack_1b0;
  *(undefined4 *)(param_1 + 0x60) = local_1ac;
  if ((*param_1 & 1) == 0) {
    pbVar8 = param_1 + 1;
  }
  else {
    pbVar8 = *(byte **)(param_1 + 8);
  }
  uVar5 = uStack_1e0;
  uStack_1e0._4_4_ = uVar15;
  iVar9 = FUN_0053a170(pbVar8,&local_a4,local_b0,param_1 + 100);
  uVar5 = uStack_1e0;
  if (iVar9 != 0) {
    FUN_004cadf0(&local_1e8,"ui/progress.ktx",local_a4,local_b0[0],auStack_228,auStack_268);
    uStack_1e0 = uVar5;
    uVar15 = uStack_1e0._4_4_;
    *(ulonglong *)(param_1 + 100) = CONCAT44(uStack_1e4,local_1e8);
    *(undefined8 *)(param_1 + 0x6c) = uStack_1e0;
    uVar5 = uStack_1e0;
    uStack_1e0._4_4_ = uVar15;
  }
  uStack_1e0 = uVar5;
  uVar15 = uStack_1e0._4_4_;
  uStack_1e0._4_4_ = uVar15;
  if (*(int *)(param_1 + 100) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentTransitionManager.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Environment/EnvironmentTransitionManager.cpp",
                 0x34,"texProgress.IsValid()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pbVar8 = param_1 + 0x74;
  local_c0 = 0x80008d7f9;
  uStack_b8 = 0xa000a71a4;
  uVar5 = uStack_1e0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)pbVar8);
  uVar15 = uStack_1e0._4_4_;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x34);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x54);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0x4c);
  uVar5 = uStack_1e0;
  uStack_1e0._4_4_ = uVar15;
  FUN_001b5064(param_1 + 0xb4,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  uVar15 = uStack_1e0._4_4_;
  uVar5 = uStack_1e0;
  uStack_1e0._4_4_ = uVar15;
  FUN_004c8840(&local_1e8,0,
               "\n    attribute vec4 Position;\n    attribute vec2 TexCoord;\n    varying  highp vec2 oTexCoord;\n    void main()\n    {\n       gl_Position = TransformVertex( Position );\n       oTexCoord = TexCoord;\n    }\n  "
               ,0,
               "\n    uniform sampler2D Texture0;\n    varying highp vec2 oTexCoord;\n    uniform lowp vec4 UniformColor;\n    void main()\n    {\n      lowp vec4 tex = texture2D( Texture0, oTexCoord );\n      // The red channel is the 0 - 1 loading progress dial\n      // The green channel becomes alpha.\n      if ( tex.r >= 0.0 && tex.r <= UniformColor.r )\n      {\n        gl_FragColor.xyz = vec3(1.0);\n      }\n      else\n      {\n        gl_FragColor.xyz = vec3(0.25);\n      }\n      gl_FragColor.xyz *= tex.y;\n      gl_FragColor.w = 1.0;\n    }\n  "
               ,&local_c0,2,300,1,0,1);
  uVar15 = uStack_1e0._4_4_;
  uVar5 = uStack_1e0;
  uStack_1e0._4_4_ = uVar15;
  memcpy(param_1 + 0xc4,&local_1e8,0x124);
  uVar15 = uStack_1e0._4_4_;
  *(byte **)(param_1 + 0x224) = param_1 + 0x6c8;
  *(byte **)(param_1 + 0x248) = param_1 + 100;
  param_1[0x217] = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  uVar5 = uStack_1e0;
  uStack_1e0._4_4_ = uVar15;
  sincosf(0.6126105,(float *)0x3f1cd40b,local_36c);
  uVar6 = uStack_1e0._4_4_;
  uVar15 = 0;
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar9 = 0;
  uVar5 = uStack_1e0;
  uStack_1e0._4_4_ = uVar6;
  do {
    while( true ) {
      uStack_1e0 = uVar5;
      uVar6 = uStack_1e0._4_4_;
      fVar14 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = fVar14 * 0.25 * 3.1415925;
      fVar14 = fVar14 + fVar14;
      uVar5 = uStack_1e0;
      uStack_1e0._4_4_ = uVar6;
      sincosf(fVar14,(float *)fVar14,local_374);
      uVar5 = uStack_1e0;
      local_29c = 0;
      uStack_294 = 0x3f800000;
      local_288 = -local_374[0];
      local_2a4 = 0;
      local_284 = 0;
      local_28c = 0;
      local_26c = 0x3f800000;
      local_2a0 = local_374[0];
      local_2e8 = 0x3f800000;
      local_2cc = 0;
      uStack_2c8 = 0;
      local_2ac = 0x3f800000;
      local_2d0 = -local_36c[0];
      local_2e4 = uVar15;
      uStack_2e0 = uVar16;
      uStack_2dc = uVar17;
      uStack_2d8 = uVar18;
      local_2bc = uVar15;
      uStack_2b8 = uVar16;
      uStack_2b4 = uVar17;
      uStack_2b0 = uVar18;
      local_27c = uVar15;
      uStack_278 = uVar16;
      uStack_274 = uVar17;
      uStack_270 = uVar18;
      FUN_001a6c6c(auStack_268,local_2a8,&local_2e8);
      uStack_1e0 = uVar5;
      uVar5 = uStack_1e0;
      local_300 = 0x3f800000;
      local_2ec = 0x3f800000;
      local_314 = 0x3f800000;
      local_328 = 0x3f800000;
      local_2f8 = 0;
      uStack_2f4 = 0;
      local_2f0 = 0;
      local_2fc = 0xc2480000;
      local_324 = uVar15;
      uStack_320 = uVar16;
      uStack_31c = uVar17;
      uStack_318 = uVar18;
      local_310 = uVar15;
      uStack_30c = uVar16;
      uStack_308 = uVar17;
      uStack_304 = uVar18;
      FUN_001a6c6c(auStack_228,auStack_268,&local_328);
      uStack_1e0 = uVar5;
      uVar5 = uStack_1e0;
      local_32c = 0x3f800000;
      local_340 = 0x40400000;
      local_354 = 0x40400000;
      local_36c[1] = 3.0;
      local_36c[2] = (float)uVar15;
      uStack_360 = uVar16;
      uStack_35c = uVar17;
      uStack_358 = uVar18;
      local_350 = uVar15;
      uStack_34c = uVar16;
      uStack_348 = uVar17;
      uStack_344 = uVar18;
      local_33c = uVar15;
      uStack_338 = uVar16;
      uStack_334 = uVar17;
      uStack_330 = uVar18;
      FUN_001a6c6c(&local_1e8,auStack_228,local_36c + 1);
      uStack_1e0 = uVar5;
      uVar4 = local_1ac;
      uVar3 = local_1c0;
      uVar2 = uStack_1d4;
      uVar5 = uStack_1e0;
      uVar6 = local_1e8;
      local_80 = CONCAT84(uVar5,uStack_1e4);
      uStack_78 = CONCAT44(local_1d8,uStack_1e0._4_4_);
      puVar10 = *(undefined4 **)(param_1 + 0x6c0);
      local_90 = local_1d0;
      uStack_88 = local_1c8;
      local_a0 = CONCAT44(uStack_1b8,local_1bc);
      uStack_98 = CONCAT44(uStack_1b0,local_1b4);
      if (puVar10 != *(undefined4 **)(param_1 + 0x6c4)) break;
      __src = *(void **)(param_1 + 0x6bc);
      __n = (int)puVar10 - (int)__src;
      iVar1 = (int)__n >> 2;
      uVar13 = iVar1 * 0x286bca1b + 1;
      if (0x35e50d7 < uVar13) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      if (uVar13 <= (uint)(iVar1 * 0x50d79436)) {
        uVar13 = iVar1 * 0x50d79436;
      }
      if (0x1af286a < (uint)(iVar1 * 0x286bca1b)) {
        uVar13 = 0x35e50d7;
      }
      if (uVar13 == 0) {
        iVar11 = 0;
      }
      else {
        if (0x35e50d7 < uVar13) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        iVar11 = __wrap__Znwj(uVar13 * 0x4c);
        uStack_1e0 = uVar5;
        uVar5 = uStack_1e0;
      }
      uStack_1e0 = uVar5;
      uVar7 = uStack_1e0._4_4_;
      iVar12 = iVar1 * 4 + iVar11;
      *(undefined4 *)(iVar11 + iVar1 * 4) = 0;
      *(byte **)(iVar12 + 0x44) = pbVar8;
      *(undefined4 *)(iVar12 + 0x48) = 0;
      *(undefined4 *)(iVar12 + 4) = uVar6;
      *(undefined8 *)(iVar12 + 8) = local_80;
      *(undefined8 *)(iVar12 + 0x10) = uStack_78;
      *(undefined8 *)(iVar12 + 0x1c) = local_90;
      *(undefined8 *)(iVar12 + 0x24) = uStack_88;
      *(undefined4 *)(iVar12 + 0x18) = uVar2;
      *(undefined4 *)(iVar12 + 0x2c) = uVar3;
      *(undefined4 *)(iVar12 + 0x40) = uVar4;
      *(undefined8 *)(iVar12 + 0x30) = local_a0;
      *(undefined8 *)(iVar12 + 0x38) = uStack_98;
      uVar5 = uStack_1e0;
      if (0 < (int)__n) {
        uStack_1e0._4_4_ = uVar7;
        memcpy((void *)(iVar12 - __n),__src,__n);
        uVar5 = uStack_1e0;
        __src = *(void **)(param_1 + 0x6bc);
        uVar7 = uStack_1e0._4_4_;
      }
      uStack_1e0._4_4_ = uVar7;
      uStack_1e0 = uVar5;
      uVar6 = uStack_1e0._4_4_;
      *(void **)(param_1 + 0x6bc) = (void *)(iVar12 - __n);
      *(int *)(param_1 + 0x6c0) = iVar12 + 0x4c;
      *(uint *)(param_1 + 0x6c4) = uVar13 * 0x4c + iVar11;
      uVar5 = uStack_1e0;
      if (__src != (void *)0x0) {
        uStack_1e0._4_4_ = uVar6;
        __wrap__ZdlPv(__src);
        uVar5 = uStack_1e0;
        uVar6 = uStack_1e0._4_4_;
      }
      uStack_1e0._4_4_ = uVar6;
      uStack_1e0 = uVar5;
      uVar6 = uStack_1e0._4_4_;
      iVar9 = iVar9 + 1;
      uVar5 = uStack_1e0;
      uStack_1e0._4_4_ = uVar6;
      if (iVar9 == 4) goto LAB_002eea2c;
    }
    *(undefined8 *)(puVar10 + 2) = local_80;
    *(undefined8 *)(puVar10 + 4) = uStack_78;
    *(undefined8 *)(puVar10 + 7) = local_1d0;
    *(undefined8 *)(puVar10 + 9) = local_1c8;
    *(undefined8 *)(puVar10 + 0xc) = local_a0;
    *(undefined8 *)(puVar10 + 0xe) = uStack_98;
    puVar10[1] = local_1e8;
    *puVar10 = 0;
    puVar10[6] = uStack_1d4;
    puVar10[0xb] = local_1c0;
    puVar10[0x11] = pbVar8;
    puVar10[0x12] = 0;
    puVar10[0x10] = local_1ac;
    *(undefined4 **)(param_1 + 0x6c0) = puVar10 + 0x13;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
LAB_002eea2c:
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ed7a8  FUN_003ed7a8  size=204

void FUN_003ed7a8(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  
  if (*(char *)((int)param_1 + 0x5a) != '\0') {
    *(undefined1 *)((int)param_1 + 0x59) = 1;
    FUN_003edb0c(&local_30,param_1,1);
    *(undefined8 *)(param_1 + 0xc) = local_30;
    *(ulonglong *)(param_1 + 0xe) = CONCAT44(local_24,uStack_28);
    *(ulonglong *)(param_1 + 0xf) = CONCAT44(uStack_20,local_24);
    *(undefined8 *)(param_1 + 0x11) = uStack_1c;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp",
                 "Reset - initialRawFromLocalPose: quat(%f, %f, %f, %f), translation(%f, %f, %f)",
                 SUB84((double)(float)param_1[0xc],0),
                 (int)((ulonglong)(double)(float)param_1[0xc] >> 0x20),(double)(float)param_1[0xd],
                 (double)(float)param_1[0xe],(double)(float)param_1[0xf],
                 (double)(float)param_1[0x10],(double)(float)param_1[0x11],
                 (double)(float)param_1[0x12]);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp",
                 "Applying VRAPI Reorient, the reorient reason is %d",3);
    param_1[0x13] = 3;
    uVar2 = (**(code **)(*(int *)*param_1 + 0xa4))();
    bVar1 = FUN_00271372(uVar2,2);
    *(byte *)((int)param_1 + 0x5b) = bVar1;
    *(byte *)((int)param_1 + 0x5a) = bVar1 ^ 1;
  }
  return;
}


// ==== 003ed880  FUN_003ed880  size=64

void FUN_003ed880(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    FUN_003ee4c4(*puVar1,param_2);
  }
  FUN_003ed8c0(param_1);
  if (*(int *)(param_1 + 0x4c) != 0) {
    if (*(char *)(param_1 + 0x5b) == '\0') {
      *(undefined1 *)(param_1 + 0x59) = 0;
    }
    *(undefined1 *)(param_1 + 0x5b) = 0;
  }
  return;
}


// ==== 003ed8c0  FUN_003ed8c0  size=364

void FUN_003ed8c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x58))();
  iVar2 = (**(code **)(*(int *)*param_1 + 0x5c))();
  (**(code **)(*(int *)*param_1 + 0x8c))(&local_64,(int *)*param_1,2);
  if (iVar1 == param_1[0x14]) {
    param_1[0x13] = 0;
  }
  else {
    if (*(char *)(param_1 + 0x16) == '\0') {
      pcVar3 = "New Space: the quat(%f, %f, %f, %f), translation(%f, %f, %f) - no valid Prior Space"
      ;
    }
    else {
      pcVar3 = 
      "New Space: quat(%f, %f, %f, %f), translation(%f, %f, %f) - Prior Space: quat(%f, %f, %f, %f), translation(%f, %f, %f)"
      ;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp",pcVar3,
                 SUB84((double)local_64,0),(int)((ulonglong)(double)local_64 >> 0x20),
                 (double)local_60,(double)local_5c,(double)local_58,(double)local_54,
                 (double)local_50,(double)local_4c);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp",
                 "Local space version from %d to %d, local space user version from %d to %d.",
                 param_1[0x14],iVar1,param_1[0x15],iVar2);
    if (param_1[0x13] == 0) {
      uVar4 = 2;
      if (iVar2 == param_1[0x15]) {
        uVar4 = 3;
      }
      param_1[0x13] = uVar4;
    }
  }
  param_1[5] = local_64;
  *(undefined1 *)(param_1 + 0x16) = 1;
  param_1[6] = local_60;
  param_1[7] = local_5c;
  param_1[8] = local_58;
  param_1[9] = local_54;
  param_1[10] = local_50;
  param_1[0xb] = local_4c;
  param_1[0x14] = iVar1;
  param_1[0x15] = iVar2;
  return;
}


// ==== 003eda44  FUN_003eda44  size=8

void FUN_003eda44(int param_1)

{
  *(undefined1 *)(param_1 + 0x59) = 0;
  return;
}


// ==== 003eda4c  FUN_003eda4c  size=28

void FUN_003eda4c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    FUN_003eef48(*puVar1,param_2);
  }
  return;
}


// ==== 003eda68  FUN_003eda68  size=50

void FUN_003eda68(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp",
               "Applying VRAPI Reorient, the reorient reason is %d",param_2);
  param_1[0x13] = param_2;
  uVar1 = (**(code **)(*(int *)*param_1 + 0xa4))();
  uVar2 = 2;
  if (param_2 - 1U < 2) {
    uVar2 = 1;
  }
  FUN_00271372(uVar1,uVar2);
  return;
}


// ==== 003edaa4  FUN_003edaa4  size=96

void FUN_003edaa4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp",
               "EnterVrMode: Setting local pose state.");
  param_1[0x13] = 0;
  (**(code **)(*(int *)*param_1 + 0x8c))(&local_30,(int *)*param_1,2);
  *(undefined8 *)(param_1 + 5) = local_30;
  *(ulonglong *)(param_1 + 7) = CONCAT44(local_24,uStack_28);
  *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_20,local_24);
  *(undefined8 *)(param_1 + 10) = uStack_1c;
  *(undefined1 *)(param_1 + 0x16) = 1;
  uVar1 = (**(code **)(*(int *)*param_1 + 0x58))();
  param_1[0x14] = uVar1;
  uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((int *)*param_1);
  param_1[0x15] = uVar1;
  return;
}


// ==== 003edb0c  FUN_003edb0c  size=682

void FUN_003edb0c(float *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float fStack_68;
  float local_64;
  float local_60;
  
  (**(code **)(*(int *)*param_2 + 0x8c))(&local_78,(int *)*param_2,2);
  if (param_3 != 0) {
    (**(code **)(*(int *)*param_2 + 0x8c))(&local_94,(int *)*param_2,4);
    fVar5 = local_8c * local_64 + ((local_88 * fStack_68 + local_94 * -0.0) - local_90 * local_60);
    fVar6 = local_88 * 0.0 + local_94 * fStack_68 + local_90 * local_64 + local_8c * local_60;
    fVar2 = ((local_94 * -0.0 - local_88 * local_84) + local_90 * local_7c) - local_8c * local_80;
    fVar4 = ((local_88 * 0.0 - local_94 * local_84) - local_90 * local_80) - local_8c * local_7c;
    fVar1 = ((local_94 * local_80 - local_88 * local_7c) - local_90 * local_84) - local_8c * 0.0;
    fVar7 = local_8c * local_84 + ((-(local_80 * local_88) - local_94 * local_7c) - local_90 * 0.0);
    fVar8 = ((local_88 * local_64 + local_94 * local_60) - local_90 * 0.0) - local_8c * fStack_68;
    fVar3 = (local_90 * fStack_68 + (local_88 * local_60 - local_94 * local_64)) - local_8c * 0.0;
    param_1[1] = ((local_94 * local_70 + local_88 * fStack_74) - local_90 * local_6c) -
                 local_8c * local_78;
    param_1[3] = local_8c * local_70 +
                 local_94 * local_78 + local_88 * local_6c + local_90 * fStack_74;
    param_1[2] = (local_90 * local_78 + (local_88 * local_70 - local_94 * fStack_74)) -
                 local_8c * local_6c;
    *param_1 = ((local_88 * local_78 - local_94 * local_6c) - local_90 * local_70) +
               local_8c * fStack_74;
    param_1[6] = local_88 * fVar1 + ((local_8c * fVar4 + local_90 * fVar2) - local_94 * fVar7) +
                 local_88 * fVar3 + ((local_8c * fVar6 + local_90 * fVar5) - local_94 * fVar8);
    param_1[5] = local_94 * fVar1 + local_88 * fVar7 + (local_90 * fVar4 - local_8c * fVar2) +
                 local_94 * fVar3 + local_88 * fVar8 + (local_90 * fVar6 - local_8c * fVar5);
    param_1[4] = ((local_94 * fVar4 + local_88 * fVar2 + local_8c * fVar7) - local_90 * fVar1) +
                 ((local_94 * fVar6 + local_88 * fVar5 + local_8c * fVar8) - local_90 * fVar3);
    return;
  }
  *(ulonglong *)param_1 = CONCAT44(fStack_74,local_78);
  *(ulonglong *)(param_1 + 2) = CONCAT44(local_6c,local_70);
  *(ulonglong *)(param_1 + 3) = CONCAT44(fStack_68,local_6c);
  *(ulonglong *)(param_1 + 5) = CONCAT44(local_60,local_64);
  return;
}


// ==== 003eddc0  FUN_003eddc0  size=114

void FUN_003eddc0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  if (*(char *)((int)param_1 + 0x59) == '\0') {
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp","Applying Initial Pose");
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  uVar1 = (**(code **)(*(int *)*param_1 + 0xa4))();
  uStack_24 = *(undefined8 *)(param_1 + 0xc);
  local_10 = *(undefined8 *)(param_1 + 0x11);
  local_1c = (undefined4)*(undefined8 *)(param_1 + 0xe);
  uStack_18 = (undefined4)*(undefined8 *)(param_1 + 0xf);
  uStack_14 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0xf) >> 0x20);
  uStack_28 = 2;
  uStack_29 = 0;
  FUN_002745f4(uVar1,&uStack_28,&uStack_29,2,0);
  return;
}


// ==== 003ede00  FUN_003ede00  size=24

void FUN_003ede00(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp","ResetNextFrame");
  *(undefined1 *)(param_1 + 0x5a) = 1;
  return;
}


// ==== 003ede20  FUN_003ede20  size=24

void FUN_003ede20(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Spaces/LocalSpace.cpp","Cancel Reset");
  *(undefined1 *)(param_1 + 0x5a) = 0;
  return;
}


// ==== 003caa1c  FUN_003caa1c  size=388

void FUN_003caa1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,int *param_8,int param_9,
                 int param_10)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 auStack_3c [12];
  uint local_30;
  uint local_2c;
  
  lVar10 = FUN_003ccef8();
  uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
  lVar11 = FUN_003ccf02(param_1,uVar8,param_3,param_4);
  uVar4 = (uint)((ulonglong)lVar11 >> 0x20);
  uVar1 = (uint)lVar11;
  uVar5 = uVar1 & ~(uint)lVar10;
  lVar12 = FUN_003ccf0c(param_1,uVar5,param_3,param_4);
  uVar6 = (uint)((ulonglong)lVar12 >> 0x20);
  uVar2 = (uint)lVar12;
  if (uVar5 != 0 || (uVar4 & ~uVar8) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",
                 "%s:%d: Invariant failure (%s).Cannot have a TransformNode property with a dirty subtree that isn\'t locally dirty.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",0x82,
                 "(isSubtreePropertyDirty & ~isPropertyDirty) == TransformNodeProperty::None");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = uVar8 | (uint)param_8;
  uVar5 = (uint)lVar10 | param_7;
  local_30 = uVar5 | uVar1 | uVar2;
  local_2c = uVar8 | uVar4 | uVar6;
  if (local_30 != 0 || local_2c != 0) {
    piVar7 = *(int **)(param_9 + 0x10);
    if (piVar7 == (int *)0x0) {
LAB_003cab9c:
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    (**(code **)(*piVar7 + 0x18))(auStack_3c,piVar7,param_1,&local_30,param_5);
    if (uVar5 != 0 || uVar8 != 0) {
      piVar7 = *(int **)(param_10 + 0x10);
      local_30 = uVar5;
      local_2c = uVar8;
      if (piVar7 == (int *)0x0) goto LAB_003cab9c;
      (**(code **)(*piVar7 + 0x18))(piVar7,param_1,&local_30,auStack_3c);
    }
    uVar8 = uVar1 | param_7 | uVar2;
    uVar5 = uVar4 | (uint)param_8 | uVar6;
    if (uVar8 != 0 || uVar5 != 0) {
      uVar13 = FUN_0021749c(param_1);
      param_8 = (int *)((ulonglong)uVar13 >> 0x20);
      piVar7 = (int *)*(undefined4 *)uVar13;
      while (piVar7 != (undefined4 *)uVar13 + 1) {
        FUN_003caa1c(piVar7[4],auStack_3c,uVar8,uVar5,auStack_3c);
        piVar3 = (int *)piVar7[1];
        if ((int *)piVar7[1] == (int *)0x0) {
          piVar3 = piVar7 + 2;
          param_8 = (int *)*piVar3;
          bVar9 = (int *)*param_8 != piVar7;
          piVar7 = param_8;
          if (bVar9) {
            do {
              param_8 = (int *)*piVar3;
              piVar3 = param_8 + 2;
              piVar7 = (int *)*piVar3;
            } while ((int *)*piVar7 != param_8);
          }
        }
        else {
          do {
            piVar7 = piVar3;
            piVar3 = (int *)*piVar7;
            param_8 = extraout_r1;
          } while ((int *)*piVar7 != (int *)0x0);
        }
      }
    }
    if (lVar10 != 0) {
      FUN_003ccf16(param_1);
      param_8 = extraout_r1_00;
    }
    if (lVar11 != 0) {
      FUN_003cca20(param_1,param_8,uVar1,uVar4,0);
      param_8 = extraout_r1_01;
    }
    if (lVar12 != 0) {
      FUN_003ccf70(param_1,param_8,uVar2,uVar6,0);
    }
  }
  return;
}


// ==== 003cac64  FUN_003cac64  size=404

void FUN_003cac64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,int *param_8,int param_9,
                 int param_10)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  
  lVar11 = FUN_003ccef8();
  uVar8 = (uint)((ulonglong)lVar11 >> 0x20);
  lVar12 = FUN_003ccf02(param_1,uVar8,param_3,param_4);
  uVar4 = (uint)((ulonglong)lVar12 >> 0x20);
  uVar7 = (uint)lVar12;
  uVar5 = uVar7 & ~(uint)lVar11;
  lVar13 = FUN_003ccf0c(param_1,uVar5,param_3,param_4);
  uVar6 = (uint)((ulonglong)lVar13 >> 0x20);
  uVar1 = (uint)lVar13;
  if (uVar5 != 0 || (uVar4 & ~uVar8) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",
                 "%s:%d: Invariant failure (%s).Cannot have a TransformNode property with a dirty subtree that isn\'t locally dirty.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",0x82,
                 "(isSubtreePropertyDirty & ~isPropertyDirty) == TransformNodeProperty::None");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = uVar8 | (uint)param_8;
  uVar5 = (uint)lVar11 | param_7;
  local_30 = uVar5 | uVar7 | uVar1;
  local_2c = uVar8 | uVar4 | uVar6;
  if (local_30 != 0 || local_2c != 0) {
    piVar2 = *(int **)(param_9 + 0x10);
    if (piVar2 == (int *)0x0) {
LAB_003cadf4:
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    local_34 = (**(code **)(*piVar2 + 0x18))(piVar2,param_1,&local_30,param_5);
    if (uVar5 != 0 || uVar8 != 0) {
      piVar2 = *(int **)(param_10 + 0x10);
      local_30 = uVar5;
      local_2c = uVar8;
      if (piVar2 == (int *)0x0) goto LAB_003cadf4;
      (**(code **)(*piVar2 + 0x18))(piVar2,param_1,&local_30,&local_34);
    }
    uVar7 = uVar7 | param_7 | uVar1;
    uVar8 = uVar4 | (uint)param_8 | uVar6;
    if (uVar7 != 0 || uVar8 != 0) {
      uVar14 = FUN_0021749c(param_1);
      param_8 = (int *)((ulonglong)uVar14 >> 0x20);
      piVar9 = (undefined4 *)uVar14 + 1;
      piVar2 = (int *)*(undefined4 *)uVar14;
      if (piVar2 != piVar9) {
        do {
          FUN_003cac64(piVar2[4],param_9,uVar7,uVar8,&local_34);
          piVar3 = (int *)piVar2[1];
          if ((int *)piVar2[1] == (int *)0x0) {
            piVar3 = piVar2 + 2;
            param_8 = (int *)*piVar3;
            bVar10 = (int *)*param_8 != piVar2;
            piVar2 = param_8;
            if (bVar10) {
              do {
                param_8 = (int *)*piVar3;
                piVar3 = param_8 + 2;
                piVar2 = (int *)*piVar3;
              } while ((int *)*piVar2 != param_8);
            }
          }
          else {
            do {
              piVar2 = piVar3;
              piVar3 = (int *)*piVar2;
              param_8 = extraout_r1;
            } while ((int *)*piVar2 != (int *)0x0);
          }
        } while (piVar2 != piVar9);
      }
    }
    if (lVar11 != 0) {
      FUN_003ccf16(param_1);
      param_8 = extraout_r1_00;
    }
    if (lVar12 != 0) {
      FUN_003cca20(param_1);
      param_8 = extraout_r1_01;
    }
    if (lVar13 != 0) {
      FUN_003ccf70(param_1,param_8,uVar1,uVar6,0);
    }
  }
  return;
}


// ==== 003caecc  FUN_003caecc  size=388

void FUN_003caecc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,int *param_8,int param_9,
                 int param_10)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 auStack_40 [16];
  uint local_30;
  uint local_2c;
  
  lVar10 = FUN_003ccef8();
  uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
  lVar11 = FUN_003ccf02(param_1,uVar8,param_3,param_4);
  uVar4 = (uint)((ulonglong)lVar11 >> 0x20);
  uVar1 = (uint)lVar11;
  uVar5 = uVar1 & ~(uint)lVar10;
  lVar12 = FUN_003ccf0c(param_1,uVar5,param_3,param_4);
  uVar6 = (uint)((ulonglong)lVar12 >> 0x20);
  uVar2 = (uint)lVar12;
  if (uVar5 != 0 || (uVar4 & ~uVar8) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",
                 "%s:%d: Invariant failure (%s).Cannot have a TransformNode property with a dirty subtree that isn\'t locally dirty.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",0x82,
                 "(isSubtreePropertyDirty & ~isPropertyDirty) == TransformNodeProperty::None");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = uVar8 | (uint)param_8;
  uVar5 = (uint)lVar10 | param_7;
  local_30 = uVar5 | uVar1 | uVar2;
  local_2c = uVar8 | uVar4 | uVar6;
  if (local_30 != 0 || local_2c != 0) {
    piVar7 = *(int **)(param_9 + 0x10);
    if (piVar7 == (int *)0x0) {
LAB_003cb04c:
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    (**(code **)(*piVar7 + 0x18))(auStack_40,piVar7,param_1,&local_30,param_5);
    if (uVar5 != 0 || uVar8 != 0) {
      piVar7 = *(int **)(param_10 + 0x10);
      local_30 = uVar5;
      local_2c = uVar8;
      if (piVar7 == (int *)0x0) goto LAB_003cb04c;
      (**(code **)(*piVar7 + 0x18))(piVar7,param_1,&local_30,auStack_40);
    }
    uVar8 = uVar1 | param_7 | uVar2;
    uVar5 = uVar4 | (uint)param_8 | uVar6;
    if (uVar8 != 0 || uVar5 != 0) {
      uVar13 = FUN_0021749c(param_1);
      param_8 = (int *)((ulonglong)uVar13 >> 0x20);
      piVar7 = (int *)*(undefined4 *)uVar13;
      while (piVar7 != (undefined4 *)uVar13 + 1) {
        FUN_003caecc(piVar7[4],auStack_40,uVar8,uVar5,auStack_40);
        piVar3 = (int *)piVar7[1];
        if ((int *)piVar7[1] == (int *)0x0) {
          piVar3 = piVar7 + 2;
          param_8 = (int *)*piVar3;
          bVar9 = (int *)*param_8 != piVar7;
          piVar7 = param_8;
          if (bVar9) {
            do {
              param_8 = (int *)*piVar3;
              piVar3 = param_8 + 2;
              piVar7 = (int *)*piVar3;
            } while ((int *)*piVar7 != param_8);
          }
        }
        else {
          do {
            piVar7 = piVar3;
            piVar3 = (int *)*piVar7;
            param_8 = extraout_r1;
          } while ((int *)*piVar7 != (int *)0x0);
        }
      }
    }
    if (lVar10 != 0) {
      FUN_003ccf16(param_1);
      param_8 = extraout_r1_00;
    }
    if (lVar11 != 0) {
      FUN_003cca20(param_1,param_8,uVar1,uVar4,0);
      param_8 = extraout_r1_01;
    }
    if (lVar12 != 0) {
      FUN_003ccf70(param_1,param_8,uVar2,uVar6,0);
    }
  }
  return;
}


// ==== 003cb11c  FUN_003cb11c  size=388

void FUN_003cb11c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,int *param_8,int param_9,
                 int param_10)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  uint local_30;
  uint local_2c;
  
  lVar10 = FUN_003ccef8();
  uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
  lVar11 = FUN_003ccf02(param_1,uVar8,param_3,param_4);
  uVar4 = (uint)((ulonglong)lVar11 >> 0x20);
  uVar1 = (uint)lVar11;
  uVar5 = uVar1 & ~(uint)lVar10;
  lVar12 = FUN_003ccf0c(param_1,uVar5,param_3,param_4);
  uVar6 = (uint)((ulonglong)lVar12 >> 0x20);
  uVar2 = (uint)lVar12;
  if (uVar5 != 0 || (uVar4 & ~uVar8) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",
                 "%s:%d: Invariant failure (%s).Cannot have a TransformNode property with a dirty subtree that isn\'t locally dirty.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/SceneGraphV2.h",0x82,
                 "(isSubtreePropertyDirty & ~isPropertyDirty) == TransformNodeProperty::None");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = uVar8 | (uint)param_8;
  uVar5 = (uint)lVar10 | param_7;
  local_30 = uVar5 | uVar1 | uVar2;
  local_2c = uVar8 | uVar4 | uVar6;
  if (local_30 != 0 || local_2c != 0) {
    piVar7 = *(int **)(param_9 + 0x10);
    if (piVar7 == (int *)0x0) {
LAB_003cb29c:
                    /* WARNING: Subroutine does not return */
      FUN_001b683c();
    }
    (**(code **)(*piVar7 + 0x18))(auStack_38,piVar7,param_1,&local_30,param_5);
    if (uVar5 != 0 || uVar8 != 0) {
      piVar7 = *(int **)(param_10 + 0x10);
      local_30 = uVar5;
      local_2c = uVar8;
      if (piVar7 == (int *)0x0) goto LAB_003cb29c;
      (**(code **)(*piVar7 + 0x18))(piVar7,param_1,&local_30,auStack_38);
    }
    uVar8 = uVar1 | param_7 | uVar2;
    uVar5 = uVar4 | (uint)param_8 | uVar6;
    if (uVar8 != 0 || uVar5 != 0) {
      uVar13 = FUN_0021749c(param_1);
      param_8 = (int *)((ulonglong)uVar13 >> 0x20);
      piVar7 = (int *)*(undefined4 *)uVar13;
      while (piVar7 != (undefined4 *)uVar13 + 1) {
        FUN_003cb11c(piVar7[4],auStack_38,uVar8,uVar5,auStack_38);
        piVar3 = (int *)piVar7[1];
        if ((int *)piVar7[1] == (int *)0x0) {
          piVar3 = piVar7 + 2;
          param_8 = (int *)*piVar3;
          bVar9 = (int *)*param_8 != piVar7;
          piVar7 = param_8;
          if (bVar9) {
            do {
              param_8 = (int *)*piVar3;
              piVar3 = param_8 + 2;
              piVar7 = (int *)*piVar3;
            } while ((int *)*piVar7 != param_8);
          }
        }
        else {
          do {
            piVar7 = piVar3;
            piVar3 = (int *)*piVar7;
            param_8 = extraout_r1;
          } while ((int *)*piVar7 != (int *)0x0);
        }
      }
    }
    if (lVar10 != 0) {
      FUN_003ccf16(param_1);
      param_8 = extraout_r1_00;
    }
    if (lVar11 != 0) {
      FUN_003cca20(param_1,param_8,uVar1,uVar4,0);
      param_8 = extraout_r1_01;
    }
    if (lVar12 != 0) {
      FUN_003ccf70(param_1,param_8,uVar2,uVar6,0);
    }
  }
  return;
}


// ==== 002c7c40  FUN_002c7c40  size=144

void FUN_002c7c40(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 local_18;
  undefined1 auStack_14 [4];
  
  FUN_0053d4e8(auStack_14,"ShellEnvSwapChain::Acquire");
  local_18 = 10;
  iVar1 = FUN_002bfd8a(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x18),&local_18);
  if (iVar1 == 0) {
    FUN_00579ee0(*(int *)(param_1 + 0x4c) + 1,*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x4c) = extraout_r1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = extraout_r1;
    }
    FUN_0053d514(auStack_14);
    return;
  }
  uVar2 = FUN_002bfcfa(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x18));
  iVar1 = FUN_002ca0a0(uVar2,param_1 + 8,(undefined4 *)(param_1 + 0x4c),2,0);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
                 "%s:%d: Invariant failure (%s).Unable to acquire swapchain. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",0x17f,
                 "success");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x4c);
  }
  FUN_0053d514(auStack_14);
  return;
}


// ==== 002c7cf0  FUN_002c7cf0  size=108

void FUN_002c7cf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_19;
  undefined4 local_18;
  undefined1 auStack_14 [4];
  
  FUN_0053d4e8(auStack_14,"ShellEnvSwapChain::Release");
  local_18 = 10;
  iVar1 = FUN_002bfd8a(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x18),&local_18);
  if (iVar1 != 0) {
    local_19 = 0;
    uVar2 = FUN_002bfcfa(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x18));
    iVar1 = FUN_002cad74(uVar2,param_1 + 8,&local_19,2,0);
    if (iVar1 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
                   "%s:%d: Invariant failure (%s).Unable release swapchain. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",400,
                   "success");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  FUN_0053d514(auStack_14);
  return;
}


// ==== 002c7b1c  FUN_002c7b1c  size=226

void FUN_002c7b1c(int param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_68;
  undefined1 local_61;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20;
  
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  *(undefined8 *)(param_1 + 0x14) = *param_2;
  *(undefined8 *)(param_1 + 0x1c) = uVar4;
  uVar3 = *(undefined4 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 0x34) = uVar7;
  *(undefined8 *)(param_1 + 0x3c) = uVar8;
  local_58 = *(undefined8 *)(param_1 + 0x14);
  uStack_50 = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(param_1 + 0x24) = uVar5;
  *(undefined8 *)(param_1 + 0x2c) = uVar6;
  local_48 = *(undefined8 *)(param_1 + 0x24);
  uStack_40 = *(undefined8 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  local_38 = *(undefined8 *)(param_1 + 0x34);
  uStack_30 = *(undefined8 *)(param_1 + 0x3c);
  local_60 = *(undefined4 *)(param_1 + 8);
  uStack_5c = *(undefined4 *)(param_1 + 0xc);
  local_28 = *(undefined4 *)(param_1 + 0x44);
  local_24 = (uint)(*(int *)(param_1 + 0x14) - 5U < 3);
  local_61 = 0;
  local_20 = *(int *)(param_1 + 0x1c) == 2;
  uVar3 = FUN_002bfcfa(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x18));
  iVar1 = FUN_002c9784(uVar3,&local_60,&local_61,2,0);
  local_68 = 8;
  iVar2 = FUN_002bfd8a(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x18),&local_68);
  if ((iVar1 == 0) && (iVar2 != 0)) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
                 "%s:%d: Invariant failure (%s).Unable to set SwapChainSamplerState. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",0x172,
                 "success");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 002c7d7c  FUN_002c7d7c  size=114

undefined4 * FUN_002c7d7c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  param_1[5] = 0;
  param_1[6] = param_2;
  param_1[7] = 0;
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xb] = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &PTR_FUN_002c8404_1_00585ca8;
  uVar1 = eglGetProcAddress("glCreateMemoryObjectsEXT");
  param_1[1] = uVar1;
  uVar1 = eglGetProcAddress("glDeleteMemoryObjectsEXT");
  param_1[2] = uVar1;
  uVar1 = eglGetProcAddress("glImportMemoryFdEXT");
  param_1[3] = uVar1;
  uVar1 = eglGetProcAddress("glTexStorageMem2DEXT");
  param_1[4] = uVar1;
  uVar1 = eglGetProcAddress("glTexStorageMem3DEXT");
  param_1[5] = uVar1;
  return param_1;
}


// ==== 002c7e40  FUN_002c7e40  size=536

int * FUN_002c7e40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  int *local_c0;
  int *local_bc;
  int local_b8;
  int iStack_b4;
  int local_94;
  int local_88 [10];
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_2c [4];
  char local_28;
  
  if (param_2 != 3) {
    if (param_2 == 2) {
      local_60[0] = 2;
      uVar6 = 0x8513;
      goto LAB_002c7e72;
    }
    if (param_2 != 1) {
      local_60[0] = 0;
      uVar6 = 0xde1;
      goto LAB_002c7e72;
    }
  }
  local_60[0] = 1;
  uVar6 = 0x806f;
LAB_002c7e72:
  local_50 = param_5;
  uStack_4c = param_6;
  local_40 = 0;
  uStack_3c = 0;
  local_48 = param_7;
  local_44 = param_8;
  local_88[6] = 0xffffffff;
  local_88[7] = 0xffffffff;
  local_88[4] = 0xffffffff;
  local_88[5] = 0xffffffff;
  local_88[2] = 0xffffffff;
  local_88[3] = 0xffffffff;
  local_88[0] = -1;
  local_88[1] = 0xffffffff;
  local_88[8] = 0;
  local_58 = param_3;
  uStack_54 = param_4;
  iVar3 = FUN_002bfcfa(*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(iVar3 + 8) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
                 "%s:%d: Invariant failure (%s).ipcClient is invalid. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",0x1c9,
                 "ipcClient.IsClientValid()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = FUN_002cafa4(iVar3,local_60,&local_b8,2,0);
  if (iVar3 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
                 "%s:%d: Invariant failure (%s).Unable to create TextureSwapChain format: %i, size: %ix%i, mipCount: %i, bufferCount: %i. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",0x1d3,
                 "created",local_58,local_50,uStack_4c,local_48,local_44);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_c0 = (int *)__wrap__Znwj(0xb8);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_c0[1] = 0;
  *(undefined1 *)(local_c0 + 4) = 0;
  local_c0[0x12] = 0;
  local_c0[0x13] = iVar3;
  local_c0[0x14] = iVar4;
  local_c0[0x15] = iVar1;
  local_c0[0xe] = 0;
  local_c0[0xf] = iVar3;
  local_c0[0x10] = iVar4;
  local_c0[0x11] = iVar1;
  local_c0[9] = 0;
  local_c0[10] = 1;
  local_c0[0xb] = 2;
  local_c0[0xc] = 3;
  local_c0[5] = 1;
  local_c0[6] = 1;
  local_c0[7] = 2;
  local_c0[8] = 2;
  local_c0[0x16] = 0;
  local_c0[0x17] = iVar3;
  local_c0[0x18] = iVar4;
  local_c0[0x19] = iVar1;
  local_c0[0x1a] = 0;
  local_c0[0x1b] = iVar3;
  local_c0[0x1c] = iVar4;
  local_c0[0x1d] = iVar1;
  local_c0[0x1e] = 0;
  local_c0[0x1f] = iVar3;
  local_c0[0x20] = iVar4;
  local_c0[0x21] = iVar1;
  local_c0[0x22] = 0;
  local_c0[0x23] = iVar3;
  local_c0[0x24] = iVar4;
  local_c0[0x25] = iVar1;
  local_c0[0x26] = 0;
  local_c0[0x27] = iVar3;
  local_c0[0x28] = iVar4;
  local_c0[0x29] = iVar1;
  local_c0[0x29] = 0;
  local_c0[0x2a] = iVar3;
  local_c0[0x2b] = iVar4;
  local_c0[0x2c] = iVar1;
  local_c0[0xd] = 0x3f800000;
  local_c0[0x2d] = param_1;
  local_c0[3] = iStack_b4;
  local_c0[2] = local_b8;
  *local_c0 = (int)FUN_00585c68;
  local_c0[0x12] = local_94;
  if (0 < local_94) {
    piVar5 = local_c0 + 0x14;
    iVar3 = 0;
    do {
      iVar4 = local_88[iVar3];
      *piVar5 = iVar4;
      FUN_002c7884(local_c0,piVar5 + 1,piVar5 + 2,iVar4,uVar6);
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar3 < local_94);
  }
  local_bc = local_c0;
  FUN_0027a978(auStack_2c,param_1 + 0x1c,&local_c0,&local_bc);
  piVar2 = local_bc;
  piVar5 = local_c0;
  if (local_28 == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
                 "%s:%d: Invariant failure (%s).Unable to store TextureSwapChain.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",0x1de,
                 "result.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar7 = local_bc != (int *)0x0;
  local_bc = (int *)0x0;
  if (bVar7) {
    (**(code **)(*piVar2 + 4))();
  }
  return piVar5;
}


// ==== 002c826c  FUN_002c826c  size=314

void FUN_002c826c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  uint uVar7;
  int local_2c [2];
  char local_24;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
               "Destroying SwapChain:%p",param_2);
  uVar7 = param_1[8];
  if (uVar7 != 0) {
    piVar4 = param_1 + 7;
    uVar5 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar2 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar6 = uVar7 - 1 & uVar5;
    }
    else {
      uVar6 = uVar5;
      if (uVar7 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar7);
        uVar6 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*piVar4 + uVar6 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_1[1] == uVar5) {
            if (param_1[2] == param_2) {
LAB_002c8372:
              FUN_001b55a4(local_2c,piVar4,param_1);
              iVar1 = local_2c[0];
              local_2c[0] = 0;
              if (iVar1 != 0) {
                if (local_24 != '\0') {
                  piVar4 = *(int **)(iVar1 + 0xc);
                  *(undefined4 *)(iVar1 + 0xc) = 0;
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 4))();
                  }
                }
                __wrap__ZdlPv(iVar1);
              }
              return;
            }
          }
          else if ((param_1[1] & uVar7 - 1) != uVar6) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar2 == uVar5) {
            if (param_1[2] == param_2) goto LAB_002c8372;
          }
          else {
            if (uVar7 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar7);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar6) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",
               "%s:%d: Invariant failure (%s).SwapChain handle couldn\'t be deleted.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/ShellEnv/ShellEnvSwapChainApi.cpp",0x20a,"result"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001f3fe4  FUN_001f3fe4  size=150

void FUN_001f3fe4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                 "%s:%d: Invariant failure (%s).Hit tests will be run with null frame objects.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0x44,
                 "cachedFrameObjects != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  if (iVar1 == -2) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                 "Possible leaked targets:");
    for (piVar2 = *(int **)(param_1 + 0x20); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((*(byte *)(piVar2 + 7) & 1) == 0) {
        iVar1 = (int)piVar2 + 0x1d;
      }
      else {
        iVar1 = piVar2[9];
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                   "  id: %llu  transformNodeId: %d  layerName: %s",piVar2[2],piVar2[3],piVar2[4],
                   iVar1);
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                 "The generation counter appears to be running away! Target dump is above.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    return;
  }
  FUN_001e6f10(param_1 + 0x30);
  return;
}


// ==== 001f40a0  FUN_001f40a0  size=2212
/* decompile failed: 
Low-level Error: Overlapping input varnodes */

// ==== 001f4a48  FUN_001f4a48  size=220

void FUN_001f4a48(undefined4 *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  size_t __n;
  void *__src;
  
  pvVar3 = (void *)param_1[1];
  if (pvVar3 < (void *)param_1[2]) {
    memcpy(pvVar3,param_2,0x58);
    param_1[1] = (int)pvVar3 + 0x58;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar3 - (int)__src;
  uVar2 = ((int)__n >> 3) * -0x45d1745d + 1;
  if (0x2e8ba2e < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar1 = (int)param_1[2] - (int)__src >> 3;
  if (uVar2 <= (uint)(iVar1 * 0x745d1746)) {
    uVar2 = iVar1 * 0x745d1746;
  }
  if (0x1745d16 < (uint)(iVar1 * -0x45d1745d)) {
    uVar2 = 0x2e8ba2e;
  }
  if (uVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x2e8ba2e < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(uVar2 * 0x58);
  }
  pvVar3 = (void *)(((int)__n >> 3) * 8 + iVar1);
  memcpy(pvVar3,param_2,0x58);
  if (0 < (int)__n) {
    memcpy((void *)((int)pvVar3 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)((int)pvVar3 - __n);
  param_1[1] = (int)pvVar3 + 0x58;
  param_1[2] = uVar2 * 0x58 + iVar1;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001f4b28  FUN_001f4b28  size=228

void FUN_001f4b28(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint local_28;
  int local_24;
  undefined1 auStack_20 [4];
  uint *local_1c;
  int local_18 [2];
  
  local_28 = param_3;
  local_24 = param_4;
  if (*(int *)(param_1 + 8) != param_4) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                 "%s:%d: Invariant failure (%s).Invalid target id, target generation (%u) doesn\'t match current (%u)!. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0xe2,
                 "targetGeneration == generation",param_4,*(int *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = (*(int *)(param_1 + 0x10) - iVar2 >> 3) * -0x45d1745d;
  if (param_3 <= uVar1 && uVar1 - param_3 != 0) {
    local_1c = &local_28;
    FUN_001f7358(local_18,param_1 + 0x18,local_1c,&DAT_000d63a9,&local_1c,auStack_20);
    puVar3 = (undefined8 *)(param_3 * 0x58 + iVar2);
    uVar4 = *puVar3;
    *(undefined4 *)(local_18[0] + 0x18) = *(undefined4 *)(puVar3 + 1);
    *(undefined8 *)(local_18[0] + 0x10) = uVar4;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (local_18[0] + 0x1c),(basic_string *)((int)puVar3 + 0xc));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (local_18[0] + 0x28),(basic_string *)(puVar3 + 3));
    uVar4 = *(undefined8 *)((int)puVar3 + 0x24);
    uVar5 = *(undefined8 *)((int)puVar3 + 0x2c);
    uVar6 = *(undefined8 *)((int)puVar3 + 0x34);
    uVar7 = *(undefined8 *)((int)puVar3 + 0x3c);
    uVar8 = *(undefined8 *)((int)puVar3 + 0x44);
    uVar9 = *(undefined8 *)((int)puVar3 + 0x4c);
    *(undefined4 *)(local_18[0] + 100) = *(undefined4 *)((int)puVar3 + 0x54);
    *(undefined8 *)(local_18[0] + 0x34) = uVar4;
    *(undefined8 *)(local_18[0] + 0x3c) = uVar5;
    *(undefined8 *)(local_18[0] + 0x44) = uVar6;
    *(undefined8 *)(local_18[0] + 0x4c) = uVar7;
    *(undefined8 *)(local_18[0] + 0x54) = uVar8;
    *(undefined8 *)(local_18[0] + 0x5c) = uVar9;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
               "%s:%d: Invariant failure (%s).Invalid target id, target index (%zu) is out of bounds (%zu max)!. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0xe7,
               "targetIndex < targets.size()",param_3,uVar1 - 1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001f4c28  FUN_001f4c28  size=108

void FUN_001f4c28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14 [2];
  char local_c;
  
  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_001b54a2(param_1 + 0x18,&local_20);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                 "%s:%d: Invariant failure (%s).Invalid target id, target is not pinned.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0xee,
                 "it != pinnedTargets.end()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001b55a4(local_14,param_1 + 0x18,iVar1);
  iVar1 = local_14[0];
  local_14[0] = 0;
  if (iVar1 != 0) {
    if (local_c != '\0') {
      if ((*(byte *)(iVar1 + 0x28) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x30));
      }
      if ((*(byte *)(iVar1 + 0x1c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x24));
      }
    }
    __wrap__ZdlPv(iVar1);
  }
  return;
}


// ==== 001f4cec  FUN_001f4cec  size=76

void FUN_001f4cec(int param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",
                 "%s:%d: Invariant failure (%s).Caching frame objects a second time. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneProvider.cpp",0x104,
                 "cachedFrameObjects == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_001e6f60(param_1 + 0x30);
    if (param_3 == 0) {
      FUN_001e7ac8(param_1 + 0x30);
    }
  }
  *(char *)(param_1 + 0x2c) = (char)param_3;
  return;
}


// ==== 001f77ac  FUN_001f77ac  size=1926

void FUN_001f77ac(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float fVar8;
  int *piVar9;
  float extraout_r1;
  undefined4 uVar10;
  float extraout_r1_00;
  float *pfVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  undefined4 *puVar18;
  float *pfVar19;
  int *unaff_r8;
  undefined8 uVar20;
  float local_128;
  float fStack_124;
  float local_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined4 uStack_117;
  uint local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  float fStack_f8;
  uint uStack_f4;
  undefined4 local_f0;
  float fStack_ec;
  float fStack_e8;
  uint uStack_e4;
  undefined1 uStack_e0;
  undefined4 local_df;
  int local_d4;
  int local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [2];
  undefined4 local_b8;
  byte local_b4;
  undefined4 local_ac;
  float local_80;
  float fStack_7c;
  undefined1 local_6c;
  char local_6b;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  int *local_2c [2];
  
  local_c8 = *(float *)(*(int *)*param_3 + 0x28);
  local_c4 = *(float *)(*(int *)*param_3 + 0x2c);
  iVar3 = FUN_001b54a2(param_2 + 0x60,&local_c8);
  if (iVar3 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                 "%s:%d: Invariant failure (%s).Got an event for a missing hit testable.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x5a,
                 "hitTestableIt != selectableEntityGuidToHitTestable.end()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_c8 = (float)param_4[3] + (float)param_4[6];
  local_c4 = (float)param_4[4] + (float)param_4[7];
  local_c0[0] = (float)param_4[5] + (float)param_4[8];
  FUN_0021bd10(auStack_38,&local_c8);
  local_c8 = (float)param_4[3] - (float)param_4[6];
  local_c4 = (float)param_4[4] - (float)param_4[7];
  local_c0[0] = (float)param_4[5] - (float)param_4[8];
  FUN_0021bd10(auStack_44,&local_c8);
  piVar9 = *(int **)(iVar3 + 0x10);
  if (piVar9 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x65,
                 "hitTestableIt->second != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*piVar9 + 0x24))(&local_c8,piVar9,auStack_38,auStack_44);
  fVar17 = local_c4;
  fVar14 = *(float *)(param_2 + 0x3f4);
  if (fVar14 != 0.0) {
    uVar4 = (int)fVar14 - ((uint)fVar14 >> 1 & 0x55555555);
    uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
    uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 < 2) {
      fVar16 = (float)((int)fVar14 - 1U & (uint)local_c4);
    }
    else {
      fVar16 = local_c4;
      if ((uint)fVar14 <= (uint)local_c4) {
        FUN_0057a3fc(local_c4,fVar14);
        fVar16 = extraout_r1;
      }
    }
    piVar9 = *(int **)(*(int *)(param_2 + 0x3f0) + (int)fVar16 * 4);
    if (piVar9 != (int *)0x0) {
      unaff_r8 = (int *)*piVar9;
    }
    if (piVar9 != (int *)0x0 && unaff_r8 != (int *)0x0) {
      if (uVar4 < 2) {
        do {
          if ((float)unaff_r8[1] == fVar17) {
            if ((float)unaff_r8[2] == fVar17) goto LAB_001f7942;
          }
          else if ((float)(unaff_r8[1] & (int)fVar14 - 1U) != fVar16) break;
          unaff_r8 = (int *)*unaff_r8;
        } while (unaff_r8 != (int *)0x0);
      }
      else {
        do {
          fVar8 = (float)unaff_r8[1];
          if (fVar8 == fVar17) {
            if ((float)unaff_r8[2] == fVar17) goto LAB_001f7942;
          }
          else {
            if ((uint)fVar14 <= (uint)fVar8) {
              FUN_0057a3fc(fVar8,fVar14);
              fVar8 = extraout_r1_00;
            }
            if (fVar8 != fVar16) break;
          }
          unaff_r8 = (int *)*unaff_r8;
        } while (unaff_r8 != (int *)0x0);
      }
    }
  }
  local_128 = fVar17;
  local_cc = 0;
  local_d4 = 0;
  local_d0 = 0;
  FUN_001fbc14(&fStack_124,&local_d4);
  FUN_001fc070(local_2c,(int *)(param_2 + 0x3f0),&local_128,&local_128);
  fVar17 = fStack_124;
  if (fStack_124 != 0.0) {
    for (; local_120 != fVar17; local_120 = (float)((int)local_120 + -0x50)) {
      if ((*(byte *)((int)local_120 + -0x38) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)((int)local_120 + -0x30));
      }
    }
    local_120 = fVar17;
    __wrap__ZdlPv(fStack_124);
  }
  iVar5 = local_d4;
  unaff_r8 = local_2c[0];
  iVar3 = local_d0;
  if (local_d4 != 0) {
    for (; iVar3 != iVar5; iVar3 = iVar3 + -0x50) {
      if ((*(byte *)(iVar3 + -0x38) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x30));
      }
    }
    local_d0 = iVar5;
    __wrap__ZdlPv(local_d4);
  }
LAB_001f7942:
  fVar14 = *(float *)(*(int *)*param_4 + 0x28);
  fVar17 = *(float *)(*(int *)*param_4 + 0x2c);
  iVar3 = FUN_001f7ffc();
  uVar10 = *param_3;
  iVar5 = param_3[1];
  if (iVar5 != 0) {
    piVar9 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
  }
  piVar9 = *(int **)(iVar3 + 0x38);
  puVar18 = param_4 + 3;
  *(undefined4 *)(iVar3 + 0x34) = uVar10;
  *(int *)(iVar3 + 0x38) = iVar5;
  if (piVar9 == (int *)0x0) {
LAB_001f7998:
    iVar5 = param_4[2];
    if (iVar5 != 0) goto LAB_001f79a0;
LAB_001f7a78:
    fStack_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_f4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_100 = 0;
    local_f0 = 0;
    uStack_118 = 0;
    local_110 = 0;
    uStack_117 = 0;
    fStack_104 = (float)((uint)fStack_104 & 0xffffff00);
    uStack_10c = 0;
    uStack_108 = 0;
    local_df = 0;
    uStack_e4._0_1_ = (undefined1)uStack_f4;
    uVar2 = (undefined1)uStack_e4;
    uStack_e4 = uStack_f4 & 0xff;
    uStack_e0 = 0;
    pfVar11 = (float *)unaff_r8[4];
    local_120 = 0.0;
    uStack_11c = 0;
    local_128 = fVar14;
    fStack_124 = fVar17;
    fStack_ec = fStack_fc;
    fStack_e8 = fStack_f8;
    if (pfVar11 < (float *)unaff_r8[5]) {
      *(undefined8 *)((int)pfVar11 + 0xd) = 0;
      *pfVar11 = fVar14;
      pfVar11[1] = fVar17;
      pfVar11[2] = 0.0;
      pfVar11[3] = 0.0;
      pfVar11[8] = 0.0;
      pfVar11[6] = 0.0;
      pfVar11[7] = 0.0;
      fStack_ec._1_3_ = (undefined3)((uint)fStack_fc >> 8);
      pfVar11[9] = fStack_104;
      pfVar11[10] = 0.0;
      pfVar11[0xb] = fStack_fc;
      pfVar11[0xc] = fStack_f8;
      *(ulonglong *)(pfVar11 + 0xd) = (ulonglong)uStack_f4;
      *(ulonglong *)(pfVar11 + 0xf) = CONCAT44(fStack_f8,fStack_fc);
      *(ulonglong *)((int)pfVar11 + 0x3d) = CONCAT17(uVar2,CONCAT43(fStack_f8,fStack_ec._1_3_));
      *(undefined8 *)((int)pfVar11 + 0x45) = 0;
      local_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      unaff_r8[4] = (int)(pfVar11 + 0x14);
    }
    else {
      FUN_001fc358(unaff_r8 + 3,&local_128);
    }
    if ((local_110 & 1) != 0) {
      __wrap__ZdlPv(uStack_108);
    }
    uVar10 = param_4[4];
    uVar12 = param_4[5];
    uVar13 = param_4[6];
    iVar5 = unaff_r8[4];
    *(undefined4 *)(iVar3 + 0x1c) = *puVar18;
    *(undefined4 *)(iVar3 + 0x20) = uVar10;
    *(undefined4 *)(iVar3 + 0x24) = uVar12;
    *(undefined4 *)(iVar3 + 0x28) = uVar13;
    pfVar11 = (float *)(iVar5 + -0x50);
    uVar20 = *(undefined8 *)(param_4 + 7);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined8 *)(iVar3 + 0x2c) = uVar20;
  }
  else {
    piVar6 = piVar9 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 != 0) goto LAB_001f7998;
    (**(code **)(*piVar9 + 8))(piVar9);
    std::__ndk1::__shared_weak_count::__release_weak();
    iVar5 = param_4[2];
    if (iVar5 == 0) goto LAB_001f7a78;
LAB_001f79a0:
    pfVar15 = (float *)unaff_r8[3];
    pfVar19 = (float *)unaff_r8[4];
    if (pfVar15 == pfVar19) {
LAB_001f79ca:
      pfVar11 = pfVar15;
      if ((iVar5 == 1) && (pfVar15 != pfVar19)) {
        if (pfVar15 + 0x14 == pfVar19) {
LAB_001f7dca:
          do {
            if (((uint)pfVar19[-0xe] & 1) != 0) {
              __wrap__ZdlPv(pfVar19[-0xc]);
            }
            pfVar19 = pfVar19 + -0x14;
            pfVar11 = pfVar15;
          } while (pfVar15 != pfVar19);
        }
        else {
          do {
            pfVar11 = pfVar15 + 0x14;
            *pfVar15 = *pfVar11;
            pfVar15[1] = pfVar15[0x15];
            pfVar15[2] = pfVar15[0x16];
            pfVar15[3] = pfVar15[0x17];
            *(undefined8 *)((int)pfVar15 + 0xd) = *(undefined8 *)((int)pfVar15 + 0x5d);
            if (((uint)pfVar15[6] & 1) != 0) {
              __wrap__ZdlPv(pfVar15[8]);
            }
            uVar20 = *(undefined8 *)(pfVar15 + 0x1a);
            pfVar15[8] = pfVar15[0x1c];
            *(undefined2 *)(pfVar15 + 0x1a) = 0;
            pfVar15[9] = pfVar15[0x1d];
            pfVar15[10] = pfVar15[0x1e];
            pfVar15[0xb] = pfVar15[0x1f];
            pfVar15[0xc] = pfVar15[0x20];
            *(undefined8 *)(pfVar15 + 0xd) = *(undefined8 *)(pfVar15 + 0x21);
            *(undefined8 *)(pfVar15 + 0xf) = *(undefined8 *)(pfVar15 + 0x23);
            *(undefined8 *)((int)pfVar15 + 0x3d) = *(undefined8 *)((int)pfVar15 + 0x8d);
            *(undefined8 *)((int)pfVar15 + 0x45) = *(undefined8 *)((int)pfVar15 + 0x95);
            pfVar7 = pfVar15 + 0x28;
            *(undefined8 *)(pfVar15 + 6) = uVar20;
            pfVar15 = pfVar11;
          } while (pfVar7 != pfVar19);
          pfVar19 = (float *)unaff_r8[4];
          if (pfVar19 != pfVar11) goto LAB_001f7dca;
        }
        unaff_r8[4] = (int)pfVar11;
        FUN_00254ad8(iVar3,0);
        FUN_00255d16(*(undefined4 *)*param_4,iVar3);
        goto LAB_001f7dfa;
      }
    }
    else {
      do {
        if (*pfVar15 == fVar14 && pfVar15[1] == fVar17) goto LAB_001f79ca;
        pfVar15 = pfVar15 + 0x14;
        pfVar11 = pfVar19;
      } while (pfVar19 != pfVar15);
    }
    if (pfVar11 == (float *)0x0) goto LAB_001f7dfa;
  }
  FUN_0021bd10(&local_128,puVar18);
  pfVar11[4] = local_120;
  *(ulonglong *)(pfVar11 + 2) = CONCAT44(fStack_124,local_128);
  iVar5 = param_4[2];
  if (iVar5 - 3U < 2) {
    *(undefined1 *)(pfVar11 + 5) = 0;
    uVar10 = param_4[4];
    uVar12 = param_4[5];
    uVar13 = param_4[6];
    *(undefined4 *)(iVar3 + 0x1c) = *puVar18;
    *(undefined4 *)(iVar3 + 0x20) = uVar10;
    *(undefined4 *)(iVar3 + 0x24) = uVar12;
    *(undefined4 *)(iVar3 + 0x28) = uVar13;
    uVar10 = 1;
LAB_001f7bbe:
    uVar20 = *(undefined8 *)(param_4 + 7);
    *(undefined4 *)(iVar3 + 0x18) = uVar10;
    *(undefined8 *)(iVar3 + 0x2c) = uVar20;
  }
  else if (iVar5 == 5) {
    uVar10 = param_4[4];
    uVar12 = param_4[5];
    uVar13 = param_4[6];
    uVar20 = *(undefined8 *)(param_4 + 7);
    *(undefined4 *)(iVar3 + 0x1c) = *puVar18;
    *(undefined4 *)(iVar3 + 0x20) = uVar10;
    *(undefined4 *)(iVar3 + 0x24) = uVar12;
    *(undefined4 *)(iVar3 + 0x28) = uVar13;
    *(undefined8 *)(iVar3 + 0x2c) = uVar20;
  }
  else if (iVar5 == 2) {
    *(undefined1 *)(pfVar11 + 5) = 1;
    uVar10 = param_4[4];
    uVar12 = param_4[5];
    uVar13 = param_4[6];
    *(undefined4 *)(iVar3 + 0x1c) = *puVar18;
    *(undefined4 *)(iVar3 + 0x20) = uVar10;
    *(undefined4 *)(iVar3 + 0x24) = uVar12;
    *(undefined4 *)(iVar3 + 0x28) = uVar13;
    uVar10 = 0;
    goto LAB_001f7bbe;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (pfVar11 + 6),(basic_string *)local_c0);
  *(undefined1 *)(pfVar11 + 9) = local_6c;
  pfVar15 = pfVar11 + 0xe;
  *pfVar15 = 0.0;
  pfVar11[0xf] = 0.0;
  *(undefined1 *)(pfVar11 + 0x13) = 0;
  if (local_6b == '\0') {
    local_80 = 0.0;
    fStack_7c = 0.0;
  }
  pfVar11[10] = local_80;
  pfVar11[0xb] = fStack_7c;
  iVar3 = *(int *)(*(int *)*param_4 + 0x148);
  if (iVar3 != 0) {
    uVar10 = FUN_002191a0();
    iVar5 = FUN_00255c76(iVar3,uVar10,0);
    if (iVar5 == 0) {
      uVar10 = FUN_0021c990();
      iVar5 = FUN_00255c76(iVar3,uVar10,0);
      if (iVar5 == 0) {
        uVar10 = FUN_0021e5e0();
        iVar5 = FUN_00255c76(iVar3,uVar10,0);
        if (iVar5 == 0) {
          uVar10 = FUN_00228e80();
          iVar3 = FUN_00255c76(iVar3,uVar10,0);
          if (iVar3 == 0) goto LAB_001f7f18;
          pfVar11[0xc] = NAN;
          pfVar11[0xd] = 4.2039e-45;
          if (*(char *)(iVar3 + 0x48) != '\0') {
            *pfVar15 = (float)((uint)*pfVar15 | 0x100);
            pfVar11[0xf] = (float)((uint)pfVar11[0xf] | 4);
          }
          if (*(char *)(iVar3 + 0x49) != '\0') {
            *pfVar15 = (float)((uint)*pfVar15 | 2);
          }
          if (*(char *)(iVar3 + 0x4a) != '\0') {
            *pfVar15 = (float)((uint)*pfVar15 | 1);
            pfVar11[0xf] = (float)((uint)pfVar11[0xf] | 2);
          }
          pfVar11[0x10] = 0.0;
          pfVar11[0x11] = 0.0;
          pfVar11[0x12] = 0.0;
        }
        else {
          fVar17 = *(float *)(iVar5 + 0x1c);
          pfVar11[0x10] = 0.0;
          pfVar11[0x11] = 0.0;
          pfVar11[0x12] = 0.0;
          pfVar11[0xc] = fVar17;
          pfVar11[0xd] = 0.0;
          if (*(char *)(pfVar11 + 5) != '\0') {
            *pfVar15 = (float)((uint)*pfVar15 | 0x100);
          }
        }
      }
      else {
        fVar17 = 5.60519e-45;
        if (*(int *)(iVar5 + 0x18) == 0) {
          fVar17 = 4.2039e-45;
        }
        pfVar11[0xc] = fVar17;
        pfVar11[0xd] = 2.8026e-45;
        if (*(char *)(pfVar11 + 5) != '\0') {
          *pfVar15 = (float)((uint)*pfVar15 | 0x100);
          pfVar11[0xf] = (float)((uint)pfVar11[0xf] | 4);
        }
        pfVar11[0x12] = 0.0;
        FUN_001bb790(&local_128,iVar3);
        if (local_128 != fStack_124) {
          *(undefined1 *)(pfVar11 + 0x13) = 1;
        }
        if (local_128 != 0.0) {
          fStack_124 = local_128;
          __wrap__ZdlPv();
        }
      }
    }
    else {
      iVar3 = *(int *)(iVar5 + 0x18);
      uVar4 = 1;
      fVar17 = 2.8026e-45;
      if (iVar3 == 0) {
        fVar17 = 1.4013e-45;
      }
      pfVar11[0xc] = fVar17;
      pfVar11[0xd] = 1.4013e-45;
      if (*(char *)(iVar5 + 0x48) != '\0') {
        if (iVar3 == 0) {
          uVar4 = 4;
        }
        *pfVar15 = (float)(uVar4 | (uint)*pfVar15);
      }
      if (*(char *)(iVar5 + 0x49) != '\0') {
        uVar4 = 2;
        if (iVar3 == 0) {
          uVar4 = 8;
        }
        *pfVar15 = (float)((uint)*pfVar15 | uVar4);
      }
      if (*(char *)(iVar5 + 0x4a) != '\0') {
        *pfVar15 = (float)((uint)*pfVar15 | 0x80);
      }
      if (*(float *)(iVar5 + 0x4c) == 1.0) {
        *pfVar15 = (float)((uint)*pfVar15 | 0x100);
        pfVar11[0xf] = (float)((uint)pfVar11[0xf] | 4);
      }
      if (*(float *)(iVar5 + 0x50) == 1.0) {
        pfVar11[0xf] = (float)((uint)pfVar11[0xf] | 0x20);
      }
      if (*(char *)(iVar5 + 0x4b) != '\0') {
        *pfVar15 = (float)((uint)*pfVar15 | 1);
        pfVar11[0xf] = (float)((uint)pfVar11[0xf] | 2);
      }
      fVar17 = *(float *)(iVar5 + 0x58);
      pfVar11[0x10] = *(float *)(iVar5 + 0x54);
      pfVar11[0x11] = fVar17;
      pfVar11[0x12] = 1.0;
    }
LAB_001f7dfa:
    uVar12 = *param_3;
    uVar13 = param_3[1];
    *param_3 = 0;
    param_3[1] = 0;
    iVar3 = DAT_0068b150;
    uVar10 = DAT_0068b14c;
    *param_1 = uVar12;
    param_1[1] = uVar13;
    if (iVar3 == 0) {
      *param_3 = uVar10;
      param_3[1] = 0;
    }
    else {
      piVar9 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + 1;
      piVar9 = (int *)param_3[1];
      *param_3 = uVar10;
      param_3[1] = iVar3;
      if (piVar9 != (int *)0x0) {
        piVar6 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar3 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    if ((local_b4 & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
    if (((uint)local_c0[0] & 1) != 0) {
      __wrap__ZdlPv(local_b8);
    }
    return;
  }
LAB_001f7f18:
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
               "%s:%d: Invariant failure (%s).Received an update from a component with no device.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0xf5,
               "deviceEntity != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001f7ffc  FUN_001f7ffc  size=128

undefined4 * FUN_001f7ffc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0021efd4();
  puVar2 = (undefined4 *)FUN_00255c76(param_1,uVar1,0);
  if (puVar2 != (undefined4 *)0x0) {
    return puVar2;
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x3c);
  uVar1 = 0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = uVar3;
  puVar2[6] = uVar4;
  puVar2[7] = uVar5;
  puVar2[8] = 0;
  puVar2[9] = uVar3;
  puVar2[10] = uVar4;
  puVar2[0xb] = uVar5;
  *puVar2 = 0;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  puVar2[0xb] = 0;
  puVar2[0xc] = uVar3;
  puVar2[0xd] = uVar4;
  puVar2[0xe] = uVar5;
  FUN_00254ae8(puVar2);
  puVar2[7] = uVar1;
  puVar2[8] = uVar3;
  puVar2[9] = uVar4;
  puVar2[10] = uVar5;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  *puVar2 = &PTR_LAB_001fc2a4_1_0057fef4;
  FUN_002570e8(puVar2 + 0xd,0);
  FUN_00255cb6(param_1,puVar2);
  return puVar2;
}


// ==== 001f8098  FUN_001f8098  size=776

void FUN_001f8098(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *unaff_r8;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float local_c0;
  float local_bc;
  float local_b8 [2];
  undefined4 local_b0;
  byte local_ac;
  undefined4 local_a4;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  if (1 < (uint)param_4[2]) {
    local_c0 = *(float *)(*(int *)*param_3 + 0x28);
    local_bc = *(float *)(*(int *)*param_3 + 0x2c);
    iVar2 = FUN_001b54a2(param_2 + 0x440,&local_c0);
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                   "%s:%d: Invariant failure (%s).Got an event for a missing transform node.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x104,
                   "transformNodeIt != grabbableEntityGuidToTransformNode.end()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar3 = FUN_001e8f18(*(undefined4 *)(iVar2 + 0x10));
    uVar10 = *(uint *)(param_2 + 0x430);
    if (uVar10 == 0) {
      unaff_r8 = (int *)0x0;
    }
    else {
      uVar4 = uVar10 - (uVar10 >> 1 & 0x55555555);
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
      uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar4 < 2) {
        uVar11 = uVar10 - 1 & uVar3;
      }
      else {
        uVar11 = uVar3;
        if (uVar10 <= uVar3) {
          FUN_0057a3fc(uVar3,uVar10);
          uVar11 = extraout_r1;
        }
      }
      piVar5 = *(int **)(*(int *)(param_2 + 0x42c) + uVar11 * 4);
      if (piVar5 != (int *)0x0) {
        unaff_r8 = (int *)*piVar5;
      }
      if (piVar5 != (int *)0x0 && unaff_r8 != (int *)0x0) {
        if (uVar4 < 2) {
          do {
            if (unaff_r8[1] == uVar3) {
              if (unaff_r8[2] == uVar3) goto LAB_001f81ba;
            }
            else if ((unaff_r8[1] & uVar10 - 1) != uVar11) break;
            unaff_r8 = (int *)*unaff_r8;
          } while (unaff_r8 != (int *)0x0);
        }
        else {
          do {
            uVar4 = unaff_r8[1];
            if (uVar4 == uVar3) {
              if (unaff_r8[2] == uVar3) goto LAB_001f81ba;
            }
            else {
              if (uVar10 <= uVar4) {
                FUN_0057a3fc(uVar4,uVar10);
                uVar4 = extraout_r1_00;
              }
              if (uVar4 != uVar11) break;
            }
            unaff_r8 = (int *)*unaff_r8;
          } while (unaff_r8 != (int *)0x0);
        }
        unaff_r8 = (int *)0x0;
      }
      else {
        unaff_r8 = (int *)0x0;
      }
    }
LAB_001f81ba:
    local_c0 = *(float *)(*(int *)*param_3 + 0x28);
    local_bc = *(float *)(*(int *)*param_3 + 0x2c);
    iVar6 = FUN_001b54a2(param_2 + 0x454,&local_c0);
    if (iVar6 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                   "%s:%d: Invariant failure (%s).Got an event for a missing transform node.. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x10a,
                   "grabbableDataIt != grabbableEntityGuidToGrabbableData.end()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_c0 = (float)param_4[0xd] + (float)param_4[0x10];
    local_bc = (float)param_4[0xe] + (float)param_4[0x11];
    local_b8[0] = (float)param_4[0xf] + (float)param_4[0x12];
    FUN_0021bd10(auStack_30,&local_c0);
    local_c0 = (float)param_4[0xd] - (float)param_4[0x10];
    local_bc = (float)param_4[0xe] - (float)param_4[0x11];
    local_b8[0] = (float)param_4[0xf] - (float)param_4[0x12];
    FUN_0021bd10(auStack_3c,&local_c0);
    if (*(int *)(iVar2 + 0x10) == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x110,
                   "transformNodeIt->second != nullptr");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    (**(code **)(**(int **)(iVar6 + 0x10) + 0x24))
              (&local_c0,*(int **)(iVar6 + 0x10),auStack_30,auStack_3c);
    param_4[0x13] = unaff_r8[3];
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_4 + 0x14),(basic_string *)local_b8);
    iVar2 = *(int *)*param_4;
    if (*(char *)(iVar2 + 0x70) != '\0') {
      FUN_002569c0(iVar2);
    }
    param_4[3] = *(undefined4 *)(iVar2 + 0xf4);
    param_4[4] = *(undefined4 *)(iVar2 + 0xf8);
    param_4[5] = *(undefined4 *)(iVar2 + 0xfc);
    param_4[6] = *(undefined4 *)(iVar2 + 0x100);
    uVar12 = *(undefined8 *)(iVar2 + 0x10c);
    uVar13 = *(undefined8 *)(iVar2 + 0x114);
    *(undefined8 *)(param_4 + 7) = *(undefined8 *)(iVar2 + 0x104);
    *(undefined8 *)(param_4 + 9) = uVar12;
    *(undefined8 *)(param_4 + 0xb) = uVar13;
    (**(code **)(**(int **)(param_2 + 0x468) + 8))(*(int **)(param_2 + 0x468),param_4);
    if ((local_ac & 1) != 0) {
      __wrap__ZdlPv(local_a4);
    }
    if (((uint)local_b8[0] & 1) != 0) {
      __wrap__ZdlPv(local_b0);
    }
  }
  uVar8 = *param_3;
  uVar9 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  *param_1 = uVar8;
  param_1[1] = uVar9;
  iVar2 = DAT_0068b150;
  uVar8 = DAT_0068b14c;
  if (DAT_0068b150 == 0) {
    *param_3 = DAT_0068b14c;
    param_3[1] = 0;
    return;
  }
  piVar5 = (int *)(DAT_0068b150 + 4);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  piVar5 = (int *)param_3[1];
  *param_3 = uVar8;
  param_3[1] = iVar2;
  if (piVar5 != (int *)0x0) {
    piVar7 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001f83ec  FUN_001f83ec  size=4484

void FUN_001f83ec(int param_1,int **param_2)

{
  int **ppiVar1;
  bool bVar2;
  undefined4 ***pppuVar3;
  undefined4 **ppuVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int **ppiVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 ****ppppuVar14;
  undefined4 **ppuVar15;
  undefined4 **extraout_r1;
  undefined4 **extraout_r1_00;
  undefined4 **extraout_r1_01;
  undefined4 **extraout_r1_02;
  int iVar16;
  int iVar17;
  undefined4 **extraout_r1_03;
  int *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 **extraout_r1_06;
  undefined4 **extraout_r1_07;
  undefined4 **extraout_r1_08;
  undefined4 **extraout_r1_09;
  undefined4 ****extraout_r1_10;
  undefined4 ****extraout_r1_11;
  undefined4 **extraout_r1_12;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int **ppiVar23;
  int iVar24;
  undefined4 ****ppppuVar25;
  undefined4 **ppuVar26;
  int *piVar27;
  undefined4 ****ppppuVar28;
  int **local_100;
  int local_fc;
  int local_f4;
  code *local_e8;
  undefined4 uStack_e4;
  int local_e0;
  undefined4 local_dc;
  int *local_d8;
  undefined4 local_d4;
  int *local_d0;
  ushort local_cc [4];
  undefined4 local_c4;
  code *local_c0;
  undefined4 uStack_bc;
  int local_b8;
  undefined4 local_b4;
  int *local_b0;
  undefined4 local_ac;
  int *local_a8;
  ushort local_a4 [4];
  undefined4 local_9c;
  undefined4 ***local_98;
  undefined4 uStack_94;
  code *local_8c;
  undefined4 uStack_88;
  int local_84;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  int *local_74;
  ushort local_70 [4];
  undefined4 local_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int iStack_54;
  undefined4 uStack_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 ***local_34;
  int *local_30;
  int *piStack_2c;
  
  ppiVar1 = (int **)(param_1 + 0x24);
  piVar19 = *ppiVar1;
  local_48 = *(int **)(param_1 + 0x28);
  *ppiVar1 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_44 = *(int **)(param_1 + 0x2c);
  iStack_40 = *(int *)(param_1 + 0x30);
  uStack_3c = *(undefined4 *)(param_1 + 0x34);
  ppiVar23 = ppiVar1;
  local_4c = piVar19;
  if (*(int *)(param_1 + 0x30) != 0) {
    ppuVar4 = (undefined4 **)(*(int **)(param_1 + 0x2c))[1];
    ppiVar23 = &local_44;
    if (((uint)local_48 & (uint)((int)local_48 + -1)) == 0) {
      ppuVar4 = (undefined4 **)((uint)ppuVar4 & (uint)((int)local_48 + -1));
    }
    else if (local_48 <= ppuVar4) {
      FUN_0057a3fc();
      ppuVar4 = extraout_r1;
    }
    piVar19[(int)ppuVar4] = (int)ppiVar23;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  piVar19 = (int *)(param_1 + 0x38);
  iVar20 = *piVar19;
  ppuVar4 = *(undefined4 ***)(param_1 + 0x3c);
  local_58 = *(int **)(param_1 + 0x40);
  iStack_54 = *(int *)(param_1 + 0x44);
  uStack_50 = *(undefined4 *)(param_1 + 0x48);
  *piVar19 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  local_60 = iVar20;
  local_5c = (int *)ppuVar4;
  if (iStack_54 != 0) {
    ppuVar5 = (undefined4 **)local_58[1];
    if (((uint)ppuVar4 & (uint)((int)ppuVar4 + -1)) == 0) {
      ppuVar5 = (undefined4 **)((uint)ppuVar5 & (uint)((int)ppuVar4 + -1));
    }
    else if (ppuVar4 <= ppuVar5) {
      FUN_0057a3fc();
      ppuVar5 = extraout_r1_00;
      ppuVar4 = extraout_r1_00;
      ppiVar23 = param_2;
    }
    *(int ***)(iVar20 + (int)ppuVar5 * 4) = &local_58;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  ppuVar5 = (undefined4 **)param_2[4];
  if (ppuVar5 != (undefined4 **)0x0) {
    uVar6 = (int)ppuVar5 - ((uint)ppuVar5 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    ppuVar4 = (undefined4 **)0x1010101;
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      ppuVar4 = (undefined4 **)((int)ppuVar5 + -1);
      ppuVar26 = (undefined4 **)((uint)ppuVar4 & 0x9ef44e12);
    }
    else {
      ppuVar26 = (undefined4 **)0x9ef44e12;
      if (ppuVar5 < (undefined4 **)0x9ef44e13) {
        FUN_0057a3fc(0x9ef44e12,ppuVar5);
        ppuVar4 = extraout_r1_01;
        ppuVar26 = extraout_r1_01;
      }
    }
    puVar7 = (undefined4 *)param_2[3][(int)ppuVar26];
    if (puVar7 != (undefined4 *)0x0) {
      ppiVar23 = (int **)*puVar7;
    }
    if (puVar7 != (undefined4 *)0x0 && ppiVar23 != (int **)0x0) {
      if (uVar6 < 2) {
        ppuVar4 = (undefined4 **)0xf21c7b00;
        do {
          if (ppiVar23[1] == (int *)0x9ef44e12) {
            if (ppiVar23[2] == (int *)"IHitTestable") goto LAB_001f959e;
          }
          else if ((undefined4 **)((uint)ppiVar23[1] & (uint)((int)ppuVar5 + -1)) != ppuVar26)
          break;
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
      else {
        do {
          ppuVar15 = (undefined4 **)ppiVar23[1];
          ppuVar4 = (undefined4 **)0x9ef44e12;
          if (ppuVar15 == (undefined4 **)0x9ef44e12) {
            ppuVar4 = (undefined4 **)"IHitTestable";
            if (ppiVar23[2] == (int *)"IHitTestable") goto LAB_001f959e;
          }
          else {
            if (ppuVar5 <= ppuVar15) {
              FUN_0057a3fc(ppuVar15,ppuVar5);
              ppuVar15 = extraout_r1_12;
              ppuVar4 = extraout_r1_12;
            }
            if (ppuVar15 != ppuVar26) break;
          }
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
    }
  }
  local_100 = (int **)FUN_001e7e04(param_2,ppuVar4);
LAB_001f8540:
  if (local_100[1] != *local_100) {
    local_f4 = 0;
    piVar22 = local_100[1];
LAB_001f857e:
    piVar27 = piVar22 + -2;
    iVar20 = *piVar27;
    ppuVar4 = (undefined4 **)FUN_001e8f18(piVar22[-1]);
    piVar11 = local_48;
    local_64 = (int *)ppuVar4;
    if ((undefined4 **)local_48 != (undefined4 **)0x0) {
      uVar6 = (int)local_48 - ((uint)local_48 >> 1 & 0x55555555);
      uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
      uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar6 < 2) {
        ppuVar5 = (undefined4 **)((uint)((int)local_48 + -1) & (uint)ppuVar4);
      }
      else {
        ppuVar5 = ppuVar4;
        if (local_48 <= ppuVar4) {
          FUN_0057a3fc(ppuVar4,local_48);
          ppuVar5 = extraout_r1_02;
        }
      }
      puVar7 = (undefined4 *)local_4c[(int)ppuVar5];
      if (puVar7 != (undefined4 *)0x0) {
        ppiVar23 = (int **)*puVar7;
      }
      if (puVar7 != (undefined4 *)0x0 && ppiVar23 != (int **)0x0) {
        if (uVar6 < 2) {
          do {
            if ((undefined4 **)ppiVar23[1] == ppuVar4) {
              if ((undefined4 **)ppiVar23[2] == ppuVar4) goto LAB_001f902e;
            }
            else if ((undefined4 **)((uint)ppiVar23[1] & (uint)((int)piVar11 + -1)) != ppuVar5)
            break;
            ppiVar23 = (int **)*ppiVar23;
          } while (ppiVar23 != (int **)0x0);
        }
        else {
          do {
            ppuVar26 = (undefined4 **)ppiVar23[1];
            if (ppuVar26 == ppuVar4) {
              if ((undefined4 **)ppiVar23[2] == ppuVar4) goto LAB_001f902e;
            }
            else {
              if (piVar11 <= ppuVar26) {
                FUN_0057a3fc(ppuVar26,piVar11);
                ppuVar26 = extraout_r1_06;
              }
              if (ppuVar26 != ppuVar5) break;
            }
            ppiVar23 = (int **)*ppiVar23;
          } while (ppiVar23 != (int **)0x0);
        }
      }
    }
    uVar8 = FUN_001a832c(param_1);
    local_70[0] = 0;
    FUN_0025c990(&local_30,uVar8,local_70,0);
    iVar24 = *local_30;
    if (piStack_2c != (int *)0x0) {
      piVar11 = piStack_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar16 = *piVar11;
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 == 0) {
        (**(code **)(*piStack_2c + 8))(piStack_2c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if ((local_70[0] & 1) != 0) {
      __wrap__ZdlPv(local_68);
    }
    piVar9 = (int *)__wrap__Znwj(0x14);
    piVar9[2] = 0;
    piVar11 = piVar9 + 1;
    *piVar11 = 0;
    *piVar9 = (int)&DAT_0057ff3c;
    local_78 = FUN_001ffacc(piVar9 + 3,iVar20);
    do {
      ExclusiveAccess(piVar11);
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = *piVar11 + 1;
    puVar7 = &DAT_0068b14c;
    if (iVar24 != 0) {
      puVar7 = (undefined4 *)(iVar24 + 0x20);
    }
    local_80 = *puVar7;
    local_7c = (int *)puVar7[1];
    if (local_7c != (int *)0x0) {
      piVar21 = local_7c + 1;
      do {
        ExclusiveAccess(piVar21);
        bVar2 = (bool)hasExclusiveAccess(piVar21);
      } while (!bVar2);
      *piVar21 = *piVar21 + 1;
    }
    piVar21 = DAT_0068b150;
    local_8c = (code *)0x1f77ad;
    uStack_88 = 0;
    if (DAT_0068b150 != (int *)0x0) {
      piVar18 = DAT_0068b150 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar2 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar2);
      *piVar18 = *piVar18 + 1;
    }
    local_84 = param_1;
    local_74 = piVar9;
    iVar16 = FUN_001f9938(iVar24,&local_78,&local_8c,local_f4);
    piVar18 = (int *)(iVar16 + 0xc);
    if (iVar16 == 0) {
      piVar18 = &DAT_0068b134;
    }
    iVar16 = *piVar18;
    ppiVar23 = (int **)piVar18[1];
    if (ppiVar23 != (int **)0x0) {
      ppiVar10 = ppiVar23 + 1;
      do {
        ExclusiveAccess(ppiVar10);
        bVar2 = (bool)hasExclusiveAccess(ppiVar10);
      } while (!bVar2);
      *ppiVar10 = (int *)((int)*ppiVar10 + 1);
    }
    if (local_7c != (int *)0x0) {
      piVar18 = local_7c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar17 = *piVar18;
        bVar2 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar2);
      *piVar18 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 == 0) {
        (**(code **)(*local_7c + 8))(local_7c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar21 != (int *)0x0) {
      piVar18 = piVar21 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar17 = *piVar18;
        bVar2 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar2);
      *piVar18 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 == 0) {
        (**(code **)(*piVar21 + 8))(piVar21);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_74 != (int *)0x0) {
      piVar21 = local_74 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar21);
        iVar17 = *piVar21;
        bVar2 = (bool)hasExclusiveAccess(piVar21);
      } while (!bVar2);
      *piVar21 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 == 0) {
        (**(code **)(*local_74 + 8))(local_74);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar17 = FUN_001fc92c(piVar22[-1] + 0xf4);
    if (iVar17 != 0) {
      uVar8 = __wrap__Znwj(0x1c);
      FUN_001c7574(uVar8,iVar17);
      FUN_00255cb6(iVar24,uVar8);
    }
    local_98 = (undefined4 ***)&local_64;
    FUN_001fc500(&local_30,param_1 + 0x4c,local_98,&DAT_000d6431,&local_98,&local_34);
    if (ppiVar23 != (int **)0x0) {
      ppiVar10 = ppiVar23 + 1;
      do {
        ExclusiveAccess(ppiVar10);
        bVar2 = (bool)hasExclusiveAccess(ppiVar10);
      } while (!bVar2);
      *ppiVar10 = (int *)((int)*ppiVar10 + 1);
    }
    piVar21 = (int *)local_30[4];
    local_30[3] = iVar16;
    local_30[4] = (int)ppiVar23;
    if (piVar21 != (int *)0x0) {
      piVar18 = piVar21 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar16 = *piVar18;
        bVar2 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar2);
      *piVar18 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 == 0) {
        (**(code **)(*piVar21 + 8))(piVar21);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_98 = *(undefined4 ****)(iVar24 + 0x28);
    uStack_94 = *(undefined4 *)(iVar24 + 0x2c);
    local_34 = &local_98;
    FUN_001fc9e8(&local_30,param_1 + 0x60,local_34,&DAT_000d6431,&local_34,auStack_38);
    local_30[4] = iVar20;
    if (ppiVar23 != (int **)0x0) {
      ppiVar10 = ppiVar23 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(ppiVar10);
        piVar21 = *ppiVar10;
        bVar2 = (bool)hasExclusiveAccess(ppiVar10);
      } while (!bVar2);
      *ppiVar10 = (int *)((int)piVar21 + -1);
      DataMemoryBarrier(0x1b);
      if (piVar21 == (int *)0x0) {
        (*(code *)(*ppiVar23)[2])(ppiVar23);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar24 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar24 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar24 == 0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
    goto LAB_001f88a4;
  }
LAB_001f9188:
  if (local_44 != (int *)0x0) {
    piVar19 = local_44;
    do {
      local_34 = (undefined4 ***)piVar19[2];
      local_98 = &local_34;
      FUN_001fc500(&local_30,param_1 + 0x4c,&local_34,&DAT_000d6431,&local_98,&local_64);
      piVar27 = (int *)local_30[3];
      piVar22 = (int *)local_30[4];
      if (piVar22 != (int *)0x0) {
        piVar11 = piVar22 + 1;
        do {
          ExclusiveAccess(piVar11);
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = *piVar11 + 1;
      }
      local_98 = *(undefined4 ****)(*(int *)(*piVar27 + 8) + 0x28);
      uStack_94 = *(undefined4 *)(*(int *)(*piVar27 + 8) + 0x2c);
      iVar20 = FUN_001b54a2(param_1 + 0x60,&local_98);
      if (iVar20 != 0) {
        FUN_001b55a4(&local_30,param_1 + 0x60,iVar20);
        piVar11 = local_30;
        local_30 = (int *)0x0;
        if (piVar11 != (int *)0x0) {
          __wrap__ZdlPv();
        }
      }
      FUN_00254ad8(*piVar27,0);
      FUN_00255bae(*(undefined4 *)(*piVar27 + 8));
      FUN_001fd1a4(param_1 + 0x4c,&local_34);
      if (piVar22 != (int *)0x0) {
        piVar27 = piVar22 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar27);
          iVar20 = *piVar27;
          bVar2 = (bool)hasExclusiveAccess(piVar27);
        } while (!bVar2);
        *piVar27 = iVar20 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar20 == 0) {
          (**(code **)(*piVar22 + 8))(piVar22);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)0x0);
  }
  if (local_58 != (int *)0x0) {
    iVar20 = param_1 + 0x454;
    iVar24 = param_1 + 0x440;
    piVar19 = local_58;
LAB_001f929c:
    local_34 = (undefined4 ***)piVar19[2];
    local_98 = &local_34;
    FUN_001fc500(&local_30,param_1 + 0x404,local_98,&DAT_000d6431,&local_98,&local_64);
    piVar22 = (int *)local_30[3];
    piVar27 = (int *)local_30[4];
    if (piVar27 != (int *)0x0) {
      piVar11 = piVar27 + 1;
      do {
        ExclusiveAccess(piVar11);
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = *piVar11 + 1;
    }
    local_98 = *(undefined4 ****)(*(int *)(*piVar22 + 8) + 0x28);
    uStack_94 = *(undefined4 *)(*(int *)(*piVar22 + 8) + 0x2c);
    iVar16 = FUN_001b54a2(iVar24,&local_98);
    if (iVar16 != 0) {
      FUN_001b55a4(&local_30,iVar24,iVar16);
      piVar11 = local_30;
      local_30 = (int *)0x0;
      if (piVar11 != (int *)0x0) {
        __wrap__ZdlPv();
      }
    }
    local_98 = *(undefined4 ****)(*(int *)(*piVar22 + 8) + 0x28);
    uStack_94 = *(undefined4 *)(*(int *)(*piVar22 + 8) + 0x2c);
    iVar16 = FUN_001b54a2(iVar20,&local_98);
    if (iVar16 != 0) {
      FUN_001b55a4(&local_30,iVar20,iVar16);
      piVar11 = local_30;
      local_30 = (int *)0x0;
      if (piVar11 != (int *)0x0) {
        __wrap__ZdlPv();
      }
    }
    FUN_00254ad8(*piVar22,0);
    FUN_00255bae(*(undefined4 *)(*piVar22 + 8));
    pppuVar3 = local_34;
    ppppuVar28 = *(undefined4 *****)(param_1 + 0x41c);
    if (ppppuVar28 != (undefined4 ****)0x0) {
      uVar6 = (int)ppppuVar28 - ((uint)ppppuVar28 >> 1 & 0x55555555);
      uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
      uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar6 < 2) {
        ppppuVar25 = (undefined4 ****)((int)ppppuVar28 - 1U & (uint)local_34);
      }
      else {
        ppppuVar25 = (undefined4 ****)local_34;
        if (ppppuVar28 <= local_34) {
          FUN_0057a3fc(local_34,ppppuVar28);
          ppppuVar25 = extraout_r1_10;
        }
      }
      piVar11 = *(int **)(*(int *)(param_1 + 0x418) + (int)ppppuVar25 * 4);
      if (piVar11 != (int *)0x0) {
        piVar22 = (int *)*piVar11;
      }
      if (piVar11 != (int *)0x0 && piVar22 != (int *)0x0) {
        if (uVar6 < 2) {
          do {
            if ((undefined4 ****)piVar22[1] == (undefined4 ****)pppuVar3) {
              if ((undefined4 ****)piVar22[2] == (undefined4 ****)pppuVar3) goto LAB_001f9450;
            }
            else if ((undefined4 ****)((uint)piVar22[1] & (int)ppppuVar28 - 1U) != ppppuVar25)
            break;
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        else {
          do {
            ppppuVar14 = (undefined4 ****)piVar22[1];
            if (ppppuVar14 == (undefined4 ****)pppuVar3) {
              if ((undefined4 ****)piVar22[2] == (undefined4 ****)pppuVar3) goto LAB_001f9450;
            }
            else {
              if (ppppuVar28 <= ppppuVar14) {
                FUN_0057a3fc(ppppuVar14,ppppuVar28);
                ppppuVar14 = extraout_r1_11;
              }
              if (ppppuVar14 != ppppuVar25) break;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
    }
    goto LAB_001f93c0;
  }
LAB_001f94da:
  iVar20 = local_60;
  local_60 = 0;
  piVar19 = local_4c;
  piVar22 = local_44;
  if (iVar20 != 0) {
    __wrap__ZdlPv();
    piVar19 = local_4c;
    piVar22 = local_44;
  }
  while (piVar22 != (int *)0x0) {
    piVar22 = (int *)*piVar22;
    local_4c = piVar19;
    __wrap__ZdlPv();
    piVar19 = local_4c;
  }
  local_4c = (int *)0x0;
  if (piVar19 != (int *)0x0) {
    __wrap__ZdlPv();
  }
  return;
LAB_001f959e:
  local_100 = ppiVar23 + 3;
  goto LAB_001f8540;
LAB_001f902e:
  FUN_001c703c(&local_4c,&local_64);
  local_98 = (undefined4 ***)&local_64;
  FUN_001fc500(&local_30,param_1 + 0x4c,local_98,&DAT_000d6431,&local_98,&local_34);
  *(int *)(*(int *)local_30[3] + 0x38) = local_f4;
LAB_001f88a4:
  FUN_001a65f6(&local_30,ppiVar1,&local_64,&local_64);
  piVar9 = local_5c;
  piVar11 = local_64;
  local_fc = local_f4 + -1;
  if ((undefined4 **)local_5c != (undefined4 **)0x0) {
    uVar6 = (int)local_5c - ((uint)local_5c >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      ppuVar4 = (undefined4 **)((uint)((int)local_5c + -1) & (uint)local_64);
    }
    else {
      ppuVar4 = (undefined4 **)local_64;
      if (local_5c <= local_64) {
        FUN_0057a3fc(local_64,local_5c);
        ppuVar4 = extraout_r1_03;
      }
    }
    puVar7 = *(undefined4 **)(local_60 + (int)ppuVar4 * 4);
    if (puVar7 != (undefined4 *)0x0) {
      ppiVar23 = (int **)*puVar7;
    }
    if (puVar7 != (undefined4 *)0x0 && ppiVar23 != (int **)0x0) {
      if (uVar6 < 2) {
        do {
          if (ppiVar23[1] == piVar11) {
            if (ppiVar23[2] == piVar11) goto LAB_001f905e;
          }
          else if ((undefined4 **)((uint)ppiVar23[1] & (uint)((int)piVar9 + -1)) != ppuVar4) break;
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
      else {
        do {
          ppuVar5 = (undefined4 **)ppiVar23[1];
          if (ppuVar5 == (undefined4 **)piVar11) {
            if (ppiVar23[2] == piVar11) goto LAB_001f905e;
          }
          else {
            if (piVar9 <= ppuVar5) {
              FUN_0057a3fc(ppuVar5,piVar9);
              ppuVar5 = extraout_r1_07;
            }
            if (ppuVar5 != ppuVar4) break;
          }
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
    }
  }
  iVar16 = piVar22[-1];
  do {
    piVar11 = (int *)FUN_001e6c32(iVar16 + 0xf4);
    if (piVar11 != (int *)0x0) {
      iVar17 = piVar22[-1];
      goto LAB_001f896c;
    }
    iVar16 = *(int *)(iVar16 + 0x14);
    iVar24 = local_fc;
  } while (iVar16 != 0);
LAB_001f8934:
  local_f4 = iVar24;
  piVar22 = piVar27;
  if (piVar27 == *local_100) goto LAB_001f9188;
  goto LAB_001f857e;
LAB_001f905e:
  FUN_001c703c(&local_60,&local_64);
  FUN_001a65f6(&local_30,piVar19,&local_64,&local_64);
  local_98 = (undefined4 ***)&local_64;
  FUN_001fc500(&local_30,param_1 + 0x404,&local_64,&DAT_000d6431,&local_98,&local_34);
  piVar22 = local_64;
  iVar24 = local_f4 + -2;
  *(int *)(*(int *)local_30[3] + 0x38) = local_fc;
  ppuVar4 = *(undefined4 ***)(param_1 + 0x41c);
  if (ppuVar4 != (undefined4 **)0x0) {
    uVar6 = (int)ppuVar4 - ((uint)ppuVar4 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      ppuVar5 = (undefined4 **)((uint)((int)ppuVar4 + -1) & (uint)local_64);
    }
    else {
      ppuVar5 = (undefined4 **)local_64;
      if (ppuVar4 <= local_64) {
        FUN_0057a3fc(local_64,ppuVar4);
        ppuVar5 = extraout_r1_08;
      }
    }
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x418) + (int)ppuVar5 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (ppiVar23 = (int **)*puVar7, ppiVar23 != (int **)0x0)) {
      if (uVar6 < 2) {
        do {
          if (ppiVar23[1] == piVar22) {
            if (ppiVar23[2] == piVar22) goto LAB_001f9178;
          }
          else if ((undefined4 **)((uint)ppiVar23[1] & (uint)((int)ppuVar4 + -1)) != ppuVar5) break;
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
      else {
        do {
          ppuVar26 = (undefined4 **)ppiVar23[1];
          if (ppuVar26 == (undefined4 **)piVar22) {
            if (ppiVar23[2] == piVar22) goto LAB_001f9178;
          }
          else {
            if (ppuVar4 <= ppuVar26) {
              FUN_0057a3fc(ppuVar26,ppuVar4);
              ppuVar26 = extraout_r1_09;
            }
            if (ppuVar26 != ppuVar5) break;
          }
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
    }
  }
  goto LAB_001f8934;
LAB_001f9178:
  *(int *)(*ppiVar23[3] + 0x38) = iVar24;
  iVar24 = local_f4 + -3;
  goto LAB_001f8934;
LAB_001f896c:
  piVar9 = *(int **)(iVar17 + 0x104);
  if (piVar9 != (int *)0x0) {
    uVar6 = (int)piVar9 - ((uint)piVar9 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      piVar21 = (int *)((int)piVar9 - 1U & 3);
    }
    else if (piVar9 < (int *)0x4) {
      FUN_0057a3fc(3,(uint)piVar9 & 0xff);
      piVar21 = extraout_r1_05;
    }
    else {
      piVar21 = (int *)0x3;
    }
    puVar7 = *(undefined4 **)(*(int *)(iVar17 + 0x100) + (int)piVar21 * 4);
    if (puVar7 != (undefined4 *)0x0) {
      ppiVar23 = (int **)*puVar7;
    }
    if (puVar7 != (undefined4 *)0x0 && ppiVar23 != (int **)0x0) {
      if (uVar6 < 2) {
        do {
          if (ppiVar23[1] == (int *)0x3) {
            if (ppiVar23[2] == (int *)0x3) goto LAB_001f8a08;
          }
          else if ((int *)((uint)ppiVar23[1] & (int)piVar9 - 1U) != piVar21) break;
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
      else {
        do {
          piVar18 = ppiVar23[1];
          if (piVar18 == (int *)0x3) {
            if (ppiVar23[2] == (int *)0x3) goto LAB_001f8a08;
          }
          else {
            if (piVar9 <= piVar18) {
              FUN_0057a3fc(piVar18,piVar9);
              piVar18 = extraout_r1_04;
            }
            if (piVar18 != piVar21) break;
          }
          ppiVar23 = (int **)*ppiVar23;
        } while (ppiVar23 != (int **)0x0);
      }
    }
  }
  goto LAB_001f8962;
LAB_001f8a08:
  piVar9 = ppiVar23[3];
  if (piVar9 != (int *)0x0) {
    iVar12 = FUN_003c94ee(piVar9);
    ppiVar23 = &local_30;
    iVar24 = local_fc;
    if (iVar12 != 0) {
      if (iVar16 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                     "%s:%d: Invariant failure (%s). Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x159,
                     "draggableContextTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (iVar17 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
                     "%s:%d: Invariant failure (%s). Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x15a,
                     "draggableTransformNode != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar24 = (**(code **)(*piVar11 + 0x24))(piVar11,1);
      if (iVar24 != 0) {
        uVar8 = FUN_001a832c(param_1);
        local_a4[0] = 0;
        FUN_0025c990(ppiVar23,uVar8,local_a4,0);
        iVar24 = *local_30;
        if (piStack_2c != (int *)0x0) {
          piVar21 = piStack_2c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar21);
            iVar16 = *piVar21;
            bVar2 = (bool)hasExclusiveAccess(piVar21);
          } while (!bVar2);
          *piVar21 = iVar16 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar16 == 0) {
            (**(code **)(*piStack_2c + 8))(piStack_2c);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if ((local_a4[0] & 1) != 0) {
          __wrap__ZdlPv(local_9c);
        }
        piVar21 = (int *)__wrap__Znwj(0x14);
        *piVar21 = (int)&DAT_0057ff3c;
        piVar21[1] = 0;
        piVar21[2] = 0;
        local_ac = FUN_001ffacc(piVar21 + 3,iVar20);
        puVar7 = &DAT_0068b14c;
        if (iVar24 != 0) {
          puVar7 = (undefined4 *)(iVar24 + 0x20);
        }
        local_b4 = *puVar7;
        local_b0 = (int *)puVar7[1];
        if (local_b0 != (int *)0x0) {
          piVar18 = local_b0 + 1;
          do {
            ExclusiveAccess(piVar18);
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = *piVar18 + 1;
        }
        piVar18 = DAT_0068b150;
        local_c0 = (code *)0x1f8099;
        uStack_bc = 0;
        if (DAT_0068b150 != (int *)0x0) {
          piVar13 = DAT_0068b150 + 1;
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
        }
        local_b8 = param_1;
        local_a8 = piVar21;
        iVar16 = FUN_001f9b18(iVar24,&local_ac,&local_c0,local_fc);
        piVar21 = (int *)(iVar16 + 0xc);
        if (iVar16 == 0) {
          piVar21 = &DAT_0068b134;
        }
        iVar16 = *piVar21;
        piVar21 = (int *)piVar21[1];
        if (piVar21 != (int *)0x0) {
          piVar13 = piVar21 + 1;
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
        }
        if (local_b0 != (int *)0x0) {
          piVar13 = local_b0 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*local_b0 + 8))(local_b0);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (piVar18 != (int *)0x0) {
          piVar13 = piVar18 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*piVar18 + 8))(piVar18);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (local_a8 != (int *)0x0) {
          piVar18 = local_a8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar18);
            iVar12 = *piVar18;
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*local_a8 + 8))(local_a8);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        local_98 = (undefined4 ***)&local_64;
        FUN_001fc500(&local_30,param_1 + 0x404,local_98,&DAT_000d6431,&local_98,&local_34);
        if (piVar21 != (int *)0x0) {
          piVar18 = piVar21 + 1;
          do {
            ExclusiveAccess(piVar18);
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = *piVar18 + 1;
        }
        piVar18 = (int *)local_30[4];
        local_30[3] = iVar16;
        local_30[4] = (int)piVar21;
        if (piVar18 != (int *)0x0) {
          piVar13 = piVar18 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar16 = *piVar13;
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = iVar16 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar16 == 0) {
            (**(code **)(*piVar18 + 8))(piVar18);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        FUN_001a65f6(&local_30,piVar19,&local_64,&local_64);
        local_34 = &local_98;
        iVar16 = piVar22[-1];
        local_98 = *(undefined4 ****)(iVar24 + 0x28);
        uStack_94 = *(undefined4 *)(iVar24 + 0x2c);
        FUN_001fc9e8(&local_30,param_1 + 0x440,local_34,&DAT_000d6431,&local_34,auStack_38);
        local_34 = &local_98;
        local_30[4] = iVar16;
        local_98 = *(undefined4 ****)(iVar24 + 0x28);
        uStack_94 = *(undefined4 *)(iVar24 + 0x2c);
        FUN_001fcf32(&local_30,param_1 + 0x454,local_34,&DAT_000d6431,&local_34,auStack_38);
        local_fc = local_f4 + -2;
        local_30[4] = iVar20;
        local_30[5] = (int)piVar9;
        local_30[6] = (int)piVar11;
        if (piVar21 != (int *)0x0) {
          piVar18 = piVar21 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar18);
            iVar24 = *piVar18;
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = iVar24 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar24 == 0) {
            (**(code **)(*piVar21 + 8))(piVar21);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      iVar24 = (**(code **)(*piVar11 + 0x24))(piVar11,0);
      if (iVar24 == 0) {
        local_f4 = local_fc;
      }
      else {
        uVar8 = FUN_001a832c(param_1);
        local_cc[0] = 0;
        FUN_0025c990(&local_30,uVar8,local_cc,0);
        iVar24 = *local_30;
        if (piStack_2c != (int *)0x0) {
          piVar21 = piStack_2c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar21);
            iVar16 = *piVar21;
            bVar2 = (bool)hasExclusiveAccess(piVar21);
          } while (!bVar2);
          *piVar21 = iVar16 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar16 == 0) {
            (**(code **)(*piStack_2c + 8))(piStack_2c);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if ((local_cc[0] & 1) != 0) {
          __wrap__ZdlPv(local_c4);
        }
        piVar21 = (int *)__wrap__Znwj(0x18);
        *piVar21 = (int)&DAT_0058000c;
        piVar21[1] = 0;
        piVar21[2] = 0;
        local_d4 = FUN_001ffef0(piVar21 + 3,iVar20,piVar11);
        puVar7 = &DAT_0068b14c;
        if (iVar24 != 0) {
          puVar7 = (undefined4 *)(iVar24 + 0x20);
        }
        local_dc = *puVar7;
        local_d8 = (int *)puVar7[1];
        if (local_d8 != (int *)0x0) {
          piVar18 = local_d8 + 1;
          do {
            ExclusiveAccess(piVar18);
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = *piVar18 + 1;
        }
        piVar18 = DAT_0068b150;
        local_e8 = (code *)0x1f8099;
        uStack_e4 = 0;
        if (DAT_0068b150 != (int *)0x0) {
          piVar13 = DAT_0068b150 + 1;
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
        }
        local_e0 = param_1;
        local_d0 = piVar21;
        iVar16 = FUN_001f9cf8(iVar24,&local_d4,&local_e8,local_fc);
        piVar21 = (int *)(iVar16 + 0xc);
        if (iVar16 == 0) {
          piVar21 = &DAT_0068b134;
        }
        iVar16 = *piVar21;
        piVar21 = (int *)piVar21[1];
        if (piVar21 != (int *)0x0) {
          piVar13 = piVar21 + 1;
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
        }
        if (local_d8 != (int *)0x0) {
          piVar13 = local_d8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*local_d8 + 8))(local_d8);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (piVar18 != (int *)0x0) {
          piVar13 = piVar18 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*piVar18 + 8))(piVar18);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (local_d0 != (int *)0x0) {
          piVar18 = local_d0 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar18);
            iVar12 = *piVar18;
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 0) {
            (**(code **)(*local_d0 + 8))(local_d0);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        local_98 = (undefined4 ***)&local_64;
        FUN_001fc500(&local_30,param_1 + 0x418,local_98,&DAT_000d6431,&local_98,&local_34);
        if (piVar21 != (int *)0x0) {
          piVar18 = piVar21 + 1;
          do {
            ExclusiveAccess(piVar18);
            bVar2 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar2);
          *piVar18 = *piVar18 + 1;
        }
        piVar18 = (int *)local_30[4];
        local_30[3] = iVar16;
        local_30[4] = (int)piVar21;
        if (piVar18 != (int *)0x0) {
          piVar13 = piVar18 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar16 = *piVar13;
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = iVar16 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar16 == 0) {
            (**(code **)(*piVar18 + 8))(piVar18);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        FUN_001a65f6(&local_30,piVar19,&local_64,&local_64);
        local_34 = &local_98;
        iVar16 = piVar22[-1];
        local_98 = *(undefined4 ****)(iVar24 + 0x28);
        uStack_94 = *(undefined4 *)(iVar24 + 0x2c);
        FUN_001fc9e8(&local_30,param_1 + 0x440,local_34,&DAT_000d6431,&local_34,auStack_38);
        local_34 = &local_98;
        local_30[4] = iVar16;
        local_98 = *(undefined4 ****)(iVar24 + 0x28);
        uStack_94 = *(undefined4 *)(iVar24 + 0x2c);
        FUN_001fcf32(&local_30,param_1 + 0x454,local_34,&DAT_000d6431,&local_34,auStack_38);
        local_f4 = local_fc + -1;
        local_30[4] = iVar20;
        local_30[5] = (int)piVar9;
        local_30[6] = (int)piVar11;
        if (piVar21 != (int *)0x0) {
          piVar22 = piVar21 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar22);
            iVar20 = *piVar22;
            bVar2 = (bool)hasExclusiveAccess(piVar22);
          } while (!bVar2);
          *piVar22 = iVar20 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar20 == 0) {
            (**(code **)(*piVar21 + 8))(piVar21);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
      }
      ppiVar23 = &local_30;
      iVar20 = FUN_001e8f18(iVar17);
      local_98 = (undefined4 ***)&local_64;
      FUN_001c6cb4(ppiVar23,param_1 + 0x42c,local_98,&DAT_000d6431,&local_98,&local_34);
      local_30[3] = iVar20;
      iVar24 = local_f4;
    }
    goto LAB_001f8934;
  }
LAB_001f8962:
  iVar17 = *(int *)(iVar17 + 0x14);
  iVar24 = local_fc;
  if (iVar17 == 0) goto LAB_001f8934;
  goto LAB_001f896c;
LAB_001f9450:
  local_98 = *(undefined4 ****)(*(int *)(*(int *)piVar22[3] + 8) + 0x28);
  uStack_94 = *(undefined4 *)(*(int *)(*(int *)piVar22[3] + 8) + 0x2c);
  iVar16 = FUN_001b54a2(iVar24,&local_98);
  if (iVar16 != 0) {
    FUN_001b55a4(&local_30,iVar24,iVar16);
    piVar11 = local_30;
    local_30 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      __wrap__ZdlPv();
    }
  }
  local_98 = *(undefined4 ****)(*(int *)(*(int *)piVar22[3] + 8) + 0x28);
  uStack_94 = *(undefined4 *)(*(int *)(*(int *)piVar22[3] + 8) + 0x2c);
  iVar16 = FUN_001b54a2(iVar20,&local_98);
  if (iVar16 != 0) {
    FUN_001b55a4(&local_30,iVar20,iVar16);
    piVar11 = local_30;
    local_30 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      __wrap__ZdlPv();
    }
  }
  FUN_00254ad8(*(undefined4 *)piVar22[3],0);
  FUN_00255bae(*(undefined4 *)(*(int *)piVar22[3] + 8));
LAB_001f93c0:
  FUN_001fd1a4(param_1 + 0x404,&local_34);
  FUN_001c703c(param_1 + 0x42c,&local_34);
  if (piVar27 != (int *)0x0) {
    piVar22 = piVar27 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar22);
      iVar16 = *piVar22;
      bVar2 = (bool)hasExclusiveAccess(piVar22);
    } while (!bVar2);
    *piVar22 = iVar16 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar16 == 0) {
      (**(code **)(*piVar27 + 8))(piVar27);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar19 = (int *)*piVar19;
  piVar22 = local_58;
  if (piVar19 == (int *)0x0) goto joined_r0x001f94cc;
  goto LAB_001f929c;
joined_r0x001f94cc:
  while (piVar22 != (int *)0x0) {
    piVar22 = (int *)*piVar22;
    __wrap__ZdlPv();
  }
  goto LAB_001f94da;
}


// ==== 001f9938  FUN_001f9938  size=340

void FUN_001f9938(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_48;
  int *local_44;
  int aiStack_40 [4];
  int *local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar2 = __wrap__Znwj(0x40);
  local_48 = *param_2;
  local_44 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  piVar3 = DAT_0068b150;
  iVar4 = DAT_0068b14c;
  iVar8 = *param_3;
  iVar9 = param_3[1];
  iVar10 = param_3[2];
  iVar11 = param_3[3];
  iVar7 = param_3[4];
  param_3[3] = 0;
  param_3[4] = 0;
  if (piVar3 == (int *)0x0) {
    param_3[3] = iVar4;
    param_3[4] = 0;
  }
  else {
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar6 = (int *)param_3[4];
    param_3[3] = iVar4;
    param_3[4] = (int)piVar3;
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  local_30 = (int *)0x0;
  local_30 = (int *)__wrap__Znwj(0x18);
  piVar3 = DAT_0068b150;
  local_30[5] = iVar7;
  *local_30 = (int)&PTR_LAB_001fc740_1_0057ff64;
  local_30[1] = iVar8;
  local_30[2] = iVar9;
  local_30[3] = iVar10;
  local_30[4] = iVar11;
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  FUN_0022bad8(uVar2,&local_48,aiStack_40,param_4);
  if (aiStack_40 == local_30) {
    pcVar5 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (int *)0x0) goto LAB_001f9a18;
    pcVar5 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar5)();
LAB_001f9a18:
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_44 != (int *)0x0) {
    piVar3 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_44 + 8))(local_44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_00255cb6(param_1,uVar2);
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 001f9b18  FUN_001f9b18  size=340

void FUN_001f9b18(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_48;
  int *local_44;
  int aiStack_40 [4];
  int *local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar2 = __wrap__Znwj(0x40);
  local_48 = *param_2;
  local_44 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  piVar3 = DAT_0068b150;
  iVar4 = DAT_0068b14c;
  iVar8 = *param_3;
  iVar9 = param_3[1];
  iVar10 = param_3[2];
  iVar11 = param_3[3];
  iVar7 = param_3[4];
  param_3[3] = 0;
  param_3[4] = 0;
  if (piVar3 == (int *)0x0) {
    param_3[3] = iVar4;
    param_3[4] = 0;
  }
  else {
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar6 = (int *)param_3[4];
    param_3[3] = iVar4;
    param_3[4] = (int)piVar3;
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  local_30 = (int *)0x0;
  local_30 = (int *)__wrap__Znwj(0x18);
  piVar3 = DAT_0068b150;
  local_30[5] = iVar7;
  *local_30 = (int)&PTR_LAB_001fcc24_1_0057ffb8;
  local_30[1] = iVar8;
  local_30[2] = iVar9;
  local_30[3] = iVar10;
  local_30[4] = iVar11;
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  FUN_0021c8a8(uVar2,&local_48,aiStack_40,param_4);
  if (aiStack_40 == local_30) {
    pcVar5 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (int *)0x0) goto LAB_001f9bf8;
    pcVar5 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar5)();
LAB_001f9bf8:
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_44 != (int *)0x0) {
    piVar3 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_44 + 8))(local_44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_00255cb6(param_1,uVar2);
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 001f9cf8  FUN_001f9cf8  size=340

void FUN_001f9cf8(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_48;
  int *local_44;
  int aiStack_40 [4];
  int *local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar2 = __wrap__Znwj(0x40);
  local_48 = *param_2;
  local_44 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  piVar3 = DAT_0068b150;
  iVar4 = DAT_0068b14c;
  iVar8 = *param_3;
  iVar9 = param_3[1];
  iVar10 = param_3[2];
  iVar11 = param_3[3];
  iVar7 = param_3[4];
  param_3[3] = 0;
  param_3[4] = 0;
  if (piVar3 == (int *)0x0) {
    param_3[3] = iVar4;
    param_3[4] = 0;
  }
  else {
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    piVar6 = (int *)param_3[4];
    param_3[3] = iVar4;
    param_3[4] = (int)piVar3;
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  local_30 = (int *)0x0;
  local_30 = (int *)__wrap__Znwj(0x18);
  piVar3 = DAT_0068b150;
  local_30[5] = iVar7;
  *local_30 = (int)&PTR_LAB_001fcc24_1_0057ffb8;
  local_30[1] = iVar8;
  local_30[2] = iVar9;
  local_30[3] = iVar10;
  local_30[4] = iVar11;
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  FUN_00218f70(uVar2,&local_48,aiStack_40,param_4);
  if (aiStack_40 == local_30) {
    pcVar5 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (int *)0x0) goto LAB_001f9dd8;
    pcVar5 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar5)();
LAB_001f9dd8:
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_44 != (int *)0x0) {
    piVar3 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*local_44 + 8))(local_44);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_00255cb6(param_1,uVar2);
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 001f9ed8  FUN_001f9ed8  size=50

void FUN_001f9ed8(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_001f83ec();
    *(undefined1 *)(param_1 + 0x74) = 0;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/Shaka/ShellSceneSystem.cpp",0x1a5,
               "frameObjects != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002eb248  FUN_002eb248  size=452

void FUN_002eb248(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  cVar1 = *param_1;
  cVar2 = *param_2;
  *param_1 = cVar1 != '\0' || cVar2 != '\0';
  if (((cVar1 != '\0' || cVar2 != '\0') || (param_1[0x68] == '\0')) && (param_1[4] == '\0')) {
    param_1[4] = param_2[4];
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 8),param_2 + 8);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    param_1[0x18] = param_2[0x18];
    param_1[0x19] = param_2[0x19];
    uVar7 = *(undefined8 *)(param_2 + 0x54);
    uVar8 = *(undefined8 *)(param_2 + 0x3c);
    uVar9 = *(undefined8 *)(param_2 + 0x44);
    uVar10 = *(undefined8 *)(param_2 + 0x2c);
    uVar11 = *(undefined8 *)(param_2 + 0x34);
    uVar12 = *(undefined8 *)(param_2 + 0x1c);
    uVar13 = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
    *(undefined8 *)(param_1 + 0x54) = uVar7;
    *(undefined8 *)(param_1 + 0x3c) = uVar8;
    *(undefined8 *)(param_1 + 0x44) = uVar9;
    *(undefined8 *)(param_1 + 0x2c) = uVar10;
    *(undefined8 *)(param_1 + 0x34) = uVar11;
    *(undefined8 *)(param_1 + 0x1c) = uVar12;
    *(undefined8 *)(param_1 + 0x24) = uVar13;
    if (param_1[0x5c] == '\0') {
      param_1[0x5c] = param_2[0x5c];
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
      cVar1 = param_1[4];
      goto joined_r0x002eb2ec;
    }
  }
  cVar1 = param_1[4];
joined_r0x002eb2ec:
  if ((cVar1 == '\0') || (*param_1 != '\0')) {
    FUN_002eb810(param_1 + 0x68,param_2 + 0x68);
  }
  FUN_002eb8d8(param_1 + 0xa0,param_2 + 0xa0);
  if (param_2[0xb0] != '\0') {
    puVar5 = *(undefined4 **)(param_2 + 0xb4);
    puVar6 = *(undefined4 **)(param_2 + 0xb8);
    if (puVar5 != puVar6) {
      do {
        while (puVar4 = *(undefined4 **)(param_1 + 0xb8), puVar4 < *(undefined4 **)(param_1 + 0xbc))
        {
          uVar3 = puVar5[1];
          *puVar4 = *puVar5;
          puVar4[1] = uVar3;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(puVar4 + 2));
          uVar7 = *(undefined8 *)(puVar5 + 9);
          uVar8 = *(undefined8 *)(puVar5 + 0xb);
          uVar9 = *(undefined8 *)(puVar5 + 5);
          uVar10 = *(undefined8 *)(puVar5 + 7);
          uVar11 = *(undefined8 *)((int)puVar5 + 0x35);
          *(undefined8 *)((int)puVar4 + 0x2d) = *(undefined8 *)((int)puVar5 + 0x2d);
          *(undefined8 *)((int)puVar4 + 0x35) = uVar11;
          *(undefined8 *)(puVar4 + 9) = uVar7;
          *(undefined8 *)(puVar4 + 0xb) = uVar8;
          *(undefined8 *)(puVar4 + 5) = uVar9;
          *(undefined8 *)(puVar4 + 7) = uVar10;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(puVar4 + 0x10));
          FUN_002e69a8(puVar4 + 0x13,puVar5 + 0x13);
          uVar7 = *(undefined8 *)(puVar5 + 0x18);
          *(undefined8 *)(puVar4 + 0x16) = *(undefined8 *)(puVar5 + 0x16);
          *(undefined8 *)(puVar4 + 0x18) = uVar7;
          *(undefined4 **)(param_1 + 0xb8) = puVar4 + 0x1a;
          puVar5 = puVar5 + 0x1a;
          if (puVar6 == puVar5) goto LAB_002eb3b4;
        }
        FUN_002e6710(param_1 + 0xb4,puVar5);
        puVar5 = puVar5 + 0x1a;
      } while (puVar6 != puVar5);
    }
LAB_002eb3b4:
    param_1[0xb0] = '\x01';
  }
  if (param_1[0xc0] != '\0') {
    return;
  }
  param_1[0xc0] = param_2[0xc0];
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0xc4),param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  return;
}


// ==== 002eb438  FUN_002eb438  size=4

undefined4 FUN_002eb438(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}


// ==== 002ee320  FUN_002ee320  size=38

bool FUN_002ee320(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x68) != '\0') {
    uVar1 = *(uint *)(param_1 + 0x70);
    if ((*(byte *)(param_1 + 0x6c) & 1) == 0) {
      uVar1 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
    }
    if (uVar1 != 0) {
      return true;
    }
  }
  return *(char *)(param_1 + 0xa0) != '\0';
}


// ==== 002ee346  FUN_002ee346  size=36

bool FUN_002ee346(int param_1)

{
  char cVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    cVar1 = *(char *)(param_1 + 0x68);
    bVar2 = cVar1 == '\0';
    if (bVar2) {
      cVar1 = *(char *)(param_1 + 0xa0);
    }
    if (bVar2 && cVar1 == '\0') {
      return *(char *)(param_1 + 0xc0) == '\0';
    }
  }
  return false;
}


// ==== 002ee370  FUN_002ee370  size=270

undefined4 * FUN_002ee370(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pcVar1 = (char *)__wrap__Znwj(0x10);
  param_1[2] = pcVar1;
  pcVar1[0xf] = '\0';
  builtin_strncpy(pcVar1,"ui/progr",8);
  param_1[4] = 0;
  *param_1 = 0x11;
  param_1[1] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  builtin_strncpy(pcVar1 + 7,"ress.ktx",8);
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_001b7f6c(param_1 + 7,0x3f800000);
  FUN_001b7f6c(param_1 + 8,0);
  uVar2 = 0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xf] = 0x1403;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar4;
  param_1[0x21] = uVar5;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 0xb) = 0x400000000;
  param_1[0x2d] = 0;
  *(undefined8 *)(param_1 + 0x23) = 4;
  *(undefined8 *)(param_1 + 0x25) = 0x140300000000;
  param_1[0x2e] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = uVar3;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar5;
  param_1[0x1a] = 0;
  param_1[0x1b] = uVar3;
  param_1[0x1c] = uVar4;
  param_1[0x1d] = uVar5;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x22] = 0;
  param_1[0x27] = 0x7f7fffff;
  param_1[0x28] = 0x7f7fffff;
  param_1[0x29] = 0x7f7fffff;
  param_1[0x10] = 0x7f7fffff;
  param_1[0x11] = 0x7f7fffff;
  param_1[0x12] = 0x7f7fffff;
  param_1[0x13] = 0xff7fffff;
  param_1[0x14] = 0xff7fffff;
  param_1[0x15] = 0xff7fffff;
  param_1[0x2c] = 0xff7fffff;
  param_1[0x2a] = 0xff7fffff;
  param_1[0x2b] = 0xff7fffff;
  *(undefined4 *)((int)param_1 + 0xbd) = 0;
  *(undefined4 *)((int)param_1 + 0xb9) = 0;
  FUN_001d35d0(param_1 + 0x31);
  param_1[0x1b2] = uVar2;
  param_1[0x1b3] = uVar3;
  param_1[0x1b4] = uVar4;
  param_1[0x1b5] = uVar5;
  param_1[0x1ae] = uVar2;
  param_1[0x1af] = uVar3;
  param_1[0x1b0] = uVar4;
  param_1[0x1b1] = uVar5;
  return param_1;
}


// ==== 002ee4f8  FUN_002ee4f8  size=118

byte * FUN_002ee4f8(byte *param_1)

{
  FUN_004cb6e8(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
               *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
  FUN_004c8e80(param_1 + 0xc4);
  FUN_004c8250(param_1 + 0x24);
  if (*(int *)(param_1 + 0x6bc) != 0) {
    *(int *)(param_1 + 0x6c0) = *(int *)(param_1 + 0x6bc);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb4);
    __wrap__ZdlPv();
  }
  if ((param_1[0x74] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x7c));
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
    __wrap__ZdlPv();
  }
  if ((param_1[0x10] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x18));
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 003cabac  FUN_003cabac  size=124

void FUN_003cabac(int param_1)

{
  code *pcVar1;
  undefined4 local_4c;
  undefined **local_48 [4];
  undefined ***local_38;
  undefined **local_30 [4];
  undefined ***local_20;
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  local_4c = 0;
  local_30[0] = &PTR_FUN_0019220e_1_0058d54c;
  local_48[0] = &PTR_FUN_0019220e_1_0058d594;
  local_38 = local_48;
  local_20 = local_30;
  FUN_003cac64(*(undefined4 *)(param_1 + 0xc),&local_4c,0x100,0,&local_4c);
  if (local_48 == local_38) {
    pcVar1 = (code *)(*local_38)[4];
LAB_003cac02:
    (*pcVar1)();
  }
  else if (local_38 != (undefined ***)0x0) {
    pcVar1 = (code *)(*local_38)[5];
    goto LAB_003cac02;
  }
  if (local_30 == local_20) {
    pcVar1 = (code *)(*local_20)[4];
  }
  else {
    if (local_20 == (undefined ***)0x0) goto LAB_003cac18;
    pcVar1 = (code *)(*local_20)[5];
  }
  (*pcVar1)();
LAB_003cac18:
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003cae04  FUN_003cae04  size=140

void FUN_003cae04(int param_1)

{
  code *pcVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined **local_48 [4];
  undefined ***local_38;
  undefined **local_30 [4];
  undefined ***local_20;
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  local_50 = 0xbf800000;
  local_58 = 0x3f800000;
  uStack_54 = 0x3f800000;
  local_30[0] = &PTR_FUN_0019220e_1_0058d5dc;
  local_4c = 0;
  local_48[0] = &PTR_FUN_0019220e_1_0058d624;
  local_38 = local_48;
  local_20 = local_30;
  FUN_003caecc(*(undefined4 *)(param_1 + 0xc),&local_58,0xf,0,&local_58);
  if (local_48 == local_38) {
    pcVar1 = (code *)(*local_38)[4];
LAB_003cae6a:
    (*pcVar1)();
  }
  else if (local_38 != (undefined ***)0x0) {
    pcVar1 = (code *)(*local_38)[5];
    goto LAB_003cae6a;
  }
  if (local_30 == local_20) {
    pcVar1 = (code *)(*local_20)[4];
  }
  else {
    if (local_20 == (undefined ***)0x0) goto LAB_003cae80;
    pcVar1 = (code *)(*local_20)[5];
  }
  (*pcVar1)();
LAB_003cae80:
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003cb05c  FUN_003cb05c  size=130

void FUN_003cb05c(int param_1)

{
  code *pcVar1;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined **local_48 [4];
  undefined ***local_38;
  undefined **local_30 [4];
  undefined ***local_20;
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  local_50 = 0;
  uStack_4c = 0;
  local_30[0] = &PTR_FUN_0019220e_1_0058d66c;
  local_48[0] = &PTR_FUN_0019220e_1_0058d6b4;
  local_38 = local_48;
  local_20 = local_30;
  FUN_003cb11c(*(undefined4 *)(param_1 + 0xc),&local_50,0xfffffe00,0,&local_50);
  if (local_48 == local_38) {
    pcVar1 = (code *)(*local_38)[4];
LAB_003cb0b8:
    (*pcVar1)();
  }
  else if (local_38 != (undefined ***)0x0) {
    pcVar1 = (code *)(*local_38)[5];
    goto LAB_003cb0b8;
  }
  if (local_30 == local_20) {
    pcVar1 = (code *)(*local_20)[4];
  }
  else {
    if (local_20 == (undefined ***)0x0) goto LAB_003cb0ce;
    pcVar1 = (code *)(*local_20)[5];
  }
  (*pcVar1)();
LAB_003cb0ce:
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


