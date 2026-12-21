// input-and-interaction part 4 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001d3c90  HandFadeCoordinator__FUN_001d3c90  [source]
//   0021cc10  HandGrabRayPreprocessor__FUN_0021cc10  [source]
//   001ebd50  HandMaskRenderComponent__FUN_001ebd50  [source]
//   0021d4c8  HandPokePreprocessor__FUN_0021d4c8  [source]
//   0021dd20  HandRayPreprocessor__FUN_0021dd20  [source]
//   0020767c  HandRenderComponent__FUN_0020767c  [source]
//   0031b390  HandleUI::SetViewShape  [tag]
//   0031bce8  HandleUI__FUN_0031bce8  [neighbor]
//   0031bd26  HandleUI__FUN_0031bd26  [neighbor]
//   0031bd2a  HandleUI__FUN_0031bd2a  [neighbor]
//   0031be5a  HandleUI__FUN_0031be5a  [neighbor]
//   0031be64  HandleUI__FUN_0031be64  [neighbor]
//   0031be98  HandleUI__FUN_0031be98  [neighbor]
//   0031bee4  HandleUI__FUN_0031bee4  [neighbor]
//   0031bf32  HandleUI__FUN_0031bf32  [neighbor]
//   0031c022  HandleUI__FUN_0031c022  [neighbor]
//   0031c11c  HandleUI::ObjectRayTrace  [tag]
//   0021e820  HeadsetRayPreprocessor__FUN_0021e820  [source]
//   002fdad0  HoverController__FUN_002fdad0  [source]
//   0020fce0  ISDKDragDropController__FUN_0020fce0  [source]
//   002100b4  ISDKDragDropController__FUN_002100b4  [neighbor]
//   00210364  ISDKDragDropController__FUN_00210364  [source]
//   00210738  ISDKDragDropController__FUN_00210738  [neighbor]
//   00210940  ISDKDragDropController__FUN_00210940  [neighbor]
//   00210b2c  ISDKDragDropController__FUN_00210b2c  [neighbor]
//   00210bf4  ISDKDragDropController__FUN_00210bf4  [source]
//   00210cf4  ISDKDragDropController__FUN_00210cf4  [source]
//   00210d48  ISDKDragDropController__FUN_00210d48  [source]
//   001b1e6c  InputAssetSystem__FUN_001b1e6c  [source]
//   001cb362  InputManager::UpdateControllers  [checklist]
//   001cb5a8  InputManager__FUN_001cb5a8  [source]
//   001cb8f0  InputManager__FUN_001cb8f0  [neighbor]
//   001cb904  InputManager__FUN_001cb904  [neighbor]
//   001cbb98  InputManager__FUN_001cbb98  [source]
//   001cc074  InputManager__FUN_001cc074  [neighbor]
//   001cc1a8  InputManager__FUN_001cc1a8  [neighbor]
//   001cc224  InputManager::AddNewInputDevice  [checklist]
//   001cc304  InputManager__FUN_001cc304  [source]
//   001cc444  InputManager__FUN_001cc444  [source]
//   001cc6e8  InputManager__FUN_001cc6e8  [neighbor]
//   001cc800  InputManager__FUN_001cc800  [neighbor]
//   001cc918  InputManager::Frame  [tag]
//   001ccf98  InputManager__FUN_001ccf98  [neighbor]
//   001ccfa0  InputManager__FUN_001ccfa0  [neighbor]
//   001ccfa8  InputManager__FUN_001ccfa8  [neighbor]
//   001cd2a8  InputManager__FUN_001cd2a8  [neighbor]
//   001cd2b6  InputManager__FUN_001cd2b6  [neighbor]
//   001cd2d8  InputManager__FUN_001cd2d8  [neighbor]
//   001cd554  InputManager__FUN_001cd554  [neighbor]

// ==== 001d3c90  FUN_001d3c90  size=658

void FUN_001d3c90(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined8 param_5
                 )

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  size_t __n;
  uint uVar11;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int *local_68;
  int *local_64;
  int *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  
  local_54 = 0;
  local_5c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  FUN_00209ca0(*param_1,&local_5c);
  piVar9 = *(int **)(param_3 + 8);
  local_60 = (int *)0x0;
  local_68 = (int *)0x0;
  local_64 = (int *)0x0;
  for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    while( true ) {
      if ((piVar9[3] == 0) || (iVar5 = FUN_001e8f20(), piVar10 = local_68, iVar5 != 1))
      goto LAB_001d3e26;
      iVar5 = piVar9[3];
      if (local_60 <= local_64) break;
      piVar10 = local_64 + 1;
      *local_64 = iVar5;
      piVar9 = (int *)*piVar9;
      local_64 = piVar10;
      if (piVar9 == (int *)0x0) goto LAB_001d3cc0;
    }
    __n = (int)local_64 - (int)local_68;
    uVar11 = ((int)__n >> 2) + 1;
    if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar1 = (int)local_60 - (int)local_68 >> 1;
    if (uVar11 <= uVar1) {
      uVar11 = uVar1;
    }
    if (0x1ffffffe < (uint)((int)local_60 - (int)local_68 >> 2)) {
      uVar11 = 0x3fffffff;
    }
    if (uVar11 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      piVar6 = (int *)__wrap__Znwj(uVar11 << 2);
    }
    piVar8 = piVar6 + ((int)__n >> 2);
    *piVar8 = iVar5;
    if (0 < (int)__n) {
      memcpy(piVar6,piVar10,__n);
      piVar10 = local_68;
    }
    local_60 = piVar6 + uVar11;
    local_68 = piVar6;
    local_64 = piVar8 + 1;
    if (piVar10 != (int *)0x0) {
      __wrap__ZdlPv(piVar10);
    }
LAB_001d3e26:
  }
LAB_001d3cc0:
  piVar10 = local_64;
  piVar9 = local_68;
  if (local_58 == local_5c) {
    for (; piVar9 != piVar10; piVar9 = piVar9 + 1) {
      FUN_00206c78(*piVar9,0x3f800000);
    }
  }
  else {
    uVar2 = FUN_00209d68(*param_1,local_58,*local_5c,local_5c[1]);
    puVar3 = (undefined8 *)FUN_00208e30();
    local_80 = *puVar3;
    uStack_78 = puVar3[1];
    local_70 = puVar3[2];
    uVar4 = FUN_00208e2c(uVar2);
    uVar2 = FUN_001e8f1c(uVar2);
    local_9c = 0;
    uStack_94 = 0x3f80000000000000;
    local_88 = 0;
    local_84 = 0;
    local_8c = 0;
    iVar5 = FUN_001dd440(param_1[1],param_1[1],(int)param_5,(int)((ulonglong)param_5 >> 0x20),
                         &local_9c,uVar2);
    piVar9 = local_64;
    if (iVar5 == 0) {
      FUN_001eb30c(uVar4);
      piVar10 = local_64;
      for (piVar9 = local_68; piVar9 != piVar10; piVar9 = piVar9 + 1) {
        FUN_00206c78(*piVar9,0x3f800000);
      }
    }
    else if (local_68 != local_64) {
      piVar10 = local_68;
      do {
        iVar5 = FUN_001e8f18(*piVar10);
        piVar6 = (int *)*param_2;
        piVar8 = (int *)param_2[1];
        if (piVar6 == piVar8) {
LAB_001d3d80:
          if (piVar6 == piVar8) goto LAB_001d3db4;
          fVar7 = (float)FUN_001d39d0(*piVar6 + 0x7c,&local_9c,&local_80);
          if ((int)((uint)(fVar7 < 0.025) << 0x1f) < 0) {
            FUN_001eb236(uVar4,iVar5,0x3f800000);
            FUN_00206c78(*piVar10,0);
          }
          else if ((int)((uint)(fVar7 < 0.06) << 0x1f) < 0) {
            fVar7 = (0.06 - fVar7) / 0.034999996;
            FUN_001eb236(uVar4,iVar5,fVar7);
            FUN_00206c78(*piVar10,1.0 - fVar7);
          }
          else {
            FUN_001eb33e(uVar4,iVar5);
            FUN_00206c78(*piVar10,0x3f800000);
          }
        }
        else {
          do {
            if (*(int *)(*piVar6 + 0x3c) == iVar5) goto LAB_001d3d80;
            piVar6 = piVar6 + 2;
          } while (piVar8 != piVar6);
LAB_001d3db4:
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/HandFadeCoordinator.cpp",
                       "Unable to get hand pose");
          FUN_001eb33e(uVar4,iVar5);
          FUN_00206c78(*piVar10,0x3f800000);
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != piVar9);
    }
  }
  if (local_68 != (int *)0x0) {
    local_64 = local_68;
    __wrap__ZdlPv(local_68);
  }
  if (local_5c != (undefined4 *)0x0) {
    local_58 = local_5c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 0021cc10  FUN_0021cc10  size=1576

/* WARNING: Removing unreachable block (ram,0x0021cf2a) */
/* WARNING: Removing unreachable block (ram,0x0021cf30) */
/* WARNING: Removing unreachable block (ram,0x0021cf36) */
/* WARNING: Removing unreachable block (ram,0x0021cf3a) */
/* WARNING: Removing unreachable block (ram,0x0021cf3e) */
/* WARNING: Removing unreachable block (ram,0x0021d13c) */
/* WARNING: Removing unreachable block (ram,0x0021d154) */

void FUN_0021cc10(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  bool bVar23;
  uint local_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *local_54 [2];
  ushort local_4c [4];
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HandGrabRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HandGrabRayPreprocessor.cpp",
                 0xe,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd370(&local_60,param_2 + 0x70);
  piVar13 = piStack_5c;
  uVar14 = local_60;
  if (local_60 != 0) {
    piStack_5c = (int *)local_60;
    __wrap__ZdlPv(local_60);
  }
  if ((int *)uVar14 == piVar13) {
    FUN_001fd42a(&local_38,param_2 + 0x70);
    if (local_38 != local_34) {
      piVar9 = (int *)(param_1 + 4);
      piVar13 = local_38;
LAB_0021cc8e:
      piVar19 = DAT_0068b138;
      iVar20 = *piVar13;
      if (*(char *)(iVar20 + 0x15) != '\0') {
        if (DAT_0068b138 != (int *)0x0) {
          piVar18 = DAT_0068b138 + 1;
          do {
            ExclusiveAccess(piVar18);
            bVar22 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar22);
          *piVar18 = *piVar18 + 1;
        }
        puVar11 = *(undefined4 **)(param_1 + 8);
        if (puVar11 != (undefined4 *)0x0) {
          uVar17 = *(uint *)(*(int *)(iVar20 + 8) + 0x28);
          uVar14 = *(uint *)(*(int *)(iVar20 + 8) + 0x2c);
          puVar1 = puVar11;
          do {
            uVar7 = puVar1[4];
            uVar4 = puVar1[5];
            if (uVar4 < uVar14 || uVar14 - uVar4 < (uint)(uVar7 <= uVar17)) {
              puVar10 = (undefined4 *)(param_1 + 8);
              if (uVar14 < uVar4 || uVar4 - uVar14 < (uint)(uVar17 <= uVar7)) goto LAB_0021ce02;
              puVar1 = puVar1 + 1;
            }
            puVar1 = (undefined4 *)*puVar1;
          } while (puVar1 != (undefined4 *)0x0);
        }
        local_4c[0] = 0;
        FUN_0025c990(&local_40,param_2,local_4c,0);
        if ((local_4c[0] & 1) != 0) {
          __wrap__ZdlPv(local_44);
        }
        FUN_00255a00(*local_40,*(undefined4 *)(iVar20 + 8),0,0xffffffff);
        uVar15 = *local_40;
        iVar2 = __wrap__Znwj(0x44);
        FUN_0021c508(iVar2,0x42c80000);
        FUN_00255cb6(uVar15,iVar2);
        piVar18 = *(int **)(iVar2 + 0xc);
        piVar21 = *(int **)(iVar2 + 0x10);
        if (piVar21 != (int *)0x0) {
          piVar12 = piVar21 + 1;
          do {
            ExclusiveAccess(piVar12);
            bVar22 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar22);
          *piVar12 = *piVar12 + 1;
          do {
            ExclusiveAccess(piVar12);
            bVar22 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar22);
          *piVar12 = *piVar12 + 1;
        }
        piVar12 = DAT_0068b138;
        if (piVar19 != (int *)0x0) {
          piVar12 = piVar19 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar2 = *piVar12;
            bVar22 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar22);
          *piVar12 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          piVar12 = DAT_0068b138;
          if (iVar2 == 0) {
            (**(code **)(*piVar19 + 8))(piVar19);
            std::__ndk1::__shared_weak_count::__release_weak();
            piVar12 = DAT_0068b138;
          }
        }
        DAT_0068b138 = piVar12;
        if (piVar12 != (int *)0x0) {
          piVar19 = piVar12 + 1;
          do {
            ExclusiveAccess(piVar19);
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = *piVar19 + 1;
        }
        if (piVar21 != (int *)0x0) {
          piVar19 = piVar21 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar2 = *piVar19;
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 0) {
            (**(code **)(*piVar21 + 8))(piVar21);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (piVar12 != (int *)0x0) {
          piVar19 = piVar12 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar2 = *piVar19;
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 0) {
            (**(code **)(*piVar12 + 8))(piVar12);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        uVar14 = *(uint *)(iVar20 + 0xc);
        piStack_5c = *(int **)(iVar20 + 0x10);
        iVar2 = *piVar18;
        if (piStack_5c == (int *)0x0) {
          piStack_5c = (int *)0x0;
          puVar16 = *(uint **)(iVar2 + 0x24);
          if (puVar16 < *(uint **)(iVar2 + 0x28)) goto LAB_0021cf50;
LAB_0021cff4:
          local_60 = uVar14;
          FUN_00219c64(iVar2 + 0x20,&local_60);
        }
        else {
          piVar19 = piStack_5c + 1;
          do {
            ExclusiveAccess(piVar19);
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = *piVar19 + 1;
          puVar16 = *(uint **)(iVar2 + 0x24);
          if (*(uint **)(iVar2 + 0x28) <= puVar16) goto LAB_0021cff4;
LAB_0021cf50:
          piVar19 = piStack_5c;
          *puVar16 = 0;
          puVar16[1] = 0;
          piStack_5c = (int *)0x0;
          piVar12 = (int *)puVar16[1];
          local_60 = 0;
          *puVar16 = uVar14;
          puVar16[1] = (uint)piVar19;
          if (piVar12 != (int *)0x0) {
            piVar19 = piVar12 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar19);
              iVar6 = *piVar19;
              bVar22 = (bool)hasExclusiveAccess(piVar19);
            } while (!bVar22);
            *piVar19 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 0) {
              (**(code **)(*piVar12 + 8))(piVar12);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          piVar19 = piStack_5c;
          local_60 = DAT_0068b134;
          piVar12 = DAT_0068b138;
          if (DAT_0068b138 != (int *)0x0) {
            piVar8 = DAT_0068b138 + 1;
            do {
              ExclusiveAccess(piVar8);
              bVar22 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar22);
            *piVar8 = *piVar8 + 1;
          }
          if (piStack_5c != (int *)0x0) {
            piVar8 = piStack_5c + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar6 = *piVar8;
              bVar22 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar22);
            *piVar8 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 0) {
              iVar6 = *piStack_5c;
              piStack_5c = piVar12;
              (**(code **)(iVar6 + 8))(piVar19);
              std::__ndk1::__shared_weak_count::__release_weak();
              piVar12 = piStack_5c;
            }
          }
          piStack_5c = piVar12;
          *(uint **)(iVar2 + 0x24) = puVar16 + 2;
        }
        if (piStack_5c != (int *)0x0) {
          piVar19 = piStack_5c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar2 = *piVar19;
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 0) {
            (**(code **)(*piStack_5c + 8))(piStack_5c);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        local_60 = *(uint *)(*(int *)(iVar20 + 8) + 0x28);
        piStack_5c = *(int **)(*(int *)(iVar20 + 8) + 0x2c);
        if (piVar21 != (int *)0x0) {
          piVar19 = piVar21 + 1;
          do {
            ExclusiveAccess(piVar19);
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = *piVar19 + 1;
        }
        uStack_58 = piVar18;
        local_54[0] = piVar21;
        FUN_00219de0(auStack_2c,piVar9,&local_60,&local_60);
        if (local_54[0] != (int *)0x0) {
          piVar19 = local_54[0] + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar2 = *piVar19;
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 0) {
            (**(code **)(*local_54[0] + 8))(local_54[0]);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        uStack_58 = (int *)CONCAT13(uStack_58._3_1_,(uint3)(ushort)uStack_58);
        local_60 = CONCAT31(local_60._1_3_,0x12);
        FUN_00219f00(*piVar18 + 0x2c,&local_60,local_54);
        if ((local_60 & 1) != 0) {
          __wrap__ZdlPv(uStack_58);
        }
        if (local_3c != (int *)0x0) {
          piVar19 = local_3c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar2 = *piVar19;
            bVar22 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar22);
          *piVar19 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 != 0) goto LAB_0021d0ee;
          (**(code **)(*local_3c + 8))(local_3c);
          goto LAB_0021d0ea;
        }
        goto LAB_0021d0ee;
      }
      goto LAB_0021cc82;
    }
LAB_0021d15c:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar13 = *(int **)(param_1 + 4);
    while (piVar13 != (int *)(param_1 + 8)) {
      piVar9 = (int *)piVar13[1];
      if (*(int *)piVar13[6] == 0) {
        if (piVar9 == (int *)0x0) {
          piVar9 = piVar13 + 2;
          piVar19 = (int *)*piVar9;
          if ((int *)*piVar19 != piVar13) {
            do {
              iVar20 = *piVar9;
              piVar9 = (int *)(iVar20 + 8);
              piVar19 = (int *)*piVar9;
            } while (*piVar19 != iVar20);
          }
        }
        else {
          do {
            piVar19 = piVar9;
            piVar9 = (int *)*piVar19;
          } while ((int *)*piVar19 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar13) {
          *(int **)(param_1 + 4) = piVar19;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar13);
        piVar9 = (int *)piVar13[7];
        if (piVar9 != (int *)0x0) {
          piVar18 = piVar9 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar18);
            iVar20 = *piVar18;
            bVar22 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar22);
          *piVar18 = iVar20 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar20 == 0) {
            (**(code **)(*piVar9 + 8))(piVar9);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar13);
        piVar13 = piVar19;
      }
      else if (piVar9 == (int *)0x0) {
        piVar9 = piVar13 + 2;
        bVar22 = *(int **)*piVar9 != piVar13;
        piVar13 = (int *)*piVar9;
        if (bVar22) {
          do {
            iVar20 = *piVar9;
            piVar9 = (int *)(iVar20 + 8);
            piVar13 = (int *)*piVar9;
          } while (*piVar13 != iVar20);
        }
      }
      else {
        do {
          piVar13 = piVar9;
          piVar9 = (int *)*piVar13;
        } while ((int *)*piVar13 != (int *)0x0);
      }
    }
  }
  return;
LAB_0021ce02:
  do {
    puVar1 = puVar11;
    uVar5 = puVar1[4];
    uVar3 = puVar1[5];
    bVar22 = uVar5 <= uVar17;
    if (uVar3 < uVar14 || uVar14 - uVar3 < (uint)bVar22) {
      bVar23 = uVar17 <= uVar5;
      uVar5 = uVar5 - uVar17;
      if (uVar14 < uVar3 || uVar3 - uVar14 < (uint)bVar23) break;
      puVar10 = puVar1 + 1;
      puVar11 = (undefined4 *)*puVar10;
    }
    else {
      puVar11 = (undefined4 *)*puVar1;
      puVar10 = puVar1;
    }
  } while (puVar11 != (undefined4 *)0x0);
  puVar11 = (undefined4 *)*puVar10;
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)
              __wrap__Znwj(0x20,uVar5,(uVar14 - uVar3) - (uint)!bVar22,
                           (uVar14 - uVar4) - (uint)(uVar7 > uVar17));
    puVar11[4] = uVar17;
    puVar11[5] = uVar14;
    piVar18 = DAT_0068b138;
    puVar11[6] = DAT_0068b134;
    puVar11[7] = piVar18;
    if (piVar18 != (int *)0x0) {
      piVar18 = piVar18 + 1;
      do {
        ExclusiveAccess(piVar18);
        bVar22 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar22);
      *piVar18 = *piVar18 + 1;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = puVar1;
    *puVar10 = puVar11;
    puVar1 = puVar11;
    if (*(int *)*piVar9 != 0) {
      *piVar9 = *(int *)*piVar9;
      puVar1 = (undefined4 *)*puVar10;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  piVar18 = (int *)puVar11[6];
  piVar21 = (int *)puVar11[7];
  if (piVar21 != (int *)0x0) {
    piVar12 = piVar21 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar22 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar22);
    *piVar12 = *piVar12 + 1;
  }
  if (piVar19 != (int *)0x0) {
    piVar12 = piVar19 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar2 = *piVar12;
      bVar22 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar22);
    *piVar12 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar19 + 8))(piVar19);
LAB_0021d0ea:
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021d0ee:
  *(undefined1 *)(*piVar18 + 0x17) = *(undefined1 *)(iVar20 + 0x8c);
  FUN_00255ed2(*(undefined4 *)(*piVar18 + 8),iVar20 + 0x2c);
  if (piVar21 != (int *)0x0) {
    piVar19 = piVar21 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar19);
      iVar20 = *piVar19;
      bVar22 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar22);
    *piVar19 = iVar20 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar20 == 0) {
      (**(code **)(*piVar21 + 8))(piVar21);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021cc82:
  piVar13 = piVar13 + 1;
  if (piVar13 == local_34) goto LAB_0021d15c;
  goto LAB_0021cc8e;
}


// ==== 001ebd50  FUN_001ebd50  size=236

undefined1 *
FUN_001ebd50(undefined1 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *param_1 = param_2;
  FUN_003c69fa(param_1 + 0x18);
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x50) = 4;
  *(undefined8 *)(param_1 + 0x58) = 0x140300000000;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  *(undefined4 *)(param_1 + 0x81) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  *(undefined4 *)(param_1 + 0x7d) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(undefined4 *)(param_1 + 0x60) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 100) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x68) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x6c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x70) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x74) = 0xff7fffff;
  FUN_001d35d0(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x6c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x698) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x684) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x67c) = 0;
  *(undefined4 *)(param_1 + 0x6b0) = uVar1;
  *(undefined4 *)(param_1 + 0x6b4) = uVar2;
  *(undefined4 *)(param_1 + 0x6b8) = uVar3;
  *(undefined4 *)(param_1 + 0x6bc) = uVar4;
  *(undefined4 *)(param_1 + 0x69c) = uVar1;
  *(undefined4 *)(param_1 + 0x6a0) = uVar2;
  *(undefined4 *)(param_1 + 0x6a4) = uVar3;
  *(undefined4 *)(param_1 + 0x6a8) = uVar4;
  *(undefined4 *)(param_1 + 0x680) = 0;
  param_1[0x6cc] = 0;
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  *(undefined4 *)(param_1 + 0x6c8) = 0;
  *(undefined4 *)(param_1 + 0x688) = uVar1;
  *(undefined4 *)(param_1 + 0x68c) = uVar2;
  *(undefined4 *)(param_1 + 0x690) = uVar3;
  *(undefined4 *)(param_1 + 0x694) = uVar4;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/HandMaskRenderComponent.cpp",
               "Creating HandMaskRenderComponent instance");
  FUN_001ebe94(param_1,param_5);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/HandMaskRenderComponent.cpp",
               "Successfully created HandMaskRenderComponent instance");
  return param_1;
}


// ==== 0021d4c8  FUN_0021d4c8  size=1504

