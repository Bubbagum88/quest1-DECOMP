// input-and-interaction part 8 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00229110  MouseRayPreprocessor__FUN_00229110  [source]
//   00229a2c  MouseScrollPreprocessor__FUN_00229a2c  [source]
//   002bb880  NUXController__FUN_002bb880  [source]
//   002bb9f4  NUXController__FUN_002bb9f4  [source]
//   002e8324  OverlayFlowController__FUN_002e8324  [source]
//   002e876c  OverlayFlowController::BeginFrame  [tag]
//   002e89b8  OverlayFlowController__FUN_002e89b8  [source]
//   002e8b0c  OverlayFlowController::OnPrimaryPackageChanged  [checklist]
//   002e8c44  OverlayFlowController__FUN_002e8c44  [source]
//   002ae958  OverlaySystemUXController__FUN_002ae958  [source]
//   002cdae0  PanelCommandHandler::TheaterScreenLegacyCommand  [tag]
//   001eb0f0  PassthroughHandPresence__FUN_001eb0f0  [source]
//   001eb1d8  PassthroughHandPresence__FUN_001eb1d8  [neighbor]
//   001eb236  PassthroughHandPresence__FUN_001eb236  [neighbor]
//   001eb30c  PassthroughHandPresence__FUN_001eb30c  [neighbor]
//   001eb33e  PassthroughHandPresence__FUN_001eb33e  [neighbor]
//   001eb350  PassthroughHandPresence__FUN_001eb350  [neighbor]
//   001eb460  PassthroughHandPresence__FUN_001eb460  [source]
//   001eb808  PassthroughHandPresence__FUN_001eb808  [source]
//   00306e10  PersistenceController__FUN_00306e10  [neighbor]
//   00306e1c  PersistenceController__FUN_00306e1c  [source]
//   00307634  PersistenceController__FUN_00307634  [source]
//   00307680  PersistenceController__FUN_00307680  [source]
//   00307748  PersistenceController__FUN_00307748  [source]
//   00307784  PersistenceController__FUN_00307784  [source]
//   0030832c  PersistenceController__FUN_0030832c  [source]
//   003084c4  PersistenceController__FUN_003084c4  [neighbor]
//   00308530  PersistenceController__FUN_00308530  [source]
//   0022a548  PokeUpdater__FUN_0022a548  [source]
//   0022a838  PokeUpdater__FUN_0022a838  [source]
//   0022aecc  RayCollider__FUN_0022aecc  [source]
//   0022b0fc  RayCollider__FUN_0022b0fc  [source]
//   002bf2c0  ShellEnvController__FUN_002bf2c0  [neighbor]
//   002bf5b0  ShellEnvController__FUN_002bf5b0  [neighbor]
//   002bf65a  ShellEnvController__FUN_002bf65a  [neighbor]
//   002bf660  ShellEnvController__FUN_002bf660  [neighbor]
//   002bf6ac  ShellEnvController__FUN_002bf6ac  [neighbor]
//   002bf6b2  ShellEnvController__FUN_002bf6b2  [neighbor]
//   002bf6e4  ShellEnvController__FUN_002bf6e4  [neighbor]
//   002bf724  ShellEnvController__FUN_002bf724  [neighbor]
//   002bf752  ShellEnvController__FUN_002bf752  [neighbor]
//   002bf7bc  ShellEnvController__FUN_002bf7bc  [neighbor]
//   002bf826  ShellEnvController__FUN_002bf826  [neighbor]
//   002bf86c  ShellEnvController__FUN_002bf86c  [neighbor]
//   002bf8d0  ShellEnvController__FUN_002bf8d0  [neighbor]
//   002bf904  ShellEnvController__FUN_002bf904  [neighbor]
//   002bf924  ShellEnvController__FUN_002bf924  [neighbor]
//   002bf946  ShellEnvController__FUN_002bf946  [neighbor]
//   002bf968  ShellEnvController__FUN_002bf968  [neighbor]
//   002bfbbc  ShellEnvController__FUN_002bfbbc  [neighbor]
//   002bfc94  ShellEnvController__FUN_002bfc94  [neighbor]
//   002bfcfa  ShellEnvController__FUN_002bfcfa  [neighbor]
//   002bfd00  ShellEnvController__FUN_002bfd00  [neighbor]
//   002bfd06  ShellEnvController__FUN_002bfd06  [neighbor]
//   002bfd6a  ShellEnvController__FUN_002bfd6a  [neighbor]
//   002bfd8a  ShellEnvController__FUN_002bfd8a  [neighbor]
//   002bfd9c  ShellEnvController__FUN_002bfd9c  [neighbor]
//   002bff00  ShellEnvController__FUN_002bff00  [neighbor]
//   002bff34  ShellEnvController__FUN_002bff34  [neighbor]
//   002c006c  ShellEnvController__FUN_002c006c  [neighbor]
//   002c009c  ShellEnvController__FUN_002c009c  [neighbor]
//   002c00d0  ShellEnvController__FUN_002c00d0  [neighbor]
//   002c01c8  ShellEnvController__FUN_002c01c8  [neighbor]
//   002c01f8  ShellEnvController__FUN_002c01f8  [neighbor]
//   002c022c  ShellEnvController__FUN_002c022c  [neighbor]
//   002c0324  ShellEnvController__FUN_002c0324  [neighbor]
//   002c0354  ShellEnvController__FUN_002c0354  [neighbor]
//   002c0388  ShellEnvController__FUN_002c0388  [neighbor]
//   002c0468  ShellEnvController__FUN_002c0468  [neighbor]
//   002c0498  ShellEnvController__FUN_002c0498  [neighbor]
//   002c04cc  ShellEnvController__FUN_002c04cc  [neighbor]
//   002c05e0  ShellEnvController__FUN_002c05e0  [neighbor]
//   002c0808  ShellEnvController__FUN_002c0808  [neighbor]
//   002c0c68  ShellEnvController__FUN_002c0c68  [neighbor]
//   002c0e38  ShellEnvController__FUN_002c0e38  [neighbor]

// ==== 00229110  FUN_00229110  size=1510

/* WARNING: Removing unreachable block (ram,0x0022934a) */
/* WARNING: Removing unreachable block (ram,0x00229350) */
/* WARNING: Removing unreachable block (ram,0x00229356) */
/* WARNING: Removing unreachable block (ram,0x0022935a) */
/* WARNING: Removing unreachable block (ram,0x0022935e) */
/* WARNING: Removing unreachable block (ram,0x002294d2) */
/* WARNING: Removing unreachable block (ram,0x002294ea) */

void FUN_00229110(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined4 local_60;
  int *local_5c;
  int *piStack_58;
  int *local_54;
  ushort local_4c [4];
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/MouseRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/MouseRayPreprocessor.cpp",
                 0x11,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00229834(&local_38,param_2 + 0x70);
  if (local_38 == local_34) {
LAB_00229616:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar10 = *(int **)(param_1 + 4);
    while (piVar10 != (int *)(param_1 + 8)) {
      piVar18 = (int *)piVar10[1];
      if (*(int *)piVar10[6] == 0) {
        if (piVar18 == (int *)0x0) {
          piVar18 = piVar10 + 2;
          piVar15 = (int *)*piVar18;
          if ((int *)*piVar15 != piVar10) {
            do {
              iVar19 = *piVar18;
              piVar18 = (int *)(iVar19 + 8);
              piVar15 = (int *)*piVar18;
            } while (*piVar15 != iVar19);
          }
        }
        else {
          do {
            piVar15 = piVar18;
            piVar18 = (int *)*piVar15;
          } while ((int *)*piVar15 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar10) {
          *(int **)(param_1 + 4) = piVar15;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar10);
        piVar18 = (int *)piVar10[7];
        if (piVar18 != (int *)0x0) {
          piVar13 = piVar18 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar19 = *piVar13;
            bVar20 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar20);
          *piVar13 = iVar19 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar19 == 0) {
            (**(code **)(*piVar18 + 8))(piVar18);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar10);
        piVar10 = piVar15;
      }
      else if (piVar18 == (int *)0x0) {
        piVar18 = piVar10 + 2;
        bVar20 = *(int **)*piVar18 != piVar10;
        piVar10 = (int *)*piVar18;
        if (bVar20) {
          do {
            iVar19 = *piVar18;
            piVar18 = (int *)(iVar19 + 8);
            piVar10 = (int *)*piVar18;
          } while (*piVar10 != iVar19);
        }
      }
      else {
        do {
          piVar10 = piVar18;
          piVar18 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
    }
    return;
  }
  piVar18 = (int *)(param_1 + 4);
  piVar10 = local_38;
LAB_0022915c:
  piVar15 = DAT_0068b138;
  iVar19 = *piVar10;
  if (*(char *)(iVar19 + 0x15) != '\0') {
    if (DAT_0068b138 != (int *)0x0) {
      piVar13 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar20 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar20);
      *piVar13 = *piVar13 + 1;
    }
    piVar13 = *(int **)(param_1 + 8);
    if (piVar13 != (int *)0x0) {
      uVar9 = *(uint *)(*(int *)(iVar19 + 8) + 0x28);
      uVar11 = *(uint *)(*(int *)(iVar19 + 8) + 0x2c);
      piVar17 = piVar13;
      do {
        uVar7 = piVar17[4];
        uVar3 = piVar17[5];
        if (uVar3 < uVar11 || uVar11 - uVar3 < (uint)(uVar7 <= uVar9)) {
          piVar8 = (int *)(param_1 + 8);
          if (uVar11 < uVar3 || uVar3 - uVar11 < (uint)(uVar9 <= uVar7)) goto LAB_002291be;
          piVar17 = piVar17 + 1;
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
    local_4c[0] = 0;
    FUN_0025c990(&local_40,param_2,local_4c,0);
    if ((local_4c[0] & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    FUN_00255a00(*local_40,*(undefined4 *)(iVar19 + 8),0,0xffffffff);
    uVar12 = *local_40;
    iVar16 = __wrap__Znwj(0x48);
    FUN_0022b4ac(iVar16,0x42c80000);
    FUN_00255cb6(uVar12,iVar16);
    piVar13 = *(int **)(iVar16 + 0xc);
    piVar17 = *(int **)(iVar16 + 0x10);
    if (piVar17 != (int *)0x0) {
      piVar8 = piVar17 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar20 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar20);
      *piVar8 = *piVar8 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar20 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar20);
      *piVar8 = *piVar8 + 1;
    }
    piVar8 = DAT_0068b138;
    if (piVar15 != (int *)0x0) {
      piVar8 = piVar15 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar16 = *piVar8;
        bVar20 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar20);
      *piVar8 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      piVar8 = DAT_0068b138;
      if (iVar16 == 0) {
        (**(code **)(*piVar15 + 8))(piVar15);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar8 = DAT_0068b138;
      }
    }
    DAT_0068b138 = piVar8;
    if (piVar8 != (int *)0x0) {
      piVar15 = piVar8 + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = *piVar15 + 1;
    }
    if (piVar17 != (int *)0x0) {
      piVar15 = piVar17 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar16 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 == 0) {
        (**(code **)(*piVar17 + 8))(piVar17);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar8 != (int *)0x0) {
      piVar15 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar16 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar12 = *(undefined4 *)(iVar19 + 0xc);
    local_5c = *(int **)(iVar19 + 0x10);
    iVar16 = *piVar13;
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
      puVar2 = *(undefined4 **)(iVar16 + 0x24);
      if (puVar2 < *(undefined4 **)(iVar16 + 0x28)) goto LAB_00229370;
LAB_00229404:
      local_60 = uVar12;
      FUN_00219c64(iVar16 + 0x20,&local_60);
    }
    else {
      piVar15 = local_5c + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = *piVar15 + 1;
      puVar2 = *(undefined4 **)(iVar16 + 0x24);
      if (*(undefined4 **)(iVar16 + 0x28) <= puVar2) goto LAB_00229404;
LAB_00229370:
      piVar15 = local_5c;
      *puVar2 = 0;
      puVar2[1] = 0;
      local_5c = (int *)0x0;
      piVar14 = (int *)puVar2[1];
      local_60 = 0;
      *puVar2 = uVar12;
      puVar2[1] = piVar15;
      piVar15 = local_5c;
      uVar12 = DAT_0068b134;
      piVar8 = DAT_0068b138;
      if (piVar14 != (int *)0x0) {
        piVar8 = piVar14 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar20 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar20);
        *piVar8 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        uVar12 = DAT_0068b134;
        piVar8 = DAT_0068b138;
        if (iVar5 == 0) {
          (**(code **)(*piVar14 + 8))(piVar14);
          std::__ndk1::__shared_weak_count::__release_weak();
          piVar15 = local_5c;
          uVar12 = DAT_0068b134;
          piVar8 = DAT_0068b138;
        }
      }
      local_5c = piVar8;
      local_60 = uVar12;
      DAT_0068b134 = local_60;
      DAT_0068b138 = local_5c;
      if (local_5c != (int *)0x0) {
        piVar8 = local_5c + 1;
        do {
          ExclusiveAccess(piVar8);
          bVar20 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar20);
        *piVar8 = *piVar8 + 1;
      }
      if (piVar15 != (int *)0x0) {
        piVar8 = piVar15 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar20 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar20);
        *piVar8 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar15 + 8))(piVar15);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(undefined4 **)(iVar16 + 0x24) = puVar2 + 2;
    }
    if (local_5c != (int *)0x0) {
      piVar15 = local_5c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar16 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 == 0) {
        (**(code **)(*local_5c + 8))(local_5c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_60 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0x28);
    local_5c = *(int **)(*(int *)(iVar19 + 8) + 0x2c);
    if (piVar17 != (int *)0x0) {
      piVar15 = piVar17 + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = *piVar15 + 1;
    }
    piStack_58 = piVar13;
    local_54 = piVar17;
    FUN_00219de0(auStack_2c,piVar18,&local_60,&local_60);
    if (local_54 == (int *)0x0) {
LAB_0022948c:
      if (local_3c == (int *)0x0) goto LAB_002295aa;
LAB_00229494:
      piVar15 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar16 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 != 0) goto LAB_002295aa;
      (**(code **)(*local_3c + 8))(local_3c);
      goto LAB_002295a6;
    }
    piVar15 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar16 = *piVar15;
      bVar20 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar20);
    *piVar15 = iVar16 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar16 != 0) goto LAB_0022948c;
    (**(code **)(*local_54 + 8))(local_54);
    std::__ndk1::__shared_weak_count::__release_weak();
    if (local_3c != (int *)0x0) goto LAB_00229494;
    goto LAB_002295aa;
  }
  goto LAB_00229150;
LAB_002291be:
  do {
    piVar17 = piVar13;
    uVar4 = piVar17[4];
    uVar1 = piVar17[5];
    bVar20 = uVar4 <= uVar9;
    if (uVar1 < uVar11 || uVar11 - uVar1 < (uint)bVar20) {
      bVar21 = uVar9 <= uVar4;
      uVar4 = uVar4 - uVar9;
      if (uVar11 < uVar1 || uVar1 - uVar11 < (uint)bVar21) break;
      piVar8 = piVar17 + 1;
      piVar13 = (int *)*piVar8;
    }
    else {
      piVar13 = (int *)*piVar17;
      piVar8 = piVar17;
    }
  } while (piVar13 != (int *)0x0);
  iVar16 = *piVar8;
  if (iVar16 == 0) {
    puVar2 = (undefined4 *)
             __wrap__Znwj(0x20,uVar4,(uVar11 - uVar1) - (uint)!bVar20,
                          (uVar11 - uVar3) - (uint)(uVar7 > uVar9));
    puVar2[4] = uVar9;
    puVar2[5] = uVar11;
    piVar13 = DAT_0068b138;
    puVar2[6] = DAT_0068b134;
    puVar2[7] = piVar13;
    if (piVar13 != (int *)0x0) {
      piVar13 = piVar13 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar20 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar20);
      *piVar13 = *piVar13 + 1;
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = piVar17;
    *piVar8 = (int)puVar2;
    puVar6 = puVar2;
    if (*(int *)*piVar18 != 0) {
      *piVar18 = *(int *)*piVar18;
      puVar6 = (undefined4 *)*piVar8;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar6);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar13 = (int *)puVar2[6];
    piVar17 = (int *)puVar2[7];
  }
  else {
    piVar13 = *(int **)(iVar16 + 0x18);
    piVar17 = *(int **)(iVar16 + 0x1c);
  }
  if (piVar17 != (int *)0x0) {
    piVar8 = piVar17 + 1;
    do {
      ExclusiveAccess(piVar8);
      bVar20 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar20);
    *piVar8 = *piVar8 + 1;
  }
  if (piVar15 != (int *)0x0) {
    piVar8 = piVar15 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar16 = *piVar8;
      bVar20 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar20);
    *piVar8 = iVar16 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar16 == 0) {
      (**(code **)(*piVar15 + 8))(piVar15);
LAB_002295a6:
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_002295aa:
  bVar21 = *(char *)(iVar19 + 0x48) != '\0';
  bVar20 = *(char *)(iVar19 + 0x5c) != '\0' && bVar21;
  *(bool *)(iVar19 + 0x5c) = bVar20;
  *(bool *)(*piVar13 + 0x17) = bVar21 != bVar20;
  FUN_00255ed2(*(undefined4 *)(*piVar13 + 8),iVar19 + 0x20);
  if (piVar17 != (int *)0x0) {
    piVar15 = piVar17 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar19 = *piVar15;
      bVar20 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar20);
    *piVar15 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 0) {
      (**(code **)(*piVar17 + 8))(piVar17);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00229150:
  piVar10 = piVar10 + 1;
  if (piVar10 == local_34) goto LAB_00229616;
  goto LAB_0022915c;
}


// ==== 00229a2c  FUN_00229a2c  size=1534

/* WARNING: Removing unreachable block (ram,0x00229c92) */
/* WARNING: Removing unreachable block (ram,0x00229c98) */
/* WARNING: Removing unreachable block (ram,0x00229c9e) */
/* WARNING: Removing unreachable block (ram,0x00229ca2) */
/* WARNING: Removing unreachable block (ram,0x00229ca6) */
/* WARNING: Removing unreachable block (ram,0x00229e24) */
/* WARNING: Removing unreachable block (ram,0x00229e3c) */

