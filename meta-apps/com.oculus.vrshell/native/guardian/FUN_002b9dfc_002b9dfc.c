// libshell.so  002b9dfc  depth=0
// calls FUN_002d961c
// refs "SystemUXController::GuardianSetupTimeExceeded"
// refs "guardianActive"
// refs "guardian_setup_duration_in_ms"

void FUN_002b9dfc(int param_1)

{
  byte *pbVar1;
  char cVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  int extraout_r1;
  undefined1 *puVar15;
  byte *pbVar16;
  uint uVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined8 uVar22;
  uint local_1a8;
  undefined4 local_1a4;
  undefined8 *local_1a0;
  byte local_19c [8];
  undefined4 local_194;
  byte local_190;
  undefined *local_18f;
  undefined4 local_188;
  uint local_184;
  undefined4 local_180;
  undefined8 *local_17c;
  uint local_148;
  undefined4 local_144;
  undefined8 *local_140;
  byte *local_13c;
  byte *local_138;
  undefined8 *local_134;
  byte local_130 [8];
  undefined4 local_128;
  uint local_124;
  uint uStack_120;
  undefined8 *local_11c;
  byte local_118;
  uint uStack_117;
  undefined1 local_113;
  undefined4 local_110;
  byte *local_10c;
  byte *local_108;
  byte local_100;
  undefined1 auStack_ff [7];
  undefined1 *local_f8;
  uint local_30;
  uint local_2c;
  undefined8 *local_28;
  
  iVar5 = FUN_002f20ec(*(undefined4 *)(param_1 + 4));
  uVar6 = FUN_002bea08(*(undefined4 *)(param_1 + 0x10));
  FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  iVar7 = FUN_0029eb1c();
  if ((iVar7 == 0) && (**(int **)(param_1 + 0x4c) == 0)) {
    iVar7 = FUN_002d961c(uVar6);
    if (iVar7 == 0) {
      if (iVar5 == 0) {
LAB_002ba0dc:
        uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba45c + 0x2ba0e6);
        uVar6 = FUN_005051bc(uVar6,DAT_002ba460 + 0x2ba0ee);
        uVar6 = FUN_005051bc(uVar6,DAT_002ba464 + 0x2ba0f6);
        iVar5 = FUN_004fdd8a(uVar6,0);
        if (iVar5 == 0) {
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba468 + 0x2ba10e);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba46c + 0x2ba116);
          uVar8 = FUN_005051bc(uVar6,DAT_002ba470 + 0x2ba120);
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar8,&local_100);
          FUN_005027f0(&local_100);
          lVar19 = FUN_004836dc();
          uVar8 = (undefined4)((ulonglong)lVar19 >> 0x20);
          uVar20 = FUN_005051bc(uVar6,DAT_002ba474 + 0x2ba14c);
          lVar21 = FUN_004fde14((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)lVar19,uVar8);
          uVar20 = FUN_005051bc(uVar6,DAT_002ba478 + 0x2ba162);
          FUN_005021f6(&local_100,(int)((ulonglong)uVar20 >> 0x20),(int)lVar19,uVar8);
          FUN_005028b4((int)uVar20,&local_100);
          FUN_005027f0(&local_100);
          uVar20 = FUN_005051bc(uVar6,DAT_002ba47c + 0x2ba18a);
          FUN_005021f6(&local_100,(int)((ulonglong)uVar20 >> 0x20),(int)(lVar19 - lVar21),
                       (int)((ulonglong)(lVar19 - lVar21) >> 0x20));
          FUN_005028b4((int)uVar20,&local_100);
          FUN_005027f0(&local_100);
          FUN_0031ca6c(*(undefined4 *)(param_1 + 0x10));
          uVar20 = FUN_002e74e4();
          uVar22 = FUN_005051bc(uVar6,DAT_002ba480 + 0x2ba1c4);
          FUN_005021f6(&local_100,(int)((ulonglong)uVar22 >> 0x20),(int)uVar20,
                       (int)((ulonglong)uVar20 >> 0x20));
          FUN_005028b4((int)uVar22,&local_100);
          FUN_005027f0(&local_100);
          FUN_0031344c(*(undefined4 *)(param_1 + 0x10));
          uVar20 = FUN_002e7ce4();
          iVar5 = (int)((ulonglong)uVar20 >> 0x20);
          uVar22 = FUN_005051bc(uVar6,DAT_002ba484 + 0x2ba1fc);
          FUN_005021f6(&local_100,(int)((ulonglong)uVar22 >> 0x20),(uint)uVar20,iVar5);
          FUN_005028b4((int)uVar22,&local_100);
          FUN_005027f0(&local_100);
          if ((int)(uint)((uint)uVar20 < 0x1389) <= iVar5) {
            uVar8 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x20));
            FUN_004fde70(&local_100,uVar6);
            puVar15 = local_f8;
            if ((local_100 & 1) == 0) {
              puVar15 = auStack_ff;
            }
            FUN_0034a314(uVar8,DAT_002ba488 + 0x2ba24a,puVar15,2,1);
            if ((local_100 & 1) != 0) {
              __wrap__ZdlPv(local_f8);
            }
          }
        }
        FUN_003793f4(*(undefined4 *)(param_1 + 0x10));
        iVar5 = FUN_002bb9a0();
        if (iVar5 != 0) {
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba48c + 0x2ba286);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba490 + 0x2ba28e);
          FUN_00502240(&local_100,DAT_002ba494 + 0x2ba29a);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba498 + 0x2ba2b6);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba49c + 0x2ba2be);
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar6,&local_100);
          goto LAB_002ba072;
        }
        iVar5 = FUN_00295fdc(*(undefined4 *)(param_1 + 0x5c));
        if ((iVar5 != 0) && (iVar5 = FUN_0038fb34(*(undefined4 *)(param_1 + 0x24)), iVar5 != 0)) {
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba4a0 + 0x2ba2fc);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba4a4 + 0x2ba304);
          FUN_00502240(&local_100,DAT_002ba4a8 + 0x2ba310);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba4ac + 0x2ba32c);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba4b0 + 0x2ba334);
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          local_1a0 = (undefined8 *)__wrap__Znwj(0x10);
          *local_1a0 = *(undefined8 *)(DAT_002ba4b4 + 0x2ba360);
          *(undefined4 *)((int)local_1a0 + 7) = 0x61746164;
          *(undefined1 *)((int)local_1a0 + 0xb) = 0;
          local_1a4 = 0xb;
          local_1a8 = 0x11;
          FUN_00393214(local_19c,0x22);
          local_18f = &DAT_00697275;
          local_190 = 6;
          local_17c = (undefined8 *)__wrap__Znwj(0x10);
          uVar20 = *(undefined8 *)(DAT_002ba4b8 + 0x2ba3b2);
          *local_17c = *(undefined8 *)(DAT_002ba4b8 + 0x2ba3ac);
          *(undefined8 *)((int)local_17c + 6) = uVar20;
          *(undefined1 *)((int)local_17c + 0xe) = 0;
          local_180 = 0xe;
          local_184 = 0x11;
          FUN_002178b0(&local_13c,&local_1a8,4);
          local_28 = (undefined8 *)__wrap__Znwj(0x20);
          uVar20 = *(undefined8 *)(DAT_002ba4bc + 0x2ba3e6);
          uVar22 = *(undefined8 *)(DAT_002ba4bc + 0x2ba3ee);
          uVar18 = *(undefined8 *)(DAT_002ba4bc + 0x2ba3f7);
          *(undefined8 *)((int)local_28 + 9) = *(undefined8 *)(DAT_002ba4bc + 0x2ba3ef);
          *(undefined8 *)((int)local_28 + 0x11) = uVar18;
          *local_28 = uVar20;
          local_28[1] = uVar22;
          local_2c = 0x19;
          *(undefined1 *)((int)local_28 + 0x19) = 0;
          local_30 = 0x21;
          FUN_002663b6(&local_100);
          FUN_002b9ad0(param_1,&local_13c,1,&local_30,&local_100);
          FUN_00265de8(&local_100);
          if ((local_30 & 1) != 0) {
            __wrap__ZdlPv(local_28);
          }
          pbVar1 = local_13c;
          if (local_13c != (byte *)0x0) {
            while (pbVar16 = local_138, pbVar16 != pbVar1) {
              local_138 = pbVar16 + -0xc;
              if ((*local_138 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar16 + -4));
              }
            }
            local_138 = pbVar1;
            __wrap__ZdlPv(local_13c);
          }
          if ((local_184 & 1) != 0) {
            __wrap__ZdlPv(local_17c);
          }
          if ((local_190 & 1) != 0) {
            __wrap__ZdlPv(local_188);
          }
          puVar3 = local_1a0;
          uVar17 = local_1a8;
          if ((local_19c[0] & 1) != 0) {
            __wrap__ZdlPv(local_194);
            puVar3 = local_1a0;
            uVar17 = local_1a8;
          }
          goto joined_r0x002ba7b6;
        }
        if (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x34)) {
          cVar2 = *(char *)(param_1 + 0x2c);
          local_1a0 = (undefined8 *)__wrap__Znwj(0x20);
          uVar20 = *(undefined8 *)(DAT_002ba874 + 0x2ba4e0);
          uVar22 = *(undefined8 *)(DAT_002ba874 + 0x2ba4e8);
          *(undefined2 *)(local_1a0 + 2) = 0x6863;
          *local_1a0 = uVar20;
          local_1a0[1] = uVar22;
          local_1a4 = 0x12;
          *(undefined1 *)((int)local_1a0 + 0x12) = 0;
          local_1a8 = 0x21;
          FUN_002663b6(&local_100);
          uVar10 = FUN_002b9ad0(param_1,(int *)(param_1 + 0x30),cVar2 != '\0',&local_1a8,&local_100)
          ;
          FUN_00265de8(&local_100);
          if ((local_1a8 & 1) != 0) {
            __wrap__ZdlPv(local_1a0);
          }
          pbVar16 = *(byte **)(param_1 + 0x30);
          pbVar1 = *(byte **)(param_1 + 0x34);
          while (pbVar4 = pbVar1, pbVar4 != pbVar16) {
            pbVar1 = pbVar4 + -0xc;
            if ((*pbVar1 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar4 + -4));
            }
          }
          iVar5 = DAT_002ba878 + 0x2ba554;
          *(byte **)(param_1 + 0x34) = pbVar16;
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),iVar5);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba87c + 0x2ba560);
          FUN_005025f8(&local_100,1);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba880 + 0x2ba58a);
          uVar6 = FUN_005051bc(uVar6,DAT_002ba884 + 0x2ba592);
          FUN_005025f8(&local_100,uVar10 ^ 1);
          FUN_005028b4(uVar6,&local_100);
          FUN_005027f0(&local_100);
          if (uVar10 != 0) {
            return;
          }
        }
        uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba888 + 0x2ba5c0);
        uVar6 = FUN_005051bc(uVar6,DAT_002ba88c + 0x2ba5c8);
        FUN_005025f8(&local_100,1);
        FUN_005028b4(uVar6,&local_100);
        FUN_005027f0(&local_100);
        iVar5 = FUN_0031344c(*(undefined4 *)(param_1 + 0x5c));
        if (iVar5 == 2) {
          uVar10 = 1;
        }
        else if (iVar5 == 1) {
          uVar10 = FUN_002f2720(*(undefined4 *)(param_1 + 4));
          uVar10 = uVar10 ^ 1;
        }
        else {
          uVar10 = 0;
        }
        piVar11 = (int *)FUN_002f2b96(*(undefined4 *)(param_1 + 4));
        if ((piVar11 != (int *)0x0) && (iVar5 = FUN_00308952(), iVar5 == 0)) {
          iVar5 = FUN_001a3f18(piVar11);
          iVar7 = FUN_003085e8(piVar11,0);
          uVar17 = *(uint *)(iVar5 + 0x18);
          if (uVar17 != 0) {
            piVar13 = (int *)**(undefined4 **)(iVar5 + 0x14);
            if (piVar13 != (int *)0x0) {
              piVar11 = (int *)*piVar13;
            }
            if (piVar13 != (int *)0x0 && piVar11 != (int *)0x0) {
              uVar14 = uVar17 - (uVar17 >> 1 & 0x55555555);
              uVar14 = (uVar14 & 0x33333333) + (uVar14 >> 2 & 0x33333333);
              if ((uVar14 + (uVar14 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 < 2) {
                do {
                  if (piVar11[1] == 0) {
                    if (piVar11[2] == 0) goto LAB_002ba710;
                  }
                  else if ((piVar11[1] & uVar17 - 1) != 0) break;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
              else {
                do {
                  uVar14 = piVar11[1];
                  if (uVar14 == 0) {
                    if (piVar11[2] == 0) goto LAB_002ba710;
                  }
                  else if ((uVar14 < uVar17) || (FUN_0057a3fc(uVar14,uVar17), extraout_r1 != 0))
                  break;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_001b269c(DAT_002ba89c + 0x2ba6c8);
        }
        goto LAB_002ba61c;
      }
    }
    else {
      iVar7 = FUN_002d7664(uVar6);
      if ((iVar5 == 0) && (iVar7 != 0)) goto LAB_002ba0dc;
    }
  }
  iVar7 = FUN_002f2720(*(undefined4 *)(param_1 + 4));
  if (iVar7 != 0) {
    return;
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba080 + 0x2b9e48);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba084 + 0x2b9e50);
  FUN_00502240(&local_100,DAT_002ba088 + 0x2b9e5c);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  uVar8 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
  iVar7 = FUN_0029eb1c();
  uVar9 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba08c + 0x2b9e88);
  uVar9 = FUN_005051bc(uVar9,DAT_002ba090 + 0x2b9e90);
  uVar9 = FUN_005051bc(uVar9,DAT_002ba094 + 0x2b9e98);
  FUN_005025f8(&local_100,iVar7);
  FUN_005028b4(uVar9,&local_100);
  FUN_005027f0(&local_100);
  if (iVar7 == 0) {
    local_1a8 = local_1a8 & 0xffff0000;
  }
  else {
    FUN_0029f72e(uVar8);
    FUN_002a30f8();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1a8);
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba098 + 0x2b9eda);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba09c + 0x2b9ee2);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0a0 + 0x2b9eea);
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  if (iVar7 == 0) {
    local_1a8 = local_1a8 & 0xffff0000;
  }
  else {
    uVar8 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
    FUN_0029fc96(&local_1a8,uVar8);
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba0a4 + 0x2b9f36);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0a8 + 0x2b9f3e);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0ac + 0x2b9f46);
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  FUN_002a68a4(&local_1a8,*(undefined4 *)(param_1 + 0x4c));
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba0b0 + 0x2b9f82);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0b4 + 0x2b9f8a);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0b8 + 0x2b9f92);
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  if (iVar5 == 0) {
    local_1a8 = local_1a8 & 0xffff0000;
  }
  else {
    FUN_00283960(iVar5);
    FUN_0026e20c();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_1a8);
  }
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba0bc + 0x2ba002);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0c0 + 0x2ba00a);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0c4 + 0x2ba012);
  FUN_00502588(&local_100,&local_1a8);
  FUN_005028b4(uVar8,&local_100);
  FUN_005027f0(&local_100);
  if ((local_1a8 & 1) != 0) {
    __wrap__ZdlPv(local_1a0);
  }
  uVar6 = FUN_002d961c(uVar6);
  uVar8 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba0c8 + 0x2ba04c);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0cc + 0x2ba054);
  uVar8 = FUN_005051bc(uVar8,DAT_002ba0d0 + 0x2ba05c);
  FUN_005025f8(&local_100,uVar6);
  FUN_005028b4(uVar8,&local_100);