/* WARNING: Removing unreachable block (ram,0x0021d706) */
/* WARNING: Removing unreachable block (ram,0x0021d70c) */
/* WARNING: Removing unreachable block (ram,0x0021d712) */
/* WARNING: Removing unreachable block (ram,0x0021d716) */
/* WARNING: Removing unreachable block (ram,0x0021d71a) */
/* WARNING: Removing unreachable block (ram,0x0021d88e) */
/* WARNING: Removing unreachable block (ram,0x0021d8a6) */

void FUN_0021d4c8(int param_1,int param_2)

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
  int *piVar16;
  int iVar17;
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
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HandPokePreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HandPokePreprocessor.cpp",0xc
                 ,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd42a(&local_38,param_2 + 0x70);
  if (local_38 == local_34) {
LAB_0021d9c8:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar10 = *(int **)(param_1 + 4);
    while (piVar10 != (int *)(param_1 + 8)) {
      piVar16 = (int *)piVar10[1];
      if (*(int *)piVar10[6] == 0) {
        if (piVar16 == (int *)0x0) {
          piVar16 = piVar10 + 2;
          piVar15 = (int *)*piVar16;
          if ((int *)*piVar15 != piVar10) {
            do {
              iVar19 = *piVar16;
              piVar16 = (int *)(iVar19 + 8);
              piVar15 = (int *)*piVar16;
            } while (*piVar15 != iVar19);
          }
        }
        else {
          do {
            piVar15 = piVar16;
            piVar16 = (int *)*piVar15;
          } while ((int *)*piVar15 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar10) {
          *(int **)(param_1 + 4) = piVar15;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar10);
        piVar16 = (int *)piVar10[7];
        if (piVar16 != (int *)0x0) {
          piVar13 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar19 = *piVar13;
            bVar20 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar20);
          *piVar13 = iVar19 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar19 == 0) {
            (**(code **)(*piVar16 + 8))(piVar16);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar10);
        piVar10 = piVar15;
      }
      else if (piVar16 == (int *)0x0) {
        piVar16 = piVar10 + 2;
        bVar20 = *(int **)*piVar16 != piVar10;
        piVar10 = (int *)*piVar16;
        if (bVar20) {
          do {
            iVar19 = *piVar16;
            piVar16 = (int *)(iVar19 + 8);
            piVar10 = (int *)*piVar16;
          } while (*piVar10 != iVar19);
        }
      }
      else {
        do {
          piVar10 = piVar16;
          piVar16 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
    }
    return;
  }
  piVar16 = (int *)(param_1 + 4);
  piVar10 = local_38;
LAB_0021d514:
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
      piVar18 = piVar13;
      do {
        uVar7 = piVar18[4];
        uVar3 = piVar18[5];
        if (uVar3 < uVar11 || uVar11 - uVar3 < (uint)(uVar7 <= uVar9)) {
          piVar8 = (int *)(param_1 + 8);
          if (uVar11 < uVar3 || uVar3 - uVar11 < (uint)(uVar9 <= uVar7)) goto LAB_0021d576;
          piVar18 = piVar18 + 1;
        }
        piVar18 = (int *)*piVar18;
      } while (piVar18 != (int *)0x0);
    }
    local_4c[0] = 0;
    FUN_0025c990(&local_40,param_2,local_4c,0);
    if ((local_4c[0] & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
    FUN_00255a00(*local_40,*(undefined4 *)(iVar19 + 8),0,0xffffffff);
    uVar12 = *local_40;
    iVar17 = __wrap__Znwj(0x2c);
    FUN_0022a494(iVar17,0x3b03126f,0);
    FUN_00255cb6(uVar12,iVar17);
    piVar13 = *(int **)(iVar17 + 0xc);
    piVar18 = *(int **)(iVar17 + 0x10);
    if (piVar18 != (int *)0x0) {
      piVar8 = piVar18 + 1;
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
        iVar17 = *piVar8;
        bVar20 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar20);
      *piVar8 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      piVar8 = DAT_0068b138;
      if (iVar17 == 0) {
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
    if (piVar18 != (int *)0x0) {
      piVar15 = piVar18 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar17 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 == 0) {
        (**(code **)(*piVar18 + 8))(piVar18);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar8 != (int *)0x0) {
      piVar15 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar17 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    uVar12 = *(undefined4 *)(iVar19 + 0xc);
    local_5c = *(int **)(iVar19 + 0x10);
    iVar17 = *piVar13;
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
      puVar2 = *(undefined4 **)(iVar17 + 0x1c);
      if (puVar2 < *(undefined4 **)(iVar17 + 0x20)) goto LAB_0021d72c;
LAB_0021d7c0:
      local_60 = uVar12;
      FUN_00219c64(iVar17 + 0x18,&local_60);
    }
    else {
      piVar15 = local_5c + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = *piVar15 + 1;
      puVar2 = *(undefined4 **)(iVar17 + 0x1c);
      if (*(undefined4 **)(iVar17 + 0x20) <= puVar2) goto LAB_0021d7c0;
LAB_0021d72c:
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
      *(undefined4 **)(iVar17 + 0x1c) = puVar2 + 2;
    }
    if (local_5c != (int *)0x0) {
      piVar15 = local_5c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar17 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 == 0) {
        (**(code **)(*local_5c + 8))(local_5c);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_60 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0x28);
    local_5c = *(int **)(*(int *)(iVar19 + 8) + 0x2c);
    if (piVar18 != (int *)0x0) {
      piVar15 = piVar18 + 1;
      do {
        ExclusiveAccess(piVar15);
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = *piVar15 + 1;
    }
    piStack_58 = piVar13;
    local_54 = piVar18;
    FUN_00219de0(auStack_2c,piVar16,&local_60,&local_60);
    if (local_54 == (int *)0x0) {
LAB_0021d848:
      if (local_3c == (int *)0x0) goto LAB_0021d966;
LAB_0021d850:
      piVar15 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar15);
        iVar17 = *piVar15;
        bVar20 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar20);
      *piVar15 = iVar17 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar17 != 0) goto LAB_0021d966;
      (**(code **)(*local_3c + 8))(local_3c);
      goto LAB_0021d962;
    }
    piVar15 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar17 = *piVar15;
      bVar20 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar20);
    *piVar15 = iVar17 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar17 != 0) goto LAB_0021d848;
    (**(code **)(*local_54 + 8))(local_54);
    std::__ndk1::__shared_weak_count::__release_weak();
    if (local_3c != (int *)0x0) goto LAB_0021d850;
    goto LAB_0021d966;
  }
  goto LAB_0021d508;
LAB_0021d576:
  do {
    piVar18 = piVar13;
    uVar4 = piVar18[4];
    uVar1 = piVar18[5];
    bVar20 = uVar4 <= uVar9;
    if (uVar1 < uVar11 || uVar11 - uVar1 < (uint)bVar20) {
      bVar21 = uVar9 <= uVar4;
      uVar4 = uVar4 - uVar9;
      if (uVar11 < uVar1 || uVar1 - uVar11 < (uint)bVar21) break;
      piVar8 = piVar18 + 1;
      piVar13 = (int *)*piVar8;
    }
    else {
      piVar13 = (int *)*piVar18;
      piVar8 = piVar18;
    }
  } while (piVar13 != (int *)0x0);
  iVar17 = *piVar8;
  if (iVar17 == 0) {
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
    puVar2[2] = piVar18;
    *piVar8 = (int)puVar2;
    puVar6 = puVar2;
    if (*(int *)*piVar16 != 0) {
      *piVar16 = *(int *)*piVar16;
      puVar6 = (undefined4 *)*piVar8;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar6);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    piVar13 = (int *)puVar2[6];
    piVar18 = (int *)puVar2[7];
  }
  else {
    piVar13 = *(int **)(iVar17 + 0x18);
    piVar18 = *(int **)(iVar17 + 0x1c);
  }
  if (piVar18 != (int *)0x0) {
    piVar8 = piVar18 + 1;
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
      iVar17 = *piVar8;
      bVar20 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar20);
    *piVar8 = iVar17 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar17 == 0) {
      (**(code **)(*piVar15 + 8))(piVar15);
LAB_0021d962:
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021d966:
  if (*(char *)(iVar19 + 0x8e) == '\0') {
    FUN_00254ad8(*piVar13,1);
  }
  else {
    FUN_00254ad8(*piVar13,0);
  }
  FUN_002561d4(*(undefined4 *)(*piVar13 + 8),iVar19 + 0x54);
  if (piVar18 != (int *)0x0) {
    piVar15 = piVar18 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar15);
      iVar19 = *piVar15;
      bVar20 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar20);
    *piVar15 = iVar19 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar19 == 0) {
      (**(code **)(*piVar18 + 8))(piVar18);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021d508:
  piVar10 = piVar10 + 1;
  if (piVar10 == local_34) goto LAB_0021d9c8;
  goto LAB_0021d514;
}


// ==== 0021dd20  FUN_0021dd20  size=1588

/* WARNING: Removing unreachable block (ram,0x0021e026) */
/* WARNING: Removing unreachable block (ram,0x0021e02c) */
/* WARNING: Removing unreachable block (ram,0x0021e032) */
/* WARNING: Removing unreachable block (ram,0x0021e036) */
/* WARNING: Removing unreachable block (ram,0x0021e03a) */
/* WARNING: Removing unreachable block (ram,0x0021e258) */
/* WARNING: Removing unreachable block (ram,0x0021e270) */

void FUN_0021dd20(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  uint local_60;
  int *local_5c;
  int *local_58;
  int *local_54 [2];
  ushort local_4c [4];
  undefined4 local_44;
  undefined4 *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined1 auStack_2c [8];
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HandRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HandRayPreprocessor.cpp",0xe,
                 "scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd370(&local_60,param_2 + 0x70);
  piVar14 = local_5c;
  uVar15 = local_60;
  if (local_60 != 0) {
    local_5c = (int *)local_60;
    __wrap__ZdlPv(local_60);
  }
  if ((int *)uVar15 == piVar14) {
    FUN_001fd42a(&local_38,param_2 + 0x70);
    if (local_38 != local_34) {
      piVar10 = (int *)(param_1 + 4);
      piVar14 = local_38;
LAB_0021dd9e:
      piVar20 = DAT_0068b138;
      iVar21 = *piVar14;
      if (*(char *)(iVar21 + 0x15) != '\0') {
        if (DAT_0068b138 != (int *)0x0) {
          piVar19 = DAT_0068b138 + 1;
          do {
            ExclusiveAccess(piVar19);
            bVar23 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar23);
          *piVar19 = *piVar19 + 1;
        }
        puVar12 = *(undefined4 **)(param_1 + 8);
        if (puVar12 != (undefined4 *)0x0) {
          uVar18 = *(uint *)(*(int *)(iVar21 + 8) + 0x28);
          uVar15 = *(uint *)(*(int *)(iVar21 + 8) + 0x2c);
          puVar2 = puVar12;
          do {
            uVar8 = puVar2[4];
            uVar4 = puVar2[5];
            if (uVar4 < uVar15 || uVar15 - uVar4 < (uint)(uVar8 <= uVar18)) {
              puVar11 = (undefined4 *)(param_1 + 8);
              if (uVar15 < uVar4 || uVar4 - uVar15 < (uint)(uVar18 <= uVar8)) goto LAB_0021de04;
              puVar2 = puVar2 + 1;
            }
            puVar2 = (undefined4 *)*puVar2;
          } while (puVar2 != (undefined4 *)0x0);
        }
        local_4c[0] = 0;
        FUN_0025c990(&local_40,param_2,local_4c,0);
        if ((local_4c[0] & 1) != 0) {
          __wrap__ZdlPv(local_44);
        }
        FUN_00255a00(*local_40,*(undefined4 *)(iVar21 + 8),0,0xffffffff);
        uVar16 = *local_40;
        iVar6 = __wrap__Znwj(0x48);
        FUN_0022b4ac(iVar6,0x42c80000);
        FUN_00255cb6(uVar16,iVar6);
        piVar19 = *(int **)(iVar6 + 0xc);
        piVar22 = *(int **)(iVar6 + 0x10);
        if (piVar22 != (int *)0x0) {
          piVar13 = piVar22 + 1;
          do {
            ExclusiveAccess(piVar13);
            bVar23 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar23);
          *piVar13 = *piVar13 + 1;
          do {
            ExclusiveAccess(piVar13);
            bVar23 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar23);
          *piVar13 = *piVar13 + 1;
        }
        piVar13 = DAT_0068b138;
        if (piVar20 != (int *)0x0) {
          piVar13 = piVar20 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar23 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar23);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          piVar13 = DAT_0068b138;
          if (iVar6 == 0) {
            (**(code **)(*piVar20 + 8))(piVar20);
            std::__ndk1::__shared_weak_count::__release_weak();
            piVar13 = DAT_0068b138;
          }
        }
        DAT_0068b138 = piVar13;
        if (piVar13 != (int *)0x0) {
          piVar20 = piVar13 + 1;
          do {
            ExclusiveAccess(piVar20);
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = *piVar20 + 1;
        }
        if (piVar22 != (int *)0x0) {
          piVar20 = piVar22 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar20);
            iVar6 = *piVar20;
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) {
            (**(code **)(*piVar22 + 8))(piVar22);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (piVar13 != (int *)0x0) {
          piVar20 = piVar13 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar20);
            iVar6 = *piVar20;
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) {
            (**(code **)(*piVar13 + 8))(piVar13);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        uVar15 = *(uint *)(iVar21 + 0xc);
        local_5c = *(int **)(iVar21 + 0x10);
        iVar6 = *piVar19;
        if (local_5c == (int *)0x0) {
          local_5c = (int *)0x0;
          puVar17 = *(uint **)(iVar6 + 0x24);
          if (puVar17 < *(uint **)(iVar6 + 0x28)) goto LAB_0021e04c;
LAB_0021e0f0:
          local_60 = uVar15;
          FUN_00219c64(iVar6 + 0x20,&local_60);
        }
        else {
          piVar20 = local_5c + 1;
          do {
            ExclusiveAccess(piVar20);
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = *piVar20 + 1;
          puVar17 = *(uint **)(iVar6 + 0x24);
          if (*(uint **)(iVar6 + 0x28) <= puVar17) goto LAB_0021e0f0;
LAB_0021e04c:
          *puVar17 = 0;
          puVar17[1] = 0;
          piVar20 = (int *)0x0;
          piVar13 = (int *)puVar17[1];
          local_60 = 0;
          *puVar17 = uVar15;
          puVar17[1] = (uint)local_5c;
          local_5c = piVar20;
          if (piVar13 != (int *)0x0) {
            piVar20 = piVar13 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar20);
              iVar7 = *piVar20;
              bVar23 = (bool)hasExclusiveAccess(piVar20);
            } while (!bVar23);
            *piVar20 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 0) {
              (**(code **)(*piVar13 + 8))(piVar13);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          piVar20 = local_5c;
          local_60 = DAT_0068b134;
          piVar13 = DAT_0068b138;
          if (DAT_0068b138 != (int *)0x0) {
            piVar9 = DAT_0068b138 + 1;
            do {
              ExclusiveAccess(piVar9);
              bVar23 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar23);
            *piVar9 = *piVar9 + 1;
          }
          if (local_5c != (int *)0x0) {
            piVar9 = local_5c + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar9);
              iVar7 = *piVar9;
              bVar23 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar23);
            *piVar9 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 0) {
              iVar7 = *local_5c;
              local_5c = piVar13;
              (**(code **)(iVar7 + 8))(piVar20);
              std::__ndk1::__shared_weak_count::__release_weak();
              piVar13 = local_5c;
            }
          }
          local_5c = piVar13;
          *(uint **)(iVar6 + 0x24) = puVar17 + 2;
        }
        if (local_5c != (int *)0x0) {
          piVar20 = local_5c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar20);
            iVar6 = *piVar20;
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) {
            (**(code **)(*local_5c + 8))(local_5c);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        local_60 = *(uint *)(*(int *)(iVar21 + 8) + 0x28);
        local_5c = *(int **)(*(int *)(iVar21 + 8) + 0x2c);
        if (piVar22 != (int *)0x0) {
          piVar20 = piVar22 + 1;
          do {
            ExclusiveAccess(piVar20);
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = *piVar20 + 1;
        }
        local_58 = piVar19;
        local_54[0] = piVar22;
        FUN_00219de0(auStack_2c,piVar10,&local_60,&local_60);
        if (local_54[0] != (int *)0x0) {
          piVar20 = local_54[0] + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar20);
            iVar6 = *piVar20;
            bVar23 = (bool)hasExclusiveAccess(piVar20);
          } while (!bVar23);
          *piVar20 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) {
            (**(code **)(*local_54[0] + 8))(local_54[0]);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        local_5c = (int *)((uint)local_5c & 0xffffff);
        local_60 = CONCAT31(local_60._1_3_,0xc);
        FUN_00219f00(*piVar19 + 0x2c,&local_60,local_54);
        if ((local_60 & 1) != 0) {
          __wrap__ZdlPv(local_58);
        }
        if (local_3c == (int *)0x0) goto LAB_0021e1dc;
        piVar20 = local_3c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar20);
          iVar6 = *piVar20;
          bVar23 = (bool)hasExclusiveAccess(piVar20);
        } while (!bVar23);
        *piVar20 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 != 0) goto LAB_0021e1dc;
        (**(code **)(*local_3c + 8))(local_3c);
        goto LAB_0021e1f6;
      }
      goto LAB_0021dd92;
    }
LAB_0021e278:
    if (local_38 != (int *)0x0) {
      __wrap__ZdlPv(local_38);
    }
    piVar14 = *(int **)(param_1 + 4);
    while (piVar14 != (int *)(param_1 + 8)) {
      piVar10 = (int *)piVar14[1];
      if (*(int *)piVar14[6] == 0) {
        if (piVar10 == (int *)0x0) {
          piVar10 = piVar14 + 2;
          piVar20 = (int *)*piVar10;
          if ((int *)*piVar20 != piVar14) {
            do {
              iVar21 = *piVar10;
              piVar10 = (int *)(iVar21 + 8);
              piVar20 = (int *)*piVar10;
            } while (*piVar20 != iVar21);
          }
        }
        else {
          do {
            piVar20 = piVar10;
            piVar10 = (int *)*piVar20;
          } while ((int *)*piVar20 != (int *)0x0);
        }
        if (*(int **)(param_1 + 4) == piVar14) {
          *(int **)(param_1 + 4) = piVar20;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        FUN_001e8496(*(undefined4 *)(param_1 + 8),piVar14);
        piVar10 = (int *)piVar14[7];
        if (piVar10 != (int *)0x0) {
          piVar19 = piVar10 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar19);
            iVar21 = *piVar19;
            bVar23 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar23);
          *piVar19 = iVar21 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar21 == 0) {
            (**(code **)(*piVar10 + 8))(piVar10);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        __wrap__ZdlPv(piVar14);
        piVar14 = piVar20;
      }
      else if (piVar10 == (int *)0x0) {
        piVar10 = piVar14 + 2;
        bVar23 = *(int **)*piVar10 != piVar14;
        piVar14 = (int *)*piVar10;
        if (bVar23) {
          do {
            iVar21 = *piVar10;
            piVar10 = (int *)(iVar21 + 8);
            piVar14 = (int *)*piVar10;
          } while (*piVar14 != iVar21);
        }
      }
      else {
        do {
          piVar14 = piVar10;
          piVar10 = (int *)*piVar14;
        } while ((int *)*piVar14 != (int *)0x0);
      }
    }
  }
  return;
LAB_0021de04:
  do {
    puVar2 = puVar12;
    uVar5 = puVar2[4];
    uVar3 = puVar2[5];
    bVar23 = uVar5 <= uVar18;
    if (uVar3 < uVar15 || uVar15 - uVar3 < (uint)bVar23) {
      bVar24 = uVar18 <= uVar5;
      uVar5 = uVar5 - uVar18;
      if (uVar15 < uVar3 || uVar3 - uVar15 < (uint)bVar24) break;
      puVar11 = puVar2 + 1;
      puVar12 = (undefined4 *)*puVar11;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
      puVar11 = puVar2;
    }
  } while (puVar12 != (undefined4 *)0x0);
  puVar12 = (undefined4 *)*puVar11;
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)
              __wrap__Znwj(0x20,uVar5,(uVar15 - uVar3) - (uint)!bVar23,
                           (uVar15 - uVar4) - (uint)(uVar8 > uVar18));
    puVar12[4] = uVar18;
    puVar12[5] = uVar15;
    piVar19 = DAT_0068b138;
    puVar12[6] = DAT_0068b134;
    puVar12[7] = piVar19;
    if (piVar19 != (int *)0x0) {
      piVar19 = piVar19 + 1;
      do {
        ExclusiveAccess(piVar19);
        bVar23 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar23);
      *piVar19 = *piVar19 + 1;
    }
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = puVar2;
    *puVar11 = puVar12;
    puVar2 = puVar12;
    if (*(int *)*piVar10 != 0) {
      *piVar10 = *(int *)*piVar10;
      puVar2 = (undefined4 *)*puVar11;
    }
    FUN_001a706e(*(undefined4 *)(param_1 + 8),puVar2);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  piVar19 = (int *)puVar12[6];
  piVar22 = (int *)puVar12[7];
  if (piVar22 != (int *)0x0) {
    piVar13 = piVar22 + 1;
    do {
      ExclusiveAccess(piVar13);
      bVar23 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar23);
    *piVar13 = *piVar13 + 1;
  }
  if (piVar20 != (int *)0x0) {
    piVar13 = piVar20 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar6 = *piVar13;
      bVar23 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar23);
    *piVar13 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar20 + 8))(piVar20);
LAB_0021e1f6:
      std::__ndk1::__shared_weak_count::__release_weak();
      cVar1 = *(char *)(iVar21 + 0x8f);
      iVar6 = *piVar19;
      goto joined_r0x0021e1e2;
    }
  }
LAB_0021e1dc:
  cVar1 = *(char *)(iVar21 + 0x8f);
  iVar6 = *piVar19;
joined_r0x0021e1e2:
  if (cVar1 == '\0') {
    FUN_00254ad8(iVar6,0);
  }
  else {
    FUN_00254ad8(iVar6,1);
  }
  *(undefined1 *)(*piVar19 + 0x17) = *(undefined1 *)(iVar21 + 0x8c);
  FUN_00255ed2(*(undefined4 *)(*piVar19 + 8),iVar21 + 0x2c);
  if (piVar22 != (int *)0x0) {
    piVar20 = piVar22 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar20);
      iVar21 = *piVar20;
      bVar23 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar23);
    *piVar20 = iVar21 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar21 == 0) {
      (**(code **)(*piVar22 + 8))(piVar22);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0021dd92:
  piVar14 = piVar14 + 1;
  if (piVar14 == local_34) goto LAB_0021e278;
  goto LAB_0021dd9e;
}


// ==== 0020767c  FUN_0020767c  size=332