void FUN_00229a2c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 local_70;
  int *local_6c;
  int *piStack_68;
  int *local_64;
  ushort local_60 [4];
  undefined4 local_58;
  undefined4 *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 auStack_40 [28];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/MouseScrollPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/MouseScrollPreprocessor.cpp",
                 0xc,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00229834(&local_4c,param_2 + 0x70);
  if (local_4c == local_48) {
LAB_00229f4a:
    if (local_4c != (int *)0x0) {
      __wrap__ZdlPv(local_4c);
    }
    piVar13 = *(int **)(param_1 + 4);
    while (piVar13 != (int *)(param_1 + 8)) {
      piVar1 = (int *)piVar13[1];
      if (*(int *)piVar13[6] == 0) {
        if (piVar1 == (int *)0x0) {
          piVar1 = piVar13 + 2;
          piVar18 = (int *)*piVar1;
          if ((int *)*piVar18 != piVar13) {
            do {
              iVar19 = *piVar1;
              piVar1 = (int *)(iVar19 + 8);
              piVar18 = (int *)*piVar1;
            } while (*piVar18 != iVar19);
          }
        }
        else {
          do {
            piVar18 = piVar1;
            piVar1 = (int *)*piVar18;
          } while ((int *)*piVar18 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar13) {
          *(int **)(param_1 + 4) = piVar18;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar13);
        piVar1 = (int *)piVar13[7];
        if (piVar1 != (int *)0x0) {
          piVar14 = piVar1 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar19 = *piVar14;
            bVar20 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar20);
          *piVar14 = iVar19 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar19 == 0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar13);
        piVar13 = piVar18;
      }
      else if (piVar1 == (int *)0x0) {
        piVar1 = piVar13 + 2;
        bVar20 = *(int **)*piVar1 != piVar13;
        piVar13 = (int *)*piVar1;
        if (bVar20) {
          do {
            iVar19 = *piVar1;
            piVar1 = (int *)(iVar19 + 8);
            piVar13 = (int *)*piVar1;
          } while (*piVar13 != iVar19);
        }
      }
      else {
        do {
          piVar13 = piVar1;
          piVar1 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
    }
    return;
  }
  piVar1 = (int *)(param_1 + 4);
  uVar22 = 0;
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13 = local_4c;
LAB_00229a7e:
  piVar18 = DAT_0068b138;
  iVar19 = *piVar13;
  if (*(char *)(iVar19 + 0x15) != '\0') {
    if (DAT_0068b138 != (int *)0x0) {
      piVar14 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar20 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar20);
      *piVar14 = *piVar14 + 1;
    }
    piVar14 = *(int **)(param_1 + 8);
    if (piVar14 != (int *)0x0) {
      uVar12 = *(uint *)(*(int *)(iVar19 + 8) + 0x28);
      uVar16 = *(uint *)(*(int *)(iVar19 + 8) + 0x2c);
      piVar2 = piVar14;
      do {
        uVar10 = piVar2[4];
        uVar5 = piVar2[5];
        if (uVar5 < uVar16 || uVar16 - uVar5 < (uint)(uVar10 <= uVar12)) {
          piVar11 = (int *)(param_1 + 8);
          if (uVar16 < uVar5 || uVar5 - uVar16 < (uint)(uVar12 <= uVar10)) goto LAB_00229c06;
          piVar2 = piVar2 + 1;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    local_60[0] = 0;
    FUN_0025c990(&local_54,param_2,local_60,0);
    if ((local_60[0] & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    FUN_00255a00(*local_54,*(undefined4 *)(iVar19 + 8),0,0xffffffff);
    uVar17 = *local_54;
    puVar3 = (undefined4 *)__wrap__Znwj(0x2c);
    *puVar3 = uVar22;
    puVar3[1] = uVar23;
    puVar3[2] = uVar24;
    puVar3[3] = uVar25;
    puVar3[7] = uVar22;
    puVar3[8] = uVar23;
    puVar3[9] = uVar24;
    puVar3[10] = uVar25;
    puVar3[4] = uVar22;
    puVar3[5] = uVar23;
    puVar3[6] = uVar24;
    puVar3[7] = uVar25;
    FUN_00254ae8(puVar3);
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *puVar3 = &PTR_FUN_0021b1ac_1_0058065c;
    FUN_00255cb6(uVar17,puVar3);
    piVar14 = (int *)puVar3[3];
    piVar2 = (int *)puVar3[4];
    if (piVar2 != (int *)0x0) {
      piVar11 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar11);
        bVar20 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar20);
      *piVar11 = *piVar11 + 1;
      do {
        ExclusiveAccess(piVar11);
        bVar20 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar20);
      *piVar11 = *piVar11 + 1;
    }
    piVar11 = DAT_0068b138;
    if (piVar18 != (int *)0x0) {
      piVar11 = piVar18 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar6 = *piVar11;
        bVar20 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar20);
      *piVar11 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      piVar11 = DAT_0068b138;
      if (iVar6 == 0) {
        (**(code **)(*piVar18 + 8))(piVar18);
        std::__ndk1::__shared_weak_count::__release_weak();
        piVar11 = DAT_0068b138;
      }
    }
    DAT_0068b138 = piVar11;
    if (piVar11 != (int *)0x0) {
      piVar18 = piVar11 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = *piVar18 + 1;
    }
    if (piVar2 != (int *)0x0) {
      piVar18 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar11 != (int *)0x0) {
      piVar18 = piVar11 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar17 = *(undefined4 *)(iVar19 + 0xc);
    local_6c = *(int **)(iVar19 + 0x10);
    iVar6 = *piVar14;
    if (local_6c == (int *)0x0) {
      local_6c = (int *)0x0;
      puVar3 = *(undefined4 **)(iVar6 + 0x24);
      if (puVar3 < *(undefined4 **)(iVar6 + 0x28)) goto LAB_00229cb8;
LAB_00229d50:
      local_70 = uVar17;
      FUN_00219c64(iVar6 + 0x20,&local_70);
    }
    else {
      piVar18 = local_6c + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = *piVar18 + 1;
      puVar3 = *(undefined4 **)(iVar6 + 0x24);
      if (*(undefined4 **)(iVar6 + 0x28) <= puVar3) goto LAB_00229d50;
LAB_00229cb8:
      piVar18 = local_6c;
      *puVar3 = 0;
      puVar3[1] = 0;
      local_6c = (int *)0x0;
      piVar15 = (int *)puVar3[1];
      local_70 = 0;
      *puVar3 = uVar17;
      puVar3[1] = piVar18;
      piVar18 = local_6c;
      uVar17 = DAT_0068b134;
      piVar11 = DAT_0068b138;
      if (piVar15 != (int *)0x0) {
        piVar11 = piVar15 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar20 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar20);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        uVar17 = DAT_0068b134;
        piVar11 = DAT_0068b138;
        if (iVar8 == 0) {
          (**(code **)(*piVar15 + 8))(piVar15);
          std::__ndk1::__shared_weak_count::__release_weak();
          piVar18 = local_6c;
          uVar17 = DAT_0068b134;
          piVar11 = DAT_0068b138;
        }
      }
      local_6c = piVar11;
      local_70 = uVar17;
      DAT_0068b134 = local_70;
      DAT_0068b138 = local_6c;
      if (local_6c != (int *)0x0) {
        piVar11 = local_6c + 1;
        do {
          ExclusiveAccess(piVar11);
          bVar20 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar20);
        *piVar11 = *piVar11 + 1;
      }
      if (piVar18 != (int *)0x0) {
        piVar11 = piVar18 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar20 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar20);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 0) {
          (**(code **)(*piVar18 + 8))(piVar18);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      *(undefined4 **)(iVar6 + 0x24) = puVar3 + 2;
    }
    if (local_6c != (int *)0x0) {
      piVar18 = local_6c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_6c + 8))(local_6c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_70 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0x28);
    local_6c = *(int **)(*(int *)(iVar19 + 8) + 0x2c);
    if (piVar2 != (int *)0x0) {
      piVar18 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = *piVar18 + 1;
    }
    piStack_68 = piVar14;
    local_64 = piVar2;
    FUN_00219de0(auStack_40,piVar1,&local_70,&local_70);
    if (local_64 != (int *)0x0) {
      piVar18 = local_64 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_64 + 8))(local_64);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (local_50 != (int *)0x0) {
      piVar18 = local_50 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar6 = *piVar18;
        bVar20 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar20);
      *piVar18 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 0) {
        (**(code **)(*local_50 + 8))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    goto LAB_00229efc;
  }
  goto LAB_00229a72;
LAB_00229c06:
  do {
    piVar2 = piVar14;
    uVar7 = piVar2[4];
    uVar4 = piVar2[5];
    bVar20 = uVar7 <= uVar12;
    if (uVar4 < uVar16 || uVar16 - uVar4 < (uint)bVar20) {
      bVar21 = uVar12 <= uVar7;
      uVar7 = uVar7 - uVar12;
      if (uVar16 < uVar4 || uVar4 - uVar16 < (uint)bVar21) break;
      piVar11 = piVar2 + 1;
      piVar14 = (int *)*piVar11;
    }
    else {
      piVar14 = (int *)*piVar2;
      piVar11 = piVar2;
    }
  } while (piVar14 != (int *)0x0);
  iVar6 = *piVar11;
  if (iVar6 == 0) {
    puVar3 = (undefined4 *)
             __wrap__Znwj(0x20,uVar7,(uVar16 - uVar4) - (uint)!bVar20,
                          (uVar16 - uVar5) - (uint)(uVar10 > uVar12));
    puVar3[4] = uVar12;
    puVar3[5] = uVar16;
    piVar14 = DAT_0068b138;
    puVar3[6] = DAT_0068b134;
    puVar3[7] = piVar14;
    if (piVar14 != (int *)0x0) {
      piVar14 = piVar14 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar20 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar20);
      *piVar14 = *piVar14 + 1;
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = piVar2;
    *piVar11 = (int)puVar3;
    puVar9 = puVar3;
    if (*(int *)*piVar1 != 0) {
      *piVar1 = *(int *)*piVar1;
      puVar9 = (undefined4 *)*piVar11;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar9);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar14 = (int *)puVar3[6];
    piVar2 = (int *)puVar3[7];
  }
  else {
    piVar14 = *(int **)(iVar6 + 0x18);
    piVar2 = *(int **)(iVar6 + 0x1c);
  }
  if (piVar2 != (int *)0x0) {
    piVar11 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar11);
      bVar20 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar20);
    *piVar11 = *piVar11 + 1;
  }
  if (piVar18 != (int *)0x0) {
    piVar11 = piVar18 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar6 = *piVar11;
      bVar20 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar20);
    *piVar11 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar18 + 8))(piVar18);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00229efc:
  iVar6 = *piVar14;
  *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar19 + 0x54);
  *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar19 + 0x58);
  if (piVar2 != (int *)0x0) {
    piVar18 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar19 = *piVar18;
      bVar20 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar20);
    *piVar18 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_00229a72:
  piVar13 = piVar13 + 1;
  if (piVar13 == local_48) goto LAB_00229f4a;
  goto LAB_00229a7e;
}


// ==== 002bb880  FUN_002bb880  size=144

undefined4 *
FUN_002bb880(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = param_5;
  uVar1 = FUN_001a38de(param_4);
  *(undefined1 *)(param_1 + 3) = uVar1;
  uVar2 = __wrap__Znwj(0xd4);
  FUN_0057a3f4(uVar2,0xd4);
  FUN_00197610(uVar2);
  param_1[4] = uVar2;
  iVar3 = FUN_0037c160(param_4);
  if (iVar3 == 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/NUXController.cpp",
                 "Creating FirstTimeNUX");
    uVar2 = __wrap__Znwj(0x1c);
    FUN_002bbbb0(uVar2,param_2,param_1[4],*param_1,param_6,param_7);
  }
  else {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/NUXController.cpp",
                 "Creating FirstTimeNUXMinFlow for 3DoF NUX");
    uVar2 = __wrap__Znwj(4);
    FUN_002bc080();
  }
  piVar4 = (int *)param_1[1];
  param_1[1] = uVar2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  return param_1;
}


// ==== 002bb9f4  FUN_002bb9f4  size=128

void FUN_002bb9f4(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_r6;
  int unaff_r7;
  bool bVar6;
  
  iVar1 = *param_2;
  bVar6 = iVar1 == 4;
  if (bVar6) {
    iVar1 = param_2[0xe];
    unaff_r6 = param_2;
    unaff_r7 = param_3;
  }
  if (bVar6 && iVar1 == param_3) {
    unaff_r6[0xe] = param_4;
    *unaff_r6 = (uint)(param_4 != 0) << 2;
    uVar2 = FUN_002aeb54(4);
    uVar3 = FUN_002ae19c(unaff_r7);
    uVar4 = FUN_002aeb54(*unaff_r6);
    uVar5 = FUN_002ae19c(param_4);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/NUXController.cpp",
                 "BlockingBootState: %s component is transitioning from %s:%s to %s:%s",param_5,
                 uVar2,uVar3,uVar4,uVar5);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/NUXController.cpp",
               "%s:%d: Invariant failure (%s).SystemUXController::ExitBlockingBootState. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/NUX/NUXController.cpp",0x7f,
               "pendingLaunch.launchType == PendingLaunchType::BlockingBoot && pendingLaunch.blockingBootState == exitingState"
              );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002e8324  FUN_002e8324  size=194

void FUN_002e8324(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_1c;
  undefined1 auStack_1b [7];
  undefined1 *local_14;
  
  uVar1 = FUN_002e8d2c(param_2);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "Reset resetReason : %s",uVar1);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x40))(&local_1c);
    puVar2 = local_14;
    if ((local_1c & 1) == 0) {
      puVar2 = auStack_1b;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "Reset resetting current flow : %s",puVar2);
    if ((local_1c & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (param_2 != 7) {
    uVar1 = FUN_0026e8c4(param_1);
    FUN_002e8024(uVar1,*(undefined4 *)(param_1 + 0xa8));
    if (param_2 == 6) {
      FUN_0029fa6e(param_1);
      FUN_002f18cc();
      uVar1 = FUN_002eb438(param_1);
      FUN_002af48c(uVar1,1);
    }
  }
  uVar1 = FUN_00208e2c(param_1);
  FUN_002b7a10(uVar1,param_2);
  uVar1 = FUN_0025e054(param_1);
  FUN_0029e4bc(uVar1,param_2);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "Reset - Resetting lastNonSystemPackageName to empty");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_1 + 0xc4));
  FUN_003793f8(param_1);
  return;
}


// ==== 002e876c  FUN_002e876c  size=556

void FUN_002e876c(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,"OverlayFlowController::BeginFrame");
  FUN_002e9b80(param_1);
  iVar1 = param_1;
  if (*(int **)(param_2 + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x48))();
  }
  (**(code **)(*param_4 + 0x30))(param_4,iVar1);
  FUN_003793f8(param_2);
  piVar15 = *(int **)(param_2 + 0x10);
  if (piVar15 == (int *)0x0) {
    FUN_00208e2c(param_2);
    FUN_002b7982();
    uVar2 = *(undefined4 *)(param_2 + 0xb4);
    uVar3 = FUN_002ffdd8(param_2);
    uVar4 = FUN_0025e054(param_2);
    uVar5 = *(undefined4 *)(param_2 + 0xa8);
    uVar6 = *(undefined4 *)(param_2 + 0xb0);
    uVar7 = FUN_002eb438(param_2);
    uVar8 = FUN_003793f0(param_2);
    uVar9 = FUN_0029b11e(param_2);
    uVar10 = FUN_0029fa6e(param_2);
    uVar11 = FUN_003793f4(param_2);
    uVar12 = FUN_00208e2c(param_2);
    uVar13 = FUN_002bea08(param_2);
    uVar14 = FUN_001b249a(param_2);
    FUN_002ea0a0(param_1,param_4,uVar2,uVar3,uVar4,0,uVar6,uVar5,uVar7,uVar8,uVar9,uVar10,uVar11,
                 uVar12,uVar13,uVar14);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0xb4);
    uVar3 = FUN_002ffdd8(param_2);
    uVar4 = FUN_0025e054(param_2);
    uVar5 = *(undefined4 *)(param_2 + 0xa8);
    uVar6 = *(undefined4 *)(param_2 + 0xb0);
    uVar7 = FUN_002eb438(param_2);
    uVar8 = FUN_003793f0(param_2);
    uVar9 = FUN_0029b11e(param_2);
    uVar10 = FUN_0029fa6e(param_2);
    uVar11 = FUN_003793f4(param_2);
    uVar12 = FUN_00208e2c(param_2);
    uVar13 = FUN_002bea08(param_2);
    uVar14 = FUN_001b249a(param_2);
    (**(code **)(*piVar15 + 0x4c))
              (piVar15,param_4,uVar2,uVar3,uVar4,0,uVar6,uVar5,uVar7,uVar8,uVar9,uVar10,uVar11,
               uVar12,uVar13,uVar14);
    iVar1 = (**(code **)(**(int **)(param_2 + 0x10) + 0x48))();
    memcpy((void *)(param_1 + 4),(void *)(iVar1 + 4),0xb4);
    *(undefined1 *)(param_1 + 0xb8) = *(undefined1 *)(iVar1 + 0xb8);
    if (iVar1 != param_1) {
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar1 + 0xcc);
      FUN_002e8c64(param_1 + 0xbc,*(undefined4 *)(iVar1 + 0xc4),0);
    }
    memcpy((void *)(param_1 + 0xd0),(void *)(iVar1 + 0xd0),0x94);
    (**(code **)(**(int **)(param_2 + 0x10) + 0x38))
              (*(int **)(param_2 + 0x10),param_4,param_5,*(undefined4 *)(param_2 + 0xbc));
  }
  local_2c = 0;
  local_30 = param_3;
  iVar1 = FUN_003796dc(param_2);
  local_2c = iVar1 == 1;
  FUN_003ed880(*(undefined4 *)(param_2 + 0xc0),&local_30);
  (**(code **)*param_4)(param_4,param_5,param_1);
  uVar2 = FUN_001b249a(param_2);
  FUN_002fcda8(uVar2,param_1);
  uVar2 = FUN_0029fa6e(param_2);
  FUN_002f0000(uVar2,param_5,param_1);
  FUN_0053d514(auStack_28);
  return;
}


// ==== 002e89b8  FUN_002e89b8  size=300

void FUN_002e89b8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [180];
  undefined1 local_d0;
  undefined1 auStack_cc [16];
  undefined4 local_bc;
  undefined1 auStack_b8 [152];
  
  FUN_002e9b80(auStack_188);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    puVar1 = (undefined1 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x48))();
    memcpy(auStack_184,puVar1 + 4,0xb4);
    local_d0 = puVar1[0xb8];
    if (auStack_188 != puVar1) {
      local_bc = *(undefined4 *)(puVar1 + 0xcc);
      FUN_002e8c64(auStack_cc,*(undefined4 *)(puVar1 + 0xc4),0);
    }
    memcpy(auStack_b8,puVar1 + 0xd0,0x94);
  }
  uVar2 = FUN_001a3f18(param_1);
  FUN_0029c8fc(uVar2,param_4,param_5,auStack_188);
  (**(code **)(*param_3 + 4))(param_3,param_2,param_4,param_5,auStack_188);
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x3c))
              (piVar3,param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 0xbc));
  }
  uVar2 = FUN_0029fa6e(param_1);
  FUN_002f08d4(uVar2,auStack_188);
  if ((int)((uint)*(byte *)(param_5 + 0x1c) << 0x1c) < 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "HomeButtonPressDetected (0)");
    iVar5 = *(int *)(param_1 + 0x10);
    iVar4 = FUN_003797aa(param_1);
    if (((iVar5 != iVar4) &&
        (iVar5 = *(int *)(param_1 + 0x10), iVar4 = FUN_003031e4(param_1), iVar5 != iVar4)) &&
       (iVar4 = FUN_002ea3e2(auStack_188), iVar4 == 0)) {
      *(undefined1 *)(param_1 + 0xd0) = 1;
    }
  }
  if (*(char *)(param_1 + 0xd0) != '\0') {
    *(undefined1 *)(param_1 + 0xd0) = 0;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "ResumePrimaryClient");
    FUN_002e8324(param_1,1);
    (**(code **)(**(int **)(param_1 + 0xb8) + 8))
              (*(int **)(param_1 + 0xb8),"disappear1",0x3f800000,"dismiss_overlay",0,0xffffffff);
  }
  FUN_002ea024(auStack_188);
  return;
}


// ==== 002e8b0c  FUN_002e8b0c  size=286

void FUN_002e8b0c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t __n;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  bool bVar9;
  
  if (param_2[0xd] == 0) {
    bVar1 = *param_2;
    bVar2 = *(byte *)(param_1 + 0xc4);
    uVar3 = *(uint *)(param_2 + 4);
    bVar8 = bVar1 & 1;
    __n = *(size_t *)(param_1 + 200);
    if ((bVar1 & 1) == 0) {
      uVar3 = (uint)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      __n = (size_t)(bVar2 >> 1);
    }
    if (__n == uVar3) {
      pbVar5 = *(byte **)(param_2 + 8);
      pbVar7 = (byte *)(param_1 + 0xc5);
      if ((bVar1 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
      if ((bVar2 & 1) == 0) {
        if (__n != 0) {
          uVar3 = (uint)(bVar2 >> 1);
          do {
            bVar1 = *pbVar5;
            bVar2 = *pbVar7;
            if (bVar2 != bVar1) break;
            pbVar5 = pbVar5 + 1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          bVar9 = bVar2 != bVar1;
          goto LAB_002e8b94;
        }
      }
      else if (__n != 0) {
        iVar6 = memcmp(*(void **)(param_1 + 0xcc),pbVar5,__n);
        bVar9 = iVar6 != 0;
        goto LAB_002e8b94;
      }
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
  }
  else {
    bVar9 = false;
    bVar8 = *param_2 & 1;
  }
LAB_002e8b94:
  pbVar5 = *(byte **)(param_2 + 8);
  if (bVar8 == 0) {
    pbVar5 = param_2 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "OnPrimaryPackageChange primaryPackage:%s immersiveAppChanged:%i forceSilentUpdate:%i"
               ,pbVar5,bVar9,param_3);
  if ((bVar9 != false) && (param_3 == 0)) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "Non system primary client change: ready to sleep");
    uVar4 = 6;
    if (param_2[0xc] == 0) {
      uVar4 = 4;
    }
    FUN_002e8324(param_1,uVar4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0xc4),param_2);
    if ((*(byte *)(param_1 + 0xc4) & 1) == 0) {
      iVar6 = param_1 + 0xc5;
    }
    else {
      iVar6 = *(int *)(param_1 + 0xcc);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
                 "OnPrimaryPackageChange Setting lastNonSystemPackageName = %s",iVar6);
  }
  uVar4 = FUN_002f82ce(param_1);
  FUN_002e95b6(uVar4,param_2,bVar9);
  uVar4 = FUN_003797aa(param_1);
  FUN_002e7b98(uVar4,param_2,bVar9);
  uVar4 = FUN_003031e4(param_1);
  FUN_002e903c(uVar4,param_2,bVar9);
  FUN_003793f8(param_1);
  return;
}


// ==== 002e8c44  FUN_002e8c44  size=24

void FUN_002e8c44(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/FlowControl/OverlayFlowController.cpp",
               "RequestResumePrimaryClient");
  *(undefined1 *)(param_1 + 0xd0) = 1;
  return;
}


// ==== 002ae958  FUN_002ae958  size=234

undefined4
FUN_002ae958(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_3c;
  int local_38;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  FUN_0053d2a4(local_30,"intent_data");
  if ((local_30[0] & 1) == 0) {
    local_2c = (uint)(local_30[0] >> 1);
  }
  if (((local_2c == 0x16) &&
      (iVar1 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((uint)local_30,0,(char *)0xffffffff,0xe031b), iVar1 == 0)) &&
     (iVar1 = FUN_0037e428(*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(&local_3c);
    iVar1 = local_38;
    if (local_3c != 0) {
      local_38 = local_3c;
      __wrap__ZdlPv(local_3c);
    }
    if (local_3c != iVar1) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/OverlaySystemUXController.cpp",
                   "Foregrounding Desktop, pre-exiting apps found!");
      FUN_002f22c8(*(undefined4 *)(param_1 + 0x14),0);
      uVar7 = 1;
      goto LAB_002aea2c;
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  uVar9 = *(undefined4 *)(param_1 + 0x28);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  uVar7 = FUN_0025e054(*(undefined4 *)(param_1 + 0x2c));
  uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0x2c));
  uVar3 = FUN_002eb438(*(undefined4 *)(param_1 + 0x2c));
  uVar4 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x2c));
  uVar10 = *(undefined4 *)(param_1 + 8);
  uVar5 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x20));
  uVar7 = FUN_002ac07c(uVar8,uVar6,param_2,param_3,param_4,param_5,uVar9,uVar7,uVar2,uVar3,uVar4,
                       uVar10,uVar5,param_1);
