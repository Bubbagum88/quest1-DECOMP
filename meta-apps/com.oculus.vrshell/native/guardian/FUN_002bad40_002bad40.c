// libshell.so  002bad40  depth=0
// calls FUN_002b9dfc
// refs "flowController.GetGuardianController().SetupActive() || pendingLaunch->launchType == PendingLaunchType::BlockingBoot"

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
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_290 [228];
  undefined1 local_1ac [4];
  undefined4 local_1a8;
  undefined8 *local_1a4;
  uint local_150;
  undefined4 local_14c;
  undefined8 *local_148;
  uint local_144;
  undefined4 local_140;
  undefined8 *local_13c;
  byte local_138 [8];
  undefined4 local_130;
  byte local_12c;
  undefined *local_12b;
  undefined4 local_124;
  uint local_120;
  undefined4 local_11c;
  undefined8 *local_118;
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
    local_1a4 = (undefined8 *)__wrap__Znwj(0x20);
    uVar18 = *(undefined8 *)(DAT_002bb0a8 + 0x2bad90);
    uVar19 = *(undefined8 *)(DAT_002bb0a8 + 0x2bad98);
    uVar20 = *(undefined8 *)(DAT_002bb0a8 + 0x2bada7);
    *(undefined8 *)((int)local_1a4 + 0xf) = *(undefined8 *)(DAT_002bb0a8 + 0x2bad9f);
    *(undefined8 *)((int)local_1a4 + 0x17) = uVar20;
    *local_1a4 = uVar18;
    local_1a4[1] = uVar19;
    local_1a8 = 0x1f;
    *(undefined1 *)((int)local_1a4 + 0x1f) = 0;
    local_1ac = (undefined1  [4])0x21;
    FUN_002b9ad0(param_1,&local_108,1,local_1ac,auStack_fc);
    if (((uint)local_1ac & 1) != 0) {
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
      FUN_004c4bbc(&local_108,DAT_002bb0b8 + 0x2baf08,uVar6);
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
        FUN_004fdb80(DAT_002bb0b4 + 0x2baed4,DAT_002bb0b0 + 0x2baed8,DAT_002bb0b4 + 0x2baed4,0x223,
                     DAT_002bb0ac + 0x2baede,uVar6,uVar7,pbVar15,iVar3,iVar2,pbVar16);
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
          FUN_0053d2a4(local_1ac,DAT_002bb0c8 + 0x2bb016);
          iVar2 = *(int *)(param_1 + 0x4c);
          puVar10 = local_1a4;
          if (((uint)local_1ac & 1) == 0) {
            puVar10 = (undefined8 *)(local_1ac + 1);
          }
          if ((*(byte *)(iVar2 + 4) & 1) == 0) {
            iVar2 = iVar2 + 5;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0xc);
          }
          FUN_004fdb38(DAT_002bb0cc + 0x2bb042,DAT_002bb0d0 + 0x2bb044,puVar10,iVar2);
          if (((uint)local_1ac & 1) != 0) {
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
        local_1a4 = (undefined8 *)__wrap__Znwj(0x20);
        uVar18 = *(undefined8 *)(DAT_002bb0bc + 0x2baf88);
        uVar19 = *(undefined8 *)(DAT_002bb0bc + 0x2baf90);
        uVar20 = *(undefined8 *)(DAT_002bb0bc + 0x2baf9a);
        *(undefined8 *)((int)local_1a4 + 10) = *(undefined8 *)(DAT_002bb0bc + 0x2baf92);
        *(undefined8 *)((int)local_1a4 + 0x12) = uVar20;
        *local_1a4 = uVar18;
        local_1a4[1] = uVar19;
        local_1a8 = 0x1a;
        *(undefined1 *)((int)local_1a4 + 0x1a) = 0;
        local_1ac = (undefined1  [4])0x21;
        FUN_002a96fc(uVar6,uVar5,local_1ac);
        if (((uint)local_1ac & 1) != 0) {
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
          local_13c = (undefined8 *)__wrap__Znwj(0x10);
          *local_13c = *(undefined8 *)(DAT_002bb434 + 0x2bb0fc);
          *(undefined4 *)((int)local_13c + 7) = 0x61746164;
          *(undefined1 *)((int)local_13c + 0xb) = 0;
          local_140 = 0xb;
          local_144 = 0x11;
          FUN_00393214(local_138,0x22);
          local_12b = &DAT_00697275;
          local_12c = 6;
          local_118 = (undefined8 *)__wrap__Znwj(0x10);
          uVar18 = *(undefined8 *)(DAT_002bb438 + 0x2bb14e);
          *local_118 = *(undefined8 *)(DAT_002bb438 + 0x2bb148);
          *(undefined8 *)((int)local_118 + 6) = uVar18;
          *(undefined1 *)((int)local_118 + 0xe) = 0;
          local_11c = 0xe;
          local_120 = 0x11;
          FUN_002178b0(&local_114,&local_144,4);
          local_148 = (undefined8 *)__wrap__Znwj(0x20);
          uVar18 = *(undefined8 *)(DAT_002bb43c + 0x2bb184);
          uVar19 = *(undefined8 *)(DAT_002bb43c + 0x2bb18c);
          uVar20 = *(undefined8 *)(DAT_002bb43c + 0x2bb195);
          *(undefined8 *)((int)local_148 + 9) = *(undefined8 *)(DAT_002bb43c + 0x2bb18d);
          *(undefined8 *)((int)local_148 + 0x11) = uVar20;
          *local_148 = uVar18;
          local_148[1] = uVar19;
          local_14c = 0x19;
          *(undefined1 *)((int)local_148 + 0x19) = 0;
          local_150 = 0x21;
          FUN_002663b6(local_1ac);
          uVar14 = *(undefined4 *)(param_1 + 0x28);
          uVar5 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
          uVar6 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
          uVar7 = FUN_002eb438(*(undefined4 *)(param_1 + 0x10));
          uVar11 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0x10));
          uVar17 = *(undefined4 *)(param_1 + 0x54);
          uVar13 = FUN_001e8f1c(*(undefined4 *)(param_1 + 100));
          iVar2 = FUN_002ac07c(uVar12,&local_108,&local_114,1,&local_150,local_1ac,uVar14,uVar5,
                               uVar6,uVar7,uVar11,uVar17,uVar13,param_1);
          FUN_00265de8(local_1ac);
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
        FUN_004fdb80(DAT_002bb42c + 0x2bb094,DAT_002bb430 + 0x2bb096);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else if (iVar2 == 0) {
      FUN_004fdb80(DAT_002bb0c0 + 0x2bafee,DAT_002bb0c4 + 0x2baff0);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}

