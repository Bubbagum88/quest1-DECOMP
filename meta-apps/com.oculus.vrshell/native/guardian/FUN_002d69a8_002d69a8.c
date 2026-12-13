// libshell.so  002d69a8  depth=0
// refs "GuardianController: UpdateAudio starting a new on-demand looping clip"
// refs "GuardianController: UpdateAudio starting a new on-demand one-shot clip"
// refs "GuardianController: UpdateAudio starting a new persistent clip"
// refs "GuardianController: UpdateAudio stopping all on-demand looping clips"
// refs "GuardianController: UpdateAudio stopping persistent clip"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

/* WARNING: Type propagation algorithm not settling */

void FUN_002d69a8(int param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  size_t sVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  int *piVar21;
  bool bVar22;
  undefined1 local_13c [4];
  size_t local_138;
  undefined4 *local_134;
  int local_130;
  char acStack_12c [256];
  undefined4 local_2c;
  int local_28;
  
  piVar2 = *(int **)(DAT_002d6d04 + 0x2d69b8);
  local_28 = *piVar2;
  iVar6 = *(int *)(param_1 + 0x584);
  if (iVar6 == 0) {
LAB_002d69f4:
    uVar3 = *(uint *)(param_1 + 0x580);
  }
  else {
    uVar12 = *(undefined4 *)(param_1 + 0x578);
    if (*(char *)(param_1 + 0x588) != '\0') {
      uVar15 = *(undefined4 *)(param_1 + 0x598);
      local_130 = *(int *)(param_1 + 0x590);
      iVar6 = FUN_0047d304(iVar6,uVar15,&local_130);
      if (iVar6 != 0) {
        FUN_002e2908(uVar12,param_1 + 0x580,uVar15,local_130);
      }
      goto LAB_002d69f4;
    }
    FUN_002e27c0(uVar12,iVar6,param_1 + 0x580,0);
    uVar3 = *(uint *)(param_1 + 0x580);
  }
  if (4 < uVar3) goto LAB_002d73ea;
  piVar21 = (int *)(param_1 + 0x1304);
  piVar7 = (int *)(param_1 + 0x130c);
  puVar8 = (undefined4 *)(param_1 + 0x1310);
  puVar9 = (undefined4 *)(param_1 + 0x12a0);
  puVar20 = (undefined4 *)(param_1 + 0x131c);
  piVar18 = (int *)(param_1 + 0x1300);
  puVar13 = puVar8;
  puVar14 = puVar8;
  piVar17 = piVar21;
  piVar11 = piVar21;
  switch(uVar3) {
  case 0:
    puVar13 = (undefined4 *)*puVar8;
    if (puVar13 == (undefined4 *)0x0) goto LAB_002d73ea;
    do {
      puVar20 = puVar13;
      if ((int)puVar13[4] < 0) {
        puVar20 = puVar13 + 1;
      }
      if ((int)puVar13[4] >= 0) {
        puVar14 = puVar13;
      }
      puVar13 = (undefined4 *)*puVar20;
    } while ((undefined4 *)*puVar20 != (undefined4 *)0x0);
    if ((puVar14 == puVar8) || (0 < (int)puVar14[4])) goto LAB_002d73ea;
    FUN_004fdb38(DAT_002d6d08 + 0x2d6a6c,DAT_002d6d0c + 0x2d6a6e);
    if ((*(byte *)(puVar14 + 5) & 1) == 0) {
      iVar6 = (int)puVar14 + 0x15;
    }
    else {
      iVar6 = puVar14[7];
    }
    (**(code **)(*(int *)*puVar9 + 0x14))((int *)*puVar9,iVar6);
    piVar17 = (int *)puVar14[1];
    if ((int *)puVar14[1] == (int *)0x0) {
      piVar17 = puVar14 + 2;
      piVar11 = (int *)*piVar17;
      if ((undefined4 *)*piVar11 != puVar14) {
        do {
          iVar6 = *piVar17;
          piVar17 = (int *)(iVar6 + 8);
          piVar11 = (int *)*piVar17;
        } while (*piVar11 != iVar6);
      }
    }
    else {
      do {
        piVar11 = piVar17;
        piVar17 = (int *)*piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
    }
    if (*(undefined4 **)(param_1 + 0x130c) == puVar14) {
      *(int **)(param_1 + 0x130c) = piVar11;
    }
    *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + -1;
    FUN_001e8496(*puVar8,puVar14);
    if ((*(byte *)(puVar14 + 5) & 1) != 0) {
      __wrap__ZdlPv(puVar14[7]);
    }
    goto LAB_002d73e6;
  case 1:
    puVar16 = (undefined4 *)*puVar20;
    puVar14 = puVar20;
    puVar13 = puVar20;
    while (puVar16 != (undefined4 *)0x0) {
      while (puVar13 = puVar16, 0 < (int)puVar13[4]) {
        puVar14 = puVar13;
        puVar16 = (undefined4 *)*puVar13;
        if ((undefined4 *)*puVar13 == (undefined4 *)0x0) {
          puVar16 = (undefined4 *)*puVar13;
          goto joined_r0x002d6e92;
        }
      }
      if ((uint)puVar13[4] < 0x80000000) break;
      puVar14 = puVar13 + 1;
      puVar16 = (undefined4 *)*puVar14;
    }
    puVar16 = (undefined4 *)*puVar14;
joined_r0x002d6e92:
    if (puVar16 == (undefined4 *)0x0) {
      puVar16 = (undefined4 *)__wrap__Znwj(0x18);
      puVar16[2] = puVar13;
      puVar16[4] = 0;
      puVar16[5] = 0;
      *puVar16 = 0;
      puVar16[1] = 0;
      *puVar14 = puVar16;
      puVar13 = puVar16;
      if (**(int **)(param_1 + 0x1318) != 0) {
        *(int *)(param_1 + 0x1318) = **(int **)(param_1 + 0x1318);
        puVar13 = (undefined4 *)*puVar14;
      }
      FUN_001a706e(*puVar20,puVar13);
      *(int *)(param_1 + 0x1320) = *(int *)(param_1 + 0x1320) + 1;
    }
    iVar6 = *(int *)(param_1 + 0x6ac);
    if (iVar6 != 0) {
      uVar12 = *(undefined4 *)(param_1 + 0x59c);
      if (*(char *)(param_1 + 0x6b0) == '\0') {
        FUN_002e2bb0(uVar12,iVar6,param_1 + 0x5a4,0);
      }
      else {
        uVar15 = *(undefined4 *)(param_1 + 0x6c0);
        local_13c = *(undefined1 (*) [4])(param_1 + 0x6b8);
        iVar6 = FUN_0047d304(iVar6,uVar15,local_13c);
        if (iVar6 != 0) {
          FUN_002e2d4c(uVar12,param_1 + 0x5a4,uVar15,local_13c);
        }
      }
    }
    memcpy(&local_130,(void *)(param_1 + 0x5a4),0x108);
    iVar6 = local_130;
    if (local_130 == puVar16[5]) goto LAB_002d73ea;
    FUN_004fdb38(DAT_002d75a0 + 0x2d7272,DAT_002d75a4 + 0x2d7274);
    puVar16[5] = iVar6;
    sVar5 = strlen(acStack_12c);
    if (0xffffffef < sVar5) {
LAB_002d7576:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0xb) {
      puVar14 = (undefined4 *)(local_13c + 1);
      local_13c[0] = (char)(sVar5 << 1);
      if (sVar5 != 0) goto LAB_002d72c6;
    }
    else {
      uVar3 = sVar5 + 0x10 & 0xfffffff0;
      puVar14 = (undefined4 *)__wrap__Znwj(uVar3);
      local_13c = (undefined1  [4])(uVar3 + 1);
      local_138 = sVar5;
      local_134 = puVar14;
LAB_002d72c6:
      memcpy(puVar14,acStack_12c,sVar5);
    }
    *(undefined1 *)((int)puVar14 + sVar5) = 0;
    puVar14 = local_134;
    if (((uint)local_13c & 1) == 0) {
      puVar14 = (undefined4 *)(local_13c + 1);
    }
    (**(code **)(*(int *)*puVar9 + 8))((int *)*puVar9,puVar14,local_2c,puVar14,1,0xffffffff);
    puVar13 = (undefined4 *)*puVar8;
    puVar14 = puVar8;
    while (puVar9 = puVar14, puVar13 != (undefined4 *)0x0) {
      while (puVar14 = puVar13, (int)puVar14[4] < 1) {
        if ((uint)puVar14[4] < 0x80000000) goto LAB_002d736e;
        puVar9 = puVar14 + 1;
        puVar13 = (undefined4 *)*puVar9;
        if ((undefined4 *)*puVar9 == (undefined4 *)0x0) goto LAB_002d736e;
      }
      puVar13 = (undefined4 *)*puVar14;
    }
LAB_002d736e:
    puVar13 = (undefined4 *)*puVar9;
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)__wrap__Znwj(0x20);
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[4] = 0;
      puVar13[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar13[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar13[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar13[2] = puVar14;
      *puVar9 = puVar13;
      puVar14 = puVar13;
      if (**(int **)(param_1 + 0x130c) != 0) {
        *(int *)(param_1 + 0x130c) = **(int **)(param_1 + 0x130c);
        puVar14 = (undefined4 *)*puVar9;
      }
      FUN_001a706e(*puVar8,puVar14);
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar13 + 5),local_13c);
    puVar14 = local_134;
    goto joined_r0x002d73e2;
  case 2:
    if (*(int *)(param_1 + 0x1308) != 0) {
      FUN_004fdb38(DAT_002d6d10 + 0x2d6afe,DAT_002d6d14 + 0x2d6b00);
      piVar17 = (int *)*piVar18;
      while (piVar17 != piVar21) {
        piVar11 = piVar17 + 4;
        iVar6 = *piVar11;
        if (iVar6 != 2) {
          piVar19 = (int *)*puVar9;
          puVar13 = (undefined4 *)*puVar8;
          puVar14 = puVar8;
          while (puVar20 = puVar14, puVar13 != (undefined4 *)0x0) {
            while (puVar14 = puVar13, (int)puVar14[4] <= iVar6) {
              if (iVar6 <= (int)puVar14[4]) goto LAB_002d6b6c;
              puVar20 = puVar14 + 1;
              puVar13 = (undefined4 *)*puVar20;
              if ((undefined4 *)*puVar20 == (undefined4 *)0x0) goto LAB_002d6b6c;
            }
            puVar13 = (undefined4 *)*puVar14;
          }
LAB_002d6b6c:
          puVar13 = (undefined4 *)*puVar20;
          if (puVar13 == (undefined4 *)0x0) {
            puVar13 = (undefined4 *)__wrap__Znwj(0x20);
            iVar6 = *piVar11;
            puVar13[2] = puVar14;
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[4] = iVar6;
            puVar13[5] = 0;
            puVar13[6] = 0;
            puVar13[7] = 0;
            *puVar20 = puVar13;
            puVar14 = puVar13;
            if (*(int *)*piVar7 != 0) {
              *piVar7 = *(int *)*piVar7;
              puVar14 = (undefined4 *)*puVar20;
            }
            FUN_001a706e(*puVar8,puVar14);
            *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
          }
          if ((*(byte *)(puVar13 + 5) & 1) == 0) {
            iVar6 = (int)puVar13 + 0x15;
          }
          else {
            iVar6 = puVar13[7];
          }
          (**(code **)(*piVar19 + 0x14))(piVar19,iVar6);
          FUN_002e2ed4(piVar7,piVar11);
        }
        piVar11 = (int *)piVar17[1];
        if ((int *)piVar17[1] == (int *)0x0) {
          piVar11 = piVar17 + 2;
          bVar22 = *(int **)*piVar11 != piVar17;
          piVar17 = (int *)*piVar11;
          if (bVar22) {
            do {
              iVar6 = *piVar11;
              piVar11 = (int *)(iVar6 + 8);
              piVar17 = (int *)*piVar11;
            } while (*piVar17 != iVar6);
          }
        }
        else {
          do {
            piVar17 = piVar11;
            piVar11 = (int *)*piVar17;
          } while ((int *)*piVar17 != (int *)0x0);
        }
      }
      piVar7 = (int *)*piVar21;
      piVar11 = piVar7;
      piVar17 = piVar21;
      if (piVar7 == (int *)0x0) {
        puVar14 = (undefined4 *)*piVar21;
        piVar19 = piVar21;
      }
      else {
        do {
          while (piVar19 = piVar11, piVar11 = (int *)piVar19[4], (int)piVar11 < 3) {
            bVar22 = piVar11 != (int *)0x2;
            if (bVar22) {
              piVar17 = piVar19 + 1;
              piVar11 = (int *)*piVar17;
            }
            if (!bVar22 || piVar11 == (int *)0x0) {
              puVar14 = (undefined4 *)*piVar17;
              goto joined_r0x002d752c;
            }
          }
          piVar11 = (int *)*piVar19;
          piVar17 = piVar19;
        } while ((int *)*piVar19 != (int *)0x0);
        puVar14 = (undefined4 *)*piVar19;
      }
joined_r0x002d752c:
      if (puVar14 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)__wrap__Znwj(0x18);
        puVar14[4] = 2;
        *(undefined1 *)(puVar14 + 5) = 0;
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = piVar19;
        *piVar17 = (int)puVar14;
        puVar13 = puVar14;
        if (*(int *)*piVar18 != 0) {
          *piVar18 = *(int *)*piVar18;
          puVar13 = (undefined4 *)*piVar17;
        }
        FUN_001a706e(*piVar21,puVar13);
        piVar7 = (int *)*piVar21;
        *(int *)(param_1 + 0x1308) = *(int *)(param_1 + 0x1308) + 1;
      }
      uVar1 = *(undefined1 *)(puVar14 + 5);
      FUN_001a4f26(piVar18,piVar7);
      *piVar18 = (int)piVar21;
      *piVar21 = 0;
      *(undefined4 *)(param_1 + 0x1308) = 0;
      puVar14 = (undefined4 *)__wrap__Znwj(0x18);
      *(undefined1 *)(puVar14 + 5) = 0;
      puVar14[4] = 2;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = piVar21;
      *piVar21 = (int)puVar14;
      *piVar18 = (int)puVar14;
      FUN_001a706e(puVar14,puVar14);
      iVar6 = *(int *)(param_1 + 0x1308);
      *(undefined1 *)(puVar14 + 5) = uVar1;
      *(int *)(param_1 + 0x1308) = iVar6 + 1;
    }
    goto LAB_002d73ea;
  case 3:
    puVar4 = (undefined4 *)*puVar20;
    puVar16 = puVar20;
    if ((undefined4 *)*puVar20 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar20;
      puVar10 = puVar20;
    }
    else {
      do {
        while (puVar10 = puVar4, iVar6 = puVar10[4], iVar6 < 2) {
          puVar4 = (undefined4 *)0x1;
          if (iVar6 != 1) {
            puVar16 = puVar10 + 1;
            puVar4 = (undefined4 *)*puVar16;
          }
          if (iVar6 == 1 || puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)*puVar16;
            goto joined_r0x002d744a;
          }
        }
        puVar4 = (undefined4 *)*puVar10;
        puVar16 = puVar10;
      } while ((undefined4 *)*puVar10 != (undefined4 *)0x0);
      puVar4 = (undefined4 *)*puVar10;
    }
joined_r0x002d744a:
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)__wrap__Znwj(0x18);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 1;
      puVar4[5] = 0;
      puVar4[2] = puVar10;
      *puVar16 = puVar4;
      puVar10 = puVar4;
      if (**(int **)(param_1 + 0x1318) != 0) {
        *(int *)(param_1 + 0x1318) = **(int **)(param_1 + 0x1318);
        puVar10 = (undefined4 *)*puVar16;
      }
      FUN_001a706e(*puVar20,puVar10);
      *(int *)(param_1 + 0x1320) = *(int *)(param_1 + 0x1320) + 1;
      iVar6 = *(int *)(param_1 + 0x7d4);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x7d4);
    }
    if (iVar6 != 0) {
      uVar12 = *(undefined4 *)(param_1 + 0x6c4);
      if (*(char *)(param_1 + 0x7d8) == '\0') {
        FUN_002e2bb0(uVar12,iVar6,param_1 + 0x6cc,0);
      }
      else {
        uVar15 = *(undefined4 *)(param_1 + 0x7e8);
        local_13c = *(undefined1 (*) [4])(param_1 + 0x7e0);
        iVar6 = FUN_0047d304(iVar6,uVar15,local_13c);
        if (iVar6 != 0) {
          FUN_002e2d4c(uVar12,param_1 + 0x6cc,uVar15,local_13c);
        }
      }
    }
    memcpy(&local_130,(void *)(param_1 + 0x6cc),0x108);
    if (local_130 == puVar4[5]) {
      piVar11 = (int *)*piVar21;
      if (piVar11 == (int *)0x0) goto LAB_002d73ea;
      do {
        piVar18 = piVar11;
        if (piVar11[4] < 1) {
          piVar18 = piVar11 + 1;
        }
        if (0 < piVar11[4]) {
          piVar17 = piVar11;
        }
        piVar11 = (int *)*piVar18;
      } while ((int *)*piVar18 != (int *)0x0);
      if (((piVar17 == piVar21) || (1 < piVar17[4])) || ((char)piVar17[5] == '\0'))
      goto LAB_002d73ea;
      puVar20 = (undefined4 *)*puVar8;
      if ((undefined4 *)*puVar8 == (undefined4 *)0x0) {
LAB_002d74aa:
        puVar20 = (undefined4 *)*puVar14;
      }
      else {
        do {
          while (puVar13 = puVar20, iVar6 = puVar13[4], iVar6 < 2) {
            puVar20 = (undefined4 *)0x1;
            if (iVar6 != 1) {
              puVar14 = puVar13 + 1;
              puVar20 = (undefined4 *)*puVar14;
            }
            if (iVar6 == 1 || puVar20 == (undefined4 *)0x0) goto LAB_002d74aa;
          }
          puVar20 = (undefined4 *)*puVar13;
          puVar14 = puVar13;
        } while ((undefined4 *)*puVar13 != (undefined4 *)0x0);
        puVar20 = (undefined4 *)*puVar13;
      }
      if (puVar20 == (undefined4 *)0x0) {
        puVar20 = (undefined4 *)__wrap__Znwj(0x20);
        uVar12 = 1;
LAB_002d74d0:
        puVar20[6] = 0;
        puVar20[7] = 0;
        puVar20[4] = uVar12;
        puVar20[5] = 0;
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = puVar13;
        *puVar14 = puVar20;
        puVar13 = puVar20;
        if (*(int *)*piVar7 != 0) {
          *piVar7 = *(int *)*piVar7;
          puVar13 = (undefined4 *)*puVar14;
        }
        FUN_001a706e(*puVar8,puVar13);
        *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
      }
LAB_002d74fc:
      if ((*(byte *)(puVar20 + 5) & 1) == 0) {
        iVar6 = (int)puVar20 + 0x15;
      }
      else {
        iVar6 = puVar20[7];
      }
      (**(code **)(*(int *)*puVar9 + 0x20))
                ((int *)*puVar9,iVar6,*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
      goto LAB_002d73ea;
    }
    FUN_004fdb38(DAT_002d729c + 0x2d6f4e,DAT_002d72a0 + 0x2d6f50);
    puVar4[5] = local_130;
    sVar5 = strlen(acStack_12c);
    if (0xffffffef < sVar5) goto LAB_002d7576;
    if (sVar5 < 0xb) {
      puVar14 = (undefined4 *)(local_13c + 1);
      local_13c[0] = (char)(sVar5 << 1);
      if (sVar5 != 0) goto LAB_002d6f9a;
    }
    else {
      uVar3 = sVar5 + 0x10 & 0xfffffff0;
      puVar14 = (undefined4 *)__wrap__Znwj(uVar3);
      local_13c = (undefined1  [4])(uVar3 + 1);
      local_138 = sVar5;
      local_134 = puVar14;
LAB_002d6f9a:
      memcpy(puVar14,acStack_12c,sVar5);
    }
    *(undefined1 *)((int)puVar14 + sVar5) = 0;
    puVar14 = local_134;
    if (((uint)local_13c & 1) == 0) {
      puVar14 = (undefined4 *)(local_13c + 1);
    }
    (**(code **)(*(int *)*puVar9 + 0x1c))
              ((int *)*puVar9,puVar14,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),local_2c,1,puVar14,1,
               0xffffffff);
    puVar13 = (undefined4 *)*puVar8;
    puVar14 = puVar8;
    if ((undefined4 *)*puVar8 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)*puVar8;
      puVar9 = puVar8;
    }
    else {
      do {
        while (puVar9 = puVar13, iVar6 = puVar9[4], iVar6 < 2) {
          puVar13 = (undefined4 *)0x1;
          if (iVar6 != 1) {
            puVar14 = puVar9 + 1;
            puVar13 = (undefined4 *)*puVar14;
          }
          if (iVar6 == 1 || puVar13 == (undefined4 *)0x0) {
            puVar13 = (undefined4 *)*puVar14;
            goto joined_r0x002d7538;
          }
        }
        puVar13 = (undefined4 *)*puVar9;
        puVar14 = puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
      puVar13 = (undefined4 *)*puVar9;
    }
joined_r0x002d7538:
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)__wrap__Znwj(0x20);
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar13[4] = 1;
      puVar13[5] = 0;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = puVar9;
      *puVar14 = puVar13;
      puVar9 = puVar13;
      if (*(int *)*piVar7 != 0) {
        *piVar7 = *(int *)*piVar7;
        puVar9 = (undefined4 *)*puVar14;
      }
      FUN_001a706e(*puVar8,puVar9);
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar13 + 5),local_13c);
    piVar7 = (int *)*piVar21;
    if ((int *)*piVar21 == (int *)0x0) {
      puVar14 = (undefined4 *)*piVar21;
    }
    else {
      do {
        while (piVar11 = piVar7, iVar6 = piVar11[4], iVar6 < 2) {
          piVar7 = (int *)0x1;
          if (iVar6 != 1) {
            piVar17 = piVar11 + 1;
            piVar7 = (int *)*piVar17;
          }
          if (iVar6 == 1 || piVar7 == (int *)0x0) {
            puVar14 = (undefined4 *)*piVar17;
            goto joined_r0x002d7550;
          }
        }
        piVar7 = (int *)*piVar11;
        piVar17 = piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
      puVar14 = (undefined4 *)*piVar11;
    }
joined_r0x002d7550:
    if (puVar14 == (undefined4 *)0x0) {
      puVar14 = (undefined4 *)__wrap__Znwj(0x18);
      uVar12 = 1;
LAB_002d7350:
      *(undefined1 *)(puVar14 + 5) = 0;
      puVar14[4] = uVar12;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = piVar11;
      *piVar17 = (int)puVar14;
      puVar13 = puVar14;
      if (*(int *)*piVar18 != 0) {
        *piVar18 = *(int *)*piVar18;
        puVar13 = (undefined4 *)*piVar17;
      }
      FUN_001a706e(*piVar21,puVar13);
      *(int *)(param_1 + 0x1308) = *(int *)(param_1 + 0x1308) + 1;
    }
    break;
  case 4:
    puVar16 = puVar20;
    puVar4 = (undefined4 *)*puVar20;
    if ((undefined4 *)*puVar20 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar20;
      puVar10 = puVar20;
    }
    else {
      do {
        while (puVar10 = puVar4, puVar4 = (undefined4 *)puVar10[4], (int)puVar4 < 3) {
          bVar22 = puVar4 != (undefined4 *)0x2;
          if (bVar22) {
            puVar16 = puVar10 + 1;
            puVar4 = (undefined4 *)*puVar16;
          }
          if (!bVar22 || puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)*puVar16;
            goto joined_r0x002d7458;
          }
        }
        puVar16 = puVar10;
        puVar4 = (undefined4 *)*puVar10;
      } while ((undefined4 *)*puVar10 != (undefined4 *)0x0);
      puVar4 = (undefined4 *)*puVar10;
    }