void FUN_0020767c(int param_1,undefined8 *param_2,int *param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (param_6 != 0) {
    iVar1 = *(int *)(param_1 + 100);
    iVar2 = *param_3;
    if (param_3[1] - iVar2 != *(int *)(param_1 + 0x68) - iVar1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/HandRenderComponent.cpp",
                   "%s:%d: Invariant failure (%s).Num of transforms does not match num of inverse bind pose transforms. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Input/HandRenderComponent.cpp",0x1b1,
                   "transformMatrices.size() == invBindPose.size()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*(int *)(param_1 + 0x68) != iVar1) {
      iVar5 = 0;
      local_74 = 1;
      while( true ) {
        FUN_001a6c6c(&local_70,iVar2 + iVar5,iVar1 + iVar5);
        iVar1 = *(int *)(param_1 + 0x70);
        *(undefined4 *)(iVar1 + iVar5) = local_70;
        iVar1 = iVar1 + iVar5;
        *(undefined4 *)(iVar1 + 0x2c) = local_38;
        *(undefined4 *)(iVar1 + 0x30) = local_64;
        *(undefined4 *)(iVar1 + 0x34) = uStack_54;
        *(undefined4 *)(iVar1 + 0x10) = uStack_6c;
        *(undefined4 *)(iVar1 + 0x14) = local_5c;
        *(undefined4 *)(iVar1 + 0x18) = local_4c;
        *(undefined4 *)(iVar1 + 0x1c) = local_3c;
        *(undefined4 *)(iVar1 + 0x20) = local_68;
        *(undefined4 *)(iVar1 + 0x24) = local_58;
        *(undefined4 *)(iVar1 + 0x28) = local_48;
        *(undefined4 *)(iVar1 + 0x38) = uStack_44;
        *(undefined4 *)(iVar1 + 0x3c) = uStack_34;
        *(undefined4 *)(iVar1 + 4) = uStack_60;
        *(undefined4 *)(iVar1 + 8) = local_50;
        *(undefined4 *)(iVar1 + 0xc) = local_40;
        iVar1 = *(int *)(param_1 + 100);
        if ((uint)(*(int *)(param_1 + 0x68) - iVar1 >> 6) <= local_74) break;
        local_74 = local_74 + 1;
        iVar5 = iVar5 + 0x40;
        iVar2 = *param_3;
      }
    }
  }
  uVar3 = *(undefined4 *)(param_4 + 0x1c);
  uVar4 = *(undefined4 *)(param_4 + 0x2c);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(param_1 + 0xac) = uVar3;
  *(undefined4 *)(param_1 + 0xb0) = uVar4;
  FUN_004c6be0(param_1 + 0x7c,*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70));
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar8 = param_2[5];
  uVar9 = param_2[2];
  uVar10 = param_2[3];
  uVar11 = param_2[6];
  uVar12 = param_2[7];
  *(undefined8 *)(param_1 + 0x40) = param_2[4];
  *(undefined8 *)(param_1 + 0x48) = uVar8;
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  *(undefined8 *)(param_1 + 0x38) = uVar10;
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x60) = param_5;
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  *(undefined8 *)(param_1 + 0x58) = uVar12;
  return;
}


// ==== 0031b390  FUN_0031b390  size=272

void FUN_0031b390(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  iVar1 = FUN_003c9a3c(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 != 0) {
    iVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x54));
    if (iVar1 == 2) {
      iVar1 = 0x68;
      if (*(int *)(param_1 + 0x1b0) == 0) {
        iVar1 = 100;
      }
      FUN_003731dc(*(undefined4 *)(param_1 + iVar1),2,*(undefined4 *)(param_1 + 0xa4),
                   *(undefined4 *)(param_1 + 0xa8));
      uVar4 = *(undefined4 *)(param_1 + iVar1);
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xa4),
                                         (byte)(in_fpscr >> 0x16) & 3);
      uVar3 = FUN_001a832c(*(undefined4 *)(param_1 + 0x4c));
      fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar2 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x4c));
      FUN_003732bc(uVar4,(fVar6 * 0.5) / (fVar2 * fVar5));
      if (*(int *)(param_1 + 0x6c) != 0) {
        FUN_003731dc(*(int *)(param_1 + 0x6c),2,*(undefined4 *)(param_1 + 0xac),
                     *(undefined4 *)(param_1 + 0xb0));
        uVar4 = *(undefined4 *)(param_1 + 0x6c);
        fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xac),
                                           (byte)(in_fpscr >> 0x16) & 3);
        uVar3 = FUN_001a832c(*(undefined4 *)(param_1 + 0x4c));
        fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar2 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x4c));
        FUN_003732bc(uVar4,(fVar6 * 0.5) / (fVar2 * fVar5));
        return;
      }
    }
    else {
      if (iVar1 != 1) {
        uVar3 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x54));
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/HandleUI.cpp",
                     "HandleUI::SetViewShape does not support shape %d.",uVar3);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar1 = 0x68;
      if (*(int *)(param_1 + 0x1b0) == 0) {
        iVar1 = 100;
      }
      FUN_003731dc(*(undefined4 *)(param_1 + iVar1),1,*(undefined4 *)(param_1 + 0xa4),
                   *(undefined4 *)(param_1 + 0xa8));
      if (*(int *)(param_1 + 0x6c) != 0) {
        FUN_003731dc(*(int *)(param_1 + 0x6c),1,*(undefined4 *)(param_1 + 0xac),
                     *(undefined4 *)(param_1 + 0xb0));
        return;
      }
    }
  }
  return;
}


// ==== 0031bce8  FUN_0031bce8  size=52

uint FUN_0031bce8(int param_1)

{
  uint uVar1;
  undefined1 auStack_18 [12];
  float local_c;
  
  (**(code **)(**(int **)(param_1 + 0x58) + 0x20))(auStack_18,*(int **)(param_1 + 0x58),3);
  if (0.0 < local_c) {
    uVar1 = FUN_003c9a3c(*(undefined4 *)(param_1 + 0x54));
    return uVar1 ^ 1;
  }
  return 1;
}


// ==== 0031bd26  FUN_0031bd26  size=4

int FUN_0031bd26(int param_1)

{
  return param_1 + 0x7c;
}


// ==== 0031bd2a  FUN_0031bd2a  size=304

void FUN_0031bd2a(float *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_3c;
  float local_38;
  float local_34;
  
  uVar1 = FUN_002f8efa(*(undefined4 *)(param_2 + 0x54));
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0xd4),(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = FUN_001a832c(*(undefined4 *)(param_2 + 0x4c));
  fVar11 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)FUN_001e8f1c(*(undefined4 *)(param_2 + 0x4c));
  FUN_003729e4(&local_3c,uVar1,(fVar11 * 0.5) / (fVar3 * fVar10),*param_3,param_3[1]);
  fVar8 = *(float *)(param_2 + 0x17c);
  fVar9 = *(float *)(param_2 + 0x16c);
  fVar5 = *(float *)(param_2 + 0x180);
  fVar10 = *(float *)(param_2 + 0x174);
  fVar6 = *(float *)(param_2 + 0x170);
  fVar3 = *(float *)(param_2 + 0x184);
  fVar4 = 1.0 / (*(float *)(param_2 + 0x198) +
                *(float *)(param_2 + 0x18c) * local_3c + *(float *)(param_2 + 400) * local_38 +
                *(float *)(param_2 + 0x194) * local_34);
  fVar11 = *(float *)(param_2 + 0x188);
  fVar7 = *(float *)(param_2 + 0x178);
  *param_1 = fVar4 * (*(float *)(param_2 + 0x168) +
                     local_3c * *(float *)(param_2 + 0x15c) + local_38 * *(float *)(param_2 + 0x160)
                     + local_34 * *(float *)(param_2 + 0x164));
  param_1[2] = fVar4 * (fVar11 + local_3c * fVar8 + local_38 * fVar5 + local_34 * fVar3);
  param_1[1] = fVar4 * (fVar7 + local_3c * fVar9 + local_38 * fVar6 + local_34 * fVar10);
  return;
}


// ==== 0031be5a  FUN_0031be5a  size=10

void FUN_0031be5a(int param_1)

{
  FUN_002f8efa(*(undefined4 *)(param_1 + 0x54));
  return;
}


// ==== 0031be64  FUN_0031be64  size=52

uint FUN_0031be64(int param_1)

{
  uint uVar1;
  undefined1 auStack_18 [12];
  float local_c;
  
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x20))(auStack_18,*(int **)(param_1 + 0x3c),3);
  if (0.0 < local_c) {
    uVar1 = FUN_003c9a3c(*(undefined4 *)(param_1 + 0x38));
    return uVar1 ^ 1;
  }
  return 1;
}


// ==== 0031be98  FUN_0031be98  size=76

void FUN_0031be98(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [12];
  float local_14;
  
  (**(code **)(**(int **)(param_2 + 0x58) + 0x20))(auStack_20,*(int **)(param_2 + 0x58),3);
  if (((local_14 <= 0.0) || (iVar4 = FUN_003c9a3c(*(undefined4 *)(param_2 + 0x54)), iVar4 == 0)) &&
     (*(char *)(param_2 + 0x5c) == '\0')) {
    *param_1 = 0;
    param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x1a0);
  uVar2 = *(undefined4 *)(param_2 + 0x1a4);
  uVar3 = *(undefined4 *)(param_2 + 0x1a8);
  *param_1 = *(undefined4 *)(param_2 + 0x19c);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}


// ==== 0031bee4  FUN_0031bee4  size=78

void FUN_0031bee4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [12];
  float local_14;
  
  (**(code **)(**(int **)(param_2 + 0x3c) + 0x20))(auStack_20,*(int **)(param_2 + 0x3c),3);
  if (((local_14 <= 0.0) || (iVar4 = FUN_003c9a3c(*(undefined4 *)(param_2 + 0x38)), iVar4 == 0)) &&
     (*(char *)(param_2 + 0x40) == '\0')) {
    *param_1 = 0;
    param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x184);
  uVar2 = *(undefined4 *)(param_2 + 0x188);
  uVar3 = *(undefined4 *)(param_2 + 0x18c);
  *param_1 = *(undefined4 *)(param_2 + 0x180);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}


// ==== 0031bf32  FUN_0031bf32  size=240

void FUN_0031bf32(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0;
  local_24 = 0x3f000000;
  FUN_0031bd2a(&local_1c,param_2,&local_24);
  pfVar1 = (float *)FUN_003cccfc(*(undefined4 *)(param_2 + 0x48));
  fVar9 = pfVar1[8];
  fVar10 = pfVar1[4];
  fVar6 = pfVar1[9];
  fVar3 = pfVar1[6];
  fVar7 = pfVar1[5];
  fVar2 = pfVar1[10];
  fVar5 = 1.0 / (pfVar1[0xf] +
                pfVar1[0xc] * local_1c + pfVar1[0xd] * local_18 + pfVar1[0xe] * local_14);
  fVar4 = pfVar1[0xb];
  fVar8 = pfVar1[7];
  *param_1 = (pfVar1[3] + *pfVar1 * local_1c + pfVar1[1] * local_18 + pfVar1[2] * local_14) * fVar5;
  param_1[2] = (fVar4 + fVar9 * local_1c + fVar6 * local_18 + fVar2 * local_14) * fVar5;
  param_1[1] = (fVar8 + fVar10 * local_1c + fVar7 * local_18 + fVar3 * local_14) * fVar5;
  return;
}


// ==== 0031c022  FUN_0031c022  size=242

void FUN_0031c022(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0;
  local_24 = 0x3f000000;
  FUN_0031bd2a(&local_1c,param_2 + -0x1c,&local_24);
  pfVar1 = (float *)FUN_003cccfc(*(undefined4 *)(param_2 + 0x2c));
  fVar9 = pfVar1[8];
  fVar10 = pfVar1[4];
  fVar6 = pfVar1[9];
  fVar3 = pfVar1[6];
  fVar7 = pfVar1[5];
  fVar2 = pfVar1[10];
  fVar5 = 1.0 / (pfVar1[0xf] +
                pfVar1[0xc] * local_1c + pfVar1[0xd] * local_18 + pfVar1[0xe] * local_14);
  fVar4 = pfVar1[0xb];
  fVar8 = pfVar1[7];
  *param_1 = (pfVar1[3] + *pfVar1 * local_1c + pfVar1[1] * local_18 + pfVar1[2] * local_14) * fVar5;
  param_1[2] = (fVar4 + fVar9 * local_1c + fVar6 * local_18 + fVar2 * local_14) * fVar5;
  param_1[1] = (fVar8 + fVar10 * local_1c + fVar7 * local_18 + fVar3 * local_14) * fVar5;
  return;
}


// ==== 0031c11c  FUN_0031c11c  size=1556

void FUN_0031c11c(undefined4 *param_1,int *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  float extraout_r0;
  undefined4 uVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  float __x;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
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
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[9] = 0;
  param_1[10] = uVar5;
  param_1[0xb] = uVar7;
  param_1[0xc] = uVar8;
  param_1[0xd] = 0;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar8;
  param_1[0x11] = 0;
  param_1[0x12] = uVar5;
  param_1[0x13] = uVar7;
  param_1[0x14] = uVar8;
  *(undefined4 *)((int)param_1 + 0x4f) = 0;
  *(undefined4 *)((int)param_1 + 0x53) = uVar5;
  *(undefined4 *)((int)param_1 + 0x57) = uVar7;
  *(undefined4 *)((int)param_1 + 0x5b) = uVar8;
  param_1[0x18] = 0;
  param_1[0x19] = uVar5;
  param_1[0x1a] = uVar7;
  param_1[0x1b] = uVar8;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar5;
  param_1[0x1e] = uVar7;
  param_1[0x1f] = uVar8;
  param_1[6] = 0x746c7561;
  param_1[8] = 0x3f800000;
  param_1[4] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = 0;
  param_1[1] = uVar5;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  iVar4 = param_2[0x17];
  *(undefined4 *)((int)param_1 + 0x15) = 0x61666564;
  *(undefined1 *)(param_1 + 5) = 0xe;
  if (((char)iVar4 != '\0') && (iVar4 = FUN_003c9a3c(param_2[0x15]), iVar4 != 0)) {
    uVar5 = FUN_003cccfc(param_2[0x12]);
    FUN_001a6c6c(&local_a8,uVar5,param_2 + 0x57);
    FUN_001b4790(&local_e8,&local_a8);
    fVar11 = *param_3;
    fVar12 = param_3[1];
    fVar13 = param_3[2];
    fVar15 = *param_4;
    fVar17 = param_4[1];
    fVar16 = param_4[2];
    local_f0 = 1.0 / (local_ac + local_b8 * fVar11 + local_b4 * fVar12 + local_b0 * fVar13);
    local_f4 = local_f0 * (local_dc + fVar11 * local_e8 + fVar12 * local_e4 + fVar13 * local_e0);
    local_ec = local_f0 * (local_bc + fVar11 * local_c8 + fVar12 * local_c4 + fVar13 * local_c0);
    local_f0 = local_f0 * (local_cc + fVar11 * local_d8 + fVar12 * local_d4 + fVar13 * local_d0);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 2),(basic_string *)(param_2 + 0x22));
    param_1[0x20] = (uint)*(byte *)((int)param_2 + 0x5d);
    local_f8 = 0.0;
    local_100 = 0.0;
    local_fc = 0.0;
    iVar4 = FUN_002f8efa(param_2[0x15]);
    uVar5 = FUN_001e8f20(param_2[0x15]);
    fVar13 = 1.0 / (local_ac + local_b8 * fVar15 + local_b4 * fVar17 + local_b0 * fVar16);
    fVar12 = (local_bc + local_c8 * fVar15 + local_c4 * fVar17 + local_c0 * fVar16) * fVar13;
    fVar11 = (local_cc + local_d8 * fVar15 + local_d4 * fVar17 + local_d0 * fVar16) * fVar13;
    fVar13 = (local_dc + local_e8 * fVar15 + local_e4 * fVar17 + local_e0 * fVar16) * fVar13;
    if (iVar4 == 1) {
      in_fpscr = in_fpscr & 0xfffffff;
      uVar1 = in_fpscr | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
      uVar10 = uVar1 | (uint)NAN(fVar12) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) ||
         (uVar10 = in_fpscr, 0.0 <= local_ec)) {
        in_fpscr = uVar10 & 0xfffffff;
        *(bool *)(param_1 + 0x17) = fVar12 < 0.0 && 0.0 < local_ec;
        if (fVar12 >= 0.0 || local_ec <= 0.0) {
          return;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x17) = 1;
      }
      fVar15 = local_ec / (local_ec - fVar12);
      fVar13 = local_f4 + fVar15 * (fVar13 - local_f4);
      local_fc = local_f0 + fVar15 * (fVar11 - local_f0);
      fVar11 = local_ec + (fVar12 - local_ec) * fVar15;
      fVar12 = fVar13 * 0.5 + 0.5;
      local_100 = fVar13;
      local_f8 = fVar11;
    }
    else {
      if (iVar4 != 2) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/HandleUI.cpp",
                     "HandleUI::ObjectRayTrace does not support shape %d.",iVar4);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if ((SQRT(fVar13 * fVar13 + fVar12 * fVar12) <= 1.0) ||
         (1.0 <= SQRT(local_f4 * local_f4 + local_ec * local_ec))) {
        *(undefined1 *)(param_1 + 0x17) = 0;
        return;
      }
      local_108 = fVar12 - local_ec;
      local_110 = fVar13 - local_f4;
      fStack_10c = fVar11 - local_f0;
      iVar6 = FUN_0053d530(&local_f4,&local_110,0x3f800000,&local_100);
      *(char *)(param_1 + 0x17) = (char)iVar6;
      if (iVar6 == 0) {
        return;
      }
      iVar6 = param_2[0x35];
      uVar7 = FUN_001a832c(param_2[0x13]);
      fVar12 = (float)FUN_001e8f1c(param_2[0x13]);
      fVar11 = local_f8;
      fVar13 = local_100;
      fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      atan2f(fVar12,__x);
      fVar12 = (fVar16 * 0.5) / (fVar12 * fVar15);
      fVar12 = (0.5 - fVar12 * 0.5) + fVar12 * (extraout_r0 / 3.1415925 + 0.5);
    }
    param_1[0x12] = fVar12;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar12 < 0.0) << 0x1f;
    uVar10 = uVar1 | (uint)NAN(fVar12) << 0x1c;
    uVar3 = 0;
    fVar15 = 0.5 - local_fc * 0.5;
    param_1[0x13] = fVar15;
    if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) &&
       (uVar10 = in_fpscr | (uint)(fVar12 == 1.0) << 0x1e | (uint)(1.0 <= fVar12) << 0x1d,
       bVar2 = (byte)(uVar10 >> 0x18), !(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6))) {
      uVar1 = in_fpscr | (uint)(fVar15 < 0.0) << 0x1f;
      uVar10 = uVar1 | (uint)NAN(fVar15) << 0x1c;
      uVar3 = 0;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) &&
         (uVar10 = in_fpscr | (uint)(fVar15 == 1.0) << 0x1e | (uint)(1.0 <= fVar15) << 0x1d,
         bVar2 = (byte)(uVar10 >> 0x18), !(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6))) {
        uVar3 = (**(code **)(*param_2 + 100))
                          (param_2,param_1 + 0x12,param_2 + 0x29,param_2 + 0x2d,param_2 + 0x31);
        fVar11 = local_f8;
        fVar13 = local_100;
      }
    }
    *(undefined1 *)((int)param_1 + 0x5d) = uVar3;
    iVar6 = param_2[0x13];
    iVar9 = param_2[0x35];
    fVar15 = 1.0 / (local_6c + local_78 * fVar13 + local_74 * local_fc + local_70 * fVar11);
    fVar16 = param_3[2];
    fVar14 = param_3[1];
    fVar12 = fVar15 * (local_9c + fVar13 * local_a8 + local_fc * local_a4 + fVar11 * local_a0);
    fVar17 = fVar15 * (local_8c + fVar13 * local_98 + local_fc * local_94 + fVar11 * local_90);
    fVar15 = fVar15 * (local_7c + fVar13 * local_88 + local_fc * local_84 + fVar11 * local_80);
    fVar11 = *param_3;
    param_1[9] = fVar12;
    fVar12 = fVar12 - fVar11;
    param_1[10] = fVar17;
    fVar17 = fVar17 - fVar14;
    fVar16 = fVar15 - fVar16;
    param_1[0xb] = fVar15;
    param_1[0x14] = SQRT(fVar12 * fVar12 + fVar17 * fVar17 + fVar16 * fVar16);
    uVar7 = FUN_002666b0(iVar6,iVar9);
    uVar8 = FUN_002666b0(param_2[0x13],param_2[0x36]);
    uVar7 = FUN_003c9078(param_1 + 0x12,uVar7,uVar8);
    iVar6 = param_2[0x13];
    param_1[0x15] = uVar7;
    fVar11 = (float)FUN_00266670(iVar6,uVar5);
    iVar6 = param_2[0x13];
    iVar9 = param_2[0x35];
    param_1[0x16] = fVar11 * (float)param_1[0x15];
    uVar5 = FUN_001a832c(iVar6);
    fVar11 = (float)FUN_001e8f1c(param_2[0x13]);
    fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(uVar10 >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(uVar5,(byte)(uVar10 >> 0x16) & 3);
    fVar11 = (fVar13 * 0.5) / (fVar11 * fVar12);
    FUN_00372c88(&local_110,&local_a8,iVar4,fVar11,param_1[0x12],param_1[0x13]);
    param_1[0xe] = local_108;
    *(ulonglong *)(param_1 + 0xc) = CONCAT44(fStack_10c,local_110);
    FUN_00372e64(&local_110,&local_a8,iVar4,fVar11,param_1[0x12],param_1[0x13]);
    param_1[0x11] = local_108;
    *(ulonglong *)(param_1 + 0xf) = CONCAT44(fStack_10c,local_110);
  }
  return;
}


// ==== 0021e820  FUN_0021e820  size=1230

/* WARNING: Removing unreachable block (ram,0x0021ea14) */
/* WARNING: Removing unreachable block (ram,0x0021ea1a) */
/* WARNING: Removing unreachable block (ram,0x0021ea20) */
/* WARNING: Removing unreachable block (ram,0x0021ea24) */
/* WARNING: Removing unreachable block (ram,0x0021ea28) */
/* WARNING: Removing unreachable block (ram,0x0021ea2e) */