LAB_002aea2c:
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return uVar7;
}


// ==== 002cdae0  FUN_002cdae0  size=6310

/* WARNING: Removing unreachable block (ram,0x002cfa62) */

void FUN_002cdae0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 byte *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  float fVar14;
  ulonglong *puVar15;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar16;
  byte *pbVar17;
  uint in_fpscr;
  ulonglong local_208;
  undefined4 local_200;
  undefined8 local_130;
  int local_128;
  byte **local_c0;
  byte **local_bc;
  byte **local_b8;
  byte **local_b4;
  undefined4 uStack_b0;
  undefined4 *local_ac;
  int local_a8;
  byte *local_a4;
  byte *local_a0;
  byte local_9c;
  undefined2 uStack_9b;
  undefined1 uStack_99;
  byte *local_98;
  byte *local_94;
  byte local_90;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  byte *local_78;
  float local_74;
  byte *local_70 [2];
  undefined4 local_68;
  byte **local_64 [2];
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  byte *local_48;
  undefined4 uStack_44;
  byte *local_40;
  byte *local_3c;
  
  uVar4 = (**(code **)(*param_1 + 0x68))(param_1);
  switch(param_8) {
  case 2:
  case 3:
    goto switchD_002cdb0a_caseD_2;
  case 4:
    iVar6 = FUN_004c5268(param_2,&local_80,"cursor visibility");
    if (iVar6 == 0) {
      return;
    }
    local_9c = 0x69;
    local_a0 = (byte *)0x616d230a;
    uStack_9b = 0x6e;
    (**(code **)(*param_1 + 0x104))(param_1,&local_a0,local_80);
    local_94 = local_98;
    pbVar7 = local_a0;
    break;
  case 5:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"cursor shape");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 != 0) {
      uStack_7c = 0x69;
      local_80 = (byte *)0x616d230a;
      uStack_7b = 0x6e;
      (**(code **)(*param_1 + 0x100))(param_1,&local_80,&local_a0);
      goto LAB_002ced96;
    }
    break;
  case 6:
    iVar6 = FUN_004c5184(param_2,&local_a0,"version");
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_004c59b4(param_2,local_a0 == (byte *)0x3,
                         "Invalid configuration version specified, other than version 3.");
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_004c5184(param_2,&local_80,"width");
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_004c5184(param_2,&local_48,"height");
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_004c5184(param_2,&local_58,"format");
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_004c5184(param_2,local_64,"shape");
    if (iVar6 == 0) {
      return;
    }
    FUN_004c522c(param_2,local_70,"pixel density",0x1248);
    FUN_004c522c(param_2,&local_3c,"render thread id",0);
    local_b8 = (byte **)local_3c;
    local_c0 = local_64[0];
    local_bc = (byte **)local_70[0];
    (**(code **)(*param_1 + 0xc0))(param_1,local_80,local_48,local_58);
    return;
  case 7:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    uVar4 = FUN_004c5610(param_2,&local_a0,"Control bar state JSON.");
    iVar6 = FUN_004c59b4(param_2,uVar4,"Empty control bar state JSON.");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 != 0) {
      iVar6 = __wrap__Znwj(0x18);
      FUN_00502154(iVar6,0);
      local_80 = (byte *)0x0;
      uStack_7c = 0;
      uStack_7b = 0;
      uStack_79 = 0;
      local_78 = (byte *)0x0;
      uVar4 = thunk_FUN_004fdba4(&local_a0,iVar6,&local_80);
      iVar8 = FUN_004c59b4(param_2,uVar4,"Invalid control bar state JSON.");
      if (iVar8 == 0) {
        pbVar7 = local_78;
        if (((uint)local_80 & 1) == 0) {
          pbVar7 = (byte *)((int)&local_80 + 1);
        }
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                     "Invalid control bar state JSON: %s.",pbVar7);
      }
      else {
        local_a8 = iVar6;
        (**(code **)(*param_1 + 0x168))(param_1,&local_a8);
        iVar8 = local_a8;
        iVar6 = 0;
        local_a8 = 0;
        if (iVar8 != 0) {
          FUN_005027f0();
          __wrap__ZdlPv();
          iVar6 = 0;
        }
      }
      if (((uint)local_80 & 1) != 0) {
        __wrap__ZdlPv(local_78);
      }
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) goto LAB_002cee30;
    }
    break;
  case 8:
    local_9c = 0x69;
    local_a0 = (byte *)0x616d230a;
    uStack_9b = 0x6e;
    (**(code **)(*param_1 + 0x108))(param_1,&local_a0,1);
    local_94 = local_98;
    pbVar7 = local_a0;
    break;
  case 9:
    local_9c = 0x69;
    local_a0 = (byte *)0x616d230a;
    uStack_9b = 0x6e;
    (**(code **)(*param_1 + 0x108))(param_1,&local_a0,0);
    local_94 = local_98;
    pbVar7 = local_a0;
    break;
  default:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                 "Unsupported command passed to namespace handler.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x23:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    local_48 = (byte *)0x0;
    uStack_44 = 0;
    local_40 = (byte *)0x0;
    local_58 = (byte *)0x0;
    local_54 = 0;
    local_50 = 0;
    iVar6 = FUN_004c5610(param_2,&local_a0,"Tooltip Configuration Json");
    if (iVar6 == 0) {
LAB_002ced64:
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                   "Unable to parse TooltipShow shell command: defaulting to hidden tooltip.");
      (**(code **)(*param_1 + 0x15c))(param_1);
    }
    else {
      local_bc = local_70;
      local_b8 = &local_3c;
      local_c0 = (byte **)&local_58;
      iVar6 = FUN_00330054(&local_a0,&local_80,&local_48,local_64);
      if (iVar6 == 0) goto LAB_002ced64;
      iVar6 = (**(code **)(*param_1 + 0x184))(param_1,&local_58);
      if (iVar6 == 0) {
        uVar16 = local_50;
        if (((uint)local_58 & 1) == 0) {
          uVar16 = (int)&local_58 + 1;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                     "Unable to find tooltip host layer %s.",uVar16);
        (**(code **)(*param_1 + 0x15c))(param_1);
      }
      else {
        iVar8 = __wrap__Znwj(0x14);
        pbVar17 = local_3c;
        pbVar7 = local_70[0];
        (**(code **)(*param_1 + 0x68))(param_1);
        uStack_b0 = FUN_0026e20c();
        local_b8 = local_64[0];
        local_c0 = (byte **)pbVar17;
        local_bc = &local_48;
        local_b4 = &local_a0;
        local_ac = &local_80;
        FUN_0032ffa0(iVar8,iVar6,&local_58,pbVar7);
        local_84 = iVar8;
        (**(code **)(*param_1 + 0x158))(param_1,iVar6,&local_84);
        iVar6 = local_84;
        local_84 = 0;
        if (iVar6 != 0) {
          FUN_0032fffc();
          __wrap__ZdlPv();
        }
      }
    }
    if (((uint)local_58 & 1) != 0) {
      __wrap__ZdlPv(local_50);
    }
    goto LAB_002ced88;
  case 0x24:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x15c);
    goto LAB_002ceac0;
  case 0x25:
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    iVar6 = FUN_004c5610(param_2,&local_80,"Dialog Configuration Json");
    if (iVar6 != 0) {
      FUN_00325580(&local_a0);
      FUN_003256cc(&local_a0,&local_80);
      (**(code **)(*param_1 + 0x154))(param_1,&local_a0);
      if ((local_90 & 1) != 0) {
        __wrap__ZdlPv(local_88);
      }
      if ((local_9c & 1) != 0) {
        __wrap__ZdlPv(local_94);
      }
    }
    goto LAB_002cf518;
  case 0x26:
    FUN_00325580(&local_a0);
    FUN_0032569c();
    (**(code **)(*param_1 + 0x154))(param_1,&local_a0);
    if ((local_90 & 1) != 0) {
      __wrap__ZdlPv(local_88);
    }
    if ((local_9c & 1) == 0) {
      return;
    }
    goto LAB_002cee68;
  case 0x51:
    uVar4 = FUN_0026e2d8(uVar4);
    iVar6 = FUN_004c59b4(param_2,uVar4,"Log Telemetry for 1st party apps");
    if (iVar6 == 0) {
      return;
    }
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"event name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (((iVar6 != 0) &&
        (iVar6 = FUN_004c5184(param_2,&local_48,"log timestamp?"), local_94 = local_98,
        pbVar7 = local_a0, iVar6 != 0)) &&
       (iVar6 = FUN_004c5184(param_2,&local_58,"format for the extras"), local_94 = local_98,
       pbVar7 = local_a0, iVar6 != 0)) {
      if (local_58 != (byte *)0x0) {
        if (local_58 == (byte *)0x1) {
          local_80 = (byte *)0x0;
          uStack_7c = 0;
          uStack_7b = 0;
          uStack_79 = 0;
          local_78 = (byte *)0x0;
          iVar6 = FUN_004c5610(param_2,&local_80,"blob data");
          if (iVar6 != 0) {
            (**(code **)(*param_1 + 0xc4))(param_1,&local_a0,local_48,&local_80);
          }
        }
        else {
          if (local_58 == (byte *)0x2) goto LAB_002ce376;
          local_78 = (byte *)__wrap__Znwj(0x30);
          iVar6 = *param_2;
          local_78[0x10] = 'y';
          local_78[0x11] = ' ';
          local_78[0x12] = 'e';
          local_78[0x13] = 'x';
          local_78[0x14] = 't';
          local_78[0x15] = 'r';
          local_78[0x16] = 'a';
          local_78[0x17] = 's';
          local_78[0x18] = ' ';
          local_78[0x19] = 'f';
          local_78[0x1a] = 'o';
          local_78[0x1b] = 'r';
          local_78[0x1c] = 'm';
          local_78[0x1d] = 'a';
          local_78[0x1e] = 't';
          local_78[0x1f] = '.';
          local_78[0] = 'I';
          local_78[1] = 'n';
          local_78[2] = 'v';
          local_78[3] = 'a';
          local_78[4] = 'l';
          local_78[5] = 'i';
          local_78[6] = 'd';
          local_78[7] = ' ';
          local_78[8] = 't';
          local_78[9] = 'e';
          local_78[10] = 'l';
          local_78[0xb] = 'e';
          local_78[0xc] = 'm';
          local_78[0xd] = 'e';
          local_78[0xe] = 't';
          local_78[0xf] = 'r';
          uStack_7c = 0x20;
          uStack_7b = 0;
          uStack_79 = 0;
          local_78[0x20] = 0;
          local_80 = &DAT_00000031;
          (**(code **)(iVar6 + 8))(param_2,&local_80);
        }
        goto LAB_002ced96;
      }
LAB_002ce376:
      local_78 = (byte *)0x0;
      local_80 = (byte *)0x0;
      uStack_7c = 0;
      uStack_7b = 0;
      uStack_79 = 0;
      iVar6 = FUN_004c561c(param_2,&local_80);
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 200))(param_1,&local_a0,local_48,&local_80);
      }
      pbVar17 = local_80;
      local_94 = local_98;
      pbVar7 = local_a0;
      if (local_80 != (byte *)0x0) {
        pbVar7 = (byte *)CONCAT13(uStack_79,CONCAT21(uStack_7b,uStack_7c));
        pbVar13 = local_80;
        while (pbVar2 = pbVar7, local_80 = pbVar13, pbVar2 != pbVar17) {
          pbVar7 = pbVar2 + -0xc;
          if ((*pbVar7 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
            pbVar13 = local_80;
          }
        }
        uStack_7c = SUB41(pbVar17,0);
        uStack_7b = (undefined2)((uint)pbVar17 >> 8);
        uStack_79 = (undefined1)((uint)pbVar17 >> 0x18);
        goto LAB_002cee4e;
      }
    }
    break;
  case 0x52:
    iVar6 = *param_1;
    uVar4 = 1;
    goto LAB_002ce51c;
  case 0x53:
    iVar6 = *param_1;
    uVar4 = 0;