joined_r0x002d7458:
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)__wrap__Znwj(0x18);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 2;
      puVar4[5] = 0;
      puVar4[2] = puVar10;
      *puVar16 = puVar4;
      puVar10 = puVar4;
      if (**(int **)(param_1 + 0x1318) != 0) {
        *(int *)(param_1 + 0x1318) = **(int **)(param_1 + 0x1318);
        puVar10 = (undefined4 *)*puVar16;
      }
      FUN_001a706e(*puVar20,puVar10);
      *(int *)(param_1 + 0x1320) = *(int *)(param_1 + 0x1320) + 1;
      iVar6 = *(int *)(param_1 + 0x8fc);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x8fc);
    }
    if (iVar6 != 0) {
      uVar12 = *(undefined4 *)(param_1 + 0x7ec);
      if (*(char *)(param_1 + 0x900) == '\0') {
        FUN_002e2bb0(uVar12,iVar6,param_1 + 0x7f4,0);
      }
      else {
        uVar15 = *(undefined4 *)(param_1 + 0x910);
        local_13c = *(undefined1 (*) [4])(param_1 + 0x908);
        iVar6 = FUN_0047d304(iVar6,uVar15,local_13c);
        if (iVar6 != 0) {
          FUN_002e2d4c(uVar12,param_1 + 0x7f4,uVar15,local_13c);
        }
      }
    }
    memcpy(&local_130,(void *)(param_1 + 0x7f4),0x108);
    if (local_130 == puVar4[5]) {
      piVar11 = (int *)*piVar21;
      if (piVar11 == (int *)0x0) goto LAB_002d73ea;
      do {
        piVar18 = piVar11;
        if (piVar11[4] < 2) {
          piVar18 = piVar11 + 1;
        }
        if (1 < piVar11[4]) {
          piVar17 = piVar11;
        }
        piVar11 = (int *)*piVar18;
      } while ((int *)*piVar18 != (int *)0x0);
      if (((piVar17 == piVar21) || (2 < piVar17[4])) || ((char)piVar17[5] == '\0'))
      goto LAB_002d73ea;
      puVar20 = (undefined4 *)*puVar8;
      if ((undefined4 *)*puVar8 == (undefined4 *)0x0) {
LAB_002d74c0:
        puVar20 = (undefined4 *)*puVar14;
      }
      else {
        do {
          while (puVar13 = puVar20, puVar20 = (undefined4 *)puVar13[4], (int)puVar20 < 3) {
            bVar22 = puVar20 != (undefined4 *)0x2;
            if (bVar22) {
              puVar14 = puVar13 + 1;
              puVar20 = (undefined4 *)*puVar14;
            }
            if (!bVar22 || puVar20 == (undefined4 *)0x0) goto LAB_002d74c0;
          }
          puVar20 = (undefined4 *)*puVar13;
          puVar14 = puVar13;
        } while ((undefined4 *)*puVar13 != (undefined4 *)0x0);
        puVar20 = (undefined4 *)*puVar13;
      }
      if (puVar20 == (undefined4 *)0x0) {
        puVar20 = (undefined4 *)__wrap__Znwj(0x20);
        uVar12 = 2;
        goto LAB_002d74d0;
      }
      goto LAB_002d74fc;
    }
    FUN_004fdb38(DAT_002d72a4 + 0x2d7100,DAT_002d72a8 + 0x2d7102);
    puVar4[5] = local_130;
    sVar5 = strlen(acStack_12c);
    if (0xffffffef < sVar5) goto LAB_002d7576;
    if (sVar5 < 0xb) {
      puVar14 = (undefined4 *)(local_13c + 1);
      local_13c[0] = (char)(sVar5 << 1);
      if (sVar5 != 0) goto LAB_002d714c;
    }
    else {
      uVar3 = sVar5 + 0x10 & 0xfffffff0;
      puVar14 = (undefined4 *)__wrap__Znwj(uVar3);
      local_13c = (undefined1  [4])(uVar3 + 1);
      local_138 = sVar5;
      local_134 = puVar14;
LAB_002d714c:
      memcpy(puVar14,acStack_12c,sVar5);
    }
    *(undefined1 *)((int)puVar14 + sVar5) = 0;
    puVar14 = local_134;
    if (((uint)local_13c & 1) == 0) {
      puVar14 = (undefined4 *)(local_13c + 1);
    }
    (**(code **)(*(int *)*puVar9 + 0x1c))
              ((int *)*puVar9,puVar14,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),local_2c,1,puVar14,0,
               0xffffffff);
    puVar13 = (undefined4 *)*puVar8;
    puVar14 = puVar8;
    if ((undefined4 *)*puVar8 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)*puVar8;
      puVar9 = puVar8;
    }
    else {
      do {
        while (puVar9 = puVar13, puVar13 = (undefined4 *)puVar9[4], (int)puVar13 < 3) {
          bVar22 = puVar13 != (undefined4 *)0x2;
          if (bVar22) {
            puVar14 = puVar9 + 1;
            puVar13 = (undefined4 *)*puVar14;
          }
          if (!bVar22 || puVar13 == (undefined4 *)0x0) {
            puVar13 = (undefined4 *)*puVar14;
            goto joined_r0x002d7544;
          }
        }
        puVar13 = (undefined4 *)*puVar9;
        puVar14 = puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
      puVar13 = (undefined4 *)*puVar9;
    }
joined_r0x002d7544:
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)__wrap__Znwj(0x20);
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar13[4] = 2;
      puVar13[5] = 0;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = puVar9;
      *puVar14 = puVar13;
      puVar9 = puVar13;
      if (*(int *)*piVar7 != 0) {
        *piVar7 = *(int *)*piVar7;
        puVar9 = (undefined4 *)*puVar14;
      }
      FUN_001a706e(*puVar8,puVar9);
      *(int *)(param_1 + 0x1314) = *(int *)(param_1 + 0x1314) + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (puVar13 + 5),local_13c);
    piVar7 = (int *)*piVar21;
    if ((int *)*piVar21 == (int *)0x0) {
      puVar14 = (undefined4 *)*piVar21;
    }
    else {
      do {
        while (piVar11 = piVar7, piVar7 = (int *)piVar11[4], (int)piVar7 < 3) {
          bVar22 = piVar7 != (int *)0x2;
          if (bVar22) {
            piVar17 = piVar11 + 1;
            piVar7 = (int *)*piVar17;
          }
          if (!bVar22 || piVar7 == (int *)0x0) {
            puVar14 = (undefined4 *)*piVar17;
            goto joined_r0x002d755c;
          }
        }
        piVar7 = (int *)*piVar11;
        piVar17 = piVar11;
      } while ((int *)*piVar11 != (int *)0x0);
      puVar14 = (undefined4 *)*piVar11;
    }
joined_r0x002d755c:
    if (puVar14 == (undefined4 *)0x0) {
      puVar14 = (undefined4 *)__wrap__Znwj(0x18);
      uVar12 = 2;
      goto LAB_002d7350;
    }
  }
  *(undefined1 *)(puVar14 + 5) = 1;
  puVar14 = local_134;
joined_r0x002d73e2:
  local_134 = puVar14;
  if (((uint)local_13c & 1) != 0) {
LAB_002d73e6:
    __wrap__ZdlPv(puVar14);
  }
LAB_002d73ea:
  if (*piVar2 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