void FUN_0021e820(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined1 local_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 local_4c;
  ushort local_48 [4];
  undefined4 local_40;
  int *local_3c;
  int *local_38;
  undefined1 auStack_30 [4];
  undefined4 *local_2c;
  int local_28;
  int *local_24;
  
  if (param_2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).Input Scene is null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 0x13,"scene != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_001fd4e4(&local_3c,param_2 + 0x70);
  if ((int)local_38 - (int)local_3c != 4) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).There should always be 1 headset device present. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 0x17,"headsetComponents.size() == 1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar6 = *local_3c;
  if (iVar6 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).HeadsetDeviceComponent was null. Check caller.",
                 "arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 0x19,"headsetDeviceComponent != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  bVar11 = *(char *)(iVar6 + 0x15) != '\0';
  cVar1 = '\0';
  if (bVar11) {
    cVar1 = *(char *)(param_1 + 0xc);
  }
  if (!bVar11 || cVar1 == '\0') {
    if (**(int **)(param_1 + 4) != 0) {
      FUN_00255bc2(*(undefined4 *)(**(int **)(param_1 + 4) + 8),0);
      FUN_00255bae(*(undefined4 *)(**(int **)(param_1 + 4) + 8));
      piVar8 = DAT_0068b138;
      iVar6 = DAT_0068b134;
      if (DAT_0068b138 != (int *)0x0) {
        piVar7 = DAT_0068b138 + 1;
        do {
          ExclusiveAccess(piVar7);
          bVar11 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar11);
        *piVar7 = *piVar7 + 1;
      }
      piVar7 = *(int **)(param_1 + 8);
      *(int *)(param_1 + 4) = iVar6;
      *(int **)(param_1 + 8) = piVar8;
      if (piVar7 != (int *)0x0) {
        piVar8 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar11 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar11);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    goto LAB_0021ec76;
  }
  iVar3 = **(int **)(param_1 + 4);
  if (iVar3 == 0) {
    local_48[0] = 0;
    FUN_0025c990(&local_54,param_2,local_48,0);
    if ((local_48[0] & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    FUN_00255a00(*local_54,*(undefined4 *)(iVar6 + 8),0,0xffffffff);
    iVar10 = *local_54;
    iVar3 = __wrap__Znwj(0x48);
    FUN_0022b4ac(iVar3,0x42c80000);
    FUN_00255cb6(iVar10,iVar3);
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
    piVar8 = *(int **)(iVar3 + 0x10);
    if (piVar8 != (int *)0x0) {
      piVar7 = piVar8 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar11 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar11);
      *piVar7 = *piVar7 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar11 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar11);
      *piVar7 = *piVar7 + 1;
    }
    piVar7 = *(int **)(param_1 + 8);
    *(undefined4 *)(param_1 + 4) = uVar4;
    *(int **)(param_1 + 8) = piVar8;
    if (piVar7 != (int *)0x0) {
      piVar9 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar11 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar11);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar7 = DAT_0068b138;
    if (DAT_0068b138 != (int *)0x0) {
      piVar9 = DAT_0068b138 + 1;
      do {
        ExclusiveAccess(piVar9);
        bVar11 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar11);
      *piVar9 = *piVar9 + 1;
    }
    if (piVar8 != (int *)0x0) {
      piVar9 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar11 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar11);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if (piVar7 != (int *)0x0) {
      piVar8 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar10 = **(int **)(param_1 + 4);
    iVar3 = *(int *)(iVar6 + 0xc);
    local_24 = *(int **)(iVar6 + 0x10);
    if (local_24 == (int *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      piVar8 = local_24 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = *piVar8 + 1;
    }
    piVar8 = local_24;
    piVar7 = *(int **)(iVar10 + 0x24);
    if (piVar7 < *(int **)(iVar10 + 0x28)) {
      *piVar7 = 0;
      piVar7[1] = 0;
      local_24 = (int *)0x0;
      piVar9 = (int *)piVar7[1];
      local_28 = 0;
      *piVar7 = iVar3;
      piVar7[1] = (int)piVar8;
      if (piVar9 != (int *)0x0) {
        piVar8 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar3 = *piVar8;
          bVar11 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar11);
        *piVar8 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      piVar8 = local_24;
      local_28 = DAT_0068b134;
      piVar9 = DAT_0068b138;
      if (DAT_0068b138 != (int *)0x0) {
        piVar5 = DAT_0068b138 + 1;
        do {
          ExclusiveAccess(piVar5);
          bVar11 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar11);
        *piVar5 = *piVar5 + 1;
      }
      if (local_24 != (int *)0x0) {
        piVar5 = local_24 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar11 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar11);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          iVar3 = *local_24;
          local_24 = piVar9;
          (**(code **)(iVar3 + 8))(piVar8);
          std::__ndk1::__shared_weak_count::__release_weak();
          piVar9 = local_24;
        }
      }
      local_24 = piVar9;
      *(int **)(iVar10 + 0x24) = piVar7 + 2;
    }
    else {
      local_28 = iVar3;
      FUN_00219c64(iVar10 + 0x20,&local_28);
    }
    if (local_24 != (int *)0x0) {
      piVar8 = local_24 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*local_24 + 8))(local_24);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    piVar8 = (int *)CONCAT13(uStack_4d,CONCAT21(uStack_4f,local_50));
    *(undefined1 *)(**(int **)(param_1 + 4) + 0x44) = 1;
    if (piVar8 != (int *)0x0) {
      piVar7 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar11 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar11);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar3 = **(int **)(param_1 + 4);
  }
  iVar6 = *(int *)(iVar6 + 8);
  uVar4 = *(undefined4 *)(iVar3 + 8);
  if (*(char *)(iVar6 + 0x70) != '\0') {
    FUN_002569c0(iVar6);
  }
  FUN_00255ed2(uVar4,iVar6 + 0xf4);
  local_50 = 0x65;
  local_54 = (int *)&DAT_6c65730c;
  uStack_4f = 0x7463;
  uStack_4d = 0;
  FUN_00219f00(**(int **)(param_1 + 4) + 0x2c,&local_54,local_48);
  if (((uint)local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  *(undefined1 *)(**(int **)(param_1 + 4) + 0x17) = 0;
  *(undefined1 *)(**(int **)(param_1 + 4) + 0x18) = 0;
  FUN_001fd2b6(&local_54,param_2 + 0x70);
  piVar8 = (int *)CONCAT13(uStack_4d,CONCAT21(uStack_4f,local_50));
  iVar6 = (int)piVar8 - (int)local_54;
  if (1 < (uint)(iVar6 >> 2)) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 "%s:%d: Invariant failure (%s).There should be at most one android device present. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/Preprocessors/HeadsetRayPreprocessor.cpp",
                 0x35,"androidComponents.size() <= 1");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_54 != piVar8) {
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    iVar6 = *local_54 + 0x20;
    local_58 = 0;
    local_2c = &local_58;
    FUN_001c6e74(&local_28,iVar6,&local_58,&DAT_000d75a0,&local_2c,&local_5c);
    *(undefined1 *)(**(int **)(param_1 + 4) + 0x17) = *(undefined1 *)(local_28 + 0x10);
    if (*(char *)(**(int **)(param_1 + 4) + 0x17) == '\0') {
      if (*(char *)(param_1 + 0xd) == '\0') goto LAB_0021ec6c;
      local_58 = 2;
      local_2c = &local_58;
      FUN_001c6e74(&local_28,iVar6,&local_58,&DAT_000d75a0,&local_2c,auStack_30);
      if (*(char *)(local_28 + 0x10) == '\0') {
        local_5c = 1;
        local_2c = &local_5c;
        FUN_001c6e74(&local_28,iVar6,&local_5c,&DAT_000d75a0,&local_2c,auStack_30);
        if (*(char *)(local_28 + 0x10) == '\0') goto LAB_0021ec6c;
      }
      *(undefined1 *)(**(int **)(param_1 + 4) + 0x45) = 1;
      uVar2 = 0;
    }
    else {
      *(undefined1 *)(**(int **)(param_1 + 4) + 0x45) = 0;
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0xd) = uVar2;
  }
LAB_0021ec6c:
  if (local_54 != (int *)0x0) {
    local_50 = SUB41(local_54,0);
    uStack_4f = (undefined2)((uint)local_54 >> 8);
    uStack_4d = (undefined1)((uint)local_54 >> 0x18);
    __wrap__ZdlPv();
  }
LAB_0021ec76:
  if (local_3c != (int *)0x0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 002fdad0  FUN_002fdad0  size=634

void FUN_002fdad0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r5;
  uint uVar4;
  uint uVar5;
  uint local_58 [4];
  undefined4 uStack_48;
  undefined4 local_44;
  char local_40 [24];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar4 = (uint)(param_6 == (int *)0x0);
  if ((param_5 != 0) == uVar4) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/HoverController.cpp",
                 "%s:%d: Invariant failure (%s).IHoverable state must match new TransformNode ID.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Desktop/HoverController.cpp",0x7b,
                 "(newTransformNodeId == TransformNode::kInvalidTransformNodeId) == (newHoverable == nullptr)"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_5 != param_4) {
    if (param_4 != 0) {
      piVar2 = (int *)FUN_003c8f1c(param_2,param_4);
      if (piVar2 != (int *)0x0) {
        uVar4 = piVar2[0x41];
        unaff_r5 = piVar2;
      }
      if (piVar2 != (int *)0x0 && uVar4 != 0) {
        uVar3 = uVar4 - (uVar4 >> 1 & 0x55555555);
        uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
        uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar3 < 2) {
          uVar5 = uVar4 - 1 & 6;
        }
        else if (uVar4 < 7) {
          FUN_0057a3fc(6,uVar4 & 0xff);
          uVar5 = extraout_r1;
        }
        else {
          uVar5 = 6;
        }
        piVar2 = *(int **)(unaff_r5[0x40] + uVar5 * 4);
        if (piVar2 != (int *)0x0) {
          unaff_r5 = (int *)*piVar2;
        }
        if (piVar2 != (int *)0x0 && unaff_r5 != (int *)0x0) {
          if (uVar3 < 2) {
            do {
              if (unaff_r5[1] == 6) {
                if (unaff_r5[2] == 6) goto LAB_002fdd1c;
              }
              else if ((unaff_r5[1] & uVar4 - 1) != uVar5) break;
              unaff_r5 = (int *)*unaff_r5;
            } while (unaff_r5 != (int *)0x0);
          }
          else {
            do {
              uVar3 = unaff_r5[1];
              if (uVar3 == 6) {
                if (unaff_r5[2] == 6) goto LAB_002fdd1c;
              }
              else {
                if (uVar4 <= uVar3) {
                  FUN_0057a3fc(uVar3,uVar4);
                  uVar3 = extraout_r1_00;
                }
                if (uVar3 != uVar5) break;
              }
              unaff_r5 = (int *)*unaff_r5;
            } while (unaff_r5 != (int *)0x0);
          }
        }
      }
    }
    goto LAB_002fdc1a;
  }
  if (param_6 == (int *)0x0) goto LAB_002fdcbe;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_44 = 0xffffffff;
  local_58[3] = DAT_006872a0;
  uStack_48 = DAT_006872a4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_58,(basic_string *)(param_3 + 8));
  local_58[3] = *(undefined4 *)(param_3 + 0x54);
  uStack_48 = *(undefined4 *)(param_3 + 0x58);
  local_44 = *(undefined4 *)(param_3 + 0xa8);
  iVar1 = (**(code **)(*param_6 + 0x24))(param_6,local_58);
  if (iVar1 == 1) {
    (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,"hover1",*(undefined4 *)(param_3 + 0xa8))
    ;
  }
  else if (iVar1 == 0) {
    builtin_strncpy(local_40,"transform_nod",0xd);
    builtin_strncpy(local_40 + 0xd,"e_hover",8);
    (**(code **)(*(int *)*param_1 + 0xc))
              ((int *)*param_1,"hover1",0x3f800000,local_40,0,0xffffffff,
               *(undefined4 *)(param_3 + 0xa8));
  }
LAB_002fdcb0:
  if ((local_58[0] & 1) != 0) {
    __wrap__ZdlPv(local_58[2]);
  }
LAB_002fdcbe:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_002fdd1c:
  piVar2 = (int *)unaff_r5[3];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x28))(piVar2,*(undefined4 *)(param_3 + 0xa8));
  }
LAB_002fdc1a:
  if (param_6 == (int *)0x0) goto LAB_002fdcbe;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_44 = 0xffffffff;
  local_58[3] = DAT_006872a0;
  uStack_48 = DAT_006872a4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_58,(basic_string *)(param_3 + 8));
  local_58[3] = *(undefined4 *)(param_3 + 0x54);
  uStack_48 = *(undefined4 *)(param_3 + 0x58);
  local_44 = *(undefined4 *)(param_3 + 0xa8);
  iVar1 = (**(code **)(*param_6 + 0x20))(param_6,local_58);
  if (iVar1 == 1) {
    (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,"hover1",*(undefined4 *)(param_3 + 0xa8))
    ;
  }
  else if (iVar1 == 0) {
    builtin_strncpy(local_40,"transform_nod",0xd);
    builtin_strncpy(local_40 + 0xd,"e_hover",8);
    (**(code **)(*(int *)*param_1 + 0xc))
              ((int *)*param_1,"hover1",0x3f800000,local_40,0,0xffffffff,
               *(undefined4 *)(param_3 + 0xa8));
  }
  goto LAB_002fdcb0;
}


// ==== 0020fce0  FUN_0020fce0  size=916

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0020fce0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int *unaff_r8;
  undefined8 *puVar13;
  int iVar14;
  undefined8 uVar15;
  uint *local_108 [4];
  int local_f8;
  undefined2 local_f4;
  undefined6 uStack_f2;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  int local_34 [2];
  undefined1 auStack_2c [4];
  int local_28;
  
  iVar14 = *(int *)(param_2 + 8);
  if (iVar14 - 3U < 3) {
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 != 0) {
      puVar1 = (uint *)(param_2 + 0x4c);
      uVar11 = *puVar1;
      uVar4 = uVar8 - (uVar8 >> 1 & 0x55555555);
      uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
      uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar4 < 2) {
        uVar10 = uVar8 - 1 & uVar11;
      }
      else {
        uVar10 = uVar11;
        if (uVar8 <= uVar11) {
          FUN_0057a3fc(uVar11,uVar8);
          uVar10 = extraout_r1;
        }
      }
      piVar5 = *(int **)(*(int *)(param_1 + 4) + uVar10 * 4);
      if (piVar5 != (int *)0x0) {
        unaff_r8 = (int *)*piVar5;
      }
      if (piVar5 != (int *)0x0 && unaff_r8 != (int *)0x0) {
        if (uVar4 < 2) {
          do {
            if (unaff_r8[1] == uVar11) {
              if (unaff_r8[2] == uVar11) goto LAB_0020ffb0;
            }
            else if ((unaff_r8[1] & uVar8 - 1) != uVar10) break;
            unaff_r8 = (int *)*unaff_r8;
          } while (unaff_r8 != (int *)0x0);
        }
        else {
          do {
            uVar4 = unaff_r8[1];
            if (uVar4 == uVar11) {
              if (unaff_r8[2] == uVar11) goto LAB_0020ffb0;
            }
            else {
              if (uVar8 <= uVar4) {
                FUN_0057a3fc(uVar4,uVar8);
                uVar4 = extraout_r1_00;
              }
              if (uVar4 != uVar10) break;
            }
            unaff_r8 = (int *)*unaff_r8;
          } while (unaff_r8 != (int *)0x0);
        }
      }
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/DragDrop/ISDKDragDropController.cpp",
                 "First grab event must be a GrabStart, ignoring");
    return;
  }
  if (iVar14 != 2) {
    return;
  }
LAB_0020fd4c:
  puVar13 = (undefined8 *)(param_2 + 0xc);
  local_f8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_f4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_cc = *puVar13;
  uStack_c4 = *(undefined8 *)(param_2 + 0x14);
  uStack_e4 = 0;
  local_ac = *(undefined4 *)(param_2 + 0x2c);
  uStack_a8 = *(undefined4 *)(param_2 + 0x30);
  local_bc = *(undefined4 *)(param_2 + 0x1c);
  uStack_b8 = *(undefined4 *)(param_2 + 0x20);
  uStack_b4 = *(undefined4 *)(param_2 + 0x24);
  uStack_b0 = *(undefined4 *)(param_2 + 0x28);
  local_e8 = *(undefined4 *)(param_2 + 0x5c);
  local_d4 = 0;
  uStack_d0 = 0;
  local_a0 = FUN_004835f0();
  local_70 = *(undefined8 *)(param_2 + 0x1c);
  uStack_68 = *(undefined8 *)(param_2 + 0x24);
  local_80 = *puVar13;
  uStack_78 = *(undefined8 *)(param_2 + 0x14);
  local_98 = *(undefined8 *)(param_2 + 0x34);
  local_90 = *(undefined8 *)(param_2 + 0x3c);
  local_60 = *(undefined4 *)(param_2 + 0x2c);
  uStack_5c = *(undefined4 *)(param_2 + 0x30);
  local_88 = *(undefined4 *)(param_2 + 0x44);
  uStack_84 = *(undefined4 *)(param_2 + 0x48);
  local_4c = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  local_58 = local_58 & 0xffffff00;
  FUN_0021bd84(local_108,puVar13);
  FUN_00205aac(local_108,local_34,&local_28,auStack_2c);
  iStack_48 = local_34[0];
  iStack_44 = local_28;
  local_40 = 0;
  local_28 = param_2 + 0x4c;
  FUN_00210da4(local_34,param_1 + 4,param_2 + 0x4c,&DAT_000d7126,&local_28,auStack_2c);
  *(int *)(local_34[0] + 0x10) = local_f8;
  if ((*(byte *)(local_34[0] + 0x14) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(local_34[0] + 0x1c));
  }
  *(undefined4 *)(local_34[0] + 0x1c) = local_ec;
  *(ulonglong *)(local_34[0] + 0x14) = CONCAT62(uStack_f2,local_f4);
  *(undefined4 *)(local_34[0] + 0x20) = local_e8;
  *(undefined4 *)(local_34[0] + 0x24) = uStack_e4;
  *(undefined4 *)(local_34[0] + 0x28) = uStack_e0;
  *(undefined4 *)(local_34[0] + 0x2c) = local_dc;
  *(ulonglong *)(local_34[0] + 0x2c) = CONCAT44(uStack_d8,local_dc);
  *(ulonglong *)(local_34[0] + 0x34) = CONCAT44(uStack_d0,local_d4);
  local_f4 = 0;
  *(undefined4 *)(local_34[0] + 0x3c) = (undefined4)local_cc;
  *(undefined4 *)(local_34[0] + 0x40) = local_cc._4_4_;
  *(undefined4 *)(local_34[0] + 0x44) = (undefined4)uStack_c4;
  *(undefined4 *)(local_34[0] + 0x48) = uStack_c4._4_4_;
  *(undefined4 *)(local_34[0] + 0x4c) = local_bc;
  *(undefined4 *)(local_34[0] + 0x50) = uStack_b8;
  *(undefined4 *)(local_34[0] + 0x54) = uStack_b4;
  *(undefined4 *)(local_34[0] + 0x58) = uStack_b0;
  *(ulonglong *)(local_34[0] + 0x5c) = CONCAT44(uStack_a8,local_ac);
  *(undefined4 *)(local_34[0] + 0x68) = (undefined4)local_a0;
  *(undefined4 *)(local_34[0] + 0x6c) = local_a0._4_4_;
  *(undefined4 *)(local_34[0] + 0x70) = (undefined4)local_98;
  *(undefined4 *)(local_34[0] + 0x74) = local_98._4_4_;
  *(undefined8 *)(local_34[0] + 0x78) = local_90;
  *(ulonglong *)(local_34[0] + 0x80) = CONCAT44(uStack_84,local_88);
  *(undefined4 *)(local_34[0] + 0x88) = (undefined4)local_80;
  *(undefined4 *)(local_34[0] + 0x8c) = local_80._4_4_;
  *(undefined4 *)(local_34[0] + 0x90) = (undefined4)uStack_78;
  *(undefined4 *)(local_34[0] + 0x94) = uStack_78._4_4_;
  *(undefined4 *)(local_34[0] + 0x98) = (undefined4)local_70;
  *(undefined4 *)(local_34[0] + 0x9c) = local_70._4_4_;
  *(undefined4 *)(local_34[0] + 0xa0) = (undefined4)uStack_68;
  *(undefined4 *)(local_34[0] + 0xa4) = uStack_68._4_4_;
  *(ulonglong *)(local_34[0] + 0xa8) = CONCAT44(uStack_5c,local_60);
  *(uint *)(local_34[0] + 0xb0) = local_58;
  *(undefined4 *)(local_34[0] + 0xb4) = uStack_54;
  *(undefined4 *)(local_34[0] + 0xb8) = uStack_50;
  *(undefined4 *)(local_34[0] + 0xbc) = local_4c;
  *(ulonglong *)(local_34[0] + 0xbc) = CONCAT44(iStack_48,local_4c);
  *(ulonglong *)(local_34[0] + 0xc4) = CONCAT44(local_40,iStack_44);
  piVar5 = *(int **)(param_1 + 0x18);
  uVar12 = *(undefined4 *)(param_2 + 0x5c);
  pcVar9 = *(code **)(*piVar5 + 0xc);
  puVar6 = &DAT_000d70c7;
  pcVar7 = "drag_drop_audio_grab";
LAB_0020ff14:
  (*pcVar9)(piVar5,puVar6,0x3f800000,pcVar7,0,0xffffffff,uVar12);
  return;
LAB_0020ffb0:
  if (iVar14 - 3U < 2) {
    local_108[0] = puVar1;
    FUN_00210da4(&local_f8,param_1 + 4,puVar1,&DAT_000d7126,local_108,local_34);
    *(undefined4 *)(local_f8 + 200) = 2;
    piVar5 = *(int **)(param_1 + 0x18);
    uVar12 = *(undefined4 *)(param_2 + 0x5c);
    pcVar9 = *(code **)(*piVar5 + 0xc);
    puVar6 = &DAT_000d70e1;
    pcVar7 = "drag_drop_audio_drop";
    goto LAB_0020ff14;
  }
  if (iVar14 != 2) {
    if (iVar14 != 5) {
      return;
    }
    local_108[0] = puVar1;
    FUN_00210da4(&local_f8,param_1 + 4,puVar1,&DAT_000d7126,local_108,local_34);
    uVar12 = *(undefined4 *)(param_2 + 0x38);
    uVar2 = *(undefined4 *)(param_2 + 0x3c);
    uVar3 = *(undefined4 *)(param_2 + 0x40);
    uVar15 = *(undefined8 *)(param_2 + 0x44);
    *(undefined4 *)(local_f8 + 0x70) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(local_f8 + 0x74) = uVar12;
    *(undefined4 *)(local_f8 + 0x78) = uVar2;
    *(undefined4 *)(local_f8 + 0x7c) = uVar3;
    *(undefined8 *)(local_f8 + 0x80) = uVar15;
    *(undefined4 *)(local_f8 + 0x88) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(local_f8 + 0x8c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(local_f8 + 0x90) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(local_f8 + 0x94) = *(undefined4 *)(param_2 + 0x18);
    uVar12 = *(undefined4 *)(param_2 + 0x20);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    uVar3 = *(undefined4 *)(param_2 + 0x28);
    uVar15 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined4 *)(local_f8 + 0x98) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(local_f8 + 0x9c) = uVar12;
    *(undefined4 *)(local_f8 + 0xa0) = uVar2;
    *(undefined4 *)(local_f8 + 0xa4) = uVar3;
    *(undefined8 *)(local_f8 + 0xa8) = uVar15;
    uVar15 = FUN_004835f0();
    *(undefined8 *)(local_f8 + 0x68) = uVar15;
    return;
  }
  goto LAB_0020fd4c;
}


// ==== 002100b4  FUN_002100b4  size=682