LAB_002ba072:
  FUN_005027f0(&local_100);
  return;
LAB_002ba710:
  cVar2 = (char)piVar11[3];
  if (cVar2 != '\0') {
    if (iVar7 == 0) {
      cVar2 = *(char *)(iVar5 + 0x3c);
    }
    if (iVar7 != 0 || cVar2 != '\0') {
      FUN_002f2718(*(undefined4 *)(param_1 + 4));
      uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba8a0 + 0x2ba73a);
      uVar6 = FUN_005051bc(uVar6,DAT_002ba8a4 + 0x2ba742);
      FUN_00502240(&local_100,DAT_002ba8a8 + 0x2ba74e);
      FUN_005028b4(uVar6,&local_100);
      goto LAB_002ba072;
    }
  }
LAB_002ba61c:
  if (uVar10 == 0) {
    return;
  }
  FUN_002f2718(*(undefined4 *)(param_1 + 4));
  uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba890 + 0x2ba634);
  uVar6 = FUN_005051bc(uVar6,DAT_002ba894 + 0x2ba63c);
  FUN_00502240(&local_100,DAT_002ba898 + 0x2ba648);
  FUN_005028b4(uVar6,&local_100);
  FUN_005027f0(&local_100);
  FUN_00237dd4(*(undefined4 *)(param_1 + 0x5c));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_30);
  uVar10 = local_2c;
  if ((local_30 & 1) == 0) {
    uVar10 = local_30 >> 1 & 0x7f;
  }
  puVar3 = local_28;
  uVar17 = local_30;
  if (uVar10 == 0) goto joined_r0x002ba7b6;
  iVar5 = FUN_0038f62e(*(undefined4 *)(param_1 + 0x28),&local_30);
  uVar6 = *(undefined4 *)(param_1 + 0x90);
  if (iVar5 == 0) {
    puVar12 = &local_30;
  }
  else {
    puVar12 = (uint *)FUN_00217498(iVar5);
  }
  FUN_002a94cc(&local_100,uVar6,puVar12);
  iVar7 = FUN_0026e2ba(&local_100);
  if (iVar7 == 0) {
    uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002bac4c + 0x2ba8c2);
    uVar6 = FUN_005051bc(uVar6,DAT_002bac50 + 0x2ba8ca);
    FUN_00502240(&local_1a8,DAT_002bac54 + 0x2ba8d4);
    FUN_005028b4(uVar6,&local_1a8);
    FUN_005027f0(&local_1a8);
    local_134 = (undefined8 *)__wrap__Znwj(0x10);
    *local_134 = *(undefined8 *)(DAT_002bac58 + 0x2ba8f6);
    *(undefined4 *)((int)local_134 + 7) = 0x61746164;
    *(undefined1 *)((int)local_134 + 0xb) = 0;
    local_138 = (byte *)0xb;
    local_13c = &DAT_00000011;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_130);
    local_11c = (undefined8 *)__wrap__Znwj(0x20);
    uVar20 = *(undefined8 *)(DAT_002bac5c + 0x2ba93a);
    *local_11c = *(undefined8 *)(DAT_002bac5c + 0x2ba932);
    local_11c[1] = uVar20;
    *(undefined2 *)(local_11c + 2) = 0x69;
    local_113 = 0;
    uStack_117 = 0x65757274;
    uStack_120 = 0x11;
    local_124 = 0x21;
    local_118 = 8;
    FUN_002178b0(&local_10c,&local_13c,4);
    local_140 = (undefined8 *)__wrap__Znwj(0x20);
    uVar20 = *(undefined8 *)(DAT_002bac60 + 0x2ba978);
    uVar22 = *(undefined8 *)(DAT_002bac60 + 0x2ba980);
    *(undefined8 *)((int)local_140 + 0xe) = *(undefined8 *)(DAT_002bac60 + 0x2ba986);
    *local_140 = uVar20;
    local_140[1] = uVar22;
    local_144 = 0x16;
    *(undefined1 *)((int)local_140 + 0x16) = 0;
    local_148 = 0x21;
    FUN_002663b6(&local_1a8);
    FUN_002b9ad0(param_1,&local_10c,1,&local_148,&local_1a8);
    FUN_00265de8(&local_1a8);
    if ((local_148 & 1) != 0) {
      __wrap__ZdlPv(local_140);
    }
    pbVar1 = local_10c;
    if (local_10c != (byte *)0x0) {
      while (pbVar16 = local_108, pbVar16 != pbVar1) {
        local_108 = pbVar16 + -0xc;
        if ((*local_108 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar16 + -4));
        }
      }
      goto LAB_002baa72;
    }
  }
  else {
    uVar6 = FUN_005051bc(*(undefined4 *)(param_1 + 0x98),DAT_002ba8ac + 0x2ba7de);
    uVar6 = FUN_005051bc(uVar6,DAT_002ba8b0 + 0x2ba7e6);
    FUN_00502240(&local_1a8,DAT_002ba8b4 + 0x2ba7f0);
    FUN_005028b4(uVar6,&local_1a8);
    FUN_005027f0(&local_1a8);
    local_134 = (undefined8 *)__wrap__Znwj(0x10);
    *local_134 = *(undefined8 *)(DAT_002ba8b8 + 0x2ba812);
    *(undefined4 *)((int)local_134 + 7) = 0x61746164;
    *(undefined1 *)((int)local_134 + 0xb) = 0;
    local_138 = (byte *)0xb;
    local_13c = &DAT_00000011;
    FUN_0026e20c(&local_100);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_130);
    uStack_120 = uStack_120 & 0xffffff00;
    local_124 = 0x69727506;
    if (iVar5 == 0) {
      local_118 = 0;
      uStack_117 = uStack_117 & 0xffffff00;
    }
    else {
      FUN_0021749c(iVar5);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_118);
    }
    FUN_002178b0(&local_10c,&local_13c,4);
    local_140 = (undefined8 *)__wrap__Znwj(0x20);
    uVar20 = **(undefined8 **)(DAT_002bad3c + 0x2baa08);
    uVar22 = (*(undefined8 **)(DAT_002bad3c + 0x2baa08))[1];
    *(undefined2 *)(local_140 + 2) = 0x6863;
    *local_140 = uVar20;
    local_140[1] = uVar22;
    local_144 = 0x12;
    *(undefined1 *)((int)local_140 + 0x12) = 0;
    local_148 = 0x21;
    FUN_002663b6(&local_1a8);
    FUN_002b9ad0(param_1,&local_10c,1,&local_148,&local_1a8);
    FUN_00265de8(&local_1a8);
    if ((local_148 & 1) != 0) {
      __wrap__ZdlPv(local_140);
    }
    pbVar1 = local_10c;
    if (local_10c != (byte *)0x0) {
      while (pbVar16 = local_108, pbVar16 != pbVar1) {
        local_108 = pbVar16 + -0xc;
        if ((*local_108 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar16 + -4));
        }
      }
LAB_002baa72:
      __wrap__ZdlPv(local_10c);
    }
  }
  if ((local_118 & 1) != 0) {
    __wrap__ZdlPv(local_110);
  }
  if ((local_124 & 1) != 0) {
    __wrap__ZdlPv(local_11c);
  }
  if ((local_130[0] & 1) != 0) {
    __wrap__ZdlPv(local_128);
  }
  if (((uint)local_13c & 1) != 0) {
    __wrap__ZdlPv(local_134);
  }
  FUN_002a8488(&local_100);
  puVar3 = local_28;
  uVar17 = local_30;
joined_r0x002ba7b6:
  if ((uVar17 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(puVar3);
  return;
}

