// libshell.so  001ae0c8  depth=1
// calls FUN_002d7c54

void FUN_001ae0c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int *param_7,int param_8,char *param_9,int *param_10)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 extraout_r1;
  int *piVar9;
  undefined4 extraout_r1_00;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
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
  undefined8 uVar27;
  float local_878;
  float local_874;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  undefined8 local_860;
  undefined8 uStack_858;
  int *local_84c;
  int *local_848;
  float local_840;
  float local_83c;
  float local_838;
  float local_834;
  float local_830;
  float local_82c;
  float local_828;
  byte local_7cc;
  undefined4 local_7c4;
  int local_790;
  int local_78c;
  int local_718;
  int local_714;
  undefined1 auStack_690 [8];
  byte local_688;
  undefined4 local_680;
  byte local_61c;
  undefined4 local_614;
  int local_5e0;
  int local_5dc;
  int local_568;
  int local_564;
  undefined1 local_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 uStack_4c8;
  undefined4 local_4c4;
  undefined1 auStack_4c0 [204];
  undefined1 auStack_3f4 [204];
  undefined1 auStack_328 [344];
  undefined1 auStack_1d0 [348];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [64];
  
  FUN_0053d4e8(auStack_64,DAT_001ae48c + 0x1ae0e6);
  FUN_003cabac(*(undefined4 *)(param_1 + 0x4c));
  FUN_001c43ac(*(undefined4 *)(param_1 + 0x104),param_1 + 0x1c);
  uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0x94));
  FUN_002d79f0(auStack_74,uVar2);
  iVar3 = FUN_00381e94(*(undefined4 *)(param_1 + 0x70));
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
    uVar4 = uVar4 ^ 1;
  }
  FUN_001def36(*(undefined4 *)(param_1 + 0xc),uVar4);
  uVar11 = *(undefined4 *)(param_1 + 0xf4);
  uVar5 = FUN_002d764e(uVar2);
  FUN_001e63a0(uVar11,uVar5);
  iVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if (iVar3 == 0) {
    FUN_001f4cec(*(undefined4 *)(param_1 + 0xec),param_6,uVar4);
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)**(undefined4 **)(DAT_001ae490 + 0x1ae15c);
    if (piVar12 == (int *)0x0) {
      FUN_004fdb80(DAT_001aedf0 + 0x1aec84,DAT_001aedec + 0x1aec82,DAT_001aedf0 + 0x1aec84,0x695,
                   DAT_001aedf4 + 0x1aec86);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001f9ed8(piVar12,param_6);
    if (**(int **)(DAT_001ae494 + 0x1ae174) == 0) {
      FUN_004fdb80(DAT_001aedfc + 0x1aeca0,DAT_001aedf8 + 0x1aec9e,DAT_001aedfc + 0x1aeca0,0x698,
                   DAT_001aee00 + 0x1aeca2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0021fe9c();
    iVar3 = *(int *)(param_1 + 0xdc);
    if (iVar3 == 0) {
      FUN_004fdb80(DAT_001aee08 + 0x1aecbc,DAT_001aee04 + 0x1aecba,DAT_001aee08 + 0x1aecbc,0x69a,
                   DAT_001aee0c + 0x1aecbe);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar5 = (**(code **)(*param_10 + 0x74))();
    FUN_002100b4(iVar3,param_6,uVar5);
  }
  uVar10 = *(undefined4 *)(param_1 + 0x80);
  FUN_001a832c(*(undefined4 *)(param_1 + 0xa8));
  uVar5 = FUN_003cccfc();
  FUN_003f05d4(&local_840,*(undefined4 *)(param_1 + 0xa8));
  uVar11 = FUN_002d764e(uVar2);
  iVar3 = FUN_002d7c54(uVar2);
  FUN_001cc918(uVar10,uVar5,&local_840,uVar11,iVar3 == 1,auStack_74,*(undefined8 *)(param_1 + 0x2c8)
               ,0,*(undefined4 *)(param_1 + 0x650));
  uVar27 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if ((int)uVar27 == 0) {
    FUN_0022be10(*(undefined4 *)(param_1 + 0xfc),(int)((ulonglong)uVar27 >> 0x20),param_3,param_4);
    piVar12 = *(int **)(param_1 + 0xf4);
    if (piVar12 != (int *)0x0) {
      piVar12 = piVar12 + 1;
    }
  }
  else if (piVar12 != (int *)0x0) {
    piVar12 = piVar12 + 8;
  }
  uVar10 = *(undefined4 *)(param_1 + 0x80);
  uVar5 = (**(code **)(*piVar12 + 8))(piVar12);
  uVar11 = (**(code **)(*piVar12 + 0xc))(piVar12);
  FUN_001cc444(uVar10,uVar5,uVar11);
  FUN_001cd5f8(auStack_1d0,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd6d8(auStack_328,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd7b8(auStack_3f4,*(undefined4 *)(param_1 + 0x80));
  FUN_001cd854(auStack_4c0,*(undefined4 *)(param_1 + 0x80));
  uVar5 = FUN_001cd2a8(*(undefined4 *)(param_1 + 0x80));
  FUN_002d75fa(uVar2,uVar5);
  piVar6 = (int *)(**(code **)(*piVar12 + 0x10))(piVar12);
  memcpy(param_7,piVar6,0x50);
  if (piVar6 != param_7) {
    FUN_001a44b2(param_7 + 0x14,piVar6[0x14],piVar6[0x15]);
  }
  memcpy(param_7 + 0x17,piVar6 + 0x17,0x75);
  local_4c4 = 0;
  local_4cc = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  local_4d8 = 0;
  uStack_4d4 = 0;
  FUN_003f05e0(*(undefined4 *)(param_1 + 0xa8),&local_4cc,&local_4d8);
  if ((*param_7 == 3) && (iVar3 = FUN_001cf134(*(undefined4 *)(param_1 + 0x80)), iVar3 == 0)) {
    FUN_001c3e80(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0xc0),&local_4cc,
                 &local_4d8);
    FUN_001cf13a(*(undefined4 *)(param_1 + 0x80),1);
  }
  iVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
  if (iVar3 == 0) {
    uVar11 = *(undefined4 *)(param_1 + 0xd8);
    uVar2 = (**(code **)(*piVar12 + 0x14))(piVar12);
    uVar5 = (**(code **)(*param_10 + 0x74))();
    FUN_0020bd64(uVar11,uVar2,param_7,auStack_1d0,auStack_328,auStack_3f4,auStack_4c0,&local_4cc,
                 &local_4d8,param_6,uVar5);
    iVar3 = FUN_0020db2c(*(undefined4 *)(param_1 + 0xd8));
    if (iVar3 == 0) {
      uVar4 = FUN_0020f708(*(undefined4 *)(param_1 + 0xe0));
      *param_9 = (char)uVar4;
    }
    else {
      uVar4 = 1;
      *param_9 = '\x01';
    }
    if (param_5 != 0) {
      uVar27 = (**(code **)(*piVar12 + 0x14))(piVar12);
      FUN_001af784(&local_860,(int)((ulonglong)uVar27 >> 0x20),param_6);
      FUN_001e63d6(&local_840,(int)uVar27,uVar4 ^ 1,&local_860);
      FUN_001a4330(param_8,&local_840);
      FUN_001a4330(param_8 + 0x1b0,auStack_690);
      *(undefined1 *)(param_8 + 0x360) = local_4e0;
      if (local_568 != 0) {
        local_564 = local_568;
        __wrap__ZdlPv();
      }
      iVar13 = local_5e0;
      iVar3 = local_5dc;
      if (local_5e0 != 0) {
        for (; iVar3 != iVar13; iVar3 = iVar3 + -0x84) {
          if ((*(byte *)(iVar3 + -0x70) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x68));
          }
          if ((*(byte *)(iVar3 + -0x7c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x74));
          }
        }
        local_5dc = iVar13;
        __wrap__ZdlPv(local_5e0);
      }
      if ((local_61c & 1) != 0) {
        __wrap__ZdlPv(local_614);
      }
      if ((local_688 & 1) != 0) {
        __wrap__ZdlPv(local_680);
      }
      if (local_718 != 0) {
        local_714 = local_718;
        __wrap__ZdlPv();
      }
      iVar13 = local_790;
      iVar3 = local_78c;
      if (local_790 != 0) {
        for (; iVar3 != iVar13; iVar3 = iVar3 + -0x84) {
          if ((*(byte *)(iVar3 + -0x70) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x68));
          }
          if ((*(byte *)(iVar3 + -0x7c) & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x74));
          }
        }
        local_78c = iVar13;
        __wrap__ZdlPv(local_790);
      }
      if ((local_7cc & 1) != 0) {
        __wrap__ZdlPv(local_7c4);
      }
      if (((uint)local_838 & 1) != 0) {
        __wrap__ZdlPv(local_830);
      }
      if ((int)local_860 != 0) {
        local_860 = CONCAT44((int)local_860,(int)local_860);
        __wrap__ZdlPv();
      }
    }
  }
  else if (param_5 != 0) {
    uVar2 = (**(code **)(*piVar12 + 0x14))(piVar12);
    FUN_001a2930(param_8,uVar2);
  }
  iVar3 = FUN_0038225a(*(undefined4 *)(param_1 + 0x70));
  if (iVar3 == 1) {
    iVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0x9c));
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      uVar2 = *(undefined4 *)(DAT_001aeb20 + 0x1ae894);
      FUN_001c7640(DAT_001aeb1c + 0x1ae892,DAT_001aeb1c + 0x1ae892,1,0,iVar3 + 0x18,uVar2,0x3d4ccccd
                  );
      iVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      uVar5 = *(undefined4 *)(DAT_001aeb28 + 0x1ae8c2);
      FUN_001c7640(DAT_001aeb24 + 0x1ae8c0,DAT_001aeb24 + 0x1ae8c0,2,0,iVar3 + 0x30,uVar5,0x3d4ccccd
                  );
      iVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      iVar13 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7ab0(DAT_001aeb2c + 0x1ae8f2,DAT_001aeb2c + 0x1ae8f2,3,0,iVar3 + 0x18,iVar13 + 0x24,
                   *(undefined4 *)(DAT_001aeb30 + 0x1ae8f4),0x3ca3d70a);
      iVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640(DAT_001aeb34 + 0x1ae926,DAT_001aeb34 + 0x1ae926,4,0,iVar3 + 0x1c8,uVar2,
                   0x3d4ccccd);
      iVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7640(DAT_001aeb38 + 0x1ae948,DAT_001aeb38 + 0x1ae948,5,0,iVar3 + 0x1e0,uVar5,
                   0x3d4ccccd);
      iVar3 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      iVar13 = (**(code **)(**(int **)(param_1 + 0xf4) + 0x18))();
      FUN_001c7ab0(DAT_001aeb3c + 0x1ae978,DAT_001aeb3c + 0x1ae978,6,0,iVar3 + 0x1c8,iVar13 + 0x1d4,
                   *(undefined4 *)(DAT_001aeb40 + 0x1ae97a),0x3ca3d70a);
    }
    else {
      func_0x001a68bc(&local_84c,*(int *)(param_1 + 0x2c) + 0x70);
      piVar12 = local_848;
      fVar17 = DAT_001ae868;
      fVar1 = DAT_001ae864;
      if (local_84c != local_848) {
        piVar7 = (int *)(DAT_001ae860 + 0x1ae50c);
        iVar3 = DAT_001ae870 + 0x1ae51a;
        puVar15 = *(undefined8 **)(DAT_001ae86c + 0x1ae518);
        piVar6 = local_84c;
        do {
          iVar14 = *piVar6;
          iVar13 = *(int *)(iVar14 + 8);
          if (*(char *)(iVar13 + 0x70) != '\0') {
            FUN_002569c0(iVar13);
          }
          FUN_0021bd3a(&local_840,iVar13 + 0xf4);
          fVar21 = local_840 * fVar1;
          fVar23 = local_834 * fVar1;
          fVar25 = local_83c * fVar1;
          fVar20 = local_838 * fVar1;
          fVar16 = fVar23 + fVar21;
          fVar22 = (fVar23 - fVar21) - fVar25;
          fVar19 = (fVar16 - local_83c * fVar17) - fVar20;
          fVar18 = fVar22 + local_838 * fVar17;
          fVar22 = fVar22 - fVar20;
          fVar24 = (fVar16 + fVar25) - fVar20;
          fVar26 = fVar20 + fVar25 + (fVar23 - fVar21);
          fVar23 = fVar20 + fVar25 + fVar23 + local_840 * fVar17;
          fVar16 = fVar20 + (fVar16 - fVar25);
          fVar20 = fVar20 + ((fVar21 - local_834 * fVar17) - fVar25);
          puVar8 = puVar15;
          if (*(char *)(iVar14 + 0x17) == '\0') {
            puVar8 = (undefined8 *)*piVar7;
          }
          local_860 = *puVar8;
          uStack_858 = puVar8[1];
          local_864 = local_828 +
                      local_834 * fVar16 +
                      local_840 * fVar26 + (-(local_83c * fVar24) - local_838 * fVar22);
          local_86c = local_830 +
                      local_83c * fVar16 +
                      ((local_834 * fVar24 - local_840 * fVar22) - local_838 * fVar26);
          local_878 = local_830 +
                      local_83c * fVar20 +
                      ((local_834 * fVar19 - local_840 * fVar18) - local_838 * fVar23);
          local_868 = local_82c +
                      ((local_834 * fVar26 + (local_838 * fVar24 - local_83c * fVar22)) -
                      local_840 * fVar16);
          local_870 = local_828 +
                      local_834 * fVar20 +
                      local_840 * fVar23 + (-(local_83c * fVar19) - local_838 * fVar18);
          local_874 = local_82c +
                      ((local_834 * fVar23 + (local_838 * fVar19 - local_83c * fVar18)) -
                      local_840 * fVar20);
          FUN_001c7ab0(iVar3,extraout_r1,*(undefined4 *)(*(int *)(iVar14 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar14 + 8) + 0x2c),&local_86c,&local_878,&local_860
                      );
          piVar6 = piVar6 + 1;
        } while (piVar12 != piVar6);
      }
      if (local_84c != (int *)0x0) {
        local_848 = local_84c;
        __wrap__ZdlPv(local_84c);
      }
      FUN_001a6af6(&local_84c,*(int *)(param_1 + 0x2c) + 0x70);
      piVar12 = local_848;
      fVar1 = DAT_001ae864;
      if (local_84c != local_848) {
        iVar3 = DAT_001ae878 + 0x1ae716;
        puVar15 = *(undefined8 **)(DAT_001ae874 + 0x1ae710);
        piVar7 = (int *)(DAT_001ae87c + 0x1ae71e);
        piVar6 = local_84c;
        do {
          iVar14 = *piVar6;
          iVar13 = *(int *)(iVar14 + 8);
          if (*(char *)(iVar13 + 0x70) != '\0') {
            FUN_002569c0(iVar13);
          }
          FUN_0021bd3a(&local_840,iVar13 + 0xf4);
          uVar5 = *(undefined4 *)(iVar14 + 8);
          uVar2 = FUN_0021efd4();
          uVar27 = FUN_00255c76(uVar5,uVar2,0);
          puVar8 = puVar15;
          piVar9 = (int *)((ulonglong)uVar27 >> 0x20);
          if (((int)uVar27 != 0) && (piVar9 = piVar7, *(int *)((int)uVar27 + 0x18) == 0)) {
            puVar8 = (undefined8 *)*piVar7;
          }
          fVar20 = local_83c * fVar1;
          local_860 = *puVar8;
          uStack_858 = puVar8[1];
          fVar21 = local_834 * fVar1 - local_840 * fVar1;
          fVar18 = local_834 * fVar1 + local_840 * fVar1;
          fVar19 = local_838 * fVar1;
          fVar17 = (fVar21 - fVar20) - fVar19;
          fVar16 = (fVar18 + fVar20) - fVar19;
          fVar21 = fVar19 + fVar20 + fVar21;
          fVar19 = fVar19 + (fVar18 - fVar20);
          local_864 = local_828 +
                      local_834 * fVar19 +
                      local_840 * fVar21 + (-(local_83c * fVar16) - local_838 * fVar17);
          local_868 = local_82c +
                      ((local_834 * fVar21 + (local_838 * fVar16 - local_83c * fVar17)) -
                      local_840 * fVar19);
          local_86c = local_830 +
                      local_83c * fVar19 +
                      ((local_834 * fVar16 - local_840 * fVar17) - local_838 * fVar21);
          FUN_001c7640(iVar3,piVar9,*(undefined4 *)(*(int *)(iVar14 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar14 + 8) + 0x2c),&local_86c,&local_860,0x3d4ccccd
                      );
          piVar6 = piVar6 + 1;
        } while (piVar12 != piVar6);
      }
      if (local_84c != (int *)0x0) {
        local_848 = local_84c;
        __wrap__ZdlPv(local_84c);
      }
    }
  }
  FUN_0022ddcc(*(undefined4 *)(param_1 + 0xfc),*param_9 == '\0');
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
  uVar27 = FUN_002f20de();
  uVar2 = (undefined4)((ulonglong)uVar27 >> 0x20);
  if ((int)uVar27 != 0) {
    FUN_0032cfb0();
    uVar2 = extraout_r1_00;
  }
  FUN_001af784(&local_860,uVar2,param_6);
  FUN_00213aec(&local_840,&local_860);
  if ((int)local_860 != 0) {
    local_860 = CONCAT44((int)local_860,(int)local_860);
    __wrap__ZdlPv();
  }
                    /* WARNING: Could not recover jumptable at 0x001ae9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001ae9f4 + (uint)(byte)(&DAT_001ae9f4)[*param_7] * 2))();
  return;
}