void FUN_002100b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  float fVar12;
  float local_b0;
  float local_ac;
  float local_a8;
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
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  if (puVar7 != (undefined4 *)0x0) {
    iVar9 = param_1 + 4;
    do {
      iVar1 = FUN_003c8f1c(param_2,puVar7[2]);
      if ((iVar1 == 0) || (piVar2 = (int *)FUN_0020dbf0(iVar1 + 0xf4), piVar2 == (int *)0x0)) {
        puVar3 = (undefined4 *)*puVar7;
        FUN_001b55a4(&local_70,iVar9,puVar7);
        fVar12 = local_70;
        local_70 = 0.0;
        puVar7 = puVar3;
        if (fVar12 != 0.0) {
          bVar11 = ((uint)local_68 & 0xff) == 0;
          if (!bVar11) {
            bVar11 = (*(byte *)((int)fVar12 + 0x14) & 1) == 0;
          }
          if (!bVar11) {
            __wrap__ZdlPv(*(undefined4 *)((int)fVar12 + 0x1c));
          }
          __wrap__ZdlPv(fVar12);
        }
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x20))(piVar2,puVar7 + 5);
        uVar4 = puVar7[0x32];
        if (uVar4 < 4) {
          puVar10 = puVar7 + 4;
          switch(uVar4) {
          case 0:
            uVar5 = (**(code **)(*piVar2 + 0x28))(piVar2,puVar7 + 5);
            FUN_003cceac(&local_b0,uVar5);
            FUN_001b4790(&local_70,&local_b0);
            uVar8 = *puVar3;
            uVar6 = FUN_00283960(uVar5);
            FUN_0020d860(&local_b0,uVar8,uVar6);
            puVar7[9] = local_b0;
            puVar7[10] = local_ac;
            FUN_0021bd10(&local_b0,puVar7 + 0x1c);
            puVar7[0x32] = 1;
            fVar12 = 1.0 / (local_34 +
                           local_40 * local_b0 + local_3c * local_ac + local_38 * local_a8);
            puVar7[4] = uVar5;
            puVar7[0x2d] = fVar12 * (local_64 +
                                    local_b0 * local_70 + local_ac * local_6c + local_a8 * local_68)
            ;
            puVar7[0x2f] = fVar12 * (local_44 +
                                    local_b0 * local_50 + local_ac * local_4c + local_a8 * local_48)
            ;
            puVar7[0x2e] = fVar12 * (local_54 +
                                    local_b0 * local_60 + local_ac * local_5c + local_a8 * local_58)
            ;
            puVar7 = (undefined4 *)*puVar7;
            break;
          case 1:
            iVar1 = FUN_00210364(uVar4,puVar10,piVar2,param_3);
            if (iVar1 == 0) {
              puVar7[0x32] = 3;
            }
            else {
              FUN_00210738(param_1,puVar10,piVar2,puVar3,param_3);
            }
LAB_00210306:
            puVar7 = (undefined4 *)*puVar7;
            break;
          case 2:
            if (puVar3[2] == 1) {
              puVar7[0x32] = 3;
              goto switchD_0021012a_caseD_3;
            }
            (**(code **)(*piVar2 + 0x30))(piVar2);
            puVar3 = (undefined4 *)*puVar7;
            FUN_001b55a4(&local_70,iVar9,puVar7);
            fVar12 = local_70;
            local_70 = 0.0;
            puVar7 = puVar3;
            if (fVar12 == 0.0) break;
            bVar11 = ((uint)local_68 & 0xff) == 0;
            if (!bVar11) {
              bVar11 = (*(byte *)((int)fVar12 + 0x14) & 1) == 0;
            }
            if (!bVar11) {
              __wrap__ZdlPv(*(undefined4 *)((int)fVar12 + 0x1c));
            }
LAB_0021034c:
            __wrap__ZdlPv(fVar12);
            puVar7 = puVar3;
            break;
          case 3:
switchD_0021012a_caseD_3:
            iVar1 = FUN_00210738(param_1,puVar10,piVar2,puVar3,param_3);
            if (iVar1 == 0) goto LAB_00210306;
            (**(code **)(*piVar2 + 0x30))(piVar2);
            puVar3 = (undefined4 *)*puVar7;
            FUN_001b55a4(&local_70,iVar9,puVar7);
            fVar12 = local_70;
            local_70 = 0.0;
            puVar7 = puVar3;
            if (fVar12 != 0.0) {
              bVar11 = ((uint)local_68 & 0xff) == 0;
              if (!bVar11) {
                bVar11 = (*(byte *)((int)fVar12 + 0x14) & 1) == 0;
              }
              if (!bVar11) {
                __wrap__ZdlPv(*(undefined4 *)((int)fVar12 + 0x1c));
              }
              goto LAB_0021034c;
            }
          }
        }
      }
    } while (puVar7 != (undefined4 *)0x0);
  }
  return;
}


// ==== 00210364  FUN_00210364  size=946

undefined4 FUN_00210364(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  float __y;
  float extraout_s1;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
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
  undefined1 auStack_48 [4];
  float local_44;
  
  FUN_003cceac(&local_c8,*param_2);
  FUN_001b4790(&local_88,&local_c8);
  FUN_0021bd10(&local_c8,param_2 + 0x22);
  fVar7 = 1.0;
  fVar8 = 1.0 / (local_4c + local_58 * local_c8 + local_54 * local_c4 + local_50 * local_c0);
  fVar11 = fVar8 * (local_7c + local_c8 * local_88 + local_c4 * local_84 + local_c0 * local_80);
  fVar10 = fVar8 * (local_5c + local_c8 * local_68 + local_c4 * local_64 + local_c0 * local_60);
  fVar8 = fVar8 * (local_6c + local_c8 * local_78 + local_c4 * local_74 + local_c0 * local_70);
  local_d4 = fVar11;
  local_d0 = fVar8;
  local_cc = fVar10;
  FUN_0021bd10(&local_c8,param_2 + 0x18);
  local_e4 = 0;
  local_ec = 0;
  uStack_e8 = 0;
  fVar9 = 1.0 / (local_4c + local_58 * local_c8 + local_54 * local_c4 + local_50 * local_c0);
  local_e0 = fVar9 * (local_7c + local_c8 * local_88 + local_c4 * local_84 + local_c0 * local_80) -
             fVar11;
  local_d8 = fVar9 * (local_5c + local_c8 * local_68 + local_c4 * local_64 + local_c0 * local_60) -
             fVar10;
  local_dc = fVar9 * (local_6c + local_c8 * local_78 + local_c4 * local_74 + local_c0 * local_70) -
             fVar8;
  puVar3 = (undefined4 *)(**(code **)(*param_3 + 0x20))(param_3,param_2 + 1);
  uVar5 = *puVar3;
  if (puVar3[1] != 1) {
    if (puVar3[1] != 0) {
      return 0;
    }
    iVar4 = FUN_00210b2c(&local_d4,&local_e0,uVar5,param_2 + 0x29,&local_ec);
    if (iVar4 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/DragDrop/ISDKDragDropController.cpp",
                   "Aborted dragging because user is outside drag shape.");
      return 0;
    }
    FUN_00210bf4(&local_c8,uVar5,&local_ec);
    FUN_00210bf4(&local_f4,uVar5,param_2 + 0x29);
    fVar10 = local_c8 - local_f4;
    param_2[8] = local_c4 - local_f0;
    goto LAB_002106de;
  }
  switch(uVar5) {
  case 0:
    fVar7 = *(float *)(param_4 + 0x10);
    fVar10 = *(float *)(param_4 + 0x14);
    break;
  case 1:
  case 3:
    fVar7 = *(float *)(param_4 + 0xc);
    fVar10 = *(float *)(param_4 + 0x14);
    break;
  case 2:
    fVar10 = -*(float *)(param_4 + 8);
    fVar7 = -*(float *)(param_4 + 0x10);
    break;
  case 4:
    fVar10 = *(float *)(param_4 + 0x14);
    fVar7 = fVar10;
  }
  FUN_0021bd84(&local_c8,param_2 + 0x1e);
  FUN_00205aac(&local_c8,&local_f4,&local_44,auStack_48);
  fVar8 = local_f4 - (float)param_2[0x2c];
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < -3.1415927) << 0x1f;
  uVar6 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
    local_f4 = 3.1415927;
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar8 == 3.1415927) << 0x1e |
            (uint)(3.1415927 <= fVar8) << 0x1d;
    bVar2 = (byte)(uVar6 >> 0x18);
    fVar9 = __y;
    if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) goto LAB_0021063e;
  }
  else {
LAB_0021063e:
    fmodf(local_f4,__y);
    uVar6 = uVar6 & 0xfffffff;
    fVar9 = extraout_s1;
    if (-3.1415927 <= extraout_r0) {
      uVar1 = uVar6 | (uint)(extraout_r0 < 3.1415927) << 0x1f |
              (uint)(extraout_r0 == 3.1415927) << 0x1e;
      uVar6 = uVar1 | (uint)NAN(extraout_r0) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      fVar8 = extraout_r0;
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) goto LAB_00210678;
      fVar8 = -6.2831855;
    }
    else {
      fVar8 = 6.2831855;
    }
    fVar8 = extraout_r0 + fVar8;
  }
LAB_00210678:
  local_44 = local_44 - (float)param_2[0x2d];
  uVar1 = uVar6 & 0xfffffff | (uint)(local_44 < -3.1415927) << 0x1f;
  in_fpscr = uVar1 | (uint)NAN(local_44) << 0x1c;
  if (((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
     (in_fpscr = uVar6 & 0xfffffff | (uint)(local_44 == 3.1415927) << 0x1e |
                 (uint)(3.1415927 <= local_44) << 0x1d, bVar2 = (byte)(in_fpscr >> 0x18),
     (bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6))) {
    fmodf(local_44,fVar9);
    in_fpscr = in_fpscr & 0xfffffff;
    if (-3.1415927 <= extraout_r0_00) {
      uVar6 = in_fpscr | (uint)(extraout_r0_00 < 3.1415927) << 0x1f |
              (uint)(extraout_r0_00 == 3.1415927) << 0x1e;
      in_fpscr = uVar6 | (uint)NAN(extraout_r0_00) << 0x1c;
      bVar2 = (byte)(uVar6 >> 0x18);
      local_44 = extraout_r0_00;
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_002106d2;
      local_44 = -6.2831855;
    }
    else {
      local_44 = 6.2831855;
    }
    local_44 = extraout_r0_00 + local_44;
  }
LAB_002106d2:
  fVar10 = fVar10 * fVar8;
  param_2[8] = fVar7 * local_44;
LAB_002106de:
  roundf(((float)param_2[9] - fVar10) / 6.2831855);
  fVar7 = (float)VectorSignedToFloat((int)extraout_r0_01,(byte)(in_fpscr >> 0x16) & 3);
  param_2[7] = fVar10 + fVar7 * 6.2831855;
  return 1;
}


// ==== 00210738  FUN_00210738  size=488

uint FUN_00210738(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 int param_5)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar6;
  float fVar7;
  float fVar8;
  byte local_70 [8];
  undefined4 local_68;
  float local_64;
  float fStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [32];
  float local_30;
  float local_2c;
  
  FUN_00210940(param_1,param_4,param_2 + 7,param_2 + 5);
  uVar2 = FUN_004835f0();
  exp((double)CONCAT44(extraout_s1,extraout_s0));
  local_30 = (float)param_2[7];
  fVar7 = local_30 - (float)param_2[9];
  fVar6 = (float)(1.0 - (double)CONCAT44(extraout_r1_00,extraout_r0));
  fVar8 = fVar7 * fVar6;
  if ((((-1 < (int)((uint)(fVar8 < 0.0) << 0x1f)) ||
       (fVar1 = -*(float *)(param_5 + 4), fVar8 <= -*(float *)(param_5 + 4))) &&
      (fVar1 = fVar8, 0.0 < fVar8)) && ((int)((uint)(fVar8 < *(float *)(param_5 + 4)) << 0x1f) < 0))
  {
    fVar1 = *(float *)(param_5 + 4);
  }
  if (fVar1 == 0.0) {
    uVar5 = 1;
  }
  else if (ABS(fVar1) < ABS(fVar7)) {
    local_30 = (float)param_2[9] + fVar1;
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  local_2c = (float)param_2[8];
  param_2[9] = local_30;
  fVar7 = local_2c - (float)param_2[10];
  fVar6 = fVar7 * fVar6;
  if (((-1 < (int)((uint)(fVar6 < 0.0) << 0x1f)) ||
      (fVar8 = -*(float *)(param_5 + 4), fVar6 <= -*(float *)(param_5 + 4))) &&
     ((fVar8 = fVar6, 0.0 < fVar6 && ((int)((uint)(fVar6 < *(float *)(param_5 + 4)) << 0x1f) < 0))))
  {
    fVar8 = *(float *)(param_5 + 4);
  }
  if (fVar8 == 0.0) {
    uVar3 = 1;
  }
  else if (ABS(fVar8) < ABS(fVar7)) {
    local_2c = (float)param_2[10] + fVar8;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  param_2[10] = local_2c;
  local_30 = local_30 + (float)param_2[5];
  local_2c = (float)param_2[6] + local_2c;
  uVar4 = *param_2;
  FUN_0020c7a0(local_70,*param_4,&local_30);
  FUN_003ccb98(uVar4,local_70);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_70);
  local_64 = local_30;
  fStack_60 = local_2c;
  FUN_0021bd10(auStack_5c,param_2 + 0xf);
  FUN_0021bd10(auStack_50,param_2 + 0x22);
  (**(code **)(*param_3 + 0x2c))(param_3,local_70);
  if ((local_70[0] & 1) != 0) {
    __wrap__ZdlPv(local_68);
  }
  *(ulonglong *)(param_2 + 0x16) = CONCAT44(extraout_r1,uVar2);
  return uVar5 & uVar3;
}


// ==== 00210940  FUN_00210940  size=488

void FUN_00210940(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float in_s6;
  float in_s8;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_3 + *param_4;
  fVar8 = fVar5;
  if ((0.0 < *(float *)(param_2 + 0x40)) && (*(int *)(param_2 + 0x30) != 0)) {
    in_s8 = 3.4028235e+38;
    piVar3 = *(int **)(param_2 + 0x28);
    while (piVar3 != (int *)(param_2 + 0x2c)) {
      fVar8 = ABS(fVar5 - (float)piVar3[4]);
      if ((int)((uint)(fVar8 < in_s8) << 0x1f) < 0) {
        in_s8 = fVar8;
        in_s6 = (float)piVar3[4];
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
    fVar8 = in_s6;
    if (*(float *)(param_2 + 0x40) < in_s8) {
      fVar8 = fVar5;
    }
  }
  fVar8 = fVar8 - *param_4;
  *param_3 = fVar8;
  fVar6 = param_3[1] + param_4[1];
  fVar5 = fVar6;
  if ((0.0 < *(float *)(param_2 + 0x44)) && (*(int *)(param_2 + 0x3c) != 0)) {
    fVar7 = 3.4028235e+38;
    piVar3 = *(int **)(param_2 + 0x34);
    while (piVar3 != (int *)(param_2 + 0x38)) {
      fVar5 = ABS(fVar6 - (float)piVar3[4]);
      if ((int)((uint)(fVar5 < fVar7) << 0x1f) < 0) {
        fVar7 = fVar5;
        in_s8 = (float)piVar3[4];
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
    fVar5 = in_s8;
    if (*(float *)(param_2 + 0x44) < fVar7) {
      fVar5 = fVar6;
    }
  }
  fVar5 = fVar5 - param_4[1];
  param_3[1] = fVar5;
  if (*(char *)(param_2 + 0xc) != '\0') {
    fVar8 = *(float *)(param_2 + 0x10) - *param_4;
    *param_3 = fVar8;
  }
  if (*(char *)(param_2 + 0xd) != '\0') {
    fVar5 = *(float *)(param_2 + 0x14) - param_4[1];
    param_3[1] = fVar5;
  }
  fVar8 = fVar8 + *param_4;
  if ((int)((uint)(fVar8 < *(float *)(param_2 + 0x18)) << 0x1f) < 0) {
    fVar8 = *(float *)(param_2 + 0x18);
  }
  fVar8 = fVar8 - *param_4;
  *param_3 = fVar8;
  fVar8 = *param_4 + fVar8;
  if ((int)((uint)(*(float *)(param_2 + 0x1c) < fVar8) << 0x1f) < 0) {
    fVar8 = *(float *)(param_2 + 0x1c);
  }
  *param_3 = fVar8 - *param_4;
  fVar5 = fVar5 + param_4[1];
  if ((int)((uint)(fVar5 < *(float *)(param_2 + 0x20)) << 0x1f) < 0) {
    fVar5 = *(float *)(param_2 + 0x20);
  }
  fVar5 = fVar5 - param_4[1];
  param_3[1] = fVar5;
  fVar5 = param_4[1] + fVar5;
  if ((int)((uint)(*(float *)(param_2 + 0x24) < fVar5) << 0x1f) < 0) {
    fVar5 = *(float *)(param_2 + 0x24);
  }
  param_3[1] = fVar5 - param_4[1];
  return;
}


// ==== 00210b2c  FUN_00210b2c  size=12

void FUN_00210b2c(undefined4 param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00210b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_00210b38 + (uint)(byte)(&DAT_00210b38)[param_3] * 2))();
  return;
}


// ==== 00210bf4  FUN_00210bf4  size=228

void FUN_00210bf4(float *param_1,undefined4 param_2,float *param_3)

{
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r1;
  float fVar1;
  float fVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  fVar2 = (float)((ulonglong)in_d0 >> 0x20);
  switch(param_2) {
  case 0:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ISDKDragDropController.cpp",
                 "GetDragOffsetXY does not support disc drag shape.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 1:
    fVar1 = *param_3;
    if (fVar1 == 0.0 && (fVar1 == 0.0 && param_3[2] == 0.0)) {
      fVar1 = 0.0;
    }
    else {
      atan2f(fVar1,fVar2);
      fVar1 = -extraout_r0;
    }
    fVar2 = param_3[1];
    *param_1 = fVar1;
    break;
  case 2:
    fVar2 = param_3[2];
    *param_1 = *param_3;
    break;
  case 3:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/DragDrop/ISDKDragDropController.cpp",
                 "GetDragOffsetXY does not support silo drag shape.");
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    atan2f((float)in_d0,fVar2);
    *param_1 = -extraout_r0_00;
    atan2((double)CONCAT44(extraout_s1,param_3[1]),(double)CONCAT44(extraout_s3,extraout_s2));
    fVar2 = (float)(double)CONCAT44(extraout_r1,extraout_r0_01);
    break;
  default:
    goto switchD_00210c08_default;
  }
  param_1[1] = fVar2;
switchD_00210c08_default:
  return;
}


// ==== 00210cf4  FUN_00210cf4  size=76

void FUN_00210cf4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/DragDrop/ISDKDragDropController.cpp",
               "OnBackground");
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0xc);
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if ((*(byte *)(piVar1 + 5) & 1) != 0) {
        __wrap__ZdlPv(piVar1[7]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar3;
    }
    iVar3 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (iVar3 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar3 != iVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 00210d48  FUN_00210d48  size=82

void FUN_00210d48(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/DragDrop/ISDKDragDropController.cpp",
               "OnBackground");
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0xc);
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if ((*(byte *)(piVar1 + 5) & 1) != 0) {
        __wrap__ZdlPv(piVar1[7]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar3;
    }
    iVar3 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (iVar3 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar3 != iVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 001b1e6c  FUN_001b1e6c  size=1008

void FUN_001b1e6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  undefined8 uVar18;
  byte *pbVar19;
  uint local_74;
  int local_70;
  byte local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  undefined4 local_60;
  int iStack_5c;
  void *local_54;
  byte local_50;
  int iStack_4f;
  int *local_48;
  byte local_44;
  undefined4 local_43;
  undefined3 uStack_3f;
  undefined4 *local_3c;
  byte *local_38;
  byte *local_34;
  undefined1 auStack_2c [4];
  undefined8 local_28;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    local_28._0_4_ = "initialized == false";
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp",
                 "%s:%d: Invariant failure (%s).Trying to initialize asset loader more than once. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp",0x16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  uVar3 = __wrap__Znwj(0x1c);
  FUN_004022ec();
  iVar4 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  if (iVar4 != 0) {
    FUN_0040234c();
    __wrap__ZdlPv();
  }
  iVar4 = __wrap__Znwj(0x68);
  FUN_001b70fc();
  piVar16 = (int *)(param_1 + 0x24);
  iVar9 = *piVar16;
  *piVar16 = iVar4;
  if (iVar9 != 0) {
    FUN_001a4ea8(piVar16);
    iVar4 = *piVar16;
  }
  uVar18 = FUN_00278422(param_3);
  local_28 = FUN_002780b0(param_3);
  FUN_001b71bc(iVar4,(int)((ulonglong)local_28 >> 0x20),(int)uVar18,(int)((ulonglong)uVar18 >> 0x20)
              );
  uVar3 = __wrap__Znwj(0xb0);
  local_28._4_4_ = param_5;
  local_28._0_4_ = (char *)param_4;
  FUN_001b3354(uVar3,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x20));
  iVar4 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  if (iVar4 != 0) {
    FUN_001b3728();
    __wrap__ZdlPv();
  }
  uVar3 = FUN_0027840a(param_3);
  uVar5 = FUN_00278410(param_3);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp","LoadCursors()"
              );
  local_44 = 0xe;
  local_43 = 0x73727563;
  uStack_3f = 0x73726f;
  local_3c = (undefined4 *)((uint)local_3c & 0xffffff00);
  FUN_0053a22c(&local_38,&local_44);
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  pbVar2 = local_34;
  if (local_38 == local_34) {
LAB_001b2248:
    pbVar2 = local_38;
    if (local_38 != (byte *)0x0) {
      while (pbVar15 = local_34, pbVar15 != pbVar2) {
        local_34 = pbVar15 + -0xc;
        if ((*local_34 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar15 + -4));
        }
      }
      local_34 = pbVar2;
      __wrap__ZdlPv(local_38);
    }
    return;
  }
  pbVar15 = local_38;