LAB_002ce51c:
                    /* WARNING: Could not recover jumptable at 0x002ce52e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 0xfc))(param_1,uVar4);
    return;
  case 0x54:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"navigation route");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 != 0) {
      (**(code **)(*param_1 + 0x70))(param_1,&local_a0);
      local_94 = local_98;
      pbVar7 = local_a0;
    }
    break;
  case 0x55:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    local_80 = (byte *)0x1;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"cooperative state");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 != 0) {
      uVar5 = FUN_00325354(&local_a0,&local_80);
      iVar6 = FUN_004c59b4(param_2,uVar5,"Invalid Cooperative State specified by Panel.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        pbVar7 = (byte *)FUN_0026e20c(uVar4);
        pbVar17 = *(byte **)(pbVar7 + 8);
        bVar1 = *pbVar7;
        uVar5 = FUN_00325344(local_80);
        if ((bVar1 & 1) == 0) {
          pbVar17 = pbVar7 + 1;
        }
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                     "PanelApp %s requests Cooperative State change:%s",pbVar17,uVar5);
        if ((local_80 == (byte *)0x2) && (iVar6 = FUN_0026e2e4(uVar4), iVar6 == 0)) {
          (**(code **)(*param_5 + 0x14))(param_5,uVar4);
          local_94 = local_98;
          pbVar7 = local_a0;
        }
        else {
          (**(code **)(*param_1 + 0x170))(param_1,local_80);
          local_94 = local_98;
          pbVar7 = local_a0;
        }
      }
    }
    break;
  case 0x58:
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    FUN_00502154(&local_a0,0);
    local_48 = (byte *)0x0;
    uStack_44 = 0;
    local_40 = (byte *)0x0;
    iVar6 = FUN_004c5610(param_2,&local_80,"json payload");
    if (iVar6 != 0) {
      uVar4 = FUN_004fdba4(&local_80,&local_a0,&local_48);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Failed to parse JSON payload.");
      if (iVar6 != 0) {
        uVar4 = FUN_005051bc(&local_a0,"layerName");
        uVar5 = FUN_005058f8();
        iVar6 = FUN_004c59b4(param_2,uVar5,"Invalid message, no layer specified.");
        if (iVar6 != 0) {
          FUN_00502c3c(&local_58,uVar4);
          iVar6 = (**(code **)(*param_1 + 0x184))(param_1,&local_58);
          if (((uint)local_58 & 1) != 0) {
            __wrap__ZdlPv(local_50);
          }
          iVar8 = FUN_004c59b4(param_2,iVar6 != 0,"Invalid layer name.");
          if (iVar8 != 0) {
            FUN_005051bc(&local_a0,"superSample");
            iVar8 = FUN_00505878();
            if (iVar8 == 0) {
              uVar16 = 0;
            }
            else {
              FUN_005051bc(&local_a0,"superSampleNormal");
              uVar16 = FUN_00505878();
            }
            iVar8 = FUN_004c59b4(param_2,uVar16 ^ 1,
                                 "Only one of supersampling options should be set.");
            if (iVar8 != 0) {
              FUN_005051bc(&local_a0,"sharpenQuality");
              iVar8 = FUN_00505878();
              if (iVar8 == 0) {
                uVar16 = 0;
              }
              else {
                FUN_005051bc(&local_a0,"sharpenNormal");
                uVar16 = FUN_00505878();
              }
              iVar8 = FUN_004c59b4(param_2,uVar16 ^ 1,
                                   "Only one of sharpening options should be set.");
              if (iVar8 != 0) {
                pbVar7 = local_78;
                if (((uint)local_80 & 1) == 0) {
                  pbVar7 = (byte *)((int)&local_80 + 1);
                }
                FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp"
                             ,"Called layerOptions with %s",pbVar7);
                FUN_005051bc(&local_a0,"bicubic");
                iVar8 = FUN_00505878();
                if (iVar8 != 0) {
                  FUN_005051bc(&local_a0,"bicubic");
                  uVar4 = FUN_00503fa8();
                  FUN_00338890(iVar6,uVar4);
                }
                FUN_005051bc(&local_a0,"superSample");
                iVar8 = FUN_00505878();
                if (iVar8 == 0) {
                  FUN_005051bc(&local_a0,"superSampleNormal");
                  iVar8 = FUN_00505878();
                  if (iVar8 != 0) {
                    FUN_005051bc(&local_a0,"superSampleNormal");
                    uVar4 = FUN_00503fa8();
                    FUN_00338884(iVar6,uVar4);
                  }
                }
                else {
                  FUN_005051bc(&local_a0,"superSample");
                  iVar8 = FUN_00503fa8();
                  uVar4 = 0;
                  if (iVar8 != 0) {
                    uVar4 = 2;
                  }
                  FUN_00338884(iVar6,uVar4);
                }
                FUN_005051bc(&local_a0,"sharpenQuality");
                iVar8 = FUN_00505878();
                if (iVar8 == 0) {
                  FUN_005051bc(&local_a0,"sharpenNormal");
                  iVar8 = FUN_00505878();
                  if (iVar8 != 0) {
                    FUN_005051bc(&local_a0,"sharpenNormal");
                    uVar4 = FUN_00503fa8();
                    FUN_0033888a(iVar6,uVar4);
                  }
                }
                else {
                  FUN_005051bc(&local_a0,"sharpenQuality");
                  iVar8 = FUN_00503fa8();
                  uVar4 = 0;
                  if (iVar8 != 0) {
                    uVar4 = 2;
                  }
                  FUN_0033888a(iVar6,uVar4);
                }
                FUN_005051bc(&local_a0,"disableCapture");
                iVar8 = FUN_00505878();
                if (iVar8 != 0) {
                  FUN_005051bc(&local_a0,"disableCapture");
                  uVar4 = FUN_00503fa8();
                  FUN_00338896(iVar6,uVar4);
                }
                FUN_005051bc(&local_a0,"disableProxyLayer");
                iVar8 = FUN_00505878();
                if (iVar8 != 0) {
                  FUN_005051bc(&local_a0,"disableProxyLayer");
                  uVar4 = FUN_00503fa8();
                  FUN_0033889c(iVar6,uVar4);
                }
                FUN_005051bc(&local_a0,"viewDependentRendering");
                iVar8 = FUN_00505878();
                if (iVar8 != 0) {
                  uVar4 = FUN_0037e3c2(param_3);
                  iVar8 = FUN_004c59b4(param_2,uVar4,
                                       "View dependent rendering is not enabled for this instance of Shell."
                                      );
                  if (iVar8 != 0) {
                    FUN_005051bc(&local_a0,"viewDependentRendering");
                    uVar4 = FUN_00503fa8();
                    FUN_003388a2(iVar6,uVar4);
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_002cf504;
  case 0x59:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    if (((iVar6 != 0) &&
        (iVar6 = thunk_FUN_004c5350(param_2,&local_80,"border radius type string"), iVar6 != 0)) &&
       ((iVar6 = FUN_003651a8(&local_58,&local_80), iVar6 != 0 &&
        ((iVar6 = FUN_004c4ff8(param_2,&local_48,"border radius in pixels"), iVar6 != 0 &&
         (iVar6 = FUN_004c59b4(param_2,~(uint)local_48 >> 0x1f,"Border radius must be positive."),
         iVar6 != 0)))))) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      if (iVar6 != 0) {
        uVar4 = (**(code **)(*param_1 + 0x60))(param_1,&local_a0,local_58,local_48);
        FUN_004c59b4(param_2,uVar4,"Failed to set layer border radius.");
      }
    }
    goto LAB_002ced96;
  case 0x5a:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (((((iVar6 != 0) &&
          (iVar6 = FUN_004c5184(param_2,&local_80,"width"), local_94 = local_98, pbVar7 = local_a0,
          iVar6 != 0)) &&
         (iVar6 = FUN_004c5184(param_2,&local_48,"height"), local_94 = local_98, pbVar7 = local_a0,
         iVar6 != 0)) &&
        ((iVar6 = FUN_004c5184(param_2,&local_58,"panel shape"), local_94 = local_98,
         pbVar7 = local_a0, iVar6 != 0 &&
         (iVar6 = FUN_004c5184(param_2,local_64,"panel stereo"), local_94 = local_98,
         pbVar7 = local_a0, iVar6 != 0)))) &&
       (iVar6 = FUN_004c59b4(param_2,local_80 != (byte *)0x0 && local_48 != (byte *)0x0,
                             "Surfaces must be configured to be of non-zero size"),
       local_94 = local_98, pbVar7 = local_a0, iVar6 != 0)) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 0xbc))(param_1);
        uVar4 = (**(code **)(*param_1 + 0x2c))(param_1);
        (**(code **)*param_5)(param_5,uVar4);
        local_c0 = (byte **)local_58;
        local_bc = local_64[0];
        uVar4 = (**(code **)(*param_1 + 0xd4))(param_1,&local_a0,local_80,local_48);
        FUN_004c59b4(param_2,uVar4,"Failure to resize layer. Most likely layer not found.");
        local_94 = local_98;
        pbVar7 = local_a0;
      }
    }
    break;
  case 0x5b:
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    FUN_00502154(&local_a0,0);
    local_48 = (byte *)0x0;
    uStack_44 = 0;
    local_40 = (byte *)0x0;
    iVar6 = FUN_004c5610(param_2,&local_80,"json payload");
    if (iVar6 != 0) {
      uVar4 = FUN_004fdba4(&local_80,&local_a0,&local_48);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Failed to parse JSON payload.");
      if (iVar6 != 0) {
        uVar4 = FUN_005051bc(&local_a0,"layerName");
        uVar5 = FUN_005051bc(&local_a0,"enabled");
        iVar6 = FUN_005058f8(uVar4);
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00505878(uVar5);
        }
        iVar6 = FUN_004c59b4(param_2,uVar9,"Invalid message payload.");
        if (iVar6 != 0) {
          FUN_00502c3c(&local_58,uVar4);
          uVar9 = FUN_00503fa8(uVar5);
          uVar9 = (**(code **)(*param_1 + 0xcc))(param_1,&local_58,uVar9);
          iVar6 = FUN_004c59b4(param_2,uVar9,"Invalid layerName.");
          if (((uint)local_58 & 1) != 0) {
            __wrap__ZdlPv(local_50);
          }
          if (iVar6 != 0) {
            uVar4 = FUN_00502af0(uVar4);
            uVar5 = FUN_00503fa8(uVar5);
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                         "Called LayerSuperSample on layer %s: %d",uVar4,uVar5);
          }
        }
      }
    }
    goto LAB_002cf504;
  case 0x5c:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if ((iVar6 != 0) &&
       (iVar6 = FUN_004c5268(param_2,&local_80,"density Scale factor"), local_94 = local_98,
       pbVar7 = local_a0, iVar6 != 0)) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        uVar4 = (**(code **)(*param_1 + 0xd0))(param_1,&local_a0,local_80);
        FUN_004c59b4(param_2,uVar4,"Failure to scale density. Most likely layer not found.");
        local_94 = local_98;
        pbVar7 = local_a0;
      }
    }
    break;
  case 0x5d:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (((iVar6 != 0) &&
        (iVar6 = FUN_004c5268(param_2,&local_80,"translate x"), local_94 = local_98,
        pbVar7 = local_a0, iVar6 != 0)) &&
       (iVar6 = FUN_004c5268(param_2,&local_48,"translate y"), local_94 = local_98,
       pbVar7 = local_a0, iVar6 != 0)) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        uVar16 = (**(code **)(*param_1 + 0x7c))(param_1,&local_a0);
        if ((uVar16 & 0xfffffffe) == 0xc) {
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                       "No current implementation for pixel to meter for equirect");
          local_94 = local_98;
          pbVar7 = local_a0;
        }
        else {
          uVar4 = (**(code **)(*param_1 + 0xd8))(param_1,&local_a0,local_80,local_48);
          FUN_004c59b4(param_2,uVar4,"Failure to position layer. Most likely layer not found.");
          local_94 = local_98;
          pbVar7 = local_a0;
        }
      }
    }
    break;
  case 0x5e:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    if (((iVar6 != 0) && (iVar6 = FUN_004c5184(param_2,&local_48,"show cursor"), iVar6 != 0)) &&
       (iVar6 = thunk_FUN_004c5350(param_2,&local_80,"cursor shape"), iVar6 != 0)) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      if (iVar6 != 0) {
        uVar4 = VectorUnsignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
        uVar4 = (**(code **)(*param_1 + 0x104))(param_1,&local_a0,uVar4);
        iVar6 = FUN_004c59b4(param_2,uVar4,
                             "Failure to set layer scale. Most likely layer not found.");
        if (iVar6 != 0) {
          uVar4 = (**(code **)(*param_1 + 0x100))(param_1,&local_a0,&local_80);
          FUN_004c59b4(param_2,uVar4,"Failure to set cursor shape. Most likely layer not found.");
        }
      }
    }
    goto LAB_002ced96;
  case 0x5f:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (((iVar6 != 0) &&
        (iVar6 = FUN_004c5184(param_2,&local_80,"layer visible"), local_94 = local_98,
        pbVar7 = local_a0, iVar6 != 0)) &&
       (iVar6 = FUN_004c5938(param_2,local_80 < (byte *)0x2,"layer visible"), local_94 = local_98,
       pbVar7 = local_a0, iVar6 != 0)) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        uVar4 = (**(code **)(*param_1 + 0x108))(param_1,&local_a0,local_80 != (byte *)0x1);
        FUN_004c59b4(param_2,uVar4,"Failed to set layer visibility for undefined layer.");
        local_94 = local_98;
        pbVar7 = local_a0;
      }
    }
    break;
  case 0x60:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    local_48 = (byte *)0x0;
    uStack_44 = 0;
    local_40 = (byte *)0x0;
    local_58 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    if (((iVar6 != 0) && (iVar6 = thunk_FUN_004c5350(param_2,&local_80,"origin name"), iVar6 != 0))
       && (iVar6 = FUN_004c5610(param_2,&local_48,"origin parameters"), iVar6 != 0)) {
      uVar5 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar5,"Panel application is not configured to support layers.");
      if (iVar6 != 0) {
        uVar5 = FUN_003ca21c(&local_80,&local_58);
        iVar6 = FUN_004c59b4(param_2,uVar5,"Invalid Layer Origin string specified.");
        if (iVar6 != 0) {
          uVar5 = FUN_003ca240(local_58,param_3);
          iVar6 = FUN_004c59b4(param_2,uVar5,"Panel app cannot configure origin.");
          if (iVar6 != 0) {
            if (local_58 == (byte *)0x6) {
              uVar4 = FUN_0026e432(uVar4);
            }
            else {
              uVar4 = 1;
            }
            iVar6 = FUN_003f080c(param_2,uVar4);
            if (iVar6 != 0) {
              uVar4 = (**(code **)(*param_1 + 0x124))(param_1,&local_a0,local_58,&local_48);
              FUN_004c59b4(param_2,uVar4,"Failed to set layer origin for undefined layer.");
            }
          }
        }
      }
    }
LAB_002ced88:
    if (((uint)local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
LAB_002ced96:
    pbVar17 = (byte *)((uint)local_80 & 1);
    pbVar13 = local_78;
joined_r0x002cdd0e:
    local_94 = local_98;
    pbVar7 = local_a0;
    if (pbVar17 != (byte *)0x0) {
LAB_002cee4e:
      __wrap__ZdlPv(pbVar13);
      local_94 = local_98;
      pbVar7 = local_a0;
    }
    break;
  case 0x61:
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    FUN_00502154(&local_a0,0);
    local_48 = (byte *)0x0;
    uStack_44 = 0;
    local_40 = (byte *)0x0;
    local_3c = (byte *)0x1;
    iVar6 = FUN_004c5610(param_2,&local_80,"json payload");
    if (iVar6 != 0) {
      uVar4 = FUN_004fdba4(&local_80,&local_a0,&local_48);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Failed to parse JSON payload.");
      if (iVar6 != 0) {
        uVar4 = FUN_005051bc(&local_a0,"child");
        uVar5 = FUN_005051bc(&local_a0,"parent");
        iVar6 = FUN_00504458(uVar4);
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00504458(uVar5);
        }
        iVar6 = FUN_004c59b4(param_2,uVar9,"Invalid message payload.");
        if (iVar6 != 0) {
          uVar9 = FUN_005050d8(uVar5,"type");
          uVar5 = FUN_005050d8(uVar5,"layer");
          uVar10 = FUN_005050d8(uVar4,"layer");
          uVar4 = FUN_005050d8(uVar4,"order");
          uVar11 = FUN_005058f8(uVar10);
          iVar6 = FUN_004c59b4(param_2,uVar11,"Invalid child layer.");
          if (iVar6 != 0) {
            iVar6 = FUN_005058f8(uVar9);
            if (iVar6 == 0) {
              uVar9 = 0;
            }
            else {
              FUN_00502c3c(&local_58,uVar9);
              uVar9 = FUN_003259b4(&local_58,&local_3c);
            }
            iVar8 = FUN_004c59b4(param_2,uVar9,"Invalid parent type.");
            if (iVar8 == 0) {
              if (iVar6 != 0) {
                iVar8 = 0;
                goto LAB_002cf2dc;
              }
            }
            else {
              if (local_3c == (byte *)0x0) {
                uVar9 = FUN_005058f8(uVar5);
              }
              else {
                uVar9 = 1;
              }
              iVar8 = FUN_004c59b4(param_2,uVar9,"Invalid parent layer.");
              if (iVar6 != 0) {
LAB_002cf2dc:
                if (((uint)local_58 & 1) != 0) {
                  __wrap__ZdlPv(local_50);
                }
              }
              if (iVar8 != 0) {
                iVar6 = FUN_005031a0(uVar4);
                if (iVar6 == 0) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = FUN_00502e28(uVar4);
                }
                FUN_00502c3c(local_64,uVar10);
                local_c0 = (byte **)local_3c;
                if (local_3c == (byte *)0x0) {
                  FUN_00502c3c(local_70,uVar5);
                }
                else {
                  local_70[0] = (byte *)((uint)local_70[0] & 0xffff0000);
                }
                local_bc = local_70;
                uVar4 = (**(code **)(*param_1 + 0x128))(param_1,local_64,iVar6,uVar4);
                FUN_004c59b4(param_2,uVar4,
                             "Invalid layer parent operation, one of the specified layers does not exist."
                            );
                if (((uint)local_70[0] & 1) != 0) {
                  __wrap__ZdlPv(local_68);
                }
                if (((byte)local_64[0] & 1) != 0) {
                  __wrap__ZdlPv(local_5c);
                }
              }
            }
          }
        }
      }
    }
LAB_002cf504:
    if (((uint)local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    FUN_005027f0(&local_a0);
LAB_002cf518:
    local_94 = local_78;
    if (((uint)local_80 & 1) == 0) {
      return;
    }
    goto LAB_002cee68;
  case 0x62:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (((iVar6 != 0) &&
        (iVar6 = FUN_004c5184(param_2,&local_80,"layer hittestable"), local_94 = local_98,
        pbVar7 = local_a0, iVar6 != 0)) &&
       (iVar6 = FUN_004c5938(param_2,local_80 < (byte *)0x2,"layer hittestable"),
       local_94 = local_98, pbVar7 = local_a0, iVar6 != 0)) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        uVar4 = (**(code **)(*param_1 + 0x120))(param_1,&local_a0,local_80 == (byte *)0x1);
        FUN_004c59b4(param_2,uVar4,"Failed to set layer hittestable for undefined layer.");
        local_94 = local_98;
        pbVar7 = local_a0;
      }
    }
    break;
  case 99:
    local_48 = (byte *)0x0;
    uStack_44 = 0;
    local_40 = (byte *)0x0;
    uVar4 = FUN_004c5610(param_2,&local_48,"Layer Clipping JSON");
    iVar6 = FUN_004c59b4(param_2,uVar4,"Layer clipping JSON must be specified.");
    local_94 = local_40;
    pbVar7 = local_48;
    if (iVar6 != 0) {
      FUN_00502154(&local_a0,0);
      local_58 = (byte *)0x0;
      local_54 = 0;
      local_50 = 0;
      uVar4 = thunk_FUN_004fdba4(&local_48,&local_a0,&local_58);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Layer clipping configuration is not valid JSON.");
      if (iVar6 == 0) {
        uVar16 = local_50;
        if (((uint)local_58 & 1) == 0) {
          uVar16 = (int)&local_58 + 1;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                     "Invalid layer clipping JSON: %s",uVar16);
      }
      else {
        uVar4 = FUN_005051bc(&local_a0,"layerName");
        uVar5 = FUN_005051bc(&local_a0,"u");
        uVar9 = FUN_005051bc(&local_a0,&DAT_00083d03);
        uVar10 = FUN_005051bc(&local_a0,"width");
        uVar11 = FUN_005051bc(&local_a0,"height");
        iVar6 = FUN_005058f8(uVar4);
        if ((((iVar6 == 0) || (iVar6 = FUN_005043a0(uVar5), iVar6 == 0)) ||
            (iVar6 = FUN_005043a0(uVar9), iVar6 == 0)) || (iVar6 = FUN_005043a0(uVar10), iVar6 == 0)
           ) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_005043a0(uVar11);
        }
        iVar6 = FUN_004c59b4(param_2,uVar12,
                             "Layer clipping configuration is missing required parameters.");
        if (iVar6 != 0) {
          FUN_00502c3c(local_64,uVar4);
          pbVar7 = (byte *)FUN_00503e10(uVar5);
          fVar14 = (float)FUN_00503e10(uVar9);
          pbVar17 = (byte *)FUN_00503e10(uVar10);
          local_74 = (float)FUN_00503e10(uVar11);
          fVar14 = (1.0 - fVar14) - local_74;
          uStack_7c = SUB41(fVar14,0);
          uStack_7b = (undefined2)((uint)fVar14 >> 8);
          uStack_79 = (undefined1)((uint)fVar14 >> 0x18);
          local_80 = pbVar7;
          local_78 = pbVar17;
          uVar4 = (**(code **)(*param_1 + 300))(param_1,local_64,&local_80);
          FUN_004c59b4(param_2,uVar4,"Clipping layer not found.");
          if (((byte)local_64[0] & 1) != 0) {
            __wrap__ZdlPv(local_5c);
          }
        }
      }
      if (((uint)local_58 & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
      FUN_005027f0(&local_a0);
      local_94 = local_40;
      pbVar7 = local_48;
    }
    break;
  case 100:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    iVar6 = thunk_FUN_004c5350(param_2,&local_a0,"layer name");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 != 0) {
      uVar4 = FUN_0026e2d2(uVar4);
      iVar6 = FUN_004c59b4(param_2,uVar4,"Panel application is not configured to support layers.");
      local_94 = local_98;
      pbVar7 = local_a0;
      if (iVar6 != 0) {
        (**(code **)(*param_1 + 0x180))(param_1,&local_a0,1);
        local_94 = local_98;
        pbVar7 = local_a0;
      }
    }
    break;
  case 0x65:
    uVar5 = FUN_0026e2c6(uVar4);
    iVar6 = FUN_003f080c(param_2,uVar5);
    iVar8 = FUN_004c4ff8(param_2,&local_48,"monitor flag");
    if (iVar6 == 0 || iVar8 == 0) {
      return;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                 "Received call to recoverInstances %d",local_48);
    local_98 = (byte *)0x0;
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    iVar6 = FUN_0026e170(uVar4);
    if (iVar6 != 0) {
      pbVar7 = (byte *)CONCAT13(uStack_99,CONCAT21(uStack_9b,local_9c));
      local_80 = (byte *)0x69727506;
      uStack_7c = 0;
      if (pbVar7 < local_98) {
        *(byte **)(pbVar7 + 8) = local_78;
        *(ulonglong *)pbVar7 = CONCAT17(uStack_79,CONCAT25(uStack_7b,0x69727506));
        pbVar7 = pbVar7 + 0xc;
        local_9c = (byte)pbVar7;
        uStack_9b = (undefined2)((uint)pbVar7 >> 8);
        uStack_99 = (undefined1)((uint)pbVar7 >> 0x18);
      }
      else {
        FUN_001a48a0(&local_a0,&local_80);
        if (((uint)local_80 & 1) != 0) {
          __wrap__ZdlPv(local_78);
        }
      }
      FUN_0026e130(uVar4);
      std::__ndk1::operator+((char *)&local_80,"ovrweb://pwa?packageName=");
      pbVar7 = (byte *)CONCAT13(uStack_99,CONCAT21(uStack_9b,local_9c));
      if (pbVar7 < local_98) {
        *(byte **)(pbVar7 + 8) = local_78;
        *(ulonglong *)pbVar7 = CONCAT17(uStack_79,CONCAT25(uStack_7b,CONCAT14(uStack_7c,local_80)));
        pbVar7 = pbVar7 + 0xc;
        local_9c = (byte)pbVar7;
        uStack_9b = (undefined2)((uint)pbVar7 >> 8);
        uStack_99 = (undefined1)((uint)pbVar7 >> 0x18);
      }
      else {
        FUN_001a48a0(&local_a0,&local_80);
        if (((uint)local_80 & 1) != 0) {
          __wrap__ZdlPv(local_78);
        }
      }
    }
    iVar6 = (**(code **)(*param_5 + 4))(param_5,local_48,uVar4,&local_a0);
    if (iVar6 == 0) {
      pbVar7 = (byte *)FUN_0026e20c(uVar4);
      pbVar17 = *(byte **)(pbVar7 + 8);
      if ((*pbVar7 & 1) == 0) {
        pbVar17 = pbVar7 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                   "Failed to recover instances for %s",pbVar17);
    }
    pbVar7 = local_a0;
    if (local_a0 == (byte *)0x0) {
      return;
    }
    pbVar17 = (byte *)CONCAT13(uStack_99,CONCAT21(uStack_9b,local_9c));
    local_94 = local_a0;
    while (pbVar13 = pbVar17, local_a0 = local_94, pbVar13 != pbVar7) {
      pbVar17 = pbVar13 + -0xc;
      if ((*pbVar17 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar13 + -4));
        local_94 = local_a0;
      }
    }
    local_9c = (byte)pbVar7;
    uStack_9b = (undefined2)((uint)pbVar7 >> 8);
    uStack_99 = (undefined1)((uint)pbVar7 >> 0x18);
    goto LAB_002cee68;
  case 0x66:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    uVar4 = FUN_004c5610(param_2,&local_a0,"Drag Configuration Json");
    iVar6 = FUN_004c59b4(param_2,uVar4,"Drag configuration must be specified");
    if (iVar6 == 0) {
      (**(code **)(*param_1 + 0x164))(param_1);
      local_94 = local_98;
      pbVar7 = local_a0;
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0x2c))(param_1);
      (**(code **)(*param_5 + 0x10))(&local_80,param_5,uVar4);
      local_b8 = (byte **)CONCAT13(uStack_79,CONCAT21(uStack_7b,uStack_7c));
      local_c0 = (byte **)param_6;
      local_bc = &local_a0;
      FUN_00325b5c(&local_80,param_1,param_4,param_7);
      iVar6 = FUN_004c59b4(param_2,local_80 != (byte *)0x0,"Invalid Drag Configuration");
      if (iVar6 == 0) {
        (**(code **)(*param_1 + 0x164))(param_1);
      }
      else {
        local_a4 = local_80;
        local_80 = (byte *)0x0;
        (**(code **)(*param_1 + 0x160))(param_1,&local_a4);
        pbVar7 = local_a4;
        local_a4 = (byte *)0x0;
        if (pbVar7 != (byte *)0x0) {
          FUN_003262c8();
          __wrap__ZdlPv();
        }
      }
      pbVar17 = local_80;
      local_80 = (byte *)0x0;
      local_94 = local_98;
      pbVar7 = local_a0;
      if (pbVar17 != (byte *)0x0) {
        pbVar13 = (byte *)FUN_003262c8();
        goto LAB_002cee4e;
      }
    }
    break;
  case 0x67:
    uVar4 = FUN_0026e38e(uVar4);
    iVar6 = FUN_003f080c(param_2,uVar4);
    if (iVar6 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                   "GetPanelPose requested from a non-supported panel. Contact VrShell!");
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 400);
    goto LAB_002ceac0;
  case 0x68:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x16c);
LAB_002ceac0:
                    /* WARNING: Could not recover jumptable at 0x002ceace. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  case 0x69:
    iVar6 = FUN_0033abac(param_1,param_2,param_5);
    if (iVar6 != 0) {
      return;
    }
    FUN_0033a9e0(param_1,param_2);
    (**(code **)(*param_1 + 0x68))(param_1);
    pbVar7 = (byte *)FUN_0026e20c();
    pbVar17 = *(byte **)(pbVar7 + 8);
    if ((*pbVar7 & 1) == 0) {
      pbVar17 = pbVar7 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                 "TheaterScreen already udpate to Json style. %s should update it",pbVar17);
    uVar4 = FUN_001e8f1c(param_9);
    (**(code **)(*param_1 + 0x68))(param_1);
    pbVar7 = (byte *)FUN_0026e20c();
    pbVar17 = *(byte **)(pbVar7 + 8);
    local_c0 = (byte **)0x1;
    if ((*pbVar7 & 1) == 0) {
      pbVar17 = pbVar7 + 1;
    }
    FUN_0034a314(uVar4,"PanelCommandHandler::TheaterScreenLegacyCommand",pbVar17,4);
    return;
  case 0x6a:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    uVar4 = FUN_004c5610(param_2,&local_a0,"Content display name JSON.");
    iVar6 = FUN_004c59b4(param_2,uVar4,"Empty content display name JSON.");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 == 0) break;
    iVar6 = __wrap__Znwj(0x18);
    FUN_00502154(iVar6,0);
    local_80 = (byte *)0x0;
    uStack_7c = 0;
    uStack_7b = 0;
    uStack_79 = 0;
    local_78 = (byte *)0x0;
    uVar4 = thunk_FUN_004fdba4(&local_a0,iVar6,&local_80);
    iVar8 = FUN_004c59b4(param_2,uVar4,"Invalid content display name JSON.");
    if (iVar8 == 0) {
      pbVar7 = local_78;
      if (((uint)local_80 & 1) == 0) {
        pbVar7 = (byte *)((int)&local_80 + 1);
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                   "Invalid content display name JSON: %s.",pbVar7);
    }
    else {
      uVar4 = FUN_005051bc(iVar6,"displayName");
      uVar5 = FUN_005058f8();
      iVar8 = FUN_004c59b4(param_2,uVar5,
                           "Invalid content display name IPC, missing displayName field");
      if (iVar8 != 0) {
        FUN_00502c3c(&local_48,uVar4);
        (**(code **)(*param_1 + 0x198))(param_1,&local_48);
        if (((uint)local_48 & 1) != 0) {
          __wrap__ZdlPv(local_40);
        }
      }
    }
    if (((uint)local_80 & 1) != 0) {
      __wrap__ZdlPv(local_78);
    }
LAB_002cee30:
    pbVar13 = (byte *)FUN_005027f0(iVar6);
    goto LAB_002cee4e;
  case 0x6b:
    iVar6 = FUN_0037e410(param_3);
    if (iVar6 != 0) {
      FUN_00502154(&stack0xffffffc8,0);
      local_48 = (byte *)0x0;
      uStack_44 = 0;
      local_40 = (byte *)0x0;
      iVar6 = FUN_004c5610(param_2,&stack0xffffffe0,"json payload");
      if (iVar6 != 0) {
        uVar4 = FUN_004fdba4(&stack0xffffffe0,&stack0xffffffc8,&local_48);
        iVar6 = FUN_004c59b4(param_2,uVar4,"Failed to parse JSON payload");
        if (iVar6 != 0) {
          uVar4 = FUN_005051bc(&stack0xffffffc8,"layerName");
          uVar5 = FUN_005058f8();
          iVar6 = FUN_004c59b4(param_2,uVar5,"Invalid message, no layer specified.");
          if (iVar6 != 0) {
            FUN_00502c3c(&local_130,uVar4);
            iVar6 = (**(code **)(*param_1 + 0x184))(param_1,&local_130);
            if (((byte)local_130 & 1) != 0) {
              __wrap__ZdlPv(local_128);
            }
            FUN_00502c3c(&local_54,uVar4);
            puVar15 = (ulonglong *)
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::insert((uint)&local_54,(char *)0x0);
            local_208 = *puVar15;
            local_200 = (undefined4)puVar15[1];
            *(undefined4 *)puVar15 = 0;
            *(undefined4 *)((int)puVar15 + 4) = 0;
            *(undefined4 *)(puVar15 + 1) = 0;
            puVar15 = (ulonglong *)
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((char *)&local_208);
            local_130 = *puVar15;
            local_128 = (int)puVar15[1];
            *(undefined4 *)puVar15 = 0;
            *(undefined4 *)((int)puVar15 + 4) = 0;
            *(undefined4 *)(puVar15 + 1) = 0;
            iVar8 = local_128;
            if ((local_130 & 1) == 0) {
              iVar8 = (int)&local_130 + 1;
            }
            iVar8 = FUN_004c59b4(param_2,iVar6 != 0,iVar8);
            if ((local_130 & 1) != 0) {
              __wrap__ZdlPv(local_128);
            }
            if ((local_208 & 1) != 0) {
              __wrap__ZdlPv(local_200);
            }
            if ((local_54 & 1) != 0) {
              __wrap__ZdlPv(local_4c);
            }
            if (iVar8 != 0) {
              uVar4 = FUN_005051bc(&stack0xffffffc8,"data");
              FUN_002cfb64(&local_130,uVar4,param_2);
              if ((char)local_5c != '\0') {
                FUN_002d00b4(&local_208,&local_130);
                local_4c = 0;
                local_54 = 0;
                local_50 = 0;
                local_54 = __wrap__Znwj(0xd4);
                uVar16 = local_54 + 0xd4;
                local_50 = local_54;
                local_4c = uVar16;
                FUN_002d00b4(local_54,&local_208);
                local_50 = uVar16;
                FUN_003396ca(iVar6,&local_54);
                uVar3 = local_54;
                uVar16 = local_50;
                if (local_54 != 0) {
                  for (; uVar16 != uVar3; uVar16 = FUN_002d01d4(uVar16 - 0xd4)) {
                  }
                  local_50 = uVar3;
                  __wrap__ZdlPv(local_54);
                }
                FUN_002d01d4(&local_208);
                if ((local_5c & 0xff) != 0) {
                  FUN_002d01d4(&local_130);
                }
              }
            }
          }
        }
      }
      if (((uint)local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      FUN_005027f0(&stack0xffffffc8);
    }
    return;
  case 0x6c:
    iVar6 = FUN_004c4ff8(param_2,&local_a0,"displayId");
    if (iVar6 == 0) {
      return;
    }
    (**(code **)(*param_1 + 0x1a8))(param_1,local_a0);
    return;
  case 0x85:
    local_a0 = (byte *)0x0;
    local_9c = 0;
    uStack_9b = 0;
    uStack_99 = 0;
    local_98 = (byte *)0x0;
    uVar5 = FUN_004c5610(param_2,&local_a0,"json payload");
    iVar6 = FUN_004c59b4(param_2,uVar5,"AdaptabilityModeRequest json not specified.");
    local_94 = local_98;
    pbVar7 = local_a0;
    if (iVar6 == 0) break;
    FUN_003172b0(&local_48,&local_a0);
    iVar6 = FUN_004c59b4(param_2,local_48 != (byte *)0x0,"Invalid AdaptabilityModeRequest json.");
    if (iVar6 != 0) {
      pbVar7 = (byte *)FUN_0026e20c(uVar4);
      pbVar17 = *(byte **)(pbVar7 + 8);
      bVar1 = *pbVar7;
      FUN_00317170(&local_80,*(undefined4 *)local_48);
      if ((bVar1 & 1) == 0) {
        pbVar17 = pbVar7 + 1;
      }
      pbVar7 = local_78;
      if (((uint)local_80 & 1) == 0) {
        pbVar7 = (byte *)((int)&local_80 + 1);
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/IPCHandlers/PanelCommandHandler.cpp",
                   "PanelApp %s requests Adaptability Mode change to: %s",pbVar17,pbVar7);
      if (((uint)local_80 & 1) != 0) {
        __wrap__ZdlPv(local_78);
      }
      iVar6 = (**(code **)(*param_5 + 8))(param_5);
      iVar8 = FUN_004c59b4(param_2,iVar6 != 0,"Could not get the AdaptabilityController.");
      if (iVar8 != 0) {
        FUN_00316546(iVar6,*(undefined4 *)local_48);
      }
    }
    pbVar17 = local_48;
    local_48 = (byte *)0x0;
    pbVar13 = pbVar17;
    goto joined_r0x002cdd0e;
  }
  if (((uint)pbVar7 & 1) == 0) {
switchD_002cdb0a_caseD_2:
    return;
  }
LAB_002cee68:
  __wrap__ZdlPv(local_94);
  return;
}


// ==== 001eb0f0  FUN_001eb0f0  size=108

undefined8 *
FUN_001eb0f0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)((int)param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = uVar2;
  *(undefined4 *)((int)param_1 + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 9) = uVar2;
  *(undefined4 *)((int)param_1 + 0x4c) = uVar3;
  *param_1 = 0;
  param_1[1] = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 0xd) = param_4;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 5) = uVar2;
  *(undefined4 *)((int)param_1 + 0x2c) = uVar3;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *(undefined4 *)((int)param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 7) = uVar3;
  *(undefined1 *)((int)param_1 + 0x6e) = 1;
  *(undefined2 *)((int)param_1 + 0x6c) = 0x100;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0x3f800000;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/PassthroughHandPresence.cpp",
               "Creating passthrough hand presence");
  return param_1;
}


// ==== 001eb1d8  FUN_001eb1d8  size=94

int FUN_001eb1d8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x48);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  piVar1 = (int *)*(int *)(param_1 + 0x34);
  while (piVar1 != (int *)0x0) {
    iVar2 = piVar1[3];
    iVar3 = *piVar1;
    piVar1[3] = 0;
    if (iVar2 != 0) {
      FUN_001ec078();
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar3;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001eb236  FUN_001eb236  size=214

void FUN_001eb236(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar3;
  uint uVar4;
  uint local_2c;
  undefined1 auStack_28 [8];
  
  uVar4 = *(uint *)(param_1 + 0x30);
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    local_2c = param_2;
    if (uVar1 < 2) {
      uVar3 = uVar4 - 1 & param_2;
    }
    else {
      uVar3 = param_2;
      if (uVar4 <= param_2) {
        FUN_0057a3fc(param_2,uVar4);
        uVar3 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x2c) + uVar3 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r4[1] == param_2) {
            if (unaff_r4[2] == param_2) {
LAB_001eb2f0:
              FUN_001ec0cc(unaff_r4[3],param_3);
              FUN_001a65f6(auStack_28,param_1 + 0x40,&local_2c,&local_2c);
              return;
            }
          }
          else if ((unaff_r4[1] & uVar4 - 1) != uVar3) {
            return;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r4[1];
          if (uVar1 == param_2) {
            if (unaff_r4[2] == param_2) goto LAB_001eb2f0;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar3) {
              return;
            }
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  return;
}


// ==== 001eb30c  FUN_001eb30c  size=50

void FUN_001eb30c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    piVar1 = *(int **)(param_1 + 0x48);
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      __wrap__ZdlPv();
    }
    iVar2 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar2 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}


// ==== 001eb33e  FUN_001eb33e  size=18

void FUN_001eb33e(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  local_c = param_2;
  FUN_001c703c(param_1 + 0x40,&local_c);
  return;
}


// ==== 001eb350  FUN_001eb350  size=216

void FUN_001eb350(undefined8 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *in_stack_00000008;
  int in_stack_0000000c;
  undefined8 *in_stack_00000010;
  int in_stack_00000014;
  
  if (in_stack_0000000c != 0) {
    uVar9 = in_stack_00000008[1];
    uVar10 = *(undefined8 *)((int)in_stack_00000008 + 0xc);
    uVar11 = *(undefined8 *)((int)in_stack_00000008 + 0x14);
    *param_1 = *in_stack_00000008;
    param_1[1] = uVar9;
    *(undefined8 *)((int)param_1 + 0xc) = uVar10;
    *(undefined8 *)((int)param_1 + 0x14) = uVar11;
  }
  uVar9 = DAT_006884a0;
  uVar10 = DAT_006884a8;
  if (in_stack_00000014 != 0) {
    uVar9 = *in_stack_00000010;
    uVar10 = in_stack_00000010[1];
  }
  *(undefined8 *)((int)param_1 + 0x1c) = uVar9;
  *(undefined8 *)((int)param_1 + 0x24) = uVar10;
  FUN_001eb460(param_1,param_2);
  piVar5 = *(int **)((int)param_1 + 0x34);
  if (piVar5 != (int *)0x0) {
    piVar4 = (int *)*param_2;
    piVar6 = (int *)param_2[1];
    if (piVar4 != piVar6) {
      do {
        if (piVar4 == piVar6) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) {
              return;
            }
            piVar4 = (int *)*param_2;
            piVar6 = (int *)param_2[1];
          } while (piVar4 == piVar6);
        }
        iVar3 = *piVar4;
        piVar7 = (int *)piVar4[1];
        if (piVar7 != (int *)0x0) {
          piVar1 = piVar7 + 1;
          do {
            ExclusiveAccess(piVar1);
            bVar8 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar8);
          *piVar1 = *piVar1 + 1;
        }
        if (iVar3 != 0) {
          uVar2 = piVar5[2];
          bVar8 = *(uint *)(iVar3 + 0x3c) == uVar2;
          if (bVar8) {
            uVar2 = (uint)*(byte *)((int)param_1 + 0x6d);
          }
          if (bVar8 && uVar2 == 0) {
            FUN_001ec1d8(piVar5[3],param_3);
          }
        }
        if (piVar7 != (int *)0x0) {
          piVar1 = piVar7 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar1);
            iVar3 = *piVar1;
            bVar8 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar8);
          *piVar1 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*piVar7 + 8))(piVar7);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        piVar4 = piVar4 + 2;
      } while( true );
    }
    do {
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return;
}


// ==== 001eb460  FUN_001eb460  size=560

void FUN_001eb460(int param_1,int *param_2)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int local_48;
  undefined4 uStack_44;
  int *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  uint *local_30;
  int local_2c [2];
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar12 = *(int **)(param_1 + 0x34);
  local_48 = 0;
  local_38 = 0x3f800000;
  if (piVar12 != (int *)0x0) {
    do {
      FUN_001a65f6(local_2c,&local_48,piVar12 + 2,piVar12 + 2);
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  piVar12 = (int *)*param_2;
  piVar8 = (int *)param_2[1];
  piVar14 = (int *)(param_1 + 0x2c);
  piVar11 = local_40;
joined_r0x001eb4a2:
  local_40 = piVar11;
  if (piVar12 == piVar8) {
    if (piVar11 != (int *)0x0) {
      do {
        local_2c[0] = piVar11[2];
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/PassthroughHandPresence.cpp",
                     "Erasing hand mask render");
        FUN_001ebc00(piVar14,local_2c);
        piVar11 = (int *)*piVar11;
        piVar12 = local_40;
      } while (piVar11 != (int *)0x0);
      while (piVar12 != (int *)0x0) {
        piVar12 = (int *)*piVar12;
        __wrap__ZdlPv();
      }
    }
    iVar13 = local_48;
    local_48 = 0;
    if (iVar13 != 0) {
      __wrap__ZdlPv();
    }
    return;
  }
  iVar13 = *piVar12;
  piVar11 = (int *)piVar12[1];
  if (piVar11 != (int *)0x0) {
    piVar16 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar16);
      bVar3 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar3);
    *piVar16 = *piVar16 + 1;
  }
  if ((iVar13 != 0) && (*(int *)(iVar13 + 0x44) == 1)) {
    uVar9 = *(uint *)(param_1 + 0x30);
    puVar1 = (uint *)(iVar13 + 0x3c);
    uVar10 = *puVar1;
    if (uVar9 != 0) {
      uVar4 = uVar9 - (uVar9 >> 1 & 0x55555555);
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
      uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar4 < 2) {
        uVar15 = uVar9 - 1 & uVar10;
      }
      else {
        uVar15 = uVar10;
        if (uVar9 <= uVar10) {
          FUN_0057a3fc(uVar10,uVar9);
          uVar15 = extraout_r1;
        }
      }
      piVar5 = *(int **)(*piVar14 + uVar15 * 4);
      piVar16 = piVar14;
      if (piVar5 != (int *)0x0) {
        piVar16 = (int *)*piVar5;
      }
      if (piVar5 != (int *)0x0 && piVar16 != (int *)0x0) {
        if (uVar4 < 2) {
          do {
            if (piVar16[1] == uVar10) {
              if (piVar16[2] == uVar10) goto LAB_001eb632;
            }
            else if ((piVar16[1] & uVar9 - 1) != uVar15) break;
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            uVar4 = piVar16[1];
            if (uVar4 == uVar10) {
              if (piVar16[2] == uVar10) goto LAB_001eb632;
            }
            else {
              if (uVar9 <= uVar4) {
                FUN_0057a3fc(uVar4,uVar9);
                uVar4 = extraout_r1_00;
              }
              if (uVar4 != uVar15) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    cVar2 = *(char *)(iVar13 + 0x40);
    local_30 = puVar1;
    FUN_001eba30(local_2c,piVar14,puVar1,&DAT_000d5418,&local_30,auStack_34);
    iVar13 = local_2c[0];
    uVar6 = __wrap__Znwj(0x6d0);
    FUN_001ebd50(uVar6,cVar2 == '\0',*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                 *(undefined1 *)(param_1 + 0x6c));
    iVar7 = *(int *)(iVar13 + 0xc);
    *(undefined4 *)(iVar13 + 0xc) = uVar6;
    if (iVar7 != 0) {
      FUN_001ec078();
      __wrap__ZdlPv();
    }
  }
  goto LAB_001eb5a8;
LAB_001eb632:
  FUN_001c703c(&local_48,puVar1);
LAB_001eb5a8:
  if (piVar11 != (int *)0x0) {
    piVar16 = piVar11 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar16);
      iVar13 = *piVar16;
      bVar3 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar3);
    *piVar16 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 0) {
      (**(code **)(*piVar11 + 8))(piVar11);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar12 = piVar12 + 2;
  piVar11 = local_40;
  goto joined_r0x001eb4a2;
}


// ==== 001eb808  FUN_001eb808  size=532

void FUN_001eb808(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  double in_stack_00000160;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined1 auStack_4e8 [1192];
  
  if (*(char *)(param_1 + 0x6d) != '\0') {
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (*(char *)(param_1 + 0x6e) != '\0') {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/PassthroughHandPresence.cpp",
                     "Resuming tracked keyboard hands overlay");
        (**(code **)(**(int **)(param_1 + 0x68) + 0xc))();
        *(undefined1 *)(param_1 + 0x6e) = 0;
      }
      FUN_003cda60(auStack_4e8);
      piVar4 = *(int **)(param_1 + 0x48);
      uVar8 = 0;
      uVar9 = uVar8;
      if (piVar4 != (int *)0x0) {
        uVar7 = *(uint *)(param_1 + 0x30);
        if (uVar7 != 0) {
          uVar9 = 0;
          uVar1 = uVar9;
joined_r0x001eb884:
          uVar8 = uVar1;
          if (uVar7 != 0) {
            uVar6 = piVar4[2];
            uVar2 = uVar7 - (uVar7 >> 1 & 0x55555555);
            uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
            uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
            if (uVar2 < 2) {
              uVar5 = uVar7 - 1 & uVar6;
            }
            else {
              uVar5 = uVar6;
              if (uVar7 <= uVar6) {
                FUN_0057a3fc(uVar6,uVar7);
                uVar5 = extraout_r1;
              }
            }
            piVar3 = *(int **)(*(int *)(param_1 + 0x2c) + uVar5 * 4);
            if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
              if (uVar2 < 2) {
                do {
                  if (piVar3[1] == uVar6) {
                    if (piVar3[2] == uVar6) goto LAB_001eb94a;
                  }
                  else if ((piVar3[1] & uVar7 - 1) != uVar5) break;
                  piVar3 = (int *)*piVar3;
                } while (piVar3 != (int *)0x0);
              }
              else {
                do {
                  uVar2 = piVar3[1];
                  if (uVar2 == uVar6) {
                    if (piVar3[2] == uVar6) goto LAB_001eb94a;
                  }
                  else {
                    if (uVar7 <= uVar2) {
                      FUN_0057a3fc(uVar2,uVar7);
                      uVar2 = extraout_r1_00;
                    }
                    if (uVar2 != uVar5) break;
                  }
                  piVar3 = (int *)*piVar3;
                } while (piVar3 != (int *)0x0);
              }
            }
          }
          goto LAB_001eb972;
        }
        do {
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
LAB_001eb988:
      *(double *)(param_1 + 0x58) = in_stack_00000160;
      FUN_003ce9d8(auStack_4e8,uVar8,uVar9);
      local_4f0 = 0;
      (**(code **)(**(int **)(param_1 + 0x68) + 0x10))
                (*(int **)(param_1 + 0x68),auStack_4e8,&local_4f0);
      FUN_00366c94(param_2,6,&local_4f0);
      return;
    }
    if ((5.0 < in_stack_00000160 - *(double *)(param_1 + 0x58)) &&
       (*(char *)(param_1 + 0x6e) == '\0')) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/PassthroughHandPresence.cpp",
                   "Pausing tracked keyboard hands overlay after due to inactivity");
      (**(code **)(**(int **)(param_1 + 0x68) + 8))();
      *(undefined1 *)(param_1 + 0x6e) = 1;
      return;
    }
  }
  return;
LAB_001eb94a:
  FUN_001ec10c(&local_4f0,piVar3[3]);
  uVar8 = local_4ec;
  if ((char)local_4f0 == '\0') {
    uVar8 = uVar1;
    uVar9 = local_4ec;
  }
LAB_001eb972:
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) goto LAB_001eb988;
  uVar7 = *(uint *)(param_1 + 0x30);
  uVar1 = uVar8;
  goto joined_r0x001eb884;
}


// ==== 00306e10  FUN_00306e10  size=12

bool FUN_00306e10(int param_1)

{
  return *(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x24);
}


// ==== 00306e1c  FUN_00306e1c  size=1626

void FUN_00306e1c(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  time_t tVar7;
  int iVar8;
  byte *extraout_r1;
  byte *pbVar9;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  byte local_10c [8];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  int local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined4 uStack_d8;
  byte local_d4 [4];
  undefined4 uStack_d0;
  undefined4 local_cc;
  byte bStack_c8;
  int iStack_c4;
  undefined4 local_c0;
  undefined2 local_bc;
  uint local_b8 [2];
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined4 local_9c;
  byte local_98 [8];
  undefined4 local_90;
  byte local_8c [8];
  undefined4 local_84;
  undefined2 local_80;
  uint local_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  int local_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_40 [7];
  
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "%s:%d: Invariant failure (%s).Trying to persist state but persistingState is %s. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",0xad,
                 "persistingState != PersistenceControllerPersistingState::Disabled","Disabled");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    uVar4 = 0;
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar8 = param_2[1];
    iVar11 = *param_2;
    local_58 = 0;
    local_48 = 0x3f800000;
    uStack_54 = uVar6;
    local_50 = iVar5;
    uStack_4c = uVar15;
    if (iVar11 != iVar8) {
      pbVar9 = local_d4;
      iVar2 = param_1 + 4;
      do {
        puVar14 = *(undefined4 **)(iVar11 + 0x10);
        for (puVar12 = *(undefined4 **)(iVar11 + 0xc); puVar12 != puVar14; puVar12 = puVar12 + 10) {
          if (puVar12[2] == 0) {
            FUN_002ad0fa(local_b8,&local_58,puVar12 + 6,puVar12 + 6);
            local_d4[0] = (byte)iVar5;
            bStack_c8 = (byte)uVar6;
            local_bc = 0;
            local_e0 = 0;
            local_e8 = 0;
            uStack_e4 = 0;
            uStack_d8 = uVar6;
            local_cc = uVar4;
            local_c0 = uVar15;
            uStack_d0 = uVar15;
            iStack_c4 = iVar5;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)local_b8);
            local_ac = CONCAT44(uStack_e4,local_e8);
            uStack_a4 = CONCAT71(uStack_df,local_e0);
            local_9c = uStack_d8;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_98);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_8c);
            local_80 = local_bc;
            local_f0 = 0x3f800000;
            local_100 = uVar4;
            uStack_fc = uVar6;
            local_f8 = iVar5;
            uStack_f4 = uVar15;
            FUN_00308c98(local_40,&local_100,local_b8,local_b8);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)local_78);
            local_5c = local_f0;
            local_6c = uVar4;
            uStack_68 = uVar6;
            iStack_64 = iVar5;
            uStack_60 = uVar15;
            FUN_00195820(&local_6c,uStack_fc);
            for (piVar10 = (int *)local_f8; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              FUN_00308c98(local_40,&local_6c,piVar10 + 2,piVar10 + 2);
            }
            FUN_00309250(local_40,iVar2,local_78,local_78);
            iVar3 = local_40[0];
            FUN_00308c48(&local_6c);
            if ((local_78[0] & 1) != 0) {
              __wrap__ZdlPv(local_70);
            }
            FUN_00308c48(&local_100);
            if ((local_8c[0] & 1) != 0) {
              __wrap__ZdlPv(local_84);
            }
            if ((local_98[0] & 1) != 0) {
              __wrap__ZdlPv(local_90);
            }
            if ((local_b8[0] & 1) != 0) {
              __wrap__ZdlPv(local_b0);
            }
            if ((bStack_c8 & 1) != 0) {
              __wrap__ZdlPv(local_c0);
            }
            if ((local_d4[0] & 1) != 0) {
              __wrap__ZdlPv(local_cc);
            }
            bStack_c8 = (byte)uVar6;
            local_d4[0] = (byte)iVar5;
            local_bc = 0;
            local_e0 = 0;
            uStack_e4 = 0;
            local_e8 = 0;
            uStack_d8 = uVar6;
            local_cc = uVar4;
            local_c0 = uVar15;
            uStack_d0 = uVar15;
            iStack_c4 = iVar5;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string((basic_string *)local_b8);
            local_ac = CONCAT44(uStack_e4,local_e8);
            uStack_a4 = CONCAT71(uStack_df,local_e0);
            local_9c = uStack_d8;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_98);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_8c);
            local_80 = local_bc;
            FUN_003095ae(local_78,iVar3 + 0x14,local_b8,local_b8);
            uVar1 = local_78[0];
            if ((local_8c[0] & 1) != 0) {
              __wrap__ZdlPv(local_84);
            }
            if ((local_98[0] & 1) != 0) {
              __wrap__ZdlPv(local_90);
            }
            if ((local_b8[0] & 1) != 0) {
              __wrap__ZdlPv(local_b0);
            }
            if ((bStack_c8 & 1) != 0) {
              __wrap__ZdlPv(local_c0);
            }
            if ((local_d4[0] & 1) != 0) {
              __wrap__ZdlPv(local_cc);
            }
            (**(code **)(**(int **)(param_1 + 0x1c) + 8))
                      (*(int **)(param_1 + 0x1c),*puVar12,uVar1 + 0x14);
            uVar16 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
            pbVar9 = (byte *)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 != 0) {
              *(uint *)(uVar1 + 0x24) = (uint)(puVar12[1] == 0) << 2;
            }
            *(undefined1 *)(uVar1 + 0x41) = 0;
          }
          else {
            uVar16 = FUN_00325b40(puVar12[2],pbVar9);
            pbVar9 = (byte *)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 != 0) {
              uVar16 = FUN_00196278(iVar2,iVar11);
              pbVar9 = (byte *)((ulonglong)uVar16 >> 0x20);
              iVar3 = (int)uVar16;
              if (iVar3 != 0) {
                uVar16 = FUN_00196278(iVar3 + 0x14,puVar12 + 6);
                pbVar9 = (byte *)((ulonglong)uVar16 >> 0x20);
                if ((int)uVar16 != 0) {
                  FUN_0030991e(iVar3 + 0x14);
                  pbVar9 = extraout_r1_00;
                }
                if (*(int *)(iVar3 + 0x20) == 0) {
                  FUN_001b55a4(local_b8,iVar2,iVar3);
                  uVar1 = local_b8[0];
                  local_b8[0] = 0;
                  pbVar9 = extraout_r1_01;
                  if (uVar1 != 0) {
                    if (((char)local_b0 != '\0') &&
                       (FUN_00308c48(uVar1 + 0x14), (*(byte *)(uVar1 + 8) & 1) != 0)) {
                      __wrap__ZdlPv(*(undefined4 *)(uVar1 + 0x10));
                    }
                    __wrap__ZdlPv(uVar1);
                    pbVar9 = extraout_r1;
                  }
                }
              }
            }
          }
        }
        iVar11 = iVar11 + 0x18;
      } while (iVar11 != iVar8);
    }
    FUN_00502154(&local_e8,0);
    uVar4 = FUN_005051bc(&local_e8,"appState");
    FUN_00502154(local_b8,6);
    FUN_005028b4(uVar4,local_b8);
    FUN_005027f0(local_b8);
    piVar10 = *(int **)(param_1 + 0xc);
    if (piVar10 != (int *)0x0) {
      do {
        FUN_00502154(local_78,0);
        uVar4 = FUN_005051bc(local_78,&DAT_000e37e4);
        FUN_00502588(local_b8,piVar10 + 2);
        FUN_005028b4(uVar4,local_b8);
        FUN_005027f0(local_b8);
        for (piVar13 = (int *)piVar10[7]; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          iVar5 = FUN_00196278(&local_58,piVar13 + 2);
          *(bool *)(piVar13 + 0x10) = iVar5 != 0;
          FUN_00502154(&local_100,0);
          uVar4 = FUN_0026d4c0(piVar13[9]);
          uVar6 = FUN_005051bc(&local_100,"state");
          FUN_00502240(local_b8,uVar4);
          FUN_005028b4(uVar6,local_b8);
          FUN_005027f0(local_b8);
          uVar4 = FUN_005051bc(&local_100,"panelHasResized");
          FUN_005025f8(local_b8,*(undefined1 *)(piVar13 + 7));
          FUN_005028b4(uVar4,local_b8);
          FUN_005027f0(local_b8);
          uVar16 = FUN_005051bc(&local_100,"panelSizeW");
          FUN_00502226(local_b8,(int)((ulonglong)uVar16 >> 0x20),SUB84((double)(float)piVar13[5],0),
                       (int)((ulonglong)(double)(float)piVar13[5] >> 0x20));
          FUN_005028b4((int)uVar16,local_b8);
          FUN_005027f0(local_b8);
          uVar16 = FUN_005051bc(&local_100,"panelSizeH");
          FUN_00502226(local_b8,(int)((ulonglong)uVar16 >> 0x20),SUB84((double)(float)piVar13[6],0),
                       (int)((ulonglong)(double)(float)piVar13[6] >> 0x20));
          FUN_005028b4((int)uVar16,local_b8);
          FUN_005027f0(local_b8);
          uVar4 = FUN_005051bc(&local_100,"monitorId");
          FUN_005021c4(local_b8,piVar13[8]);
          FUN_005028b4(uVar4,local_b8);
          FUN_005027f0(local_b8);
          uVar4 = FUN_005051bc(&local_100,"sessionId");
          FUN_00502588(local_b8,piVar13 + 10);
          FUN_005028b4(uVar4,local_b8);
          FUN_005027f0(local_b8);
          uVar4 = FUN_005051bc(&local_100,"componentForLaunch");
          FUN_00502588(local_b8,piVar13 + 0xd);
          FUN_005028b4(uVar4,local_b8);
          FUN_005027f0(local_b8);
          uVar4 = FUN_005051bc(local_78,"panels");
          FUN_005051fa(uVar4,&local_100);
          FUN_005027f0(&local_100);
        }
        uVar4 = FUN_005051bc(&local_e8,"appState");
        FUN_005051fa(uVar4,local_78);
        FUN_005027f0(local_78);
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    uVar4 = FUN_005051bc(&local_e8,"mostRecent");
    FUN_00502154(local_b8,6);
    FUN_005028b4(uVar4,local_b8);
    FUN_005027f0(local_b8);
    iVar5 = param_2[3];
    iVar8 = param_2[4];
    if (iVar5 != iVar8) {
      do {
        uVar4 = FUN_005051bc(&local_e8,"mostRecent");
        FUN_00502588(local_b8,iVar5);
        FUN_0050522c(uVar4,local_b8);
        FUN_005027f0(local_b8);
        iVar5 = iVar5 + 0xc;
      } while (iVar8 != iVar5);
    }
    tVar7 = time((time_t *)0x0);
    uVar16 = FUN_005051bc(&local_e8,&DAT_000e3857);
    FUN_005021f6(local_b8,(int)((ulonglong)uVar16 >> 0x20),tVar7,tVar7 >> 0x1f);
    FUN_005028b4((int)uVar16,local_b8);
    FUN_005027f0(local_b8);
    FUN_0030acae(local_10c,*(undefined4 *)(param_1 + 0x38));
    uVar4 = FUN_005051d6(param_1 + 0x40,local_10c);
    FUN_005028b4(uVar4,&local_e8);
    if ((local_10c[0] & 1) != 0) {
      __wrap__ZdlPv(local_104);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    FUN_004fde70(local_b8,param_1 + 0x40);
    FUN_0038231c(uVar4,local_b8);
    if ((local_b8[0] & 1) != 0) {
      __wrap__ZdlPv(local_b0);
    }
    FUN_005027f0(&local_e8);
    iVar5 = local_58;
    piVar10 = (int *)local_50;
    while (piVar10 != (int *)0x0) {
      iVar8 = *piVar10;
      local_58 = iVar5;
      if ((*(byte *)(piVar10 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar10[4]);
      }
      __wrap__ZdlPv(piVar10);
      iVar5 = local_58;
      piVar10 = (int *)iVar8;
    }
    local_58 = 0;
    if (iVar5 != 0) {
      __wrap__ZdlPv();
    }
    return;
  }
  uVar4 = FUN_00306b74(*(int *)(param_1 + 0x2c),param_1);
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
               "%s:%d: Invariant failure (%s).Trying to persist state but recoveryState is %s. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",0xb1,
               "recoveryState == PersistenceControllerRecoveryState::Initialized",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00307634  FUN_00307634  size=60

void FUN_00307634(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "Persistence enabling");
    FUN_00504464(param_1 + 0x40);
    FUN_00307680(param_1,param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x30) = 1;
    return;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
               "Persistence was already enabled, skipping EnablePersistence");
  return;
}


// ==== 00307680  FUN_00307680  size=142

int FUN_00307680(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  byte local_24;
  undefined1 auStack_23 [7];
  undefined1 *local_1c;
  
  FUN_00381fd0(&local_24,*(undefined4 *)(param_1 + 0x18));
  puVar2 = local_1c;
  if ((local_24 & 1) == 0) {
    puVar2 = auStack_23;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
               "Parsing persisted state %s",puVar2);
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  iVar1 = thunk_FUN_004fdba4(&local_24,param_2,&local_30);
  if (iVar1 == 0) {
    puVar2 = local_1c;
    if ((local_24 & 1) == 0) {
      puVar2 = auStack_23;
    }
    iVar3 = local_28;
    if ((local_30 & 1) == 0) {
      iVar3 = (int)&local_30 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "Unable to parse persisted session json %s due to %s",puVar2,iVar3);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return iVar1;
}


// ==== 00307748  FUN_00307748  size=44

void FUN_00307748(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "Persistence was already disabled, skipping DisablePersistence");
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
               "Persistence disabled");
  *(undefined4 *)(param_1 + 0x30) = 2;
  return;
}


// ==== 00307784  FUN_00307784  size=564

void FUN_00307784(int param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint local_a0;
  undefined4 local_9c;
  char *local_98;
  byte local_94 [8];
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  char *local_80;
  byte local_7c [8];
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  char *local_68;
  byte local_64 [8];
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  byte local_44;
  undefined1 auStack_43 [7];
  undefined1 *local_3c;
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  undefined2 local_2c;
  
  if (*(int *)(param_2 + 0x2c) != 3) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "%s:%d: Invariant failure (%s).GetNextPendingLaunch called without any pending launches. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",0x8f,
                 "recoveryState == PersistenceControllerRecoveryState::Recovering");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = *(int *)(param_2 + 0x24);
  local_58 = *(undefined8 *)(iVar4 + -0x30);
  uStack_50 = *(undefined8 *)(iVar4 + -0x28);
  local_48 = *(undefined4 *)(iVar4 + -0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_44);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_38);
  iVar5 = *(int *)(param_2 + 0x24);
  local_2c = *(undefined2 *)(iVar4 + -4);
  if ((*(byte *)(iVar5 + -0x10) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar5 + -8));
  }
  if ((*(byte *)(iVar5 + -0x1c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x14));
  }
  if ((*(byte *)(iVar5 + -0x3c) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x34));
  }
  puVar6 = local_30;
  bVar2 = local_38;
  uVar1 = uStack_50._4_4_;
  *(byte **)(param_2 + 0x24) = (byte *)(iVar5 + -0x3c);
  uVar3 = FUN_0026d4c0(local_48);
  puVar7 = local_3c;
  if ((local_44 & 1) == 0) {
    puVar7 = auStack_43;
  }
  if ((bVar2 & 1) == 0) {
    puVar6 = auStack_37;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
               "Setting recovery launch for %s (targetMonitor %d, LaunchTarget: %s, sessionId: %s)",
               puVar6,uVar1,uVar3,puVar7);
  local_98 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_98,"intent_data",0xc);
  local_9c = 0xb;
  local_a0 = 0x11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_94);
  local_80 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_80,"_oc_launch_timestamp",0x15);
  local_84 = 0x14;
  local_88 = 0x21;
  FUN_004836dc();
  std::__ndk1::to_string(CONCAT44(extraout_r1,local_7c));
  local_68 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_68,"_oc_shell_panel_session_id",0x1b);
  local_6c = 0x1a;
  local_70 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_64);
  FUN_002178b0(param_1,&local_a0,6);
  FUN_00265d9c(param_1 + 0xc,local_48,0,uStack_50._4_4_,1);
  if ((local_64[0] & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  if ((local_70 & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  if ((local_7c[0] & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  if ((local_88 & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  if ((local_94[0] & 1) != 0) {
    __wrap__ZdlPv(local_8c);
  }
  if ((local_a0 & 1) != 0) {
    __wrap__ZdlPv(local_98);
  }
  local_a0 = (uint)local_58;
  local_9c = local_58._4_4_;
  FUN_0026652a(param_1 + 0xc,&local_a0);
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  return;
}


// ==== 0030832c  FUN_0030832c  size=318

void FUN_0030832c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  int local_64;
  byte local_58;
  undefined1 auStack_57 [7];
  undefined1 *local_50;
  undefined4 local_4c;
  int local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_2c = 0;
  uStack_28 = 0;
  local_30 = &local_2c;
  FUN_00505bfc(&local_4c);
  FUN_00501e8c(auStack_38,&local_4c);
  FUN_00505c22(&local_4c,param_2);
  FUN_00501e8c(auStack_40,&local_4c);
  local_64 = 0;
  do {
    iVar2 = FUN_00501cd2(auStack_38,auStack_40);
    if (iVar2 != 0) {
      local_4c = &local_30;
      FUN_00309970(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),&local_4c);
      FUN_0022f248(&local_30,local_2c);
      return;
    }
    uVar3 = FUN_00501ca4(auStack_38);
    iVar2 = FUN_005058f8();
    if (iVar2 == 0) {
      FUN_004fde70(&local_4c,uVar3);
      iVar2 = local_44;
      uVar1 = (uint)local_4c;
      FUN_004fde70(&local_58,param_2);
      if ((uVar1 & 1) == 0) {
        iVar2 = (int)&local_4c + 1;
      }
      puVar6 = local_50;
      if ((local_58 & 1) == 0) {
        puVar6 = auStack_57;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                   "Non-string data %s found in persisted recency list %s",iVar2,puVar6);
LAB_0030842a:
      if ((local_58 & 1) != 0) {
        __wrap__ZdlPv(local_50);
      }
    }
    else {
      FUN_00502c3c(&local_4c,uVar3);
      puVar4 = (undefined4 *)FUN_0022f278(&local_30,&local_4c);
      iVar2 = local_44;
      uVar1 = (uint)local_4c;
      if (&local_2c != puVar4) {
        FUN_004fde70(&local_58,param_2);
        if ((uVar1 & 1) == 0) {
          iVar2 = (int)&local_4c + 1;
        }
        puVar6 = local_50;
        if ((local_58 & 1) == 0) {
          puVar6 = auStack_57;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                     "Duplicate component name %s found in persisted recency list %s",iVar2,puVar6);
        goto LAB_0030842a;
      }
      piVar5 = (int *)FUN_003084c4(&local_30,&local_4c);
      *piVar5 = local_64;
      local_64 = local_64 + 1;
    }
    if (((uint)local_4c & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    FUN_00501caa(auStack_38);
  } while( true );
}


// ==== 003084c4  FUN_003084c4  size=94

undefined4 * FUN_003084c4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  
  piVar1 = (int *)FUN_0022f3b2(param_1,&local_18,param_2);
  if (*piVar1 != 0) {
    return (undefined4 *)(*piVar1 + 0x1c);
  }
  puVar2 = (undefined4 *)__wrap__Znwj(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 4));
  puVar2[7] = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = local_18;
  *piVar1 = (int)puVar2;
  puVar3 = puVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    puVar3 = (undefined4 *)*piVar1;
  }
  FUN_001a706e(param_1[1],puVar3);
  param_1[2] = param_1[2] + 1;
  return puVar2 + 7;
}


// ==== 00308530  FUN_00308530  size=146

undefined4 FUN_00308530(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  byte local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  iVar1 = FUN_005038d0(param_2);
  if (iVar1 == 0) {
    FUN_004fde70(&local_20,param_2);
    puVar4 = local_18;
    if ((local_20 & 1) == 0) {
      puVar4 = auStack_1f;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                 "Malformed timestamp for persisted state %s, skipping recovery for persisted state"
                 ,puVar4);
    if ((local_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    return 0;
  }
  uVar7 = FUN_00503610(param_2);
  uVar2 = time((time_t *)0x0);
  uVar6 = *(uint *)(*(int *)(param_1 + 0x34) + 0x40);
  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x44);
  if ((int)(uint)(uVar6 == 0) <= iVar1) {
    uVar3 = uVar2 - (uint)uVar7;
    iVar5 = (((int)uVar2 >> 0x1f) - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar2 < (uint)uVar7);
    if ((int)((iVar5 - iVar1) - (uint)(uVar3 < uVar6)) < 0 ==
        (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)(uVar3 < uVar6)))) {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Desktop/PersistenceController.cpp",
                   "Skipping recovery for old persisted state (is %lld seconds old, but maximum age is %lld)"
                   ,uVar3,iVar5,uVar6,iVar1);
      return 0;
    }
  }
  return 1;
}


// ==== 0022a548  FUN_0022a548  size=420

undefined4 *
FUN_0022a548(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_1d;
  
  *param_1 = &PTR_FUN_0022ac44_1_005811dc;
  param_1[1] = *param_2;
  iVar2 = param_2[1];
  param_1[2] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  param_1[3] = *param_3;
  iVar2 = param_3[1];
  param_1[4] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  param_1[5] = *param_4;
  iVar2 = param_4[1];
  param_1[6] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar8 = param_1 + 7;
  *puVar8 = 0;
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = *(int *)param_1[3];
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 0x20);
    iVar2 = *(int *)(iVar2 + 0x24);
    puVar4 = (undefined4 *)__wrap__Znwj(0x40);
    puVar4[2] = 0;
    *puVar4 = &PTR_LAB_001e0648_1_0057f24c;
    puVar4[1] = 0;
    uVar5 = FUN_003cf858(puVar4 + 3,(iVar2 - iVar7 >> 3) * -0x33333333);
    piVar3 = (int *)param_1[8];
    param_1[7] = uVar5;
    param_1[8] = puVar4;
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_1d = 1;
    iVar2 = __wrap__Znwj(0x150);
    FUN_001e0698(iVar2,puVar8,&local_1d);
    piVar3 = (int *)param_1[10];
    param_1[9] = iVar2 + 0x10;
    param_1[10] = iVar2;
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar2 = __wrap__Znwj(0x38);
    FUN_001e0ad0(iVar2,puVar8,param_1 + 1,param_1 + 9);
    piVar3 = (int *)param_1[0xc];
    param_1[0xb] = iVar2 + 0xc;
    param_1[0xc] = iVar2;
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
        return param_1;
      }
    }
    return param_1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/PokeUpdater.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/PokeUpdater.cpp",0x16,
               "handDevice != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0022a838  FUN_0022a838  size=990

void FUN_0022a838(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_84;
  int local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  undefined4 local_5c;
  
  if (**(int **)(param_1 + 0xc) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/PokeUpdater.cpp",
                 "%s:%d: Invariant failure (%s).Hand device component is null during update. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/Interactors/PokeUpdater.cpp",0x1f,
                 "handDevice != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar3 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar3 + 0xf4))(piVar3);
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 0x100))(piVar3);
  }
  FUN_003cf910(&local_84,0);
  iVar1 = *(int *)(**(int **)(param_1 + 0xc) + 8);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  FUN_0021bd3a(&local_b0,iVar1 + 0xf4);
  local_68 = CONCAT44(fStack_9c,local_a0);
  local_78 = CONCAT44(fStack_ac,local_b0);
  local_70 = CONCAT44(local_a4,local_a8);
  local_60 = local_98;
  FUN_003cf882(*(undefined4 *)(param_1 + 0x1c),&local_84);
  (**(code **)(**(int **)(param_1 + 0x2c) + 8))();
  FUN_001e09c0(*(undefined4 *)(param_1 + 0x24));
  iVar1 = *(int *)(param_1 + 0x24);
  if (&local_84 != (int *)(iVar1 + 0x10)) {
    FUN_001b9a50(&local_84,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14));
    local_78 = *(undefined8 *)(iVar1 + 0x1c);
    local_70 = *(undefined8 *)(iVar1 + 0x24);
    local_68 = *(undefined8 *)(iVar1 + 0x2c);
    local_60 = *(float *)(iVar1 + 0x34);
  }
  local_5c = *(undefined4 *)(iVar1 + 0x38);
  uVar4 = *(undefined4 *)(**(int **)(param_1 + 0x14) + 8);
  FUN_0021bd5a(&local_b0,&local_78);
  FUN_00255ed2(uVar4,&local_b0);
  local_c0 = local_70._4_4_;
  fVar9 = (((float)local_78 * -0.0 - local_70._4_4_ * (float)local_68) + local_78._4_4_ * local_60)
          - (float)local_70 * local_68._4_4_;
  fVar10 = ((local_70._4_4_ * 0.0 - (float)local_78 * (float)local_68) -
           local_78._4_4_ * local_68._4_4_) - (float)local_70 * local_60;
  fVar5 = (float)local_70 * (float)local_68 +
          (-(local_68._4_4_ * local_70._4_4_) - (float)local_78 * local_60) + local_78._4_4_ * -0.0;
  fVar6 = (((float)local_78 * local_68._4_4_ - local_70._4_4_ * local_60) -
          local_78._4_4_ * (float)local_68) + (float)local_70 * -0.0;
  local_c4 = -(float)local_70;
  local_c8 = -local_78._4_4_;
  local_cc = -(float)local_78;
  local_b4 = local_70._4_4_ * fVar6 +
             (((float)local_70 * fVar10 + local_78._4_4_ * fVar9) - (float)local_78 * fVar5);
  local_b8 = (float)local_78 * fVar6 +
             local_70._4_4_ * fVar5 + (local_78._4_4_ * fVar10 - (float)local_70 * fVar9);
  local_bc = ((float)local_78 * fVar10 + local_70._4_4_ * fVar9 + (float)local_70 * fVar5) -
             local_78._4_4_ * fVar6;
  FUN_0021bd5a(&local_b0,&local_cc);
  iVar1 = *(int *)(**(int **)(param_1 + 0xc) + 8);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  fVar6 = *(float *)(iVar1 + 0x108) * local_90;
  fVar9 = *(float *)(iVar1 + 0x104) * local_94;
  fVar7 = *(float *)(iVar1 + 0x10c) * local_8c;
  fVar12 = *(float *)(iVar1 + 0xfc);
  fVar13 = *(float *)(iVar1 + 0x100);
  fVar11 = *(float *)(iVar1 + 0xf8);
  iVar2 = **(int **)(param_1 + 0x14);
  fVar8 = *(float *)(iVar1 + 0xf4);
  fVar5 = (-(fStack_ac * fVar9) - local_a8 * fVar6) - local_a4 * fVar7;
  fVar10 = (local_b0 * fVar9 + local_a8 * fVar7) - local_a4 * fVar6;
  fVar14 = (fStack_ac * fVar6 + local_b0 * fVar7) - local_a8 * fVar9;
  fVar9 = local_a4 * fVar9 + (local_b0 * fVar6 - fStack_ac * fVar7);
  fVar6 = *(float *)(iVar1 + 0x110);
  fVar7 = *(float *)(iVar1 + 0x114);
  *(float *)(iVar2 + 0x4c) = local_8c * *(float *)(iVar1 + 0x118);
  *(float *)(iVar2 + 0x48) = local_90 * fVar7;
  *(float *)(iVar2 + 0x44) = local_94 * fVar6;
  *(float *)(iVar2 + 0x34) =
       fVar8 * local_a4 + ((fStack_ac * fVar12 + local_b0 * fVar13) - fVar11 * local_a8);
  *(float *)(iVar2 + 0x30) =
       fVar11 * local_a4 + fVar8 * local_a8 + (local_b0 * fVar12 - fStack_ac * fVar13);
  *(float *)(iVar2 + 0x2c) =
       (fVar8 * fStack_ac + local_b0 * fVar11 + local_a8 * fVar13) - fVar12 * local_a4;
  *(float *)(iVar2 + 0x28) =
       ((local_b0 * fVar8 - fStack_ac * fVar11) - local_a8 * fVar12) - local_a4 * fVar13;
  *(float *)(iVar2 + 0x3c) =
       fStack_9c +
       ((local_b0 * fVar9 + (local_a4 * fVar10 - local_a8 * fVar5)) - fStack_ac * fVar14);
  *(float *)(iVar2 + 0x40) =
       local_98 + local_b0 * fVar14 + fStack_ac * fVar9 + (-(local_a8 * fVar10) - local_a4 * fVar5);
  *(float *)(iVar2 + 0x38) =
       local_a0 + local_a8 * fVar14 + ((local_b0 * fVar10 - fStack_ac * fVar5) - local_a4 * fVar9);
  if (local_84 != 0) {
    local_80 = local_84;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0022aecc  FUN_0022aecc  size=518

void FUN_0022aecc(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float in_stack_00000010;
  
  puVar1 = (undefined4 *)FUN_0021913c();
  puVar1[8] = 0;
  puVar1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = in_stack_00000010;
  *puVar1 = &PTR_FUN_0019220e_1_00581204;
  if (in_stack_00000010 <= 0.0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/RayCollider.cpp",
                 "%s:%d: Invariant failure (%s).RayCollider must have a positive maxDistance, maxDistance passed in: %.10f. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/RayCollider.cpp",0x13);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar6 = (float)puVar1[1];
  fVar7 = (float)puVar1[2];
  fVar9 = (float)puVar1[3];
  fVar11 = (float)puVar1[4];
  fVar13 = fVar6 * 0.0;
  fVar15 = fVar11 * 0.0;
  fVar5 = fVar7 * 0.0;
  fVar10 = fVar15 + fVar13;
  fVar3 = (fVar15 - fVar13) - fVar5;
  fVar4 = fVar9 * 0.0;
  fVar2 = fVar3 + fVar9 * in_stack_00000010;
  fVar8 = (fVar10 - fVar7 * in_stack_00000010) - fVar4;
  fVar3 = fVar3 - fVar4;
  fVar16 = fVar15 + fVar6 * in_stack_00000010 + fVar5 + fVar4;
  fVar12 = (fVar10 + fVar5) - fVar4;
  fVar14 = ((fVar13 - fVar11 * in_stack_00000010) - fVar5) + fVar4;
  fVar13 = (fVar15 - fVar13) + fVar5 + fVar4;
  fVar4 = (fVar10 - fVar5) + fVar4;
  puVar1[8] = (float)puVar1[5] +
              fVar7 * fVar4 + ((fVar11 * fVar12 - fVar6 * fVar3) - fVar9 * fVar13);
  puVar1[9] = (float)puVar1[6] +
              ((fVar11 * fVar13 + (fVar9 * fVar12 - fVar7 * fVar3)) - fVar6 * fVar4);
  puVar1[10] = (float)puVar1[7] +
               fVar11 * fVar4 + fVar6 * fVar13 + (-(fVar7 * fVar12) - fVar9 * fVar3);
  puVar1[0xb] = (float)puVar1[5] +
                fVar7 * fVar14 + ((fVar11 * fVar8 - fVar6 * fVar2) - fVar9 * fVar16);
  puVar1[0xc] = (float)puVar1[6] +
                ((fVar11 * fVar16 + (fVar9 * fVar8 - fVar7 * fVar2)) - fVar6 * fVar14);
  puVar1[0xd] = (float)puVar1[7] +
                fVar11 * fVar14 + fVar6 * fVar16 + (-(fVar7 * fVar8) - fVar9 * fVar2);
  return;
}


// ==== 0022b0fc  FUN_0022b0fc  size=188

void FUN_0022b0fc(float *param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  
  pfVar4 = (float *)*param_3;
  pfVar2 = (float *)param_3[1];
  if (pfVar4 == pfVar2) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/RayCollider.cpp",
                 "%s:%d: Invariant failure (%s).Empty hit test results are invalid.. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/RayCollider.cpp",0x22,
                 "!rawHitTestResults.empty()");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar5 = 0.0;
  pfVar3 = (float *)0x0;
  do {
    fVar1 = (float)(**(code **)(*param_2 + 0x14))(param_2,pfVar4 + 2);
    if (fVar5 < fVar1 || fVar5 == 0.0) {
      pfVar3 = pfVar4;
      fVar5 = fVar1;
    }
    pfVar4 = pfVar4 + 0x16;
  } while (pfVar2 != pfVar4);
  if (pfVar3 == (float *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/RayCollider.cpp",
                 "%s:%d: Invariant failure (%s).No best result selected.. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/RayCollider.cpp",0x32,
                 "bestResult != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar1 = pfVar3[1];
  param_1[2] = *pfVar3;
  param_1[3] = fVar1;
  *param_1 = fVar5;
  memcpy(param_1 + 4,pfVar3 + 2,0x50);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}


// ==== 002bf2c0  FUN_002bf2c0  size=424

undefined4 * FUN_002bf2c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = 0x40026;
  param_1[0x10] = 0;
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x18] = 0;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uVar3;
  param_1[0xe] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3f800000;
  *param_1 = &PTR_FUN_002bfd9c_1_00585a80;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x1f] = puVar4;
  puVar4[2] = 0x6124ca01;
  *puVar4 = &PTR_LAB_002bfed0_1_00585ab8;
  puVar4[1] = "setNametags";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x20] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585ad8;
  puVar5[1] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x21] = puVar4;
  puVar4[2] = 0xe407a75d;
  *puVar4 = &PTR_FUN_002c006c_1_00585b00;
  puVar4[1] = "copresenceConnectionState";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x22] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585b20;
  puVar5[1] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x23] = puVar4;
  puVar4[2] = 0xf200a1c1;
  *puVar4 = &PTR_FUN_002c01c8_1_00585b48;
  puVar4[1] = "setCollisionShapes";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x24] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585b68;
  puVar5[1] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x25] = puVar4;
  puVar4[2] = 0x421318c8;
  *puVar4 = &PTR_FUN_002c0324_1_00585b90;
  puVar4[1] = "activatePortal";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x26] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585bb0;
  puVar5[1] = 0;
  puVar4 = (undefined4 *)__wrap__Znwj(0x28);
  puVar4[8] = 0;
  param_1[0x27] = puVar4;
  puVar4[2] = 0x9cb5673f;
  *puVar4 = &PTR_FUN_002c0468_1_00585bd8;
  puVar4[1] = "setAnchors";
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  param_1[0x28] = puVar5;
  puVar5[2] = 0;
  puVar5[3] = puVar4;
  *puVar5 = &PTR____shared_weak_count_00585bf8;
  puVar5[1] = 0;
  return param_1;
}


// ==== 002bf5b0  FUN_002bf5b0  size=170

int FUN_002bf5b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 400);
  *(undefined4 *)(param_1 + 400) = 0;
  if (iVar1 != 0) {
    FUN_002bfd9c();
    __wrap__ZdlPv();
  }
  piVar2 = *(int **)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0x194) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  iVar1 = *(int *)(param_1 + 400);
  *(undefined4 *)(param_1 + 400) = 0;
  if (iVar1 != 0) {
    FUN_002bfd9c();
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x158) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x160));
  }
  piVar2 = *(int **)(param_1 + 0x148);
  if ((int *)(param_1 + 0x138) == piVar2) {
    pcVar4 = *(code **)(*piVar2 + 0x10);
  }
  else {
    if (piVar2 == (int *)0x0) goto LAB_002bf618;
    pcVar4 = *(code **)(*piVar2 + 0x14);
  }
  (*pcVar4)();
LAB_002bf618:
  FUN_002c4fb0(param_1 + 200);
  FUN_002c3f22(param_1 + 0x74);
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    iVar5 = *(int *)(param_1 + 0x6c);
    iVar3 = iVar1;
    if (iVar5 != iVar1) {
      do {
        if ((*(byte *)(iVar5 + -0x10) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -8));
        }
        iVar5 = iVar5 + -0x268;
      } while (iVar1 != iVar5);
      iVar3 = *(int *)(param_1 + 0x68);
    }
    *(int *)(param_1 + 0x6c) = iVar1;
    __wrap__ZdlPv(iVar3);
  }
  return param_1;
}


// ==== 002bf65a  FUN_002bf65a  size=6

undefined1 FUN_002bf65a(int param_1)

{
  return *(undefined1 *)(param_1 + 0x150);
}


// ==== 002bf660  FUN_002bf660  size=70

void FUN_002bf660(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 local_11;
  
  if (*(byte *)(param_1 + 0x150) != param_3) {
    FUN_003ed0f8(param_2,"avatar spawned %u 0",param_3);
    *(char *)(param_1 + 0x150) = (char)param_3;
    local_11 = 0;
    FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_11,2,0);
    *(undefined1 *)(param_1 + 0x18c) = 0;
  }
  return;
}


// ==== 002bf6ac  FUN_002bf6ac  size=6

undefined1 FUN_002bf6ac(int param_1)

{
  return *(undefined1 *)(param_1 + 0x151);
}


// ==== 002bf6b2  FUN_002bf6b2  size=50

void FUN_002bf6b2(int param_1,uint param_2)

{
  undefined1 local_9;
  
  if (*(byte *)(param_1 + 0x151) != param_2) {
    *(char *)(param_1 + 0x151) = (char)param_2;
    local_9 = 0;
    FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_9,2,0);
  }
  return;
}


// ==== 002bf6e4  FUN_002bf6e4  size=64

void FUN_002bf6e4(int param_1,float param_2)

{
  undefined1 local_9;
  
  if (*(float *)(param_1 + 0x154) == param_2) {
    return;
  }
  *(float *)(param_1 + 0x154) = param_2;
  local_9 = 0;
  FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_9,2,0);
  return;
}


// ==== 002bf724  FUN_002bf724  size=46

void FUN_002bf724(int param_1,basic_string *param_2)

{
  undefined1 local_9;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x158),param_2);
  local_9 = 0;
  FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_9,2,0);
  return;
}


// ==== 002bf752  FUN_002bf752  size=106

void FUN_002bf752(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 local_9;
  
  fVar4 = *(float *)(param_1 + 0x164);
  fVar2 = param_2[1];
  bVar1 = *param_2 == fVar4;
  fVar3 = param_2[2];
  if (bVar1) {
    fVar4 = *(float *)(param_1 + 0x168);
  }
  if ((!bVar1 || (!bVar1 || fVar2 != fVar4)) || (fVar3 != *(float *)(param_1 + 0x16c))) {
    *(float *)(param_1 + 0x164) = *param_2;
    *(float *)(param_1 + 0x168) = fVar2;
    *(float *)(param_1 + 0x16c) = fVar3;
    local_9 = 0;
    FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_9,2,0);
  }
  return;
}


// ==== 002bf7bc  FUN_002bf7bc  size=106

void FUN_002bf7bc(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 local_9;
  
  fVar4 = *(float *)(param_1 + 0x170);
  fVar2 = param_2[1];
  bVar1 = *param_2 == fVar4;
  fVar3 = param_2[2];
  if (bVar1) {
    fVar4 = *(float *)(param_1 + 0x174);
  }
  if ((!bVar1 || (!bVar1 || fVar2 != fVar4)) || (fVar3 != *(float *)(param_1 + 0x178))) {
    *(float *)(param_1 + 0x170) = *param_2;
    *(float *)(param_1 + 0x174) = fVar2;
    *(float *)(param_1 + 0x178) = fVar3;
    local_9 = 0;
    FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_9,2,0);
  }
  return;
}


// ==== 002bf826  FUN_002bf826  size=70

void FUN_002bf826(int param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 local_11;
  
  local_28 = *param_2;
  uStack_20 = param_2[1];
  iVar1 = FUN_003dd9c0(&local_28,(undefined8 *)(param_1 + 0x17c));
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x17c) = local_28;
    *(undefined8 *)(param_1 + 0x184) = uStack_20;
    local_11 = 0;
    FUN_002c1308(*(undefined4 *)(param_1 + 400),param_1 + 0x150,&local_11,2,0);
  }
  return;
}


// ==== 002bf86c  FUN_002bf86c  size=78

undefined4 FUN_002bf86c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte local_14 [8];
  uint local_c;
  
  local_14[0] = 0xe;
  local_14[1] = 0x69;
  local_14[2] = 0x67;
  local_14[3] = 0x6e;
  local_14[4] = 0x6f;
  local_14[5] = 0x72;
  local_14[6] = 0x65;
  local_14[7] = 100;
  local_c = local_c & 0xffffff00;
  uVar1 = FUN_002c1c20(*(undefined4 *)(param_1 + 400),local_14,param_2,2,0);
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return uVar1;
}


// ==== 002bf8d0  FUN_002bf8d0  size=44

void FUN_002bf8d0(int param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  
  if (*(byte *)(param_1 + 0x18c) == param_3) {
    return;
  }
  pcVar1 = "avatarMirror loading";
  if (param_3 == 0) {
    pcVar1 = "avatarMirror loaded";
  }
  FUN_003ed0f8(param_2,pcVar1);
  *(char *)(param_1 + 0x18c) = (char)param_3;
  return;
}


// ==== 002bf904  FUN_002bf904  size=32

void FUN_002bf904(int param_1,undefined4 param_2)

{
  undefined1 local_9;
  
  local_9 = 0;
  FUN_002c2a20(*(undefined4 *)(param_1 + 400),param_2,&local_9,2,0);
  return;
}


// ==== 002bf924  FUN_002bf924  size=34

void FUN_002bf924(int param_1,undefined4 *param_2)

{
  undefined1 uStack_d;
  undefined4 local_c;
  
  local_c = *param_2;
  FUN_002c333c(*(undefined4 *)(param_1 + 400),&local_c,&uStack_d,2,0);
  return;
}


// ==== 002bf946  FUN_002bf946  size=34

void FUN_002bf946(int param_1)

{
  undefined4 uVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x1a0) << 0x1e) < 0) {
    return;
  }
  uVar1 = eglCreateSyncKHR(*(undefined4 *)(param_1 + 0x1ac),0x30f9,0);
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  return;
}


// ==== 002bf968  FUN_002bf968  size=304

void FUN_002bf968(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_130 [104];
  int local_c8;
  int local_c4;
  int local_bc;
  int local_b8;
  int local_b0;
  int local_ac;
  int local_a4;
  int local_a0;
  int local_98;
  int local_94;
  int local_8c;
  int local_88;
  int local_80;
  int local_7c;
  int local_74;
  int local_70;
  undefined1 auStack_68 [72];
  undefined2 local_20;
  undefined1 local_11;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1e)) {
    FUN_0053d4e8(auStack_130,"WaitForGPU");
    eglClientWaitSyncKHR(*(undefined4 *)((int)param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x36),0);
    eglDestroySyncKHR(*(undefined4 *)((int)param_1 + 0x1ac),*(undefined4 *)(param_1 + 0x36));
    *(undefined4 *)(param_1 + 0x36) = 0;
    FUN_0053d514(auStack_130);
  }
  uVar3 = FUN_004835f0();
  *param_1 = uVar3;
  local_11 = 0;
  memcpy(auStack_130,param_1,0x68);
  FUN_002c3c38(&local_c8,param_1 + 0xd);
  FUN_002c3cfa(&local_bc,(int)param_1 + 0x74);
  FUN_002c3dcc(auStack_68,param_1 + 0x19);
  local_20 = *(undefined2 *)(param_1 + 0x22);
  FUN_002c4694(*(undefined4 *)(param_1 + 0x32),auStack_130,&local_11,2,0);
  FUN_001a38e4(*(undefined4 *)(param_1 + 0x32),0);
  FUN_002c4fb0(auStack_68);
  if (local_74 != 0) {
    local_70 = local_74;
    __wrap__ZdlPv();
  }
  if (local_80 != 0) {
    local_7c = local_80;
    __wrap__ZdlPv();
  }
  if (local_8c != 0) {
    local_88 = local_8c;
    __wrap__ZdlPv();
  }
  if (local_98 != 0) {
    local_94 = local_98;
    __wrap__ZdlPv();
  }
  if (local_a4 != 0) {
    local_a0 = local_a4;
    __wrap__ZdlPv();
  }
  if (local_b0 != 0) {
    local_ac = local_b0;
    __wrap__ZdlPv();
  }
  if (local_bc != 0) {
    local_b8 = local_bc;
    __wrap__ZdlPv();
  }
  iVar2 = local_c8;
  iVar1 = local_c4;
  if (local_c8 != 0) {
    for (; iVar1 != iVar2; iVar1 = iVar1 + -0x268) {
      if ((*(byte *)(iVar1 + -0x10) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -8));
      }
    }
    local_c4 = iVar2;
    __wrap__ZdlPv(local_c8);
  }
  return;
}


// ==== 002bfbbc  FUN_002bfbbc  size=212

void FUN_002bfbbc(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_004835f0();
  iVar11 = *(int *)(param_1 + 0x68);
  for (iVar12 = *(int *)(param_1 + 0x6c); iVar12 != iVar11; iVar12 = iVar12 + -0x268) {
    if ((*(byte *)(iVar12 + -0x10) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(iVar12 + -8));
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(int *)(param_1 + 0x6c) = iVar11;
  uVar2 = DAT_006d0358;
  uVar1 = DAT_006d0350;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar8 = DAT_006d0378;
  uVar7 = DAT_006d0370;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x74);
  uVar10 = DAT_006d0388;
  uVar9 = DAT_006d0380;
  uVar6 = DAT_006d0368._4_4_;
  uVar5 = (undefined4)DAT_006d0368;
  uVar4 = DAT_006d0360._4_4_;
  uVar3 = (undefined4)DAT_006d0360;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  *(undefined4 *)(param_1 + 0x44) = uVar6;
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  *(undefined8 *)(param_1 + 0x50) = uVar8;
  *(undefined8 *)(param_1 + 0x58) = uVar9;
  *(undefined8 *)(param_1 + 0x60) = uVar10;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x8c);
  FUN_002c503c(param_1 + 200);
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined2 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 8) = uVar13;
  return;
}


// ==== 002bfc94  FUN_002bfc94  size=102

void FUN_002bfc94(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_12;
  undefined1 local_11;
  
  iVar2 = *(int *)(param_1 + 400);
  *(undefined4 *)(param_1 + 0x194) = 0;
  uVar1 = FUN_0047dd80(*(undefined4 *)(iVar2 + 8));
  FUN_0047dd14(*(undefined4 *)(iVar2 + 8),uVar1 | 1);
  local_12 = 1;
  local_11 = 0;
  FUN_002c50e8(*(undefined4 *)(param_1 + 400),&local_12,&local_11,2,0);
  iVar2 = *(int *)(param_1 + 400);
  if (*(int *)(iVar2 + 8) != 0) {
    FUN_0047ce2c();
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  if (*(char *)(iVar2 + 0xc) != '\0') {
    FUN_0047cbc0();
    *(undefined1 *)(iVar2 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 400) = 0;
  return;
}


// ==== 002bfcfa  FUN_002bfcfa  size=6

undefined4 FUN_002bfcfa(int param_1)

{
  return *(undefined4 *)(param_1 + 400);
}


// ==== 002bfd00  FUN_002bfd00  size=6

undefined4 FUN_002bfd00(int param_1)

{
  return *(undefined4 *)(param_1 + 0x194);
}


// ==== 002bfd06  FUN_002bfd06  size=76

int FUN_002bfd06(int param_1,basic_string *param_2)

{
  int iVar1;
  undefined1 uStack_21;
  int local_20;
  uint local_1c [3];
  
  local_20 = *(int *)(param_1 + 0x1a8);
  *(int *)(param_1 + 0x1a8) = local_20 + 1;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[0] = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_1c,param_2);
  FUN_002c5a80(*(undefined4 *)(param_1 + 400),&local_20,&uStack_21,2,0);
  iVar1 = local_20;
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1c[2]);
  }
  return iVar1;
}


// ==== 002bfd6a  FUN_002bfd6a  size=32

void FUN_002bfd6a(int param_1,undefined4 param_2)

{
  undefined1 uStack_d;
  undefined4 local_c;
  
  local_c = param_2;
  FUN_002c639c(*(undefined4 *)(param_1 + 400),&local_c,&uStack_d,2,0);
  return;
}


// ==== 002bfd8a  FUN_002bfd8a  size=16

bool FUN_002bfd8a(int param_1,int *param_2)

{
  return *param_2 <= *(int *)(param_1 + 0x198);
}


// ==== 002bfd9c  FUN_002bfd9c  size=286

void FUN_002bfd9c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x28];
  *param_1 = &PTR_FUN_002bfd9c_1_00585a80;
  if (piVar4 == (int *)0x0) {
LAB_002bfdcc:
    piVar4 = (int *)param_1[0x26];
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_002bfdcc;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = (int *)param_1[0x26];
  }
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
  piVar4 = (int *)param_1[0x24];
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
      piVar4 = (int *)param_1[0x22];
      goto joined_r0x002bfe36;
    }
  }
  piVar4 = (int *)param_1[0x22];
joined_r0x002bfe36:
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
  piVar4 = (int *)param_1[0x20];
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
      FUN_001a3c78(param_1);
      return;
    }
  }
  FUN_001a3c78(param_1);
  return;
}


// ==== 002bff00  FUN_002bff00  size=48

void FUN_002bff00(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_LAB_002bfed0_1_00585ab8;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002bff34  FUN_002bff34  size=188

int FUN_002bff34(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_18;
  
  piVar2 = (int *)FUN_003defd4();
  iVar4 = 0;
  if (piVar2 != (int *)0x0) {
    local_18 = 0;
    iVar3 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar3 != 0) {
      iVar4 = 0;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar2[3] == local_18) {
        local_20 = 0;
        local_28 = 0;
        local_24 = 0;
        iVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,&local_28,param_2);
        if (iVar4 != 0) {
          piVar2 = *(int **)(param_1 + 0x20);
          if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b683c();
          }
          (**(code **)(*piVar2 + 0x18))(piVar2,&local_28);
        }
        iVar1 = local_28;
        iVar3 = local_24;
        if (local_28 != 0) {
          for (; iVar3 != iVar1; iVar3 = iVar3 + -0x38) {
            if ((*(byte *)(iVar3 + -0x10) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar3 + -8));
            }
            if ((*(byte *)(iVar3 + -0x2c) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x24));
            }
            if ((*(byte *)(iVar3 + -0x38) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x30));
            }
          }
          local_24 = iVar1;
          __wrap__ZdlPv(local_28);
        }
      }
    }
  }
  return iVar4;
}


// ==== 002c006c  FUN_002c006c  size=42

undefined4 * FUN_002c006c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c006c_1_00585b00;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 002c009c  FUN_002c009c  size=48

void FUN_002c009c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c006c_1_00585b00;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002c00d0  FUN_002c00d0  size=170

int FUN_002c00d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined1 auStack_5c [64];
  undefined2 local_1c;
  int local_18;
  
  piVar1 = (int *)FUN_003de8f0();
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
      uStack_74 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_78 = 0;
      local_6c = 0;
      uStack_68 = uStack_74;
      uStack_64 = uStack_70;
      FUN_003dd968(auStack_5c);
      local_1c = 1;
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_78,param_2);
      if (iVar3 != 0) {
        piVar1 = *(int **)(param_1 + 0x20);
        if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_001b683c();
        }
        (**(code **)(*piVar1 + 0x18))(piVar1,&local_78);
      }
      if ((uStack_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      if ((uStack_74 & 1) != 0) {
        __wrap__ZdlPv(local_6c);
      }
    }
  }
  return iVar3;
}


// ==== 002c01c8  FUN_002c01c8  size=42

undefined4 * FUN_002c01c8(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c01c8_1_00585b48;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 002c01f8  FUN_002c01f8  size=48

void FUN_002c01f8(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c01c8_1_00585b48;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002c022c  FUN_002c022c  size=156

int FUN_002c022c(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte *local_24;
  byte *local_20;
  undefined4 local_1c;
  int local_18;
  
  piVar4 = (int *)FUN_003de0f4();
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    local_18 = 0;
    iVar5 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar5 != 0) {
      iVar6 = 0;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar4[3] == local_18) {
        local_1c = 0;
        local_24 = (byte *)0x0;
        local_20 = (byte *)0x0;
        iVar6 = (**(code **)(*piVar4 + 0x14))(piVar4,&local_24,param_2);
        if (iVar6 != 0) {
          piVar4 = *(int **)(param_1 + 0x20);
          if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b683c();
          }
          (**(code **)(*piVar4 + 0x18))(piVar4,&local_24);
        }
        pbVar3 = local_24;
        pbVar1 = local_20;
        if (local_24 != (byte *)0x0) {
          while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
            pbVar1 = pbVar2 + -0x54;
            if ((*pbVar1 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0x4c));
            }
          }
          local_20 = pbVar3;
          __wrap__ZdlPv(local_24);
        }
      }
    }
  }
  return iVar6;
}


// ==== 002c0324  FUN_002c0324  size=42

undefined4 * FUN_002c0324(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c0324_1_00585b90;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 002c0354  FUN_002c0354  size=48

void FUN_002c0354(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c0324_1_00585b90;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002c0388  FUN_002c0388  size=146

int FUN_002c0388(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  piVar1 = (int *)FUN_003e32f4();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = 0;
    iVar2 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar2 != 0) {
      iVar3 = 0;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar1[3] == local_18) {
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_20 = 0;
        local_30 = 0;
        local_1c = 0;
        iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,&local_30,param_2);
        if (iVar3 != 0) {
          piVar1 = *(int **)(param_1 + 0x20);
          if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b683c();
          }
          (**(code **)(*piVar1 + 0x18))(piVar1,&local_30);
        }
        if ((local_24 & 1) != 0) {
          __wrap__ZdlPv(local_1c);
        }
        if ((local_30 & 1) != 0) {
          __wrap__ZdlPv(local_28);
        }
      }
    }
  }
  return iVar3;
}


// ==== 002c0468  FUN_002c0468  size=42

undefined4 * FUN_002c0468(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c0468_1_00585bd8;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 002c0498  FUN_002c0498  size=48

void FUN_002c0498(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_002c0468_1_00585bd8;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 002c04cc  FUN_002c04cc  size=170

int FUN_002c04cc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  
  piVar2 = (int *)FUN_003dc90c();
  iVar4 = 0;
  if (piVar2 != (int *)0x0) {
    local_18 = 0;
    iVar3 = FUN_001a3f2c(param_2,*(undefined4 *)(param_2 + 0x2c),&local_18,4,1,
                         *(char *)(param_2 + 4) == '\0');
    if (iVar3 != 0) {
      iVar4 = 0;
      *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 4;
      if (piVar2[3] == local_18) {
        local_1c = 0;
        local_24 = 0;
        local_20 = 0;
        iVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,&local_24,param_2);
        if (iVar4 != 0) {
          piVar2 = *(int **)(param_1 + 0x20);
          if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001b683c();
          }
          (**(code **)(*piVar2 + 0x18))(piVar2,&local_24);
        }
        iVar1 = local_24;
        iVar3 = local_20;
        if (local_24 != 0) {
          for (; iVar3 != iVar1; iVar3 = iVar3 + -0x5c) {
            if ((*(byte *)(iVar3 + -0x4c) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x44));
            }
            if ((*(byte *)(iVar3 + -0x58) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x50));
            }
          }
          local_20 = iVar1;
          __wrap__ZdlPv(local_24);
        }
      }
    }
  }
  return iVar4;
}


// ==== 002c05e0  FUN_002c05e0  size=466

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c05e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = FUN_0047debc();
  uVar7 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar4 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce24 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cce24), iVar2 != 0)
       ) {
      DAT_006cce18 = 10;
      _DAT_006cce19 = 0x75746573;
      DAT_006cce1c._1_2_ = 0x70;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cce18,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cce24);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce2c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cce2c), iVar2 != 0)
       ) {
      uVar5 = CONCAT13(DAT_006cce1c._3_1_,CONCAT21(DAT_006cce1c._1_2_,(undefined1)DAT_006cce1c));
      pcVar4 = DAT_006cce20;
      if ((DAT_006cce18 & 1) == 0) {
        uVar5 = (uint)(DAT_006cce18 >> 1);
        pcVar4 = &DAT_006cce19;
      }
      DAT_006cce28 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        DAT_006cce28 = DAT_006cce28 * 0x21 + (int)*pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cce2c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cce34 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cce34), iVar2 != 0)
       ) {
      iVar2 = FUN_003e64e4();
      uVar5 = *(uint *)(iVar2 + 0xc);
      iVar2 = FUN_003e669c();
      DAT_006cce30 = *(uint *)(iVar2 + 0xc) ^ uVar5 ^ 0x10596156;
      __wrap___cxa_guard_release(&DAT_006cce34);
    }
    uVar5 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar3 = &DAT_006cce28;
    if (uVar1 < uVar5) {
      uVar5 = uVar1;
    }
    if (1 < (uVar5 & 0xffff)) {
      puVar3 = &DAT_006cce30;
    }
    iVar2 = FUN_002c0808(param_1[2],*puVar3,uVar5 & 0xffff,"setup",uVar6,uVar7,param_2,param_3,
                         param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar4 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar4,"setup");
  return 0;
}


// ==== 002c0808  FUN_002c0808  size=958

void FUN_002c0808(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_003e669c();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cce3c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cce3c), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cce38 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cce3c);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cce44 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cce44), iVar2 != 0))
  {
    DAT_006cce40 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cce38 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cce44);
  }
  if ((param_3 < 2) && (DAT_006cce40 != '\0')) goto LAB_002c0ae4;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_002c094a:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_002c0978;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_002c094a;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_002c0978:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_002c0c68(param_1,param_2,param_3,DAT_006cce40,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cce40 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_002c0e38(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_002c0ae4:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 002c0c68  FUN_002c0c68  size=456

undefined4
FUN_002c0c68(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e64e4();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c0d44;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c0d44;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c0d44:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c0e38  FUN_002c0e38  size=1118

undefined4
FUN_002c0e38(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,char param_13,
            undefined4 param_14,int param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  ushort local_62;
  undefined **local_60;
  undefined2 local_5c;
  int *local_58;
  int *piStack_54;
  int *piStack_50;
  int *local_4c;
  int *local_48;
  int *piStack_44;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_0047e064();
  }
  piStack_54 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = *(undefined4 *)(param_15 + 0x2004);
  uStack_2c = *(undefined4 *)(param_15 + 0x2008);
  local_38 = 0;
  local_34 = 0;
  local_58 = (int *)0x0;
  local_60 = &PTR_LAB_001a3e04_1_0057de34;
  local_48 = (int *)0x0;
  local_5c = 1;
  piStack_44 = piStack_54;
  local_40 = piStack_50;
  local_3c = local_4c;
  iVar7 = FUN_001a3f2c(&local_60,0,&local_62,2,1,0);
  if (iVar7 != 0) {
    local_34 = local_34 + 2;
    if (local_62 != param_2) {
      uVar9 = 6;
      goto LAB_002c10ea;
    }
    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_68,4,1,(char)local_5c == '\0');
    if (iVar7 != 0) {
      local_34 = local_34 + 4;
      piVar8 = (int *)FUN_003e669c();
      if (piVar8[3] == local_68) {
        iVar7 = (**(code **)(*piVar8 + 0x14))(piVar8,param_16,&local_60);
        if (iVar7 != 0) {
          local_70 = 0;
          uStack_6c = 0;
          local_78 = 0;
          uStack_74 = 0;
          local_80 = 0;
          uStack_7c = 0;
          local_88 = 0;
          uStack_84 = 0;
          local_90 = 0;
          uStack_8c = 0;
          local_98 = 0;
          uStack_94 = 0;
          local_a0 = 0;
          uStack_9c = 0;
          local_a8 = 0;
          uStack_a4 = 0;
          piVar8 = local_58;
          piVar2 = piStack_54;
          piVar3 = local_48;
          if (param_3 == 0) goto joined_r0x002c1072;
          iVar7 = FUN_001a3f2c(&local_60,local_34,&local_78,8,1,(char)local_5c == '\0');
          if (iVar7 != 0) {
            local_34 = local_34 + 8;
            iVar7 = FUN_001a3f2c(&local_60,local_34,&local_70,8,1,(char)local_5c == '\0');
            if (iVar7 != 0) {
              local_34 = local_34 + 8;
              iVar7 = FUN_001a3f2c(&local_60,local_34,&local_80,8,1,(char)local_5c == '\0');
              if (iVar7 != 0) {
                local_34 = local_34 + 8;
                iVar7 = FUN_001a3f2c(&local_60,local_34,&local_88,8,1,(char)local_5c == '\0');
                if (iVar7 != 0) {
                  local_34 = local_34 + 8;
                  if ((param_3 & 0xfffffffe) != 2) {
LAB_002c1044:
                    piVar8 = local_58;
                    piVar2 = piStack_54;
                    piVar3 = local_48;
                    if (param_3 == 3) {
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a8,8,1,(char)local_5c == '\0');
                      if (iVar7 == 0) goto LAB_002c10e8;
                      local_34 = local_34 + 8;
                      piVar8 = local_58;
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                    }
joined_r0x002c1072:
                    for (; piVar6 = piStack_54, bVar1 = piVar8 != piStack_54, piStack_54 = piVar2,
                        local_48 = piVar3, piVar4 = local_3c, piVar5 = local_4c, bVar1;
                        piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0xffffffff;
                      }
                      else {
                        uVar9 = FUN_0047d7d8(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047d6f0(param_1,*piVar8,0xffffffff);
                      }
                      piVar2 = piStack_54;
                      piVar3 = local_48;
                      piStack_54 = piVar6;
                    }
                    for (; local_3c = piVar4, piVar8 = local_40, piVar5 != piVar3;
                        piVar5 = piVar5 + 3) {
                      if (*piVar5 == 0) {
                        *(undefined4 *)piVar5[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047d99c(param_1);
                        *(undefined4 *)piVar5[2] = uVar9;
                        FUN_0047d8b4(param_1,*piVar5,0);
                      }
                      piVar4 = local_3c;
                    }
                    for (; piVar8 != piVar4; piVar8 = piVar8 + 3) {
                      if (*piVar8 == 0) {
                        *(undefined4 *)piVar8[2] = 0;
                      }
                      else {
                        uVar9 = FUN_0047db60(param_1);
                        *(undefined4 *)piVar8[2] = uVar9;
                        FUN_0047da78(param_1,*piVar8,0);
                      }
                    }
                    if (param_3 != 0) {
                      uVar11 = FUN_0047debc();
                      uVar12 = FUN_0047e064();
                      uVar13 = FUN_0047e0c8(param_7,param_8,param_9,param_10);
                      local_c0 = FUN_0047e0c8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),
                                              (int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                      local_108 = local_70;
                      uStack_104 = uStack_6c;
                      local_d8 = local_90;
                      uStack_d4 = uStack_8c;
                      local_10c = param_6;
                      local_f8 = local_80;
                      uStack_f4 = uStack_7c;
                      local_100 = local_78;
                      uStack_fc = uStack_74;
                      local_110 = param_5;
                      local_d0 = local_98;
                      uStack_cc = uStack_94;
                      local_f0 = local_88;
                      uStack_ec = uStack_84;
                      local_b8 = param_11;
                      if (param_13 == '\0') {
                        param_12 = 0;
                        local_b8 = 0;
                      }
                      local_c8 = local_a0;
                      uStack_c4 = uStack_9c;
                      local_b0 = local_a8;
                      uStack_ac = uStack_a4;
                      local_120 = (uint)(param_3 == 3);
                      local_11c = param_1;
                      uStack_118 = param_4;
                      local_b4 = param_12;
                      local_e8 = uVar11;
                      local_e0 = uVar13;
                      FUN_0047e140(&local_120);
                    }
                    uVar9 = 0;
                    goto LAB_002c10ea;
                  }
                  iVar7 = FUN_001a3f2c(&local_60,local_34,&local_90,8,1,(char)local_5c == '\0');
                  if (iVar7 != 0) {
                    local_34 = local_34 + 8;
                    iVar7 = FUN_001a3f2c(&local_60,local_34,&local_98,8,1,(char)local_5c == '\0');
                    if (iVar7 != 0) {
                      local_34 = local_34 + 8;
                      iVar7 = FUN_001a3f2c(&local_60,local_34,&local_a0,8,1,(char)local_5c == '\0');
                      if (iVar7 != 0) {
                        local_34 = local_34 + 8;
                        goto LAB_002c1044;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        if (((DAT_006cba8c & 1) == 0) &&
           (iVar7 = __wrap___cxa_guard_acquire(&DAT_006cba8c), iVar7 != 0)) {
          DAT_006cba88 = 1;
          DAT_006cba78 = &DAT_0058460c;
          DAT_006cba7c = "::RIPC_NS::InvalidResponse";
          DAT_006cba80 = 4;
          DAT_006cba84 = -0x71c892f;
          __wrap___cxa_guard_release(&DAT_006cba8c);
        }
        if (local_68 != DAT_006cba84) {
          uVar9 = 7;
          goto LAB_002c10ea;
        }
        local_120 = 0;
        iVar7 = (**(code **)(DAT_006cba78 + 0x14))(&DAT_006cba78,&local_120,&local_60);
        if (iVar7 != 0) {
          if (local_120 == 0) {
            uVar9 = 8;
          }
          else {
            if (local_120 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar9 = 9;
            local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
            local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
            local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          }
          goto LAB_002c10ea;
        }
      }
    }
  }
LAB_002c10e8:
  uVar9 = 5;
  local_e8 = CONCAT44(local_e8._4_4_,(undefined4)local_e8);
  local_e0 = CONCAT44(local_e0._4_4_,(undefined4)local_e0);
  local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_c0);
LAB_002c10ea:
  local_60 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_40 != (int *)0x0) {
    local_3c = local_40;
    __wrap__ZdlPv();
  }
  if (local_4c != (int *)0x0) {
    local_48 = local_4c;
    __wrap__ZdlPv();
  }
  if (local_58 != (int *)0x0) {
    piStack_54 = local_58;
    __wrap__ZdlPv();
  }
  return uVar9;
}


