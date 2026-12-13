// libshell.so  001a1944  depth=2
// calls FUN_002d5dc0

void FUN_001a1944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int param_7,char *param_8,int *param_9)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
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
  float fVar28;
  undefined8 uVar29;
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
  
  local_6c = **(undefined4 **)(DAT_001a1ccc + 0x1a195e);
  FUN_0053d4e8(auStack_3dc,DAT_001a1cd0 + 0x1a1970);
  FUN_003cabac(*(undefined4 *)(param_1 + 0x628));
  FUN_001c43ac(*(undefined4 *)(param_1 + 0xf0),param_1 + 0x2c);
  uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
  FUN_002d79f0(auStack_3ec,uVar2);
  iVar3 = FUN_00381e94(*(undefined4 *)(param_1 + 0x630));
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
    uVar4 = uVar4 ^ 1;
  }
  FUN_001def36(*(undefined4 *)(param_1 + 0x20),uVar4);
  uVar11 = *(undefined4 *)(param_1 + 0xe0);
  uVar5 = FUN_002d764e(uVar2);
  FUN_001e63a0(uVar11,uVar5);
  iVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
  if (iVar3 == 0) {
    FUN_001f4cec(*(undefined4 *)(param_1 + 0xd8),param_5,uVar4);
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(DAT_001a1cd4 + 0x1a19e6);
    if (iVar3 == 0) {
      FUN_004fdb80(DAT_001a28f4 + 0x1a2764,DAT_001a28f0 + 0x1a2762,DAT_001a28f4 + 0x1a2764,0x938,
                   DAT_001a28f8 + 0x1a2766);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001f9ed8(iVar3);
    if (**(int **)(DAT_001a1cd8 + 0x1a19fa) == 0) {
      FUN_004fdb80(DAT_001a2900 + 0x1a2788,DAT_001a28fc + 0x1a2786,DAT_001a2900 + 0x1a2788,0x93b,
                   DAT_001a2904 + 0x1a278a);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_0021fe9c();
    iVar12 = *(int *)(param_1 + 0x654);
    if (iVar12 == 0) {
      FUN_004fdb80(DAT_001a290c + 0x1a27a4,DAT_001a2908 + 0x1a27a2,DAT_001a290c + 0x1a27a4,0x93d,
                   DAT_001a2910 + 0x1a27a6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar5 = (**(code **)(*param_9 + 0x74))();
    FUN_002100b4(iVar12,param_5,uVar5);
  }
  uVar13 = *(undefined4 *)(param_1 + 200);
  FUN_001a832c(*(undefined4 *)(param_1 + 0xbc));
  uVar5 = FUN_003cccfc();
  FUN_003f05d4(&local_3d8,*(undefined4 *)(param_1 + 0xbc));
  uVar11 = FUN_002d764e(uVar2);
  FUN_001cc918(uVar13,uVar5,&local_3d8,uVar11,0,auStack_3ec,CONCAT44(param_4,param_3),
               *(undefined4 *)(param_1 + 8),0);
  FUN_001e2168(*(undefined4 *)(param_1 + 0xcc));
  uVar29 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
  if ((int)uVar29 == 0) {
    FUN_0022be10(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)uVar29 >> 0x20),param_3,param_4);
    if (*(int *)(param_1 + 0xe0) == 0) goto LAB_001a2734;
    piVar14 = (int *)(*(int *)(param_1 + 0xe0) + 4);
  }
  else {
    if (iVar3 == 0) {
LAB_001a2734:
      FUN_004fdb80(DAT_001a2918 + 0x1a2740,DAT_001a2914 + 0x1a273e,DAT_001a2918 + 0x1a2740,0x956,
                   DAT_001a291c + 0x1a2742);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar14 = (int *)(iVar3 + 0x20);
  }
  uVar13 = *(undefined4 *)(param_1 + 200);
  uVar5 = (**(code **)(*piVar14 + 8))(piVar14);
  uVar11 = (**(code **)(*piVar14 + 0xc))(piVar14);
  FUN_001cc444(uVar13,uVar5,uVar11);
  FUN_001cd5f8(auStack_548,*(undefined4 *)(param_1 + 200));
  FUN_001cd6d8(auStack_6a0,*(undefined4 *)(param_1 + 200));
  FUN_001cd7b8(auStack_76c,*(undefined4 *)(param_1 + 200));
  FUN_001cd854(auStack_838,*(undefined4 *)(param_1 + 200));
  uVar5 = FUN_001cd2a8(*(undefined4 *)(param_1 + 200));
  FUN_002d75fa(uVar2,uVar5);
  FUN_002eac4c(local_844,*(undefined4 *)(param_1 + 0xa8));
  FUN_002d5dc0(uVar2,local_844);
  if ((local_844[0] & 1) != 0) {
    __wrap__ZdlPv(local_83c);
  }
  piVar6 = (int *)(**(code **)(*piVar14 + 0x10))(piVar14);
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
  if ((*param_6 == 3) && (iVar3 = FUN_001cf134(*(undefined4 *)(param_1 + 200)), iVar3 == 0)) {
    FUN_001c3e80(*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0x88),&uStack_850,
                 &local_85c);
    FUN_001cf13a(*(undefined4 *)(param_1 + 200),1);
  }
  iVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
  if (iVar3 == 0) {
    uVar11 = *(undefined4 *)(param_1 + 0x64c);
    uVar2 = (**(code **)(*piVar14 + 0x14))(piVar14);
    uVar5 = (**(code **)(*param_9 + 0x74))();
    FUN_0020bd64(uVar11,uVar2,param_6,auStack_548,auStack_6a0,auStack_76c,auStack_838,&uStack_850,
                 &local_85c,param_5,uVar5);
    iVar3 = FUN_0020db2c(*(undefined4 *)(param_1 + 0x64c));
    if (iVar3 == 0) {
      uVar4 = FUN_0020f708(*(undefined4 *)(param_1 + 0x650));
    }
    else {
      uVar4 = 1;
    }
    *param_8 = (char)uVar4;
    uVar2 = (**(code **)(*piVar14 + 0x14))(piVar14);
    FUN_0019e4d0(&local_878,param_1);
    FUN_001e63d6(&local_3d8,uVar2,uVar4 ^ 1,&local_878);
    FUN_001a4330(param_7,&local_3d8);
    FUN_001a4330(param_7 + 0x1b0,auStack_228);
    *(undefined1 *)(param_7 + 0x360) = local_78;
    if (local_100 != 0) {
      local_fc = local_100;
      __wrap__ZdlPv();
    }
    iVar12 = local_178;
    iVar3 = local_174;
    if (local_178 != 0) {
      for (; iVar3 != iVar12; iVar3 = iVar3 + -0x84) {
        if ((*(byte *)(iVar3 + -0x70) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x68));
        }
        if ((*(byte *)(iVar3 + -0x7c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x74));
        }
      }
      local_174 = iVar12;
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
    iVar12 = local_328;
    iVar3 = local_324;
    if (local_328 != 0) {
      for (; iVar3 != iVar12; iVar3 = iVar3 + -0x84) {
        if ((*(byte *)(iVar3 + -0x70) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x68));
        }
        if ((*(byte *)(iVar3 + -0x7c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x74));
        }
      }
      local_324 = iVar12;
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
    uVar2 = (**(code **)(*piVar14 + 0x14))(piVar14);
    FUN_001a2930(param_7,uVar2);
  }
  iVar3 = FUN_0038225a(*(undefined4 *)(param_1 + 0x630));
  if (iVar3 == 1) {
    iVar3 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
    if (iVar3 == 0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      uVar2 = *(undefined4 *)(DAT_001a2754 + 0x1a23a4);
      FUN_001c7640(DAT_001a2750 + 0x1a23a2,DAT_001a2750 + 0x1a23a2,1,0,iVar3 + 0x18,uVar2,0x3d4ccccd
                  );
      iVar3 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      uVar5 = *(undefined4 *)(DAT_001a2778 + 0x1a23d2);
      FUN_001c7640(DAT_001a2774 + 0x1a23d0,DAT_001a2774 + 0x1a23d0,2,0,iVar3 + 0x30,uVar5,0x3d4ccccd
                  );
      iVar3 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      iVar12 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7ab0(DAT_001a27b4 + 0x1a2402,DAT_001a27b4 + 0x1a2402,3,0,iVar3 + 0x18,iVar12 + 0x24,
                   *(undefined4 *)(DAT_001a27b8 + 0x1a2404),0x3ca3d70a);
      iVar3 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7640(DAT_001a27bc + 0x1a2436,DAT_001a27bc + 0x1a2436,4,0,iVar3 + 0x1c8,uVar2,
                   0x3d4ccccd);
      iVar3 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7640(DAT_001a27c0 + 0x1a2458,DAT_001a27c0 + 0x1a2458,5,0,iVar3 + 0x1e0,uVar5,
                   0x3d4ccccd);
      iVar3 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      iVar12 = (**(code **)(**(int **)(param_1 + 0xe0) + 0x18))();
      FUN_001c7ab0(DAT_001a27c4 + 0x1a2488,DAT_001a27c4 + 0x1a2488,6,0,iVar3 + 0x1c8,iVar12 + 0x1d4,
                   *(undefined4 *)(DAT_001a27c8 + 0x1a248a),0x3ca3d70a);
    }
    else {
      func_0x001a68bc(&local_868,*(int *)(param_1 + 0x3c) + 0x70);
      piVar14 = local_864;
      fVar19 = DAT_001a1de4;
      fVar1 = DAT_001a1de0;
      if (local_868 != local_864) {
        piVar7 = (int *)(DAT_001a1ddc + 0x1a1dca);
        iVar3 = DAT_001a1dec + 0x1a1dd8;
        puVar17 = *(undefined8 **)(DAT_001a1de8 + 0x1a1dd6);
        piVar6 = local_868;
        do {
          iVar15 = *piVar6;
          iVar12 = *(int *)(iVar15 + 8);
          if (*(char *)(iVar12 + 0x70) != '\0') {
            FUN_002569c0(iVar12);
          }
          FUN_0021bd3a(&local_3d8,iVar12 + 0xf4);
          fVar23 = local_3d8 * fVar1;
          fVar25 = local_3cc * fVar1;
          fVar27 = local_3d4 * fVar1;
          fVar22 = local_3d0 * fVar1;
          fVar18 = fVar25 + fVar23;
          fVar24 = (fVar25 - fVar23) - fVar27;
          fVar21 = (fVar18 - local_3d4 * fVar19) - fVar22;
          fVar20 = fVar24 + local_3d0 * fVar19;
          fVar24 = fVar24 - fVar22;
          fVar26 = (fVar18 + fVar27) - fVar22;
          fVar28 = fVar22 + fVar27 + (fVar25 - fVar23);
          fVar25 = fVar22 + fVar27 + fVar25 + local_3d8 * fVar19;
          fVar18 = fVar22 + (fVar18 - fVar27);
          fVar22 = fVar22 + ((fVar23 - local_3cc * fVar19) - fVar27);
          puVar8 = puVar17;
          if (*(char *)(iVar15 + 0x17) == '\0') {
            puVar8 = (undefined8 *)*piVar7;
          }
          local_878 = *puVar8;
          uStack_870 = puVar8[1];
          local_87c = local_3c0 +
                      local_3cc * fVar18 +
                      local_3d8 * fVar28 + (-(local_3d4 * fVar26) - local_3d0 * fVar24);
          local_884 = local_3c8 +
                      local_3d4 * fVar18 +
                      ((local_3cc * fVar26 - local_3d8 * fVar24) - local_3d0 * fVar28);
          local_890 = local_3c8 +
                      local_3d4 * fVar22 +
                      ((local_3cc * fVar21 - local_3d8 * fVar20) - local_3d0 * fVar25);
          local_880 = local_3c4 +
                      ((local_3cc * fVar28 + (local_3d0 * fVar26 - local_3d4 * fVar24)) -
                      local_3d8 * fVar18);
          local_888 = local_3c0 +
                      local_3cc * fVar22 +
                      local_3d8 * fVar25 + (-(local_3d4 * fVar21) - local_3d0 * fVar20);
          local_88c = local_3c4 +
                      ((local_3cc * fVar25 + (local_3d0 * fVar21 - local_3d4 * fVar20)) -
                      local_3d8 * fVar22);
          FUN_001c7ab0(iVar3,&local_878,*(undefined4 *)(*(int *)(iVar15 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar15 + 8) + 0x2c),&local_884,&local_890,&local_878
                      );
          piVar6 = piVar6 + 1;
        } while (piVar14 != piVar6);
      }
      if (local_868 != (int *)0x0) {
        local_864 = local_868;
        __wrap__ZdlPv(local_868);
      }
      FUN_001a6a3c(&local_868,*(int *)(param_1 + 0x3c) + 0x70);
      piVar14 = local_864;
      fVar19 = DAT_001a1de4;
      fVar1 = DAT_001a1de0;
      if (local_868 != local_864) {
        puVar17 = *(undefined8 **)(DAT_001a236c + 0x1a1fe8);
        puVar16 = *(undefined8 **)(DAT_001a2370 + 0x1a1fee);
        piVar7 = (int *)(DAT_001a2374 + 0x1a1ffe);
        iVar3 = DAT_001a2378 + 0x1a2006;
        puVar8 = *(undefined8 **)(DAT_001a237c + 0x1a2008);
        piVar6 = local_868;
        do {
          iVar15 = *piVar6;
          iVar12 = *(int *)(iVar15 + 8);
          if (*(char *)(iVar12 + 0x70) != '\0') {
            FUN_002569c0(iVar12);
          }
          FUN_0021bd3a(&local_3d8,iVar12 + 0xf4);
          piVar10 = *(int **)(iVar15 + 0x18);
          local_878 = *puVar17;
          uStack_870 = puVar17[1];
          puVar9 = puVar16;
          if ((piVar10 == (int *)0x0) || (puVar9 = puVar8, piVar10 == (int *)0x1)) {
            if (*(char *)(iVar15 + 0x17) == '\0') {
              puVar9 = (undefined8 *)*piVar7;
            }
            local_878 = *puVar9;
            uStack_870 = puVar9[1];
            piVar10 = piVar7;
          }
          fVar24 = local_3d8 * fVar1;
          fVar25 = local_3cc * fVar1;
          fVar27 = local_3d4 * fVar1;
          fVar21 = local_3d0 * fVar1;
          fVar18 = fVar25 + fVar24;
          fVar22 = (fVar25 - fVar24) - fVar27;
          fVar26 = fVar22 - fVar21;
          fVar23 = (fVar18 + fVar27) - fVar21;
          fVar22 = fVar22 + local_3d0 * fVar19;
          fVar28 = fVar21 + fVar27 + (fVar25 - fVar24);
          fVar20 = (fVar18 - local_3d4 * fVar19) - fVar21;
          fVar25 = fVar21 + fVar27 + fVar25 + local_3d8 * fVar19;
          fVar18 = fVar21 + (fVar18 - fVar27);
          fVar21 = fVar21 + ((fVar24 - local_3cc * fVar19) - fVar27);
          local_888 = local_3c0 +
                      local_3cc * fVar21 +
                      local_3d8 * fVar25 + (-(local_3d4 * fVar20) - local_3d0 * fVar22);
          local_87c = local_3c0 +
                      local_3cc * fVar18 +
                      local_3d8 * fVar28 + (-(local_3d4 * fVar23) - local_3d0 * fVar26);
          local_880 = local_3c4 +
                      ((local_3cc * fVar28 + (local_3d0 * fVar23 - local_3d4 * fVar26)) -
                      local_3d8 * fVar18);
          local_884 = local_3c8 +
                      local_3d4 * fVar18 +
                      ((local_3cc * fVar23 - local_3d8 * fVar26) - local_3d0 * fVar28);
          local_890 = local_3c8 +
                      local_3d4 * fVar21 +
                      ((local_3cc * fVar20 - local_3d8 * fVar22) - local_3d0 * fVar25);
          local_88c = local_3c4 +
                      ((local_3cc * fVar25 + (local_3d0 * fVar20 - local_3d4 * fVar22)) -
                      local_3d8 * fVar21);
          FUN_001c7ab0(iVar3,piVar10,*(undefined4 *)(*(int *)(iVar15 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar15 + 8) + 0x2c),&local_884,&local_890,&local_878
                      );
          piVar6 = piVar6 + 1;
        } while (piVar14 != piVar6);
      }
      if (local_868 != (int *)0x0) {
        local_864 = local_868;
        __wrap__ZdlPv(local_868);
      }
      FUN_001a6af6(&local_868,*(int *)(param_1 + 0x3c) + 0x70);
      piVar14 = local_864;
      fVar1 = DAT_001a2388;
      if (local_868 != local_864) {
        iVar3 = DAT_001a2384 + 0x1a221c;
        puVar17 = *(undefined8 **)(DAT_001a2380 + 0x1a2216);
        piVar7 = (int *)(DAT_001a238c + 0x1a2224);
        piVar6 = local_868;
        do {
          iVar15 = *piVar6;
          iVar12 = *(int *)(iVar15 + 8);
          if (*(char *)(iVar12 + 0x70) != '\0') {
            FUN_002569c0(iVar12);
          }
          FUN_0021bd3a(&local_3d8,iVar12 + 0xf4);
          uVar5 = *(undefined4 *)(iVar15 + 8);
          uVar2 = FUN_0021efd4();
          uVar29 = FUN_00255c76(uVar5,uVar2,0);
          puVar8 = puVar17;
          piVar10 = (int *)((ulonglong)uVar29 >> 0x20);
          if (((int)uVar29 != 0) && (piVar10 = piVar7, *(int *)((int)uVar29 + 0x18) == 0)) {
            puVar8 = (undefined8 *)*piVar7;
          }
          fVar22 = local_3d4 * fVar1;
          local_878 = *puVar8;
          uStack_870 = puVar8[1];
          fVar23 = local_3cc * fVar1 - local_3d8 * fVar1;
          fVar20 = local_3cc * fVar1 + local_3d8 * fVar1;
          fVar21 = local_3d0 * fVar1;
          fVar19 = (fVar23 - fVar22) - fVar21;
          fVar18 = (fVar20 + fVar22) - fVar21;
          fVar23 = fVar21 + fVar22 + fVar23;
          fVar21 = fVar21 + (fVar20 - fVar22);
          local_87c = local_3c0 +
                      local_3cc * fVar21 +
                      local_3d8 * fVar23 + (-(local_3d4 * fVar18) - local_3d0 * fVar19);
          local_880 = local_3c4 +
                      ((local_3cc * fVar23 + (local_3d0 * fVar18 - local_3d4 * fVar19)) -
                      local_3d8 * fVar21);
          local_884 = local_3c8 +
                      local_3d4 * fVar21 +
                      ((local_3cc * fVar18 - local_3d8 * fVar19) - local_3d0 * fVar23);
          FUN_001c7640(iVar3,piVar10,*(undefined4 *)(*(int *)(iVar15 + 8) + 0x28),
                       *(undefined4 *)(*(int *)(iVar15 + 8) + 0x2c),&local_884,&local_878,0x3d4ccccd
                      );
          piVar6 = piVar6 + 1;
        } while (piVar14 != piVar6);
      }
      if (local_868 != (int *)0x0) {
        local_864 = local_868;
        __wrap__ZdlPv(local_868);
      }
    }
  }
  FUN_0022ddcc(*(undefined4 *)(param_1 + 0xe8),*param_8 == '\0');
  uVar13 = *(undefined4 *)(param_1 + 0x638);
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  uVar2 = FUN_002f238e();
  uVar5 = FUN_00379650(*(undefined4 *)(param_1 + 0xc0));
  uVar11 = FUN_00379660(*(undefined4 *)(param_1 + 0xc0));
  FUN_0035d7c4(uVar13,auStack_548,auStack_6a0,uVar2,uVar5,uVar11);
  FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
  iVar3 = FUN_002f20de();
  if (iVar3 != 0) {
    FUN_0032cfb0();
  }
                    /* WARNING: Could not recover jumptable at 0x001a2512. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001a2516 + (uint)(byte)(&DAT_001a2516)[*param_6] * 2))();
  return;
}