LAB_001b201a:
  pbVar19 = &local_44;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar19);
  puVar6 = local_3c;
  if ((local_44 & 1) == 0) {
    puVar6 = &local_43;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp","Cursor: %s",
               puVar6);
  std::__ndk1::operator+((char *)&local_50,"cursors/");
  local_54 = (void *)0x0;
  local_60 = 0xffffffff;
  iStack_5c = -1;
  piVar16 = local_48;
  if ((local_50 & 1) == 0) {
    piVar16 = &iStack_4f;
  }
  FUN_0053a170(piVar16,&local_54,&local_60);
  if (-1 < iStack_5c) {
    piVar16 = local_48;
    if ((local_50 & 1) == 0) {
      piVar16 = &iStack_4f;
    }
    iVar4 = FUN_0036838e(uVar3,uVar5,piVar16,local_54,local_60);
    free(local_54);
    uVar11 = CONCAT31(uStack_3f,local_43._3_1_);
    puVar6 = local_3c;
    if ((local_44 & 1) == 0) {
      uVar11 = (uint)(local_44 >> 1);
      puVar6 = &local_43;
    }
    iVar10 = (int)puVar6 + uVar11;
    iVar9 = iVar10;
    if (0 < (int)uVar11) {
      do {
        if (uVar11 == 0) goto LAB_001b20ba;
        uVar12 = uVar11 - 1;
        iVar1 = uVar11 - 1;
        uVar11 = uVar12;
      } while (*(char *)((int)puVar6 + iVar1) != '.');
      iVar9 = uVar12 + (int)puVar6;
    }
LAB_001b20ba:
    paVar14 = (allocator *)(iVar9 - (int)puVar6);
    if (iVar9 == iVar10) {
      paVar14 = (allocator *)0xffffffff;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_6c,(uint)pbVar19,0,paVar14);
    uVar11 = FUN_001b2738(&local_6c);
    if (uVar11 == 0) {
      puVar13 = local_64;
      if ((local_6c & 1) == 0) {
        puVar13 = auStack_6b;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp",
                   "Failed to load cursor %s, cursor not supported by shell env",puVar13,auStack_6b,
                   pbVar19);
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x38);
      if (uVar12 != 0) {
        uVar7 = uVar12 - (uVar12 >> 1 & 0x55555555);
        uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
        uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar7 < 2) {
          uVar17 = uVar12 - 1 & uVar11;
        }
        else {
          uVar17 = uVar11;
          if (uVar12 <= uVar11) {
            FUN_0057a3fc(uVar11,uVar12);
            uVar17 = extraout_r1;
          }
        }
        piVar8 = *(int **)(*(int *)(param_1 + 0x34) + uVar17 * 4);
        piVar16 = &iStack_4f;
        if (piVar8 != (int *)0x0) {
          piVar16 = (int *)*piVar8;
        }
        if (piVar8 != (int *)0x0 && piVar16 != (int *)0x0) {
          if (uVar7 < 2) {
            do {
              if (piVar16[1] == uVar11) {
                if (piVar16[2] == uVar11) goto LAB_001b2212;
              }
              else if ((piVar16[1] & uVar12 - 1) != uVar17) break;
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
          }
          else {
            do {
              uVar7 = piVar16[1];
              if (uVar7 == uVar11) {
                if (piVar16[2] == uVar11) goto LAB_001b2212;
              }
              else {
                if (uVar12 <= uVar7) {
                  FUN_0057a3fc(uVar7,uVar12);
                  uVar7 = extraout_r1_00;
                }
                if (uVar7 != uVar17) break;
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
          }
        }
      }
      local_74 = uVar11;
      local_70 = iVar4;
      FUN_001b24c2(auStack_2c,(int *)(param_1 + 0x34),&local_74,&local_74);
      iVar4 = local_70;
      local_70 = 0;
      if (iVar4 != 0) {
        FUN_00368376();
        __wrap__ZdlPv();
      }
      iVar4 = 0;
      puVar13 = local_64;
      if ((local_6c & 1) == 0) {
        puVar13 = auStack_6b;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp",
                   "Loaded cursor: %s",puVar13);
    }
    goto LAB_001b21a8;
  }
  goto LAB_001b1ff0;
LAB_001b2212:
  puVar6 = local_3c;
  if ((local_44 & 1) == 0) {
    puVar6 = &local_43;
  }
  puVar13 = local_64;
  if ((local_6c & 1) == 0) {
    puVar13 = auStack_6b;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/InputVisuals/InputAssetSystem.cpp",
               "Duplicate cursor found: %s - %s",puVar6,puVar13,pbVar19);
LAB_001b21a8:
  if ((local_6c & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  if (iVar4 != 0) {
    FUN_00368376(iVar4);
    __wrap__ZdlPv();
  }
LAB_001b1ff0:
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  pbVar15 = pbVar15 + 0xc;
  if (pbVar15 == pbVar2) goto LAB_001b2248;
  goto LAB_001b201a;
}


// ==== 001cb362  FUN_001cb362  size=528

/* WARNING: Type propagation algorithm not settling */

void FUN_001cb362(int param_1)

{
  int *****pppppiVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *******pppppppiVar4;
  int ******ppppppiVar5;
  int *******pppppppiVar6;
  int iVar7;
  int *piVar8;
  int *******pppppppiVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *******local_30;
  int *******local_2c;
  int local_28;
  int *******local_24;
  int *******local_20;
  int local_1c;
  
  FUN_001cb5a8();
  FUN_0020860c(*(undefined4 *)(param_1 + 0x4c));
  FUN_0020a90e(*(undefined4 *)(param_1 + 0x3c0));
  local_20 = (int *******)0x0;
  local_1c = 0;
  local_24 = (int *******)&local_20;
  pppppiVar1 = (int *****)__wrap__Znwj(0x208);
  uVar2 = FUN_001d976c();
  uVar3 = FUN_001d9760();
  FUN_001d3fbc(pppppiVar1,uVar2,uVar3,1,*(undefined4 *)(param_1 + 0x50));
  pppppppiVar9 = (int *******)&local_20;
  pppppppiVar6 = (int *******)&local_20;
  pppppppiVar4 = local_20;
  while (pppppppiVar4 != (int *******)0x0) {
    while (pppppppiVar6 = pppppppiVar4, 1 < *(byte *)(pppppppiVar6 + 4)) {
      pppppppiVar9 = pppppppiVar6;
      pppppppiVar4 = (int *******)*pppppppiVar6;
      if ((int *******)*pppppppiVar6 == (int *******)0x0) {
        ppppppiVar5 = *pppppppiVar6;
        goto joined_r0x001cb414;
      }
    }
    if (*(byte *)(pppppppiVar6 + 4) != 0) break;
    pppppppiVar9 = pppppppiVar6 + 1;
    pppppppiVar4 = (int *******)*pppppppiVar9;
  }
  ppppppiVar5 = *pppppppiVar9;
joined_r0x001cb414:
  if (ppppppiVar5 == (int ******)0x0) {
    ppppppiVar5 = (int ******)__wrap__Znwj(0x18);
    ppppppiVar5[5] = pppppiVar1;
    *(undefined1 *)(ppppppiVar5 + 4) = 1;
    *ppppppiVar5 = (int *****)0x0;
    ppppppiVar5[1] = (int *****)0x0;
    ppppppiVar5[2] = (int *****)pppppppiVar6;
    *pppppppiVar9 = ppppppiVar5;
    if ((int *******)*local_24 != (int *******)0x0) {
      ppppppiVar5 = *pppppppiVar9;
      local_24 = (int *******)*local_24;
    }
    FUN_001a706e(local_20,ppppppiVar5);
    local_1c = local_1c + 1;
  }
  pppppiVar1 = (int *****)__wrap__Znwj(0x208);
  uVar2 = FUN_001d976c();
  uVar3 = FUN_001d9760();
  FUN_001d3fbc(pppppiVar1,uVar2,uVar3,0,*(undefined4 *)(param_1 + 0x50));
  pppppppiVar9 = (int *******)&local_20;
  pppppppiVar6 = (int *******)&local_20;
  pppppppiVar4 = local_20;
  if ((local_20 != (int *******)0x0) && (pppppppiVar6 = local_20, *(char *)(local_20 + 4) != '\0'))
  {
    do {
      pppppppiVar9 = pppppppiVar6;
      pppppppiVar6 = (int *******)*pppppppiVar9;
      if (pppppppiVar6 == (int *******)0x0) {
        pppppppiVar6 = pppppppiVar9;
        pppppppiVar4 = (int *******)*pppppppiVar9;
        goto joined_r0x001cb470;
      }
    } while (*(char *)(pppppppiVar6 + 4) != '\0');
    pppppppiVar4 = (int *******)*pppppppiVar9;
  }
joined_r0x001cb470:
  if (pppppppiVar4 == (int *******)0x0) {
    ppppppiVar5 = (int ******)__wrap__Znwj(0x18);
    ppppppiVar5[5] = pppppiVar1;
    *(undefined1 *)(ppppppiVar5 + 4) = 0;
    *ppppppiVar5 = (int *****)0x0;
    ppppppiVar5[1] = (int *****)0x0;
    ppppppiVar5[2] = (int *****)pppppppiVar6;
    *pppppppiVar9 = ppppppiVar5;
    if ((int *******)*local_24 != (int *******)0x0) {
      ppppppiVar5 = *pppppppiVar9;
      local_24 = (int *******)*local_24;
    }
    FUN_001a706e(local_20,ppppppiVar5);
    local_1c = local_1c + 1;
  }
  local_28 = local_1c;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  local_30 = local_24;
  local_2c = local_20;
  if (local_1c == 0) {
    local_30 = (int *******)&local_2c;
  }
  else {
    local_20[2] = (int ******)&local_2c;
    local_20 = (int *******)0x0;
    local_1c = 0;
    local_24 = (int *******)&local_20;
  }
  FUN_001d6a1c(uVar2,uVar3,&local_30);
  FUN_001cf354(&local_30,local_2c);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar11 = FUN_00278422(uVar2);
  uVar12 = FUN_002780b0(uVar2);
  FUN_001b71bc(uVar3,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
               uVar12);
  uVar2 = __wrap__Znwj(0x1b0);
  uVar10 = *(undefined4 *)(param_1 + 0x40);
  uVar3 = FUN_001da048(*(undefined4 *)(param_1 + 0x2c));
  FUN_002000b0(uVar2,uVar10,uVar3,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x34),
               *(undefined1 *)(param_1 + 0x434));
  iVar7 = *(int *)(param_1 + 0x404);
  *(undefined4 *)(param_1 + 0x404) = uVar2;
  if (iVar7 != 0) {
    FUN_002004c4();
    __wrap__ZdlPv();
  }
  uVar2 = __wrap__Znwj(0xf8);
  FUN_001eccc4(uVar2,*(undefined4 *)(param_1 + 0x41c),*(undefined1 *)(param_1 + 0x415));
  piVar8 = *(int **)(param_1 + 0x408);
  *(undefined4 *)(param_1 + 0x408) = uVar2;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))();
    uVar2 = *(undefined4 *)(param_1 + 0x408);
  }
  FUN_001ede48(uVar2,*(undefined1 *)(param_1 + 0x40e));
  FUN_001cf354(&local_24,local_20);
  return;
}


// ==== 001cb5a8  FUN_001cb5a8  size=616

void FUN_001cb5a8(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte local_7c;
  undefined4 local_7b;
  undefined3 uStack_77;
  uint local_74;
  int local_70;
  byte local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  int local_60;
  int iStack_5c;
  void *local_54;
  byte local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  byte local_44;
  undefined1 auStack_43 [3];
  uint local_40;
  undefined1 *local_3c;
  byte *local_38;
  byte *local_34;
  undefined1 auStack_2c [8];
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp","LoadCursors()");
  local_7c = 0xe;
  local_7b = 0x73727563;
  uStack_77 = 0x73726f;
  local_74 = local_74 & 0xffffff00;
  FUN_0053a22c(&local_38,&local_7c);
  if ((local_7c & 1) != 0) {
    __wrap__ZdlPv(local_74);
  }
  pbVar2 = local_34;
  if (local_38 != local_34) {
    pbVar11 = local_38;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_44);
      puVar4 = local_3c;
      if ((local_44 & 1) == 0) {
        puVar4 = auStack_43;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp","Cursor: %s",puVar4);
      puVar4 = local_3c;
      if ((local_44 & 1) == 0) {
        puVar4 = auStack_43;
      }
      FUN_004c4bbc(&local_50,"cursors/%s",puVar4);
      local_54 = (void *)0x0;
      local_60 = -1;
      iStack_5c = -1;
      puVar4 = local_48;
      if ((local_50 & 1) == 0) {
        puVar4 = auStack_4f;
      }
      FUN_0053a170(puVar4,&local_54,&local_60);
      iVar6 = -1 - local_60;
      if (iStack_5c < 0) {
        bVar1 = false;
      }
      else {
        puVar4 = local_48;
        if ((local_50 & 1) == 0) {
          puVar4 = auStack_4f;
        }
        iVar3 = FUN_0036838e(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),puVar4,
                             local_54,local_60);
        free(local_54);
        puVar4 = local_3c;
        uVar7 = local_40;
        if ((local_44 & 1) == 0) {
          uVar7 = (uint)(local_44 >> 1);
          puVar4 = auStack_43;
        }
        puVar12 = puVar4 + uVar7;
        puVar9 = puVar12;
        if (0 < (int)uVar7) {
          do {
            if (uVar7 == 0) goto LAB_001cb6dc;
            uVar8 = uVar7 - 1;
            iVar6 = uVar7 - 1;
            uVar7 = uVar8;
          } while (puVar4[iVar6] != '.');
          puVar9 = puVar4 + uVar8;
        }
LAB_001cb6dc:
        pbVar13 = &local_44;
        paVar10 = (allocator *)(puVar9 + -(int)puVar4);
        if (puVar9 == puVar12) {
          paVar10 = (allocator *)0xffffffff;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(&local_6c,(uint)pbVar13,0,paVar10);
        iVar5 = FUN_00196278(param_1 + 0x3dc,&local_6c);
        if (iVar5 == 0) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(&local_7c);
          local_70 = iVar3;
          FUN_001cf388(auStack_2c,param_1 + 0x3dc,&local_7c,&local_7c,pbVar13);
          iVar6 = local_70;
          local_70 = 0;
          if (iVar6 != 0) {
            FUN_00368376();
            __wrap__ZdlPv();
          }
          if ((local_7c & 1) != 0) {
            __wrap__ZdlPv(local_74);
          }
          iVar3 = 0;
          puVar4 = local_64;
          if ((local_6c & 1) == 0) {
            puVar4 = auStack_6b;
          }
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
                       "Loaded cursor: %s",puVar4);
          bVar1 = false;
          iVar6 = extraout_r1_00;
        }
        else {
          puVar4 = local_3c;
          if ((local_44 & 1) == 0) {
            puVar4 = auStack_43;
          }
          puVar9 = local_64;
          if ((local_6c & 1) == 0) {
            puVar9 = auStack_6b;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
                       "Duplicate cursor found: %s - %s",puVar4,puVar9);
          bVar1 = true;
          iVar6 = extraout_r1;
        }
        if ((local_6c & 1) != 0) {
          __wrap__ZdlPv(local_64);
          iVar6 = extraout_r1_01;
        }
        if (iVar3 != 0) {
          FUN_00368376(iVar3);
          __wrap__ZdlPv();
          iVar6 = extraout_r1_02;
        }
        if (iVar5 == 0) {
          bVar1 = false;
        }
      }
      if ((local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48,iVar6);
        iVar6 = extraout_r1_03;
      }
      if ((local_44 & 1) != 0) {
        __wrap__ZdlPv(local_3c,iVar6);
      }
    } while ((!bVar1) && (pbVar11 = pbVar11 + 0xc, pbVar11 != pbVar2));
  }
  pbVar2 = local_38;
  if (local_38 != (byte *)0x0) {
    while (pbVar11 = local_34, pbVar11 != pbVar2) {
      local_34 = pbVar11 + -0xc;
      if ((*local_34 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar11 + -4));
      }
    }
    local_34 = pbVar2;
    __wrap__ZdlPv(local_38);
  }
  return;
}


// ==== 001cb8f0  FUN_001cb8f0  size=732

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001cb8f0(int param_1)

{
  void *__src;
  undefined1 uVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  int iVar4;
  size_t __n;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  void *local_15c;
  void *local_158;
  void *local_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  void *local_11c;
  void *local_118;
  undefined4 local_114;
  int local_10c;
  int local_108;
  undefined4 local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 local_75;
  int local_74;
  int iStack_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined1 local_61;
  undefined1 auStack_60 [4];
  undefined1 *local_5c;
  
  FUN_0019220e(*(undefined4 *)(param_1 + 0x2c));
  iVar3 = *(int *)(param_1 + 0x50);
  uVar8 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar6 = 0x7f7fffff;
  uVar7 = 0xff7fffff;
  iVar2 = 0;
  iVar4 = 1;
  do {
    local_f0 = 0;
    uStack_ec = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_75 = (&DAT_000d1bad)[iVar2];
    local_100 = 0;
    local_fc = 0;
    local_104 = 0;
    local_10c = 0;
    local_108 = 0;
    local_e8 = uVar8;
    uStack_e4 = uVar9;
    uStack_e0 = uVar10;
    uStack_dc = uVar11;
    local_d8 = uVar8;
    uStack_d4 = uVar9;
    uStack_d0 = uVar10;
    uStack_cc = uVar11;
    local_c8 = uVar8;
    uStack_c4 = uVar9;
    uStack_c0 = uVar10;
    uStack_bc = uVar11;
    local_b8 = uVar8;
    uStack_b4 = uVar9;
    uStack_b0 = uVar10;
    uStack_ac = uVar11;
    local_a8 = uVar8;
    uStack_a4 = uVar9;
    uStack_a0 = uVar10;
    uStack_9c = uVar11;
    local_98 = uVar8;
    uStack_94 = uVar9;
    uStack_90 = uVar10;
    local_8c = uVar8;
    uStack_88 = uVar9;
    uStack_84 = uVar10;
    uStack_80 = uVar11;
    FUN_001d9770(*(undefined4 *)(iVar3 + 0x10),iVar4,&local_e8,&local_f4,&local_100,&local_10c,
                 iVar3 + 0xa4);
    local_150 = 0;
    uStack_148 = 0x400000000;
    local_114 = 0;
    iStack_70 = local_f0 - local_f4 >> 1;
    local_138 = 0x1403;
    local_68 = 0x1403;
    local_140 = 0;
    uStack_13c = 0;
    local_11c = (void *)0x0;
    local_118 = (void *)0x0;
    local_6c = 2;
    local_74 = local_f4;
    local_134 = uVar6;
    local_130 = uVar6;
    uStack_12c = uVar6;
    local_128 = uVar7;
    local_124 = uVar7;
    local_120 = uVar7;
    FUN_004c6dec(&local_150,&local_e8,&local_74);
    uVar1 = local_75;
    __src = local_11c;
    local_170 = CONCAT44(uStack_12c,local_130);
    uStack_168 = CONCAT44(local_124,local_128);
    local_190 = local_150;
    uStack_188 = uStack_148;
    __n = (int)local_118 - (int)local_11c;
    local_180 = CONCAT44(uStack_13c,local_140);
    uStack_178 = CONCAT44(local_134,local_138);
    local_154 = (void *)0x0;
    local_158 = (void *)0x0;
    local_160 = local_120;
    local_15c = (void *)0x0;
    if (__n != 0) {
      if (0xccccccc < (uint)(((int)__n >> 2) * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      __dest = (void *)__wrap__Znwj(__n);
      local_154 = (void *)((int)__dest + ((int)__n >> 2) * 4);
      local_15c = __dest;
      local_158 = __dest;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        local_158 = (void *)((int)__dest + (__n / 0x14) * 0x14);
      }
    }
    local_5c = &local_61;
    local_61 = uVar1;
    FUN_001b6020(&local_74,iVar3 + 0x2c,local_5c,&DAT_000d1cd2,&local_5c,auStack_60);
    *(undefined8 *)(local_74 + 0x2c) = local_170;
    *(undefined8 *)(local_74 + 0x34) = uStack_168;
    *(undefined8 *)(local_74 + 0x1c) = local_180;
    *(undefined8 *)(local_74 + 0x24) = uStack_178;
    *(undefined8 *)(local_74 + 0xc) = local_190;
    *(undefined8 *)(local_74 + 0x14) = uStack_188;
    *(undefined4 *)(local_74 + 0x3c) = local_160;
    if ((undefined8 *)(local_74 + 0xc) != &local_190) {
      FUN_001b5064(local_74 + 0x40,local_15c,local_158);
    }
    if (local_15c != (void *)0x0) {
      local_158 = local_15c;
      __wrap__ZdlPv();
    }
    FUN_001b5a32(&local_74,iVar3 + 0x7c,&local_75,&local_75,&local_100);
    FUN_001b5a32(&local_74,iVar3 + 0x90,&local_75,&local_75,&local_10c);
    FUN_001b3dac(iVar3,local_75);
    if (local_11c != (void *)0x0) {
      local_118 = local_11c;
      __wrap__ZdlPv();
    }
    if (local_10c != 0) {
      local_108 = local_10c;
      __wrap__ZdlPv();
    }
    if (local_100 != 0) {
      local_fc = local_100;
      __wrap__ZdlPv();
    }
    if (local_f4 != 0) {
      local_f0 = local_f4;
      __wrap__ZdlPv();
    }
    FUN_001b3f8e(&local_e8);
    bVar5 = iVar4 != 0;
    iVar2 = 1;
    iVar4 = 0;
  } while (bVar5);
  return;
}


// ==== 001cb904  FUN_001cb904  size=438

void FUN_001cb904(uint param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_380 [8];
  byte local_378;
  undefined4 local_370;
  byte local_30c;
  undefined4 local_304;
  int local_2d0;
  int local_2cc;
  int local_258;
  int local_254;
  undefined1 auStack_1d0 [8];
  byte local_1c8;
  undefined4 local_1c0;
  byte local_15c;
  undefined4 local_154;
  int local_120;
  int local_11c;
  int local_a8;
  int local_a4;
  
  cVar1 = *(char *)(param_2 + 0x98);
  uVar4 = param_1;
  if (cVar1 == '\0') {
    uVar4 = (uint)*(byte *)(param_2 + 0x99);
  }
  if (cVar1 != '\0' || uVar4 != 0) {
    FUN_00348204(*(undefined4 *)(param_1 + 0x48),cVar1 != '\0',*(undefined4 *)(param_2 + 4),
                 *(undefined1 *)(param_2 + 0x14));
  }
  FUN_001cc074(auStack_1d0,param_2);
  FUN_001cbb98(param_1,auStack_1d0);
  if (local_a8 != 0) {
    local_a4 = local_a8;
    __wrap__ZdlPv();
  }
  iVar3 = local_120;
  iVar2 = local_11c;
  if (local_120 != 0) {
    for (; iVar2 != iVar3; iVar2 = iVar2 + -0x84) {
      if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
      }
      if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
      }
    }
    local_11c = iVar3;
    __wrap__ZdlPv(local_120);
  }
  if ((local_15c & 1) != 0) {
    __wrap__ZdlPv(local_154);
  }
  if ((local_1c8 & 1) != 0) {
    __wrap__ZdlPv(local_1c0);
  }
  FUN_001cc074(auStack_380,param_2 + 0x1b0);
  FUN_001cbb98(param_1,auStack_380);
  if (local_258 != 0) {
    local_254 = local_258;
    __wrap__ZdlPv();
  }
  iVar3 = local_2d0;
  iVar2 = local_2cc;
  if (local_2d0 != 0) {
    for (; iVar2 != iVar3; iVar2 = iVar2 + -0x84) {
      if ((*(byte *)(iVar2 + -0x70) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x68));
      }
      if ((*(byte *)(iVar2 + -0x7c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar2 + -0x74));
      }
    }
    local_2cc = iVar3;
    __wrap__ZdlPv(local_2d0);
  }
  if ((local_30c & 1) != 0) {
    __wrap__ZdlPv(local_304);
  }
  if ((local_378 & 1) != 0) {
    __wrap__ZdlPv(local_370);
  }
  if (param_3 != 0) {
    bVar5 = *(char *)(param_2 + 0x98) != '\0';
    cVar1 = '\0';
    if (bVar5) {
      cVar1 = *(char *)(param_2 + 0x14);
    }
    if (bVar5 && cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))
                (*(int **)(param_1 + 0x40),"press1",*(undefined4 *)(param_2 + 0x30),
                 *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),0x3f800000,1,
                 "button_press_3d",0,0xffffffff);
    }
    bVar5 = *(char *)(param_2 + 0x248) != '\0';
    cVar1 = '\0';
    if (bVar5) {
      cVar1 = *(char *)(param_2 + 0x1c4);
    }
    if (bVar5 && cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))
                (*(int **)(param_1 + 0x40),"press1",*(undefined4 *)(param_2 + 0x1e0),
                 *(undefined4 *)(param_2 + 0x1e4),*(undefined4 *)(param_2 + 0x1e8),0x3f800000,1,
                 "button_press_3d",0,0xffffffff);
      return;
    }
  }
  return;
}


// ==== 001cbb98  FUN_001cbb98  size=1086

/* WARNING: Type propagation algorithm not settling */

void FUN_001cbb98(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined **ppuVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint extraout_r1;
  char *pcVar11;
  uint extraout_r1_00;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *unaff_r11;
  undefined8 uVar17;
  undefined **local_190;
  uint local_18c [15];
  undefined1 local_150;
  uint local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  uint uStack_114;
  uint uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  uint uStack_100;
  uint uStack_fc;
  uint local_f8;
  uint local_f4;
  uint uStack_f0;
  uint local_ec;
  uint local_e8;
  undefined4 local_e4;
  uint uStack_e0;
  uint local_dc;
  uint uStack_d8;
  undefined3 uStack_d4;
  uint uStack_d1;
  uint uStack_cd;
  undefined4 uStack_c9;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined2 local_b4;
  char local_b2;
  undefined4 local_b0;
  char local_ac;
  char local_a4;
  char local_a2;
  char local_a1;
  char local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_78;
  undefined4 local_64;
  undefined4 local_50;
  uint *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 auStack_28 [4];
  
  puVar1 = (uint *)(param_2 + 0xa8);
  if (*puVar1 == 0x7fffffff) {
    return;
  }
  local_38 = puVar1;
  FUN_001cf6a6(&local_190,param_1 + 0x3c4,puVar1,&DAT_000d3897,&local_38,auStack_28);
  ppuVar5 = local_190;
  if (*(char *)(param_2 + 0x98) != '\0') {
    if (local_190[3] != (undefined *)0x0) {
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
                   "Primary button pressed when a target select event was already in progress.");
    }
    uVar14 = *(uint *)(param_1 + 8);
    if (uVar14 != 0) {
      uVar15 = *puVar1;
      uVar6 = uVar14 - (uVar14 >> 1 & 0x55555555);
      uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
      uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar6 < 2) {
        uVar13 = uVar14 - 1 & uVar15;
      }
      else {
        uVar13 = uVar15;
        if (uVar14 <= uVar15) {
          FUN_0057a3fc(uVar15,uVar14);
          uVar13 = extraout_r1;
        }
      }
      piVar7 = *(int **)(*(int *)(param_1 + 4) + uVar13 * 4);
      if (piVar7 != (int *)0x0) {
        unaff_r11 = (int *)*piVar7;
      }
      if (piVar7 != (int *)0x0 && unaff_r11 != (int *)0x0) {
        if (uVar6 < 2) {
          do {
            if (unaff_r11[1] == uVar15) {
              if (unaff_r11[2] == uVar15) goto LAB_001cbcbc;
            }
            else if ((unaff_r11[1] & uVar14 - 1) != uVar13) break;
            unaff_r11 = (int *)*unaff_r11;
          } while (unaff_r11 != (int *)0x0);
        }
        else {
          do {
            uVar6 = unaff_r11[1];
            if (uVar6 == uVar15) {
              if (unaff_r11[2] == uVar15) goto LAB_001cbcbc;
            }
            else {
              if (uVar14 <= uVar6) {
                FUN_0057a3fc(uVar6,uVar14);
                uVar6 = extraout_r1_00;
              }
              if (uVar6 != uVar13) break;
            }
            unaff_r11 = (int *)*unaff_r11;
          } while (unaff_r11 != (int *)0x0);
        }
      }
    }
    pcVar11 = "InputRoute received for an unknown or invalid device.";
    goto LAB_001cbc5a;
  }
LAB_001cbf16:
  if (ppuVar5[3] != (undefined *)0x0) {
    local_38 = (uint *)0x0;
    local_18c[1] = 0;
    local_190 = (undefined **)0x0;
    local_18c[0] = 0;
    FUN_00208632(*(undefined4 *)(param_1 + 0x4c),&local_190,local_18c,local_18c + 1,&local_38,
                 &local_38,&local_38);
    FUN_00343c7a(ppuVar5[3],param_2 + 0x18,param_2 + 0x30,&local_190);
  }
  if (*(char *)(param_2 + 0x99) == '\0') {
    return;
  }
  puVar9 = ppuVar5[3];
  if (puVar9 != (undefined *)0x0) {
    uVar17 = FUN_004835f0();
    uVar12 = (undefined4)((ulonglong)uVar17 >> 0x20);
    FUN_00343de6(puVar9,uVar12,(int)uVar17,uVar12,*(undefined4 *)(param_2 + 4),
                 *(undefined1 *)(param_2 + 0x14));
    FUN_00347e54(*(undefined4 *)(param_1 + 0x48),ppuVar5[3]);
    puVar9 = ppuVar5[3];
    ppuVar5[3] = (undefined *)0x0;
    if (puVar9 == (undefined *)0x0) {
      return;
    }
    FUN_00343c66();
    __wrap__ZdlPv();
    return;
  }
  pcVar11 = "Primary button released when a target select event was not in progress.";
LAB_001cbc5a:
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",pcVar11);
  return;
LAB_001cbcbc:
  iVar16 = unaff_r11[3];
  local_38 = (uint *)0x0;
  uStack_34 = 0;
  local_30 = 0;
  iVar8 = FUN_001e8f20(iVar16);
  if (iVar8 == 0) {
    iVar8 = FUN_00208930(&local_190);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar8 + 0xa0) = 0;
    *(undefined4 *)(iVar8 + 0xa4) = uVar12;
    *(undefined4 *)(iVar8 + 0xa8) = uVar2;
    *(undefined4 *)(iVar8 + 0xac) = uVar3;
    *(undefined4 *)(iVar8 + 0xb0) = 0;
    *(undefined4 *)(iVar8 + 0xb4) = uVar12;
    *(undefined4 *)(iVar8 + 0xb8) = uVar2;
    *(undefined4 *)(iVar8 + 0xbc) = uVar3;
    *(undefined4 *)(iVar8 + 0x80) = 0;
    *(undefined4 *)(iVar8 + 0x84) = uVar12;
    *(undefined4 *)(iVar8 + 0x88) = uVar2;
    *(undefined4 *)(iVar8 + 0x8c) = uVar3;
    *(undefined4 *)(iVar8 + 0x90) = 0;
    *(undefined4 *)(iVar8 + 0x94) = uVar12;
    *(undefined4 *)(iVar8 + 0x98) = uVar2;
    *(undefined4 *)(iVar8 + 0x9c) = uVar3;
    *(undefined4 *)(iVar8 + 0xc0) = 0;
    *(undefined4 *)(iVar8 + 0xc4) = uVar12;
    *(undefined4 *)(iVar8 + 200) = uVar2;
    *(undefined4 *)(iVar8 + 0xcc) = uVar3;
    local_190 = (undefined **)&DAT_0057efc0;
    *(undefined4 *)(iVar8 + 0xe8) = 0;
    *(undefined4 *)(iVar8 + 0xec) = uVar12;
    *(undefined4 *)(iVar8 + 0xf0) = uVar2;
    *(undefined4 *)(iVar8 + 0xf4) = uVar3;
    *(undefined4 *)(iVar8 + 0xac) = 0;
    *(undefined4 *)(iVar8 + 0xb0) = uVar12;
    *(undefined4 *)(iVar8 + 0xb4) = uVar2;
    *(undefined4 *)(iVar8 + 0xb8) = uVar3;
    *(undefined4 *)(iVar8 + 0x108) = 0;
    *(undefined4 *)(iVar8 + 0x10c) = uVar12;
    *(undefined4 *)(iVar8 + 0x110) = uVar2;
    *(undefined4 *)(iVar8 + 0x114) = uVar3;
    *(undefined4 *)(iVar8 + 0x70) = 0;
    *(undefined4 *)(iVar8 + 0x74) = uVar12;
    *(undefined4 *)(iVar8 + 0x78) = uVar2;
    *(undefined4 *)(iVar8 + 0x7c) = uVar3;
    *(undefined4 *)(iVar8 + 0x11c) = 0;
    *(undefined4 *)(iVar8 + 0x120) = uVar12;
    *(undefined4 *)(iVar8 + 0x124) = uVar2;
    *(undefined4 *)(iVar8 + 0x128) = uVar3;
    *(undefined4 *)(iVar8 + 0x7c) = 0x3f800000;
    local_124 = local_124 & 0xffffff00;
    local_50 = 0x3f800000;
    local_90 = 0;
    local_98 = 0x3f800000;
    uStack_94 = 0;
    local_ac = '\0';
    local_b0 = 0;
    local_b2 = '\0';
    local_b4 = 0;
    local_b8 = 100;
    local_c0 = 0;
    uStack_bc = 0;
    *(undefined4 *)(iVar8 + 0x130) = 0;
    *(undefined4 *)(iVar8 + 0x134) = uVar12;
    *(undefined4 *)(iVar8 + 0x138) = uVar2;
    *(undefined4 *)(iVar8 + 0x13c) = uVar3;
    *(undefined4 *)(iVar8 + 0x144) = 0;
    *(undefined4 *)(iVar8 + 0x148) = uVar12;
    *(undefined4 *)(iVar8 + 0x14c) = uVar2;
    *(undefined4 *)(iVar8 + 0x150) = uVar3;
    local_78 = 0x3f800000;
    local_64 = 0x3f800000;
    local_8c = 0x3f800000;
    iVar8 = FUN_001e8f20(iVar16);
    if (iVar8 == 0) {
      FUN_00203860(iVar16,&local_190,1,0);
    }
    else {
      local_150 = 3;
      local_18c[0] = local_18c[0] & 0xffffff00;
    }
    if (local_a2 == '\0') {
      if (local_a1 == '\0') {
        if (local_b2 == '\0') {
          if (local_a0 == '\0') {
            cVar4 = local_b4._1_1_;
            if (local_b4._1_1_ == '\0') {
              cVar4 = local_a4;
            }
            if (local_b4._1_1_ == '\0' && cVar4 == '\0') {
              if (local_ac != '\0') {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                assign((char *)&local_38);
              }
            }
            else {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                        ((char *)&local_38);
            }
          }
          else {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)&local_38);
          }
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)&local_38);
        }
      }
      else {
        FUN_002088da(iVar16);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)&local_38);
      }
    }
    else {
      FUN_002088da(iVar16);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)&local_38);
    }
  }
  else {
    iVar8 = FUN_001e8f20(iVar16);
    if (iVar8 == 1) {
      FUN_00208930(&local_190);
      uStack_118 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_114 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_110 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_11c = 0;
      local_104 = 0;
      local_f4 = 0;
      local_e4 = 0;
      uStack_d8 = uStack_110 & 0xffffff;
      uStack_d4 = 0;
      local_120 = 0x3f800000;
      local_124 = 0;
      local_10c = 0;
      uStack_108 = 0x3f800000;
      local_190 = &PTR_LAB_001a2ab0_1_0057defc;
      uStack_100 = uStack_118;
      uStack_fc = uStack_114;
      local_f8 = uStack_110;
      uStack_f0 = uStack_118;
      local_ec = uStack_114;
      local_e8 = uStack_110;
      uStack_e0 = uStack_118;
      local_dc = uStack_114;
      uStack_d1 = uStack_118;
      uStack_cd = uStack_114;
      uStack_c9 = uStack_110;
      FUN_0020857c(*(undefined4 *)(param_1 + 0x3a8),&local_190,iVar16);
      if ((char)uStack_118 != '\0') {
        if (uStack_118._2_1_ == '\0') {
          if (uStack_c9._3_1_ == '\0') {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)&local_38);
          }
          else {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)&local_38);
          }
        }
        else {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)&local_38);
        }
      }
      local_190 = &PTR_LAB_001a2ab0_1_0057defc;
      if (uStack_e0 != 0) {
        local_dc = uStack_e0;
        __wrap__ZdlPv();
      }
      if (local_ec != 0) {
        local_e8 = local_ec;
        __wrap__ZdlPv();
      }
      if (local_f8 != 0) {
        local_f4 = local_f8;
        __wrap__ZdlPv();
      }
    }
  }
  puVar9 = (undefined *)__wrap__Znwj(0x98);
  uVar17 = FUN_004835f0();
  FUN_00343c04(puVar9,&local_38,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
               *(undefined4 *)(param_2 + 4),*(undefined1 *)(param_2 + 0x14));
  puVar10 = ppuVar5[3];
  ppuVar5[3] = puVar9;
  if (puVar10 != (undefined *)0x0) {
    FUN_00343c66();
    __wrap__ZdlPv();
  }
  if (((uint)local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  goto LAB_001cbf16;
}


// ==== 001cc074  FUN_001cc074  size=198

undefined4 * FUN_001cc074(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 2));
  memcpy(param_1 + 5,param_2 + 5,0x60);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x1d));
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  uVar3 = *(undefined8 *)(param_2 + 0x26);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  uVar5 = *(undefined8 *)(param_2 + 0x22);
  uVar6 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x2a) = uVar6;
  *(undefined8 *)(param_1 + 0x24) = uVar2;
  *(undefined8 *)(param_1 + 0x26) = uVar3;
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  *(undefined8 *)(param_1 + 0x22) = uVar5;
  FUN_001cf188(param_1 + 0x2c,param_2 + 0x2c);
  uVar2 = *(undefined8 *)(param_2 + 0x2f);
  uVar3 = *(undefined8 *)(param_2 + 0x31);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x34) = uVar4;
  *(undefined8 *)(param_1 + 0x2f) = uVar2;
  *(undefined8 *)(param_1 + 0x31) = uVar3;
  memcpy(param_1 + 0x36,param_2 + 0x36,0x50);
  FUN_001c5f82(param_1 + 0x4a,param_2 + 0x4a);
  memcpy(param_1 + 0x4d,param_2 + 0x4d,0x75);
  return param_1;
}


// ==== 001cc1a8  FUN_001cc1a8  size=124

void FUN_001cc1a8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0xc);
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[3];
      iVar4 = *piVar1;
      piVar1[3] = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar4;
    }
    iVar4 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (iVar4 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar4 != iVar3);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    FUN_0020a1cc(*(undefined4 *)(param_1 + 0x3ac));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0;
  std::__ndk1::chrono::system_clock::now();
  *(undefined4 *)(param_1 + 0x420) = local_20;
  *(undefined4 *)(param_1 + 0x424) = uStack_1c;
  FUN_0019220e(*(undefined4 *)(param_1 + 0x2c));
  return;
}


// ==== 001cc224  FUN_001cc224  size=178

void FUN_001cc224(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_30 [2];
  char *local_28;
  undefined1 auStack_24 [4];
  undefined4 *local_20;
  int local_1c [2];
  
  puVar1 = (undefined4 *)(param_2 + 0x3c);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
               "Adding controller deviceId = %d",*puVar1);
  local_20 = puVar1;
  FUN_001cf876(local_1c,param_1 + 1,puVar1,&DAT_000d3897,&local_20,auStack_24);
  uVar2 = __wrap__Znwj(0x480);
  FUN_00201500(uVar2,param_2,param_1[0x14],param_1[0x104],param_1[0x15]);
  piVar3 = *(int **)(local_1c[0] + 0xc);
  *(undefined4 *)(local_1c[0] + 0xc) = uVar2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  local_28 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_28 + 0x10,"vice",4);
  uVar2 = *(undefined4 *)(param_2 + 0x68);
  iVar5 = *param_1;
  builtin_strncpy(local_28,"add_new_input_de",0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  local_30[1] = 0x14;
  local_28[0x14] = '\0';
  local_30[0] = 0x21;
  (**(code **)(iVar5 + 8))(param_1,local_30,uVar4,0xffffffff,0,uVar2);
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 001cc304  FUN_001cc304  size=232

void FUN_001cc304(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_3c [2];
  char *local_34;
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
               "Adding hand deviceId = %d",*(undefined4 *)(param_2 + 0x3c));
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  uVar2 = FUN_001b4454(param_1[0x14],*(undefined1 *)(param_2 + 0x40));
  FUN_001dd848(param_1[0xb],*(undefined1 *)(param_2 + 0x40),&local_24);
  FUN_00208530(&local_28,param_1[0xea],uVar2,&local_24,param_2,param_1[0x14]);
  piVar1 = local_28;
  if (local_28 != (int *)0x0) {
    local_30 = *(undefined4 *)(param_2 + 0x3c);
    local_28 = (int *)0x0;
    local_2c = piVar1;
    FUN_001cfa44(auStack_18,param_1 + 1,&local_30,&local_30);
    piVar1 = local_2c;
    local_2c = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    local_34 = (char *)__wrap__Znwj(0x20);
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    uVar2 = *(undefined4 *)(param_2 + 0x68);
    builtin_strncpy(local_34,"add_new_input_device",0x14);
    iVar4 = *param_1;
    local_3c[1] = 0x14;
    local_34[0x14] = '\0';
    local_3c[0] = 0x21;
    (**(code **)(iVar4 + 8))(param_1,local_3c,uVar3,0xffffffff,0,uVar2);
    if ((local_3c[0] & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    piVar1 = local_28;
    local_28 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (local_24 != 0) {
    local_20 = local_24;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001cc444  FUN_001cc444  size=632

void FUN_001cc444(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int *unaff_r4;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_34 [2];
  char *local_2c;
  uint local_28;
  int iStack_24;
  
  uVar6 = param_1[2];
  if (uVar6 != 0) {
    uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar6 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar6 <= param_2) {
        FUN_0057a3fc(param_2,uVar6);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[1] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r4[1] == param_2) {
            if (unaff_r4[2] == param_2) goto LAB_001cc606;
          }
          else if ((unaff_r4[1] & uVar6 - 1) != uVar4) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r4[1];
          if (uVar1 == param_2) {
            if (unaff_r4[2] == param_2) goto LAB_001cc606;
          }
          else {
            if (uVar6 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar6);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  param_1[6] = 0;
  param_1[7] = -1;
LAB_001cc4b8:
  if (param_3 == 0xfffffffe) {
    if (param_1[6] != 0) {
      unaff_r4 = (int *)param_1[3];
    }
    if (param_1[6] != 0 && unaff_r4 != (int *)0x0) {
      do {
        if (unaff_r4[2] != param_1[7]) goto LAB_001cc5da;
        unaff_r4 = (int *)*unaff_r4;
      } while (unaff_r4 != (int *)0x0);
    }
  }
  else {
    uVar6 = param_1[2];
    if (uVar6 != 0) {
      uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
      uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
      uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar1 < 2) {
        uVar4 = uVar6 - 1 & param_3;
      }
      else {
        uVar4 = param_3;
        if (uVar6 <= param_3) {
          FUN_0057a3fc(param_3,uVar6);
          uVar4 = extraout_r1_01;
        }
      }
      piVar2 = *(int **)(param_1[1] + uVar4 * 4);
      if (piVar2 != (int *)0x0) {
        unaff_r4 = (int *)*piVar2;
      }
      if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
        if (uVar1 < 2) {
          do {
            if (unaff_r4[1] == param_3) {
              if (unaff_r4[2] == param_3) goto LAB_001cc5da;
            }
            else if ((unaff_r4[1] & uVar6 - 1) != uVar4) break;
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
        else {
          do {
            uVar1 = unaff_r4[1];
            if (uVar1 == param_3) {
              if (unaff_r4[2] == param_3) goto LAB_001cc5da;
            }
            else {
              if (uVar6 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar6);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != uVar4) break;
            }
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
      }
    }
  }
LAB_001cc588:
  param_1[8] = 0;
  return;
LAB_001cc606:
  if (param_1[6] != unaff_r4[3]) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
                 "Switching primary device (id %d to %d).",param_1[7],param_2);
    param_1[6] = unaff_r4[3];
    param_1[0x10c] = param_1[7];
    param_1[7] = unaff_r4[2];
    std::__ndk1::chrono::system_clock::now();
    uVar6 = param_1[0x108];
    param_1[0x10a] = local_28 - uVar6;
    param_1[0x10b] = (iStack_24 - param_1[0x109]) - (uint)(local_28 < uVar6);
    std::__ndk1::chrono::system_clock::now();
    param_1[0x108] = local_28;
    param_1[0x109] = iStack_24;
    local_2c = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_2c,"switch_primary_input_device",0x1b);
    iVar5 = *param_1;
    local_34[1] = 0x1b;
    local_2c[0x1b] = '\0';
    local_34[0] = 0x21;
    (**(code **)(iVar5 + 8))(param_1,local_34,0xffffffff,0xffffffff,0,2);
    if ((local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
  }
  goto LAB_001cc4b8;
LAB_001cc5da:
  iVar5 = unaff_r4[3];
  if (iVar5 != 0) {
    if (iVar5 != param_1[8]) {
      uVar3 = FUN_001e8f18(iVar5);
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp",
                   "Switching secondary device (id to %d).",uVar3);
      param_1[8] = iVar5;
    }
    return;
  }
  goto LAB_001cc588;
}


// ==== 001cc6e8  FUN_001cc6e8  size=280

void FUN_001cc6e8(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *unaff_r10;
  undefined4 in_d16;
  undefined4 in_register_00000384;
  undefined4 *in_stack_00000000;
  
  piVar8 = (int *)*in_stack_00000000;
  piVar1 = (int *)in_stack_00000000[1];
  if (piVar8 != piVar1) {
    do {
      iVar5 = *piVar8;
      if (*(int *)(iVar5 + 0x44) == 1) {
        uVar7 = *(uint *)(param_1 + 8);
        if (uVar7 != 0) {
          uVar6 = *(uint *)(iVar5 + 0x3c);
          uVar3 = uVar7 - (uVar7 >> 1 & 0x55555555);
          uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
          uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if (uVar3 < 2) {
            uVar4 = uVar7 - 1 & uVar6;
          }
          else {
            uVar4 = uVar6;
            if (uVar7 <= uVar6) {
              FUN_0057a3fc(uVar6,uVar7);
              uVar4 = extraout_r1;
            }
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + uVar4 * 4);
          if (piVar2 != (int *)0x0) {
            unaff_r10 = (int *)*piVar2;
          }
          if (piVar2 != (int *)0x0 && unaff_r10 != (int *)0x0) {
            if (uVar3 < 2) {
              do {
                if (unaff_r10[1] == uVar6) {
                  if (unaff_r10[2] == uVar6) goto LAB_001cc742;
                }
                else if ((unaff_r10[1] & uVar7 - 1) != uVar4) break;
                unaff_r10 = (int *)*unaff_r10;
              } while (unaff_r10 != (int *)0x0);
            }
            else {
              do {
                uVar3 = unaff_r10[1];
                if (uVar3 == uVar6) {
                  if (unaff_r10[2] == uVar6) goto LAB_001cc742;
                }
                else {
                  if (uVar7 <= uVar3) {
                    FUN_0057a3fc(uVar3,uVar7);
                    uVar3 = extraout_r1_00;
                  }
                  if (uVar3 != uVar4) break;
                }
                unaff_r10 = (int *)*unaff_r10;
              } while (unaff_r10 != (int *)0x0);
            }
          }
        }
        FUN_001cc304(param_1,iVar5,in_d16,in_register_00000384);
        FUN_001cfc1a(param_1 + 0x3f0,*piVar8 + 0x3c);
      }
LAB_001cc742:
      piVar8 = piVar8 + 2;
    } while (piVar8 != piVar1);
  }
  return;
}


// ==== 001cc800  FUN_001cc800  size=278

void FUN_001cc800(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r10;
  undefined4 in_d16;
  undefined4 in_register_00000384;
  undefined4 *in_stack_00000000;
  
  piVar7 = (int *)*in_stack_00000000;
  piVar8 = (int *)in_stack_00000000[1];
  if (piVar7 != piVar8) {
    do {
      iVar4 = *piVar7;
      if (*(int *)(iVar4 + 0x44) == 0) {
        uVar6 = *(uint *)(param_1 + 8);
        if (uVar6 != 0) {
          uVar5 = *(uint *)(iVar4 + 0x3c);
          uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
          uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
          uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if (uVar2 < 2) {
            uVar3 = uVar6 - 1 & uVar5;
          }
          else {
            uVar3 = uVar5;
            if (uVar6 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar6);
              uVar3 = extraout_r1;
            }
          }
          piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar3 * 4);
          if (piVar1 != (int *)0x0) {
            unaff_r10 = (int *)*piVar1;
          }
          if (piVar1 != (int *)0x0 && unaff_r10 != (int *)0x0) {
            if (uVar2 < 2) {
              do {
                if (unaff_r10[1] == uVar5) {
                  if (unaff_r10[2] == uVar5) goto LAB_001cc85a;
                }
                else if ((unaff_r10[1] & uVar6 - 1) != uVar3) break;
                unaff_r10 = (int *)*unaff_r10;
              } while (unaff_r10 != (int *)0x0);
            }
            else {
              do {
                uVar2 = unaff_r10[1];
                if (uVar2 == uVar5) {
                  if (unaff_r10[2] == uVar5) goto LAB_001cc85a;
                }
                else {
                  if (uVar6 <= uVar2) {
                    FUN_0057a3fc(uVar2,uVar6);
                    uVar2 = extraout_r1_00;
                  }
                  if (uVar2 != uVar3) break;
                }
                unaff_r10 = (int *)*unaff_r10;
              } while (unaff_r10 != (int *)0x0);
            }
          }
        }
        FUN_001cc224(param_1,iVar4,in_d16,in_register_00000384);
        FUN_001cfc1a(param_1 + 0x3f0,*piVar7 + 0x3c);
      }
LAB_001cc85a:
      piVar7 = piVar7 + 2;
    } while (piVar7 != piVar8);
  }
  return;
}


// ==== 001cc918  FUN_001cc918  size=1398

void FUN_001cc918(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 *param_6,undefined8 param_7,undefined4 param_8,int param_9)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_208;
  int *local_204;
  char *local_200;
  undefined *local_1c8;
  int *local_1c4;
  char *local_1c0;
  undefined1 local_15c;
  float local_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  float local_148;
  float fStack_144;
  undefined4 uStack_140;
  float local_13c;
  float local_138;
  float fStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  float local_118;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined1 local_ea;
  undefined4 local_e8;
  undefined1 local_e4;
  float local_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined1 local_c8;
  undefined4 local_c4;
  float local_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 local_b0;
  float local_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 local_9c;
  float local_98;
  float fStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 local_88;
  float local_84;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  uint local_6c;
  undefined4 local_68;
  char *local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  
  FUN_0053d4e8(auStack_4c,"InputManager::Frame");
  iVar7 = param_1[0xb];
  local_1c0 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_1c0,"/user/hand/left",0x10);
  local_1c4 = (int *)&DAT_0000000f;
  local_1c8 = (undefined *)0x11;
  local_54 = FUN_001dd5d0(iVar7,&local_1c8);
  iVar7 = param_1[0xb];
  local_200 = (char *)__wrap__Znwj(0x20);
  uVar15._0_1_ = '/';
  uVar15._1_1_ = 'u';
  uVar15._2_1_ = 's';
  uVar15._3_1_ = 'e';
  uVar15._4_1_ = 'r';
  uVar15._5_1_ = '/';
  uVar15._6_1_ = 'h';
  uVar15._7_1_ = 'a';
  builtin_strncpy(local_200,"/user/hand/right",0x11);
  local_204 = (int *)0x10;
  local_208 = 0x21;
  local_50 = FUN_001dd5d0(iVar7,&local_208);
  if ((local_208 & 1) != 0) {
    __wrap__ZdlPv(local_200);
  }
  if (((uint)local_1c8 & 1) != 0) {
    __wrap__ZdlPv(local_1c0);
  }
  FUN_001b72c4(param_1[0xc],&local_54);
  iVar7 = param_1[0xb];
  uVar3 = FUN_00381e86(param_1[0x106]);
  FUN_001dd48c(iVar7,uVar3);
  uVar6 = (undefined4)((ulonglong)param_7 >> 0x20);
  local_58 = 0;
  local_60 = 0;
  local_5c = 0;
  uVar3 = param_8;
  if (param_4 != 0) {
    uVar3 = 0;
  }
  iVar7 = param_4;
  FUN_001da0c2(param_1[0xb],param_2,(int)param_7,uVar6,uVar3,param_4,*param_6,param_6[1],param_6[2],
               param_6[3],&local_60);
  FUN_001cc6e8(param_1,extraout_r1,(int)uVar15,SUB84(uVar15,4),&local_60);
  uVar16 = CONCAT44(iVar7,&local_60);
  FUN_001cc800(param_1,extraout_r1_00,(int)uVar15,SUB84(uVar15,4),&local_60);
  if ((char)param_1[0xf6] != '\0') {
    FUN_001dd600(&local_1c8,param_1[0xb]);
    FUN_00209d84(param_1[0xeb],local_1c8,param_1);
    uVar16 = param_7;
    FUN_001d3c90(param_1[0xec],&local_60,param_1 + 1);
    if (local_1c4 != (int *)0x0) {
      piVar10 = local_1c4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar7 = *piVar10;
        bVar11 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar11);
      *piVar10 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 0) {
        (**(code **)(*local_1c4 + 8))(local_1c4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  if ((int *)param_1[3] != (int *)0x0) {
    fVar12 = 0.0;
    fVar13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar10 = (int *)param_1[3];
    do {
      while( true ) {
        uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar16 = CONCAT44(uVar9,param_6);
        iVar7 = (**(code **)(*(int *)piVar10[3] + 0x14))
                          ((int *)piVar10[3],&local_60,param_2,param_4,param_6,uVar9,param_7,param_8
                          );
        if (iVar7 == 0) break;
        iVar7 = FUN_001e8f20(piVar10[3]);
        if (iVar7 == 0) {
          iVar7 = piVar10[3];
          FUN_00208930(&local_1c8);
          local_15c = 0;
          local_e4 = 0;
          local_1c8 = &DAT_0057efc0;
          local_f0 = 100;
          local_e8 = 0;
          local_ea = 0;
          local_ec = 0;
          local_f8 = 0;
          uStack_f4 = 0;
          local_14c = 0x3f800000;
          local_88 = 0x3f800000;
          local_c8 = 0;
          local_d0 = 0x3f800000;
          uStack_cc = 0;
          local_9c = 0x3f800000;
          local_b0 = 0x3f800000;
          local_c4 = 0x3f800000;
          local_13c = fVar14;
          local_138 = fVar12;
          fStack_134 = fVar13;
          local_158 = fVar12;
          fStack_154 = fVar13;
          uStack_150 = uVar3;
          local_148 = fVar12;
          fStack_144 = fVar13;
          uStack_140 = uVar3;
          uStack_130 = uVar3;
          fStack_12c = fVar14;
          local_128 = fVar12;
          fStack_124 = fVar13;
          uStack_120 = uVar3;
          fStack_11c = fVar12;
          local_118 = fVar13;
          uStack_114 = uVar3;
          fStack_110 = fVar14;
          fStack_10c = fVar14;
          local_108 = fVar12;
          fStack_104 = fVar13;
          uStack_100 = uVar3;
          fStack_fc = fVar14;
          local_e0 = fVar12;
          fStack_dc = fVar13;
          uStack_d8 = uVar3;
          fStack_d4 = fVar14;
          local_c0 = fVar12;
          fStack_bc = fVar13;
          uStack_b8 = uVar3;
          fStack_b4 = fVar14;
          local_ac = fVar12;
          fStack_a8 = fVar13;
          uStack_a4 = uVar3;
          fStack_a0 = fVar14;
          local_98 = fVar12;
          fStack_94 = fVar13;
          uStack_90 = uVar3;
          fStack_8c = fVar14;
          local_84 = fVar12;
          fStack_80 = fVar13;
          uStack_7c = uVar3;
          fStack_78 = fVar14;
          FUN_00203860(iVar7,&local_1c8,1,0);
          uVar9 = *(undefined4 *)(iVar7 + 4);
          FUN_00203b28(&local_208,iVar7);
          FUN_001d2754(uVar9,&local_208,
                       SQRT(local_13c * local_13c + local_138 * local_138 + fStack_134 * fStack_134)
                      );
        }
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_001ccd6a;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/InputManager.cpp","Removing device %d",
                   piVar10[2]);
      iVar7 = piVar10[3];
      if (param_1[6] == iVar7) {
        param_1[6] = 0;
        param_1[7] = -1;
        param_1[8] = 0;
        std::__ndk1::chrono::system_clock::now();
        param_1[0x108] = (int)local_1c8;
        param_1[0x109] = (int)local_1c4;
        iVar7 = piVar10[3];
      }
      if (param_1[8] == iVar7) {
        param_1[8] = 0;
      }
      local_64 = (char *)__wrap__Znwj(0x20);
      local_68 = 0x17;
      builtin_strncpy(local_64,"remove_old_input_device",0x18);
      local_6c = 0x21;
      uVar16 = 0x200000000;
      (**(code **)(*param_1 + 8))(param_1,&local_6c,0xffffffff,piVar10[2]);
      if ((local_6c & 1) != 0) {
        __wrap__ZdlPv(local_64);
      }
      iVar7 = (**(code **)(*(int *)piVar10[3] + 8))();
      if ((iVar7 != 0) &&
         ((iVar7 = FUN_001e8f20(piVar10[3]), iVar7 == 1 ||
          (iVar7 = FUN_001e8f20(piVar10[3]), iVar7 == 0)))) {
        local_208 = piVar10[2];
        local_204 = (int *)piVar10[3];
        piVar10[3] = 0;
        FUN_001cfa44(&local_1c8,param_1 + 0xfc,&local_208,&local_208);
        piVar8 = local_204;
        local_204 = (int *)0x0;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))();
        }
      }
      piVar8 = (int *)*piVar10;
      FUN_001b55a4(&local_1c8,param_1 + 1,piVar10);
      puVar1 = local_1c8;
      local_1c8 = (undefined *)0x0;
      if (puVar1 != (undefined *)0x0) {
        bVar11 = ((uint)local_1c0 & 0xff) != 0;
        piVar10 = (int *)0x0;
        if (bVar11) {
          piVar10 = *(int **)(puVar1 + 0xc);
          *(undefined4 *)(puVar1 + 0xc) = 0;
        }
        if (bVar11 && piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))();
        }
        __wrap__ZdlPv(puVar1);
      }
      piVar10 = piVar8;
    } while (piVar8 != (int *)0x0);
  }
LAB_001ccd6a:
  if ((int *)param_1[0xfe] != (int *)0x0) {
    piVar10 = (int *)param_1[0xfe];
    do {
      while (pcVar4 = *(code **)(*(int *)piVar10[3] + 0x18),
            iVar7 = (*pcVar4)((int *)piVar10[3],pcVar4,(int)param_7,uVar6), iVar7 == 0) {
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_001ccdce;
      }
      piVar8 = (int *)*piVar10;
      FUN_001b55a4(&local_1c8,param_1 + 0xfc,piVar10);
      puVar1 = local_1c8;
      local_1c8 = (undefined *)0x0;
      if (puVar1 != (undefined *)0x0) {
        bVar11 = ((uint)local_1c0 & 0xff) != 0;
        piVar10 = (int *)0x0;
        if (bVar11) {
          piVar10 = *(int **)(puVar1 + 0xc);
          *(undefined4 *)(puVar1 + 0xc) = 0;
        }
        if (bVar11 && piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))();
        }
        __wrap__ZdlPv(puVar1);
      }
      piVar10 = piVar8;
    } while (piVar8 != (int *)0x0);
  }
LAB_001ccdce:
  if ((char)param_1[0xf6] != '\0') {
    FUN_00209bc4(param_1[0xeb],&local_60,param_3,param_2,param_7,param_8);
  }
  if (*(char *)((int)param_1 + 0x40d) == '\0') {
    if (param_1[0x102] != 0) {
      FUN_001edb64();
    }
  }
  else {
    if ((*(char *)((int)param_1 + 0x415) == '\0') ||
       (((param_9 != 0 && (*(char *)(param_9 + 0xc) == '\0')) || (param_5 != 0)))) {
      FUN_001ed488(param_1[0x102],param_1[6],param_1[8]);
    }
    else {
      FUN_001edb64(param_1[0x102]);
    }
    FUN_00200538(param_1[0x101],param_1[6],param_1[8]);
  }
  iVar2 = local_60;
  iVar7 = local_5c;
  if (local_60 != 0) {
    for (; iVar7 != iVar2; iVar7 = iVar7 + -8) {
      piVar10 = *(int **)(iVar7 + -4);
      if (piVar10 != (int *)0x0) {
        piVar8 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar11 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar11);
        *piVar8 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    local_5c = iVar2;
    __wrap__ZdlPv(local_60);
  }
  FUN_0053d514(auStack_4c);
  return;
}


// ==== 001ccf98  FUN_001ccf98  size=8

void FUN_001ccf98(int param_1)

{
  FUN_00209ca0(*(undefined4 *)(param_1 + 0x3ac));
  return;
}


// ==== 001ccfa0  FUN_001ccfa0  size=8

void FUN_001ccfa0(int param_1)

{
  FUN_00209d68(*(undefined4 *)(param_1 + 0x3ac));
  return;
}


// ==== 001ccfa8  FUN_001ccfa8  size=610

void FUN_001ccfa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  byte *pbVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  size_t __n;
  void *__dest;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 local_6c;
  size_t local_68;
  void *local_64;
  int *local_60;
  code *local_5c;
  int local_54;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  undefined4 local_48;
  int local_40;
  undefined4 uStack_3c;
  int *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 auStack_28 [4];
  
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(param_1 + 0xc);
  local_40 = 0;
  local_30 = 0x3f800000;
  if (piVar9 != (int *)0x0) {
    do {
      uVar4 = FUN_001e8f20(piVar9[3]);
      FUN_001d1900(&local_50,uVar4);
      local_54 = piVar9[2];
      local_60 = &local_54;
      FUN_001cfd08(&local_6c,&local_40,&local_54,&DAT_000d3897,&local_60,auStack_28);
      iVar6 = local_6c;
      pbVar1 = (byte *)(local_6c + 0xc);
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(local_6c + 0x14));
      }
      *(undefined4 *)(iVar6 + 0x14) = local_48;
      *(undefined4 **)pbVar1 = local_50;
      *(undefined4 **)(iVar6 + 0x10) = puStack_4c;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    local_48 = 0;
    local_50 = (undefined4 *)0x0;
    puStack_4c = (undefined4 *)0x0;
    FUN_00209ca0(*(undefined4 *)(param_1 + 0x3ac),&local_50);
    puVar3 = puStack_4c;
    if (local_50 != puStack_4c) {
      uVar4 = extraout_r1;
      puVar10 = local_50;
      do {
        FUN_00209d68(*(undefined4 *)(param_1 + 0x3ac),uVar4,*puVar10,puVar10[1]);
        local_54 = FUN_001e8f1c();
        local_60 = &local_54;
        FUN_001cfd08(&local_6c,&local_40,&local_54,&DAT_000d3897,&local_60,auStack_28);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)(local_6c + 0xc));
        puVar10 = puVar10 + 2;
        uVar4 = extraout_r1_00;
      } while (puVar3 != puVar10);
    }
    if (local_50 != (undefined4 *)0x0) {
      puStack_4c = local_50;
      __wrap__ZdlPv(local_50);
    }
  }
  local_50 = (undefined4 *)((uint)local_50 & 0xffff0000);
  if (param_6 == 1) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_50);
  }
  else if (param_6 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_50);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar5 = 3;
  }
  else {
    uVar5 = FUN_002088da();
  }
  __s = (char *)FUN_001d1958(uVar5);
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_6c = CONCAT31(local_6c._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_6c + 1);
    if (__n == 0) goto LAB_001cd130;
  }
  else {
    uVar11 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar11);
    local_6c = uVar11 | 1;
    local_68 = __n;
    local_64 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_001cd130:
  uVar5 = 0;
  *(undefined1 *)((int)__dest + __n) = 0;
  if (*(int *)(param_1 + 0x430) == -1) {
    uVar13 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x428);
    uVar13 = *(undefined4 *)(param_1 + 0x42c);
  }
  FUN_00344cf0(&local_60,uVar4,param_2,&local_6c,*(undefined4 *)(param_1 + 0x1c),param_5,param_3,
               param_4,&local_40,*(int *)(param_1 + 0x430),uVar5,uVar13,&local_50);
  pcVar2 = local_5c;
  piVar9 = local_60;
  piVar8 = *(int **)(param_1 + 0x3b8);
  if (piVar8 < *(int **)(param_1 + 0x3bc)) {
    *piVar8 = 0;
    piVar8[1] = 0;
    local_5c = (code *)0x0;
    local_60 = (int *)0x0;
    pcVar7 = (code *)piVar8[1];
    iVar6 = *piVar8;
    *piVar8 = (int)piVar9;
    piVar8[1] = (int)pcVar2;
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(iVar6);
    }
    *(int **)(param_1 + 0x3b8) = piVar8 + 2;
  }
  else {
    FUN_001cfedc(param_1 + 0x3b4,&local_60);
  }
  pcVar2 = local_5c;
  piVar9 = local_60;
  local_60 = (int *)0x0;
  local_5c = (code *)0x0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(piVar9);
  }
  if ((local_6c & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  iVar6 = local_40;
  piVar9 = local_38;
  if (((uint)local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
    iVar6 = local_40;
    piVar9 = local_38;
  }
  while (piVar9 != (int *)0x0) {
    iVar12 = *piVar9;
    local_40 = iVar6;
    if ((*(byte *)(piVar9 + 3) & 1) != 0) {
      __wrap__ZdlPv(piVar9[5]);
    }
    __wrap__ZdlPv(piVar9);
    iVar6 = local_40;
    piVar9 = (int *)iVar12;
  }
  local_40 = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001cd2a8  FUN_001cd2a8  size=14

undefined1 FUN_001cd2a8(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    return *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x14);
  }
  return 3;
}


// ==== 001cd2b6  FUN_001cd2b6  size=350

void FUN_001cd2b6(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_string *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  ushort local_40 [4];
  undefined4 local_38;
  ushort local_34 [4];
  undefined4 local_2c;
  uint local_28;
  int iStack_24;
  
  FUN_001cd2d8();
  if (*(char *)(param_1 + 0x3d8) == '\0') {
    return;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  piVar3 = *(int **)(param_1 + 0x3ac);
  std::__ndk1::chrono::system_clock::now();
  if ((int)((iStack_24 - piVar3[5]) - (uint)(local_28 < (uint)piVar3[4])) <
      (int)(uint)(local_28 - piVar3[4] < 0x3938701)) {
    return;
  }
  piVar3[4] = local_28;
  piVar3[5] = iStack_24;
  do {
    iVar8 = *piVar3;
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(piVar3);
    if (*piVar3 == iVar8) {
      DataMemoryBarrier(0x1b);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      if (bVar1) {
        *piVar3 = 0;
        piVar4 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          iVar10 = *piVar4;
          DataMemoryBarrier(0x1b);
          ExclusiveAccess(piVar4);
          if (*piVar4 == iVar10) {
            DataMemoryBarrier(0x1b);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
            if (bVar1) {
              *piVar4 = 0;
              piVar3 = piVar3 + 2;
              DataMemoryBarrier(0x1b);
              do {
                iVar7 = *piVar3;
                DataMemoryBarrier(0x1b);
                ExclusiveAccess(piVar3);
                if (*piVar3 == iVar7) {
                  DataMemoryBarrier(0x1b);
                  bVar1 = (bool)hasExclusiveAccess(piVar3);
                  if (bVar1) {
                    *piVar3 = 0;
                    DataMemoryBarrier(0x1b);
                    iVar2 = iVar8;
                    if (iVar8 < 1) {
                      iVar2 = iVar10;
                    }
                    if ((iVar2 < 1) && (iVar7 < 1)) {
                      return;
                    }
                    uVar9 = 0;
                    local_34[0] = 0;
                    local_40[0] = 0;
                    if (param_3 != 0) {
                      uVar9 = FUN_0032cfb0(param_3);
                      FUN_00283960(param_3);
                      pbVar5 = (basic_string *)FUN_001e09bc();
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)local_34,pbVar5);
                      FUN_00283960(param_3);
                      pbVar5 = (basic_string *)FUN_0026e1d8();
                      std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   *)local_40,pbVar5);
                    }
                    FUN_00345198(uVar6,iVar8,iVar10,iVar7,uVar9,local_34,local_40);
                    if ((local_40[0] & 1) != 0) {
                      __wrap__ZdlPv(local_38);
                    }
                    if ((local_34[0] & 1) == 0) {
                      return;
                    }
                    __wrap__ZdlPv(local_2c);
                    return;
                  }
                }
                else {
                  ClearExclusiveLocal();
                }
                DataMemoryBarrier(0x1b);
              } while( true );
            }
          }
          else {
            ClearExclusiveLocal();
          }
          DataMemoryBarrier(0x1b);
        } while( true );
      }
    }
    else {
      ClearExclusiveLocal();
    }
    DataMemoryBarrier(0x1b);
  } while( true );
}


// ==== 001cd2d8  FUN_001cd2d8  size=556

void FUN_001cd2d8(int param_1,char *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *extraout_r1;
  undefined1 *puVar8;
  code *pcVar9;
  char *extraout_r1_00;
  int *unaff_r4;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  byte local_48 [8];
  undefined4 local_40;
  byte local_3c;
  undefined1 auStack_3b [7];
  undefined1 *local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  pcVar11 = *(char **)(param_2 + 0x10);
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  pcVar7 = param_2;
  if (pcVar11 != (char *)0x0) {
    uVar2 = (int)pcVar11 - ((uint)pcVar11 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    pcVar7 = (char *)0x5bd1e995;
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      pcVar7 = pcVar11 + -1;
      pcVar12 = (char *)((uint)pcVar7 & 0xf4d78ecd);
    }
    else {
      pcVar12 = (char *)0xf4d78ecd;
      if (pcVar11 < (char *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pcVar11);
        pcVar7 = extraout_r1;
        pcVar12 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_2 + 0xc) + (int)pcVar12 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        pcVar7 = "IPanelApp";
        do {
          if (unaff_r4[1] == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001cd4f4;
          }
          else if ((char *)(unaff_r4[1] & (uint)(pcVar11 + -1)) != pcVar12) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          pcVar6 = (char *)unaff_r4[1];
          pcVar7 = (char *)0xf4d78ecd;
          if (pcVar6 == (char *)0xf4d78ecd) {
            pcVar7 = "IPanelApp";
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_001cd4f4;
          }
          else {
            if (pcVar11 <= pcVar6) {
              FUN_0057a3fc(pcVar6,pcVar11);
              pcVar6 = extraout_r1_00;
              pcVar7 = extraout_r1_00;
            }
            if (pcVar6 != pcVar12) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_2,pcVar7);
  puVar10 = (undefined4 *)*puVar4;
  puVar4 = (undefined4 *)puVar4[1];
  if (puVar10 == puVar4) goto LAB_001cd3d6;
LAB_001cd38a:
  do {
    (**(code **)(*(int *)*puVar10 + 0x68))();
    uVar5 = FUN_0026e20c();
    FUN_001cd554(&local_3c,uVar5,&DAT_000bbe76);
    puVar8 = local_34;
    if ((local_3c & 1) == 0) {
      puVar8 = auStack_3b;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_30,(uint)puVar8);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    puVar10 = puVar10 + 2;
  } while (puVar4 != puVar10);
LAB_001cd3d6:
  uVar5 = *(undefined4 *)(param_1 + 0x48);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_48);
  FUN_0034514c(uVar5,param_1 + 0x3b4,local_48);
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x3b4);
  puVar10 = *(undefined4 **)(param_1 + 0x3b8);
  while (puVar10 != puVar4) {
    puVar1 = puVar10 + -2;
    uVar5 = *puVar1;
    pcVar9 = (code *)puVar10[-1];
    *puVar1 = 0;
    puVar10[-1] = 0;
    puVar10 = puVar1;
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(uVar5);
    }
  }
  *(undefined4 **)(param_1 + 0x3b8) = puVar4;
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
LAB_001cd4f4:
  puVar10 = (undefined4 *)unaff_r4[3];
  puVar4 = (undefined4 *)unaff_r4[4];
  if (puVar10 == puVar4) goto LAB_001cd3d6;
  goto LAB_001cd38a;
}


// ==== 001cd554  FUN_001cd554  size=142

void FUN_001cd554(uint *param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  char *__dest;
  size_t __n;
  
  bVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((bVar1 & 1) == 0) {
    __n = (size_t)(bVar1 >> 1);
    sVar2 = strlen(param_3);
    param_2 = param_2 + 1;
  }
  else {
    __n = *(size_t *)(param_2 + 4);
    sVar2 = strlen(param_3);
    param_2 = *(byte **)(param_2 + 8);
  }
  uVar3 = __n + sVar2;
  if (uVar3 < 0xfffffff0) {
    if (uVar3 < 0xb) {
      __dest = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)(__n << 1);
    }
    else {
      uVar3 = uVar3 + 0x10 & 0xfffffff0;
      __dest = (char *)__wrap__Znwj(uVar3);
      *param_1 = uVar3 | 1;
      param_1[1] = __n;
      param_1[2] = (uint)__dest;
    }
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
    __dest[__n] = '\0';
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)param_1,(uint)param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
}


